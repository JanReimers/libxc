/*
  Generated from python/lda_exc/lda_c_pmgb06.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pmgb06
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(p->zeta_threshold);
  const double _t6 = log(_t1);
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t4*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t4*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t14*_t4;
  const double _t16 = _t15*n;
  const double _t17 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t14*_t7;
  const double _t19 = _t18*n;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t22 = _t21*_t4;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = (n * n * n);
  const double _t25 = 0.3e1*_t17;
  const double _t26 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.6e1*n;
  const double _t28 = _t21*_t7;
  const double _t29 = _t4/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*_t5, _t7);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t2, _t3*(_t5 * _t5), _t8);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5), _t9);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5 * _t5), _t4*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _t11*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t2, 0, _t11 + _t12*n);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t12 + _t13*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t2, 0, _t10*_t9*n + 0.3e1*_t13);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, _t15*_t17 - _t16);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t2, 0, -_t15 + 0.2e1*_t16 + _t17*_t18 - _t19);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t15 + _t17*_t20 - 0.2e1*_t18 + 0.4e1*_t19 - _t20*n);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, _t22*_t24 + _t23*n - _t26);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t2, 0, -_t22*_t27 + _t23 + _t24*_t28 - _t25*_t28 + _t26 + 0.2e1*_t28*n);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t2, 0, 0.11e2*_t17*_t29 - 0.6e1*_t24*_t29 - _t27*_t29 + _t29*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*_t5 + 0.22308199064000001*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729725187999999*_t3 + 0.3497952466*_t4 + 0.016775784198*_t5 + 0.12236585478000001*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.00375733525*rs - 0.0337738;
  const double _t14 = 0.58482236226346462*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t20 = -_t19;
  const double _t21 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.0021973736767207854*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698627151*_t46 - 0.219483242115*_t47 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.044594587781999998*_t46 - 0.1748976233*_t47 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279835421999999*_t46 - 0.23615562998999998*_t47 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.01328816518*_t8;
  const double _t62 = 0.58482236226346462*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063885170359999997*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.076399177109999994*_t69 + 0.11807781499499999*_t70 - 0.061303398631999996;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947473534415708*_t52;
  const double _t81 = -0.022297293890999999*_t69 + 0.08744881165*_t70 - 0.033551568396000001;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559670843999998*_t46 - 0.47231125997999995*_t47 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189175563999995*_t46 - 0.3497952466*_t47 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078493135754999999*_t69 + 0.1097416210575*_t70 - 0.038873945837999996;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31397254301999999*_t46 - 0.43896648423000001*_t47 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020058189399195128*_t46 + 0.0028043448627363804*_t47 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608195402150197*_t46 - 0.0062761500389881628*_t47 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t64*(0.0001959819466327623*_t46 + 0.0007686308671208958*_t47 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199588554999997*_t118 - 0.17711672249249999*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864495540000003*_t78;
  const double _t124 = 0.026576330360000001*rs + 0.1243628;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.0065921210301623562*_t81;
  const double _t131 = 0.039864495540000003*_t83*_t87;
  const double _t132 = -0.15279835421999999*_t69 + 0.23615562998999998*_t70 - 0.12260679726399999;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148646945499999*_t118 - 0.13117321747499999*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119341687999995*_t46 - 0.94462251995999991*_t47 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696447245269292*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.0065921210301623562*_t98;
  const double _t161 = -0.044594587781999998*_t69 + 0.1748976233*_t70 - 0.067103136792000001;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839506265999996*_t46 - 0.70846688996999996*_t47 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837835112799999*_t46 - 0.6995904932*_t47 - 0.134206273584*rs - 0.48946341912000002;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378376334600001*_t46 - 0.52469286989999997*_t47 - 0.100654705188*rs - 0.36709756434000002;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039246567877499999*_t118 - 0.16461243158625*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698627151*_t69 + 0.219483242115*_t70 - 0.077747891675999992;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62794508603999999*_t46 - 0.87793296846000002*_t47 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47095881452999999*_t46 - 0.65844972634499999*_t47 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015043642049396347*_t69 - 0.0021032586470522852*_t70 + 0.00074504059572781287) + _t102*_t187 + 0.019165551108000001*_t108 - 0.019165551108000001*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947473534415708*rs - 0.039503346997227602) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.012777034071999999*rs - 0.062181399999999998) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.003045614655161265*_t69 + 0.0047071125292411226*_t70 - 0.0024438290613522061) + _t64*(0.00014698645997457172*_t69 - 0.00057647315034067185*_t70 + 0.00022117599961820228) + 0.0065921210301623562*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299382832499995*_t210 + 0.44279180623124997*_t211);
  const double _t213 = 0.10630532144*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053152660720000001*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053152660720000001*_t133;
  const double _t222 = 0.10630532144*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.076399177109999994*_t118 - 0.35423344498499998*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032486556321720157*_t46 + 0.050209200311905303*_t47 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t229 = 0.016243278160860079*_t46 + 0.025104600155952651*_t47 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016722970418250001*_t210 + 0.32793304368749998*_t211);
  const double _t235 = -0.22919753132999998*_t69 + 0.35423344498499998*_t70 - 0.18391019589599999;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559670843999998*_t69 + 0.47231125997999995*_t70 - 0.24521359452799998);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679012531999993*_t46 - 1.4169337799399999*_t47 - 0.36782039179199999*rs - 1.33849194384);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087894947068831416*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017578989413766283*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670867903939*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.022297293890999999*_t118 - 0.26234643494999998*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087894947068831416*_t17*_t179;
  const double _t281 = -0.066891881673000003*_t69 + 0.26234643494999998*_t70 - 0.100654705188;
  const double _t282 = _t156*_t91;
  const double _t283 = _t158*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = _t161*_t283;
  const double _t286 = _t158*_t81;
  const double _t287 = _t282*_t286;
  const double _t288 = _t180*(-0.089189175563999995*_t69 + 0.3497952466*_t70 - 0.134206273584);
  const double _t289 = _t158*_t161;
  const double _t290 = _t179*_t289;
  const double _t291 = -0.76399177109999994*_t46 - 1.1807781499499999*_t47 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t292 = _t127*_t274*_t291*_t77;
  const double _t293 = _t127*_t77*_t84;
  const double _t294 = _t291*_t293;
  const double _t295 = _t173*_t293;
  const double _t296 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t297 = _t296*(-0.26756752669200001*_t46 - 1.0493857397999999*_t47 - 0.201309410376*rs - 0.73419512868000003);
  const double _t298 = _t177*_t296;
  const double _t299 = _t296*_t96;
  const double _t300 = 0.0087894947068831416*_t185;
  const double _t301 = _t289*_t52;
  const double _t302 = _t178*_t90;
  const double _t303 = _t177*_t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t302*_t97;
  const double _t306 = _t258*_t305;
  const double _t307 = _t163*_t303*_t81;
  const double _t308 = _t286*_t305;
  const double _t309 = _t14*_t55*_t97;
  const double _t310 = _t281*_t309*_t89;
  const double _t311 = _t184*_t301;
  const double _t312 = _t184*_t261*_t96;
  const double _t313 = _t147*_t148*_t173*_t84*_t86;
  const double _t314 = -0.22297293890999997*_t46 - 0.87448811650000002*_t47 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t315 = _t14*_t155*_t177*_t314*_t92;
  const double _t316 = _t14*_t155*_t92*_t96;
  const double _t317 = _t314*_t316;
  const double _t318 = _t183*_t316;
  const double _t319 = _t177*_t178*_t183*_t309;
  const double _t320 = 0.025554068143999999*_t196;
  const double _t321 = _t20*(0.078493135754999999*_t118 - 0.32922486317249999*_t119);
  const double _t322 = 0.2e1*_t20;
  const double _t323 = -0.235479407265*_t69 + 0.32922486317249999*_t70 - 0.11662183751399999;
  const double _t324 = _t106*_t191;
  const double _t325 = 0.2e1*_t194;
  const double _t326 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t327 = _t322*_t326;
  const double _t328 = _t205*_t207;
  const double _t329 = _t105*_t202*_t48;
  const double _t330 = _t201*_t329;
  const double _t331 = _t206*_t51;
  const double _t332 = _t107*_t190;
  const double _t333 = _t332*(-0.78493135754999999*_t46 - 1.0974162105750001*_t47 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_g0_poly(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = -0.2e1 / 0.15e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.3e1 + 0.6e1*M_LN2 + (M_PI * M_PI))/(M_PI * M_CBRTPI) + 0.75239999999999996;

  const double f = 0.081930000000000003*_t1 - 0.01277*_t2 + _t3*rs + 0.001859*(rs * rs * rs * rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.038309999999999997*_t1 + 0.0074359999999999999*_t2 + _t3 + 0.16386000000000001*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.022308000000000001*_t1 - 0.076619999999999994*rs + 0.16386000000000001;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.044616000000000003*rs - 0.076619999999999994;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.044616000000000003;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_g0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_g0_poly(p, rs, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = exp(-0.75239999999999996*rs);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[2]*_t2;
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t3 - 0.37619999999999998*_t4;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t3 + 0.28305287999999995*_t4 - 0.75239999999999996*_t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t3 - 0.21296898691199995*_t4 + 0.84915863999999985*_t5 - 1.1286*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.5047999999999999*_hc0[3]*_t2 + _hc0[4]*_t3 + 0.16023786575258875*_t4 - 0.85187594764799979*_t5 + 1.6983172799999999*_t6;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_g0_m_half(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_g0_poly(p, rs, _hc0);
  const double _t1 = xc_expm1(-0.75239999999999996*rs);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[1];
  const double _t4 = -0.75239999999999996*_t1 - 0.75239999999999996;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[2];
  const double _t6 = 0.5661057599999999*_t1 + 0.5661057599999999;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[3];
  const double _t8 = -0.42593797382399989*_t1 - 0.42593797382399989;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = (0.1e1 / 0.2e1)*_hc0[4];
#endif

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t3 + _t2*_t4 + _t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[1]*_t4 + _t1*_t5 + _t2*_t6 + _t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_t6 + (0.3e1 / 0.2e1)*_hc0[2]*_t4 + _t1*_t7 + _t2*_t8 + _t7;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.2e1*_hc0[1]*_t8 + 0.3e1*_hc0[2]*_t6 + 0.2e1*_hc0[3]*_t4 + _t1*_t9 + _t2*(0.3204757315051775*_t1 + 0.3204757315051775) + _t9;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_gc0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_g0_m_half(p, rs, _hc0);

  const double f = _hc0[0] + (0.1e1 / 0.2e1)*(z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.1e1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[4];
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_phi(const xc_func_type *p, double n, double z, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*n;
  double _hc0[15];
  opz_pow_n_gen(p, z, _t1, _hc0);
  double _hc1[15];
  opz_pow_n_gen(p, -z, _t1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = (0.1e1 / 0.6e1)*_hc0[1] + (0.1e1 / 0.6e1)*_hc1[1];
  out[5] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_dz = (0.1e1 / 0.6e1)*_hc0[6] - 0.1e1 / 0.6e1*_hc1[6];
  out[6] = d2f_dn_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_dz2 = (0.1e1 / 0.6e1)*_hc0[10] + (0.1e1 / 0.6e1)*_hc1[10];
  out[7] = d3f_dn_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_dz3 = (0.1e1 / 0.6e1)*_hc0[13] - 0.1e1 / 0.6e1*_hc1[13];
  out[8] = d4f_dn_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = (0.1e1 / 0.18e2)*_hc0[2] + (0.1e1 / 0.18e2)*_hc1[2];
  out[9] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn2_dz = (0.1e1 / 0.18e2)*_hc0[7] - 0.1e1 / 0.18e2*_hc1[7];
  out[10] = d3f_dn2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn2_dz2 = (0.1e1 / 0.18e2)*_hc0[11] + (0.1e1 / 0.18e2)*_hc1[11];
  out[11] = d4f_dn2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = (0.1e1 / 0.54e2)*_hc0[3] + (0.1e1 / 0.54e2)*_hc1[3];
  out[12] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn3_dz = (0.1e1 / 0.54e2)*_hc0[8] - 0.1e1 / 0.54e2*_hc1[8];
  out[13] = d4f_dn3_dz;
  const double d4f_dn4 = (0.1e1 / 0.162e3)*_hc0[4] + (0.1e1 / 0.162e3)*_hc1[4];
  out[14] = d4f_dn4;
#endif
}

static inline void pmgb_Q_num(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI)/(-0.4e1 + 0.4e1*M_LN2);
  const double _t3 = 3.4485100000000002 - _t2;

  const double f = _t1*_t3 + 3.91744*(x * x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 11.752320000000001*_t1 + 0.2e1*_t3*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t2 + 23.504640000000002*x + 6.8970200000000004;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 23.504640000000002;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void pmgb_Q_den(const xc_func_type *p, double x, double *out) {


  const double f = 3.4485100000000002*(x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 6.8970200000000004*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 6.8970200000000004;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void pmgb_Q(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  pmgb_Q_den(p, x, _hc0);
  double _hc1[5];
  pmgb_Q_num(p, x, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + _hc1[0];
  const double _t3 = _t1*_t2;
  const double _t4 = (-0.2e1 + 0.2e1*M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = -_hc0[1] + _hc1[1];
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _t2*_t7;
  const double _t9 = -_hc0[1]*_t8 + _t6;
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = _t4/_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = -_t9;
  const double _t13 = _t4/(_t10 * _t10);
  const double _t14 = _t13*_t9;
  const double _t15 = -_hc0[2] + _hc1[2];
  const double _t16 = _t1*_t15;
  const double _t17 = _hc0[1]*_t7;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t19 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _t18*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = -_hc0[2]*_t8 + _t16 - 0.2e1*_t17*_t5 + 0.2e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = 0.2e1*_hc0[1]*_t2*_t7 - 0.2e1*_t6;
  const double _t24 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t25 = _t12*_t24*_t4*_t9;
  const double _t26 = _hc0[2]*_t7;
  const double _t27 = 0.6e1*_t2;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t28;
  const double _t30 = _hc0[1]*_hc0[2]*_t18*_t27 + _hc1[3]*_t1 - 0.3e1*_t15*_t17 + 0.6e1*_t20*_t5 - 0.3e1*_t26*_t5 - _t27*_t29;
  const double _t31 = -_t22;
  const double _t32 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.3e1*_t22;
  const double _t34 = _t23*_t24*_t4;
#endif

  const double f = _t4*xc_log1p(_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t11*_t9;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t11*_t22 + _t12*_t14;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t11*_t30 + _t14*_t31 + 0.2e1*_t22*_t32 + _t23*_t25;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t11*(0.24e2*_hc0[1]*_hc0[2]*_t18*_t5 + 0.6e1*((_hc0[2]) * (_hc0[2]))*_t18*_t2 - 0.36e2*_hc0[2]*_t19*_t2*_t28 - 0.4e1*_hc1[3]*_t17 + 0.12e2*_t15*_t18*_t19 - 0.6e1*_t15*_t26 - 0.24e2*_t29*_t5 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2/pow(_hc0[0], 0.5e1)) + _t12*_t33*_t34 + _t13*_t31*_t33 - _t14*_t30 + _t25*(0.4e1*_hc0[1]*_t5*_t7 + 0.2e1*_hc0[2]*_t2*_t7 - 0.2e1*_t16 - 0.4e1*_t21) + 0.3e1*_t30*_t32 + 0.2e1*_t31*_t34*_t9 + _t12*_t23*_t4*_t9*(0.3e1*_hc0[1]*_t2*_t7 - 0.3e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  out[4] = d4f_dx4;
#endif
}

static inline void pmgb_b0(const xc_func_type *p, double rs, double *out) {


  const double f = 0.78494900000000001*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.78494900000000001;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_gpp1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (M_CBRTPI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = _t6/_t3;
  const double _t8 = _t2*_t7;
  const double _t9 = 0.1e1 - 0.022669999999999999*rs;
  const double _t10 = (0.3e1 / 0.5e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (rs * rs * rs));
  const double _t12 = _t11*_t7;
  const double _t13 = -0.080000000000000002*rs - 0.43190000000000001;
  const double _t14 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t14*_t6;
  const double _t16 = _t15*_t2;
  const double _t17 = (0.1e1 / (rs * rs * rs * rs));
  const double _t18 = _t17*_t7;
  const double _t19 = (0.18e2 / 0.5e1)*_t9;
  const double _t20 = _t11*_t15;
  const double _t21 = _t6/(_t3 * _t3 * _t3);
  const double _t22 = _t2*_t21;
  const double _t23 = -0.16*rs - 0.86380000000000001;
  const double _t24 = _t13*_t23;
  const double _t25 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(rs, -0.5e1);
  const double _t27 = _t26*_t7;
  const double _t28 = _t22*_t9;
  const double _t29 = 0.096000000000000002*_t28;
  const double _t30 = _t11*_t21;
  const double _t31 = _t24*_t30;
  const double _t32 = -0.23999999999999999*rs - 1.2957000000000001;
  const double _t33 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t15*_t17;
  const double _t35 = 0.0087052799999999993*_t22;
  const double _t36 = 0.76800000000000002*_t30;
  const double _t37 = _t23*_t9;
  const double _t38 = _t13*_t9;
  const double _t39 = _t2*_t33*_t6;
  const double _t40 = _t32*_t39;
  const double _t41 = _t24*_t9;
  const double _t42 = _t32*_t6;
#endif

  const double f = _t10*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.6e1 / 0.5e1*_t12*_t9 + (0.3e1 / 0.5e1)*_t13*_t14*_t2*_t4*_t5*_t9 - 0.013602*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t25 + 0.054407999999999998*_t12 - 0.027203999999999999*_t13*_t16 - 0.12e2 / 0.5e1*_t13*_t20*_t9 - 0.048000000000000001*_t16*_t9 + _t18*_t19;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.16322399999999998*_t11*_t13*_t14*_t4*_t5 + 0.28800000000000003*_t11*_t14*_t4*_t5*_t9 + (0.54e2 / 0.5e1)*_t13*_t14*_t17*_t4*_t5*_t9 + (0.3e1 / 0.5e1)*_t13*_t2*_t23*_t32*_t33*_t4*_t5*_t9 - _t13*_t29 + 0.0032644799999999997*_t14*_t2*_t4*_t5 - 0.244836*_t18 - _t19*_t31 - _t23*_t29 - 0.040805999999999995*_t25 - 0.72e2 / 0.5e1*_t27*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t10*_t2*_t24*_t42*(-0.32000000000000001*rs - 1.7276)/pow(_t3, 0.5e1) - 0.24e2 / 0.5e1*_t11*_t33*_t41*_t42 - 0.97934399999999999*_t13*_t34 + _t13*_t35 - 0.288e3 / 0.5e1*_t15*_t26*_t38 + (0.108e3 / 0.5e1)*_t17*_t21*_t41 - 0.026115840000000001*_t20 + _t23*_t35 - 0.054407999999999998*_t24*_t40 + 1.3057920000000001*_t27 + 0.023040000000000001*_t28 + 0.32644799999999996*_t31 - 1.7280000000000002*_t34*_t9 + _t36*_t37 + _t36*_t38 - 0.14400000000000002*_t37*_t40 - 0.192*_t38*_t40 - 0.14399999999999999*_t39*_t41 + 0.72e2*_t7*_t9/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_D2(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.67600000000000005*_t1 - 0.38800000000000001*rs;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = exp(-0.54700000000000004*rs);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 1.3520000000000001*rs - 0.38800000000000001;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t5*_t7;
  const double _t12 = _t7*_t9;
  const double _t13 = (0.1e1 / (rs * rs * rs * rs));
  const double _t14 = _t13*_t4;
  const double _t15 = _t14*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t4/pow(rs, 0.5e1);
  const double _t17 = _t16*_t2;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2e1*_t10 + _t3*_t4*_t7 - 0.54700000000000004*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 2.1880000000000002*_t10 - 1.0940000000000001*_t11 - 0.4e1*_t12 + 0.6e1*_t15 + 1.3520000000000001*_t5 + 0.29920900000000006*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1.7952540000000003*_t10 + 0.18e2*_t13*_t4*_t7 - 9.8460000000000001*_t15 - 0.24e2*_t17 + 0.89762700000000017*_t3*_t4*_t7 + 6.5640000000000001*_t4*_t7*_t8 - 2.2186320000000004*_t5 - 0.16366732300000003*_t6 - 8.1120000000000001*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 1.3093385840000002*_t10 - 0.65466929200000012*_t11 - 7.1810160000000014*_t12 - 39.384*_t14*_t7 + 48.671999999999997*_t14 + 10.771524000000003*_t15 - 0.96e2*_t16*_t7 + 52.512*_t17 + 0.120e3*_t2*_t4/pow(rs, 0.6e1) + 2.4271834080000008*_t5 + 0.089526025681000029*_t6 + 17.749056000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_D3(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs) - 4.9500000000000002*rs;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = exp(-0.31*rs);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*rs - 4.9500000000000002;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = _t3*_t7;
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t4*_t6;
  const double _t11 = _t6*_t8;
  const double _t12 = pow(rs, -0.5e1);
  const double _t13 = _t12*_t3;
  const double _t14 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _t3/pow(rs, 0.6e1);
  const double _t16 = _t1*_t15;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*_t3*_t6 - 0.31*_t5 - 0.3e1*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.62*_t10 - 0.6e1*_t11 + 0.12e2*_t14 + 0.2e1*_t4 + 0.096100000000000005*_t5 + 1.8599999999999999*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.36e2*_t12*_t3*_t6 - 11.16*_t14 - 0.60e2*_t16 + 0.2883*_t2*_t3*_t6 + 5.5800000000000001*_t3*_t6*_t7 - 1.8599999999999999*_t4 - 0.029791000000000002*_t5 - 0.18e2*_t8 - 0.8649*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.360e3*_t1*_t3/pow(rs, 0.7e1) - 0.11916399999999999*_t10 - 3.4596*_t11 - 44.640000000000001*_t13*_t6 + 0.144e3*_t13 + 6.9192*_t14 - 0.240e3*_t15*_t6 + 74.400000000000006*_t16 + 1.1532*_t4 + 0.0092352100000000006*_t5 + 22.32*_t8 + 0.35749200000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_cc4(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t12;
  const double _t15 = (rs * rs);
  const double _t16 = (0.3e1 / 0.20e2)/_t15;
  const double _t17 = _t1 <= p->zeta_threshold;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t19 = (_t1 * _t1);
  const double _t20 = my_piecewise3(_t17, _t18, _t19);
  const double _t22 = _t7 <= p->zeta_threshold;
  const double _t23 = (_t7 * _t7);
  const double _t24 = my_piecewise3(_t22, _t18, _t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = 0.2e1*z;
  const double _t27 = my_piecewise3(_t17, 0, _t26 + 0.2e1);
  const double _t28 = _t13*_t16;
  const double _t29 = my_piecewise3(_t22, 0, _t26 - 0.2e1);
  const double _t31 = _t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = my_piecewise3(_t17, 0, 0.2e1);
  const double _t35 = my_piecewise3(_t22, 0, 0.2e1);
  const double _t37 = (0.1e1 / (_t19));
  const double _t40 = _t20*_t37;
  const double _t42 = _t12*_t15;
  const double _t43 = (0.1e1 / 0.36e2)*_t42;
  const double _t44 = (0.1e1 / (_t23));
  const double _t45 = _t24*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (0.1e1 / 0.54e2)*_t48;
  const double _t50 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t54 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t58 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t59 = (0.1e1 / 0.12e2)*_t42;
  const double _t62 = (0.1e1 / 0.9e1)*_t42;
  const double _t65 = _t29*_t44;
  const double _t67 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t68 = _t24*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.2e1 / 0.27e2)*_t48;
  const double _t72 = pow(_t1, -0.5e1);
  const double _t73 = (0.4e1 / 0.27e2)*_t48;
  const double _t75 = (0.1e1 / 0.6e1)*_t15;
  const double _t76 = _t12*_t75;
  const double _t77 = pow(_t7, -0.5e1);
  const double _t78 = _t35*_t44;
  const double _t79 = (0.4e1 / 0.9e1)*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = (rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = (0.1e1 / 0.162e3)*_t81;
  const double _t83 = (0.40e2 / 0.81e2)*_t42;
  const double _t84 = _t29*_t67;
  const double _t85 = _t24*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = (0.3e1 / 0.10e2)/_t48;
  const double _t90 = (0.1e1 / 0.4e1)*_t4;
  const double _t91 = _t3*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t13*_t89;
  const double _t96 = (0.1e1 / 0.12e2)*_t4;
  const double _t97 = _t2*_t3;
  const double _t100 = _t12*rs;
  const double _t101 = (0.1e1 / 0.12e2)*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = (0.1e1 / 0.18e2)*_t15;
  const double _t109 = (0.1e1 / 0.6e1)*_t4;
  const double _t112 = (0.1e1 / 0.6e1)*rs;
  const double _t113 = _t112*_t12;
  const double _t114 = (0.1e1 / 0.9e1)*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = (0.5e1 / 0.18e2)*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = (0.1e1 / 0.4e1)*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = (0.1e1 / 0.3e1)*_t4;
  const double _t123 = (0.1e1 / 0.2e1)*_t100;
  const double _t124 = (0.7e1 / 0.27e2)*_t4;
  const double _t125 = (0.13e2 / 0.27e2)*_t100;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t129 = (0.9e1 / 0.10e2)/_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _t129*_t13;
  const double _t133 = (0.1e1 / 0.6e1)*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = (0.1e1 / 0.3e1)*rs;
  const double _t135 = (0.4e1 / 0.9e1)*rs;
  const double _t136 = (0.1e1 / 0.3e1)*_t12;
  const double _t137 = (0.5e1 / 0.18e2)*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = (0.18e2 / 0.5e1)/pow(rs, 0.5e1);
  const double _t140 = (0.1e1 / 0.2e1)*_t2;
  const double _t141 = (0.1e1 / 0.2e1)*_t8;
#endif
  double _hc0[5];
  pmgb_gpp1(p, _t6, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t10, _hc1);
  double _hc2[5];
  pmgb_D2(p, rs, _hc2);
  double _hc3[15];
  pmgb_phi(p, 0.8e1, z, _hc3);
  const double _t11 = _hc2[0]*_t7;
  const double _t14 = _hc3[0]*_t13;
  const double _t21 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t25 = (0.1e1 / 0.4e1)*_hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc0[1]*_t20;
  const double _t32 = _hc1[1]*_t10;
  const double _t33 = _t32*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc0[1]*_t27;
  const double _t38 = _t30*_t6;
  const double _t39 = _hc0[2]*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t41 = _t39*_t40;
  const double _t46 = _hc1[2]*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t47 = _t45*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc0[3]*_t20;
  const double _t52 = _t50*_t51;
  const double _t53 = _hc0[1]*_t34;
  const double _t55 = _hc1[3]*_t24;
  const double _t56 = _t54*_t55;
  const double _t57 = _t36*_t37;
  const double _t60 = _t37*_t39;
  const double _t61 = _t27*_t60;
  const double _t63 = _t39*_t58;
  const double _t64 = _t20*_t63;
  const double _t66 = _t46*_t65;
  const double _t69 = _t46*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc0[3]*_t27;
  const double _t74 = _hc1[3]*_t29;
  const double _t80 = _hc0[4]*_t20*_t3*_t4;
  const double _t86 = _hc1[4]*_t4*_t9;
  const double _t87 = _t24*_t86;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = _hc2[1]*_t7;
  const double _t92 = _hc1[1]*_t9;
  const double _t93 = _t90*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _hc0[1]*_t91;
  const double _t98 = _t2*_t39;
  const double _t99 = _t20*_t98;
  const double _t102 = _t8*_t92;
  const double _t103 = _t46*_t8;
  const double _t104 = _t103*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t34*_t95;
  const double _t106 = _t35*_t93;
  const double _t108 = _t51*_t58;
  const double _t110 = _t55*_t67;
  const double _t111 = _t27*_t98;
  const double _t115 = _t3*_t30;
  const double _t116 = _t103*_t29;
  const double _t117 = _t44*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = _t119*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _t120*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _t119*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t126*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = _hc2[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = _t37*_t51;
  const double _t132 = _t44*_t55;
  const double _t138 = _hc2[3]*_t7;
#endif

  const double f = _t1*_t11 - _t14*_t16 + _t20*_t21 + _t24*_t25;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[0]*_t1 - _hc3[1]*_t28 + _t11 + _t21*_t27 + (0.1e1 / 0.12e2)*_t24*_t33 + _t25*_t29 - 0.1e1 / 0.12e2*_t30*_t31;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -0.2e1*_hc2[0] - _hc3[2]*_t28 + _t21*_t34 + _t25*_t35 + (0.1e1 / 0.6e1)*_t29*_t33 - 0.1e1 / 0.6e1*_t31*_t36 + (0.1e1 / 0.9e1)*_t32*_t45 + (0.1e1 / 0.9e1)*_t37*_t38 + _t41*_t43 + _t43*_t47;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc3[3]*_t28 - 0.1e1 / 0.4e1*_t31*_t53 + (0.1e1 / 0.3e1)*_t32*_t65 + (0.7e1 / 0.27e2)*_t32*_t68 + (0.1e1 / 0.4e1)*_t33*_t35 - 0.7e1 / 0.27e2*_t38*_t58 - _t49*_t52 + _t49*_t56 + (0.1e1 / 0.3e1)*_t57*_t6 + _t59*_t61 + _t59*_t66 - _t62*_t64 + _t62*_t69;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc3[4]*_t28 + _t20*_t39*_t50*_t83 - _t27*_t63*_t79 + (0.2e1 / 0.3e1)*_t32*_t78 + (0.28e2 / 0.27e2)*_t32*_t84 + (0.70e2 / 0.81e2)*_t32*_t85 + _t34*_t60*_t76 - 0.28e2 / 0.27e2*_t36*_t58*_t6 + (0.2e1 / 0.3e1)*_t37*_t53*_t6 + (0.70e2 / 0.81e2)*_t38*_t50 + _t46*_t76*_t78 + _t46*_t79*_t84 + _t46*_t83*_t85 - _t50*_t70*_t71 + _t51*_t72*_t73 + _t54*_t71*_t74 + _t55*_t73*_t77 + _t72*_t80*_t82 + _t77*_t82*_t87;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t88 + _t14*_t89 + _t24*_t93 + _t30*_t91;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[1]*_t1 + _hc3[1]*_t94 + _t101*_t104 - _t101*_t99 + _t102*_t24*_t96 + _t27*_t95 + _t29*_t93 - _t30*_t96*_t97 + _t88;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc2[1] + _hc3[2]*_t94 + _t102*_t109*_t29 + _t105 + _t106 + _t107*_t108 + _t107*_t110 - _t109*_t36*_t97 - _t111*_t113 + _t113*_t116 + _t113*_t41 + _t113*_t47 + _t114*_t115*_t37 + _t114*_t117*_t24;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc3[3]*_t94 - _t105*_t2 + _t106*_t8 - _t115*_t124*_t58 + _t117*_t122*_t29 - _t118*_t52 + _t118*_t56 - _t121*_t2*rs + _t122*_t3*_t57 + _t123*_t61 + _t123*_t66 + _t124*_t68*_t92 - _t125*_t64 + _t125*_t69 + _t127*_t8*rs - _t49*_t50*_t80 + _t49*_t54*_t87 + _t58*_t70*_t75 + _t67*_t74*_t75;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t128 + _t120*_t20 + _t126*_t24 - _t129*_t14;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[2]*_t1 - _hc3[1]*_t130 + _t104*_t133 - _t112*_t131 + _t112*_t132 + _t120*_t27 + _t126*_t29 + _t128 - _t133*_t99;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -0.2e1*_hc2[2] - _hc3[2]*_t130 + _t107*_t58*_t80 + _t107*_t68*_t86 + _t108*_t135 + _t110*_t135 - _t111*_t136 + _t116*_t136 + _t121 + _t127 - _t134*_t37*_t70 + _t134*_t44*_t74 + _t137*_t41 + _t137*_t47;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t138 + _t139*_t14 + _t140*_t51 + _t141*_t55;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -0.1e1 / 0.6e1*_hc0[4]*_t40*_t6 + (0.1e1 / 0.6e1)*_hc1[4]*_t10*_t45 - _hc2[3]*_t1 + _hc3[1]*_t13*_t139 - 0.1e1 / 0.2e1*_t131 + (0.1e1 / 0.2e1)*_t132 + _t138 + _t140*_t70 + _t141*_t74;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t1*_t7 - 0.18e2*_t14/pow(rs, 0.6e1) + _t140*_t80 + _t141*_t87;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_cc5(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t12 = _t1 <= p->zeta_threshold;
  const double _t13 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t14 = (_t1 * _t1);
  const double _t15 = my_piecewise3(_t12, _t13, _t14);
  const double _t17 = _t7 <= p->zeta_threshold;
  const double _t18 = (_t7 * _t7);
  const double _t19 = my_piecewise3(_t17, _t13, _t18);
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = 0.2e1*z;
  const double _t22 = my_piecewise3(_t12, 0, _t21 + 0.2e1);
  const double _t23 = my_piecewise3(_t17, 0, _t21 - 0.2e1);
  const double _t25 = _t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = my_piecewise3(_t12, 0, 0.2e1);
  const double _t29 = my_piecewise3(_t17, 0, 0.2e1);
  const double _t31 = (0.1e1 / (_t14));
  const double _t34 = _t15*_t31;
  const double _t36 = (rs * rs);
  const double _t37 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t38 = _t36*_t37;
  const double _t39 = (0.1e1 / 0.36e2)*_t38;
  const double _t40 = (0.1e1 / (_t18));
  const double _t41 = _t19*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (rs * rs * rs);
  const double _t45 = (0.1e1 / 0.54e2)*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t50 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t55 = (0.1e1 / 0.12e2)*_t38;
  const double _t58 = (0.1e1 / 0.9e1)*_t38;
  const double _t61 = _t23*_t40;
  const double _t63 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t64 = _t19*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = (0.2e1 / 0.27e2)*_t44;
  const double _t68 = pow(_t1, -0.5e1);
  const double _t69 = (0.4e1 / 0.27e2)*_t44;
  const double _t71 = (0.1e1 / 0.6e1)*_t36;
  const double _t72 = _t37*_t71;
  const double _t73 = pow(_t7, -0.5e1);
  const double _t74 = _t29*_t40;
  const double _t75 = (0.4e1 / 0.9e1)*_t38;
  const double _t77 = (0.1e1 / 0.162e3)*(rs * rs * rs * rs);
  const double _t78 = (0.40e2 / 0.81e2)*_t38;
  const double _t79 = _t23*_t63;
  const double _t80 = _t19*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = (0.1e1 / 0.4e1)*_t4;
  const double _t85 = _t3*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = (0.1e1 / 0.12e2)*_t4;
  const double _t90 = _t2*_t3;
  const double _t93 = _t37*rs;
  const double _t94 = (0.1e1 / 0.12e2)*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = (0.1e1 / 0.18e2)*_t36;
  const double _t102 = (0.1e1 / 0.6e1)*_t4;
  const double _t105 = (0.1e1 / 0.6e1)*rs;
  const double _t106 = _t105*_t37;
  const double _t107 = (0.1e1 / 0.9e1)*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = (0.5e1 / 0.18e2)*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = (0.1e1 / 0.4e1)*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = (0.1e1 / 0.3e1)*_t4;
  const double _t116 = (0.1e1 / 0.2e1)*_t93;
  const double _t117 = (0.7e1 / 0.27e2)*_t4;
  const double _t118 = (0.13e2 / 0.27e2)*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = (0.1e1 / 0.6e1)*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = (0.1e1 / 0.3e1)*rs;
  const double _t126 = (0.4e1 / 0.9e1)*rs;
  const double _t127 = (0.1e1 / 0.3e1)*_t37;
  const double _t128 = (0.5e1 / 0.18e2)*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = (0.1e1 / 0.2e1)*_t2;
  const double _t131 = (0.1e1 / 0.2e1)*_t8;
#endif
  double _hc0[5];
  pmgb_gpp1(p, _t6, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t10, _hc1);
  double _hc2[5];
  pmgb_D3(p, rs, _hc2);
  const double _t11 = _hc2[0]*_t7;
  const double _t16 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t20 = (0.1e1 / 0.4e1)*_hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1]*_t15;
  const double _t26 = _hc1[1]*_t10;
  const double _t27 = _t26*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[1]*_t22;
  const double _t32 = _t24*_t6;
  const double _t33 = _hc0[2]*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t35 = _t33*_t34;
  const double _t42 = _hc1[2]*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t43 = _t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc0[3]*_t15;
  const double _t48 = _t46*_t47;
  const double _t49 = _hc0[1]*_t28;
  const double _t51 = _hc1[3]*_t19;
  const double _t52 = _t50*_t51;
  const double _t53 = _t30*_t31;
  const double _t56 = _t31*_t33;
  const double _t57 = _t22*_t56;
  const double _t59 = _t33*_t54;
  const double _t60 = _t15*_t59;
  const double _t62 = _t42*_t61;
  const double _t65 = _t42*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[3]*_t22;
  const double _t70 = _hc1[3]*_t23;
  const double _t76 = _hc0[4]*_t15*_t3*_t4;
  const double _t81 = _hc1[4]*_t4*_t9;
  const double _t82 = _t19*_t81;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc2[1]*_t7;
  const double _t86 = _hc1[1]*_t9;
  const double _t87 = _t84*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _hc0[1]*_t85;
  const double _t91 = _t2*_t33;
  const double _t92 = _t15*_t91;
  const double _t95 = _t8*_t86;
  const double _t96 = _t42*_t8;
  const double _t97 = _t19*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t28*_t88;
  const double _t99 = _t29*_t87;
  const double _t101 = _t47*_t54;
  const double _t103 = _t51*_t63;
  const double _t104 = _t22*_t91;
  const double _t108 = _t24*_t3;
  const double _t109 = _t23*_t96;
  const double _t110 = _t40*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = _t112*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t113*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = _t112*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _t119*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = _hc2[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = _t31*_t47;
  const double _t123 = _t40*_t51;
  const double _t129 = _hc2[3]*_t7;
#endif

  const double f = _t1*_t11 + _t15*_t16 + _t19*_t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[0]*_t1 + _t11 + _t16*_t22 + (0.1e1 / 0.12e2)*_t19*_t27 + _t20*_t23 - 0.1e1 / 0.12e2*_t24*_t25;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -0.2e1*_hc2[0] + _t16*_t28 + _t20*_t29 + (0.1e1 / 0.6e1)*_t23*_t27 - 0.1e1 / 0.6e1*_t25*_t30 + (0.1e1 / 0.9e1)*_t26*_t41 + (0.1e1 / 0.9e1)*_t31*_t32 + _t35*_t39 + _t39*_t43;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -0.1e1 / 0.4e1*_t25*_t49 + (0.1e1 / 0.3e1)*_t26*_t61 + (0.7e1 / 0.27e2)*_t26*_t64 + (0.1e1 / 0.4e1)*_t27*_t29 - 0.7e1 / 0.27e2*_t32*_t54 - _t45*_t48 + _t45*_t52 + (0.1e1 / 0.3e1)*_t53*_t6 + _t55*_t57 + _t55*_t62 - _t58*_t60 + _t58*_t65;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t15*_t33*_t46*_t78 - _t22*_t59*_t75 + (0.2e1 / 0.3e1)*_t26*_t74 + (0.28e2 / 0.27e2)*_t26*_t79 + (0.70e2 / 0.81e2)*_t26*_t80 + _t28*_t56*_t72 - 0.28e2 / 0.27e2*_t30*_t54*_t6 + (0.2e1 / 0.3e1)*_t31*_t49*_t6 + (0.70e2 / 0.81e2)*_t32*_t46 + _t42*_t72*_t74 + _t42*_t75*_t79 + _t42*_t78*_t80 - _t46*_t66*_t67 + _t47*_t68*_t69 + _t50*_t67*_t70 + _t51*_t69*_t73 + _t68*_t76*_t77 + _t73*_t77*_t82;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t83 + _t19*_t87 + _t24*_t85;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[1]*_t1 + _t19*_t89*_t95 + _t22*_t88 + _t23*_t87 - _t24*_t89*_t90 + _t83 - _t92*_t94 + _t94*_t97;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc2[1] + _t100*_t101 + _t100*_t103 + _t102*_t23*_t95 - _t102*_t30*_t90 - _t104*_t106 + _t106*_t109 + _t106*_t35 + _t106*_t43 + _t107*_t108*_t31 + _t107*_t110*_t19 + _t98 + _t99;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_t108*_t117*_t54 + _t110*_t115*_t23 - _t111*_t48 + _t111*_t52 - _t114*_t2*rs + _t115*_t3*_t53 + _t116*_t57 + _t116*_t62 + _t117*_t64*_t86 - _t118*_t60 + _t118*_t65 + _t120*_t8*rs - _t2*_t98 - _t45*_t46*_t76 + _t45*_t50*_t82 + _t54*_t66*_t71 + _t63*_t70*_t71 + _t8*_t99;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t121 + _t113*_t15 + _t119*_t19;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[2]*_t1 - _t105*_t122 + _t105*_t123 + _t113*_t22 + _t119*_t23 + _t121 - _t124*_t92 + _t124*_t97;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -0.2e1*_hc2[2] + _t100*_t54*_t76 + _t100*_t64*_t81 + _t101*_t126 + _t103*_t126 - _t104*_t127 + _t109*_t127 + _t114 + _t120 - _t125*_t31*_t66 + _t125*_t40*_t70 + _t128*_t35 + _t128*_t43;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t129 + _t130*_t47 + _t131*_t51;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -0.1e1 / 0.6e1*_hc0[4]*_t34*_t6 + (0.1e1 / 0.6e1)*_hc1[4]*_t10*_t41 - _hc2[3]*_t1 - 0.1e1 / 0.2e1*_t122 + (0.1e1 / 0.2e1)*_t123 + _t129 + _t130*_t66 + _t131*_t70;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t1*_t7 + _t130*_t76 + _t131*_t82;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_C2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  pmgb_gc0(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (0.3e1 / 0.8e1)*_t2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t1*_t3;
  const double _t8 = _hc0[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.3e1 / 0.4e1)*_t2;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = _hc0[2]*_t2;
  const double _t12 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (0.9e1 / 0.4e1)*_hc0[1];
  const double _t14 = (0.9e1 / 0.8e1)*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (rs * rs * rs * rs));
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = (0.9e1 / 0.8e1)*_t16;
  const double _t18 = _t1*_t17;
  const double _t19 = _hc0[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t3*_t4;
  const double _t21 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _t13*_t15;
  const double _t23 = _hc0[2]*_t1;
  const double _t24 = (0.27e2 / 0.8e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(rs, -0.5e1);
  const double _t26 = _hc0[0]*_t25;
  const double _t27 = (0.9e1 / 0.2e1)*_t26*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[5]*_t15;
  const double _t29 = _t25*_t4;
  const double _t30 = (0.9e1 / 0.2e1)*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = 0.9e1*_hc0[1];
  const double _t32 = _t1*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = pow(rs, -0.6e1);
  const double _t34 = (0.45e2 / 0.2e1)*_t33;
  const double _t35 = _t1*_t34;
  const double _t36 = _hc0[12]*_t7;
  const double _t37 = (0.27e2 / 0.2e1)*_hc0[5];
  const double _t38 = _t29*_t37;
  const double _t39 = _t24*_t4;
  const double _t40 = _hc0[9]*_t1;
#endif

  const double f = -_t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.8e1)*_hc0[0]*_t1*_t2 - _t6 - _t7*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t9 + _t1*_t10 - _t10*_t4 - 0.3e1 / 0.8e1*_t11*_t12;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t14 + _t13*_t2 - _t14*_t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.9e1 / 0.2e1)*_t11;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t18*_t4 - _t19*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[5]*_t20 + (0.9e1 / 0.8e1)*_t12*_t21 + _t17*_t4 - _t18 + _t19;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[5]*_t9 - _t1*_t22 + (0.9e1 / 0.8e1)*_t15*_t23*_t4 - 0.9e1 / 0.4e1*_t16 + _t22*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = (0.27e2 / 0.8e1)*_hc0[2]*_t15*_t4 - 0.27e2 / 0.4e1*_t21 - _t23*_t24;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.9e1 / 0.4e1)*_hc0[5]*_t1*_t15*_t4 - _hc0[9]*_t4*_t7 - _t1*_t27;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.9e1 / 0.2e1)*_hc0[0]*_t1*_t25 - _hc0[1]*_t1*_t30 + (0.9e1 / 0.4e1)*_hc0[5]*_t15*_t4 + (0.3e1 / 0.8e1)*_hc0[9]*_t1*_t2 - _hc0[9]*_t20 - 0.9e1 / 0.4e1*_t1*_t28 - _t27;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[9]*_t9 - _t23*_t30 + 0.9e1*_t26 - 0.9e1 / 0.2e1*_t28 - _t29*_t31 + _t31*_t32;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t38 + _t35*_t5 - _t36*_t4 + _t39*_t40;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc0[0]*_t35 - _hc0[12]*_t20 + _hc0[9]*_t39 - _t24*_t40 + _t32*_t37 + _t34*_t5 + _t35*_t8 + _t36 - _t38;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.9e1 / 0.2e1)*_hc0[12]*_t1*_t15*_t4 - _hc0[14]*_t4*_t7 + 0.90e2*_hc0[5]*_t1*_t33*_t4 - 0.135e3*_t1*_t5/pow(rs, 0.7e1) - 0.27e2*_t29*_t40;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_C3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_g0(p, rs, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = M_SQRT2;
  const double _t5 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = _t10*_t6;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = (0.3e1 / 0.2e1)*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[1]*_t7;
  const double _t16 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = pow(rs, -0.5e1);
  const double _t18 = _hc0[0]*_t6;
  const double _t19 = _t17*_t18;
  const double _t20 = 0.6e1*_t1*_t19;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[1]*_t11;
  const double _t24 = _t18*_t2;
  const double _t25 = pow(rs, -0.6e1);
  const double _t26 = 0.30e2*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = _t1*_t17*_t6;
  const double _t29 = 0.18e2*_hc0[1];
  const double _t30 = _t28*_t29;
  const double _t31 = _hc0[2]*_t2;
  const double _t32 = (0.9e1 / 0.2e1)*_t11;
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_t7;
  const double _t35 = _hc0[3]*_t2*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t34;
#endif

  const double f = -_t1*_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t2*_t3*_t4*_t5 - _t1*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t14 - _t1*_t16;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t1*_t13 - _t1*_t15 - _t14 + _t16;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[1]*_t3*_t4*_t5 - 0.3e1*_t12;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.3e1*_hc0[1]*_t1*_t10*_t2*_t4*_t5 - _t1*_t2*_t22 - _t2*_t20;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.6e1*_hc0[0]*_t17*_t2*_t4*_t5 + 0.3e1*_hc0[1]*_t1*_t10*_t4*_t5 + (0.1e1 / 0.2e1)*_hc0[2]*_t2*_t3*_t4*_t5 - _t1*_t22 - 0.3e1*_t2*_t23 - _t20;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0.12e2*_t19 + _t21 - 0.6e1*_t23;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t27 + _t1*_t33 - _t1*_t35 - _t2*_t30;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[2]*_t1*_t32 - _hc0[3]*_t36 + _t1*_t18*_t26 + _t17*_t2*_t29*_t6 - _t27 - _t30 - _t33 + _t35;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.120e3*_hc0[1]*_t1*_t2*_t25*_t4*_t5 + 0.6e1*_hc0[3]*_t1*_t10*_t2*_t4*_t5 - _hc0[4]*_t2*_t36 - 0.180e3*_t1*_t24/pow(rs, 0.7e1) - 0.36e2*_t28*_t31;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_C4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  pmgb_cc4(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
  const double _t3 = (0.27e2 / 0.64e2)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(rs, -0.5e1);
  const double _t5 = (0.27e2 / 0.16e2)*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(rs, -0.6e1);
  const double _t7 = (0.135e3 / 0.16e2)*_t6;
  const double _t8 = (0.81e2 / 0.16e2)*_t4;
  const double _t9 = (0.81e2 / 0.64e2)*_t2;
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t3 - _hc0[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t3 - _hc0[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t3 - _hc0[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t3 - _hc0[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t5 + (0.27e2 / 0.32e2)*_hc0[5]*_t2 - _hc0[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t5 - _hc0[10]*_t1 + (0.27e2 / 0.32e2)*_hc0[6]*_t2;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t1 - _hc0[2]*_t5 + (0.27e2 / 0.32e2)*_hc0[7]*_t2;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t7 - _hc0[12]*_t1 - _hc0[5]*_t8 + _hc0[9]*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t7 + _hc0[10]*_t9 - _hc0[13]*_t1 - _hc0[6]*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.405e3 / 0.8e1*_hc0[0]/pow(rs, 0.7e1) + (0.27e2 / 0.16e2)*_hc0[12]*_t2 - _hc0[14]*_t1 + (0.135e3 / 0.4e1)*_hc0[5]*_t6 - 0.81e2 / 0.8e1*_hc0[9]*_t4;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_C5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  pmgb_cc5(p, rs, z, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.9e1 / 0.80e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = (0.27e2 / 0.80e2)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t3*_t8;
  const double _t10 = pow(rs, -0.5e1);
  const double _t11 = (0.27e2 / 0.20e2)*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t11*_t3;
  const double _t13 = pow(rs, -0.6e1);
  const double _t14 = (0.27e2 / 0.4e1)*_t13;
  const double _t15 = (0.81e2 / 0.20e2)*_t10;
  const double _t16 = _hc0[9]*_t3;
  const double _t17 = (0.81e2 / 0.80e2)*_t7;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t6;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t6;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t6;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t6 + _t4*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t9 - _hc0[6]*_t6;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t9 - _hc0[7]*_t6;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t9 - _hc0[8]*_t6;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.27e2 / 0.40e2)*_hc0[5]*_t1*_t2*_t7 - _hc0[9]*_t6 - _t11*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t12 - _hc0[10]*_t6 + (0.27e2 / 0.40e2)*_hc0[6]*_t1*_t2*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t6 - _hc0[2]*_t12 + (0.27e2 / 0.40e2)*_hc0[7]*_t1*_t2*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t6 - _hc0[5]*_t15*_t3 + _t14*_t4 + _t16*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t14*_t3 + _hc0[10]*_t17*_t3 - _hc0[13]*_t6 - _hc0[6]*_t15*_t3;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.27e2 / 0.20e2)*_hc0[12]*_t1*_t2*_t7 - _hc0[14]*_t6 + 0.27e2*_hc0[5]*_t1*_t13*_t2 - 0.81e2 / 0.10e2*_t10*_t16 - 0.81e2 / 0.2e1*_t4/pow(rs, 0.7e1);
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_a1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C5(p, rs, z, _hc1);
  double _hc2[15];
  pmgb_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t8 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_a2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C4(p, rs, z, _hc1);
  double _hc2[15];
  pmgb_C2(p, rs, z, _hc2);
  double _hc3[15];
  f_pw(p, rs, z, _hc3);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.6e1*_t2;
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = 0.4e1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = _t6*_t7;
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = _t7*_t9;
  const double _t11 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t12 = 0.8e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.48e2*_hc0[1];
  const double _t14 = _t13*_t6;
  const double _t15 = _t13*_t9;
  const double _t16 = 0.16e2*_t11;
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = _t17*_t18;
  const double _t20 = 0.72e2*_t19;
  const double _t21 = _t17*_t2;
  const double _t22 = 0.120e3*_t21;
  const double _t23 = _t17*_t4;
  const double _t24 = 0.56e2*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.144e3*_hc3[0];
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = 0.72e2*_hc0[1];
  const double _t29 = _t28*_t6;
  const double _t30 = _t28*_t9;
  const double _t31 = 0.24e2*_t11;
  const double _t32 = 0.216e3*_t19;
  const double _t33 = _t26*_t6;
  const double _t34 = 0.480e3*_t33;
  const double _t35 = 0.360e3*_t21;
  const double _t36 = _t26*_t9;
  const double _t37 = 0.336e3*_t36;
  const double _t38 = 0.168e3*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t40 = 0.96e2*_hc0[1];
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t5 + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t5 + _hc3[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t5 + _hc3[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1 + _hc2[3]*_t5 + _hc3[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1 + _hc2[4]*_t5 + _hc3[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t12 + _hc1[5]*_t1 + _hc2[0]*_t10 + _hc2[5]*_t5 + _hc3[0]*_t8 + _hc3[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t12 + _hc1[6]*_t1 + _hc2[1]*_t10 + _hc2[6]*_t5 + _hc3[1]*_t8 + _hc3[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t12 + _hc1[7]*_t1 + _hc2[2]*_t10 + _hc2[7]*_t5 + _hc3[2]*_t8 + _hc3[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t12 + _hc1[8]*_t1 + _hc2[3]*_t10 + _hc2[8]*_t5 + _hc3[3]*_t8 + _hc3[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t24 + _hc1[5]*_t16 + _hc1[9]*_t1 + _hc2[0]*_t22 + _hc2[5]*_t15 + _hc2[9]*_t5 + _hc3[0]*_t20 + _hc3[5]*_t14 + _hc3[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t24 + _hc1[10]*_t1 + _hc1[6]*_t16 + _hc2[1]*_t22 + _hc2[10]*_t5 + _hc2[6]*_t15 + _hc3[1]*_t20 + _hc3[10]*_t3 + _hc3[6]*_t14;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t24 + _hc1[7]*_t16 + _hc2[11]*_t5 + _hc2[2]*_t22 + _hc2[7]*_t15 + _hc3[11]*_t3 + _hc3[2]*_t20 + _hc3[7]*_t14;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t37 + _hc1[12]*_t1 + _hc1[5]*_t38 + _hc1[9]*_t31 + _hc2[0]*_t34 + _hc2[12]*_t5 + _hc2[5]*_t35 + _hc2[9]*_t30 + _hc3[12]*_t3 + _hc3[5]*_t32 + _hc3[9]*_t29 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t37 + _hc1[10]*_t31 + _hc1[13]*_t1 + _hc1[6]*_t38 + _hc2[1]*_t34 + _hc2[10]*_t30 + _hc2[13]*_t5 + _hc2[6]*_t35 + 0.144e3*_hc3[1]*_t27 + _hc3[10]*_t29 + _hc3[13]*_t3 + _hc3[6]*_t32;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*_hc1[0]*_t2*_t39 + 0.32e2*_hc1[12]*_t11 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t36 + 0.336e3*_hc1[9]*_t23 + 0.1440e4*_hc2[0]*_t18*_t39 + _hc2[12]*_t40*_t9 + _hc2[14]*_t5 + 0.1920e4*_hc2[5]*_t33 + 0.720e3*_hc2[9]*_t21 + _hc3[12]*_t40*_t6 + _hc3[14]*_t3 + 0.576e3*_hc3[5]*_t27 + 0.432e3*_hc3[9]*_t19 + _t25*_t39;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_a3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_a4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C2(p, rs, z, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1 + _hc2[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1 + _hc2[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t8 + _hc1[8]*_t1 + _hc2[3]*_t6 + _hc2[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_a5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t3 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

static inline void pmgb_ec_LR(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_a1(p, rs, z, _hc1);
  double _hc2[15];
  pmgb_a2(p, rs, z, _hc2);
  double _hc3[15];
  pmgb_a3(p, rs, z, _hc3);
  double _hc4[15];
  pmgb_a4(p, rs, z, _hc4);
  double _hc5[15];
  pmgb_a5(p, rs, z, _hc5);
  double _hc6[15];
  pmgb_phi(p, 0.2e1, z, _hc6);
  const double _t1 = (0.1e1 / ((_hc6[0])));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = _t1*_t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = ((p->cam_omega) * (p->cam_omega));
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t9 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t10 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t11 = pow(p->cam_omega, 0.5e1);
  const double _t12 = pow(p->cam_omega, 0.6e1);
  const double _t13 = pow(p->cam_omega, 0.8e1);
  const double _t14 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = ((_hc6[0]) * (_hc6[0]));
  const double _t18 = 0.3e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc6[1]) * (_hc6[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t31 = 0.18e2*_hc6[0];
  const double _t33 = _hc6[1]*_hc6[2];
  const double _t34 = 0.3e1*rs;
  const double _t36 = (0.1e1 / (_t17));
  const double _t39 = (0.1e1 / (_t14));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc6[0]*_hc6[3];
  const double _t45 = ((_hc6[2]) * (_hc6[2]));
  const double _t46 = _hc6[2]*_t22;
  const double _t47 = 0.36e2*_t46;
  const double _t48 = _hc6[1]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = (0.1e1 / (_t2));
  const double _t52 = _t51*p->cam_omega;
  const double _t55 = _t6/pow(_t7, 0.5e1);
  const double _t56 = 0.8e1*_t55;
  const double _t57 = _hc0[0]*_hc0[1];
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.1e1 / 0.2e1)*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = 0.3e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = ((_hc0[1]) * (_hc0[1]));
  const double _t71 = pow(_t7, -0.6e1);
  const double _t72 = _t10*_t71;
  const double _t73 = _t5*_t72;
  const double _t74 = 0.80e2*_t73;
  const double _t75 = _t55*_t57;
  const double _t76 = 0.16e2*_t75;
  const double _t77 = (0.1e1 / (rs));
  const double _t79 = (0.1e1 / (_t40));
  const double _t80 = _t79*p->cam_omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t56*_t69;
  const double _t84 = _t69*_t74;
  const double _t86 = _hc6[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.1e1 / 0.2e1)*_t80;
  const double _t90 = (0.1e1 / 0.4e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t92 = _t12/pow(_t7, 0.7e1);
  const double _t93 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t92;
  const double _t94 = 0.960e3*_t93;
  const double _t95 = _t55*_t69;
  const double _t96 = 0.24e2*_t95;
  const double _t97 = 0.24e2*_t75;
  const double _t99 = (0.1e1 / (_t49));
  const double _t100 = pow(rs, -0.5e1 / 0.2e1);
  const double _t101 = (0.3e1 / 0.8e1)*_t100;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = (0.3e1 / 0.4e1)*_hc6[1];
#endif
  double _hc7[5];
  pmgb_Q(p, _t4, _hc7);
  const double _t15 = _hc1[0]*_t9 + _hc2[0]*_t10 + _hc3[0]*_t11 + _hc4[0]*_t12 + _hc5[0]*_t13 + _hc7[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc6[1]*_hc7[0];
  const double _t19 = _hc7[1]*_t3;
  const double _t20 = _hc6[0]*_t19;
  const double _t21 = _hc1[1]*_t9 + _hc2[1]*_t10 + _hc3[1]*_t11 + _hc4[1]*_t12 + _hc5[1]*_t13 - _hc6[1]*_t20 + _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*_hc7[0];
  const double _t24 = _hc7[0]*_t18;
  const double _t25 = _hc7[1]*_t22;
  const double _t26 = _hc7[2]*_t6;
  const double _t27 = _t1*_t26;
  const double _t28 = _t22*_t27;
  const double _t29 = _hc1[2]*_t9 + _hc2[2]*_t10 + _hc3[2]*_t11 + _hc4[2]*_t12 + _hc5[2]*_t13 + _hc6[0]*_t22*_t23 - _hc6[2]*_t20 + _hc6[2]*_t24 - 0.4e1*_t25*_t3 + _t28*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.12e2*_t19;
  const double _t35 = _t27*_t34;
  const double _t37 = _t26*_t36;
  const double _t38 = _hc7[1]*_t4;
  const double _t41 = _hc7[3]*_t9;
  const double _t42 = _t39*_t40*_t41;
  const double _t43 = _hc1[3]*_t9 + _hc2[3]*_t10 + _hc3[3]*_t11 + _hc4[3]*_t12 + _hc5[3]*_t13 + _hc6[2]*_t16*_t31 - _hc6[3]*_t20 + _hc6[3]*_t24 + _t23*_t30 + _t30*_t34*_t37 - 0.6e1*_t30*_t38 - _t30*_t42 - _t32*_t33 + _t33*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc7[4]*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc7[1]*_t52;
  const double _t54 = _hc1[5]*_t9 + _hc2[5]*_t10 + _hc3[5]*_t11 + _hc4[5]*_t12 + _hc5[5]*_t13 + (0.1e1 / 0.2e1)*_t17*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t26*_t59;
  const double _t61 = _hc6[0]*_t53;
  const double _t62 = _hc1[6]*_t9 + _hc2[6]*_t10 + _hc3[6]*_t11 + _hc4[6]*_t12 + _hc5[6]*_t13 + _hc6[1]*_t61 - _t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = (0.1e1 / 0.2e1)*_t26;
  const double _t64 = _hc6[2]*_t63;
  const double _t65 = _t36*_t41;
  const double _t66 = _t2*_t65;
  const double _t67 = _hc1[7]*_t9 + _hc2[7]*_t10 + _hc3[7]*_t11 + _hc4[7]*_t12 + _hc5[7]*_t13 + _hc6[2]*_t61 + (0.1e1 / 0.2e1)*_t22*_t66 + _t25*_t52 - _t28 - _t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _t15*_t69;
  const double _t78 = _hc6[0]*_t26;
  const double _t81 = _hc7[1]*_t17;
  const double _t82 = _hc1[9]*_t9 + _hc2[9]*_t10 + _hc3[9]*_t11 + _hc4[9]*_t12 + _hc5[9]*_t13 + (0.1e1 / 0.4e1)*_t77*_t78 - 0.1e1 / 0.4e1*_t80*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc6[0]*_hc7[1];
  const double _t87 = (0.1e1 / 0.4e1)*_t41*_t51;
  const double _t88 = _hc1[10]*_t9 + _hc2[10]*_t10 + _hc3[10]*_t11 + _hc4[10]*_t12 + _hc5[10]*_t13 - _t59*_t80*_t85 + _t60*_t77 - _t86*_t87;
  const double _t98 = _t41*_t79;
  const double _t102 = _t81*p->cam_omega;
  const double _t103 = _hc1[12]*_t9 + _hc2[12]*_t10 + _hc3[12]*_t11 + _hc4[12]*_t12 + _hc5[12]*_t13 + _t101*_t102 - 0.3e1 / 0.8e1*_t78*_t99 + (0.1e1 / 0.8e1)*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15;
  const double _t106 = _t54*_t91;
#endif

  const double f = _t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t21*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t29*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t43*_t8;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t8*(_hc1[4]*_t9 + _hc2[4]*_t10 + _hc3[4]*_t11 + _hc4[4]*_t12 + _hc5[4]*_t13 - _hc6[4]*_t20 + _hc6[4]*_t24 + _hc7[0]*_t31*_t45 + _hc7[0]*_t47 + 0.24e2*_t16*_t44 - 0.16e2*_t19*_t48 + 0.4e1*_t27*_t48*rs - _t32*_t45 + _t35*_t45 + 0.18e2*_t37*_t46*rs - _t38*_t47 - 0.6e1*_t42*_t46 + ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t49*_t50/pow(_hc6[0], 0.5e1));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t15*_t58 + _t54*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t21*_t58 + _t62*_t8;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t29*_t58 + _t67*_t8;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_t43*_t58 + _t8*(_hc1[8]*_t9 + _hc2[8]*_t10 + _hc3[8]*_t11 + _hc4[8]*_t12 + _hc5[8]*_t13 - _hc6[3]*_t63 - _t27*_t68 + (0.3e1 / 0.2e1)*_t33*_t66 + _t44*_t53 + _t53*_t68 - 0.1e1 / 0.2e1*_t30*_t50*rs/((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0])));
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t54*_t76 - _t56*_t70 + _t70*_t74 + _t8*_t82;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t21*_t83 + _t21*_t84 - _t62*_t76 + _t8*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_t29*_t83 + _t29*_t84 - _t67*_t76 + _t8*(_hc1[11]*_t9 + _hc2[11]*_t10 + _hc3[11]*_t11 + _hc4[11]*_t12 + _hc5[11]*_t13 - _hc6[2]*_t1*_t87 - _hc6[2]*_t85*_t89 + _t1*_t22*_t63*_t77 - _t25*_t89 + _t39*_t50*_t90 - _t51*_t65*_t90 + _t64*_t77);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.240e3*_hc0[0]*_t10*_t15*_t71*_t91 + 0.240e3*_t10*_t5*_t54*_t69*_t71 + _t103*_t8 - _t15*_t91*_t94 - _t54*_t96 - _t82*_t97;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.240e3*_hc0[0]*_t10*_t21*_t71*_t91 + 0.240e3*_t10*_t5*_t62*_t69*_t71 - _t21*_t91*_t94 - _t62*_t96 + _t8*(_hc1[13]*_t9 + _hc2[13]*_t10 + _hc3[13]*_t11 + _hc4[13]*_t12 + _hc5[13]*_t13 - 0.1e1 / 0.8e1*_hc6[1]*_t36*_t50*_t77 + _t100*_t104*_t85*p->cam_omega - _t104*_t26*_t99 + (0.3e1 / 0.8e1)*_t86*_t98) - _t88*_t97;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.13440e5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t105*_t13/pow(_t7, 0.8e1) + 0.960e3*_hc0[0]*_t106*_t72 - 0.32e2*_t103*_t75 - 0.5760e4*_t105*_t5*_t92 + 0.240e3*_t105*_t72 - 0.3840e4*_t106*_t93 + 0.480e3*_t69*_t73*_t82 + _t8*(_hc1[14]*_t9 + _hc2[14]*_t10 + _hc3[14]*_t11 + _hc4[14]*_t12 + _hc5[14]*_t13 + (0.1e1 / 0.16e2)*_t1*_t50*_t99 - _t101*_t41 - 0.15e2 / 0.16e2*_t102/pow(rs, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_t78/(rs * rs * rs)) - 0.48e2*_t82*_t95;
  out[14] = d4f_drs4;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279835421999999*_t8 - 0.23615562998999998*_t9 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.076399177109999994*_t15 + 0.11807781499499999*_t16 - 0.061303398631999996;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199588554999997*_t28 - 0.17711672249249999*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053152660720000001*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.076399177109999994*_t28 - 0.35423344498499998*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919753132999998*_t15 + 0.35423344498499998*_t16 - 0.18391019589599999;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = -0.76399177109999994*_t8 - 1.1807781499499999*_t9 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t65 = _t2*_t22*_t25*_t34;
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864495540000003*_t18 + _t2*_t31 + 0.039864495540000003*_t23 + _t24*_t39 - 0.039864495540000003*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.026576330360000001*rs - 0.1243628) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079728991080000006*rs + 0.37308839999999999)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299382832499995*pow(rs, -2.5) + 0.44279180623124997/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t34*_t45*_t64 + _t24*_t53 + _t25*_t58 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053152660720000001*_t31 - 0.10630532144*_t36 - 0.053152660720000001*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.10630532144*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 + _t47*(-0.032486556321720157*_t8 - 0.050209200311905303*_t9 - 0.013033754993878433*rs - 0.047429605444920545) + _t47*(-0.016243278160860079*_t8 - 0.025104600155952651*_t9 - 0.0065168774969392163*rs - 0.023714802722460272) - _t48*(-0.30559670843999998*_t15 + 0.47231125997999995*_t16 - 0.24521359452799998) - _t49*_t65 + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679012531999993*_t8 - 1.4169337799399999*_t9 - 0.36782039179199999*rs - 1.33849194384) - _t64*_t65;
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_gc0_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_g0_m_half(p, rs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4];
  out[4] = d4f_drs4;
#endif
}

static inline void pmgb_a5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t2 + _hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t3 + 0.16e2*_hc1[1]*_t2 + _hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t4 + 0.168e3*_hc1[1]*_t3 + 0.24e2*_hc1[2]*_t2 + _hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.1344e4*_hc1[1]*_t4 + 0.336e3*_hc1[2]*_t3 + 0.32e2*_hc1[3]*_t2 + _hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t4 = M_SQRT2*sqrt(M_PI)*na;
  const double _t7 = M_PI*na;
  double _hc0[5];
  pmgb_b0(p, _t2, _hc0);
  double _hc1[5];
  pmgb_g0(p, _t2, _hc1);
  double _hc2[5];
  pmgb_gpp1(p, POW_1_3(0.12e2)*_t1, _hc2);
  double _hc3[5];
  pmgb_D3(p, _t2, _hc3);
  double _hc4[5];
  f_pw_zeta0(p, _t2, _hc4);
  double _hc5[5];
  pmgb_gc0_z0(p, _t2, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t2, _hc6);
  double _hc7[5];
  pmgb_a5_z0(p, _t2, _hc7);
  double _hc8[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t3 = pow(_hc0[0], 0.8e1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = pow(_hc0[0], 0.6e1);
  const double _t8 = _hc5[0]*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_hc2[0];

  const double zk = (_hc7[0]*pow(p->cam_omega, 0.8e1) + _hc8[0] - 0.2e1 / 0.3e1*_t3*_t5*pow(p->cam_omega, 0.5e1) + pow(p->cam_omega, 0.6e1)*(0.4e1*_hc4[0]*_t6 - 0.1e1 / 0.2e1*_t3*_t8) + ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.6e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc4[0] - 0.3e1 / 0.16e2*_t3*_t7*(_hc6[0] + _t9 - 0.1e1 / 0.5e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))) - 0.2e1*_t6*_t8) + ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.3e1 / 0.20e2*_t3*_t4*(_hc3[0] + _t9) - 0.8e1 / 0.3e1*_t5*_t6))/((((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = POW_1_3(0.12e2)*_t2;
  const double _t8 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/_t8;
  const double _t10 = ((p->cam_omega) * (p->cam_omega));
  const double _t13 = pow(p->cam_omega, 0.8e1);
  const double _t15 = M_SQRT2*sqrt(M_PI);
  const double _t17 = pow(p->cam_omega, 0.5e1);
  const double _t20 = pow(p->cam_omega, 0.6e1);
  const double _t24 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t30 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t40 = (0.1e1 / (na * POW_1_3(na)));
  const double _t41 = _t3*_t40;
  const double _t42 = (0.1e1 / 0.6e1)*_t41;
  const double _t43 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t44 = M_CBRT3;
  const double _t45 = _t43*_t44*_t8;
  const double _t48 = (M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[5];
  pmgb_g0(p, _t6, _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t5*_t7, _hc2);
  double _hc3[5];
  pmgb_D3(p, _t6, _hc3);
  double _hc4[5];
  f_pw_zeta0(p, _t6, _hc4);
  double _hc5[5];
  pmgb_gc0_z0(p, _t6, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t6, _hc6);
  double _hc7[5];
  pmgb_a5_z0(p, _t6, _hc7);
  double _hc8[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t9/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t11 = ((_hc0[0]) * (_hc0[0]))*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t14 = pow(_hc0[0], 0.8e1);
  const double _t16 = _t14*_t15;
  const double _t18 = _hc1[0]*_t17;
  const double _t19 = (0.2e1 / 0.3e1)*_t16*_t18;
  const double _t21 = pow(_hc0[0], 0.6e1);
  const double _t22 = M_PI*_hc5[0];
  const double _t23 = (0.1e1 / 0.2e1)*_t14*_t22;
  const double _t25 = (0.8e1 / 0.3e1)*_hc1[0]*_t15*_t21;
  const double _t26 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t27 = _hc3[0] + _t26;
  const double _t28 = (0.3e1 / 0.20e2)*_t16;
  const double _t29 = _t27*_t28;
  const double _t31 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t32 = 0.2e1*_t21*_t22;
  const double _t34 = _hc6[0] + _t26 - 0.1e1 / 0.5e1*_t33*(POW_1_3(na) * POW_1_3(na));
  const double _t35 = (0.3e1 / 0.16e2)*M_PI*_t14;
  const double _t36 = _t34*_t35;
  const double _t37 = _hc7[0]*_t13 + _hc8[0] - _t19*na + _t20*(0.4e1*_hc4[0]*_t21 - _t23*na) + _t24*(-_t25*na - _t29*na) + _t30*(0.6e1*_hc4[0]*_t31 - _t32*na - _t36*na);
  const double _t38 = _t12*_t37;
  const double _t39 = _hc0[1]*_t4;
  const double _t46 = pow(_hc0[0], 0.7e1);
  const double _t47 = _hc4[1]*_t41;
  const double _t49 = pow(_hc0[0], 0.5e1);
  const double _t50 = 0.4e1*_hc0[1]*_hc4[0]*_t41;
  const double _t51 = (0.1e1 / 0.12e2)*_hc2[1]*_t40*_t7;

  const double zk = _t38;
  const double dF_dna = (0.4e1 / 0.3e1)*_hc0[0]*_t10*_t3*_t37*_t39/pow(_t11, 0.5e1) + _t12*na*((0.1e1 / 0.9e1)*_hc1[1]*_t14*_t17*_t4*_t45 - _hc7[1]*_t13*_t42 - 0.1e1 / 0.12e2*_hc8[1]*_t9/pow(na, 0.7e1 / 0.6e1) + (0.8e1 / 0.9e1)*_t18*_t39*_t45*_t46 - _t19 + _t20*((0.2e1 / 0.3e1)*_hc0[1]*_hc5[0]*_t1*_t4*_t46*_t48 + (0.1e1 / 0.12e2)*_hc5[1]*_t1*_t14*_t4*_t48 - 0.2e1 / 0.3e1*_t21*_t47 - _t23 - _t49*_t50) + _t24*((0.8e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t4*_t43*_t44*_t49*_t8 + (0.1e1 / 0.5e1)*_hc0[1]*_t27*_t4*_t43*_t44*_t46*_t8 + (0.4e1 / 0.9e1)*_hc1[1]*_t21*_t4*_t43*_t44*_t8 - _t25 - _t28*na*(-_hc3[1]*_t42 - _t51) - _t29) + _t30*(-((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t50 + 0.2e1*_hc0[1]*_hc5[0]*_t1*_t4*_t48*_t49 + (0.1e1 / 0.4e1)*_hc0[1]*_t1*_t34*_t4*_t46*_t48 + (0.1e1 / 0.3e1)*_hc5[1]*_t1*_t21*_t4*_t48 - _t31*_t47 - _t32 - _t35*na*(-_hc6[1]*_t42 - 0.2e1 / 0.15e2*_t33*_t4 - _t51) - _t36)) + _t38;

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = POW_1_3(0.12e2)*_t3;
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t10*p->cam_omega;
  const double _t13 = ((p->cam_omega) * (p->cam_omega));
  const double _t16 = pow(p->cam_omega, 0.8e1);
  const double _t18 = M_SQRT2*sqrt(M_PI);
  const double _t20 = pow(p->cam_omega, 0.5e1);
  const double _t23 = pow(p->cam_omega, 0.6e1);
  const double _t27 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t33 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t36 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t37 = (M_PI * M_CBRTPI)*_t36;
  const double _t47 = _t4*_t5;
  const double _t48 = (0.1e1 / (na * POW_1_3(na)));
  const double _t49 = _t4*_t48;
  const double _t50 = (0.1e1 / 0.6e1)*_t49;
  const double _t53 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t54 = M_CBRT3;
  const double _t55 = _t53*_t54*_t9;
  const double _t61 = (M_CBRTPI * M_CBRTPI);
  const double _t74 = (0.1e1 / (_t61));
  const double _t75 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t76 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t80 = _t4*_t79;
  const double _t81 = (0.2e1 / 0.9e1)*_t80;
  const double _t82 = _t74/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t83 = (0.1e1 / 0.36e2)*_t82;
  const double _t84 = _t75*_t83;
  const double _t85 = pow(0.2e1, 0.1e1 / 0.6e1)*_t10*_t36*_t76;
  const double _t90 = _t1*_t61;
  const double _t94 = _t2*_t76;
  const double _t98 = _t75*_t82;
  const double _t106 = _t48*_t90;
  double _hc0[5];
  pmgb_b0(p, _t7, _hc0);
  double _hc1[5];
  pmgb_g0(p, _t7, _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t6*_t8, _hc2);
  double _hc3[5];
  pmgb_D3(p, _t7, _hc3);
  double _hc4[5];
  f_pw_zeta0(p, _t7, _hc4);
  double _hc5[5];
  pmgb_gc0_z0(p, _t7, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t7, _hc6);
  double _hc7[5];
  pmgb_a5_z0(p, _t7, _hc7);
  double _hc8[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t11/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = _t12*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t17 = pow(_hc0[0], 0.8e1);
  const double _t19 = _t17*_t18;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = (0.2e1 / 0.3e1)*_t19*_t21;
  const double _t24 = pow(_hc0[0], 0.6e1);
  const double _t25 = M_PI*_hc5[0];
  const double _t26 = (0.1e1 / 0.2e1)*_t17*_t25;
  const double _t28 = (0.8e1 / 0.3e1)*_hc1[0]*_t18*_t24;
  const double _t29 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t30 = _hc3[0] + _t29;
  const double _t31 = (0.3e1 / 0.20e2)*_t19;
  const double _t32 = _t30*_t31;
  const double _t34 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t35 = 0.2e1*_t24*_t25;
  const double _t38 = _hc6[0] + _t29 - 0.1e1 / 0.5e1*_t37*(POW_1_3(na) * POW_1_3(na));
  const double _t39 = M_PI*_t17;
  const double _t40 = (0.3e1 / 0.16e2)*_t39;
  const double _t41 = _t38*_t40;
  const double _t42 = _hc7[0]*_t16 + _hc8[0] - _t22*na + _t23*(0.4e1*_hc4[0]*_t24 - _t26*na) + _t27*(-_t28*na - _t32*na) + _t33*(0.6e1*_hc4[0]*_t34 - _t35*na - _t41*na);
  const double _t43 = _t15*_t42;
  const double _t44 = _t13/pow(_t14, 0.5e1);
  const double _t45 = _t42*_t44;
  const double _t46 = _hc0[0]*_hc0[1]*_t45;
  const double _t51 = _hc7[1]*_t16;
  const double _t52 = _hc8[1]*_t11;
  const double _t56 = _t17*_t20;
  const double _t57 = _hc1[1]*_t55*_t56;
  const double _t58 = pow(_hc0[0], 0.7e1);
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = _hc4[1]*_t49;
  const double _t62 = 0.4e1*_hc4[0]*_t49;
  const double _t63 = pow(_hc0[0], 0.5e1);
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _hc2[1]*_t8;
  const double _t66 = (0.1e1 / 0.12e2)*_t48*_t65;
  const double _t67 = -_hc3[1]*_t50 - _t66;
  const double _t68 = _t31*na;
  const double _t69 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc0[1];
  const double _t70 = -_hc6[1]*_t50 - 0.2e1 / 0.15e2*_t37*_t5 - _t66;
  const double _t71 = _t40*na;
  const double _t72 = (0.8e1 / 0.9e1)*_t21*_t5*_t55*_t59 - _t22 + _t23*((0.2e1 / 0.3e1)*_hc0[1]*_hc5[0]*_t1*_t5*_t58*_t61 + (0.1e1 / 0.12e2)*_hc5[1]*_t1*_t17*_t5*_t61 - 0.2e1 / 0.3e1*_t24*_t60 - _t26 - _t62*_t64) + _t27*((0.8e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t5*_t53*_t54*_t63*_t9 + (0.1e1 / 0.5e1)*_hc0[1]*_t30*_t5*_t53*_t54*_t58*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t24*_t5*_t53*_t54*_t9 - _t28 - _t32 - _t67*_t68) + _t33*(0.2e1*_hc0[1]*_hc5[0]*_t1*_t5*_t61*_t63 + (0.1e1 / 0.4e1)*_hc0[1]*_t1*_t38*_t5*_t58*_t61 + (0.1e1 / 0.3e1)*_hc5[1]*_t1*_t24*_t5*_t61 - _t34*_t60 - _t35 - _t41 - _t62*_t69 - _t70*_t71) + (0.1e1 / 0.9e1)*_t5*_t57 - _t50*_t51 - 0.1e1 / 0.12e2*_t52/pow(na, 0.7e1 / 0.6e1);
  const double _t73 = _t15*_t72;
  const double _t77 = ((_hc0[1]) * (_hc0[1]));
  const double _t78 = _t74*_t75*_t76*_t77;
  const double _t86 = _hc1[1]*_t85;
  const double _t87 = _t24*_t85;
  const double _t88 = _t77*_t87;
  const double _t89 = _hc4[1]*_t80;
  const double _t91 = _hc5[1]*_t90;
  const double _t92 = _t24*_t75;
  const double _t93 = _hc4[2]*_t82;
  const double _t95 = _hc5[2]*_t94;
  const double _t96 = (0.16e2 / 0.3e1)*_hc4[0]*_t80;
  const double _t97 = _t59*_t90;
  const double _t99 = (0.4e1 / 0.3e1)*_hc4[1]*_t98;
  const double _t100 = _hc5[1]*_t75*_t94;
  const double _t101 = _t77*_t98;
  const double _t102 = _t77*_t94;
  const double _t103 = _t102*_t92;
  const double _t104 = POW_1_3(0.18e2)*_hc2[2]*_t83 + (0.1e1 / 0.9e1)*_t65*_t79;
  const double _t105 = _t34*_t75;

  const double zk = _t43;
  const double dF_dna = _t43 + (0.4e1 / 0.3e1)*_t46*_t47 + _t73*na;
  const double d2F_dna2 = (0.8e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t44*_t47*_t72 + (0.20e2 / 0.9e1)*_t12*_t33*_t42*_t78/pow(_t14, 0.6e1) + _t15*na*(-0.1e1 / 0.27e2*_hc1[2]*_t56*_t85 + _hc7[2]*_t16*_t84 + (0.1e1 / 0.72e2)*_hc8[2]*_t13*_t80 - 0.16e2 / 0.27e2*_t20*_t59*_t86 + (0.16e2 / 0.27e2)*_t21*_t48*_t55*_t59 - 0.56e2 / 0.27e2*_t21*_t88 + _t23*((0.10e2 / 0.3e1)*_hc4[0]*_t101*_t34 - 0.7e1 / 0.9e1*_hc5[0]*_t103 + (0.4e1 / 0.9e1)*_hc5[0]*_t48*_t97 - 0.2e1 / 0.9e1*_t100*_t59 + (0.1e1 / 0.18e2)*_t17*_t48*_t91 - 0.1e1 / 0.72e2*_t17*_t75*_t95 + (0.8e1 / 0.9e1)*_t24*_t89 + _t64*_t96 + _t64*_t99 + (0.1e1 / 0.9e1)*_t92*_t93) + _t27*((0.16e2 / 0.9e1)*_hc0[1]*_hc1[0]*_t48*_t53*_t54*_t63*_t9 + (0.2e1 / 0.15e2)*_hc0[1]*_t30*_t48*_t53*_t54*_t58*_t9 + (0.2e1 / 0.5e1)*_hc0[1]*_t5*_t53*_t54*_t58*_t67*_t9 - 0.40e2 / 0.9e1*_hc1[0]*_t34*_t77*_t85 + (0.8e1 / 0.27e2)*_hc1[1]*_t24*_t48*_t53*_t54*_t9 - 0.4e1 / 0.27e2*_hc1[2]*_t87 - 0.3e1 / 0.10e2*_t19*_t67 - 0.7e1 / 0.15e2*_t30*_t88 - 0.16e2 / 0.9e1*_t64*_t86 - _t68*(_hc3[1]*_t81 + _hc3[2]*_t84 + _t104)) + _t33*(0.2e1*_hc4[0]*_t101*_t12 - 0.5e1 / 0.3e1*_hc5[0]*_t102*_t105 + (0.4e1 / 0.3e1)*_hc5[0]*_t106*_t64 - 0.2e1 / 0.3e1*_t100*_t64 - 0.7e1 / 0.24e2*_t103*_t38 + (0.1e1 / 0.6e1)*_t105*_t93 + (0.1e1 / 0.6e1)*_t106*_t38*_t59 + (0.2e1 / 0.9e1)*_t24*_t48*_t91 + (0.4e1 / 0.3e1)*_t34*_t89 - 0.3e1 / 0.8e1*_t39*_t70 + _t6*_t70*_t97 + _t69*_t96 + _t69*_t99 - _t71*(_hc6[1]*_t81 + _hc6[2]*_t84 + _t104 + (0.2e1 / 0.45e2)*_t37*_t48) - 0.1e1 / 0.18e2*_t92*_t95) + (0.2e1 / 0.27e2)*_t48*_t57 + _t51*_t81 + (0.7e1 / 0.72e2)*_t52/pow(na, 0.13e2 / 0.6e1)) - 0.2e1 / 0.9e1*_t45*_t78 + (0.8e1 / 0.9e1)*_t46*_t49 + 0.2e1*_t73;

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = POW_1_3(0.12e2)*_t3;
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t10*p->cam_omega;
  const double _t13 = ((p->cam_omega) * (p->cam_omega));
  const double _t16 = pow(p->cam_omega, 0.8e1);
  const double _t18 = M_SQRT2;
  const double _t19 = sqrt(M_PI);
  const double _t20 = _t18*_t19;
  const double _t22 = pow(p->cam_omega, 0.5e1);
  const double _t25 = pow(p->cam_omega, 0.6e1);
  const double _t29 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t35 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t38 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t39 = (M_PI * M_CBRTPI)*_t38;
  const double _t50 = _t4*_t5;
  const double _t51 = (0.1e1 / (na * POW_1_3(na)));
  const double _t52 = _t4*_t51;
  const double _t53 = (0.1e1 / 0.6e1)*_t52;
  const double _t56 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t57 = M_CBRT3;
  const double _t58 = _t56*_t57*_t9;
  const double _t66 = (M_CBRTPI * M_CBRTPI);
  const double _t82 = (0.1e1 / (_t66));
  const double _t83 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t84 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = _t82*_t83*_t84;
  const double _t95 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t96 = (0.2e1 / 0.9e1)*_t95;
  const double _t98 = _t4*_t95;
  const double _t100 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t101 = _t100*_t82;
  const double _t102 = (0.1e1 / 0.36e2)*_t101;
  const double _t103 = _t102*_t83;
  const double _t105 = pow(0.2e1, 0.1e1 / 0.6e1)*_t10*_t38;
  const double _t106 = _t105*_t84;
  const double _t116 = _t1*_t66;
  const double _t122 = _t2*_t83;
  const double _t124 = (0.16e2 / 0.3e1)*_t98;
  const double _t129 = _t101*_t83;
  const double _t131 = _t122*_t84;
  const double _t147 = _t116*_t51;
  const double _t155 = (0.1e1 / (na * na * na));
  const double _t156 = (0.20e2 / 0.3e1)*_t155;
  const double _t159 = (0.1e1 / (M_PI));
  const double _t162 = _t159/(na * na * na * na);
  const double _t163 = (0.1e1 / 0.36e2)*_t162;
  const double _t164 = (0.1e1 / (_t19));
  const double _t165 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t166 = (0.14e2 / 0.27e2)*_t165;
  const double _t167 = _t165*_t4;
  const double _t168 = _t82/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t169 = (0.1e1 / 0.9e1)*_t168;
  const double _t170 = _t169*_t83;
  const double _t171 = _t164*_t18;
  const double _t172 = _t155*_t171;
  const double _t175 = _t100*_t105;
  const double _t180 = _t58*_t95;
  const double _t186 = (0.112e3 / 0.9e1)*_t167;
  const double _t187 = _t168*_t83;
  double _hc0[5];
  pmgb_b0(p, _t7, _hc0);
  double _hc1[5];
  pmgb_g0(p, _t7, _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t6*_t8, _hc2);
  double _hc3[5];
  pmgb_D3(p, _t7, _hc3);
  double _hc4[5];
  f_pw_zeta0(p, _t7, _hc4);
  double _hc5[5];
  pmgb_gc0_z0(p, _t7, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t7, _hc6);
  double _hc7[5];
  pmgb_a5_z0(p, _t7, _hc7);
  double _hc8[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t11/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = _t12*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t17 = pow(_hc0[0], 0.8e1);
  const double _t21 = _t17*_t20;
  const double _t23 = _hc1[0]*_t22;
  const double _t24 = (0.2e1 / 0.3e1)*_t21*_t23;
  const double _t26 = pow(_hc0[0], 0.6e1);
  const double _t27 = M_PI*_hc5[0];
  const double _t28 = (0.1e1 / 0.2e1)*_t17*_t27;
  const double _t30 = (0.8e1 / 0.3e1)*_hc1[0]*_t20*_t26;
  const double _t31 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t32 = _hc3[0] + _t31;
  const double _t33 = (0.3e1 / 0.20e2)*_t21;
  const double _t34 = _t32*_t33;
  const double _t36 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t37 = 0.2e1*_t26*_t27;
  const double _t40 = _hc6[0] + _t31 - 0.1e1 / 0.5e1*_t39*(POW_1_3(na) * POW_1_3(na));
  const double _t41 = M_PI*_t17;
  const double _t42 = (0.3e1 / 0.16e2)*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = _hc7[0]*_t16 + _hc8[0] - _t24*na + _t25*(0.4e1*_hc4[0]*_t26 - _t28*na) + _t29*(-_t30*na - _t34*na) + _t35*(0.6e1*_hc4[0]*_t36 - _t37*na - _t43*na);
  const double _t45 = _t15*_t44;
  const double _t46 = (0.4e1 / 0.3e1)*_hc0[1];
  const double _t47 = _t13/pow(_t14, 0.5e1);
  const double _t48 = _t44*_t47;
  const double _t49 = _hc0[0]*_t48;
  const double _t54 = _hc7[1]*_t16;
  const double _t55 = _hc8[1]*_t11;
  const double _t59 = _hc1[1]*_t58;
  const double _t60 = _t17*_t22;
  const double _t61 = _t59*_t60;
  const double _t62 = pow(_hc0[0], 0.7e1);
  const double _t63 = _hc0[1]*_t62;
  const double _t64 = _t5*_t58*_t63;
  const double _t65 = _hc4[1]*_t52;
  const double _t67 = pow(_hc0[0], 0.5e1);
  const double _t68 = _hc0[1]*_t67;
  const double _t69 = 0.4e1*_hc4[0];
  const double _t70 = _t52*_t69;
  const double _t71 = _hc2[1]*_t8;
  const double _t72 = (0.1e1 / 0.12e2)*_t51*_t71;
  const double _t73 = -_hc3[1]*_t53 - _t72;
  const double _t74 = _t33*na;
  const double _t75 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t76 = _hc0[1]*_t75;
  const double _t77 = -_hc6[1]*_t53 - 0.2e1 / 0.15e2*_t39*_t5 - _t72;
  const double _t78 = _t42*na;
  const double _t79 = (0.8e1 / 0.9e1)*_t23*_t64 - _t24 + _t25*((0.2e1 / 0.3e1)*_hc0[1]*_hc5[0]*_t1*_t5*_t62*_t66 + (0.1e1 / 0.12e2)*_hc5[1]*_t1*_t17*_t5*_t66 - 0.2e1 / 0.3e1*_t26*_t65 - _t28 - _t68*_t70) + _t29*((0.8e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t5*_t56*_t57*_t67*_t9 + (0.1e1 / 0.5e1)*_hc0[1]*_t32*_t5*_t56*_t57*_t62*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_t26*_t5*_t56*_t57*_t9 - _t30 - _t34 - _t73*_t74) + _t35*(0.2e1*_hc0[1]*_hc5[0]*_t1*_t5*_t66*_t67 + (0.1e1 / 0.4e1)*_hc0[1]*_t1*_t40*_t5*_t62*_t66 + (0.1e1 / 0.3e1)*_hc5[1]*_t1*_t26*_t5*_t66 - _t36*_t65 - _t37 - _t43 - _t70*_t76 - _t77*_t78) + (0.1e1 / 0.9e1)*_t5*_t61 - _t53*_t54 - 0.1e1 / 0.12e2*_t55/pow(na, 0.7e1 / 0.6e1);
  const double _t80 = _t15*_t79;
  const double _t81 = _hc0[1]*_t49;
  const double _t86 = ((_hc0[1]) * (_hc0[1]));
  const double _t87 = (0.2e1 / 0.9e1)*_t48*_t86;
  const double _t88 = _t12*_t86;
  const double _t89 = _t35/pow(_t14, 0.6e1);
  const double _t90 = _t85*_t88*_t89;
  const double _t91 = (0.20e2 / 0.9e1)*_t44;
  const double _t92 = _hc0[0]*_hc0[1]*_t50;
  const double _t93 = _t47*_t79;
  const double _t94 = (0.8e1 / 0.3e1)*_t93;
  const double _t97 = _t4*_t54;
  const double _t99 = _hc8[2]*_t13;
  const double _t104 = _hc7[2]*_t16;
  const double _t107 = _hc1[2]*_t106;
  const double _t108 = (0.1e1 / 0.27e2)*_t60;
  const double _t109 = _hc1[1]*_t106;
  const double _t110 = (0.16e2 / 0.27e2)*_t22*_t63;
  const double _t111 = _t51*_t58*_t63;
  const double _t112 = _t26*_t86;
  const double _t113 = _t106*_t112;
  const double _t114 = (0.56e2 / 0.27e2)*_t23;
  const double _t115 = _hc4[1]*_t26;
  const double _t117 = _hc5[1]*_t116;
  const double _t118 = _t117*_t17;
  const double _t119 = (0.1e1 / 0.9e1)*_t26;
  const double _t120 = _hc4[2]*_t83;
  const double _t121 = _t101*_t120;
  const double _t123 = _hc5[2]*_t122*_t84;
  const double _t125 = _hc4[0]*_t68;
  const double _t126 = _t116*_t63;
  const double _t127 = _hc5[0]*_t126;
  const double _t128 = (0.4e1 / 0.3e1)*_hc4[1];
  const double _t130 = _t128*_t129;
  const double _t132 = _hc5[1]*_t131;
  const double _t133 = _hc4[0]*_t36*_t86;
  const double _t134 = _t112*_t131;
  const double _t135 = (0.4e1 / 0.27e2)*_t26;
  const double _t136 = (0.16e2 / 0.9e1)*_t68;
  const double _t137 = _t36*_t86;
  const double _t138 = (0.40e2 / 0.9e1)*_hc1[0]*_t137;
  const double _t139 = (0.7e1 / 0.15e2)*_t32;
  const double _t140 = _hc3[1]*_t4;
  const double _t141 = POW_1_3(0.18e2)*_hc2[2];
  const double _t142 = _t102*_t141 + (0.1e1 / 0.9e1)*_t71*_t95;
  const double _t143 = _hc3[2]*_t103 + _t140*_t96 + _t142;
  const double _t144 = _t117*_t26;
  const double _t145 = (0.1e1 / 0.6e1)*_t36;
  const double _t146 = _hc4[0]*_t76;
  const double _t148 = _hc5[0]*_t68;
  const double _t149 = _hc4[0]*_t88;
  const double _t150 = _t40*_t63;
  const double _t151 = _hc6[1]*_t4;
  const double _t152 = _hc6[2]*_t103 + _t142 + _t151*_t96 + (0.2e1 / 0.45e2)*_t39*_t51;
  const double _t153 = _t103*_t104 - _t107*_t108 - _t109*_t110 + (0.16e2 / 0.27e2)*_t111*_t23 - _t113*_t114 + _t25*(-0.7e1 / 0.9e1*_hc5[0]*_t134 + (0.8e1 / 0.9e1)*_t115*_t98 + (0.1e1 / 0.18e2)*_t118*_t51 + _t119*_t121 - 0.1e1 / 0.72e2*_t123*_t17 + _t124*_t125 + (0.4e1 / 0.9e1)*_t127*_t51 + (0.10e2 / 0.3e1)*_t129*_t133 + _t130*_t68 - 0.2e1 / 0.9e1*_t132*_t63) + _t29*((0.16e2 / 0.9e1)*_hc0[1]*_hc1[0]*_t51*_t56*_t57*_t67*_t9 + (0.2e1 / 0.15e2)*_hc0[1]*_t32*_t51*_t56*_t57*_t62*_t9 + (0.2e1 / 0.5e1)*_hc0[1]*_t5*_t56*_t57*_t62*_t73*_t9 + (0.8e1 / 0.27e2)*_hc1[1]*_t26*_t51*_t56*_t57*_t9 - _t106*_t138 - _t107*_t135 - _t109*_t136 - _t113*_t139 - _t143*_t74 - 0.3e1 / 0.10e2*_t21*_t73) + _t35*(-0.5e1 / 0.3e1*_hc5[0]*_t131*_t137 + _t121*_t145 - 0.1e1 / 0.18e2*_t123*_t26 + _t124*_t146 + _t126*_t6*_t77 + _t128*_t36*_t98 + 0.2e1*_t129*_t149 + _t130*_t76 - 0.2e1 / 0.3e1*_t132*_t68 - 0.7e1 / 0.24e2*_t134*_t40 + (0.2e1 / 0.9e1)*_t144*_t51 + (0.4e1 / 0.3e1)*_t147*_t148 + (0.1e1 / 0.6e1)*_t147*_t150 - _t152*_t78 - 0.3e1 / 0.8e1*_t41*_t77) + (0.2e1 / 0.27e2)*_t51*_t61 + (0.7e1 / 0.72e2)*_t55/pow(na, 0.13e2 / 0.6e1) + _t96*_t97 + (0.1e1 / 0.72e2)*_t98*_t99;
  const double _t154 = _t15*_t153;
  const double _t157 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t158 = _hc0[0]*_t157;
  const double _t160 = _t159*_t44;
  const double _t161 = _t157*_t75;
  const double _t173 = _hc1[3]*_t172;
  const double _t174 = _hc1[2]*_t171;
  const double _t176 = _hc1[2]*_t175;
  const double _t177 = _t155*_t67;
  const double _t178 = _t157*_t171*_t177;
  const double _t179 = _hc1[1]*_t175;
  const double _t181 = _t112*_t175;
  const double _t182 = _hc4[3]*_t162;
  const double _t183 = 0.2e1*_hc4[2]*_t162;
  const double _t184 = _t120*_t168;
  const double _t185 = _hc4[1]*_t162;
  const double _t188 = (0.16e2 / 0.3e1)*_hc4[1]*_t187;
  const double _t189 = _hc2[3]*_t163 + _t141*_t169 + (0.7e1 / 0.27e2)*_t165*_t71;

  const double zk = _t45;
  const double dF_dna = _t45 + _t46*_t49*_t50 + _t80*na;
  const double d2F_dna2 = _t154*na + (0.8e1 / 0.9e1)*_t52*_t81 + 0.2e1*_t80 - _t85*_t87 + _t90*_t91 + _t92*_t94;
  const double d3F_dna3 = _hc0[0]*_hc0[1]*_t52*_t94 + _t129*_t87 - _t129*_t88*_t89*_t91 + _t15*na*((0.4e1 / 0.9e1)*_hc0[1]*_t155*_t174*_t22*_t62 + (0.28e2 / 0.9e1)*_hc1[1]*_t112*_t172*_t22 - _hc7[3]*_t16*_t163 - 0.1e1 / 0.432e3*sqrt(0.3e1)*_hc8[3]*_t164*_t29/pow(na, 0.7e1 / 0.2e1) - _t104*_t170 + _t108*_t176 + _t110*_t179 + _t114*_t181 - _t166*_t97 - 0.7e1 / 0.144e3*_t167*_t99 + (0.1e1 / 0.54e2)*_t173*_t60 + (0.56e2 / 0.9e1)*_t178*_t23 - 0.64e2 / 0.81e2*_t180*_t23*_t63 + _t25*((0.2e1 / 0.9e1)*_hc0[1]*_hc5[1]*_t100*_t2*_t62*_t83 + (0.1e1 / 0.3e1)*_hc0[1]*_hc5[2]*_t155*_t62 - 0.40e2 / 0.3e1*_hc4[0]*_t161*_t162 + (0.7e1 / 0.9e1)*_hc5[0]*_t100*_t2*_t26*_t83*_t86 + (0.14e2 / 0.3e1)*_hc5[0]*_t155*_t157*_t67 + (0.7e1 / 0.3e1)*_hc5[1]*_t155*_t26*_t86 + (0.1e1 / 0.72e2)*_hc5[2]*_t100*_t17*_t2*_t83 + (0.1e1 / 0.72e2)*_hc5[3]*_t155*_t17 - 0.56e2 / 0.27e2*_t115*_t167 - 0.2e1 / 0.27e2*_t118*_t95 - _t119*_t182 - _t125*_t186 - 0.16e2 / 0.27e2*_t127*_t95 - 0.40e2 / 0.3e1*_t133*_t187 - 0.10e2*_t137*_t185 - _t183*_t68 - 0.4e1 / 0.9e1*_t184*_t26 - _t188*_t68) + _t29*((0.80e2 / 0.9e1)*_hc1[0]*_t161*_t172 - 0.64e2 / 0.27e2*_hc1[0]*_t180*_t68 + _hc1[1]*_t137*_t156*_t171 + (0.2e1 / 0.5e1)*_t111*_t73 - 0.7e1 / 0.5e1*_t113*_t73 + _t135*_t176 + _t136*_t179 + _t138*_t175 + _t139*_t181 - 0.9e1 / 0.20e2*_t143*_t21 + (0.3e1 / 0.5e1)*_t143*_t64 + (0.2e1 / 0.27e2)*_t173*_t26 + _t174*_t177*_t46 + (0.7e1 / 0.5e1)*_t178*_t32 - 0.8e1 / 0.45e2*_t180*_t32*_t63 - 0.32e2 / 0.81e2*_t26*_t59*_t95 - _t74*(-_hc3[2]*_t170 - _hc3[3]*_t163 - _t140*_t166 - _t189)) + _t35*((0.2e1 / 0.3e1)*_hc0[1]*_hc5[1]*_t100*_t2*_t67*_t83 + _hc0[1]*_hc5[2]*_t155*_t67 + (0.3e1 / 0.4e1)*_hc0[1]*_t1*_t152*_t5*_t62*_t66 + (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t51*_t62*_t66*_t77 - 0.28e2 / 0.9e1*_hc4[1]*_t167*_t36 + (0.5e1 / 0.3e1)*_hc5[0]*_t100*_t2*_t36*_t83*_t86 + (0.20e2 / 0.3e1)*_hc5[0]*_t155*_t157*_t75 + 0.5e1*_hc5[1]*_t155*_t36*_t86 + (0.1e1 / 0.18e2)*_hc5[2]*_t100*_t2*_t26*_t83 + (0.1e1 / 0.18e2)*_hc5[3]*_t155*_t26 + (0.7e1 / 0.24e2)*_t100*_t2*_t26*_t40*_t83*_t86 - 0.16e2 / 0.9e1*_t116*_t148*_t95 - _t116*_t150*_t96 - 0.7e1 / 0.8e1*_t134*_t77 - 0.8e1 / 0.27e2*_t144*_t95 - _t145*_t182 - _t146*_t186 - 0.8e1*_t149*_t187 - 0.9e1 / 0.16e2*_t152*_t41 + (0.7e1 / 0.4e1)*_t155*_t157*_t40*_t67 - _t158*_t162*_t69 - _t183*_t76 - 0.2e1 / 0.3e1*_t184*_t36 - 0.6e1*_t185*_t88 - _t188*_t76 - _t78*(-_hc6[2]*_t170 - _hc6[3]*_t163 - _t151*_t166 - _t189 - 0.8e1 / 0.135e3*_t39*_t95)) - 0.91e2 / 0.432e3*_t55/pow(na, 0.19e2 / 0.6e1) - 0.8e1 / 0.81e2*_t61*_t95) + 0.4e1*_t153*_t47*_t92 + 0.3e1*_t154 - _t156*_t158*_t160*_t89 + (0.20e2 / 0.3e1)*_t79*_t90 - 0.32e2 / 0.27e2*_t81*_t98 - 0.2e1 / 0.3e1*_t85*_t86*_t93 + (0.80e2 / 0.3e1)*_t155*_t160*_t161*_t25/pow(_t14, 0.7e1);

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
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = POW_1_3(0.12e2);
  const double _t9 = _t3*_t8;
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t11*p->cam_omega;
  const double _t14 = ((p->cam_omega) * (p->cam_omega));
  const double _t17 = pow(p->cam_omega, 0.8e1);
  const double _t19 = M_SQRT2;
  const double _t20 = sqrt(M_PI);
  const double _t21 = _t19*_t20;
  const double _t23 = pow(p->cam_omega, 0.5e1);
  const double _t26 = pow(p->cam_omega, 0.6e1);
  const double _t30 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t36 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t39 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t40 = (M_PI * M_CBRTPI);
  const double _t41 = _t39*_t40;
  const double _t52 = _t4*_t5;
  const double _t53 = (0.1e1 / (na * POW_1_3(na)));
  const double _t54 = _t4*_t53;
  const double _t55 = (0.1e1 / 0.6e1)*_t54;
  const double _t58 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t59 = M_CBRT3;
  const double _t60 = _t58*_t59;
  const double _t61 = _t10*_t60;
  const double _t70 = (M_CBRTPI * M_CBRTPI);
  const double _t86 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t87 = (0.2e1 / 0.9e1)*_t86;
  const double _t88 = (0.1e1 / (_t70));
  const double _t89 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t90 = _t88*_t89;
  const double _t100 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t101 = (0.2e1 / 0.9e1)*_t100;
  const double _t103 = _t100*_t4;
  const double _t105 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t106 = _t105*_t88;
  const double _t107 = (0.1e1 / 0.36e2)*_t106;
  const double _t108 = _t107*_t89;
  const double _t110 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t111 = _t11*_t110*_t39;
  const double _t116 = _t111*_t86;
  const double _t127 = _t1*_t70;
  const double _t130 = _t106*_t89;
  const double _t132 = _t2*_t89;
  const double _t135 = (0.16e2 / 0.3e1)*_t103;
  const double _t140 = (0.4e1 / 0.3e1)*_t130;
  const double _t174 = (0.1e1 / (na * na * na));
  const double _t175 = (0.20e2 / 0.3e1)*_t174;
  const double _t176 = (0.1e1 / (M_PI));
  const double _t183 = (0.80e2 / 0.3e1)*_t174;
  const double _t190 = _t86*_t90;
  const double _t193 = (0.1e1 / (na * na * na * na));
  const double _t194 = (0.1e1 / 0.36e2)*_t193;
  const double _t195 = _t176*_t194;
  const double _t197 = (0.1e1 / (_t20));
  const double _t199 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t200 = (0.14e2 / 0.27e2)*_t199;
  const double _t201 = _t199*_t4;
  const double _t202 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t203 = (0.1e1 / 0.9e1)*_t202;
  const double _t204 = _t203*_t90;
  const double _t205 = _t19*_t197;
  const double _t208 = _t174*_t23;
  const double _t225 = _t202*_t90;
  const double _t226 = _t176*_t193;
  const double _t230 = (0.112e3 / 0.9e1)*_t201;
  const double _t232 = (0.16e2 / 0.3e1)*_t225;
  const double _t247 = (0.80e2 / 0.3e1)*_t193;
  const double _t248 = (0.1e1 / (_t40));
  const double _t249 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t256 = pow(na, -0.5e1);
  const double _t257 = (0.2e1 / 0.9e1)*_t256;
  const double _t258 = _t176*_t257;
  const double _t259 = _t248/(na * na * na * na * na * POW_1_3(na));
  const double _t260 = (0.1e1 / 0.216e3)*_t259;
  const double _t261 = _t1*_t260;
  const double _t262 = (0.140e3 / 0.81e2)*_t249;
  const double _t263 = _t249*_t4;
  const double _t264 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t265 = (0.40e2 / 0.81e2)*_t264;
  const double _t266 = _t265*_t90;
  const double _t267 = _t264*_t90;
  const double _t269 = _t249*_t60/pow(M_PI, 0.5e1 / 0.6e1);
  const double _t284 = _t176*_t256;
  const double _t286 = _t1*_t259;
  const double _t292 = (0.1120e4 / 0.27e2)*_t263;
  const double _t294 = (0.640e3 / 0.27e2)*_t267;
  double _hc0[5];
  pmgb_b0(p, _t7, _hc0);
  double _hc1[5];
  pmgb_g0(p, _t7, _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t6*_t9, _hc2);
  double _hc3[5];
  pmgb_D3(p, _t7, _hc3);
  double _hc4[5];
  f_pw_zeta0(p, _t7, _hc4);
  double _hc5[5];
  pmgb_gc0_z0(p, _t7, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t7, _hc6);
  double _hc7[5];
  pmgb_a5_z0(p, _t7, _hc7);
  double _hc8[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t12/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t15 = _t13*_t14 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t18 = pow(_hc0[0], 0.8e1);
  const double _t22 = _t18*_t21;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = (0.2e1 / 0.3e1)*_t22*_t24;
  const double _t27 = pow(_hc0[0], 0.6e1);
  const double _t28 = M_PI*_hc5[0];
  const double _t29 = (0.1e1 / 0.2e1)*_t18*_t28;
  const double _t31 = (0.8e1 / 0.3e1)*_hc1[0]*_t21*_t27;
  const double _t32 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t33 = _hc3[0] + _t32;
  const double _t34 = (0.3e1 / 0.20e2)*_t22;
  const double _t35 = _t33*_t34;
  const double _t37 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t38 = 0.2e1*_t27*_t28;
  const double _t42 = _hc6[0] + _t32 - 0.1e1 / 0.5e1*_t41*(POW_1_3(na) * POW_1_3(na));
  const double _t43 = M_PI*_t18;
  const double _t44 = (0.3e1 / 0.16e2)*_t43;
  const double _t45 = _t42*_t44;
  const double _t46 = _hc7[0]*_t17 + _hc8[0] - _t25*na + _t26*(0.4e1*_hc4[0]*_t27 - _t29*na) + _t30*(-_t31*na - _t35*na) + _t36*(0.6e1*_hc4[0]*_t37 - _t38*na - _t45*na);
  const double _t47 = _t16*_t46;
  const double _t48 = (0.4e1 / 0.3e1)*_hc0[1];
  const double _t49 = _t14/pow(_t15, 0.5e1);
  const double _t50 = _hc0[0]*_t49;
  const double _t51 = _t46*_t50;
  const double _t56 = _hc7[1]*_t17;
  const double _t57 = _hc8[1]*_t12;
  const double _t62 = _hc1[1]*_t61;
  const double _t63 = _t18*_t23;
  const double _t64 = _t62*_t63;
  const double _t65 = pow(_hc0[0], 0.7e1);
  const double _t66 = _hc0[1]*_t65;
  const double _t67 = _t61*_t66;
  const double _t68 = _t5*_t67;
  const double _t69 = _hc4[1]*_t54;
  const double _t71 = 0.4e1*_hc4[0];
  const double _t72 = _t54*_t71;
  const double _t73 = pow(_hc0[0], 0.5e1);
  const double _t74 = _hc0[1]*_t73;
  const double _t75 = _hc2[1]*_t9;
  const double _t76 = (0.1e1 / 0.12e2)*_t53*_t75;
  const double _t77 = -_hc3[1]*_t55 - _t76;
  const double _t78 = _t34*na;
  const double _t79 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t80 = _hc0[1]*_t79;
  const double _t81 = -_hc6[1]*_t55 - 0.2e1 / 0.15e2*_t41*_t5 - _t76;
  const double _t82 = _t44*na;
  const double _t83 = (0.8e1 / 0.9e1)*_t24*_t68 - _t25 + _t26*((0.2e1 / 0.3e1)*_hc0[1]*_hc5[0]*_t1*_t5*_t65*_t70 + (0.1e1 / 0.12e2)*_hc5[1]*_t1*_t18*_t5*_t70 - 0.2e1 / 0.3e1*_t27*_t69 - _t29 - _t72*_t74) + _t30*((0.8e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t10*_t5*_t58*_t59*_t73 + (0.1e1 / 0.5e1)*_hc0[1]*_t10*_t33*_t5*_t58*_t59*_t65 + (0.4e1 / 0.9e1)*_hc1[1]*_t10*_t27*_t5*_t58*_t59 - _t31 - _t35 - _t77*_t78) + _t36*(0.2e1*_hc0[1]*_hc5[0]*_t1*_t5*_t70*_t73 + (0.1e1 / 0.4e1)*_hc0[1]*_t1*_t42*_t5*_t65*_t70 + (0.1e1 / 0.3e1)*_hc5[1]*_t1*_t27*_t5*_t70 - _t37*_t69 - _t38 - _t45 - _t72*_t80 - _t81*_t82) + (0.1e1 / 0.9e1)*_t5*_t64 - _t55*_t56 - 0.1e1 / 0.12e2*_t57/pow(na, 0.7e1 / 0.6e1);
  const double _t84 = _t16*_t83;
  const double _t85 = _hc0[1]*_t51;
  const double _t91 = _t46*_t90;
  const double _t92 = ((_hc0[1]) * (_hc0[1]));
  const double _t93 = _t49*_t92;
  const double _t94 = _t36/pow(_t15, 0.6e1);
  const double _t95 = _t13*_t92;
  const double _t96 = (0.20e2 / 0.9e1)*_t95;
  const double _t97 = _t50*_t52;
  const double _t98 = _hc0[1]*_t97;
  const double _t99 = (0.8e1 / 0.3e1)*_t83;
  const double _t102 = _t4*_t56;
  const double _t104 = _hc8[2]*_t14;
  const double _t109 = _hc7[2]*_t17;
  const double _t112 = _hc1[2]*_t111;
  const double _t113 = _t112*_t63;
  const double _t114 = (0.1e1 / 0.27e2)*_t113;
  const double _t115 = (0.2e1 / 0.27e2)*_t63;
  const double _t117 = _t23*_t66;
  const double _t118 = (0.16e2 / 0.27e2)*_t117;
  const double _t119 = _t53*_t67;
  const double _t120 = _t27*_t86;
  const double _t121 = _t111*_t92;
  const double _t122 = _t120*_t121;
  const double _t123 = (0.56e2 / 0.27e2)*_t24;
  const double _t124 = (0.8e1 / 0.9e1)*_t27;
  const double _t125 = _hc4[1]*_t103;
  const double _t126 = (0.1e1 / 0.18e2)*_t18;
  const double _t128 = _hc5[1]*_t127;
  const double _t129 = _t128*_t53;
  const double _t131 = _hc4[2]*_t27;
  const double _t133 = _hc5[2]*_t132;
  const double _t134 = _t133*_t86;
  const double _t136 = _hc4[0]*_t74;
  const double _t137 = _hc0[1]*_t127;
  const double _t138 = _t137*_t65;
  const double _t139 = _t138*_t53;
  const double _t141 = _hc4[1]*_t74;
  const double _t142 = _hc5[1]*_t132;
  const double _t143 = _t142*_t66;
  const double _t144 = _hc4[0]*_t37*_t92;
  const double _t145 = _t132*_t92;
  const double _t146 = _t120*_t145;
  const double _t147 = (0.4e1 / 0.27e2)*_t112;
  const double _t148 = _t74*_t86;
  const double _t149 = _hc1[1]*_t111;
  const double _t150 = (0.16e2 / 0.9e1)*_t149;
  const double _t151 = _t37*_t92;
  const double _t152 = (0.40e2 / 0.9e1)*_hc1[0];
  const double _t153 = _t151*_t152;
  const double _t154 = (0.7e1 / 0.15e2)*_t33;
  const double _t155 = _hc3[1]*_t4;
  const double _t156 = POW_1_3(0.18e2)*_hc2[2];
  const double _t157 = (0.1e1 / 0.9e1)*_t100*_t75 + _t107*_t156;
  const double _t158 = _hc3[2]*_t108 + _t101*_t155 + _t157;
  const double _t159 = (0.4e1 / 0.3e1)*_t37;
  const double _t160 = (0.2e1 / 0.9e1)*_t27;
  const double _t161 = _hc4[2]*_t37;
  const double _t162 = _hc4[0]*_t79;
  const double _t163 = _hc0[1]*_t162;
  const double _t164 = _hc5[0]*_t137*_t73;
  const double _t165 = _hc4[1]*_t80;
  const double _t166 = _hc4[0]*_t95;
  const double _t167 = _hc5[0]*_t145;
  const double _t168 = (0.5e1 / 0.3e1)*_t37;
  const double _t169 = _t138*_t81;
  const double _t170 = _hc6[1]*_t4;
  const double _t171 = _hc6[2]*_t108 + _t101*_t170 + _t157 + (0.2e1 / 0.45e2)*_t41*_t53;
  const double _t172 = -_hc1[1]*_t116*_t118 + _t101*_t102 + (0.1e1 / 0.72e2)*_t103*_t104 + _t108*_t109 - _t114*_t86 + _t115*_t53*_t62 + (0.16e2 / 0.27e2)*_t119*_t24 - _t122*_t123 + _t26*((0.4e1 / 0.9e1)*_hc5[0]*_t139 - 0.7e1 / 0.9e1*_hc5[0]*_t146 + _t124*_t125 + _t126*_t129 + (0.1e1 / 0.9e1)*_t130*_t131 + (0.10e2 / 0.3e1)*_t130*_t144 - 0.1e1 / 0.72e2*_t134*_t18 + _t135*_t136 + _t140*_t141 - _t143*_t87) + _t30*((0.16e2 / 0.9e1)*_hc0[1]*_hc1[0]*_t10*_t53*_t58*_t59*_t73 + (0.2e1 / 0.15e2)*_hc0[1]*_t10*_t33*_t53*_t58*_t59*_t65 + (0.2e1 / 0.5e1)*_hc0[1]*_t10*_t5*_t58*_t59*_t65*_t77 + (0.8e1 / 0.27e2)*_hc1[1]*_t10*_t27*_t53*_t58*_t59 - _t116*_t153 - _t120*_t147 - _t122*_t154 - _t148*_t150 - _t158*_t78 - 0.3e1 / 0.10e2*_t22*_t77) + _t36*(_t125*_t159 + _t129*_t160 + (0.1e1 / 0.6e1)*_t130*_t161 + 0.2e1*_t130*_t166 - 0.1e1 / 0.18e2*_t134*_t27 + _t135*_t163 + (0.1e1 / 0.6e1)*_t139*_t42 + _t140*_t165 - 0.2e1 / 0.3e1*_t142*_t148 - 0.7e1 / 0.24e2*_t146*_t42 + (0.4e1 / 0.3e1)*_t164*_t53 - _t167*_t168*_t86 + _t169*_t6 - _t171*_t82 - 0.3e1 / 0.8e1*_t43*_t81) + (0.7e1 / 0.72e2)*_t57/pow(na, 0.13e2 / 0.6e1);
  const double _t173 = _t16*_t172;
  const double _t177 = _t176*_t46;
  const double _t178 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t179 = _hc0[0]*_t178;
  const double _t180 = _t179*_t94;
  const double _t181 = _t177*_t180;
  const double _t182 = _t46*_t93;
  const double _t184 = _t178*_t79;
  const double _t185 = _t26/pow(_t15, 0.7e1);
  const double _t186 = _t184*_t185;
  const double _t187 = _t46*_t94;
  const double _t188 = _hc0[1]*_t50;
  const double _t189 = _t83*_t93;
  const double _t191 = _t94*_t95;
  const double _t192 = _t191*_t83;
  const double _t196 = _hc7[3]*_t17;
  const double _t198 = sqrt(0.3e1)*_hc8[3]*_t197*_t30;
  const double _t206 = _hc1[3]*_t205;
  const double _t207 = _t174*_t206;
  const double _t209 = _hc1[2]*_t205;
  const double _t210 = _t209*_t66;
  const double _t211 = _t174*_t73;
  const double _t212 = _t178*_t211;
  const double _t213 = _hc1[1]*_t205;
  const double _t214 = _t213*_t92;
  const double _t215 = _t100*_t67;
  const double _t216 = _t105*_t27;
  const double _t217 = _t121*_t216;
  const double _t218 = _hc4[3]*_t176;
  const double _t219 = _t193*_t27;
  const double _t220 = _t193*_t73;
  const double _t221 = _hc0[1]*_hc4[2];
  const double _t222 = 0.2e1*_t221;
  const double _t223 = _hc4[1]*_t27;
  const double _t224 = _t128*_t18;
  const double _t227 = _t178*_t226;
  const double _t228 = _t193*_t37;
  const double _t229 = _t176*_t92;
  const double _t231 = _hc5[0]*_t138;
  const double _t233 = (0.80e2 / 0.9e1)*_t184;
  const double _t234 = _hc1[0]*_t205;
  const double _t235 = _t205*_t33;
  const double _t236 = _hc2[3]*_t176;
  const double _t237 = _t156*_t88;
  const double _t238 = _t194*_t236 + (0.7e1 / 0.27e2)*_t199*_t75 + _t203*_t237;
  const double _t239 = -_hc3[2]*_t204 - _hc3[3]*_t195 - _t155*_t200 - _t238;
  const double _t240 = _hc4[1]*_t37;
  const double _t241 = _t128*_t27;
  const double _t242 = _hc4[1]*_t95;
  const double _t243 = _t138*_t42;
  const double _t244 = -_hc6[2]*_t204 - _hc6[3]*_t195 - 0.8e1 / 0.135e3*_t100*_t41 - _t170*_t200 - _t238;
  const double _t245 = -0.8e1 / 0.81e2*_t100*_t64 - _t102*_t200 - 0.7e1 / 0.144e3*_t104*_t201 + _t105*_t114 + _t105*_t118*_t149 - _t109*_t204 + _t123*_t217 - _t195*_t196 - 0.1e1 / 0.432e3*_t198/pow(na, 0.7e1 / 0.2e1) + (0.56e2 / 0.9e1)*_t205*_t212*_t24 + (0.1e1 / 0.54e2)*_t207*_t63 + (0.4e1 / 0.9e1)*_t208*_t210 + (0.28e2 / 0.9e1)*_t208*_t214*_t27 - 0.64e2 / 0.81e2*_t215*_t24 + _t26*((0.2e1 / 0.9e1)*_hc0[1]*_hc5[1]*_t105*_t2*_t65*_t89 + (0.1e1 / 0.3e1)*_hc0[1]*_hc5[2]*_t174*_t65 - 0.10e2*_hc4[1]*_t228*_t229 + (0.7e1 / 0.9e1)*_hc5[0]*_t105*_t2*_t27*_t89*_t92 + (0.14e2 / 0.3e1)*_hc5[0]*_t174*_t178*_t73 + (0.7e1 / 0.3e1)*_hc5[1]*_t174*_t27*_t92 + (0.1e1 / 0.72e2)*_hc5[2]*_t105*_t18*_t2*_t89 + (0.1e1 / 0.72e2)*_hc5[3]*_t174*_t18 - 0.2e1 / 0.27e2*_t100*_t224 - 0.16e2 / 0.27e2*_t100*_t231 - 0.4e1 / 0.9e1*_t131*_t225 - _t136*_t230 - _t141*_t232 - 0.40e2 / 0.3e1*_t144*_t225 - 0.40e2 / 0.3e1*_t162*_t227 - _t176*_t220*_t222 - 0.56e2 / 0.27e2*_t201*_t223 - 0.1e1 / 0.9e1*_t218*_t219) + _t30*(-0.64e2 / 0.27e2*_hc1[0]*_t100*_t61*_t74 - 0.32e2 / 0.81e2*_t100*_t27*_t62 - 0.8e1 / 0.45e2*_t100*_t33*_t67 + _t105*_t111*_t153 + _t105*_t150*_t74 + (0.2e1 / 0.5e1)*_t119*_t77 - 0.7e1 / 0.5e1*_t122*_t77 + _t147*_t216 + _t151*_t175*_t213 + _t154*_t217 - 0.9e1 / 0.20e2*_t158*_t22 + (0.3e1 / 0.5e1)*_t158*_t68 + _t174*_t233*_t234 + (0.2e1 / 0.27e2)*_t207*_t27 + _t209*_t211*_t48 + (0.7e1 / 0.5e1)*_t212*_t235 - _t239*_t78) + _t36*(-_hc0[0]*_t227*_t71 + (0.2e1 / 0.3e1)*_hc0[1]*_hc5[1]*_t105*_t2*_t73*_t89 + _hc0[1]*_hc5[2]*_t174*_t73 + (0.3e1 / 0.4e1)*_hc0[1]*_t1*_t171*_t5*_t65*_t70 + (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t53*_t65*_t70*_t81 + (0.5e1 / 0.3e1)*_hc5[0]*_t105*_t2*_t37*_t89*_t92 + (0.20e2 / 0.3e1)*_hc5[0]*_t174*_t178*_t79 + 0.5e1*_hc5[1]*_t174*_t37*_t92 + (0.1e1 / 0.18e2)*_hc5[2]*_t105*_t2*_t27*_t89 + (0.1e1 / 0.18e2)*_hc5[3]*_t174*_t27 - 0.16e2 / 0.9e1*_t100*_t164 - 0.8e1 / 0.27e2*_t100*_t241 - _t101*_t243 + (0.7e1 / 0.24e2)*_t105*_t2*_t27*_t42*_t89*_t92 - 0.7e1 / 0.8e1*_t146*_t81 - 0.2e1 / 0.3e1*_t161*_t225 - _t163*_t230 - _t165*_t232 - 0.8e1*_t166*_t225 - 0.9e1 / 0.16e2*_t171*_t43 + (0.7e1 / 0.4e1)*_t174*_t178*_t42*_t73 - 0.28e2 / 0.9e1*_t201*_t240 - 0.1e1 / 0.6e1*_t218*_t228 - _t222*_t226*_t79 - 0.6e1*_t226*_t242 - _t244*_t82) - 0.91e2 / 0.432e3*_t57/pow(na, 0.19e2 / 0.6e1);
  const double _t246 = _t16*_t245;
  const double _t250 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t251 = _t1*_t248*_t249*_t250;
  const double _t252 = _t185*_t46;
  const double _t253 = _t176*_t83;
  const double _t254 = (0.16e2 / 0.3e1)*_hc0[1];
  const double _t255 = _t172*_t190;
  const double _t268 = _t178*_t220;
  const double _t270 = _hc1[4]*_t269;
  const double _t271 = _hc1[3]*_t269;
  const double _t272 = _t202*_t27;
  const double _t273 = _t121*_t272;
  const double _t274 = _t250*_t269;
  const double _t275 = _t274*_t37;
  const double _t276 = _t178*_t73;
  const double _t277 = _hc1[1]*_t269;
  const double _t278 = _hc1[2]*_t269;
  const double _t279 = _hc5[3]*_t193;
  const double _t280 = _hc0[1]*_hc5[2];
  const double _t281 = _t218*_t256;
  const double _t282 = _hc5[0]*_t178;
  const double _t283 = _hc5[1]*_t92;
  const double _t285 = 0.16e2*_t221*_t284;
  const double _t287 = _hc4[4]*_t286;
  const double _t288 = _hc5[4]*_t263;
  const double _t289 = _t133*_t202;
  const double _t290 = _t178*_t284;
  const double _t291 = (0.4e1 / 0.9e1)*_hc4[3]*_t286;
  const double _t293 = _hc5[3]*_t263;
  const double _t295 = _hc4[0]*_t250*_t286;
  const double _t296 = _hc4[1]*_t286;
  const double _t297 = _t250*_t263;
  const double _t298 = _t297*_t37;
  const double _t299 = _hc5[1]*_t263;
  const double _t300 = _hc5[2]*_t263*_t92;
  const double _t301 = _t202*_t74;
  const double _t302 = _hc2[4]*_t260*_t8 + _t236*_t257 + _t237*_t265 + (0.70e2 / 0.81e2)*_t249*_t75;

  const double zk = _t47;
  const double dF_dna = _t47 + _t48*_t51*_t52 + _t84*na;
  const double d2F_dna2 = _t173*na + (0.8e1 / 0.9e1)*_t54*_t85 + 0.2e1*_t84 + _t86*_t91*_t94*_t96 - _t87*_t91*_t93 + _t98*_t99;
  const double d3F_dna3 = -0.32e2 / 0.27e2*_t103*_t85 + (0.2e1 / 0.9e1)*_t130*_t182 - _t130*_t187*_t96 + 0.4e1*_t172*_t98 + 0.3e1*_t173 - _t175*_t181 + _t177*_t183*_t186 + _t188*_t54*_t99 - 0.2e1 / 0.3e1*_t189*_t190 + (0.20e2 / 0.3e1)*_t190*_t192 + _t246*na;
  const double d4F_dna4 = -0.128e3 / 0.27e2*_t103*_t188*_t83 - 0.80e2 / 0.3e1*_t13*_t251*_t252 + (0.8e1 / 0.9e1)*_t130*_t189 - 0.80e2 / 0.9e1*_t130*_t192 + _t16*na*(_hc7[4]*_t17*_t261 + (0.1e1 / 0.5184e4)*_hc8[4]*_t267*_t36 + _t102*_t262 + (0.511e3 / 0.2592e4)*_t104*_t263 + _t109*_t266 - 0.16e2 / 0.243e3*_t113*_t202 - _t115*_t193*_t206 - 0.256e3 / 0.243e3*_t117*_t149*_t202 - 0.8e1 / 0.81e2*_t117*_t271 - 0.16e2 / 0.9e1*_t193*_t210*_t23 + _t196*_t258 + (0.7e1 / 0.432e3)*_t198/pow(na, 0.9e1 / 0.2e1) + (0.448e3 / 0.243e3)*_t199*_t24*_t67 + (0.56e2 / 0.243e3)*_t199*_t64 - 0.224e3 / 0.9e1*_t205*_t24*_t268 - 0.112e3 / 0.9e1*_t214*_t219*_t23 - 0.28e2 / 0.27e2*_t23*_t27*_t278*_t92 - 0.112e3 / 0.27e2*_t23*_t276*_t277 - 0.896e3 / 0.243e3*_t24*_t273 - 0.140e3 / 0.27e2*_t24*_t275 + _t26*(-0.35e2 / 0.9e1*_hc5[0]*_t298 + _t124*_t281 - _t126*_t279 + (0.20e2 / 0.3e1)*_t13*_t295 + (0.160e3 / 0.81e2)*_t131*_t267 + _t136*_t292 + _t141*_t294 - 0.32e2 / 0.81e2*_t143*_t202 + (0.1600e4 / 0.27e2)*_t144*_t267 + (0.10e2 / 0.3e1)*_t161*_t286*_t92 + (0.320e3 / 0.3e1)*_t162*_t290 - 0.112e3 / 0.81e2*_t167*_t272 - 0.1e1 / 0.432e3*_t18*_t288 - 0.2e1 / 0.81e2*_t18*_t289 - 0.4e1 / 0.3e1*_t193*_t280*_t65 + (0.14e2 / 0.81e2)*_t199*_t224 + (0.112e3 / 0.81e2)*_t199*_t231 - 0.28e2 / 0.3e1*_t219*_t283 - 0.56e2 / 0.3e1*_t220*_t282 + (0.560e3 / 0.81e2)*_t223*_t263 + 0.80e2*_t229*_t240*_t256 + _t233*_t296 + (0.1e1 / 0.54e2)*_t27*_t287 - 0.7e1 / 0.9e1*_t27*_t300 - 0.28e2 / 0.9e1*_t276*_t299 + _t285*_t73 + _t291*_t74 - 0.2e1 / 0.27e2*_t293*_t66) - 0.1e1 / 0.324e3*_t270*_t63 + _t30*((0.448e3 / 0.81e2)*_hc0[1]*_hc1[0]*_t10*_t199*_t58*_t59*_t73 + (0.4e1 / 0.5e1)*_hc0[1]*_t10*_t158*_t53*_t58*_t59*_t65 + (0.56e2 / 0.135e3)*_hc0[1]*_t10*_t199*_t33*_t58*_t59*_t65 + (0.4e1 / 0.5e1)*_hc0[1]*_t10*_t239*_t5*_t58*_t59*_t65 - 0.640e3 / 0.81e2*_hc1[0]*_t111*_t151*_t202 + (0.224e3 / 0.243e3)*_hc1[1]*_t10*_t199*_t27*_t58*_t59 + (0.28e2 / 0.15e2)*_t105*_t11*_t110*_t27*_t39*_t77*_t92 - 0.64e2 / 0.243e3*_t112*_t272 - 0.14e2 / 0.5e1*_t122*_t158 - _t13*_t152*_t274 - 0.256e3 / 0.81e2*_t149*_t301 - 0.20e2 / 0.9e1*_t151*_t278 + (0.28e2 / 0.5e1)*_t174*_t178*_t19*_t197*_t73*_t77 - 0.320e3 / 0.9e1*_t184*_t193*_t234 - 0.160e3 / 0.27e2*_t184*_t277 - 0.8e1 / 0.27e2*_t206*_t219 - _t209*_t220*_t254 - 0.80e2 / 0.3e1*_t214*_t228 - 0.32e2 / 0.45e2*_t215*_t77 - 0.3e1 / 0.5e1*_t22*_t239 - 0.28e2 / 0.5e1*_t235*_t268 - 0.1e1 / 0.81e2*_t27*_t270 - 0.8e1 / 0.27e2*_t271*_t74 - 0.112e3 / 0.135e3*_t273*_t33 - 0.7e1 / 0.6e1*_t275*_t33 - _t78*(_hc3[2]*_t266 + _hc3[3]*_t258 + _hc3[4]*_t261 + _t155*_t262 + _t302)) + _t36*(0.32e2*_hc0[0]*_hc4[0]*_t290 + 0.2e1*_hc4[2]*_t286*_t95 - 0.10e2 / 0.3e1*_hc5[0]*_t13*_t297 - 0.8e1 / 0.9e1*_t100*_t169 + _t138*_t244*_t5 + _t139*_t171 - 0.32e2 / 0.27e2*_t142*_t301 + (0.7e1 / 0.6e1)*_t145*_t216*_t81 - 0.14e2 / 0.27e2*_t145*_t272*_t42 - 0.7e1 / 0.4e1*_t146*_t171 + _t159*_t281 - _t160*_t279 + (0.80e2 / 0.27e2)*_t161*_t267 + _t163*_t292 + (0.112e3 / 0.27e2)*_t164*_t199 + _t165*_t294 + (0.320e3 / 0.9e1)*_t166*_t267 - 0.80e2 / 0.27e2*_t167*_t202*_t37 - _t168*_t300 + (0.8e1 / 0.3e1)*_t179*_t296 - 0.40e2 / 0.9e1*_t184*_t299 + (0.56e2 / 0.81e2)*_t199*_t241 + _t200*_t243 + 0.7e1*_t212*_t81 - 0.4e1*_t220*_t280 - 0.20e2*_t228*_t283 + (0.280e3 / 0.27e2)*_t240*_t263 + 0.48e2*_t242*_t284 - 0.3e1 / 0.4e1*_t244*_t43 - _t247*_t282*_t79 - 0.7e1*_t268*_t42 - 0.1e1 / 0.108e3*_t27*_t288 - 0.8e1 / 0.81e2*_t27*_t289 + _t285*_t79 + (0.1e1 / 0.36e2)*_t287*_t37 + _t291*_t80 - 0.2e1 / 0.9e1*_t293*_t74 + (0.2e1 / 0.3e1)*_t295 - 0.35e2 / 0.24e2*_t298*_t42 - _t82*(_hc6[2]*_t266 + _hc6[3]*_t258 + _hc6[4]*_t261 + _t170*_t262 + (0.56e2 / 0.405e3)*_t199*_t41 + _t302)) + (0.1729e4 / 0.2592e4)*_t57/pow(na, 0.25e2 / 0.6e1)) + _t172*_t254*_t50*_t54 + (0.320e3 / 0.3e1)*_t174*_t186*_t253 - _t180*_t183*_t253 + _t181*_t247 - 0.32e2 / 0.81e2*_t182*_t225 + (0.320e3 / 0.81e2)*_t187*_t225*_t95 + (0.10e2 / 0.9e1)*_t187*_t251 + (0.40e2 / 0.3e1)*_t191*_t255 + (0.224e3 / 0.81e2)*_t201*_t85 - 0.320e3 / 0.3e1*_t227*_t252*_t79 + _t245*_t254*_t97 + 0.4e1*_t246 - 0.4e1 / 0.3e1*_t255*_t93 + (0.560e3 / 0.9e1)*_t17*_t251*_t37*_t46/pow(_t15, 0.8e1);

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t7 = na*nb;
  const double _t8 = _t4*_t7;
  const double _t9 = M_SQRT2*sqrt(M_PI);
  const double _t14 = 0.4e1/(_t1 * _t1);
  const double _t15 = _t14*_t7;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = ((p->zeta_threshold) * (p->zeta_threshold));
  double _hc0[5];
  pmgb_b0(p, _t3, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t2/POW_1_3(na), _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t2/POW_1_3(nb), _hc2);
  double _hc3[5];
  pmgb_D3(p, _t3, _hc3);
  double _hc4[5];
  pmgb_g0(p, _t3, _hc4);
  double _hc5[15];
  f_pw(p, _t3, _t5, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t3, _hc6);
  double _hc7[15];
  pmgb_phi(p, 0.8e1, _t5, _hc7);
  double _hc8[15];
  pmgb_gc0(p, _t3, _t5, _hc8);
  double _hc9[15];
  pmgb_a5(p, _t3, _t5, _hc9);
  double _hc10[15];
  pmgb_phi(p, 0.2e1, _t5, _hc10);
  double _hc11[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_hc10[0]*pow(_t1, 0.1e1 / 0.6e1)), _hc11);
  const double _t6 = pow(_hc0[0], 0.8e1);
  const double _t10 = _hc4[0]*_t9;
  const double _t11 = pow(_hc0[0], 0.6e1);
  const double _t12 = M_PI*_hc8[0];
  const double _t13 = _t11*_t8;
  const double _t18 = (0.1e1 / 0.4e1)*_hc1[0]*my_piecewise3(_t4*(-_t16 + 0.2e1*na) <= 0, _t17, _t14*(na * na)) + (0.1e1 / 0.4e1)*_hc2[0]*my_piecewise3(_t4*(-_t16 + 0.2e1*nb) <= 0, _t17, _t14*(nb * nb));
  const double _t19 = _t1*_t6;

  const double zk = (((_hc10[0]) * (_hc10[0]) * (_hc10[0]))*_hc11[0] + _hc9[0]*pow(p->cam_omega, 0.8e1) - 0.8e1 / 0.3e1*_t10*_t6*_t8*pow(p->cam_omega, 0.5e1) + pow(p->cam_omega, 0.6e1)*(0.4e1*_hc5[0]*_t11 - 0.2e1*_t12*_t4*_t6*na*nb) + ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.6e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc5[0] - 0.8e1*_t12*_t13 - 0.3e1 / 0.16e2*M_PI*_t19*(_hc6[0]*_t15 - 0.1e1 / 0.5e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc7[0]*(POW_1_3(_t1) * POW_1_3(_t1)) + _t18)) + ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.32e2 / 0.3e1*_t10*_t13 - 0.3e1 / 0.20e2*_t19*_t9*(_hc3[0]*_t15 + _t18)))/((((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (((_hc0[0]) * (_hc0[0]))*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t15 = (0.1e1 / 0.2e1)/pow(_t1, 0.1e1 / 0.6e1);
  const double _t16 = ((p->cam_omega) * (p->cam_omega));
  const double _t20 = pow(p->cam_omega, 0.8e1);
  const double _t21 = na*nb;
  const double _t23 = pow(p->cam_omega, 0.5e1);
  const double _t25 = M_SQRT2*sqrt(M_PI);
  const double _t29 = pow(p->cam_omega, 0.6e1);
  const double _t33 = 0.2e1*na;
  const double _t36 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t37 = (0.32e2 / 0.3e1)*_t25;
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = 0.4e1*_t40;
  const double _t42 = _t41*nb;
  const double _t44 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t45 = _t8*(-_t44 + 0.2e1*na) <= 0;
  const double _t46 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t47 = (na * na);
  const double _t48 = my_piecewise3(_t45, _t46, _t41*_t47);
  const double _t50 = _t8*(-_t44 + 0.2e1*nb) <= 0;
  const double _t51 = (nb * nb);
  const double _t52 = my_piecewise3(_t50, _t46, _t41*_t51);
  const double _t58 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t62 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t63 = (M_PI * M_CBRTPI);
  const double _t65 = (0.1e1 / 0.5e1)*(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t71 = 0.8e1/(_t1 * _t1 * _t1);
  const double _t72 = _t47*_t71;
  const double _t73 = my_piecewise3(_t45, 0, 0.8e1*_t40*na - _t72);
  const double _t74 = _t51*_t71;
  const double _t75 = my_piecewise3(_t50, 0, -_t74);
  const double _t76 = (0.1e1 / 0.24e2)*_t4;
  const double _t78 = _t21*_t71;
  const double _t79 = (0.2e1 / 0.3e1)*_t21*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t84 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t12;
  const double _t87 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t88 = _t84*_t87;
  const double _t94 = _t4/(_t1 * POW_1_3(_t1));
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t97 = _t40*_t7;
  const double _t98 = _t8 - _t97;
  const double _t107 = (M_CBRTPI * M_CBRTPI);
  const double _t124 = my_piecewise3(_t45, 0, -_t72);
  const double _t125 = my_piecewise3(_t50, 0, 0.8e1*_t40*nb - _t74);
  const double _t127 = -_t8 - _t97;
  double _hc0[5];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t5/POW_1_3(na), _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t5/POW_1_3(nb), _hc2);
  double _hc3[5];
  pmgb_D3(p, _t6, _hc3);
  double _hc4[5];
  pmgb_g0(p, _t6, _hc4);
  double _hc5[15];
  f_pw(p, _t6, _t9, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t6, _hc6);
  double _hc7[15];
  pmgb_phi(p, 0.8e1, _t9, _hc7);
  double _hc8[15];
  pmgb_gc0(p, _t6, _t9, _hc8);
  double _hc9[15];
  pmgb_a5(p, _t6, _t9, _hc9);
  double _hc10[15];
  pmgb_phi(p, 0.2e1, _t9, _hc10);
  const double _t14 = _t10*_t11*_t13*p->cam_omega/_hc10[0];
  const double _t17 = ((_hc0[0]) * (_hc0[0]))*_t16 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t19 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t22 = _hc4[0]*_t8;
  const double _t24 = pow(_hc0[0], 0.8e1);
  const double _t26 = _t24*_t25;
  const double _t27 = (0.8e1 / 0.3e1)*_t23*_t26;
  const double _t28 = _t22*_t27;
  const double _t30 = pow(_hc0[0], 0.6e1);
  const double _t31 = _hc8[0]*_t8;
  const double _t32 = _t31*nb;
  const double _t34 = M_PI*_t24;
  const double _t35 = _t33*_t34;
  const double _t38 = _t22*_t37;
  const double _t39 = _t30*_t38;
  const double _t43 = _hc3[0]*_t42;
  const double _t49 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t53 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t54 = _t48*_t49 + _t52*_t53;
  const double _t55 = _t43*na + _t54;
  const double _t56 = (0.3e1 / 0.20e2)*_t26;
  const double _t57 = _t55*_t56;
  const double _t59 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t60 = 0.8e1*M_PI*_t30;
  const double _t61 = _t31*_t60;
  const double _t64 = _hc7[0]*_t62*_t63;
  const double _t66 = _hc6[0]*_t42*na + _t54 - _t64*_t65;
  const double _t67 = (0.3e1 / 0.16e2)*_t34;
  const double _t68 = _t66*_t67;
  const double _t77 = _hc1[1]*_t48*_t76/(na * POW_1_3(na));
  const double _t80 = -_hc3[0]*_t78 - _hc3[1]*_t79;
  const double _t81 = _t1*_t56;
  const double _t82 = pow(_hc0[0], 0.7e1);
  const double _t83 = _hc0[1]*_t2;
  const double _t85 = _t21*_t30;
  const double _t86 = _hc4[0]*_t40;
  const double _t89 = _hc4[1]*_t88;
  const double _t90 = pow(_hc0[0], 0.5e1);
  const double _t91 = _hc0[1]*_t21;
  const double _t92 = _hc4[0]*_t88;
  const double _t93 = _t37*_t85*_t86 + (0.1e1 / 0.5e1)*_t55*_t82*_t83*_t84 - _t57 + (0.16e2 / 0.9e1)*_t85*_t89 + (0.32e2 / 0.3e1)*_t90*_t91*_t92;
  const double _t96 = -_hc5[5]*_t95;
  const double _t99 = _hc5[1]*_t98 + _t96;
  const double _t100 = _hc7[1]*_t62*_t63*_t65;
  const double _t101 = _hc6[0]*_t78 + _hc6[1]*_t79 + (0.2e1 / 0.15e2)*_t2*_t64;
  const double _t102 = _t1*_t67;
  const double _t103 = -_hc8[5]*_t95;
  const double _t104 = _t8*(_hc8[1]*_t98 + _t103);
  const double _t105 = _t21*_t60;
  const double _t106 = 0.4e1*_hc0[1]*_hc5[0]*_t94;
  const double _t108 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t106 - 0.8e1*_hc0[1]*_hc8[0]*_t107*_t3*_t87*_t90*na*nb - 0.1e1 / 0.4e1*_hc0[1]*_t107*_t2*_t3*_t66*_t82 - 0.8e1*M_PI*_hc8[0]*_t30*_t40*na*nb + _t68;
  const double _t109 = 0.4e1*_t30;
  const double _t110 = _t31*_t34;
  const double _t111 = _t35*nb;
  const double _t112 = _t82*_t91;
  const double _t113 = (0.8e1 / 0.3e1)*_hc8[0]*_t107*_t112*_t3*_t87 + _hc8[0]*_t111*_t40 - _t106*_t90;
  const double _t114 = -_hc9[5]*_t95;
  const double _t115 = (0.1e1 / 0.12e2)*_t14/pow(_t1, 0.7e1 / 0.6e1);
  const double _t116 = _hc10[1]*_t98;
  const double _t117 = ((_hc10[0]) * (_hc10[0]));
  const double _t118 = _t10*_t11*_t13*_t15*p->cam_omega/_t117;
  const double _t121 = (0.32e2 / 0.9e1)*_t112*_t23*_t92 + (0.4e1 / 0.9e1)*_t21*_t23*_t24*_t89 + _t21*_t27*_t86;
  const double _t122 = _t1*_t18;
  const double _t126 = _hc2[1]*_t52*_t76/(nb * POW_1_3(nb));
  const double _t128 = _hc5[1]*_t127 + _t96;
  const double _t129 = _t8*(_hc8[1]*_t127 + _t103);
  const double _t130 = _hc10[1]*_t127;
  double _hc11[5];
  pmgb_Q(p, _t14*_t15, _hc11);
  const double _t69 = _hc11[0]*_t19 + _hc9[0]*_t20 - _t21*_t28 + _t29*(0.4e1*_hc5[0]*_t30 - _t32*_t35) + _t36*(-_t1*_t57 - _t21*_t39) + _t58*(0.6e1*_hc5[0]*_t59 - _t1*_t68 - _t21*_t61);
  const double _t70 = _t18*_t69;
  const double _t119 = _hc11[1]*_t19;
  const double _t120 = 0.3e1*_hc11[0]*_t117;
  const double _t123 = (0.4e1 / 0.3e1)*_hc0[0]*_t16*_t4*_t69*_t83/pow(_t17, 0.5e1) + _t70;

  const double zk = _t70;
  const double dF_dna = _t122*(_t116*_t120 + _t119*(-_t115 - _t116*_t118) + _t121 + _t20*(_hc9[1]*_t98 + _t114) - _t28*nb + _t29*(-_t104*_t111 + _t109*_t99 - 0.2e1*_t110*nb + _t113) + _t36*(-_t30*_t38*nb - _t81*(_t43 + _t49*_t73 + _t53*_t75 - _t77 + _t80) + _t93) + _t58*(-_t102*((0.1e1 / 0.4e1)*_hc1[0]*_t73 + (0.1e1 / 0.4e1)*_hc2[0]*_t75 + 0.4e1*_hc6[0]*_t40*nb - _t100*_t98 - _t101 - _t77) - _t104*_t105 - _t108 - _t32*_t60 + 0.6e1*_t59*_t99)) + _t123;
  const double dF_dnb = _t122*(_t119*(-_t115 - _t118*_t130) + _t120*_t130 + _t121 + _t20*(_hc9[1]*_t127 + _t114) - _t28*na + _t29*(_t109*_t128 - _t110*_t33 - _t111*_t129 + _t113) + _t36*(-_t39*na - _t81*(_hc3[0]*_t41*na + _t124*_t49 + _t125*_t53 - _t126 + _t80) + _t93) + _t58*(-_t102*((0.1e1 / 0.4e1)*_hc1[0]*_t124 + (0.1e1 / 0.4e1)*_hc2[0]*_t125 + 0.4e1*_hc6[0]*_t40*na - _t100*_t127 - _t101 - _t126) - _t105*_t129 - _t108 + 0.6e1*_t128*_t59 - _t61*na)) + _t123;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t13*p->cam_omega;
  const double _t16 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t19 = ((p->cam_omega) * (p->cam_omega));
  const double _t23 = pow(p->cam_omega, 0.8e1);
  const double _t24 = na*nb;
  const double _t26 = pow(p->cam_omega, 0.5e1);
  const double _t28 = M_SQRT2;
  const double _t29 = sqrt(M_PI);
  const double _t30 = _t28*_t29;
  const double _t35 = pow(p->cam_omega, 0.6e1);
  const double _t37 = 0.2e1*na;
  const double _t42 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t46 = (0.1e1 / (_t1 * _t1));
  const double _t47 = 0.4e1*_t46;
  const double _t50 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t51 = _t10*(-_t50 + 0.2e1*na) <= 0;
  const double _t52 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t53 = (na * na);
  const double _t54 = my_piecewise3(_t51, _t52, _t47*_t53);
  const double _t56 = _t10*(-_t50 + 0.2e1*nb) <= 0;
  const double _t57 = (nb * nb);
  const double _t58 = my_piecewise3(_t56, _t52, _t47*_t57);
  const double _t64 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t69 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t71 = (M_PI * M_CBRTPI);
  const double _t72 = (0.1e1 / 0.5e1)*_t71;
  const double _t73 = (POW_1_3(_t1) * POW_1_3(_t1))*_t72;
  const double _t79 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t80 = 0.8e1*_t79;
  const double _t81 = _t53*_t80;
  const double _t82 = my_piecewise3(_t51, 0, 0.8e1*_t46*na - _t81);
  const double _t83 = _t57*_t80;
  const double _t84 = my_piecewise3(_t56, 0, -_t83);
  const double _t85 = (0.1e1 / 0.24e2)*_t6;
  const double _t91 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t92 = _t6*_t91;
  const double _t101 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t102 = M_CBRT3;
  const double _t103 = _t101*_t102*_t12;
  const double _t108 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t109 = _t108*_t24;
  const double _t115 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t116 = (0.1e1 / 0.6e1)*_t115;
  const double _t118 = _t46*_t9;
  const double _t119 = _t10 - _t118;
  const double _t126 = (0.2e1 / 0.15e2)*_t2;
  const double _t132 = _t116*_t6;
  const double _t141 = (M_CBRTPI * M_CBRTPI);
  const double _t144 = 0.2e1*nb;
  const double _t150 = _t141*_t3;
  const double _t157 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t158 = (0.1e1 / 0.12e2)*_t157;
  const double _t171 = (0.32e2 / 0.9e1)*_t24;
  const double _t182 = my_piecewise3(_t51, 0, -_t81);
  const double _t183 = my_piecewise3(_t56, 0, 0.8e1*_t46*nb - _t83);
  const double _t189 = -_t10 - _t118;
  const double _t201 = _t79*nb;
  const double _t202 = 0.16e2*_t201;
  const double _t203 = (0.4e1 / 0.3e1)*nb;
  const double _t204 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t205 = 0.24e2*_t204;
  const double _t206 = _t205*_t24;
  const double _t207 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t208 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t209 = (0.1e1 / (_t141));
  const double _t210 = _t208*_t209;
  const double _t211 = (0.1e1 / 0.9e1)*_t207*_t210*_t24;
  const double _t212 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t213 = _t171*_t212*_t6;
  const double _t215 = 0.8e1*_t46;
  const double _t216 = _t79*na;
  const double _t217 = _t205*_t53;
  const double _t218 = _t205*_t57;
  const double _t219 = (0.1e1 / 0.12e2)*_t6;
  const double _t220 = (0.1e1 / 0.18e2)*_t6;
  const double _t221 = (0.1e1 / 0.144e3)*_t210;
  const double _t225 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t228 = pow(0.2e1, 0.1e1 / 0.6e1)*_t13*_t69;
  const double _t231 = _t24/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t234 = _t24*_t91;
  const double _t241 = (0.2e1 / 0.9e1)*_t108;
  const double _t243 = 0.2e1*_t46;
  const double _t244 = _t79*_t9;
  const double _t245 = 0.2e1*_t244;
  const double _t246 = -_t243 + _t245;
  const double _t251 = (_t119 * _t119);
  const double _t255 = (0.4e1 / 0.15e2)*_t2;
  const double _t259 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t260 = _t210*_t259;
  const double _t261 = _t241*_t6;
  const double _t266 = 0.16e2*_t216;
  const double _t269 = _t208*_t4;
  const double _t279 = (0.16e2 / 0.3e1)*_t108;
  const double _t291 = (0.1e1 / 0.6e1)*_t157;
  const double _t304 = _t108*nb;
  const double _t315 = my_piecewise3(_t51, 0, _t217 - _t266);
  const double _t316 = my_piecewise3(_t56, 0, -_t202 + _t218);
  const double _t319 = _t215*na;
  const double _t321 = _t108*na;
  const double _t328 = _t119*_t189;
  const double _t352 = (0.4e1 / 0.3e1)*na;
  const double _t354 = _t243 + _t245;
  const double _t356 = (_t189 * _t189);
  double _hc0[5];
  pmgb_b0(p, _t8, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t7/POW_1_3(na), _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t7/POW_1_3(nb), _hc2);
  double _hc3[5];
  pmgb_D3(p, _t8, _hc3);
  double _hc4[5];
  pmgb_g0(p, _t8, _hc4);
  double _hc5[15];
  f_pw(p, _t8, _t11, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t8, _hc6);
  double _hc7[15];
  pmgb_phi(p, 0.8e1, _t11, _hc7);
  double _hc8[15];
  pmgb_gc0(p, _t8, _t11, _hc8);
  double _hc9[15];
  pmgb_a5(p, _t8, _t11, _hc9);
  double _hc10[15];
  pmgb_phi(p, 0.2e1, _t11, _hc10);
  const double _t15 = _t14/_hc10[0];
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = _t18*_t19 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t22 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t25 = _hc4[0]*_t10;
  const double _t27 = pow(_hc0[0], 0.8e1);
  const double _t31 = _t27*_t30;
  const double _t32 = _t26*_t31;
  const double _t33 = (0.8e1 / 0.3e1)*_t32;
  const double _t34 = _t25*_t33;
  const double _t36 = pow(_hc0[0], 0.6e1);
  const double _t38 = M_PI*_t27;
  const double _t39 = _hc8[0]*_t10;
  const double _t40 = _t38*_t39;
  const double _t41 = _t37*_t40;
  const double _t43 = _t30*_t36;
  const double _t44 = (0.32e2 / 0.3e1)*_t43;
  const double _t45 = _t25*_t44;
  const double _t48 = _hc3[0]*_t47;
  const double _t49 = _t48*nb;
  const double _t55 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t59 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t60 = _t54*_t55 + _t58*_t59;
  const double _t61 = _t49*na + _t60;
  const double _t62 = (0.3e1 / 0.20e2)*_t31;
  const double _t63 = _t61*_t62;
  const double _t65 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t66 = M_PI*_t36;
  const double _t67 = 0.8e1*_t66;
  const double _t68 = _t39*_t67;
  const double _t70 = _hc7[0]*_t69;
  const double _t74 = _hc6[0]*_t47*na*nb + _t60 - _t70*_t73;
  const double _t75 = (0.3e1 / 0.16e2)*_t38;
  const double _t76 = _t74*_t75;
  const double _t86 = _hc1[1]/(na * POW_1_3(na));
  const double _t87 = _t85*_t86;
  const double _t88 = _t54*_t87;
  const double _t89 = _hc3[0]*_t80;
  const double _t90 = _t89*na;
  const double _t93 = _hc3[1]*_t92;
  const double _t94 = (0.2e1 / 0.3e1)*_t93;
  const double _t95 = -_t24*_t94 - _t90*nb;
  const double _t96 = _t49 + _t55*_t82 + _t59*_t84 - _t88 + _t95;
  const double _t97 = _t62*_t96;
  const double _t98 = pow(_hc0[0], 0.7e1);
  const double _t99 = _hc0[1]*_t2;
  const double _t100 = _t98*_t99;
  const double _t104 = _hc4[0]*_t46;
  const double _t105 = _t104*_t24;
  const double _t106 = _hc4[1]*_t103;
  const double _t107 = _t106*_t36;
  const double _t110 = pow(_hc0[0], 0.5e1);
  const double _t111 = _hc0[1]*_t110;
  const double _t112 = _t103*_t111;
  const double _t113 = (0.32e2 / 0.3e1)*_hc4[0]*_t109*_t112 + (0.1e1 / 0.5e1)*_t100*_t103*_t61 + _t105*_t44 + (0.16e2 / 0.9e1)*_t107*_t109 - _t63;
  const double _t114 = _hc5[5]*_t6;
  const double _t117 = -_t114*_t116;
  const double _t120 = _hc5[1]*_t119 + _t117;
  const double _t121 = _hc7[1]*_t69;
  const double _t122 = _t121*_t73;
  const double _t123 = _hc6[0]*_t80;
  const double _t124 = _t123*na;
  const double _t125 = _t70*_t71;
  const double _t127 = _hc6[1]*_t92;
  const double _t128 = (0.2e1 / 0.3e1)*_t127;
  const double _t129 = _t124*nb + _t125*_t126 + _t128*_t24;
  const double _t130 = (0.1e1 / 0.4e1)*_hc1[0]*_t82 + (0.1e1 / 0.4e1)*_hc2[0]*_t84 + 0.4e1*_hc6[0]*_t46*nb - _t119*_t122 - _t129 - _t88;
  const double _t131 = _t130*_t75;
  const double _t133 = -_hc8[5]*_t132;
  const double _t134 = _hc8[1]*_t119 + _t133;
  const double _t135 = _t10*_t134;
  const double _t136 = _t135*_t67;
  const double _t137 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t138 = _hc0[1]*_t115*_t6;
  const double _t139 = _t137*_t138;
  const double _t140 = 0.4e1*_hc5[0];
  const double _t142 = -0.8e1*_hc0[1]*_hc8[0]*_t108*_t110*_t141*_t3*na*nb - 0.1e1 / 0.4e1*_hc0[1]*_t141*_t2*_t3*_t74*_t98 - 0.8e1*M_PI*_hc8[0]*_t36*_t46*na*nb + _t139*_t140 + _t76;
  const double _t143 = 0.4e1*_t36;
  const double _t145 = _t38*nb;
  const double _t146 = _t135*_t145;
  const double _t147 = _t110*_t138;
  const double _t148 = _hc8[0]*_t46;
  const double _t149 = _t145*_t37;
  const double _t151 = _hc0[1]*_t150;
  const double _t152 = _t151*_t98;
  const double _t153 = _hc8[0]*_t152;
  const double _t154 = (0.8e1 / 0.3e1)*_t153;
  const double _t155 = _t109*_t154 - _t140*_t147 + _t148*_t149;
  const double _t156 = -_hc9[5]*_t132;
  const double _t159 = _t15*_t158;
  const double _t160 = ((_hc10[0]) * (_hc10[0]));
  const double _t161 = _t14/_t160;
  const double _t162 = _hc10[1]*_t161;
  const double _t163 = _t162*_t17;
  const double _t164 = -_t119*_t163 - _t159;
  const double _t167 = _hc10[1]*_t160;
  const double _t168 = _t119*_t167;
  const double _t169 = _t26*_t27;
  const double _t170 = _t106*_t169;
  const double _t172 = _hc0[1]*_t26;
  const double _t173 = _t103*_t172*_t98;
  const double _t174 = _hc4[0]*_t108*_t171*_t173 + _t105*_t33 + (0.4e1 / 0.9e1)*_t109*_t170;
  const double _t177 = _t19/pow(_t20, 0.5e1);
  const double _t179 = _t6*_t99;
  const double _t180 = (0.4e1 / 0.3e1)*_t179;
  const double _t184 = _hc2[1]/(nb * POW_1_3(nb));
  const double _t185 = _t184*_t85;
  const double _t186 = _t185*_t58;
  const double _t187 = _t182*_t55 + _t183*_t59 - _t186 + _t48*na + _t95;
  const double _t188 = _t187*_t62;
  const double _t190 = _hc5[1]*_t189 + _t117;
  const double _t191 = (0.1e1 / 0.4e1)*_hc1[0]*_t182 + (0.1e1 / 0.4e1)*_hc2[0]*_t183 + 0.4e1*_hc6[0]*_t46*na - _t122*_t189 - _t129 - _t186;
  const double _t192 = _t191*_t75;
  const double _t193 = _hc8[1]*_t189 + _t133;
  const double _t194 = _t10*_t193;
  const double _t195 = _t194*_t67;
  const double _t196 = -_t159 - _t163*_t189;
  const double _t200 = (0.3e1 / 0.10e2)*_t31;
  const double _t214 = _hc3[0]*_t206 + _hc3[1]*_t213 + _hc3[2]*_t211;
  const double _t222 = _hc1[1]*_t220*_t54/(na * na * POW_1_3(na)) + _hc1[2]*_t221*_t54/(na * na * POW_1_3(na) * POW_1_3(na)) - _t219*_t82*_t86 + _t55*my_piecewise3(_t51, 0, _t215 - 0.32e2*_t216 + _t217) + _t59*my_piecewise3(_t56, 0, _t218);
  const double _t223 = _t1*_t62;
  const double _t224 = ((_hc0[1]) * (_hc0[1]));
  const double _t226 = _t224*_t225;
  const double _t227 = _t226*_t36;
  const double _t229 = _hc4[0]*nb;
  const double _t230 = _t216*_t229;
  const double _t232 = _t231*_t36;
  const double _t233 = _hc4[2]*_t228;
  const double _t235 = _hc4[1]*_t228*_t231;
  const double _t236 = _t224*_t65;
  const double _t237 = _t231*_t236;
  const double _t238 = _hc4[0]*_t228;
  const double _t239 = _hc4[0]*_t234;
  const double _t240 = -0.2e1 / 0.15e2*_hc0[1]*_t101*_t102*_t115*_t12*_t61*_t98 + (0.160e3 / 0.27e2)*_t107*_t234 + (0.64e2 / 0.9e1)*_t111*_t235 + (0.320e3 / 0.9e1)*_t112*_t239 + (0.7e1 / 0.15e2)*_t227*_t228*_t61 + (0.64e2 / 0.3e1)*_t230*_t43 + (0.16e2 / 0.27e2)*_t232*_t233 + (0.160e3 / 0.9e1)*_t237*_t238;
  const double _t242 = _t114*_t241;
  const double _t247 = -_hc5[9]*_t132;
  const double _t248 = -_hc5[6]*_t132;
  const double _t249 = _hc5[1]*_t246 + _t119*(_hc5[2]*_t119 + _t248) - _t132*(_hc5[6]*_t119 + _t247) + _t242;
  const double _t250 = (0.3e1 / 0.8e1)*_t38;
  const double _t252 = _hc7[2]*_t72*(POW_1_3(0.3e1*na + 0.3e1*nb) * POW_1_3(0.3e1*na + 0.3e1*nb));
  const double _t253 = _t121*_t71;
  const double _t254 = _t119*_t253;
  const double _t256 = _hc6[0]*_t206 + _hc6[1]*_t213 + _hc6[2]*_t211 + (0.2e1 / 0.45e2)*_t115*_t125;
  const double _t257 = _t1*_t75;
  const double _t258 = 0.16e2*_t66;
  const double _t262 = _hc8[5]*_t261 + (0.1e1 / 0.36e2)*_hc8[9]*_t260;
  const double _t263 = _t10*(_hc8[1]*_t246 + _hc8[2]*_t251 + _t262);
  const double _t264 = _t24*_t67;
  const double _t265 = 0.8e1*_t120;
  const double _t267 = _hc8[0]*_t66;
  const double _t268 = _t266*_t267*nb;
  const double _t270 = (0.7e1 / 0.24e2)*_t227*_t269*_t74;
  const double _t271 = _hc8[0]*_t269;
  const double _t272 = (0.20e2 / 0.3e1)*_t237*_t271;
  const double _t273 = _t110*_t151;
  const double _t274 = (0.80e2 / 0.3e1)*_hc8[0]*_t234*_t273;
  const double _t275 = -0.16e2 / 0.3e1*_hc0[1]*_hc5[0]*_t108*_t137*_t3*_t5 - 0.1e1 / 0.6e1*_hc0[1]*_t115*_t141*_t3*_t74*_t98 - 0.2e1*_hc5[0]*_t18*_t208*_t209*_t224*_t259 + _t268 + _t270 + _t272 + _t274;
  const double _t276 = _hc8[0]*_t47;
  const double _t277 = _t134*_t24;
  const double _t278 = _t38*_t47;
  const double _t280 = _t153*_t279;
  const double _t281 = _t152*_t279;
  const double _t282 = _hc5[0]*_t260;
  const double _t283 = _hc0[1]*_hc5[0]*_t279*_t6;
  const double _t284 = _t224*_t232;
  const double _t285 = -0.4e1*_hc8[0]*_t145*_t216 + _t110*_t283 - 0.80e2 / 0.9e1*_t153*_t234 + (0.10e2 / 0.3e1)*_t236*_t282 - 0.28e2 / 0.9e1*_t271*_t284;
  const double _t286 = _hc9[5]*_t261;
  const double _t287 = -_hc9[9]*_t132;
  const double _t288 = -_hc9[6]*_t132;
  const double _t289 = (0.7e1 / 0.72e2)*_t15/pow(_t1, 0.13e2 / 0.6e1);
  const double _t290 = _t119*_t162;
  const double _t292 = _hc10[2]*_t251;
  const double _t293 = _t161*_t17;
  const double _t294 = ((_hc10[1]) * (_hc10[1]));
  const double _t295 = _t251*_t294;
  const double _t296 = _t14*_t16/_t22;
  const double _t302 = _t104*nb;
  const double _t303 = (0.16e2 / 0.3e1)*_t32;
  const double _t305 = _t170*_t304;
  const double _t306 = _t108*_t173*_t229;
  const double _t307 = -0.4e1 / 0.27e2*_t169*_t231*_t233 - 0.40e2 / 0.27e2*_t170*_t234 - 0.64e2 / 0.27e2*_t172*_t235*_t98 - 0.320e3 / 0.27e2*_t173*_t239 - _t230*_t303 - 0.224e3 / 0.27e2*_t238*_t26*_t284;
  const double _t308 = _t1*_t21;
  const double _t309 = _hc0[0]*_t177;
  const double _t311 = (0.8e1 / 0.3e1)*_t179;
  const double _t313 = _t18*_t224;
  const double _t317 = _t182*_t87;
  const double _t318 = _t185*_t84;
  const double _t320 = 0.8e1*_t273;
  const double _t322 = _hc8[0]*_t304;
  const double _t323 = _t319*_t66*nb;
  const double _t324 = 0.4e1*_t139;
  const double _t325 = _t108*_t277;
  const double _t326 = _t193*_t24;
  const double _t327 = _t108*_t326;
  const double _t329 = _t10*(_hc8[1]*_t245 + _hc8[2]*_t328 + _t262);
  const double _t330 = _hc5[2]*_t189 + _t248;
  const double _t331 = -_t132*(_hc5[6]*_t189 + _t247) + _t242;
  const double _t332 = _hc5[1]*_t245 + _t119*_t330 + _t331;
  const double _t333 = (0.1e1 / 0.4e1)*_t100*_t150;
  const double _t334 = _t189*_t253;
  const double _t335 = _t37*_t38;
  const double _t336 = _t144*_t38;
  const double _t337 = 0.4e1*_t147;
  const double _t338 = _t149*_t46;
  const double _t339 = (0.8e1 / 0.3e1)*_t152;
  const double _t340 = _hc9[2]*_t189 + _t288;
  const double _t341 = -_t132*(_hc9[6]*_t189 + _t287) + _t286;
  const double _t342 = _t162*_t189;
  const double _t343 = _hc10[2]*_t293;
  const double _t344 = _t294*_t296;
  const double _t348 = _t104*na;
  const double _t349 = _t170*_t321;
  const double _t350 = _hc4[0]*_t173*_t321;
  const double _t353 = _hc2[1]*_t220*_t58/(nb * nb * POW_1_3(nb)) + _hc2[2]*_t221*_t58/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t183*_t184*_t219 + _t55*my_piecewise3(_t51, 0, _t217) + _t59*my_piecewise3(_t56, 0, -0.32e2*_t201 + _t215 + _t218);
  const double _t355 = _hc5[1]*_t354 + _t189*_t330 + _t331;
  const double _t357 = _t10*(_hc8[1]*_t354 + _hc8[2]*_t356 + _t262);
  const double _t358 = 0.8e1*_t190;
  const double _t359 = _t38*na;
  double _hc11[5];
  pmgb_Q(p, _t15*_t17, _hc11);
  const double _t77 = _hc11[0]*_t22 + _hc9[0]*_t23 - _t24*_t34 + _t35*(0.4e1*_hc5[0]*_t36 - _t41*nb) + _t42*(-_t1*_t63 - _t24*_t45) + _t64*(0.6e1*_hc5[0]*_t65 - _t1*_t76 - _t24*_t68);
  const double _t78 = _t21*_t77;
  const double _t165 = _hc11[1]*_t22;
  const double _t166 = 0.3e1*_hc11[0];
  const double _t175 = _t164*_t165 + _t166*_t168 + _t174 + _t23*(_hc9[1]*_t119 + _t156) - _t34*nb + _t35*(_t120*_t143 - _t144*_t40 - _t146*_t37 + _t155) + _t42*(-_t1*_t97 + _t113 - _t45*nb) + _t64*(-_t1*_t131 + 0.6e1*_t120*_t65 - _t136*_t24 - _t142 - _t68*nb);
  const double _t176 = _t175*_t21;
  const double _t178 = _hc0[0]*_t177*_t77;
  const double _t181 = _t178*_t180 + _t78;
  const double _t197 = _t166*_t167;
  const double _t198 = _t165*_t196 + _t174 + _t189*_t197 + _t23*(_hc9[1]*_t189 + _t156) - _t34*na + _t35*(_t143*_t190 - _t149*_t194 + _t155 - _t41) + _t42*(-_t1*_t188 + _t113 - _t45*na) + _t64*(-_t1*_t192 - _t142 + 0.6e1*_t190*_t65 - _t195*_t24 - _t68*na);
  const double _t199 = _t198*_t21;
  const double _t297 = _hc11[2]*_t22;
  const double _t298 = _t160*_t166;
  const double _t299 = 0.6e1*_hc11[0];
  const double _t300 = _hc10[0]*_t299;
  const double _t301 = _hc11[1]*_t168;
  const double _t310 = _t175*_t309;
  const double _t312 = _t210*_t77;
  const double _t314 = (0.8e1 / 0.9e1)*_t138*_t178 - 0.2e1 / 0.9e1*_t177*_t226*_t312 + (0.20e2 / 0.9e1)*_t225*_t312*_t313*_t64/pow(_t20, 0.6e1);
  const double _t345 = _hc11[1]*_t167*_t189;
  const double _t346 = _hc10[2]*_t298;
  const double _t347 = _t294*_t300;
  const double _t351 = _t198*_t309;

  const double zk = _t78;
  const double dF_dna = _t1*_t176 + _t181;
  const double dF_dnb = _t1*_t199 + _t181;
  const double d2F_dna2 = 0.2e1*_t176 + _t308*((_t164 * _t164)*_t297 + 0.6e1*_t164*_t301 + _t165*(-_t163*_t246 + _t289 + _t290*_t291 - _t292*_t293 + _t295*_t296) + _t197*_t246 + _t23*(_hc9[1]*_t246 + _t119*(_hc9[2]*_t119 + _t288) - _t132*(_hc9[6]*_t119 + _t287) + _t286) + _t292*_t298 + _t295*_t300 + _t302*_t303 + (0.8e1 / 0.9e1)*_t305 + (0.64e2 / 0.9e1)*_t306 + _t307 + _t35*(_t143*_t249 + _t145*_t276 - 0.4e1*_t146 - _t147*_t265 - _t149*_t263 + _t277*_t278 + _t277*_t281 + _t280*nb + _t285) + _t42*((0.64e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t101*_t102*_t108*_t110*_t12*nb + (0.2e1 / 0.5e1)*_hc0[1]*_t101*_t102*_t12*_t2*_t96*_t98 + (0.64e2 / 0.3e1)*_hc4[0]*_t28*_t29*_t36*_t46*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t101*_t102*_t108*_t12*_t36*nb - _t200*_t96 - _t223*(-_hc3[0]*_t202 - _t203*_t93 + _t214 + _t222) - _t240) + _t64*(0.16e2*_hc0[1]*_hc8[0]*_t108*_t110*_t141*_t3*nb + 0.16e2*_hc0[1]*_t108*_t110*_t134*_t141*_t3*na*nb + (0.1e1 / 0.2e1)*_hc0[1]*_t130*_t141*_t2*_t3*_t98 + 0.16e2*M_PI*_hc8[0]*_t36*_t46*nb - _t130*_t250 + 0.16e2*M_PI*_t134*_t36*_t46*na*nb - _t135*_t258*nb - _t139*_t265 + 0.6e1*_t249*_t65 - _t257*(-_hc6[0]*_t202 - _t122*_t246 - _t127*_t203 + _t222 - _t251*_t252 - _t254*_t255 + _t256) - _t263*_t264 - _t275)) + _t310*_t311 + _t314;
  const double d2F_dna_dnb = _t176 + _t180*_t310 + _t180*_t351 + _t199 + _t308*(_t164*_t196*_t297 + 0.3e1*_t164*_t345 + _t165*(_t158*_t290 + _t158*_t342 + _t289 - _t328*_t343 + _t328*_t344 - _t162*_t9/pow(_t1, 0.19e2 / 0.6e1)) + _t167*_t244*_t299 + 0.3e1*_t196*_t301 + _t23*(_hc9[1]*_t245 + _t119*_t340 + _t341) + _t302*_t33 + (0.4e1 / 0.9e1)*_t305 + (0.32e2 / 0.9e1)*_t306 + _t307 + _t328*_t346 + _t328*_t347 + _t33*_t348 - _t34 + (0.4e1 / 0.9e1)*_t349 + _t35*(-_t120*_t337 + _t134*_t338 - _t135*_t335 + _t143*_t332 + _t148*_t335 + _t148*_t336 - _t149*_t329 + _t154*_t321 - _t190*_t337 + _t193*_t338 - _t194*_t336 + _t285 + _t322*_t339 + _t325*_t339 + _t327*_t339 - 0.2e1*_t40) + (0.32e2 / 0.9e1)*_t350 + _t42*((0.32e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t101*_t102*_t108*_t110*_t12*na + (0.32e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t101*_t102*_t108*_t110*_t12*nb + (0.1e1 / 0.5e1)*_hc0[1]*_t101*_t102*_t12*_t187*_t2*_t98 + (0.1e1 / 0.5e1)*_hc0[1]*_t101*_t102*_t12*_t2*_t96*_t98 + (0.32e2 / 0.3e1)*_hc4[0]*_t28*_t29*_t36*_t46*na + (0.32e2 / 0.3e1)*_hc4[0]*_t28*_t29*_t36*_t46*nb + (0.16e2 / 0.9e1)*_hc4[1]*_t101*_t102*_t108*_t12*_t36*na + (0.16e2 / 0.9e1)*_hc4[1]*_t101*_t102*_t108*_t12*_t36*nb - _t188 - _t223*(_t214 + _t315*_t55 + _t316*_t59 - _t317 - _t318 + _t48 - _t89*nb - _t90 - _t94*na - _t94*nb) - _t240 - _t45 - _t97) + _t64*(_hc8[0]*_t320*_t321 + _t116*_t152*_t74 - _t120*_t324 + _t130*_t333 - _t131 + _t134*_t323 - _t136*na + _t137*_t283 - _t190*_t324 + _t191*_t333 - _t192 + _t193*_t323 - _t195*nb + _t215*_t267*nb - _t257*((0.1e1 / 0.4e1)*_hc1[0]*_t315 + (0.1e1 / 0.4e1)*_hc2[0]*_t316 + 0.24e2*_hc6[0]*_t204*na*nb + 0.4e1*_hc6[0]*_t46 + (0.32e2 / 0.9e1)*_hc6[1]*_t212*_t3*_t5*na*nb + (0.1e1 / 0.9e1)*_hc6[2]*_t207*_t208*_t209*na*nb + (0.2e1 / 0.45e2)*_hc7[0]*_t115*_t69*_t71 - _hc7[2]*_t328*_t69*_t73 - 0.2e1 / 0.5e1*_t108*_t253*_t9 - _t123*nb - _t124 - _t126*_t254 - _t126*_t334 - _t128*na - _t128*nb - _t317 - _t318) - _t264*_t329 + _t267*_t319 - _t268 - _t270 - _t272 - _t274 + 0.2e1*_t282*_t313 + _t320*_t322 + _t320*_t325 + _t320*_t327 + 0.6e1*_t332*_t65 - _t68)) + _t314;
  const double d2F_dnb2 = 0.2e1*_t199 + _t308*(_t165*(-_t163*_t354 + _t289 + _t291*_t342 - _t343*_t356 + _t344*_t356) + (_t196 * _t196)*_t297 + 0.6e1*_t196*_t345 + _t197*_t354 + _t23*(_hc9[1]*_t354 + _t189*_t340 + _t341) + _t303*_t348 + _t307 + _t346*_t356 + _t347*_t356 + (0.8e1 / 0.9e1)*_t349 + _t35*(_t143*_t355 - _t147*_t358 - _t149*_t357 - 0.4e1*_t194*_t359 + _t276*_t359 + _t278*_t326 + _t280*na + _t281*_t326 + _t285) + (0.64e2 / 0.9e1)*_t350 + _t42*((0.64e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t101*_t102*_t108*_t110*_t12*na + (0.2e1 / 0.5e1)*_hc0[1]*_t101*_t102*_t12*_t187*_t2*_t98 + (0.64e2 / 0.3e1)*_hc4[0]*_t28*_t29*_t36*_t46*na + (0.32e2 / 0.9e1)*_hc4[1]*_t101*_t102*_t108*_t12*_t36*na - _t187*_t200 - _t223*(-_hc3[0]*_t266 + _t214 - _t352*_t93 + _t353) - _t240) + _t64*(0.16e2*_hc0[1]*_hc8[0]*_t108*_t110*_t141*_t3*na + 0.16e2*_hc0[1]*_t108*_t110*_t141*_t193*_t3*na*nb + (0.1e1 / 0.2e1)*_hc0[1]*_t141*_t191*_t2*_t3*_t98 + 0.16e2*M_PI*_hc8[0]*_t36*_t46*na - _t139*_t358 - _t191*_t250 + 0.16e2*M_PI*_t193*_t36*_t46*na*nb - _t194*_t258*na - _t257*(-_hc6[0]*_t266 - _t122*_t354 - _t127*_t352 - _t252*_t356 - _t255*_t334 + _t256 + _t353) - _t264*_t357 - _t275 + 0.6e1*_t355*_t65)) + _t311*_t351 + _t314;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t14 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t12*_t13*_t15*p->cam_omega;
  const double _t18 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t21 = ((p->cam_omega) * (p->cam_omega));
  const double _t25 = pow(p->cam_omega, 0.8e1);
  const double _t26 = na*nb;
  const double _t28 = pow(p->cam_omega, 0.5e1);
  const double _t30 = M_SQRT2;
  const double _t31 = sqrt(M_PI);
  const double _t32 = _t30*_t31;
  const double _t37 = pow(p->cam_omega, 0.6e1);
  const double _t39 = 0.2e1*na;
  const double _t44 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t49 = 0.4e1*_t48;
  const double _t52 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t53 = _t10*(-_t52 + 0.2e1*na) <= 0;
  const double _t54 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t55 = (na * na);
  const double _t56 = my_piecewise3(_t53, _t54, _t49*_t55);
  const double _t58 = _t10*(-_t52 + 0.2e1*nb) <= 0;
  const double _t59 = (nb * nb);
  const double _t60 = my_piecewise3(_t58, _t54, _t49*_t59);
  const double _t66 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t71 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t73 = (M_PI * M_CBRTPI);
  const double _t74 = (0.1e1 / 0.5e1)*_t73;
  const double _t75 = (POW_1_3(_t1) * POW_1_3(_t1))*_t74;
  const double _t81 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t82 = 0.8e1*_t81;
  const double _t83 = _t55*_t82;
  const double _t84 = my_piecewise3(_t53, 0, 0.8e1*_t48*na - _t83);
  const double _t85 = _t59*_t82;
  const double _t86 = my_piecewise3(_t58, 0, -_t85);
  const double _t87 = (0.1e1 / 0.24e2)*_t6;
  const double _t93 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t94 = _t6*_t93;
  const double _t95 = (0.2e1 / 0.3e1)*_t94;
  const double _t96 = _t26*_t95;
  const double _t100 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t101 = M_CBRT3;
  const double _t102 = _t100*_t101*_t14;
  const double _t109 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t110 = _t102*_t109;
  const double _t117 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t118 = (0.1e1 / 0.6e1)*_t117;
  const double _t120 = -_t10;
  const double _t121 = _t48*_t9;
  const double _t122 = -_t120 - _t121;
  const double _t129 = (0.2e1 / 0.15e2)*_t2;
  const double _t133 = _t118*_t6;
  const double _t143 = (M_CBRTPI * M_CBRTPI);
  const double _t146 = 0.2e1*nb;
  const double _t151 = _t143*_t3;
  const double _t158 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t159 = (0.1e1 / 0.12e2)*_t158;
  const double _t176 = (0.32e2 / 0.9e1)*_t26;
  const double _t189 = my_piecewise3(_t53, 0, -_t83);
  const double _t190 = my_piecewise3(_t58, 0, 0.8e1*_t48*nb - _t85);
  const double _t196 = -_t10 - _t121;
  const double _t208 = 0.16e2*_t81;
  const double _t209 = _t208*nb;
  const double _t210 = (0.4e1 / 0.3e1)*_t94;
  const double _t212 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t213 = 0.24e2*_t212;
  const double _t214 = _t213*na;
  const double _t216 = (0.1e1 / 0.9e1)*_t26;
  const double _t217 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t218 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t219 = (0.1e1 / (_t143));
  const double _t220 = _t218*_t219;
  const double _t221 = _t217*_t220;
  const double _t223 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t224 = _t223*_t6;
  const double _t227 = 0.8e1*_t48;
  const double _t228 = 0.32e2*_t81;
  const double _t229 = _t228*na;
  const double _t230 = _t213*_t55;
  const double _t231 = my_piecewise3(_t53, 0, _t227 - _t229 + _t230);
  const double _t232 = _t213*_t59;
  const double _t233 = my_piecewise3(_t58, 0, _t232);
  const double _t234 = (0.1e1 / 0.12e2)*_t6;
  const double _t237 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t238 = (0.1e1 / 0.18e2)*_t6;
  const double _t239 = _t237*_t238;
  const double _t241 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t242 = (0.1e1 / 0.144e3)*_t220;
  const double _t243 = _t241*_t242;
  const double _t250 = pow(0.2e1, 0.1e1 / 0.6e1)*_t15*_t71;
  const double _t256 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t257 = _t250*_t256;
  const double _t262 = _t26*_t93;
  const double _t272 = (0.2e1 / 0.9e1)*_t109;
  const double _t274 = 0.2e1*_t48;
  const double _t275 = 0.2e1*_t81;
  const double _t276 = _t275*_t9;
  const double _t277 = -_t274 + _t276;
  const double _t284 = _t74*(POW_1_3(0.3e1*na + 0.3e1*nb) * POW_1_3(0.3e1*na + 0.3e1*nb));
  const double _t285 = (_t122 * _t122);
  const double _t290 = (0.4e1 / 0.15e2)*_t2;
  const double _t297 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t298 = (0.1e1 / 0.36e2)*_t297;
  const double _t299 = _t272*_t6;
  const double _t305 = _t208*na;
  const double _t309 = _t218*_t4;
  const double _t333 = 0.4e1*_t81;
  const double _t339 = _t109*_t6;
  const double _t353 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t357 = (0.1e1 / 0.6e1)*_t158;
  const double _t361 = _t18*_t285;
  const double _t369 = 0.3e1*_t277;
  const double _t371 = 0.3e1*_t285;
  const double _t383 = (0.64e2 / 0.9e1)*nb;
  const double _t387 = _t257*_t26;
  const double _t410 = my_piecewise3(_t53, 0, _t230 - _t305);
  const double _t411 = my_piecewise3(_t58, 0, -_t209 + _t232);
  const double _t413 = _t95*nb;
  const double _t418 = _t227*na;
  const double _t443 = _t71*_t75;
  const double _t452 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t455 = _t122*_t196;
  const double _t463 = 0.3e1*_t196;
  const double _t465 = 0.6e1*_t81;
  const double _t467 = (0.32e2 / 0.9e1)*_t110;
  const double _t468 = (0.32e2 / 0.9e1)*nb;
  const double _t472 = my_piecewise3(_t53, 0, _t230);
  const double _t473 = _t228*nb;
  const double _t474 = my_piecewise3(_t58, 0, _t227 + _t232 - _t473);
  const double _t477 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t478 = _t238*_t477;
  const double _t480 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t481 = _t242*_t480;
  const double _t485 = _t274 + _t276;
  const double _t487 = (_t196 * _t196);
  const double _t498 = _t18*_t487;
  const double _t502 = 0.3e1*_t485;
  const double _t503 = 0.3e1*_t487;
  const double _t509 = pow(_t1, -0.5e1);
  const double _t510 = 0.96e2*_t509;
  const double _t511 = _t26*_t510;
  const double _t513 = (0.1e1 / (M_PI));
  const double _t514 = _t216*_t513/pow(_t1, 0.6e1);
  const double _t516 = (0.10e2 / 0.9e1)*_t220*_t26/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t518 = (0.524e3 / 0.27e2)*_t26*_t6/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t521 = 0.48e2*_t81;
  const double _t522 = _t510*_t55;
  const double _t523 = _t510*_t59;
  const double _t524 = (0.1e1 / 0.144e3)*_t513;
  const double _t525 = (0.1e1 / 0.8e1)*_t6;
  const double _t526 = (0.1e1 / 0.36e2)*_t220;
  const double _t527 = (0.7e1 / 0.54e2)*_t6;
  const double _t531 = _t93*nb;
  const double _t532 = (0.160e3 / 0.9e1)*_t531;
  const double _t548 = _t30/_t31;
  const double _t549 = _t212*na;
  const double _t551 = _t26*_t509;
  const double _t552 = _t548*_t551;
  const double _t558 = _t223*_t26;
  const double _t559 = _t217*_t250;
  const double _t561 = (0.14e2 / 0.27e2)*_t93;
  const double _t564 = _t212*_t9;
  const double _t565 = 0.6e1*_t564;
  const double _t566 = _t465 - _t565;
  const double _t567 = (0.4e1 / 0.9e1)*_t339;
  const double _t568 = 0.2e1*_t277;
  const double _t577 = (_t122 * _t122 * _t122);
  const double _t580 = (0.2e1 / 0.5e1)*_t2;
  const double _t581 = _t71*_t73;
  const double _t583 = _t333*_t9;
  const double _t584 = -_t49 + _t583;
  const double _t590 = _t561*_t6;
  const double _t611 = 0.12e2*nb;
  const double _t614 = 0.12e2*_t81;
  const double _t639 = _t16*_t18;
  const double _t645 = (0.1e1 / 0.3e1)*_t158;
  const double _t652 = -_t48*_t9;
  const double _t653 = _t10 + _t652;
  const double _t664 = _t257*nb;
  const double _t685 = my_piecewise3(_t53, 0, -_t208 + 0.96e2*_t212*na - _t522);
  const double _t686 = my_piecewise3(_t58, 0, 0.48e2*_t212*nb - _t523);
  const double _t691 = _t93*na;
  const double _t703 = -_t565 + 0.2e1*_t81;
  const double _t709 = _t120 + _t652;
  const double _t710 = _t285*_t709;
  const double _t714 = (0.4e1 / 0.5e1)*_t109*_t581*_t9;
  const double _t745 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t749 = _t452*_t9;
  const double _t751 = _t371*_t709;
  const double _t768 = _t614*_t9;
  const double _t773 = _t257*na;
  const double _t785 = my_piecewise3(_t53, 0, 0.48e2*_t212*na - _t522);
  const double _t786 = my_piecewise3(_t58, 0, -_t208 + 0.96e2*_t212*nb - _t523);
  const double _t795 = _t487*_t653;
  const double _t802 = _t503*_t653;
  const double _t810 = -_t465 - _t565;
  const double _t811 = 0.2e1*_t485;
  const double _t813 = (_t196 * _t196 * _t196);
  const double _t814 = _t49 + _t583;
  double _hc0[5];
  pmgb_b0(p, _t8, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t7/POW_1_3(na), _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t7/POW_1_3(nb), _hc2);
  double _hc3[5];
  pmgb_D3(p, _t8, _hc3);
  double _hc4[5];
  pmgb_g0(p, _t8, _hc4);
  double _hc5[15];
  f_pw(p, _t8, _t11, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t8, _hc6);
  double _hc7[15];
  pmgb_phi(p, 0.8e1, _t11, _hc7);
  double _hc8[15];
  pmgb_gc0(p, _t8, _t11, _hc8);
  double _hc9[15];
  pmgb_a5(p, _t8, _t11, _hc9);
  double _hc10[15];
  pmgb_phi(p, 0.2e1, _t11, _hc10);
  const double _t17 = _t16/_hc10[0];
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t24 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t27 = _hc4[0]*_t10;
  const double _t29 = pow(_hc0[0], 0.8e1);
  const double _t33 = _t29*_t32;
  const double _t34 = _t28*_t33;
  const double _t35 = (0.8e1 / 0.3e1)*_t34;
  const double _t36 = _t27*_t35;
  const double _t38 = pow(_hc0[0], 0.6e1);
  const double _t40 = M_PI*_t29;
  const double _t41 = _hc8[0]*_t10;
  const double _t42 = _t40*_t41;
  const double _t43 = _t39*_t42;
  const double _t45 = _t32*_t38;
  const double _t46 = (0.32e2 / 0.3e1)*_t45;
  const double _t47 = _t27*_t46;
  const double _t50 = _hc3[0]*_t49;
  const double _t51 = _t50*nb;
  const double _t57 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t61 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t62 = _t56*_t57 + _t60*_t61;
  const double _t63 = _t51*na + _t62;
  const double _t64 = (0.3e1 / 0.20e2)*_t33;
  const double _t65 = _t63*_t64;
  const double _t67 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t68 = M_PI*_t38;
  const double _t69 = 0.8e1*_t68;
  const double _t70 = _t41*_t69;
  const double _t72 = _hc7[0]*_t71;
  const double _t76 = _hc6[0]*_t49*na*nb + _t62 - _t72*_t75;
  const double _t77 = (0.3e1 / 0.16e2)*_t40;
  const double _t78 = _t76*_t77;
  const double _t88 = _hc1[1]/(na * POW_1_3(na));
  const double _t89 = _t87*_t88;
  const double _t90 = _t56*_t89;
  const double _t91 = _hc3[0]*_t82;
  const double _t92 = _t91*na;
  const double _t97 = -_hc3[1]*_t96 - _t92*nb;
  const double _t98 = _t51 + _t57*_t84 + _t61*_t86 - _t90 + _t97;
  const double _t99 = _t64*_t98;
  const double _t103 = pow(_hc0[0], 0.7e1);
  const double _t104 = _hc0[1]*_t103;
  const double _t105 = _t104*_t2;
  const double _t106 = (0.1e1 / 0.5e1)*_t105;
  const double _t107 = _hc4[0]*_t48;
  const double _t108 = _hc4[1]*_t38;
  const double _t111 = pow(_hc0[0], 0.5e1);
  const double _t112 = _t111*_t26;
  const double _t113 = _hc0[1]*_hc4[0];
  const double _t114 = _t110*_t113;
  const double _t115 = _t102*_t106*_t63 + _t107*_t26*_t46 + (0.16e2 / 0.9e1)*_t108*_t110*_t26 + (0.32e2 / 0.3e1)*_t112*_t114 - _t65;
  const double _t116 = _hc5[5]*_t6;
  const double _t119 = -_t116*_t118;
  const double _t123 = _hc5[1]*_t122 + _t119;
  const double _t124 = _hc7[1]*_t71;
  const double _t125 = _t124*_t75;
  const double _t126 = _hc6[0]*_t82;
  const double _t127 = _t126*na;
  const double _t128 = _t72*_t73;
  const double _t130 = _hc6[1]*_t96 + _t127*nb + _t128*_t129;
  const double _t131 = (0.1e1 / 0.4e1)*_hc1[0]*_t84 + (0.1e1 / 0.4e1)*_hc2[0]*_t86 + 0.4e1*_hc6[0]*_t48*nb - _t122*_t125 - _t130 - _t90;
  const double _t132 = _t131*_t77;
  const double _t134 = -_hc8[5]*_t133;
  const double _t135 = _hc8[1]*_t122 + _t134;
  const double _t136 = _t10*_t135;
  const double _t137 = _t26*_t69;
  const double _t138 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t139 = 0.4e1*_hc5[0];
  const double _t140 = _hc0[1]*_t117;
  const double _t141 = _t140*_t6;
  const double _t142 = _t139*_t141;
  const double _t144 = -0.8e1*_hc0[1]*_hc8[0]*_t109*_t111*_t143*_t3*na*nb - 0.1e1 / 0.4e1*_hc0[1]*_t103*_t143*_t2*_t3*_t76 - 0.8e1*M_PI*_hc8[0]*_t38*_t48*na*nb + _t138*_t142 + _t78;
  const double _t145 = 0.4e1*_t38;
  const double _t147 = _t39*_t40;
  const double _t148 = _t136*_t147;
  const double _t149 = _hc8[0]*_t48;
  const double _t150 = _t147*_t149;
  const double _t152 = _t104*_t151;
  const double _t153 = _hc8[0]*_t109;
  const double _t154 = _t152*_t153;
  const double _t155 = (0.8e1 / 0.3e1)*_t154;
  const double _t156 = -_t111*_t142 + _t150*nb + _t155*_t26;
  const double _t157 = -_hc9[5]*_t133;
  const double _t160 = _t159*_t17;
  const double _t161 = ((_hc10[0]) * (_hc10[0]));
  const double _t162 = (0.1e1 / (_t161));
  const double _t163 = _t16*_t162;
  const double _t164 = _hc10[1]*_t163;
  const double _t165 = _t164*_t19;
  const double _t166 = -_t122*_t165 - _t160;
  const double _t169 = _hc10[1]*_t161;
  const double _t170 = 0.3e1*_t169;
  const double _t171 = _t107*_t35;
  const double _t172 = _t28*_t29;
  const double _t173 = _hc4[1]*_t172;
  const double _t174 = _t110*_t173;
  const double _t175 = (0.4e1 / 0.9e1)*_t174;
  const double _t177 = _t104*_t110;
  const double _t178 = _hc4[0]*_t28;
  const double _t179 = _t177*_t178;
  const double _t180 = _t171*_t26 + _t175*_t26 + _t176*_t179;
  const double _t183 = _t21/pow(_t22, 0.5e1);
  const double _t186 = _hc0[1]*_t2*_t6;
  const double _t187 = (0.4e1 / 0.3e1)*_t186;
  const double _t191 = _hc2[1]/(nb * POW_1_3(nb));
  const double _t192 = _t191*_t87;
  const double _t193 = _t192*_t60;
  const double _t194 = _t189*_t57 + _t190*_t61 - _t193 + _t50*na + _t97;
  const double _t195 = _t194*_t64;
  const double _t197 = _hc5[1]*_t196 + _t119;
  const double _t198 = (0.1e1 / 0.4e1)*_hc1[0]*_t189 + (0.1e1 / 0.4e1)*_hc2[0]*_t190 + 0.4e1*_hc6[0]*_t48*na - _t125*_t196 - _t130 - _t193;
  const double _t199 = _t198*_t77;
  const double _t200 = _hc8[1]*_t196 + _t134;
  const double _t201 = _t10*_t200;
  const double _t202 = _t147*nb;
  const double _t203 = -_t160 - _t165*_t196;
  const double _t207 = (0.3e1 / 0.10e2)*_t33;
  const double _t211 = _hc3[1]*_t210;
  const double _t215 = _hc3[0]*_t214;
  const double _t222 = _hc3[2]*_t221;
  const double _t225 = _hc3[1]*_t224;
  const double _t226 = _t176*_t225 + _t215*nb + _t216*_t222;
  const double _t235 = _t234*_t88;
  const double _t236 = _hc1[1]*_t56;
  const double _t240 = _hc1[2]*_t56;
  const double _t244 = _t231*_t57 + _t233*_t61 - _t235*_t84 + _t236*_t239 + _t240*_t243;
  const double _t245 = -_hc3[0]*_t209 - _t211*nb + _t226 + _t244;
  const double _t246 = _t245*_t64;
  const double _t247 = ((_hc0[1]) * (_hc0[1]));
  const double _t248 = _t247/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t249 = _t248*_t38;
  const double _t251 = _t249*_t250;
  const double _t252 = (0.7e1 / 0.15e2)*_t63;
  const double _t253 = (0.64e2 / 0.3e1)*_t45;
  const double _t254 = _hc4[0]*_t81;
  const double _t255 = _t253*_t254;
  const double _t258 = (0.16e2 / 0.27e2)*_hc4[2];
  const double _t259 = _t26*_t38;
  const double _t260 = _t102*_t108;
  const double _t261 = (0.160e3 / 0.27e2)*_t260;
  const double _t263 = _hc0[1]*_hc4[1];
  const double _t264 = _t257*_t263;
  const double _t265 = _t247*_t256;
  const double _t266 = _t265*_t67;
  const double _t267 = _t250*_t266;
  const double _t268 = _hc4[0]*_t26;
  const double _t269 = _t102*_t113;
  const double _t270 = _t269*_t93;
  const double _t271 = -0.2e1 / 0.15e2*_hc0[1]*_t100*_t101*_t103*_t117*_t14*_t63 + (0.64e2 / 0.9e1)*_t112*_t264 + (0.320e3 / 0.9e1)*_t112*_t270 + _t251*_t252 + _t255*_t26 + _t257*_t258*_t259 + _t261*_t262 + (0.160e3 / 0.9e1)*_t267*_t268;
  const double _t273 = _t116*_t272;
  const double _t278 = -_hc5[9]*_t133;
  const double _t279 = _hc5[6]*_t122 + _t278;
  const double _t280 = -_hc5[6]*_t133;
  const double _t281 = _hc5[2]*_t122 + _t280;
  const double _t282 = _hc5[1]*_t277 + _t122*_t281 - _t133*_t279 + _t273;
  const double _t283 = (0.3e1 / 0.8e1)*_t40;
  const double _t286 = _hc7[2]*_t285;
  const double _t287 = _hc6[1]*_t210;
  const double _t288 = _t124*_t73;
  const double _t289 = _t122*_t288;
  const double _t291 = _hc6[0]*_t214*nb + _hc6[1]*_t176*_t224 + _hc6[2]*_t216*_t221 + (0.2e1 / 0.45e2)*_t117*_t128;
  const double _t292 = -_hc6[0]*_t209 - _t125*_t277 + _t244 - _t284*_t286 - _t287*nb - _t289*_t290 + _t291;
  const double _t293 = _t292*_t77;
  const double _t294 = 0.16e2*_t68;
  const double _t295 = _t136*_t294;
  const double _t296 = _hc8[9]*_t220;
  const double _t300 = _hc8[5]*_t299 + _t296*_t298;
  const double _t301 = _hc8[1]*_t277 + _hc8[2]*_t285 + _t300;
  const double _t302 = _t10*_t301;
  const double _t303 = _t138*_t141;
  const double _t304 = 0.8e1*_t123;
  const double _t306 = _hc8[0]*_t68;
  const double _t307 = _t305*_t306;
  const double _t308 = _t307*nb;
  const double _t310 = _t249*_t309;
  const double _t311 = (0.7e1 / 0.24e2)*_t310*_t76;
  const double _t312 = (0.20e2 / 0.3e1)*_t266;
  const double _t313 = _hc8[0]*_t309;
  const double _t314 = _t26*_t312*_t313;
  const double _t315 = (0.80e2 / 0.3e1)*_hc8[0];
  const double _t316 = _t315*_t93;
  const double _t317 = _hc0[1]*_t151;
  const double _t318 = _t112*_t317;
  const double _t319 = _t316*_t318;
  const double _t320 = -0.16e2 / 0.3e1*_hc0[1]*_hc5[0]*_t109*_t138*_t3*_t5 - 0.1e1 / 0.6e1*_hc0[1]*_t103*_t117*_t143*_t3*_t76 - 0.2e1*_hc5[0]*_t20*_t218*_t219*_t247*_t297 + _t308 + _t311 + _t314 + _t319;
  const double _t321 = 0.4e1*_t40;
  const double _t322 = _t136*_t321;
  const double _t323 = _hc8[0]*_t40;
  const double _t324 = _t323*_t49;
  const double _t325 = _t111*_t141;
  const double _t326 = _t147*_t302;
  const double _t327 = _t135*_t49;
  const double _t328 = _t26*_t40;
  const double _t329 = (0.16e2 / 0.3e1)*_t154;
  const double _t330 = (0.16e2 / 0.3e1)*_t152;
  const double _t331 = _t109*_t135;
  const double _t332 = _t26*_t331;
  const double _t334 = _t323*_t333;
  const double _t335 = _t247*_t297;
  const double _t336 = _t220*_t335;
  const double _t337 = _hc5[0]*_t336;
  const double _t338 = (0.10e2 / 0.3e1)*_t67;
  const double _t340 = _hc0[1]*_t339;
  const double _t341 = (0.16e2 / 0.3e1)*_t340;
  const double _t342 = _hc5[0]*_t111;
  const double _t343 = _hc8[0]*_t93;
  const double _t344 = _t152*_t26;
  const double _t345 = _t265*_t313;
  const double _t346 = (0.28e2 / 0.9e1)*_t259;
  const double _t347 = -_t26*_t334 + _t337*_t338 + _t341*_t342 - 0.80e2 / 0.9e1*_t343*_t344 - _t345*_t346;
  const double _t348 = _hc9[5]*_t299;
  const double _t349 = -_hc9[9]*_t133;
  const double _t350 = _hc9[6]*_t122 + _t349;
  const double _t351 = -_hc9[6]*_t133;
  const double _t352 = _hc9[2]*_t122 + _t351;
  const double _t354 = _t17*_t353;
  const double _t355 = (0.7e1 / 0.72e2)*_t354;
  const double _t356 = _t122*_t164;
  const double _t358 = _t356*_t357;
  const double _t359 = _hc10[2]*_t163;
  const double _t360 = _t19*_t359;
  const double _t362 = ((_hc10[1]) * (_hc10[1]));
  const double _t363 = (0.1e1 / (_t24));
  const double _t364 = _t16*_t362*_t363;
  const double _t365 = _t361*_t364;
  const double _t366 = -_t165*_t277 - _t285*_t360 + _t355 + _t358 + _t365;
  const double _t367 = (_t166 * _t166);
  const double _t372 = _hc10[2]*_t161;
  const double _t375 = _hc10[0]*_t362;
  const double _t377 = 0.6e1*_t169;
  const double _t380 = (0.16e2 / 0.3e1)*_t34;
  const double _t381 = _t107*_t380;
  const double _t382 = (0.8e1 / 0.9e1)*_t174;
  const double _t384 = _t254*_t380;
  const double _t385 = _t102*_t173;
  const double _t386 = _hc4[2]*_t172;
  const double _t388 = _t104*_t178;
  const double _t389 = _t102*_t388;
  const double _t390 = _t259*_t265;
  const double _t391 = _t178*_t250;
  const double _t392 = _t104*_t28;
  const double _t393 = _hc4[1]*_t392;
  const double _t394 = (0.64e2 / 0.27e2)*_t393;
  const double _t395 = -_t26*_t384 - 0.40e2 / 0.27e2*_t262*_t385 - 0.320e3 / 0.27e2*_t262*_t389 - 0.4e1 / 0.27e2*_t386*_t387 - _t387*_t394 - 0.224e3 / 0.27e2*_t390*_t391;
  const double _t398 = _hc0[0]*_t183;
  const double _t400 = (0.8e1 / 0.3e1)*_t186;
  const double _t402 = _t183*_t220;
  const double _t403 = (0.2e1 / 0.9e1)*_t402;
  const double _t404 = (0.8e1 / 0.9e1)*_t141;
  const double _t405 = _t20*_t220;
  const double _t406 = _t66/pow(_t22, 0.6e1);
  const double _t407 = (0.20e2 / 0.9e1)*_t406;
  const double _t408 = _t405*_t407;
  const double _t412 = _hc3[1]*na;
  const double _t414 = _t189*_t89;
  const double _t415 = _t192*_t86;
  const double _t416 = -_hc3[1]*_t413 + _t226 + _t410*_t57 + _t411*_t61 - _t412*_t95 - _t414 - _t415 + _t50 - _t91*nb - _t92;
  const double _t417 = _t1*_t64;
  const double _t419 = _hc5[0]*_t138;
  const double _t420 = _t111*na;
  const double _t421 = 0.8e1*_t153*_t317;
  const double _t422 = _t111*nb;
  const double _t423 = _t69*na;
  const double _t424 = _t68*nb;
  const double _t425 = _t418*_t424;
  const double _t426 = _t69*nb;
  const double _t427 = 0.4e1*_t303;
  const double _t428 = 0.8e1*_t318;
  const double _t429 = _t109*_t200;
  const double _t430 = _hc8[2]*_t196;
  const double _t431 = _hc8[1]*_t276 + _t122*_t430 + _t300;
  const double _t432 = _t10*_t431;
  const double _t433 = _t152*_t76;
  const double _t434 = _hc5[2]*_t196 + _t280;
  const double _t435 = _hc5[6]*_t196 + _t278;
  const double _t436 = -_t133*_t435 + _t273;
  const double _t437 = _hc5[1]*_t276 + _t122*_t434 + _t436;
  const double _t438 = (0.1e1 / 0.4e1)*_t105*_t151;
  const double _t439 = (0.2e1 / 0.5e1)*_t288;
  const double _t440 = _t196*_t288;
  const double _t441 = _hc7[2]*_t122;
  const double _t442 = _t196*_t441;
  const double _t444 = (0.1e1 / 0.4e1)*_hc1[0]*_t410 + (0.1e1 / 0.4e1)*_hc2[0]*_t411 + 0.24e2*_hc6[0]*_t212*na*nb + 0.4e1*_hc6[0]*_t48 + (0.32e2 / 0.9e1)*_hc6[1]*_t223*_t3*_t5*na*nb - _hc6[1]*_t413 - _hc6[1]*_t95*na + (0.1e1 / 0.9e1)*_hc6[2]*_t217*_t218*_t219*na*nb + (0.2e1 / 0.45e2)*_hc7[0]*_t117*_t71*_t73 - _t109*_t439*_t9 - _t126*nb - _t127 - _t129*_t289 - _t129*_t440 - _t414 - _t415 - _t442*_t443;
  const double _t445 = _t1*_t77;
  const double _t446 = _t146*_t40;
  const double _t447 = 0.4e1*_t325;
  const double _t448 = (0.8e1 / 0.3e1)*_t344;
  const double _t449 = _hc9[2]*_t196 + _t351;
  const double _t450 = _hc9[6]*_t196 + _t349;
  const double _t451 = -_t133*_t450 + _t348;
  const double _t453 = _t164*_t452*_t9;
  const double _t454 = _t164*_t196;
  const double _t456 = _t18*_t364*_t455;
  const double _t457 = _t159*_t356 + _t159*_t454 + _t355 - _t360*_t455 - _t453 + _t456;
  const double _t470 = _t1*_t23;
  const double _t475 = _t191*_t234;
  const double _t476 = _hc2[1]*_t60;
  const double _t479 = _hc2[2]*_t60;
  const double _t482 = -_t190*_t475 + _t472*_t57 + _t474*_t61 + _t476*_t478 + _t479*_t481;
  const double _t483 = -_hc3[0]*_t305 - _t211*na + _t226 + _t482;
  const double _t484 = _t483*_t64;
  const double _t486 = _hc5[1]*_t485 + _t196*_t434 + _t436;
  const double _t488 = _hc7[2]*_t487;
  const double _t489 = -_hc6[0]*_t305 - _t125*_t485 - _t284*_t488 - _t287*na - _t290*_t440 + _t291 + _t482;
  const double _t490 = _t489*_t77;
  const double _t491 = _t201*_t294;
  const double _t492 = _hc8[1]*_t485 + _hc8[2]*_t487 + _t300;
  const double _t493 = _t10*_t492;
  const double _t494 = 0.8e1*_t197;
  const double _t495 = _t201*_t321;
  const double _t496 = _t200*_t49;
  const double _t497 = _t357*_t454;
  const double _t499 = _t364*_t498;
  const double _t500 = -_t165*_t485 + _t355 - _t360*_t487 + _t497 + _t499;
  const double _t501 = (_t203 * _t203);
  const double _t505 = (0.64e2 / 0.9e1)*_t179;
  const double _t508 = (0.9e1 / 0.20e2)*_t33;
  const double _t512 = _hc3[0]*_t511;
  const double _t515 = _hc3[3]*_t514;
  const double _t517 = _hc3[2]*_t516;
  const double _t519 = _hc3[1]*_t518;
  const double _t520 = _t512 + _t515 + _t517 + _t519;
  const double _t528 = -0.1e1 / 0.4e1*_hc1[0]*my_piecewise3(_t53, 0, 0.144e3*_t212*na - _t521 - _t522) - 0.1e1 / 0.6e1*_hc1[1]*_t237*_t3*_t5*_t84 - 0.1e1 / 0.48e2*_hc1[2]*_t218*_t219*_t241*_t84 + _hc1[3]*_t524*_t56/(na * na * na * na) - 0.1e1 / 0.4e1*_hc2[0]*my_piecewise3(_t58, 0, -_t523) + _t231*_t525*_t88 + _t236*_t527/(na * na * na * POW_1_3(na)) + _t240*_t526/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t529 = _t254*_t45;
  const double _t530 = _t529*nb;
  const double _t533 = (0.16e2 / 0.9e1)*_hc4[2];
  const double _t534 = _t38*nb;
  const double _t535 = _t257*_t534;
  const double _t536 = _t251*_t98;
  const double _t537 = _t103*_t140;
  const double _t538 = _t102*_t98;
  const double _t539 = _t537*_t538;
  const double _t540 = _t102*_t245;
  const double _t541 = (0.3e1 / 0.5e1)*_t105;
  const double _t542 = _t270*_t422;
  const double _t543 = _hc4[0]*nb;
  const double _t544 = _t267*_t543;
  const double _t545 = _t264*_t422;
  const double _t546 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t547 = _t111*_t546;
  const double _t550 = _t543*_t549;
  const double _t553 = _hc4[3]*_t552;
  const double _t554 = _t247*_t67;
  const double _t555 = _t217*_t259;
  const double _t556 = _hc4[2]*_t250;
  const double _t557 = (0.320e3 / 0.9e1)*_hc4[0];
  const double _t560 = (0.16e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t111*_t552 + (0.80e2 / 0.3e1)*_hc4[1]*_t552*_t554 + (0.3776e4 / 0.27e2)*_t112*_t223*_t269 + (0.448e3 / 0.9e1)*_t112*_t263*_t559 + _t138*_t546*_t548*_t551*_t557 - 0.8e1 / 0.45e2*_t177*_t63 + (0.1120e4 / 0.9e1)*_t217*_t250*_t268*_t554 + _t250*_t252*_t335*_t38 + (0.1888e4 / 0.81e2)*_t260*_t558 + (0.8e1 / 0.27e2)*_t38*_t553 + 0.64e2*_t45*_t550 + (0.7e1 / 0.5e1)*_t547*_t548*_t63*_t81 + (0.112e3 / 0.27e2)*_t555*_t556;
  const double _t562 = _t116*_t561;
  const double _t563 = -_t562;
  const double _t569 = _hc5[9]*_t299;
  const double _t570 = -_hc5[12]*_t133;
  const double _t571 = _hc5[10]*_t133;
  const double _t572 = _hc5[7]*_t122 - _t571;
  const double _t573 = _hc5[6]*_t299;
  const double _t574 = -_hc5[7]*_t133;
  const double _t575 = _hc5[1]*_t566 + _t122*(_hc5[2]*_t277 + _t122*(_hc5[3]*_t122 + _t574) - _t133*_t572 + _t573) - _t133*(_hc5[6]*_t277 + _t122*_t572 - _t133*(_hc5[10]*_t122 + _t570) + _t569) + _t279*_t567 + _t281*_t568 + _t563;
  const double _t576 = (0.9e1 / 0.16e2)*_t40;
  const double _t578 = _hc7[3]*_t284;
  const double _t579 = _t2*_t439;
  const double _t582 = _t286*_t581;
  const double _t585 = _t441*_t443;
  const double _t586 = _hc6[0]*_t511 + _hc6[1]*_t518 + _hc6[2]*_t516 + _hc6[3]*_t514 + (0.8e1 / 0.135e3)*_t109*_t128;
  const double _t587 = _t306*_t521;
  const double _t588 = _t133*(_hc8[12]*_t220*_t298 + _hc8[9]*_t299);
  const double _t589 = (0.2e1 / 0.27e2)*_t256*_t296;
  const double _t591 = _hc8[5]*_t590;
  const double _t592 = _t588 + _t589 + _t591;
  const double _t593 = _t10*(_hc8[1]*_t566 + 0.3e1*_hc8[2]*_t122*_t277 - _t592);
  const double _t594 = 0.12e2*_t282;
  const double _t595 = _t26*_t521*_t68;
  const double _t596 = _t131*_t310;
  const double _t597 = _t313*nb;
  const double _t598 = 0.20e2*_t266;
  const double _t599 = _t317*_t422;
  const double _t600 = _t343*_t599;
  const double _t601 = _t135*_t309;
  const double _t602 = _t26*_t601;
  const double _t603 = _t318*_t93;
  const double _t604 = _t135*_t603;
  const double _t605 = _t513*_t546;
  const double _t606 = _hc0[0]*_t605;
  const double _t607 = _hc5[0]*_t265;
  const double _t608 = (0.112e3 / 0.9e1)*_hc0[1]*_t94;
  const double _t609 = -0.944e3 / 0.9e1*_hc0[1]*_hc8[0]*_t111*_t143*_t223*_t3*na*nb - 0.80e2 / 0.3e1*_hc8[0]*_t138*_t509*_t546*na*nb - 0.48e2*M_PI*_hc8[0]*_t212*_t38*na*nb - 0.140e3 / 0.3e1*_hc8[0]*_t217*_t218*_t247*_t4*_t67*na*nb - 0.7e1 / 0.4e1*_t111*_t546*_t76*_t81 + _t139*_t212*_t606 - 0.7e1 / 0.24e2*_t218*_t247*_t297*_t38*_t4*_t76 + _t272*_t433 + 0.8e1*_t405*_t607 + _t419*_t608;
  const double _t610 = _t40*nb;
  const double _t612 = _t323*_t81;
  const double _t613 = _t135*_t328;
  const double _t615 = _t345*_t534;
  const double _t616 = _t152*_t531;
  const double _t617 = _t390*_t601;
  const double _t618 = _t152*_t262;
  const double _t619 = _t135*_t618;
  const double _t620 = (0.40e2 / 0.3e1)*_t212*_t419*_t605;
  const double _t621 = (0.40e2 / 0.3e1)*_t67;
  const double _t622 = _t220*_t607*_t621;
  const double _t623 = _t342*_t608;
  const double _t624 = -0.944e3 / 0.27e2*_hc0[1]*_hc8[0]*_t103*_t143*_t223*_t3*na*nb - 0.56e2 / 0.3e1*_hc8[0]*_t111*_t509*_t546*na*nb - 0.12e2*M_PI*_hc8[0]*_t212*_t29*na*nb - 0.196e3 / 0.9e1*_hc8[0]*_t217*_t218*_t247*_t38*_t4*na*nb + _t620 + _t622 + _t623;
  const double _t625 = _hc9[5]*_t590;
  const double _t626 = -_t625;
  const double _t627 = _hc9[9]*_t299;
  const double _t628 = -_hc9[12]*_t133;
  const double _t629 = _hc9[10]*_t133;
  const double _t630 = _hc9[7]*_t122 - _t629;
  const double _t631 = _hc9[6]*_t299;
  const double _t632 = -_hc9[7]*_t133;
  const double _t633 = (0.91e2 / 0.432e3)*_t17*_t452;
  const double _t634 = _t353*_t356;
  const double _t635 = _hc10[3]*_t163*_t19;
  const double _t636 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]));
  const double _t637 = _t577*_t636;
  const double _t638 = (0.1e1 / ((_hc10[0]) * (_hc10[0]) * (_hc10[0]) * (_hc10[0])));
  const double _t640 = 0.3e1*_t638*_t639;
  const double _t641 = (0.1e1 / 0.2e1)*_t364;
  const double _t642 = _t122*_t360;
  const double _t644 = (0.7e1 / 0.36e2)*_t354;
  const double _t646 = _t164*_t18;
  const double _t648 = _hc10[3]*_t161;
  const double _t649 = 0.3e1*_t648;
  const double _t650 = 0.9e1*_t169;
  const double _t655 = -_t160 - _t165*_t653;
  const double _t656 = _t285*_t655;
  const double _t659 = 0.18e2*_hc10[0]*_hc10[1]*_hc10[2];
  const double _t662 = _hc4[0]*_t34;
  const double _t663 = _t385*_t531;
  const double _t665 = _t386*_t664;
  const double _t666 = _t28*_t543;
  const double _t667 = _t102*_t104;
  const double _t668 = _t666*_t667*_t93;
  const double _t669 = _t250*_t265;
  const double _t670 = (0.224e3 / 0.9e1)*_t669;
  const double _t671 = _t38*_t666;
  const double _t672 = _t547*_t551;
  const double _t673 = _t247*_t555;
  const double _t674 = (0.112e3 / 0.9e1)*_t108*_t247*_t28*_t552 + (0.28e2 / 0.27e2)*_t172*_t217*_t26*_t556 + (0.2e1 / 0.27e2)*_t172*_t553 + (0.224e3 / 0.9e1)*_t178*_t548*_t672 + (0.448e3 / 0.27e2)*_t26*_t393*_t559 + 0.16e2*_t34*_t550 + (0.472e3 / 0.81e2)*_t385*_t558 + (0.3776e4 / 0.81e2)*_t389*_t558 + (0.1568e4 / 0.27e2)*_t391*_t673 + _t392*_t533*_t552;
  const double _t675 = _t248*_t402;
  const double _t678 = 0.4e1*_t186;
  const double _t680 = (0.20e2 / 0.3e1)*_t406;
  const double _t687 = _t235*_t410;
  const double _t688 = _t192*_t233;
  const double _t689 = -_hc3[0]*_t208 - _t211 - _t512 - _t515 - _t517 - _t519;
  const double _t690 = (0.320e3 / 0.27e2)*_t260;
  const double _t692 = (0.32e2 / 0.27e2)*_hc4[2];
  const double _t693 = _t38*na;
  const double _t694 = _t257*_t693;
  const double _t695 = _t194*_t251;
  const double _t696 = (0.2e1 / 0.15e2)*_t537;
  const double _t697 = _t102*_t194;
  const double _t698 = _t270*_t420;
  const double _t699 = _t267*na;
  const double _t700 = _hc4[0]*_t699;
  const double _t701 = _t264*_t420;
  const double _t702 = _t102*_t104*_t416*_t580 + _t107*_t253 + _t108*_t467 + (0.64e2 / 0.3e1)*_t111*_t114 - _t207*_t416 + _t560;
  const double _t704 = _hc5[7]*_t196 - _t571;
  const double _t705 = -_t133*(_hc5[10]*_t196 + _t570) + _t569;
  const double _t706 = _hc5[3]*_t196 + _t574;
  const double _t707 = -_t133*_t704 + _t573;
  const double _t708 = _hc5[1]*_t703 + _t122*(_hc5[2]*_t276 + _t122*_t706 + _t707) - _t133*(_hc5[6]*_t276 + _t122*_t704 + _t705) + _t276*_t281 + _t277*_t434 + _t279*_t299 + _t299*_t435 + _t563;
  const double _t711 = _t129*_t288;
  const double _t712 = _hc7[2]*_t196;
  const double _t713 = _t443*_t712;
  const double _t715 = _hc6[0]*_t208 + _t287 + _t290*_t442*_t581 + _t586;
  const double _t716 = _t10*(_hc8[1]*_t703 + _hc8[2]*_t122*_t583 + _t277*_t430 - _t588 - _t589 - _t591);
  const double _t717 = _t305*_t424;
  const double _t718 = _t229*_t424;
  const double _t719 = _t198*_t310;
  const double _t720 = _t313*na;
  const double _t721 = _t265*_t621;
  const double _t722 = _t317*_t420;
  const double _t723 = _t200*_t309;
  const double _t724 = _t26*_t723;
  const double _t725 = _t200*_t603;
  const double _t726 = 0.8e1*_t437;
  const double _t727 = -0.16e2*_hc0[1]*_hc8[0]*_t109*_t111*_t143*_t3 - 0.1e1 / 0.2e1*_hc0[1]*_t103*_t143*_t2*_t3*_t444 - 0.16e2*_hc0[1]*_t109*_t111*_t135*_t143*_t3*na - 0.16e2*_hc0[1]*_t109*_t111*_t143*_t200*_t3*nb - 0.16e2*_hc0[1]*_t109*_t111*_t143*_t3*_t431*na*nb - 0.16e2*M_PI*_hc8[0]*_t38*_t48 - 0.16e2*M_PI*_t135*_t38*_t48*na - 0.16e2*M_PI*_t200*_t38*_t48*nb + _t283*_t444 + _t303*_t726 - 0.16e2*M_PI*_t38*_t431*_t48*na*nb + _t609;
  const double _t728 = _t323*_t82;
  const double _t729 = _t321*_t432;
  const double _t730 = _t200*_t328;
  const double _t731 = _t197*_t336;
  const double _t732 = _t123*_t336;
  const double _t733 = _hc8[0]*_t152;
  const double _t734 = _t152*na;
  const double _t735 = _t343*_t734;
  const double _t736 = _t345*_t693;
  const double _t737 = _t200*_t618;
  const double _t738 = _t265*_t346;
  const double _t739 = _t40*na;
  const double _t740 = (0.56e2 / 0.3e1)*_hc8[0]*_t672 + _t109*_t26*_t330*_t431 + (0.196e3 / 0.9e1)*_t313*_t673 + _t323*_t549*_t611 + _t324 - _t325*_t726 + _t327*_t739 + _t328*_t431*_t49 + _t329 + _t330*_t331*na + _t330*_t429*nb + _t496*_t610 + (0.944e3 / 0.27e2)*_t558*_t733 - _t620 - _t622 - _t623;
  const double _t741 = _hc9[7]*_t196 - _t629;
  const double _t742 = -_t133*(_hc9[10]*_t196 + _t628) + _t627;
  const double _t743 = _hc9[3]*_t196 + _t632;
  const double _t744 = -_t133*_t741 + _t631;
  const double _t746 = _t357*_t364;
  const double _t747 = _t353*_t454;
  const double _t748 = _t196*_t360;
  const double _t750 = 0.2e1*_t359;
  const double _t752 = _t636*_t638;
  const double _t753 = -0.1e1 / 0.6e1*_hc10[2]*_t12*_t122*_t13*_t15*_t158*_t162*_t196*p->cam_omega + _t364*_t455*_t645 + _t633;
  const double _t755 = -_t160 - _t165*_t709;
  const double _t765 = 0.6e1*_t372;
  const double _t766 = 0.12e2*_t375;
  const double _t770 = 0.24e2*_t375*_t81*_t9;
  const double _t771 = _t254*_t34;
  const double _t772 = _t385*_t691;
  const double _t774 = _t386*_t773;
  const double _t775 = (0.448e3 / 0.27e2)*_t669;
  const double _t776 = _t389*_t691;
  const double _t777 = _t178*_t693;
  const double _t778 = (0.224e3 / 0.27e2)*_t669;
  const double _t779 = (0.128e3 / 0.27e2)*_t393;
  const double _t780 = _t381 + _t382 + _t505 + _t674;
  const double _t781 = _t248*_t403;
  const double _t783 = (0.40e2 / 0.9e1)*_t406;
  const double _t787 = _t411*_t475;
  const double _t788 = _t472*_t89;
  const double _t789 = _t529*na;
  const double _t790 = _t102*_t483;
  const double _t791 = _t537*_t697;
  const double _t792 = _t133*(_hc5[6]*_t485 + _t196*_t704 + _t705);
  const double _t793 = _hc5[2]*_t485 + _t196*_t706 + _t707;
  const double _t794 = -_hc5[1]*_t275 - _hc5[1]*_t565 + (0.4e1 / 0.9e1)*_t109*_t3*_t435*_t5 + _t122*_t793 + 0.4e1*_t434*_t81*_t9 - _t562 - _t792;
  const double _t796 = _t488*_t581;
  const double _t797 = _t10*(-_hc8[1]*_t275 - _hc8[1]*_t565 + _hc8[2]*_t122*_t485 + 0.4e1*_hc8[2]*_t196*_t81*_t9 - _t592);
  const double _t798 = _t343*_t722;
  const double _t799 = _t390*_t723;
  const double _t800 = _t133*(_hc9[6]*_t485 + _t196*_t741 + _t742);
  const double _t801 = _hc9[2]*_t485 + _t196*_t743 + _t744;
  const double _t809 = -0.1e1 / 0.4e1*_hc1[0]*my_piecewise3(_t53, 0, -_t522) - 0.1e1 / 0.4e1*_hc2[0]*my_piecewise3(_t58, 0, 0.144e3*_t212*nb - _t521 - _t523) - 0.1e1 / 0.6e1*_hc2[1]*_t190*_t3*_t477*_t5 - 0.1e1 / 0.48e2*_hc2[2]*_t190*_t218*_t219*_t480 + _hc2[3]*_t524*_t60/(nb * nb * nb * nb) + _t191*_t474*_t525 + _t476*_t527/(nb * nb * nb * POW_1_3(nb)) + _t479*_t526/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t812 = _hc5[1]*_t810 + _t196*_t793 + _t434*_t811 + _t435*_t567 + _t563 - _t792;
  const double _t815 = _t10*(_hc8[1]*_t810 + 0.3e1*_hc8[2]*_t196*_t485 - _t592);
  const double _t816 = 0.12e2*_t486;
  const double _t818 = _t487*_t755;
  double _hc11[5];
  pmgb_Q(p, _t17*_t19, _hc11);
  const double _t79 = _hc11[0]*_t24 + _hc9[0]*_t25 - _t26*_t36 + _t37*(0.4e1*_hc5[0]*_t38 - _t43*nb) + _t44*(-_t1*_t65 - _t26*_t47) + _t66*(0.6e1*_hc5[0]*_t67 - _t1*_t78 - _t26*_t70);
  const double _t80 = _t23*_t79;
  const double _t167 = _hc11[1]*_t24;
  const double _t168 = _hc11[0]*_t122;
  const double _t181 = _t166*_t167 + _t168*_t170 + _t180 + _t25*(_hc9[1]*_t122 + _t157) - _t36*nb + _t37*(_t123*_t145 - _t146*_t42 - _t148*nb + _t156) + _t44*(-_t1*_t99 + _t115 - _t47*nb) + _t66*(-_t1*_t132 + 0.6e1*_t123*_t67 - _t136*_t137 - _t144 - _t70*nb);
  const double _t182 = _t181*_t23;
  const double _t184 = _t183*_t79;
  const double _t185 = _hc0[0]*_t184;
  const double _t188 = _t185*_t187 + _t80;
  const double _t204 = _hc11[0]*_t170;
  const double _t205 = _t167*_t203 + _t180 + _t196*_t204 + _t25*(_hc9[1]*_t196 + _t157) - _t36*na + _t37*(_t145*_t197 + _t156 - _t201*_t202 - _t43) + _t44*(-_t1*_t195 + _t115 - _t47*na) + _t66*(-_t1*_t199 - _t137*_t201 - _t144 + 0.6e1*_t197*_t67 - _t70*na);
  const double _t206 = _t205*_t23;
  const double _t368 = _hc11[2]*_t24;
  const double _t370 = _hc11[0]*_t169;
  const double _t373 = _hc11[0]*_t372;
  const double _t374 = 0.6e1*_hc11[0];
  const double _t376 = _t374*_t375;
  const double _t378 = _hc11[1]*_t122;
  const double _t379 = _t166*_t378;
  const double _t396 = _t167*_t366 + _t179*_t383 + _t25*(_hc9[1]*_t277 + _t122*_t352 - _t133*_t350 + _t348) + _t285*_t376 + _t367*_t368 + _t369*_t370 + _t37*(_t145*_t282 - _t304*_t325 - _t322*nb + _t324*nb - _t326*nb + _t327*_t328 + _t329*nb + _t330*_t332 + _t347) + _t371*_t373 + _t377*_t379 + _t381*nb + _t382*nb + _t395 + _t44*((0.64e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t100*_t101*_t109*_t111*_t14*nb + (0.2e1 / 0.5e1)*_hc0[1]*_t100*_t101*_t103*_t14*_t2*_t98 + (0.64e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t100*_t101*_t109*_t14*_t38*nb - _t1*_t246 - _t207*_t98 - _t271) + _t66*(0.16e2*_hc0[1]*_hc8[0]*_t109*_t111*_t143*_t3*nb + (0.1e1 / 0.2e1)*_hc0[1]*_t103*_t131*_t143*_t2*_t3 + 0.16e2*_hc0[1]*_t109*_t111*_t135*_t143*_t3*na*nb + 0.16e2*M_PI*_hc8[0]*_t38*_t48*nb - _t1*_t293 - _t131*_t283 + 0.16e2*M_PI*_t135*_t38*_t48*na*nb - _t137*_t302 + 0.6e1*_t282*_t67 - _t295*nb - _t303*_t304 - _t320);
  const double _t397 = _t23*_t396;
  const double _t399 = _t181*_t398;
  const double _t401 = _t248*_t79;
  const double _t409 = _t185*_t404 - _t401*_t403 + _t401*_t408;
  const double _t458 = _t166*_t368;
  const double _t459 = _t170*_t378;
  const double _t460 = _hc11[1]*_t196;
  const double _t461 = _t170*_t460;
  const double _t462 = _t168*_t372;
  const double _t464 = _t122*_t376;
  const double _t466 = _t370*_t465;
  const double _t469 = _t166*_t461 + _t167*_t457 + _t171*na + _t171*nb + _t175*na + _t175*nb + _t179*_t468 + _t196*_t464 + _t203*_t458 + _t203*_t459 + _t25*(_hc9[1]*_t276 + _t122*_t449 + _t451) - _t36 + _t37*(-_t123*_t447 + _t135*_t202*_t48 + _t145*_t437 - _t148 + _t149*_t446 + _t150 + (0.8e1 / 0.3e1)*_t152*_t332 + _t155*na + _t155*nb - _t197*_t447 + _t200*_t202*_t48 - _t201*_t446 - _t202*_t432 + _t347 - 0.2e1*_t42 + _t429*_t448) + _t388*_t467*na + _t395 + _t44*((0.32e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t100*_t101*_t109*_t111*_t14*na + (0.32e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t100*_t101*_t109*_t111*_t14*nb + (0.1e1 / 0.5e1)*_hc0[1]*_t100*_t101*_t103*_t14*_t194*_t2 + (0.1e1 / 0.5e1)*_hc0[1]*_t100*_t101*_t103*_t14*_t2*_t98 + (0.32e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*na + (0.32e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*nb + (0.16e2 / 0.9e1)*_hc4[1]*_t100*_t101*_t109*_t14*_t38*na + (0.16e2 / 0.9e1)*_hc4[1]*_t100*_t101*_t109*_t14*_t38*nb - _t195 - _t271 - _t416*_t417 - _t47 - _t99) + _t462*_t463 + _t466*_t9 + _t66*(_t118*_t433 - _t123*_t427 + _t131*_t438 - _t132 + _t135*_t425 - _t136*_t423 - _t137*_t432 - _t197*_t427 + _t198*_t438 - _t199 + 0.2e1*_t20*_t337 + _t200*_t425 - _t201*_t426 + _t227*_t306*nb + _t306*_t418 - _t308 - _t311 - _t314 - _t319 + _t331*_t428 + _t341*_t419 + _t420*_t421 + _t421*_t422 + _t428*_t429 + 0.6e1*_t437*_t67 - _t444*_t445 - _t70);
  const double _t471 = _t205*_t398;
  const double _t504 = _t377*_t460;
  const double _t506 = _t167*_t500 + _t203*_t504 + _t25*(_hc9[1]*_t485 + _t196*_t449 + _t451) + _t368*_t501 + _t37*(_t145*_t486 - _t202*_t493 + _t26*_t330*_t429 + _t324*na - _t325*_t494 + _t328*_t496 + _t329*na + _t347 - _t495*na) + _t370*_t502 + _t373*_t503 + _t376*_t487 + _t381*na + _t382*na + _t395 + _t44*((0.64e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t100*_t101*_t109*_t111*_t14*na + (0.2e1 / 0.5e1)*_hc0[1]*_t100*_t101*_t103*_t14*_t194*_t2 + (0.64e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*na + (0.32e2 / 0.9e1)*_hc4[1]*_t100*_t101*_t109*_t14*_t38*na - _t1*_t484 - _t194*_t207 - _t271) + _t505*na + _t66*(0.16e2*_hc0[1]*_hc8[0]*_t109*_t111*_t143*_t3*na + (0.1e1 / 0.2e1)*_hc0[1]*_t103*_t143*_t198*_t2*_t3 + 0.16e2*_hc0[1]*_t109*_t111*_t143*_t200*_t3*na*nb + 0.16e2*M_PI*_hc8[0]*_t38*_t48*na - _t1*_t490 - _t137*_t493 - _t198*_t283 + 0.16e2*M_PI*_t200*_t38*_t48*na*nb - _t303*_t494 - _t320 + 0.6e1*_t486*_t67 - _t491*na);
  const double _t507 = _t23*_t506;
  const double _t643 = _hc11[3]*_t24;
  const double _t647 = _hc11[0]*_t577;
  const double _t651 = _hc11[1]*_t166;
  const double _t654 = _hc11[2]*_t367;
  const double _t657 = _hc11[1]*_t372;
  const double _t658 = 0.9e1*_t657;
  const double _t660 = _hc11[1]*_t375;
  const double _t661 = 0.18e2*_t660;
  const double _t676 = _t181*_t675;
  const double _t677 = _t396*_t398;
  const double _t679 = _t141*_t399;
  const double _t681 = _t181*_t248;
  const double _t682 = _t405*_t681;
  const double _t683 = _t79*_t81;
  const double _t684 = (0.80e2 / 0.3e1)*_t138*_t37*_t605*_t683/pow(_t22, 0.7e1) + (0.2e1 / 0.9e1)*_t184*_t336 - 0.32e2 / 0.27e2*_t185*_t340 - _t20*_t336*_t407*_t79 - _t606*_t680*_t683;
  const double _t754 = _t203*_t368;
  const double _t756 = _t374*_t636;
  const double _t757 = _hc11[1]*_t203;
  const double _t758 = _t169*_t757;
  const double _t759 = _t196*_t373;
  const double _t760 = _hc11[0]*_t648;
  const double _t761 = _t196*_t376;
  const double _t762 = 0.6e1*_t660;
  const double _t763 = _hc11[2]*_t166*_t203*_t377;
  const double _t764 = _t196*_t379;
  const double _t767 = _t169*_t651;
  const double _t769 = _hc11[0]*_t659;
  const double _t782 = _t205*_t248;
  const double _t784 = 0.2e1*_t23*_t469 + _t398*_t400*_t469 + _t684;
  const double _t803 = _hc11[2]*_t501;
  const double _t804 = _t196*_t203*_t378;
  const double _t805 = _t205*_t675;
  const double _t806 = _t398*_t506;
  const double _t807 = _t141*_t471;
  const double _t808 = _t405*_t782;
  const double _t817 = _hc11[0]*_t813;

  const double zk = _t80;
  const double dF_dna = _t1*_t182 + _t188;
  const double dF_dnb = _t1*_t206 + _t188;
  const double d2F_dna2 = _t1*_t397 + 0.2e1*_t182 + _t399*_t400 + _t409;
  const double d2F_dna_dnb = _t182 + _t187*_t399 + _t187*_t471 + _t206 + _t409 + _t469*_t470;
  const double d2F_dnb2 = _t1*_t507 + 0.2e1*_t206 + _t400*_t471 + _t409;
  const double d3F_dna3 = 0.3e1*_t397 + _t470*((_t166 * _t166 * _t166)*_t643 + _t167*(0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t363*_t577*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[1]*_t12*_t13*_t15*_t158*_t162*_t277*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[2]*_t12*_t13*_t15*_t158*_t162*_t285*p->cam_omega + _t12*_t122*_t13*_t15*_t18*_t277*_t362*_t363*p->cam_omega + _t12*_t122*_t13*_t15*_t18*_t362*_t363*_t584*p->cam_omega - _t158*_t285*_t641 - _t165*_t566 - _t277*_t642 - _t577*_t635 - _t584*_t642 - _t633 - 0.7e1 / 0.24e2*_t634 - _t637*_t640) + _t204*_t566 - _t209*_t662 + _t25*(_hc9[1]*_t566 + _t122*(_hc9[2]*_t277 + _t122*(_hc9[3]*_t122 + _t632) - _t133*_t630 + _t631) - _t133*(_hc9[6]*_t277 + _t122*_t630 - _t133*(_hc9[10]*_t122 + _t628) + _t627) + _t350*_t567 + _t352*_t568 + _t626) - _t257*_t383*_t393 + _t277*_t464 + _t277*_t650*_t651 + _t366*_t378*_t650 + _t366*_t458 + _t369*_t462 + _t37*(0.16e2*_hc0[1]*_t103*_t109*_t135*_t143*_t3*nb + 0.8e1*_hc0[1]*_t103*_t109*_t143*_t3*_t301*na*nb + 0.16e2*_hc0[1]*_t109*_t111*_t123*_t3*_t5 + 0.10e2*_t123*_t218*_t219*_t247*_t297*_t67 + 0.12e2*M_PI*_t135*_t29*_t48*nb - _t202*_t593 + 0.6e1*M_PI*_t29*_t301*_t48*na*nb - 0.6e1*_t302*_t610 - _t315*_t616 - _t325*_t594 + 0.4e1*_t38*_t575 - _t611*_t612 - _t613*_t614 - 0.28e2 / 0.3e1*_t615 - 0.28e2 / 0.3e1*_t617 - 0.80e2 / 0.3e1*_t619 - _t624) + _t374*_t637 + _t44*(-_t245*_t508 - _t260*_t532 - _t417*(0.72e2*_hc3[0]*_t212*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t223*_t3*_t5*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t217*_t218*_t219*nb - _t520 - _t528) - 0.64e2*_t530 - _t533*_t535 - 0.7e1 / 0.5e1*_t536 + (0.2e1 / 0.5e1)*_t539 + _t540*_t541 - 0.320e3 / 0.3e1*_t542 - 0.160e3 / 0.3e1*_t544 - 0.64e2 / 0.3e1*_t545 + _t560) + _t458*(-_t277*_t646 + _t356*_t645 - _t359*_t361 + 0.2e1*_t365 + _t644) + 0.3e1*_t462*_t584 + _t464*_t584 + _t647*_t649 + _t647*_t659 + _t650*_t653*_t654 + _t656*_t658 + _t656*_t661 + _t66*((0.1e1 / 0.2e1)*_hc0[1]*_t103*_t117*_t131*_t143*_t3 + (0.3e1 / 0.4e1)*_hc0[1]*_t103*_t143*_t2*_t292*_t3 + 0.48e2*_hc0[1]*_t109*_t111*_t135*_t143*_t3*nb + 0.24e2*_hc0[1]*_t109*_t111*_t143*_t3*_t301*na*nb + 0.16e2*_hc0[1]*_t109*_t123*_t138*_t3*_t5 + 0.6e1*_t123*_t20*_t218*_t219*_t247*_t297 + 0.48e2*M_PI*_t135*_t38*_t48*nb - _t135*_t595 - _t137*_t593 - _t292*_t576 + 0.24e2*M_PI*_t301*_t38*_t48*na*nb - 0.24e2*_t302*_t424 - _t303*_t594 - _t445*(0.72e2*_hc6[0]*_t212*nb + (0.32e2 / 0.3e1)*_hc6[1]*_t223*_t3*_t5*nb + (0.1e1 / 0.3e1)*_hc6[2]*_t217*_t218*_t219*nb + (0.2e1 / 0.15e2)*_hc7[1]*_t117*_t122*_t71*_t73 - _t125*_t566 - _t277*_t579 - _t277*_t585 - _t528 - _t577*_t578 - _t580*_t582 - _t584*_t585 - _t586) + 0.6e1*_t575*_t67 - _t587*nb - 0.7e1 / 0.8e1*_t596 - _t597*_t598 - _t598*_t602 - 0.80e2*_t600 - 0.80e2*_t604 - _t609) - 0.40e2 / 0.9e1*_t663 - 0.4e1 / 0.9e1*_t665 - 0.320e3 / 0.9e1*_t668 - _t670*_t671 + _t674) - 0.2e1 / 0.3e1*_t676 + _t677*_t678 + (0.8e1 / 0.3e1)*_t679 + _t680*_t682 + _t684;
  const double d3F_dna2_dnb = _t187*_t677 - _t205*_t781 + _t397 + _t404*_t471 + _t408*_t782 + _t470*(_t122*_t763 + _t167*(0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t285*_t363*_t709*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t12*_t13*_t15*_t158*_t162*_t277*p->cam_omega + (0.1e1 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t162*_t745*_t9*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[2]*_t12*_t13*_t15*_t158*_t162*_t285*p->cam_omega + 0.4e1*_t12*_t122*_t13*_t15*_t362*_t363*_t452*_t9*p->cam_omega + _t12*_t13*_t15*_t18*_t196*_t277*_t362*_t363*p->cam_omega - _t122*_t749*_t750 - _t165*_t703 - _t277*_t748 - _t285*_t746 - 0.7e1 / 0.36e2*_t634 - _t635*_t710 - _t639*_t751*_t752 - 0.7e1 / 0.72e2*_t747 - _t753) + _t168*_t770 + _t170*_t654*_t709 + _t204*_t703 + _t25*(_hc9[1]*_t703 + _t122*(_hc9[2]*_t276 + _t122*_t743 + _t744) - _t133*(_hc9[6]*_t276 + _t122*_t741 + _t742) + _t276*_t352 + _t277*_t449 + _t299*_t350 + _t299*_t450 + _t626) + _t277*_t761 + _t285*_t755*_t762 + _t366*_t461 + _t366*_t754 + _t367*_t643*_t755 + _t369*_t758 + _t369*_t759 + _t37*(_t109*_t301*_t448 + (0.32e2 / 0.3e1)*_t111*_t123*_t340 + _t111*_t197*_t341 + _t145*_t708 + _t202*_t301*_t48 - _t202*_t716 - _t282*_t447 - _t322 - _t326 + _t327*_t610 + _t330*_t331*nb - _t333*_t730 - _t334*na + _t338*_t731 - _t532*_t733 - _t613*_t82 - 0.56e2 / 0.9e1*_t615 - 0.56e2 / 0.9e1*_t617 - 0.160e3 / 0.9e1*_t619 + (0.20e2 / 0.3e1)*_t67*_t732 - _t723*_t738 - _t728*nb - _t729*nb - 0.80e2 / 0.9e1*_t735 - 0.28e2 / 0.9e1*_t736 - 0.80e2 / 0.9e1*_t737 + _t740) + _t371*_t657*_t755 + _t377*_t378*_t457 - _t384*na - _t394*_t773 + _t44*(_t106*_t540 - _t246 - _t255*na - _t258*_t694 - _t261*_t691 - _t417*(_hc1[1]*_t189*_t239 + _hc1[2]*_t189*_t243 + 0.48e2*_hc3[0]*_t212*nb + _t215 + (0.1e1 / 0.9e1)*_t222*na + (0.2e1 / 0.9e1)*_t222*nb + (0.32e2 / 0.9e1)*_t224*_t412 + _t225*_t383 + _t57*_t685 + _t61*_t686 - _t687 - _t688 + _t689) - 0.128e3 / 0.3e1*_t530 - _t531*_t690 - _t535*_t692 - 0.14e2 / 0.15e2*_t536 + (0.4e1 / 0.15e2)*_t539 - 0.640e3 / 0.9e1*_t542 - 0.320e3 / 0.9e1*_t544 - 0.128e3 / 0.9e1*_t545 - 0.7e1 / 0.15e2*_t695 + _t696*_t697 - 0.320e3 / 0.9e1*_t698 - 0.160e3 / 0.9e1*_t700 - 0.64e2 / 0.9e1*_t701 + _t702) + _t458*(-_t18*_t359*_t455 + _t358 - 0.2e1*_t453 + 0.2e1*_t456 + _t497 + _t644) + _t462*_t768 + _t66*((0.1e1 / 0.3e1)*_hc0[1]*_t103*_t117*_t131*_t143*_t3 + (0.1e1 / 0.6e1)*_hc0[1]*_t103*_t117*_t143*_t198*_t3 + (0.1e1 / 0.4e1)*_hc0[1]*_t103*_t143*_t2*_t292*_t3 + 0.16e2*_hc0[1]*_t109*_t111*_t135*_t143*_t3*nb + 0.8e1*_hc0[1]*_t109*_t111*_t143*_t3*_t301*na*nb + (0.32e2 / 0.3e1)*_hc0[1]*_t109*_t123*_t138*_t3*_t5 + (0.16e2 / 0.3e1)*_hc0[1]*_t109*_t138*_t197*_t3*_t5 + 0.4e1*_t123*_t20*_t218*_t219*_t247*_t297 + 0.16e2*M_PI*_t135*_t38*_t48*nb - _t135*_t718 - _t137*_t716 + 0.2e1*_t197*_t20*_t218*_t219*_t247*_t297 - _t200*_t717 - _t282*_t427 - _t293 - _t294*_t432*nb - _t295 + 0.8e1*M_PI*_t301*_t38*_t48*na*nb - _t302*_t423 - _t306*_t473 - _t307 - _t312*_t720 - _t312*_t724 - _t316*_t722 - _t445*((0.1e1 / 0.4e1)*_hc1[0]*_t685 + (0.1e1 / 0.18e2)*_hc1[1]*_t189*_t237*_t3*_t5 + (0.1e1 / 0.144e3)*_hc1[2]*_t189*_t218*_t219*_t241 + (0.1e1 / 0.4e1)*_hc2[0]*_t686 + 0.24e2*_hc6[0]*_t212*na + 0.48e2*_hc6[0]*_t212*nb + (0.32e2 / 0.9e1)*_hc6[1]*_t223*_t3*_t5*na + (0.64e2 / 0.9e1)*_hc6[1]*_t223*_t3*_t5*nb + (0.1e1 / 0.9e1)*_hc6[2]*_t217*_t218*_t219*na + (0.2e1 / 0.9e1)*_hc6[2]*_t217*_t218*_t219*nb + (0.4e1 / 0.45e2)*_hc7[1]*_t117*_t122*_t71*_t73 + (0.2e1 / 0.45e2)*_hc7[1]*_t117*_t196*_t71*_t73 - _t125*_t703 - _t129*_t582 - _t277*_t711 - _t277*_t713 - 0.8e1 / 0.15e2*_t288*_t9*_t93 - _t441*_t714 - _t578*_t710 - _t687 - _t688 - _t715) - 0.7e1 / 0.12e2*_t596 - _t597*_t721 - 0.160e3 / 0.3e1*_t600 - _t602*_t721 - 0.160e3 / 0.3e1*_t604 + 0.6e1*_t67*_t708 - 0.7e1 / 0.24e2*_t719 - 0.80e2 / 0.3e1*_t725 - _t727) - 0.80e2 / 0.27e2*_t663 - _t664*_t779 - 0.8e1 / 0.27e2*_t665 - 0.640e3 / 0.27e2*_t668 - _t671*_t775 + _t710*_t756 + _t710*_t769 + _t751*_t760 + _t764*_t765 + _t764*_t766 + _t767*_t768 - 0.32e2 / 0.3e1*_t771*nb - 0.40e2 / 0.27e2*_t772 - 0.4e1 / 0.27e2*_t774 - 0.320e3 / 0.27e2*_t776 - _t777*_t778 + _t780) - 0.4e1 / 0.9e1*_t676 + (0.16e2 / 0.9e1)*_t679 + _t682*_t783 + _t784;
  const double d3F_dna_dnb2 = -_t181*_t781 + _t187*_t806 + _t399*_t404 + _t408*_t681 + _t470*(_hc11[0]*_t196*_t770 + _t167*(0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t363*_t487*_t653*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t12*_t13*_t15*_t158*_t162*_t485*p->cam_omega + _hc10[1]*_t12*_t13*_t15*_t162*_t452*p->cam_omega + (0.10e2 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t162*_t745*_t9*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[2]*_t12*_t13*_t15*_t158*_t162*_t487*p->cam_omega + _t12*_t122*_t13*_t15*_t18*_t362*_t363*_t485*p->cam_omega + 0.4e1*_t12*_t13*_t15*_t196*_t362*_t363*_t452*_t9*p->cam_omega - _t196*_t749*_t750 - _t485*_t642 - _t487*_t746 - 0.7e1 / 0.72e2*_t634 - _t635*_t795 - _t639*_t752*_t802 - 0.7e1 / 0.36e2*_t747 - _t753) + _t170*_t653*_t803 + _t196*_t763 + _t25*(-_hc9[1]*_t275 - _hc9[1]*_t565 + (0.4e1 / 0.9e1)*_t109*_t3*_t450*_t5 + _t122*_t801 + 0.4e1*_t449*_t81*_t9 - _t625 - _t800) + _t37*(-0.80e2 / 0.9e1*_hc8[0]*_t616 + _t109*_t448*_t492 + _t111*_t123*_t341 + (0.32e2 / 0.3e1)*_t111*_t197*_t340 + _t145*_t794 + _t202*_t48*_t492 - _t202*_t797 - _t333*_t613 - _t334*nb + _t338*_t732 + (0.16e2 / 0.3e1)*_t429*_t734 - _t446*_t493 - _t447*_t486 - _t495 + _t496*_t739 - _t601*_t738 - 0.28e2 / 0.9e1*_t615 - 0.80e2 / 0.9e1*_t619 + (0.20e2 / 0.3e1)*_t67*_t731 - _t728*na - _t729*na - _t730*_t82 - 0.160e3 / 0.9e1*_t735 - 0.56e2 / 0.9e1*_t736 - 0.160e3 / 0.9e1*_t737 + _t740 - 0.56e2 / 0.9e1*_t799) - 0.18e2*_t370*_t564 - _t384*nb - _t394*_t664 + _t44*(_t106*_t790 - _t111*_t264*_t383 - _t255*nb - _t258*_t535 - _t261*_t531 - _t417*(_hc2[1]*_t478*_t86 + _hc2[2]*_t481*_t86 + _hc3[0]*_t213*nb + 0.48e2*_hc3[0]*_t549 + (0.2e1 / 0.9e1)*_t222*na + (0.1e1 / 0.9e1)*_t222*nb + (0.64e2 / 0.9e1)*_t224*_t412 + _t225*_t468 + _t57*_t785 + _t61*_t786 + _t689 - _t787 - _t788) - _t484 - 0.7e1 / 0.15e2*_t536 + _t538*_t696 - 0.320e3 / 0.9e1*_t542 - 0.160e3 / 0.9e1*_t544 - _t557*_t699 - _t690*_t691 - _t692*_t694 - 0.14e2 / 0.15e2*_t695 - 0.640e3 / 0.9e1*_t698 - 0.128e3 / 0.9e1*_t701 + _t702 - 0.128e3 / 0.3e1*_t789 + (0.4e1 / 0.15e2)*_t791) + _t457*_t504 + 0.2e1*_t457*_t754 + _t458*_t500 + _t459*_t500 + _t462*_t502 + _t464*_t485 - _t466 + _t487*_t655*_t762 + _t501*_t643*_t655 + _t502*_t767 + _t503*_t655*_t657 + _t66*((0.1e1 / 0.6e1)*_hc0[1]*_t103*_t117*_t131*_t143*_t3 + (0.1e1 / 0.3e1)*_hc0[1]*_t103*_t117*_t143*_t198*_t3 + (0.1e1 / 0.4e1)*_hc0[1]*_t103*_t143*_t2*_t3*_t489 + 0.16e2*_hc0[1]*_t109*_t111*_t143*_t200*_t3*na + 0.8e1*_hc0[1]*_t109*_t111*_t143*_t3*_t492*na*nb + (0.16e2 / 0.3e1)*_hc0[1]*_t109*_t123*_t138*_t3*_t5 + (0.32e2 / 0.3e1)*_hc0[1]*_t109*_t138*_t197*_t3*_t5 + 0.2e1*_t123*_t20*_t218*_t219*_t247*_t297 - _t135*_t717 - _t137*_t797 + 0.4e1*_t197*_t20*_t218*_t219*_t247*_t297 + 0.16e2*M_PI*_t200*_t38*_t48*na - _t200*_t718 - _t209*_t306 - _t229*_t306 - _t294*_t432*na - _t312*_t597 - _t312*_t602 - _t316*_t599 - _t345*_t621*na + 0.8e1*M_PI*_t38*_t48*_t492*na*nb - _t426*_t493 - _t427*_t486 - _t445*((0.1e1 / 0.4e1)*_hc1[0]*_t785 + (0.1e1 / 0.4e1)*_hc2[0]*_t786 + (0.1e1 / 0.18e2)*_hc2[1]*_t3*_t477*_t5*_t86 + (0.1e1 / 0.144e3)*_hc2[2]*_t218*_t219*_t480*_t86 + 0.48e2*_hc6[0]*_t212*na + 0.24e2*_hc6[0]*_t212*nb + (0.64e2 / 0.9e1)*_hc6[1]*_t223*_t3*_t5*na + (0.32e2 / 0.9e1)*_hc6[1]*_t223*_t3*_t5*nb + (0.2e1 / 0.9e1)*_hc6[2]*_t217*_t218*_t219*na + (0.1e1 / 0.9e1)*_hc6[2]*_t217*_t218*_t219*nb + (0.2e1 / 0.5e1)*_hc7[1]*_t109*_t71*_t73 + (0.2e1 / 0.45e2)*_hc7[1]*_t117*_t122*_t71*_t73 + (0.4e1 / 0.45e2)*_hc7[1]*_t117*_t196*_t71*_t73 + (0.2e1 / 0.3e1)*_hc7[1]*_t71*_t73*_t9*_t93 - _t129*_t796 - _t485*_t585 - _t485*_t711 - _t578*_t795 - _t712*_t714 - _t715 - _t787 - _t788) - _t490 - _t491 - 0.7e1 / 0.24e2*_t596 - 0.80e2 / 0.3e1*_t604 + 0.6e1*_t67*_t794 - 0.7e1 / 0.12e2*_t719 - _t721*_t724 - 0.160e3 / 0.3e1*_t725 - _t727 - 0.160e3 / 0.3e1*_t798) - 0.40e2 / 0.27e2*_t663 - 0.4e1 / 0.27e2*_t665 - 0.320e3 / 0.27e2*_t668 - _t671*_t778 + _t756*_t795 + _t758*_t768 + _t759*_t768 + _t760*_t802 + _t765*_t804 + _t766*_t804 + _t769*_t795 - 0.32e2 / 0.3e1*_t771*na - 0.80e2 / 0.27e2*_t772 - _t773*_t779 - 0.8e1 / 0.27e2*_t774 - _t775*_t777 - 0.640e3 / 0.27e2*_t776 + _t780) + _t507 + _t783*_t808 + _t784 - 0.4e1 / 0.9e1*_t805 + (0.16e2 / 0.9e1)*_t807;
  const double d3F_dnb3 = _t470*(_t167*(0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t363*_t813*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[1]*_t12*_t13*_t15*_t158*_t162*_t485*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[2]*_t12*_t13*_t15*_t158*_t162*_t487*p->cam_omega + _t12*_t13*_t15*_t18*_t196*_t362*_t363*_t485*p->cam_omega + _t12*_t13*_t15*_t18*_t196*_t362*_t363*_t814*p->cam_omega - _t158*_t487*_t641 - _t165*_t810 - _t485*_t748 - _t633 - _t635*_t813 - _t636*_t640*_t813 - 0.7e1 / 0.24e2*_t747 - _t748*_t814) + (_t203 * _t203 * _t203)*_t643 + _t204*_t810 + _t25*(_hc9[1]*_t810 + _t196*_t801 + _t449*_t811 + _t450*_t567 + _t626 - _t800) - _t28*_t557*_t667*_t691 - _t305*_t662 + _t37*(0.16e2*_hc0[1]*_t103*_t109*_t143*_t200*_t3*na + 0.8e1*_hc0[1]*_t103*_t109*_t143*_t3*_t492*na*nb + 0.16e2*_hc0[1]*_t109*_t111*_t197*_t3*_t5 - _t152*_t315*_t691 + 0.10e2*_t197*_t218*_t219*_t247*_t297*_t67 + 0.12e2*M_PI*_t200*_t29*_t48*na - _t202*_t815 + 0.6e1*M_PI*_t29*_t48*_t492*na*nb - _t325*_t816 + 0.4e1*_t38*_t812 - 0.6e1*_t493*_t739 - 0.12e2*_t612*na - _t614*_t730 - _t624 - 0.28e2 / 0.3e1*_t736 - 0.80e2 / 0.3e1*_t737 - 0.28e2 / 0.3e1*_t799) + _t373*_t463*_t814 - 0.64e2 / 0.9e1*_t393*_t773 + _t44*(-0.160e3 / 0.9e1*_t260*_t691 - _t417*(0.72e2*_hc3[0]*_t212*na + (0.32e2 / 0.3e1)*_hc3[1]*_t223*_t3*_t5*na + (0.1e1 / 0.3e1)*_hc3[2]*_t217*_t218*_t219*na - _t520 - _t809) - _t483*_t508 - _t533*_t694 + _t541*_t790 + _t560 - 0.7e1 / 0.5e1*_t695 - 0.320e3 / 0.3e1*_t698 - 0.160e3 / 0.3e1*_t700 - 0.64e2 / 0.3e1*_t701 - 0.64e2*_t789 + (0.2e1 / 0.5e1)*_t791) + _t460*_t500*_t650 + _t485*_t650*_t757 + _t485*_t761 + _t500*_t754 + _t502*_t759 + _t649*_t817 + _t650*_t709*_t803 + _t658*_t818 + _t659*_t817 + _t66*((0.1e1 / 0.2e1)*_hc0[1]*_t103*_t117*_t143*_t198*_t3 + (0.3e1 / 0.4e1)*_hc0[1]*_t103*_t143*_t2*_t3*_t489 + 0.48e2*_hc0[1]*_t109*_t111*_t143*_t200*_t3*na + 0.24e2*_hc0[1]*_t109*_t111*_t143*_t3*_t492*na*nb + 0.16e2*_hc0[1]*_t109*_t138*_t197*_t3*_t5 - _t137*_t815 + 0.6e1*_t197*_t20*_t218*_t219*_t247*_t297 + 0.48e2*M_PI*_t200*_t38*_t48*na - _t200*_t595 - _t303*_t816 + 0.24e2*M_PI*_t38*_t48*_t492*na*nb - _t445*(0.72e2*_hc6[0]*_t212*na + (0.32e2 / 0.3e1)*_hc6[1]*_t223*_t3*_t5*na + (0.1e1 / 0.3e1)*_hc6[2]*_t217*_t218*_t219*na + (0.2e1 / 0.15e2)*_hc7[1]*_t117*_t196*_t71*_t73 - _t125*_t810 - _t485*_t579 - _t485*_t713 - _t578*_t813 - _t580*_t796 - _t586 - _t713*_t814 - _t809) - _t489*_t576 - 0.24e2*_t493*_t68*na - _t587*na - _t598*_t720 - _t598*_t724 - _t609 + 0.6e1*_t67*_t812 - 0.7e1 / 0.8e1*_t719 - 0.80e2*_t725 - 0.80e2*_t798) + _t661*_t818 - _t670*_t777 + _t674 + _t754*(-_t359*_t498 + _t454*_t645 - _t485*_t646 + 0.2e1*_t499 + _t644) + _t756*_t813 + _t761*_t814 - 0.40e2 / 0.9e1*_t772 - 0.4e1 / 0.9e1*_t774) + 0.3e1*_t507 + _t678*_t806 + _t680*_t808 + _t684 - 0.2e1 / 0.3e1*_t805 + (0.8e1 / 0.3e1)*_t807;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t14 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t12*_t13*_t15*p->cam_omega;
  const double _t18 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t21 = ((p->cam_omega) * (p->cam_omega));
  const double _t25 = pow(p->cam_omega, 0.8e1);
  const double _t26 = na*nb;
  const double _t28 = pow(p->cam_omega, 0.5e1);
  const double _t30 = M_SQRT2;
  const double _t31 = sqrt(M_PI);
  const double _t32 = _t30*_t31;
  const double _t37 = pow(p->cam_omega, 0.6e1);
  const double _t39 = 0.2e1*na;
  const double _t44 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t49 = 0.4e1*_t48;
  const double _t52 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t53 = _t10*(-_t52 + 0.2e1*na) <= 0;
  const double _t54 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t55 = (na * na);
  const double _t56 = my_piecewise3(_t53, _t54, _t49*_t55);
  const double _t58 = 0.2e1*nb;
  const double _t59 = -_t58;
  const double _t60 = _t10*(-_t52 - _t59) <= 0;
  const double _t61 = (nb * nb);
  const double _t62 = my_piecewise3(_t60, _t54, _t49*_t61);
  const double _t68 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t73 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t75 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t76 = (M_PI * M_CBRTPI);
  const double _t77 = (0.1e1 / 0.5e1)*_t76;
  const double _t78 = _t75*_t77;
  const double _t84 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = 0.8e1*_t84;
  const double _t86 = _t55*_t85;
  const double _t87 = my_piecewise3(_t53, 0, 0.8e1*_t48*na - _t86);
  const double _t88 = _t61*_t85;
  const double _t89 = my_piecewise3(_t60, 0, -_t88);
  const double _t90 = (0.1e1 / 0.24e2)*_t6;
  const double _t96 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t97 = _t6*_t96;
  const double _t98 = (0.2e1 / 0.3e1)*_t97;
  const double _t99 = _t26*_t98;
  const double _t103 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t104 = M_CBRT3;
  const double _t105 = _t103*_t104;
  const double _t106 = _t105*_t14;
  const double _t112 = (0.16e2 / 0.9e1)*_t26;
  const double _t113 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t114 = _t106*_t113;
  const double _t121 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t122 = (0.1e1 / 0.6e1)*_t121;
  const double _t124 = -_t10;
  const double _t125 = _t48*_t9;
  const double _t126 = -_t124 - _t125;
  const double _t133 = (0.2e1 / 0.15e2)*_t2;
  const double _t137 = _t122*_t6;
  const double _t147 = (M_CBRTPI * M_CBRTPI);
  const double _t155 = _t147*_t3;
  const double _t163 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t164 = (0.1e1 / 0.12e2)*_t163;
  const double _t177 = (0.4e1 / 0.9e1)*_t113;
  const double _t194 = my_piecewise3(_t53, 0, -_t86);
  const double _t195 = my_piecewise3(_t60, 0, 0.8e1*_t48*nb - _t88);
  const double _t201 = -_t10 - _t125;
  const double _t213 = 0.16e2*_t84;
  const double _t214 = _t213*nb;
  const double _t215 = (0.4e1 / 0.3e1)*_t97;
  const double _t217 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t218 = 0.24e2*_t217;
  const double _t219 = _t218*na;
  const double _t221 = (0.1e1 / 0.9e1)*_t26;
  const double _t222 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t223 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t224 = (0.1e1 / (_t147));
  const double _t225 = _t223*_t224;
  const double _t226 = _t222*_t225;
  const double _t228 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t229 = _t228*_t6;
  const double _t230 = (0.32e2 / 0.9e1)*_t229;
  const double _t231 = _t230*_t26;
  const double _t233 = 0.8e1*_t48;
  const double _t234 = 0.32e2*_t84;
  const double _t235 = _t234*na;
  const double _t236 = _t218*_t55;
  const double _t237 = my_piecewise3(_t53, 0, _t233 - _t235 + _t236);
  const double _t238 = _t218*_t61;
  const double _t239 = my_piecewise3(_t60, 0, _t238);
  const double _t240 = (0.1e1 / 0.12e2)*_t6;
  const double _t243 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t244 = (0.1e1 / 0.18e2)*_t6;
  const double _t245 = _t243*_t244;
  const double _t247 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t248 = (0.1e1 / 0.144e3)*_t225;
  const double _t249 = _t247*_t248;
  const double _t255 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t256 = _t15*_t255*_t73;
  const double _t263 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t264 = _t256*_t263;
  const double _t284 = (0.2e1 / 0.9e1)*_t113;
  const double _t286 = 0.2e1*_t48;
  const double _t287 = 0.2e1*_t84;
  const double _t288 = _t287*_t9;
  const double _t289 = -_t286 + _t288;
  const double _t296 = _t77*(POW_1_3(0.3e1*na + 0.3e1*nb) * POW_1_3(0.3e1*na + 0.3e1*nb));
  const double _t297 = (_t126 * _t126);
  const double _t302 = (0.4e1 / 0.15e2)*_t2;
  const double _t309 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t310 = (0.1e1 / 0.36e2)*_t309;
  const double _t311 = _t284*_t6;
  const double _t317 = _t213*na;
  const double _t324 = _t223*_t4;
  const double _t335 = 0.4e1*nb;
  const double _t353 = _t113*_t6;
  const double _t368 = (0.1e1 / 0.6e1)*_t163;
  const double _t370 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t373 = _t16*_t18;
  const double _t385 = 0.3e1*_t289;
  const double _t400 = (0.64e2 / 0.9e1)*_t28;
  const double _t402 = _t26*_t84;
  const double _t432 = my_piecewise3(_t53, 0, _t236 - _t317);
  const double _t433 = my_piecewise3(_t60, 0, -_t214 + _t238);
  const double _t435 = _t98*nb;
  const double _t440 = _t233*na;
  const double _t441 = _t233*nb;
  const double _t469 = _t73*_t78;
  const double _t487 = _t126*_t201;
  const double _t489 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t501 = 0.6e1*_t84;
  const double _t502 = _t501*_t9;
  const double _t506 = my_piecewise3(_t53, 0, _t236);
  const double _t507 = _t234*nb;
  const double _t508 = my_piecewise3(_t60, 0, _t233 + _t238 - _t507);
  const double _t511 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t512 = _t244*_t511;
  const double _t514 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t515 = _t248*_t514;
  const double _t519 = _t286 + _t288;
  const double _t521 = (_t201 * _t201);
  const double _t529 = 0.4e1*na;
  const double _t537 = 0.3e1*_t519;
  const double _t543 = pow(_t1, -0.5e1);
  const double _t544 = 0.96e2*_t543;
  const double _t545 = _t544*na;
  const double _t548 = pow(_t1, -0.6e1);
  const double _t549 = (0.1e1 / (M_PI));
  const double _t550 = _t548*_t549;
  const double _t553 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t554 = _t225*_t553;
  const double _t556 = (0.10e2 / 0.9e1)*_t26;
  const double _t558 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t559 = _t558*_t6;
  const double _t560 = (0.524e3 / 0.27e2)*_t559;
  const double _t561 = _t26*_t560;
  const double _t564 = 0.48e2*_t84;
  const double _t565 = _t544*_t55;
  const double _t566 = my_piecewise3(_t53, 0, 0.144e3*_t217*na - _t564 - _t565);
  const double _t567 = _t544*_t61;
  const double _t568 = my_piecewise3(_t60, 0, -_t567);
  const double _t569 = (0.1e1 / 0.144e3)*_t549;
  const double _t572 = (0.1e1 / 0.8e1)*_t6;
  const double _t574 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t575 = (0.1e1 / 0.36e2)*_t225;
  const double _t576 = _t574*_t575;
  const double _t577 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t578 = (0.7e1 / 0.54e2)*_t6;
  const double _t579 = _t577*_t578;
  const double _t583 = 0.64e2*_t84;
  const double _t585 = (0.160e3 / 0.9e1)*_t96;
  const double _t594 = (0.320e3 / 0.3e1)*_t96;
  const double _t599 = (0.1e1 / (_t31));
  const double _t600 = _t30*_t599;
  const double _t605 = _t217*_t26;
  const double _t608 = _t543*na;
  const double _t609 = _t608*nb;
  const double _t611 = _t600*_t609;
  const double _t616 = _t222*_t26;
  const double _t620 = _t256*_t616;
  const double _t622 = (0.3776e4 / 0.27e2)*_t228;
  const double _t624 = (0.14e2 / 0.27e2)*_t96;
  const double _t627 = _t217*_t9;
  const double _t628 = 0.6e1*_t627;
  const double _t629 = _t501 - _t628;
  const double _t631 = 0.2e1*_t289;
  const double _t644 = (_t126 * _t126 * _t126);
  const double _t647 = (0.2e1 / 0.5e1)*_t2;
  const double _t648 = _t73*_t76;
  const double _t650 = 0.4e1*_t84*_t9;
  const double _t651 = -_t49 + _t650;
  const double _t653 = (0.8e1 / 0.135e3)*_t113;
  const double _t665 = (0.2e1 / 0.27e2)*_t263;
  const double _t667 = _t6*_t624;
  const double _t691 = 0.6e1*nb;
  const double _t693 = 0.12e2*_t84;
  const double _t695 = _t10*nb;
  const double _t714 = _t177*_t6;
  const double _t733 = 0.3e1*_t373;
  const double _t734 = _t16*_t163;
  const double _t742 = (0.1e1 / 0.3e1)*_t163;
  const double _t748 = 0.3e1*_t629;
  const double _t757 = -_t48*_t9;
  const double _t758 = _t10 + _t757;
  const double _t770 = (0.40e2 / 0.9e1)*nb;
  const double _t771 = (0.4e1 / 0.9e1)*nb;
  const double _t773 = (0.224e3 / 0.9e1)*_t28;
  const double _t784 = _t228*_t26;
  const double _t811 = my_piecewise3(_t53, 0, -_t213 + 0.96e2*_t217*na - _t565);
  const double _t812 = my_piecewise3(_t60, 0, 0.48e2*_t217*nb - _t567);
  const double _t813 = 0.48e2*_t217;
  const double _t814 = _t813*nb;
  const double _t817 = (0.1e1 / 0.9e1)*na;
  const double _t821 = (0.64e2 / 0.9e1)*_t229;
  const double _t837 = -_t628 + 0.2e1*_t84;
  const double _t846 = _t124 + _t757;
  const double _t847 = _t297*_t846;
  const double _t875 = _t26*_t85;
  const double _t878 = _t335*_t84;
  const double _t884 = (0.16e2 / 0.3e1)*nb;
  const double _t891 = 0.12e2*_t217;
  const double _t902 = (0.944e3 / 0.27e2)*_t228;
  const double _t911 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t914 = _t201*_t289;
  const double _t916 = _t126*_t9;
  const double _t959 = _t84*_t9;
  const double _t960 = 0.24e2*_t959;
  const double _t978 = my_piecewise3(_t53, 0, 0.48e2*_t217*na - _t565);
  const double _t979 = my_piecewise3(_t60, 0, -_t213 + 0.96e2*_t217*nb - _t567);
  const double _t980 = _t218*nb;
  const double _t981 = _t813*na;
  const double _t984 = (0.1e1 / 0.9e1)*nb;
  const double _t993 = _t521*_t758;
  const double _t995 = _t201*_t9;
  const double _t1019 = 0.18e2*_t627;
  const double _t1029 = _t693*_t9;
  const double _t1036 = my_piecewise3(_t53, 0, -_t565);
  const double _t1037 = my_piecewise3(_t60, 0, 0.144e3*_t217*nb - _t564 - _t567);
  const double _t1041 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1042 = _t1041*_t575;
  const double _t1043 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t1044 = _t1043*_t578;
  const double _t1048 = -_t501 - _t628;
  const double _t1049 = 0.2e1*_t519;
  const double _t1051 = (_t201 * _t201 * _t201);
  const double _t1052 = _t49 + _t650;
  const double _t1053 = _t1052*_t201;
  const double _t1061 = 0.6e1*na;
  const double _t1067 = _t201*_t519;
  const double _t1073 = 0.3e1*_t1048;
  const double _t1080 = (0.40e2 / 0.9e1)*na;
  const double _t1081 = (0.4e1 / 0.9e1)*na;
  const double _t1085 = 0.288e3*_t217;
  const double _t1086 = 0.480e3*_t548;
  const double _t1087 = _t1086*_t55;
  const double _t1088 = my_piecewise3(_t53, 0, _t1085 + _t1087 - 0.768e3*_t608);
  const double _t1089 = _t1086*_t61;
  const double _t1090 = my_piecewise3(_t60, 0, _t1089);
  const double _t1091 = _t543*nb;
  const double _t1092 = 0.384e3*_t1091;
  const double _t1093 = (0.1e1 / 0.36e2)*_t549;
  const double _t1095 = pow(na, -0.5e1);
  const double _t1096 = (0.1e1 / 0.18e2)*_t549;
  const double _t1097 = (0.2096e4 / 0.27e2)*_t559;
  const double _t1098 = (0.14e2 / 0.27e2)*_t6;
  const double _t1100 = (0.1e1 / 0.6e1)*_t6;
  const double _t1102 = (0.1e1 / 0.9e1)*_t225;
  const double _t1104 = (0.1e1 / 0.3e1)*_t6;
  const double _t1105 = (0.1e1 / 0.24e2)*_t225;
  const double _t1106 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t1107 = (0.1e1 / (_t76));
  const double _t1108 = _t1107*_t3;
  const double _t1109 = (0.1e1 / 0.864e3)*_t1108;
  const double _t1110 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1111 = (0.10e2 / 0.81e2)*_t225;
  const double _t1112 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t1113 = (0.35e2 / 0.81e2)*_t6;
  const double _t1114 = pow(_t1, -0.7e1);
  const double _t1115 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1116 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1117 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1118 = _t1117*_t26;
  const double _t1119 = _t1118*_t6;
  const double _t1125 = _t105/pow(M_PI, 0.5e1 / 0.6e1);
  const double _t1127 = _t26*_t548;
  const double _t1129 = _t1127*_t600;
  const double _t1130 = _t1118*_t1125;
  const double _t1132 = _t26*_t553;
  const double _t1133 = _t26*_t558;
  const double _t1138 = _t1132*_t256;
  const double _t1140 = (0.140e3 / 0.81e2)*_t228;
  const double _t1142 = _t543*_t9;
  const double _t1143 = 0.24e2*_t1142;
  const double _t1144 = _t1143 - _t218;
  const double _t1146 = (0.2e1 / 0.3e1)*_t353;
  const double _t1163 = (_t126 * _t126 * _t126 * _t126);
  const double _t1165 = (_t289 * _t289);
  const double _t1166 = 0.6e1*_t48;
  const double _t1167 = _t1061 - _t691;
  const double _t1168 = -_t1166 + _t1167*_t84;
  const double _t1170 = -_t335 + _t529;
  const double _t1171 = _t1170*_t84 - _t49;
  const double _t1172 = _t39 + _t59;
  const double _t1173 = _t1172*_t84 - _t286;
  const double _t1174 = (0.8e1 / 0.15e2)*_t2;
  const double _t1180 = _t891*_t9;
  const double _t1181 = -_t1180 + _t693;
  const double _t1183 = _t126*_t629;
  const double _t1192 = _t1140*_t6;
  const double _t1209 = 0.192e3*_t608;
  const double _t1228 = 0.24e2*_t84;
  const double _t1244 = (0.160e3 / 0.3e1)*_t96;
  const double _t1278 = (0.7e1 / 0.12e2)*_t370;
  const double _t1289 = _t1163*_t373;
  const double _t1301 = _t126*_t289;
  const double _t1303 = _t126*_t651;
  const double _t1316 = 0.6e1*_t373;
  const double _t1320 = (0.1e1 / 0.2e1)*_t163;
  const double _t1333 = 0.12e2*_t629;
  const double _t1354 = _t1091*_t600;
  const double _t1356 = _t222*nb;
  const double _t1357 = _t1356*_t256;
  const double _t1359 = (0.448e3 / 0.9e1)*_t28;
  const double _t1364 = _t228*nb;
  const double _t1389 = 0.288e3*_t1091;
  const double _t1390 = (0.1e1 / 0.3e1)*nb;
  const double _t1391 = (0.10e2 / 0.3e1)*nb;
  const double _t1392 = (0.10e2 / 0.9e1)*na;
  const double _t1393 = (0.524e3 / 0.9e1)*_t559;
  const double _t1395 = 0.144e3*_t217;
  const double _t1396 = 0.192e3*_t1091;
  const double _t1400 = _t1143 - _t891;
  const double _t1407 = 0.2e1*_t837;
  const double _t1412 = _t644*_t846;
  const double _t1413 = _t126*_t837;
  const double _t1414 = -_t1180 + 0.4e1*_t84;
  const double _t1415 = _t651*_t9;
  const double _t1417 = _t289*_t9;
  const double _t1421 = _t297*_t9;
  const double _t1425 = _t201*_t651;
  const double _t1426 = _t126*_t1425;
  const double _t1443 = _t289*_t502;
  const double _t1451 = _t1395*na;
  const double _t1490 = 0.36e2*_t217;
  const double _t1495 = _t26*_t891;
  const double _t1497 = _t1490*_t26;
  const double _t1520 = (0.7e1 / 0.24e2)*_t370;
  const double _t1521 = (0.1e1 / 0.4e1)*_t163;
  const double _t1525 = _t911*_t916;
  const double _t1527 = _t201*_t629;
  const double _t1528 = _t16*_t489;
  const double _t1529 = _t1528*_t9;
  const double _t1546 = _t385*_t487;
  const double _t1563 = _t758*_t846;
  const double _t1605 = _t600*_t608;
  const double _t1608 = _t222*na;
  const double _t1609 = _t1608*_t256;
  const double _t1615 = _t228*na;
  const double _t1634 = 0.96e2*_t217;
  const double _t1635 = 0.384e3*_t608;
  const double _t1636 = my_piecewise3(_t53, 0, _t1087 - _t1635 + _t813);
  const double _t1637 = my_piecewise3(_t60, 0, _t1089 - _t1092 + _t813);
  const double _t1639 = (0.1048e4 / 0.27e2)*_t559;
  const double _t1649 = (0.28e2 / 0.27e2)*_t97;
  const double _t1653 = _t1172*_t84 + _t286;
  const double _t1654 = _t1173*_t521;
  const double _t1655 = _t297*_t521;
  const double _t1656 = (_t9 * _t9);
  const double _t1660 = _t201*_t837;
  const double _t1663 = _t126*_t995;
  const double _t1666 = _t1634*na;
  const double _t1672 = _t1656*_t548;
  const double _t1713 = _t1656/pow(_t1, 0.37e2 / 0.6e1);
  const double _t1714 = (0.7e1 / 0.72e2)*_t370;
  const double _t1720 = _t911*_t995;
  const double _t1722 = _t126*_t519;
  const double _t1731 = 0.24e2*_t1528;
  const double _t1739 = 0.36e2*_t627;
  const double _t1742 = 0.6e1*_t201;
  const double _t1754 = _t564*_t9;
  const double _t1765 = _t544*nb;
  const double _t1766 = 0.288e3*_t608;
  const double _t1767 = (0.1e1 / 0.3e1)*na;
  const double _t1768 = (0.10e2 / 0.3e1)*na;
  const double _t1769 = (0.10e2 / 0.9e1)*nb;
  const double _t1772 = (0.14e2 / 0.9e1)*_t97;
  const double _t1775 = _t1051*_t758;
  const double _t1778 = _t519*_t9;
  const double _t1779 = _t521*_t9;
  const double _t1800 = _t487*_t537;
  const double _t1801 = _t1053*_t126;
  const double _t1803 = 0.54e2*_t627;
  const double _t1813 = my_piecewise3(_t53, 0, _t1087);
  const double _t1814 = my_piecewise3(_t60, 0, _t1085 + _t1089 - 0.768e3*_t1091);
  const double _t1816 = pow(nb, -0.5e1);
  const double _t1820 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1821 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1822 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1823 = _t1143 + _t218;
  const double _t1825 = (_t201 * _t201 * _t201 * _t201);
  const double _t1826 = (_t519 * _t519);
  const double _t1828 = _t1170*_t84 + _t49;
  const double _t1829 = _t1166 + _t1167*_t84;
  const double _t1830 = -_t1180 - _t693;
  const double _t1831 = _t1830*_t201;
  const double _t1832 = _t1052*_t519;
  const double _t1833 = _t1048*_t201;
  double _hc0[5];
  pmgb_b0(p, _t8, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t7/POW_1_3(na), _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t7/POW_1_3(nb), _hc2);
  double _hc3[5];
  pmgb_D3(p, _t8, _hc3);
  double _hc4[5];
  pmgb_g0(p, _t8, _hc4);
  double _hc5[15];
  f_pw(p, _t8, _t11, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t8, _hc6);
  double _hc7[15];
  pmgb_phi(p, 0.8e1, _t11, _hc7);
  double _hc8[15];
  pmgb_gc0(p, _t8, _t11, _hc8);
  double _hc9[15];
  pmgb_a5(p, _t8, _t11, _hc9);
  double _hc10[15];
  pmgb_phi(p, 0.2e1, _t11, _hc10);
  const double _t17 = _t16/_hc10[0];
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t24 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t27 = _hc4[0]*_t10;
  const double _t29 = pow(_hc0[0], 0.8e1);
  const double _t33 = _t29*_t32;
  const double _t34 = _t28*_t33;
  const double _t35 = (0.8e1 / 0.3e1)*_t34;
  const double _t36 = _t27*_t35;
  const double _t38 = pow(_hc0[0], 0.6e1);
  const double _t40 = M_PI*_t29;
  const double _t41 = _hc8[0]*_t10;
  const double _t42 = _t40*_t41;
  const double _t43 = _t39*_t42;
  const double _t45 = _t32*_t38;
  const double _t46 = (0.32e2 / 0.3e1)*_t45;
  const double _t47 = _t27*_t46;
  const double _t50 = _hc3[0]*_t49;
  const double _t51 = _t50*nb;
  const double _t57 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t63 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t64 = _t56*_t57 + _t62*_t63;
  const double _t65 = _t51*na + _t64;
  const double _t66 = (0.3e1 / 0.20e2)*_t33;
  const double _t67 = _t65*_t66;
  const double _t69 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t70 = M_PI*_t38;
  const double _t71 = 0.8e1*_t70;
  const double _t72 = _t41*_t71;
  const double _t74 = _hc7[0]*_t73;
  const double _t79 = _hc6[0]*_t49*na*nb + _t64 - _t74*_t78;
  const double _t80 = (0.3e1 / 0.16e2)*_t40;
  const double _t81 = _t79*_t80;
  const double _t91 = _hc1[1]/(na * POW_1_3(na));
  const double _t92 = _t90*_t91;
  const double _t93 = _t56*_t92;
  const double _t94 = _hc3[0]*_t85;
  const double _t95 = _t94*na;
  const double _t100 = -_hc3[1]*_t99 - _t95*nb;
  const double _t101 = _t100 + _t51 + _t57*_t87 + _t63*_t89 - _t93;
  const double _t102 = _t101*_t66;
  const double _t107 = pow(_hc0[0], 0.7e1);
  const double _t108 = _hc0[1]*_t107;
  const double _t109 = _t108*_t2;
  const double _t110 = (0.1e1 / 0.5e1)*_t109;
  const double _t111 = _hc4[0]*_t48;
  const double _t115 = _hc4[1]*_t114;
  const double _t116 = pow(_hc0[0], 0.5e1);
  const double _t117 = _hc0[1]*_t116;
  const double _t118 = _hc4[0]*_t114;
  const double _t119 = _t106*_t110*_t65 + _t111*_t26*_t46 + _t112*_t115*_t38 + (0.32e2 / 0.3e1)*_t117*_t118*_t26 - _t67;
  const double _t120 = _hc5[5]*_t6;
  const double _t123 = -_t120*_t122;
  const double _t127 = _hc5[1]*_t126 + _t123;
  const double _t128 = _hc7[1]*_t73;
  const double _t129 = _t128*_t78;
  const double _t130 = _hc6[0]*_t85;
  const double _t131 = _t130*na;
  const double _t132 = _t74*_t76;
  const double _t134 = _hc6[1]*_t99 + _t131*nb + _t132*_t133;
  const double _t135 = (0.1e1 / 0.4e1)*_hc1[0]*_t87 + (0.1e1 / 0.4e1)*_hc2[0]*_t89 + 0.4e1*_hc6[0]*_t48*nb - _t126*_t129 - _t134 - _t93;
  const double _t136 = _t135*_t80;
  const double _t138 = -_hc8[5]*_t137;
  const double _t139 = _hc8[1]*_t126 + _t138;
  const double _t140 = _t10*_t139;
  const double _t141 = _t26*_t71;
  const double _t142 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t143 = 0.4e1*_hc5[0];
  const double _t144 = _hc0[1]*_t121;
  const double _t145 = _t144*_t6;
  const double _t146 = _t143*_t145;
  const double _t148 = -0.8e1*_hc0[1]*_hc8[0]*_t113*_t116*_t147*_t3*na*nb - 0.1e1 / 0.4e1*_hc0[1]*_t107*_t147*_t2*_t3*_t79 - 0.8e1*M_PI*_hc8[0]*_t38*_t48*na*nb + _t142*_t146 + _t81;
  const double _t149 = 0.4e1*_t38;
  const double _t150 = _t140*_t40;
  const double _t151 = _t150*_t39;
  const double _t152 = _hc8[0]*_t48;
  const double _t153 = _t39*_t40;
  const double _t154 = _t152*_t153;
  const double _t156 = _hc0[1]*_t155;
  const double _t157 = _t107*_t156;
  const double _t158 = _hc8[0]*_t113;
  const double _t159 = _t157*_t158;
  const double _t160 = (0.8e1 / 0.3e1)*_t159;
  const double _t161 = -_t116*_t146 + _t154*nb + _t160*_t26;
  const double _t162 = -_hc9[5]*_t137;
  const double _t165 = _t164*_t17;
  const double _t166 = ((_hc10[0]) * (_hc10[0]));
  const double _t167 = (0.1e1 / (_t166));
  const double _t168 = _t16*_t167;
  const double _t169 = _hc10[1]*_t168;
  const double _t170 = _t169*_t19;
  const double _t171 = -_t126*_t170 - _t165;
  const double _t174 = _hc10[1]*_t166;
  const double _t175 = 0.3e1*_t174;
  const double _t176 = _t111*_t35;
  const double _t178 = _hc4[1]*_t106;
  const double _t179 = _t28*_t29;
  const double _t180 = _t178*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t108*_t114;
  const double _t183 = _hc4[0]*_t182;
  const double _t184 = (0.32e2 / 0.9e1)*_t183*_t28;
  const double _t185 = _t176*_t26 + _t181*_t26 + _t184*_t26;
  const double _t188 = _t21/pow(_t22, 0.5e1);
  const double _t191 = _hc0[1]*_t2*_t6;
  const double _t192 = (0.4e1 / 0.3e1)*_t191;
  const double _t196 = _hc2[1]/(nb * POW_1_3(nb));
  const double _t197 = _t196*_t90;
  const double _t198 = _t197*_t62;
  const double _t199 = _t100 + _t194*_t57 + _t195*_t63 - _t198 + _t50*na;
  const double _t200 = _t199*_t66;
  const double _t202 = _hc5[1]*_t201 + _t123;
  const double _t203 = (0.1e1 / 0.4e1)*_hc1[0]*_t194 + (0.1e1 / 0.4e1)*_hc2[0]*_t195 + 0.4e1*_hc6[0]*_t48*na - _t129*_t201 - _t134 - _t198;
  const double _t204 = _t203*_t80;
  const double _t205 = _hc8[1]*_t201 + _t138;
  const double _t206 = _t10*_t205;
  const double _t207 = _t153*nb;
  const double _t208 = -_t165 - _t170*_t201;
  const double _t212 = (0.3e1 / 0.10e2)*_t33;
  const double _t216 = _hc3[1]*_t215;
  const double _t220 = _hc3[0]*_t219;
  const double _t227 = _hc3[2]*_t226;
  const double _t232 = _hc3[1]*_t231 + _t220*nb + _t221*_t227;
  const double _t241 = _t240*_t91;
  const double _t242 = _hc1[1]*_t56;
  const double _t246 = _hc1[2]*_t56;
  const double _t250 = _t237*_t57 + _t239*_t63 - _t241*_t87 + _t242*_t245 + _t246*_t249;
  const double _t251 = -_hc3[0]*_t214 - _t216*nb + _t232 + _t250;
  const double _t252 = _t251*_t66;
  const double _t253 = ((_hc0[1]) * (_hc0[1]));
  const double _t254 = _t253/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t257 = _t256*_t38;
  const double _t258 = _t254*_t257;
  const double _t259 = (0.7e1 / 0.15e2)*_t65;
  const double _t260 = _hc4[0]*_t45;
  const double _t261 = (0.64e2 / 0.3e1)*_t260;
  const double _t262 = _t261*_t84;
  const double _t265 = _hc4[2]*_t264;
  const double _t266 = _t265*_t38;
  const double _t267 = (0.16e2 / 0.27e2)*_t266;
  const double _t268 = _t178*_t38;
  const double _t269 = _t268*_t96;
  const double _t270 = (0.160e3 / 0.27e2)*_t269;
  const double _t271 = _hc4[1]*_t264;
  const double _t272 = _t117*_t271;
  const double _t273 = (0.64e2 / 0.9e1)*_t272;
  const double _t274 = _t253*_t263;
  const double _t275 = _t274*_t69;
  const double _t276 = _hc4[0]*_t256;
  const double _t277 = _t275*_t276;
  const double _t278 = (0.160e3 / 0.9e1)*_t277;
  const double _t279 = _hc4[0]*_t106;
  const double _t280 = _t117*_t279;
  const double _t281 = _t280*_t96;
  const double _t282 = (0.320e3 / 0.9e1)*_t281;
  const double _t283 = -0.2e1 / 0.15e2*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t65 + _t258*_t259 + _t26*_t262 + _t26*_t267 + _t26*_t270 + _t26*_t273 + _t26*_t278 + _t26*_t282;
  const double _t285 = _t120*_t284;
  const double _t290 = -_hc5[9]*_t137;
  const double _t291 = _hc5[6]*_t126 + _t290;
  const double _t292 = -_hc5[6]*_t137;
  const double _t293 = _hc5[2]*_t126 + _t292;
  const double _t294 = _hc5[1]*_t289 + _t126*_t293 - _t137*_t291 + _t285;
  const double _t295 = (0.3e1 / 0.8e1)*_t40;
  const double _t298 = _hc7[2]*_t297;
  const double _t299 = _hc6[1]*_t215;
  const double _t300 = _t128*_t76;
  const double _t301 = _t126*_t300;
  const double _t303 = _hc6[0]*_t219*nb + _hc6[1]*_t231 + _hc6[2]*_t221*_t226 + (0.2e1 / 0.45e2)*_t121*_t132;
  const double _t304 = -_hc6[0]*_t214 - _t129*_t289 + _t250 - _t296*_t298 - _t299*nb - _t301*_t302 + _t303;
  const double _t305 = _t304*_t80;
  const double _t306 = 0.16e2*_t70;
  const double _t307 = _t140*_t306;
  const double _t308 = _hc8[9]*_t225;
  const double _t312 = _hc8[5]*_t311 + _t308*_t310;
  const double _t313 = _hc8[1]*_t289 + _hc8[2]*_t297 + _t312;
  const double _t314 = _t10*_t313;
  const double _t315 = _t142*_t145;
  const double _t316 = 0.8e1*_t127;
  const double _t318 = _hc8[0]*_t70;
  const double _t319 = _t317*_t318;
  const double _t320 = _t319*nb;
  const double _t321 = _t223*_t38*_t4;
  const double _t322 = (0.7e1 / 0.24e2)*_t321;
  const double _t323 = _t254*_t322*_t79;
  const double _t325 = _t275*_t324;
  const double _t326 = _hc8[0]*_t325;
  const double _t327 = (0.20e2 / 0.3e1)*_t326;
  const double _t328 = _t26*_t327;
  const double _t329 = _t116*_t156;
  const double _t330 = _hc8[0]*_t96;
  const double _t331 = _t329*_t330;
  const double _t332 = (0.80e2 / 0.3e1)*_t331;
  const double _t333 = _t26*_t332;
  const double _t334 = -0.16e2 / 0.3e1*_hc0[1]*_hc5[0]*_t113*_t142*_t3*_t5 - 0.1e1 / 0.6e1*_hc0[1]*_t107*_t121*_t147*_t3*_t79 - 0.2e1*_hc5[0]*_t20*_t223*_t224*_t253*_t309 + _t320 + _t323 + _t328 + _t333;
  const double _t336 = _hc8[0]*_t40;
  const double _t337 = _t336*_t49;
  const double _t338 = _t116*_t145;
  const double _t339 = _t153*_t314;
  const double _t340 = _t40*_t49;
  const double _t341 = _t26*_t340;
  const double _t342 = (0.16e2 / 0.3e1)*_t159;
  const double _t343 = _t113*_t157;
  const double _t344 = _t139*_t343;
  const double _t345 = _t26*_t344;
  const double _t346 = _t336*_t84;
  const double _t347 = _t335*_t346;
  const double _t348 = _t253*_t309;
  const double _t349 = _t225*_t348;
  const double _t350 = _t349*_t69;
  const double _t351 = (0.10e2 / 0.3e1)*_t350;
  const double _t352 = (0.16e2 / 0.3e1)*_hc5[0];
  const double _t354 = _hc0[1]*_t353;
  const double _t355 = _t116*_t354;
  const double _t356 = _t157*_t330;
  const double _t357 = (0.80e2 / 0.9e1)*_t356;
  const double _t358 = _t274*_t321;
  const double _t359 = _hc8[0]*_t358;
  const double _t360 = (0.28e2 / 0.9e1)*_t359;
  const double _t361 = _hc5[0]*_t351 - _t26*_t357 - _t26*_t360 - _t347*na + _t352*_t355;
  const double _t362 = _hc9[5]*_t311;
  const double _t363 = -_hc9[9]*_t137;
  const double _t364 = _hc9[6]*_t126 + _t363;
  const double _t365 = -_hc9[6]*_t137;
  const double _t366 = _hc9[2]*_t126 + _t365;
  const double _t367 = _t126*_t169;
  const double _t369 = _t367*_t368;
  const double _t371 = _t17*_t370;
  const double _t372 = (0.7e1 / 0.72e2)*_t371;
  const double _t374 = ((_hc10[1]) * (_hc10[1]));
  const double _t375 = (0.1e1 / (_t24));
  const double _t376 = _t374*_t375;
  const double _t377 = _t373*_t376;
  const double _t378 = _t297*_t377;
  const double _t379 = _hc10[2]*_t297;
  const double _t380 = _t168*_t19;
  const double _t381 = _t372 + _t378 - _t379*_t380;
  const double _t382 = -_t170*_t289 + _t369 + _t381;
  const double _t383 = (_t171 * _t171);
  const double _t387 = 0.3e1*_t166;
  const double _t391 = _hc10[0]*_t374;
  const double _t395 = _t126*_t171;
  const double _t396 = (0.16e2 / 0.3e1)*_t34;
  const double _t397 = _t111*_t396;
  const double _t398 = (0.8e1 / 0.9e1)*_t179;
  const double _t399 = _t115*_t398;
  const double _t401 = _t183*_t400;
  const double _t403 = _hc4[0]*_t396;
  const double _t404 = _t180*_t96;
  const double _t405 = (0.40e2 / 0.27e2)*_t404;
  const double _t406 = _t179*_t265;
  const double _t407 = (0.4e1 / 0.27e2)*_t406;
  const double _t408 = _t279*_t28;
  const double _t409 = _t108*_t408*_t96;
  const double _t410 = (0.320e3 / 0.27e2)*_t409;
  const double _t411 = _t257*_t274;
  const double _t412 = _hc4[0]*_t411;
  const double _t413 = _t28*_t412;
  const double _t414 = (0.224e3 / 0.27e2)*_t413;
  const double _t415 = _t108*_t28;
  const double _t416 = _t271*_t415;
  const double _t417 = (0.64e2 / 0.27e2)*_t416;
  const double _t418 = -_t26*_t405 - _t26*_t407 - _t26*_t410 - _t26*_t414 - _t26*_t417 - _t402*_t403;
  const double _t421 = _hc0[0]*_t188;
  const double _t423 = (0.8e1 / 0.3e1)*_t191;
  const double _t424 = _t225*_t254;
  const double _t426 = (0.8e1 / 0.9e1)*_t145;
  const double _t427 = _t68/pow(_t22, 0.6e1);
  const double _t430 = _t20*_t424;
  const double _t434 = _hc3[1]*na;
  const double _t436 = _t194*_t92;
  const double _t437 = _t197*_t89;
  const double _t438 = -_hc3[1]*_t435 + _t232 + _t432*_t57 + _t433*_t63 - _t434*_t98 - _t436 - _t437 + _t50 - _t94*nb - _t95;
  const double _t439 = _t1*_t66;
  const double _t442 = _t142*_t354;
  const double _t443 = 0.8e1*_t158*_t329;
  const double _t444 = _hc5[0]*_t20;
  const double _t445 = 0.2e1*_t349;
  const double _t446 = _t71*na;
  const double _t447 = _t70*nb;
  const double _t448 = _t139*_t447;
  const double _t449 = _t71*nb;
  const double _t450 = _t205*_t447;
  const double _t451 = 0.4e1*_t315;
  const double _t452 = _t113*_t329;
  const double _t453 = _t139*_t452;
  const double _t454 = _t205*_t452;
  const double _t455 = _hc8[2]*_t201;
  const double _t456 = _hc8[1]*_t288 + _t126*_t455 + _t312;
  const double _t457 = _t10*_t456;
  const double _t458 = _t157*_t79;
  const double _t459 = _hc5[2]*_t201 + _t292;
  const double _t460 = _hc5[6]*_t201 + _t290;
  const double _t461 = -_t137*_t460 + _t285;
  const double _t462 = _hc5[1]*_t288 + _t126*_t459 + _t461;
  const double _t463 = 0.6e1*_t69;
  const double _t464 = _t157*_t2;
  const double _t465 = (0.1e1 / 0.4e1)*_t464;
  const double _t466 = _hc6[1]*na;
  const double _t467 = (0.2e1 / 0.5e1)*_t300;
  const double _t468 = _t201*_t300;
  const double _t470 = _hc7[2]*_t469;
  const double _t471 = _t126*_t470;
  const double _t472 = (0.1e1 / 0.4e1)*_hc1[0]*_t432 + (0.1e1 / 0.4e1)*_hc2[0]*_t433 + 0.24e2*_hc6[0]*_t217*na*nb + 0.4e1*_hc6[0]*_t48 + (0.32e2 / 0.9e1)*_hc6[1]*_t228*_t3*_t5*na*nb - _hc6[1]*_t435 + (0.1e1 / 0.9e1)*_hc6[2]*_t222*_t223*_t224*na*nb + (0.2e1 / 0.45e2)*_hc7[0]*_t121*_t73*_t76 - _t113*_t467*_t9 - _t130*nb - _t131 - _t133*_t301 - _t133*_t468 - _t201*_t471 - _t436 - _t437 - _t466*_t98;
  const double _t473 = _t1*_t80;
  const double _t474 = _t40*_t58;
  const double _t475 = 0.4e1*_t338;
  const double _t476 = _t40*_t457;
  const double _t477 = _t139*_t48;
  const double _t478 = _t205*_t48;
  const double _t479 = _t205*_t343;
  const double _t480 = _t26*_t479;
  const double _t481 = _hc9[2]*_t201 + _t365;
  const double _t482 = _hc9[6]*_t201 + _t363;
  const double _t483 = -_t137*_t482 + _t362;
  const double _t484 = _t169*_t201;
  const double _t485 = _t126*_t377;
  const double _t486 = _t201*_t485;
  const double _t488 = _hc10[2]*_t380;
  const double _t490 = _t169*_t489;
  const double _t491 = _t490*_t9;
  const double _t492 = _t372 - _t491;
  const double _t493 = _t164*_t367 + _t164*_t484 + _t486 - _t487*_t488 + _t492;
  const double _t496 = _t126*_t208;
  const double _t509 = _t196*_t240;
  const double _t510 = _hc2[1]*_t62;
  const double _t513 = _hc2[2]*_t62;
  const double _t516 = -_t195*_t509 + _t506*_t57 + _t508*_t63 + _t510*_t512 + _t513*_t515;
  const double _t517 = -_hc3[0]*_t317 - _t216*na + _t232 + _t516;
  const double _t518 = _t517*_t66;
  const double _t520 = _hc5[1]*_t519 + _t201*_t459 + _t461;
  const double _t522 = _hc7[2]*_t521;
  const double _t523 = -_hc6[0]*_t317 - _t129*_t519 - _t296*_t522 - _t299*na - _t302*_t468 + _t303 + _t516;
  const double _t524 = _t523*_t80;
  const double _t525 = _t206*_t306;
  const double _t526 = _hc8[1]*_t519 + _hc8[2]*_t521 + _t312;
  const double _t527 = _t10*_t526;
  const double _t528 = 0.8e1*_t202;
  const double _t530 = _t40*_t529;
  const double _t531 = _t368*_t484;
  const double _t532 = _t377*_t521;
  const double _t533 = _hc10[2]*_t521;
  const double _t534 = _t372 - _t380*_t533 + _t532;
  const double _t535 = -_t170*_t519 + _t531 + _t534;
  const double _t536 = (_t208 * _t208);
  const double _t542 = (0.9e1 / 0.20e2)*_t33;
  const double _t546 = _hc3[0]*_t545;
  const double _t547 = _t546*nb;
  const double _t551 = _hc3[3]*_t550;
  const double _t552 = _t221*_t551;
  const double _t555 = _hc3[2]*_t554;
  const double _t557 = _t555*_t556;
  const double _t562 = _hc3[1]*_t561;
  const double _t563 = _t547 + _t552 + _t557 + _t562;
  const double _t570 = _hc1[3]/(na * na * na * na);
  const double _t571 = _t569*_t570;
  const double _t573 = _t572*_t91;
  const double _t580 = -0.1e1 / 0.4e1*_hc1[0]*_t566 - 0.1e1 / 0.6e1*_hc1[1]*_t243*_t3*_t5*_t87 - 0.1e1 / 0.48e2*_hc1[2]*_t223*_t224*_t247*_t87 - 0.1e1 / 0.4e1*_hc2[0]*_t568 + _t237*_t573 + _t242*_t579 + _t246*_t576 + _t56*_t571;
  const double _t581 = 0.72e2*_hc3[0]*_t217*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t228*_t3*_t5*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t222*_t223*_t224*nb - _t563 - _t580;
  const double _t582 = _t581*_t66;
  const double _t584 = _t260*_t583;
  const double _t586 = _t268*_t585;
  const double _t587 = (0.16e2 / 0.9e1)*_t265*_t38;
  const double _t588 = _t101*_t258;
  const double _t589 = _t101*_t106;
  const double _t590 = _t107*_t144;
  const double _t591 = (0.2e1 / 0.5e1)*_t590;
  const double _t592 = _t106*_t251;
  const double _t593 = (0.3e1 / 0.5e1)*_t109;
  const double _t595 = _t280*_t594;
  const double _t596 = (0.160e3 / 0.3e1)*_t277;
  const double _t597 = (0.64e2 / 0.3e1)*_t117;
  const double _t598 = _t271*_t597;
  const double _t601 = _t600*_t65;
  const double _t602 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t603 = _t116*_t602;
  const double _t604 = _t603*_t84;
  const double _t606 = (0.8e1 / 0.45e2)*_t182;
  const double _t607 = _hc4[3]*_t600;
  const double _t610 = _t607*_t609;
  const double _t612 = _hc4[2]*_t117;
  const double _t613 = _t253*_t69;
  const double _t614 = _hc4[1]*_t613;
  const double _t615 = _hc4[2]*_t257;
  const double _t617 = _t142*_t602;
  const double _t618 = _hc4[0]*_t617;
  const double _t619 = _hc4[1]*_t117;
  const double _t621 = _t276*_t613;
  const double _t623 = (0.1888e4 / 0.81e2)*_t228*_t26*_t268 + _t257*_t259*_t348 + _t26*_t280*_t622 + 0.64e2*_t260*_t605 + (0.8e1 / 0.27e2)*_t38*_t610 + (0.7e1 / 0.5e1)*_t601*_t604 - _t606*_t65 + (0.16e2 / 0.3e1)*_t611*_t612 + (0.80e2 / 0.3e1)*_t611*_t614 + (0.320e3 / 0.9e1)*_t611*_t618 + (0.112e3 / 0.27e2)*_t615*_t616 + (0.1120e4 / 0.9e1)*_t616*_t621 + (0.448e3 / 0.9e1)*_t619*_t620;
  const double _t625 = _t120*_t624;
  const double _t626 = -_t625;
  const double _t630 = _t291*_t6;
  const double _t632 = _hc5[9]*_t311;
  const double _t633 = -_hc5[12]*_t137;
  const double _t634 = _hc5[10]*_t126 + _t633;
  const double _t635 = _hc5[10]*_t137;
  const double _t636 = _hc5[7]*_t126 - _t635;
  const double _t637 = _hc5[6]*_t289 + _t126*_t636 - _t137*_t634 + _t632;
  const double _t638 = _hc5[6]*_t311;
  const double _t639 = -_hc5[7]*_t137;
  const double _t640 = _hc5[3]*_t126 + _t639;
  const double _t641 = _hc5[2]*_t289 + _t126*_t640 - _t137*_t636 + _t638;
  const double _t642 = _hc5[1]*_t629 + _t126*_t641 - _t137*_t637 + _t177*_t630 + _t293*_t631 + _t626;
  const double _t643 = (0.9e1 / 0.16e2)*_t40;
  const double _t645 = _hc7[3]*_t296;
  const double _t646 = _t2*_t467;
  const double _t649 = _t298*_t648;
  const double _t652 = _hc6[0]*_t545;
  const double _t654 = _hc6[3]*_t550;
  const double _t655 = _hc6[2]*_t554;
  const double _t656 = _hc6[1]*_t561 + _t132*_t653 + _t221*_t654 + _t556*_t655 + _t652*nb;
  const double _t657 = 0.72e2*_hc6[0]*_t217*nb + (0.32e2 / 0.3e1)*_hc6[1]*_t228*_t3*_t5*nb + (0.1e1 / 0.3e1)*_hc6[2]*_t222*_t223*_t224*nb + (0.2e1 / 0.15e2)*_hc7[1]*_t121*_t126*_t73*_t76 - _t129*_t629 - _t289*_t471 - _t289*_t646 - _t471*_t651 - _t580 - _t644*_t645 - _t647*_t649 - _t656;
  const double _t658 = _t657*_t80;
  const double _t659 = 0.24e2*_t70;
  const double _t660 = _t314*_t659;
  const double _t661 = _t318*_t564;
  const double _t662 = _hc8[12]*_t225;
  const double _t663 = _hc8[9]*_t311 + _t310*_t662;
  const double _t664 = _t137*_t663;
  const double _t666 = _t308*_t665;
  const double _t668 = _hc8[5]*_t667;
  const double _t669 = _t664 + _t666 + _t668;
  const double _t670 = _hc8[1]*_t629 + 0.3e1*_hc8[2]*_t126*_t289 - _t669;
  const double _t671 = _t10*_t670;
  const double _t672 = 0.12e2*_t294;
  const double _t673 = _t139*_t564;
  const double _t674 = _t26*_t70;
  const double _t675 = _t254*_t321;
  const double _t676 = _t135*_t675;
  const double _t677 = 0.20e2*_t326;
  const double _t678 = 0.80e2*_t331;
  const double _t679 = 0.20e2*_t325;
  const double _t680 = _t139*_t26;
  const double _t681 = _t329*_t96;
  const double _t682 = 0.80e2*_t681;
  const double _t683 = _t549*_t602;
  const double _t684 = _t217*_t683;
  const double _t685 = _hc0[0]*_t684;
  const double _t686 = _t225*_t274;
  const double _t687 = _hc0[1]*_t97;
  const double _t688 = _t142*_t687;
  const double _t689 = (0.112e3 / 0.9e1)*_hc5[0];
  const double _t690 = -0.944e3 / 0.9e1*_hc0[1]*_hc8[0]*_t116*_t147*_t228*_t3*na*nb - 0.80e2 / 0.3e1*_hc8[0]*_t142*_t543*_t602*na*nb - 0.48e2*M_PI*_hc8[0]*_t217*_t38*na*nb - 0.140e3 / 0.3e1*_hc8[0]*_t222*_t223*_t253*_t4*_t69*na*nb - 0.7e1 / 0.4e1*_t116*_t602*_t79*_t84 + _t143*_t685 - 0.7e1 / 0.24e2*_t223*_t253*_t309*_t38*_t4*_t79 + _t284*_t458 + 0.8e1*_t444*_t686 + _t688*_t689;
  const double _t692 = _t40*_t691;
  const double _t694 = _t336*_t693;
  const double _t696 = _t670*_t695;
  const double _t697 = _t40*_t693;
  const double _t698 = _t26*_t697;
  const double _t699 = (0.28e2 / 0.3e1)*_t359;
  const double _t700 = (0.80e2 / 0.3e1)*_t356;
  const double _t701 = (0.28e2 / 0.3e1)*_t358;
  const double _t702 = _t157*_t96;
  const double _t703 = (0.80e2 / 0.3e1)*_t680;
  const double _t704 = _t142*_t684;
  const double _t705 = (0.40e2 / 0.3e1)*_hc5[0];
  const double _t706 = _t704*_t705;
  const double _t707 = _t686*_t69;
  const double _t708 = _t705*_t707;
  const double _t709 = _t116*_t687;
  const double _t710 = _t689*_t709;
  const double _t711 = -0.944e3 / 0.27e2*_hc0[1]*_hc8[0]*_t107*_t147*_t228*_t3*na*nb - 0.56e2 / 0.3e1*_hc8[0]*_t116*_t543*_t602*na*nb - 0.12e2*M_PI*_hc8[0]*_t217*_t29*na*nb - 0.196e3 / 0.9e1*_hc8[0]*_t222*_t223*_t253*_t38*_t4*na*nb + _t706 + _t708 + _t710;
  const double _t712 = _hc9[5]*_t667;
  const double _t713 = -_t712;
  const double _t715 = _hc9[9]*_t311;
  const double _t716 = -_hc9[12]*_t137;
  const double _t717 = _hc9[10]*_t126 + _t716;
  const double _t718 = _hc9[10]*_t137;
  const double _t719 = _hc9[7]*_t126 - _t718;
  const double _t720 = _hc9[6]*_t289 + _t126*_t719 - _t137*_t717 + _t715;
  const double _t721 = _hc9[6]*_t311;
  const double _t722 = -_hc9[7]*_t137;
  const double _t723 = _hc9[3]*_t126 + _t722;
  const double _t724 = _hc9[2]*_t289 + _t126*_t723 - _t137*_t719 + _t721;
  const double _t725 = _t17*_t489;
  const double _t726 = (0.91e2 / 0.432e3)*_t725;
  const double _t727 = _t367*_t370;
  const double _t728 = _hc10[3]*_t644;
  const double _t729 = (0.1e1 / ((_hc10[0]) * (_hc10[0]) * (_hc10[0]) * (_hc10[0])));
  const double _t730 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]));
  const double _t731 = _t644*_t730;
  const double _t732 = _t729*_t731;
  const double _t735 = _t376*_t734;
  const double _t736 = _t297*_t735;
  const double _t737 = _t126*_t488;
  const double _t738 = 0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t375*_t644*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t289*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t297*p->cam_omega + _t12*_t126*_t13*_t15*_t18*_t289*_t374*_t375*p->cam_omega + _t12*_t126*_t13*_t15*_t18*_t374*_t375*_t651*p->cam_omega - _t170*_t629 - _t289*_t737 - _t380*_t728 - _t651*_t737 - _t726 - 0.7e1 / 0.24e2*_t727 - _t732*_t733 - 0.1e1 / 0.2e1*_t736;
  const double _t739 = (_t171 * _t171 * _t171);
  const double _t741 = _t169*_t18;
  const double _t743 = (0.7e1 / 0.36e2)*_t371;
  const double _t744 = _t168*_t18;
  const double _t745 = _t379*_t744;
  const double _t746 = 0.2e1*_t378 + _t743 - _t745;
  const double _t747 = -_t289*_t741 + _t367*_t742 + _t746;
  const double _t750 = _t166*_t385;
  const double _t752 = 0.9e1*_t174;
  const double _t753 = _t382*_t752;
  const double _t755 = _t289*_t752;
  const double _t759 = _t752*_t758;
  const double _t760 = 0.9e1*_t166;
  const double _t761 = -_t165 - _t170*_t758;
  const double _t764 = 0.18e2*_hc10[0];
  const double _t765 = _hc10[1]*_t764;
  const double _t767 = _t297*_t391;
  const double _t768 = 0.18e2*_t767;
  const double _t769 = _hc4[0]*_t34;
  const double _t772 = (0.320e3 / 0.9e1)*_t409;
  const double _t774 = _t412*_t773;
  const double _t775 = _t108*_t400;
  const double _t776 = _t271*_t775;
  const double _t777 = _hc4[2]*_t415;
  const double _t778 = _hc4[2]*_t179;
  const double _t779 = _t253*_t38;
  const double _t780 = _hc4[1]*_t28;
  const double _t781 = (0.112e3 / 0.9e1)*_t780;
  const double _t782 = _t28*_t603;
  const double _t783 = _hc4[0]*_t782;
  const double _t785 = _hc4[1]*_t415;
  const double _t786 = _hc4[0]*_t28;
  const double _t787 = _t253*_t257*_t786;
  const double _t788 = _t108*_t408;
  const double _t789 = (0.2e1 / 0.27e2)*_t179*_t610 + (0.472e3 / 0.81e2)*_t180*_t784 + 0.16e2*_t605*_t769 + (0.16e2 / 0.9e1)*_t611*_t777 + _t611*_t779*_t781 + (0.224e3 / 0.9e1)*_t611*_t783 + (0.1568e4 / 0.27e2)*_t616*_t787 + (0.28e2 / 0.27e2)*_t620*_t778 + (0.448e3 / 0.27e2)*_t620*_t785 + (0.3776e4 / 0.81e2)*_t784*_t788;
  const double _t792 = _t188*_t424;
  const double _t795 = 0.4e1*_t191;
  const double _t798 = (0.20e2 / 0.3e1)*_t20;
  const double _t799 = _t424*_t798;
  const double _t801 = _hc0[0]*_t683;
  const double _t802 = (0.20e2 / 0.3e1)*_t427;
  const double _t803 = _t801*_t802;
  const double _t804 = _t37/pow(_t22, 0.7e1);
  const double _t805 = (0.80e2 / 0.3e1)*_t804;
  const double _t806 = _t142*_t683;
  const double _t807 = _t805*_t806;
  const double _t808 = (0.32e2 / 0.27e2)*_t354;
  const double _t809 = _t20*_t349;
  const double _t815 = _t241*_t432;
  const double _t816 = _t197*_t239;
  const double _t818 = _hc1[1]*_t194;
  const double _t819 = _hc1[2]*_t194;
  const double _t820 = _hc3[1]*nb;
  const double _t822 = -_hc3[0]*_t213 - _t216 - _t547 - _t552 - _t557 - _t562;
  const double _t823 = _hc3[0]*_t814 + _t220 + _t227*_t817 + (0.2e1 / 0.9e1)*_t227*nb + _t230*_t434 + _t245*_t818 + _t249*_t819 + _t57*_t811 + _t63*_t812 - _t815 - _t816 + _t820*_t821 + _t822;
  const double _t824 = _t260*_t84;
  const double _t825 = (0.128e3 / 0.3e1)*_t824;
  const double _t826 = (0.320e3 / 0.27e2)*_t269;
  const double _t827 = (0.32e2 / 0.27e2)*_t265*_t38;
  const double _t828 = _t199*_t258;
  const double _t829 = (0.2e1 / 0.15e2)*_t590;
  const double _t830 = _t106*_t199;
  const double _t831 = (0.4e1 / 0.15e2)*_t108*_t121;
  const double _t832 = (0.640e3 / 0.9e1)*_t281;
  const double _t833 = (0.320e3 / 0.9e1)*_t277;
  const double _t834 = (0.128e3 / 0.9e1)*_t272;
  const double _t835 = (0.32e2 / 0.9e1)*_t38;
  const double _t836 = _t106*_t108*_t438*_t647 + _t115*_t835 + _t118*_t597 - _t212*_t438 + _t261*_t48 + _t623;
  const double _t838 = _hc5[7]*_t201 - _t635;
  const double _t839 = _hc5[10]*_t201 + _t633;
  const double _t840 = -_t137*_t839 + _t632;
  const double _t841 = _hc5[6]*_t288 + _t126*_t838 + _t840;
  const double _t842 = _hc5[3]*_t201 + _t639;
  const double _t843 = -_t137*_t838 + _t638;
  const double _t844 = _hc5[2]*_t288 + _t126*_t842 + _t843;
  const double _t845 = _hc5[1]*_t837 + _t126*_t844 - _t137*_t841 + _t288*_t293 + _t289*_t459 + _t291*_t311 + _t311*_t460 + _t626;
  const double _t848 = _t133*_t300;
  const double _t849 = _t300*_t96;
  const double _t850 = _t201*_t470;
  const double _t851 = _hc7[2]*_t648;
  const double _t852 = _t113*_t851;
  const double _t853 = (0.4e1 / 0.5e1)*_t852;
  const double _t854 = _t126*_t851;
  const double _t855 = _hc6[0]*_t213 + _t201*_t302*_t854 + _t299 + _t656;
  const double _t856 = (0.1e1 / 0.4e1)*_hc1[0]*_t811 + (0.1e1 / 0.18e2)*_hc1[1]*_t194*_t243*_t3*_t5 + (0.1e1 / 0.144e3)*_hc1[2]*_t194*_t223*_t224*_t247 + (0.1e1 / 0.4e1)*_hc2[0]*_t812 + 0.24e2*_hc6[0]*_t217*na + 0.48e2*_hc6[0]*_t217*nb + (0.32e2 / 0.9e1)*_hc6[1]*_t228*_t3*_t5*na + (0.64e2 / 0.9e1)*_hc6[1]*_t228*_t3*_t5*nb + (0.1e1 / 0.9e1)*_hc6[2]*_t222*_t223*_t224*na + (0.2e1 / 0.9e1)*_hc6[2]*_t222*_t223*_t224*nb + (0.4e1 / 0.45e2)*_hc7[1]*_t121*_t126*_t73*_t76 + (0.2e1 / 0.45e2)*_hc7[1]*_t121*_t201*_t73*_t76 - _t126*_t853*_t9 - _t129*_t837 - _t133*_t649 - _t289*_t848 - _t289*_t850 - _t645*_t847 - _t815 - _t816 - 0.8e1 / 0.15e2*_t849*_t9 - _t855;
  const double _t857 = _t306*nb;
  const double _t858 = _hc8[2]*_t126;
  const double _t859 = _hc8[1]*_t837 + _t289*_t455 + _t650*_t858 - _t664 - _t666 - _t668;
  const double _t860 = _t10*_t859;
  const double _t861 = _t254*_t322;
  const double _t862 = (0.40e2 / 0.3e1)*_t326;
  const double _t863 = (0.160e3 / 0.3e1)*_t331;
  const double _t864 = _t205*_t26;
  const double _t865 = (0.20e2 / 0.3e1)*_t325;
  const double _t866 = (0.40e2 / 0.3e1)*_t325;
  const double _t867 = (0.80e2 / 0.3e1)*_t681;
  const double _t868 = (0.160e3 / 0.3e1)*_t681;
  const double _t869 = 0.8e1*_t462;
  const double _t870 = -0.16e2*_hc0[1]*_hc8[0]*_t113*_t116*_t147*_t3 - 0.1e1 / 0.2e1*_hc0[1]*_t107*_t147*_t2*_t3*_t472 - 0.16e2*_hc0[1]*_t113*_t116*_t139*_t147*_t3*na - 0.16e2*_hc0[1]*_t113*_t116*_t147*_t205*_t3*nb - 0.16e2*_hc0[1]*_t113*_t116*_t147*_t3*_t456*na*nb - 0.16e2*M_PI*_hc8[0]*_t38*_t48 - 0.16e2*M_PI*_t139*_t38*_t48*na - 0.16e2*M_PI*_t205*_t38*_t48*nb + _t295*_t472 + _t315*_t869 - 0.16e2*M_PI*_t38*_t456*_t48*na*nb + _t690;
  const double _t871 = 0.4e1*_t40;
  const double _t872 = _t336*_t85;
  const double _t873 = _t340*nb;
  const double _t874 = _t139*_t40;
  const double _t876 = _t205*na;
  const double _t877 = _t40*_t876;
  const double _t879 = _t695*_t859;
  const double _t880 = _t313*_t48;
  const double _t881 = _hc8[0]*nb;
  const double _t882 = _t157*_t585;
  const double _t883 = (0.56e2 / 0.9e1)*_t359;
  const double _t885 = (0.80e2 / 0.9e1)*_t702;
  const double _t886 = (0.56e2 / 0.9e1)*_t358;
  const double _t887 = (0.28e2 / 0.9e1)*_t358;
  const double _t888 = _t26*_t313;
  const double _t889 = (0.8e1 / 0.3e1)*_t343;
  const double _t890 = _t139*na;
  const double _t892 = _t336*_t891;
  const double _t893 = _hc8[0]*_t608;
  const double _t894 = _t603*_t893;
  const double _t895 = (0.56e2 / 0.3e1)*_t894;
  const double _t896 = (0.16e2 / 0.3e1)*_t343;
  const double _t897 = _t26*_t456;
  const double _t898 = _t253*_t321;
  const double _t899 = (0.196e3 / 0.9e1)*_t898;
  const double _t900 = _hc8[0]*_t26;
  const double _t901 = _t157*_t900;
  const double _t903 = _hc8[0]*_t616*_t899 + _t205*_t873 + _t26*_t892 + _t337 - _t338*_t869 + _t340*_t890 + _t341*_t456 + _t342 + _t479*_t884 - _t706 - _t708 - _t710 + _t890*_t896 + _t895*nb + _t896*_t897 + _t901*_t902;
  const double _t904 = _hc9[7]*_t201 - _t718;
  const double _t905 = _hc9[10]*_t201 + _t716;
  const double _t906 = -_t137*_t905 + _t715;
  const double _t907 = _hc9[6]*_t288 + _t126*_t904 + _t906;
  const double _t908 = _hc9[3]*_t201 + _t722;
  const double _t909 = -_t137*_t904 + _t721;
  const double _t910 = _hc9[2]*_t288 + _t126*_t908 + _t909;
  const double _t912 = (0.7e1 / 0.36e2)*_t727;
  const double _t913 = _t370*_t484;
  const double _t915 = _hc10[3]*_t847;
  const double _t917 = _hc10[2]*_t168;
  const double _t918 = _t489*_t917;
  const double _t919 = 0.2e1*_t918;
  const double _t920 = _t730*_t847;
  const double _t921 = _t729*_t733;
  const double _t922 = _t487*_t735;
  const double _t923 = -0.1e1 / 0.6e1*_hc10[2]*_t12*_t126*_t13*_t15*_t163*_t167*_t201*p->cam_omega + _t726 + (0.1e1 / 0.3e1)*_t922;
  const double _t924 = 0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t297*_t375*_t846*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t289*p->cam_omega + (0.1e1 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t167*_t9*_t911*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t297*p->cam_omega + 0.4e1*_t12*_t126*_t13*_t15*_t374*_t375*_t489*_t9*p->cam_omega + _t12*_t13*_t15*_t18*_t201*_t289*_t374*_t375*p->cam_omega - _t170*_t837 - _t380*_t915 - _t488*_t914 - 0.1e1 / 0.6e1*_t736 - _t912 - 0.7e1 / 0.72e2*_t913 - _t916*_t919 - _t920*_t921 - _t923;
  const double _t925 = _hc10[2]*_t744;
  const double _t926 = _t369 + 0.2e1*_t486 - _t487*_t925 - 0.2e1*_t491 + _t531 + _t743;
  const double _t928 = -_t165 - _t170*_t846;
  const double _t934 = _t175*_t846;
  const double _t940 = 0.6e1*_t928;
  const double _t943 = 0.6e1*_t174;
  const double _t944 = _t171*_t208;
  const double _t947 = _hc10[2]*_t166;
  const double _t948 = _t395*_t947;
  const double _t950 = _t201*_t391;
  const double _t961 = _t769*_t84;
  const double _t962 = (0.32e2 / 0.3e1)*_t961;
  const double _t963 = _t403*_t84;
  const double _t964 = (0.80e2 / 0.27e2)*_t404;
  const double _t965 = (0.8e1 / 0.27e2)*_t406;
  const double _t966 = (0.640e3 / 0.27e2)*_t409;
  const double _t967 = (0.448e3 / 0.27e2)*_t413;
  const double _t968 = (0.128e3 / 0.27e2)*_t416;
  const double _t969 = _t397 + _t399 + _t401 + _t789;
  const double _t971 = _t1*_t23;
  const double _t973 = (0.20e2 / 0.9e1)*_t430;
  const double _t975 = (0.40e2 / 0.9e1)*_t430;
  const double _t982 = _t433*_t509;
  const double _t983 = _t506*_t92;
  const double _t985 = _hc2[1]*_t512;
  const double _t986 = _hc2[2]*_t515;
  const double _t987 = _hc3[0]*_t980 + _hc3[0]*_t981 + _t227*_t984 + (0.2e1 / 0.9e1)*_t227*na + _t230*_t820 + _t434*_t821 + _t57*_t978 + _t63*_t979 + _t822 + _t89*_t985 + _t89*_t986 - _t982 - _t983;
  const double _t988 = _t106*_t517;
  const double _t989 = _hc5[6]*_t519 + _t201*_t838 + _t840;
  const double _t990 = _t137*_t989;
  const double _t991 = _hc5[2]*_t519 + _t201*_t842 + _t843;
  const double _t992 = -_hc5[1]*_t287 - _hc5[1]*_t628 + (0.4e1 / 0.9e1)*_t113*_t3*_t460*_t5 + _t126*_t991 + 0.4e1*_t459*_t84*_t9 - _t625 - _t990;
  const double _t994 = _t522*_t648;
  const double _t996 = (0.1e1 / 0.4e1)*_hc1[0]*_t978 + (0.1e1 / 0.4e1)*_hc2[0]*_t979 + (0.1e1 / 0.18e2)*_hc2[1]*_t3*_t5*_t511*_t89 + (0.1e1 / 0.144e3)*_hc2[2]*_t223*_t224*_t514*_t89 + 0.48e2*_hc6[0]*_t217*na + 0.24e2*_hc6[0]*_t217*nb + (0.64e2 / 0.9e1)*_hc6[1]*_t228*_t3*_t5*na + (0.32e2 / 0.9e1)*_hc6[1]*_t228*_t3*_t5*nb + (0.2e1 / 0.9e1)*_hc6[2]*_t222*_t223*_t224*na + (0.1e1 / 0.9e1)*_hc6[2]*_t222*_t223*_t224*nb + (0.2e1 / 0.5e1)*_hc7[1]*_t113*_t73*_t76 + (0.2e1 / 0.45e2)*_hc7[1]*_t121*_t126*_t73*_t76 + (0.4e1 / 0.45e2)*_hc7[1]*_t121*_t201*_t73*_t76 + (0.2e1 / 0.3e1)*_hc7[1]*_t73*_t76*_t9*_t96 - _t133*_t994 - _t471*_t519 - _t519*_t848 - _t645*_t993 - _t853*_t995 - _t855 - _t982 - _t983;
  const double _t997 = _t306*na;
  const double _t998 = -_hc8[1]*_t287 - _hc8[1]*_t628 + _hc8[2]*_t126*_t519 + 0.4e1*_hc8[2]*_t201*_t84*_t9 - _t669;
  const double _t999 = _t10*_t998;
  const double _t1000 = _t203*_t675;
  const double _t1001 = _t205*_t40;
  const double _t1002 = _t335*_t40;
  const double _t1003 = _t153*_t695;
  const double _t1004 = _t48*_t526;
  const double _t1005 = _t1004*nb;
  const double _t1006 = _hc8[0]*na;
  const double _t1007 = _t26*_t526;
  const double _t1008 = _hc9[6]*_t519 + _t201*_t904 + _t906;
  const double _t1009 = _t1008*_t137;
  const double _t1010 = _hc9[2]*_t519 + _t201*_t908 + _t909;
  const double _t1011 = _t521*_t735;
  const double _t1012 = (0.7e1 / 0.36e2)*_t913;
  const double _t1013 = _hc10[3]*_t993;
  const double _t1014 = _t730*_t993;
  const double _t1015 = 0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t375*_t521*_t758*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t519*p->cam_omega + _hc10[1]*_t12*_t13*_t15*_t167*_t489*p->cam_omega + (0.10e2 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t167*_t9*_t911*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t521*p->cam_omega - 0.1e1 / 0.6e1*_t1011 - _t1012 - _t1013*_t380 - _t1014*_t921 + _t12*_t126*_t13*_t15*_t18*_t374*_t375*_t519*p->cam_omega + 0.4e1*_t12*_t13*_t15*_t201*_t374*_t375*_t489*_t9*p->cam_omega - _t519*_t737 - 0.7e1 / 0.72e2*_t727 - _t919*_t995 - _t923;
  const double _t1022 = _t175*_t758;
  const double _t1023 = _t166*_t537;
  const double _t1026 = _t391*_t521;
  const double _t1027 = _t201*_t943;
  const double _t1032 = _t950*_t959;
  const double _t1038 = _hc2[3]/(nb * nb * nb * nb);
  const double _t1039 = _t1038*_t569;
  const double _t1040 = _t196*_t572;
  const double _t1045 = -0.1e1 / 0.4e1*_hc1[0]*_t1036 - 0.1e1 / 0.4e1*_hc2[0]*_t1037 - 0.1e1 / 0.6e1*_hc2[1]*_t195*_t3*_t5*_t511 - 0.1e1 / 0.48e2*_hc2[2]*_t195*_t223*_t224*_t514 + _t1039*_t62 + _t1040*_t508 + _t1042*_t513 + _t1044*_t510;
  const double _t1046 = 0.72e2*_hc3[0]*_t217*na + (0.32e2 / 0.3e1)*_hc3[1]*_t228*_t3*_t5*na + (0.1e1 / 0.3e1)*_hc3[2]*_t222*_t223*_t224*na - _t1045 - _t563;
  const double _t1047 = _t1046*_t66;
  const double _t1050 = _hc5[1]*_t1048 + _t1049*_t459 + _t201*_t991 + _t460*_t714 + _t626 - _t990;
  const double _t1054 = 0.72e2*_hc6[0]*_t217*na + (0.32e2 / 0.3e1)*_hc6[1]*_t228*_t3*_t5*na + (0.1e1 / 0.3e1)*_hc6[2]*_t222*_t223*_t224*na + (0.2e1 / 0.15e2)*_hc7[1]*_t121*_t201*_t73*_t76 - _t1045 - _t1048*_t129 - _t1051*_t645 - _t1053*_t470 - _t519*_t646 - _t519*_t850 - _t647*_t994 - _t656;
  const double _t1055 = _t1054*_t80;
  const double _t1056 = _t527*_t659;
  const double _t1057 = _hc8[1]*_t1048 + 0.3e1*_hc8[2]*_t201*_t519 - _t669;
  const double _t1058 = _t10*_t1057;
  const double _t1059 = 0.12e2*_t520;
  const double _t1060 = _t205*_t70;
  const double _t1062 = _t1061*_t40;
  const double _t1063 = (0.80e2 / 0.3e1)*_t702;
  const double _t1064 = _hc10[3]*_t1051;
  const double _t1065 = _t1051*_t730;
  const double _t1066 = _t1065*_t729;
  const double _t1068 = 0.3e1*_hc10[1]*_hc10[2]*_t1051*_t12*_t13*_t15*_t18*_t375*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t519*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t521*p->cam_omega - 0.1e1 / 0.2e1*_t1011 - _t1048*_t170 + _t1052*_t12*_t13*_t15*_t18*_t201*_t374*_t375*p->cam_omega - _t1053*_t488 - _t1064*_t380 - _t1066*_t733 - _t1067*_t488 + _t12*_t13*_t15*_t18*_t201*_t374*_t375*_t519*p->cam_omega - _t726 - 0.7e1 / 0.24e2*_t913;
  const double _t1069 = (_t208 * _t208 * _t208);
  const double _t1070 = _t533*_t744;
  const double _t1071 = -_t1070 + 0.2e1*_t532 + _t743;
  const double _t1072 = _t1071 + _t484*_t742 - _t519*_t741;
  const double _t1075 = _t201*_t752;
  const double _t1076 = _t519*_t752;
  const double _t1077 = _t752*_t846;
  const double _t1078 = _t533*_t760;
  const double _t1079 = 0.18e2*_t1026;
  const double _t1084 = (0.3e1 / 0.5e1)*_t33;
  const double _t1094 = _t1093*_t570*_t87;
  const double _t1099 = _hc1[1]*_t1098*_t577*_t87;
  const double _t1101 = _t1100*_t566*_t91;
  const double _t1103 = _hc1[2]*_t1102*_t574*_t87;
  const double _t1120 = _hc3[0]*_t1086*_t26 + (0.9680e4 / 0.81e2)*_hc3[1]*_t1119 + (0.772e3 / 0.81e2)*_hc3[2]*_t1116*_t225*_t26 + _hc3[3]*_t1114*_t112*_t549 + (0.1e1 / 0.54e2)*_hc3[4]*_t1108*_t1115*_t26;
  const double _t1121 = _t251*_t258;
  const double _t1122 = _t101*_t182;
  const double _t1123 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t1124 = _t1123*_t69;
  const double _t1126 = _t1124*_t1125;
  const double _t1128 = _t1127*_t607;
  const double _t1131 = _hc4[4]*_t1130;
  const double _t1134 = _hc4[3]*_t1130;
  const double _t1135 = _hc4[2]*_t1130;
  const double _t1136 = _t1123*_t20;
  const double _t1137 = _hc4[1]*_t1130;
  const double _t1139 = -0.56e2 / 0.135e3*_hc0[1]*_t103*_t104*_t107*_t14*_t65*_t96 + (0.160e3 / 0.9e1)*_hc4[0]*_t1130*_t1136 + (0.7e1 / 0.6e1)*_t1126*_t228*_t65 + _t1128*_t835 + 0.64e2*_t1129*_t612 + 0.320e3*_t1129*_t614 + (0.1280e4 / 0.3e1)*_t1129*_t618 + (0.4e1 / 0.81e2)*_t1131*_t38 + (0.6592e4 / 0.243e3)*_t1132*_t615 + (0.65920e5 / 0.81e2)*_t1132*_t621 + (0.27136e5 / 0.243e3)*_t1133*_t268 + (0.54272e5 / 0.81e2)*_t1133*_t280 + (0.32e2 / 0.27e2)*_t1134*_t117 + (0.80e2 / 0.9e1)*_t1135*_t613 + (0.640e3 / 0.27e2)*_t1137*_t617 + (0.26368e5 / 0.81e2)*_t1138*_t619 + (0.28e2 / 0.5e1)*_t217*_t601*_t603 + 0.256e3*_t260*_t609 + (0.112e3 / 0.135e3)*_t411*_t65;
  const double _t1141 = _t1140*_t120;
  const double _t1145 = _t630*_t96;
  const double _t1147 = _hc5[9]*_t667;
  const double _t1148 = -_t1147;
  const double _t1149 = _hc5[12]*_t311;
  const double _t1150 = -_hc5[14]*_t137;
  const double _t1151 = -_hc5[13]*_t137;
  const double _t1152 = _hc5[11]*_t126 + _t1151;
  const double _t1153 = _hc5[10]*_t311;
  const double _t1154 = _hc5[11]*_t137;
  const double _t1155 = _hc5[8]*_t126 - _t1154;
  const double _t1156 = _hc5[7]*_t289 - _t1152*_t137 + _t1153 + _t1155*_t126;
  const double _t1157 = _hc5[6]*_t667;
  const double _t1158 = -_t1157;
  const double _t1159 = _hc5[7]*_t311;
  const double _t1160 = -_hc5[8]*_t137;
  const double _t1161 = _hc5[1]*_t1144 + _t1141 - 0.14e2 / 0.9e1*_t1145 + _t1146*_t637 + _t126*(_hc5[2]*_t629 - _t1156*_t137 + _t1158 + _t126*(_hc5[3]*_t289 - _t1155*_t137 + _t1159 + _t126*(_hc5[4]*_t126 + _t1160)) + _t631*_t640 + _t636*_t714) - _t137*(_hc5[6]*_t629 + _t1148 + _t1156*_t126 - _t137*(_hc5[10]*_t289 + _t1149 + _t1152*_t126 - _t137*(_hc5[13]*_t126 + _t1150)) + _t631*_t636 + _t634*_t714) + _t293*_t748 + _t385*_t641;
  const double _t1162 = (0.3e1 / 0.4e1)*_t40;
  const double _t1164 = _hc7[4]*_t296;
  const double _t1169 = _t297*_t645;
  const double _t1175 = _t1174*_t300;
  const double _t1176 = _hc7[3]*_t648;
  const double _t1177 = _t1176*_t644;
  const double _t1178 = _t113*_t301;
  const double _t1179 = _hc6[1]*nb;
  const double _t1182 = _t289*_t470;
  const double _t1184 = (0.2e1 / 0.5e1)*_t75*_t851;
  const double _t1185 = _t1174*_t854;
  const double _t1186 = -0.480e3*_hc6[0]*_t548*na*nb - 0.9680e4 / 0.81e2*_hc6[1]*_t1117*_t3*_t5*na*nb - 0.772e3 / 0.81e2*_hc6[2]*_t1116*_t223*_t224*na*nb - 0.16e2 / 0.9e1*_hc6[3]*_t1114*_t549*na*nb - 0.1e1 / 0.54e2*_hc6[4]*_t1107*_t1115*_t3*na*nb - 0.56e2 / 0.405e3*_hc7[0]*_t73*_t76*_t96;
  const double _t1187 = _t127*_t685;
  const double _t1188 = 0.32e2*_t70;
  const double _t1189 = _t139*_t84;
  const double _t1190 = _t1189*_t447;
  const double _t1191 = 0.3e1*_hc8[2];
  const double _t1193 = _hc8[5]*_t1192 + _t1146*_t663 - _t137*(-_hc8[9]*_t667 - _t137*(_hc8[12]*_t311 + _hc8[14]*_t225*_t310) - _t662*_t665) + (0.7e1 / 0.27e2)*_t222*_t308;
  const double _t1194 = _hc8[1]*_t1144 + _t1165*_t1191 + _t1193 + 0.4e1*_t629*_t858;
  const double _t1195 = _t10*_t141;
  const double _t1196 = 0.16e2*_t642;
  const double _t1197 = _t127*_t20*_t686;
  const double _t1198 = 0.96e2*_t70;
  const double _t1199 = _t1198*_t402;
  const double _t1200 = _t304*_t675;
  const double _t1201 = _t135*_t343;
  const double _t1202 = (0.448e3 / 0.9e1)*_t127;
  const double _t1203 = _t139*nb;
  const double _t1204 = _t1203*_t325;
  const double _t1205 = 0.320e3*_t681;
  const double _t1206 = 0.40e2*_t325;
  const double _t1207 = 0.160e3*_t681;
  const double _t1208 = 0.7e1*_t217*_t603*_t79;
  const double _t1210 = _t1209*_t318*nb;
  const double _t1211 = _hc8[0]*_t1127;
  const double _t1212 = 0.320e3*_t1211*_t617;
  const double _t1213 = (0.14e2 / 0.27e2)*_t358*_t79;
  const double _t1214 = (0.35e2 / 0.24e2)*_t1124*_t229*_t79;
  const double _t1215 = _hc8[0]*_t1119;
  const double _t1216 = (0.40e2 / 0.3e1)*_t1136*_t1215;
  const double _t1217 = _t324*_t613;
  const double _t1218 = _t553*_t900;
  const double _t1219 = (0.8240e4 / 0.27e2)*_t1217*_t1218;
  const double _t1220 = (0.13568e5 / 0.27e2)*_t329*_t558*_t900;
  const double _t1221 = -0.32e2*_hc0[0]*_hc5[0]*_t543*_t549*_t602 - 0.1120e4 / 0.27e2*_hc0[1]*_hc5[0]*_t142*_t228*_t3*_t5 - 0.14e2 / 0.27e2*_hc0[1]*_t107*_t147*_t3*_t79*_t96 - 0.2e1 / 0.3e1*_hc5[0]*_t1107*_t1123*_t3*_t558 - 0.320e3 / 0.9e1*_hc5[0]*_t20*_t222*_t223*_t224*_t253 + _t1208 + _t1210 + _t1212 + _t1213 + _t1214 + _t1216 + _t1219 + _t1220;
  const double _t1222 = _t40*nb;
  const double _t1223 = 0.8e1*_t40;
  const double _t1224 = 0.24e2*_t1222;
  const double _t1225 = _t127*_t704;
  const double _t1226 = _hc8[0]*_t1091;
  const double _t1227 = _t1226*_t603;
  const double _t1229 = _t26*_t40;
  const double _t1230 = _t1228*_t1229;
  const double _t1231 = _t1222*_t440;
  const double _t1232 = _t294*_t350;
  const double _t1233 = _t127*_t707;
  const double _t1234 = _t139*_t609;
  const double _t1235 = _t1234*_t603;
  const double _t1236 = _t313*nb;
  const double _t1237 = _t1236*_t343;
  const double _t1238 = _t1203*_t157;
  const double _t1239 = _t1203*_t358;
  const double _t1240 = _t222*_t881;
  const double _t1241 = _t1240*_t898;
  const double _t1242 = _t228*_t881;
  const double _t1243 = _t1242*_t157;
  const double _t1245 = _t1244*_t157;
  const double _t1246 = (0.56e2 / 0.3e1)*_t358;
  const double _t1247 = (0.32e2 / 0.3e1)*_t343;
  const double _t1248 = _t26*_t670;
  const double _t1249 = _t139*_t616;
  const double _t1250 = _t1249*_t898;
  const double _t1251 = _t157*_t680;
  const double _t1252 = _hc5[0]*_t543;
  const double _t1253 = (0.320e3 / 0.3e1)*_t142*_t683;
  const double _t1254 = _t1108*_t1123;
  const double _t1255 = _hc5[0]*_t1254*_t558;
  const double _t1256 = (0.1120e4 / 0.27e2)*_hc0[1]*_hc5[0]*_t229;
  const double _t1257 = _t226*_t253;
  const double _t1258 = (0.1600e4 / 0.27e2)*_hc5[0]*_t1257*_t69 - 0.140e3 / 0.9e1*_t1124*_t1215 + _t116*_t1256 - 0.224e3*_t1211*_t603 - 0.11536e5 / 0.81e2*_t1218*_t898 + _t1252*_t1253 + _t1255*_t798 - 0.48e2*_t336*_t609 - 0.13568e5 / 0.81e2*_t558*_t901;
  const double _t1259 = _hc9[5]*_t1192;
  const double _t1260 = _t364*_t97;
  const double _t1261 = _hc9[9]*_t667;
  const double _t1262 = -_t1261;
  const double _t1263 = _hc9[12]*_t311;
  const double _t1264 = -_hc9[14]*_t137;
  const double _t1265 = -_hc9[13]*_t137;
  const double _t1266 = _hc9[11]*_t126 + _t1265;
  const double _t1267 = _hc9[10]*_t311;
  const double _t1268 = _hc9[11]*_t137;
  const double _t1269 = _hc9[8]*_t126 - _t1268;
  const double _t1270 = _hc9[7]*_t289 + _t126*_t1269 - _t1266*_t137 + _t1267;
  const double _t1271 = _hc9[6]*_t667;
  const double _t1272 = -_t1271;
  const double _t1273 = _hc9[7]*_t311;
  const double _t1274 = -_hc9[8]*_t137;
  const double _t1275 = (0.1729e4 / 0.2592e4)*_t17*_t911;
  const double _t1276 = _t126*_t490;
  const double _t1277 = _t169*_t289;
  const double _t1279 = _t169*_t742;
  const double _t1280 = _t168*_t379;
  const double _t1281 = _t168*_t728;
  const double _t1282 = _hc10[4]*_t380;
  const double _t1283 = _hc10[2]*_t644;
  const double _t1284 = _hc10[1]*_t375;
  const double _t1285 = _t1283*_t1284*_t734;
  const double _t1286 = _hc10[3]*_t1163;
  const double _t1287 = _t1284*_t373;
  const double _t1288 = 0.4e1*_t1287;
  const double _t1290 = 0.12e2*((_hc10[1]) * (_hc10[1]) * (_hc10[1]) * (_hc10[1]))/pow(_hc10[0], 0.5e1);
  const double _t1291 = _t732*_t734;
  const double _t1292 = _t16*_t376;
  const double _t1293 = _t1292*_t297;
  const double _t1294 = _t1293*_t370;
  const double _t1295 = ((_hc10[2]) * (_hc10[2]));
  const double _t1296 = _t1163*_t1295;
  const double _t1297 = _t375*_t733;
  const double _t1298 = 0.18e2*_t729;
  const double _t1299 = _t1298*_t374;
  const double _t1300 = _hc10[2]*_t1299;
  const double _t1302 = _t742*_t917;
  const double _t1304 = (0.2e1 / 0.3e1)*_t735;
  const double _t1305 = 0.2e1*_t377;
  const double _t1306 = _t289*_t488;
  const double _t1307 = _t289*_t377;
  const double _t1308 = _hc10[3]*_t297;
  const double _t1309 = _t1308*_t380;
  const double _t1310 = _hc10[1]*_t1297;
  const double _t1311 = _t1310*_t379;
  const double _t1312 = _t297*_t730;
  const double _t1313 = _t1312*_t921;
  const double _t1315 = (0.91e2 / 0.216e3)*_t725;
  const double _t1317 = _t126*_t925;
  const double _t1319 = (0.7e1 / 0.24e2)*_t371;
  const double _t1321 = _t169*_t758;
  const double _t1322 = _t1173*_t741;
  const double _t1323 = -_t1173*_t170 + _t1321*_t368 + _t381;
  const double _t1327 = 0.36e2*_t374;
  const double _t1334 = 0.12e2*_t174;
  const double _t1338 = 0.18e2*_t174;
  const double _t1339 = _t1338*_t382;
  const double _t1342 = 0.18e2*_t166;
  const double _t1343 = _hc10[0]*_hc10[1];
  const double _t1346 = _t1334*_t395;
  const double _t1349 = _t391*_t395;
  const double _t1350 = 0.24e2*_t1349;
  const double _t1351 = 0.72e2*_t1343;
  const double _t1352 = _t217*_t769*nb;
  const double _t1353 = _t1091*_t179*_t607;
  const double _t1355 = _hc4[2]*_t1354;
  const double _t1358 = _t1357*_t778;
  const double _t1360 = _hc4[1]*_t1359;
  const double _t1361 = _t1354*_t779;
  const double _t1362 = _hc4[0]*_t1354;
  const double _t1363 = _t1362*_t782;
  const double _t1365 = _t1364*_t180;
  const double _t1366 = _t1357*_t785;
  const double _t1367 = _t1356*_t787;
  const double _t1368 = _t1364*_t788;
  const double _t1369 = -0.560e3 / 0.27e2*_t1118*_t1126*_t786 - _t1128*_t398 - 0.64e2 / 0.3e1*_t1129*_t777 - 0.448e3 / 0.3e1*_t1129*_t779*_t780 - 0.896e3 / 0.3e1*_t1129*_t783 - 0.1e1 / 0.81e2*_t1131*_t179 - 0.92288e5 / 0.243e3*_t1132*_t787 - 0.6784e4 / 0.243e3*_t1133*_t180 - 0.54272e5 / 0.243e3*_t1133*_t788 - 0.32e2 / 0.81e2*_t1134*_t415 - 0.112e3 / 0.27e2*_t1135*_t28*_t779 - 0.448e3 / 0.27e2*_t1137*_t782 - 0.1648e4 / 0.243e3*_t1138*_t778 - 0.26368e5 / 0.243e3*_t1138*_t785 - 0.64e2*_t609*_t769;
  const double _t1370 = (0.80e2 / 0.3e1)*_t427;
  const double _t1374 = _t188*_t349;
  const double _t1381 = (0.16e2 / 0.3e1)*_t191;
  const double _t1382 = (0.40e2 / 0.3e1)*_t427;
  const double _t1383 = _t1382*_t430;
  const double _t1384 = _t1254*_t228;
  const double _t1386 = _t20*_t686;
  const double _t1394 = -0.72e2*_hc3[0]*_t217 - 0.480e3*_hc3[0]*_t548*na*nb - 0.9680e4 / 0.81e2*_hc3[1]*_t1117*_t3*_t5*na*nb - 0.32e2 / 0.3e1*_hc3[1]*_t228*_t3*_t5 - 0.772e3 / 0.81e2*_hc3[2]*_t1116*_t223*_t224*na*nb - 0.1e1 / 0.3e1*_hc3[2]*_t222*_t223*_t224 - 0.16e2 / 0.9e1*_hc3[3]*_t1114*_t549*na*nb - 0.1e1 / 0.54e2*_hc3[4]*_t1107*_t1115*_t3*na*nb;
  const double _t1397 = -0.1e1 / 0.4e1*_hc1[0]*my_piecewise3(_t53, 0, _t1087 + _t1395 - 0.576e3*_t608) - 0.1e1 / 0.6e1*_hc1[1]*_t243*_t3*_t432*_t5 - 0.1e1 / 0.48e2*_hc1[2]*_t223*_t224*_t247*_t432 - 0.1e1 / 0.4e1*_hc2[0]*my_piecewise3(_t60, 0, _t1089 - _t1396) + _t194*_t571 + _t197*_t568 + _t573*_t811 + _t576*_t819 + _t579*_t818;
  const double _t1398 = _t258*_t438;
  const double _t1399 = -0.2e1 / 0.5e1*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t438 + _t1139 + (0.7e1 / 0.5e1)*_t1398 + _t584 + _t586 + _t587 + _t595 + _t596 + _t598;
  const double _t1401 = _hc5[8]*_t201 - _t1154;
  const double _t1402 = _hc5[11]*_t201 + _t1151;
  const double _t1403 = _t1153 - _t137*_t1402;
  const double _t1404 = _hc5[7]*_t288 + _t126*_t1401 + _t1403;
  const double _t1405 = _hc5[4]*_t201 + _t1160;
  const double _t1406 = _t1159 - _t137*_t1401;
  const double _t1408 = _t1149 - _t137*(_hc5[13]*_t201 + _t1150);
  const double _t1409 = _t1141 + _t714*_t841;
  const double _t1410 = _hc5[1]*_t1400 - 0.28e2 / 0.27e2*_t1145 + _t126*(_hc5[2]*_t837 + _t1158 + _t126*(_hc5[3]*_t288 + _t126*_t1405 + _t1406) - _t137*_t1404 + _t288*_t640 + _t289*_t842 + _t311*_t636 + _t311*_t838) - _t137*(_hc5[6]*_t837 + _t1148 + _t126*_t1404 - _t137*(_hc5[10]*_t288 + _t126*_t1402 + _t1408) + _t288*_t636 + _t289*_t838 + _t311*_t634 + _t311*_t839) + _t1407*_t293 + _t1409 + _t288*_t641 + _t311*_t637 + _t459*_t629 - _t460*_t667 + _t631*_t844;
  const double _t1411 = _t477*_t70;
  const double _t1416 = (0.2e1 / 0.5e1)*_t852;
  const double _t1418 = _t851*_t914;
  const double _t1419 = _t1176*_t847;
  const double _t1420 = _t133*_t854;
  const double _t1422 = _t113*_t1176;
  const double _t1423 = (0.6e1 / 0.5e1)*_t1422;
  const double _t1424 = (0.8e1 / 0.5e1)*_t851;
  const double _t1427 = _hc7[3]*_t469;
  const double _t1428 = _t126*_t1427;
  const double _t1429 = -0.72e2*_hc6[0]*_t217 - 0.32e2 / 0.3e1*_hc6[1]*_t228*_t3*_t5 - 0.1e1 / 0.3e1*_hc6[2]*_t222*_t223*_t224 - 0.2e1 / 0.15e2*_hc7[2]*_t121*_t126*_t201*_t73*_t76 + _t1186;
  const double _t1430 = (0.7e1 / 0.4e1)*_t603*_t84;
  const double _t1431 = _t135*_t604;
  const double _t1432 = _t801*_t891;
  const double _t1433 = _t202*_t685;
  const double _t1434 = _t659*_t880;
  const double _t1435 = 0.48e2*_t70;
  const double _t1436 = _t456*_t48;
  const double _t1437 = _t1436*nb;
  const double _t1438 = _t1226*_t617;
  const double _t1439 = _t617*_t893;
  const double _t1440 = _t155*_t590;
  const double _t1441 = _t564*_t674;
  const double _t1442 = 0.12e2*_t845;
  const double _t1444 = _hc8[1]*_t1400 + _hc8[2]*_t1443 + _t1191*_t1413 + _t1193 + _t455*_t629;
  const double _t1445 = 0.6e1*_t809;
  const double _t1446 = _t440*_t447;
  const double _t1447 = 0.16e2*_t442;
  const double _t1448 = _t26*_t659;
  const double _t1449 = _t48*_t859;
  const double _t1450 = _t1234*_t617;
  const double _t1452 = (0.112e3 / 0.3e1)*_t127;
  const double _t1453 = (0.112e3 / 0.9e1)*_t202;
  const double _t1454 = _t157*_t203;
  const double _t1455 = (0.3e1 / 0.4e1)*_t464;
  const double _t1456 = _t321*_t348;
  const double _t1457 = _t135*_t1456;
  const double _t1458 = _t322*_t348;
  const double _t1459 = _t205*_t609;
  const double _t1460 = _t1459*_t617;
  const double _t1461 = _t1203*_t681;
  const double _t1462 = _t313*na;
  const double _t1463 = 0.24e2*_t452;
  const double _t1464 = 0.48e2*_t452;
  const double _t1465 = _t456*nb;
  const double _t1466 = _t1217*_t1240;
  const double _t1467 = _t1006*_t222;
  const double _t1468 = _t1217*_t1467;
  const double _t1469 = _t1242*_t329;
  const double _t1470 = _t1006*_t228;
  const double _t1471 = _t1470*_t329;
  const double _t1472 = 0.8e1*_t452;
  const double _t1473 = _t26*_t859;
  const double _t1474 = _t1217*_t1249;
  const double _t1475 = (0.140e3 / 0.3e1)*_t1217;
  const double _t1476 = _t205*_t616;
  const double _t1477 = _t228*_t329;
  const double _t1478 = _t1477*_t680;
  const double _t1479 = (0.944e3 / 0.9e1)*_t1477;
  const double _t1480 = _t70*_t890;
  const double _t1481 = _t1440*_t472;
  const double _t1482 = _t472*_t675;
  const double _t1483 = _t205*nb;
  const double _t1484 = -_t1208 - _t1210 - _t1212 - _t1213 - _t1214 - _t1216 - _t1219 - _t1220 + 0.32e2*_t1252*_t801 + (0.2e1 / 0.3e1)*_t1255 + _t1256*_t142 + (0.320e3 / 0.9e1)*_t1257*_t444 + _t458*_t624;
  const double _t1485 = -_t1441*_t456 + _t1445*_t462 + _t1447*_t462 - _t1480*_t564 + (0.1e1 / 0.2e1)*_t1481 - 0.7e1 / 0.8e1*_t1482 - _t1483*_t679 - _t1483*_t682 + _t1484 - _t450*_t564 - _t661 - _t677 - _t678 - _t679*_t890 - _t679*_t897 - _t682*_t890 - _t682*_t897;
  const double _t1486 = 0.6e1*_t40;
  const double _t1487 = 0.12e2*_t40;
  const double _t1488 = _t1166*_t313;
  const double _t1489 = _t40*na;
  const double _t1491 = _t1490*_t336;
  const double _t1492 = _t202*_t704;
  const double _t1493 = _t207*_t48;
  const double _t1494 = _t1166*_t1229;
  const double _t1496 = 0.16e2*_t355;
  const double _t1498 = _t202*_t707;
  const double _t1499 = _t1459*_t603;
  const double _t1500 = 0.8e1*_t343;
  const double _t1501 = _t343*_t456;
  const double _t1502 = _t1467*_t898;
  const double _t1503 = _t1470*_t157;
  const double _t1504 = _t1251*_t228;
  const double _t1505 = _t157*_t864;
  const double _t1506 = _t1222*_t205;
  const double _t1507 = _t350*_t462;
  const double _t1508 = (0.80e2 / 0.3e1)*_t890;
  const double _t1509 = (0.80e2 / 0.3e1)*_t1483;
  const double _t1510 = -_t1063*_t897 + _t1258 - _t1483*_t701 + _t1496*_t462 - _t1506*_t693 + 0.10e2*_t1507 - _t1508*_t702 - _t1509*_t702 - _t456*_t698 - _t694 - _t697*_t890 - _t699 - _t700 - _t701*_t890 - _t701*_t897;
  const double _t1511 = _hc9[8]*_t201 - _t1268;
  const double _t1512 = _hc9[11]*_t201 + _t1265;
  const double _t1513 = _t1267 - _t137*_t1512;
  const double _t1514 = _hc9[7]*_t288 + _t126*_t1511 + _t1513;
  const double _t1515 = _hc9[4]*_t201 + _t1274;
  const double _t1516 = _t1273 - _t137*_t1511;
  const double _t1517 = _t1263 - _t137*(_hc9[13]*_t201 + _t1264);
  const double _t1518 = _t1259 + _t714*_t907;
  const double _t1519 = _t169*_t9/pow(_t1, 0.31e2 / 0.6e1);
  const double _t1522 = _t1521*_t169;
  const double _t1523 = _t164*_t169;
  const double _t1524 = _t201*_t490;
  const double _t1526 = _t1525*_t917;
  const double _t1530 = _t1298*_t1529;
  const double _t1531 = _hc10[3]*_t168*_t489;
  const double _t1532 = 0.3e1*_t1531;
  const double _t1533 = _t1292*_t1525;
  const double _t1534 = _t1292*_t489;
  const double _t1535 = _t1295*_t1297;
  const double _t1536 = _t1290*_t373;
  const double _t1537 = _t735*_t914;
  const double _t1538 = (0.1e1 / 0.6e1)*_t735;
  const double _t1539 = _t914*_t917;
  const double _t1540 = _t168*_t915;
  const double _t1541 = _t164*_t917;
  const double _t1542 = _t729*_t734;
  const double _t1543 = _t1542*_t920;
  const double _t1544 = _t1300*_t373;
  const double _t1545 = _t730*_t921;
  const double _t1547 = _t373*_t729*_t730;
  const double _t1548 = _t728*_t846;
  const double _t1549 = 0.18e2*_t1284*_t1529;
  const double _t1550 = _t1284*_t734;
  const double _t1551 = _t1550*_t379*_t846;
  const double _t1552 = _hc10[3]*_t380;
  const double _t1553 = _t126*_t1552;
  const double _t1554 = _hc10[2]*_t1310;
  const double _t1555 = _hc10[2]*_t1287;
  const double _t1556 = _t487*_t917;
  const double _t1557 = _t1292*_t487;
  const double _t1558 = _t1275 + _t1278*_t1557 - _t1520*_t1556;
  const double _t1559 = 0.4e1*_t918;
  const double _t1560 = _t1316*_t729;
  const double _t1561 = -0.1e1 / 0.3e1*_hc10[2]*_t12*_t126*_t13*_t15*_t163*_t167*_t201*p->cam_omega + _t1315 + (0.2e1 / 0.3e1)*_t922;
  const double _t1564 = _t1563*_t377;
  const double _t1569 = _t1321*_t164 + _t1523*_t846 - _t1563*_t488 + _t1564 + _t492;
  const double _t1574 = _t171*_t175*_t201;
  const double _t1575 = _hc10[2]*_t496;
  const double _t1587 = _hc10[2]*_t760;
  const double _t1588 = _t1587*_t201;
  const double _t1593 = 0.18e2*_t950;
  const double _t1594 = 0.18e2*_t391;
  const double _t1596 = _t1342*_t959;
  const double _t1598 = _t217*_t769*na;
  const double _t1600 = _t1343*_t846;
  const double _t1601 = _t1343*_t959;
  const double _t1602 = 0.108e3*_t1601;
  const double _t1603 = _t179*_t607*_t608;
  const double _t1604 = _t1355*_t415;
  const double _t1606 = _hc4[2]*_t1605;
  const double _t1607 = _t1606*_t415;
  const double _t1610 = _t1609*_t778;
  const double _t1611 = (0.112e3 / 0.3e1)*_t780;
  const double _t1612 = _t1605*_t779;
  const double _t1613 = _hc4[0]*_t1605;
  const double _t1614 = _t1613*_t782;
  const double _t1616 = _t1615*_t180;
  const double _t1617 = _t108*_t1360;
  const double _t1618 = _t1609*_t785;
  const double _t1619 = _t1608*_t787;
  const double _t1620 = _t1615*_t788;
  const double _t1621 = -_t213*_t769 - 0.40e2 / 0.9e1*_t404 - 0.4e1 / 0.9e1*_t406 - _t772 - _t774 - _t776;
  const double _t1627 = _t802*_t809;
  const double _t1629 = _t427*_t799;
  const double _t1638 = (0.2e1 / 0.9e1)*_t551;
  const double _t1640 = (0.20e2 / 0.9e1)*_t555;
  const double _t1641 = _t241*_t978;
  const double _t1642 = _t509*_t812;
  const double _t1643 = _t258*_t517;
  const double _t1644 = _t182*_t199;
  const double _t1645 = _hc5[1]*_t1143;
  const double _t1646 = _hc5[7]*_t519 + _t1401*_t201 + _t1403;
  const double _t1647 = _t137*_t1646;
  const double _t1648 = _hc5[3]*_t519 + _t1405*_t201 + _t1406;
  const double _t1650 = _t137*(_hc5[10]*_t519 + _t1402*_t201 + _t1408);
  const double _t1651 = _t126*(-_hc5[2]*_t287 - _hc5[2]*_t628 + (0.4e1 / 0.9e1)*_t113*_t3*_t5*_t838 - _t1157 + _t126*_t1648 - _t1647 + 0.4e1*_t84*_t842*_t9) - _t137*(-_hc5[6]*_t287 - _hc5[6]*_t628 + (0.4e1 / 0.9e1)*_t113*_t3*_t5*_t839 - _t1147 + _t126*_t1646 - _t1650 + 0.4e1*_t838*_t84*_t9) + _t1407*_t459 + _t1409 + _t1645 - _t1649*_t460 - _t287*_t293 + _t289*_t991 - _t293*_t628 + _t311*_t989 - _t624*_t630 + _t650*_t844;
  const double _t1652 = (0.2e1 / 0.9e1)*_t654;
  const double _t1657 = _t113*_t468;
  const double _t1658 = (0.20e2 / 0.9e1)*_t655;
  const double _t1659 = _t228*_t300*_t9;
  const double _t1661 = _t519*_t854;
  const double _t1662 = _t1176*_t993;
  const double _t1664 = _t203*_t604;
  const double _t1665 = _t1436*na;
  const double _t1667 = (0.1e1 / 0.2e1)*_t464;
  const double _t1668 = _t317*_t447;
  const double _t1669 = _t20*_t202*_t686;
  const double _t1670 = _hc8[2]*_t287;
  const double _t1671 = _hc8[2]*_t519;
  const double _t1673 = _hc8[1]*_t1143 + _t1193;
  const double _t1674 = 0.8e1*_hc8[2]*_t1672 - _t126*_t1670 + _t126*(-_hc8[2]*_t628 - _t1670) + _t1407*_t455 + _t1671*_t289 + _t1673 - _t628*_t858;
  const double _t1675 = 0.8e1*_t315;
  const double _t1676 = _t20*_t445;
  const double _t1677 = _t26*_t306;
  const double _t1678 = _t48*_t998;
  const double _t1679 = (0.224e3 / 0.9e1)*_t688;
  const double _t1680 = _t135*_t157;
  const double _t1681 = _t122*_t157;
  const double _t1682 = _t1456*_t203;
  const double _t1683 = (0.16e2 / 0.3e1)*_t442;
  const double _t1684 = (0.64e2 / 0.3e1)*_t462;
  const double _t1685 = 0.16e2*_t452;
  const double _t1686 = _t526*nb;
  const double _t1687 = 0.32e2*_t452;
  const double _t1688 = _t456*na;
  const double _t1689 = (0.320e3 / 0.3e1)*_t681;
  const double _t1690 = _t681*_t876;
  const double _t1691 = _t325*_t876;
  const double _t1692 = _t26*_t998;
  const double _t1693 = _t1217*_t1476;
  const double _t1694 = _t1477*_t864;
  const double _t1695 = _t233*_t40;
  const double _t1696 = _t1222*_t139;
  const double _t1697 = _t40*_t456;
  const double _t1698 = 0.8e1*_t338;
  const double _t1699 = _t1489*_t878;
  const double _t1700 = (0.224e3 / 0.9e1)*_t709;
  const double _t1701 = (0.16e2 / 0.3e1)*_t355;
  const double _t1702 = (0.320e3 / 0.9e1)*_t702;
  const double _t1703 = (0.112e3 / 0.9e1)*_t358;
  const double _t1704 = _t358*_t876;
  const double _t1705 = _t1476*_t898;
  const double _t1706 = _t1505*_t228;
  const double _t1707 = _hc9[1]*_t1143;
  const double _t1708 = _hc9[7]*_t519 + _t1511*_t201 + _t1513;
  const double _t1709 = _t137*_t1708;
  const double _t1710 = _hc9[3]*_t519 + _t1515*_t201 + _t1516;
  const double _t1711 = _t137*(_hc9[10]*_t519 + _t1512*_t201 + _t1517);
  const double _t1712 = _t169*_t911;
  const double _t1715 = _t169*_t519;
  const double _t1716 = _t169*_t368;
  const double _t1717 = _t168*_t533;
  const double _t1718 = _t1292*_t521;
  const double _t1719 = _t1718*_t370;
  const double _t1721 = _t1292*_t1720;
  const double _t1723 = _t1722*_t917;
  const double _t1724 = _t1013*_t168;
  const double _t1725 = _t1014*_t1542;
  const double _t1726 = _t1722*_t735;
  const double _t1727 = _hc10[2]*_t993;
  const double _t1728 = _t1550*_t1727;
  const double _t1729 = _hc10[3]*_t1288;
  const double _t1730 = _t1310*_t533;
  const double _t1732 = _t730*_t995;
  const double _t1734 = -_t1653*_t170 + _t1716*_t846 + _t534;
  const double _t1735 = _t174*_t382;
  const double _t1736 = _t387*_t533;
  const double _t1747 = _t201*_t947;
  const double _t1748 = 0.12e2*_t1747;
  const double _t1750 = 0.24e2*_t950;
  const double _t1751 = _t174*_t960;
  const double _t1753 = _t1343*_t1727;
  const double _t1755 = _hc4[1]*_t773;
  const double _t1756 = _t1359*_t603;
  const double _t1764 = _t427*_t973;
  const double _t1770 = -0.1e1 / 0.4e1*_hc1[0]*my_piecewise3(_t53, 0, _t1087 - _t1209) - 0.1e1 / 0.4e1*_hc2[0]*my_piecewise3(_t60, 0, _t1089 - 0.576e3*_t1091 + _t1395) + _hc2[1]*_t1044*_t89 - 0.1e1 / 0.6e1*_hc2[1]*_t3*_t433*_t5*_t511 + _hc2[2]*_t1042*_t89 - 0.1e1 / 0.48e2*_hc2[2]*_t223*_t224*_t433*_t514 + _t1036*_t92 + _t1039*_t89 + _t1040*_t979;
  const double _t1771 = _hc5[2]*_t1048 + _t1049*_t842 + _t1158 - _t1647 + _t1648*_t201 + _t714*_t838;
  const double _t1773 = _t1141 + _t1146*_t989 - _t137*(_hc5[6]*_t1048 + _t1049*_t838 + _t1148 + _t1646*_t201 - _t1650 + _t714*_t839) - _t1772*_t460;
  const double _t1774 = _hc5[1]*_t891 - _t1019*_t459 + _t126*_t1771 + _t1645 + _t1773 - _t459*_t501 + _t502*_t991;
  const double _t1776 = _t1051*_t1176;
  const double _t1777 = _t133*_t851;
  const double _t1780 = _t84*_t876;
  const double _t1781 = _t659*na;
  const double _t1782 = 0.12e2*_t992;
  const double _t1783 = _hc8[1]*_t891 - _t1019*_t455 + _t1048*_t858 + _t1671*_t502 + _t1673 - _t455*_t501;
  const double _t1784 = (0.112e3 / 0.3e1)*_t202;
  const double _t1785 = (0.112e3 / 0.9e1)*_t127;
  const double _t1786 = _t523*_t675;
  const double _t1787 = _t203*_t343;
  const double _t1788 = _t526*na;
  const double _t1789 = _t1057*_t26;
  const double _t1790 = _t1166*_t526;
  const double _t1791 = _t350*_t520;
  const double _t1792 = _t157*_t876;
  const double _t1793 = _hc9[2]*_t1048 + _t1049*_t908 + _t1272 - _t1709 + _t1710*_t201 + _t714*_t904;
  const double _t1794 = _t1008*_t1146 + _t1259 - _t137*(_hc9[6]*_t1048 + _t1049*_t904 + _t1262 + _t1708*_t201 - _t1711 + _t714*_t905) - _t1772*_t482;
  const double _t1795 = _t1066*_t734;
  const double _t1796 = _t1064*_t168;
  const double _t1797 = _t521*_t730;
  const double _t1798 = _hc10[2]*_t1051;
  const double _t1799 = _t1550*_t1798;
  const double _t1810 = _hc10[3]*_t521;
  const double _t1815 = _t1038*_t1093*_t195;
  const double _t1817 = _hc2[1]*_t1043*_t1098*_t195;
  const double _t1818 = _t1037*_t1100*_t196;
  const double _t1819 = _hc2[2]*_t1041*_t1102*_t195;
  const double _t1824 = _hc5[1]*_t1823 + _t1073*_t459 + _t1771*_t201 + _t1773 + _t537*_t991;
  const double _t1827 = _t521*_t645;
  const double _t1834 = _t1174*_t851;
  const double _t1835 = _t1058*na;
  const double _t1836 = _hc8[1]*_t1823 + 0.4e1*_t1048*_t455 + _t1191*_t1826 + _t1193;
  const double _t1837 = 0.16e2*_t1050;
  const double _t1838 = (0.448e3 / 0.9e1)*_t202;
  const double _t1839 = _t1810*_t380;
  const double _t1840 = _t1797*_t921;
  const double _t1841 = _t1653*_t741;
  const double _t1843 = _t1334*_t201;
  const double _t1844 = _t1342*_t533;
  const double _t1846 = 0.36e2*_t1026;
  double _hc11[5];
  pmgb_Q(p, _t17*_t19, _hc11);
  const double _t82 = _hc11[0]*_t24 + _hc9[0]*_t25 - _t26*_t36 + _t37*(0.4e1*_hc5[0]*_t38 - _t43*nb) + _t44*(-_t1*_t67 - _t26*_t47) + _t68*(0.6e1*_hc5[0]*_t69 - _t1*_t81 - _t26*_t72);
  const double _t83 = _t23*_t82;
  const double _t172 = _hc11[1]*_t24;
  const double _t173 = _hc11[0]*_t126;
  const double _t186 = _t171*_t172 + _t173*_t175 + _t185 + _t25*(_hc9[1]*_t126 + _t162) - _t36*nb + _t37*(_t127*_t149 - _t151*nb + _t161 - _t42*_t58) + _t44*(-_t1*_t102 + _t119 - _t47*nb) + _t68*(-_t1*_t136 + 0.6e1*_t127*_t69 - _t140*_t141 - _t148 - _t72*nb);
  const double _t187 = _t186*_t23;
  const double _t189 = _t188*_t82;
  const double _t190 = _hc0[0]*_t189;
  const double _t193 = _t190*_t192 + _t83;
  const double _t209 = _hc11[0]*_t175;
  const double _t210 = _t172*_t208 + _t185 + _t201*_t209 + _t25*(_hc9[1]*_t201 + _t162) - _t36*na + _t37*(_t149*_t202 + _t161 - _t206*_t207 - _t43) + _t44*(-_t1*_t200 + _t119 - _t47*na) + _t68*(-_t1*_t204 - _t141*_t206 - _t148 + 0.6e1*_t202*_t69 - _t72*na);
  const double _t211 = _t210*_t23;
  const double _t384 = _hc11[2]*_t24;
  const double _t386 = _hc11[0]*_t174;
  const double _t388 = _hc10[2]*_hc11[0];
  const double _t389 = _t297*_t388;
  const double _t390 = 0.6e1*_hc11[0];
  const double _t392 = _t390*_t391;
  const double _t393 = 0.6e1*_hc11[1];
  const double _t394 = _t174*_t393;
  const double _t419 = _t172*_t382 + _t25*(_hc9[1]*_t289 + _t126*_t366 - _t137*_t364 + _t362) + _t297*_t392 + _t37*(_t139*_t341 + _t149*_t294 - _t150*_t335 - _t316*_t338 + _t337*nb - _t339*nb + _t342*nb + (0.16e2 / 0.3e1)*_t345 + _t361) + _t383*_t384 + _t385*_t386 + _t387*_t389 + _t394*_t395 + _t397*nb + _t399*nb + _t401*nb + _t418 + _t44*((0.64e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t103*_t104*_t113*_t116*_t14*nb + (0.2e1 / 0.5e1)*_hc0[1]*_t101*_t103*_t104*_t107*_t14*_t2 + (0.64e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t103*_t104*_t113*_t14*_t38*nb - _t1*_t252 - _t101*_t212 - _t283) + _t68*(0.16e2*_hc0[1]*_hc8[0]*_t113*_t116*_t147*_t3*nb + (0.1e1 / 0.2e1)*_hc0[1]*_t107*_t135*_t147*_t2*_t3 + 0.16e2*_hc0[1]*_t113*_t116*_t139*_t147*_t3*na*nb + 0.16e2*M_PI*_hc8[0]*_t38*_t48*nb - _t1*_t305 - _t135*_t295 + 0.16e2*M_PI*_t139*_t38*_t48*na*nb - _t141*_t314 + 0.6e1*_t294*_t69 - _t307*nb - _t315*_t316 - _t334);
  const double _t420 = _t23*_t419;
  const double _t422 = _t186*_t421;
  const double _t425 = (0.2e1 / 0.9e1)*_t189;
  const double _t428 = _t427*_t82;
  const double _t429 = (0.20e2 / 0.9e1)*_t428;
  const double _t431 = _t190*_t426 - _t424*_t425 + _t429*_t430;
  const double _t494 = _t171*_t384;
  const double _t495 = _hc11[1]*_t175;
  const double _t497 = _t201*_t495;
  const double _t498 = _hc10[2]*_t173;
  const double _t499 = _t387*_t498;
  const double _t500 = _t126*_t392;
  const double _t503 = _t171*_t497 + _t172*_t493 + _t176*na + _t176*nb + _t181*na + _t181*nb + _t184*na + _t184*nb + _t201*_t499 + _t201*_t500 + _t208*_t494 + _t25*(_hc9[1]*_t288 + _t126*_t481 + _t483) - _t36 + _t37*(-_t127*_t475 + _t149*_t462 - _t151 + _t152*_t474 + _t154 + _t160*na + _t160*nb - _t202*_t475 - _t206*_t474 + _t207*_t477 + _t207*_t478 + (0.8e1 / 0.3e1)*_t345 + _t361 - _t39*_t476*nb - 0.2e1*_t42 + (0.8e1 / 0.3e1)*_t480) + _t386*_t502 + _t418 + _t44*((0.32e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t103*_t104*_t113*_t116*_t14*na + (0.32e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t103*_t104*_t113*_t116*_t14*nb + (0.1e1 / 0.5e1)*_hc0[1]*_t101*_t103*_t104*_t107*_t14*_t2 + (0.1e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t199*_t2 + (0.32e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*na + (0.32e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*nb + (0.16e2 / 0.9e1)*_hc4[1]*_t103*_t104*_t113*_t14*_t38*na + (0.16e2 / 0.9e1)*_hc4[1]*_t103*_t104*_t113*_t14*_t38*nb - _t102 - _t200 - _t283 - _t438*_t439 - _t47) + _t495*_t496 + _t68*(_t122*_t458 - _t127*_t451 + _t135*_t465 - _t136 - _t140*_t446 - _t141*_t457 - _t202*_t451 + _t203*_t465 - _t204 - _t206*_t449 + 0.8e1*_t26*_t453 + 0.8e1*_t26*_t454 + _t318*_t440 + _t318*_t441 - _t320 - _t323 - _t328 - _t333 + _t352*_t442 + _t440*_t448 + _t440*_t450 + _t443*na + _t443*nb + _t444*_t445 + _t462*_t463 - _t472*_t473 - _t72);
  const double _t504 = _t23*_t503;
  const double _t505 = _t210*_t421;
  const double _t538 = _t387*_t388;
  const double _t539 = _t201*_t394;
  const double _t540 = _t172*_t535 + _t208*_t539 + _t25*(_hc9[1]*_t519 + _t201*_t481 + _t483) + _t37*(_t149*_t520 + _t205*_t341 - _t206*_t530 - _t207*_t527 + _t337*na - _t338*_t528 + _t342*na + _t361 + (0.16e2 / 0.3e1)*_t480) + _t384*_t536 + _t386*_t537 + _t392*_t521 + _t397*na + _t399*na + _t401*na + _t418 + _t44*((0.64e2 / 0.3e1)*_hc0[1]*_hc4[0]*_t103*_t104*_t113*_t116*_t14*na + (0.2e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t199*_t2 + (0.64e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*na + (0.32e2 / 0.9e1)*_hc4[1]*_t103*_t104*_t113*_t14*_t38*na - _t1*_t518 - _t199*_t212 - _t283) + _t521*_t538 + _t68*(0.16e2*_hc0[1]*_hc8[0]*_t113*_t116*_t147*_t3*na + (0.1e1 / 0.2e1)*_hc0[1]*_t107*_t147*_t2*_t203*_t3 + 0.16e2*_hc0[1]*_t113*_t116*_t147*_t205*_t3*na*nb + 0.16e2*M_PI*_hc8[0]*_t38*_t48*na - _t1*_t524 - _t141*_t527 - _t203*_t295 + 0.16e2*M_PI*_t205*_t38*_t48*na*nb - _t315*_t528 - _t334 + 0.6e1*_t520*_t69 - _t525*na);
  const double _t541 = _t23*_t540;
  const double _t740 = _hc11[3]*_t24;
  const double _t749 = _hc11[0]*_t387;
  const double _t751 = _hc11[1]*_t126;
  const double _t754 = _hc11[1]*_t171;
  const double _t756 = _hc11[2]*_t383;
  const double _t762 = _hc11[1]*_t761;
  const double _t763 = _t379*_t762;
  const double _t766 = _t388*_t765;
  const double _t790 = _t172*_t738 - _t214*_t769 + _t25*(_hc9[1]*_t629 + _t126*_t724 - _t137*_t720 + _t364*_t714 + _t366*_t631 + _t713) + _t289*_t500 + _t37*(0.16e2*_hc0[1]*_t107*_t113*_t139*_t147*_t3*nb + 0.8e1*_hc0[1]*_t107*_t113*_t147*_t3*_t313*na*nb + 0.16e2*_hc0[1]*_t113*_t116*_t127*_t3*_t5 + 0.10e2*_t127*_t223*_t224*_t253*_t309*_t69 + 0.12e2*M_PI*_t139*_t29*_t48*nb - _t139*_t698 - _t153*_t696 + 0.6e1*M_PI*_t29*_t313*_t48*na*nb - _t314*_t692 - _t338*_t672 + 0.4e1*_t38*_t642 - _t680*_t701 - _t694*nb - _t699*nb - _t700*nb - _t702*_t703 - _t711) + _t382*_t494 + _t386*_t748 + _t390*_t731 - _t404*_t770 - _t406*_t771 + _t44*(-_t1*_t582 - _t251*_t542 - _t584*nb - _t586*nb - _t587*nb - 0.7e1 / 0.5e1*_t588 + _t589*_t591 + _t592*_t593 - _t595*nb - _t596*nb - _t598*nb + _t623) + _t494*_t747 + _t498*_t750 + _t499*_t651 + _t500*_t651 + _t644*_t766 + _t68*((0.1e1 / 0.2e1)*_hc0[1]*_t107*_t121*_t135*_t147*_t3 + (0.3e1 / 0.4e1)*_hc0[1]*_t107*_t147*_t2*_t3*_t304 + 0.48e2*_hc0[1]*_t113*_t116*_t139*_t147*_t3*nb + 0.24e2*_hc0[1]*_t113*_t116*_t147*_t3*_t313*na*nb + 0.16e2*_hc0[1]*_t113*_t127*_t142*_t3*_t5 - _t1*_t658 + 0.6e1*_t127*_t20*_t223*_t224*_t253*_t309 + 0.48e2*M_PI*_t139*_t38*_t48*nb - _t141*_t671 - _t304*_t643 + 0.24e2*M_PI*_t313*_t38*_t48*na*nb - _t315*_t672 + 0.6e1*_t642*_t69 - _t660*nb - _t661*nb - _t673*_t674 - 0.7e1 / 0.8e1*_t676 - _t677*nb - _t678*nb - _t679*_t680 - _t680*_t682 - _t690) + _t728*_t749 + _t739*_t740 + _t751*_t753 + _t754*_t755 + _t756*_t759 + _t760*_t763 + _t762*_t768 - _t772*nb - _t774*nb - _t776*nb + _t789;
  const double _t791 = _t23*_t790;
  const double _t793 = _t186*_t792;
  const double _t794 = _t419*_t421;
  const double _t796 = _t145*_t422;
  const double _t797 = _t186*_t427;
  const double _t800 = _t82*_t84;
  const double _t810 = -_t190*_t808 + _t349*_t425 - _t429*_t809 - _t800*_t803 + _t800*_t807;
  const double _t927 = _t208*_t384;
  const double _t929 = _t383*_t740;
  const double _t930 = _t390*_t730;
  const double _t931 = _t297*_t930;
  const double _t932 = _hc11[1]*_t208;
  const double _t933 = _t174*_t932;
  const double _t935 = _t201*_t388;
  const double _t936 = _hc11[1]*_t928;
  const double _t937 = _t387*_t936;
  const double _t938 = _hc10[3]*_t749;
  const double _t939 = _t201*_t392;
  const double _t941 = _hc11[1]*_t767;
  const double _t942 = _t126*_t394;
  const double _t945 = _hc11[2]*_t944;
  const double _t946 = _t126*_t945;
  const double _t949 = _t201*_t393;
  const double _t951 = 0.12e2*_hc11[1];
  const double _t952 = _t950*_t951;
  const double _t953 = _t174*_t754;
  const double _t954 = _t693*_t953;
  const double _t955 = _t166*_t498;
  const double _t956 = _t693*_t955;
  const double _t957 = _t389*_t765;
  const double _t958 = _t173*_t391;
  const double _t970 = _t172*_t924 + _t209*_t837 + _t25*(_hc9[1]*_t837 + _t126*_t910 - _t137*_t907 + _t288*_t366 + _t289*_t481 + _t311*_t364 + _t311*_t482 + _t713) + _t289*_t939 + _t37*((0.20e2 / 0.3e1)*_t127*_t350 + (0.32e2 / 0.3e1)*_t127*_t355 + _t139*_t873 - _t140*_t871 + _t149*_t845 - _t153*_t879 + _t202*_t351 + (0.16e2 / 0.3e1)*_t202*_t355 + _t207*_t880 - _t294*_t475 - _t335*_t476 - _t339 + _t344*_t884 - _t346*_t529 - _t357*na - _t360*na - _t680*_t882 - _t680*_t886 - _t864*_t885 - _t864*_t887 - _t872*nb - _t874*_t875 - _t877*_t878 - _t881*_t882 - _t883*nb + _t888*_t889 + _t903) + _t379*_t937 + _t382*_t497 + _t382*_t927 + _t385*_t933 + _t395*_t952 - _t405*na - _t407*na - _t410*na - _t414*na - _t417*na + _t44*(_t110*_t592 - _t252 - _t262*na - _t267*na - _t270*na - _t273*na - _t278*na - _t282*na - _t439*_t823 - 0.14e2 / 0.15e2*_t588 + _t589*_t831 - _t825*nb - _t826*nb - _t827*nb - 0.7e1 / 0.15e2*_t828 + _t829*_t830 - _t832*nb - _t833*nb - _t834*nb + _t836) + _t493*_t942 + _t494*_t926 + _t68*((0.1e1 / 0.3e1)*_hc0[1]*_t107*_t121*_t135*_t147*_t3 + (0.1e1 / 0.6e1)*_hc0[1]*_t107*_t121*_t147*_t203*_t3 + (0.1e1 / 0.4e1)*_hc0[1]*_t107*_t147*_t2*_t3*_t304 + 0.16e2*_hc0[1]*_t113*_t116*_t139*_t147*_t3*nb + 0.8e1*_hc0[1]*_t113*_t116*_t147*_t3*_t313*na*nb + (0.32e2 / 0.3e1)*_hc0[1]*_t113*_t127*_t142*_t3*_t5 + (0.16e2 / 0.3e1)*_hc0[1]*_t113*_t142*_t202*_t3*_t5 + 0.4e1*_t127*_t20*_t223*_t224*_t253*_t309 + 0.16e2*M_PI*_t139*_t38*_t48*nb - _t141*_t860 + 0.2e1*_t20*_t202*_t223*_t224*_t253*_t309 - _t203*_t861 - _t235*_t448 - _t294*_t451 - _t305 - _t307 + 0.8e1*M_PI*_t313*_t38*_t48*na*nb - _t314*_t446 - _t317*_t450 - _t318*_t507 - _t319 - _t327*na - _t332*na - _t457*_t857 - _t473*_t856 - 0.7e1 / 0.12e2*_t676 - _t680*_t866 - _t680*_t868 + 0.6e1*_t69*_t845 - _t862*nb - _t863*nb - _t864*_t865 - _t864*_t867 - _t870) + _t750*_t935 + _t756*_t934 + _t846*_t931 + _t846*_t957 + _t847*_t938 + _t9*_t954 + _t9*_t956 + _t928*_t929 + _t940*_t941 + _t943*_t946 + _t948*_t949 + _t958*_t960 - _t962*nb - _t963*na - _t964*nb - _t965*nb - _t966*nb - _t967*nb - _t968*nb + _t969;
  const double _t972 = _t210*_t792;
  const double _t974 = _t210*_t427;
  const double _t976 = _t421*_t503;
  const double _t977 = _t423*_t976 + 0.2e1*_t504 + _t810;
  const double _t1016 = _t536*_t740;
  const double _t1017 = 0.2e1*_t927;
  const double _t1018 = _t521*_t930;
  const double _t1020 = _t126*_t495;
  const double _t1021 = _hc11[2]*_t536;
  const double _t1024 = _t387*_t762;
  const double _t1025 = _t393*_t761;
  const double _t1028 = _t947*_t949;
  const double _t1030 = _t166*_t935;
  const double _t1031 = 0.24e2*_hc11[0];
  const double _t1033 = _t1015*_t172 + _t1016*_t761 + _t1017*_t493 + _t1018*_t758 - _t1019*_t386 + _t1020*_t535 + _t1021*_t1022 + _t1023*_t498 + _t1024*_t533 + _t1025*_t1026 + _t1027*_t945 + _t1028*_t496 + _t1029*_t1030 + _t1029*_t933 + _t1031*_t1032 + _t25*(-_hc9[1]*_t287 - _hc9[1]*_t628 - _t1009 + _t1010*_t126 + (0.4e1 / 0.9e1)*_t113*_t3*_t482*_t5 + 0.4e1*_t481*_t84*_t9 - _t712) + _t37*(-_t1001*_t875 - _t1002*_t84*_t890 - _t1003*_t998 + _t1005*_t153 - _t1006*_t882 + _t1007*_t889 + _t127*_t351 + (0.16e2 / 0.3e1)*_t127*_t355 + _t149*_t992 + (0.20e2 / 0.3e1)*_t202*_t350 + (0.32e2 / 0.3e1)*_t202*_t355 - _t206*_t871 + _t340*_t876 - _t347 - _t357*nb - _t360*nb - _t474*_t527 - _t475*_t520 - _t476*_t529 - _t680*_t885 - _t680*_t887 - _t864*_t882 - _t864*_t886 - _t872*na + _t876*_t896 - _t883*na + _t903) - _t386*_t501 - _t405*nb - _t407*nb - _t410*nb - _t414*nb - _t417*nb + _t44*(_t110*_t988 - _t262*nb - _t267*nb - _t270*nb - _t273*nb - _t278*nb - _t282*nb - _t439*_t987 - _t518 - 0.7e1 / 0.15e2*_t588 + _t589*_t829 - _t825*na - _t826*na - _t827*na - 0.14e2 / 0.15e2*_t828 + _t830*_t831 - _t832*na - _t833*na - _t834*na + _t836) + _t493*_t539 + _t494*_t535 + _t496*_t952 + _t500*_t519 + _t537*_t953 + _t68*((0.1e1 / 0.6e1)*_hc0[1]*_t107*_t121*_t135*_t147*_t3 + (0.1e1 / 0.3e1)*_hc0[1]*_t107*_t121*_t147*_t203*_t3 + (0.1e1 / 0.4e1)*_hc0[1]*_t107*_t147*_t2*_t3*_t523 + 0.16e2*_hc0[1]*_t113*_t116*_t147*_t205*_t3*na + 0.8e1*_hc0[1]*_t113*_t116*_t147*_t3*_t526*na*nb + (0.16e2 / 0.3e1)*_hc0[1]*_t113*_t127*_t142*_t3*_t5 + (0.32e2 / 0.3e1)*_hc0[1]*_t113*_t142*_t202*_t3*_t5 - 0.7e1 / 0.12e2*_t1000 + 0.2e1*_t127*_t20*_t223*_t224*_t253*_t309 - _t135*_t861 - _t141*_t999 + 0.4e1*_t20*_t202*_t223*_t224*_t253*_t309 + 0.16e2*M_PI*_t205*_t38*_t48*na - _t214*_t318 - _t235*_t318 - _t235*_t450 - _t317*_t448 - _t327*nb - _t332*nb + 0.8e1*M_PI*_t38*_t48*_t526*na*nb - _t449*_t527 - _t451*_t520 - _t457*_t997 - _t473*_t996 - _t524 - _t525 - _t680*_t865 - _t681*_t703 + 0.6e1*_t69*_t992 - _t862*na - _t863*na - _t864*_t866 - _t864*_t868 - _t870) + _t766*_t993 + _t938*_t993 - _t962*na - _t963*nb - _t964*na - _t965*na - _t966*na - _t967*na - _t968*na + _t969;
  const double _t1034 = _t421*_t540;
  const double _t1035 = _t145*_t505;
  const double _t1074 = _hc11[1]*_t535;
  const double _t1082 = _t1021*_t1077 + _t1023*_t935 + _t1051*_t766 + _t1051*_t930 + _t1051*_t938 + _t1052*_t939 + _t1053*_t538 + _t1068*_t172 + _t1069*_t740 + _t1072*_t927 + _t1073*_t386 + _t1074*_t1075 + _t1076*_t932 + _t1078*_t936 + _t1079*_t936 - _t1080*_t404 - _t1081*_t406 + _t25*(_hc9[1]*_t1048 - _t1009 + _t1010*_t201 + _t1049*_t481 + _t482*_t714 + _t713) - _t317*_t769 + _t37*(0.16e2*_hc0[1]*_t107*_t113*_t147*_t205*_t3*na + 0.8e1*_hc0[1]*_t107*_t113*_t147*_t3*_t526*na*nb + 0.16e2*_hc0[1]*_t113*_t116*_t202*_t3*_t5 - _t1003*_t1057 + 0.4e1*_t1050*_t38 - _t1059*_t338 - _t1062*_t527 - _t1063*_t864 + 0.10e2*_t202*_t223*_t224*_t253*_t309*_t69 + 0.12e2*M_PI*_t205*_t29*_t48*na - _t205*_t698 + 0.6e1*M_PI*_t29*_t48*_t526*na*nb - _t694*na - _t699*na - _t700*na - _t701*_t864 - _t711) + _t44*(-_t1*_t1047 - _t517*_t542 - _t584*na - _t586*na - _t587*na + _t591*_t830 + _t593*_t988 - _t595*na - _t596*na - _t598*na + _t623 - 0.7e1 / 0.5e1*_t828) + _t519*_t939 + _t535*_t927 + _t68*((0.1e1 / 0.2e1)*_hc0[1]*_t107*_t121*_t147*_t203*_t3 + (0.3e1 / 0.4e1)*_hc0[1]*_t107*_t147*_t2*_t3*_t523 + 0.48e2*_hc0[1]*_t113*_t116*_t147*_t205*_t3*na + 0.24e2*_hc0[1]*_t113*_t116*_t147*_t3*_t526*na*nb + 0.16e2*_hc0[1]*_t113*_t142*_t202*_t3*_t5 - _t1*_t1055 - 0.7e1 / 0.8e1*_t1000 + 0.6e1*_t1050*_t69 - _t1056*na - _t1058*_t141 - _t1059*_t315 - _t1060*_t26*_t564 + 0.6e1*_t20*_t202*_t223*_t224*_t253*_t309 + 0.48e2*M_PI*_t205*_t38*_t48*na + 0.24e2*M_PI*_t38*_t48*_t526*na*nb - _t523*_t643 - _t661*na - _t677*na - _t678*na - _t679*_t864 - _t682*_t864 - _t690) - _t772*na - _t774*na - _t776*na + _t789;
  const double _t1083 = _t1082*_t23;
  const double _t1314 = _hc11[4]*_t24;
  const double _t1318 = _t384*_t747;
  const double _t1324 = _hc10[4]*_t749;
  const double _t1325 = _hc11[0]*_t764;
  const double _t1326 = _hc11[1]*_t731;
  const double _t1328 = _t1327*_t388;
  const double _t1329 = _t388*_t750;
  const double _t1330 = _t297*_t938;
  const double _t1331 = _t289*_t392;
  const double _t1332 = _t390*_t947;
  const double _t1335 = _hc11[3]*_t739;
  const double _t1336 = 0.12e2*_t762;
  const double _t1337 = _hc11[1]*_t289;
  const double _t1340 = _t1338*_t756;
  const double _t1341 = _hc11[1]*_t379;
  const double _t1344 = _t1031*_t1343;
  const double _t1345 = _hc11[2]*_t747;
  const double _t1347 = _hc11[2]*_t382;
  const double _t1348 = _hc11[1]*_t651;
  const double _t1371 = _t186*_t84;
  const double _t1372 = _t1371*_t801;
  const double _t1373 = _t419*_t792;
  const double _t1375 = _t1374*_t186;
  const double _t1376 = _t1371*_t804;
  const double _t1377 = _t354*_t422;
  const double _t1378 = _t797*_t809;
  const double _t1379 = _t145*_t794;
  const double _t1380 = _t421*_t790;
  const double _t1385 = _t1384*_t82;
  const double _t1387 = _t1370*_t685*_t82 + (0.10e2 / 0.9e1)*_t1384*_t428 - _t1385*_t20*_t805 + (0.560e3 / 0.9e1)*_t1385*_t25*_t69/pow(_t22, 0.8e1) + (0.320e3 / 0.81e2)*_t1386*_t428 - 0.32e2 / 0.81e2*_t189*_t686 + (0.224e3 / 0.81e2)*_t190*_t687 - 0.320e3 / 0.3e1*_t704*_t804*_t82;
  const double _t1388 = _t23*_t970;
  const double _t1562 = _t382*_t384;
  const double _t1565 = _t740*_t944;
  const double _t1566 = _t126*_t930;
  const double _t1567 = _t1566*_t201;
  const double _t1568 = _hc11[1]*_t493;
  const double _t1570 = _t1295*_t1325;
  const double _t1571 = _hc11[1]*_t1569;
  const double _t1572 = 0.36e2*_hc11[0];
  const double _t1573 = _t1572*_t959;
  const double _t1576 = _hc11[1]*_t1575;
  const double _t1577 = _hc10[3]*_t173;
  const double _t1578 = _t1577*_t387;
  const double _t1579 = _t1577*_t201;
  const double _t1580 = _t391*_t393;
  const double _t1581 = _t1580*_t496;
  const double _t1582 = _t166*_t388;
  const double _t1583 = _hc11[2]*_t395;
  const double _t1584 = _hc11[2]*_t496;
  const double _t1585 = _hc11[3]*_t383;
  const double _t1586 = _t382*_t751;
  const double _t1589 = _hc11[2]*_t761*_t928;
  const double _t1590 = _t1563*_t756;
  const double _t1591 = _hc11[0]*_t391;
  const double _t1592 = _t1029*_t1591;
  const double _t1595 = _hc11[1]*_t959;
  const double _t1597 = _hc11[0]*_t1596;
  const double _t1599 = _t498*_t765;
  const double _t1622 = _t1372*_t427;
  const double _t1623 = _t1376*_t806;
  const double _t1624 = _t210*_t84;
  const double _t1625 = _t1374*_t210;
  const double _t1626 = _t421*_t970;
  const double _t1628 = _t809*_t974;
  const double _t1630 = _t503*_t792;
  const double _t1631 = _t145*_t976;
  const double _t1632 = _t1387 + _t1629*_t503 - 0.2e1 / 0.3e1*_t1630 + (0.8e1 / 0.3e1)*_t1631;
  const double _t1633 = _t1033*_t23;
  const double _t1733 = _t384*_t493;
  const double _t1737 = 0.12e2*_t1591;
  const double _t1738 = 0.12e2*_t936;
  const double _t1740 = _hc11[2]*_t171;
  const double _t1741 = _hc11[2]*_t208;
  const double _t1743 = _hc11[3]*_t536*_t761;
  const double _t1744 = _t393*_t519;
  const double _t1745 = 0.12e2*_t932;
  const double _t1746 = _t493*_t751;
  const double _t1749 = _hc10[3]*_t1344;
  const double _t1752 = _hc11[1]*_t496;
  const double _t1757 = 0.72e2*_t1142*_t386 + _t1369;
  const double _t1758 = _t1624*_t801;
  const double _t1759 = _t540*_t792;
  const double _t1760 = _t1624*_t804;
  const double _t1761 = _t1760*_t806;
  const double _t1762 = _t354*_t505;
  const double _t1763 = _t1033*_t421;
  const double _t1802 = _hc11[3]*_t1069;
  const double _t1804 = _t1584*_t175;
  const double _t1805 = _hc10[2]*_t754;
  const double _t1806 = _t535*_t751;
  const double _t1807 = _t1021*_t1563;
  const double _t1808 = _t1074*_t1338;
  const double _t1809 = _t1021*_t1338;
  const double _t1811 = _t1082*_t421;
  const double _t1812 = _t1034*_t145;
  const double _t1842 = _t521*_t938;
  const double _t1845 = _hc11[1]*_t1734;
  const double _t1847 = _t1741*_t1843;
  const double _t1848 = _t521*_t766;

  const double zk = _t83;
  const double dF_dna = _t1*_t187 + _t193;
  const double dF_dnb = _t1*_t211 + _t193;
  const double d2F_dna2 = _t1*_t420 + 0.2e1*_t187 + _t422*_t423 + _t431;
  const double d2F_dna_dnb = _t1*_t504 + _t187 + _t192*_t422 + _t192*_t505 + _t211 + _t431;
  const double d2F_dnb2 = _t1*_t541 + 0.2e1*_t211 + _t423*_t505 + _t431;
  const double d3F_dna3 = _t1*_t791 + 0.3e1*_t420 - 0.2e1 / 0.3e1*_t793 + _t794*_t795 + (0.8e1 / 0.3e1)*_t796 + _t797*_t799 + _t810;
  const double d3F_dna2_dnb = _t192*_t794 + _t420 + _t426*_t505 - 0.4e1 / 0.9e1*_t793 + (0.16e2 / 0.9e1)*_t796 + _t797*_t975 + _t970*_t971 - 0.2e1 / 0.9e1*_t972 + _t973*_t974 + _t977;
  const double d3F_dna_dnb2 = _t1033*_t971 + _t1034*_t192 + (0.16e2 / 0.9e1)*_t1035 + _t422*_t426 + _t541 - 0.2e1 / 0.9e1*_t793 + _t797*_t973 - 0.4e1 / 0.9e1*_t972 + _t974*_t975 + _t977;
  const double d3F_dnb3 = _t1*_t1083 + _t1034*_t795 + (0.8e1 / 0.3e1)*_t1035 + 0.3e1*_t541 + _t799*_t974 + _t810 - 0.2e1 / 0.3e1*_t972;
  const double d4F_dna4 = _t1253*_t1376 - _t1370*_t1372 - 0.4e1 / 0.3e1*_t1373 + (0.8e1 / 0.9e1)*_t1375 - 0.128e3 / 0.27e2*_t1377 - 0.80e2 / 0.9e1*_t1378 + (0.16e2 / 0.3e1)*_t1379 + _t1380*_t1381 + _t1383*_t419 + _t1387 + 0.4e1*_t791 + _t971*(_t1144*_t209 + _t1163*_t1324 + _t1163*_t1328 + _t1165*_t392 + _t1165*_t538 + _t1168*_t1330 + _t1168*_t931 + _t1168*_t957 + _t1171*_t1330 + _t1171*_t931 + _t1171*_t957 + _t1173*_t1330 + _t1173*_t1340 + _t1173*_t931 + _t1173*_t957 + _t1181*_t499 + _t1181*_t500 + _t1183*_t1332 + _t1283*_t1351*_t762 + _t1286*_t1344 + _t1296*_t1325 + _t1314*(_t171 * _t171 * _t171 * _t171) + _t1318*_t382 + _t1323*_t1341*_t1342 + _t1323*_t929 + 0.36e2*_t1323*_t941 + 0.24e2*_t1326*_t761 + _t1329*_t651 + _t1331*_t651 + _t1333*_t953 + _t1333*_t958 + _t1334*_t1335*_t758 + _t1334*_t738*_t751 + _t1336*_t166*_t728 + _t1337*_t1339 + _t1337*_t1350 + 0.12e2*_t1337*_t948 + _t1342*_t379*_t756 + _t1345*_t1346 + _t1346*_t1347 + _t1348*_t1350 + 0.64e2*_t1352 + (0.8e1 / 0.27e2)*_t1353 + _t1355*_t775 + (0.112e3 / 0.27e2)*_t1358 + _t1360*_t1361 + (0.896e3 / 0.9e1)*_t1363 + (0.1888e4 / 0.81e2)*_t1365 + (0.1792e4 / 0.27e2)*_t1366 + (0.6272e4 / 0.27e2)*_t1367 + (0.15104e5 / 0.81e2)*_t1368 + _t1369 + _t172*(-_t1144*_t170 - _t1163*_t1282 + _t1165*_t377 - _t1165*_t488 - _t1168*_t1309 + _t1168*_t1311 - _t1168*_t1313 - _t1171*_t1309 + _t1171*_t1311 - _t1171*_t1313 - _t1173*_t1309 + _t1173*_t1311 - _t1173*_t1313 + _t1181*_t485 - _t1181*_t737 + _t1183*_t1305 - _t1183*_t925 + _t1275 + (0.91e2 / 0.108e3)*_t1276 - _t1277*_t1278 - _t1278*_t1280 + _t1279*_t629 + _t1281*_t742 - 0.2e1*_t1285 + _t1286*_t1288 + _t1289*_t1290 - _t1289*_t1300 + 0.2e1*_t1291 + (0.7e1 / 0.6e1)*_t1294 + _t1296*_t1297 + _t1301*_t1302 - _t1301*_t1304 + _t1302*_t1303 - _t1303*_t1304 - _t1306*_t651 + _t1307*_t651) + _t25*(_hc9[1]*_t1144 + _t1146*_t720 + _t1259 + _t126*(_hc9[2]*_t629 + _t126*(_hc9[3]*_t289 + _t126*(_hc9[4]*_t126 + _t1274) - _t1269*_t137 + _t1273) - _t1270*_t137 + _t1272 + _t631*_t723 + _t714*_t719) - 0.14e2 / 0.9e1*_t1260 - _t137*(_hc9[6]*_t629 + _t126*_t1270 + _t1262 - _t137*(_hc9[10]*_t289 + _t126*_t1266 + _t1263 - _t137*(_hc9[13]*_t126 + _t1264)) + _t631*_t719 + _t714*_t717) + _t366*_t748 + _t385*_t724) + _t37*(-_t1003*_t1194 + _t1161*_t149 - _t1196*_t338 - _t1202*_t709 - _t1222*_t673 - _t1223*_t696 + _t1224*_t880 - 0.160e3 / 0.3e1*_t1225 + (0.224e3 / 0.3e1)*_t1227 - _t1230*_t313 + _t1231*_t670 + 0.20e2*_t1232 - 0.160e3 / 0.3e1*_t1233 + (0.224e3 / 0.3e1)*_t1235 + 0.32e2*_t1237 - _t1238*_t594 - 0.112e3 / 0.3e1*_t1239 + (0.784e3 / 0.9e1)*_t1241 + (0.3776e4 / 0.27e2)*_t1243 - _t1245*_t888 - _t1246*_t888 + _t1247*_t1248 + (0.784e3 / 0.9e1)*_t1250 + _t1251*_t622 + _t1258 + 0.32e2*_t294*_t355 + _t336*_t814 + _t40*_t814*_t890) + (_t382 * _t382)*_t384 + _t44*((0.15104e5 / 0.27e2)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*nb + (0.1792e4 / 0.9e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*nb + (0.64e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*nb + (0.4e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t251 + (0.4e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t2*_t581 + (0.1280e4 / 0.9e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*nb + (0.4480e4 / 0.9e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*nb + 0.256e3*_hc4[0]*_t217*_t30*_t31*_t38*nb + (0.7552e4 / 0.81e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*nb + (0.320e3 / 0.3e1)*_hc4[1]*_t253*_t30*_t543*_t599*_t69*nb + (0.448e3 / 0.27e2)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*nb + (0.32e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t543*_t599*nb + (0.28e2 / 0.5e1)*_t101*_t116*_t30*_t599*_t602*_t84 + (0.28e2 / 0.15e2)*_t101*_t15*_t253*_t255*_t309*_t38*_t73 - _t1084*_t581 - 0.14e2 / 0.5e1*_t1121 - 0.32e2 / 0.45e2*_t1122 - _t1139 - _t439*(_hc1[1]*_t1104*_t237*_t243 + _hc1[2]*_t1105*_t237*_t247 + _hc1[3]*_t1095*_t1096*_t56 + _hc1[4]*_t1106*_t1109*_t56 - _hc3[0]*_t1092 + _t1088*_t57 + _t1090*_t63 - _t1094 - _t1097*_t820 - _t1099 - _t1101 - _t1103 + _t1110*_t1111*_t246 + _t1112*_t1113*_t242 + _t1120 - _t551*_t771 - _t555*_t770)) + 0.2e1*_t494*_t738 + _t494*(0.6e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t375*_t644*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t289*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t297*p->cam_omega + 0.2e1*_t12*_t126*_t13*_t15*_t18*_t289*_t374*_t375*p->cam_omega + 0.2e1*_t12*_t126*_t13*_t15*_t18*_t374*_t375*_t651*p->cam_omega - _t1315 - _t1316*_t732 - _t1317*_t289 - _t1317*_t651 - _t629*_t741 - 0.7e1 / 0.12e2*_t727 - _t728*_t744 - _t736) + _t651*_t948*_t951 + _t68*((0.3776e4 / 0.9e1)*_hc0[1]*_hc8[0]*_t116*_t147*_t228*_t3*nb + _hc0[1]*_t107*_t121*_t147*_t3*_t304 + _hc0[1]*_t107*_t147*_t2*_t3*_t657 + 0.96e2*_hc0[1]*_t113*_t116*_t147*_t3*_t313*nb + 0.32e2*_hc0[1]*_t113*_t116*_t147*_t3*_t670*na*nb + 0.32e2*_hc0[1]*_t113*_t142*_t294*_t3*_t5 + (0.3776e4 / 0.9e1)*_hc0[1]*_t116*_t139*_t147*_t228*_t3*na*nb + (0.320e3 / 0.3e1)*_hc8[0]*_t142*_t543*_t602*nb + 0.192e3*M_PI*_hc8[0]*_t217*_t38*nb + (0.560e3 / 0.3e1)*_hc8[0]*_t222*_t223*_t253*_t4*_t69*nb + 0.7e1*_t116*_t135*_t602*_t84 + 0.6e1*_t1161*_t69 - _t1162*_t657 - 0.16e2*_t1187 - _t1188*_t670*_t695 - 0.192e3*_t1190 - _t1194*_t1195 - _t1196*_t315 - 0.32e2*_t1197 - _t1199*_t313 - 0.7e1 / 0.4e1*_t1200 - 0.8e1 / 0.9e1*_t1201 - _t1202*_t688 - _t1203*_t1205 - 0.80e2*_t1204 - _t1206*_t888 - _t1207*_t888 - _t1221 + (0.7e1 / 0.6e1)*_t135*_t223*_t253*_t309*_t38*_t4 + (0.320e3 / 0.3e1)*_t139*_t142*_t543*_t602*na*nb + 0.192e3*M_PI*_t139*_t217*_t38*na*nb + (0.560e3 / 0.3e1)*_t139*_t222*_t223*_t253*_t4*_t69*na*nb + 0.12e2*_t20*_t223*_t224*_t253*_t294*_t309 + 0.96e2*M_PI*_t313*_t38*_t48*nb + 0.32e2*M_PI*_t38*_t48*_t670*na*nb - _t473*((0.1e1 / 0.4e1)*_hc1[0]*_t1088 + (0.35e2 / 0.81e2)*_hc1[1]*_t1112*_t3*_t5*_t56 + (0.1e1 / 0.3e1)*_hc1[1]*_t237*_t243*_t3*_t5 + (0.10e2 / 0.81e2)*_hc1[2]*_t1110*_t223*_t224*_t56 + (0.1e1 / 0.24e2)*_hc1[2]*_t223*_t224*_t237*_t247 + (0.1e1 / 0.18e2)*_hc1[3]*_t1095*_t549*_t56 + (0.1e1 / 0.864e3)*_hc1[4]*_t1106*_t1107*_t3*_t56 + (0.1e1 / 0.4e1)*_hc2[0]*_t1090 - _hc6[0]*_t1092 + (0.4e1 / 0.15e2)*_hc7[1]*_t121*_t289*_t73*_t76 + (0.4e1 / 0.15e2)*_hc7[2]*_t121*_t297*_t73*_t76 - _t1094 - _t1097*_t1179 - _t1099 - _t1101 - _t1103 - _t1144*_t129 - _t1163*_t1164 - _t1165*_t470 - _t1168*_t1169 - _t1169*_t1171 - _t1169*_t1173 - _t1174*_t1177 - _t1175*_t629 - 0.32e2 / 0.135e3*_t1178 - _t1181*_t471 - _t1182*_t651 - _t1183*_t1184 - _t1185*_t289 - _t1185*_t651 - _t1186 - _t654*_t771 - _t655*_t770)) + 0.36e2*_t756*_t767 + _t929*(_t1279*_t758 - _t1322 + _t746) + _t929*(_t1319 + _t1320*_t1321 - 0.3e1 / 0.2e1*_t1322 + 0.3e1*_t378 - 0.3e1 / 0.2e1*_t745));
  const double d4F_dna3_dnb = -0.2e1 / 0.3e1*_t1373 + (0.2e1 / 0.3e1)*_t1375 - 0.32e2 / 0.9e1*_t1377 + (0.8e1 / 0.3e1)*_t1379 + _t1380*_t192 + 0.3e1*_t1388 - 0.20e2*_t1622 + 0.80e2*_t1623 - _t1624*_t803 + _t1624*_t807 + (0.2e1 / 0.9e1)*_t1625 + _t1626*_t795 - _t1627*_t186 - 0.20e2 / 0.9e1*_t1628 + _t1629*_t419 + _t1632 - _t505*_t808 + _t791 + _t971*(_t1030*_t748 + _t1283*_t765*_t936 + _t1308*_t1597 + _t1312*_t1573 + _t1314*_t739*_t928 + _t1318*_t493 + _t1324*_t1412 + _t1326*_t940 + _t1328*_t1412 + _t1335*_t934 + _t1339*_t1595 + _t1340*_t959 + _t1341*_t1569*_t760 + _t1344*_t1548 + _t1345*_t1574 + _t1347*_t1574 + _t1348*_t1575*_t387 + 0.72e2*_t1349*_t1595 + (0.2e1 / 0.9e1)*_t1353 + _t1357*_t1617 + (0.28e2 / 0.9e1)*_t1358 + _t1361*_t1611 + (0.224e3 / 0.3e1)*_t1363 + (0.472e3 / 0.27e2)*_t1365 + (0.1568e4 / 0.9e1)*_t1367 + (0.3776e4 / 0.27e2)*_t1368 + _t1369 + _t1400*_t209 + _t1412*_t1570 + _t1413*_t392 + _t1413*_t538 + _t1414*_t499 + _t1414*_t500 + _t1425*_t1566 + _t1425*_t1578 + _t1425*_t1599 + _t1443*_t1582 + _t1562*_t493 + _t1565*_t382 + _t1565*_t747 + _t1567*_t289 + _t1568*_t755 + _t1571*_t768 + _t1576*_t750 + _t1579*_t750 + _t1581*_t289 + _t1581*_t651 + _t1582*_t502*_t651 + _t1583*_t752*_t926 + _t1584*_t753 + _t1585*_t759*_t928 + _t1586*_t1588 + _t1586*_t1593 + _t1587*_t1590 + _t1587*_t754*_t914 + _t1589*_t379*_t760 + _t1589*_t768 + _t1590*_t1594 + _t1592*_t289 + _t1592*_t651 + _t1593*_t289*_t754 + 0.36e2*_t1595*_t948 + 0.16e2*_t1598 + _t1599*_t914 + 0.54e2*_t1600*_t763 + _t1602*_t389 + (0.2e1 / 0.27e2)*_t1603 + (0.16e2 / 0.3e1)*_t1604 + (0.16e2 / 0.9e1)*_t1607 + (0.28e2 / 0.27e2)*_t1610 + _t1612*_t781 + (0.224e3 / 0.9e1)*_t1614 + (0.472e3 / 0.81e2)*_t1616 + (0.448e3 / 0.27e2)*_t1618 + (0.1568e4 / 0.27e2)*_t1619 + (0.3776e4 / 0.81e2)*_t1620 + _t1621 + _t172*((0.91e2 / 0.144e3)*_t1276 - _t1277*_t1520 + _t1278*_t1293 - _t1280*_t1520 + _t1281*_t164 - _t1282*_t1412 - 0.1e1 / 0.2e1*_t1285 + _t1288*_t1548 + (0.1e1 / 0.2e1)*_t1291 - _t1301*_t1538 + _t1301*_t1541 - _t1303*_t1538 + _t1303*_t1541 - _t1312*_t1530 - _t1400*_t170 + _t1412*_t1535 + _t1412*_t1536 - _t1412*_t1544 + _t1413*_t377 - _t1413*_t488 + _t1414*_t485 - _t1414*_t737 + 0.2e1*_t1415*_t1534 - _t1415*_t918 - _t1417*_t918 - _t1421*_t1532 - _t1426*_t1545 - _t1426*_t1552 + _t1426*_t1554 - 0.7e1 / 0.12e2*_t1519 + _t1521*_t1539 + _t1521*_t1540 + _t1522*_t837 + _t1523*_t629 + (0.91e2 / 0.432e3)*_t1524 + _t1526 + _t1527*_t377 - _t1527*_t488 - 0.2e1*_t1533 + _t1534*_t631*_t9 - 0.1e1 / 0.2e1*_t1537 + (0.3e1 / 0.2e1)*_t1543 - _t1546*_t1547 + _t1546*_t1555 + _t1549*_t379 - 0.3e1 / 0.2e1*_t1551 - _t1553*_t914 + _t1558) + _t25*(_hc9[1]*_t1400 + _t126*(_hc9[2]*_t837 + _t126*(_hc9[3]*_t288 + _t126*_t1515 + _t1516) + _t1272 - _t137*_t1514 + _t288*_t723 + _t289*_t908 + _t311*_t719 + _t311*_t904) - 0.28e2 / 0.27e2*_t1260 - _t137*(_hc9[6]*_t837 + _t126*_t1514 + _t1262 - _t137*(_hc9[10]*_t288 + _t126*_t1512 + _t1517) + _t288*_t719 + _t289*_t904 + _t311*_t717 + _t311*_t905) + _t1407*_t366 + _t1518 + _t288*_t724 + _t311*_t720 + _t481*_t629 - _t482*_t667 + _t631*_t910) + _t37*(_t1001*_t1495 - _t1003*_t1444 - _t1063*_t888 - _t1189*_t1224 + _t1222*_t1488 - 0.40e2*_t1225 + 0.56e2*_t1227 + 0.10e2*_t1232 - 0.40e2*_t1233 + 0.56e2*_t1235 + 0.8e1*_t1237 - _t1238*_t1244 - 0.56e2 / 0.3e1*_t1239 + (0.196e3 / 0.3e1)*_t1241 + (0.944e3 / 0.9e1)*_t1243 + _t1248*_t889 + (0.196e3 / 0.3e1)*_t1250 + _t1410*_t149 + _t1437*_t1487 - _t1442*_t338 - _t1452*_t709 - _t1453*_t709 + _t1462*_t1500 + _t1473*_t1500 + _t1476*_t899 - _t1486*_t314 + _t1487*_t477 + _t1488*_t1489 + _t1491*nb - 0.40e2 / 0.3e1*_t1492 + _t1493*_t670 + _t1494*_t859 + _t1496*_t294 + _t1497*_t874 - 0.40e2 / 0.3e1*_t1498 + (0.56e2 / 0.3e1)*_t1499 + 0.16e2*_t1501*nb + (0.196e3 / 0.9e1)*_t1502 + (0.944e3 / 0.27e2)*_t1503 + (0.944e3 / 0.9e1)*_t1504 + _t1505*_t902 + _t1510 - _t153*_t671 - _t313*_t698 + 0.16e2*_t344 - _t475*_t642 - _t692*_t860 - _t701*_t888 + _t892*na + _t895) + _t44*((0.3776e4 / 0.27e2)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*na + (0.3776e4 / 0.9e1)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*nb + (0.448e3 / 0.9e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*na + (0.448e3 / 0.3e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*nb + (0.16e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*na + 0.16e2*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*nb + (0.2e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t251 + (0.1e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t2*_t581 + (0.3e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t2*_t823 + (0.320e3 / 0.9e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*na + (0.320e3 / 0.3e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*nb + (0.1120e4 / 0.9e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*na + (0.1120e4 / 0.3e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*nb + 0.64e2*_hc4[0]*_t217*_t30*_t31*_t38*na + 0.192e3*_hc4[0]*_t217*_t30*_t31*_t38*nb + (0.1888e4 / 0.81e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*na + (0.1888e4 / 0.27e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*nb + (0.80e2 / 0.3e1)*_hc4[1]*_t253*_t30*_t543*_t599*_t69*na + 0.80e2*_hc4[1]*_t253*_t30*_t543*_t599*_t69*nb + (0.112e3 / 0.27e2)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*na + (0.112e3 / 0.9e1)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*nb + (0.8e1 / 0.27e2)*_hc4[3]*_t30*_t38*_t543*_t599*na + (0.8e1 / 0.9e1)*_hc4[3]*_t30*_t38*_t543*_t599*nb + (0.21e2 / 0.5e1)*_t101*_t116*_t30*_t599*_t602*_t84 + (0.7e1 / 0.5e1)*_t101*_t15*_t253*_t255*_t309*_t38*_t73 - 0.7e1 / 0.5e1*_t1121 - 0.8e1 / 0.15e2*_t1122 + (0.7e1 / 0.5e1)*_t116*_t199*_t30*_t599*_t602*_t84 - _t1399 + (0.7e1 / 0.15e2)*_t15*_t199*_t253*_t255*_t309*_t38*_t73 - _t199*_t606 - _t439*(-_hc3[0]*_t1389 - _t1390*_t551 - _t1391*_t555 - _t1392*_t555 - _t1393*_t820 - _t1394 - _t1397 - _t434*_t560 - _t546 - _t551*_t817) - _t542*_t823 - _t582) + _t494*_t924 + _t494*(0.6e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t297*_t375*_t846*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t289*p->cam_omega + (0.2e1 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t167*_t9*_t911*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t297*p->cam_omega - _t1012 + 0.8e1*_t12*_t126*_t13*_t15*_t374*_t375*_t489*_t9*p->cam_omega + 0.2e1*_t12*_t13*_t15*_t18*_t201*_t289*_t374*_t375*p->cam_omega - _t1559*_t916 - _t1560*_t920 - _t1561 - 0.7e1 / 0.18e2*_t727 - 0.1e1 / 0.3e1*_t736 - _t741*_t837 - _t744*_t915 - _t914*_t925) + _t497*_t738 + _t629*_t939 + _t68*(-0.96e2*_t1190 - _t1195*_t1444 - 0.24e2*_t1197 - 0.7e1 / 0.8e1*_t1200 - 0.2e1 / 0.3e1*_t1201 - 0.40e2*_t1204 + _t1236*_t1463 + _t1248*_t1472 - _t127*_t1432 - _t1386*_t528 + _t1395*_t318*nb + _t1410*_t463 + 0.48e2*_t1411 + _t1430*_t203 + (0.21e2 / 0.4e1)*_t1431 - 0.4e1*_t1433 + _t1434*na + _t1434*nb + _t1435*_t1437 + 0.80e2*_t1438 + (0.80e2 / 0.3e1)*_t1439 + (0.1e1 / 0.2e1)*_t1440*_t304 - _t1441*_t313 - _t1442*_t315 + _t1445*_t294 + _t1446*_t670 + _t1447*_t294 + _t1448*_t1449 + 0.80e2*_t1450 + _t1451*_t448 - _t1452*_t688 - _t1453*_t688 - _t1454*_t284 + _t1455*_t856 + (0.7e1 / 0.8e1)*_t1457 + _t1458*_t203 + (0.80e2 / 0.3e1)*_t1460 - 0.160e3*_t1461 + _t1462*_t1463 + _t1463*_t1473 + _t1464*_t1465 + 0.140e3*_t1466 + (0.140e3 / 0.3e1)*_t1468 + (0.944e3 / 0.3e1)*_t1469 + (0.944e3 / 0.9e1)*_t1471 + 0.140e3*_t1474 + _t1475*_t1476 + (0.944e3 / 0.3e1)*_t1478 + _t1479*_t864 + _t1485 + _t318*_t981 - _t446*_t671 - _t451*_t642 + 0.48e2*_t453 + (0.1e1 / 0.4e1)*_t464*_t657 - _t473*(-_hc6[0]*_t1389 + (0.2e1 / 0.15e2)*_hc7[1]*_t121*_t289*_t73*_t76 + (0.4e1 / 0.15e2)*_hc7[1]*_t228*_t73*_t76*_t9 + (0.2e1 / 0.15e2)*_hc7[2]*_t121*_t297*_t73*_t76 - _t1164*_t1412 - _t1177*_t133 - 0.8e1 / 0.45e2*_t1178 - _t1179*_t1393 - _t126*_t1424*_t9*_t96 - _t129*_t1400 - _t1390*_t654 - _t1391*_t655 - _t1392*_t655 - _t1397 - _t1413*_t470 - _t1414*_t471 - _t1415*_t1416 - _t1416*_t1417 - _t1418*_t647 - _t1419*_t647 - _t1420*_t289 - _t1420*_t651 - _t1421*_t1423 - _t1426*_t1427 - _t1428*_t914 - _t1429 - _t466*_t560 - _t468*_t653 - _t629*_t848 - _t629*_t850 - _t646*_t837 - _t652 - _t654*_t817) - _t643*_t856 - _t658 - _t659*_t879 - _t660 - _t679*_t888 - _t682*_t888 + _t70*_t814*_t876) + _t728*_t937 + _t738*_t927 + _t748*_t933 + _t751*_t752*_t924 + _t752*_t754*_t837 + _t755*_t945 + _t760*_t762*_t915 + 0.18e2*_t762*_t920 + _t769*_t814 + _t929*(_t1319 + _t1321*_t1521 + _t1522*_t846 - 0.3e1 / 0.2e1*_t1563*_t925 + 0.3e1*_t1564 - 0.3e1*_t491));
  const double d4F_dna2_dnb2 = _t1034*_t426 - 0.2e1 / 0.9e1*_t1373 + (0.4e1 / 0.9e1)*_t1375 - 0.64e2 / 0.27e2*_t1377 - 0.40e2 / 0.9e1*_t1378 - _t1382*_t1758 + _t1387 + 0.2e1*_t1388 - 0.40e2 / 0.3e1*_t1622 + (0.160e3 / 0.3e1)*_t1623 + (0.4e1 / 0.9e1)*_t1625 + _t1626*_t423 - 0.40e2 / 0.9e1*_t1628 - 0.8e1 / 0.9e1*_t1630 + (0.32e2 / 0.9e1)*_t1631 + 0.2e1*_t1633 - 0.2e1 / 0.9e1*_t1759 + (0.160e3 / 0.3e1)*_t1761 - 0.64e2 / 0.27e2*_t1762 + _t1763*_t423 + _t1764*_t419 + _t1764*_t540 + _t426*_t794 + (0.80e2 / 0.9e1)*_t427*_t430*_t503 + _t971*(_hc11[1]*_t1323*_t1736 + _hc11[1]*_t166*_t915*_t940 + _hc11[1]*_t1735*_t537 + _t1013*_t1025*_t166 + _t1014*_t1336 + _t1015*_t942 + _t1016*_t1323 + _t1017*_t924 + _t1018*_t1173 + _t1021*_t1173*_t175 + _t1021*_t379*_t387 + 0.6e1*_t1021*_t767 + _t1026*_t1323*_t393 + 0.6e1*_t1026*_t756 + _t1027*_t1740*_t926 + _t1028*_t208*_t289 + _t1074*_t174*_t385 - _t1228*_t958 + _t1314*_t383*_t536 + _t1324*_t1655 + _t1327*_t389*_t521 + _t1329*_t519 + _t1330*_t1653 + _t1331*_t519 + _t1332*_t1660 + _t1334*_t1584*_t493 + _t1341*_t1734*_t387 + _t1349*_t519*_t951 + 0.32e2*_t1352 + (0.4e1 / 0.27e2)*_t1353 + (0.56e2 / 0.27e2)*_t1358 + _t1361*_t1755 + _t1362*_t1756 + (0.944e3 / 0.81e2)*_t1365 + (0.896e3 / 0.27e2)*_t1366 + (0.3136e4 / 0.27e2)*_t1367 + (0.7552e4 / 0.81e2)*_t1368 + _t1562*_t535 + 0.2e1*_t1565*_t926 + _t1568*_t1751 + _t1570*_t1655 + _t1579*_t166*_t960 + 0.24e2*_t1582*_t1672 + _t1583*_t535*_t943 + _t1585*_t174*_t846*_t940 + 0.48e2*_t1591*_t1672 + 0.32e2*_t1598 + 0.36e2*_t1600*_t379*_t936 + 0.144e3*_t1601*_t201*_t498 + (0.4e1 / 0.27e2)*_t1603 + (0.32e2 / 0.9e1)*_t1604 + (0.32e2 / 0.9e1)*_t1607 + (0.56e2 / 0.27e2)*_t1610 + _t1612*_t1755 + _t1613*_t1756 + (0.944e3 / 0.81e2)*_t1616 + (0.896e3 / 0.27e2)*_t1618 + (0.3136e4 / 0.27e2)*_t1619 + (0.7552e4 / 0.81e2)*_t1620 + _t1653*_t175*_t756 + _t1653*_t931 + _t1653*_t957 + _t1654*_t766 + _t1654*_t938 + _t1655*_t1749 + _t1660*_t1737 + _t172*(_hc10[2]*_t1284*_t1663*_t1731 + _t1173*_t1730 - 0.4e1*_t126*_t1534 - _t126*_t1731*_t1732*_t729 + _t126*_t919 + _t1275 + (0.91e2 / 0.216e3)*_t1276 - _t1277*_t1714 - _t1280*_t1714 - _t1282*_t1655 + 0.8e1*_t1292*_t1713 + (0.7e1 / 0.36e2)*_t1294 - _t1299*_t373*_t379*_t521 - _t1306*_t519 + _t1307*_t519 - _t1309*_t1653 + _t1311*_t1653 - _t1313*_t1653 + _t1407*_t201*_t377 - 0.124e3 / 0.9e1*_t1519 + (0.91e2 / 0.216e3)*_t1524 + (0.20e2 / 0.3e1)*_t1526 - 0.4e1*_t1531*_t1663 - 0.40e2 / 0.3e1*_t1533 + _t1535*_t1655 + _t1536*_t1655 - 0.1e1 / 0.3e1*_t1537 + _t1539*_t368 + _t1540*_t368 + _t1543 - _t1545*_t1654 - _t1551 - _t1552*_t1654 - 0.7e1 / 0.18e2*_t1556*_t370 + (0.7e1 / 0.9e1)*_t1557*_t370 + _t1655*_t1729 - _t1660*_t925 - 0.1e1 / 0.3e1*_t1712 - 0.4e1*_t1713*_t917 - _t1714*_t1715 - _t1714*_t1717 + _t1716*_t837 + (0.7e1 / 0.36e2)*_t1719 - 0.4e1 / 0.3e1*_t1721 + _t1723*_t368 + _t1724*_t368 + _t1725 - 0.1e1 / 0.3e1*_t1726 - _t1728 + (0.2e1 / 0.3e1)*_t201*_t9*_t911*_t917) + _t173*_t1732*_t564 + _t1733*_t926 + _t1734*_t393*_t767 + _t1734*_t929 + _t1735*_t1741*_t1742 + _t1736*_t756 + _t1738*_t920 - _t1739*_t953 - _t1739*_t955 + _t1743*_t758*_t943 + _t1744*_t948 + _t1745*_t289*_t950 + _t1746*_t1748 + _t1746*_t1750 + _t1747*_t754*_t960 + _t1748*_t946 + _t1750*_t946 + _t1751*_t945 + _t1752*_t1754*_t391 + _t1752*_t947*_t960 + 0.36e2*_t1753*_t762 + _t1754*_t754*_t950 + _t1757 + _t208*_t394*_t837 + _t25*(_t1008*_t311 + _t1010*_t289 + _t126*(-_hc9[2]*_t287 - _hc9[2]*_t628 + (0.4e1 / 0.9e1)*_t113*_t3*_t5*_t904 + _t126*_t1710 - _t1271 - _t1709 + 0.4e1*_t84*_t9*_t908) - _t137*(-_hc9[6]*_t287 - _hc9[6]*_t628 + (0.4e1 / 0.9e1)*_t113*_t3*_t5*_t905 + _t126*_t1708 - _t1261 - _t1711 + 0.4e1*_t84*_t9*_t904) + _t1407*_t481 + _t1518 - _t1649*_t482 + _t1707 - _t287*_t366 - _t364*_t667 - _t366*_t628 + _t650*_t910) + _t37*(-_t1001*_t214 - _t1002*_t999 - _t1003*_t1674 - _t1007*_t885 - _t1007*_t887 - _t1203*_t882 - _t1222*_t317*_t456 - 0.80e2 / 0.3e1*_t1225 + (0.112e3 / 0.3e1)*_t1227 - 0.80e2 / 0.3e1*_t1233 + (0.112e3 / 0.3e1)*_t1235 - 0.56e2 / 0.9e1*_t1239 + (0.392e3 / 0.9e1)*_t1241 + (0.1888e4 / 0.27e2)*_t1243 + _t1247*_t1465 + (0.392e3 / 0.9e1)*_t1250 + _t1258 - _t127*_t1700 + _t139*_t1695 + _t1462*_t340 + _t1462*_t896 + _t1473*_t896 - _t1483*_t1702 - _t1483*_t1703 + _t149*_t1651 - 0.80e2 / 0.3e1*_t1492 - 0.80e2 / 0.3e1*_t1498 + (0.112e3 / 0.3e1)*_t1499 + (0.32e2 / 0.3e1)*_t1501*na + (0.392e3 / 0.9e1)*_t1502 + (0.1888e4 / 0.27e2)*_t1503 + (0.1888e4 / 0.27e2)*_t1504 + _t1506*_t219 + (0.40e2 / 0.3e1)*_t1507 + _t1684*_t355 + _t1686*_t896 + _t1692*_t896 + _t1695*_t205 + _t1696*_t219 - _t1696*_t85 + _t1697*_t440 + _t1697*_t441 - _t1698*_t845 - _t1698*_t992 - _t1699*_t313 - _t1699*_t526 - _t1700*_t202 + _t1701*_t294 + _t1701*_t520 - _t1702*_t890 - _t1702*_t897 - _t1703*_t890 - _t1703*_t897 - 0.56e2 / 0.9e1*_t1704 + (0.392e3 / 0.9e1)*_t1705 + (0.1888e4 / 0.27e2)*_t1706 - _t213*_t336 + _t219*_t336 + _t294*_t351 - _t317*_t874 + _t336*_t980 + _t341*_t859 + _t341*_t998 + (0.32e2 / 0.3e1)*_t344 + _t351*_t520 - 0.320e3 / 0.9e1*_t356 - 0.112e3 / 0.9e1*_t359 - 0.8e1*_t476 + (0.32e2 / 0.3e1)*_t479 + _t526*_t873 - _t530*_t860 - _t85*_t877 - _t876*_t882 - _t885*_t888 - _t887*_t888 + (0.112e3 / 0.3e1)*_t894) - 0.160e3 / 0.27e2*_t404 - 0.16e2 / 0.27e2*_t406 - 0.1280e4 / 0.27e2*_t409 - 0.896e3 / 0.27e2*_t413 - 0.256e3 / 0.27e2*_t416 + _t44*((0.7552e4 / 0.27e2)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*na + (0.7552e4 / 0.27e2)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*nb + (0.896e3 / 0.9e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*na + (0.896e3 / 0.9e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*nb + (0.32e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*na + (0.32e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*nb + (0.2e1 / 0.15e2)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t251 + (0.8e1 / 0.15e2)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t438 + (0.2e1 / 0.15e2)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t517 + (0.2e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t2*_t823 + (0.2e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t2*_t987 + (0.640e3 / 0.9e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*na + (0.640e3 / 0.9e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*nb + (0.2240e4 / 0.9e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*na + (0.2240e4 / 0.9e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*nb + 0.128e3*_hc4[0]*_t217*_t30*_t31*_t38*na + 0.128e3*_hc4[0]*_t217*_t30*_t31*_t38*nb + (0.3776e4 / 0.81e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*na + (0.3776e4 / 0.81e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*nb + (0.160e3 / 0.3e1)*_hc4[1]*_t253*_t30*_t543*_t599*_t69*na + (0.160e3 / 0.3e1)*_hc4[1]*_t253*_t30*_t543*_t599*_t69*nb + (0.224e3 / 0.27e2)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*na + (0.224e3 / 0.27e2)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*nb + (0.16e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t543*_t599*na + (0.16e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t543*_t599*nb + (0.14e2 / 0.5e1)*_t101*_t116*_t30*_t599*_t602*_t84 + (0.14e2 / 0.15e2)*_t101*_t15*_t253*_t255*_t309*_t38*_t73 - 0.7e1 / 0.15e2*_t1121 - 0.16e2 / 0.45e2*_t1122 - _t1139 + (0.14e2 / 0.5e1)*_t116*_t199*_t30*_t599*_t602*_t84 - 0.28e2 / 0.15e2*_t1398 + (0.14e2 / 0.15e2)*_t15*_t199*_t253*_t255*_t309*_t38*_t73 - 0.7e1 / 0.15e2*_t1643 - 0.16e2 / 0.45e2*_t1644 - _t212*_t823 - _t212*_t987 - 0.64e2 / 0.27e2*_t266 - 0.640e3 / 0.27e2*_t269 - 0.256e3 / 0.9e1*_t272 - 0.640e3 / 0.9e1*_t277 - 0.1280e4 / 0.9e1*_t281 - _t439*(_hc1[1]*_t245*_t506 + _hc1[2]*_t249*_t506 - _hc3[0]*_t1209 - _hc3[0]*_t1396 + _hc3[0]*_t1634 + (0.128e3 / 0.9e1)*_hc3[1]*_t229 + (0.4e1 / 0.9e1)*_hc3[2]*_t226 + _t1120 + _t1636*_t57 + _t1637*_t63 - _t1638*na - _t1638*nb - _t1639*_t434 - _t1639*_t820 - _t1640*na - _t1640*nb - _t1641 - _t1642 + _t239*_t985 + _t239*_t986) - 0.256e3 / 0.3e1*_t824) + _t494*(0.6e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t375*_t521*_t758*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t519*p->cam_omega + 0.2e1*_hc10[1]*_t12*_t13*_t15*_t167*_t489*p->cam_omega + (0.20e2 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t167*_t9*_t911*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t521*p->cam_omega - 0.1e1 / 0.3e1*_t1011 - _t1013*_t744 - _t1014*_t1560 + 0.2e1*_t12*_t126*_t13*_t15*_t18*_t374*_t375*_t519*p->cam_omega + 0.8e1*_t12*_t13*_t15*_t201*_t374*_t375*_t489*_t9*p->cam_omega - _t1317*_t519 - _t1559*_t995 - _t1561 - _t912 - 0.7e1 / 0.18e2*_t913) + _t539*_t924 - 0.72e2*_t627*_t958 + _t68*(_t1004*_t857 - _t1007*_t865 - _t1007*_t867 - _t1060*_t235 - 0.8e1*_t1187 + _t1188*_t1437 + _t1188*_t1665 - _t1188*_t457 + _t1188*_t478 - _t1195*_t1674 - 0.16e2*_t1197 - 0.40e2 / 0.3e1*_t1204 - _t127*_t1679 - _t139*_t507*_t70 + 0.32e2*_t1411 + (0.7e1 / 0.2e1)*_t1431 - 0.8e1*_t1433 + (0.160e3 / 0.3e1)*_t1438 + (0.160e3 / 0.3e1)*_t1439 + _t1449*_t1677 + (0.160e3 / 0.3e1)*_t1450 - _t1454*_t177 + (0.7e1 / 0.12e2)*_t1457 + (0.160e3 / 0.3e1)*_t1460 - 0.160e3 / 0.3e1*_t1461 + _t1462*_t1685 + _t1465*_t1687 + (0.280e3 / 0.3e1)*_t1466 + (0.280e3 / 0.3e1)*_t1468 + (0.1888e4 / 0.9e1)*_t1469 + (0.1888e4 / 0.9e1)*_t1471 + _t1473*_t1685 + (0.280e3 / 0.3e1)*_t1474 + (0.1888e4 / 0.9e1)*_t1478 - _t1480*_t583 + (0.2e1 / 0.3e1)*_t1481 - 0.7e1 / 0.6e1*_t1482 - _t1483*_t1689 + _t1484 - _t1508*_t325 - _t1509*_t325 + _t1634*_t318*nb + _t1651*_t463 + (0.7e1 / 0.2e1)*_t1664 + _t1666*_t318 + _t1666*_t448 + _t1666*_t450 + _t1667*_t856 + _t1667*_t996 - _t1668*_t313 - _t1668*_t526 - 0.16e2*_t1669 - _t1675*_t845 - _t1675*_t992 + _t1676*_t294 + _t1676*_t520 + _t1677*_t1678 - _t1679*_t202 - _t1680*_t177 + _t1681*_t304 + _t1681*_t523 + (0.7e1 / 0.12e2)*_t1682 + _t1683*_t294 + _t1683*_t520 + _t1684*_t442 + _t1685*_t1686 + _t1685*_t1692 + _t1687*_t1688 - _t1689*_t890 - _t1689*_t897 - 0.160e3 / 0.3e1*_t1690 - 0.40e2 / 0.3e1*_t1691 + (0.280e3 / 0.3e1)*_t1693 + (0.1888e4 / 0.9e1)*_t1694 - _t295*_t856 - _t295*_t996 - _t304*_t861 - _t318*_t583 - 0.80e2 / 0.3e1*_t325*_t897 - 0.80e2 / 0.3e1*_t326 - 0.320e3 / 0.3e1*_t331 - _t450*_t583 + 0.32e2*_t453 + 0.32e2*_t454 - _t456*_t583*_t674 - _t473*((0.1e1 / 0.4e1)*_hc1[0]*_t1636 + (0.1e1 / 0.18e2)*_hc1[1]*_t243*_t3*_t5*_t506 + (0.1e1 / 0.144e3)*_hc1[2]*_t223*_t224*_t247*_t506 + (0.1e1 / 0.4e1)*_hc2[0]*_t1637 + (0.1e1 / 0.18e2)*_hc2[1]*_t239*_t3*_t5*_t511 + (0.1e1 / 0.144e3)*_hc2[2]*_t223*_t224*_t239*_t514 - _hc6[0]*_t1209 - _hc6[0]*_t1396 + 0.96e2*_hc6[0]*_t217 + (0.128e3 / 0.9e1)*_hc6[1]*_t228*_t3*_t5 + (0.4e1 / 0.9e1)*_hc6[2]*_t222*_t223*_t224 + (0.2e1 / 0.45e2)*_hc7[1]*_t121*_t289*_t73*_t76 + (0.2e1 / 0.45e2)*_hc7[1]*_t121*_t519*_t73*_t76 + (0.8e1 / 0.15e2)*_hc7[1]*_t73*_t76*_t96 + (0.4e1 / 0.5e1)*_hc7[2]*_t113*_t126*_t73*_t76 + (0.8e1 / 0.45e2)*_hc7[2]*_t121*_t126*_t201*_t73*_t76 + (0.2e1 / 0.45e2)*_hc7[2]*_t121*_t297*_t73*_t76 + (0.2e1 / 0.45e2)*_hc7[2]*_t121*_t521*_t73*_t76 + (0.4e1 / 0.3e1)*_hc7[2]*_t126*_t73*_t76*_t9*_t96 - _t1164*_t1655 - _t1169*_t1653 - 0.16e2 / 0.135e3*_t1178 - _t1179*_t1639 - _t1182*_t519 - _t1184*_t1660 - _t1186 - _t1418*_t302 - _t1419*_t302 - 0.8e1 / 0.5e1*_t1422*_t1663 - _t1424*_t1656*_t558 - _t1639*_t466 - _t1641 - _t1642 - _t1652*na - _t1652*nb - _t1654*_t645 - 0.16e2 / 0.135e3*_t1657 - _t1658*na - _t1658*nb - 0.128e3 / 0.45e2*_t1659 - _t1661*_t302 - _t1662*_t302 - _t300*_t302*_t837 - 0.16e2 / 0.15e2*_t851*_t96*_t995) - _t523*_t861 + _t809*_t869 - _t857*_t999 - _t860*_t997 - _t865*_t888 - _t867*_t888 + _t880*_t997) - _t954 - _t956 - 0.64e2 / 0.3e1*_t961);
  const double d4F_dna_dnb3 = _t1083 - _t1371*_t803 + _t1371*_t807 + (0.2e1 / 0.9e1)*_t1375 - 0.20e2 / 0.9e1*_t1378 + (0.2e1 / 0.3e1)*_t1625 - _t1627*_t210 + _t1629*_t540 + _t1632 + 0.3e1*_t1633 - 0.20e2*_t1758*_t427 - 0.2e1 / 0.3e1*_t1759 + 0.80e2*_t1761 - 0.32e2 / 0.9e1*_t1762 + _t1763*_t795 + _t1811*_t192 + (0.8e1 / 0.3e1)*_t1812 - _t422*_t808 + _t971*(_hc11[1]*_t1015*_t1075 + _t1013*_t760*_t936 + 0.18e2*_t1014*_t936 + 0.3e1*_t1015*_t927 + 0.3e1*_t1016*_t1569 + _t1020*_t1068 + _t1022*_t1802 + _t1023*_t1579 + _t1023*_t1805*_t201 + _t1024*_t1064 + _t1025*_t1065 - _t1030*_t1803 + 0.72e2*_t1032*_t932 + _t1048*_t500 + _t1053*_t1566 + _t1053*_t1578 + _t1053*_t1580*_t171 + _t1053*_t1599 + _t1053*_t1805*_t387 + _t1067*_t1599 + _t1068*_t494 + _t1069*_t1314*_t761 + _t1072*_t1565 + _t1072*_t1804 + _t1073*_t953 + _t1073*_t955 + _t1075*_t1740*_t535 + _t1076*_t1568 + _t1076*_t945 + _t1077*_t1743 + _t1078*_t1571 + _t1078*_t1589 + _t1079*_t1571 + _t1079*_t1589 + _t1324*_t1775 + _t1328*_t1775 + _t1338*_t1741*_t201*_t493 - _t1342*_t84*_t935 + 0.16e2*_t1352 + (0.2e1 / 0.27e2)*_t1353 + (0.448e3 / 0.27e2)*_t1356*_t256*_t785 + (0.28e2 / 0.27e2)*_t1358 + _t1361*_t781 + (0.224e3 / 0.9e1)*_t1363 + (0.472e3 / 0.81e2)*_t1365 + (0.1568e4 / 0.27e2)*_t1367 + (0.3776e4 / 0.81e2)*_t1368 + _t1490*_t386 + _t1565*_t535 + _t1567*_t519 + _t1570*_t1775 - _t1572*_t84*_t950 + _t1573*_t1797 + _t1573*_t391*_t519 + _t1576*_t519*_t760 + _t1587*_t1807 + _t1588*_t1806 - 0.108e3*_t1591*_t201*_t627 + _t1593*_t1806 + _t1594*_t1752*_t519 + _t1594*_t1807 + _t1596*_t388*_t519 + _t1597*_t1810 + _t1602*_t388*_t521 + (0.2e1 / 0.9e1)*_t1603 + (0.16e2 / 0.9e1)*_t1604 + (0.16e2 / 0.3e1)*_t1607 + _t1609*_t1617 + (0.28e2 / 0.9e1)*_t1610 + _t1611*_t1612 + (0.224e3 / 0.3e1)*_t1614 + (0.472e3 / 0.27e2)*_t1616 + (0.1568e4 / 0.9e1)*_t1619 + _t1621 + _t171*_t1744*_t950 + _t172*(_t1048*_t1523 + _t1048*_t485 - _t1048*_t737 - _t1053*_t1538 + _t1053*_t1541 - _t1053*_t1553 - _t1067*_t1538 + _t1067*_t1541 - _t1067*_t1553 + (0.91e2 / 0.432e3)*_t1276 + _t1278*_t1718 - _t1282*_t1775 - 0.169e3 / 0.12e2*_t1519 - _t1520*_t1715 - _t1520*_t1717 + _t1521*_t1723 + _t1521*_t1724 + (0.91e2 / 0.144e3)*_t1524 - _t1530*_t1797 - _t1532*_t1779 - _t1534*_t1742 + 0.6e1*_t1534*_t1778 + _t1535*_t1775 + _t1536*_t1775 - _t1544*_t1775 - _t1545*_t1801 - _t1547*_t1800 + _t1549*_t533 + _t1554*_t1801 + _t1555*_t1800 + _t1558 + _t164*_t1796 - 0.13e2 / 0.2e1*_t1712 + 0.10e2*_t1720*_t917 - 0.20e2*_t1721 + (0.3e1 / 0.2e1)*_t1725 - 0.1e1 / 0.2e1*_t1726 - 0.3e1 / 0.2e1*_t1728 + _t1729*_t1775 + (0.1e1 / 0.2e1)*_t1795 - 0.1e1 / 0.2e1*_t1799 + 0.3e1*_t201*_t918 - _t537*_t9*_t918) + 0.3e1*_t1733*_t535 + 0.36e2*_t1747*_t932*_t959 + _t1749*_t1775 + 0.54e2*_t1753*_t936 + _t1757 + _t1798*_t762*_t765 - _t1803*_t933 + _t1804*_t535 + _t1808*_t959 + _t1809*_t959 + _t25*(_hc9[1]*_t891 + _t1010*_t502 - _t1019*_t481 + _t126*_t1793 + _t1707 + _t1794 - _t481*_t501) + _t37*(_t1001*_t1497 - _t1003*_t1783 - _t1007*_t1063 - _t1007*_t701 - _t1050*_t475 + _t1057*_t1493 - _t1058*_t474 - _t1062*_t999 + _t1222*_t1790 - 0.40e2 / 0.3e1*_t1225 + (0.56e2 / 0.3e1)*_t1227 - _t1228*_t877 - 0.40e2 / 0.3e1*_t1233 + (0.56e2 / 0.3e1)*_t1235 + (0.196e3 / 0.9e1)*_t1241 + (0.944e3 / 0.27e2)*_t1243 - _t1244*_t1792 + _t1249*_t899 + _t1251*_t902 - _t1486*_t527 + _t1487*_t1665 + _t1487*_t478 + _t1489*_t1790 + _t149*_t1774 + _t1491*na - 0.40e2*_t1492 + _t1494*_t998 + _t1495*_t874 + _t1496*_t520 - 0.40e2*_t1498 + 0.56e2*_t1499 + _t1500*_t1686 + _t1500*_t1692 + _t1500*_t1788 + (0.196e3 / 0.3e1)*_t1502 + (0.944e3 / 0.9e1)*_t1503 + _t1510 + 0.16e2*_t1688*_t343 - 0.56e2 / 0.3e1*_t1704 + (0.196e3 / 0.3e1)*_t1705 + (0.944e3 / 0.9e1)*_t1706 - _t1782*_t338 - _t1784*_t709 - _t1785*_t709 + _t1789*_t889 + 0.10e2*_t1791 + 0.16e2*_t479 - _t526*_t698 + _t892*nb + 0.56e2*_t894) + _t44*((0.3776e4 / 0.9e1)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*na + (0.3776e4 / 0.27e2)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*nb + (0.448e3 / 0.3e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*na + (0.448e3 / 0.9e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*nb + 0.16e2*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*na + (0.16e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*nb + (0.1e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t1046*_t107*_t14*_t2 + (0.2e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t517 + (0.3e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t14*_t2*_t987 + (0.320e3 / 0.3e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*na + (0.320e3 / 0.9e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*nb + (0.1120e4 / 0.3e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*na + (0.1120e4 / 0.9e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*nb + 0.192e3*_hc4[0]*_t217*_t30*_t31*_t38*na + 0.64e2*_hc4[0]*_t217*_t30*_t31*_t38*nb + (0.1888e4 / 0.27e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*na + (0.1888e4 / 0.81e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*nb + 0.80e2*_hc4[1]*_t253*_t30*_t543*_t599*_t69*na + (0.80e2 / 0.3e1)*_hc4[1]*_t253*_t30*_t543*_t599*_t69*nb + (0.112e3 / 0.9e1)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*na + (0.112e3 / 0.27e2)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*nb + (0.8e1 / 0.9e1)*_hc4[3]*_t30*_t38*_t543*_t599*na + (0.8e1 / 0.27e2)*_hc4[3]*_t30*_t38*_t543*_t599*nb + (0.7e1 / 0.5e1)*_t101*_t116*_t30*_t599*_t602*_t84 + (0.7e1 / 0.15e2)*_t101*_t15*_t253*_t255*_t309*_t38*_t73 - _t101*_t606 - _t1047 + (0.21e2 / 0.5e1)*_t116*_t199*_t30*_t599*_t602*_t84 - _t1399 + (0.7e1 / 0.5e1)*_t15*_t199*_t253*_t255*_t309*_t38*_t73 - 0.7e1 / 0.5e1*_t1643 - 0.8e1 / 0.15e2*_t1644 - _t439*(-_hc3[0]*_t1765 - _hc3[0]*_t1766 - _t1393*_t434 - _t1394 - _t1767*_t551 - _t1768*_t555 - _t1769*_t555 - _t1770 - _t551*_t984 - _t560*_t820) - _t542*_t987) + _t622*_t788*na + _t68*(_t1004*_t1781 + _t1005*_t659 - _t1007*_t679 - _t1007*_t682 - _t1050*_t451 + (0.1e1 / 0.4e1)*_t1054*_t464 - _t1055 - _t1056 + _t1057*_t1446 - _t1058*_t449 - 0.4e1*_t1187 - _t1195*_t1783 - _t1198*_t1780 + _t1249*_t1475 + _t135*_t1430 + _t135*_t1458 - _t1386*_t316 - _t1432*_t202 + _t1435*_t1665 + _t1435*_t478 + (0.80e2 / 0.3e1)*_t1438 + 0.80e2*_t1439 + (0.1e1 / 0.2e1)*_t1440*_t523 - _t1441*_t526 + _t1445*_t520 + _t1447*_t520 + _t1448*_t1678 + (0.80e2 / 0.3e1)*_t1450 + _t1451*_t318 + _t1451*_t450 + _t1455*_t996 + 0.80e2*_t1460 + _t1463*_t1686 + _t1463*_t1692 + _t1463*_t1788 + _t1464*_t1688 + (0.140e3 / 0.3e1)*_t1466 + 0.140e3*_t1468 + (0.944e3 / 0.9e1)*_t1469 + (0.944e3 / 0.3e1)*_t1471 + _t1472*_t1789 + _t1479*_t680 + _t1480*_t814 + _t1485 + (0.21e2 / 0.4e1)*_t1664 - 0.24e2*_t1669 - _t1680*_t284 + (0.7e1 / 0.8e1)*_t1682 - 0.160e3*_t1690 - 0.40e2*_t1691 + 0.140e3*_t1693 + (0.944e3 / 0.3e1)*_t1694 + _t1774*_t463 - _t1781*_t999 - _t1782*_t315 - _t1784*_t688 - _t1785*_t688 - 0.7e1 / 0.8e1*_t1786 - 0.2e1 / 0.3e1*_t1787 + _t318*_t814 + 0.48e2*_t454 - _t473*(-_hc6[0]*_t1765 - _hc6[0]*_t1766 + (0.2e1 / 0.15e2)*_hc7[1]*_t121*_t519*_t73*_t76 + (0.6e1 / 0.5e1)*_hc7[2]*_t113*_t201*_t73*_t76 + (0.2e1 / 0.15e2)*_hc7[2]*_t121*_t521*_t73*_t76 + 0.2e1*_hc7[2]*_t201*_t73*_t76*_t9*_t96 - _t1048*_t471 - _t1048*_t848 - _t1053*_t1428 - _t1053*_t1777 - _t1067*_t1428 - _t1067*_t1777 - _t1164*_t1775 - _t1179*_t560 - _t133*_t1776 - _t1393*_t466 - _t1423*_t1779 - _t1429 - 0.8e1 / 0.45e2*_t1657 - 0.32e2 / 0.15e2*_t1659 - _t1661*_t647 - _t1662*_t647 - _t1767*_t654 - _t1768*_t655 - _t1769*_t655 - _t1770 - 0.6e1 / 0.5e1*_t1778*_t852 - _t301*_t653 - _t654*_t984 - 0.8e1 / 0.5e1*_t849) - _t643*_t996) + _t769*_t981 - 0.18e2*_t84*_t933);
  const double d4F_dnb4 = 0.4e1*_t1083 + _t1253*_t1760 - _t1370*_t1758 + _t1381*_t1811 + _t1383*_t540 + _t1387 + (0.8e1 / 0.9e1)*_t1625 - 0.80e2 / 0.9e1*_t1628 - 0.4e1 / 0.3e1*_t1759 - 0.128e3 / 0.27e2*_t1762 + (0.16e2 / 0.3e1)*_t1812 + _t971*(_hc11[1]*_t1068*_t1843 + _t1016*_t1734 + _t1016*(_t1071 + _t1279*_t846 - _t1841) + _t1016*(-0.3e1 / 0.2e1*_t1070 + _t1319 + _t1320*_t169*_t846 - 0.3e1 / 0.2e1*_t1841 + 0.3e1*_t532) + _t1017*_t1068 + _t1018*_t1653 + _t1018*_t1828 + _t1018*_t1829 + _t1021*_t1844 + _t1021*_t1846 + _t1023*_t1052*_t388 + 0.12e2*_t1048*_t933 + _t1053*_t1745*_t947 + 0.24e2*_t1053*_t391*_t932 + _t1064*_t166*_t1738 + 0.24e2*_t1065*_t936 + _t1072*_t1847 + _t1072*_t384*_t535 + _t1314*(_t208 * _t208 * _t208 * _t208) + _t1324*_t1825 + _t1328*_t1825 + _t1332*_t1833 + _t1334*_t1802*_t846 + _t1351*_t1798*_t936 + _t1360*_t1612 + _t1369 + _t1570*_t1825 + 0.64e2*_t1598 + (0.8e1 / 0.27e2)*_t1603 + _t1606*_t775 + (0.112e3 / 0.27e2)*_t1610 + (0.896e3 / 0.9e1)*_t1614 + (0.1888e4 / 0.81e2)*_t1616 + (0.1792e4 / 0.27e2)*_t1618 + (0.6272e4 / 0.27e2)*_t1619 + (0.15104e5 / 0.81e2)*_t1620 + _t1653*_t1809 + _t1653*_t1842 + _t1653*_t1848 + _t172*(_t1048*_t1279 + _t1053*_t1302 - _t1053*_t1304 + _t1067*_t1302 - _t1067*_t1304 + _t1275 - _t1278*_t1715 - _t1278*_t1717 - _t1282*_t1825 + _t1305*_t1833 + (0.91e2 / 0.108e3)*_t1524 + _t1535*_t1825 + _t1536*_t1825 - _t1544*_t1825 + _t1653*_t1730 - _t1653*_t1839 - _t1653*_t1840 - _t170*_t1823 + (0.7e1 / 0.6e1)*_t1719 + _t1729*_t1825 + _t1730*_t1828 + _t1730*_t1829 + 0.2e1*_t1795 + _t1796*_t742 - 0.2e1*_t1799 + _t1826*_t377 - _t1826*_t488 - _t1828*_t1839 - _t1828*_t1840 - _t1829*_t1839 - _t1829*_t1840 + _t1831*_t377 - _t1831*_t488 + _t1832*_t377 - _t1832*_t488 - _t1833*_t925) + _t1737*_t1833 + _t1745*_t1747*_t519 + _t1749*_t1825 + _t1750*_t519*_t932 + _t1808*_t519 + _t1823*_t209 + _t1826*_t392 + _t1826*_t538 + _t1828*_t1842 + _t1828*_t1848 + _t1829*_t1842 + _t1829*_t1848 + _t1830*_t939 + _t1831*_t538 + _t1832*_t392 + _t1844*_t1845 + _t1845*_t1846 + _t1847*_t535 + _t25*(_hc9[1]*_t1823 + _t1010*_t537 + _t1073*_t481 + _t1793*_t201 + _t1794) + _t37*(-_t1003*_t1836 + 0.24e2*_t1004*_t1489 - _t1007*_t1245 - _t1007*_t1246 + _t1057*_t1231 - _t1223*_t1835 - _t1230*_t526 + _t1247*_t1789 + _t1258 + _t149*_t1824 - 0.160e3 / 0.3e1*_t1492 - 0.160e3 / 0.3e1*_t1498 + (0.224e3 / 0.3e1)*_t1499 + (0.784e3 / 0.9e1)*_t1502 + (0.3776e4 / 0.27e2)*_t1503 + _t1505*_t622 - 0.112e3 / 0.3e1*_t1704 + (0.784e3 / 0.9e1)*_t1705 + 0.32e2*_t1788*_t343 + 0.20e2*_t1791 - _t1792*_t594 - _t1837*_t338 - _t1838*_t709 + _t336*_t981 + 0.32e2*_t355*_t520 - _t564*_t877 + _t814*_t877 + (0.224e3 / 0.3e1)*_t894) + _t384*(_t535 * _t535) + _t44*((0.15104e5 / 0.27e2)*_hc0[1]*_hc4[0]*_t103*_t104*_t116*_t14*_t228*na + (0.1792e4 / 0.9e1)*_hc0[1]*_hc4[1]*_t116*_t15*_t222*_t255*_t73*na + (0.64e2 / 0.3e1)*_hc0[1]*_hc4[2]*_t116*_t30*_t543*_t599*na + (0.4e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t1046*_t107*_t14*_t2 + (0.4e1 / 0.5e1)*_hc0[1]*_t103*_t104*_t107*_t121*_t14*_t517 + (0.1280e4 / 0.9e1)*_hc4[0]*_t142*_t30*_t543*_t599*_t602*na + (0.4480e4 / 0.9e1)*_hc4[0]*_t15*_t222*_t253*_t255*_t69*_t73*na + 0.256e3*_hc4[0]*_t217*_t30*_t31*_t38*na + (0.7552e4 / 0.81e2)*_hc4[1]*_t103*_t104*_t14*_t228*_t38*na + (0.320e3 / 0.3e1)*_hc4[1]*_t253*_t30*_t543*_t599*_t69*na + (0.448e3 / 0.27e2)*_hc4[2]*_t15*_t222*_t255*_t38*_t73*na + (0.32e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t543*_t599*na - _t1046*_t1084 - _t1139 + (0.28e2 / 0.5e1)*_t116*_t199*_t30*_t599*_t602*_t84 + (0.28e2 / 0.15e2)*_t15*_t199*_t253*_t255*_t309*_t38*_t73 - 0.14e2 / 0.5e1*_t1643 - 0.32e2 / 0.45e2*_t1644 - _t439*(_hc2[1]*_t1104*_t508*_t511 + _hc2[2]*_t1105*_t508*_t514 + _hc2[3]*_t1096*_t1816*_t62 + _hc2[4]*_t1109*_t1820*_t62 - _hc3[0]*_t1635 - _t1080*_t555 - _t1081*_t551 - _t1097*_t434 + _t1111*_t1821*_t513 + _t1113*_t1822*_t510 + _t1120 + _t1813*_t57 + _t1814*_t63 - _t1815 - _t1817 - _t1818 - _t1819)) + _t68*((0.3776e4 / 0.9e1)*_hc0[1]*_hc8[0]*_t116*_t147*_t228*_t3*na + _hc0[1]*_t1054*_t107*_t147*_t2*_t3 + 0.32e2*_hc0[1]*_t1057*_t113*_t116*_t147*_t3*na*nb + _hc0[1]*_t107*_t121*_t147*_t3*_t523 + 0.96e2*_hc0[1]*_t113*_t116*_t147*_t3*_t526*na + 0.32e2*_hc0[1]*_t113*_t142*_t3*_t5*_t520 + (0.3776e4 / 0.9e1)*_hc0[1]*_t116*_t147*_t205*_t228*_t3*na*nb + (0.320e3 / 0.3e1)*_hc8[0]*_t142*_t543*_t602*na + 0.192e3*M_PI*_hc8[0]*_t217*_t38*na + (0.560e3 / 0.3e1)*_hc8[0]*_t222*_t223*_t253*_t4*_t69*na - _t1007*_t1206 - _t1007*_t1207 - _t1054*_t1162 + 0.32e2*M_PI*_t1057*_t38*_t48*na*nb + 0.7e1*_t116*_t203*_t602*_t84 - _t1188*_t1835 - _t1195*_t1836 - _t1199*_t526 - _t1205*_t876 - _t1221 + (0.320e3 / 0.3e1)*_t142*_t205*_t543*_t602*na*nb - 0.16e2*_t1433 - 0.32e2*_t1669 - 0.80e2*_t1691 - 0.192e3*_t1780*_t70 - 0.7e1 / 0.4e1*_t1786 - 0.8e1 / 0.9e1*_t1787 + 0.6e1*_t1824*_t69 - _t1837*_t315 - _t1838*_t688 + 0.12e2*_t20*_t223*_t224*_t253*_t309*_t520 + (0.7e1 / 0.6e1)*_t203*_t223*_t253*_t309*_t38*_t4 + 0.192e3*M_PI*_t205*_t217*_t38*na*nb + (0.560e3 / 0.3e1)*_t205*_t222*_t223*_t253*_t4*_t69*na*nb + 0.96e2*M_PI*_t38*_t48*_t526*na - _t473*((0.1e1 / 0.4e1)*_hc1[0]*_t1813 + (0.1e1 / 0.4e1)*_hc2[0]*_t1814 + (0.35e2 / 0.81e2)*_hc2[1]*_t1822*_t3*_t5*_t62 + (0.1e1 / 0.3e1)*_hc2[1]*_t3*_t5*_t508*_t511 + (0.10e2 / 0.81e2)*_hc2[2]*_t1821*_t223*_t224*_t62 + (0.1e1 / 0.24e2)*_hc2[2]*_t223*_t224*_t508*_t514 + (0.1e1 / 0.18e2)*_hc2[3]*_t1816*_t549*_t62 + (0.1e1 / 0.864e3)*_hc2[4]*_t1107*_t1820*_t3*_t62 - _hc6[0]*_t1635 + (0.4e1 / 0.15e2)*_hc7[1]*_t121*_t519*_t73*_t76 + (0.4e1 / 0.15e2)*_hc7[2]*_t121*_t521*_t73*_t76 - _t1048*_t1175 - _t1053*_t1834 - _t1067*_t1834 - _t1080*_t655 - _t1081*_t654 - _t1097*_t466 - _t1164*_t1825 - _t1174*_t1776 - _t1184*_t1833 - _t1186 - _t129*_t1823 - _t1653*_t1827 - 0.32e2 / 0.135e3*_t1657 - _t1815 - _t1817 - _t1818 - _t1819 - _t1826*_t470 - _t1827*_t1828 - _t1827*_t1829 - _t1831*_t470 - _t1832*_t470)) + _t927*(0.6e1*_hc10[1]*_hc10[2]*_t1051*_t12*_t13*_t15*_t18*_t375*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[1]*_t12*_t13*_t15*_t163*_t167*_t519*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[2]*_t12*_t13*_t15*_t163*_t167*_t521*p->cam_omega - _t1011 - _t1048*_t741 + 0.2e1*_t1052*_t12*_t13*_t15*_t18*_t201*_t374*_t375*p->cam_omega - _t1053*_t925 - _t1064*_t744 - _t1066*_t1316 - _t1067*_t925 + 0.2e1*_t12*_t13*_t15*_t18*_t201*_t374*_t375*_t519*p->cam_omega - _t1315 - 0.7e1 / 0.12e2*_t913));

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
