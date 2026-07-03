/*
  Generated from python/mgga_exc/mgga_c_ccalda.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_ccalda
*/

#ifndef _MGGA_C_CCALDA_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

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

GPU_DEVICE_FUNCTION static inline void cc_one_minus_z(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _t1*ts0 + _t2*ts1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t4*_t5;
  const double _t7 = 0.2e1*M_CBRT2*_t3 - (xt * xt);
  const double _t8 = (0.1e1 / 0.4e1)*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t3 * _t3));
  const double _t10 = -_t2;
  const double _t11 = _t10*_t9;
  const double _t12 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.2e1*_t11;
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = -0.2e1*_hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.3e1*_t17;
  const double _t19 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t20 = -0.3e1*_hc1[0] - 0.3e1;
  const double _t21 = _t19*_t20;
  const double _t22 = _t15*_t21;
  const double _t23 = _t10*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _t12/pow(_t3, 0.5e1);
  const double _t25 = _t24*(-0.4e1*_hc1[0] - 0.4e1);
  const double _t26 = _t20*_t25;
  const double _t27 = _t15*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = -_t1;
  const double _t29 = _t28*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t2*_t9;
  const double _t31 = _t16*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.2e1*_t31;
  const double _t33 = _t22*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = 0.3e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t1*_t9;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = -0.2e1*_hc0[0] - 0.2e1;
  const double _t38 = _t28*_t37;
  const double _t39 = _t14*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t14*_t2;
  const double _t41 = _t21*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = 0.2e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.3e1*_t39;
  const double _t44 = -0.3e1*_hc0[0] - 0.3e1;
  const double _t45 = _t38*_t44;
  const double _t46 = _t19*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _t19*_t2;
  const double _t48 = _t24*(-0.4e1*_hc0[0] - 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = (0.1e1 / 0.2e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = (0.1e1 / 0.2e1)*_t5;
  const double _t51 = _t11*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _t17*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _t50*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t29*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t31*_t50;
  const double _t56 = _t39*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _hc0[5]*ts0;
  const double _t58 = -_hc1[5]*ts1 + _t57;
  const double _t59 = -_t58;
  const double _t60 = _t59*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[5]*_t9;
  const double _t62 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = 0.2e1*_hc1[5];
  const double _t64 = _t16*_t2;
  const double _t65 = 0.2e1*_t64;
  const double _t66 = _hc1[5]*_t16;
  const double _t67 = _t50*_t7;
  const double _t68 = _t22*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = 0.6e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc1[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.3e1 / 0.4e1)*_t5;
  const double _t72 = _t70*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc0[5]*_t9;
  const double _t74 = _t14*_t5;
  const double _t75 = _t74*_t8;
  const double _t76 = _t37*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _t40*_t59;
  const double _t78 = _t1*_t59;
  const double _t79 = _hc1[5]*_t75;
  const double _t80 = _t12*_t21;
  const double _t81 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _t37*_t40;
  const double _t83 = _t1*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = 0.2e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t21*_t84;
  const double _t86 = _t12*_t22;
  const double _t87 = _t21*_t37;
  const double _t88 = _hc1[5]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t14*_t78;
  const double _t90 = _t14*_t37;
  const double _t91 = _t67*_t90;
  const double _t92 = _t37*_t44;
  const double _t93 = _t19*_t92;
  const double _t94 = _t12*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t1*_t90;
  const double _t96 = _t47*_t59;
  const double _t97 = _hc0[5]*_t37;
  const double _t98 = _t21*_t67;
  const double _t99 = _t59*_t92;
  const double _t100 = 0.6e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _hc0[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t101*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _t50*_t9;
  const double _t104 = _t103*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc1[5]*_t103;
  const double _t106 = _t50*_t59;
  const double _t107 = _t106*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t106*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _hc0[5]*_t103;
  const double _t110 = _t106*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc1[5]*_t53;
  const double _t112 = _t74*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = _hc0[9]*ts0;
  const double _t114 = _hc1[9]*ts1;
  const double _t115 = _t113 + _t114;
  const double _t116 = 0.2e1*_t58;
  const double _t117 = -_t115;
  const double _t118 = _t117*_t9;
  const double _t119 = 0.2e1*_hc1[5]*ts1 - 0.2e1*_t57;
  const double _t120 = _t119*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t58*_t9;
  const double _t122 = _t116*_t59;
  const double _t123 = _t12*_t9;
  const double _t124 = _t106*_t14;
  const double _t125 = _t120*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = ((_hc1[5]) * (_hc1[5]));
  const double _t127 = 0.4e1*_t9;
  const double _t128 = _t119*_t40;
  const double _t129 = 0.4e1*_t66;
  const double _t130 = _t7*_t74;
  const double _t131 = _hc1[9]*_t67;
  const double _t132 = _t5*_t59;
  const double _t133 = _t119*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t119*_t14;
  const double _t135 = _hc0[5]*_t75;
  const double _t136 = _t37*_t75;
  const double _t137 = _t19*_t44;
  const double _t138 = _t12*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[5]*_hc1[5];
  const double _t140 = _t1*_t134;
  const double _t141 = _t16*_t81;
  const double _t142 = _t63*_t90;
  const double _t143 = _t119*_t96;
  const double _t144 = _t119*_t78;
  const double _t145 = _t101*_t106;
  const double _t146 = _t106*_t70;
  const double _t147 = _hc0[5]*_t119;
  const double _t148 = _hc1[5]*_t119;
  const double _t149 = _t120*_t44;
  const double _t150 = ((_hc0[5]) * (_hc0[5]));
  const double _t151 = 0.4e1*_hc0[5];
  const double _t152 = _t151*_t90;
  const double _t153 = _t144*_t19;
  const double _t154 = _t137*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _t103*_t117;
  const double _t156 = _t106*_t134;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t157 = _t112*_t59;
  const double _t158 = _t103*xt;
  const double _t159 = _t108*_t119;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _hc0[12]*ts0;
  const double _t161 = -_hc1[12]*ts1 + _t160;
  const double _t162 = 0.3e1*_t115;
  const double _t163 = 0.3e1*_t117;
  const double _t164 = _t58*_t59;
  const double _t165 = 0.3e1*_t134;
  const double _t166 = -_t161;
  const double _t167 = -0.2e1*_t113 - 0.2e1*_t114;
  const double _t168 = _t59*_t75;
  const double _t169 = _t117*_t134;
  const double _t170 = 0.3e1*_hc1[5]*ts1 - 0.3e1*_t57;
  const double _t171 = _t170*_t19;
  const double _t172 = _t12*_t171;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = 0.3e1*_hc1[9];
  const double _t174 = _t14*_t164;
  const double _t175 = _hc1[5]*_t165;
  const double _t176 = _t162*_t59;
  const double _t177 = 0.2e1*_t117;
  const double _t178 = _t163*_t58;
  const double _t179 = _t119*_t164;
  const double _t180 = 0.3e1*_t179;
  const double _t181 = _t117*_t130;
  const double _t182 = _t124*_t7;
  const double _t183 = _t120*_t19;
  const double _t184 = _t167*_t59;
  const double _t185 = _t117*_t119;
  const double _t186 = _t120*_t170;
  const double _t187 = 0.3e1*_hc0[9];
  const double _t188 = _hc0[5]*_t165;
  const double _t189 = _hc0[14]*ts0 + _hc1[14]*ts1;
  const double _t190 = 0.6e1*_t115;
  const double _t191 = _t171*_t7;
#endif

  const double f = _t6*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t11*_t12 + _t2*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t12*_t17 + _t13*_t2;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t12*_t23 + _t18*_t2;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = _t10*_t27 + 0.4e1*_t2*_t23;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t1*_t4 + _t12*_t29;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t1*_t11 + _t12*_t31 + _t28*_t30;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t1*_t17 + _t12*_t33 + _t2*_t32;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _t1*_t23 + _t27*_t28 + _t33*_t34;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t12*_t39 + _t28*_t36;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t1*_t32 + _t12*_t41 + _t38*_t40;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0.2e1*_t1*_t33 + _t26*_t38 + _t41*_t42;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _t1*_t43 + _t12*_t46;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0.3e1*_t1*_t41 + _t25*_t45 + _t45*_t47;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0.4e1*_t1*_t46 + _t45*_t48;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t49*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = -_t51*xt;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = -_t52*xt;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = -_t23*_t53;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = -_t54*xt;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = -_t55*xt;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = -_t33*_t53;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = -_t56*xt;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = -_t41*_t53;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = -_t46*_t53;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t49;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = -_t51;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = -_t52;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = -_t54;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = -_t55;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = -_t56;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t12*_t60 + _t4*_t58;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc1[5]*_t4 + _t11*_t58 + _t12*_t61 + _t30*_t59 + _t59*_t62;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = -_hc1[5]*_t13 + _t12*_t68 + _t17*_t58 + _t30*_t63 + _t59*_t65 + _t66*_t67;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = -_hc1[5]*_t18 + _t22*_t72 + _t23*_t58 + _t27*_t59 + _t34*_t68 + _t64*_t69;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[5]*_t4 - _t12*_t73 + _t29*_t58 + _t35*_t59 + _t75*_t76;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[5]*_t11 - _hc0[5]*_t30 - _hc0[5]*_t62 - _hc1[5]*_t29 + _hc1[5]*_t35 + _t16*_t78 + _t31*_t58 + _t37*_t77 + _t37*_t79 + _t76*_t80;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc0[5]*_t17 - _hc0[5]*_t86 + _t2*_t59*_t85 + _t22*_t78 + _t26*_t76 - _t31*_t63 + _t33*_t58 + _t63*_t82 + _t63*_t83 - _t64*_t81 + _t87*_t88;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = -_hc0[5]*_t36 - _hc0[5]*_t91 + _t29*_t81 + _t39*_t58 + _t59*_t94 + _t84*_t89;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = -_hc1[5]*_t39 + _hc1[5]*_t94 + _t25*_t99 + _t31*_t81 + _t41*_t58 + _t63*_t95 + _t78*_t85 - _t81*_t82 - _t81*_t83 + _t92*_t96 - _t97*_t98;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc0[5]*_t43 - _t100*_t95 - _t102*_t93 + _t46*_t58 + _t48*_t99 + 0.3e1*_t78*_t93;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t104*xt;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = -_t105*xt - _t107*xt;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = -_t108*_t22 - _t5*_t66*xt;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _t109*xt - _t110*xt;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = (0.1e1 / 0.2e1)*_hc0[5]*_t14*_t15*_t5*xt - _t108*_t87 - _t111*_t90;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = -_t108*_t93 + _t112*_t97;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = -_t104;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = -_t105 - _t107;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _t109 - _t110;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t115*_t4 + _t116*_t60 + _t118*_t12 + _t120*_t75;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = -_hc1[9]*_t123 + _hc1[9]*_t4 + _t11*_t115 + _t117*_t30 + _t117*_t62 + _t119*_t77 + _t119*_t79 + _t12*_t125 + _t121*_t63 + _t122*_t16 + _t124*_t70 - _t60*_t63;
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = 0.4e1*_hc1[5]*_t77 + _hc1[9]*_t13 - 0.2e1*_hc1[9]*_t30 + _t115*_t17 + _t117*_t65 + _t117*_t86 + _t120*_t26 + _t122*_t22 + _t125*_t42 - _t126*_t127 + _t126*_t130 + _t128*_t63 + _t129*_t58 - _t129*_t59 - _t131*_t16 + _t132*_t21*_t70 + _t133*_t88;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = -_hc0[9]*_t123 + _hc0[9]*_t4 - _t101*_t124 + _t115*_t29 + _t117*_t136 + _t117*_t35 - _t119*_t135 + _t120*_t138 - _t121*_t81 + _t122*_t90 + _t134*_t78 + _t60*_t81;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = -_hc0[5]*_t128 + _hc0[9]*_t11 - _hc0[9]*_t30 - _hc0[9]*_t62 + _hc1[5]*_t140 - _hc1[9]*_t136 + _hc1[9]*_t29 - _hc1[9]*_t35 + _t115*_t31 + _t117*_t12*_t87 + _t117*_t82 + _t117*_t83 + _t122*_t87 + _t127*_t139 - _t130*_t139 + _t137*_t146 + _t138*_t148 - _t141*_t58 + _t141*_t59 + _t142*_t58 - _t142*_t59 + _t143*_t44 + _t144*_t21 - _t145*_t21 - _t147*_t80 + _t149*_t25 + _t63*_t89 - _t77*_t81;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = 0.2e1*_hc0[9]*_t29 - _hc0[9]*_t36 - _hc0[9]*_t91 + _t1*_t117*_t14*_t84 - _t101*_t132*_t137 + _t115*_t39 + _t117*_t94 + _t122*_t93 - _t127*_t150 + _t130*_t150 - _t140*_t81 - _t147*_t154 + _t149*_t48 - _t151*_t89 - _t152*_t58 + _t152*_t59 + 0.2e1*_t153*_t44;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t155*xt - _t156*xt;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = -_hc1[5]*_t157 + (0.1e1 / 0.2e1)*_hc1[9]*_t5*_t9*xt - _t108*_t133 - _t111*_t134 - _t117*_t16*_t53;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc0[5]*_t134*_t53 + _hc0[5]*_t157 + _hc0[9]*_t158 - _t117*_t53*_t90 - _t137*_t159;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = -_t155 - _t156;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t120*_t172 + _t121*_t163 + _t123*_t166 + _t161*_t4 + _t162*_t60 + _t164*_t165 + _t167*_t168 + _t169*_t67;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc1[12]*_t123 - _hc1[12]*_t4 + _hc1[5]*_t181 - _hc1[9]*_t182 + _t11*_t161 - _t121*_t173 + _t128*_t177 - _t131*_t134 + _t143*_t170 + _t146*_t171 + _t148*_t172 + _t16*_t176 + _t16*_t178 + _t162*_t61 - _t163*_t61 + _t166*_t30 + _t166*_t62 + _t167*_t77 + _t167*_t79 + _t173*_t60 + _t174*_t69 + _t175*_t58 - _t175*_t59 + _t180*_t21 + _t183*_t72 + _t184*_t80 + _t185*_t98 + _t186*_t25;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = -_hc0[12]*_t123 + _hc0[12]*_t4 - _hc0[5]*_t181 - _hc0[9]*_t134*_t67 - _hc0[9]*_t182 - _t100*_t174 - _t102*_t183 - _t121*_t187 - _t135*_t167 + _t136*_t166 + _t137*_t180 + _t138*_t184 + _t140*_t177 - _t145*_t171 - _t147*_t172 + _t153*_t170 + _t154*_t185 + _t161*_t29 - _t162*_t73 + _t163*_t73 + _t166*_t35 + _t167*_t89 + _t176*_t90 + _t178*_t90 + _t186*_t48 + _t187*_t60 - _t188*_t58 + _t188*_t59;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = -_t112*_t185 - _t124*_t167*xt - _t158*_t166 - _t159*_t171;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t106*_t167*_t191 + _t118*_t190 + (0.3e1 / 0.4e1)*_t119*_t130*_t166 + _t12*_t183*(-0.3e1*_t113 - 0.3e1*_t114) - _t123*_t189 + _t127*_t161*_t59 + _t127*_t166*_t58 + _t134*_t190*_t59 + 0.4e1*_t167*_t174 + (0.3e1 / 0.4e1)*_t167*_t181 + _t168*(0.2e1*_hc1[12]*ts1 - 0.2e1*_t160) + 0.8e1*_t169*_t58 + 0.4e1*_t171*_t179 + _t185*_t191*_t71 + _t186*_t24*(0.4e1*_hc1[5]*ts1 - 0.4e1*_t57) + _t189*_t4;
  out[69] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_cc(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[70];
  cc_one_minus_z(p, z, xt, ts0, ts1, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = (z * z);
  const double _t2 = _hc0[0]*_t1 + (0.1e1 - z)*(z + 0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc1[0]*_t1;
  const double _t4 = 0.2e1*z;
  const double _t5 = _hc0[0]*_t4 + _hc0[35]*_t1 - _t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[1]*_t1;
  const double _t7 = _hc0[1]*_t4 + _hc0[36]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc0[2]*_t4 + _hc0[37]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc0[39]*_t1 + _hc0[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[40]*_t1 + _hc0[6]*_t4;
  const double _t11 = _hc0[42]*_t1 + _hc0[9]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[15]*_t4 + _hc0[45]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc0[16]*_t4 + _hc0[46]*_t1;
  const double _t14 = _hc0[19]*_t4 + _hc0[48]*_t1;
  const double _t15 = _hc0[25]*_t4 + _hc0[51]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = 0.4e1*z;
  const double _t17 = 0.2e1*_hc0[0] + _hc0[35]*_t16 + _hc0[55]*_t1 - 0.2e1;
  const double _t18 = 0.2e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc1[2]*_t1;
  const double _t20 = 0.2e1*_hc0[1] + _hc0[36]*_t16 + _hc0[56]*_t1;
  const double _t21 = _hc0[39]*_t16 + 0.2e1*_hc0[5] + _hc0[58]*_t1;
  const double _t22 = 0.2e1*_hc0[15] + _hc0[45]*_t16 + _hc0[61]*_t1;
  const double _t23 = 0.6e1*z;
  const double _t24 = 0.6e1*_hc0[35] + _hc0[55]*_t23 + _hc0[65]*_t1;
  const double _t25 = 0.3e1*_hc1[2];
  const double _t26 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc1[3]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc1[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _hc1[6]*_t1;
  const double _t30 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc1[7]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _hc1[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _hc1[10]*_t1;
  const double _t34 = _hc1[12]*_t1;
#endif

  const double f = _hc1[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_t3;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc0[2]*_t3;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _hc0[3]*_t3;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = _hc0[4]*_t3;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[5]*_t3;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc0[6]*_t3;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc0[7]*_t3;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc0[8]*_t3;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc0[9]*_t3;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc0[10]*_t3;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _hc0[11]*_t3;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _hc0[12]*_t3;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc0[13]*_t3;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = _hc0[14]*_t3;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_t3;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[16]*_t3;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc0[17]*_t3;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc0[18]*_t3;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[19]*_t3;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc0[20]*_t3;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _hc0[21]*_t3;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _hc0[22]*_t3;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc0[23]*_t3;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc0[24]*_t3;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25]*_t3;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[26]*_t3;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc0[27]*_t3;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc0[28]*_t3;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc0[29]*_t3;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc0[30]*_t3;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[0]*_t5 + _hc1[1]*_t2;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[1]*_t6 + _hc1[0]*_t7;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc0[2]*_t6 + _hc1[0]*_t8;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc0[3]*_t6 + _hc1[0]*(_hc0[3]*_t4 + _hc0[38]*_t1);
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[5]*_t6 + _hc1[0]*_t9;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[6]*_t6 + _hc1[0]*_t10;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc0[7]*_t6 + _hc1[0]*(_hc0[41]*_t1 + _hc0[7]*_t4);
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc0[9]*_t6 + _hc1[0]*_t11;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc0[10]*_t6 + _hc1[0]*(_hc0[10]*_t4 + _hc0[43]*_t1);
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc0[12]*_t6 + _hc1[0]*(_hc0[12]*_t4 + _hc0[44]*_t1);
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[15]*_t6 + _hc1[0]*_t12;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[16]*_t6 + _hc1[0]*_t13;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc0[17]*_t6 + _hc1[0]*(_hc0[17]*_t4 + _hc0[47]*_t1);
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc0[19]*_t6 + _hc1[0]*_t14;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc0[20]*_t6 + _hc1[0]*(_hc0[20]*_t4 + _hc0[49]*_t1);
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc0[22]*_t6 + _hc1[0]*(_hc0[22]*_t4 + _hc0[50]*_t1);
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[25]*_t6 + _hc1[0]*_t15;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc0[26]*_t6 + _hc1[0]*(_hc0[26]*_t4 + _hc0[52]*_t1);
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc0[28]*_t6 + _hc1[0]*(_hc0[28]*_t4 + _hc0[53]*_t1);
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[0]*_t17 + _hc1[2]*_t2 + _t18*_t5;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_t19 + _hc1[0]*_t20 + _t18*_t7;
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc0[2]*_t19 + _hc1[0]*(0.2e1*_hc0[2] + _hc0[37]*_t16 + _hc0[57]*_t1) + _t18*_t8;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[5]*_t19 + _hc1[0]*_t21 + _t18*_t9;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc0[6]*_t19 + _hc1[0]*(_hc0[40]*_t16 + _hc0[59]*_t1 + 0.2e1*_hc0[6]) + _t10*_t18;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _hc0[9]*_t19 + _hc1[0]*(_hc0[42]*_t16 + _hc0[60]*_t1 + 0.2e1*_hc0[9]) + _t11*_t18;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[15]*_t19 + _hc1[0]*_t22 + _t12*_t18;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc0[16]*_t19 + _hc1[0]*(0.2e1*_hc0[16] + _hc0[46]*_t16 + _hc0[62]*_t1) + _t13*_t18;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc0[19]*_t19 + _hc1[0]*(0.2e1*_hc0[19] + _hc0[48]*_t16 + _hc0[63]*_t1) + _t14*_t18;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = _hc0[25]*_t19 + _hc1[0]*(0.2e1*_hc0[25] + _hc0[51]*_t16 + _hc0[64]*_t1) + _t15*_t18;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[0]*_t24 + _hc1[3]*_t2 + _t17*_t26 + _t25*_t5;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc0[1]*_t27 + _hc1[0]*(0.6e1*_hc0[36] + _hc0[56]*_t23 + _hc0[66]*_t1) + _t20*_t26 + _t25*_t7;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[5]*_t27 + _hc1[0]*(0.6e1*_hc0[39] + _hc0[58]*_t23 + _hc0[67]*_t1) + _t21*_t26 + _t25*_t9;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = _hc0[15]*_t27 + _hc1[0]*(0.6e1*_hc0[45] + _hc0[61]*_t23 + _hc0[68]*_t1) + _t12*_t25 + _t22*_t26;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc1[0]*(0.12e2*_hc0[55] + 0.8e1*_hc0[65]*z + _hc0[69]*_t1) + 0.4e1*_hc1[1]*_t24 + 0.6e1*_hc1[2]*_t17 + 0.4e1*_hc1[3]*_t5 + _hc1[4]*_t2;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t2;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_t28;
  out[71] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc0[2]*_t28;
  out[72] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc0[3]*_t28;
  out[73] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[5]*_t28;
  out[74] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc0[6]*_t28;
  out[75] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc0[7]*_t28;
  out[76] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc0[9]*_t28;
  out[77] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc0[10]*_t28;
  out[78] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc0[12]*_t28;
  out[79] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[15]*_t28;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc0[16]*_t28;
  out[81] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc0[17]*_t28;
  out[82] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc0[19]*_t28;
  out[83] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc0[20]*_t28;
  out[84] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc0[22]*_t28;
  out[85] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[25]*_t28;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc0[26]*_t28;
  out[87] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc0[28]*_t28;
  out[88] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[5]*_t5 + _hc1[6]*_t2;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_t29 + _hc1[5]*_t7;
  out[91] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc0[2]*_t29 + _hc1[5]*_t8;
  out[92] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc0[5]*_t29 + _hc1[5]*_t9;
  out[93] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc0[6]*_t29 + _hc1[5]*_t10;
  out[94] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc0[9]*_t29 + _hc1[5]*_t11;
  out[95] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[15]*_t29 + _hc1[5]*_t12;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc0[16]*_t29 + _hc1[5]*_t13;
  out[97] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc0[19]*_t29 + _hc1[5]*_t14;
  out[98] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt2 = _hc0[25]*_t29 + _hc1[5]*_t15;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[5]*_t17 + _hc1[7]*_t2 + _t30*_t5;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc0[1]*_t31 + _hc1[5]*_t20 + _t30*_t7;
  out[101] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc0[5]*_t31 + _hc1[5]*_t21 + _t30*_t9;
  out[102] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxt = _hc0[15]*_t31 + _hc1[5]*_t22 + _t12*_t30;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc1[5]*_t24 + 0.3e1*_hc1[6]*_t17 + 0.3e1*_hc1[7]*_t5 + _hc1[8]*_t2;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9]*_t2;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_t32;
  out[106] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _hc0[2]*_t32;
  out[107] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc0[5]*_t32;
  out[108] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc0[6]*_t32;
  out[109] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _hc0[9]*_t32;
  out[110] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[15]*_t32;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc0[16]*_t32;
  out[112] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc0[19]*_t32;
  out[113] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt2 = _hc0[25]*_t32;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[10]*_t2 + _hc1[9]*_t5;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc0[1]*_t33 + _hc1[9]*_t7;
  out[116] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc0[5]*_t33 + _hc1[9]*_t9;
  out[117] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxt = _hc0[15]*_t33 + _hc1[9]*_t12;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0.2e1*_hc1[10]*_t5 + _hc1[11]*_t2 + _hc1[9]*_t17;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[12]*_t2;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc0[1]*_t34;
  out[121] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc0[5]*_t34;
  out[122] = d4f_drs3_dts0;
  const double d4f_drs3_dxt = _hc0[15]*_t34;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc1[12]*_t5 + _hc1[13]*_t2;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[14]*_t2;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void ccalda_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = M_CBRT3*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.5e1 / 0.18e2)*POW_1_3(0.6e1)*_t3;
  const double _t6 = (0.5e1 / 0.18e2)*_t4;
#endif

  const double f = (0.10e2 / 0.9e1)*_t4*(-0.1e1 / 0.8e1*(xt * xt) + (0.1e1 / 0.4e1)*M_CBRT2*(_t1*ts0 + _t2*ts1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t2*_t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t1*_t5;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t6*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t6;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t5*(_hc0[5]*ts0 - _hc1[5]*ts1);
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc1[5]*_t5;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = 0;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[5]*_t5;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = 0;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = 0;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = 0;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = 0;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = 0;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = 0;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = 0;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = 0;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = 0;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = 0;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t5*(_hc0[9]*ts0 + _hc1[9]*ts1);
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc1[9]*_t5;
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = 0;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[9]*_t5;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = 0;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = 0;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = 0;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = 0;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t5*(_hc0[12]*ts0 - _hc1[12]*ts1);
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = -_hc1[12]*_t5;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[12]*_t5;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t5*(_hc0[14]*ts0 + _hc1[14]*ts1);
  out[69] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void ccalda_f_alpha(const xc_func_type *p, double a, double *out) {
  const mgga_c_ccalda_params *params = (const mgga_c_ccalda_params *)(p->params);

  const double _t1 = params->c + 0.1e1;
  const double _t2 = a*params->c;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t7 = ((params->c) * (params->c));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = ((params->c) * (params->c) * (params->c))/(_t3 * _t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = 0.24e2*_t1;
#endif

  const double f = _t1*_t4*a;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t1*_t4 - _t2*_t5;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t1*_t6*_t7*a - 0.2e1*_t5*params->c;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t1*_t6*_t7 - 0.6e1*_t1*_t8*a;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_t8*_t9 + _t9*a*((params->c) * (params->c) * (params->c) * (params->c))/pow(_t3, 0.5e1);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void ccalda_one_minus_f_alpha(const xc_func_type *p, double a, double *out) {
  const mgga_c_ccalda_params *params = (const mgga_c_ccalda_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = a*params->c + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = params->c/(_t2 * _t2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((params->c) * (params->c))/(_t2 * _t2 * _t2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = ((params->c) * (params->c) * (params->c))/(_t2 * _t2 * _t2 * _t2);
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t4 - _t3;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t1*_t5 + 0.2e1*_t4;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t1*_t6 - 0.6e1*_t5;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.24e2*_t1*((params->c) * (params->c) * (params->c) * (params->c))/pow(_t2, 0.5e1) + 0.24e2*_t6;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_ccalda(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[70];
  ccalda_alpha(p, z, xt, ts0, ts1, _hc0);
  double _hc1[5];
  ccalda_f_alpha(p, _hc0[0], _hc1);
  double _hc2[126];
  f_cc(p, rs, z, xt, ts0, ts1, _hc2);
  double _hc3[5];
  ccalda_one_minus_f_alpha(p, _hc0[0], _hc3);
  double _hc4[15];
  f_pw(p, rs, z, _hc4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc1[1]*_hc2[0];
  const double _t2 = _hc3[1]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[1]*_hc1[1];
  const double _t4 = 0.2e1*_t3;
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = _hc1[2]*_t5;
  const double _t7 = _hc3[2]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.3e1*_t3;
  const double _t9 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t10 = _hc1[3]*_t9;
  const double _t11 = _hc3[3]*_hc4[0];
  const double _t12 = 0.3e1*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = _hc1[4]*_hc2[0];
  const double _t15 = _hc3[4]*_hc4[0];
  const double _t16 = 0.4e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc0[5]*_hc1[1];
  const double _t18 = _hc0[1]*_hc0[5];
  const double _t19 = _hc1[2]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc1[2]*_t18;
  const double _t21 = 0.2e1*_hc2[1];
  const double _t22 = _hc0[5]*_t5;
  const double _t23 = _hc1[3]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t20;
  const double _t25 = _hc0[5]*_t9;
  const double _t26 = _hc1[3]*_hc2[1];
  const double _t27 = 0.3e1*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = 0.2e1*_t17;
  const double _t29 = ((_hc0[5]) * (_hc0[5]));
  const double _t30 = _hc1[2]*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_hc2[5];
  const double _t32 = _hc0[1]*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.2e1*_t26;
  const double _t34 = _hc1[3]*_hc2[5];
  const double _t35 = 0.2e1*_t34;
  const double _t36 = _t29*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.3e1*_t17;
  const double _t38 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t39 = _hc1[3]*_t38;
  const double _t40 = 0.3e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_t38;
  const double _t42 = 0.3e1*_t34;
  const double _t43 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t44 = 0.4e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc0[15]*_hc1[1];
  const double _t46 = _hc0[1]*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc1[2]*_t46;
  const double _t48 = _hc0[15]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.3e1*_t47;
  const double _t50 = _hc0[15]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _hc0[15]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc1[2]*_t51;
  const double _t53 = _hc0[15]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = 0.2e1*_hc2[6];
  const double _t55 = 0.2e1*_t20;
  const double _t56 = _hc1[3]*_hc2[15];
  const double _t57 = _hc0[15]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[15]*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[15]*_t32;
  const double _t60 = 0.3e1*_t52;
  const double _t61 = _hc0[15]*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = 0.2e1*_t45;
  const double _t63 = ((_hc0[15]) * (_hc0[15]));
  const double _t64 = _hc1[2]*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[25]*_hc1[1];
  const double _t66 = _hc0[1]*_hc0[25];
  const double _t67 = 0.2e1*_hc2[15];
  const double _t68 = _hc0[1]*_t63;
  const double _t69 = _hc1[2]*_hc2[1];
  const double _t70 = 0.2e1*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _hc0[25]*_t5;
  const double _t72 = 0.2e1*_t56;
  const double _t73 = _t5*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc0[25]*_hc0[5];
  const double _t75 = _hc0[5]*_t63;
  const double _t76 = _hc1[2]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.2e1*_t47;
  const double _t78 = 0.2e1*_hc2[16];
  const double _t79 = _hc0[25]*_t18;
  const double _t80 = _t18*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = 0.2e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _hc0[25]*_t29;
  const double _t83 = _t29*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = 0.3e1*_t45;
  const double _t85 = 0.3e1*_hc2[15];
  const double _t86 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t87 = _hc1[3]*_t86;
  const double _t88 = _hc0[15]*_hc0[25];
  const double _t89 = 0.3e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 0.3e1*_hc2[16];
  const double _t91 = _hc1[2]*_t85;
  const double _t92 = _hc0[1]*_t86;
  const double _t93 = _hc0[25]*_t23;
  const double _t94 = 0.3e1*_t46;
  const double _t95 = _hc0[25]*_t11;
  const double _t96 = 0.3e1*_t56;
  const double _t97 = 0.3e1*_hc2[19];
  const double _t98 = _hc0[5]*_t86;
  const double _t99 = 0.3e1*_t51;
  const double _t100 = 0.6e1*_hc2[25];
  const double _t101 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc1[2]*_hc2[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = 0.3e1*((_hc0[25]) * (_hc0[25]));
  const double _t104 = 0.6e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = _hc3[1]*_hc4[1];
  const double _t106 = _hc0[35]*_hc1[1];
  const double _t107 = _hc0[1]*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc0[36]*_hc1[1];
  const double _t109 = 0.2e1*_t108;
  const double _t110 = _hc3[2]*_hc4[1];
  const double _t111 = _hc0[1]*_hc0[36];
  const double _t112 = 0.2e1*_t19;
  const double _t113 = 0.2e1*_t7;
  const double _t114 = _hc0[35]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = 0.3e1*_t108;
  const double _t116 = _hc3[3]*_hc4[1];
  const double _t117 = _hc1[2]*_hc2[2];
  const double _t118 = 0.3e1*_t107;
  const double _t119 = _hc0[35]*_t9;
  const double _t120 = 0.3e1*_t23;
  const double _t121 = _hc0[36]*_t5;
  const double _t122 = 0.3e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _hc0[35]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _hc0[39]*_hc1[1];
  const double _t125 = _hc0[1]*_hc0[39];
  const double _t126 = _hc0[36]*_hc0[5];
  const double _t127 = _hc0[35]*_t18;
  const double _t128 = _hc1[2]*_t107;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _hc0[39]*_t5;
  const double _t130 = _hc1[3]*_hc2[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = 0.2e1*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = _t131*_t18;
  const double _t133 = 0.2e1*_t18;
  const double _t134 = _hc0[36]*_t23;
  const double _t135 = _t11*_t133;
  const double _t136 = _hc0[35]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = 0.2e1*_t124;
  const double _t138 = _hc0[39]*_hc0[5];
  const double _t139 = _hc0[35]*_t29;
  const double _t140 = _hc1[2]*_t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _hc0[36]*_t29;
  const double _t142 = _hc0[39]*_t23;
  const double _t143 = _hc0[35]*_t32;
  const double _t144 = 0.3e1*_t124;
  const double _t145 = 0.3e1*_t140;
  const double _t146 = _hc0[35]*_t38;
  const double _t147 = _hc0[39]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _hc0[15]*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _hc0[15]*_hc0[36];
  const double _t150 = _hc0[35]*_t46;
  const double _t151 = 0.2e1*_t102;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _t131*_t46;
  const double _t153 = 0.2e1*_t46;
  const double _t154 = _hc0[36]*_t11;
  const double _t155 = _hc0[35]*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = _hc0[15]*_hc0[39];
  const double _t157 = _hc0[35]*_t51;
  const double _t158 = _hc1[2]*_t148;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = _hc0[39]*_t46;
  const double _t160 = _hc0[36]*_t51;
  const double _t161 = _t148*_t18;
  const double _t162 = 0.2e1*_t52;
  const double _t163 = 0.2e1*_hc2[19];
  const double _t164 = _t131*_t51;
  const double _t165 = 0.2e1*_t51;
  const double _t166 = _hc0[39]*_t11;
  const double _t167 = _hc0[35]*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc0[25]*_hc0[35];
  const double _t169 = _hc0[35]*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _hc1[2]*_hc2[35];
  const double _t171 = _hc0[25]*_hc0[36];
  const double _t172 = _hc0[35]*_t66;
  const double _t173 = _hc0[36]*_t63;
  const double _t174 = _hc0[35]*_t68;
  const double _t175 = _hc0[25]*_hc0[39];
  const double _t176 = _hc0[35]*_t74;
  const double _t177 = _hc0[39]*_t63;
  const double _t178 = _hc0[35]*_t75;
  const double _t179 = 0.3e1*_hc2[45];
  const double _t180 = 0.3e1*_t158;
  const double _t181 = _hc0[35]*_t86;
  const double _t182 = 0.3e1*_t148;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = 0.2e1*_t106;
  const double _t184 = 0.2e1*_t105;
  const double _t185 = ((_hc0[35]) * (_hc0[35]));
  const double _t186 = _hc1[2]*_t185;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = _hc3[1]*_hc4[2];
  const double _t188 = _hc0[55]*_hc1[1];
  const double _t189 = _hc0[1]*_hc0[55];
  const double _t190 = 0.2e1*_hc2[35];
  const double _t191 = 0.2e1*_t110;
  const double _t192 = _hc0[36]*_t131;
  const double _t193 = _hc0[1]*_t185;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = 0.4e1*_hc2[36];
  const double _t195 = _hc0[56]*_hc1[1];
  const double _t196 = _hc3[2]*_hc4[2];
  const double _t197 = 0.4e1*_t111;
  const double _t198 = _hc0[1]*_hc0[56];
  const double _t199 = _hc0[35]*_hc1[2];
  const double _t200 = 0.2e1*((_hc0[36]) * (_hc0[36]));
  const double _t201 = _hc0[55]*_t5;
  const double _t202 = 0.4e1*_t107;
  const double _t203 = 0.2e1*_t114;
  const double _t204 = _t185*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _hc0[5]*_hc0[55];
  const double _t206 = _hc0[39]*_t131;
  const double _t207 = _hc0[5]*_t185;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _hc0[58]*_hc1[1];
  const double _t209 = _hc0[1]*_hc0[58];
  const double _t210 = _hc0[5]*_hc0[56];
  const double _t211 = 0.2e1*_t128;
  const double _t212 = 0.2e1*_t170;
  const double _t213 = 0.2e1*_hc2[36];
  const double _t214 = _hc0[36]*_hc0[39];
  const double _t215 = _hc0[55]*_t18;
  const double _t216 = 0.2e1*_t107;
  const double _t217 = 0.2e1*_t123;
  const double _t218 = _t18*_t185;
  const double _t219 = 0.4e1*_hc2[39];
  const double _t220 = 0.4e1*_t138;
  const double _t221 = _hc0[5]*_hc0[58];
  const double _t222 = 0.2e1*((_hc0[39]) * (_hc0[39]));
  const double _t223 = _hc0[55]*_t29;
  const double _t224 = 0.4e1*_t123;
  const double _t225 = 0.2e1*_t139;
  const double _t226 = _t185*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t227 = _hc0[15]*_hc0[55];
  const double _t228 = _hc0[15]*_t185;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc0[15]*_hc0[56];
  const double _t230 = _hc0[55]*_t46;
  const double _t231 = 0.2e1*_t148;
  const double _t232 = _t185*_t46;
  const double _t233 = _hc0[15]*_hc0[58];
  const double _t234 = 0.2e1*_t158;
  const double _t235 = 0.2e1*_t140;
  const double _t236 = _hc0[55]*_t51;
  const double _t237 = _t185*_t51;
  const double _t238 = _hc0[25]*_hc0[55];
  const double _t239 = _hc0[55]*_t63;
  const double _t240 = _hc0[25]*_t185;
  const double _t241 = 0.2e1*_t169;
  const double _t242 = _t185*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t243 = 0.3e1*_t106;
  const double _t244 = 0.3e1*_t187;
  const double _t245 = 0.3e1*_hc2[35];
  const double _t246 = 0.3e1*_t105;
  const double _t247 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]));
  const double _t248 = _hc1[3]*_t247;
  const double _t249 = 0.3e1*_hc0[35];
  const double _t250 = _hc0[55]*_t249;
  const double _t251 = 0.3e1*_t185;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t252 = _hc3[1]*_hc4[3];
  const double _t253 = _hc0[65]*_hc1[1];
  const double _t254 = 0.3e1*_hc2[36];
  const double _t255 = _hc0[1]*_hc0[65];
  const double _t256 = 0.3e1*_t189;
  const double _t257 = 0.6e1*_hc0[35];
  const double _t258 = _hc0[36]*_t257;
  const double _t259 = _hc0[56]*_t249;
  const double _t260 = 0.3e1*_hc0[55];
  const double _t261 = _hc0[36]*_t260;
  const double _t262 = _hc0[1]*_t247;
  const double _t263 = _t107*_t260;
  const double _t264 = 0.3e1*_t193;
  const double _t265 = _hc0[36]*_t251;
  const double _t266 = 0.3e1*_hc2[39];
  const double _t267 = _hc0[5]*_hc0[65];
  const double _t268 = _hc0[39]*_t257;
  const double _t269 = 0.3e1*_t196;
  const double _t270 = _hc0[58]*_t249;
  const double _t271 = _hc0[39]*_t260;
  const double _t272 = 0.3e1*_t205;
  const double _t273 = _hc0[5]*_t247;
  const double _t274 = _t123*_t260;
  const double _t275 = _hc0[39]*_t251;
  const double _t276 = 0.3e1*_t207;
  const double _t277 = _hc0[15]*_hc0[65];
  const double _t278 = 0.3e1*_t227;
  const double _t279 = _hc0[35]*_hc0[55];
  const double _t280 = _hc0[15]*_t247;
  const double _t281 = _t148*_t260;
  const double _t282 = 0.3e1*_t228;
  const double _t283 = 0.4e1*_hc0[35];
  const double _t284 = 0.6e1*_hc2[55];
  const double _t285 = 0.6e1*_hc0[55];
  const double _t286 = 0.4e1*_hc2[35];
  const double _t287 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]) * (_hc0[35]));
  const double _t288 = 0.12e2*_t279;
  const double _t289 = _hc0[65]*_t283;
  const double _t290 = 0.3e1*((_hc0[55]) * (_hc0[55]));
  const double _t291 = _t185*_t285;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t292 = _hc3[1]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t293 = _hc3[2]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _hc3[3]*_hc4[5];
  const double _t295 = _hc1[3]*_hc2[70];
  const double _t296 = _hc1[2]*_hc2[70];
  const double _t297 = 0.3e1*_hc2[80];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = _hc3[1]*_hc4[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t299 = _hc3[2]*_hc4[6];
  const double _t300 = 0.2e1*_t111;
  const double _t301 = 0.2e1*_t138;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t302 = 0.2e1*_t298;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t303 = _hc3[1]*_hc4[7];
  const double _t304 = 0.2e1*_t299;
  const double _t305 = 0.3e1*_hc2[90];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t306 = _hc3[1]*_hc4[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t307 = _hc3[2]*_hc4[9];
  const double _t308 = _hc3[1]*_hc4[10];
  const double _t309 = _hc3[1]*_hc4[12];
#endif

  const double f = _hc1[0]*_hc2[0] + _hc3[0]*_hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_t1 + _hc0[1]*_t2 + _hc1[0]*_hc2[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc1[0]*_hc2[2] + _hc2[0]*_t6 + _hc2[1]*_t4 + _t5*_t7;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _hc1[0]*_hc2[3] + _hc2[0]*_t10 + _hc2[1]*_t12 + _hc2[2]*_t8 + _t11*_t9;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = _hc1[0]*_hc2[4] + 0.6e1*_hc2[2]*_t6 + 0.4e1*_hc2[3]*_t3 + _t10*_t16 + _t13*_t14 + _t13*_t15;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[5]*_t1 + _hc0[5]*_t2 + _hc1[0]*_hc2[5];
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc1[0]*_hc2[6] + _hc2[1]*_t17 + _hc2[5]*_t3 + _t18*_t19 + _t18*_t7;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc1[0]*_hc2[7] + _hc2[2]*_t17 + _hc2[5]*_t6 + _hc2[6]*_t4 + _t11*_t22 + _t20*_t21 + _t22*_t23;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc1[0]*_hc2[8] + _hc2[2]*_t24 + _hc2[3]*_t17 + _hc2[5]*_t10 + _hc2[6]*_t12 + _hc2[7]*_t8 + _t14*_t25 + _t15*_t25 + _t22*_t27;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc1[0]*_hc2[9] + _hc2[0]*_t30 + _hc2[5]*_t28 + _t29*_t7;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc1[0]*_hc2[10] + _hc2[1]*_t30 + _hc2[6]*_t28 + _hc2[9]*_t3 + _t11*_t32 + _t20*_t31 + _t23*_t32;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _hc1[0]*_hc2[11] + _hc2[10]*_t4 + _hc2[2]*_t30 + 0.4e1*_hc2[6]*_t20 + _hc2[7]*_t28 + _hc2[9]*_t6 + _t14*_t36 + _t15*_t36 + _t22*_t35 + _t32*_t33;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _hc1[0]*_hc2[12] + _hc2[0]*_t39 + _hc2[5]*_t40 + _hc2[9]*_t37 + _t11*_t38;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc1[0]*_hc2[13] + _hc2[1]*_t39 + _hc2[10]*_t37 + _hc2[12]*_t3 + _hc2[6]*_t40 + _hc2[9]*_t24 + _t14*_t41 + _t15*_t41 + _t32*_t42;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = _hc1[0]*_hc2[14] + 0.4e1*_hc2[12]*_t17 + 0.6e1*_hc2[9]*_t30 + _t14*_t43 + _t15*_t43 + _t39*_t44;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_t1 + _hc0[15]*_t2 + _hc1[0]*_hc2[15];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc1[0]*_hc2[16] + _hc2[1]*_t45 + _hc2[15]*_t3 + _t19*_t46 + _t46*_t7;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[0]*_hc2[17] + _hc2[15]*_t6 + _hc2[16]*_t4 + _hc2[2]*_t45 + _t11*_t48 + _t21*_t47 + _t23*_t48;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc1[0]*_hc2[18] + _hc2[15]*_t10 + _hc2[16]*_t12 + _hc2[17]*_t8 + _hc2[2]*_t49 + _hc2[3]*_t45 + _t14*_t50 + _t15*_t50 + _t27*_t48;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc1[0]*_hc2[19] + _hc2[15]*_t17 + _hc2[5]*_t45 + _t19*_t51 + _t51*_t7;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc1[0]*_hc2[20] + _hc2[1]*_t52 + _hc2[15]*_t20 + _hc2[16]*_t17 + _hc2[19]*_t3 + _hc2[5]*_t47 + _hc2[6]*_t45 + _t11*_t53 + _t23*_t53;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _hc1[0]*_hc2[21] + _hc2[16]*_t55 + _hc2[17]*_t17 + _hc2[19]*_t6 + _hc2[2]*_t52 + _hc2[20]*_t4 + _hc2[7]*_t45 + _t14*_t57 + _t15*_t57 + _t22*_t56 + _t33*_t53 + _t34*_t48 + _t47*_t54;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _hc1[0]*_hc2[22] + _hc2[15]*_t30 + _hc2[19]*_t28 + _hc2[9]*_t45 + _t11*_t58 + _t23*_t58 + _t31*_t52;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc1[0]*_hc2[23] + _hc2[10]*_t45 + _hc2[16]*_t30 + _hc2[19]*_t55 + _hc2[20]*_t28 + _hc2[22]*_t3 + _hc2[9]*_t47 + _t14*_t59 + _t15*_t59 + _t26*_t58 + _t32*_t56 + _t35*_t53 + _t52*_t54;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc1[0]*_hc2[24] + _hc2[12]*_t45 + _hc2[15]*_t39 + _hc2[19]*_t40 + _hc2[22]*_t37 + _hc2[9]*_t60 + _t14*_t61 + _t15*_t61 + _t42*_t58;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25]*_t1 + _hc0[25]*_t2 + _hc1[0]*_hc2[25] + _hc2[0]*_t64 + _hc2[15]*_t62 + _t63*_t7;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc1[0]*_hc2[26] + _hc2[1]*_t64 + _hc2[1]*_t65 + _hc2[16]*_t62 + _hc2[25]*_t3 + _t11*_t68 + _t19*_t66 + _t23*_t68 + _t47*_t67 + _t66*_t7;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc1[0]*_hc2[27] + 0.4e1*_hc2[16]*_t47 + _hc2[17]*_t62 + _hc2[2]*_t64 + _hc2[2]*_t65 + _hc2[25]*_t6 + _hc2[26]*_t4 + _t11*_t71 + _t14*_t73 + _t15*_t73 + _t23*_t71 + _t33*_t68 + _t48*_t72 + _t66*_t70;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc1[0]*_hc2[28] + _hc2[19]*_t62 + _hc2[25]*_t17 + _hc2[5]*_t64 + _hc2[5]*_t65 + _t11*_t75 + _t19*_t74 + _t23*_t75 + _t52*_t67 + _t7*_t74;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc1[0]*_hc2[29] + _hc2[19]*_t77 + _hc2[20]*_t62 + _hc2[25]*_t20 + _hc2[26]*_t17 + _hc2[28]*_t3 + _hc2[6]*_t64 + _hc2[6]*_t65 + _t11*_t79 + _t14*_t80 + _t15*_t80 + _t23*_t79 + _t26*_t75 + _t34*_t68 + _t52*_t78 + _t53*_t72 + _t66*_t76 + _t69*_t74;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc1[0]*_hc2[30] + 0.4e1*_hc2[19]*_t52 + _hc2[22]*_t62 + _hc2[25]*_t30 + _hc2[28]*_t28 + _hc2[9]*_t64 + _hc2[9]*_t65 + _t11*_t82 + _t14*_t83 + _t15*_t83 + _t23*_t82 + _t35*_t75 + _t58*_t72 + _t74*_t81;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[0]*_hc2[31] + _hc2[0]*_t87 + _hc2[25]*_t84 + _t11*_t86 + _t19*_t89 + _t64*_t85 + _t65*_t85 + _t7*_t89;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc1[0]*_hc2[32] + _hc2[1]*_t87 + _hc2[25]*_t49 + _hc2[26]*_t84 + _hc2[31]*_t3 + _t14*_t92 + _t15*_t92 + _t64*_t90 + _t65*_t90 + _t66*_t91 + _t68*_t96 + _t69*_t89 + _t93*_t94 + _t94*_t95;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc1[0]*_hc2[33] + _hc2[25]*_t60 + _hc2[28]*_t84 + _hc2[31]*_t17 + _hc2[5]*_t87 + _t14*_t98 + _t15*_t98 + _t64*_t97 + _t65*_t97 + _t74*_t91 + _t75*_t96 + _t76*_t89 + _t93*_t99 + _t95*_t99;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = _hc1[0]*_hc2[34] + 0.4e1*_hc2[15]*_t87 + 0.4e1*_hc2[31]*_t45 + _t100*_t64 + _t100*_t65 + _t101*_t14 + _t101*_t15 + 0.12e2*_t102*_t88 + _t103*_t19 + _t103*_t7 + _t104*_t93 + _t104*_t95;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35]*_t1 + _hc0[35]*_t2 + _hc1[0]*_hc2[35] + _hc3[0]*_hc4[1];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[1]*_t105 + _hc0[36]*_t1 + _hc0[36]*_t2 + _hc1[0]*_hc2[36] + _hc2[1]*_t106 + _hc2[35]*_t3 + _t107*_t19 + _t107*_t7;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc1[0]*_hc2[37] + _hc2[1]*_t109 + _hc2[2]*_t106 + _hc2[35]*_t6 + _hc2[36]*_t4 + _t107*_t70 + _t11*_t114 + _t110*_t5 + _t111*_t112 + _t111*_t113 + _t114*_t23;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc1[0]*_hc2[38] + _hc2[2]*_t115 + _hc2[3]*_t106 + _hc2[35]*_t10 + _hc2[36]*_t12 + _hc2[37]*_t8 + 0.6e1*_t111*_t69 + _t114*_t27 + _t116*_t9 + _t117*_t118 + _t119*_t14 + _t119*_t15 + _t120*_t121 + _t121*_t122;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[39]*_t1 + _hc0[39]*_t2 + _hc0[5]*_t105 + _hc1[0]*_hc2[39] + _hc2[35]*_t17 + _hc2[5]*_t106 + _t123*_t19 + _t123*_t7;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc1[0]*_hc2[40] + _hc2[1]*_t124 + _hc2[35]*_t20 + _hc2[36]*_t17 + _hc2[39]*_t3 + _hc2[5]*_t108 + _hc2[6]*_t106 + _t107*_t76 + _t11*_t127 + _t110*_t18 + _t123*_t69 + _t125*_t19 + _t125*_t7 + _t126*_t19 + _t126*_t7 + _t127*_t23;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc0[36]*_t135 + _hc1[0]*_hc2[41] + _hc2[2]*_t124 + _hc2[36]*_t55 + _hc2[37]*_t17 + _hc2[39]*_t6 + _hc2[40]*_t4 + _hc2[6]*_t109 + _hc2[7]*_t106 + _t11*_t129 + _t111*_t81 + _t114*_t34 + _t116*_t22 + _t117*_t123 + _t125*_t70 + _t126*_t70 + _t128*_t54 + _t129*_t23 + _t130*_t22 + _t132*_t26 + _t133*_t134 + _t136*_t14 + _t136*_t15;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc1[0]*_hc2[42] + _hc2[35]*_t30 + _hc2[39]*_t28 + _hc2[5]*_t137 + _hc2[9]*_t106 + _t11*_t139 + _t110*_t29 + _t112*_t138 + _t113*_t138 + _t123*_t81 + _t139*_t23;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc0[39]*_t135 + _hc1[0]*_hc2[43] + _hc2[10]*_t106 + _hc2[36]*_t30 + _hc2[39]*_t55 + _hc2[40]*_t28 + _hc2[42]*_t3 + _hc2[6]*_t137 + _hc2[9]*_t108 + _hc2[9]*_t128 + _t11*_t141 + _t116*_t32 + _t125*_t81 + _t126*_t81 + _t130*_t32 + _t132*_t34 + _t133*_t142 + _t138*_t70 + _t139*_t26 + _t14*_t143 + _t140*_t54 + _t141*_t23 + _t143*_t15;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc1[0]*_hc2[44] + _hc2[12]*_t106 + _hc2[35]*_t39 + _hc2[39]*_t40 + _hc2[42]*_t37 + _hc2[9]*_t144 + _hc2[9]*_t145 + _t116*_t38 + _t120*_t147 + _t122*_t147 + 0.6e1*_t138*_t76 + _t139*_t42 + _t14*_t146 + _t146*_t15;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[15]*_t105 + _hc1[0]*_hc2[45] + _hc2[15]*_t106 + _hc2[35]*_t45 + _t148*_t19 + _t148*_t7;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc1[0]*_hc2[46] + _hc2[15]*_t108 + _hc2[15]*_t128 + _hc2[16]*_t106 + _hc2[35]*_t47 + _hc2[36]*_t45 + _hc2[45]*_t3 + _t11*_t150 + _t110*_t46 + _t148*_t69 + _t149*_t19 + _t149*_t7 + _t150*_t23;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc1[0]*_hc2[47] + _hc2[16]*_t109 + _hc2[17]*_t106 + _hc2[36]*_t77 + _hc2[37]*_t45 + _hc2[45]*_t6 + _hc2[46]*_t4 + _t111*_t151 + _t114*_t56 + _t116*_t48 + _t117*_t148 + _t128*_t78 + _t130*_t48 + _t134*_t153 + _t14*_t155 + _t149*_t70 + _t15*_t155 + _t152*_t26 + _t153*_t154;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc1[0]*_hc2[48] + _hc2[15]*_t124 + _hc2[19]*_t106 + _hc2[35]*_t52 + _hc2[39]*_t45 + _hc2[45]*_t17 + _t102*_t123 + _t11*_t157 + _t110*_t51 + _t148*_t76 + _t156*_t19 + _t156*_t7 + _t157*_t23;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc1[0]*_hc2[49] + _hc2[16]*_t124 + _hc2[16]*_t140 + _hc2[19]*_t108 + _hc2[19]*_t128 + _hc2[20]*_t106 + _hc2[36]*_t52 + _hc2[39]*_t47 + _hc2[40]*_t45 + _hc2[45]*_t20 + _hc2[46]*_t17 + _hc2[48]*_t3 + _hc2[6]*_t158 + _t102*_t125 + _t102*_t126 + _t11*_t159 + _t11*_t160 + _t116*_t53 + _t127*_t56 + _t130*_t53 + _t14*_t161 + _t149*_t76 + _t15*_t161 + _t150*_t34 + _t156*_t69 + _t157*_t26 + _t159*_t23 + _t160*_t23;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc1[0]*_hc2[50] + _hc2[19]*_t137 + _hc2[22]*_t106 + _hc2[39]*_t162 + _hc2[42]*_t45 + _hc2[45]*_t30 + _hc2[48]*_t28 + _hc2[9]*_t158 + _t116*_t58 + _t130*_t58 + _t138*_t151 + _t139*_t56 + _t14*_t167 + _t140*_t163 + _t142*_t165 + _t15*_t167 + _t156*_t81 + _t164*_t34 + _t165*_t166;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[25]*_t105 + _hc1[0]*_hc2[51] + _hc2[25]*_t106 + _hc2[35]*_t64 + _hc2[35]*_t65 + _hc2[45]*_t62 + _t11*_t169 + _t110*_t63 + _t148*_t151 + _t168*_t19 + _t168*_t7 + _t169*_t23;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc1[0]*_hc2[52] + _hc2[25]*_t108 + _hc2[25]*_t128 + _hc2[26]*_t106 + _hc2[36]*_t64 + _hc2[36]*_t65 + _hc2[45]*_t77 + _hc2[46]*_t62 + _hc2[51]*_t3 + _t11*_t172 + _t11*_t173 + _t110*_t66 + _t116*_t68 + _t130*_t68 + _t14*_t174 + _t149*_t151 + _t15*_t174 + _t152*_t56 + _t158*_t78 + _t168*_t69 + _t169*_t26 + _t170*_t66 + _t171*_t19 + _t171*_t7 + _t172*_t23 + _t173*_t23;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc1[0]*_hc2[53] + _hc2[25]*_t124 + _hc2[25]*_t140 + _hc2[28]*_t106 + _hc2[39]*_t64 + _hc2[39]*_t65 + _hc2[45]*_t162 + _hc2[48]*_t62 + _hc2[51]*_t17 + _t11*_t176 + _t11*_t177 + _t110*_t74 + _t116*_t75 + _t130*_t75 + _t14*_t178 + _t15*_t178 + _t151*_t156 + _t158*_t163 + _t164*_t56 + _t168*_t76 + _t169*_t34 + _t170*_t74 + _t175*_t19 + _t175*_t7 + _t176*_t23 + _t177*_t23;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = _hc1[0]*_hc2[54] + _hc2[25]*_t180 + _hc2[31]*_t106 + _hc2[35]*_t87 + _hc2[51]*_t84 + _t110*_t89 + _t116*_t86 + _t14*_t181 + _t15*_t181 + _t168*_t91 + _t169*_t96 + _t170*_t89 + _t179*_t64 + _t179*_t65 + _t182*_t93 + _t182*_t95;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[35]*_t184 + _hc0[55]*_t1 + _hc0[55]*_t2 + _hc1[0]*_hc2[55] + _hc2[0]*_t186 + _hc2[35]*_t183 + _hc3[0]*_hc4[2] + _t185*_t7;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_t187 + _hc0[36]*_t184 + _hc0[56]*_t1 + _hc0[56]*_t2 + _hc1[0]*_hc2[56] + _hc2[1]*_t186 + _hc2[1]*_t188 + _hc2[35]*_t109 + _hc2[36]*_t183 + _hc2[55]*_t3 + _t107*_t191 + _t11*_t193 + _t128*_t190 + _t189*_t19 + _t189*_t7 + _t19*_t192 + _t192*_t7 + _t193*_t23;
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc0[36]*_t16*_t199 + _hc1[0]*_hc2[57] + _hc2[2]*_t186 + _hc2[2]*_t188 + _hc2[37]*_t183 + _hc2[55]*_t6 + _hc2[56]*_t4 + _t108*_t194 + _t11*_t201 + _t110*_t197 + _t112*_t198 + _t113*_t198 + _t116*_t203 + _t128*_t194 + _t130*_t203 + _t134*_t202 + _t14*_t204 + _t15*_t204 + _t154*_t202 + _t170*_t197 + _t189*_t70 + _t19*_t200 + _t193*_t33 + _t195*_t21 + _t196*_t5 + _t200*_t7 + _t201*_t23;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[39]*_t184 + _hc0[5]*_t187 + _hc0[58]*_t1 + _hc0[58]*_t2 + _hc1[0]*_hc2[58] + _hc2[35]*_t137 + _hc2[39]*_t183 + _hc2[5]*_t186 + _hc2[5]*_t188 + _hc2[55]*_t17 + _t11*_t207 + _t123*_t191 + _t140*_t190 + _t19*_t205 + _t19*_t206 + _t205*_t7 + _t206*_t7 + _t207*_t23;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc1[0]*_hc2[59] + _hc2[1]*_t208 + _hc2[36]*_t137 + _hc2[39]*_t109 + _hc2[39]*_t211 + _hc2[40]*_t183 + _hc2[5]*_t195 + _hc2[55]*_t20 + _hc2[56]*_t17 + _hc2[58]*_t3 + _hc2[6]*_t186 + _hc2[6]*_t188 + _t11*_t215 + _t112*_t214 + _t113*_t214 + _t116*_t132 + _t125*_t191 + _t125*_t212 + _t126*_t191 + _t126*_t212 + _t130*_t132 + _t134*_t217 + _t14*_t218 + _t140*_t213 + _t142*_t216 + _t15*_t218 + _t154*_t217 + _t166*_t216 + _t18*_t196 + _t189*_t76 + _t19*_t209 + _t19*_t210 + _t192*_t76 + _t193*_t34 + _t205*_t69 + _t206*_t69 + _t207*_t26 + _t209*_t7 + _t210*_t7 + _t215*_t23;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _hc0[39]*_t199*_t44 + _hc1[0]*_hc2[60] + _hc2[42]*_t183 + _hc2[55]*_t30 + _hc2[58]*_t28 + _hc2[9]*_t186 + _hc2[9]*_t188 + _t11*_t223 + _t110*_t220 + _t112*_t221 + _t113*_t221 + _t116*_t225 + _t124*_t219 + _t130*_t225 + _t14*_t226 + _t140*_t219 + _t142*_t224 + _t15*_t226 + _t166*_t224 + _t170*_t220 + _t19*_t222 + _t196*_t29 + _t205*_t81 + _t207*_t35 + _t208*_t31 + _t222*_t7 + _t223*_t23;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[15]*_t187 + _hc1[0]*_hc2[61] + _hc2[15]*_t186 + _hc2[15]*_t188 + _hc2[45]*_t183 + _hc2[55]*_t45 + _t11*_t228 + _t148*_t191 + _t158*_t190 + _t19*_t227 + _t227*_t7 + _t228*_t23;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc1[0]*_hc2[62] + _hc2[15]*_t195 + _hc2[16]*_t186 + _hc2[16]*_t188 + _hc2[45]*_t109 + _hc2[45]*_t211 + _hc2[46]*_t183 + _hc2[55]*_t47 + _hc2[56]*_t45 + _hc2[61]*_t3 + _t102*_t189 + _t102*_t192 + _t11*_t230 + _t116*_t152 + _t130*_t152 + _t134*_t231 + _t14*_t232 + _t149*_t191 + _t149*_t212 + _t15*_t232 + _t154*_t231 + _t158*_t213 + _t19*_t229 + _t193*_t56 + _t196*_t46 + _t227*_t69 + _t228*_t26 + _t229*_t7 + _t23*_t230;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc1[0]*_hc2[63] + _hc2[15]*_t208 + _hc2[19]*_t186 + _hc2[19]*_t188 + _hc2[39]*_t234 + _hc2[45]*_t137 + _hc2[45]*_t235 + _hc2[48]*_t183 + _hc2[55]*_t52 + _hc2[58]*_t45 + _hc2[61]*_t17 + _t102*_t205 + _t102*_t206 + _t11*_t236 + _t116*_t164 + _t130*_t164 + _t14*_t237 + _t142*_t231 + _t15*_t237 + _t156*_t191 + _t156*_t212 + _t166*_t231 + _t19*_t233 + _t196*_t51 + _t207*_t56 + _t227*_t76 + _t228*_t34 + _t23*_t236 + _t233*_t7;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = _hc0[25]*_t187 + _hc1[0]*_hc2[64] + _hc2[25]*_t186 + _hc2[25]*_t188 + 0.4e1*_hc2[45]*_t158 + _hc2[51]*_t183 + _hc2[55]*_t64 + _hc2[55]*_t65 + _hc2[61]*_t62 + _t11*_t239 + _t11*_t240 + _t116*_t241 + _t130*_t241 + _t14*_t242 + _t15*_t242 + _t151*_t227 + _t168*_t191 + _t168*_t212 + _t19*_t238 + _t196*_t63 + _t228*_t72 + _t23*_t239 + _t23*_t240 + _t238*_t7;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[35]*_t244 + _hc0[55]*_t246 + _hc0[65]*_t1 + _hc0[65]*_t2 + _hc1[0]*_hc2[65] + _hc2[0]*_t248 + _hc2[55]*_t243 + _hc3[0]*_hc4[3] + _t11*_t247 + _t110*_t251 + _t186*_t245 + _t188*_t245 + _t19*_t250 + _t250*_t7;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc0[1]*_t252 + _hc0[36]*_t244 + _hc0[56]*_t246 + _hc0[66]*_t1 + _hc0[66]*_t2 + _hc1[0]*_hc2[66] + _hc2[1]*_t248 + _hc2[1]*_t253 + _hc2[55]*_t115 + 0.3e1*_hc2[55]*_t128 + _hc2[56]*_t243 + _hc2[65]*_t3 + _t11*_t263 + _t11*_t265 + _t110*_t256 + _t110*_t258 + _t116*_t264 + _t118*_t196 + _t130*_t264 + _t14*_t262 + _t15*_t262 + _t170*_t256 + _t170*_t258 + _t186*_t254 + _t188*_t254 + _t19*_t255 + _t19*_t259 + _t19*_t261 + _t195*_t245 + _t23*_t263 + _t23*_t265 + _t250*_t69 + _t255*_t7 + _t259*_t7 + _t261*_t7;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[39]*_t244 + _hc0[5]*_t252 + _hc0[58]*_t246 + _hc0[67]*_t1 + _hc0[67]*_t2 + _hc1[0]*_hc2[67] + _hc2[5]*_t248 + _hc2[5]*_t253 + _hc2[55]*_t144 + _hc2[55]*_t145 + _hc2[58]*_t243 + _hc2[65]*_t17 + _t11*_t274 + _t11*_t275 + _t110*_t268 + _t110*_t272 + _t116*_t276 + _t123*_t269 + _t130*_t276 + _t14*_t273 + _t15*_t273 + _t170*_t268 + _t170*_t272 + _t186*_t266 + _t188*_t266 + _t19*_t267 + _t19*_t270 + _t19*_t271 + _t208*_t245 + _t23*_t274 + _t23*_t275 + _t250*_t76 + _t267*_t7 + _t270*_t7 + _t271*_t7;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = _hc0[15]*_t252 + _hc1[0]*_hc2[68] + _hc2[15]*_t248 + _hc2[15]*_t253 + _hc2[55]*_t180 + _hc2[61]*_t243 + _hc2[65]*_t45 + _t11*_t281 + _t110*_t278 + _t116*_t282 + _t130*_t282 + _t14*_t280 + _t148*_t269 + _t15*_t280 + _t170*_t278 + _t179*_t186 + _t179*_t188 + _t19*_t277 + _t23*_t281 + _t277*_t7 + _t279*_t91;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = 0.4e1*_hc0[65]*_t105 + _hc0[69]*_t1 + _hc0[69]*_t2 + _hc1[0]*_hc2[69] + 0.4e1*_hc2[65]*_t106 + _hc3[0]*_hc4[4] + _t11*_t291 + _t110*_t288 + 0.4e1*_t116*_t247 + _t14*_t287 + _t15*_t287 + _t170*_t288 + 0.6e1*_t185*_t196 + _t186*_t284 + _t187*_t285 + _t188*_t284 + _t19*_t289 + _t19*_t290 + _t23*_t291 + _t248*_t286 + _t252*_t283 + _t253*_t286 + _t289*_t7 + _t290*_t7;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_hc2[70] + _hc3[0]*_hc4[5];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_t292 + _hc1[0]*_hc2[71] + _hc2[70]*_t3;
  out[71] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc1[0]*_hc2[72] + _hc2[70]*_t6 + _hc2[71]*_t4 + _t293*_t5;
  out[72] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc1[0]*_hc2[73] + _hc2[70]*_t10 + _hc2[71]*_t12 + _hc2[72]*_t8 + _t294*_t9;
  out[73] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[5]*_t292 + _hc1[0]*_hc2[74] + _hc2[70]*_t17;
  out[74] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc1[0]*_hc2[75] + _hc2[70]*_t20 + _hc2[71]*_t17 + _hc2[74]*_t3 + _t18*_t293;
  out[75] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc1[0]*_hc2[76] + _hc2[71]*_t55 + _hc2[72]*_t17 + _hc2[74]*_t6 + _hc2[75]*_t4 + _t22*_t294 + _t22*_t295;
  out[76] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc1[0]*_hc2[77] + _hc2[70]*_t30 + _hc2[74]*_t28 + _t29*_t293;
  out[77] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc1[0]*_hc2[78] + _hc2[71]*_t30 + _hc2[74]*_t55 + _hc2[75]*_t28 + _hc2[77]*_t3 + _t294*_t32 + _t295*_t32;
  out[78] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc1[0]*_hc2[79] + _hc2[70]*_t39 + _hc2[74]*_t40 + _hc2[77]*_t37 + _t294*_t38;
  out[79] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[15]*_t292 + _hc1[0]*_hc2[80] + _hc2[70]*_t45;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc1[0]*_hc2[81] + _hc2[70]*_t47 + _hc2[71]*_t45 + _hc2[80]*_t3 + _t293*_t46;
  out[81] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc1[0]*_hc2[82] + _hc2[71]*_t77 + _hc2[72]*_t45 + _hc2[80]*_t6 + _hc2[81]*_t4 + _t294*_t48 + _t295*_t48;
  out[82] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc1[0]*_hc2[83] + _hc2[70]*_t52 + _hc2[74]*_t45 + _hc2[80]*_t17 + _t293*_t51;
  out[83] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc1[0]*_hc2[84] + _hc2[71]*_t52 + _hc2[74]*_t47 + _hc2[75]*_t45 + _hc2[80]*_t20 + _hc2[81]*_t17 + _hc2[83]*_t3 + _t294*_t53 + _t295*_t53;
  out[84] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc1[0]*_hc2[85] + _hc2[74]*_t162 + _hc2[77]*_t45 + _hc2[80]*_t30 + _hc2[83]*_t28 + _t294*_t58 + _t295*_t58;
  out[85] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[25]*_t292 + _hc1[0]*_hc2[86] + _hc2[70]*_t64 + _hc2[70]*_t65 + _hc2[80]*_t62 + _t293*_t63;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc1[0]*_hc2[87] + _hc2[71]*_t64 + _hc2[71]*_t65 + _hc2[80]*_t77 + _hc2[81]*_t62 + _hc2[86]*_t3 + _t293*_t66 + _t294*_t68 + _t295*_t68 + _t296*_t66;
  out[87] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc1[0]*_hc2[88] + _hc2[74]*_t64 + _hc2[74]*_t65 + _hc2[80]*_t162 + _hc2[83]*_t62 + _hc2[86]*_t17 + _t293*_t74 + _t294*_t75 + _t295*_t75 + _t296*_t74;
  out[88] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt3 = _hc1[0]*_hc2[89] + _hc2[70]*_t87 + _hc2[86]*_t84 + _t293*_t89 + _t294*_t86 + _t296*_t89 + _t297*_t64 + _t297*_t65;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[35]*_t292 + _hc1[0]*_hc2[90] + _hc2[70]*_t106 + _hc3[0]*_hc4[6];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_t298 + _hc0[36]*_t292 + _hc1[0]*_hc2[91] + _hc2[70]*_t108 + _hc2[70]*_t128 + _hc2[71]*_t106 + _hc2[90]*_t3 + _t107*_t293;
  out[91] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc1[0]*_hc2[92] + _hc2[71]*_t109 + _hc2[71]*_t211 + _hc2[72]*_t106 + _hc2[90]*_t6 + _hc2[91]*_t4 + _t114*_t294 + _t114*_t295 + _t293*_t300 + _t296*_t300 + _t299*_t5;
  out[92] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc0[39]*_t292 + _hc0[5]*_t298 + _hc1[0]*_hc2[93] + _hc2[70]*_t124 + _hc2[70]*_t140 + _hc2[74]*_t106 + _hc2[90]*_t17 + _t123*_t293;
  out[93] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc1[0]*_hc2[94] + _hc2[71]*_t124 + _hc2[71]*_t140 + _hc2[74]*_t108 + _hc2[74]*_t128 + _hc2[75]*_t106 + _hc2[90]*_t20 + _hc2[91]*_t17 + _hc2[93]*_t3 + _t125*_t293 + _t125*_t296 + _t126*_t293 + _t126*_t296 + _t127*_t294 + _t127*_t295 + _t18*_t299;
  out[94] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc1[0]*_hc2[95] + _hc2[74]*_t137 + _hc2[74]*_t235 + _hc2[77]*_t106 + _hc2[90]*_t30 + _hc2[93]*_t28 + _t139*_t294 + _t139*_t295 + _t29*_t299 + _t293*_t301 + _t296*_t301;
  out[95] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[15]*_t298 + _hc1[0]*_hc2[96] + _hc2[70]*_t158 + _hc2[80]*_t106 + _hc2[90]*_t45 + _t148*_t293;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc1[0]*_hc2[97] + _hc2[71]*_t158 + _hc2[80]*_t108 + _hc2[80]*_t128 + _hc2[81]*_t106 + _hc2[90]*_t47 + _hc2[91]*_t45 + _hc2[96]*_t3 + _t149*_t293 + _t149*_t296 + _t150*_t294 + _t150*_t295 + _t299*_t46;
  out[97] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc1[0]*_hc2[98] + _hc2[74]*_t158 + _hc2[80]*_t124 + _hc2[80]*_t140 + _hc2[83]*_t106 + _hc2[90]*_t52 + _hc2[93]*_t45 + _hc2[96]*_t17 + _t156*_t293 + _t156*_t296 + _t157*_t294 + _t157*_t295 + _t299*_t51;
  out[98] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt2 = _hc0[25]*_t298 + _hc1[0]*_hc2[99] + _hc2[80]*_t234 + _hc2[86]*_t106 + _hc2[90]*_t64 + _hc2[90]*_t65 + _hc2[96]*_t62 + _t168*_t293 + _t168*_t296 + _t169*_t294 + _t169*_t295 + _t299*_t63;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[35]*_t302 + _hc0[55]*_t292 + _hc1[0]*_hc2[100] + _hc2[70]*_t186 + _hc2[70]*_t188 + _hc2[90]*_t183 + _hc3[0]*_hc4[7] + _t185*_t293;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc0[1]*_t303 + _hc0[36]*_t302 + _hc0[56]*_t292 + _hc1[0]*_hc2[101] + _hc2[100]*_t3 + _hc2[70]*_t195 + _hc2[71]*_t186 + _hc2[71]*_t188 + _hc2[90]*_t109 + _hc2[90]*_t211 + _hc2[91]*_t183 + _t107*_t304 + _t189*_t293 + _t189*_t296 + _t192*_t293 + _t192*_t296 + _t193*_t294 + _t193*_t295;
  out[101] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc0[39]*_t302 + _hc0[5]*_t303 + _hc0[58]*_t292 + _hc1[0]*_hc2[102] + _hc2[100]*_t17 + _hc2[70]*_t208 + _hc2[74]*_t186 + _hc2[74]*_t188 + _hc2[90]*_t137 + _hc2[90]*_t235 + _hc2[93]*_t183 + _t123*_t304 + _t205*_t293 + _t205*_t296 + _t206*_t293 + _t206*_t296 + _t207*_t294 + _t207*_t295;
  out[102] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxt = _hc0[15]*_t303 + _hc1[0]*_hc2[103] + _hc2[100]*_t45 + _hc2[80]*_t186 + _hc2[80]*_t188 + _hc2[90]*_t234 + _hc2[96]*_t183 + _t148*_t304 + _t227*_t293 + _t227*_t296 + _t228*_t294 + _t228*_t295;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[65]*_t292 + _hc1[0]*_hc2[104] + _hc2[100]*_t243 + _hc2[70]*_t248 + _hc2[70]*_t253 + _hc3[0]*_hc4[8] + _t186*_t305 + _t188*_t305 + _t247*_t294 + _t249*_t303 + _t250*_t293 + _t250*_t296 + _t251*_t299 + _t260*_t298;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_hc2[105] + _hc3[0]*_hc4[9];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_t306 + _hc1[0]*_hc2[106] + _hc2[105]*_t3;
  out[106] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _hc1[0]*_hc2[107] + _hc2[105]*_t6 + _hc2[106]*_t4 + _t307*_t5;
  out[107] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc0[5]*_t306 + _hc1[0]*_hc2[108] + _hc2[105]*_t17;
  out[108] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc1[0]*_hc2[109] + _hc2[105]*_t20 + _hc2[106]*_t17 + _hc2[108]*_t3 + _t18*_t307;
  out[109] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _hc1[0]*_hc2[110] + _hc2[105]*_t30 + _hc2[108]*_t28 + _t29*_t307;
  out[110] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[15]*_t306 + _hc1[0]*_hc2[111] + _hc2[105]*_t45;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc1[0]*_hc2[112] + _hc2[105]*_t47 + _hc2[106]*_t45 + _hc2[111]*_t3 + _t307*_t46;
  out[112] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc1[0]*_hc2[113] + _hc2[105]*_t52 + _hc2[108]*_t45 + _hc2[111]*_t17 + _t307*_t51;
  out[113] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt2 = _hc0[25]*_t306 + _hc1[0]*_hc2[114] + _hc2[105]*_t64 + _hc2[105]*_t65 + _hc2[111]*_t62 + _t307*_t63;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[35]*_t306 + _hc1[0]*_hc2[115] + _hc2[105]*_t106 + _hc3[0]*_hc4[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc0[1]*_t308 + _hc0[36]*_t306 + _hc1[0]*_hc2[116] + _hc2[105]*_t108 + _hc2[105]*_t128 + _hc2[106]*_t106 + _hc2[115]*_t3 + _t107*_t307;
  out[116] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc0[39]*_t306 + _hc0[5]*_t308 + _hc1[0]*_hc2[117] + _hc2[105]*_t124 + _hc2[105]*_t140 + _hc2[108]*_t106 + _hc2[115]*_t17 + _t123*_t307;
  out[117] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxt = _hc0[15]*_t308 + _hc1[0]*_hc2[118] + _hc2[105]*_t158 + _hc2[111]*_t106 + _hc2[115]*_t45 + _t148*_t307;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[55]*_t306 + _hc1[0]*_hc2[119] + _hc2[105]*_t186 + _hc2[105]*_t188 + _hc2[115]*_t183 + _hc3[0]*_hc4[11] + _t131*_t308 + _t185*_t307;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_hc2[120] + _hc3[0]*_hc4[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc0[1]*_t309 + _hc1[0]*_hc2[121] + _hc2[120]*_t3;
  out[121] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc0[5]*_t309 + _hc1[0]*_hc2[122] + _hc2[120]*_t17;
  out[122] = d4f_drs3_dts0;
  const double d4f_drs3_dxt = _hc0[15]*_t309 + _hc1[0]*_hc2[123] + _hc2[120]*_t45;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[35]*_t309 + _hc1[0]*_hc2[124] + _hc2[120]*_t106 + _hc3[0]*_hc4[13];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[0]*_hc2[125] + _hc3[0]*_hc4[14];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

/* ---- top-level dispatch ---- */

#define _MGGA_C_CCALDA_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_ccalda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_ccalda_params *params = (const mgga_c_ccalda_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t4 = M_CBRT3;
  const double _t5 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.10e2 / 0.9e1)*_t6;
  const double _t8 = _t7*(-0.1e1 / 0.8e1*_t1*gaa + _t2*_t3*ta);
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = _t9/M_CBRTPI;
  double _hc0[5];
  ccalda_f_alpha(p, _t8, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t10/POW_1_3(na), _hc1);
  double _hc2[5];
  ccalda_one_minus_f_alpha(p, _t8, _hc2);
  const double _t11 = _hc0[0]*_hc1[0] + _hc1[0]*_hc2[0];
  const double zk = _t11;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t16 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t3*ta;
  const double _t18 = -0.5e1 / 0.3e1*_t1*_t17 + (0.1e1 / 0.3e1)*_t16*gaa;
  const double _t21 = (0.5e1 / 0.36e2)*_t1;
  const double _t25 = _t2*_t3;
  const double _t26 = _t25*_t7;
  const double _t13 = _hc1[1]*_t10;
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t19 = _hc0[1]*_hc1[0];
  const double _t20 = _t19*_t6;
  const double _t22 = _hc1[0]*_hc2[1];
  const double _t23 = _t22*_t6;
  const double _t24 = _t20*_t21 + _t21*_t23;
  const double _t27 = _t19*_t26 + _t22*_t26;
  const double dF_dna = _t11 + na*(-_hc0[0]*_t15 + (0.10e2 / 0.9e1)*_hc0[1]*_hc1[0]*_t18*_t4*_t5 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t18*_t4*_t5 - _hc2[0]*_t15);
  const double dF_dgaa = -_t24*na;
  const double dF_dta = _t27*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t29 = (0.20e2 / 0.9e1)*_t18;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t36 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t39 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = _t39*gaa;
  const double _t41 = (0.40e2 / 0.9e1)*_t16*_t3*ta - 0.11e2 / 0.9e1*_t40;
  const double _t42 = _t41*_t7;
  const double _t43 = (_t18 * _t18);
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t46 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t50 = POW_1_3(0.18e2)/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t54 = (0.10e2 / 0.27e2)*_t18;
  const double _t58 = (0.1e1 / (na * na * na * na));
  const double _t61 = (0.10e2 / 0.27e2)*_t16;
  const double _t64 = _t1*_t18;
  const double _t67 = _t3/(na * na * na);
  const double _t68 = (0.5e1 / 0.27e2)*_t67;
  const double _t70 = (0.50e2 / 0.27e2)*_t1;
  const double _t72 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t73 = (0.25e2 / 0.1296e4)*_t72;
  const double _t75 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t76 = _t3*_t75;
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t80 = (_t3 * _t3);
  const double _t81 = _t79*_t80;
  const double _t28 = (0.1e1 / 0.3e1)*_t14;
  const double _t30 = (0.2e1 / 0.9e1)*_hc0[0];
  const double _t32 = _t13*_t31;
  const double _t33 = (0.2e1 / 0.9e1)*_hc2[0];
  const double _t34 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t35 = _hc1[2]*_t1;
  const double _t37 = _t35*_t36;
  const double _t38 = _hc2[0]*_t37;
  const double _t44 = _hc0[2]*_t43;
  const double _t47 = _hc1[0]*_t45*_t46;
  const double _t48 = (0.100e3 / 0.81e2)*_t47;
  const double _t49 = _hc2[2]*_t43;
  const double _t51 = _hc0[1]*_t50;
  const double _t52 = _hc1[1]*_t51;
  const double _t53 = _t12*_t52;
  const double _t55 = _hc2[1]*_t50;
  const double _t56 = _hc1[1]*_t55;
  const double _t57 = _t12*_t56;
  const double _t59 = _hc1[1]*_t58;
  const double _t60 = (0.5e1 / 0.216e3)*_t59;
  const double _t62 = _hc0[2]*_t47;
  const double _t63 = (0.25e2 / 0.162e3)*_t62;
  const double _t65 = _hc2[2]*_t47;
  const double _t66 = (0.25e2 / 0.162e3)*_t65;
  const double _t69 = _t20*_t3;
  const double _t71 = _t23*_t3;
  const double _t74 = _t62*_t73 + _t65*_t73;
  const double _t77 = _t63*_t76 + _t66*_t76;
  const double _t78 = _hc0[2]*_t48;
  const double _t82 = _hc2[2]*_t48;
  const double _t83 = _t78*_t81 + _t81*_t82;
  const double d2F_dna2 = -_hc0[0]*_t28 - _hc2[0]*_t28 + _t20*_t29 + _t23*_t29 + na*(_t19*_t42 + _t22*_t42 + _t30*_t32 + _t32*_t33 + _t34*_t37 + (0.1e1 / 0.36e2)*_t38 + _t44*_t48 + _t48*_t49 - _t53*_t54 - _t54*_t57);
  const double d2F_dna_dgaa = -_t24 + na*(_t20*_t61 + _t23*_t61 + _t51*_t60 + _t55*_t60 - _t63*_t64 - _t64*_t66);
  const double d2F_dna_dta = _t27 + na*((0.100e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t18*_t2*_t3*_t45*_t46 + (0.100e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t18*_t2*_t3*_t45*_t46 - _t52*_t68 - _t56*_t68 - _t69*_t70 - _t70*_t71);
  const double d2F_dgaa2 = _t74*na;
  const double d2F_dgaa_dta = -_t77*na;
  const double d2F_dta2 = _t83*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t85 = (0.10e2 / 0.3e1)*_t41;
  const double _t87 = (0.10e2 / 0.9e1)*_t18;
  const double _t92 = (0.14e2 / 0.27e2)*_t79;
  const double _t98 = (_t18 * _t18 * _t18);
  const double _t100 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t104 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = _t104*gaa;
  const double _t106 = _t17*_t39;
  const double _t107 = (0.154e3 / 0.27e2)*_t105 - 0.440e3 / 0.27e2*_t106;
  const double _t108 = _t107*_t7;
  const double _t110 = (0.20e2 / 0.27e2)*_t31;
  const double _t111 = (0.5e1 / 0.9e1)*_t41;
  const double _t113 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t114 = _t113/(M_PI * M_PI);
  const double _t117 = (0.5e1 / 0.18e2)*_t18;
  const double _t119 = M_CBRT2;
  const double _t120 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t121 = _t119*_t120;
  const double _t124 = (0.50e2 / 0.27e2)*_t12;
  const double _t126 = (0.80e2 / 0.9e1)*_t16*_t3*ta - 0.22e2 / 0.9e1*_t40;
  const double _t130 = (0.20e2 / 0.27e2)*_t16;
  const double _t131 = (0.25e2 / 0.81e2)*_t64;
  const double _t132 = pow(na, -0.5e1);
  const double _t133 = (0.25e2 / 0.162e3)*_t132;
  const double _t136 = (0.5e1 / 0.432e3)*_t72;
  const double _t138 = (0.110e3 / 0.81e2)*_t39;
  const double _t141 = _t1*_t43;
  const double _t144 = _t1*_t41;
  const double _t145 = (0.10e2 / 0.27e2)*_t67;
  const double _t146 = (0.100e3 / 0.27e2)*_t1;
  const double _t149 = (0.5e1 / 0.54e2)*_t76;
  const double _t150 = (0.400e3 / 0.81e2)*_t16;
  const double _t158 = (0.100e3 / 0.81e2)*_t67;
  const double _t163 = _t25*_t41;
  const double _t166 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t169 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t170 = (0.25e2 / 0.243e3)*_t169;
  const double _t171 = _t104*_t3;
  const double _t172 = (0.25e2 / 0.324e3)*_t171;
  const double _t173 = _t3*_t72;
  const double _t174 = (0.325e3 / 0.486e3)*_t173;
  const double _t175 = _t18*_t76;
  const double _t177 = (0.50e2 / 0.81e2)*_t39;
  const double _t179 = _t75*_t80;
  const double _t181 = pow(na, -0.8e1);
  const double _t182 = (0.125e3 / 0.15552e5)*_t181;
  const double _t185 = pow(na, -0.7e1);
  const double _t186 = _t185*_t3;
  const double _t189 = pow(na, -0.6e1);
  const double _t190 = _t189*_t80;
  const double _t192 = (_t3 * _t3 * _t3);
  const double _t193 = _t132*_t192;
  const double _t84 = (0.2e1 / 0.3e1)*_t32;
  const double _t86 = (0.100e3 / 0.27e2)*_t47;
  const double _t88 = _hc1[3]/M_PI;
  const double _t89 = _t58*_t88;
  const double _t90 = _hc2[0]*_t89;
  const double _t91 = _hc0[0]*_t13;
  const double _t93 = _hc2[0]*_t13;
  const double _t94 = (0.1e1 / 0.9e1)*_hc0[0];
  const double _t95 = _hc1[2]*_t36;
  const double _t96 = _t16*_t95;
  const double _t97 = _hc2[0]*_t96;
  const double _t99 = _hc0[3]*_t98;
  const double _t101 = _hc1[0]*_t100;
  const double _t102 = (0.1000e4 / 0.243e3)*_t101;
  const double _t103 = _hc2[3]*_t98;
  const double _t109 = _t18*_t52;
  const double _t112 = _t18*_t56;
  const double _t115 = _t114*_t35;
  const double _t116 = _hc0[1]*_t115;
  const double _t118 = _hc2[1]*_t115;
  const double _t122 = _hc1[1]*_t121;
  const double _t123 = _t122*_t44;
  const double _t125 = _t122*_t49;
  const double _t127 = _t18*_t78;
  const double _t128 = _t18*_t82;
  const double _t129 = (0.5e1 / 0.108e3)*_t59;
  const double _t134 = _hc1[2]*_t114;
  const double _t135 = _hc0[1]*_t134;
  const double _t137 = _hc2[1]*_t134;
  const double _t139 = _hc0[3]*_t101;
  const double _t140 = (0.125e3 / 0.243e3)*_t139;
  const double _t142 = _hc2[3]*_t101;
  const double _t143 = (0.125e3 / 0.243e3)*_t142;
  const double _t147 = _t3*_t59;
  const double _t148 = (0.70e2 / 0.81e2)*_t147;
  const double _t151 = _hc0[3]*_t102;
  const double _t152 = _t151*_t43;
  const double _t153 = _hc2[3]*_t102;
  const double _t154 = _t153*_t43;
  const double _t155 = _hc0[2]*_t121;
  const double _t156 = _hc1[1]*_t155;
  const double _t157 = _t156*_t18;
  const double _t159 = _hc2[2]*_t121;
  const double _t160 = _hc1[1]*_t159;
  const double _t161 = _t160*_t18;
  const double _t162 = (0.1000e4 / 0.243e3)*_t62;
  const double _t164 = _t3*_t65;
  const double _t165 = _t164*_t64;
  const double _t167 = _hc1[1]*_t166;
  const double _t168 = (0.25e2 / 0.2592e4)*_t167;
  const double _t176 = _t156*_t80;
  const double _t178 = _t160*_t80;
  const double _t180 = _t179*_t65;
  const double _t183 = _t139*_t182 + _t142*_t182;
  const double _t184 = (0.125e3 / 0.1944e4)*_t139;
  const double _t187 = (0.125e3 / 0.1944e4)*_t142;
  const double _t188 = _t184*_t186 + _t186*_t187;
  const double _t191 = _t140*_t190 + _t143*_t190;
  const double _t194 = _t151*_t193 + _t153*_t193;
  const double d3F_dna3 = (0.1e1 / 0.12e2)*_hc0[0]*_t37 + _hc0[0]*_t84 + _hc2[0]*_t84 + _t20*_t85 + _t23*_t85 + (0.1e1 / 0.12e2)*_t38 + _t44*_t86 + _t49*_t86 - _t53*_t87 - _t57*_t87 + na*(_t102*_t103 + _t102*_t99 + _t108*_t19 + _t108*_t22 + _t109*_t110 + _t110*_t112 - _t111*_t53 - _t111*_t57 + _t116*_t117 + _t117*_t118 - _t123*_t124 - _t124*_t125 + _t126*_t127 + _t126*_t128 + _t127*_t41 + _t128*_t41 - _t34*_t89 - 0.1e1 / 0.36e2*_t90 - _t91*_t92 - _t92*_t93 - _t94*_t96 - 0.1e1 / 0.9e1*_t97);
  const double d3F_dna2_dgaa = _t129*_t51 + _t129*_t55 + _t130*_t20 + _t130*_t23 - _t131*_t62 - _t131*_t65 + na*((0.200e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t16*_t18*_t45*_t46 + (0.25e2 / 0.162e3)*_hc0[2]*_hc1[1]*_t119*_t120*_t18*_t58 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t16*_t18*_t45*_t46 + (0.25e2 / 0.162e3)*_hc1[1]*_hc2[2]*_t119*_t120*_t18*_t58 - _t133*_t52 - _t133*_t56 - _t135*_t136 - _t136*_t137 - _t138*_t20 - _t138*_t23 - _t140*_t141 - _t141*_t143 - _t144*_t63 - _t144*_t66);
  const double d3F_dna2_dta = (0.200e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t18*_t2*_t3*_t45*_t46 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t18*_t2*_t3*_t45*_t46 - _t145*_t52 - _t145*_t56 - _t146*_t69 - _t146*_t71 + na*(_t135*_t149 + _t137*_t149 + _t148*_t51 + _t148*_t55 + _t150*_t69 + _t150*_t71 + _t152*_t25 + _t154*_t25 - _t157*_t158 - _t158*_t161 - _t162*_t3*_t64 + _t163*_t78 + _t163*_t82 - 0.1000e4 / 0.243e3*_t165);
  const double d3F_dna_dgaa2 = _t74 + na*((0.125e3 / 0.1944e4)*_hc0[3]*_hc1[0]*_t100*_t18*_t72 + (0.125e3 / 0.1944e4)*_hc1[0]*_hc2[3]*_t100*_t18*_t72 - _t155*_t168 - _t159*_t168 - _t170*_t62 - _t170*_t65);
  const double d3F_dna_dgaa_dta = -_t77 + na*(-_t140*_t175 - _t143*_t175 + _t156*_t172 + _t160*_t172 + _t174*_t62 + _t174*_t65);
  const double d3F_dna_dta2 = _t83 + na*((0.1000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t100*_t18*_t79*_t80 + (0.1000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t100*_t18*_t79*_t80 - _t162*_t179 - _t176*_t177 - _t177*_t178 - 0.1000e4 / 0.243e3*_t180);
  const double d3F_dgaa3 = -_t183*na;
  const double d3F_dgaa2_dta = _t188*na;
  const double d3F_dgaa_dta2 = -_t191*na;
  const double d3F_dta3 = _t194*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double _t195 = (0.56e2 / 0.27e2)*_t79;
  const double _t197 = (0.40e2 / 0.9e1)*_t107;
  const double _t198 = (0.80e2 / 0.27e2)*_t31;
  const double _t199 = (0.20e2 / 0.9e1)*_t41;
  const double _t200 = (0.200e3 / 0.27e2)*_t12;
  const double _t207 = (0.140e3 / 0.81e2)*_t75;
  const double _t209 = _t7*((0.6160e4 / 0.81e2)*_t104*_t3*ta - 0.2618e4 / 0.81e2*_t166*gaa);
  const double _t210 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t213 = (0.10000e5 / 0.2187e4)*(_t18 * _t18 * _t18 * _t18);
  const double _t216 = (0.560e3 / 0.243e3)*_t79;
  const double _t217 = (0.40e2 / 0.27e2)*_t31*_t41;
  const double _t218 = (0.20e2 / 0.27e2)*_t107;
  const double _t219 = (0.40e2 / 0.27e2)*_t16*_t18;
  const double _t222 = (0.10e2 / 0.81e2)*_t18*_t58;
  const double _t224 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t227 = (0.400e3 / 0.81e2)*_t31;
  const double _t228 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t229 = _t228*_t9;
  const double _t232 = _t113*_t4;
  const double _t234 = (0.40e2 / 0.3e1)*_t16*_t3*ta - 0.11e2 / 0.3e1*_t40;
  const double _t235 = (0.200e3 / 0.81e2)*_t107;
  const double _t236 = (0.308e3 / 0.27e2)*_t105 - 0.880e3 / 0.27e2*_t106;
  const double _t237 = _t126*_t41;
  const double _t238 = (0.200e3 / 0.81e2)*_t12;
  const double _t241 = (0.25e2 / 0.54e2)*_t132;
  const double _t242 = (0.5e1 / 0.144e3)*_t72;
  const double _t243 = (0.110e3 / 0.27e2)*_t39;
  const double _t244 = (0.125e3 / 0.81e2)*_t141;
  const double _t245 = (0.25e2 / 0.54e2)*_t144;
  const double _t246 = (0.485e3 / 0.486e3)*_t189;
  const double _t247 = (0.5e1 / 0.36e2)*_t169;
  const double _t248 = (0.5e1 / 0.1296e4)*_t166;
  const double _t249 = (0.1540e4 / 0.243e3)*_t104;
  const double _t250 = (0.125e3 / 0.81e2)*_t132;
  const double _t251 = (0.25e2 / 0.108e3)*_t41;
  const double _t252 = (0.1100e4 / 0.243e3)*_t39;
  const double _t253 = (0.100e3 / 0.243e3)*_t16;
  const double _t255 = _t253*_t41;
  const double _t256 = _t1*_t107;
  const double _t259 = _t1*_t98;
  const double _t266 = (0.25e2 / 0.648e3)*_t18*_t72;
  const double _t271 = (0.5e1 / 0.18e2)*_t76;
  const double _t272 = (0.400e3 / 0.27e2)*_t16;
  const double _t274 = (0.1000e4 / 0.81e2)*_t2*_t43;
  const double _t276 = (0.100e3 / 0.27e2)*_t67;
  const double _t278 = (0.100e3 / 0.27e2)*_t163;
  const double _t279 = (0.1040e4 / 0.243e3)*_t132*_t3;
  const double _t280 = (0.5e1 / 0.6e1)*_t173;
  const double _t281 = (0.5e1 / 0.162e3)*_t171;
  const double _t282 = (0.4400e4 / 0.243e3)*_t39;
  const double _t283 = (0.5000e4 / 0.243e3)*_t141;
  const double _t284 = (0.50e2 / 0.27e2)*_t41*_t67;
  const double _t285 = (0.500e3 / 0.243e3)*_t1*_t3;
  const double _t286 = (0.500e3 / 0.243e3)*_t144;
  const double _t288 = (0.500e3 / 0.243e3)*_t43*_t67;
  const double _t291 = (0.50e2 / 0.243e3)*_t169;
  const double _t292 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t293 = (0.25e2 / 0.216e3)*_t292;
  const double _t294 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t295 = (0.475e3 / 0.729e3)*_t294;
  const double _t296 = (0.25e2 / 0.15552e5)*_t181;
  const double _t298 = (0.500e3 / 0.729e3)*_t169;
  const double _t299 = _t41*_t72;
  const double _t303 = _t43*_t72;
  const double _t305 = (0.25e2 / 0.162e3)*_t171;
  const double _t306 = (0.325e3 / 0.243e3)*_t173;
  const double _t307 = (0.250e3 / 0.243e3)*_t76;
  const double _t309 = (0.2600e4 / 0.729e3)*_t169;
  const double _t310 = (0.25e2 / 0.1944e4)*_t186;
  const double _t311 = _t41*_t76;
  const double _t312 = _t43*_t76;
  const double _t313 = (0.100e3 / 0.81e2)*_t39;
  const double _t314 = (0.400e3 / 0.81e2)*_t104;
  const double _t315 = (0.13000e5 / 0.729e3)*_t72*_t80;
  const double _t316 = (0.25e2 / 0.243e3)*_t190;
  const double _t317 = (0.20000e5 / 0.729e3)*_t179;
  const double _t318 = _t41*_t81;
  const double _t320 = (0.1000e4 / 0.729e3)*_t18*_t39;
  const double _t323 = _t43*_t81;
  const double _t325 = (0.125e3 / 0.1944e4)/pow(na, 0.9e1);
  const double _t326 = (0.125e3 / 0.93312e5)/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t328 = _t18*_t181;
  const double _t330 = (0.875e3 / 0.1944e4)*_t181;
  const double _t331 = (0.125e3 / 0.11664e5)*_t3/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t332 = (0.250e3 / 0.81e2)*_t185*_t80;
  const double _t333 = (0.125e3 / 0.1458e4)*_t294;
  const double _t334 = _t18*_t190;
  const double _t335 = (0.5000e4 / 0.243e3)*_t189*_t192;
  const double _t336 = _t192*_t298;
  const double _t337 = (0.625e3 / 0.559872e6)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t338 = _t3/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t339 = _t80/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t340 = _t192*_t292;
  const double _t341 = _t166*(_t3 * _t3 * _t3 * _t3);
  const double _t196 = (0.4000e4 / 0.243e3)*_t101;
  const double _t201 = _t18*_t62;
  const double _t202 = (0.400e3 / 0.81e2)*_t201;
  const double _t203 = _t18*_t65;
  const double _t204 = (0.400e3 / 0.81e2)*_t203;
  const double _t205 = _t132*_t88;
  const double _t206 = (0.1e1 / 0.216e3)*_hc1[4]*_t5*_t72*_t9;
  const double _t208 = (0.40e2 / 0.81e2)*_t39*_t95;
  const double _t211 = _hc1[0]*_t210*_t4;
  const double _t212 = _hc0[4]*_t211;
  const double _t214 = _hc2[4]*_t211;
  const double _t215 = (_t41 * _t41)*_t48;
  const double _t220 = _hc1[3]*_t4/(M_PI * M_PI * M_CBRTPI);
  const double _t221 = _hc0[1]*_t220;
  const double _t223 = _hc2[1]*_t220;
  const double _t225 = (0.25e2 / 0.81e2)*_t224*_t35;
  const double _t226 = POW_1_3(0.12e2)*_t225;
  const double _t230 = _hc1[1]*_t229;
  const double _t231 = (0.2000e4 / 0.729e3)*_t12*_t230;
  const double _t233 = _t225*_t232;
  const double _t239 = _t157*_t238;
  const double _t240 = _t161*_t238;
  const double _t254 = _t126*_t62;
  const double _t257 = _t126*_t65;
  const double _t258 = (0.1250e4 / 0.2187e4)*_t212;
  const double _t260 = (0.1250e4 / 0.2187e4)*_t214;
  const double _t261 = _hc0[3]*_t229;
  const double _t262 = (0.125e3 / 0.486e3)*_t43*_t59;
  const double _t263 = _hc2[3]*_t229;
  const double _t264 = _hc1[2]*_t224*_t232;
  const double _t265 = _hc0[2]*_t264;
  const double _t267 = _hc2[2]*_t264;
  const double _t268 = _t140*_t64;
  const double _t269 = _t143*_t64;
  const double _t270 = (0.70e2 / 0.27e2)*_t147;
  const double _t273 = _t139*_t3;
  const double _t275 = _t142*_t3;
  const double _t277 = _t3*_t62;
  const double _t287 = _hc0[3]*_t230;
  const double _t289 = _hc2[3]*_t230;
  const double _t290 = (0.25e2 / 0.1296e4)*_t167;
  const double _t297 = _t139*_t18;
  const double _t300 = _t142*_t18;
  const double _t301 = (0.125e3 / 0.5832e4)*_t167*_t18;
  const double _t302 = (0.625e3 / 0.8748e4)*_t212;
  const double _t304 = (0.625e3 / 0.8748e4)*_t214;
  const double _t308 = (0.125e3 / 0.162e3)*_t167*_t3;
  const double _t319 = _t287*_t80;
  const double _t321 = _t289*_t80;
  const double _t322 = (0.10000e5 / 0.2187e4)*_t212;
  const double _t324 = (0.10000e5 / 0.2187e4)*_t214;
  const double _t327 = (0.625e3 / 0.69984e5)*_t212;
  const double _t329 = (0.625e3 / 0.69984e5)*_t214;
  const double d4F_dna4 = -0.4e1 / 0.9e1*_hc0[0]*_t96 + _t103*_t196 + _t109*_t198 + _t112*_t198 + _t116*_t87 + _t118*_t87 - _t123*_t200 - _t125*_t200 + _t126*_t202 + _t126*_t204 - _t195*_t91 - _t195*_t93 + _t196*_t99 + _t197*_t20 + _t197*_t23 - _t199*_t53 - _t199*_t57 + _t202*_t41 + _t204*_t41 - _t89*_t94 - 0.1e1 / 0.9e1*_t90 - 0.4e1 / 0.9e1*_t97 + na*(_hc0[0]*_t206 + _hc0[0]*_t208 + _hc0[2]*_t215 + _hc2[0]*_t206 + _hc2[0]*_t208 + _hc2[2]*_t215 - _t103*_t231 - _t109*_t216 + _t111*_t116 + _t111*_t118 - _t112*_t216 + _t123*_t227 + _t125*_t227 + _t126*_t152 + _t126*_t154 - _t126*_t239 - _t126*_t240 + _t127*_t236 + _t128*_t236 - _t135*_t219 - _t137*_t219 + _t152*_t234 + _t152*_t41 + _t154*_t234 + _t154*_t41 + _t19*_t209 + _t201*_t235 + _t203*_t235 + _t205*_t30 + _t205*_t33 + _t207*_t91 + _t207*_t93 + _t209*_t22 + _t212*_t213 + _t213*_t214 + _t217*_t52 + _t217*_t56 - _t218*_t53 - _t218*_t57 - _t221*_t222 - _t222*_t223 + _t226*_t44 + _t226*_t49 - _t231*_t99 + _t233*_t44 + _t233*_t49 + _t237*_t78 + _t237*_t82 - _t239*_t41 - _t240*_t41);
  const double d4F_dna3_dgaa = (0.200e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t16*_t18*_t45*_t46 + (0.25e2 / 0.54e2)*_hc0[2]*_hc1[1]*_t119*_t120*_t18*_t58 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t16*_t18*_t45*_t46 + (0.25e2 / 0.54e2)*_hc1[1]*_hc2[2]*_t119*_t120*_t18*_t58 - _t135*_t242 - _t137*_t242 - _t139*_t244 - _t142*_t244 - _t20*_t243 - _t23*_t243 - _t241*_t52 - _t241*_t56 - _t245*_t62 - _t245*_t65 + na*(-_t126*_t268 - _t126*_t269 + _t135*_t247 + _t137*_t247 + _t152*_t16 + _t154*_t16 + _t155*_t251*_t59 - _t157*_t250 + _t159*_t251*_t59 - _t161*_t250 + _t20*_t249 - _t201*_t252 - _t203*_t252 + _t221*_t248 + _t223*_t248 + _t23*_t249 + _t246*_t52 + _t246*_t56 + _t253*_t254 + _t253*_t257 + _t255*_t62 + _t255*_t65 - _t256*_t63 - _t256*_t66 - _t258*_t259 - _t259*_t260 + _t261*_t262 + _t262*_t263 - _t265*_t266 - _t266*_t267 - _t268*_t41 - _t269*_t41);
  const double d4F_dna3_dta = _t135*_t271 + _t137*_t271 - _t157*_t276 - _t161*_t276 - 0.1000e4 / 0.81e2*_t165 + _t270*_t51 + _t270*_t55 + _t272*_t69 + _t272*_t71 + _t273*_t274 + _t274*_t275 - 0.1000e4 / 0.81e2*_t277*_t64 + _t278*_t62 + _t278*_t65 + na*((0.100e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t107*_t2*_t3*_t45*_t46 + (0.4000e4 / 0.243e3)*_hc0[2]*_hc1[0]*_t16*_t18*_t3*_t45*_t46 + (0.700e3 / 0.81e2)*_hc0[2]*_hc1[1]*_t119*_t120*_t18*_t3*_t58 + (0.25e2 / 0.81e2)*_hc0[2]*_hc1[2]*_t113*_t18*_t224*_t3*_t4*_t75 + (0.1000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t100*_t126*_t18*_t2*_t3 + (0.1000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t100*_t18*_t2*_t3*_t41 + (0.10000e5 / 0.2187e4)*_hc0[4]*_hc1[0]*_t2*_t210*_t3*_t4*_t98 + (0.100e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t107*_t2*_t3*_t45*_t46 + (0.4000e4 / 0.243e3)*_hc1[0]*_hc2[2]*_t16*_t18*_t3*_t45*_t46 + (0.1000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t100*_t126*_t18*_t2*_t3 + (0.1000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t100*_t18*_t2*_t3*_t41 + (0.10000e5 / 0.2187e4)*_hc1[0]*_hc2[4]*_t2*_t210*_t3*_t4*_t98 + (0.700e3 / 0.81e2)*_hc1[1]*_hc2[2]*_t119*_t120*_t18*_t3*_t58 + (0.25e2 / 0.81e2)*_hc1[2]*_hc2[2]*_t113*_t18*_t224*_t3*_t4*_t75 - _t135*_t280 - _t137*_t280 - _t156*_t284 - _t160*_t284 - _t164*_t286 - _t221*_t281 - _t223*_t281 - _t254*_t285 - _t257*_t285 - _t273*_t283 - _t275*_t283 - _t277*_t286 - _t279*_t52 - _t279*_t56 - _t282*_t69 - _t282*_t71 - _t287*_t288 - _t288*_t289);
  const double d4F_dna2_dgaa2 = (0.125e3 / 0.972e3)*_hc0[3]*_hc1[0]*_t100*_t18*_t72 + (0.125e3 / 0.972e3)*_hc1[0]*_hc2[3]*_t100*_t18*_t72 - _t155*_t290 - _t159*_t290 - _t291*_t62 - _t291*_t65 + na*(_t156*_t293 + _t160*_t293 + _t184*_t299 + _t187*_t299 - _t261*_t301 - _t263*_t301 + _t265*_t296 + _t267*_t296 + _t295*_t62 + _t295*_t65 - _t297*_t298 - _t298*_t300 + _t302*_t303 + _t303*_t304);
  const double d4F_dna2_dgaa_dta = _t156*_t305 + _t160*_t305 - _t297*_t307 - _t300*_t307 + _t306*_t62 + _t306*_t65 + na*((0.3250e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t100*_t18*_t3*_t72 + (0.125e3 / 0.729e3)*_hc0[3]*_hc1[1]*_t104*_t18*_t228*_t3*_t9 + (0.3250e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t100*_t18*_t3*_t72 + (0.125e3 / 0.729e3)*_hc1[1]*_hc2[3]*_t104*_t18*_t228*_t3*_t9 - _t140*_t311 - _t143*_t311 - _t155*_t308 - _t159*_t308 - _t164*_t309 - _t258*_t312 - _t260*_t312 - _t265*_t310 - _t267*_t310 - _t277*_t309);
  const double d4F_dna2_dta2 = (0.2000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t100*_t18*_t79*_t80 + (0.2000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t100*_t18*_t79*_t80 - _t176*_t313 - _t178*_t313 - 0.2000e4 / 0.243e3*_t179*_t62 - 0.2000e4 / 0.243e3*_t180 + na*(_t151*_t318 + _t153*_t318 + _t176*_t314 + _t178*_t314 + _t265*_t316 + _t267*_t316 - _t297*_t317 - _t300*_t317 + _t315*_t62 + _t315*_t65 - _t319*_t320 - _t320*_t321 + _t322*_t323 + _t323*_t324);
  const double d4F_dna_dgaa3 = -_t183 + na*(_t139*_t325 + _t142*_t325 + _t287*_t326 + _t289*_t326 - _t327*_t328 - _t328*_t329);
  const double d4F_dna_dgaa2_dta = _t188 + na*((0.625e3 / 0.8748e4)*_hc0[4]*_hc1[0]*_t18*_t185*_t210*_t3*_t4 + (0.625e3 / 0.8748e4)*_hc1[0]*_hc2[4]*_t18*_t185*_t210*_t3*_t4 - _t273*_t330 - _t275*_t330 - _t287*_t331 - _t289*_t331);
  const double d4F_dna_dgaa_dta2 = -_t191 + na*(_t139*_t332 + _t142*_t332 - _t258*_t334 - _t260*_t334 + _t319*_t333 + _t321*_t333);
  const double d4F_dna_dta3 = _t194 + na*((0.10000e5 / 0.2187e4)*_hc0[4]*_hc1[0]*_t132*_t18*_t192*_t210*_t4 + (0.10000e5 / 0.2187e4)*_hc1[0]*_hc2[4]*_t132*_t18*_t192*_t210*_t4 - _t139*_t335 - _t142*_t335 - _t287*_t336 - _t289*_t336);
  const double d4F_dgaa4 = na*(_t212*_t337 + _t214*_t337);
  const double d4F_dgaa3_dta = na*(-_t327*_t338 - _t329*_t338);
  const double d4F_dgaa2_dta2 = na*(_t302*_t339 + _t304*_t339);
  const double d4F_dgaa_dta3 = na*(-_t258*_t340 - _t260*_t340);
  const double d4F_dta4 = na*(_t322*_t341 + _t324*_t341);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t3 = gaa + 0.2e1*gab + gbb;
  const double _t4 = _t2*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = 0.2e1*na;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t6*(_t7 - _t8);
  const double _t10 = _t9 <= 0;
  const double _t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t12 = _t9 > 0;
  const double _t13 = na - nb;
  const double _t14 = _t13*_t6;
  const double _t15 = p->zeta_threshold - 0.1e1;
  const double _t16 = my_piecewise3(_t12, _t14, _t15);
  const double _t17 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t16));
  const double _t18 = my_piecewise3(_t10, _t11, _t17) + 0.1e1;
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = _t19*ta;
  const double _t21 = -0.2e1*nb;
  const double _t22 = _t6*(-_t21 - _t8);
  const double _t23 = _t22 <= 0;
  const double _t24 = _t22 > 0;
  const double _t25 = my_piecewise3(_t24, -_t14, _t15);
  const double _t26 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = my_piecewise3(_t23, _t11, _t26) + 0.1e1;
  const double _t28 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = _t28*tb;
  const double _t30 = _t18*_t20 + _t27*_t29;
  const double _t31 = _t30*_t5;
  const double _t32 = M_CBRT3;
  const double _t33 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t34 = _t32*_t33;
  const double _t35 = (0.10e2 / 0.9e1)*_t34;
  const double _t36 = _t35*((0.1e1 / 0.4e1)*_t31 - 0.1e1 / 0.8e1*_t4);
  const double _t37 = POW_1_3(0.6e1);
  const double _t38 = (0.1e1 / (M_CBRTPI));
  const double _t39 = _t37*_t38;
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = 0.4e1*_t40;
  const double _t42 = _t41*nb;
  const double _t43 = 0.2e1*_t31 - _t4;
  const double _t44 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t45 = (0.1e1 / (_t30));
  const double _t46 = _t44*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = _t40*_t47;
  const double _t49 = (_t13 * _t13);
  const double _t50 = (0.1e1 / 0.4e1)*_t49;
  const double _t51 = _t42*na + _t48*_t50;
  double _hc0[5];
  ccalda_one_minus_f_alpha(p, _t36, _hc0);
  double _hc1[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t39/POW_1_3(_t1), _t14, _hc1);
  double _hc2[5];
  ccalda_f_alpha(p, _t36, _hc2);
  const double _t52 = _hc1[0]*_hc2[0];
  const double _t53 = _hc0[0]*_hc1[0] + _t51*_t52;
  const double zk = _t53;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t55 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t57 = _t13*_t40;
  const double _t58 = _t57 - _t6;
  const double _t59 = -_t58;
  const double _t65 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t66 = _t3*_t65;
  const double _t67 = (0.1e1 / 0.3e1)*_t66;
  const double _t68 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t69 = (0.5e1 / 0.3e1)*_t18*_t68;
  const double _t70 = _t17 + 0.1e1;
  const double _t71 = my_piecewise3(_t12, _t59, 0);
  const double _t72 = _t70*_t71;
  const double _t73 = _t16 + 0.1e1;
  const double _t74 = (0.5e1 / 0.3e1)/_t73;
  const double _t75 = my_piecewise3(_t10, 0, _t72*_t74);
  const double _t76 = _t19*_t75;
  const double _t77 = _t76*ta;
  const double _t78 = _t26 + 0.1e1;
  const double _t79 = my_piecewise3(_t24, _t58, 0);
  const double _t80 = _t78*_t79;
  const double _t81 = _t25 + 0.1e1;
  const double _t82 = (0.5e1 / 0.3e1)/_t81;
  const double _t83 = my_piecewise3(_t23, 0, _t80*_t82);
  const double _t84 = _t29*_t83;
  const double _t85 = -_t69*ta + _t77 + _t84;
  const double _t86 = _t5*_t85;
  const double _t87 = _t67 + (0.1e1 / 0.4e1)*_t86;
  const double _t88 = _t35*_t87;
  const double _t91 = (0.8e1 / 0.3e1)*_t66;
  const double _t92 = 0.2e1*_t86 + _t91;
  const double _t93 = _t40*_t46;
  const double _t94 = _t92*_t93;
  const double _t95 = _t21 + _t7;
  const double _t96 = (0.1e1 / 0.4e1)*_t48;
  const double _t97 = -_t85;
  const double _t98 = _t40*_t97;
  const double _t99 = (0.1e1 / (_t30 * _t30));
  const double _t100 = _t44*_t99;
  const double _t101 = _t100*_t43;
  const double _t102 = _t101*_t98;
  const double _t103 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t104 = 0.8e1*_t103;
  const double _t105 = _t104*na;
  const double _t106 = _t103*_t47;
  const double _t107 = (0.1e1 / 0.2e1)*_t49;
  const double _t108 = -_t105*nb - _t106*_t107;
  const double _t109 = _t102*_t50 + _t108 + _t42 + _t50*_t94 + _t95*_t96;
  const double _t112 = _t57 + _t6;
  const double _t113 = -_t112;
  const double _t117 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t118 = (0.5e1 / 0.3e1)*_t117;
  const double _t119 = _t118*_t27;
  const double _t120 = my_piecewise3(_t24, _t112, 0);
  const double _t121 = _t78*_t82;
  const double _t122 = my_piecewise3(_t23, 0, _t120*_t121);
  const double _t123 = _t122*_t28;
  const double _t124 = _t123*tb;
  const double _t125 = my_piecewise3(_t12, _t113, 0);
  const double _t126 = _t70*_t74;
  const double _t127 = my_piecewise3(_t10, 0, _t125*_t126);
  const double _t128 = _t127*_t20;
  const double _t129 = -_t119*tb + _t124 + _t128;
  const double _t130 = _t129*_t5;
  const double _t131 = (0.1e1 / 0.4e1)*_t130 + _t67;
  const double _t133 = _t131*_t35;
  const double _t134 = 0.2e1*_t130 + _t91;
  const double _t135 = _t134*_t93;
  const double _t136 = -_t95;
  const double _t137 = -_t129;
  const double _t138 = _t137*_t40;
  const double _t139 = _t101*_t138;
  const double _t140 = _t108 + _t135*_t50 + _t136*_t96 + _t139*_t50 + _t41*na;
  const double _t145 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t146 = _t145*_t46;
  const double _t147 = (0.1e1 / 0.4e1)*_t146;
  const double _t149 = (0.5e1 / 0.36e2)*_t2;
  const double _t153 = (0.1e1 / 0.2e1)*_t146;
  const double _t154 = (0.5e1 / 0.18e2)*_t2;
  const double _t156 = _t18*_t19;
  const double _t157 = _t33*_t37;
  const double _t160 = (0.5e1 / 0.18e2)*_t157;
  const double _t162 = _t101*_t40;
  const double _t163 = _t162*_t50;
  const double _t164 = -_t156*_t163 + _t18*_t19*_t40*_t45*_t49;
  const double _t166 = _t27*_t28;
  const double _t167 = -_t163*_t166 + _t27*_t28*_t40*_t45*_t49;
  const double _t54 = _hc1[5]*_t39;
  const double _t56 = -_t54*_t55;
  const double _t60 = _hc1[1]*_t59 + _t56;
  const double _t61 = _hc0[0]*_t60;
  const double _t62 = _hc2[0]*_t51;
  const double _t63 = _t60*_t62;
  const double _t64 = _hc0[1]*_hc1[0];
  const double _t89 = _hc1[0]*_t51;
  const double _t90 = _hc2[1]*_t89;
  const double _t110 = _t109*_t52;
  const double _t111 = _t110 + _t61 + _t63 + _t64*_t88 + _t88*_t90;
  const double _t114 = _hc1[1]*_t113 + _t56;
  const double _t115 = _hc0[0]*_t114;
  const double _t116 = _t114*_t62;
  const double _t132 = _t35*_t64;
  const double _t141 = _t140*_t52;
  const double _t142 = _t115 + _t116 + _t131*_t132 + _t133*_t90 + _t141;
  const double _t143 = _t34*_t64;
  const double _t144 = _t143*_t2;
  const double _t148 = _t49*_t52;
  const double _t150 = _t34*_t90;
  const double _t151 = (0.5e1 / 0.36e2)*_t144 + _t147*_t148 + _t149*_t150;
  const double _t152 = -_t1*_t151;
  const double _t155 = (0.5e1 / 0.18e2)*_t144 + _t148*_t153 + _t150*_t154;
  const double _t158 = (0.5e1 / 0.18e2)*_t64;
  const double _t159 = _t157*_t158;
  const double _t161 = _t160*_t90;
  const double _t165 = _t156*_t159 + _t156*_t161 + _t164*_t52;
  const double _t168 = _t159*_t166 + _t161*_t166 + _t167*_t52;
  const double dF_dna = _t1*_t111 + _t53;
  const double dF_dnb = _t1*_t142 + _t53;
  const double dF_dgaa = _t152;
  const double dF_dgab = -_t1*_t155;
  const double dF_dgbb = _t152;
  const double dF_dta = _t1*_t165;
  const double dF_dtb = _t1*_t168;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t169 = (0.20e2 / 0.9e1)*_t87;
  const double _t170 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t171 = (0.2e1 / 0.9e1)*_t170;
  const double _t173 = 0.2e1*_t40;
  const double _t174 = 0.2e1*_t103;
  const double _t175 = _t13*_t174;
  const double _t176 = -_t173 + _t175;
  const double _t177 = _t39*_t55;
  const double _t184 = (_t87 * _t87);
  const double _t186 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t187 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t188 = _t186*_t187;
  const double _t197 = _t169*_t34;
  const double _t200 = _t145*_t3;
  const double _t201 = -0.11e2 / 0.9e1*_t200;
  const double _t202 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t203 = _t18*_t202;
  const double _t204 = (0.40e2 / 0.9e1)*_t203;
  const double _t205 = (0.10e2 / 0.3e1)*_t68*_t75;
  const double _t206 = (_t71 * _t71);
  const double _t207 = (0.1e1 / (_t73 * _t73));
  const double _t208 = _t207*_t70;
  const double _t209 = (0.10e2 / 0.9e1)*_t208;
  const double _t210 = my_piecewise3(_t12, _t176, 0);
  const double _t211 = my_piecewise3(_t10, 0, _t126*_t210 + _t206*_t209);
  const double _t212 = _t19*_t211;
  const double _t213 = _t212*ta;
  const double _t214 = my_piecewise3(_t24, -_t176, 0);
  const double _t215 = (_t79 * _t79);
  const double _t216 = (0.1e1 / (_t81 * _t81));
  const double _t217 = _t216*_t78;
  const double _t218 = (0.10e2 / 0.9e1)*_t217;
  const double _t219 = my_piecewise3(_t23, 0, _t121*_t214 + _t215*_t218);
  const double _t220 = _t219*_t29;
  const double _t221 = _t204*ta - _t205*ta + _t213 + _t220;
  const double _t222 = _t221*_t5;
  const double _t223 = _t201 + (0.1e1 / 0.4e1)*_t222;
  const double _t229 = 0.16e2*_t103;
  const double _t230 = (0.1e1 / 0.2e1)*_t94;
  const double _t231 = _t103*_t46;
  const double _t232 = _t49*_t92;
  const double _t233 = _t231*_t232;
  const double _t234 = _t106*_t95;
  const double _t235 = -0.88e2 / 0.9e1*_t200;
  const double _t236 = 0.2e1*_t222 + _t235;
  const double _t237 = _t236*_t93;
  const double _t238 = _t100*_t98;
  const double _t239 = (0.1e1 / 0.2e1)*_t232;
  const double _t240 = (0.1e1 / 0.2e1)*_t95;
  const double _t241 = _t103*_t97;
  const double _t242 = _t101*_t49;
  const double _t243 = -_t221;
  const double _t244 = _t162*_t243;
  const double _t245 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t246 = _t245*_t98;
  const double _t247 = (0.10e2 / 0.3e1)*_t18*_t68*ta - 0.2e1*_t77 - 0.2e1*_t84;
  const double _t248 = _t247*_t44;
  const double _t249 = _t248*_t43;
  const double _t250 = _t246*_t249;
  const double _t251 = (0.1e1 / 0.2e1)*_t48;
  const double _t252 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t253 = 0.24e2*_t252;
  const double _t254 = _t253*na;
  const double _t255 = _t252*_t47;
  const double _t256 = (0.3e1 / 0.2e1)*_t255;
  const double _t257 = _t254*nb + _t256*_t49;
  const double _t258 = _t251 + _t257;
  const double _t259 = _t102*_t240 - _t229*nb + _t230*_t95 - _t233 - _t234 + _t237*_t50 + _t238*_t239 - _t241*_t242 + _t244*_t50 + _t250*_t50 + _t258;
  const double _t273 = (0.5e1 / 0.3e1)*_t127*_t68;
  const double _t274 = _t118*_t83;
  const double _t275 = my_piecewise3(_t12, _t175, 0);
  const double _t276 = _t207*_t72;
  const double _t277 = (0.10e2 / 0.9e1)*_t276;
  const double _t278 = my_piecewise3(_t10, 0, _t125*_t277 + _t126*_t275);
  const double _t279 = _t19*_t278;
  const double _t280 = _t279*ta;
  const double _t281 = my_piecewise3(_t24, -_t175, 0);
  const double _t282 = _t216*_t80;
  const double _t283 = (0.10e2 / 0.9e1)*_t282;
  const double _t284 = my_piecewise3(_t23, 0, _t120*_t283 + _t121*_t281);
  const double _t285 = _t28*_t284;
  const double _t286 = _t285*tb;
  const double _t287 = -_t273*ta - _t274*tb + _t280 + _t286;
  const double _t288 = _t287*_t5;
  const double _t289 = _t201 + (0.1e1 / 0.4e1)*_t288;
  const double _t290 = _t131*_t87;
  const double _t296 = _t231*_t49;
  const double _t297 = _t134*_t296;
  const double _t298 = _t106*_t136;
  const double _t299 = _t235 + 0.2e1*_t288;
  const double _t300 = _t299*_t93;
  const double _t301 = (0.1e1 / 0.4e1)*_t136;
  const double _t302 = (0.1e1 / 0.4e1)*_t95;
  const double _t303 = _t101*_t241;
  const double _t304 = _t103*_t137;
  const double _t305 = _t101*_t304;
  const double _t306 = -_t287;
  const double _t307 = _t162*_t306;
  const double _t308 = _t100*_t232;
  const double _t309 = (0.1e1 / 0.4e1)*_t308;
  const double _t310 = _t134*_t238;
  const double _t311 = (0.10e2 / 0.3e1)*_t117*_t27*tb - 0.2e1*_t124 - 0.2e1*_t128;
  const double _t312 = _t245*_t311;
  const double _t313 = _t43*_t44;
  const double _t314 = _t312*_t313;
  const double _t315 = _t314*_t98;
  const double _t316 = _t102*_t301 - _t104*nb - _t105 - _t107*_t303 - _t107*_t305 + _t135*_t302 + _t138*_t309 + _t139*_t302 - 0.1e1 / 0.2e1*_t233 - 0.1e1 / 0.2e1*_t234 - _t251 + _t257 - 0.1e1 / 0.2e1*_t297 - 0.1e1 / 0.2e1*_t298 + _t300*_t50 + _t301*_t94 + _t307*_t50 + _t310*_t50 + _t315*_t50 + _t41;
  const double _t318 = (0.20e2 / 0.9e1)*_t131;
  const double _t319 = _t173 + _t175;
  const double _t322 = (_t131 * _t131);
  const double _t327 = _t318*_t34;
  const double _t328 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t329 = (0.40e2 / 0.9e1)*_t328;
  const double _t330 = _t27*_t329;
  const double _t331 = (0.10e2 / 0.3e1)*_t117;
  const double _t332 = _t122*_t331;
  const double _t333 = my_piecewise3(_t12, _t319, 0);
  const double _t334 = (_t125 * _t125);
  const double _t335 = my_piecewise3(_t10, 0, _t126*_t333 + _t209*_t334);
  const double _t336 = _t20*_t335;
  const double _t337 = (_t120 * _t120);
  const double _t338 = my_piecewise3(_t24, -_t319, 0);
  const double _t339 = my_piecewise3(_t23, 0, _t121*_t338 + _t218*_t337);
  const double _t340 = _t28*_t339;
  const double _t341 = _t340*tb;
  const double _t342 = _t330*tb - _t332*tb + _t336 + _t341;
  const double _t343 = _t342*_t5;
  const double _t344 = _t201 + (0.1e1 / 0.4e1)*_t343;
  const double _t345 = _t344*_t35;
  const double _t347 = (0.1e1 / 0.2e1)*_t135;
  const double _t348 = _t235 + 0.2e1*_t343;
  const double _t349 = _t348*_t93;
  const double _t350 = _t100*_t134;
  const double _t351 = _t138*_t350;
  const double _t352 = (0.1e1 / 0.2e1)*_t139;
  const double _t353 = _t103*_t242;
  const double _t354 = -_t342;
  const double _t355 = _t162*_t354;
  const double _t356 = _t138*_t312;
  const double _t357 = _t313*_t356;
  const double _t358 = _t107*_t351 + _t136*_t347 + _t136*_t352 - _t137*_t353 - _t229*na + _t258 - _t297 - _t298 + _t349*_t50 + _t355*_t50 + _t357*_t50;
  const double _t362 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t363 = -0.7e1 / 0.6e1*_t362*_t44*_t45*_t49;
  const double _t364 = _t100*_t145;
  const double _t365 = _t364*_t97;
  const double _t366 = -_t147*_t95 - _t363 - _t365*_t50;
  const double _t369 = _t149*_t34;
  const double _t372 = (0.25e2 / 0.162e3)*_t87;
  const double _t375 = _t146*_t49;
  const double _t377 = _t34*_t87;
  const double _t378 = (0.5e1 / 0.18e2)*_t377;
  const double _t382 = -0.7e1 / 0.3e1*_t362*_t44*_t45*_t49;
  const double _t383 = (0.1e1 / 0.2e1)*_t365;
  const double _t384 = -_t153*_t95 - _t382 - _t383*_t49;
  const double _t387 = _t154*_t34;
  const double _t392 = (0.25e2 / 0.81e2)*_t87;
  const double _t397 = _t137*_t364;
  const double _t398 = -_t136*_t147 - _t363 - _t397*_t50;
  const double _t403 = _t131*_t34;
  const double _t407 = (0.1e1 / 0.2e1)*_t397;
  const double _t408 = -_t136*_t153 - _t382 - _t407*_t49;
  const double _t420 = -_t69 + _t76;
  const double _t421 = _t157*_t420;
  const double _t422 = _t156*_t160;
  const double _t423 = POW_1_3(0.18e2);
  const double _t424 = _t187*_t423;
  const double _t428 = (0.5e1 / 0.18e2)*_t421;
  const double _t434 = _t40*_t45;
  const double _t435 = _t434*_t95;
  const double _t436 = _t156*_t45;
  const double _t437 = _t436*_t49;
  const double _t438 = _t174*_t437;
  const double _t439 = _t420*_t49;
  const double _t440 = _t101*_t103;
  const double _t441 = _t156*_t440;
  const double _t442 = _t162*_t302;
  const double _t443 = -_t420;
  const double _t444 = _t162*_t443;
  const double _t445 = _t49*_t99;
  const double _t446 = _t445*_t98;
  const double _t447 = _t308*_t40;
  const double _t448 = (0.1e1 / 0.4e1)*_t447;
  const double _t449 = _t156*_t98;
  const double _t450 = _t245*_t313;
  const double _t451 = _t449*_t450;
  const double _t452 = _t107*_t441 - _t107*_t451 + _t156*_t435 - _t156*_t442 + _t156*_t446 - _t156*_t448 + _t434*_t439 - _t438 + _t444*_t50;
  const double _t455 = _t28*_t83;
  const double _t456 = _t160*_t166;
  const double _t459 = _t45*_t49;
  const double _t460 = _t166*_t459;
  const double _t461 = _t174*_t460;
  const double _t462 = _t162*_t455;
  const double _t463 = _t166*_t98;
  const double _t464 = _t450*_t463;
  const double _t465 = (0.1e1 / 0.2e1)*_t103*_t27*_t28*_t43*_t44*_t49*_t99 - _t107*_t464 - _t166*_t442 - _t166*_t448 + _t27*_t28*_t40*_t45*_t95 + _t27*_t28*_t40*_t49*_t97*_t99 + _t28*_t40*_t45*_t49*_t83 - _t461 - _t462*_t50;
  const double _t470 = _t127*_t19;
  const double _t472 = (0.25e2 / 0.81e2)*_t131;
  const double _t477 = _t162*_t301;
  const double _t478 = _t162*_t470;
  const double _t479 = _t350*_t40;
  const double _t480 = _t156*_t479;
  const double _t481 = _t138*_t156;
  const double _t482 = _t450*_t481;
  const double _t483 = (0.1e1 / 0.2e1)*_t103*_t18*_t19*_t43*_t44*_t49*_t99 - _t107*_t482 + _t127*_t19*_t40*_t45*_t49 + _t136*_t18*_t19*_t40*_t45 + _t137*_t18*_t19*_t40*_t49*_t99 - _t156*_t477 - _t438 - _t478*_t50 - _t480*_t50;
  const double _t486 = -_t119 + _t123;
  const double _t487 = _t157*_t486;
  const double _t488 = (0.5e1 / 0.18e2)*_t487;
  const double _t490 = _t136*_t434;
  const double _t491 = _t434*_t49;
  const double _t492 = _t166*_t440;
  const double _t493 = -_t486;
  const double _t494 = _t162*_t493;
  const double _t495 = _t138*_t99;
  const double _t496 = _t49*_t495;
  const double _t497 = _t166*_t479;
  const double _t498 = _t138*_t450;
  const double _t499 = _t166*_t498;
  const double _t500 = _t107*_t492 - _t107*_t499 - _t166*_t477 + _t166*_t490 + _t166*_t496 - _t461 + _t486*_t491 + _t494*_t50 - _t497*_t50;
  const double _t503 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t504 = (0.25e2 / 0.1296e4)*_t503;
  const double _t505 = _t46*_t49;
  const double _t506 = _t34*_t505;
  const double _t508 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t509 = (0.5e1 / 0.72e2)*_t508;
  const double _t520 = _t145*_t34;
  const double _t537 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t538 = (_t18 * _t18);
  const double _t539 = _t537*_t538;
  const double _t540 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t541 = _t187*_t540;
  const double _t547 = _t173*_t445;
  const double _t548 = _t245*_t40;
  const double _t549 = _t539*_t548;
  const double _t550 = _t313*_t549;
  const double _t551 = _t107*_t550 - _t539*_t547;
  const double _t553 = _t156*_t157;
  const double _t554 = (0.5e1 / 0.9e1)*_t553;
  const double _t556 = _t156*_t166;
  const double _t561 = _t156*_t547;
  const double _t562 = _t107*_t313;
  const double _t563 = _t548*_t562;
  const double _t564 = -_t166*_t561 + _t556*_t563;
  const double _t566 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t567 = (_t27 * _t27);
  const double _t568 = _t566*_t567;
  const double _t570 = _t313*_t568;
  const double _t571 = _t548*_t570;
  const double _t572 = _t107*_t571 - _t547*_t568;
  const double _t573 = (0.5e1 / 0.9e1)*_t157;
  const double _t172 = _t171*_t54;
  const double _t178 = -_hc1[9]*_t177;
  const double _t179 = _hc1[6]*_t59 + _t178;
  const double _t180 = -_hc1[6]*_t177;
  const double _t181 = _hc1[2]*_t59 + _t180;
  const double _t182 = _hc1[1]*_t176 + _t172 - _t177*_t179 + _t181*_t59;
  const double _t183 = _hc0[0]*_t182;
  const double _t185 = _hc1[0]*_t184;
  const double _t189 = _hc0[2]*_t188;
  const double _t190 = (0.100e3 / 0.81e2)*_t189;
  const double _t191 = _hc0[1]*_t60;
  const double _t192 = _t191*_t34;
  const double _t193 = _t182*_t62;
  const double _t194 = _t185*_t51;
  const double _t195 = _hc2[2]*_t188;
  const double _t196 = (0.100e3 / 0.81e2)*_t195;
  const double _t198 = _t51*_t60;
  const double _t199 = _hc2[1]*_t198;
  const double _t224 = _t35*_t90;
  const double _t225 = _hc2[0]*_t60;
  const double _t226 = _t109*_t225;
  const double _t227 = _hc1[0]*_hc2[1];
  const double _t228 = _t109*_t227;
  const double _t260 = _t259*_t52;
  const double _t261 = _t132*_t223 + _t169*_t192 + _t183 + _t185*_t190 + _t193 + _t194*_t196 + _t197*_t199 + _t197*_t228 + _t223*_t224 + 0.2e1*_t226 + _t260;
  const double _t262 = _hc1[2]*_t113 + _t180;
  const double _t263 = _hc1[6]*_t113 + _t178;
  const double _t264 = _t172 - _t177*_t263;
  const double _t265 = _hc1[1]*_t175 + _t262*_t59 + _t264;
  const double _t266 = _hc0[0]*_t265;
  const double _t267 = _hc0[1]*_t114;
  const double _t268 = _t265*_t62;
  const double _t269 = _t114*_t51;
  const double _t270 = _hc2[1]*_t269;
  const double _t271 = _hc1[0]*_t190;
  const double _t272 = _t271*_t87;
  const double _t291 = _t196*_t89;
  const double _t292 = _hc2[0]*_t114;
  const double _t293 = _t109*_t292;
  const double _t294 = _t140*_t225;
  const double _t295 = _t140*_t227;
  const double _t317 = _t316*_t52;
  const double _t320 = _hc1[1]*_t319 + _t113*_t262 + _t264;
  const double _t321 = _hc0[0]*_t320;
  const double _t323 = _t190*_t322;
  const double _t324 = _t267*_t34;
  const double _t325 = _t320*_t62;
  const double _t326 = _t196*_t322;
  const double _t346 = 0.2e1*_t292;
  const double _t359 = _t358*_t52;
  const double _t360 = _hc1[0]*_t323 + _t132*_t344 + _t140*_t346 + _t270*_t327 + _t295*_t327 + _t318*_t324 + _t321 + _t325 + _t326*_t89 + _t345*_t90 + _t359;
  const double _t361 = -0.10e2 / 0.27e2*_hc0[1]*_hc1[0]*_t32*_t33*_t65 - 0.10e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t51*_t65;
  const double _t367 = _t192*_t2;
  const double _t368 = _t225*_t49;
  const double _t370 = _hc1[0]*_t189;
  const double _t371 = _t2*_t370;
  const double _t373 = _t195*_t89;
  const double _t374 = _t2*_t373;
  const double _t376 = _t227*_t375;
  const double _t379 = -_hc1[0]*_hc2[0]*_t366 + _t147*_t368 + _t199*_t369 + _t228*_t369 + (0.5e1 / 0.36e2)*_t367 + _t371*_t372 + _t372*_t374 + _t376*_t378;
  const double _t380 = _t1*(-_t361 - _t379) - _t151;
  const double _t381 = -0.20e2 / 0.27e2*_hc0[1]*_hc1[0]*_t32*_t33*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t51*_t65;
  const double _t385 = (0.5e1 / 0.18e2)*_t367;
  const double _t386 = _t153*_t368;
  const double _t388 = _t228*_t387;
  const double _t389 = _t199*_t387;
  const double _t390 = (0.25e2 / 0.81e2)*_t371;
  const double _t391 = _t390*_t87;
  const double _t393 = _t374*_t392;
  const double _t394 = (0.5e1 / 0.9e1)*_t376;
  const double _t395 = _t377*_t394;
  const double _t396 = -_hc1[0]*_hc2[0]*_t384 + _t385 + _t386 + _t388 + _t389 + _t391 + _t393 + _t395;
  const double _t399 = _t2*_t324;
  const double _t400 = _t292*_t49;
  const double _t401 = (0.25e2 / 0.162e3)*_t371;
  const double _t402 = _t131*_t374;
  const double _t404 = (0.5e1 / 0.18e2)*_t376;
  const double _t405 = -_hc1[0]*_hc2[0]*_t398 + _t131*_t401 + _t147*_t400 + _t270*_t369 + _t295*_t369 + (0.5e1 / 0.36e2)*_t399 + (0.25e2 / 0.162e3)*_t402 + _t403*_t404;
  const double _t406 = _t1*(-_t361 - _t405) - _t151;
  const double _t409 = -_hc1[0]*_hc2[0]*_t408;
  const double _t410 = (0.5e1 / 0.18e2)*_t399;
  const double _t411 = _t153*_t400;
  const double _t412 = _t295*_t387;
  const double _t413 = _t270*_t387;
  const double _t414 = _t131*_t390;
  const double _t415 = (0.25e2 / 0.81e2)*_t402;
  const double _t416 = _t394*_t403;
  const double _t417 = _t381 + _t410 + _t411 + _t412 + _t413 + _t414 + _t415 + _t416;
  const double _t418 = _t157*_t191;
  const double _t419 = (0.5e1 / 0.18e2)*_t418;
  const double _t425 = _hc0[2]*_t424;
  const double _t426 = _hc1[0]*_t392;
  const double _t427 = _t156*_t426;
  const double _t429 = _t164*_t225;
  const double _t430 = _hc2[2]*_t424;
  const double _t431 = _t430*_t89;
  const double _t432 = _t392*_t431;
  const double _t433 = _t227*_t88;
  const double _t453 = _t452*_t52;
  const double _t454 = _t156*_t419 + _t156*_t432 + _t158*_t421 + _t164*_t433 + _t199*_t422 + _t228*_t422 + _t425*_t427 + _t428*_t90 + _t429 + _t453;
  const double _t457 = _t166*_t425;
  const double _t458 = _t167*_t225;
  const double _t466 = _t465*_t52;
  const double _t467 = _t159*_t455 + _t161*_t455 + _t166*_t419 + _t166*_t432 + _t167*_t433 + _t199*_t456 + _t228*_t456 + _t426*_t457 + _t458 + _t466;
  const double _t468 = (0.5e1 / 0.18e2)*_t267;
  const double _t469 = _t157*_t468;
  const double _t471 = _t156*_t425;
  const double _t473 = _hc1[0]*_t472;
  const double _t474 = _t164*_t292;
  const double _t475 = _t431*_t472;
  const double _t476 = _t133*_t227;
  const double _t484 = _t483*_t52;
  const double _t485 = _t156*_t469 + _t156*_t475 + _t159*_t470 + _t161*_t470 + _t164*_t476 + _t270*_t422 + _t295*_t422 + _t471*_t473 + _t474 + _t484;
  const double _t489 = _t167*_t292;
  const double _t501 = _t500*_t52;
  const double _t502 = _t159*_t486 + _t166*_t469 + _t166*_t475 + _t167*_t476 + _t270*_t456 + _t295*_t456 + _t457*_t473 + _t488*_t90 + _t489 + _t501;
  const double _t507 = _t227*_t506;
  const double _t510 = _t370*_t504 + _t373*_t504 + _t507*_t509;
  const double _t511 = _t1*_t510;
  const double _t512 = _t370*_t503;
  const double _t513 = _t507*_t508;
  const double _t514 = _t373*_t503;
  const double _t515 = (0.25e2 / 0.648e3)*_t512 + (0.5e1 / 0.36e2)*_t513 + (0.25e2 / 0.648e3)*_t514;
  const double _t516 = _t1*_t515;
  const double _t517 = (0.25e2 / 0.324e3)*_t512 + (0.5e1 / 0.18e2)*_t513 + (0.25e2 / 0.324e3)*_t514;
  const double _t518 = _t2*_t471;
  const double _t519 = (0.25e2 / 0.648e3)*_hc1[0];
  const double _t521 = _t227*_t520;
  const double _t522 = (0.5e1 / 0.36e2)*_t521;
  const double _t523 = _t2*_t431;
  const double _t524 = (0.25e2 / 0.648e3)*_t523;
  const double _t525 = _t227*_t369;
  const double _t526 = -0.1e1 / 0.4e1*_hc1[0]*_hc2[0]*_t145*_t18*_t19*_t44*_t49*_t99 + _t156*_t524 + _t164*_t525 + _t437*_t522 + _t518*_t519;
  const double _t527 = -_t1*_t526;
  const double _t528 = _t2*_t457;
  const double _t529 = -0.1e1 / 0.4e1*_hc1[0]*_hc2[0]*_t145*_t27*_t28*_t44*_t49*_t99 + _t166*_t524 + _t167*_t525 + _t460*_t522 + _t519*_t528;
  const double _t530 = -_t1*_t529;
  const double _t531 = (0.25e2 / 0.324e3)*_hc1[0];
  const double _t532 = (0.5e1 / 0.18e2)*_t521;
  const double _t533 = (0.25e2 / 0.324e3)*_t523;
  const double _t534 = _t227*_t387;
  const double _t535 = -0.1e1 / 0.2e1*_hc1[0]*_hc2[0]*_t145*_t18*_t19*_t44*_t49*_t99 + _t156*_t533 + _t164*_t534 + _t437*_t532 + _t518*_t531;
  const double _t536 = -0.1e1 / 0.2e1*_hc1[0]*_hc2[0]*_t145*_t27*_t28*_t44*_t49*_t99 + _t166*_t533 + _t167*_t534 + _t460*_t532 + _t528*_t531;
  const double _t542 = _hc0[2]*_t541;
  const double _t543 = _t539*_t542;
  const double _t544 = _hc2[2]*_t541;
  const double _t545 = _t544*_t89;
  const double _t546 = (0.25e2 / 0.324e3)*_t545;
  const double _t552 = _t164*_t227;
  const double _t555 = _t52*_t551 + _t531*_t543 + _t539*_t546 + _t552*_t554;
  const double _t557 = _t542*_t556;
  const double _t558 = _t160*_t552;
  const double _t559 = _t167*_t227;
  const double _t560 = _t160*_t559;
  const double _t565 = _t156*_t560 + _t166*_t558 + _t52*_t564 + _t531*_t557 + _t546*_t556;
  const double _t569 = _t542*_t568;
  const double _t574 = _t559*_t573;
  const double _t575 = _t166*_t574 + _t52*_t572 + _t531*_t569 + _t546*_t568;
  const double d2F_dna2 = _t1*_t261 + 0.2e1*_t110 + _t143*_t169 + _t150*_t169 + 0.2e1*_t61 + 0.2e1*_t63;
  const double d2F_dna_dnb = _t1*(_t131*_t272 + _t132*_t289 + _t133*_t191 + _t133*_t199 + _t133*_t228 + _t224*_t289 + _t266 + _t267*_t88 + _t268 + _t270*_t88 + _t290*_t291 + _t293 + _t294 + _t295*_t88 + _t317) + _t111 + _t142;
  const double d2F_dnb2 = _t1*_t360 + 0.2e1*_t115 + 0.2e1*_t116 + 0.2e1*_t141 + _t143*_t318 + _t150*_t318;
  const double d2F_dna_dgaa = _t380;
  const double d2F_dna_dgab = _t1*(-_t381 - _t396) - _t155;
  const double d2F_dna_dgbb = _t380;
  const double d2F_dnb_dgaa = _t406;
  const double d2F_dnb_dgab = _t1*(-_t409 - _t417) - _t155;
  const double d2F_dnb_dgbb = _t406;
  const double d2F_dna_dta = _t1*_t454 + _t165;
  const double d2F_dna_dtb = _t1*_t467 + _t168;
  const double d2F_dnb_dta = _t1*_t485 + _t165;
  const double d2F_dnb_dtb = _t1*_t502 + _t168;
  const double d2F_dgaa2 = _t511;
  const double d2F_dgaa_dgab = _t516;
  const double d2F_dgaa_dgbb = _t511;
  const double d2F_dgab2 = _t1*_t517;
  const double d2F_dgab_dgbb = _t516;
  const double d2F_dgbb2 = _t511;
  const double d2F_dgaa_dta = _t527;
  const double d2F_dgaa_dtb = _t530;
  const double d2F_dgab_dta = -_t1*_t535;
  const double d2F_dgab_dtb = -_t1*_t536;
  const double d2F_dgbb_dta = _t527;
  const double d2F_dgbb_dtb = _t530;
  const double d2F_dta2 = _t1*_t555;
  const double d2F_dta_dtb = _t1*_t565;
  const double d2F_dtb2 = _t1*_t575;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t579 = (0.20e2 / 0.3e1)*_t377;
  const double _t580 = (0.10e2 / 0.3e1)*_t223;
  const double _t581 = (_t87 * _t87 * _t87);
  const double _t583 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t587 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t588 = (0.14e2 / 0.27e2)*_t587;
  const double _t591 = 0.6e1*_t103;
  const double _t592 = _t13*_t252;
  const double _t593 = 0.6e1*_t592;
  const double _t594 = -_t591 + _t593;
  const double _t595 = -_t594;
  const double _t597 = (0.4e1 / 0.9e1)*_t170;
  const double _t598 = 0.2e1*_t176;
  const double _t599 = _t171*_t39;
  const double _t613 = (0.10e2 / 0.3e1)*_t377;
  const double _t621 = _t34*_t580;
  const double _t622 = -0.22e2 / 0.9e1*_t200;
  const double _t623 = (0.1e1 / 0.2e1)*_t222 + _t622;
  const double _t624 = _t3*_t362;
  const double _t625 = (0.154e3 / 0.27e2)*_t624;
  const double _t626 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t627 = (0.440e3 / 0.27e2)*_t18*_t626;
  const double _t628 = _t202*_t75;
  const double _t629 = (0.40e2 / 0.3e1)*_t628;
  const double _t630 = 0.5e1*_t211*_t68;
  const double _t631 = (0.1e1 / (_t73 * _t73 * _t73));
  const double _t632 = (0.10e2 / 0.27e2)*_t631;
  const double _t633 = _t70*(_t71 * _t71 * _t71);
  const double _t634 = my_piecewise3(_t12, _t595, 0);
  const double _t635 = (0.10e2 / 0.3e1)*_t276;
  const double _t636 = my_piecewise3(_t10, 0, _t126*_t634 + _t210*_t635 - _t632*_t633);
  const double _t637 = _t19*_t636;
  const double _t638 = _t637*ta;
  const double _t639 = my_piecewise3(_t24, _t594, 0);
  const double _t640 = (0.1e1 / (_t81 * _t81 * _t81));
  const double _t641 = (0.10e2 / 0.27e2)*_t640;
  const double _t642 = _t78*(_t79 * _t79 * _t79);
  const double _t643 = (0.10e2 / 0.3e1)*_t282;
  const double _t644 = my_piecewise3(_t23, 0, _t121*_t639 + _t214*_t643 - _t641*_t642);
  const double _t645 = _t29*_t644;
  const double _t646 = -_t627*ta + _t629*ta - _t630*ta + _t638 + _t645;
  const double _t647 = _t5*_t646;
  const double _t648 = _t625 + (0.1e1 / 0.4e1)*_t647;
  const double _t657 = 0.72e2*_t252;
  const double _t658 = _t231*_t92;
  const double _t659 = _t658*_t95;
  const double _t660 = _t236*_t296;
  const double _t661 = (0.1232e4 / 0.27e2)*_t624;
  const double _t662 = 0.2e1*_t647 + _t661;
  const double _t663 = _t662*_t93;
  const double _t664 = (0.3e1 / 0.4e1)*_t95;
  const double _t665 = (0.9e1 / 0.2e1)*_t252;
  const double _t666 = _t232*_t46;
  const double _t667 = _t255*_t95;
  const double _t668 = _t241*_t308;
  const double _t669 = _t303*_t95;
  const double _t670 = (0.3e1 / 0.2e1)*_t353;
  const double _t671 = -_t646;
  const double _t672 = _t162*_t671;
  const double _t673 = _t238*_t92;
  const double _t674 = (0.3e1 / 0.2e1)*_t95;
  const double _t675 = (0.3e1 / 0.4e1)*_t447;
  const double _t676 = _t236*_t238;
  const double _t677 = (0.3e1 / 0.4e1)*_t49;
  const double _t678 = _t242*_t97;
  const double _t679 = _t243*_t548;
  const double _t680 = _t107*_t249;
  const double _t681 = _t245*_t49;
  const double _t682 = _t249*_t681;
  const double _t683 = (0.3e1 / 0.2e1)*_t682;
  const double _t684 = (0.80e2 / 0.9e1)*_t203;
  const double _t685 = -0.2e1*_t213 - 0.2e1*_t220 + (0.20e2 / 0.3e1)*_t68*_t75*ta - _t684*ta;
  const double _t686 = _t246*_t685;
  const double _t687 = _t313*_t50;
  const double _t688 = _t246*_t248;
  const double _t689 = (0.3e1 / 0.4e1)*_t232;
  const double _t690 = _t249*_t50;
  const double _t691 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t692 = 0.5e1*_t18*_t68*ta - 0.3e1*_t77 - 0.3e1*_t84;
  const double _t693 = _t691*_t692;
  const double _t694 = _t693*_t98;
  const double _t695 = pow(_t1, -0.5e1);
  const double _t696 = _t695*nb;
  const double _t697 = 0.96e2*_t696;
  const double _t698 = 0.6e1*_t49;
  const double _t699 = _t47*_t695;
  const double _t700 = -_t697*na - _t698*_t699;
  const double _t701 = -0.3e1*_t106 + _t700;
  const double _t702 = (0.3e1 / 0.2e1)*_t102 + _t237*_t664 - _t241*_t683 - _t243*_t670 + _t243*_t675 + _t244*_t664 + _t250*_t664 + _t50*_t663 + _t50*_t672 + _t657*nb - 0.3e1*_t659 - 0.3e1 / 0.2e1*_t660 + _t665*_t666 + _t665*_t678 + (0.9e1 / 0.2e1)*_t667 - 0.3e1*_t668 - 0.3e1*_t669 + _t673*_t674 + _t676*_t677 + _t679*_t680 + _t686*_t687 + _t688*_t689 + _t690*_t694 + _t701 + (0.3e1 / 0.2e1)*_t94;
  const double _t708 = -_t174 + _t593;
  const double _t709 = -_t708;
  const double _t726 = (0.20e2 / 0.9e1)*_t289;
  const double _t731 = _t223*_t35;
  const double _t733 = _t34*_t726;
  const double _t734 = (0.1e1 / 0.2e1)*_t288 + _t622;
  const double _t735 = _t131*_t223;
  const double _t736 = _t734*_t87;
  const double _t737 = _t127*_t202;
  const double _t738 = (0.40e2 / 0.9e1)*_t737;
  const double _t739 = _t118*_t219;
  const double _t740 = (0.10e2 / 0.3e1)*_t278*_t68;
  const double _t741 = my_piecewise3(_t12, _t709, 0);
  const double _t742 = (0.20e2 / 0.9e1)*_t276;
  const double _t743 = _t632*_t70;
  const double _t744 = _t206*_t743;
  const double _t745 = _t125*_t209;
  const double _t746 = my_piecewise3(_t10, 0, -_t125*_t744 + _t126*_t741 + _t210*_t745 + _t275*_t742);
  const double _t747 = _t19*_t746;
  const double _t748 = _t747*ta;
  const double _t749 = my_piecewise3(_t24, _t708, 0);
  const double _t750 = (0.20e2 / 0.9e1)*_t282;
  const double _t751 = _t120*_t218;
  const double _t752 = _t641*_t78;
  const double _t753 = _t215*_t752;
  const double _t754 = my_piecewise3(_t23, 0, -_t120*_t753 + _t121*_t749 + _t214*_t751 + _t281*_t750);
  const double _t755 = _t28*_t754;
  const double _t756 = _t755*tb;
  const double _t757 = _t738*ta - _t739*tb - _t740*ta + _t748 + _t756;
  const double _t758 = _t5*_t757;
  const double _t759 = _t625 + (0.1e1 / 0.4e1)*_t758;
  const double _t771 = 0.48e2*_t252;
  const double _t772 = 0.3e1*_t252;
  const double _t773 = _t661 + 0.2e1*_t758;
  const double _t774 = _t50*_t93;
  const double _t775 = _t134*_t505;
  const double _t776 = (0.3e1 / 0.2e1)*_t252;
  const double _t777 = (0.1e1 / 0.2e1)*_t306;
  const double _t778 = _t238*_t299;
  const double _t779 = (0.1e1 / 0.2e1)*_t136;
  const double _t780 = _t100*_t92;
  const double _t781 = _t240*_t780;
  const double _t782 = _t103*_t243;
  const double _t783 = _t101*_t107;
  const double _t784 = -_t757;
  const double _t785 = _t479*_t50;
  const double _t786 = _t100*_t138;
  const double _t787 = _t236*_t50;
  const double _t788 = _t137*_t242;
  const double _t789 = _t44*_t98;
  const double _t790 = _t312*_t789;
  const double _t791 = _t241*_t249;
  const double _t792 = _t245*_t791;
  const double _t793 = (0.10e2 / 0.3e1)*_t117*_t83*tb + (0.10e2 / 0.3e1)*_t127*_t68*ta - 0.2e1*_t280 - 0.2e1*_t286;
  const double _t794 = _t246*_t687;
  const double _t795 = _t306*_t548;
  const double _t796 = _t311*_t687;
  const double _t797 = _t134*_t688;
  const double _t798 = 0.5e1*_t117*_t27*tb - 0.3e1*_t124 - 0.3e1*_t128;
  const double _t799 = _t691*_t798;
  const double _t800 = _t799*_t98;
  const double _t801 = _t134*_t231;
  const double _t802 = _t350*_t49;
  const double _t803 = _t311*_t681;
  const double _t804 = _t241*_t313;
  const double _t805 = _t106 - _t136*_t303 - _t136*_t658 - _t229 - _t241*_t802 - _t296*_t299 - _t304*_t308 - _t305*_t95 - _t306*_t353 + _t700 - _t801*_t95 - _t803*_t804;
  const double _t806 = -_t102 + _t107*_t778 - _t107*_t792 + _t136*_t256 + _t138*_t781 + _t163*_t784 + _t237*_t301 + _t239*_t790 + _t240*_t300 + _t240*_t307 + _t240*_t310 + _t240*_t315 + _t243*_t785 + _t244*_t301 + _t250*_t301 + _t254 + _t347 + _t352 + _t447*_t777 + _t50*_t797 - _t659 - 0.1e1 / 0.2e1*_t660 + _t666*_t772 + 0.3e1*_t667 - _t668 - _t669 + _t673*_t779 + _t678*_t772 + _t679*_t796 + _t690*_t795 + _t690*_t800 + _t771*nb + _t773*_t774 + _t775*_t776 + _t776*_t788 - _t782*_t783 + _t786*_t787 + _t793*_t794 + _t805 - _t94;
  const double _t817 = _t322*_t87;
  const double _t825 = _t344*_t87;
  const double _t826 = _t131*_t289;
  const double _t827 = _t329*_t83;
  const double _t828 = (0.5e1 / 0.3e1)*_t335*_t68;
  const double _t829 = _t284*_t331;
  const double _t830 = _t174 + _t593;
  const double _t831 = my_piecewise3(_t12, -_t830, 0);
  const double _t832 = (0.20e2 / 0.9e1)*_t208;
  const double _t833 = _t125*_t832;
  const double _t834 = my_piecewise3(_t10, 0, _t126*_t831 + _t275*_t833 + _t277*_t333 - _t334*_t632*_t72);
  const double _t835 = _t19*_t834;
  const double _t836 = _t835*ta;
  const double _t837 = my_piecewise3(_t24, _t830, 0);
  const double _t838 = (0.20e2 / 0.9e1)*_t217;
  const double _t839 = _t120*_t838;
  const double _t840 = my_piecewise3(_t23, 0, _t121*_t837 + _t281*_t839 + _t283*_t338 - _t337*_t641*_t80);
  const double _t841 = _t28*_t840;
  const double _t842 = _t841*tb;
  const double _t843 = _t827*tb - _t828*ta - _t829*tb + _t836 + _t842;
  const double _t844 = _t5*_t843;
  const double _t845 = _t625 + (0.1e1 / 0.4e1)*_t844;
  const double _t852 = _t136*_t93;
  const double _t853 = (0.1e1 / 0.2e1)*_t852;
  const double _t854 = _t136*_t801;
  const double _t855 = _t136*_t255;
  const double _t856 = _t296*_t348;
  const double _t857 = _t661 + 0.2e1*_t844;
  const double _t858 = _t306*_t40;
  const double _t859 = _t350*_t858;
  const double _t860 = _t138*_t299;
  const double _t861 = _t100*_t107;
  const double _t862 = _t136*_t162;
  const double _t863 = _t136*_t780;
  const double _t864 = (0.1e1 / 0.2e1)*_t138;
  const double _t865 = _t304*_t802;
  const double _t866 = _t136*_t305;
  const double _t867 = _t103*_t354;
  const double _t868 = -_t843;
  const double _t869 = _t354*_t40;
  const double _t870 = _t238*_t348;
  const double _t871 = _t311*_t795;
  const double _t872 = _t134*_t790;
  const double _t873 = _t107*_t314;
  const double _t874 = (0.80e2 / 0.9e1)*_t328;
  const double _t875 = _t27*_t874;
  const double _t876 = (0.20e2 / 0.3e1)*_t117*_t122*tb - 0.2e1*_t336 - 0.2e1*_t341 - _t875*tb;
  const double _t877 = _t232*_t44;
  const double _t878 = (0.1e1 / 0.2e1)*_t102 + _t107*_t859 + _t107*_t872 - _t135 - _t139 + _t163*_t868 + _t230 + _t240*_t351 + _t253*nb + _t256*_t95 + _t299*_t853 + _t302*_t349 + _t302*_t355 + _t302*_t357 - _t304*_t873 + _t309*_t869 + _t310*_t779 + _t315*_t779 + (0.1e1 / 0.4e1)*_t356*_t877 + _t50*_t870 + _t562*_t871 + _t666*_t776 + _t678*_t776 + _t771*na + _t772*_t775 + _t772*_t788 + _t774*_t857 + _t777*_t862 - _t783*_t867 + _t794*_t876 + _t796*_t800 + _t805 - _t854 + 0.3e1*_t855 - 0.1e1 / 0.2e1*_t856 + _t860*_t861 + _t863*_t864 - _t865 - _t866;
  const double _t880 = (0.100e3 / 0.27e2)*_t322;
  const double _t882 = (0.20e2 / 0.3e1)*_t34;
  const double _t883 = _t131*_t882;
  const double _t884 = (0.10e2 / 0.3e1)*_t344;
  const double _t886 = (_t131 * _t131 * _t131);
  const double _t889 = _t591 + _t593;
  const double _t890 = -_t889;
  const double _t891 = _t39*_t597;
  const double _t896 = (0.10e2 / 0.3e1)*_t131;
  const double _t900 = _t34*_t896;
  const double _t901 = _t34*_t884;
  const double _t902 = (0.1e1 / 0.2e1)*_t343 + _t622;
  const double _t903 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t904 = (0.440e3 / 0.27e2)*_t903;
  const double _t905 = _t27*_t904;
  const double _t906 = (0.40e2 / 0.3e1)*_t328;
  const double _t907 = _t122*_t906;
  const double _t908 = 0.5e1*_t117;
  const double _t909 = _t339*_t908;
  const double _t910 = my_piecewise3(_t12, _t890, 0);
  const double _t911 = (_t125 * _t125 * _t125);
  const double _t912 = (0.10e2 / 0.3e1)*_t208;
  const double _t913 = _t333*_t912;
  const double _t914 = my_piecewise3(_t10, 0, _t125*_t913 + _t126*_t910 - _t743*_t911);
  const double _t915 = _t20*_t914;
  const double _t916 = (_t120 * _t120 * _t120);
  const double _t917 = my_piecewise3(_t24, _t889, 0);
  const double _t918 = (0.10e2 / 0.3e1)*_t217;
  const double _t919 = _t338*_t918;
  const double _t920 = my_piecewise3(_t23, 0, _t120*_t919 + _t121*_t917 - _t752*_t916);
  const double _t921 = _t28*_t920;
  const double _t922 = _t921*tb;
  const double _t923 = -_t905*tb + _t907*tb - _t909*tb + _t915 + _t922;
  const double _t924 = _t5*_t923;
  const double _t925 = _t625 + (0.1e1 / 0.4e1)*_t924;
  const double _t926 = _t131*_t344;
  const double _t927 = _t131*_t902;
  const double _t928 = _t35*_t925;
  const double _t933 = _t661 + 0.2e1*_t924;
  const double _t934 = (0.3e1 / 0.4e1)*_t136;
  const double _t935 = -_t923;
  const double _t936 = (0.3e1 / 0.2e1)*_t136;
  const double _t937 = (0.3e1 / 0.4e1)*_t869;
  const double _t938 = _t100*_t49;
  const double _t939 = _t348*_t938;
  const double _t940 = (0.3e1 / 0.4e1)*_t939;
  const double _t941 = _t313*_t803;
  const double _t942 = (0.3e1 / 0.2e1)*_t304;
  const double _t943 = _t138*_t876;
  const double _t944 = _t450*_t943;
  const double _t945 = _t138*_t803;
  const double _t946 = _t134*_t44;
  const double _t947 = _t796*_t799;
  const double _t948 = (0.3e1 / 0.2e1)*_t135 + _t138*_t940 + _t138*_t947 + (0.3e1 / 0.2e1)*_t139 + _t163*_t935 + _t349*_t934 + _t351*_t936 - _t354*_t670 + _t355*_t934 + _t357*_t934 + _t50*_t944 + _t657*na + _t665*_t775 + _t665*_t788 + _t701 + _t774*_t933 + _t802*_t937 - 0.3e1*_t854 + (0.9e1 / 0.2e1)*_t855 - 0.3e1 / 0.2e1*_t856 - 0.3e1*_t865 - 0.3e1*_t866 + _t869*_t873 - _t941*_t942 + (0.3e1 / 0.4e1)*_t945*_t946;
  const double _t955 = _t365*_t95;
  const double _t956 = _t243*_t364;
  const double _t957 = _t145*_t248;
  const double _t958 = _t245*_t957;
  const double _t959 = _t50*_t97;
  const double _t960 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t961 = _t46*_t960;
  const double _t962 = _t49*_t961;
  const double _t963 = (0.119e3 / 0.18e2)*_t962;
  const double _t964 = _t153 + _t963;
  const double _t965 = -0.7e1 / 0.3e1*_t362*_t44*_t45*_t95 - 0.7e1 / 0.3e1*_t362*_t44*_t49*_t97*_t99;
  const double _t966 = -_t50*_t956 - 0.1e1 / 0.2e1*_t955 - _t958*_t959 - _t964 - _t965;
  const double _t974 = (0.125e3 / 0.243e3)*_t2;
  const double _t983 = _t223*_t34;
  const double _t988 = _t958*_t97;
  const double _t989 = (0.119e3 / 0.9e1)*_t962;
  const double _t990 = _t146 + _t989;
  const double _t991 = -_t107*_t956 - _t107*_t988 + (0.14e2 / 0.3e1)*_t362*_t44*_t45*_t95 + (0.14e2 / 0.3e1)*_t362*_t44*_t49*_t97*_t99 - _t955 - _t990;
  const double _t992 = (0.5e1 / 0.9e1)*_t2;
  const double _t993 = _t34*_t992;
  const double _t994 = (0.50e2 / 0.81e2)*_t87;
  const double _t1000 = _t145*_t44;
  const double _t1001 = _t1000*_t312;
  const double _t1002 = _t1001*_t97;
  const double _t1003 = _t306*_t364;
  const double _t1004 = -_t1002*_t50 - _t1003*_t50 + (0.7e1 / 0.6e1)*_t136*_t362*_t44*_t45 + (0.7e1 / 0.6e1)*_t137*_t362*_t44*_t49*_t99 + _t153 - _t301*_t365 - _t302*_t397 + (0.7e1 / 0.6e1)*_t362*_t44*_t45*_t95 + (0.7e1 / 0.6e1)*_t362*_t44*_t49*_t97*_t99 - _t963;
  const double _t1020 = _t289*_t34;
  const double _t1022 = _t375*_t403;
  const double _t1027 = -0.7e1 / 0.3e1*_t136*_t362*_t44*_t45 - 0.7e1 / 0.3e1*_t137*_t362*_t44*_t49*_t99;
  const double _t1028 = -_t1002*_t107 - _t1003*_t107 - _t1027 - _t136*_t383 + _t146 - _t407*_t95 - _t965 - _t989;
  const double _t1045 = (0.250e3 / 0.243e3)*_t2;
  const double _t1049 = (0.5e1 / 0.9e1)*_t377;
  const double _t1055 = _t136*_t397;
  const double _t1056 = _t354*_t364;
  const double _t1057 = _t1001*_t137;
  const double _t1058 = -_t1027 - 0.1e1 / 0.2e1*_t1055 - _t1056*_t50 - _t1057*_t50 - _t964;
  const double _t1062 = _t2*_t322;
  const double _t1063 = (0.125e3 / 0.243e3)*_t1062;
  const double _t1066 = (0.5e1 / 0.9e1)*_t1022;
  const double _t1067 = _t34*_t344;
  const double _t1071 = -_t1055 - _t1056*_t107 - _t1057*_t107 + (0.14e2 / 0.3e1)*_t136*_t362*_t44*_t45 + (0.14e2 / 0.3e1)*_t137*_t362*_t44*_t49*_t99 - _t990;
  const double _t1072 = (0.250e3 / 0.243e3)*_t1062;
  const double _t1077 = (0.5e1 / 0.9e1)*_t421;
  const double _t1085 = _t204 - _t205 + _t212;
  const double _t1087 = _t420*_t5;
  const double _t1090 = (0.250e3 / 0.243e3)*_t5;
  const double _t1091 = _t1090*_t156;
  const double _t1094 = (0.25e2 / 0.81e2)*_t223;
  const double _t1098 = 0.4e1*_t103;
  const double _t1099 = _t439*_t45;
  const double _t1100 = _t173*_t45;
  const double _t1101 = _t1100*_t156;
  const double _t1102 = _t420*_t45;
  const double _t1103 = _t1102*_t173;
  const double _t1104 = _t1098*_t436;
  const double _t1105 = _t439*_t99;
  const double _t1106 = _t173*_t97;
  const double _t1107 = _t40*_t445;
  const double _t1108 = _t156*_t243;
  const double _t1109 = (0.1e1 / 0.2e1)*_t447;
  const double _t1110 = _t1098*_t445;
  const double _t1111 = _t1110*_t97;
  const double _t1112 = _t95*_t99;
  const double _t1113 = _t1106*_t1112;
  const double _t1114 = (0.1e1 / 0.2e1)*_t162;
  const double _t1115 = _t1114*_t156;
  const double _t1116 = -_t1085;
  const double _t1117 = _t103*_t156;
  const double _t1118 = _t1117*_t308;
  const double _t1119 = _t101*_t95;
  const double _t1120 = _t247*_t681;
  const double _t1121 = _t40*_t780;
  const double _t1122 = _t1121*_t156;
  const double _t1123 = _t156*_t40;
  const double _t1124 = _t100*_t787;
  const double _t1125 = _t443*_t548;
  const double _t1126 = (0.10e2 / 0.3e1)*_t18*_t68 - 0.2e1*_t76;
  const double _t1127 = _t245*_t877;
  const double _t1128 = _t313*_t95;
  const double _t1129 = _t1128*_t245;
  const double _t1130 = _t156*_t97;
  const double _t1131 = _t313*_t681;
  const double _t1132 = _t1131*_t174;
  const double _t1133 = _t49*_t691;
  const double _t1134 = (0.3e1 / 0.4e1)*_t249;
  const double _t1135 = _t1133*_t1134;
  const double _t1136 = 0.6e1*_t252;
  const double _t1137 = _t242*_t776;
  const double _t1138 = _t1137*_t156;
  const double _t1139 = _t1136*_t437 - _t1138;
  const double _t1140 = _t1085*_t491 - _t1098*_t1099 + _t1101 + _t1103*_t95 - _t1104*_t95 + _t1105*_t1106 + _t1107*_t1108 - _t1108*_t563 + _t1109*_t443 - _t1111*_t156 + _t1113*_t156 - _t1115 + _t1116*_t163 + _t1117*_t1119 + _t1118 + _t1120*_t449 - _t1122*_t240 - _t1123*_t1124 + _t1125*_t690 + _t1126*_t794 - _t1127*_t449 - _t1129*_t449 + _t1130*_t1132 - _t1135*_t449 + _t1139 + _t240*_t444 - _t353*_t443;
  const double _t1145 = _t166*_t573;
  const double _t1147 = _t455*_t573;
  const double _t1149 = _t219*_t28;
  const double _t1153 = _t1090*_t166;
  const double _t1157 = _t1098*_t459;
  const double _t1158 = _t166*_t45;
  const double _t1159 = _t1098*_t95;
  const double _t1160 = _t1121*_t166;
  const double _t1161 = _t166*_t40;
  const double _t1162 = _t1137*_t166;
  const double _t1163 = _t166*_t243;
  const double _t1164 = _t246*_t455;
  const double _t1165 = _t548*_t690;
  const double _t1166 = _t1100*_t166;
  const double _t1167 = _t1114*_t166;
  const double _t1168 = -_t1166 + _t1167;
  const double _t1169 = 0.2e1*_t103*_t245*_t27*_t28*_t43*_t44*_t49*_t97 + _t103*_t27*_t28*_t43*_t44*_t95*_t99 + _t103*_t27*_t28*_t44*_t49*_t92*_t99 + _t103*_t28*_t43*_t44*_t49*_t83*_t99 - _t1109*_t455 - _t1111*_t166 - _t1124*_t1161 - _t1127*_t463 - _t1129*_t463 - _t1135*_t463 - _t1149*_t163 - _t1157*_t455 - _t1158*_t1159 - _t1160*_t240 - _t1162 - _t1163*_t563 - _t1164*_t562 - _t1165*_t455 - _t1168 + _t219*_t28*_t40*_t45*_t49 - _t240*_t462 + _t243*_t27*_t28*_t40*_t49*_t99 + _t245*_t247*_t27*_t28*_t40*_t49*_t97 + 0.6e1*_t252*_t27*_t28*_t45*_t49 + 0.2e1*_t27*_t28*_t40*_t95*_t97*_t99 + 0.2e1*_t28*_t40*_t45*_t83*_t95 + 0.2e1*_t28*_t40*_t49*_t83*_t97*_t99;
  const double _t1174 = -_t273 + _t279;
  const double _t1177 = _t160*_t470;
  const double _t1185 = (0.25e2 / 0.81e2)*_t289;
  const double _t1190 = _t289*_t35;
  const double _t1193 = _t420*_t434;
  const double _t1194 = _t174*_t459;
  const double _t1195 = _t174*_t436;
  const double _t1196 = _t1107*_t156;
  const double _t1197 = _t136*_t99;
  const double _t1198 = _t495*_t95;
  const double _t1199 = _t174*_t445;
  const double _t1200 = _t1199*_t137;
  const double _t1201 = _t107*_t440;
  const double _t1202 = -_t1174;
  const double _t1203 = _t107*_t350;
  const double _t1204 = _t101*_t136;
  const double _t1205 = _t100*_t50;
  const double _t1206 = _t1205*_t299;
  const double _t1207 = _t681*_t804;
  const double _t1208 = _t1131*_t304;
  const double _t1209 = _t156*_t795;
  const double _t1210 = _t239*_t44;
  const double _t1211 = _t1210*_t245;
  const double _t1212 = _t107*_t245;
  const double _t1213 = _t1212*_t946;
  const double _t1214 = _t246*_t470;
  const double _t1215 = (0.3e1 / 0.4e1)*_t1133;
  const double _t1216 = _t311*_t313;
  const double _t1217 = _t1216*_t449;
  const double _t1218 = -_t1101 + _t1115;
  const double _t1219 = -_t1099*_t174 + _t1117*_t1203 + (0.1e1 / 0.2e1)*_t1117*_t1204 + (0.1e1 / 0.2e1)*_t1118 - _t1122*_t301 - _t1123*_t1206 + _t1125*_t796 - _t1130*_t1199 + _t1139 + _t1174*_t491 + _t1193*_t136 - _t1194*_t470 - _t1195*_t136 - _t1195*_t95 + _t1196*_t306 + _t1197*_t449 + _t1198*_t156 - _t1200*_t156 - _t1201*_t443 + _t1201*_t470 + _t1202*_t163 + _t1207*_t156 + _t1208*_t156 - _t1209*_t562 - _t1211*_t481 - _t1213*_t449 - _t1214*_t562 - _t1215*_t1217 + _t1218 + _t240*_t441 - _t240*_t482 + _t301*_t444 - _t302*_t478 - _t302*_t480 + _t435*_t470 + _t439*_t495 + _t443*_t785 + _t446*_t470 - _t448*_t470 + _t449*_t803 - _t451*_t779;
  const double _t1221 = -_t274 + _t285;
  const double _t1222 = _t160*_t455;
  const double _t1224 = _t486*_t5;
  const double _t1235 = _t45*_t486;
  const double _t1236 = _t1235*_t49;
  const double _t1237 = _t445*_t486;
  const double _t1238 = _t1158*_t174;
  const double _t1239 = _t1107*_t166;
  const double _t1240 = _t166*_t97;
  const double _t1241 = -_t1221;
  const double _t1242 = _t103*_t166;
  const double _t1243 = _t1204*_t1242;
  const double _t1244 = (0.10e2 / 0.3e1)*_t117*_t27 - 0.2e1*_t123;
  const double _t1245 = _t166*_t795;
  const double _t1246 = _t138*_t166;
  const double _t1247 = _t548*_t796;
  const double _t1248 = _t1215*_t1216;
  const double _t1249 = _t1136*_t460 - _t1162;
  const double _t1250 = -_t1160*_t301 - _t1161*_t1206 + _t1168 - _t1194*_t455 + _t1197*_t463 + _t1198*_t166 - _t1199*_t1240 - _t1200*_t166 + _t1201*_t455 - _t1201*_t493 + _t1203*_t1242 + _t1207*_t166 + _t1208*_t166 - _t1211*_t1246 - _t1213*_t463 + _t1221*_t491 - _t1236*_t174 + _t1237*_t98 - _t1238*_t136 - _t1238*_t95 + _t1239*_t306 + _t1241*_t163 + (0.1e1 / 0.2e1)*_t1242*_t308 + (0.1e1 / 0.2e1)*_t1243 + _t1244*_t794 - _t1245*_t562 - _t1247*_t455 - _t1248*_t463 + _t1249 + _t240*_t492 - _t240*_t499 - _t301*_t462 + _t302*_t494 - _t302*_t497 + _t435*_t486 + _t448*_t493 + _t455*_t490 + _t455*_t496 - _t455*_t785 + _t463*_t803 - _t464*_t779;
  const double _t1254 = (0.50e2 / 0.81e2)*_t131;
  const double _t1255 = _t470*_t573;
  const double _t1258 = _t19*_t335;
  const double _t1267 = (0.25e2 / 0.81e2)*_t344;
  const double _t1270 = _t1098*_t136;
  const double _t1271 = _t1110*_t137;
  const double _t1272 = _t107*_t479;
  const double _t1273 = (0.1e1 / 0.2e1)*_t862;
  const double _t1274 = _t1205*_t348;
  const double _t1275 = _t134*_t681;
  const double _t1276 = _t1275*_t44;
  const double _t1277 = _t136*_t245;
  const double _t1278 = _t1277*_t313;
  const double _t1279 = _t107*_t450;
  const double _t1280 = _t1279*_t869;
  const double _t1281 = _t107*_t498;
  const double _t1282 = _t103*_t127*_t19*_t43*_t44*_t49*_t99 + _t103*_t134*_t18*_t19*_t44*_t49*_t99 + _t103*_t136*_t18*_t19*_t43*_t44*_t99 + 0.2e1*_t103*_t137*_t18*_t19*_t245*_t43*_t44*_t49 - _t1123*_t1274 - _t1138 - _t1157*_t470 - _t1218 - _t1247*_t470 - _t1248*_t481 - _t1258*_t163 + 0.2e1*_t127*_t136*_t19*_t40*_t45 + 0.2e1*_t127*_t137*_t19*_t40*_t49*_t99 - _t1270*_t436 - _t1271*_t156 - _t1272*_t470 - _t1273*_t470 - _t1276*_t481 - _t1278*_t481 - _t1280*_t156 - _t1281*_t470 + 0.2e1*_t136*_t137*_t18*_t19*_t40*_t99 + _t137*_t18*_t19*_t245*_t311*_t40*_t49 + 0.6e1*_t18*_t19*_t252*_t45*_t49 + _t18*_t19*_t354*_t40*_t49*_t99 + _t19*_t335*_t40*_t45*_t49 - _t480*_t779;
  const double _t1285 = (0.5e1 / 0.9e1)*_t487;
  const double _t1286 = _t330 - _t332 + _t340;
  const double _t1290 = _t1235*_t173;
  const double _t1291 = _t137*_t173;
  const double _t1292 = _t445*_t869;
  const double _t1293 = _t1197*_t1291;
  const double _t1294 = -_t1286;
  const double _t1295 = _t498*_t50;
  const double _t1296 = _t137*_t166;
  const double _t1297 = -_t1098*_t1236 + _t1132*_t1296 - _t1158*_t1270 - _t1161*_t1274 + _t1166 - _t1167 + _t1237*_t1291 + _t1242*_t802 + _t1243 + _t1244*_t1295 - _t1246*_t1248 - _t1246*_t1276 - _t1246*_t1278 + _t1247*_t493 + _t1249 - _t1271*_t166 + _t1272*_t493 - _t1280*_t166 + _t1286*_t491 + _t1290*_t136 + _t1292*_t166 + _t1293*_t166 + _t1294*_t163 + _t166*_t945 - _t353*_t493 + _t494*_t779 - _t497*_t779;
  const double _t1300 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1303 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1310 = _t503*_t87;
  const double _t1345 = _t131*_t503;
  const double _t1375 = _t362*_t938;
  const double _t1376 = (0.7e1 / 0.6e1)*_t1375;
  const double _t1377 = _t1376*_t156;
  const double _t1378 = _t364*_t443;
  const double _t1379 = -_t1377 - _t1378*_t50 + (0.1e1 / 0.2e1)*_t145*_t18*_t19*_t245*_t44*_t49*_t97 + (0.1e1 / 0.4e1)*_t145*_t18*_t19*_t44*_t95*_t99;
  const double _t1388 = _t156*_t5;
  const double _t1394 = _t2*_t87;
  const double _t1401 = _t1376*_t166;
  const double _t1402 = _t166*_t364;
  const double _t1403 = _t364*_t455;
  const double _t1404 = _t1000*_t245;
  const double _t1405 = _t107*_t1404;
  const double _t1406 = _t1240*_t1405 - _t1401 + _t1402*_t302 + _t1403*_t50;
  const double _t1410 = _t166*_t5;
  const double _t1411 = _t455*_t459;
  const double _t1412 = _t455*_t5;
  const double _t1418 = (0.7e1 / 0.3e1)*_t1375;
  const double _t1419 = _t1418*_t156;
  const double _t1420 = -_t107*_t1378 - _t1419 + _t145*_t18*_t19*_t245*_t44*_t49*_t97 + (0.1e1 / 0.2e1)*_t145*_t18*_t19*_t44*_t95*_t99;
  const double _t1449 = _t1418*_t166;
  const double _t1450 = _t1000*_t681;
  const double _t1451 = _t107*_t1403 + _t1240*_t1450 + _t1402*_t240 - _t1449;
  const double _t1469 = _t156*_t364;
  const double _t1470 = _t364*_t50;
  const double _t1471 = _t137*_t156;
  const double _t1472 = -_t1377 + _t1405*_t1471 + _t1469*_t301 + _t1470*_t470;
  const double _t1479 = _t459*_t470;
  const double _t1482 = _t470*_t5;
  const double _t1484 = _t131*_t2;
  const double _t1490 = _t364*_t493;
  const double _t1491 = (0.1e1 / 0.4e1)*_t136*_t145*_t27*_t28*_t44*_t99 + (0.1e1 / 0.2e1)*_t137*_t145*_t245*_t27*_t28*_t44*_t49 - _t1401 - _t1490*_t50;
  const double _t1524 = _t107*_t364;
  const double _t1525 = _t137*_t1450;
  const double _t1526 = -_t1419 + _t1469*_t779 + _t1524*_t470 + _t1525*_t156;
  const double _t1544 = -_t107*_t1490 + (0.1e1 / 0.2e1)*_t136*_t145*_t27*_t28*_t44*_t99 + _t137*_t145*_t245*_t27*_t28*_t44*_t49 - _t1449;
  const double _t1547 = _t156*_t420;
  const double _t1549 = _t44*_t539;
  const double _t1555 = _t1549*_t87;
  const double _t1557 = _t173*_t539;
  const double _t1558 = _t539*_t681;
  const double _t1559 = _t103*_t1558;
  const double _t1560 = _t1559*_t313;
  const double _t1561 = _t1105*_t156;
  const double _t1562 = _t41*_t97;
  const double _t1563 = _t156*_t443;
  const double _t1564 = _t49*_t548;
  const double _t1565 = _t1564*_t313;
  const double _t1566 = 0.4e1*_t103*_t49*_t537*_t538*_t99 - _t1112*_t1557 - _t1558*_t1562 - _t1560 - _t1561*_t173 - _t1563*_t1565 + 0.2e1*_t18*_t19*_t40*_t443*_t49*_t99 + (0.1e1 / 0.2e1)*_t245*_t40*_t43*_t44*_t537*_t538*_t95 + (0.1e1 / 0.2e1)*_t245*_t40*_t44*_t49*_t537*_t538*_t92 + (0.3e1 / 0.2e1)*_t40*_t43*_t44*_t49*_t537*_t538*_t691*_t97;
  const double _t1575 = _t156*_t455;
  const double _t1579 = _t44*_t556;
  const double _t1580 = _t1579*_t87;
  const double _t1584 = _t1105*_t40;
  const double _t1585 = _t166*_t173;
  const double _t1586 = _t166*_t443;
  const double _t1587 = _t1586*_t548;
  const double _t1588 = _t1130*_t681;
  const double _t1589 = _t166*_t41;
  const double _t1590 = _t1131*_t166;
  const double _t1591 = -0.4e1*_t103*_t18*_t19*_t27*_t28*_t49*_t99 + _t1117*_t1590;
  const double _t1592 = -_t1112*_t156*_t1585 - _t1584*_t166 - _t1587*_t562 - _t1588*_t1589 - _t1591 + (0.1e1 / 0.2e1)*_t18*_t19*_t245*_t27*_t28*_t40*_t43*_t44*_t95 + (0.1e1 / 0.2e1)*_t18*_t19*_t245*_t27*_t28*_t40*_t44*_t49*_t92 + (0.1e1 / 0.2e1)*_t18*_t19*_t245*_t28*_t40*_t43*_t44*_t49*_t83 + (0.3e1 / 0.2e1)*_t18*_t19*_t27*_t28*_t40*_t43*_t44*_t49*_t691*_t97 + _t27*_t28*_t40*_t443*_t49*_t99 - _t455*_t561;
  const double _t1595 = _t27*_t566;
  const double _t1596 = _t1595*_t83;
  const double _t1598 = _t44*_t568;
  const double _t1600 = _t1598*_t87;
  const double _t1601 = _t173*_t568;
  const double _t1602 = _t41*_t445;
  const double _t1603 = _t103*_t681;
  const double _t1604 = _t1603*_t570;
  const double _t1605 = _t568*_t681;
  const double _t1606 = _t1598*_t548;
  const double _t1607 = (0.3e1 / 0.2e1)*_t98;
  const double _t1608 = _t1110*_t568 - _t1112*_t1601 + _t1133*_t1607*_t570 - _t1562*_t1605 + _t1565*_t1596 - _t1596*_t1602 - _t1604 + _t1606*_t239 + _t240*_t571;
  const double _t1611 = _t127*_t18;
  const double _t1612 = _t1611*_t537;
  const double _t1617 = _t131*_t1549;
  const double _t1619 = _t1602*_t537;
  const double _t1620 = _t137*_t41;
  const double _t1621 = _t44*_t549;
  const double _t1622 = _t107*_t134;
  const double _t1623 = _t313*_t539;
  const double _t1624 = (0.3e1 / 0.2e1)*_t138;
  const double _t1625 = _t1133*_t1624;
  const double _t1626 = _t1110*_t539 - _t1197*_t1557 - _t1558*_t1620 - _t1560 + _t1565*_t1612 - _t1611*_t1619 + _t1621*_t1622 + _t1623*_t1625 + _t550*_t779;
  const double _t1632 = _t166*_t470;
  const double _t1639 = _t1237*_t40;
  const double _t1640 = _t166*_t547;
  const double _t1641 = _t1197*_t156;
  const double _t1642 = _t156*_t493;
  const double _t1643 = _t1620*_t681;
  const double _t1644 = (0.1e1 / 0.2e1)*_t127*_t19*_t245*_t27*_t28*_t40*_t43*_t44*_t49 + (0.1e1 / 0.2e1)*_t134*_t18*_t19*_t245*_t27*_t28*_t40*_t44*_t49 + (0.1e1 / 0.2e1)*_t136*_t18*_t19*_t245*_t27*_t28*_t40*_t43*_t44 + (0.3e1 / 0.2e1)*_t137*_t18*_t19*_t27*_t28*_t40*_t43*_t44*_t49*_t691 - _t156*_t1639 - _t1585*_t1641 - _t1591 - _t1640*_t470 - _t1642*_t563 - _t1643*_t556 + _t18*_t19*_t40*_t49*_t493*_t99;
  const double _t1648 = _t166*_t486;
  const double _t1650 = _t131*_t1598;
  const double _t1651 = _t166*_t493;
  const double _t1652 = 0.4e1*_t103*_t49*_t566*_t567*_t99 - _t1197*_t1601 - _t1237*_t1585 + (0.1e1 / 0.2e1)*_t134*_t245*_t40*_t44*_t49*_t566*_t567 + (0.1e1 / 0.2e1)*_t136*_t245*_t40*_t43*_t44*_t566*_t567 + (0.3e1 / 0.2e1)*_t137*_t40*_t43*_t44*_t49*_t566*_t567*_t691 - _t1565*_t1651 - _t1604 - _t1605*_t1620 + 0.2e1*_t27*_t28*_t40*_t49*_t493*_t99;
  const double _t1655 = pow(_t1, -0.8e1);
  const double _t1656 = (0.125e3 / 0.15552e5)*_t1655;
  const double _t1657 = pow(_t1, -0.10e2);
  const double _t1673 = _t34*_t938;
  const double _t1676 = (0.125e3 / 0.7776e4)*_t503;
  const double _t1687 = (0.125e3 / 0.3888e4)*_t503;
  const double _t1702 = _t1404*_t539;
  const double _t1704 = _t459*_t539;
  const double _t1707 = _t1549*_t2;
  const double _t1712 = _t1405*_t556;
  const double _t1715 = _t1579*_t2;
  const double _t1720 = _t1404*_t568;
  const double _t1721 = _t459*_t568;
  const double _t1722 = _t1598*_t2;
  const double _t1734 = pow(na, -0.5e1);
  const double _t1735 = (_t18 * _t18 * _t18);
  const double _t1736 = _t1734*_t1735;
  const double _t1738 = _t1736*_t313;
  const double _t1739 = _t1133*_t40;
  const double _t1740 = (0.3e1 / 0.2e1)*_t1739;
  const double _t1741 = 0.6e1*_t1734*_t1735*_t245*_t40*_t49 - _t1738*_t1740;
  const double _t1744 = (0.5e1 / 0.6e1)*_t553;
  const double _t1747 = _t166*_t539;
  const double _t1749 = (0.3e1 / 0.2e1)*_t539;
  const double _t1750 = _t1133*_t1749;
  const double _t1751 = _t1750*_t313;
  const double _t1752 = -_t1161*_t1751 + 0.6e1*_t245*_t27*_t28*_t40*_t49*_t537*_t538;
  const double _t1757 = _t156*_t568;
  const double _t1760 = _t1133*_t570;
  const double _t1761 = (0.3e1 / 0.2e1)*_t1760;
  const double _t1762 = -_t1123*_t1761 + 0.6e1*_t18*_t19*_t245*_t40*_t49*_t566*_t567;
  const double _t1765 = pow(nb, -0.5e1);
  const double _t1766 = (_t27 * _t27 * _t27);
  const double _t1767 = _t1765*_t1766;
  const double _t1768 = _t1767*_t313;
  const double _t1769 = -_t1740*_t1768 + 0.6e1*_t1765*_t1766*_t245*_t40*_t49;
  const double _t1771 = (0.5e1 / 0.6e1)*_t157;
  const double _t1772 = _t166*_t1771;
  const double _t576 = (0.100e3 / 0.27e2)*_t189;
  const double _t577 = (0.20e2 / 0.3e1)*_t192;
  const double _t578 = (0.100e3 / 0.27e2)*_t195;
  const double _t582 = _hc1[0]*_t581;
  const double _t584 = _hc0[3]*_t583;
  const double _t585 = (0.1000e4 / 0.243e3)*_t584;
  const double _t586 = _t184*_t60;
  const double _t589 = _t54*_t588;
  const double _t590 = -_t589;
  const double _t596 = _t179*_t39;
  const double _t600 = _hc1[9]*_t599;
  const double _t601 = -_hc1[12]*_t177;
  const double _t602 = _hc1[10]*_t59 + _t601;
  const double _t603 = _hc1[10]*_t177;
  const double _t604 = _hc1[7]*_t59 - _t603;
  const double _t605 = _hc1[6]*_t176 - _t177*_t602 + _t59*_t604 + _t600;
  const double _t606 = _hc1[6]*_t599;
  const double _t607 = -_hc1[7]*_t177;
  const double _t608 = _hc1[3]*_t59 + _t607;
  const double _t609 = _hc1[2]*_t176 - _t177*_t604 + _t59*_t608 + _t606;
  const double _t610 = _hc1[1]*_t595 - _t177*_t605 + _t181*_t598 + _t59*_t609 + _t590 + _t596*_t597;
  const double _t611 = _hc0[0]*_t610;
  const double _t612 = _hc0[1]*_t182;
  const double _t614 = _t51*_t582;
  const double _t615 = _hc2[3]*_t583;
  const double _t616 = (0.1000e4 / 0.243e3)*_t615;
  const double _t617 = _t578*_t586;
  const double _t618 = _t610*_t62;
  const double _t619 = _hc2[1]*_t51;
  const double _t620 = _t182*_t619;
  const double _t649 = _t291*_t87;
  const double _t650 = _hc2[0]*_t182;
  const double _t651 = _t109*_t650;
  const double _t652 = _t109*_t185;
  const double _t653 = _hc2[1]*_t60;
  const double _t654 = _t109*_t653;
  const double _t655 = _t225*_t259;
  const double _t656 = _t227*_t259;
  const double _t703 = _t52*_t702;
  const double _t704 = _t132*_t648 + _t192*_t580 + _t199*_t621 + _t223*_t272 + _t223*_t649 + _t224*_t648 + _t228*_t621 + _t272*_t623 + _t51*_t617 + _t576*_t586 + _t578*_t652 + _t579*_t654 + _t582*_t585 + _t611 + _t612*_t613 + _t613*_t620 + _t613*_t656 + _t614*_t616 + _t618 + _t623*_t649 + 0.3e1*_t651 + 0.3e1*_t655 + _t703;
  const double _t705 = _t114*_t184;
  const double _t706 = _hc0[1]*_t34;
  const double _t707 = _t265*_t706;
  const double _t710 = _hc1[7]*_t113 - _t603;
  const double _t711 = _hc1[10]*_t113 + _t601;
  const double _t712 = -_t177*_t711 + _t600;
  const double _t713 = _hc1[6]*_t175 + _t59*_t710 + _t712;
  const double _t714 = _hc1[3]*_t113 + _t607;
  const double _t715 = -_t177*_t710 + _t606;
  const double _t716 = _hc1[2]*_t175 + _t59*_t714 + _t715;
  const double _t717 = _hc1[1]*_t709 + _t175*_t181 + _t176*_t262 - _t177*_t713 + _t179*_t599 + _t263*_t599 + _t59*_t716 + _t590;
  const double _t718 = _hc0[0]*_t717;
  const double _t719 = _t51*_t705;
  const double _t720 = _t185*_t585;
  const double _t721 = _t189*_t60;
  const double _t722 = (0.200e3 / 0.81e2)*_t721;
  const double _t723 = _t267*_t35;
  const double _t724 = _t265*_t619;
  const double _t725 = _t62*_t717;
  const double _t727 = _t51*_t616;
  const double _t728 = _t185*_t727;
  const double _t729 = (0.200e3 / 0.81e2)*_t195;
  const double _t730 = _t290*_t729;
  const double _t732 = _t131*_t271;
  const double _t760 = _hc2[0]*_t265;
  const double _t761 = 0.2e1*_t760;
  const double _t762 = _t140*_t650;
  const double _t763 = _t185*_t196;
  const double _t764 = _hc2[1]*_t114;
  const double _t765 = _t197*_t764;
  const double _t766 = _t140*_t653;
  const double _t767 = _hc1[0]*_t109;
  const double _t768 = _t259*_t292;
  const double _t769 = 0.2e1*_t225;
  const double _t770 = _t227*_t316;
  const double _t807 = _t52*_t806;
  const double _t808 = (0.200e3 / 0.81e2)*_t370;
  const double _t809 = (0.200e3 / 0.81e2)*_t373;
  const double _t810 = _t143*_t726 + _t150*_t726 + _t169*_t324 + _t192*_t318 + _t197*_t270 + _t197*_t295 + _t199*_t327 + _t228*_t327 + 0.2e1*_t266 + 0.2e1*_t268 + _t290*_t808 + _t290*_t809 + 0.2e1*_t293 + 0.2e1*_t294 + 0.2e1*_t317;
  const double _t811 = _hc1[6]*_t319 + _t113*_t710 + _t712;
  const double _t812 = _t177*_t811;
  const double _t813 = _hc1[2]*_t319 + _t113*_t714 + _t715;
  const double _t814 = -_hc1[1]*_t174 - _hc1[1]*_t593 + 0.4e1*_t103*_t13*_t262 + (0.4e1 / 0.9e1)*_t170*_t263*_t37*_t38 - _t589 + _t59*_t813 - _t812;
  const double _t815 = _hc0[0]*_t814;
  const double _t816 = _hc0[1]*_t320;
  const double _t818 = _hc1[0]*_t585;
  const double _t819 = _t62*_t814;
  const double _t820 = _t114*_t189;
  const double _t821 = (0.200e3 / 0.81e2)*_t820;
  const double _t822 = _t320*_t619;
  const double _t823 = _t616*_t89;
  const double _t824 = _t131*_t808;
  const double _t846 = _hc2[0]*_t320;
  const double _t847 = _t109*_t846;
  const double _t848 = _hc1[0]*_t326;
  const double _t849 = _t109*_t764;
  const double _t850 = _hc1[0]*_t140;
  const double _t851 = _t225*_t358;
  const double _t879 = _t52*_t878;
  const double _t881 = (0.20e2 / 0.3e1)*_t324;
  const double _t885 = 0.6e1*_t292;
  const double _t887 = _t585*_t886;
  const double _t888 = _t322*_t576;
  const double _t892 = 0.2e1*_t262;
  const double _t893 = _hc1[1]*_t890 + _t113*_t813 + _t263*_t891 + _t319*_t892 + _t590 - _t812;
  const double _t894 = _hc0[0]*_t893;
  const double _t895 = _t320*_t706;
  const double _t897 = _t616*_t886;
  const double _t898 = _t195*_t880;
  const double _t899 = _t62*_t893;
  const double _t929 = 0.3e1*_t846;
  const double _t930 = _t140*_t764;
  const double _t931 = 0.3e1*_t292;
  const double _t932 = _t227*_t358;
  const double _t949 = _t52*_t948;
  const double _t950 = _hc1[0]*_t887 + _t114*_t888 + _t132*_t925 + _t140*_t929 + _t269*_t898 + _t270*_t901 + _t291*_t926 + _t291*_t927 + _t295*_t901 + _t324*_t884 + _t344*_t732 + _t358*_t931 + _t732*_t902 + _t822*_t900 + _t850*_t898 + _t883*_t930 + _t89*_t897 + _t894 + _t895*_t896 + _t899 + _t90*_t928 + _t900*_t932 + _t949;
  const double _t951 = _t143*_t145;
  const double _t952 = _t145*_t150;
  const double _t953 = (0.110e3 / 0.81e2)*_t951 + (0.110e3 / 0.81e2)*_t952;
  const double _t954 = -0.20e2 / 0.27e2*_hc0[1]*_t32*_t33*_t60*_t65 - 0.200e3 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t87 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t109*_t32*_t33*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t87 - 0.20e2 / 0.27e2*_hc2[1]*_t32*_t33*_t51*_t60*_t65;
  const double _t967 = _t34*_t612;
  const double _t968 = _hc1[0]*_t584;
  const double _t969 = _t2*_t968;
  const double _t970 = _t184*_t969;
  const double _t971 = _t49*_t650;
  const double _t972 = _t2*_t721;
  const double _t973 = _t194*_t615;
  const double _t975 = _t195*_t2;
  const double _t976 = _t392*_t975;
  const double _t977 = _t223*_t374;
  const double _t978 = _t459*_t544;
  const double _t979 = _t145*_t978;
  const double _t980 = _t185*_t979;
  const double _t981 = (0.5e1 / 0.9e1)*_t653;
  const double _t982 = _t375*_t981;
  const double _t984 = -_hc1[0]*_hc2[0]*_t966 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t32*_t33*_t366*_t87 - 0.2e1*_hc2[0]*_t366*_t60 + _t147*_t971 + _t149*_t967 + _t198*_t976 + _t223*_t401 + _t259*_t525 + _t369*_t620 + _t377*_t982 + _t387*_t654 + _t392*_t972 + _t404*_t983 + _t767*_t976 + (0.125e3 / 0.243e3)*_t970 + _t973*_t974 + (0.25e2 / 0.162e3)*_t977 + (0.25e2 / 0.81e2)*_t980;
  const double _t985 = 0.2e1*_hc1[0]*_hc2[0]*_t366 + _t1*(-_t953 - _t954 - _t984) - _t381 - _t385 - _t386 - _t388 - _t389 - _t391 - _t393 - _t395;
  const double _t986 = (0.220e3 / 0.81e2)*_t951 + (0.220e3 / 0.81e2)*_t952;
  const double _t987 = -0.40e2 / 0.27e2*_hc0[1]*_t32*_t33*_t60*_t65 - 0.400e3 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t87 - 0.40e2 / 0.27e2*_hc1[0]*_hc2[1]*_t109*_t32*_t33*_t65 - 0.400e3 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t87 - 0.40e2 / 0.27e2*_hc2[1]*_t32*_t33*_t51*_t60*_t65;
  const double _t995 = _t2*_t973;
  const double _t996 = _t975*_t994;
  const double _t997 = _t375*_t653;
  const double _t998 = -_hc1[0]*_hc2[0]*_t991 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t32*_t33*_t384*_t87 - 0.2e1*_hc2[0]*_t384*_t60 + _t153*_t971 + _t154*_t967 + _t198*_t996 + _t223*_t390 + _t259*_t534 + _t387*_t620 + _t394*_t983 + _t654*_t993 + _t767*_t996 + _t88*_t997 + (0.250e3 / 0.243e3)*_t970 + _t972*_t994 + (0.25e2 / 0.81e2)*_t977 + (0.50e2 / 0.81e2)*_t980 + (0.250e3 / 0.243e3)*_t995;
  const double _t999 = -0.40e2 / 0.27e2*_hc0[1]*_hc1[0]*_t32*_t33*_t65 - 0.40e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t51*_t65;
  const double _t1005 = _t49*_t760;
  const double _t1006 = _t131*_t972;
  const double _t1007 = _t2*_t820;
  const double _t1008 = _t290*_t969;
  const double _t1009 = _t289*_t374;
  const double _t1010 = (0.25e2 / 0.162e3)*_hc1[0];
  const double _t1011 = _t1010*_t87;
  const double _t1012 = _t140*_t195;
  const double _t1013 = _t1012*_t2;
  const double _t1014 = _t131*_t975;
  const double _t1015 = _t1010*_t109;
  const double _t1016 = (0.25e2 / 0.162e3)*_t1014;
  const double _t1017 = _t269*_t975;
  const double _t1018 = _t615*_t89;
  const double _t1019 = _t1018*_t290;
  const double _t1021 = (0.5e1 / 0.18e2)*_t653;
  const double _t1023 = _t375*_t764;
  const double _t1024 = (0.25e2 / 0.81e2)*_t979;
  const double _t1025 = _hc1[0]*_t290;
  const double _t1026 = _t1*((0.10e2 / 0.27e2)*_hc0[1]*_t114*_t32*_t33*_t65 + (0.10e2 / 0.27e2)*_hc0[1]*_t32*_t33*_t60*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t131*_t186*_t187*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t87 + _hc1[0]*_hc2[0]*_t1004 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t109*_t32*_t33*_t65 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t366 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t140*_t32*_t33*_t65 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t398*_t87 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t51*_t65 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t87 + _hc2[0]*_t114*_t366 + _hc2[0]*_t398*_t60 + (0.10e2 / 0.27e2)*_hc2[1]*_t114*_t32*_t33*_t51*_t65 + (0.10e2 / 0.27e2)*_hc2[1]*_t32*_t33*_t51*_t60*_t65 - _t1005*_t147 - 0.25e2 / 0.162e3*_t1006 - _t1007*_t372 - 0.125e3 / 0.243e3*_t1008 - 0.25e2 / 0.162e3*_t1009 - _t1011*_t1013 - _t1014*_t1015 - _t1016*_t198 - _t1017*_t372 - _t1019*_t974 - _t1020*_t404 - _t1021*_t1022 - _t1023*_t378 - _t1024*_t1025 - _t149*_t707 - _t289*_t401 - _t316*_t525 - _t369*_t724 - _t369*_t766 - _t369*_t849 - _t953) - _t379 - _t381 - _t405;
  const double _t1029 = _t154*_t707;
  const double _t1030 = _t1005*_t153;
  const double _t1031 = _t316*_t534;
  const double _t1032 = _t387*_t766;
  const double _t1033 = _t387*_t849;
  const double _t1034 = _t387*_t724;
  const double _t1035 = _t289*_t390;
  const double _t1036 = (0.25e2 / 0.81e2)*_t1006;
  const double _t1037 = _t1007*_t392;
  const double _t1038 = (0.250e3 / 0.243e3)*_t1008;
  const double _t1039 = (0.25e2 / 0.81e2)*_t1009;
  const double _t1040 = _t850*_t976;
  const double _t1041 = _t472*_t975;
  const double _t1042 = _t1041*_t767;
  const double _t1043 = _t1041*_t198;
  const double _t1044 = _t269*_t976;
  const double _t1046 = _t1019*_t1045;
  const double _t1047 = _t1020*_t394;
  const double _t1048 = _t403*_t982;
  const double _t1050 = _t1023*_t1049;
  const double _t1051 = (0.50e2 / 0.81e2)*_t979;
  const double _t1052 = _t1025*_t1051;
  const double _t1053 = -0.20e2 / 0.27e2*_hc0[1]*_t114*_t32*_t33*_t65 - 0.200e3 / 0.243e3*_hc0[2]*_hc1[0]*_t131*_t186*_t187*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t140*_t32*_t33*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t51*_t65 - 0.20e2 / 0.27e2*_hc2[1]*_t114*_t32*_t33*_t51*_t65;
  const double _t1054 = _t1029 + _t1030 + _t1031 + _t1032 + _t1033 + _t1034 + _t1035 + _t1036 + _t1037 + _t1038 + _t1039 + _t1040 + _t1042 + _t1043 + _t1044 + _t1046 + _t1047 + _t1048 + _t1050 + _t1052 + _t1053;
  const double _t1059 = _t322*_t969;
  const double _t1060 = _t49*_t846;
  const double _t1061 = _t1007*_t131;
  const double _t1064 = _t344*_t374;
  const double _t1065 = _hc1[0]*_t322;
  const double _t1068 = -_hc1[0]*_hc2[0]*_t1058 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t398 - 0.2e1*_hc2[0]*_t114*_t398 + _t1017*_t472 + _t1018*_t1063 + _t1024*_t1065 + _t1041*_t850 + (0.125e3 / 0.243e3)*_t1059 + _t1060*_t147 + (0.25e2 / 0.81e2)*_t1061 + (0.25e2 / 0.162e3)*_t1064 + _t1066*_t764 + _t1067*_t404 + _t149*_t895 + _t344*_t401 + _t358*_t525 + _t369*_t822 + _t387*_t930;
  const double _t1069 = 0.2e1*_hc1[0]*_hc2[0]*_t398 + _t1*(-_t1053 - _t1068 - _t953) - _t417;
  const double _t1070 = -0.40e2 / 0.27e2*_hc0[1]*_t114*_t32*_t33*_t65 - 0.400e3 / 0.243e3*_hc0[2]*_hc1[0]*_t131*_t186*_t187*_t65 - 0.40e2 / 0.27e2*_hc1[0]*_hc2[1]*_t140*_t32*_t33*_t65 - 0.400e3 / 0.243e3*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t51*_t65 - 0.40e2 / 0.27e2*_hc2[1]*_t114*_t32*_t33*_t51*_t65;
  const double _t1073 = (0.50e2 / 0.81e2)*_t1014;
  const double _t1074 = -_hc1[0]*_hc2[0]*_t1071 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t408 - 0.2e1*_hc2[0]*_t114*_t408 + _t1018*_t1072 + _t1023*_t133 + _t1051*_t1065 + (0.250e3 / 0.243e3)*_t1059 + _t1060*_t153 + (0.50e2 / 0.81e2)*_t1061 + (0.25e2 / 0.81e2)*_t1064 + _t1067*_t394 + _t1073*_t269 + _t1073*_t850 + _t154*_t895 + _t344*_t390 + _t358*_t534 + _t387*_t822 + _t930*_t993;
  const double _t1075 = (0.50e2 / 0.81e2)*_t371;
  const double _t1076 = (0.5e1 / 0.9e1)*_t418;
  const double _t1078 = _hc1[0]*_t471;
  const double _t1079 = _t156*_t431;
  const double _t1080 = _t197*_t227;
  const double _t1081 = _t160*_t612;
  const double _t1082 = _t184*_t968;
  const double _t1083 = (0.250e3 / 0.243e3)*_t1082;
  const double _t1084 = _t1083*_t5;
  const double _t1086 = _t60*_t994;
  const double _t1088 = _t1087*_t370;
  const double _t1089 = _t164*_t650;
  const double _t1092 = _t430*_t994;
  const double _t1093 = _t1092*_t156;
  const double _t1095 = _t1087*_t373;
  const double _t1096 = _t197*_t653;
  const double _t1097 = _t227*_t731;
  const double _t1141 = _t1140*_t52;
  const double _t1142 = _t1077*_t191 + _t1077*_t199 + _t1077*_t228 + _t1078*_t1094 + _t1079*_t1094 + _t1080*_t452 + _t1081*_t156 + _t1084*_t156 + _t1085*_t159 + _t1085*_t161 + _t1086*_t471 + _t1088*_t994 + _t1089 + _t1091*_t973 + _t1093*_t198 + _t1093*_t767 + _t1095*_t994 + _t1096*_t164 + _t1097*_t164 + _t1141 + _t164*_t763 + _t422*_t620 + _t422*_t656 + _t452*_t769 + _t554*_t654;
  const double _t1143 = _t157*_t64;
  const double _t1144 = (0.5e1 / 0.9e1)*_t1143;
  const double _t1146 = _hc1[0]*_t457;
  const double _t1148 = _t166*_t431;
  const double _t1150 = _t370*_t5;
  const double _t1151 = _t1150*_t994;
  const double _t1152 = _t167*_t650;
  const double _t1154 = _t1092*_t166;
  const double _t1155 = _t373*_t5;
  const double _t1156 = _t1155*_t994;
  const double _t1170 = _t1169*_t52;
  const double _t1171 = _t1076*_t455 + _t1080*_t465 + _t1081*_t166 + _t1084*_t166 + _t1086*_t457 + _t1094*_t1146 + _t1094*_t1148 + _t1096*_t167 + _t1097*_t167 + _t1145*_t654 + _t1147*_t199 + _t1147*_t228 + _t1149*_t159 + _t1149*_t161 + _t1151*_t455 + _t1152 + _t1153*_t973 + _t1154*_t198 + _t1154*_t767 + _t1156*_t455 + _t1170 + _t167*_t763 + _t456*_t620 + _t456*_t656 + _t465*_t769;
  const double _t1172 = _hc0[1]*_t265;
  const double _t1173 = _t1172*_t160;
  const double _t1175 = _t472*_t60;
  const double _t1176 = _t114*_t392;
  const double _t1178 = _t1150*_t470;
  const double _t1179 = _t164*_t760;
  const double _t1180 = _t156*_t430;
  const double _t1181 = _t1180*_t472;
  const double _t1182 = _t1180*_t392;
  const double _t1183 = _t290*_t968;
  const double _t1184 = _t1155*_t470;
  const double _t1186 = _t133*_t653;
  const double _t1187 = _t764*_t88;
  const double _t1188 = _hc1[0]*_t164;
  const double _t1189 = _t196*_t290;
  const double _t1191 = _t225*_t483;
  const double _t1192 = _t292*_t452;
  const double _t1220 = _t1219*_t52;
  const double _t1223 = _t1150*_t455;
  const double _t1225 = _t1224*_t370;
  const double _t1226 = _t167*_t760;
  const double _t1227 = _t166*_t430;
  const double _t1228 = _t1227*_t472;
  const double _t1229 = _t1227*_t392;
  const double _t1230 = _t1155*_t455;
  const double _t1231 = _t1224*_t373;
  const double _t1232 = _hc1[0]*_t167;
  const double _t1233 = _t292*_t465;
  const double _t1234 = _t225*_t500;
  const double _t1251 = _t1250*_t52;
  const double _t1252 = _t157*_t267;
  const double _t1253 = (0.5e1 / 0.9e1)*_t1252;
  const double _t1256 = _t227*_t327;
  const double _t1257 = _t160*_t816;
  const double _t1259 = _t322*_t968;
  const double _t1260 = (0.250e3 / 0.243e3)*_t1259;
  const double _t1261 = _t1260*_t5;
  const double _t1262 = _t114*_t471;
  const double _t1263 = _t1150*_t1254;
  const double _t1264 = _t164*_t846;
  const double _t1265 = _t1018*_t322;
  const double _t1266 = _t1180*_t1254;
  const double _t1268 = _t1155*_t1254;
  const double _t1269 = _t327*_t764;
  const double _t1283 = _t1282*_t52;
  const double _t1284 = _t1078*_t1267 + _t1079*_t1267 + _t1091*_t1265 + _t1253*_t470 + _t1254*_t1262 + _t1255*_t270 + _t1255*_t295 + _t1256*_t483 + _t1257*_t156 + _t1258*_t159 + _t1258*_t161 + _t1261*_t156 + _t1263*_t470 + _t1264 + _t1266*_t269 + _t1266*_t850 + _t1268*_t470 + _t1269*_t164 + _t1283 + _t164*_t848 + _t345*_t552 + _t346*_t483 + _t422*_t822 + _t422*_t932 + _t554*_t930;
  const double _t1287 = _t114*_t457;
  const double _t1288 = _t167*_t846;
  const double _t1289 = _t1227*_t1254;
  const double _t1298 = _t1297*_t52;
  const double _t1299 = _t1145*_t930 + _t1146*_t1267 + _t1148*_t1267 + _t1153*_t1265 + _t1225*_t1254 + _t1231*_t1254 + _t1254*_t1287 + _t1256*_t500 + _t1257*_t166 + _t1261*_t166 + _t1269*_t167 + _t1285*_t267 + _t1285*_t270 + _t1285*_t295 + _t1286*_t159 + _t1286*_t161 + _t1288 + _t1289*_t269 + _t1289*_t850 + _t1298 + _t167*_t848 + _t345*_t559 + _t346*_t500 + _t456*_t822 + _t456*_t932;
  const double _t1301 = _t1300*_t370;
  const double _t1302 = _t1300*_t373;
  const double _t1304 = _t1303*_t507;
  const double _t1305 = -0.25e2 / 0.243e3*_t1301 - 0.25e2 / 0.243e3*_t1302 - 0.5e1 / 0.27e2*_t1304;
  const double _t1306 = _t503*_t968;
  const double _t1307 = _t1306*_t87;
  const double _t1308 = -_t366*_t534;
  const double _t1309 = _t195*_t504;
  const double _t1311 = _t1018*_t1310;
  const double _t1312 = _t506*_t653;
  const double _t1313 = _t508*_t978;
  const double _t1314 = _t1313*_t531;
  const double _t1315 = (0.125e3 / 0.1944e4)*_t1307 + _t1308 + _t1309*_t198 + _t1309*_t767 + (0.125e3 / 0.1944e4)*_t1311 + _t1312*_t509 + _t1314*_t87 + _t504*_t721;
  const double _t1316 = _t1*(_t1305 + _t1315) + _t510;
  const double _t1317 = -0.50e2 / 0.243e3*_t1301 - 0.50e2 / 0.243e3*_t1302 - 0.10e2 / 0.27e2*_t1304;
  const double _t1318 = _t503*_t721;
  const double _t1319 = (0.25e2 / 0.648e3)*_t1318;
  const double _t1320 = (0.125e3 / 0.972e3)*_t1307;
  const double _t1321 = _t195*_t503;
  const double _t1322 = (0.25e2 / 0.648e3)*_t767;
  const double _t1323 = _t1321*_t1322;
  const double _t1324 = _t1321*_t198;
  const double _t1325 = (0.25e2 / 0.648e3)*_t1324;
  const double _t1326 = (0.125e3 / 0.972e3)*_t1311;
  const double _t1327 = _t1312*_t508;
  const double _t1328 = (0.5e1 / 0.36e2)*_t1327;
  const double _t1329 = _t1011*_t1313;
  const double _t1330 = _t1308 + _t1319 + _t1320 + _t1323 + _t1325 + _t1326 + _t1328 + _t1329 - _t384*_t525;
  const double _t1331 = _t1*(_t1317 + _t1330) + _t515;
  const double _t1332 = -0.100e3 / 0.243e3*_t1301 - 0.100e3 / 0.243e3*_t1302 - 0.20e2 / 0.27e2*_t1304;
  const double _t1333 = (0.25e2 / 0.324e3)*_t1318;
  const double _t1334 = (0.125e3 / 0.486e3)*_t1307;
  const double _t1335 = _t227*_t993;
  const double _t1336 = _t1321*_t531;
  const double _t1337 = _t109*_t1336;
  const double _t1338 = (0.25e2 / 0.324e3)*_t1324;
  const double _t1339 = (0.125e3 / 0.486e3)*_t1311;
  const double _t1340 = (0.5e1 / 0.18e2)*_t1327;
  const double _t1341 = _t1313*_t426;
  const double _t1342 = _t1333 + _t1334 - _t1335*_t384 + _t1337 + _t1338 + _t1339 + _t1340 + _t1341;
  const double _t1343 = _t1306*_t131;
  const double _t1344 = -_t398*_t534;
  const double _t1346 = _t1018*_t1345;
  const double _t1347 = _t506*_t764;
  const double _t1348 = _t1309*_t269 + _t1309*_t850 + _t131*_t1314 + (0.125e3 / 0.1944e4)*_t1343 + _t1344 + (0.125e3 / 0.1944e4)*_t1346 + _t1347*_t509 + _t504*_t820;
  const double _t1349 = _t1*(_t1305 + _t1348) + _t510;
  const double _t1350 = _t503*_t820;
  const double _t1351 = (0.25e2 / 0.648e3)*_t1350;
  const double _t1352 = (0.125e3 / 0.972e3)*_t1343;
  const double _t1353 = (0.25e2 / 0.648e3)*_t1321;
  const double _t1354 = _t1353*_t850;
  const double _t1355 = _t1353*_t269;
  const double _t1356 = (0.125e3 / 0.972e3)*_t1346;
  const double _t1357 = _t1347*_t508;
  const double _t1358 = (0.5e1 / 0.36e2)*_t1357;
  const double _t1359 = _t131*_t1313;
  const double _t1360 = _t1010*_t1359;
  const double _t1361 = _t1317 + _t1351 + _t1352 + _t1354 + _t1355 + _t1356 + _t1358 + _t1360;
  const double _t1362 = _t1344 - _t408*_t525;
  const double _t1363 = _t1*(_t1361 + _t1362) + _t515;
  const double _t1364 = -_t1335*_t408;
  const double _t1365 = (0.25e2 / 0.324e3)*_t1350;
  const double _t1366 = (0.125e3 / 0.486e3)*_t1343;
  const double _t1367 = _t1336*_t140;
  const double _t1368 = (0.25e2 / 0.324e3)*_t1321;
  const double _t1369 = _t1368*_t269;
  const double _t1370 = (0.125e3 / 0.486e3)*_t1346;
  const double _t1371 = (0.5e1 / 0.18e2)*_t1357;
  const double _t1372 = _t1313*_t473;
  const double _t1373 = _t1332 + _t1365 + _t1366 + _t1367 + _t1369 + _t1370 + _t1371 + _t1372;
  const double _t1374 = -0.25e2 / 0.243e3*_hc0[2]*_hc1[0]*_t18*_t187*_t19*_t423*_t65 - 0.10e2 / 0.27e2*_hc1[0]*_hc2[1]*_t164*_t32*_t33*_t65 - 0.25e2 / 0.243e3*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t423*_t51*_t65;
  const double _t1380 = _t369*_t653;
  const double _t1381 = _t1011*_t975;
  const double _t1382 = _t1087*_t371;
  const double _t1383 = (0.25e2 / 0.648e3)*_t60;
  const double _t1384 = _t1099*_t521;
  const double _t1385 = _t1087*_t374;
  const double _t1386 = _t1180*_t2;
  const double _t1387 = (0.25e2 / 0.648e3)*_t198;
  const double _t1389 = _t87*_t969;
  const double _t1390 = (0.125e3 / 0.972e3)*_t1389;
  const double _t1391 = (0.5e1 / 0.36e2)*_t653;
  const double _t1392 = _t1391*_t520;
  const double _t1393 = (0.125e3 / 0.972e3)*_t1018;
  const double _t1395 = _t1393*_t1394;
  const double _t1396 = _t195*_t437;
  const double _t1397 = _t1011*_t145;
  const double _t1398 = -_hc1[0]*_hc2[0]*_t1379 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t87*_t99 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t366*_t37 - 0.1e1 / 0.4e1*_hc2[0]*_t145*_t18*_t19*_t44*_t49*_t60*_t99 + _t1322*_t1386 + _t1380*_t164 + _t1381*_t164 + (0.25e2 / 0.648e3)*_t1382 + _t1383*_t518 + (0.5e1 / 0.36e2)*_t1384 + (0.25e2 / 0.648e3)*_t1385 + _t1386*_t1387 + _t1388*_t1390 + _t1388*_t1395 + _t1392*_t437 + _t1396*_t1397 + _t452*_t525;
  const double _t1399 = _t1*(-_t1374 - _t1398) - _t526;
  const double _t1400 = -0.25e2 / 0.243e3*_hc0[2]*_hc1[0]*_t187*_t27*_t28*_t423*_t65 - 0.10e2 / 0.27e2*_hc1[0]*_hc2[1]*_t167*_t32*_t33*_t65 - 0.25e2 / 0.243e3*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t423*_t51*_t65;
  const double _t1407 = _t371*_t5;
  const double _t1408 = (0.25e2 / 0.648e3)*_t1407;
  const double _t1409 = _t1227*_t2;
  const double _t1413 = _t1412*_t374;
  const double _t1414 = _t195*_t460;
  const double _t1415 = -_hc1[0]*_hc2[0]*_t1406 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t87*_t99 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t366*_t37 - 0.1e1 / 0.4e1*_hc2[0]*_t145*_t27*_t28*_t44*_t49*_t60*_t99 + _t1322*_t1409 + _t1380*_t167 + _t1381*_t167 + _t1383*_t528 + _t1387*_t1409 + _t1390*_t1410 + _t1392*_t460 + _t1395*_t1410 + _t1397*_t1414 + _t1408*_t455 + _t1411*_t522 + (0.25e2 / 0.648e3)*_t1413 + _t465*_t525;
  const double _t1416 = _t1*(-_t1400 - _t1415) - _t529;
  const double _t1417 = -0.50e2 / 0.243e3*_hc0[2]*_hc1[0]*_t18*_t187*_t19*_t423*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t164*_t32*_t33*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t423*_t51*_t65;
  const double _t1421 = _t452*_t534;
  const double _t1422 = _t387*_t653;
  const double _t1423 = _t1422*_t164;
  const double _t1424 = _t426*_t975;
  const double _t1425 = _t1424*_t164;
  const double _t1426 = (0.25e2 / 0.324e3)*_t1382;
  const double _t1427 = (0.25e2 / 0.324e3)*_t60;
  const double _t1428 = _t1427*_t518;
  const double _t1429 = -0.1e1 / 0.2e1*_hc2[0]*_t145*_t18*_t19*_t44*_t49*_t60*_t99;
  const double _t1430 = (0.5e1 / 0.18e2)*_t1384;
  const double _t1431 = (0.25e2 / 0.324e3)*_t1385;
  const double _t1432 = _t109*_t531;
  const double _t1433 = _t1386*_t1432;
  const double _t1434 = (0.25e2 / 0.324e3)*_t198;
  const double _t1435 = _t1386*_t1434;
  const double _t1436 = (0.125e3 / 0.486e3)*_t1389;
  const double _t1437 = _t1388*_t1436;
  const double _t1438 = _t1021*_t520;
  const double _t1439 = _t1438*_t437;
  const double _t1440 = (0.125e3 / 0.486e3)*_t1018;
  const double _t1441 = _t1394*_t1440;
  const double _t1442 = _t1388*_t1441;
  const double _t1443 = _t195*_t426;
  const double _t1444 = _t1443*_t145;
  const double _t1445 = _t1444*_t437;
  const double _t1446 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t87*_t99;
  const double _t1447 = -_hc1[0]*_hc2[0]*_t1420 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t384 + _t1421 + _t1423 + _t1425 + _t1426 + _t1428 + _t1429 + _t1430 + _t1431 + _t1433 + _t1435 + _t1437 + _t1439 + _t1442 + _t1445 + _t1446;
  const double _t1448 = -0.50e2 / 0.243e3*_hc0[2]*_hc1[0]*_t187*_t27*_t28*_t423*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t167*_t32*_t33*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t423*_t51*_t65;
  const double _t1452 = _t465*_t534;
  const double _t1453 = _t1422*_t167;
  const double _t1454 = _t1424*_t167;
  const double _t1455 = _t1427*_t528;
  const double _t1456 = -0.1e1 / 0.2e1*_hc2[0]*_t145*_t27*_t28*_t44*_t49*_t60*_t99;
  const double _t1457 = (0.25e2 / 0.324e3)*_t1407;
  const double _t1458 = _t1457*_t455;
  const double _t1459 = _t1409*_t1432;
  const double _t1460 = _t1409*_t1434;
  const double _t1461 = _t1410*_t1436;
  const double _t1462 = _t1411*_t532;
  const double _t1463 = _t1438*_t460;
  const double _t1464 = (0.25e2 / 0.324e3)*_t1413;
  const double _t1465 = _t1410*_t1441;
  const double _t1466 = _t1444*_t460;
  const double _t1467 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t87*_t99;
  const double _t1468 = -_hc1[0]*_hc2[0]*_t1451 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t384 + _t1452 + _t1453 + _t1454 + _t1455 + _t1456 + _t1458 + _t1459 + _t1460 + _t1461 + _t1462 + _t1463 + _t1464 + _t1465 + _t1466 + _t1467;
  const double _t1473 = _t369*_t764;
  const double _t1474 = _t1010*_t1014;
  const double _t1475 = (0.25e2 / 0.648e3)*_t114;
  const double _t1476 = (0.25e2 / 0.648e3)*_t1386;
  const double _t1477 = _t131*_t969;
  const double _t1478 = (0.125e3 / 0.972e3)*_t1477;
  const double _t1480 = _t520*_t764;
  const double _t1481 = (0.5e1 / 0.36e2)*_t1480;
  const double _t1483 = _t1482*_t374;
  const double _t1485 = _t1393*_t1484;
  const double _t1486 = _t1010*_t131;
  const double _t1487 = _t145*_t1486;
  const double _t1488 = -_hc1[0]*_hc2[0]*_t1472 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t99 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t398 - 0.1e1 / 0.4e1*_hc2[0]*_t114*_t145*_t18*_t19*_t44*_t49*_t99 + _t1388*_t1478 + _t1388*_t1485 + _t1396*_t1487 + _t1408*_t470 + _t1473*_t164 + _t1474*_t164 + _t1475*_t518 + _t1476*_t269 + _t1476*_t850 + _t1479*_t522 + _t1481*_t437 + (0.25e2 / 0.648e3)*_t1483 + _t483*_t525;
  const double _t1489 = _t1*(-_t1374 - _t1488) - _t526;
  const double _t1492 = _t1224*_t371;
  const double _t1493 = _t1236*_t521;
  const double _t1494 = _t1224*_t374;
  const double _t1495 = (0.25e2 / 0.648e3)*_t1409;
  const double _t1496 = -_hc1[0]*_hc2[0]*_t1491 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t99 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t398 - 0.1e1 / 0.4e1*_hc2[0]*_t114*_t145*_t27*_t28*_t44*_t49*_t99 + _t1410*_t1478 + _t1410*_t1485 + _t1414*_t1487 + _t1473*_t167 + _t1474*_t167 + _t1475*_t528 + _t1481*_t460 + (0.25e2 / 0.648e3)*_t1492 + (0.5e1 / 0.36e2)*_t1493 + (0.25e2 / 0.648e3)*_t1494 + _t1495*_t269 + _t1495*_t850 + _t500*_t525;
  const double _t1497 = _t1*(-_t1400 - _t1496) - _t529;
  const double _t1498 = _t483*_t534;
  const double _t1499 = _t387*_t764;
  const double _t1500 = _t1499*_t164;
  const double _t1501 = _t473*_t975;
  const double _t1502 = _t1501*_t164;
  const double _t1503 = (0.25e2 / 0.324e3)*_t114;
  const double _t1504 = _t1503*_t518;
  const double _t1505 = -0.1e1 / 0.2e1*_hc2[0]*_t114*_t145*_t18*_t19*_t44*_t49*_t99;
  const double _t1506 = _t1457*_t470;
  const double _t1507 = _t140*_t531;
  const double _t1508 = _t1386*_t1507;
  const double _t1509 = (0.25e2 / 0.324e3)*_t269;
  const double _t1510 = _t1386*_t1509;
  const double _t1511 = (0.125e3 / 0.486e3)*_t1477;
  const double _t1512 = _t1388*_t1511;
  const double _t1513 = _t1479*_t532;
  const double _t1514 = (0.5e1 / 0.18e2)*_t1480;
  const double _t1515 = _t1514*_t437;
  const double _t1516 = (0.25e2 / 0.324e3)*_t1483;
  const double _t1517 = _t1440*_t1484;
  const double _t1518 = _t1388*_t1517;
  const double _t1519 = _t195*_t473;
  const double _t1520 = _t145*_t1519;
  const double _t1521 = _t1520*_t437;
  const double _t1522 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t99;
  const double _t1523 = _t1417 + _t1498 + _t1500 + _t1502 + _t1504 + _t1505 + _t1506 + _t1508 + _t1510 + _t1512 + _t1513 + _t1515 + _t1516 + _t1518 + _t1521 + _t1522;
  const double _t1527 = -_hc1[0]*_hc2[0]*_t1526 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t408;
  const double _t1528 = _t500*_t534;
  const double _t1529 = _t1499*_t167;
  const double _t1530 = _t1501*_t167;
  const double _t1531 = (0.25e2 / 0.324e3)*_t1492;
  const double _t1532 = _t1503*_t528;
  const double _t1533 = -0.1e1 / 0.2e1*_hc2[0]*_t114*_t145*_t27*_t28*_t44*_t49*_t99;
  const double _t1534 = (0.5e1 / 0.18e2)*_t1493;
  const double _t1535 = (0.25e2 / 0.324e3)*_t1494;
  const double _t1536 = _t1409*_t1507;
  const double _t1537 = _t1409*_t1509;
  const double _t1538 = _t1410*_t1511;
  const double _t1539 = _t1514*_t460;
  const double _t1540 = _t1410*_t1517;
  const double _t1541 = _t1520*_t460;
  const double _t1542 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t99;
  const double _t1543 = _t1448 + _t1528 + _t1529 + _t1530 + _t1531 + _t1532 + _t1533 + _t1534 + _t1535 + _t1536 + _t1537 + _t1538 + _t1539 + _t1540 + _t1541 + _t1542;
  const double _t1545 = -_hc1[0]*_hc2[0]*_t1544 - 0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t408;
  const double _t1546 = _t1010*_t542;
  const double _t1548 = _t539*_t544;
  const double _t1550 = (0.125e3 / 0.486e3)*_t968;
  const double _t1551 = _t1550*_t87;
  const double _t1552 = (0.25e2 / 0.162e3)*_t545;
  const double _t1553 = _t225*_t551;
  const double _t1554 = _t164*_t653;
  const double _t1556 = _t227*_t452;
  const double _t1567 = _t1566*_t52;
  const double _t1568 = _t1077*_t552 + _t1093*_t1188 + _t1427*_t543 + _t1432*_t1548 + _t1434*_t1548 + _t1440*_t1555 + _t1546*_t1547 + _t1547*_t1552 + _t1549*_t1551 + _t1553 + _t1554*_t554 + _t1556*_t554 + _t1567 + _t433*_t551;
  const double _t1569 = _t156*_t542;
  const double _t1570 = _t1569*_t531;
  const double _t1571 = _t420*_t542;
  const double _t1572 = _t1571*_t166;
  const double _t1573 = _t544*_t556;
  const double _t1574 = _t1551*_t44;
  const double _t1576 = _t420*_t546;
  const double _t1577 = _t167*_t653;
  const double _t1578 = _t225*_t564;
  const double _t1581 = _t1227*_t164;
  const double _t1582 = _t427*_t430;
  const double _t1583 = _t227*_t465;
  const double _t1593 = _t1592*_t52;
  const double _t1594 = _t1427*_t557 + _t1432*_t1573 + _t1434*_t1573 + _t1440*_t1580 + _t1554*_t456 + _t1556*_t456 + _t1570*_t455 + _t1572*_t531 + _t1574*_t556 + _t1575*_t546 + _t1576*_t166 + _t1577*_t422 + _t1578 + _t1581*_t426 + _t1582*_t167 + _t1583*_t422 + _t1593 + _t428*_t559 + _t433*_t564 + _t455*_t558;
  const double _t1597 = _t544*_t568;
  const double _t1599 = _t225*_t572;
  const double _t1609 = _t1608*_t52;
  const double _t1610 = _t1145*_t1577 + _t1145*_t1583 + _t1154*_t1232 + _t1427*_t569 + _t1432*_t1597 + _t1434*_t1597 + _t1440*_t1600 + _t1546*_t1596 + _t1551*_t1598 + _t1552*_t1596 + _t1599 + _t1609 + _t433*_t572 + _t455*_t574;
  const double _t1613 = _t131*_t1550;
  const double _t1614 = _t292*_t551;
  const double _t1615 = _t164*_t764;
  const double _t1616 = _t552*_t573;
  const double _t1618 = _t227*_t483;
  const double _t1627 = _t1626*_t52;
  const double _t1628 = _t1188*_t1266 + _t1440*_t1617 + _t1503*_t543 + _t1507*_t1548 + _t1509*_t1548 + _t1546*_t1612 + _t1549*_t1613 + _t1552*_t1612 + _t1614 + _t1615*_t554 + _t1616*_t470 + _t1618*_t554 + _t1627 + _t476*_t551;
  const double _t1629 = _t166*_t542;
  const double _t1630 = _t1629*_t531;
  const double _t1631 = _t486*_t531;
  const double _t1633 = _t156*_t546;
  const double _t1634 = _t167*_t764;
  const double _t1635 = _t292*_t564;
  const double _t1636 = _t131*_t1440;
  const double _t1637 = _t1180*_t473;
  const double _t1638 = _t227*_t500;
  const double _t1645 = _t1644*_t52;
  const double _t1646 = _t1503*_t557 + _t1507*_t1573 + _t1509*_t1573 + _t1569*_t1631 + _t1579*_t1613 + _t1579*_t1636 + _t1581*_t473 + _t1615*_t456 + _t1618*_t456 + _t1630*_t470 + _t1632*_t546 + _t1633*_t486 + _t1634*_t422 + _t1635 + _t1637*_t167 + _t1638*_t422 + _t1645 + _t470*_t560 + _t476*_t564 + _t488*_t552;
  const double _t1647 = _t1546*_t166;
  const double _t1649 = _t292*_t572;
  const double _t1653 = _t1652*_t52;
  const double _t1654 = _t1145*_t1634 + _t1145*_t1638 + _t1232*_t1289 + _t1285*_t559 + _t1440*_t1650 + _t1503*_t569 + _t1507*_t1597 + _t1509*_t1597 + _t1552*_t1648 + _t1598*_t1613 + _t1647*_t486 + _t1649 + _t1653 + _t476*_t572;
  const double _t1658 = _t1657*_t978;
  const double _t1659 = _hc1[0]*_t1658;
  const double _t1660 = _t1018*_t1656 + _t1656*_t968 + (0.25e2 / 0.1728e4)*_t1659;
  const double _t1661 = -_t1*_t1660;
  const double _t1662 = _t1655*_t968;
  const double _t1663 = _t1018*_t1655;
  const double _t1664 = (0.25e2 / 0.864e3)*_t1659 + (0.125e3 / 0.7776e4)*_t1662 + (0.125e3 / 0.7776e4)*_t1663;
  const double _t1665 = -_t1*_t1664;
  const double _t1666 = (0.25e2 / 0.432e3)*_t1659 + (0.125e3 / 0.3888e4)*_t1662 + (0.125e3 / 0.3888e4)*_t1663;
  const double _t1667 = -_t1*_t1666;
  const double _t1668 = (0.25e2 / 0.216e3)*_t1659 + (0.125e3 / 0.1944e4)*_t1662 + (0.125e3 / 0.1944e4)*_t1663;
  const double _t1669 = _t1306*_t5;
  const double _t1670 = (0.125e3 / 0.7776e4)*_t1669;
  const double _t1671 = _t195*_t508;
  const double _t1672 = _t1671*_t519;
  const double _t1674 = _t1673*_t227;
  const double _t1675 = _t1674*_t509;
  const double _t1677 = _t1018*_t1676;
  const double _t1678 = _hc1[0]*_t1309;
  const double _t1679 = _t1388*_t1677 + _t156*_t1670 - _t156*_t1675 + _t164*_t1678 + _t1672*_t437;
  const double _t1680 = _t1*_t1679;
  const double _t1681 = _t1410*_t1677 + _t166*_t1670 - _t166*_t1675 + _t167*_t1678 + _t1672*_t460;
  const double _t1682 = _t1*_t1681;
  const double _t1683 = (0.125e3 / 0.3888e4)*_t1669;
  const double _t1684 = _t1671*_t531;
  const double _t1685 = _t1674*_t508;
  const double _t1686 = (0.5e1 / 0.36e2)*_t1685;
  const double _t1688 = _t1018*_t1687;
  const double _t1689 = _hc1[0]*_t1353;
  const double _t1690 = _t1388*_t1688 + _t156*_t1683 - _t156*_t1686 + _t164*_t1689 + _t1684*_t437;
  const double _t1691 = _t1*_t1690;
  const double _t1692 = _t1410*_t1688 + _t166*_t1683 - _t166*_t1686 + _t167*_t1689 + _t1684*_t460;
  const double _t1693 = _t1*_t1692;
  const double _t1694 = (0.125e3 / 0.1944e4)*_t1669;
  const double _t1695 = _t1010*_t1671;
  const double _t1696 = (0.5e1 / 0.18e2)*_t1685;
  const double _t1697 = (0.125e3 / 0.1944e4)*_t1018;
  const double _t1698 = _t1697*_t503;
  const double _t1699 = _t1336*_t164 + _t1388*_t1698 + _t156*_t1694 - _t156*_t1696 + _t1695*_t437;
  const double _t1700 = _t1336*_t167 + _t1410*_t1698 + _t166*_t1694 - _t166*_t1696 + _t1695*_t460;
  const double _t1701 = (0.125e3 / 0.3888e4)*_t969;
  const double _t1703 = _t107*_t52;
  const double _t1705 = _t145*_t430;
  const double _t1706 = _t1705*_t519;
  const double _t1708 = (0.125e3 / 0.3888e4)*_t1018;
  const double _t1709 = _t1386*_t164;
  const double _t1710 = -0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t145*_t32*_t33*_t49*_t537*_t538*_t99 + _t1549*_t1701 + _t1702*_t1703 + _t1704*_t1706 + _t1707*_t1708 + _t1709*_t531 + _t525*_t551;
  const double _t1711 = -_t1*_t1710;
  const double _t1713 = _t145*_t519;
  const double _t1714 = _t1227*_t437;
  const double _t1716 = _t1409*_t164;
  const double _t1717 = _t1386*_t167;
  const double _t1718 = -0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t27*_t28*_t32*_t33*_t49*_t99 + _t1579*_t1701 + _t1708*_t1715 + _t1712*_t52 + _t1713*_t1714 + _t1716*_t519 + _t1717*_t519 + _t525*_t564;
  const double _t1719 = -_t1*_t1718;
  const double _t1723 = _t1409*_t167;
  const double _t1724 = -0.5e1 / 0.18e2*_hc1[0]*_hc2[1]*_t145*_t32*_t33*_t49*_t566*_t567*_t99 + _t1598*_t1701 + _t1703*_t1720 + _t1706*_t1721 + _t1708*_t1722 + _t1723*_t531 + _t525*_t572;
  const double _t1725 = -_t1*_t1724;
  const double _t1726 = (0.125e3 / 0.1944e4)*_t969;
  const double _t1727 = _t1450*_t52;
  const double _t1728 = _t1705*_t531;
  const double _t1729 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t145*_t32*_t33*_t49*_t537*_t538*_t99 + _t1010*_t1709 + _t1549*_t1726 + _t1697*_t1707 + _t1704*_t1728 + _t1727*_t539 + _t534*_t551;
  const double _t1730 = _t145*_t1714;
  const double _t1731 = _t1697*_t2;
  const double _t1732 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t27*_t28*_t32*_t33*_t49*_t99 + _t1579*_t1726 + _t1579*_t1731 + _t1716*_t531 + _t1717*_t531 + _t1727*_t556 + _t1730*_t531 + _t534*_t564;
  const double _t1733 = -0.5e1 / 0.9e1*_hc1[0]*_hc2[1]*_t145*_t32*_t33*_t49*_t566*_t567*_t99 + _t1010*_t1723 + _t1598*_t1726 + _t1697*_t1722 + _t1721*_t1728 + _t1727*_t568 + _t534*_t572;
  const double _t1737 = (0.125e3 / 0.972e3)*_t968;
  const double _t1742 = (0.25e2 / 0.108e3)*_t1548;
  const double _t1743 = _t227*_t551;
  const double _t1745 = _t1188*_t1742 + _t1393*_t1736 + _t1736*_t1737 + _t1741*_t52 + _t1743*_t1744;
  const double _t1746 = _t1737*_t539;
  const double _t1748 = _t1548*_t531;
  const double _t1753 = _t1010*_t164;
  const double _t1754 = _t227*_t564;
  const double _t1755 = _t1393*_t1747 + _t1573*_t1753 + _t166*_t1746 + _t167*_t1748 + _t1743*_t456 + _t1752*_t52 + _t1754*_t554;
  const double _t1756 = _t1737*_t568;
  const double _t1758 = _t1597*_t531;
  const double _t1759 = _t227*_t572;
  const double _t1763 = _t1010*_t167;
  const double _t1764 = _t1145*_t1754 + _t1393*_t1757 + _t156*_t1756 + _t1573*_t1763 + _t164*_t1758 + _t1759*_t422 + _t1762*_t52;
  const double _t1770 = (0.25e2 / 0.108e3)*_t1597;
  const double _t1773 = _t1232*_t1770 + _t1393*_t1767 + _t1737*_t1767 + _t1759*_t1772 + _t1769*_t52;
  const double d3F_dna3 = _t1*_t704 + _t143*_t580 + _t150*_t580 + 0.3e1*_t183 + _t185*_t576 + 0.3e1*_t193 + _t194*_t578 + _t199*_t579 + 0.6e1*_t226 + _t228*_t579 + 0.3e1*_t260 + _t577*_t87;
  const double d3F_dna2_dnb = _t1*(_t109*_t761 + _t109*_t765 + _t131*_t720 + _t131*_t728 + _t132*_t759 + _t133*_t612 + _t133*_t620 + _t140*_t763 + _t169*_t707 + _t190*_t705 + _t192*_t726 + _t196*_t719 + _t197*_t724 + _t197*_t766 + _t197*_t770 + _t198*_t730 + _t199*_t733 + _t223*_t723 + _t223*_t732 + _t224*_t759 + _t228*_t733 + _t259*_t476 + _t270*_t731 + _t272*_t734 + _t290*_t722 + _t291*_t735 + _t291*_t736 + _t295*_t731 + _t316*_t769 + _t327*_t654 + _t718 + _t725 + _t730*_t767 + _t762 + _t768 + _t807) + _t261 + _t810;
  const double d3F_dna_dnb2 = _t1*(_t109*_t848 + _t132*_t845 + _t140*_t761 + _t140*_t765 + _t191*_t345 + _t198*_t326 + _t199*_t345 + _t224*_t845 + _t228*_t345 + _t269*_t730 + _t270*_t733 + _t272*_t344 + _t289*_t824 + _t290*_t821 + _t291*_t825 + _t295*_t733 + _t316*_t346 + _t318*_t707 + _t323*_t60 + _t324*_t726 + _t327*_t724 + _t327*_t766 + _t327*_t770 + _t327*_t849 + _t358*_t433 + _t730*_t850 + _t809*_t826 + _t815 + _t816*_t88 + _t817*_t818 + _t817*_t823 + _t819 + _t822*_t88 + _t847 + _t851 + _t879) + _t360 + _t810;
  const double d3F_dnb3 = _t1*_t950 + _t131*_t881 + _t140*_t885 + _t143*_t884 + _t150*_t884 + _t270*_t883 + _t295*_t883 + 0.3e1*_t321 + 0.3e1*_t325 + 0.3e1*_t359 + _t370*_t880 + _t373*_t880;
  const double d3F_dna2_dgaa = _t985;
  const double d3F_dna2_dgab = 0.2e1*_hc1[0]*_hc2[0]*_t384 + _t1*(-_t986 - _t987 - _t998) - _t199*_t993 - _t225*_t375 - _t228*_t993 - 0.5e1 / 0.9e1*_t367 - _t371*_t994 - _t374*_t994 - _t375*_t433 - _t999;
  const double d3F_dna2_dgbb = _t985;
  const double d3F_dna_dnb_dgaa = _t1026;
  const double d3F_dna_dnb_dgab = _t1*(_hc1[0]*_hc2[0]*_t1028 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t384 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t408*_t87 + _hc2[0]*_t114*_t384 + _hc2[0]*_t408*_t60 - _t1054 - _t954 - _t986) - _t396 - _t409 - _t410 - _t411 - _t412 - _t413 - _t414 - _t415 - _t416 - _t999;
  const double d3F_dna_dnb_dgbb = _t1026;
  const double d3F_dnb2_dgaa = _t1069;
  const double d3F_dnb2_dgab = 0.2e1*_hc1[0]*_hc2[0]*_t408 + _t1*(-_t1070 - _t1074 - _t986) - _t1075*_t131 - _t270*_t993 - _t292*_t375 - _t295*_t993 - _t375*_t476 - 0.5e1 / 0.9e1*_t399 - 0.50e2 / 0.81e2*_t402 - _t999;
  const double d3F_dnb2_dgbb = _t1069;
  const double d3F_dna2_dta = _t1*_t1142 + _t1076*_t156 + _t1077*_t64 + _t1077*_t90 + _t1078*_t994 + _t1079*_t994 + _t1080*_t164 + _t199*_t554 + _t228*_t554 + 0.2e1*_t429 + 0.2e1*_t453;
  const double d3F_dna2_dtb = _t1*_t1171 + _t1076*_t166 + _t1080*_t167 + _t1144*_t455 + _t1145*_t199 + _t1145*_t228 + _t1146*_t994 + _t1147*_t90 + _t1148*_t994 + 0.2e1*_t458 + 0.2e1*_t466;
  const double d3F_dna_dnb_dta = _t1*(_t1019*_t1091 + _t1078*_t1185 + _t1079*_t1185 + _t1088*_t472 + _t1091*_t1183 + _t1095*_t472 + _t1173*_t156 + _t1174*_t159 + _t1174*_t161 + _t1175*_t471 + _t1176*_t471 + _t1177*_t199 + _t1177*_t228 + _t1178*_t392 + _t1179 + _t1181*_t198 + _t1181*_t767 + _t1182*_t269 + _t1182*_t850 + _t1184*_t392 + _t1186*_t164 + _t1187*_t164 + _t1188*_t1189 + _t1190*_t552 + _t1191 + _t1192 + _t1220 + _t270*_t428 + _t295*_t428 + _t419*_t470 + _t421*_t468 + _t422*_t724 + _t422*_t766 + _t422*_t770 + _t422*_t849 + _t433*_t483 + _t452*_t476) + _t454 + _t485;
  const double d3F_dna_dnb_dtb = _t1*(_t1019*_t1153 + _t1146*_t1185 + _t1148*_t1185 + _t1153*_t1183 + _t1173*_t166 + _t1175*_t457 + _t1176*_t457 + _t1186*_t167 + _t1187*_t167 + _t1189*_t1232 + _t1190*_t559 + _t1221*_t159 + _t1221*_t161 + _t1222*_t270 + _t1222*_t295 + _t1223*_t472 + _t1225*_t392 + _t1226 + _t1228*_t198 + _t1228*_t767 + _t1229*_t269 + _t1229*_t850 + _t1230*_t472 + _t1231*_t392 + _t1233 + _t1234 + _t1251 + _t191*_t488 + _t199*_t488 + _t228*_t488 + _t433*_t500 + _t455*_t469 + _t456*_t724 + _t456*_t766 + _t456*_t770 + _t456*_t849 + _t465*_t476) + _t467 + _t502;
  const double d3F_dnb2_dta = _t1*_t1284 + _t1078*_t1254 + _t1079*_t1254 + _t1144*_t470 + _t1253*_t156 + _t1255*_t90 + _t1256*_t164 + _t270*_t554 + _t295*_t554 + 0.2e1*_t474 + 0.2e1*_t484;
  const double d3F_dnb2_dtb = _t1*_t1299 + _t1145*_t270 + _t1145*_t295 + _t1146*_t1254 + _t1148*_t1254 + _t1253*_t166 + _t1256*_t167 + _t1285*_t64 + _t1285*_t90 + 0.2e1*_t489 + 0.2e1*_t501;
  const double d3F_dna_dgaa2 = _t1316;
  const double d3F_dna_dgaa_dgab = _t1331;
  const double d3F_dna_dgaa_dgbb = _t1316;
  const double d3F_dna_dgab2 = _t1*(_t1332 + _t1342) + _t517;
  const double d3F_dna_dgab_dgbb = _t1331;
  const double d3F_dna_dgbb2 = _t1316;
  const double d3F_dnb_dgaa2 = _t1349;
  const double d3F_dnb_dgaa_dgab = _t1363;
  const double d3F_dnb_dgaa_dgbb = _t1349;
  const double d3F_dnb_dgab2 = _t1*(_t1364 + _t1373) + _t517;
  const double d3F_dnb_dgab_dgbb = _t1363;
  const double d3F_dnb_dgbb2 = _t1349;
  const double d3F_dna_dgaa_dta = _t1399;
  const double d3F_dna_dgaa_dtb = _t1416;
  const double d3F_dna_dgab_dta = _t1*(-_t1417 - _t1447) - _t535;
  const double d3F_dna_dgab_dtb = _t1*(-_t1448 - _t1468) - _t536;
  const double d3F_dna_dgbb_dta = _t1399;
  const double d3F_dna_dgbb_dtb = _t1416;
  const double d3F_dnb_dgaa_dta = _t1489;
  const double d3F_dnb_dgaa_dtb = _t1497;
  const double d3F_dnb_dgab_dta = _t1*(-_t1523 - _t1527) - _t535;
  const double d3F_dnb_dgab_dtb = _t1*(-_t1543 - _t1545) - _t536;
  const double d3F_dnb_dgbb_dta = _t1489;
  const double d3F_dnb_dgbb_dtb = _t1497;
  const double d3F_dna_dta2 = _t1*_t1568 + _t555;
  const double d3F_dna_dta_dtb = _t1*_t1594 + _t565;
  const double d3F_dna_dtb2 = _t1*_t1610 + _t575;
  const double d3F_dnb_dta2 = _t1*_t1628 + _t555;
  const double d3F_dnb_dta_dtb = _t1*_t1646 + _t565;
  const double d3F_dnb_dtb2 = _t1*_t1654 + _t575;
  const double d3F_dgaa3 = _t1661;
  const double d3F_dgaa2_dgab = _t1665;
  const double d3F_dgaa2_dgbb = _t1661;
  const double d3F_dgaa_dgab2 = _t1667;
  const double d3F_dgaa_dgab_dgbb = _t1665;
  const double d3F_dgaa_dgbb2 = _t1661;
  const double d3F_dgab3 = -_t1*_t1668;
  const double d3F_dgab2_dgbb = _t1667;
  const double d3F_dgab_dgbb2 = _t1665;
  const double d3F_dgbb3 = _t1661;
  const double d3F_dgaa2_dta = _t1680;
  const double d3F_dgaa2_dtb = _t1682;
  const double d3F_dgaa_dgab_dta = _t1691;
  const double d3F_dgaa_dgab_dtb = _t1693;
  const double d3F_dgaa_dgbb_dta = _t1680;
  const double d3F_dgaa_dgbb_dtb = _t1682;
  const double d3F_dgab2_dta = _t1*_t1699;
  const double d3F_dgab2_dtb = _t1*_t1700;
  const double d3F_dgab_dgbb_dta = _t1691;
  const double d3F_dgab_dgbb_dtb = _t1693;
  const double d3F_dgbb2_dta = _t1680;
  const double d3F_dgbb2_dtb = _t1682;
  const double d3F_dgaa_dta2 = _t1711;
  const double d3F_dgaa_dta_dtb = _t1719;
  const double d3F_dgaa_dtb2 = _t1725;
  const double d3F_dgab_dta2 = -_t1*_t1729;
  const double d3F_dgab_dta_dtb = -_t1*_t1732;
  const double d3F_dgab_dtb2 = -_t1*_t1733;
  const double d3F_dgbb_dta2 = _t1711;
  const double d3F_dgbb_dta_dtb = _t1719;
  const double d3F_dgbb_dtb2 = _t1725;
  const double d3F_dta3 = _t1*_t1745;
  const double d3F_dta2_dtb = _t1*_t1755;
  const double d3F_dta_dtb2 = _t1*_t1764;
  const double d3F_dtb3 = _t1*_t1773;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t1776 = (0.40e2 / 0.3e1)*_t377;
  const double _t1779 = (0.40e2 / 0.3e1)*_t223;
  const double _t1780 = _t1779*_t34;
  const double _t1781 = (0.400e3 / 0.81e2)*_t87;
  const double _t1783 = (0.40e2 / 0.9e1)*_t648;
  const double _t1786 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t1787 = _t1786*_t32;
  const double _t1788 = (0.10000e5 / 0.2187e4)*_t1787;
  const double _t1789 = _t1788*(_t87 * _t87 * _t87 * _t87);
  const double _t1795 = (_t223 * _t223);
  const double _t1797 = (0.40e2 / 0.9e1)*_t377;
  const double _t1800 = (0.20e2 / 0.3e1)*_t223;
  const double _t1802 = -0.11e2 / 0.3e1*_t200;
  const double _t1803 = _t1802 + (0.3e1 / 0.4e1)*_t222;
  const double _t1805 = _t1800*_t34;
  const double _t1807 = 0.24e2*_t695;
  const double _t1808 = _t13*_t1807;
  const double _t1809 = _t1808 - _t253;
  const double _t1811 = (0.2e1 / 0.3e1)*_t170*_t39;
  const double _t1812 = _t39*_t588;
  const double _t1831 = _t1783*_t34;
  const double _t1833 = (0.308e3 / 0.27e2)*_t624;
  const double _t1834 = _t1833 + (0.1e1 / 0.2e1)*_t647;
  const double _t1837 = 0.4e1*_t109;
  const double _t1838 = _t3*_t960;
  const double _t1839 = -0.2618e4 / 0.81e2*_t1838;
  const double _t1840 = _t626*ta;
  const double _t1841 = (0.80e2 / 0.3e1)*ta;
  const double _t1842 = (0.40e2 / 0.81e2)/(_t73 * _t73 * _t73 * _t73);
  const double _t1843 = _t1842*_t70;
  const double _t1844 = _t631*_t70;
  const double _t1845 = _t1844*_t206;
  const double _t1846 = (0.40e2 / 0.81e2)/(_t81 * _t81 * _t81 * _t81);
  const double _t1847 = _t1846*_t78;
  const double _t1848 = _t640*_t78;
  const double _t1849 = _t1848*_t215;
  const double _t1850 = (0.6160e4 / 0.81e2)*_t18*ta/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1760e4 / 0.27e2*_t1840*_t75 + _t1841*_t202*_t211 + _t20*my_piecewise3(_t10, 0, _t126*my_piecewise3(_t12, _t1809, 0) + _t1843*(_t71 * _t71 * _t71 * _t71) - 0.20e2 / 0.9e1*_t1845*_t210 + (_t210 * _t210)*_t912 + (0.40e2 / 0.9e1)*_t276*_t634) + _t29*my_piecewise3(_t23, 0, _t121*my_piecewise3(_t24, -_t1809, 0) + _t1847*(_t79 * _t79 * _t79 * _t79) - 0.20e2 / 0.9e1*_t1849*_t214 + (_t214 * _t214)*_t918 + (0.40e2 / 0.9e1)*_t282*_t639) - 0.20e2 / 0.3e1*_t636*_t68*ta;
  const double _t1851 = _t1850*_t5;
  const double _t1852 = _t1839 + (0.1e1 / 0.4e1)*_t1851;
  const double _t1859 = _t1807*_t47;
  const double _t1860 = 0.12e2*_t103;
  const double _t1861 = _t101*_t97;
  const double _t1862 = _t46*_t95;
  const double _t1863 = _t236*_t591;
  const double _t1864 = _t174*_t46;
  const double _t1865 = _t49*_t662;
  const double _t1866 = 0.9e1*_t252;
  const double _t1867 = _t236*_t505;
  const double _t1868 = _t1862*_t92;
  const double _t1869 = 0.18e2*_t252;
  const double _t1870 = -0.20944e5 / 0.81e2*_t1838;
  const double _t1871 = _t95*_t97;
  const double _t1872 = _t243*_t591;
  const double _t1873 = _t174*_t242;
  const double _t1874 = 0.3e1*_t246;
  const double _t1875 = 0.3e1*_t243;
  const double _t1876 = 0.3e1*_t95;
  const double _t1877 = _t242*_t243;
  const double _t1878 = _t308*_t97;
  const double _t1879 = _t1869*_t95;
  const double _t1880 = _t236*_t938;
  const double _t1881 = (0.3e1 / 0.2e1)*_t1880;
  const double _t1882 = _t243*_t40;
  const double _t1883 = _t245*_t591;
  const double _t1884 = _t232*_t248;
  const double _t1885 = _t243*_t681;
  const double _t1886 = _t681*_t685;
  const double _t1887 = _t174*_t97;
  const double _t1888 = _t173*_t243;
  const double _t1889 = _t245*_t95;
  const double _t1890 = _t92*_t95;
  const double _t1891 = _t682*_t97;
  const double _t1892 = _t248*_t681;
  const double _t1893 = _t548*_t677;
  const double _t1894 = _t313*_t679;
  const double _t1895 = _t249*_t694;
  const double _t1896 = _t562*_t694;
  const double _t1897 = _t1133*_t692;
  const double _t1898 = (0.40e2 / 0.3e1)*ta;
  const double _t1899 = _t691*_t98;
  const double _t1900 = _t1899*_t690;
  const double _t1901 = pow(_t30, -0.5e1);
  const double _t1902 = _t1901*_t98;
  const double _t1903 = _t1902*_t690;
  const double _t1904 = _t1903*_t692;
  const double _t1905 = pow(_t1, -0.6e1);
  const double _t1906 = 0.30e2*_t1905*_t47*_t49 + 0.480e3*_t1905*na*nb;
  const double _t1907 = _t1906 + 0.18e2*_t255;
  const double _t1912 = _t131*_t184;
  const double _t1913 = (0.1000e4 / 0.81e2)*_t1912;
  const double _t1917 = (0.10e2 / 0.3e1)*_t289;
  const double _t1919 = (0.1000e4 / 0.81e2)*_t131;
  const double _t1925 = _t1802 + (0.3e1 / 0.4e1)*_t288;
  const double _t1926 = _t1917*_t34;
  const double _t1932 = _t35*_t648;
  const double _t1934 = 0.12e2*_t252;
  const double _t1935 = _t1808 - _t1934;
  const double _t1945 = (0.10e2 / 0.3e1)*_t759;
  const double _t1949 = _t1945*_t34;
  const double _t1950 = _t1833 + (0.1e1 / 0.2e1)*_t758;
  const double _t1958 = _t289*_t882;
  const double _t1961 = (0.10e2 / 0.9e1)*_t275;
  const double _t1962 = _t125*_t631*_t72;
  const double _t1963 = (0.10e2 / 0.9e1)*_t1962;
  const double _t1964 = (0.10e2 / 0.9e1)*_t281;
  const double _t1965 = _t120*_t640*_t80;
  const double _t1966 = (0.10e2 / 0.9e1)*_t1965;
  const double _t1967 = -_t118*_t644*tb - 0.440e3 / 0.27e2*_t127*_t1840 + _t1898*_t202*_t278 + _t20*my_piecewise3(_t10, 0, _t125*_t1842*_t633 + _t126*my_piecewise3(_t12, _t1935, 0) - _t1845*_t1961 - _t1963*_t210 + _t210*_t275*_t912 + _t634*_t745 + _t635*_t741) + _t29*my_piecewise3(_t23, 0, _t120*_t1846*_t642 + _t121*my_piecewise3(_t24, -_t1935, 0) - _t1849*_t1964 - _t1966*_t214 + _t214*_t281*_t918 + _t639*_t751 + _t643*_t749) - 0.5e1*_t68*_t746*ta;
  const double _t1968 = _t1967*_t5;
  const double _t1969 = _t1839 + (0.1e1 / 0.4e1)*_t1968;
  const double _t1979 = _t695*na;
  const double _t1980 = 0.3e1*_t801;
  const double _t1981 = 0.3e1*_t658;
  const double _t1982 = _t666*_t695;
  const double _t1983 = _t699*_t95;
  const double _t1984 = _t695*_t775;
  const double _t1985 = _t136*_t699;
  const double _t1986 = _t231*_t95;
  const double _t1987 = 0.3e1*_t299;
  const double _t1988 = 0.3e1*_t305;
  const double _t1989 = 0.3e1*_t303;
  const double _t1990 = _t296*_t773;
  const double _t1991 = _t231*_t236;
  const double _t1992 = _t136*_t1991;
  const double _t1993 = (0.1e1 / 0.2e1)*_t296;
  const double _t1994 = _t678*_t695;
  const double _t1995 = _t695*_t788;
  const double _t1996 = _t306*_t308;
  const double _t1997 = 0.3e1*_t103;
  const double _t1998 = _t1987*_t938;
  const double _t1999 = 0.3e1*_t863;
  const double _t2000 = _t1119*_t306;
  const double _t2001 = _t1876*_t780;
  const double _t2002 = _t241*_t350;
  const double _t2003 = _t1861*_t95;
  const double _t2004 = _t353*_t784;
  const double _t2005 = (0.3e1 / 0.2e1)*_t782;
  const double _t2006 = _t782*_t802;
  const double _t2007 = _t1880*_t304;
  const double _t2008 = _t1204*_t782;
  const double _t2009 = _t101*_t674;
  const double _t2010 = _t50*_t662;
  const double _t2011 = _t299*_t938;
  const double _t2012 = (0.3e1 / 0.4e1)*_t1880;
  const double _t2013 = _t162*_t664;
  const double _t2014 = _t243*_t479;
  const double _t2015 = _t664*_t786;
  const double _t2016 = _t548*_t784;
  const double _t2017 = _t562*_t793;
  const double _t2018 = _t1622*_t248;
  const double _t2019 = _t249*_t779;
  const double _t2020 = _t312*_t877;
  const double _t2021 = 0.3e1*_t241;
  const double _t2022 = _t312*_t804;
  const double _t2023 = _t1207*_t793;
  const double _t2024 = _t1603*_t249*_t306;
  const double _t2025 = _t241*_t248;
  const double _t2026 = _t1275*_t2025;
  const double _t2027 = _t1212*_t804;
  const double _t2028 = _t685*_t687;
  const double _t2029 = _t50*_t946;
  const double _t2030 = _t301*_t313;
  const double _t2031 = _t246*_t793;
  const double _t2032 = (0.3e1 / 0.4e1)*_t877;
  const double _t2033 = _t248*_t689;
  const double _t2034 = _t311*_t877;
  const double _t2035 = (0.3e1 / 0.4e1)*_t2034;
  const double _t2036 = (0.3e1 / 0.4e1)*_t98;
  const double _t2037 = _t789*_t803;
  const double _t2038 = (0.3e1 / 0.4e1)*_t2037;
  const double _t2039 = _t92*_t934;
  const double _t2040 = _t2031*_t313;
  const double _t2041 = _t249*_t664;
  const double _t2042 = _t1894*_t311;
  const double _t2043 = _t49*_t665;
  const double _t2044 = _t2043*_t97;
  const double _t2045 = _t680*_t799;
  const double _t2046 = _t1133*_t798;
  const double _t2047 = _t2046*_t791;
  const double _t2048 = _t687*_t793;
  const double _t2049 = _t690*_t693;
  const double _t2050 = _t134*_t248;
  const double _t2051 = _t2050*_t50;
  const double _t2052 = (0.20e2 / 0.3e1)*_t117*_t27*tb - 0.4e1*_t124 - 0.4e1*_t128;
  const double _t2053 = (0.3e1 / 0.2e1)*_t93;
  const double _t2054 = (0.3e1 / 0.2e1)*_t162;
  const double _t2055 = _t299*_t46;
  const double _t2056 = _t136*_t46;
  const double _t2057 = _t2056*_t92;
  const double _t2058 = _t134*_t1862;
  const double _t2059 = _t242*_t306;
  const double _t2060 = _t137*_t308;
  const double _t2061 = _t665*_t802;
  const double _t2062 = _t101*_t137;
  const double _t2063 = _t136*_t1861*_t665 + _t1607*_t314 + _t1624*_t780 + _t1906 + _t2043*_t2055 + _t2044*_t314 + _t2053*_t299 + _t2054*_t306 + _t2057*_t665 + _t2058*_t665 + _t2059*_t665 + _t2060*_t665 + _t2061*_t97 + _t2062*_t665*_t95 + (0.3e1 / 0.2e1)*_t310 + _t657;
  const double _t2073 = (0.2000e4 / 0.243e3)*_t817;
  const double _t2074 = (0.2000e4 / 0.243e3)*_t1912;
  const double _t2075 = (0.400e3 / 0.81e2)*_t290;
  const double _t2076 = (0.20e2 / 0.9e1)*_t344;
  const double _t2077 = (0.20e2 / 0.9e1)*_t223;
  const double _t2078 = (0.40e2 / 0.9e1)*_t131;
  const double _t2079 = _t2078*_t34;
  const double _t2080 = (0.40e2 / 0.9e1)*_t289;
  const double _t2081 = (0.2000e4 / 0.243e3)*_t131;
  const double _t2083 = _t2076*_t34;
  const double _t2084 = _t2077*_t34;
  const double _t2085 = _t2080*_t34;
  const double _t2086 = (0.400e3 / 0.81e2)*_t826;
  const double _t2087 = (0.20e2 / 0.9e1)*_t759;
  const double _t2088 = (0.20e2 / 0.9e1)*_t845;
  const double _t2089 = 0.4e1*_t140;
  const double _t2090 = 0.4e1*_t316;
  const double _t2108 = (0.2000e4 / 0.243e3)*_t734;
  const double _t2118 = _t2088*_t34;
  const double _t2119 = _t2087*_t34;
  const double _t2120 = _t1833 + (0.1e1 / 0.2e1)*_t844;
  const double _t2131 = _t20*my_piecewise3(_t10, 0, _t126*my_piecewise3(_t12, _t1808, 0) + _t1843*_t206*_t334 - 0.40e2 / 0.27e2*_t1962*_t275 + _t209*_t210*_t333 - _t210*_t334*_t743 + (_t275 * _t275)*_t832 - _t333*_t744 + _t741*_t833 + _t742*_t831) + (0.40e2 / 0.9e1)*_t202*_t335*ta + _t219*_t329*tb + _t29*my_piecewise3(_t23, 0, _t121*my_piecewise3(_t24, -_t1808, 0) + _t1847*_t215*_t337 - 0.40e2 / 0.27e2*_t1965*_t281 + _t214*_t218*_t338 - _t214*_t337*_t752 + (_t281 * _t281)*_t838 - _t338*_t753 + _t749*_t839 + _t750*_t837) - _t331*_t754*tb - 0.10e2 / 0.3e1*_t68*_t834*ta;
  const double _t2132 = _t2131*_t5;
  const double _t2133 = _t1839 + (0.1e1 / 0.4e1)*_t2132;
  const double _t2136 = _t296*_t857;
  const double _t2137 = _t1986*_t348;
  const double _t2138 = _t174*_t2055;
  const double _t2139 = _t173*_t306;
  const double _t2140 = _t134*_t2056;
  const double _t2141 = _t252*_t698;
  const double _t2142 = _t348*_t505;
  const double _t2143 = _t100*_t95;
  const double _t2144 = _t100*_t136;
  const double _t2145 = _t162*_t868;
  const double _t2146 = _t353*_t868;
  const double _t2147 = _t308*_t867;
  const double _t2148 = _t241*_t939;
  const double _t2149 = _t174*_t306;
  const double _t2150 = _t174*_t2011;
  const double _t2151 = _t174*_t863;
  const double _t2152 = _t174*_t350;
  const double _t2153 = _t136*_t97;
  const double _t2154 = _t137*_t95;
  const double _t2155 = _t137*_t802;
  const double _t2156 = _t136*_t2062;
  const double _t2157 = _t2141*_t97;
  const double _t2158 = _t1136*_t136;
  const double _t2159 = _t1136*_t95;
  const double _t2160 = _t242*_t354;
  const double _t2161 = _t136*_t92;
  const double _t2162 = _t311*_t562;
  const double _t2163 = _t246*_t876;
  const double _t2164 = _t107*_t946;
  const double _t2165 = _t2164*_t311;
  const double _t2166 = _t2163*_t313;
  const double _t2167 = _t356*_t44;
  const double _t2168 = _t1207*_t876;
  const double _t2169 = _t304*_t312;
  const double _t2170 = _t2169*_t877;
  const double _t2171 = _t44*_t803;
  const double _t2172 = _t134*_t2171;
  const double _t2173 = _t174*_t314;
  const double _t2174 = _t83*tb;
  const double _t2175 = _t679*_t687;
  const double _t2176 = _t137*_t941;
  const double _t2177 = _t311*_t799;
  const double _t2178 = _t1216*_t800;
  const double _t2179 = _t2046*_t311;
  const double _t2180 = _t2179*_t804;
  const double _t2181 = _t906*tb;
  const double _t2182 = 0.10e2*_t117*_t122*tb - _t2181*_t27 - 0.3e1*_t336 - 0.3e1*_t341;
  const double _t2183 = _t2052*_t798;
  const double _t2185 = _t87*_t886;
  const double _t2186 = (0.1000e4 / 0.81e2)*_t817;
  const double _t2193 = _t289*_t322;
  const double _t2194 = (0.200e3 / 0.27e2)*_t826;
  const double _t2195 = 0.2e1*_t319;
  const double _t2202 = _t289*_t344;
  const double _t2203 = (0.10e2 / 0.3e1)*_t845;
  const double _t2208 = _t2203*_t34;
  const double _t2209 = _t131*_t845;
  const double _t2214 = _t1808 + _t1934;
  const double _t2215 = _t1844*_t334;
  const double _t2216 = _t1848*_t337;
  const double _t2217 = _t20*my_piecewise3(_t10, 0, _t125*_t831*_t912 + _t126*my_piecewise3(_t12, _t2214, 0) + _t1842*_t72*_t911 - _t1961*_t2215 - _t1963*_t333 + _t275*_t913 + _t277*_t910) - _t2174*_t904 + _t2181*_t284 + _t29*my_piecewise3(_t23, 0, _t120*_t837*_t918 + _t121*my_piecewise3(_t24, -_t2214, 0) + _t1846*_t80*_t916 - _t1964*_t2216 - _t1966*_t338 + _t281*_t919 + _t283*_t917) - 0.5e1 / 0.3e1*_t68*_t914*ta - _t840*_t908*tb;
  const double _t2218 = _t2217*_t5;
  const double _t2219 = _t1839 + (0.1e1 / 0.4e1)*_t2218;
  const double _t2224 = _t136*_t231;
  const double _t2225 = (0.3e1 / 0.4e1)*_t857;
  const double _t2226 = _t1997*_t306;
  const double _t2227 = 0.3e1*_t136;
  const double _t2228 = _t304*_t350;
  const double _t2229 = (0.3e1 / 0.2e1)*_t867;
  const double _t2230 = (0.3e1 / 0.2e1)*_t939;
  const double _t2231 = _t2144*_t299;
  const double _t2232 = _t40*_t802;
  const double _t2233 = (0.3e1 / 0.4e1)*_t2232;
  const double _t2234 = _t138*_t938;
  const double _t2235 = _t350*_t869;
  const double _t2236 = _t1210*_t869;
  const double _t2237 = _t240*_t869;
  const double _t2238 = _t304*_t314;
  const double _t2239 = _t1279*_t304;
  const double _t2240 = _t122*tb;
  const double _t2241 = (0.80e2 / 0.3e1)*_t328;
  const double _t2242 = 0.10e2*_t117*_t339*tb - _t2240*_t2241 + (0.880e3 / 0.27e2)*_t27*_t903*tb - 0.2e1*_t915 - 0.2e1*_t922;
  const double _t2243 = (0.1e1 / 0.4e1)*_t1127;
  const double _t2244 = _t49*_t946;
  const double _t2245 = _t313*_t936;
  const double _t2246 = _t1216*_t1893;
  const double _t2247 = _t313*_t795;
  const double _t2248 = _t1275*_t789;
  const double _t2249 = (0.3e1 / 0.4e1)*_t876;
  const double _t2250 = _t356*_t946;
  const double _t2251 = _t562*_t800;
  const double _t2252 = _t2182*_t796;
  const double _t2253 = (0.1e1 / 0.4e1)*_t2034;
  const double _t2254 = _t138*_t799;
  const double _t2255 = _t1216*_t138;
  const double _t2256 = _t2255*_t799;
  const double _t2257 = (0.3e1 / 0.4e1)*_t2179;
  const double _t2258 = _t313*_t858;
  const double _t2259 = _t2183*_t796;
  const double _t2260 = (0.4000e4 / 0.243e3)*_t886;
  const double _t2261 = (0.400e3 / 0.27e2)*_t322;
  const double _t2262 = (0.40e2 / 0.3e1)*_t131;
  const double _t2264 = (0.40e2 / 0.3e1)*_t344;
  const double _t2265 = _t2262*_t34;
  const double _t2266 = _t2264*_t34;
  const double _t2268 = (0.40e2 / 0.9e1)*_t925;
  const double _t2271 = (_t131 * _t131 * _t131 * _t131);
  const double _t2274 = (_t344 * _t344);
  const double _t2276 = (0.20e2 / 0.3e1)*_t344;
  const double _t2277 = _t1802 + (0.3e1 / 0.4e1)*_t343;
  const double _t2280 = _t2276*_t34;
  const double _t2281 = _t1808 + _t253;
  const double _t2285 = _t2268*_t34;
  const double _t2286 = _t1833 + (0.1e1 / 0.2e1)*_t924;
  const double _t2288 = -0.20e2 / 0.3e1*_t117*_t920*tb + _t20*my_piecewise3(_t10, 0, (_t125 * _t125 * _t125 * _t125)*_t1843 + (0.40e2 / 0.9e1)*_t125*_t208*_t910 + _t126*my_piecewise3(_t12, _t2281, 0) - 0.20e2 / 0.9e1*_t2215*_t333 + (_t333 * _t333)*_t912) - 0.1760e4 / 0.27e2*_t2240*_t903 + _t2241*_t339*tb + (0.6160e4 / 0.81e2)*_t27*tb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t29*my_piecewise3(_t23, 0, (_t120 * _t120 * _t120 * _t120)*_t1847 + (0.40e2 / 0.9e1)*_t120*_t217*_t917 + _t121*my_piecewise3(_t24, -_t2281, 0) - 0.20e2 / 0.9e1*_t2216*_t338 + (_t338 * _t338)*_t918);
  const double _t2289 = _t2288*_t5;
  const double _t2290 = _t1839 + (0.1e1 / 0.4e1)*_t2289;
  const double _t2294 = _t136*_t1860;
  const double _t2295 = _t137*_t2294;
  const double _t2296 = _t354*_t591;
  const double _t2297 = _t137*_t591;
  const double _t2298 = 0.3e1*_t138;
  const double _t2299 = _t136*_t1869;
  const double _t2300 = _t136*_t314;
  const double _t2301 = _t681*_t876;
  const double _t2302 = _t2301*_t313;
  const double _t2303 = _t137*_t174;
  const double _t2304 = _t173*_t354;
  const double _t2305 = _t1624*_t348;
  const double _t2306 = _t2179*_t313;
  const double _t2307 = _t138*_t691;
  const double _t2308 = _t95*_t961;
  const double _t2309 = _t364*_t671;
  const double _t2310 = _t938*_t960;
  const double _t2311 = _t2310*_t97;
  const double _t2312 = _t107*_t958;
  const double _t2313 = _t1404*_t685;
  const double _t2314 = _t693*_t957;
  const double _t2315 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t2316 = -0.1190e4 / 0.27e2*_t2315*_t44*_t45*_t49;
  const double _t2317 = _t2316 - 0.7e1*_t362*_t44*_t45;
  const double _t2320 = _t184*_t2;
  const double _t2323 = _t2*_t34;
  const double _t2324 = (0.5e1 / 0.12e2)*_t2323;
  const double _t2325 = (0.25e2 / 0.54e2)*_t223;
  const double _t2329 = (0.110e3 / 0.27e2)*_t520;
  const double _t2330 = (0.125e3 / 0.81e2)*_t2;
  const double _t2334 = (0.1250e4 / 0.2187e4)*_t2;
  const double _t2349 = (0.250e3 / 0.243e3)*_t375;
  const double _t2351 = (0.5e1 / 0.6e1)*_t983;
  const double _t2353 = _t34*_t648;
  const double _t2359 = (0.5e1 / 0.6e1)*_t2323;
  const double _t2364 = _t107*_t97;
  const double _t2365 = -0.2380e4 / 0.27e2*_t2315*_t44*_t45*_t49;
  const double _t2366 = _t2365 - 0.14e2*_t362*_t44*_t45;
  const double _t2367 = (0.220e3 / 0.27e2)*_t520;
  const double _t2368 = (0.250e3 / 0.81e2)*_t2;
  const double _t2370 = (0.2500e4 / 0.2187e4)*_t2;
  const double _t2372 = (0.25e2 / 0.27e2)*_t223;
  const double _t2374 = (0.50e2 / 0.27e2)*_t87;
  const double _t2377 = (0.500e3 / 0.243e3)*_t375;
  const double _t2386 = _t136*_t961;
  const double _t2387 = _t1003*_t95;
  const double _t2388 = _t364*_t784;
  const double _t2389 = _t137*_t2310;
  const double _t2390 = _t1404*_t793;
  const double _t2391 = _t50*_t958;
  const double _t2392 = _t1001*_t243;
  const double _t2393 = _t799*_t957;
  const double _t2394 = _t362*_t46;
  const double _t2395 = -0.7e1 / 0.3e1*_t136*_t362*_t44*_t97*_t99 - 0.7e1 / 0.3e1*_t137*_t362*_t44*_t95*_t99 + _t2316 + (0.7e1 / 0.3e1)*_t2394 - 0.7e1 / 0.3e1*_t245*_t311*_t362*_t44*_t49*_t97 - 0.7e1 / 0.3e1*_t306*_t362*_t44*_t49*_t99;
  const double _t2396 = (0.119e3 / 0.9e1)*_t2308 + (0.119e3 / 0.9e1)*_t2311;
  const double _t2404 = (0.110e3 / 0.81e2)*_t520;
  const double _t2414 = _t1045*_t290;
  const double _t2422 = _t34*_t759;
  const double _t2428 = (0.220e3 / 0.81e2)*_t520;
  const double _t2433 = (0.119e3 / 0.9e1)*_t2386 + (0.119e3 / 0.9e1)*_t2389;
  const double _t2434 = -0.14e2 / 0.3e1*_t136*_t362*_t44*_t97*_t99 - 0.14e2 / 0.3e1*_t137*_t362*_t44*_t95*_t99 + _t2365 + (0.14e2 / 0.3e1)*_t2394 - 0.14e2 / 0.3e1*_t245*_t311*_t362*_t44*_t49*_t97 - 0.14e2 / 0.3e1*_t306*_t362*_t44*_t49*_t99;
  const double _t2436 = (0.440e3 / 0.81e2)*_t520;
  const double _t2437 = (0.500e3 / 0.243e3)*_t2;
  const double _t2439 = (0.50e2 / 0.81e2)*_t289;
  const double _t2441 = _t2437*_t290;
  const double _t2447 = _t1003*_t136;
  const double _t2448 = _t364*_t868;
  const double _t2449 = _t1001*_t107;
  const double _t2450 = _t1404*_t876;
  const double _t2451 = _t1000*_t2177;
  const double _t2470 = _t34*_t845;
  const double _t2478 = (0.500e3 / 0.243e3)*_t826;
  const double _t2480 = _t364*_t935;
  const double _t2481 = _t137*_t2450;
  const double _t2482 = _t137*_t2451;
  const double _t2485 = (0.25e2 / 0.54e2)*_t344;
  const double _t2487 = (0.125e3 / 0.81e2)*_t1062;
  const double _t2497 = (0.5e1 / 0.6e1)*_t1067;
  const double _t2499 = _t34*_t925;
  const double _t2506 = _t1000*_t354;
  const double _t2507 = (0.25e2 / 0.27e2)*_t344;
  const double _t2508 = (0.250e3 / 0.81e2)*_t1062;
  const double _t2512 = (0.5e1 / 0.3e1)*_t421;
  const double _t2513 = (0.250e3 / 0.81e2)*_t5;
  const double _t2514 = _t156*_t2513;
  const double _t2515 = (0.5e1 / 0.6e1)*_t1085;
  const double _t2517 = _t157*_t2515;
  const double _t2520 = (0.5e1 / 0.6e1)*_t421;
  const double _t2521 = (0.2500e4 / 0.2187e4)*_t156;
  const double _t2522 = _t1786*_t37;
  const double _t2527 = (0.25e2 / 0.27e2)*_t87;
  const double _t2529 = (0.250e3 / 0.81e2)*_t1087;
  const double _t2534 = -_t627 + _t629 - _t630 + _t637;
  const double _t2537 = _t1087*_t2374;
  const double _t2544 = _t1091*_t623;
  const double _t2545 = (0.25e2 / 0.81e2)*_t623;
  const double _t2547 = (0.25e2 / 0.81e2)*_t648;
  const double _t2551 = _t1860*_t436;
  const double _t2552 = _t1102*_t95;
  const double _t2553 = _t1085*_t459;
  const double _t2554 = 0.3e1*_t1085;
  const double _t2555 = _t1099*_t252;
  const double _t2556 = _t1105*_t97;
  const double _t2557 = _t1112*_t420;
  const double _t2558 = _t1112*_t1860;
  const double _t2559 = _t103*_t443;
  const double _t2560 = _t2559*_t308;
  const double _t2561 = _t1119*_t2559;
  const double _t2562 = _t1112*_t40;
  const double _t2563 = 0.3e1*_t1108;
  const double _t2564 = _t1869*_t445;
  const double _t2565 = _t1121*_t674;
  const double _t2566 = _t40*_t443;
  const double _t2567 = _t242*_t443;
  const double _t2568 = _t1126*_t562;
  const double _t2569 = _t548*_t680;
  const double _t2570 = _t1120*_t591;
  const double _t2571 = _t1120*_t173;
  const double _t2572 = _t247*_t449;
  const double _t2573 = _t1876*_t245;
  const double _t2574 = _t156*_t665;
  const double _t2575 = (0.3e1 / 0.2e1)*_t1126;
  const double _t2576 = _t100*_t1123;
  const double _t2577 = _t236*_t664;
  const double _t2578 = _t1126*_t246;
  const double _t2579 = _t1131*_t1866;
  const double _t2580 = _t44*_t449;
  const double _t2581 = _t2573*_t92;
  const double _t2582 = _t1603*_t313;
  const double _t2583 = _t1871*_t450;
  const double _t2584 = (0.3e1 / 0.2e1)*_t877;
  const double _t2585 = _t2584*_t548;
  const double _t2586 = _t2580*_t681;
  const double _t2587 = (0.3e1 / 0.2e1)*_t236;
  const double _t2588 = _t313*_t548;
  const double _t2589 = _t2588*_t674;
  const double _t2590 = _t563*_t671;
  const double _t2591 = _t1126*_t687;
  const double _t2592 = (0.9e1 / 0.4e1)*_t691;
  const double _t2593 = _t2592*_t449;
  const double _t2594 = _t249*_t95;
  const double _t2595 = _t1740*_t249;
  const double _t2596 = _t1215*_t449;
  const double _t2597 = _t313*_t685;
  const double _t2598 = _t1133*_t156;
  const double _t2599 = _t249*_t449;
  const double _t2600 = _t1901*_t49;
  const double _t2601 = _t2600*_t692;
  const double _t2602 = _t1807*_t437;
  const double _t2603 = 0.6e1*_t242*_t695;
  const double _t2604 = _t156*_t2603 - _t2602;
  const double _t2605 = (0.5e1 / 0.3e1)*_t455;
  const double _t2607 = (0.5e1 / 0.6e1)*_t1149;
  const double _t2610 = _t157*_t2605;
  const double _t2611 = _t157*_t2607;
  const double _t2612 = _t166*_t2513;
  const double _t2614 = _t2374*_t455;
  const double _t2616 = _t28*_t644;
  const double _t2617 = (0.2500e4 / 0.2187e4)*_t166;
  const double _t2619 = _t1771*_t455;
  const double _t2621 = _t2614*_t5;
  const double _t2625 = _t1153*_t623;
  const double _t2627 = _t1158*_t1860;
  const double _t2628 = _t1807*_t460;
  const double _t2629 = _t45*_t455;
  const double _t2630 = _t166*_t665;
  const double _t2631 = _t459*_t591;
  const double _t2632 = _t242*_t455;
  const double _t2633 = _t455*_t97;
  const double _t2634 = _t455*_t548;
  const double _t2635 = _t1164*_t313;
  const double _t2636 = _t246*_t562;
  const double _t2637 = _t44*_t463;
  const double _t2638 = _t166*_t445;
  const double _t2639 = _t100*_t1161;
  const double _t2640 = _t40*_t455;
  const double _t2641 = _t2592*_t463;
  const double _t2642 = _t1133*_t249;
  const double _t2643 = _t2036*_t2642;
  const double _t2644 = _t44*_t463*_t681;
  const double _t2645 = _t249*_t463;
  const double _t2646 = _t1161*_t243;
  const double _t2647 = (0.3e1 / 0.2e1)*_t2642;
  const double _t2648 = _t1215*_t463;
  const double _t2649 = (0.5e1 / 0.9e1)*_t1174;
  const double _t2657 = _t157*_t2649;
  const double _t2659 = _t1085*_t160;
  const double _t2661 = _t1482*_t994;
  const double _t2662 = _t1087*_t1254;
  const double _t2664 = _t1087*_t994;
  const double _t2667 = _t738 - _t740 + _t747;
  const double _t2673 = (0.500e3 / 0.243e3)*_t1388;
  const double _t2674 = _t2673*_t290;
  const double _t2682 = (0.25e2 / 0.81e2)*_t734;
  const double _t2686 = (0.25e2 / 0.81e2)*_t759;
  const double _t2688 = _t35*_t759;
  const double _t2694 = _t1100*_t95;
  const double _t2695 = _t41*_t99;
  const double _t2696 = _t2695*_t97;
  const double _t2697 = _t1291*_t99;
  const double _t2698 = _t547*_t97;
  const double _t2699 = _t1197*_t420;
  const double _t2700 = _t1934*_t95;
  const double _t2701 = _t243*_t470;
  const double _t2702 = _t1197*_t40;
  const double _t2703 = _t299*_t861;
  const double _t2704 = (0.1e1 / 0.2e1)*_t863;
  const double _t2705 = _t443*_t479;
  const double _t2706 = _t162*_t240;
  const double _t2707 = _t1130*_t99;
  const double _t2708 = _t1112*_t2139;
  const double _t2709 = _t1106*_t312;
  const double _t2710 = _t1136*_t445;
  const double _t2711 = _t1934*_t445;
  const double _t2712 = _t1117*_t95;
  const double _t2713 = _t681*_t793;
  const double _t2714 = _t247*_t49;
  const double _t2715 = _t1108*_t311;
  const double _t2716 = _t1120*_t98;
  const double _t2717 = _t1277*_t247;
  const double _t2718 = _t236*_t861;
  const double _t2719 = _t1210*_t311;
  const double _t2720 = _t1125*_t1216;
  const double _t2721 = _t156*_t772;
  const double _t2722 = _t1120*_t174;
  const double _t2723 = _t1106*_t450;
  const double _t2724 = _t2709*_t95;
  const double _t2725 = _t156*_t776;
  const double _t2726 = _t240*_t299;
  const double _t2727 = _t240*_t470;
  const double _t2728 = _t245*_t680;
  const double _t2729 = _t1205*_t773;
  const double _t2730 = _t40*_t470;
  const double _t2731 = _t236*_t301;
  const double _t2732 = _t1125*_t687;
  const double _t2733 = _t249*_t301;
  const double _t2734 = _t2161*_t245;
  const double _t2735 = _t44*_t481;
  const double _t2736 = _t1890*_t245;
  const double _t2737 = _t1889*_t946;
  const double _t2738 = _t2141*_t450;
  const double _t2739 = _t1131*_t772;
  const double _t2740 = _t1127*_t174;
  const double _t2741 = _t156*_t174;
  const double _t2742 = _t2016*_t562;
  const double _t2743 = _t2164*_t548;
  const double _t2744 = _t1212*_t236;
  const double _t2745 = _t2588*_t779;
  const double _t2746 = _t690*_t799;
  const double _t2747 = (0.3e1 / 0.2e1)*_t449;
  const double _t2748 = _t2034*_t691;
  const double _t2749 = _t674*_t691;
  const double _t2750 = _t313*_t793;
  const double _t2751 = _t1135*_t858;
  const double _t2752 = _t691*_t934;
  const double _t2753 = (0.3e1 / 0.2e1)*_t791;
  const double _t2754 = _t2600*_t798;
  const double _t2755 = _t45*_t470;
  const double _t2756 = _t1098*_t137;
  const double _t2757 = _t1110*_t306;
  const double _t2758 = _t1159*_t99;
  const double _t2759 = _t103*_t470;
  const double _t2760 = _t1098*_t803;
  const double _t2761 = _t1131*_t156;
  const double _t2762 = _t1130*_t174;
  const double _t2763 = _t1131*_t470;
  const double _t2764 = _t1129*_t174;
  const double _t2765 = 0.3e1*_t311*_t804;
  const double _t2766 = -_t1102*_t1270 + _t1104 - _t1105*_t2756 - _t1111*_t470 + _t1117*_t2011 + _t1117*_t863 + _t1119*_t2759 - _t1130*_t2760 - _t1157*_t1174 - _t1159*_t2755 - _t1202*_t353 - _t1204*_t2559 - _t1270*_t2707 + _t1276*_t2762 + _t1278*_t2762 + _t1471*_t2740 - _t1471*_t2758 + _t1471*_t2764 - _t156*_t2757 + _t1887*_t2763 + _t2149*_t2761 - _t2559*_t802 - _t2559*_t941 + _t2598*_t2765 + _t2604 + _t2712*_t350 + _t2759*_t308 - _t441;
  const double _t2770 = (0.5e1 / 0.9e1)*_t1221;
  const double _t2771 = _t1254*_t455;
  const double _t2774 = _t1149*_t160;
  const double _t2775 = _t157*_t2770;
  const double _t2776 = _t2771*_t5;
  const double _t2777 = _t1412*_t994;
  const double _t2778 = -_t739 + _t755;
  const double _t2779 = _t1224*_t994;
  const double _t2781 = (0.500e3 / 0.243e3)*_t1410;
  const double _t2782 = _t2781*_t290;
  const double _t2790 = _t41*_t45;
  const double _t2791 = _t1236*_t252;
  const double _t2792 = _t1106*_t486;
  const double _t2793 = _t166*_t2702;
  const double _t2794 = _t240*_t493;
  const double _t2795 = _t306*_t547;
  const double _t2796 = _t1106*_t1197;
  const double _t2797 = _t40*_t493;
  const double _t2798 = _t242*_t493;
  const double _t2799 = _t103*_t455;
  const double _t2800 = _t1242*_t95;
  const double _t2801 = _t1564*_t311;
  const double _t2802 = _t1244*_t246;
  const double _t2803 = _t2802*_t313;
  const double _t2804 = _t166*_t772;
  const double _t2805 = _t1106*_t803;
  const double _t2806 = _t166*_t776;
  const double _t2807 = _t455*_t479;
  const double _t2808 = _t2734*_t44;
  const double _t2809 = _t1246*_t44;
  const double _t2810 = _t455*_t562;
  const double _t2811 = _t1216*_t2634;
  const double _t2812 = 0.5e1*_t117*_t27 - 0.3e1*_t123;
  const double _t2813 = (0.3e1 / 0.2e1)*_t463;
  const double _t2814 = _t1216*_t463;
  const double _t2815 = _t1133*_t166;
  const double _t2816 = _t103*_t493;
  const double _t2817 = _t1270*_t99;
  const double _t2818 = _t1240*_t174;
  const double _t2819 = _t166*_t2603 - _t2628;
  const double _t2820 = _t1098*_t1158 - _t1098*_t1237*_t97 - _t1119*_t2816 - _t1157*_t1221 - _t1159*_t1235 + _t1204*_t2799 - _t1207*_t1244 - _t1240*_t2760 - _t1240*_t2817 - _t1241*_t353 + _t1242*_t2011 + _t1242*_t863 - _t1270*_t2629 - _t1271*_t455 + _t1276*_t2818 + _t1278*_t2818 + _t1296*_t2740 - _t1296*_t2758 + _t1296*_t2764 + _t1590*_t2149 - _t166*_t2757 + _t2765*_t2815 + _t2799*_t802 + _t2799*_t941 + _t2800*_t350 - _t2816*_t308 + _t2819 - _t492;
  const double _t2826 = _t1258*_t160;
  const double _t2828 = _t1091*_t322;
  const double _t2832 = -_t828 + _t835;
  const double _t2833 = _t1254*_t1482;
  const double _t2849 = (0.25e2 / 0.81e2)*_t845;
  const double _t2850 = _t35*_t845;
  const double _t2852 = _t1100*_t136;
  const double _t2853 = _t137*_t2695;
  const double _t2854 = _t1106*_t99;
  const double _t2855 = _t137*_t547;
  const double _t2856 = _t136*_t1934;
  const double _t2857 = _t1112*_t869;
  const double _t2858 = _t1199*_t354;
  const double _t2859 = _t1197*_t2139;
  const double _t2860 = _t1112*_t470;
  const double _t2861 = _t136*_t350;
  const double _t2862 = _t356*_t95;
  const double _t2863 = _t348*_t861;
  const double _t2864 = _t2162*_t548;
  const double _t2865 = _t242*_t470;
  const double _t2866 = _t174*_t803;
  const double _t2867 = _t1291*_t450;
  const double _t2868 = _t2139*_t803;
  const double _t2869 = _t136*_t2709;
  const double _t2870 = (0.1e1 / 0.2e1)*_t2231;
  const double _t2871 = _t1205*_t857;
  const double _t2872 = _t302*_t348;
  const double _t2873 = _t44*_t681;
  const double _t2874 = _t2873*_t860;
  const double _t2875 = _t136*_t313;
  const double _t2876 = _t1277*_t946;
  const double _t2877 = _t1471*_t174;
  const double _t2878 = _t563*_t868;
  const double _t2879 = _t2236*_t245;
  const double _t2880 = _t1212*_t348;
  const double _t2881 = _t2237*_t450;
  const double _t2882 = _t470*_t548;
  const double _t2883 = _t1216*_t2882;
  const double _t2884 = _t1216*_t2598;
  const double _t2885 = (0.3e1 / 0.2e1)*_t858;
  const double _t2886 = _t311*_t946;
  const double _t2887 = _t1133*_t2886;
  const double _t2888 = _t2245*_t691;
  const double _t2889 = _t2888*_t311;
  const double _t2890 = _t1133*_t313;
  const double _t2891 = _t2249*_t2890;
  const double _t2892 = _t481*_t691;
  const double _t2893 = _t1133*_t1216;
  const double _t2894 = _t1216*_t664;
  const double _t2896 = _t1153*_t322;
  const double _t2897 = _t1286*_t160;
  const double _t2899 = _t1224*_t1254;
  const double _t2900 = _t827 - _t829 + _t841;
  const double _t2903 = _t1286*_t459;
  const double _t2904 = _t1112*_t486;
  const double _t2905 = _t2816*_t802;
  const double _t2906 = _t1204*_t2816;
  const double _t2907 = _t1244*_t562;
  const double _t2908 = _t493*_t548;
  const double _t2909 = (0.20e2 / 0.3e1)*_t117*_t122 - 0.2e1*_t340 - _t875;
  const double _t2910 = _t1244*_t138;
  const double _t2911 = _t1216*_t2908;
  const double _t2912 = _t1244*_t498;
  const double _t2913 = _t1590*_t867;
  const double _t2914 = _t136*_t166;
  const double _t2915 = _t1296*_t174;
  const double _t2916 = _t687*_t876;
  const double _t2917 = _t2812*_t796;
  const double _t2918 = _t1244*_t687;
  const double _t2919 = _t1216*_t2815;
  const double _t2920 = _t1246*_t691;
  const double _t2921 = (0.5e1 / 0.3e1)*_t470;
  const double _t2923 = (0.5e1 / 0.6e1)*_t1258;
  const double _t2926 = (0.50e2 / 0.27e2)*_t131;
  const double _t2927 = _t157*_t2921;
  const double _t2928 = _t157*_t2923;
  const double _t2933 = _t19*_t914;
  const double _t2937 = _t1482*_t2926;
  const double _t2938 = (0.25e2 / 0.27e2)*_t131;
  const double _t2940 = _t1771*_t470;
  const double _t2942 = _t2514*_t322;
  const double _t2944 = (0.25e2 / 0.81e2)*_t902;
  const double _t2948 = (0.25e2 / 0.81e2)*_t925;
  const double _t2949 = _t162*_t934;
  const double _t2950 = _t2295*_t99;
  const double _t2951 = _t137*_t1860;
  const double _t2952 = _t479*_t936;
  const double _t2953 = _t2298*_t450;
  const double _t2954 = _t1624*_t470;
  const double _t2955 = _t2297*_t803;
  const double _t2956 = _t2298*_t2876;
  const double _t2957 = _t156*_t445;
  const double _t2958 = _t348*_t934;
  const double _t2959 = _t1893*_t2886;
  const double _t2960 = _t1216*_t481;
  const double _t2961 = _t136*_t2592;
  const double _t2962 = _t156*_t869;
  const double _t2963 = _t450*_t936;
  const double _t2964 = _t470*_t562;
  const double _t2965 = (0.9e1 / 0.4e1)*_t2887;
  const double _t2966 = (0.3e1 / 0.2e1)*_t1276;
  const double _t2967 = _t156*_t2873;
  const double _t2968 = (0.3e1 / 0.2e1)*_t2893;
  const double _t2969 = _t1215*_t313;
  const double _t2970 = _t2969*_t943;
  const double _t2971 = _t1205*_t933;
  const double _t2972 = _t563*_t935;
  const double _t2973 = (0.5e1 / 0.3e1)*_t487;
  const double _t2974 = (0.5e1 / 0.6e1)*_t1286;
  const double _t2975 = _t157*_t2974;
  const double _t2977 = _t157*_t166;
  const double _t2978 = (0.5e1 / 0.6e1)*_t487;
  const double _t2979 = _t2612*_t322;
  const double _t2980 = -_t905 + _t907 - _t909 + _t921;
  const double _t2982 = _t1224*_t2926;
  const double _t2984 = 0.6e1*_t495;
  const double _t2985 = _t1244*_t681;
  const double _t2986 = _t166*_t2297;
  const double _t2987 = _t166*_t869;
  const double _t2988 = _t166*_t2873;
  const double _t2989 = _t1216*_t1246;
  const double _t2992 = (0.125e3 / 0.972e3)*_t1310;
  const double _t2993 = _t223*_t503;
  const double _t2994 = (0.625e3 / 0.8748e4)*_t503;
  const double _t2998 = (0.125e3 / 0.486e3)*_t508;
  const double _t3005 = _t34*_t65;
  const double _t3006 = (0.40e2 / 0.27e2)*_t3005;
  const double _t3011 = (0.500e3 / 0.729e3)*_t87;
  const double _t3025 = (0.20e2 / 0.27e2)*_t3005;
  const double _t3027 = (0.125e3 / 0.486e3)*_t1310;
  const double _t3039 = _t2*_t35;
  const double _t3041 = (0.80e2 / 0.27e2)*_t3005;
  const double _t3042 = (0.125e3 / 0.243e3)*_t1310;
  const double _t3056 = _t289*_t503;
  const double _t3057 = (0.125e3 / 0.1944e4)*_t1310;
  const double _t3058 = (0.125e3 / 0.1944e4)*_t1345;
  const double _t3059 = (0.625e3 / 0.8748e4)*_t131;
  const double _t3073 = (0.10e2 / 0.27e2)*_t3005;
  const double _t3075 = (0.125e3 / 0.972e3)*_t1345;
  const double _t3087 = (0.125e3 / 0.486e3)*_t1345;
  const double _t3092 = _t344*_t503;
  const double _t3111 = (0.125e3 / 0.243e3)*_t1345;
  const double _t3112 = _t2*_t408;
  const double _t3113 = _t1378*_t95;
  const double _t3114 = (0.1e1 / 0.2e1)*_t1469;
  const double _t3115 = _t1116*_t364;
  const double _t3116 = -0.119e3 / 0.18e2*_t18*_t19*_t44*_t49*_t960*_t99;
  const double _t3117 = _t1126*_t1404;
  const double _t3118 = _t2143*_t362;
  const double _t3119 = (0.7e1 / 0.3e1)*_t156;
  const double _t3120 = _t362*_t97;
  const double _t3121 = (0.14e2 / 0.3e1)*_t2873*_t3120;
  const double _t3122 = _t156*_t3121 + _t3118*_t3119 - 0.7e1 / 0.3e1*_t362*_t44*_t443*_t49*_t99;
  const double _t3130 = (0.125e3 / 0.486e3)*_t1087;
  const double _t3131 = _t1099*_t520;
  const double _t3141 = (0.125e3 / 0.972e3)*_t1388;
  const double _t3142 = (0.625e3 / 0.4374e4)*_t156;
  const double _t3145 = _t437*_t520;
  const double _t3147 = _t1099*_t145;
  const double _t3149 = (0.125e3 / 0.243e3)*_t437;
  const double _t3150 = (0.125e3 / 0.486e3)*_t1388;
  const double _t3151 = _t1394*_t3150;
  const double _t3152 = _t1388*_t223;
  const double _t3157 = (0.275e3 / 0.729e3)*_t145;
  const double _t3161 = (0.1e1 / 0.2e1)*_t1402;
  const double _t3162 = (0.119e3 / 0.18e2)*_t2310;
  const double _t3163 = _t166*_t3118;
  const double _t3164 = (0.7e1 / 0.3e1)*_t3163;
  const double _t3165 = _t1418*_t455;
  const double _t3166 = _t1404*_t166*_t1871;
  const double _t3167 = _t166*_t3121;
  const double _t3168 = _t1133*_t1240*_t957;
  const double _t3171 = (0.625e3 / 0.4374e4)*_t166;
  const double _t3174 = _t460*_t520;
  const double _t3178 = _t1394*_t1410;
  const double _t3180 = (0.125e3 / 0.486e3)*_t3178;
  const double _t3181 = _t1410*_t223;
  const double _t3186 = -0.119e3 / 0.9e1*_t18*_t19*_t44*_t49*_t960*_t99;
  const double _t3187 = _t156*_t3118;
  const double _t3188 = (0.28e2 / 0.3e1)*_t3120;
  const double _t3202 = _t1388*_t974;
  const double _t3203 = _t3202*_t87;
  const double _t3205 = (0.250e3 / 0.243e3)*_t437;
  const double _t3206 = _t156*_t2;
  const double _t3210 = (0.550e3 / 0.729e3)*_t145;
  const double _t3213 = (0.119e3 / 0.9e1)*_t2310;
  const double _t3214 = (0.14e2 / 0.3e1)*_t1375;
  const double _t3215 = _t1000*_t166;
  const double _t3219 = _t1410*_t974;
  const double _t3220 = _t3219*_t87;
  const double _t3221 = _t166*_t2;
  const double _t3226 = _t2144*_t362;
  const double _t3227 = (0.7e1 / 0.6e1)*_t3226;
  const double _t3228 = (0.7e1 / 0.3e1)*_t3120;
  const double _t3229 = _t137*_t362;
  const double _t3230 = _t2873*_t3229;
  const double _t3231 = _t1001*_t50;
  const double _t3238 = _t290*_t974;
  const double _t3241 = (0.25e2 / 0.648e3)*_t1087;
  const double _t3251 = _t1394*_t3141;
  const double _t3252 = _t1484*_t3141;
  const double _t3253 = _t2*_t290;
  const double _t3258 = _t145*_t290;
  const double _t3261 = -0.119e3 / 0.18e2*_t27*_t28*_t44*_t49*_t960*_t99;
  const double _t3262 = (0.7e1 / 0.3e1)*_t166;
  const double _t3263 = _t1244*_t1404;
  const double _t3268 = _t1236*_t520;
  const double _t3272 = _t1224*_t1394;
  const double _t3273 = _t1236*_t145;
  const double _t3275 = (0.25e2 / 0.648e3)*_t1412;
  const double _t3276 = (0.125e3 / 0.972e3)*_t3178;
  const double _t3278 = (0.125e3 / 0.972e3)*_t1410;
  const double _t3283 = _t1418*_t470;
  const double _t3284 = _t3119*_t3226;
  const double _t3285 = (0.14e2 / 0.3e1)*_t3229;
  const double _t3286 = _t2967*_t3285;
  const double _t3304 = (0.625e3 / 0.2187e4)*_t290;
  const double _t3309 = -0.119e3 / 0.9e1*_t27*_t28*_t44*_t49*_t960*_t99;
  const double _t3310 = _t2988*_t3285 + _t3226*_t3262 - 0.7e1 / 0.3e1*_t362*_t44*_t49*_t493*_t99;
  const double _t3311 = _t1410*_t1484;
  const double _t3312 = (0.125e3 / 0.486e3)*_t1410;
  const double _t3314 = _t364*_t470;
  const double _t3315 = _t136*_t1404;
  const double _t3316 = _t1471*_t3315;
  const double _t3317 = _t1405*_t470;
  const double _t3318 = _t1000*_t1133;
  const double _t3319 = _t311*_t3318;
  const double _t3331 = _t145*_t322;
  const double _t3332 = _t1484*_t3150;
  const double _t3337 = _t136*_t1490;
  const double _t3338 = _t137*_t3263;
  const double _t3342 = _t1224*_t131;
  const double _t3346 = (0.125e3 / 0.486e3)*_t3311;
  const double _t3348 = (0.14e2 / 0.3e1)*_t2144*_t362;
  const double _t3349 = (0.28e2 / 0.3e1)*_t3229;
  const double _t3363 = _t131*_t3202;
  const double _t3372 = _t131*_t3219;
  const double _t3377 = (0.25e2 / 0.81e2)*_t1547;
  const double _t3378 = (0.10e2 / 0.9e1)*_t553;
  const double _t3380 = (0.10e2 / 0.9e1)*_t421;
  const double _t3382 = (0.100e3 / 0.81e2)*_t87;
  const double _t3383 = (_t420 * _t420);
  const double _t3384 = POW_1_3(0.12e2)*_t1786;
  const double _t3385 = _t3384*_t539;
  const double _t3389 = _t1547*_t44;
  const double _t3393 = (0.125e3 / 0.243e3)*_t1555;
  const double _t3402 = (0.50e2 / 0.81e2)*_t223;
  const double _t3405 = _t41*_t443;
  const double _t3406 = _t104*_t1112;
  const double _t3407 = _t539*_t95;
  const double _t3408 = 0.8e1*_t246;
  const double _t3409 = _t104*_t445;
  const double _t3410 = _t1885*_t41;
  const double _t3411 = _t2695*_t95;
  const double _t3412 = _t229*_t97;
  const double _t3413 = _t107*_t236;
  const double _t3414 = _t245*_t439;
  const double _t3415 = 0.8e1*_t449;
  const double _t3416 = _t539*_t98;
  const double _t3417 = _t691*_t698;
  const double _t3418 = _t247*_t3417;
  const double _t3419 = _t174*_t539;
  const double _t3420 = _t3407*_t450;
  const double _t3421 = _t1563*_t173;
  const double _t3422 = _t156*_t681;
  const double _t3423 = _t156*_t1565;
  const double _t3424 = _t1133*_t1623;
  const double _t3425 = _t591*_t97;
  const double _t3426 = _t691*_t877;
  const double _t3427 = 0.3e1*_t3416;
  const double _t3428 = 0.3e1*_t313;
  const double _t3429 = _t1098*_t1131;
  const double _t3430 = _t1740*_t243;
  const double _t3431 = _t249*_t2600;
  const double _t3432 = _t1123*_t443;
  const double _t3433 = _t2711*_t539;
  const double _t3434 = -_t2695*_t539 + _t550;
  const double _t3435 = _t1558*_t313*_t772 - _t3433 + _t3434;
  const double _t3441 = _t166*_t420;
  const double _t3445 = _t3384*_t556;
  const double _t3446 = _t3441*_t44;
  const double _t3450 = (0.125e3 / 0.243e3)*_t1580;
  const double _t3451 = _t1575*_t44;
  const double _t3461 = _t1105*_t173;
  const double _t3462 = _t1240*_t41;
  const double _t3463 = _t1575*_t548;
  const double _t3464 = _t166*_t563;
  const double _t3465 = _t245*_t698;
  const double _t3466 = _t166*_t2741;
  const double _t3467 = _t1131*_t455;
  const double _t3468 = _t1161*_t443;
  const double _t3469 = _t2711*_t556;
  const double _t3470 = _t166*_t2695;
  const double _t3471 = _t156*_t3470 - _t2588*_t556;
  const double _t3472 = -0.3e1*_t18*_t19*_t245*_t252*_t27*_t28*_t43*_t44*_t49 + _t3469 + _t3471;
  const double _t3475 = (0.25e2 / 0.81e2)*_t1596;
  const double _t3476 = (0.10e2 / 0.9e1)*_t2977;
  const double _t3477 = _t157*_t455;
  const double _t3478 = (0.10e2 / 0.9e1)*_t3477;
  const double _t3481 = _t566*(_t83 * _t83);
  const double _t3482 = _t1595*_t219;
  const double _t3483 = _t3384*_t568;
  const double _t3484 = _t1596*_t44;
  const double _t3485 = (0.125e3 / 0.243e3)*_t1600;
  const double _t3488 = _t568*_t95;
  const double _t3489 = _t229*_t445;
  const double _t3490 = _t681*_t98;
  const double _t3491 = _t568*_t98;
  const double _t3492 = _t1127*_t568;
  const double _t3493 = _t174*_t570;
  const double _t3494 = _t1596*_t173;
  const double _t3495 = 0.3e1*_t3491;
  const double _t3496 = _t1133*_t3428;
  const double _t3497 = _t2711*_t568;
  const double _t3498 = -_t2695*_t568 + _t571;
  const double _t3499 = -_t3497 + _t3498 + _t570*_t681*_t772;
  const double _t3505 = (0.125e3 / 0.486e3)*_t1617;
  const double _t3506 = (0.125e3 / 0.486e3)*_t1555;
  const double _t3508 = _t1612*_t44;
  const double _t3510 = (0.125e3 / 0.243e3)*_t131;
  const double _t3520 = _t306*_t41;
  const double _t3521 = _t1277*_t1562;
  const double _t3522 = _t1620*_t245;
  const double _t3523 = _t103*_t539;
  const double _t3524 = _t311*_t3417;
  const double _t3525 = 0.8e1*_t1612;
  const double _t3526 = _t1564*_t946;
  const double _t3527 = _t2875*_t548;
  const double _t3528 = 0.3e1*_t539;
  const double _t3529 = _t1133*_t3528;
  const double _t3530 = _t313*_t3529;
  const double _t3532 = _t455*_t470;
  const double _t3539 = _t156*_t486;
  const double _t3541 = _t131*_t1579;
  const double _t3542 = (0.125e3 / 0.486e3)*_t1580;
  const double _t3545 = _t1632*_t44;
  const double _t3546 = _t3539*_t44;
  const double _t3551 = _t1641*_t173;
  const double _t3552 = _t1291*_t166;
  const double _t3553 = _t556*_t681;
  const double _t3554 = _t556*_t95;
  const double _t3555 = _t104*_t166;
  const double _t3556 = _t1210*_t548;
  const double _t3557 = _t156*_t563;
  const double _t3558 = _t548*_t556;
  const double _t3559 = _t3558*_t44;
  const double _t3560 = _t1117*_t166;
  const double _t3561 = _t166*_t449;
  const double _t3562 = _t1244*_t313;
  const double _t3563 = (0.3e1 / 0.2e1)*_t1133;
  const double _t3564 = _t2813*_t2890;
  const double _t3565 = _t166*_t481;
  const double _t3566 = _t1123*_t1248;
  const double _t3570 = (0.125e3 / 0.486e3)*_t1650;
  const double _t3571 = (0.125e3 / 0.486e3)*_t1600;
  const double _t3574 = _t1648*_t44;
  const double _t3579 = _t1237*_t173;
  const double _t3580 = _t136*_t2695;
  const double _t3581 = _t1605*_t946;
  const double _t3582 = _t103*_t570;
  const double _t3583 = _t173*_t803;
  const double _t3584 = _t486*_t681;
  const double _t3585 = _t1651*_t548;
  const double _t3586 = _t1565*_t166;
  const double _t3587 = 0.3e1*_t1760;
  const double _t3589 = (0.25e2 / 0.81e2)*_t1612;
  const double _t3590 = (0.10e2 / 0.9e1)*_t157*_t470;
  const double _t3591 = (0.125e3 / 0.243e3)*_t1617;
  const double _t3592 = (0.100e3 / 0.81e2)*_t131;
  const double _t3593 = (_t127 * _t127);
  const double _t3594 = _t3593*_t537;
  const double _t3595 = _t18*_t335;
  const double _t3596 = _t3595*_t537;
  const double _t3597 = (0.625e3 / 0.2187e4)*_t322;
  const double _t3600 = (0.250e3 / 0.243e3)*_t131;
  const double _t3609 = (0.50e2 / 0.81e2)*_t344;
  const double _t3612 = _t104*_t1197;
  const double _t3613 = _t138*_t539;
  const double _t3614 = 0.8e1*_t1277;
  const double _t3615 = _t354*_t41;
  const double _t3616 = _t137*_t229;
  const double _t3617 = _t134*_t136;
  const double _t3618 = _t107*_t348;
  const double _t3619 = _t1612*_t173;
  const double _t3620 = _t1133*_t2298;
  const double _t3622 = _t1579*_t3510;
  const double _t3625 = _t136*_t3470;
  const double _t3627 = (0.25e2 / 0.81e2)*_t1648;
  const double _t3628 = (0.125e3 / 0.243e3)*_t1650;
  const double _t3629 = (0.10e2 / 0.9e1)*_t487;
  const double _t3630 = (_t486 * _t486);
  const double _t3632 = _t41*_t493;
  const double _t3633 = _t138*_t568;
  const double _t3634 = _t1585*_t493;
  const double _t3635 = _t134*_t1598;
  const double _t3643 = pow(_t1, -0.9e1);
  const double _t3644 = pow(_t1, -0.11e2);
  const double _t3648 = (0.125e3 / 0.7776e4)*_t1655;
  const double _t3652 = (0.125e3 / 0.3888e4)*_t1655;
  const double _t3655 = (0.125e3 / 0.1944e4)*_t1655;
  const double _t3672 = _t1388*_t1676;
  const double _t3673 = _t1310*_t156;
  const double _t3678 = (0.125e3 / 0.972e3)*_t508;
  const double _t3682 = _t156*_t1673;
  const double _t3695 = _t1410*_t1676;
  const double _t3696 = _t1310*_t166;
  const double _t3699 = _t166*_t1673;
  const double _t3708 = _t1388*_t1687;
  const double _t3720 = _t1410*_t1687;
  const double _t3727 = _t1388*_t503;
  const double _t3728 = (0.125e3 / 0.1944e4)*_t3727;
  const double _t3740 = _t1410*_t503;
  const double _t3741 = (0.125e3 / 0.1944e4)*_t3740;
  const double _t3782 = _t362*_t44;
  const double _t3783 = (0.7e1 / 0.3e1)*_t3782;
  const double _t3784 = _t1450*_t1563;
  const double _t3785 = _t3318*_t97;
  const double _t3790 = (0.125e3 / 0.3888e4)*_t1707;
  const double _t3791 = (0.625e3 / 0.17496e5)*_t1394;
  const double _t3795 = _t1704*_t5;
  const double _t3798 = _t1450*_t539;
  const double _t3802 = -0.7e1 / 0.3e1*_t18*_t19*_t245*_t27*_t28*_t362*_t44*_t49;
  const double _t3803 = _t1133*_t3215;
  const double _t3810 = (0.125e3 / 0.3888e4)*_t1715;
  const double _t3813 = _t1450*_t556;
  const double _t3816 = _t1450*_t1596;
  const double _t3817 = _t3785*_t568;
  const double _t3819 = (0.125e3 / 0.3888e4)*_t1722;
  const double _t3822 = _t1596*_t459;
  const double _t3823 = _t1721*_t5;
  const double _t3824 = _t1450*_t568;
  const double _t3829 = (0.14e2 / 0.3e1)*_t3782;
  const double _t3832 = (0.125e3 / 0.1944e4)*_t1707;
  const double _t3833 = (0.625e3 / 0.8748e4)*_t1394;
  const double _t3840 = -0.14e2 / 0.3e1*_t18*_t19*_t245*_t27*_t28*_t362*_t44*_t49;
  const double _t3841 = 0.3e1*_t3803;
  const double _t3843 = (0.125e3 / 0.1944e4)*_t1715;
  const double _t3845 = (0.125e3 / 0.1944e4)*_t1722;
  const double _t3848 = _t1450*_t1612;
  const double _t3849 = _t137*_t3318;
  const double _t3853 = (0.625e3 / 0.17496e5)*_t1484;
  const double _t3856 = _t1612*_t459;
  const double _t3866 = _t460*_t470;
  const double _t3869 = _t1450*_t1651;
  const double _t3870 = _t3849*_t568;
  const double _t3875 = _t2*_t3059;
  const double _t3880 = _t420*_t539;
  const double _t3881 = (0.125e3 / 0.972e3)*_t1736;
  const double _t3893 = _t40*_t691;
  const double _t3894 = _t2584*_t3893;
  const double _t3895 = _t3893*_t674;
  const double _t3896 = _t1901*_t698;
  const double _t3897 = _t313*_t3896;
  const double _t3898 = _t1860*_t681;
  const double _t3899 = -0.3e1*_t103*_t1734*_t1735*_t43*_t44*_t49*_t691 + _t1736*_t3898;
  const double _t3902 = (0.125e3 / 0.972e3)*_t1747;
  const double _t3903 = _t455*_t539;
  const double _t3910 = _t548*_t698;
  const double _t3911 = 0.6e1*_t549;
  const double _t3912 = 0.8e1*_t1564;
  const double _t3913 = _t41*_t556;
  const double _t3914 = 0.18e2*_t1133;
  const double _t3915 = _t463*_t539;
  const double _t3916 = _t1123*_t3496;
  const double _t3917 = _t1242*_t3530 - _t1747*_t3898;
  const double _t3918 = _t156*_t1596;
  const double _t3919 = (0.125e3 / 0.972e3)*_t1757;
  const double _t3926 = 0.6e1*_t548;
  const double _t3927 = 0.12e2*_t1564;
  const double _t3928 = _t3914*_t568;
  const double _t3929 = _t1740*_t570;
  const double _t3930 = _t1123*_t691;
  const double _t3931 = _t3896*_t570;
  const double _t3932 = _t1117*_t3587 - _t1757*_t3898;
  const double _t3933 = _t1765*_t567*_t83;
  const double _t3934 = (0.125e3 / 0.972e3)*_t1767;
  const double _t3940 = _t1768*_t3896;
  const double _t3941 = (0.9e1 / 0.2e1)*_t1739*_t313;
  const double _t3942 = -0.3e1*_t103*_t1765*_t1766*_t43*_t44*_t49*_t691 + _t1767*_t3898;
  const double _t3943 = _t127*_t1734*_t538;
  const double _t3948 = _t1740*_t946;
  const double _t3949 = _t3893*_t936;
  const double _t3951 = _t1612*_t166;
  const double _t3955 = _t166*_t3613;
  const double _t3956 = _t486*_t556;
  const double _t3960 = _t486*_t568;
  const double _t3961 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t3994 = (0.625e3 / 0.139968e6)*_t503;
  const double _t3997 = _t445*_t539;
  const double _t4005 = _t156*_t2638;
  const double _t4008 = _t445*_t568;
  const double _t4010 = (0.625e3 / 0.69984e5)*_t503;
  const double _t4017 = (0.625e3 / 0.34992e5)*_t503;
  const double _t4035 = _t1558*_t166;
  const double _t4039 = _t156*_t1605;
  const double _t4051 = (_t18 * _t18 * _t18 * _t18)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4052 = 0.24e2*_t1739;
  const double _t4053 = _t3897*_t40;
  const double _t4056 = _t166*_t1736;
  const double _t4057 = 0.24e2*_t1133;
  const double _t4060 = _t539*_t568;
  const double _t4062 = _t156*_t1767;
  const double _t4064 = (_t27 * _t27 * _t27 * _t27)/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1774 = (0.4000e4 / 0.243e3)*_t584;
  const double _t1775 = (0.400e3 / 0.27e2)*_t586;
  const double _t1777 = (0.4000e4 / 0.243e3)*_t615;
  const double _t1778 = _t1775*_t195;
  const double _t1782 = _t1781*_t370;
  const double _t1784 = _t1781*_t373;
  const double _t1785 = _hc0[4]*_hc1[0];
  const double _t1790 = _t581*_t60;
  const double _t1791 = (0.200e3 / 0.27e2)*_t189;
  const double _t1792 = _t182*_t184;
  const double _t1793 = _hc2[4]*_t89;
  const double _t1794 = _t1777*_t51;
  const double _t1796 = _hc0[1]*_t610;
  const double _t1798 = (0.200e3 / 0.27e2)*_t195;
  const double _t1799 = _t1798*_t51;
  const double _t1801 = _t610*_t619;
  const double _t1804 = _t1781*_t721;
  const double _t1806 = (0.140e3 / 0.81e2)*_t54/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1810 = _t587*_t596;
  const double _t1813 = _hc1[9]*_t1812;
  const double _t1814 = -_t1813;
  const double _t1815 = _hc1[12]*_t599;
  const double _t1816 = -_hc1[14]*_t177;
  const double _t1817 = -_hc1[13]*_t177;
  const double _t1818 = _hc1[11]*_t59 + _t1817;
  const double _t1819 = _hc1[10]*_t599;
  const double _t1820 = _hc1[11]*_t177;
  const double _t1821 = _hc1[8]*_t59 - _t1820;
  const double _t1822 = _hc1[7]*_t176 - _t177*_t1818 + _t1819 + _t1821*_t59;
  const double _t1823 = _hc1[6]*_t1812;
  const double _t1824 = -_t1823;
  const double _t1825 = _hc1[7]*_t599;
  const double _t1826 = -_hc1[8]*_t177;
  const double _t1827 = _hc1[1]*_t1809 + 0.3e1*_t176*_t609 - _t177*(_hc1[6]*_t595 - _t177*(_hc1[10]*_t176 - _t177*(_hc1[13]*_t59 + _t1816) + _t1815 + _t1818*_t59) + _t1814 + _t1822*_t59 + _t598*_t604 + _t602*_t891) + _t1806 + 0.3e1*_t181*_t595 - 0.14e2 / 0.9e1*_t1810 + _t1811*_t605 + _t59*(_hc1[2]*_t595 - _t177*_t1822 + _t1824 + _t59*(_hc1[3]*_t176 - _t177*_t1821 + _t1825 + _t59*(_hc1[4]*_t59 + _t1826)) + _t598*_t608 + _t604*_t891);
  const double _t1828 = _t1781*_t195;
  const double _t1829 = _t1828*_t198;
  const double _t1830 = _t271*_t623;
  const double _t1832 = _t808*_t87;
  const double _t1835 = _t291*_t623;
  const double _t1836 = _hc2[0]*_t610;
  const double _t1853 = _hc2[1]*_t182;
  const double _t1854 = _t109*_t1853;
  const double _t1855 = _t1828*_t767;
  const double _t1856 = _t259*_t653;
  const double _t1857 = 0.4e1*_t225;
  const double _t1858 = _t227*_t702;
  const double _t1908 = _t114*_t581;
  const double _t1909 = _t184*_t265;
  const double _t1910 = _hc0[4]*_t1788;
  const double _t1911 = _t584*_t60;
  const double _t1914 = _t51*_t578;
  const double _t1915 = _t290*_t576;
  const double _t1916 = _t613*_t717;
  const double _t1918 = _hc2[4]*_t1788;
  const double _t1920 = _t51*_t586*_t615;
  const double _t1921 = _t576*_t60;
  const double _t1922 = _t114*_t87;
  const double _t1923 = _t190*_t1922;
  const double _t1924 = _t1914*_t290;
  const double _t1927 = _t198*_t578;
  const double _t1928 = _t196*_t87;
  const double _t1929 = _t1928*_t269;
  const double _t1930 = _t290*_t818;
  const double _t1931 = _t271*_t289;
  const double _t1933 = _t290*_t823;
  const double _t1936 = _hc1[8]*_t113 - _t1820;
  const double _t1937 = _hc1[11]*_t113 + _t1817;
  const double _t1938 = -_t177*_t1937 + _t1819;
  const double _t1939 = _hc1[7]*_t175 + _t1936*_t59 + _t1938;
  const double _t1940 = _hc1[4]*_t113 + _t1826;
  const double _t1941 = -_t177*_t1936 + _t1825;
  const double _t1942 = -_t177*(_hc1[13]*_t113 + _t1816) + _t1815;
  const double _t1943 = _t1806 + _t713*_t891;
  const double _t1944 = _hc1[1]*_t1935 + _t175*_t609 - _t177*(_hc1[6]*_t709 + _t175*_t604 + _t176*_t710 - _t177*(_hc1[10]*_t175 + _t1937*_t59 + _t1942) + _t1814 + _t1939*_t59 + _t599*_t602 + _t599*_t711) + 0.2e1*_t181*_t709 - 0.28e2 / 0.27e2*_t1810 - _t1812*_t263 + _t1943 + _t262*_t595 + _t59*(_hc1[2]*_t709 + _t175*_t608 + _t176*_t714 - _t177*_t1939 + _t1824 + _t59*(_hc1[3]*_t175 + _t1940*_t59 + _t1941) + _t599*_t604 + _t599*_t710) + _t598*_t716 + _t599*_t605;
  const double _t1946 = _t289*_t291;
  const double _t1947 = _t131*_t291;
  const double _t1948 = _t582*_t616;
  const double _t1951 = _hc2[1]*_t109;
  const double _t1952 = _t1951*_t265;
  const double _t1953 = _hc2[0]*_t717;
  const double _t1954 = _t140*_t1853;
  const double _t1955 = _t615*_t652;
  const double _t1956 = _t109*_t60;
  const double _t1957 = _t1798*_t290;
  const double _t1959 = _t578*_t767;
  const double _t1960 = _t1928*_t850;
  const double _t1970 = 0.3e1*_t760;
  const double _t1971 = _t613*_t764;
  const double _t1972 = _t290*_t578;
  const double _t1973 = _hc1[0]*_t259;
  const double _t1974 = 0.3e1*_t650;
  const double _t1975 = _t185*_t578;
  const double _t1976 = _t316*_t653;
  const double _t1977 = 0.3e1*_t225;
  const double _t1978 = _t227*_t613;
  const double _t2064 = 0.6e1*_t225;
  const double _t2065 = 0.6e1*_t760;
  const double _t2066 = (0.100e3 / 0.27e2)*_t370;
  const double _t2067 = _t290*_t721;
  const double _t2068 = (0.100e3 / 0.27e2)*_t373;
  const double _t2069 = (0.200e3 / 0.81e2)*_t705;
  const double _t2070 = _t131*_t707;
  const double _t2071 = _t322*_t729;
  const double _t2072 = _t195*_t51;
  const double _t2082 = _t195*_t2075;
  const double _t2091 = _t184*_t320;
  const double _t2092 = _t114*_t584;
  const double _t2093 = _t706*_t814;
  const double _t2094 = _t182*_t51;
  const double _t2095 = _t189*_t265;
  const double _t2096 = _t706*_t717;
  const double _t2097 = _t198*_t615;
  const double _t2098 = _t615*_t719;
  const double _t2099 = _t619*_t814;
  const double _t2100 = _t322*_t818;
  const double _t2101 = _t2072*_t265;
  const double _t2102 = _t619*_t717;
  const double _t2103 = _t322*_t823;
  const double _t2104 = _t729*_t825;
  const double _t2105 = _t269*_t729;
  const double _t2106 = _t271*_t344;
  const double _t2107 = _t195*_t2086;
  const double _t2109 = _hc1[1]*_t1808;
  const double _t2110 = _hc1[7]*_t319 + _t113*_t1936 + _t1938;
  const double _t2111 = _t177*_t2110;
  const double _t2112 = _hc1[3]*_t319 + _t113*_t1940 + _t1941;
  const double _t2113 = _t263*_t39*_t587;
  const double _t2114 = _t177*(_hc1[10]*_t319 + _t113*_t1937 + _t1942);
  const double _t2115 = _t1098*_t13*_t716 - _t174*_t181 + _t176*_t813 - _t177*(-_hc1[6]*_t174 - _hc1[6]*_t593 + 0.4e1*_t103*_t13*_t710 + (0.4e1 / 0.9e1)*_t170*_t37*_t38*_t711 - _t1813 + _t2110*_t59 - _t2114) - _t181*_t593 + _t1943 + _t2109 - 0.28e2 / 0.27e2*_t2113 - _t588*_t596 + _t59*(-_hc1[2]*_t174 - _hc1[2]*_t593 + 0.4e1*_t103*_t13*_t714 + (0.4e1 / 0.9e1)*_t170*_t37*_t38*_t710 - _t1823 - _t2111 + _t2112*_t59) + _t599*_t811 + _t709*_t892;
  const double _t2116 = _t291*_t344;
  const double _t2117 = _hc2[0]*_t814;
  const double _t2121 = _hc2[1]*_t140;
  const double _t2122 = _t2121*_t265;
  const double _t2123 = _t1951*_t320;
  const double _t2124 = _hc1[0]*_t615;
  const double _t2125 = _t109*_t2124;
  const double _t2126 = _t185*_t615;
  const double _t2127 = _t140*_t2126;
  const double _t2128 = _t109*_t114;
  const double _t2129 = _t131*_t809;
  const double _t2130 = _t729*_t850;
  const double _t2134 = _t316*_t764;
  const double _t2135 = _hc1[0]*_t316;
  const double _t2184 = _t1785*_t1788;
  const double _t2187 = _t88*_t893;
  const double _t2188 = _t265*_t51;
  const double _t2189 = _t1788*_t1793;
  const double _t2190 = _t269*_t615;
  const double _t2191 = _t190*_t60;
  const double _t2192 = (0.1000e4 / 0.81e2)*_t968;
  const double _t2196 = _hc1[2]*_t890 + _t113*_t2112 + _t1824 - _t2111 + _t2195*_t714 + _t710*_t891;
  const double _t2197 = -_t177*(_hc1[6]*_t890 + _t113*_t2110 + _t1814 - _t2114 + _t2195*_t710 + _t711*_t891) + _t1806 + _t1811*_t811 - 0.14e2 / 0.9e1*_t2113;
  const double _t2198 = _hc1[1]*_t1934 + _t13*_t591*_t813 + _t2109 + _t2196*_t59 + _t2197 - _t262*_t591 - 0.18e2*_t262*_t592;
  const double _t2199 = _t196*_t198;
  const double _t2200 = _t578*_t825;
  const double _t2201 = _t1798*_t826;
  const double _t2204 = _hc1[0]*_t897;
  const double _t2205 = _t114*_t898;
  const double _t2206 = _t140*_t60;
  const double _t2207 = _hc2[0]*_t893;
  const double _t2210 = _t2121*_t320;
  const double _t2211 = _t140*_t2124;
  const double _t2212 = _t114*_t140;
  const double _t2213 = _t196*_t767;
  const double _t2220 = _t358*_t653;
  const double _t2221 = _hc1[0]*_t358;
  const double _t2222 = _hc1[0]*_t898;
  const double _t2223 = _t227*_t900;
  const double _t2263 = _t195*_t2261;
  const double _t2267 = (0.400e3 / 0.81e2)*_t370;
  const double _t2269 = (0.400e3 / 0.81e2)*_t373;
  const double _t2270 = _t34*_t930;
  const double _t2272 = _t114*_t886;
  const double _t2273 = _t320*_t322;
  const double _t2275 = _t706*_t893;
  const double _t2278 = _t619*_t893;
  const double _t2279 = (0.400e3 / 0.81e2)*_t820;
  const double _t2282 = _hc1[1]*_t2281 + _t113*_t2196 + _t2197 + 0.3e1*_t262*_t890 + 0.3e1*_t319*_t813;
  const double _t2283 = (0.400e3 / 0.81e2)*_t195;
  const double _t2284 = _t2283*_t269;
  const double _t2287 = _t1012*_t114;
  const double _t2291 = _t2283*_t850;
  const double _t2292 = _t358*_t764;
  const double _t2293 = _t227*_t948;
  const double _t2318 = _t610*_t706;
  const double _t2319 = _t145*_t192;
  const double _t2321 = _t1911*_t2320;
  const double _t2322 = _t1836*_t49;
  const double _t2326 = _t182*_t189;
  const double _t2327 = _t2*_t2326;
  const double _t2328 = _t2327*_t87;
  const double _t2331 = (0.125e3 / 0.243e3)*_t1389;
  const double _t2332 = _t145*_t370;
  const double _t2333 = _t2332*_t87;
  const double _t2335 = _hc0[4]*_t1787;
  const double _t2336 = _t2335*_t582;
  const double _t2337 = _t87*_t975;
  const double _t2338 = (0.25e2 / 0.27e2)*_t2337;
  const double _t2339 = _t2325*_t975;
  const double _t2340 = (0.25e2 / 0.54e2)*_t2337;
  const double _t2341 = _t374*_t648;
  const double _t2342 = _t1018*_t87;
  const double _t2343 = _t2342*_t974;
  const double _t2344 = _t145*_t373;
  const double _t2345 = _t2344*_t87;
  const double _t2346 = _hc2[4]*_t1787;
  const double _t2347 = _t2346*_t614;
  const double _t2348 = _t586*_t979;
  const double _t2350 = _t582*_t615;
  const double _t2352 = _t1853*_t375*_t377;
  const double _t2354 = _t426*_t979;
  const double _t2355 = -0.1540e4 / 0.243e3*_hc0[1]*_hc1[0]*_t32*_t33*_t362 - 0.1540e4 / 0.243e3*_hc1[0]*_hc2[1]*_t32*_t33*_t362*_t51;
  const double _t2356 = -0.100e3 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t223*_t65 - 0.100e3 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t223*_t51*_t65 + _t2355;
  const double _t2357 = _t2*_t967;
  const double _t2358 = _t375*_t650;
  const double _t2360 = (0.25e2 / 0.27e2)*_t972;
  const double _t2361 = (0.5e1 / 0.3e1)*_t997;
  const double _t2362 = (0.110e3 / 0.27e2)*_t951 + (0.110e3 / 0.27e2)*_t952;
  const double _t2363 = (0.20e2 / 0.9e1)*_hc0[1]*_t32*_t33*_t60*_t65 + (0.200e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t87 + 0.3e1*_hc1[0]*_hc2[0]*_t966 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t109*_t32*_t33*_t65 + (0.20e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t366*_t87 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t87 + 0.6e1*_hc2[0]*_t366*_t60 + (0.20e2 / 0.9e1)*_hc2[1]*_t32*_t33*_t51*_t60*_t65 + _t1*((0.10e2 / 0.9e1)*_hc0[1]*_t182*_t32*_t33*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t623*_t65 + (0.200e3 / 0.81e2)*_hc0[2]*_t186*_t187*_t60*_t65*_t87 + (0.1000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t184*_t583*_t65 + _hc1[0]*_hc2[0]*(-0.119e3 / 0.6e1*_t2308 - _t2309*_t50 - 0.119e3 / 0.6e1*_t2311 - _t2312*_t243 - _t2313*_t959 - _t2314*_t959 - _t2317 + (0.7e1 / 0.2e1)*_t243*_t362*_t44*_t49*_t99 + (0.7e1 / 0.2e1)*_t245*_t247*_t362*_t44*_t49*_t97 + 0.7e1*_t362*_t44*_t95*_t97*_t99 - 0.3e1 / 0.2e1*_t365 - _t664*_t956 - _t664*_t988) + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t223*_t32*_t33*_t366 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t259*_t32*_t33*_t65 + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t87*_t966 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t109*_t186*_t187*_t65*_t87 + (0.100e3 / 0.27e2)*_hc1[0]*_hc2[2]*_t184*_t186*_t187*_t366 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t623*_t65 + (0.1000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t184*_t51*_t583*_t65 + 0.3e1*_hc2[0]*_t182*_t366 + 0.3e1*_hc2[0]*_t60*_t966 + (0.20e2 / 0.9e1)*_hc2[1]*_t109*_t32*_t33*_t60*_t65 + (0.10e2 / 0.9e1)*_hc2[1]*_t182*_t32*_t33*_t51*_t65 + (0.20e2 / 0.3e1)*_hc2[1]*_t32*_t33*_t366*_t60*_t87 + (0.200e3 / 0.81e2)*_hc2[2]*_t186*_t187*_t51*_t60*_t65*_t87 - _t147*_t2322 - _t149*_t2318 - _t1801*_t369 - _t1854*_t2324 - _t1856*_t2324 - _t1920*_t2330 - _t1955*_t2330 - _t1956*_t2338 - _t1973*_t2340 - _t198*_t2339 - _t199*_t2329 - _t2094*_t2340 - _t223*_t2331 - _t223*_t2343 - _t223*_t2354 - _t228*_t2329 - 0.110e3 / 0.27e2*_t2319 - 0.125e3 / 0.81e2*_t2321 - _t2325*_t972 - 0.25e2 / 0.54e2*_t2328 - _t2331*_t623 - 0.1100e4 / 0.243e3*_t2333 - _t2334*_t2336 - _t2334*_t2347 - _t2339*_t767 - 0.25e2 / 0.162e3*_t2341 - _t2343*_t623 - 0.1100e4 / 0.243e3*_t2345 - 0.25e2 / 0.27e2*_t2348 - _t2349*_t2350 - _t2351*_t997 - 0.5e1 / 0.6e1*_t2352 - _t2353*_t404 - _t2354*_t623 - _t2356 - _t401*_t648 - _t525*_t702) - _t198*_t2338 - _t2324*_t620 - _t2324*_t656 - _t2325*_t371 - _t2325*_t374 - _t2338*_t767 - _t2351*_t376 - 0.5e1 / 0.12e2*_t2357 - 0.3e1 / 0.4e1*_t2358 - _t2359*_t654 - _t2360*_t87 - _t2361*_t377 - _t2362 - 0.125e3 / 0.81e2*_t970 - 0.25e2 / 0.27e2*_t980 - 0.125e3 / 0.81e2*_t995;
  const double _t2369 = (0.250e3 / 0.243e3)*_t1389;
  const double _t2371 = _t767*_t975;
  const double _t2373 = _t198*_t975;
  const double _t2375 = _t2374*_t975;
  const double _t2376 = _t1045*_t2342;
  const double _t2378 = _hc1[0]*_t979;
  const double _t2379 = _t2378*_t994;
  const double _t2380 = -0.3080e4 / 0.243e3*_hc0[1]*_hc1[0]*_t32*_t33*_t362 - 0.3080e4 / 0.243e3*_hc1[0]*_hc2[1]*_t32*_t33*_t362*_t51;
  const double _t2381 = -0.200e3 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t223*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t223*_t51*_t65 + _t2380;
  const double _t2382 = (0.5e1 / 0.3e1)*_t654;
  const double _t2383 = (0.25e2 / 0.27e2)*_t371;
  const double _t2384 = (0.5e1 / 0.3e1)*_t376;
  const double _t2385 = (0.220e3 / 0.27e2)*_t951 + (0.220e3 / 0.27e2)*_t952;
  const double _t2397 = _t145*_t324;
  const double _t2398 = _t2092*_t2320;
  const double _t2399 = _t1953*_t49;
  const double _t2400 = _t289*_t972;
  const double _t2401 = _t2*_t2095;
  const double _t2402 = _t1007*_t223;
  const double _t2403 = _t131*_t2327;
  const double _t2405 = (0.125e3 / 0.243e3)*_t969;
  const double _t2406 = _t1911*_t290;
  const double _t2407 = _t131*_t2332;
  const double _t2408 = _t1013*_t60;
  const double _t2409 = _t2*_t2101;
  const double _t2410 = _t1010*_t223;
  const double _t2411 = _t374*_t759;
  const double _t2412 = (0.25e2 / 0.162e3)*_t1017;
  const double _t2413 = _t1018*_t974;
  const double _t2415 = _t131*_t2344;
  const double _t2416 = _t131*_t185;
  const double _t2417 = _t2335*_t2416;
  const double _t2418 = _t194*_t2346;
  const double _t2419 = _t131*_t2418;
  const double _t2420 = _hc2[1]*_t265;
  const double _t2421 = _t2420*_t375;
  const double _t2423 = _t1023*_t983;
  const double _t2424 = (0.5e1 / 0.18e2)*_t1853;
  const double _t2425 = _hc1[0]*_t735;
  const double _t2426 = _t290*_t60;
  const double _t2427 = _t131*_t2126;
  const double _t2429 = _t199*_t2428 + _t228*_t2428 + (0.220e3 / 0.81e2)*_t2319 + (0.2200e4 / 0.729e3)*_t2333 + (0.2200e4 / 0.729e3)*_t2345;
  const double _t2430 = -0.20e2 / 0.27e2*_hc0[1]*_t265*_t32*_t33*_t65 - 0.200e3 / 0.243e3*_hc0[2]*_t114*_t186*_t187*_t65*_t87 - 0.200e3 / 0.243e3*_hc0[2]*_t131*_t186*_t187*_t60*_t65 - 0.2000e4 / 0.729e3*_hc0[3]*_hc1[0]*_t131*_t583*_t65*_t87 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t316*_t32*_t33*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t109*_t131*_t186*_t187*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t140*_t186*_t187*_t65*_t87 - 0.2000e4 / 0.729e3*_hc1[0]*_hc2[3]*_t131*_t51*_t583*_t65*_t87 - 0.20e2 / 0.27e2*_hc2[1]*_t109*_t114*_t32*_t33*_t65 - 0.20e2 / 0.27e2*_hc2[1]*_t140*_t32*_t33*_t60*_t65 - 0.20e2 / 0.27e2*_hc2[1]*_t265*_t32*_t33*_t51*_t65 - 0.200e3 / 0.243e3*_hc2[2]*_t114*_t186*_t187*_t51*_t65*_t87 - 0.200e3 / 0.243e3*_hc2[2]*_t131*_t186*_t187*_t51*_t60*_t65;
  const double _t2431 = -0.2e1*_hc1[0]*_hc2[0]*_t1004 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t366 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t32*_t33*_t398*_t87 - 0.2e1*_hc2[0]*_t114*_t366 - 0.2e1*_hc2[0]*_t398*_t60 + _t2362;
  const double _t2432 = _t1*((0.10e2 / 0.27e2)*_hc0[1]*_t182*_t32*_t33*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t734 + (0.200e3 / 0.243e3)*_hc0[2]*_t186*_t187*_t60*_t65*_t87 + (0.1000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t184*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t1002*_t240 - 0.119e3 / 0.18e2*_t2386 - 0.1e1 / 0.2e1*_t2387 - _t2388*_t50 - 0.119e3 / 0.18e2*_t2389 - _t2390*_t959 - _t2391*_t306 - _t2392*_t50 - _t2393*_t959 - _t2395 - _t2396 + (0.7e1 / 0.6e1)*_t243*_t362*_t44*_t49*_t99 + (0.7e1 / 0.6e1)*_t245*_t247*_t362*_t44*_t49*_t97 - _t301*_t956 - _t301*_t988 + (0.7e1 / 0.3e1)*_t362*_t44*_t95*_t97*_t99 + _t365 - _t407) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1004*_t32*_t33*_t87 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t966 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t223*_t32*_t33*_t398 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t259*_t32*_t33*_t65 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t289*_t32*_t33*_t366 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t109*_t186*_t187*_t65*_t87 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t366*_t87 + (0.100e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t184*_t186*_t187*_t398 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t734 + (0.1000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t184*_t51*_t583*_t65 + 0.2e1*_hc2[0]*_t1004*_t60 + _hc2[0]*_t114*_t966 + _hc2[0]*_t182*_t398 + 0.2e1*_hc2[0]*_t265*_t366 + (0.20e2 / 0.27e2)*_hc2[1]*_t109*_t32*_t33*_t60*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t32*_t33*_t366*_t87 + (0.20e2 / 0.9e1)*_hc2[1]*_t131*_t32*_t33*_t366*_t60 + (0.10e2 / 0.27e2)*_hc2[1]*_t182*_t32*_t33*_t51*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t32*_t33*_t398*_t60*_t87 + (0.200e3 / 0.243e3)*_hc2[2]*_t186*_t187*_t51*_t60*_t65*_t87 - _t1013*_t2410 - _t1016*_t2094 - _t1020*_t982 - _t1022*_t2424 - _t1024*_t2425 - _t1024*_t705 - _t1041*_t1956 - _t1045*_t2406 - _t1049*_t2421 - _t1051*_t2426 - _t1185*_t2371 - _t1185*_t2373 - _t1422*_t316 - _t1424*_t316 - _t147*_t2399 - _t1473*_t259 - _t1474*_t259 - _t149*_t2096 - _t1952*_t387 - _t1954*_t369 - _t2097*_t2414 - _t2098*_t974 - _t2102*_t369 - _t2125*_t2414 - _t2127*_t974 - _t2128*_t976 - _t223*_t2412 - _t2334*_t2417 - _t2334*_t2419 - _t2349*_t2427 - _t2354*_t734 - _t2356 - 0.110e3 / 0.81e2*_t2397 - 0.125e3 / 0.243e3*_t2398 - 0.25e2 / 0.81e2*_t2400 - _t2401*_t392 - 0.25e2 / 0.162e3*_t2402 - 0.25e2 / 0.162e3*_t2403 - _t2404*_t270 - _t2404*_t295 - _t2405*_t735 - _t2405*_t736 - 0.1100e4 / 0.729e3*_t2407 - _t2408*_t392 - _t2409*_t392 - 0.25e2 / 0.162e3*_t2411 - _t2413*_t735 - _t2413*_t736 - 0.1100e4 / 0.729e3*_t2415 - _t2422*_t404 - 0.5e1 / 0.18e2*_t2423 - _t2429 - _t2430 - _t401*_t759 - _t525*_t806) - _t1054 - _t2431 - _t984 - _t987;
  const double _t2435 = (0.250e3 / 0.243e3)*_t969;
  const double _t2438 = _t850*_t975;
  const double _t2440 = _t1018*_t1045;
  const double _t2442 = (0.100e3 / 0.81e2)*_t979;
  const double _t2443 = (0.220e3 / 0.81e2)*_t2397 + (0.2200e4 / 0.729e3)*_t2407 + (0.2200e4 / 0.729e3)*_t2415 + _t2428*_t270 + _t2428*_t295;
  const double _t2444 = -0.40e2 / 0.27e2*_hc0[1]*_t265*_t32*_t33*_t65 - 0.400e3 / 0.243e3*_hc0[2]*_t114*_t186*_t187*_t65*_t87 - 0.400e3 / 0.243e3*_hc0[2]*_t131*_t186*_t187*_t60*_t65 - 0.4000e4 / 0.729e3*_hc0[3]*_hc1[0]*_t131*_t583*_t65*_t87 - 0.40e2 / 0.27e2*_hc1[0]*_hc2[1]*_t316*_t32*_t33*_t65 - 0.400e3 / 0.243e3*_hc1[0]*_hc2[2]*_t109*_t131*_t186*_t187*_t65 - 0.400e3 / 0.243e3*_hc1[0]*_hc2[2]*_t140*_t186*_t187*_t65*_t87 - 0.4000e4 / 0.729e3*_hc1[0]*_hc2[3]*_t131*_t51*_t583*_t65*_t87 - 0.40e2 / 0.27e2*_hc2[1]*_t109*_t114*_t32*_t33*_t65 - 0.40e2 / 0.27e2*_hc2[1]*_t140*_t32*_t33*_t60*_t65 - 0.40e2 / 0.27e2*_hc2[1]*_t265*_t32*_t33*_t51*_t65 - 0.400e3 / 0.243e3*_hc2[2]*_t114*_t186*_t187*_t51*_t65*_t87 - 0.400e3 / 0.243e3*_hc2[2]*_t131*_t186*_t187*_t51*_t60*_t65;
  const double _t2445 = _t1190*_t227;
  const double _t2446 = -0.2e1*_hc1[0]*_hc2[0]*_t1028 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t384 - 0.20e2 / 0.9e1*_hc1[0]*_hc2[1]*_t32*_t33*_t408*_t87 - 0.2e1*_hc2[0]*_t114*_t384 - 0.2e1*_hc2[0]*_t408*_t60 + (0.50e2 / 0.81e2)*_t1006 + _t1007*_t994 + (0.500e3 / 0.243e3)*_t1008 + (0.50e2 / 0.81e2)*_t1009 + _t1019*_t2437 + _t1025*_t2442 + _t1073*_t198 + _t1073*_t767 + _t1075*_t289 + _t1186*_t375 + _t1187*_t375 + _t2385 + _t2445*_t375 + _t269*_t996 + _t375*_t760 + _t707*_t992 + _t724*_t993 + _t766*_t993 + _t770*_t993 + _t849*_t993 + _t850*_t996;
  const double _t2452 = (0.125e3 / 0.243e3)*_t1911;
  const double _t2453 = _t2117*_t49;
  const double _t2454 = _t1007*_t289;
  const double _t2455 = _t131*_t2401;
  const double _t2456 = _t344*_t972;
  const double _t2457 = _t189*_t320;
  const double _t2458 = _t2*_t2457;
  const double _t2459 = _t2092*_t290;
  const double _t2460 = _t2*_t2287;
  const double _t2461 = _t344*_t975;
  const double _t2462 = _t374*_t845;
  const double _t2463 = (0.25e2 / 0.162e3)*_t2373;
  const double _t2464 = _t2*_t2072*_t320;
  const double _t2465 = _t1785*_t1787;
  const double _t2466 = _t2465*_t817;
  const double _t2467 = _t322*_t60;
  const double _t2468 = _t1787*_t1793;
  const double _t2469 = _t2468*_t817;
  const double _t2471 = _hc2[1]*_t320;
  const double _t2472 = _t2471*_t375;
  const double _t2473 = _hc1[0]*_t1051;
  const double _t2474 = _t114*_t290;
  const double _t2475 = _t2124*_t817;
  const double _t2476 = -0.100e3 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t344*_t65 - 0.100e3 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t344*_t51*_t65 + _t2355;
  const double _t2477 = _t1*((0.10e2 / 0.27e2)*_hc0[1]*_t32*_t320*_t33*_t65 + (0.200e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t289*_t65 + (0.200e3 / 0.243e3)*_hc0[2]*_t114*_t131*_t186*_t187*_t65 + (0.1000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t322*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t1002*_t779 - _t1056*_t302 - _t1057*_t302 + (0.7e1 / 0.3e1)*_t136*_t137*_t362*_t44*_t99 + (0.7e1 / 0.6e1)*_t137*_t245*_t311*_t362*_t44*_t49 - 0.119e3 / 0.18e2*_t2308 - 0.119e3 / 0.18e2*_t2311 - _t2395 - _t2433 - 0.1e1 / 0.2e1*_t2447 - _t2448*_t50 - _t2449*_t306 - _t2450*_t959 - _t2451*_t959 + (0.7e1 / 0.6e1)*_t354*_t362*_t44*_t49*_t99 - _t383 + _t397) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1004*_t131*_t32*_t33 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1058*_t32*_t33*_t87 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t289*_t32*_t33*_t398 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t344*_t366 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t358*_t65 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t140*_t186*_t187*_t65 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t398*_t87 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t289*_t51*_t65 + (0.100e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t186*_t187*_t322*_t366 + (0.1000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t322*_t51*_t583*_t65 + 0.2e1*_hc2[0]*_t1004*_t114 + _hc2[0]*_t1058*_t60 + 0.2e1*_hc2[0]*_t265*_t398 + _hc2[0]*_t320*_t366 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t131*_t32*_t33*_t366 + (0.20e2 / 0.27e2)*_hc2[1]*_t114*_t140*_t32*_t33*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t32*_t33*_t398*_t87 + (0.20e2 / 0.9e1)*_hc2[1]*_t131*_t32*_t33*_t398*_t60 + (0.10e2 / 0.27e2)*_hc2[1]*_t32*_t320*_t33*_t51*_t65 + (0.200e3 / 0.243e3)*_hc2[2]*_t114*_t131*_t186*_t187*_t51*_t65 - _t1013*_t1175 - _t1015*_t2461 - _t1017*_t1185 - 0.5e1 / 0.9e1*_t1020*_t1023 - _t1021*_t1067*_t375 - _t1024*_t2467 - _t1041*_t2128 - _t1045*_t2459 - _t1051*_t2474 - _t1062*_t2452 - _t1063*_t2097 - _t1063*_t2125 - _t1066*_t2420 - _t1185*_t2438 - _t1380*_t358 - _t1381*_t358 - _t147*_t2453 - _t149*_t2093 - _t1499*_t316 - _t1501*_t316 - _t199*_t2404 - _t2099*_t369 - _t2122*_t387 - _t2123*_t369 - _t2190*_t2414 - _t2211*_t2414 - _t228*_t2404 - 0.110e3 / 0.81e2*_t2319 - 0.1100e4 / 0.729e3*_t2333 - _t2334*_t2466 - _t2334*_t2469 - 0.1100e4 / 0.729e3*_t2345 - _t2349*_t2475 - _t2354*_t344 - _t2405*_t825 - _t2409*_t472 - _t2413*_t825 - _t2430 - _t2435*_t826 - _t2440*_t826 - _t2443 - 0.25e2 / 0.81e2*_t2454 - 0.25e2 / 0.81e2*_t2455 - 0.25e2 / 0.162e3*_t2456 - _t2458*_t372 - _t2460*_t392 - 0.25e2 / 0.162e3*_t2462 - _t2463*_t344 - _t2464*_t372 - _t2470*_t404 - _t2472*_t378 - _t2473*_t826 - _t2476 - _t401*_t845 - _t525*_t878) - _t1029 - _t1030 - _t1031 - _t1032 - _t1033 - _t1034 - _t1035 - _t1036 - _t1037 - _t1038 - _t1039 - _t1040 - _t1042 - _t1043 - _t1044 - _t1046 - _t1047 - _t1048 - _t1050 - _t1052 - _t1068 - _t1070 - _t2431 - _t954;
  const double _t2479 = -0.200e3 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t344*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t344*_t51*_t65 + _t2380;
  const double _t2483 = _t1062*_t2092;
  const double _t2484 = _t2207*_t49;
  const double _t2486 = _t131*_t2458;
  const double _t2488 = _t2465*_t886;
  const double _t2489 = _t131*_t2460;
  const double _t2490 = _t1014*_t2221;
  const double _t2491 = _t131*_t2464;
  const double _t2492 = _t374*_t925;
  const double _t2493 = _t2468*_t886;
  const double _t2494 = (0.25e2 / 0.27e2)*_t979;
  const double _t2495 = _t114*_t322;
  const double _t2496 = _t2124*_t886;
  const double _t2498 = _t1022*_t2471;
  const double _t2500 = _hc1[0]*_t1024;
  const double _t2501 = _t2*_t895;
  const double _t2502 = _t375*_t846;
  const double _t2503 = _t2*_t2270;
  const double _t2504 = (0.25e2 / 0.27e2)*_t1014;
  const double _t2505 = (0.20e2 / 0.9e1)*_hc0[1]*_t114*_t32*_t33*_t65 + (0.200e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t131*_t186*_t187*_t65 + 0.3e1*_hc1[0]*_hc2[0]*_t1058 + (0.20e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t398 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t140*_t32*_t33*_t65 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t51*_t65 + 0.6e1*_hc2[0]*_t114*_t398 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t32*_t33*_t51*_t65 + _t1*((0.10e2 / 0.9e1)*_hc0[1]*_t32*_t320*_t33*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t902 + (0.200e3 / 0.81e2)*_hc0[2]*_t114*_t131*_t186*_t187*_t65 + (0.1000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t322*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t1056*_t934 - _t1057*_t934 + 0.7e1*_t136*_t137*_t362*_t44*_t99 + (0.7e1 / 0.2e1)*_t137*_t245*_t311*_t362*_t44*_t49 - _t2317 - 0.119e3 / 0.6e1*_t2386 - 0.119e3 / 0.6e1*_t2389 - _t2449*_t354 - _t2480*_t50 - _t2481*_t50 - _t2482*_t50 + (0.7e1 / 0.2e1)*_t354*_t362*_t44*_t49*_t99 - 0.3e1 / 0.2e1*_t397) + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t1058*_t131*_t32*_t33 + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t344*_t398 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t358*_t65 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t140*_t186*_t187*_t65 + (0.100e3 / 0.27e2)*_hc1[0]*_hc2[2]*_t186*_t187*_t322*_t398 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t902 + (0.1000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t322*_t51*_t583*_t65 + 0.3e1*_hc2[0]*_t1058*_t114 + 0.3e1*_hc2[0]*_t320*_t398 + (0.20e2 / 0.3e1)*_hc2[1]*_t114*_t131*_t32*_t33*_t398 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t140*_t32*_t33*_t65 + (0.10e2 / 0.9e1)*_hc2[1]*_t32*_t320*_t33*_t51*_t65 + (0.200e3 / 0.81e2)*_hc2[2]*_t114*_t131*_t186*_t187*_t51*_t65 - _t1007*_t2485 - _t1017*_t2485 - _t1023*_t2497 - _t147*_t2484 - _t149*_t2275 - _t2190*_t2487 - _t2210*_t2324 - _t2211*_t2487 - _t2278*_t369 - _t2292*_t2324 - _t2329*_t270 - _t2329*_t295 - _t2334*_t2488 - _t2334*_t2493 - _t2349*_t2496 - 0.110e3 / 0.27e2*_t2397 - _t2405*_t926 - _t2405*_t927 - 0.1100e4 / 0.243e3*_t2407 - _t2413*_t926 - _t2413*_t927 - 0.1100e4 / 0.243e3*_t2415 - _t2438*_t2485 - _t2476 - 0.125e3 / 0.81e2*_t2483 - 0.25e2 / 0.54e2*_t2486 - 0.25e2 / 0.27e2*_t2489 - 0.25e2 / 0.54e2*_t2490 - 0.25e2 / 0.54e2*_t2491 - 0.25e2 / 0.162e3*_t2492 - _t2494*_t2495 - 0.5e1 / 0.6e1*_t2498 - _t2499*_t404 - _t2500*_t926 - _t2500*_t927 - _t401*_t925 - _t525*_t948) - _t1018*_t2487 - 0.5e1 / 0.3e1*_t1022*_t764 - 0.125e3 / 0.81e2*_t1059 - 0.25e2 / 0.27e2*_t1061 - _t1065*_t2494 - _t2324*_t822 - _t2324*_t932 - _t2362 - _t2485*_t371 - _t2485*_t374 - _t2497*_t376 - 0.5e1 / 0.12e2*_t2501 - 0.3e1 / 0.4e1*_t2502 - 0.5e1 / 0.6e1*_t2503 - _t2504*_t269 - _t2504*_t850;
  const double _t2509 = (0.50e2 / 0.27e2)*_t979;
  const double _t2510 = (0.50e2 / 0.27e2)*_t1014;
  const double _t2511 = (0.5e1 / 0.6e1)*_t612;
  const double _t2516 = _t471*_t60;
  const double _t2518 = _t1180*_t2374;
  const double _t2519 = _t579*_t653;
  const double _t2523 = _hc0[4]*_t2522;
  const double _t2524 = _t2523*_t582;
  const double _t2525 = _t184*_t1911;
  const double _t2526 = _t160*_t1796;
  const double _t2528 = _t182*_t2527;
  const double _t2530 = _t1087*_t721;
  const double _t2531 = _hc2[4]*_t2522;
  const double _t2532 = _t2531*_t614;
  const double _t2533 = _t1085*_t1150;
  const double _t2535 = _t1180*_t2527;
  const double _t2536 = _t195*_t198;
  const double _t2538 = (0.25e2 / 0.81e2)*_t1088;
  const double _t2539 = _t1853*_t613;
  const double _t2540 = _t1085*_t1155;
  const double _t2541 = _t1180*_t2372;
  const double _t2542 = _t87*_t968;
  const double _t2543 = _t223*_t2542;
  const double _t2546 = _t621*_t653;
  const double _t2548 = _t223*_t2342;
  const double _t2549 = _t1188*_t1928;
  const double _t2550 = _t195*_t767;
  const double _t2606 = _t157*_t2511;
  const double _t2608 = _t1082*_t2513;
  const double _t2609 = _t457*_t60;
  const double _t2613 = _t1227*_t2374;
  const double _t2615 = _t157*_t2382;
  const double _t2618 = _t5*_t721;
  const double _t2620 = _t1149*_t1150;
  const double _t2622 = _t1227*_t2527;
  const double _t2623 = _t1149*_t1155;
  const double _t2624 = _t1227*_t2372;
  const double _t2626 = _t1232*_t1928;
  const double _t2650 = _t184*_t2092;
  const double _t2651 = _t2618*_t470;
  const double _t2652 = _t265*_t994;
  const double _t2653 = _t182*_t472;
  const double _t2654 = _hc0[1]*_t160;
  const double _t2655 = _t2654*_t717;
  const double _t2656 = _t1087*_t820;
  const double _t2658 = _t2416*_t2523;
  const double _t2660 = (0.500e3 / 0.243e3)*_t2406;
  const double _t2663 = _t195*_t269;
  const double _t2665 = (0.500e3 / 0.243e3)*_t1183;
  const double _t2666 = _t196*_t705;
  const double _t2668 = _hc2[1]*_t164;
  const double _t2669 = _t197*_t265;
  const double _t2670 = _t133*_t1853;
  const double _t2671 = _t194*_t2531;
  const double _t2672 = _t131*_t2671;
  const double _t2675 = _t1094*_t1180;
  const double _t2676 = _t1091*_t968;
  const double _t2677 = (0.500e3 / 0.243e3)*_t1019;
  const double _t2678 = _t1180*_t2439;
  const double _t2679 = _t164*_t616;
  const double _t2680 = _t60*_t730;
  const double _t2681 = _t731*_t764;
  const double _t2683 = _t1018*_t1091;
  const double _t2684 = _t653*_t733;
  const double _t2685 = _t1188*_t196;
  const double _t2687 = _t195*_t850;
  const double _t2689 = _t327*_t653;
  const double _t2690 = _hc1[0]*_t730;
  const double _t2691 = _t227*_t733;
  const double _t2692 = _t259*_t764;
  const double _t2693 = _t227*_t806;
  const double _t2767 = (0.5e1 / 0.9e1)*_t1172;
  const double _t2768 = _t1076*_t470 + _t1077*_t267 + _t1077*_t270 + _t1077*_t295 + _t1078*_t2439 + _t1079*_t2439 + _t1080*_t483 + _t1088*_t1254 + _t1093*_t269 + _t1093*_t850 + _t1095*_t1254 + _t1143*_t2649 + _t1151*_t470 + _t1156*_t470 + 0.2e1*_t1179 + _t1188*_t730 + 0.2e1*_t1191 + 0.2e1*_t1192 + 0.2e1*_t1220 + _t1254*_t2516 + _t1255*_t199 + _t1255*_t228 + _t1256*_t452 + _t1262*_t994 + _t1266*_t198 + _t1266*_t767 + _t1388*_t2665 + _t1388*_t2677 + _t164*_t2689 + _t164*_t765 + _t2657*_t90 + _t2767*_t553 + _t552*_t733 + _t554*_t724 + _t554*_t766 + _t554*_t770 + _t554*_t849;
  const double _t2769 = _t157*_t2767;
  const double _t2772 = _t820*_t994;
  const double _t2773 = _t1224*_t721;
  const double _t2780 = _hc2[1]*_t167;
  const double _t2783 = _t1094*_t1227;
  const double _t2784 = _t1153*_t968;
  const double _t2785 = _t1227*_t2439;
  const double _t2786 = _t167*_t616;
  const double _t2787 = _t1018*_t1153;
  const double _t2788 = _t1232*_t196;
  const double _t2789 = _t1227*_t473;
  const double _t2821 = _t1080*_t500 + _t1143*_t2770 + _t1145*_t724 + _t1145*_t766 + _t1145*_t770 + _t1145*_t849 + _t1146*_t2439 + _t1147*_t270 + _t1147*_t295 + _t1148*_t2439 + _t1154*_t269 + _t1154*_t850 + _t1155*_t2771 + _t1225*_t994 + 0.2e1*_t1226 + _t1231*_t994 + _t1232*_t730 + 0.2e1*_t1233 + 0.2e1*_t1234 + 0.2e1*_t1251 + _t1253*_t455 + _t1254*_t2609 + _t1256*_t465 + _t1263*_t455 + _t1285*_t191 + _t1285*_t199 + _t1285*_t228 + _t1287*_t994 + _t1289*_t198 + _t1289*_t767 + _t1410*_t2665 + _t1410*_t2677 + _t166*_t2769 + _t167*_t2689 + _t167*_t765 + _t2775*_t90 + _t559*_t733;
  const double _t2822 = _t1911*_t322;
  const double _t2823 = _t2654*_t814;
  const double _t2824 = _t1254*_t265;
  const double _t2825 = _t320*_t392;
  const double _t2827 = _t1150*_t1258;
  const double _t2829 = _t1785*_t2522;
  const double _t2830 = _t2829*_t817;
  const double _t2831 = (0.500e3 / 0.243e3)*_t2459;
  const double _t2834 = _t320*_t51;
  const double _t2835 = _t1155*_t1258;
  const double _t2836 = _t326*_t60;
  const double _t2837 = _t265*_t327;
  const double _t2838 = _t320*_t88;
  const double _t2839 = _t1793*_t2522;
  const double _t2840 = _t2839*_t817;
  const double _t2841 = _t1180*_t1267;
  const double _t2842 = _t2478*_t968;
  const double _t2843 = _hc1[0]*_t817;
  const double _t2844 = _t114*_t730;
  const double _t2845 = _t345*_t653;
  const double _t2846 = _t733*_t764;
  const double _t2847 = _t1018*_t2478;
  const double _t2848 = _t729*_t826;
  const double _t2851 = _t227*_t878;
  const double _t2895 = _t1224*_t820;
  const double _t2898 = _t1150*_t1286;
  const double _t2901 = _t1155*_t1286;
  const double _t2902 = _t1227*_t1267;
  const double _t2922 = (0.5e1 / 0.6e1)*_t816;
  const double _t2924 = (0.250e3 / 0.81e2)*_t1259;
  const double _t2925 = _t2924*_t5;
  const double _t2929 = _t1180*_t2926;
  const double _t2930 = _t764*_t883;
  const double _t2931 = (0.5e1 / 0.3e1)*_t930;
  const double _t2932 = _t157*_t2922;
  const double _t2934 = _t2829*_t886;
  const double _t2935 = _t2092*_t322;
  const double _t2936 = _t2654*_t893;
  const double _t2939 = _t2938*_t320;
  const double _t2941 = _t2839*_t886;
  const double _t2943 = _t1180*_t2938;
  const double _t2945 = _t320*_t900;
  const double _t2946 = _t1180*_t2507;
  const double _t2947 = _t764*_t901;
  const double _t2976 = _t1227*_t2926;
  const double _t2981 = _t1227*_t2938;
  const double _t2983 = _t1227*_t2507;
  const double _t2990 = (0.125e3 / 0.972e3)*_t1911;
  const double _t2991 = _t1306*_t223;
  const double _t2995 = _t185*_t2335;
  const double _t2996 = _t1853*_t506;
  const double _t2997 = _t1313*_t60;
  const double _t2999 = _t2126*_t505;
  const double _t3000 = _t370*_t508;
  const double _t3001 = _t373*_t508;
  const double _t3002 = _t507/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t3003 = (0.475e3 / 0.729e3)*_t3000 + (0.475e3 / 0.729e3)*_t3001 + (0.55e2 / 0.81e2)*_t3002;
  const double _t3004 = _t653*_t993;
  const double _t3007 = _t227*_t366;
  const double _t3008 = _hc1[0]*_t996;
  const double _t3009 = -_t3004*_t366 + _t3006*_t3007 - _t3008*_t366 - _t534*_t966;
  const double _t3010 = _t1300*_t968;
  const double _t3012 = _t1300*_t721;
  const double _t3013 = _t1018*_t1300;
  const double _t3014 = _t1300*_t195;
  const double _t3015 = _t198*_t3014;
  const double _t3016 = _hc1[0]*_t87;
  const double _t3017 = _t1303*_t978;
  const double _t3018 = (0.100e3 / 0.243e3)*_t3017;
  const double _t3019 = _t1303*_t1312;
  const double _t3020 = -_t3010*_t3011 - _t3011*_t3013 - 0.50e2 / 0.243e3*_t3012 - 0.50e2 / 0.243e3*_t3014*_t767 - 0.50e2 / 0.243e3*_t3015 - _t3016*_t3018 - 0.10e2 / 0.27e2*_t3019;
  const double _t3021 = -_t1335*_t366;
  const double _t3022 = _t1*(_t1309*_t2094 + _t1310*_t2990 + _t1314*_t223 + _t1353*_t1956 + _t1678*_t259 + _t1697*_t2993 + _t2097*_t2992 + _t2125*_t2992 + _t2326*_t504 + _t2418*_t2994 + (0.125e3 / 0.1944e4)*_t2991 + _t2994*_t2995 + _t2996*_t509 + _t2997*_t372 + _t2998*_t2999 + _t3003 + _t3009 + _t3020) + _t1317 + _t1319 + _t1320 + _t1323 + _t1325 + _t1326 + _t1328 + _t1329 + _t3021;
  const double _t3023 = _t2326*_t503;
  const double _t3024 = (0.125e3 / 0.486e3)*_t1911;
  const double _t3026 = _t227*_t384;
  const double _t3028 = _t2995*_t503;
  const double _t3029 = _t2418*_t503;
  const double _t3030 = _t2996*_t508;
  const double _t3031 = _t2999*_t508;
  const double _t3032 = (0.950e3 / 0.729e3)*_t3000 + (0.950e3 / 0.729e3)*_t3001 + (0.110e3 / 0.81e2)*_t3002;
  const double _t3033 = _t3010*_t87;
  const double _t3034 = (0.1000e4 / 0.729e3)*_t1018*_t1300;
  const double _t3035 = _t3014*_t767;
  const double _t3036 = -0.200e3 / 0.243e3*_hc1[0]*_t3017*_t87 - 0.100e3 / 0.243e3*_t3012 - 0.100e3 / 0.243e3*_t3015 - 0.20e2 / 0.27e2*_t3019 - 0.1000e4 / 0.729e3*_t3033 - _t3034*_t87 - 0.100e3 / 0.243e3*_t3035;
  const double _t3037 = _t1*(_t1310*_t3024 + _t1313*_t2410 + _t1353*_t2094 + _t1368*_t1956 + _t1393*_t2993 - _t1422*_t384 - _t1424*_t384 + _t1689*_t259 + _t2097*_t3027 + _t2125*_t3027 + (0.125e3 / 0.972e3)*_t2991 + _t2997*_t392 + _t3009 + (0.25e2 / 0.648e3)*_t3023 + _t3025*_t3026 + (0.625e3 / 0.4374e4)*_t3028 + (0.625e3 / 0.4374e4)*_t3029 + (0.5e1 / 0.36e2)*_t3030 + (0.125e3 / 0.243e3)*_t3031 + _t3032 + _t3036 - _t525*_t991) + _t1332 + _t1333 + _t1334 + _t1337 + _t1338 + _t1339 + _t1340 + _t1341 + _t3021 - _t384*_t534;
  const double _t3038 = _t3013*_t87;
  const double _t3040 = (0.25e2 / 0.162e3)*_t1321;
  const double _t3043 = _hc1[0]*_t384;
  const double _t3044 = _t3016*_t3017;
  const double _t3045 = _hc1[0]*_t1313;
  const double _t3046 = (0.1900e4 / 0.729e3)*_t3000 + (0.1900e4 / 0.729e3)*_t3001 + (0.220e3 / 0.81e2)*_t3002;
  const double _t3047 = _t1010*_t1321;
  const double _t3048 = -0.200e3 / 0.243e3*_t1301 - 0.200e3 / 0.243e3*_t1302 - 0.40e2 / 0.27e2*_t1304;
  const double _t3049 = _t131*_t3010;
  const double _t3050 = _t1300*_t820;
  const double _t3051 = _t1306*_t289;
  const double _t3052 = (0.125e3 / 0.1944e4)*_t1911;
  const double _t3053 = _t1310*_t2092;
  const double _t3054 = _t131*_t3013;
  const double _t3055 = (0.25e2 / 0.243e3)*_t3014;
  const double _t3060 = _t1310*_t2465;
  const double _t3061 = _hc1[0]*_t131;
  const double _t3062 = _t3017*_t3061;
  const double _t3063 = _t1303*_t1347;
  const double _t3064 = _hc2[1]*_t506;
  const double _t3065 = _t265*_t3064;
  const double _t3066 = _t1310*_t2468;
  const double _t3067 = _t2124*_t505;
  const double _t3068 = _t290*_t3067;
  const double _t3069 = _t227*_t398;
  const double _t3070 = -_t1004*_t534 - _t1422*_t398 - _t1424*_t398 - _t1499*_t366 - _t1501*_t366 + _t3007*_t3025 + _t3025*_t3069;
  const double _t3071 = _t1*(_t1309*_t2128 + _t1309*_t2188 + _t1309*_t2206 + _t1313*_t1503*_t87 + _t1314*_t289 + _t1345*_t3052 + _t1359*_t1427 + _t1678*_t316 + _t1697*_t3056 + _t2095*_t504 + _t2097*_t3058 + _t2125*_t3058 + _t2190*_t3057 + _t2211*_t3057 - _t269*_t3055 + _t2998*_t3068 + _t3003 - 0.25e2 / 0.243e3*_t3012 - 0.25e2 / 0.243e3*_t3015 - 0.5e1 / 0.27e2*_t3019 - 0.250e3 / 0.729e3*_t3033 - 0.25e2 / 0.243e3*_t3035 - 0.250e3 / 0.729e3*_t3038 - 0.50e2 / 0.243e3*_t3044 - 0.250e3 / 0.729e3*_t3049 - 0.25e2 / 0.243e3*_t3050 + (0.125e3 / 0.1944e4)*_t3051 + (0.125e3 / 0.1944e4)*_t3053 - 0.250e3 / 0.729e3*_t3054 - _t3055*_t850 + _t3059*_t3060 + _t3059*_t3066 - 0.50e2 / 0.243e3*_t3062 - 0.5e1 / 0.27e2*_t3063 + _t3065*_t509 + _t3070) + _t1315 + _t1317 + _t1348;
  const double _t3072 = _t2095*_t503;
  const double _t3074 = _t227*_t408;
  const double _t3076 = _t131*_t3060;
  const double _t3077 = _t3065*_t508;
  const double _t3078 = _t1010*_t289;
  const double _t3079 = (0.25e2 / 0.162e3)*_t60;
  const double _t3080 = _t114*_t372;
  const double _t3081 = _t131*_t3066;
  const double _t3082 = _t3068*_t508;
  const double _t3083 = (0.50e2 / 0.243e3)*_t3014;
  const double _t3084 = -_t269*_t3083 - _t3018*_t3061 - 0.500e3 / 0.729e3*_t3049 - 0.50e2 / 0.243e3*_t3050 - 0.500e3 / 0.729e3*_t3054 - 0.10e2 / 0.27e2*_t3063 - _t3083*_t850;
  const double _t3085 = _t1*(-_t1028*_t525 + _t1313*_t3078 + _t1313*_t3080 + _t1345*_t2990 + _t1353*_t2128 + _t1353*_t2188 + _t1353*_t2206 + _t1359*_t3079 - _t1380*_t408 - _t1381*_t408 + _t1393*_t3056 - _t1473*_t384 - _t1474*_t384 + _t1689*_t316 + _t2097*_t3075 + _t2125*_t3075 + _t2190*_t2992 + _t2211*_t2992 + _t3020 + _t3026*_t3073 + _t3032 + (0.125e3 / 0.972e3)*_t3051 + (0.125e3 / 0.972e3)*_t3053 + _t3070 + (0.25e2 / 0.648e3)*_t3072 + _t3073*_t3074 + (0.625e3 / 0.4374e4)*_t3076 + (0.5e1 / 0.36e2)*_t3077 + (0.625e3 / 0.4374e4)*_t3081 + (0.125e3 / 0.243e3)*_t3082 + _t3084) + _t1330 + _t1332 + _t1351 + _t1352 + _t1354 + _t1355 + _t1356 + _t1358 + _t1360 + _t1362;
  const double _t3086 = _t764*_t993;
  const double _t3088 = (0.100e3 / 0.243e3)*_t3014;
  const double _t3089 = -_t131*_t3034 - _t269*_t3088 - 0.1000e4 / 0.729e3*_t3049 - 0.100e3 / 0.243e3*_t3050 - 0.200e3 / 0.243e3*_t3062 - 0.20e2 / 0.27e2*_t3063 - _t3088*_t850;
  const double _t3090 = _t1345*_t2092;
  const double _t3091 = _t1306*_t344;
  const double _t3093 = _t2465*_t322;
  const double _t3094 = _t2468*_t322;
  const double _t3095 = _t3064*_t320;
  const double _t3096 = (0.25e2 / 0.162e3)*_t114;
  const double _t3097 = _t3067*_t322;
  const double _t3098 = _hc1[0]*_t1073;
  const double _t3099 = -_t1058*_t534 + _t3006*_t3069 - _t3086*_t398 - _t3098*_t398;
  const double _t3100 = -_t1335*_t398;
  const double _t3101 = _t1*(_t1309*_t2834 + _t1314*_t344 + _t1353*_t2212 + _t1359*_t3096 + _t1678*_t358 + _t1697*_t3092 + _t2190*_t3075 + _t2211*_t3075 + _t2457*_t504 + _t2994*_t3093 + _t2994*_t3094 + _t2998*_t3097 + _t3003 + _t3084 + (0.125e3 / 0.972e3)*_t3090 + (0.125e3 / 0.1944e4)*_t3091 + _t3095*_t509 + _t3099) + _t1361 + _t3100;
  const double _t3102 = _t2457*_t503;
  const double _t3103 = _t3093*_t503;
  const double _t3104 = _t3094*_t503;
  const double _t3105 = _t3095*_t508;
  const double _t3106 = _t114*_t1313;
  const double _t3107 = _t1010*_t344;
  const double _t3108 = _t3097*_t508;
  const double _t3109 = _t1*(-_t1071*_t525 + _t1313*_t3107 + _t1353*_t2834 + _t1368*_t2212 + _t1393*_t3092 - _t1499*_t408 - _t1501*_t408 + _t1689*_t358 + _t2190*_t3087 + _t2211*_t3087 + _t3025*_t3074 + _t3032 + _t3089 + (0.125e3 / 0.486e3)*_t3090 + (0.125e3 / 0.972e3)*_t3091 + _t3099 + (0.25e2 / 0.648e3)*_t3102 + (0.625e3 / 0.4374e4)*_t3103 + (0.625e3 / 0.4374e4)*_t3104 + (0.5e1 / 0.36e2)*_t3105 + _t3106*_t472 + (0.125e3 / 0.243e3)*_t3108) + _t1373 + _t3100 - _t408*_t534;
  const double _t3110 = (0.200e3 / 0.243e3)*_t3014;
  const double _t3123 = _t1853*_t369;
  const double _t3124 = _t2126*_t974;
  const double _t3125 = _t60*_t976;
  const double _t3126 = _t2410*_t975;
  const double _t3127 = _t1087*_t972;
  const double _t3128 = _t1085*_t1407;
  const double _t3129 = (0.25e2 / 0.648e3)*_t182;
  const double _t3132 = _t2553*_t521;
  const double _t3133 = _t1087*_t975;
  const double _t3134 = _t109*_t1427;
  const double _t3135 = _t374*_t5;
  const double _t3136 = _t1085*_t3135;
  const double _t3137 = _t259*_t519;
  const double _t3138 = _t1394*_t3024;
  const double _t3139 = _t1087*_t1440;
  const double _t3140 = _t223*_t969;
  const double _t3143 = _t2*_t2523;
  const double _t3144 = _t185*_t3143;
  const double _t3146 = (0.5e1 / 0.36e2)*_t1853;
  const double _t3148 = _t145*_t2126;
  const double _t3153 = _t1393*_t2;
  const double _t3154 = _t2*_t2671;
  const double _t3155 = _t1396*_t145;
  const double _t3156 = _t392*_t60;
  const double _t3158 = _t1078*_t3157 + _t1079*_t3157 + _t2404*_t552;
  const double _t3159 = -0.50e2 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t420*_t5*_t65 - 0.50e2 / 0.243e3*_hc0[2]*_t18*_t187*_t19*_t423*_t60*_t65 - 0.500e3 / 0.729e3*_hc0[3]*_hc1[0]*_t18*_t19*_t5*_t583*_t65*_t87 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t452*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t109*_t18*_t187*_t19*_t423*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t164*_t186*_t187*_t65*_t87 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t420*_t5*_t51*_t65 - 0.500e3 / 0.729e3*_hc1[0]*_hc2[3]*_t18*_t19*_t5*_t51*_t583*_t65*_t87 - 0.20e2 / 0.27e2*_hc2[1]*_t164*_t32*_t33*_t60*_t65 - 0.50e2 / 0.243e3*_hc2[2]*_t18*_t187*_t19*_t423*_t51*_t60*_t65;
  const double _t3160 = 0.2e1*_hc1[0]*_hc2[0]*_t1379 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t366*_t37 + _t1*(_hc1[0]*_hc2[0]*((0.1e1 / 0.2e1)*_t145*_t18*_t19*_t243*_t245*_t44*_t49 + _t145*_t18*_t19*_t245*_t44*_t95*_t97 + (0.3e1 / 0.4e1)*_t145*_t18*_t19*_t247*_t44*_t49*_t691*_t97 - _t2391*_t443 - 0.1e1 / 0.2e1*_t3113 + _t3114 - _t3115*_t50 - _t3116 - _t3117*_t959 - _t3122) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1379*_t32*_t33*_t87 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t223*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t966 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t33*_t366*_t37*_t420 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t18*_t184*_t187*_t19*_t49*_t540*_t99 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t366*_t423*_t87 + 0.2e1*_hc2[0]*_t1379*_t60 + (0.1e1 / 0.4e1)*_hc2[0]*_t145*_t18*_t182*_t19*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t60*_t87*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t18*_t19*_t33*_t366*_t37*_t60 - _t1021*_t3131 - _t1140*_t525 - _t1386*_t3134 - _t1386*_t3137 - _t1388*_t3138 - _t1389*_t3130 - _t1394*_t3139 - _t1422*_t452 - _t1424*_t452 - _t1432*_t3133 - _t1434*_t3133 - _t1443*_t3147 - _t1476*_t2094 - _t164*_t3123 - _t164*_t3124 - _t164*_t3125 - _t164*_t3126 - _t2097*_t3151 - _t2125*_t3151 - _t2410*_t3155 - 0.25e2 / 0.324e3*_t3127 - 0.25e2 / 0.648e3*_t3128 - _t3129*_t518 - 0.5e1 / 0.36e2*_t3132 - 0.25e2 / 0.648e3*_t3136 - _t3140*_t3141 - _t3142*_t3144 - _t3142*_t3154 - _t3145*_t3146 - _t3148*_t3149 - _t3152*_t3153 - _t3155*_t3156 - _t3158 - _t3159) - _t1417 - _t1421 - _t1423 - _t1425 - _t1426 - _t1428 - _t1429 - _t1430 - _t1431 - _t1433 - _t1435 - _t1437 - _t1439 - _t1442 - _t1445 - _t1446;
  const double _t3169 = _t1412*_t972;
  const double _t3170 = _t1410*_t3140;
  const double _t3172 = _t459*_t521;
  const double _t3173 = (0.5e1 / 0.36e2)*_t3172;
  const double _t3175 = _t1412*_t975;
  const double _t3176 = (0.25e2 / 0.648e3)*_t3135;
  const double _t3177 = _t3148*_t460;
  const double _t3179 = (0.125e3 / 0.486e3)*_t2125;
  const double _t3182 = _t1414*_t145;
  const double _t3183 = _t1146*_t3157 + _t1148*_t3157 + _t2404*_t559;
  const double _t3184 = -0.50e2 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t28*_t5*_t65*_t83 - 0.50e2 / 0.243e3*_hc0[2]*_t187*_t27*_t28*_t423*_t60*_t65 - 0.500e3 / 0.729e3*_hc0[3]*_hc1[0]*_t27*_t28*_t5*_t583*_t65*_t87 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t465*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t109*_t187*_t27*_t28*_t423*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t167*_t186*_t187*_t65*_t87 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t28*_t5*_t51*_t65*_t83 - 0.500e3 / 0.729e3*_hc1[0]*_hc2[3]*_t27*_t28*_t5*_t51*_t583*_t65*_t87 - 0.20e2 / 0.27e2*_hc2[1]*_t167*_t32*_t33*_t60*_t65 - 0.50e2 / 0.243e3*_hc2[2]*_t187*_t27*_t28*_t423*_t51*_t60*_t65;
  const double _t3185 = 0.2e1*_hc1[0]*_hc2[0]*_t1406 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t366*_t37 + _t1*(_hc1[0]*_hc2[0]*(_t1149*_t1470 + _t1163*_t1405 + _t1403*_t240 + _t1404*_t2364*_t455 + _t166*_t3162 + _t2391*_t455 + _t3161 - _t3164 - _t3165 + _t3166 - _t3167 + (0.3e1 / 0.4e1)*_t3168) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1406*_t32*_t33*_t87 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t223*_t27*_t28*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t966 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t28*_t33*_t366*_t37*_t83 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t184*_t187*_t27*_t28*_t49*_t540*_t99 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t366*_t423*_t87 + 0.2e1*_hc2[0]*_t1406*_t60 + (0.1e1 / 0.4e1)*_hc2[0]*_t145*_t182*_t27*_t28*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t60*_t87*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t27*_t28*_t33*_t366*_t37*_t60 - _t1149*_t1408 - _t1149*_t3173 - _t1149*_t3176 - _t1169*_t525 - _t1409*_t3134 - _t1409*_t3137 - _t1410*_t3138 - _t1411*_t1438 - _t1411*_t1444 - _t1412*_t1436 - _t1412*_t1441 - _t1422*_t465 - _t1424*_t465 - _t1432*_t3175 - _t1434*_t3175 - _t1495*_t2094 - _t167*_t3123 - _t167*_t3124 - _t167*_t3125 - _t167*_t3126 - _t2097*_t3180 - _t2410*_t3182 - _t3129*_t528 - _t3144*_t3171 - _t3146*_t3174 - _t3153*_t3181 - _t3154*_t3171 - _t3156*_t3182 - 0.25e2 / 0.324e3*_t3169 - 0.125e3 / 0.972e3*_t3170 - 0.125e3 / 0.243e3*_t3177 - _t3178*_t3179 - _t3183 - _t3184) - _t1448 - _t1452 - _t1453 - _t1454 - _t1455 - _t1456 - _t1458 - _t1459 - _t1460 - _t1461 - _t1462 - _t1463 - _t1464 - _t1465 - _t1466 - _t1467;
  const double _t3189 = _t1853*_t387;
  const double _t3190 = _t1045*_t2126;
  const double _t3191 = _t1094*_t975;
  const double _t3192 = (0.25e2 / 0.324e3)*_t182;
  const double _t3193 = _t60*_t996;
  const double _t3194 = (0.25e2 / 0.162e3)*_t1386;
  const double _t3195 = _t259*_t531;
  const double _t3196 = (0.25e2 / 0.324e3)*_t2094;
  const double _t3197 = _t1394*_t2452;
  const double _t3198 = (0.625e3 / 0.2187e4)*_t185;
  const double _t3199 = _t3143*_t3198;
  const double _t3200 = _t195*_t3147;
  const double _t3201 = _hc1[0]*_t994;
  const double _t3204 = _t1440*_t2;
  const double _t3207 = (0.625e3 / 0.2187e4)*_t194;
  const double _t3208 = _t2531*_t3207;
  const double _t3209 = _hc1[0]*_t1094;
  const double _t3211 = _t1078*_t3210 + _t1079*_t3210 + _t2428*_t552;
  const double _t3212 = -0.100e3 / 0.243e3*_hc0[2]*_hc1[0]*_t18*_t187*_t19*_t423*_t65 - 0.40e2 / 0.27e2*_hc1[0]*_hc2[1]*_t164*_t32*_t33*_t65 - 0.100e3 / 0.243e3*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t423*_t51*_t65;
  const double _t3216 = (0.25e2 / 0.162e3)*_t1409;
  const double _t3217 = (0.5e1 / 0.18e2)*_t3172;
  const double _t3218 = (0.25e2 / 0.324e3)*_t3135;
  const double _t3222 = _t1411*_t195;
  const double _t3223 = _t1146*_t3210 + _t1148*_t3210 + _t2428*_t559;
  const double _t3224 = (0.5e1 / 0.9e1)*_t521;
  const double _t3225 = -0.100e3 / 0.243e3*_hc0[2]*_hc1[0]*_t187*_t27*_t28*_t423*_t65 - 0.40e2 / 0.27e2*_hc1[0]*_hc2[1]*_t167*_t32*_t33*_t65 - 0.100e3 / 0.243e3*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t423*_t51*_t65;
  const double _t3232 = _t265*_t369;
  const double _t3233 = _t164*_t975;
  const double _t3234 = _t1014*_t3079;
  const double _t3235 = _t1007*_t1087;
  const double _t3236 = (0.25e2 / 0.648e3)*_t265;
  const double _t3237 = _t164*_t2124;
  const double _t3239 = _t3131*_t764;
  const double _t3240 = _t1482*_t972;
  const double _t3242 = _t316*_t519;
  const double _t3243 = _t289*_t969;
  const double _t3244 = _t1484*_t2990;
  const double _t3245 = (0.125e3 / 0.972e3)*_t2092;
  const double _t3246 = _t1394*_t3245;
  const double _t3247 = (0.5e1 / 0.36e2)*_t2420;
  const double _t3248 = _t1482*_t975;
  const double _t3249 = (0.25e2 / 0.648e3)*_t2373;
  const double _t3250 = _t289*_t3153;
  const double _t3254 = _t2829*_t3253;
  const double _t3255 = _t1479*_t195;
  const double _t3256 = _t131*_t3079;
  const double _t3257 = _t2124*_t3149;
  const double _t3259 = _t2839*_t3253;
  const double _t3260 = _t1*((0.25e2 / 0.243e3)*_hc0[2]*_hc1[0]*_t127*_t186*_t187*_t19*_t5*_t65 + (0.25e2 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t420*_t5*_t65 + (0.25e2 / 0.243e3)*_hc0[2]*_t114*_t18*_t187*_t19*_t423*_t65 + (0.25e2 / 0.243e3)*_hc0[2]*_t18*_t187*_t19*_t423*_t60*_t65 + (0.250e3 / 0.729e3)*_hc0[3]*_hc1[0]*_t131*_t18*_t19*_t5*_t583*_t65 + (0.250e3 / 0.729e3)*_hc0[3]*_hc1[0]*_t18*_t19*_t5*_t583*_t65*_t87 + _hc1[0]*_hc2[0]*(-_t1202*_t1470 + (0.1e1 / 0.2e1)*_t127*_t145*_t19*_t245*_t44*_t49*_t97 + (0.1e1 / 0.4e1)*_t127*_t145*_t19*_t44*_t95*_t99 + (0.1e1 / 0.2e1)*_t136*_t145*_t18*_t19*_t245*_t44*_t97 + (0.1e1 / 0.2e1)*_t137*_t145*_t18*_t19*_t245*_t44*_t95 - _t1376*_t470 - _t1378*_t301 + (0.1e1 / 0.2e1)*_t145*_t18*_t19*_t245*_t306*_t44*_t49 + (0.3e1 / 0.4e1)*_t145*_t18*_t19*_t311*_t44*_t49*_t691*_t97 - _t156*_t3227 - _t2967*_t3228 - _t3114 - _t3116 - _t3119*_t3230 - 0.7e1 / 0.6e1*_t3187 - _t3231*_t443 + (0.7e1 / 0.6e1)*_t362*_t44*_t443*_t49*_t99) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1004*_t18*_t19*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t127*_t19*_t33*_t366*_t37 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1379*_t32*_t33 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t289*_t32*_t33*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1472*_t32*_t33*_t87 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t452*_t65 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t483*_t65 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t33*_t37*_t398*_t420 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t109*_t18*_t187*_t19*_t423*_t65 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t127*_t186*_t187*_t19*_t5*_t51*_t65 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t18*_t187*_t19*_t49*_t540*_t87*_t99 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t164*_t186*_t187*_t65 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t18*_t187*_t19*_t366*_t423 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t140*_t18*_t187*_t19*_t423*_t65 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t164*_t186*_t187*_t65*_t87 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t398*_t423*_t87 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t420*_t5*_t51*_t65 + (0.250e3 / 0.729e3)*_hc1[0]*_hc2[3]*_t131*_t18*_t19*_t5*_t51*_t583*_t65 + (0.250e3 / 0.729e3)*_hc1[0]*_hc2[3]*_t18*_t19*_t5*_t51*_t583*_t65*_t87 + _hc2[0]*_t114*_t1379 + (0.1e1 / 0.4e1)*_hc2[0]*_t145*_t18*_t19*_t265*_t44*_t49*_t99 + _hc2[0]*_t1472*_t60 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t87*_t99 + (0.10e2 / 0.27e2)*_hc2[1]*_t114*_t164*_t32*_t33*_t65 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t18*_t19*_t33*_t366*_t37 + (0.5e1 / 0.18e2)*_hc2[1]*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t60*_t99 + (0.10e2 / 0.27e2)*_hc2[1]*_t164*_t32*_t33*_t60*_t65 + (0.5e1 / 0.18e2)*_hc2[1]*_t18*_t19*_t33*_t37*_t398*_t60 + (0.25e2 / 0.243e3)*_hc2[2]*_t114*_t18*_t187*_t19*_t423*_t51*_t65 + (0.25e2 / 0.243e3)*_hc2[2]*_t18*_t187*_t19*_t423*_t51*_t60*_t65 - _t1017*_t3241 - _t1087*_t1478 - _t1087*_t1485 - _t1174*_t1408 - _t1174*_t3173 - _t1174*_t3176 - _t1219*_t525 - _t1322*_t3248 - _t1380*_t483 - _t1381*_t483 - _t1386*_t3242 - _t1388*_t3244 - _t1388*_t3246 - _t1388*_t3250 - _t1390*_t1482 - _t1392*_t1479 - _t1395*_t1482 - _t1397*_t3255 - _t1473*_t452 - _t1474*_t452 - _t1476*_t2128 - _t1476*_t2188 - _t1476*_t2206 - _t1482*_t3249 - _t1486*_t3200 - _t164*_t3234 - _t2097*_t3252 - _t2125*_t3252 - _t2190*_t3251 - _t2211*_t3251 - _t2438*_t3241 - _t2668*_t3232 - _t3078*_t3155 - _t3078*_t3233 - _t3080*_t3155 - _t3080*_t3233 - _t3141*_t3243 - _t3142*_t3254 - _t3142*_t3259 - _t3145*_t3247 - _t3155*_t3256 - _t3158 - 0.25e2 / 0.648e3*_t3235 - _t3236*_t518 - _t3237*_t3238 - 0.5e1 / 0.36e2*_t3239 - 0.25e2 / 0.648e3*_t3240 - _t3257*_t3258) - _t1398 - _t1417 - _t1488;
  const double _t3264 = _t167*_t975;
  const double _t3265 = _t1224*_t972;
  const double _t3266 = _t167*_t2124;
  const double _t3267 = _t1224*_t1389;
  const double _t3269 = _t1007*_t1412;
  const double _t3270 = _t1224*_t975;
  const double _t3271 = _t1410*_t3243;
  const double _t3274 = _t195*_t3273;
  const double _t3277 = _t1484*_t2125;
  const double _t3279 = _t1484*_t2097;
  const double _t3280 = _t2124*_t3258;
  const double _t3281 = _t3280*_t460;
  const double _t3282 = _t1*((0.25e2 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t28*_t5*_t65*_t83 + (0.25e2 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t486*_t5*_t65 + (0.25e2 / 0.243e3)*_hc0[2]*_t114*_t187*_t27*_t28*_t423*_t65 + (0.25e2 / 0.243e3)*_hc0[2]*_t187*_t27*_t28*_t423*_t60*_t65 + (0.250e3 / 0.729e3)*_hc0[3]*_hc1[0]*_t131*_t27*_t28*_t5*_t583*_t65 + (0.250e3 / 0.729e3)*_hc0[3]*_hc1[0]*_t27*_t28*_t5*_t583*_t65*_t87 + _hc1[0]*_hc2[0]*(-_t1241*_t1470 + (0.1e1 / 0.2e1)*_t136*_t145*_t245*_t27*_t28*_t44*_t97 + (0.1e1 / 0.4e1)*_t136*_t145*_t28*_t44*_t83*_t99 + (0.1e1 / 0.2e1)*_t137*_t145*_t245*_t27*_t28*_t44*_t95 - _t1376*_t455 + (0.1e1 / 0.2e1)*_t145*_t245*_t27*_t28*_t306*_t44*_t49 + (0.1e1 / 0.4e1)*_t145*_t245*_t28*_t311*_t44*_t49*_t83 + (0.3e1 / 0.4e1)*_t145*_t27*_t28*_t311*_t44*_t49*_t691*_t97 - _t1490*_t302 - _t166*_t3227 - _t2988*_t3228 - _t3161 - 0.7e1 / 0.6e1*_t3163 - _t3230*_t3262 - _t3261 - _t3263*_t959 + (0.7e1 / 0.6e1)*_t362*_t44*_t49*_t493*_t99) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1004*_t27*_t28*_t33*_t37 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1406*_t32*_t33 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t289*_t32*_t33*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1491*_t32*_t33*_t87 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t28*_t33*_t37*_t398*_t83 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t465*_t65 + (0.10e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t500*_t65 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t33*_t366*_t37*_t486 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t109*_t187*_t27*_t28*_t423*_t65 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t187*_t27*_t28*_t49*_t540*_t87*_t99 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t167*_t186*_t187*_t65 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t187*_t27*_t28*_t366*_t423 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t140*_t187*_t27*_t28*_t423*_t65 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t167*_t186*_t187*_t65*_t87 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t28*_t5*_t51*_t65*_t83 + (0.25e2 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t486*_t5*_t51*_t65 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t398*_t423*_t87 + (0.250e3 / 0.729e3)*_hc1[0]*_hc2[3]*_t131*_t27*_t28*_t5*_t51*_t583*_t65 + (0.250e3 / 0.729e3)*_hc1[0]*_hc2[3]*_t27*_t28*_t5*_t51*_t583*_t65*_t87 + _hc2[0]*_t114*_t1406 + (0.1e1 / 0.4e1)*_hc2[0]*_t145*_t265*_t27*_t28*_t44*_t49*_t99 + _hc2[0]*_t1491*_t60 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t87*_t99 + (0.10e2 / 0.27e2)*_hc2[1]*_t114*_t167*_t32*_t33*_t65 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t27*_t28*_t33*_t366*_t37 + (0.5e1 / 0.18e2)*_hc2[1]*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t60*_t99 + (0.10e2 / 0.27e2)*_hc2[1]*_t167*_t32*_t33*_t60*_t65 + (0.5e1 / 0.18e2)*_hc2[1]*_t27*_t28*_t33*_t37*_t398*_t60 + (0.25e2 / 0.243e3)*_hc2[2]*_t114*_t187*_t27*_t28*_t423*_t51*_t65 + (0.25e2 / 0.243e3)*_hc2[2]*_t187*_t27*_t28*_t423*_t51*_t60*_t65 - _t1011*_t3274 - _t1017*_t3275 - _t1221*_t1408 - _t1221*_t3173 - _t1221*_t3176 - _t1224*_t3249 - _t1250*_t525 - _t1322*_t3270 - _t1380*_t500 - _t1381*_t500 - _t1391*_t3268 - _t1393*_t3272 - _t1409*_t3242 - _t1410*_t3244 - _t1410*_t3246 - _t1410*_t3250 - _t1411*_t1481 - _t1412*_t1478 - _t1412*_t1485 - _t1473*_t465 - _t1474*_t465 - _t1487*_t3222 - _t1495*_t2128 - _t1495*_t2188 - _t1495*_t2206 - _t167*_t3234 - _t2190*_t3276 - _t2211*_t3276 - _t2438*_t3275 - _t2780*_t3232 - _t3078*_t3182 - _t3078*_t3264 - _t3080*_t3182 - _t3080*_t3264 - _t3171*_t3254 - _t3171*_t3259 - _t3174*_t3247 - _t3182*_t3256 - _t3183 - _t3236*_t528 - _t3238*_t3266 - 0.25e2 / 0.648e3*_t3265 - 0.125e3 / 0.972e3*_t3267 - 0.25e2 / 0.648e3*_t3269 - 0.125e3 / 0.972e3*_t3271 - _t3277*_t3278 - _t3278*_t3279 - 0.125e3 / 0.243e3*_t3281) - _t1415 - _t1448 - _t1496;
  const double _t3287 = _t265*_t387;
  const double _t3288 = _t1185*_t975;
  const double _t3289 = _t1041*_t60;
  const double _t3290 = _t114*_t976;
  const double _t3291 = (0.25e2 / 0.324e3)*_t265;
  const double _t3292 = _t1013*_t531;
  const double _t3293 = _t316*_t531;
  const double _t3294 = (0.25e2 / 0.324e3)*_t1017;
  const double _t3295 = _t140*_t1427;
  const double _t3296 = _t109*_t1503;
  const double _t3297 = (0.25e2 / 0.324e3)*_t2188;
  const double _t3298 = _t131*_t3024;
  const double _t3299 = _t2*_t3298;
  const double _t3300 = (0.125e3 / 0.486e3)*_t2092;
  const double _t3301 = _t1394*_t3300;
  const double _t3302 = (0.5e1 / 0.18e2)*_t2420;
  const double _t3303 = _t289*_t3204;
  const double _t3305 = _t2829*_t3304;
  const double _t3306 = _hc1[0]*_t1185;
  const double _t3307 = _t2839*_t3304;
  const double _t3308 = -0.50e2 / 0.243e3*_hc0[2]*_hc1[0]*_t127*_t186*_t187*_t19*_t5*_t65 - 0.50e2 / 0.243e3*_hc0[2]*_t114*_t18*_t187*_t19*_t423*_t65 - 0.500e3 / 0.729e3*_hc0[3]*_hc1[0]*_t131*_t18*_t19*_t5*_t583*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t483*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t127*_t186*_t187*_t19*_t5*_t51*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t131*_t164*_t186*_t187*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t140*_t18*_t187*_t19*_t423*_t65 - 0.500e3 / 0.729e3*_hc1[0]*_hc2[3]*_t131*_t18*_t19*_t5*_t51*_t583*_t65 - 0.20e2 / 0.27e2*_hc2[1]*_t114*_t164*_t32*_t33*_t65 - 0.50e2 / 0.243e3*_hc2[2]*_t114*_t18*_t187*_t19*_t423*_t51*_t65;
  const double _t3313 = -0.50e2 / 0.243e3*_hc0[2]*_hc1[0]*_t186*_t187*_t486*_t5*_t65 - 0.50e2 / 0.243e3*_hc0[2]*_t114*_t187*_t27*_t28*_t423*_t65 - 0.500e3 / 0.729e3*_hc0[3]*_hc1[0]*_t131*_t27*_t28*_t5*_t583*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t500*_t65 - 0.200e3 / 0.243e3*_hc1[0]*_hc2[2]*_t131*_t167*_t186*_t187*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t140*_t187*_t27*_t28*_t423*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t186*_t187*_t486*_t5*_t51*_t65 - 0.500e3 / 0.729e3*_hc1[0]*_hc2[3]*_t131*_t27*_t28*_t5*_t51*_t583*_t65 - 0.20e2 / 0.27e2*_hc2[1]*_t114*_t167*_t32*_t33*_t65 - 0.50e2 / 0.243e3*_hc2[2]*_t114*_t187*_t27*_t28*_t423*_t51*_t65;
  const double _t3320 = _t320*_t369;
  const double _t3321 = _t1063*_t2124;
  const double _t3322 = _t1041*_t114;
  const double _t3323 = _t1010*_t2461;
  const double _t3324 = (0.25e2 / 0.648e3)*_t320;
  const double _t3325 = _t1007*_t1482;
  const double _t3326 = _t140*_t1503;
  const double _t3327 = _t1484*_t3300;
  const double _t3328 = _t344*_t969;
  const double _t3329 = _t1062*_t2829;
  const double _t3330 = (0.5e1 / 0.36e2)*_t2471;
  const double _t3333 = _t3153*_t344;
  const double _t3334 = _t1062*_t2839;
  const double _t3335 = _t114*_t472;
  const double _t3336 = 0.2e1*_hc1[0]*_hc2[0]*_t1472 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t398 + _t1*(_hc1[0]*_hc2[0]*(_t1212*_t156*_t2506 + _t1258*_t1470 + _t137*_t3317 + (0.3e1 / 0.4e1)*_t1471*_t3319 + _t156*_t3162 + _t3114 + _t3231*_t470 - _t3283 - _t3284 - _t3286 + _t3314*_t779 + _t3316) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1058*_t18*_t19*_t33*_t37 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t127*_t19*_t33*_t37*_t398 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1472*_t32*_t33 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t344*_t44*_t49*_t99 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t18*_t187*_t19*_t398*_t423 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t18*_t187*_t19*_t322*_t49*_t540*_t99 + 0.2e1*_hc2[0]*_t114*_t1472 + (0.1e1 / 0.4e1)*_hc2[0]*_t145*_t18*_t19*_t320*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t18*_t19*_t33*_t37*_t398 - _t1258*_t1408 - _t1258*_t3173 - _t1258*_t3176 - _t1282*_t525 - _t1386*_t3326 - _t1388*_t3327 - _t1388*_t3333 - _t1476*_t2221 - _t1476*_t2834 - _t1479*_t1514 - _t1479*_t1520 - _t1482*_t1511 - _t1482*_t1517 - _t1482*_t3292 - _t1482*_t3294 - _t1499*_t483 - _t1501*_t483 - _t164*_t3321 - _t164*_t3322 - _t164*_t3323 - _t2190*_t3332 - _t2211*_t3332 - _t2668*_t3320 - _t3107*_t3155 - _t3141*_t3328 - _t3142*_t3329 - _t3142*_t3334 - _t3145*_t3330 - _t3155*_t3335 - _t3158 - _t3257*_t3331 - _t3308 - _t3324*_t518 - 0.25e2 / 0.324e3*_t3325) - _t1523;
  const double _t3339 = _t1007*_t1224;
  const double _t3340 = _t3268*_t764;
  const double _t3341 = _t2903*_t521;
  const double _t3343 = _t1410*_t3328;
  const double _t3344 = _t2124*_t3331;
  const double _t3345 = _t3344*_t460;
  const double _t3347 = 0.2e1*_hc1[0]*_hc2[0]*_t1491 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t398 + _t1*(_hc1[0]*_hc2[0]*(-_t1294*_t1470 + _t136*_t137*_t145*_t245*_t27*_t28*_t44 + (0.3e1 / 0.4e1)*_t137*_t145*_t27*_t28*_t311*_t44*_t49*_t691 + (0.1e1 / 0.2e1)*_t145*_t245*_t27*_t28*_t354*_t44*_t49 + _t3161 - _t3231*_t493 - _t3261 - _t3310 - 0.1e1 / 0.2e1*_t3337 - _t3338*_t50) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1058*_t27*_t28*_t33*_t37 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1491*_t32*_t33 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t344*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t33*_t37*_t398*_t486 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t187*_t27*_t28*_t398*_t423 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t187*_t27*_t28*_t322*_t49*_t540*_t99 + 0.2e1*_hc2[0]*_t114*_t1491 + (0.1e1 / 0.4e1)*_hc2[0]*_t145*_t27*_t28*_t320*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t27*_t28*_t33*_t37*_t398 - _t1224*_t1511 - _t1224*_t3292 - _t1224*_t3294 - _t1286*_t1408 - _t1286*_t3176 - _t1297*_t525 - _t1409*_t3326 - _t1410*_t3327 - _t1410*_t3333 - _t1495*_t2221 - _t1495*_t2834 - _t1499*_t500 - _t1501*_t500 - _t1519*_t3273 - _t167*_t3321 - _t167*_t3322 - _t167*_t3323 - _t2190*_t3346 - _t2211*_t3346 - _t2780*_t3320 - _t3107*_t3182 - _t3171*_t3329 - _t3171*_t3334 - _t3174*_t3330 - _t3182*_t3335 - _t3183 - _t3204*_t3342 - _t3313 - _t3324*_t528 - 0.25e2 / 0.324e3*_t3339 - 0.5e1 / 0.18e2*_t3340 - 0.5e1 / 0.36e2*_t3341 - 0.125e3 / 0.972e3*_t3343 - 0.125e3 / 0.243e3*_t3345) - _t1543;
  const double _t3350 = _t320*_t387;
  const double _t3351 = _t1072*_t2124;
  const double _t3352 = _t1267*_t975;
  const double _t3353 = (0.25e2 / 0.324e3)*_t320;
  const double _t3354 = _t1073*_t114;
  const double _t3355 = _t358*_t531;
  const double _t3356 = (0.25e2 / 0.324e3)*_t2834;
  const double _t3357 = _t131*_t2405;
  const double _t3358 = _t131*_t2092;
  const double _t3359 = (0.625e3 / 0.2187e4)*_t3329;
  const double _t3360 = (0.5e1 / 0.9e1)*_t1480;
  const double _t3361 = (0.5e1 / 0.18e2)*_t2471;
  const double _t3362 = _t1010*_t1482;
  const double _t3364 = _t131*_t2413;
  const double _t3365 = _t3204*_t344;
  const double _t3366 = (0.625e3 / 0.2187e4)*_t3334;
  const double _t3367 = _hc1[0]*_t1267;
  const double _t3368 = _hc1[0]*_t1254;
  const double _t3369 = _t114*_t1254;
  const double _t3370 = _t1010*_t140;
  const double _t3371 = _t1010*_t1224;
  const double _t3373 = (0.25e2 / 0.81e2)*_t542;
  const double _t3374 = _t1547*_t3373;
  const double _t3375 = (0.25e2 / 0.162e3)*_t1548;
  const double _t3376 = (0.125e3 / 0.243e3)*_t968;
  const double _t3379 = (0.125e3 / 0.243e3)*_t2342;
  const double _t3381 = _t1180*_t1188;
  const double _t3386 = _hc0[4]*_t3198;
  const double _t3387 = _t1546*_t156;
  const double _t3388 = _t3377*_t544;
  const double _t3390 = (0.250e3 / 0.243e3)*_t2542;
  const double _t3391 = _hc2[4]*_t3207;
  const double _t3392 = _t164*_t1853;
  const double _t3394 = _t1550*_t223;
  const double _t3395 = _t1552*_t156;
  const double _t3396 = (0.250e3 / 0.243e3)*_t2342;
  const double _t3397 = _t164*_t2126;
  const double _t3398 = _t60*_t87;
  const double _t3399 = (0.100e3 / 0.81e2)*_t1180;
  const double _t3400 = _t164*_t3399;
  const double _t3401 = _t1440*_t223;
  const double _t3403 = _t452*_t653;
  const double _t3404 = _t1140*_t227;
  const double _t3436 = _t3079*_t542;
  const double _t3437 = _t198*_t544;
  const double _t3438 = (0.25e2 / 0.162e3)*_t3437;
  const double _t3439 = _t3376*_t87;
  const double _t3440 = _t3439*_t44;
  const double _t3442 = _t1015*_t544;
  const double _t3443 = _t1569*_t455;
  const double _t3444 = _t1546*_t420;
  const double _t3447 = _t1552*_t420;
  const double _t3448 = _t167*_t1853;
  const double _t3449 = _t166*_t546;
  const double _t3452 = _t167*_t2126;
  const double _t3453 = _t1180*_t167;
  const double _t3454 = _t1188*_t195;
  const double _t3455 = _t1232*_t195;
  const double _t3456 = (0.25e2 / 0.162e3)*_t1573;
  const double _t3457 = _t465*_t653;
  const double _t3458 = _hc1[0]*_t1093;
  const double _t3459 = _hc1[0]*_t452;
  const double _t3460 = _t1169*_t227;
  const double _t3473 = _t1596*_t3373;
  const double _t3474 = (0.25e2 / 0.162e3)*_t1597;
  const double _t3479 = _t1227*_t1232;
  const double _t3480 = (0.10e2 / 0.9e1)*_t1583;
  const double _t3486 = (0.100e3 / 0.81e2)*_t1227;
  const double _t3487 = _t167*_t3486;
  const double _t3500 = _t3096*_t542;
  const double _t3501 = _t1547*_t544;
  const double _t3502 = (0.25e2 / 0.162e3)*_t269;
  const double _t3503 = _t131*_t3376;
  const double _t3504 = _t265*_t2668;
  const double _t3507 = _t1785*_t3385;
  const double _t3509 = _t1550*_t289;
  const double _t3511 = _t1018*_t3510;
  const double _t3512 = _t114*_t164;
  const double _t3513 = _t1793*_t3304;
  const double _t3514 = _t1440*_t289;
  const double _t3515 = _hc1[0]*_t1189;
  const double _t3516 = _t2673*_t3237;
  const double _t3517 = _t483*_t653;
  const double _t3518 = _t452*_t764;
  const double _t3519 = _t1219*_t227;
  const double _t3531 = _t1629*_t470;
  const double _t3533 = _t1569*_t486;
  const double _t3534 = _t1632*_t544;
  const double _t3535 = _t1575*_t544;
  const double _t3536 = _t156*_t544;
  const double _t3537 = _t3536*_t486;
  const double _t3538 = _t3441*_t544;
  const double _t3540 = _t265*_t2780;
  const double _t3543 = _t1785*_t3445;
  const double _t3544 = _t1440*_t87;
  const double _t3547 = _t465*_t764;
  const double _t3548 = _t500*_t653;
  const double _t3549 = _t1227*_t426;
  const double _t3550 = _t1250*_t227;
  const double _t3567 = _t1546*_t486;
  const double _t3568 = _t1596*_t544;
  const double _t3569 = _t1552*_t486;
  const double _t3572 = _t1785*_t3483;
  const double _t3573 = _t1552*_t166;
  const double _t3575 = _t114*_t167;
  const double _t3576 = _t2781*_t3266;
  const double _t3577 = _hc1[0]*_t1289;
  const double _t3578 = _hc1[0]*_t500;
  const double _t3588 = _t1612*_t3373;
  const double _t3598 = (0.125e3 / 0.243e3)*_t2092;
  const double _t3599 = _t3589*_t544;
  const double _t3601 = _t3600*_t968;
  const double _t3602 = _t1793*_t3597;
  const double _t3603 = _t2668*_t320;
  const double _t3604 = _t1550*_t344;
  const double _t3605 = _t1018*_t3600;
  const double _t3606 = _t114*_t131;
  const double _t3607 = _t1440*_t344;
  const double _t3608 = _t227*_t345;
  const double _t3610 = _t483*_t764;
  const double _t3611 = _t1282*_t227;
  const double _t3621 = _t2780*_t320;
  const double _t3623 = _t500*_t764;
  const double _t3624 = _t1297*_t227;
  const double _t3626 = _t1648*_t3373;
  const double _t3631 = _t3627*_t544;
  const double _t3636 = _t1655*_t2465;
  const double _t3637 = _t3636*_t87;
  const double _t3638 = _t1658*_t60;
  const double _t3639 = _t1655*_t2468;
  const double _t3640 = _t3639*_t87;
  const double _t3641 = _t1657*_t3067;
  const double _t3642 = _t3641*_t87;
  const double _t3645 = -0.125e3 / 0.1944e4*_hc0[3]*_hc1[0]*_t3643*_t583 - 0.25e2 / 0.324e3*_hc1[0]*_hc2[2]*_t187*_t3644*_t45*_t49*_t540 - 0.125e3 / 0.1944e4*_hc1[0]*_hc2[3]*_t3643*_t51*_t583;
  const double _t3646 = _t1*((0.25e2 / 0.432e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t366*_t503 - _t1656*_t1911 - _t1656*_t2097 - _t1656*_t2125 - 0.625e3 / 0.69984e5*_t3637 - 0.25e2 / 0.1728e4*_t3638 - 0.625e3 / 0.69984e5*_t3640 - 0.125e3 / 0.2592e4*_t3642 - _t3645) - _t1660;
  const double _t3647 = _t1655*_t1911;
  const double _t3649 = -0.25e2 / 0.324e3*_hc1[0]*_hc2[2]*_t186*_t187*_t366*_t503;
  const double _t3650 = -0.125e3 / 0.972e3*_hc0[3]*_hc1[0]*_t3643*_t583 - 0.25e2 / 0.162e3*_hc1[0]*_hc2[2]*_t187*_t3644*_t45*_t49*_t540 - 0.125e3 / 0.972e3*_hc1[0]*_hc2[3]*_t3643*_t51*_t583;
  const double _t3651 = _t1*((0.25e2 / 0.1296e4)*_hc1[0]*_hc2[2]*_t186*_t187*_t384*_t503 - _t2097*_t3648 - _t2125*_t3648 - 0.625e3 / 0.34992e5*_t3637 - 0.25e2 / 0.864e3*_t3638 - 0.625e3 / 0.34992e5*_t3640 - 0.125e3 / 0.1296e4*_t3642 - 0.125e3 / 0.7776e4*_t3647 - _t3649 - _t3650) - _t1664;
  const double _t3653 = -0.125e3 / 0.486e3*_hc0[3]*_hc1[0]*_t3643*_t583 - 0.25e2 / 0.81e2*_hc1[0]*_hc2[2]*_t187*_t3644*_t45*_t49*_t540 - 0.125e3 / 0.486e3*_hc1[0]*_hc2[3]*_t3643*_t51*_t583;
  const double _t3654 = _t1*((0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t384*_t503 - _t2097*_t3652 - _t2125*_t3652 - 0.625e3 / 0.17496e5*_t3637 - 0.25e2 / 0.432e3*_t3638 - 0.625e3 / 0.17496e5*_t3640 - 0.125e3 / 0.648e3*_t3642 - 0.125e3 / 0.3888e4*_t3647 - _t3649 - _t3653) - _t1666;
  const double _t3656 = -0.125e3 / 0.243e3*_hc0[3]*_hc1[0]*_t3643*_t583 - 0.50e2 / 0.81e2*_hc1[0]*_hc2[2]*_t187*_t3644*_t45*_t49*_t540 - 0.125e3 / 0.243e3*_hc1[0]*_hc2[3]*_t3643*_t51*_t583;
  const double _t3657 = _t131*_t3636;
  const double _t3658 = _t114*_t1658;
  const double _t3659 = _t131*_t3639;
  const double _t3660 = _t131*_t3641;
  const double _t3661 = _t1*((0.25e2 / 0.432e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t398*_t503 - _t1656*_t2092 - _t1656*_t2190 - _t1656*_t2211 - _t3645 - 0.625e3 / 0.69984e5*_t3657 - 0.25e2 / 0.1728e4*_t3658 - 0.625e3 / 0.69984e5*_t3659 - 0.125e3 / 0.2592e4*_t3660) - _t1660;
  const double _t3662 = _t1655*_t2092;
  const double _t3663 = -0.25e2 / 0.324e3*_hc1[0]*_hc2[2]*_t186*_t187*_t398*_t503;
  const double _t3664 = _t1*((0.25e2 / 0.1296e4)*_hc1[0]*_hc2[2]*_t186*_t187*_t408*_t503 - _t2190*_t3648 - _t2211*_t3648 - _t3650 - 0.625e3 / 0.34992e5*_t3657 - 0.25e2 / 0.864e3*_t3658 - 0.625e3 / 0.34992e5*_t3659 - 0.125e3 / 0.1296e4*_t3660 - 0.125e3 / 0.7776e4*_t3662 - _t3663) - _t1664;
  const double _t3665 = _t1*((0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t408*_t503 - _t2190*_t3652 - _t2211*_t3652 - _t3653 - 0.625e3 / 0.17496e5*_t3657 - 0.25e2 / 0.432e3*_t3658 - 0.625e3 / 0.17496e5*_t3659 - 0.125e3 / 0.648e3*_t3660 - 0.125e3 / 0.3888e4*_t3662 - _t3663) - _t1666;
  const double _t3666 = _t1309*_t60;
  const double _t3667 = _t2124*_t3057;
  const double _t3668 = _t1087*_t1306;
  const double _t3669 = _t1676*_t1911;
  const double _t3670 = _t1018*_t1087;
  const double _t3671 = _t1099*_t519;
  const double _t3674 = (0.625e3 / 0.34992e5)*_t2829;
  const double _t3675 = _t1383*_t1671;
  const double _t3676 = _t2124*_t87;
  const double _t3677 = _t3676*_t437;
  const double _t3679 = (0.625e3 / 0.34992e5)*_t2839;
  const double _t3680 = _t2957*_t508*_t544;
  const double _t3681 = _t531*_t87;
  const double _t3683 = _t509*_t653;
  const double _t3684 = _t366*_t531;
  const double _t3685 = -_t1379*_t534 - _t1386*_t3684;
  const double _t3686 = _hc1[0]*_t3055;
  const double _t3687 = (0.125e3 / 0.1458e4)*_t3010;
  const double _t3688 = (0.125e3 / 0.1458e4)*_t3013;
  const double _t3689 = _hc1[0]*_t1303;
  const double _t3690 = (0.25e2 / 0.243e3)*_t3689;
  const double _t3691 = _t1303*_t1674;
  const double _t3692 = (0.5e1 / 0.27e2)*_t3691;
  const double _t3693 = -_t1388*_t3687 - _t1388*_t3688 - _t1396*_t3690 + _t156*_t3692 - _t164*_t3686;
  const double _t3694 = _t1*(_t1388*_t3669 + _t164*_t3666 + _t164*_t3667 + _t1671*_t3671 + _t1676*_t3670 + _t1678*_t452 + _t2097*_t3672 + _t2125*_t3672 + (0.125e3 / 0.7776e4)*_t3668 + _t3673*_t3674 + _t3673*_t3679 + _t3675*_t437 + _t3677*_t3678 - _t3680*_t3681 - _t3682*_t3683 + _t3685 + _t3693) + _t1679;
  const double _t3697 = _t3676*_t460;
  const double _t3698 = _t2638*_t508*_t544;
  const double _t3700 = -_t1406*_t534 - _t1409*_t3684;
  const double _t3701 = -_t1410*_t3687 - _t1410*_t3688 - _t1414*_t3690 + _t166*_t3692 - _t167*_t3686;
  const double _t3702 = _t1*(_t1410*_t3669 + _t1411*_t1672 + _t1412*_t1677 + _t167*_t3666 + _t167*_t3667 + _t1670*_t455 + _t1678*_t465 + _t2097*_t3695 + _t2125*_t3695 + _t3674*_t3696 + _t3675*_t460 + _t3678*_t3697 + _t3679*_t3696 - _t3681*_t3698 - _t3683*_t3699 + _t3700 + _t3701) + _t1681;
  const double _t3703 = _t1353*_t60;
  const double _t3704 = _t2124*_t2992;
  const double _t3705 = _t1687*_t1911;
  const double _t3706 = _t384*_t519;
  const double _t3707 = _t1099*_t1671;
  const double _t3709 = (0.625e3 / 0.17496e5)*_t2829;
  const double _t3710 = _t1427*_t1671;
  const double _t3711 = (0.625e3 / 0.17496e5)*_t2839;
  const double _t3712 = _t1391*_t508;
  const double _t3713 = _hc1[0]*_t3083;
  const double _t3714 = (0.125e3 / 0.729e3)*_t3010;
  const double _t3715 = (0.125e3 / 0.729e3)*_t3013;
  const double _t3716 = (0.50e2 / 0.243e3)*_t3689;
  const double _t3717 = (0.10e2 / 0.27e2)*_t3691;
  const double _t3718 = -_t1388*_t3714 - _t1388*_t3715 - _t1396*_t3716 + _t156*_t3717 - _t164*_t3713;
  const double _t3719 = _t1*(-_t1011*_t3680 - _t1386*_t3706 + _t1388*_t3705 - _t1420*_t525 + _t164*_t3703 + _t164*_t3704 + _t1687*_t3670 + _t1689*_t452 + _t2097*_t3708 + _t2125*_t3708 + _t2998*_t3677 + (0.125e3 / 0.3888e4)*_t3668 + _t3673*_t3709 + _t3673*_t3711 - _t3682*_t3712 + _t3685 + _t3707*_t531 + _t3710*_t437 + _t3718) + _t1690;
  const double _t3721 = -_t1410*_t3714 - _t1410*_t3715 - _t1414*_t3716 + _t166*_t3717 - _t167*_t3713;
  const double _t3722 = _t1*(-_t1011*_t3698 - _t1409*_t3706 + _t1410*_t3705 + _t1411*_t1684 + _t1412*_t1688 - _t1451*_t525 + _t167*_t3703 + _t167*_t3704 + _t1683*_t455 + _t1689*_t465 + _t2097*_t3720 + _t2125*_t3720 + _t2998*_t3697 + _t3696*_t3709 + _t3696*_t3711 - _t3699*_t3712 + _t3700 + _t3710*_t460 + _t3721) + _t1692;
  const double _t3723 = _t1368*_t60;
  const double _t3724 = _t2124*_t3027;
  const double _t3725 = _t3052*_t503;
  const double _t3726 = _t1010*_t384;
  const double _t3729 = (0.625e3 / 0.8748e4)*_t2829;
  const double _t3730 = _t1671*_t3079;
  const double _t3731 = _t3257*_t508;
  const double _t3732 = (0.625e3 / 0.8748e4)*_t2839;
  const double _t3733 = _t1021*_t508;
  const double _t3734 = _hc1[0]*_t3088;
  const double _t3735 = (0.250e3 / 0.729e3)*_t3010;
  const double _t3736 = (0.250e3 / 0.729e3)*_t3013;
  const double _t3737 = (0.100e3 / 0.243e3)*_t195*_t3689;
  const double _t3738 = (0.20e2 / 0.27e2)*_t3691;
  const double _t3739 = -_t1388*_t3735 - _t1388*_t3736 + _t156*_t3738 - _t164*_t3734 - _t3737*_t437;
  const double _t3742 = -_t1410*_t3735 - _t1410*_t3736 + _t166*_t3738 - _t167*_t3734 - _t3737*_t460;
  const double _t3743 = _t114*_t1309;
  const double _t3744 = _t2124*_t3058;
  const double _t3745 = _t1676*_t2092;
  const double _t3746 = _t1345*_t3674;
  const double _t3747 = _t1475*_t1671;
  const double _t3748 = _t131*_t2124;
  const double _t3749 = _t3678*_t3748;
  const double _t3750 = _t1345*_t3679;
  const double _t3751 = _t131*_t531;
  const double _t3752 = _t509*_t764;
  const double _t3753 = _t398*_t531;
  const double _t3754 = -_t1386*_t3753 - _t1472*_t534;
  const double _t3755 = _t1*(_t1388*_t3745 + _t1479*_t1672 + _t1482*_t1677 + _t156*_t3746 + _t156*_t3750 + _t164*_t3743 + _t164*_t3744 + _t1670*_t470 + _t1678*_t483 + _t2190*_t3672 + _t2211*_t3672 - _t3680*_t3751 - _t3682*_t3752 + _t3693 + _t3747*_t437 + _t3749*_t437 + _t3754) + _t1679;
  const double _t3756 = _t1224*_t1306;
  const double _t3757 = _t1018*_t1224;
  const double _t3758 = _t1236*_t1671;
  const double _t3759 = -_t1409*_t3753 - _t1491*_t534;
  const double _t3760 = _t1*(_t1410*_t3745 + _t166*_t3746 + _t166*_t3750 + _t167*_t3743 + _t167*_t3744 + _t1676*_t3757 + _t1678*_t500 + _t2190*_t3695 + _t2211*_t3695 - _t3698*_t3751 - _t3699*_t3752 + _t3701 + _t3747*_t460 + _t3749*_t460 + (0.125e3 / 0.7776e4)*_t3756 + _t3758*_t519 + _t3759) + _t1681;
  const double _t3761 = _t114*_t1353;
  const double _t3762 = _t2124*_t3075;
  const double _t3763 = _t1687*_t2092;
  const double _t3764 = _t3112*_t519;
  const double _t3765 = _t1345*_t3709;
  const double _t3766 = _t1503*_t1671;
  const double _t3767 = _t2998*_t3748;
  const double _t3768 = _t1345*_t3711;
  const double _t3769 = _t508*_t764;
  const double _t3770 = (0.5e1 / 0.36e2)*_t3769;
  const double _t3771 = _t1*(-_t1180*_t3764 + _t1388*_t3763 + _t1479*_t1684 + _t1482*_t1688 - _t1486*_t3680 - _t1526*_t525 + _t156*_t3765 + _t156*_t3768 + _t164*_t3761 + _t164*_t3762 + _t1683*_t470 + _t1689*_t483 + _t2190*_t3708 + _t2211*_t3708 - _t3682*_t3770 + _t3718 + _t3754 + _t3766*_t437 + _t3767*_t437) + _t1690;
  const double _t3772 = _t1*(-_t1227*_t3764 + _t1410*_t3763 - _t1486*_t3698 - _t1544*_t525 + _t166*_t3765 + _t166*_t3768 + _t167*_t3761 + _t167*_t3762 + _t1687*_t3757 + _t1689*_t500 + _t2190*_t3720 + _t2211*_t3720 - _t3699*_t3770 + _t3721 + (0.125e3 / 0.3888e4)*_t3756 + _t3758*_t531 + _t3759 + _t3766*_t460 + _t3767*_t460) + _t1692;
  const double _t3773 = _t114*_t1368;
  const double _t3774 = _t2124*_t3087;
  const double _t3775 = (0.125e3 / 0.1944e4)*_t2092;
  const double _t3776 = _t1010*_t3112;
  const double _t3777 = _t1345*_t3729;
  const double _t3778 = _t1671*_t3096;
  const double _t3779 = _t1345*_t3732;
  const double _t3780 = (0.5e1 / 0.18e2)*_t3769;
  const double _t3781 = _t2124*_t508;
  const double _t3786 = (0.125e3 / 0.3888e4)*_t1911;
  const double _t3787 = _t107*_t225;
  const double _t3788 = _t1087*_t3233;
  const double _t3789 = _t1386*_t452;
  const double _t3792 = _t1383*_t1705;
  const double _t3793 = _t1793*_t3791;
  const double _t3794 = _t145*_t3671;
  const double _t3796 = _t145*_t3676;
  const double _t3797 = (0.125e3 / 0.972e3)*_t3796;
  const double _t3799 = _t1049*_t227;
  const double _t3800 = -0.125e3 / 0.1458e4*_hc0[3]*_hc1[0]*_t44*_t537*_t538*_t583*_t65 - 0.10e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t551*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t164*_t18*_t187*_t19*_t423*_t65 - 0.125e3 / 0.1458e4*_hc1[0]*_hc2[3]*_t44*_t51*_t537*_t538*_t583*_t65;
  const double _t3801 = _t1*(_hc1[0]*_hc2[0]*(_t1558*_t3783 - _t1702*_t240 - _t1749*_t3785 + _t3784) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1379*_t18*_t19*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t420*_t49*_t99 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t186*_t187*_t49*_t537*_t538*_t87*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t366*_t537*_t538*_t540 + (0.5e1 / 0.18e2)*_hc2[1]*_t145*_t32*_t33*_t49*_t537*_t538*_t60*_t99 - _t1180*_t3794 - _t1380*_t551 - _t1381*_t551 - _t1388*_t195*_t3794 - _t1427*_t1709 - _t1566*_t525 - _t1702*_t3787 - _t1704*_t3792 - _t1707*_t3786 - _t1726*_t3389 - _t1731*_t3389 - _t2097*_t3790 - _t2125*_t3790 - _t3151*_t3237 - _t3385*_t3793 - _t3507*_t3791 - _t3788*_t531 - _t3789*_t531 - _t3795*_t3797 - _t3798*_t3799 - _t3800) - _t1710;
  const double _t3804 = _t1087*_t3264;
  const double _t3805 = _t1386*_t465;
  const double _t3806 = _t1409*_t452;
  const double _t3807 = _t1412*_t3233;
  const double _t3808 = (0.125e3 / 0.972e3)*_t3237;
  const double _t3809 = _t1708*_t2;
  const double _t3811 = _t1412*_t3155;
  const double _t3812 = _t145*_t3677;
  const double _t3814 = -0.125e3 / 0.1458e4*_hc0[3]*_hc1[0]*_t18*_t19*_t27*_t28*_t44*_t583*_t65 - 0.10e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t564*_t65 - 0.25e2 / 0.243e3*_hc1[0]*_hc2[2]*_t164*_t187*_t27*_t28*_t423*_t65 - 0.25e2 / 0.243e3*_hc1[0]*_hc2[2]*_t167*_t18*_t187*_t19*_t423*_t65 - 0.125e3 / 0.1458e4*_hc1[0]*_hc2[3]*_t18*_t19*_t27*_t28*_t44*_t51*_t583*_t65;
  const double _t3815 = _t1*(_hc1[0]*_hc2[0]*(-0.3e1 / 0.2e1*_t1130*_t3803 - _t1404*_t240*_t556 - _t1405*_t1575 + (0.1e1 / 0.2e1)*_t145*_t245*_t27*_t28*_t44*_t443*_t49 - _t3802) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1379*_t27*_t28*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1406*_t18*_t19*_t33*_t37 + (0.5e1 / 0.36e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t28*_t32*_t33*_t49*_t83*_t99 + (0.5e1 / 0.36e2)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t420*_t49*_t99 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t18*_t186*_t187*_t19*_t27*_t28*_t49*_t87*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t27*_t28*_t366*_t540 + (0.5e1 / 0.18e2)*_hc2[1]*_t145*_t18*_t19*_t27*_t28*_t32*_t33*_t49*_t60*_t99 - _t1227*_t3794 - _t1380*_t564 - _t1381*_t564 - _t1383*_t1716 - _t1383*_t1717 - _t1383*_t1730 - _t1592*_t525 - _t1701*_t3446 - _t1701*_t3451 - _t1712*_t225 - _t1715*_t3786 - _t2097*_t3810 - _t2125*_t3810 - _t3178*_t3808 - _t3251*_t3266 - _t3278*_t3812 - _t3445*_t3793 - _t3446*_t3809 - _t3451*_t3809 - _t3543*_t3791 - _t3799*_t3813 - _t3804*_t519 - _t3805*_t519 - _t3806*_t519 - _t3807*_t519 - _t3811*_t519 - _t3814) - _t1718;
  const double _t3818 = _t1409*_t465;
  const double _t3820 = _t3264*_t531;
  const double _t3821 = (0.125e3 / 0.486e3)*_t3266;
  const double _t3825 = _t195*_t5;
  const double _t3826 = _t3822*_t3825;
  const double _t3827 = -0.125e3 / 0.1458e4*_hc0[3]*_hc1[0]*_t44*_t566*_t567*_t583*_t65 - 0.10e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t572*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t167*_t187*_t27*_t28*_t423*_t65 - 0.125e3 / 0.1458e4*_hc1[0]*_hc2[3]*_t44*_t51*_t566*_t567*_t583*_t65;
  const double _t3828 = _t1*(_hc1[0]*_hc2[0]*(-_t1720*_t240 + (0.7e1 / 0.3e1)*_t245*_t362*_t44*_t49*_t566*_t567 - _t3816 - 0.3e1 / 0.2e1*_t3817) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1406*_t27*_t28*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t27*_t32*_t33*_t49*_t566*_t83*_t99 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t186*_t187*_t49*_t566*_t567*_t87*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t366*_t540*_t566*_t567 + (0.5e1 / 0.18e2)*_hc2[1]*_t145*_t32*_t33*_t49*_t566*_t567*_t60*_t99 - _t1380*_t572 - _t1381*_t572 - _t1412*_t3820 - _t1427*_t1723 - _t1608*_t525 - _t1706*_t3822 - _t1713*_t3826 - _t1720*_t3787 - _t1721*_t3792 - _t1722*_t3786 - _t1726*_t3484 - _t1731*_t3484 - _t2097*_t3819 - _t2125*_t3819 - _t3178*_t3821 - _t3483*_t3793 - _t3572*_t3791 - _t3797*_t3823 - _t3799*_t3824 - _t3818*_t531 - _t3827) - _t1724;
  const double _t3830 = _t1450*_t225;
  const double _t3831 = (0.125e3 / 0.972e3)*_t969;
  const double _t3834 = _t1427*_t1705;
  const double _t3835 = _t1793*_t3833;
  const double _t3836 = _t3147*_t531;
  const double _t3837 = (0.125e3 / 0.486e3)*_t3796;
  const double _t3838 = _t1388*_t531;
  const double _t3839 = -0.125e3 / 0.729e3*_hc0[3]*_hc1[0]*_t44*_t537*_t538*_t583*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t551*_t65 - 0.100e3 / 0.243e3*_hc1[0]*_hc2[2]*_t164*_t18*_t187*_t19*_t423*_t65 - 0.125e3 / 0.729e3*_hc1[0]*_hc2[3]*_t44*_t51*_t537*_t538*_t583*_t65;
  const double _t3842 = (0.125e3 / 0.486e3)*_t3237;
  const double _t3844 = -0.125e3 / 0.729e3*_hc0[3]*_hc1[0]*_t18*_t19*_t27*_t28*_t44*_t583*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t564*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t164*_t187*_t27*_t28*_t423*_t65 - 0.50e2 / 0.243e3*_hc1[0]*_hc2[2]*_t167*_t18*_t187*_t19*_t423*_t65 - 0.125e3 / 0.729e3*_hc1[0]*_hc2[3]*_t18*_t19*_t27*_t28*_t44*_t51*_t583*_t65;
  const double _t3846 = _t145*_t531;
  const double _t3847 = -0.125e3 / 0.729e3*_hc0[3]*_hc1[0]*_t44*_t566*_t567*_t583*_t65 - 0.20e2 / 0.27e2*_hc1[0]*_hc2[1]*_t32*_t33*_t572*_t65 - 0.100e3 / 0.243e3*_hc1[0]*_hc2[2]*_t167*_t187*_t27*_t28*_t423*_t65 - 0.125e3 / 0.729e3*_hc1[0]*_hc2[3]*_t44*_t51*_t566*_t567*_t583*_t65;
  const double _t3850 = (0.125e3 / 0.3888e4)*_t2092;
  const double _t3851 = _t107*_t292;
  const double _t3852 = _t1386*_t483;
  const double _t3854 = _t1475*_t1705;
  const double _t3855 = _t1793*_t3853;
  const double _t3857 = _t145*_t3748;
  const double _t3858 = (0.125e3 / 0.972e3)*_t3857;
  const double _t3859 = (0.5e1 / 0.9e1)*_t227*_t403;
  const double _t3860 = _t3825*_t3856;
  const double _t3861 = _t1*(_hc1[0]*_hc2[0]*(-_t1702*_t779 - _t1749*_t3849 + (0.7e1 / 0.3e1)*_t245*_t362*_t44*_t49*_t537*_t538 - _t3848) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t127*_t145*_t18*_t32*_t33*_t49*_t537*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1472*_t18*_t19*_t33*_t37 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t186*_t187*_t49*_t537*_t538*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t398*_t537*_t538*_t540 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t145*_t32*_t33*_t49*_t537*_t538*_t99 - _t1473*_t551 - _t1474*_t551 - _t1482*_t3233*_t531 - _t1503*_t1709 - _t1626*_t525 - _t1702*_t3851 - _t1704*_t3854 - _t1706*_t3856 - _t1707*_t3850 - _t1713*_t3860 - _t1726*_t3508 - _t1731*_t3508 - _t2190*_t3790 - _t2211*_t3790 - _t3237*_t3332 - _t3385*_t3855 - _t3507*_t3853 - _t3795*_t3858 - _t3798*_t3859 - _t3800 - _t3852*_t531) - _t1710;
  const double _t3862 = _t1224*_t3233;
  const double _t3863 = _t1386*_t500;
  const double _t3864 = _t1409*_t483;
  const double _t3865 = _t3274*_t519;
  const double _t3867 = _t3857*_t437;
  const double _t3868 = _t1*(_hc1[0]*_hc2[0]*(-_t1404*_t556*_t779 + (0.1e1 / 0.2e1)*_t145*_t18*_t19*_t245*_t44*_t49*_t493 - 0.3e1 / 0.2e1*_t1471*_t3803 - _t166*_t3317 - _t3802) + (0.5e1 / 0.36e2)*_hc1[0]*_hc2[1]*_t127*_t145*_t19*_t27*_t28*_t32*_t33*_t49*_t99 + (0.5e1 / 0.36e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t486*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1472*_t27*_t28*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1491*_t18*_t19*_t33*_t37 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t18*_t186*_t187*_t19*_t27*_t28*_t49*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t27*_t28*_t398*_t540 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t145*_t18*_t19*_t27*_t28*_t32*_t33*_t49*_t99 - _t1388*_t3865 - _t1473*_t564 - _t1474*_t564 - _t1475*_t1716 - _t1475*_t1717 - _t1475*_t1730 - _t1482*_t3264*_t519 - _t1644*_t525 - _t1701*_t3545 - _t1701*_t3546 - _t1706*_t3866 - _t1712*_t292 - _t1715*_t3850 - _t2190*_t3810 - _t2211*_t3810 - _t3252*_t3266 - _t3278*_t3867 - _t3311*_t3808 - _t3445*_t3855 - _t3543*_t3853 - _t3545*_t3809 - _t3546*_t3809 - _t3813*_t3859 - _t3814 - _t3862*_t519 - _t3863*_t519 - _t3864*_t519) - _t1718;
  const double _t3871 = _t1409*_t500;
  const double _t3872 = _t1227*_t3273;
  const double _t3873 = _t1*(_hc1[0]*_hc2[0]*(_t1605*_t3783 - _t1720*_t779 + _t3869 - 0.3e1 / 0.2e1*_t3870) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t486*_t49*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1491*_t27*_t28*_t33*_t37 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t186*_t187*_t49*_t566*_t567*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t398*_t540*_t566*_t567 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t145*_t32*_t33*_t49*_t566*_t567*_t99 - _t1224*_t3820 - _t1410*_t3865 - _t1473*_t572 - _t1474*_t572 - _t1503*_t1723 - _t1652*_t525 - _t1720*_t3851 - _t1721*_t3854 - _t1722*_t3850 - _t1726*_t3574 - _t1731*_t3574 - _t2190*_t3819 - _t2211*_t3819 - _t3311*_t3821 - _t3483*_t3855 - _t3572*_t3853 - _t3823*_t3858 - _t3824*_t3859 - _t3827 - _t3871*_t531 - _t3872*_t519) - _t1724;
  const double _t3874 = _t1450*_t292;
  const double _t3876 = _t1503*_t1705;
  const double _t3877 = _t1793*_t3875;
  const double _t3878 = (0.125e3 / 0.486e3)*_t3857;
  const double _t3879 = (0.125e3 / 0.324e3)*_t968;
  const double _t3882 = (0.625e3 / 0.4374e4)*_t2465;
  const double _t3883 = _t3882*_t87;
  const double _t3884 = (0.125e3 / 0.324e3)*_t1018;
  const double _t3885 = _t164*_t1742;
  const double _t3886 = _t551*_t653;
  const double _t3887 = (0.625e3 / 0.4374e4)*_t2468;
  const double _t3888 = _t3887*_t87;
  const double _t3889 = (0.25e2 / 0.54e2)*_t1188;
  const double _t3890 = (0.125e3 / 0.162e3)*_t3237;
  const double _t3891 = _hc1[0]*_t551;
  const double _t3892 = _hc1[0]*_t1742;
  const double _t3900 = _t1566*_t227;
  const double _t3901 = _t1550*_t166;
  const double _t3904 = _t1548*_t167;
  const double _t3905 = _t1573*_t3079;
  const double _t3906 = _t564*_t653;
  const double _t3907 = (0.125e3 / 0.243e3)*_t3237;
  const double _t3908 = _t1010*_t1573;
  const double _t3909 = _t1592*_t227;
  const double _t3920 = _t1393*_t568;
  const double _t3921 = _t1597*_t164;
  const double _t3922 = _t572*_t653;
  const double _t3923 = (0.125e3 / 0.243e3)*_t3266;
  const double _t3924 = _hc1[0]*_t564;
  const double _t3925 = _t1608*_t227;
  const double _t3935 = _t167*_t1770;
  const double _t3936 = (0.25e2 / 0.54e2)*_t1232;
  const double _t3937 = (0.125e3 / 0.162e3)*_t3266;
  const double _t3938 = _hc1[0]*_t572;
  const double _t3939 = _hc1[0]*_t1770;
  const double _t3944 = _t131*_t3882;
  const double _t3945 = _t551*_t764;
  const double _t3946 = _t131*_t3887;
  const double _t3947 = _t1612*_t544;
  const double _t3950 = _t1626*_t227;
  const double _t3952 = _t1573*_t3096;
  const double _t3953 = _t564*_t764;
  const double _t3954 = _t1644*_t227;
  const double _t3957 = _t572*_t764;
  const double _t3958 = _t1648*_t544;
  const double _t3959 = _t1652*_t227;
  const double _t3962 = _t2465*_t3961;
  const double _t3963 = _t3067/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3964 = _t2468*_t3961;
  const double _t3965 = _t1*((0.625e3 / 0.559872e6)*_t3962 + (0.125e3 / 0.15552e5)*_t3963 + (0.625e3 / 0.559872e6)*_t3964);
  const double _t3966 = _t1*((0.625e3 / 0.279936e6)*_t3962 + (0.125e3 / 0.7776e4)*_t3963 + (0.625e3 / 0.279936e6)*_t3964);
  const double _t3967 = _t1*((0.625e3 / 0.139968e6)*_t3962 + (0.125e3 / 0.3888e4)*_t3963 + (0.625e3 / 0.139968e6)*_t3964);
  const double _t3968 = _t1*((0.625e3 / 0.69984e5)*_t3962 + (0.125e3 / 0.1944e4)*_t3963 + (0.625e3 / 0.69984e5)*_t3964);
  const double _t3969 = _t1655*_t2829;
  const double _t3970 = (0.625e3 / 0.279936e6)*_t3969;
  const double _t3971 = _t1657*_t2124;
  const double _t3972 = (0.125e3 / 0.5184e4)*_t3971;
  const double _t3973 = _t1655*_t2839;
  const double _t3974 = (0.625e3 / 0.279936e6)*_t3973;
  const double _t3975 = _t1656*_t2124;
  const double _t3976 = _t1*((0.25e2 / 0.1728e4)*_hc1[0]*_hc2[2]*_t1657*_t18*_t187*_t19*_t49*_t540*_t99 - _t156*_t3970 - _t156*_t3974 - _t164*_t3975 - _t3972*_t437);
  const double _t3977 = _t1*((0.25e2 / 0.1728e4)*_hc1[0]*_hc2[2]*_t1657*_t187*_t27*_t28*_t49*_t540*_t99 - _t166*_t3970 - _t166*_t3974 - _t167*_t3975 - _t3972*_t460);
  const double _t3978 = (0.625e3 / 0.139968e6)*_t3969;
  const double _t3979 = (0.125e3 / 0.2592e4)*_t3971;
  const double _t3980 = (0.625e3 / 0.139968e6)*_t3973;
  const double _t3981 = _t2124*_t3648;
  const double _t3982 = _t1*((0.25e2 / 0.864e3)*_hc1[0]*_hc2[2]*_t1657*_t18*_t187*_t19*_t49*_t540*_t99 - _t156*_t3978 - _t156*_t3980 - _t164*_t3981 - _t3979*_t437);
  const double _t3983 = _t1*((0.25e2 / 0.864e3)*_hc1[0]*_hc2[2]*_t1657*_t187*_t27*_t28*_t49*_t540*_t99 - _t166*_t3978 - _t166*_t3980 - _t167*_t3981 - _t3979*_t460);
  const double _t3984 = (0.625e3 / 0.69984e5)*_t3969;
  const double _t3985 = (0.125e3 / 0.1296e4)*_t3971;
  const double _t3986 = (0.625e3 / 0.69984e5)*_t3973;
  const double _t3987 = _t2124*_t3652;
  const double _t3988 = _t1*((0.25e2 / 0.432e3)*_hc1[0]*_hc2[2]*_t1657*_t18*_t187*_t19*_t49*_t540*_t99 - _t156*_t3984 - _t156*_t3986 - _t164*_t3987 - _t3985*_t437);
  const double _t3989 = _t1*((0.25e2 / 0.432e3)*_hc1[0]*_hc2[2]*_t1657*_t187*_t27*_t28*_t49*_t540*_t99 - _t166*_t3984 - _t166*_t3986 - _t167*_t3987 - _t3985*_t460);
  const double _t3990 = (0.625e3 / 0.34992e5)*_t3969;
  const double _t3991 = (0.125e3 / 0.648e3)*_t3971;
  const double _t3992 = (0.625e3 / 0.34992e5)*_t3973;
  const double _t3993 = _t2124*_t3655;
  const double _t3995 = _t3781*_t5;
  const double _t3996 = (0.125e3 / 0.3888e4)*_t3995;
  const double _t3998 = _t227*_t34*_t508;
  const double _t3999 = _t3998*_t44;
  const double _t4000 = (0.5e1 / 0.36e2)*_t3999;
  const double _t4001 = _t1793*_t3994;
  const double _t4002 = _t1*(_t1558*_t4000 + _t1678*_t551 - _t1684*_t3997 + _t1704*_t3996 + _t3237*_t3708 + _t3385*_t4001 + _t3507*_t3994);
  const double _t4003 = _t3781*_t437;
  const double _t4004 = _t1410*_t4003;
  const double _t4006 = _t2873*_t3998*_t556;
  const double _t4007 = _t1*(_t1678*_t564 - _t1684*_t4005 + _t3237*_t3695 + _t3266*_t3672 + _t3445*_t4001 + _t3543*_t3994 + (0.125e3 / 0.3888e4)*_t4004 + (0.5e1 / 0.36e2)*_t4006);
  const double _t4009 = _t1*(_t1605*_t4000 + _t1678*_t572 - _t1684*_t4008 + _t1721*_t3996 + _t3266*_t3720 + _t3483*_t4001 + _t3572*_t3994);
  const double _t4011 = (0.125e3 / 0.1944e4)*_t3995;
  const double _t4012 = (0.5e1 / 0.18e2)*_t3999;
  const double _t4013 = _t1793*_t4010;
  const double _t4014 = _t1*(_t1558*_t4012 + _t1689*_t551 - _t1695*_t3997 + _t1704*_t4011 + _t3237*_t3728 + _t3385*_t4013 + _t3507*_t4010);
  const double _t4015 = _t1*(_t1689*_t564 - _t1695*_t4005 + _t3237*_t3720 + _t3266*_t3708 + _t3445*_t4013 + _t3543*_t4010 + (0.125e3 / 0.1944e4)*_t4004 + (0.5e1 / 0.18e2)*_t4006);
  const double _t4016 = _t1*(_t1605*_t4012 + _t1689*_t572 - _t1695*_t4008 + _t1721*_t4011 + _t3266*_t3741 + _t3483*_t4013 + _t3572*_t4010);
  const double _t4018 = _t2124*_t3678;
  const double _t4019 = (0.25e2 / 0.81e2)*_hc1[0]*_t1671;
  const double _t4020 = (0.5e1 / 0.9e1)*_t3999;
  const double _t4021 = _t1793*_t4017;
  const double _t4022 = (0.125e3 / 0.972e3)*_t3266;
  const double _t4023 = _t2*_t2465;
  const double _t4024 = (0.625e3 / 0.34992e5)*_t4023;
  const double _t4025 = _t2124*_t375;
  const double _t4026 = (0.125e3 / 0.3888e4)*_t4025;
  const double _t4027 = _t521*_t681;
  const double _t4028 = (0.5e1 / 0.6e1)*_t4027;
  const double _t4029 = _t2*_t2468;
  const double _t4030 = (0.625e3 / 0.34992e5)*_t4029;
  const double _t4031 = _t1707*_t3237;
  const double _t4032 = _t1386*_t3891;
  const double _t4033 = _t1*((0.3e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t145*_t1734*_t1735*_t44*_t49*_t691 + (0.25e2 / 0.216e3)*_hc1[0]*_hc2[2]*_t145*_t1734*_t1735*_t187*_t423*_t49*_t99 - _t1736*_t4024 - _t1736*_t4026 - _t1736*_t4028 - _t1736*_t4030 - _t1741*_t525 - 0.125e3 / 0.1296e4*_t4031 - 0.25e2 / 0.216e3*_t4032);
  const double _t4034 = (0.5e1 / 0.6e1)*_t521;
  const double _t4036 = _t1409*_t551;
  const double _t4037 = _t531*_t564;
  const double _t4038 = _t1*((0.3e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t145*_t27*_t28*_t44*_t49*_t537*_t538*_t691 + (0.25e2 / 0.216e3)*_hc1[0]*_hc2[2]*_t145*_t187*_t27*_t28*_t423*_t49*_t537*_t538*_t99 - _t1386*_t4037 - _t1747*_t4024 - _t1747*_t4026 - _t1747*_t4030 - _t1752*_t525 - _t3237*_t3843 - _t3266*_t3790 - _t4034*_t4035 - _t4036*_t519);
  const double _t4040 = _t1386*_t572;
  const double _t4041 = _t1*((0.3e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t145*_t18*_t19*_t44*_t49*_t566*_t567*_t691 + (0.25e2 / 0.216e3)*_hc1[0]*_hc2[2]*_t145*_t18*_t187*_t19*_t423*_t49*_t566*_t567*_t99 - _t1409*_t4037 - _t1757*_t4024 - _t1757*_t4026 - _t1757*_t4030 - _t1762*_t525 - _t3237*_t3819 - _t3266*_t3843 - _t4034*_t4039 - _t4040*_t519);
  const double _t4042 = _t1722*_t3266;
  const double _t4043 = _t1409*_t3938;
  const double _t4044 = _t1*((0.3e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t145*_t1765*_t1766*_t44*_t49*_t691 + (0.25e2 / 0.216e3)*_hc1[0]*_hc2[2]*_t145*_t1765*_t1766*_t187*_t423*_t49*_t99 - _t1767*_t4024 - _t1767*_t4026 - _t1767*_t4028 - _t1767*_t4030 - _t1769*_t525 - 0.125e3 / 0.1296e4*_t4042 - 0.25e2 / 0.216e3*_t4043);
  const double _t4045 = (0.625e3 / 0.17496e5)*_t4023;
  const double _t4046 = (0.125e3 / 0.1944e4)*_t4025;
  const double _t4047 = (0.5e1 / 0.3e1)*_t4027;
  const double _t4048 = (0.625e3 / 0.17496e5)*_t4029;
  const double _t4049 = (0.5e1 / 0.3e1)*_t521;
  const double _t4050 = _t1010*_t564;
  const double _t4054 = _t1741*_t227;
  const double _t4055 = (0.25e2 / 0.54e2)*_hc1[0];
  const double _t4058 = (0.25e2 / 0.108e3)*_t1573;
  const double _t4059 = _t1752*_t227;
  const double _t4061 = _t1762*_t227;
  const double _t4063 = _t1769*_t227;
  const double d4F_dna4 = _t1*(_hc0[0]*_t1827 + _t109*_t1777*_t582 + _t109*_t1778 + _t132*_t1852 + _t1774*_t1790 + _t1776*_t1854 + _t1776*_t1856 + _t1780*_t654 + _t1783*_t192 + _t1785*_t1789 + _t1789*_t1793 + _t1790*_t1794 + _t1791*_t1792 + _t1792*_t1799 + _t1795*_t271 + _t1795*_t291 + _t1796*_t1797 + _t1797*_t1801 + _t1797*_t1858 + _t1798*_t185*_t259 + _t1800*_t967 + _t1803*_t720 + _t1803*_t728 + _t1804*_t223 + _t1804*_t623 + _t1805*_t620 + _t1805*_t656 + _t1827*_t62 + _t1829*_t223 + _t1829*_t623 + _t1830*_t223 + _t1831*_t199 + _t1831*_t228 + _t1832*_t648 + _t1834*_t272 + _t1834*_t649 + _t1835*_t223 + _t1836*_t1837 + _t1852*_t224 + _t1855*_t223 + _t1855*_t623 + _t1857*_t702 + _t223*_t720 + _t223*_t728 + 0.6e1*_t259*_t650 + _t52*(-_t1098*_t1885*_t249 - _t1119*_t1872 + _t1121*_t1875*_t95 + _t1128*_t686 + _t1134*_t1739*_t243*_t692 + _t1607*_t1892*_t236 - _t163*_t1850 - _t1807*_t666 - _t1807*_t678 - _t1859*_t95 - _t1860*_t1861 - _t1860*_t1871*_t780 + _t1861*_t1879 - _t1862*_t1863 - _t1863*_t938*_t97 - _t1864*_t1865 + _t1865*_t238 + _t1866*_t1867 + _t1866*_t1877 + _t1866*_t1891 + _t1868*_t1869 + _t1869*_t1878 - _t1871*_t1883*_t249 - _t1872*_t308 - _t1873*_t671 + _t1874*_t1890*_t248 + _t1874*_t249 + _t1876*_t676 + _t1881*_t1882 - _t1883*_t1884*_t97 + _t1884*_t1888*_t245 + _t1884*_t694 - _t1886*_t1887*_t313 - _t1887*_t1897*_t249 + _t1888*_t1889*_t249 + _t1893*_t249*_t671 + _t1894*_t677*_t685 + _t1895*_t95 + _t1896*_t685 + _t1900*(-_t1898*_t203 - 0.3e1*_t213 - 0.3e1*_t220 + 0.10e2*_t68*_t75*ta) + _t1904*((0.20e2 / 0.3e1)*_t18*_t68*ta - 0.4e1*_t77 - 0.4e1*_t84) + _t1907 + 0.3e1*_t237 + 0.3e1*_t244 + _t447*_t671 - 0.12e2*_t658 + _t663*_t95 + _t672*_t95 + 0.6e1*_t673 + _t686*_t877 - 0.384e3*_t696 + _t774*(0.2e1*_t1851 + _t1870) + _t794*((0.880e3 / 0.27e2)*_t18*_t626*ta - _t1841*_t628 + 0.10e2*_t211*_t68*ta - 0.2e1*_t638 - 0.2e1*_t645)) + _t623*_t720 + _t623*_t728 + _t648*_t809*_t87) + _t143*_t1783 + _t150*_t1783 + _t1774*_t582 + _t1775*_t189 + _t1776*_t612 + _t1776*_t620 + _t1776*_t656 + _t1777*_t614 + _t1778*_t51 + _t1779*_t192 + _t1780*_t199 + _t1780*_t228 + _t1782*_t223 + _t1782*_t623 + _t1784*_t223 + _t1784*_t623 + (0.400e3 / 0.27e2)*_t195*_t652 + (0.80e2 / 0.3e1)*_t377*_t654 + 0.4e1*_t611 + 0.4e1*_t618 + 0.12e2*_t651 + 0.12e2*_t655 + 0.4e1*_t703;
  const double d4F_dna3_dnb = _t1*(_hc0[0]*_t1944 + _hc0[1]*_t1916 + 0.3e1*_t109*_t1953 + _t109*_t578*_t705 + _t131*_t1910*_t582 + _t131*_t1918*_t614 + _t132*_t1969 + _t133*_t1796 + _t133*_t1801 + _t140*_t1836 + _t140*_t1948 + _t140*_t617 + _t182*_t1915 + _t182*_t1924 + _t1830*_t289 + _t1835*_t289 + _t1854*_t900 + _t1856*_t900 + _t1908*_t585 + _t1908*_t727 + _t1909*_t1914 + _t1909*_t576 + _t1911*_t1913 + _t1916*_t619 + _t1917*_t967 + _t1919*_t1920 + _t1919*_t1955 + _t192*_t1945 + _t1921*_t735 + _t1921*_t736 + _t1923*_t223 + _t1923*_t623 + _t1925*_t720 + _t1925*_t728 + _t1926*_t620 + _t1926*_t656 + _t1927*_t735 + _t1927*_t736 + _t1929*_t223 + _t1929*_t623 + _t1930*_t223 + _t1930*_t623 + _t1931*_t223 + _t1932*_t270 + _t1932*_t295 + _t1933*_t223 + _t1933*_t623 + _t1944*_t62 + _t1946*_t223 + _t1947*_t648 + _t1949*_t199 + _t1949*_t228 + _t1950*_t272 + _t1950*_t649 + _t1952*_t579 + _t1954*_t613 + _t1956*_t1957 + _t1958*_t654 + _t1959*_t735 + _t1959*_t736 + _t1960*_t223 + _t1960*_t623 + _t1969*_t224 + _t1970*_t259 + _t1971*_t259 + _t1972*_t1973 + _t1974*_t316 + _t1975*_t316 + _t1976*_t579 + _t1977*_t806 + _t1978*_t806 + _t272*_t759 + _t292*_t702 + _t476*_t702 + _t52*(-_t107*_t693*_t791 + _t1121*_t243*_t934 - _t1201*_t671 + _t1247*_t671 - _t163*_t1967 + _t1866*_t1868 + _t1866*_t1878 + _t1866*_t2003 + _t1867*_t665 - _t1876*_t2002 - _t1876*_t2022 + _t1877*_t665 - _t1881*_t241 + (0.3e1 / 0.4e1)*_t1882*_t2011 + _t1882*_t2045 + _t1892*_t2036*_t299 + _t1895*_t301 + _t1900*(0.5e1*_t117*_t83*tb + 0.5e1*_t127*_t68*ta - 0.3e1*_t280 - 0.3e1*_t286) + _t1904*_t2052 - 0.96e2*_t1979 - _t1980 + _t1981 - 0.18e2*_t1982 - 0.18e2*_t1983 - 0.6e1*_t1984 - 0.6e1*_t1985 - _t1986*_t1987 - _t1988 + _t1989 - 0.3e1 / 0.2e1*_t1990 - _t1991*_t674 - 0.3e1 / 0.2e1*_t1992 - _t1993*_t662 - 0.18e2*_t1994 - 0.6e1*_t1995 - _t1996*_t1997 - _t1997*_t2000 - _t1998*_t241 - _t1999*_t241 - _t2001*_t241 - _t2001*_t304 - 0.3e1 / 0.2e1*_t2004 - _t2005*_t308 - _t2005*_t941 - 0.3e1 / 0.2e1*_t2006 - 0.3e1 / 0.2e1*_t2007 - 0.3e1 / 0.2e1*_t2008 - _t2009*_t782 + _t2010*_t786 + _t2012*_t858 + _t2013*_t784 + _t2014*_t664 + _t2015*_t236 + _t2016*_t680 + _t2017*_t679 + _t2018*_t679 + _t2019*_t679 - _t2020*_t2021 - 0.3e1 / 0.2e1*_t2023 - 0.3e1 / 0.2e1*_t2024 - 0.3e1 / 0.2e1*_t2025*_t232*_t245 - 0.3e1 / 0.2e1*_t2026 - _t2027*_t685 + _t2028*_t795 + _t2028*_t800 + _t2029*_t686 + _t2030*_t686 + _t2031*_t2032 + _t2033*_t795 + _t2033*_t800 + _t2035*_t679 + _t2038*_t236 + _t2039*_t688 + _t2040*_t664 + _t2041*_t795 + _t2041*_t800 + _t2042*_t664 + _t2044*_t245*_t249 - 0.3e1 / 0.2e1*_t2047 + _t2048*_t694 + _t2049*_t858 + _t2051*_t694 + _t2063 - 0.3e1 / 0.2e1*_t237 + _t238*_t677*_t773 - 0.3e1 / 0.2e1*_t244 - 0.3e1 / 0.2e1*_t250 + _t301*_t663 + _t301*_t672 + _t664*_t773*_t93 + _t664*_t797 + _t671*_t785 - 0.3e1*_t673 + _t674*_t778 + _t674*_t780*_t858 + _t674*_t790*_t92 - _t674*_t792 + _t675*_t784 + _t676*_t934 - _t682*_t782 - 0.288e3*_t696 + _t774*(_t1870 + 0.2e1*_t1968) - _t792*_t936 + _t794*((0.10e2 / 0.3e1)*_t117*_t219*tb + (0.20e2 / 0.3e1)*_t278*_t68*ta - 0.80e2 / 0.9e1*_t737*ta - 0.2e1*_t748 - 0.2e1*_t756)) + _t580*_t707 + _t621*_t724 + _t621*_t766 + _t621*_t770 + _t621*_t849 + _t648*_t723 + _t648*_t732 + _t649*_t759) + _t109*_t2065 + _t1172*_t579 + _t140*_t1975 + _t143*_t1945 + _t150*_t1945 + _t1913*_t968 + _t1919*_t973 + _t1957*_t198 + _t1957*_t767 + _t1958*_t199 + _t1958*_t228 + _t2064*_t316 + _t2066*_t735 + _t2066*_t736 + (0.200e3 / 0.27e2)*_t2067 + _t2068*_t735 + _t2068*_t736 + _t270*_t621 + _t289*_t577 + _t295*_t621 + _t324*_t580 + _t576*_t705 + _t578*_t719 + _t579*_t724 + _t579*_t766 + _t579*_t770 + _t579*_t849 + _t620*_t900 + _t654*_t883 + _t656*_t900 + _t704 + 0.3e1*_t718 + 0.3e1*_t725 + 0.3e1*_t762 + 0.3e1*_t768 + 0.3e1*_t807 + _t896*_t967;
  const double d4F_dna2_dnb2 = _t1*(_hc0[0]*_t2115 + _t1012*_t2069 + _t1012*_t2075*_t60 + _t1019*_t2108 + _t1080*_t878 + 0.2e1*_t109*_t2117 + _t1096*_t358 + _t1183*_t2108 + _t1256*_t806 + _t1269*_t259 + _t132*_t2133 + 0.2e1*_t140*_t1953 + _t169*_t2093 + _t1797*_t2122 + _t1797*_t2134 + _t182*_t323 + _t185*_t1910*_t322 + _t190*_t2091 + _t1911*_t2073 + _t1918*_t194*_t322 + _t192*_t2088 + _t1931*_t734 + _t1946*_t734 + _t1952*_t2079 + _t1954*_t327 + _t1956*_t2071 + _t196*_t2091*_t51 + _t197*_t2099 + _t197*_t2123 + _t1976*_t2079 + _t198*_t2104 + _t198*_t2107 + _t199*_t2118 + _t2073*_t2097 + _t2073*_t2125 + _t2074*_t2092 + _t2075*_t2095 + _t2075*_t2101 + _t2080*_t707 + _t2081*_t2098 + _t2081*_t2127 + _t2082*_t2128 + _t2082*_t2135 + _t2083*_t654 + _t2084*_t930 + _t2085*_t724 + _t2085*_t766 + _t2085*_t770 + _t2085*_t849 + _t2086*_t721 + _t2087*_t324 + _t2090*_t760 + _t2094*_t326 + _t2096*_t318 + _t2100*_t223 + _t2102*_t327 + _t2103*_t223 + _t2104*_t767 + _t2105*_t735 + _t2105*_t736 + _t2106*_t223 + _t2107*_t767 + _t2115*_t62 + _t2116*_t223 + _t2118*_t228 + _t2119*_t270 + _t2119*_t295 + _t2120*_t272 + _t2120*_t649 + _t2129*_t759 + _t2130*_t735 + _t2130*_t736 + _t2133*_t224 + _t223*_t35*_t816 + _t259*_t846 + _t259*_t848 + _t344*_t720 + _t344*_t728 + _t345*_t612 + _t345*_t620 + _t345*_t656 + _t346*_t806 + _t358*_t650 + _t358*_t763 + _t52*(-_t101*_t2139 + _t107*_t238*_t857 + _t107*_t773*_t786 - _t1106*_t314 - _t1106*_t350 + _t1109*_t868 - _t1119*_t867 + _t1124*_t869 - _t1128*_t2169 + _t1128*_t871 + _t1136*_t2057 + _t1136*_t2058 + _t1136*_t2059 + _t1136*_t2060 + _t1165*_t868 - _t1204*_t2149 + _t1210*_t2163 + _t1272*_t784 + _t1273*_t784 + _t1274*_t1882 - _t1277*_t791 - _t1291*_t780 + _t134*_t1864 - _t136*_t2138 + _t136*_t778 - _t137*_t2150 - _t137*_t2151 - _t163*_t2131 - _t173*_t2055 + _t174*_t1861 - _t174*_t1996 - _t174*_t2000 + _t174*_t2062 - _t174*_t2154*_t780 + _t1861*_t2158 + _t1864*_t92 + _t1867*_t776 + _t1868*_t772 - _t1871*_t2152 - _t1871*_t2173 + _t1877*_t776 + _t1878*_t772 + _t1882*_t947 - _t1887*_t2020 - _t1887*_t2172 + _t1891*_t776 + _t1900*_t2182 + _t1903*_t2183 + _t1906 - 0.192e3*_t1979 - 0.12e2*_t1982 - 0.12e2*_t1983 - 0.12e2*_t1984 - 0.12e2*_t1985 - _t1990 - _t1992 - 0.12e2*_t1994 - 0.12e2*_t1995 + _t2003*_t772 - _t2004 - _t2006 - _t2007 - _t2008 + _t2011*_t858 + _t2014*_t779 + _t2016*_t2162 + _t2017*_t795 + _t2017*_t800 + _t2018*_t795 + _t2018*_t800 + _t2019*_t795 + _t2019*_t800 - _t2023 - _t2024 - _t2026 + _t2031*_t2164 + _t2034*_t795 + _t2037*_t299 + _t2040*_t779 + _t2042*_t779 + _t2045*_t858 - _t2047 + _t2055*_t2141 + _t2062*_t2159 - _t2136 - _t2137 - _t2138*_t95 + _t2140*_t772 + _t2142*_t776 + _t2143*_t860 + _t2144*_t236*_t864 + _t2145*_t240 - _t2146 - _t2147 - _t2148 - _t2149*_t802 - _t2149*_t941 - _t2150*_t97 - _t2151*_t97 - _t2152*_t2153 - _t2152*_t2154 - _t2153*_t2173 + _t2155*_t772 + _t2156*_t772 + _t2157*_t314 + _t2157*_t350 + _t2160*_t776 + _t2161*_t790 + _t2165*_t679 + _t2166*_t240 + _t2167*_t240*_t92 + _t2167*_t787 - _t2168 - _t2170 + _t2175*_t876 + _t2176*_t776 + _t2177*_t239*_t789 + _t2178*_t240 - _t2180 + (0.1e1 / 0.2e1)*_t237 + _t240*_t857*_t93 + _t240*_t870 + (0.1e1 / 0.2e1)*_t244 + (0.1e1 / 0.2e1)*_t250 + 0.96e2*_t252 - 0.6e1*_t255 + _t348*_t50*_t688 + (0.1e1 / 0.2e1)*_t349 + _t351 + (0.1e1 / 0.2e1)*_t355 + (0.1e1 / 0.2e1)*_t357 + _t673 - 0.192e3*_t696 + _t773*_t853 + _t774*(_t1870 + 0.2e1*_t2132) + _t779*_t797 + _t781*_t869 - _t782*_t941 + _t794*((0.20e2 / 0.3e1)*_t117*_t284*tb - _t2174*_t874 + (0.10e2 / 0.3e1)*_t335*_t68*ta - 0.2e1*_t836 - 0.2e1*_t842) + _t858*_t863 + _t859*_t95 + _t872*_t95) + _t722*_t825 + _t731*_t822 + _t731*_t932 + _t735*_t821 + _t736*_t821 + _t759*_t824 + _t769*_t878) + (0.200e3 / 0.81e2)*_t1012*_t185 + _t1018*_t2073 + _t1172*_t1797 + _t143*_t2087 + _t143*_t2088 + _t150*_t2087 + _t150*_t2088 + _t169*_t895 + _t1797*_t724 + _t1797*_t766 + _t1797*_t770 + _t1797*_t849 + _t1797*_t930 + _t1832*_t344 + _t1832*_t734 + _t1837*_t760 + _t1857*_t316 + _t189*_t2069 + _t192*_t2076 + _t192*_t2080 + _t197*_t822 + _t197*_t932 + _t198*_t2071 + _t198*_t2082 + _t199*_t2083 + _t199*_t2085 + (0.400e3 / 0.81e2)*_t2067 + _t2069*_t2072 + (0.40e2 / 0.9e1)*_t2070 + _t2071*_t767 + _t2073*_t968 + _t2074*_t968 + _t2075*_t820 + _t2077*_t324 + _t2079*_t654 + _t2079*_t724 + _t2079*_t766 + _t2079*_t770 + _t2079*_t849 + _t2080*_t324 + _t2081*_t973 + _t2082*_t269 + _t2082*_t767 + _t2082*_t850 + _t2083*_t228 + _t2084*_t270 + _t2084*_t295 + _t2085*_t228 + _t2085*_t270 + _t2085*_t295 + _t2086*_t370 + _t2086*_t373 + _t2089*_t760 + _t2090*_t292 + _t223*_t824 + _t318*_t967 + _t322*_t722 + _t327*_t620 + _t327*_t656 + 0.2e1*_t718 + 0.2e1*_t725 + _t735*_t809 + _t736*_t809 + 0.2e1*_t762 + 0.2e1*_t768 + 0.2e1*_t807 + _t809*_t825 + 0.2e1*_t815 + 0.2e1*_t819 + 0.2e1*_t847 + 0.2e1*_t851 + 0.2e1*_t879;
  const double d4F_dna_dnb3 = _t1*(_hc0[0]*_t2198 + _hc0[1]*_t2187 + (0.1000e4 / 0.81e2)*_t1018*_t2193 + _t109*_t2204 + _t109*_t2205 + _t109*_t2207 + _t132*_t2219 + 0.3e1*_t140*_t2117 + _t191*_t928 + _t1915*_t320 + _t1917*_t895 + _t1922*_t344*_t576 + _t1924*_t320 + _t1926*_t822 + _t1926*_t932 + _t1930*_t344 + _t1930*_t902 + _t1933*_t344 + _t1933*_t902 + _t1957*_t2212 + _t1958*_t930 + _t1970*_t358 + _t1971*_t358 + _t1972*_t2221 + _t198*_t897 + _t199*_t928 + _t2066*_t2202 + _t2066*_t2209 + _t2068*_t2202 + _t2068*_t2209 + _t2092*_t2186 + _t2093*_t896 + _t2099*_t900 + _t2122*_t883 + _t2123*_t900 + _t2134*_t883 + _t2184*_t2185 + _t2185*_t2189 + _t2186*_t2190 + _t2186*_t2211 + _t2187*_t619 + _t2188*_t898 + _t2191*_t926 + _t2191*_t927 + _t2192*_t2193 + _t2194*_t820 + _t2198*_t62 + _t2199*_t926 + _t2199*_t927 + _t2200*_t269 + _t2200*_t850 + _t2201*_t269 + _t2201*_t850 + _t2203*_t324 + _t2206*_t898 + _t2208*_t270 + _t2208*_t295 + _t2210*_t613 + _t2213*_t926 + _t2213*_t927 + _t2219*_t224 + _t2220*_t900 + _t2222*_t316 + _t2223*_t878 + _t225*_t948 + _t228*_t928 + _t265*_t888 + _t272*_t925 + _t316*_t929 + _t433*_t948 + _t52*(-_t1201*_t935 - _t1204*_t2226 - _t1204*_t2229 + _t134*_t2257*_t789 + _t137*_t2043*_t314 + _t1624*_t2231 - _t1624*_t314 - _t163*_t2217 + _t1866*_t2140 + _t1866*_t2155 + _t1866*_t2156 - _t1876*_t2228 + _t1899*_t2252 + _t1902*_t2259 - 0.288e3*_t1979 + _t1980 - _t1981 - 0.6e1*_t1982 - 0.6e1*_t1983 - 0.18e2*_t1984 - 0.18e2*_t1985 - _t1987*_t2224 + _t1988 - _t1989 - _t1993*_t933 - 0.6e1*_t1994 - 0.18e2*_t1995 - _t1998*_t304 - _t1999*_t304 - _t2002*_t2227 - _t2009*_t867 + _t2011*_t937 + _t2015*_t348 - _t2021*_t2172 - _t2022*_t2227 + _t2038*_t348 + _t2039*_t2167 - _t2053*_t348 - _t2054*_t354 + _t2063 - 0.3e1 / 0.2e1*_t2136 - 0.3e1 / 0.2e1*_t2137 + _t2142*_t665 + _t2145*_t934 - 0.3e1 / 0.2e1*_t2146 - 0.3e1 / 0.2e1*_t2147 - 0.3e1 / 0.2e1*_t2148 + _t2160*_t665 - _t2162*_t304*_t799 + _t2166*_t934 - 0.3e1 / 0.2e1*_t2168 - 0.3e1 / 0.2e1*_t2170 + (0.3e1 / 0.4e1)*_t2171*_t860 - _t2172*_t942 + _t2178*_t934 - 0.3e1 / 0.2e1*_t2180 - 0.3e1 / 0.2e1*_t2224*_t348 + _t2225*_t2234 + _t2225*_t852 - _t2226*_t802 - _t2226*_t941 - _t2227*_t2228 - _t2229*_t802 - _t2230*_t304 + _t2233*_t868 + _t2235*_t664 + _t2236*_t312 + _t2237*_t314 - _t2238*_t674 - _t2238*_t936 - _t2239*_t876 + _t2242*_t794 + _t2243*_t943 + (0.3e1 / 0.2e1)*_t2244*_t871 + _t2245*_t871 + _t2246*_t868 + _t2247*_t677*_t876 + _t2248*_t2249 + _t2250*_t664 + _t2251*_t876 + _t2253*_t2254 + _t2256*_t302 + _t2257*_t2258 + _t238*_t50*_t933 + _t302*_t93*_t933 + _t302*_t944 - 0.3e1*_t351 + _t442*_t935 + _t448*_t935 - _t697 + _t774*(_t1870 + 0.2e1*_t2218) + _t780*_t869*_t934 + _t858*_t940 + _t859*_t936 - _t867*_t941 + _t870*_t934 + _t872*_t936) + _t60*_t887 + _t649*_t925 + _t707*_t884 + _t724*_t901 + _t766*_t901 + _t770*_t901 + _t849*_t901 + _t878*_t931) + _t1018*_t2186 + _t140*_t2065 + _t143*_t2203 + _t150*_t2203 + _t192*_t884 + _t1957*_t269 + _t1957*_t850 + _t1958*_t270 + _t1958*_t295 + _t198*_t898 + _t199*_t901 + _t2066*_t825 + _t2068*_t825 + (0.20e2 / 0.3e1)*_t2070 + _t2192*_t817 + _t2194*_t370 + _t2194*_t373 + _t228*_t901 + _t289*_t881 + (0.200e3 / 0.27e2)*_t290*_t820 + _t316*_t885 + _t579*_t930 + _t60*_t888 + _t613*_t816 + _t613*_t822 + _t613*_t932 + _t724*_t883 + _t766*_t883 + _t767*_t898 + _t770*_t883 + 0.3e1*_t815 + 0.3e1*_t819 + 0.3e1*_t847 + _t849*_t883 + 0.3e1*_t851 + 0.3e1*_t879 + _t950;
  const double d4F_dnb4 = _t1*(_hc0[0]*_t2282 + _t132*_t2290 + _t1774*_t2272 + _t1791*_t2273 + _t1794*_t2272 + _t1798*_t2221*_t322 + _t1799*_t2273 + _t1947*_t2286 + _t2078*_t2275 + _t2079*_t2278 + _t2079*_t2293 + _t2089*_t2207 + _t2100*_t2277 + _t2100*_t344 + _t2100*_t902 + _t2103*_t2277 + _t2103*_t344 + _t2103*_t902 + _t2106*_t902 + _t2116*_t902 + _t2129*_t925 + _t2184*_t2271 + _t2189*_t2271 + _t2210*_t2265 + _t2211*_t2260 + _t224*_t2290 + _t2261*_t2287 + _t2265*_t2292 + _t2266*_t930 + _t2268*_t324 + _t2274*_t271 + _t2274*_t291 + _t2276*_t895 + _t2279*_t926 + _t2279*_t927 + _t2280*_t822 + _t2280*_t932 + _t2282*_t62 + _t2284*_t926 + _t2284*_t927 + _t2285*_t270 + _t2285*_t295 + _t2286*_t732 + _t2291*_t926 + _t2291*_t927 + 0.4e1*_t292*_t948 + 0.6e1*_t358*_t846 + _t52*(-_t1098*_t354*_t941 - _t1204*_t2296 + _t1276*_t943 + _t1278*_t943 + _t1295*_t2242 - _t136*_t1859 + _t136*_t2256 + _t138*_t1901*_t2259 + _t138*_t2179*_t946 - _t163*_t2288 - _t1807*_t775 - _t1807*_t788 - _t1860*_t2062 - _t1864*_t49*_t933 + _t1866*_t2142 + _t1866*_t2160 + _t1866*_t2176 + _t1869*_t2140 + _t1869*_t2155 - _t1873*_t935 + _t1907 - 0.384e3*_t1979 - _t2056*_t348*_t591 + _t2062*_t2299 + _t2144*_t2298*_t348 + _t2171*_t2305 - _t2172*_t2297 + _t2172*_t2304 + _t2227*_t2235 + _t2227*_t2250 + _t2230*_t869 + _t2232*_t935 + _t2234*_t933 + _t2246*_t935 + _t2252*_t2307 - _t2295*_t350 - _t2296*_t802 - _t2297*_t2300 - _t2297*_t939 + _t2300*_t2304 - _t2302*_t2303 + _t2302*_t937 - _t2303*_t2306 + _t2306*_t937 + 0.3e1*_t349 + 0.6e1*_t351 + 0.3e1*_t355 + 0.3e1*_t357 + _t562*_t799*_t943 + _t774*(_t1870 + 0.2e1*_t2289) - 0.12e2*_t801 + _t852*_t933 + _t862*_t935) + _t824*_t925) + _t1018*_t2260 + (0.80e2 / 0.3e1)*_t131*_t2270 + 0.12e2*_t140*_t846 + _t143*_t2268 + _t150*_t2268 + _t2260*_t968 + _t2261*_t820 + _t2262*_t895 + _t2263*_t269 + _t2263*_t850 + _t2264*_t324 + _t2265*_t822 + _t2265*_t932 + _t2266*_t270 + _t2266*_t295 + _t2267*_t926 + _t2267*_t927 + _t2269*_t926 + _t2269*_t927 + 0.12e2*_t292*_t358 + 0.4e1*_t894 + 0.4e1*_t899 + 0.4e1*_t949;
  const double d4F_dna3_dgaa = _t2363;
  const double d4F_dna3_dgab = (0.40e2 / 0.9e1)*_hc0[1]*_t32*_t33*_t60*_t65 + (0.400e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t87 + 0.3e1*_hc1[0]*_hc2[0]*_t991 + (0.40e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t109*_t32*_t33*_t65 + (0.20e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t384*_t87 + (0.400e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t87 + 0.6e1*_hc2[0]*_t384*_t60 + (0.40e2 / 0.9e1)*_hc2[1]*_t32*_t33*_t51*_t60*_t65 + _t1*((0.20e2 / 0.9e1)*_hc0[1]*_t182*_t32*_t33*_t65 + (0.200e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t623*_t65 + (0.400e3 / 0.81e2)*_hc0[2]*_t186*_t187*_t60*_t65*_t87 + (0.2000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t184*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t107*_t2309 - _t1885*_t957 - 0.119e3 / 0.3e1*_t2308 - 0.119e3 / 0.3e1*_t2311 - _t2313*_t2364 - _t2314*_t2364 - _t2366 + 0.7e1*_t243*_t362*_t44*_t49*_t99 + 0.7e1*_t245*_t247*_t362*_t44*_t49*_t97 + 0.14e2*_t362*_t44*_t95*_t97*_t99 - 0.3e1*_t365 - _t674*_t956 - _t674*_t988) + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t223*_t32*_t33*_t384 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t259*_t32*_t33*_t65 + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t87*_t991 + (0.400e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t109*_t186*_t187*_t65*_t87 + (0.100e3 / 0.27e2)*_hc1[0]*_hc2[2]*_t184*_t186*_t187*_t384 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t623*_t65 + (0.2000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t184*_t51*_t583*_t65 + 0.3e1*_hc2[0]*_t182*_t384 + 0.3e1*_hc2[0]*_t60*_t991 + (0.40e2 / 0.9e1)*_hc2[1]*_t109*_t32*_t33*_t60*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t182*_t32*_t33*_t51*_t65 + (0.20e2 / 0.3e1)*_hc2[1]*_t32*_t33*_t384*_t60*_t87 + (0.400e3 / 0.81e2)*_hc2[2]*_t186*_t187*_t51*_t60*_t65*_t87 - _t153*_t2322 - _t154*_t2318 - _t1801*_t387 - _t1854*_t2359 - _t1856*_t2359 - _t1920*_t2368 - _t1955*_t2368 - _t1956*_t2375 - _t1973*_t2338 - _t199*_t2367 - _t2094*_t2338 - _t223*_t2360 - _t223*_t2369 - _t223*_t2376 - _t223*_t2379 - _t228*_t2367 - 0.220e3 / 0.27e2*_t2319 - 0.250e3 / 0.81e2*_t2321 - 0.25e2 / 0.27e2*_t2328 - 0.2200e4 / 0.243e3*_t2333 - _t2336*_t2370 - 0.25e2 / 0.81e2*_t2341 - 0.2200e4 / 0.243e3*_t2345 - _t2347*_t2370 - 0.50e2 / 0.27e2*_t2348 - _t2350*_t2377 - 0.5e1 / 0.3e1*_t2352 - _t2353*_t394 - _t2361*_t983 - _t2369*_t623 - _t2371*_t2372 - _t2372*_t2373 - _t2376*_t623 - _t2379*_t623 - _t2381 - _t390*_t648 - _t534*_t702) - _t198*_t2375 - _t223*_t2383 - _t2323*_t2382 - 0.5e1 / 0.6e1*_t2357 - 0.3e1 / 0.2e1*_t2358 - _t2359*_t620 - _t2359*_t656 - _t2374*_t972 - _t2375*_t767 - _t2384*_t983 - _t2385 - _t613*_t997 - 0.250e3 / 0.81e2*_t970 - 0.25e2 / 0.27e2*_t977 - 0.50e2 / 0.27e2*_t980 - 0.250e3 / 0.81e2*_t995;
  const double d4F_dna3_dgbb = _t2363;
  const double d4F_dna2_dnb_dgaa = _t2432;
  const double d4F_dna2_dnb_dgab = (0.80e2 / 0.27e2)*_hc0[1]*_t32*_t33*_t60*_t65 + (0.800e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t87 + (0.80e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t109*_t32*_t33*_t65 + (0.800e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t87 + (0.80e2 / 0.27e2)*_hc2[1]*_t32*_t33*_t51*_t60*_t65 + _t1*((0.20e2 / 0.27e2)*_hc0[1]*_t182*_t32*_t33*_t65 + (0.200e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t734 + (0.400e3 / 0.243e3)*_hc0[2]*_t186*_t187*_t60*_t65*_t87 + (0.2000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t184*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t1001*_t1871 - _t107*_t2388 - _t107*_t2392 + 0.2e1*_t145*_t44*_t97*_t99 - 0.238e3 / 0.9e1*_t2308 - 0.238e3 / 0.9e1*_t2311 - _t2312*_t306 - _t2364*_t2390 - _t2364*_t2393 - _t2387 + (0.7e1 / 0.3e1)*_t243*_t362*_t44*_t49*_t99 - _t2433 - _t2434 + (0.7e1 / 0.3e1)*_t245*_t247*_t362*_t44*_t49*_t97 + (0.14e2 / 0.3e1)*_t362*_t44*_t95*_t97*_t99 - _t397 - _t779*_t956 - _t779*_t988) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1028*_t32*_t33*_t87 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t991 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t223*_t32*_t33*_t408 + (0.20e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t259*_t32*_t33*_t65 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t289*_t32*_t33*_t384 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t109*_t186*_t187*_t65*_t87 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t384*_t87 + (0.100e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t184*_t186*_t187*_t408 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t734 + (0.2000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t184*_t51*_t583*_t65 + 0.2e1*_hc2[0]*_t1028*_t60 + _hc2[0]*_t114*_t991 + _hc2[0]*_t182*_t408 + 0.2e1*_hc2[0]*_t265*_t384 + (0.40e2 / 0.27e2)*_hc2[1]*_t109*_t32*_t33*_t60*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t32*_t33*_t384*_t87 + (0.20e2 / 0.9e1)*_hc2[1]*_t131*_t32*_t33*_t384*_t60 + (0.20e2 / 0.27e2)*_hc2[1]*_t182*_t32*_t33*_t51*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t32*_t33*_t408*_t60*_t87 + (0.400e3 / 0.243e3)*_hc2[2]*_t186*_t187*_t51*_t60*_t65*_t87 - _t1013*_t1086 - _t1017*_t1094 - _t1041*_t2094 - _t1045*_t2098 - _t1045*_t2127 - _t1051*_t2425 - _t1051*_t705 - _t1066*_t1853 - _t1073*_t1956 - _t1094*_t2438 - _t1190*_t997 - _t1499*_t259 - _t1501*_t259 - _t153*_t2399 - _t154*_t2096 - _t1952*_t993 - _t1954*_t387 - _t1976*_t993 - _t199*_t2436 - _t2097*_t2441 - _t2102*_t387 - _t2125*_t2441 - _t2128*_t996 - _t2135*_t996 - _t228*_t2436 - 0.440e3 / 0.81e2*_t2319 - 0.4400e4 / 0.729e3*_t2333 - 0.4400e4 / 0.729e3*_t2345 - _t2370*_t2417 - _t2370*_t2419 - _t2371*_t2439 - _t2373*_t2439 - _t2377*_t2427 - _t2379*_t734 - _t2381 - 0.250e3 / 0.243e3*_t2398 - 0.50e2 / 0.81e2*_t2400 - _t2401*_t994 - 0.25e2 / 0.81e2*_t2402 - 0.25e2 / 0.81e2*_t2403 - _t2406*_t2437 - _t2409*_t994 - 0.25e2 / 0.81e2*_t2411 - _t2421*_t88 - _t2422*_t394 - 0.5e1 / 0.9e1*_t2423 - _t2426*_t2442 - _t2435*_t735 - _t2435*_t736 - _t2440*_t735 - _t2440*_t736 - _t2443 - _t2444 - _t390*_t759 - _t534*_t806) - _t1070 - _t2446 - _t998;
  const double d4F_dna2_dnb_dgbb = _t2432;
  const double d4F_dna_dnb2_dgaa = _t2477;
  const double d4F_dna_dnb2_dgab = (0.80e2 / 0.27e2)*_hc0[1]*_t114*_t32*_t33*_t65 + (0.800e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t131*_t186*_t187*_t65 + (0.80e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t140*_t32*_t33*_t65 + (0.800e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t51*_t65 + (0.80e2 / 0.27e2)*_hc2[1]*_t114*_t32*_t33*_t51*_t65 + _t1*((0.20e2 / 0.27e2)*_hc0[1]*_t32*_t320*_t33*_t65 + (0.400e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t289*_t65 + (0.400e3 / 0.243e3)*_hc0[2]*_t114*_t131*_t186*_t187*_t65 + (0.2000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t322*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t1000*_t306*_t803 - _t1002*_t136 - _t1056*_t240 - _t1057*_t240 - _t107*_t2448 + (0.14e2 / 0.3e1)*_t136*_t137*_t362*_t44*_t99 + 0.2e1*_t137*_t145*_t44*_t99 + (0.7e1 / 0.3e1)*_t137*_t245*_t311*_t362*_t44*_t49 - _t2364*_t2450 - _t2364*_t2451 - 0.238e3 / 0.9e1*_t2386 - 0.238e3 / 0.9e1*_t2389 - _t2396 - _t2434 - _t2447 + (0.7e1 / 0.3e1)*_t354*_t362*_t44*_t49*_t99 - _t365) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1028*_t131*_t32*_t33 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1071*_t32*_t33*_t87 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t289*_t32*_t33*_t408 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t344*_t384 + (0.20e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t358*_t65 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t140*_t186*_t187*_t65 + (0.200e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t408*_t87 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t289*_t51*_t65 + (0.100e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t186*_t187*_t322*_t384 + (0.2000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t322*_t51*_t583*_t65 + 0.2e1*_hc2[0]*_t1028*_t114 + _hc2[0]*_t1071*_t60 + 0.2e1*_hc2[0]*_t265*_t408 + _hc2[0]*_t320*_t384 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t131*_t32*_t33*_t384 + (0.40e2 / 0.27e2)*_hc2[1]*_t114*_t140*_t32*_t33*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t114*_t32*_t33*_t408*_t87 + (0.20e2 / 0.9e1)*_hc2[1]*_t131*_t32*_t33*_t408*_t60 + (0.20e2 / 0.27e2)*_hc2[1]*_t32*_t320*_t33*_t51*_t65 + (0.400e3 / 0.243e3)*_hc2[2]*_t114*_t131*_t186*_t187*_t51*_t65 - _t1017*_t2439 - _t1018*_t2437*_t826 - _t1023*_t1190 - _t1049*_t2472 - _t1051*_t2467 - _t1067*_t982 - _t1072*_t1911 - _t1072*_t2097 - _t1072*_t2125 - _t1073*_t2128 - _t1073*_t2135 - _t1254*_t2408 - _t1254*_t2409 - _t1267*_t2371 - _t1267*_t2373 - _t133*_t2421 - _t1422*_t358 - _t153*_t2453 - _t154*_t2093 - _t2099*_t387 - _t2122*_t993 - _t2123*_t387 - _t2134*_t993 - _t2190*_t2441 - _t2211*_t2441 - _t2221*_t976 - _t2370*_t2466 - _t2370*_t2469 - _t2377*_t2475 - 0.100e3 / 0.81e2*_t2378*_t826 - _t2379*_t344 - 0.440e3 / 0.81e2*_t2397 - 0.4400e4 / 0.729e3*_t2407 - 0.4400e4 / 0.729e3*_t2415 - _t2429 - _t2435*_t825 - _t2436*_t270 - _t2436*_t295 - _t2437*_t2459 - _t2438*_t2439 - _t2440*_t825 - _t2442*_t2474 - _t2444 - 0.50e2 / 0.81e2*_t2454 - 0.50e2 / 0.81e2*_t2455 - 0.25e2 / 0.81e2*_t2456 - _t2458*_t392 - _t2460*_t994 - 0.25e2 / 0.81e2*_t2462 - _t2464*_t392 - _t2470*_t394 - _t2478*_t969 - _t2479 - _t390*_t845 - _t534*_t878) - _t1074 - _t2446 - _t987;
  const double d4F_dna_dnb2_dgbb = _t2477;
  const double d4F_dnb3_dgaa = _t2505;
  const double d4F_dnb3_dgab = (0.40e2 / 0.9e1)*_hc0[1]*_t114*_t32*_t33*_t65 + (0.400e3 / 0.81e2)*_hc0[2]*_hc1[0]*_t131*_t186*_t187*_t65 + 0.3e1*_hc1[0]*_hc2[0]*_t1071 + (0.20e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t131*_t32*_t33*_t408 + (0.40e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t140*_t32*_t33*_t65 + (0.400e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t186*_t187*_t51*_t65 + 0.6e1*_hc2[0]*_t114*_t408 + (0.40e2 / 0.9e1)*_hc2[1]*_t114*_t32*_t33*_t51*_t65 + _t1*((0.20e2 / 0.9e1)*_hc0[1]*_t32*_t320*_t33*_t65 + (0.200e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t65*_t902 + (0.400e3 / 0.81e2)*_hc0[2]*_t114*_t131*_t186*_t187*_t65 + (0.2000e4 / 0.243e3)*_hc0[3]*_hc1[0]*_t322*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t1056*_t936 - _t1057*_t936 - _t107*_t2480 - _t107*_t2481 - _t107*_t2482 + 0.14e2*_t136*_t137*_t362*_t44*_t99 + 0.7e1*_t137*_t245*_t311*_t362*_t44*_t49 - _t2366 - 0.119e3 / 0.3e1*_t2386 - 0.119e3 / 0.3e1*_t2389 - _t2506*_t803 + 0.7e1*_t354*_t362*_t44*_t49*_t99 - 0.3e1*_t397) + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t1071*_t131*_t32*_t33 + (0.10e2 / 0.3e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t344*_t408 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t32*_t33*_t358*_t65 + (0.400e3 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t140*_t186*_t187*_t65 + (0.100e3 / 0.27e2)*_hc1[0]*_hc2[2]*_t186*_t187*_t322*_t408 + (0.200e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t51*_t65*_t902 + (0.2000e4 / 0.243e3)*_hc1[0]*_hc2[3]*_t322*_t51*_t583*_t65 + 0.3e1*_hc2[0]*_t1071*_t114 + 0.3e1*_hc2[0]*_t320*_t408 + (0.20e2 / 0.3e1)*_hc2[1]*_t114*_t131*_t32*_t33*_t408 + (0.40e2 / 0.9e1)*_hc2[1]*_t114*_t140*_t32*_t33*_t65 + (0.20e2 / 0.9e1)*_hc2[1]*_t32*_t320*_t33*_t51*_t65 + (0.400e3 / 0.81e2)*_hc2[2]*_t114*_t131*_t186*_t187*_t51*_t65 - _t1007*_t2507 - _t1017*_t2507 - 0.5e1 / 0.3e1*_t1023*_t1067 - _t153*_t2484 - _t154*_t2275 - _t2190*_t2508 - _t2210*_t2359 - _t2211*_t2508 - _t2278*_t387 - _t2292*_t2359 - _t2367*_t270 - _t2367*_t295 - _t2370*_t2488 - _t2370*_t2493 - _t2377*_t2496 - 0.220e3 / 0.27e2*_t2397 - 0.2200e4 / 0.243e3*_t2407 - 0.2200e4 / 0.243e3*_t2415 - _t2435*_t926 - _t2435*_t927 - _t2438*_t2507 - _t2440*_t926 - _t2440*_t927 - _t2473*_t926 - _t2473*_t927 - _t2479 - 0.250e3 / 0.81e2*_t2483 - 0.25e2 / 0.27e2*_t2486 - 0.50e2 / 0.27e2*_t2489 - 0.25e2 / 0.27e2*_t2490 - 0.25e2 / 0.27e2*_t2491 - 0.25e2 / 0.81e2*_t2492 - _t2495*_t2509 - 0.5e1 / 0.3e1*_t2498 - _t2499*_t394 - _t390*_t925 - _t534*_t948) - _t1018*_t2508 - _t1023*_t900 - 0.250e3 / 0.81e2*_t1059 - 0.50e2 / 0.27e2*_t1061 - _t1065*_t2509 - _t1067*_t2384 - _t2359*_t822 - _t2359*_t932 - _t2383*_t344 - _t2385 - 0.5e1 / 0.6e1*_t2501 - 0.3e1 / 0.2e1*_t2502 - 0.5e1 / 0.3e1*_t2503 - _t2507*_t374 - _t2510*_t269 - _t2510*_t850;
  const double d4F_dnb3_dgbb = _t2505;
  const double d4F_dna3_dta = _t1*(_t1078*_t2547 + _t1079*_t2547 + _t1082*_t2529 + _t1088*_t1094 + _t1091*_t2543 + _t1091*_t2548 + _t1094*_t1095 + _t1095*_t2545 + _t1140*_t1977 + _t1140*_t1978 + _t1556*_t621 + _t156*_t2526 + _t159*_t2534 + _t161*_t2534 + _t164*_t1836 + _t164*_t1948 + _t164*_t2539 + _t164*_t2546 + _t164*_t617 + _t1744*_t1854 + _t1744*_t1856 + _t1801*_t422 + _t1858*_t422 + _t1920*_t2514 + _t1932*_t552 + _t1955*_t2514 + _t1956*_t2518 + _t1973*_t2535 + _t1974*_t452 + _t1975*_t452 + _t198*_t2541 + _t199*_t2517 + _t2094*_t2535 + _t223*_t2549 + _t228*_t2517 + _t2342*_t2544 + _t2372*_t2516 + _t2374*_t2530 + _t2512*_t654 + _t2514*_t2525 + _t2515*_t418 + _t2519*_t452 + _t2520*_t612 + _t2520*_t620 + _t2520*_t656 + _t2521*_t2524 + _t2521*_t2532 + _t2527*_t2533 + _t2527*_t2540 + _t2528*_t471 + _t2529*_t973 + _t2536*_t2537 + _t2537*_t2550 + _t2538*_t623 + _t2541*_t767 + _t2542*_t2544 + _t2549*_t623 + _t52*(_t1108*_t2571 - _t1108*_t2585 - _t1108*_t2589 - _t1108*_t2595 - _t1108*_t445*_t591 + _t1116*_t2013 + _t1116*_t2569 - _t1116*_t670 + _t1116*_t675 + _t1117*_t1881 + _t1117*_t2001 - _t1119*_t2574 - 0.3e1 / 0.2e1*_t1122 + _t1125*_t2028 + _t1125*_t2033 + _t1125*_t2041 + _t1127*_t1130*_t591 - _t1130*_t2558 + _t1130*_t2564 - _t1130*_t2570 - _t1130*_t2579 + 0.6e1*_t1193 + _t1196*_t671 - _t1207*_t2575 + _t156*_t2583*_t591 - _t156*_t2590 + _t1584*_t1875 - _t163*_t2534 - _t1860*_t2552 - _t1860*_t2556 + _t1874*_t247*_t439 + _t1879*_t436 - _t1884*_t2593 + _t1886*_t449 + _t1897*_t2572 + _t1900*(0.5e1*_t18*_t68 - 0.3e1*_t76) - _t2010*_t2576 + _t2012*_t2566 + _t2032*_t2578 + _t2049*_t2566 + _t2534*_t491 - _t2551 - _t2553*_t591 + _t2554*_t435 + _t2554*_t446 + 0.18e2*_t2555 + 0.6e1*_t2557*_t98 - _t2559*_t683 - 0.3e1*_t2560 - 0.3e1*_t2561 + _t2562*_t2563 + _t2563*_t2582 + _t2565*_t443 + _t2567*_t665 + _t2568*_t679 + _t2572*_t2573 - _t2574*_t308 - _t2576*_t2577 + _t2578*_t313*_t664 - _t2580*_t2581 - _t2586*_t2587 + _t2591*_t694 - _t2593*_t2594 - _t2596*_t2597 + (0.9e1 / 0.2e1)*_t2598*_t791 - _t2599*_t2601 + _t2604 + 0.3e1*_t441 + (0.3e1 / 0.2e1)*_t444 + 0.6e1*_t449*_t99 - 0.3e1*_t451 + _t794*(-0.2e1*_t212 + (0.20e2 / 0.3e1)*_t68*_t75 - _t684))) + _t1078*_t2372 + _t1079*_t2372 + _t1082*_t2514 + _t1088*_t2374 + 0.3e1*_t1089 + _t1095*_t2374 + 0.3e1*_t1141 + _t1143*_t2515 + _t1556*_t579 + _t164*_t1975 + _t164*_t2519 + _t1744*_t620 + _t1744*_t656 + _t191*_t2512 + _t198*_t2518 + _t199*_t2512 + _t2064*_t452 + _t228*_t2512 + _t2374*_t2516 + _t2382*_t553 + _t2511*_t553 + _t2514*_t973 + _t2517*_t90 + _t2518*_t767 + _t552*_t621;
  const double d4F_dna3_dtb = _t1*(_t1094*_t1223 + _t1094*_t1230 + _t1146*_t2547 + _t1148*_t2547 + _t1153*_t2543 + _t1153*_t2548 + _t1169*_t1977 + _t1169*_t1978 + _t1223*_t2545 + _t1230*_t2545 + _t1583*_t621 + _t159*_t2616 + _t161*_t2616 + _t166*_t2526 + _t167*_t1836 + _t167*_t1948 + _t167*_t2539 + _t167*_t2546 + _t167*_t617 + _t1772*_t1854 + _t1772*_t1856 + _t1801*_t456 + _t1858*_t456 + _t1920*_t2612 + _t1932*_t559 + _t1955*_t2612 + _t1956*_t2613 + _t1973*_t2622 + _t1974*_t465 + _t1975*_t465 + _t198*_t2624 + _t199*_t2611 + _t2094*_t2622 + _t223*_t2626 + _t228*_t2611 + _t2342*_t2625 + _t2372*_t2609 + _t2513*_t455*_t973 + _t2519*_t465 + _t2524*_t2617 + _t2525*_t2612 + _t2527*_t2620 + _t2527*_t2623 + _t2528*_t457 + _t2532*_t2617 + _t2536*_t2621 + _t2542*_t2625 + _t2550*_t2621 + _t2606*_t455 + _t2607*_t418 + _t2608*_t455 + _t2614*_t2618 + _t2615*_t455 + _t2619*_t620 + _t2619*_t656 + _t2624*_t767 + _t2626*_t623 + _t52*((0.3e1 / 0.2e1)*_t103*_t219*_t28*_t43*_t44*_t49*_t99 + (0.3e1 / 0.2e1)*_t103*_t236*_t27*_t28*_t44*_t49*_t99 + 0.3e1*_t103*_t243*_t245*_t27*_t28*_t43*_t44*_t49 + (0.3e1 / 0.2e1)*_t103*_t245*_t247*_t28*_t43*_t44*_t49*_t83 + 0.6e1*_t103*_t245*_t27*_t28*_t43*_t44*_t95*_t97 + 0.6e1*_t103*_t245*_t27*_t28*_t44*_t49*_t92*_t97 + 0.3e1*_t103*_t245*_t28*_t43*_t44*_t49*_t83*_t97 + (0.9e1 / 0.2e1)*_t103*_t247*_t27*_t28*_t43*_t44*_t49*_t691*_t97 + 0.3e1*_t103*_t27*_t28*_t43*_t44*_t99 + 0.3e1*_t103*_t27*_t28*_t44*_t92*_t95*_t99 + 0.3e1*_t103*_t28*_t43*_t44*_t83*_t95*_t99 + 0.3e1*_t103*_t28*_t44*_t49*_t83*_t92*_t99 - _t1119*_t2630 - _t1149*_t2013 - _t1149*_t2569 - _t1149*_t2631 - _t1149*_t2636 - _t1149*_t675 - 0.3e1 / 0.2e1*_t1160 - _t1163*_t2585 - _t1163*_t2589 - _t1164*_t2584 - _t1240*_t2558 - _t1240*_t2570 - _t1240*_t2579 - _t1565*_t243*_t455 - _t163*_t2616 - _t166*_t2590 - _t1860*_t2629*_t95 - _t1860*_t2633*_t445 - _t1872*_t2638 - _t1884*_t2641 - _t1896*_t455 - _t2010*_t2639 - _t2012*_t2640 - _t2028*_t2634 - _t2033*_t2634 - _t2041*_t2634 - _t2049*_t2640 - _t2054*_t455 + 0.3e1*_t219*_t28*_t40*_t45*_t95 + 0.3e1*_t219*_t28*_t40*_t49*_t97*_t99 + 0.2e1*_t243*_t245*_t247*_t27*_t28*_t40*_t49 + 0.3e1*_t243*_t27*_t28*_t40*_t95*_t99 + 0.3e1*_t243*_t28*_t40*_t49*_t83*_t99 + 0.3e1*_t245*_t247*_t27*_t28*_t40*_t95*_t97 + 0.3e1*_t245*_t247*_t28*_t40*_t49*_t83*_t97 + _t245*_t27*_t28*_t40*_t49*_t685*_t97 + _t247*_t27*_t28*_t40*_t49*_t691*_t692*_t97 + 0.18e2*_t252*_t27*_t28*_t45*_t95 + 0.18e2*_t252*_t27*_t28*_t49*_t97*_t99 + 0.18e2*_t252*_t28*_t45*_t49*_t83 - _t2565*_t455 - _t2577*_t2639 - _t2581*_t2637 - _t2587*_t2644 - _t2594*_t2641 - _t2597*_t2648 - _t2601*_t2645 - _t2627 - _t2628 - _t2630*_t308 - _t2632*_t665 - _t2635*_t674 - _t2643*_t455 - _t2646*_t2647 + _t27*_t28*_t40*_t49*_t671*_t99 + 0.6e1*_t27*_t28*_t40*_t97*_t99 + 0.6e1*_t27*_t28*_t43*_t44*_t49*_t695*_t99 + _t28*_t40*_t45*_t49*_t644 + 0.6e1*_t28*_t40*_t45*_t83 + 0.6e1*_t28*_t40*_t83*_t95*_t97*_t99 - 0.3e1*_t464)) + _t1143*_t2607 + _t1146*_t2372 + _t1148*_t2372 + 0.3e1*_t1152 + _t1155*_t2614 + 0.3e1*_t1170 + _t1223*_t2374 + _t1583*_t579 + _t166*_t2606 + _t166*_t2608 + _t166*_t2615 + _t167*_t1975 + _t167*_t2519 + _t1772*_t620 + _t1772*_t656 + _t198*_t2613 + _t199*_t2610 + _t2064*_t465 + _t228*_t2610 + _t2374*_t2609 + _t2605*_t418 + _t2611*_t90 + _t2612*_t973 + _t2613*_t767 + _t559*_t621;
  const double d4F_dna2_dnb_dta = _t1*(_t1077*_t1172 + _t1077*_t724 + _t1077*_t766 + _t1077*_t770 + _t1077*_t849 + _t1078*_t2686 + _t1079*_t2686 + _t1080*_t1219 + _t1081*_t470 + _t1084*_t470 + _t1085*_t469 + _t1087*_t2665 + _t1087*_t2677 + _t1090*_t470*_t973 + _t1091*_t2098 + _t1091*_t2127 + _t1091*_t2650 + _t1093*_t2128 + _t1093*_t2135 + _t1093*_t2188 + _t1093*_t2206 + _t1094*_t1178 + _t1094*_t1184 + _t1094*_t1262 + _t1095*_t2682 + _t1096*_t483 + _t1097*_t483 + _t1140*_t292 + _t1140*_t476 + _t1151*_t1174 + _t1156*_t1174 + _t1177*_t620 + _t1177*_t656 + _t1181*_t2094 + _t1219*_t769 + _t1254*_t2530 + _t1255*_t654 + _t1266*_t1956 + _t1388*_t2660 + _t156*_t2655 + _t159*_t2667 + _t161*_t2667 + _t1637*_t259 + _t164*_t1953 + _t164*_t2666 + _t164*_t2670 + _t164*_t2680 + _t164*_t2681 + _t164*_t2684 + _t1952*_t554 + _t1954*_t422 + _t1976*_t554 + _t198*_t2678 + _t199*_t2657 + _t2097*_t2674 + _t2102*_t422 + _t2125*_t2674 + _t228*_t2657 + _t2416*_t2679 + _t2439*_t2516 + _t2521*_t2658 + _t2521*_t2672 + _t2533*_t472 + _t2536*_t2661 + _t2536*_t2662 + _t2538*_t734 + _t2540*_t472 + _t2550*_t2661 + _t2550*_t2662 + _t2649*_t418 + _t2651*_t994 + _t2652*_t471 + _t2653*_t471 + _t2656*_t994 + _t2659*_t270 + _t2659*_t295 + _t2663*_t2664 + _t2664*_t2687 + _t2668*_t2669 + _t2675*_t269 + _t2675*_t850 + _t2676*_t735 + _t2676*_t736 + _t2678*_t767 + _t2683*_t735 + _t2683*_t736 + _t2685*_t735 + _t2685*_t736 + _t2688*_t552 + _t2689*_t452 + _t2690*_t452 + _t2691*_t452 + _t2692*_t422 + _t2693*_t422 + _t452*_t761 + _t452*_t765 + _t483*_t650 + _t483*_t763 + _t52*(_t1085*_t490 + _t1085*_t496 - _t1098*_t2552 - _t1098*_t2556 + _t1099*_t1934 + _t1100*_t470 - _t1102*_t41 + _t1105*_t2139 + _t1106*_t2699 + _t1107*_t2701 - _t1108*_t1199 + _t1108*_t2582 + _t1108*_t2702 - _t1108*_t2743 - _t1108*_t2745 + _t1109*_t1202 + _t1113*_t470 - _t1116*_t1201 + _t1116*_t1247 + _t1116*_t477 + _t1116*_t785 + _t1117*_t2718 - _t1119*_t2721 - _t1121*_t2727 + _t1122 - _t1123*_t2729 - _t1124*_t2730 + _t1125*_t2051 + _t1125*_t2719 + _t1125*_t2733 - _t1126*_t2027 - _t1128*_t1209 - _t1128*_t1214 + _t1130*_t2711 - _t1130*_t2722 - _t1130*_t2738 + _t1130*_t2740 + _t1136*_t1479 - _t1137*_t470 - _t1159*_t2707 + _t1165*_t1202 + _t1174*_t2694 + _t1174*_t2698 + _t1196*_t784 + _t1202*_t2706 - _t1204*_t2725 + _t1209*_t2714 - _t1209*_t877 - _t1214*_t877 - _t1217*_t2749 + _t1291*_t2557 + _t1471*_t2710 - _t1471*_t2739 - _t156*_t2696 + _t156*_t2697 + _t156*_t2708 + _t156*_t2723 + _t156*_t2724 - _t156*_t2742 - _t156*_t2751 + _t1564*_t2715 - _t163*_t2667 - 0.3e1 / 0.4e1*_t1739*_t2715*_t313 - _t174*_t2553 + _t2029*_t2578 + _t2030*_t2578 + _t2046*_t2572 - _t2050*_t2596 + _t2158*_t436 + _t240*_t2705 + _t240*_t2720 - _t2559*_t2728 - _t2560 - _t2561 + _t2566*_t2703 + _t2566*_t2704 + _t2566*_t2746 + _t2567*_t772 - _t2576*_t2726 - _t2576*_t2731 - _t2580*_t2734 + _t2583*_t2741 - _t2586*_t299 + _t2591*_t795 + _t2591*_t800 - _t2596*_t2750 + _t2598*_t2753 - _t2599*_t2752 - _t2599*_t2754 - _t2643*_t470 + _t2667*_t491 + _t2700*_t436 - _t2701*_t563 + _t2709*_t439 + _t2712*_t780 + _t2713*_t449 + _t2716*_t470 + _t2717*_t449 - _t2721*_t308 - _t2725*_t802 + _t2732*_t793 - _t2735*_t2736 - _t2735*_t2744 - _t2737*_t449 - _t2747*_t2748 + _t2766 - _t444 - 0.1e1 / 0.2e1*_t478 - 0.1e1 / 0.2e1*_t480 - _t482 + _t794*((0.10e2 / 0.3e1)*_t127*_t68 - 0.2e1*_t279))) + _t1142 + _t2768;
  const double d4F_dna2_dnb_dtb = _t1*(_t1080*_t1250 + _t1083*_t1224 + _t1094*_t1225 + _t1094*_t1231 + _t1094*_t1287 + _t1096*_t500 + _t1097*_t500 + _t1145*_t1952 + _t1145*_t1976 + _t1146*_t2686 + _t1147*_t724 + _t1147*_t766 + _t1147*_t770 + _t1147*_t849 + _t1148*_t2686 + _t1149*_t469 + _t1151*_t1221 + _t1153*_t2098 + _t1153*_t2127 + _t1153*_t2650 + _t1154*_t2128 + _t1154*_t2135 + _t1154*_t2188 + _t1154*_t2206 + _t1156*_t1221 + _t1169*_t292 + _t1169*_t476 + _t1223*_t2682 + (0.250e3 / 0.243e3)*_t1224*_t973 + _t1228*_t2094 + _t1230*_t2682 + _t1250*_t769 + _t1285*_t654 + _t1289*_t1956 + _t1410*_t2660 + _t1412*_t2665 + _t1412*_t2677 + _t1412*_t2772 + _t159*_t2778 + _t161*_t2778 + _t166*_t2655 + _t167*_t1953 + _t167*_t2666 + _t167*_t2670 + _t167*_t2680 + _t167*_t2681 + _t167*_t2684 + _t1954*_t456 + _t198*_t2785 + _t199*_t2775 + _t2097*_t2782 + _t2102*_t456 + _t2125*_t2782 + _t228*_t2775 + _t2416*_t2786 + _t2439*_t2609 + _t2536*_t2776 + _t2536*_t2779 + _t2550*_t2776 + _t2550*_t2779 + _t259*_t2789 + _t2617*_t2658 + _t2617*_t2672 + _t2618*_t2771 + _t2620*_t472 + _t2623*_t472 + _t2652*_t457 + _t2653*_t457 + _t2663*_t2777 + _t2669*_t2780 + _t2687*_t2777 + _t2688*_t559 + _t2689*_t465 + _t269*_t2783 + _t2690*_t465 + _t2691*_t465 + _t2692*_t456 + _t2693*_t456 + _t270*_t2774 + _t2769*_t455 + _t2770*_t418 + _t2773*_t994 + _t2774*_t295 + _t2783*_t850 + _t2784*_t735 + _t2784*_t736 + _t2785*_t767 + _t2787*_t735 + _t2787*_t736 + _t2788*_t735 + _t2788*_t736 + _t465*_t761 + _t465*_t765 + _t488*_t612 + _t488*_t620 + _t488*_t656 + _t500*_t650 + _t500*_t763 + _t52*(_t1109*_t1241 - _t1111*_t455 + _t1112*_t1291*_t455 + _t1112*_t2792 + _t1119*_t2799 - _t1119*_t2804 + _t1121*_t2794 + _t1124*_t2797 - _t1128*_t1245 + _t1136*_t137*_t2638 - _t1149*_t1194 + _t1149*_t1201 - _t1149*_t1247 - _t1149*_t477 + _t1149*_t490 + _t1149*_t496 - _t1149*_t785 + _t1158*_t2158 + _t1158*_t2700 - _t1159*_t2629 + _t1160 - _t1161*_t2729 - _t1163*_t1199 - _t1163*_t2743 - _t1163*_t2745 + _t1163*_t2801 - _t1164*_t2164 + _t1165*_t1241 - _t1204*_t2806 + _t1207*_t455 + _t1210*_t2802 + _t1221*_t2694 + _t1221*_t2698 + _t1239*_t784 + _t1240*_t2711 - _t1240*_t2722 - _t1240*_t2738 + _t1240*_t2740 - _t1240*_t2758 + _t1241*_t2706 + _t1242*_t2718 + _t1244*_t2175 - _t1245*_t877 - _t1248*_t2646 + _t1290 - _t1296*_t2739 + _t1411*_t1934 + _t1590*_t782 - _t163*_t2778 + _t1639*_t243 + _t166*_t174*_t2583 - _t166*_t2696 + _t166*_t2697 + _t166*_t2708 + _t166*_t2714*_t795 + _t166*_t2723 + _t166*_t2724 - _t166*_t2742 - _t166*_t2751 + _t1900*_t2812 + _t2046*_t247*_t463 - _t2048*_t2634 - _t2050*_t2648 - _t2051*_t2634 - _t2251*_t455 + _t240*_t2803 - _t240*_t2807 - _t240*_t2811 + _t243*_t2793 - _t2632*_t772 - _t2634*_t2719 - _t2634*_t2733 - _t2635*_t779 - _t2639*_t2726 - _t2639*_t2731 - _t2640*_t2703 - _t2640*_t2704 - _t2640*_t2746 - _t2644*_t299 - _t2645*_t2752 - _t2645*_t2754 - _t2648*_t2750 + _t2713*_t463 + _t2716*_t486 + _t2717*_t463 + _t2728*_t2799 - _t2736*_t2809 - _t2737*_t463 - _t2744*_t2809 - _t2748*_t2813 - _t2749*_t2814 + _t2753*_t2815 + _t2778*_t491 - _t2790*_t455 + 0.6e1*_t2791 + _t2795*_t455 + _t2796*_t455 + _t2798*_t776 + _t2799*_t308 + _t2800*_t780 - _t2804*_t308 + _t2805*_t455 - _t2806*_t802 - _t2808*_t463 - _t2810*_t795 + _t2820 + _t462 + (0.1e1 / 0.2e1)*_t494 - 0.1e1 / 0.2e1*_t497 - _t499 + _t794*((0.10e2 / 0.3e1)*_t117*_t83 - 0.2e1*_t285))) + _t1171 + _t2821;
  const double d4F_dna_dnb2_dta = _t1*(_t1077*_t930 + _t1078*_t2849 + _t1079*_t2849 + _t1087*_t1260 + (0.250e3 / 0.243e3)*_t1087*_t1265 + _t1088*_t1267 + _t1091*_t2822 + _t1093*_t2212 + _t1095*_t1267 + _t1174*_t1263 + _t1174*_t1268 + _t1178*_t2439 + _t1182*_t2221 + _t1182*_t2834 + _t1184*_t2439 + _t1188*_t2848 + _t1219*_t1256 + _t1219*_t346 + _t1252*_t2649 + _t1254*_t2651 + _t1254*_t2656 + _t1255*_t724 + _t1255*_t766 + _t1255*_t770 + _t1255*_t849 + _t1258*_t419 + _t1262*_t2439 + _t1266*_t2128 + _t1266*_t2135 + _t1266*_t2188 + _t1266*_t2206 + _t1267*_t2516 + _t1269*_t452 + _t1282*_t225 + _t1282*_t433 + _t1388*_t2831 + _t1388*_t2842 + _t1388*_t2847 + _t1482*_t2665 + _t1482*_t2677 + _t1482*_t2772 + _t1556*_t345 + _t156*_t2823 + _t159*_t2832 + _t161*_t2832 + _t164*_t2117 + _t164*_t2836 + _t164*_t2844 + _t164*_t2845 + _t164*_t2846 + _t198*_t2841 + _t199*_t2826 + _t2097*_t2828 + _t2099*_t422 + _t2122*_t554 + _t2123*_t422 + _t2125*_t2828 + _t2134*_t554 + _t2190*_t2674 + _t2211*_t2674 + _t2220*_t422 + _t228*_t2826 + _t2521*_t2830 + _t2521*_t2840 + _t2536*_t2833 + _t2550*_t2833 + _t2657*_t270 + _t2657*_t295 + _t2661*_t2663 + _t2661*_t2687 + _t2662*_t2663 + _t2662*_t2687 + _t2668*_t2837 + _t2668*_t2838 + _t2676*_t825 + _t2678*_t269 + _t2678*_t850 + _t2679*_t2843 + _t2683*_t825 + _t2685*_t825 + _t2689*_t483 + _t2690*_t483 + _t2691*_t483 + _t2769*_t470 + _t2824*_t471 + _t2825*_t471 + _t2827*_t392 + _t2835*_t392 + _t2841*_t767 + _t2850*_t552 + _t2851*_t422 + _t428*_t816 + _t428*_t822 + _t428*_t932 + _t452*_t846 + _t452*_t848 + _t483*_t761 + _t483*_t765 + _t52*(_t1103 + _t1105*_t869 + _t1117*_t2861 + _t1117*_t2863 - _t1119*_t2725 - 0.1e1 / 0.2e1*_t1122 - _t1123*_t2870 - _t1123*_t2871 + _t1125*_t2165 + _t1130*_t2710 - _t1130*_t2739 + _t1174*_t2852 + _t1174*_t2855 - _t1194*_t1258 + _t1196*_t868 + _t1201*_t1258 + _t1202*_t1272 + _t1202*_t1273 + _t1202*_t2864 - _t1204*_t2721 + _t1204*_t2759 + _t1208*_t470 - _t1209*_t2244 - _t1209*_t2875 - _t1211*_t138*_t470 - _t1214*_t2875 - _t1217*_t2754 - _t1258*_t2636 + _t1258*_t435 - _t1258*_t442 + _t1258*_t446 - _t1258*_t448 - _t1270*_t2755 - _t1271*_t470 + _t1274*_t2566 + _t1276*_t2877 + _t1278*_t2877 + _t1291*_t2699 + _t1291*_t2860 + _t1471*_t2711 - _t1471*_t2738 - _t1471*_t2817 - _t1471*_t2866 + _t1479*_t1934 - _t156*_t2853 + _t156*_t2854 + _t156*_t2857 - _t156*_t2858 + _t156*_t2859 + _t156*_t2862 + _t156*_t2867 + _t156*_t2868 + _t156*_t2869 - _t156*_t2874 - _t156*_t2878 - _t156*_t2879 - _t156*_t2881 - _t163*_t2832 - _t2035*_t2892 - _t2036*_t2893*_t470 + _t2159*_t436 + _t2179*_t449 - _t2247*_t470*_t49 - _t2248*_t470 - _t2251*_t470 - _t2253*_t2882 + _t2301*_t449 + 0.6e1*_t2555 + _t2566*_t947 + _t2567*_t776 - _t2576*_t2872 - _t2580*_t2880 - _t2703*_t2730 - _t2704*_t2730 + _t2705*_t779 + _t2720*_t779 - _t2721*_t802 - _t2725*_t308 - _t2727*_t479 - _t2727*_t498 + _t2732*_t876 - _t2734*_t2735 - _t2737*_t481 - _t2747*_t2887 + _t2759*_t802 + _t2759*_t873 + _t2761*_t867 + _t2766 - _t2790*_t470 + _t2795*_t470 + _t2796*_t470 + _t2805*_t470 + _t2832*_t491 + _t2856*_t436 - _t2865*_t772 - _t2876*_t449 - _t2883*_t302 - _t2884*_t2885 + _t2884*_t942 - _t2889*_t449 - _t2891*_t449 - _t2892*_t2894 + _t356*_t439 + (0.1e1 / 0.2e1)*_t444 - _t451 + _t478 + _t480)) + _t1284 + _t2768;
  const double d4F_dna_dnb2_dtb = _t1*(_t1090*_t1265*_t455 + _t1145*_t2122 + _t1145*_t2134 + _t1146*_t2849 + _t1147*_t930 + _t1148*_t2849 + _t1153*_t2822 + _t1154*_t2212 + _t1172*_t1285 + _t1221*_t1263 + _t1221*_t1268 + _t1222*_t822 + _t1222*_t932 + _t1223*_t1267 + _t1224*_t2665 + _t1224*_t2677 + _t1225*_t2439 + _t1229*_t2221 + _t1229*_t2834 + _t1230*_t1267 + _t1231*_t2439 + _t1232*_t2848 + _t1250*_t1256 + _t1250*_t346 + _t1252*_t2770 + _t1254*_t2773 + _t1257*_t455 + _t1261*_t455 + _t1267*_t2609 + _t1269*_t465 + _t1285*_t724 + _t1285*_t766 + _t1285*_t770 + _t1285*_t849 + _t1286*_t419 + _t1287*_t2439 + _t1289*_t2128 + _t1289*_t2135 + _t1289*_t2188 + _t1289*_t2206 + _t1297*_t225 + _t1297*_t433 + _t1410*_t2831 + _t1410*_t2842 + _t1410*_t2847 + _t1583*_t345 + _t159*_t2900 + _t161*_t2900 + _t166*_t2823 + _t167*_t2117 + _t167*_t2836 + _t167*_t2844 + _t167*_t2845 + _t167*_t2846 + _t198*_t2902 + _t199*_t2897 + _t2097*_t2896 + _t2099*_t456 + _t2123*_t456 + _t2125*_t2896 + _t2190*_t2782 + _t2211*_t2782 + _t2220*_t456 + _t228*_t2897 + _t2536*_t2899 + _t2550*_t2899 + _t2617*_t2830 + _t2617*_t2840 + _t2663*_t2776 + _t2663*_t2779 + _t2687*_t2776 + _t2687*_t2779 + _t2689*_t500 + _t269*_t2785 + _t2690*_t500 + _t2691*_t500 + _t270*_t2775 + _t2775*_t295 + _t2776*_t820 + _t2780*_t2837 + _t2780*_t2838 + _t2784*_t825 + _t2785*_t850 + _t2786*_t2843 + _t2787*_t825 + _t2788*_t825 + _t2824*_t457 + _t2825*_t457 + _t2850*_t559 + _t2851*_t456 + _t2895*_t994 + _t2898*_t392 + _t2901*_t392 + _t2902*_t767 + _t465*_t846 + _t465*_t848 + _t500*_t761 + _t500*_t765 + _t52*(_t1100*_t455 - _t1119*_t2806 + _t1136*_t1411 - _t1137*_t455 + _t1158*_t2159 + _t1158*_t2856 - 0.1e1 / 0.2e1*_t1160 - _t1161*_t2870 - _t1161*_t2871 + _t1197*_t2792 - _t1201*_t1294 - _t1204*_t2804 + _t1221*_t2852 + _t1221*_t2855 - _t1235*_t1270 - _t1235*_t41 + _t1236*_t1934 + _t1237*_t2139 - _t1237*_t2756 + _t1239*_t868 + _t1240*_t2710 - _t1240*_t2739 + _t1241*_t1272 + _t1241*_t1273 + _t1241*_t2864 + _t1242*_t2861 + _t1242*_t2863 - _t1244*_t2239 - _t1245*_t2244 - _t1246*_t2737 - _t1246*_t2808 - _t1274*_t2640 + _t1276*_t2915 + _t1278*_t2915 + _t1286*_t435 + _t1286*_t446 + _t1291*_t2904 + _t1292*_t455 + _t1293*_t455 + _t1294*_t442 + _t1294*_t448 + _t1296*_t2711 - _t1296*_t2738 - _t1296*_t2817 - _t1296*_t2866 - _t163*_t2900 - _t166*_t2853 + _t166*_t2854 + _t166*_t2857 - _t166*_t2858 + _t166*_t2859 + _t166*_t2862 + _t166*_t2867 + _t166*_t2868 + _t166*_t2869 - _t166*_t2874 - _t166*_t2878 - _t166*_t2879 - _t166*_t2881 - _t174*_t2903 + _t1899*_t2917 - _t2035*_t2920 + _t2164*_t2802 - _t2165*_t2634 + _t2179*_t463 + _t2243*_t2910 - _t2247*_t2914 + _t2253*_t2908 + _t2301*_t463 - _t2634*_t2916 - _t2637*_t2880 - _t2639*_t2872 - _t2640*_t947 + _t2703*_t2797 + _t2704*_t2797 - _t2754*_t2814 + _t2792*_t803 + _t2794*_t479 + _t2798*_t772 + _t2803*_t779 - _t2804*_t802 - _t2806*_t308 - _t2807*_t779 - _t2811*_t779 - _t2813*_t2887 - _t2816*_t873 + _t2820 - _t2876*_t463 - _t2885*_t2919 - _t2889*_t463 - _t2891*_t463 - _t2894*_t2920 + _t2900*_t491 - _t2905 - _t2906 + _t2907*_t795 + _t2909*_t794 + _t2911*_t302 + _t2912*_t302 + _t2913 + _t2918*_t800 + _t2919*_t942 + _t455*_t945 - 0.1e1 / 0.2e1*_t462 - _t464 - _t494 + _t497)) + _t1299 + _t2821;
  const double d4F_dnb3_dta = _t1*(_t1078*_t2948 + _t1079*_t2948 + _t1178*_t1267 + _t1178*_t2944 + _t1184*_t1267 + _t1184*_t2944 + _t1252*_t2923 + _t1262*_t2507 + _t1265*_t2513*_t470 + _t1282*_t2223 + _t1282*_t931 + _t156*_t2936 + _t159*_t2933 + _t161*_t2933 + _t1618*_t901 + _t164*_t2204 + _t164*_t2205 + _t164*_t2207 + _t164*_t2947 + _t1744*_t2210 + _t1744*_t2292 + _t2190*_t2942 + _t2211*_t2942 + _t2212*_t2929 + _t2221*_t2943 + _t2222*_t483 + _t2278*_t422 + _t2293*_t422 + _t2514*_t2935 + _t2521*_t2934 + _t2521*_t2941 + _t2663*_t2937 + _t2668*_t2945 + _t2676*_t926 + _t2676*_t927 + _t2683*_t926 + _t2683*_t927 + _t2685*_t926 + _t2685*_t927 + _t2687*_t2937 + _t269*_t2946 + _t270*_t2928 + _t2827*_t2938 + _t2834*_t2943 + _t2835*_t2938 + _t2925*_t470 + _t2927*_t930 + _t2928*_t295 + _t2930*_t483 + _t2932*_t470 + _t2937*_t820 + _t2939*_t471 + _t2940*_t822 + _t2940*_t932 + _t2946*_t850 + _t483*_t929 + _t52*(0.3e1*_t103*_t127*_t134*_t19*_t44*_t49*_t99 + 0.3e1*_t103*_t127*_t136*_t19*_t43*_t44*_t99 + 0.3e1*_t103*_t127*_t137*_t19*_t245*_t43*_t44*_t49 + (0.3e1 / 0.2e1)*_t103*_t127*_t19*_t245*_t311*_t43*_t44*_t49 + 0.3e1*_t103*_t134*_t136*_t18*_t19*_t44*_t99 + 0.6e1*_t103*_t134*_t137*_t18*_t19*_t245*_t44*_t49 + 0.6e1*_t103*_t136*_t137*_t18*_t19*_t245*_t43*_t44 + (0.9e1 / 0.2e1)*_t103*_t137*_t18*_t19*_t311*_t43*_t44*_t49*_t691 + 0.3e1*_t103*_t18*_t19*_t245*_t354*_t43*_t44*_t49 + (0.3e1 / 0.2e1)*_t103*_t18*_t19*_t348*_t44*_t49*_t99 + 0.3e1*_t103*_t18*_t19*_t43*_t44*_t99 + (0.3e1 / 0.2e1)*_t103*_t19*_t335*_t43*_t44*_t49*_t99 - _t1123*_t2971 - _t1204*_t2574 - _t1215*_t2255*_t470 - _t1258*_t1281 - _t1258*_t2233 - _t1258*_t2631 - _t1258*_t2864 - _t1258*_t2949 + 0.6e1*_t127*_t136*_t137*_t19*_t40*_t99 + 0.3e1*_t127*_t137*_t19*_t245*_t311*_t40*_t49 + 0.18e2*_t127*_t19*_t252*_t45*_t49 + 0.3e1*_t127*_t19*_t354*_t40*_t49*_t99 + 0.6e1*_t127*_t19*_t40*_t45 - _t1276*_t2954 - _t1278*_t2954 + 0.3e1*_t136*_t137*_t18*_t19*_t245*_t311*_t40 + 0.18e2*_t136*_t18*_t19*_t252*_t45 + 0.3e1*_t136*_t18*_t19*_t354*_t40*_t99 + 0.3e1*_t136*_t19*_t335*_t40*_t45 + _t137*_t18*_t19*_t245*_t40*_t49*_t876 + 0.18e2*_t137*_t18*_t19*_t252*_t49*_t99 + _t137*_t18*_t19*_t311*_t40*_t49*_t691*_t798 + 0.6e1*_t137*_t18*_t19*_t40*_t99 + 0.3e1*_t137*_t19*_t335*_t40*_t49*_t99 - _t1471*_t2579 - _t156*_t2061 - _t156*_t2950 - _t156*_t2953 - _t156*_t2955 - _t156*_t2956 - _t156*_t2970 - _t156*_t2972 - _t163*_t2933 + 0.2e1*_t18*_t19*_t245*_t311*_t354*_t40*_t49 + _t18*_t19*_t40*_t49*_t935*_t99 + 0.6e1*_t18*_t19*_t43*_t44*_t49*_t695*_t99 + _t19*_t40*_t45*_t49*_t914 - _t2054*_t470 - _t2254*_t2964 - _t2294*_t2755 - _t2296*_t2957 - _t2305*_t2967 - _t2551 - _t2576*_t2958 - _t2602 - _t2730*_t940 - _t2730*_t947 - _t2754*_t2960 - _t2763*_t869 - _t2865*_t665 - _t2882*_t2916 - _t2883*_t934 - _t2951*_t445*_t470 - _t2952*_t470 - _t2959*_t470 - _t2960*_t2961 - _t2962*_t2963 - _t2962*_t2966 - _t2962*_t2968 - _t2965*_t481 - 0.3e1 / 0.2e1*_t480) + _t552*_t928) + _t1078*_t2507 + _t1079*_t2507 + _t1143*_t2923 + _t1178*_t2926 + _t1184*_t2926 + _t1252*_t2921 + _t1262*_t2926 + 0.3e1*_t1264 + _t1265*_t2514 + 0.3e1*_t1283 + _t156*_t2925 + _t1618*_t883 + _t164*_t2222 + _t164*_t2930 + _t1744*_t822 + _t1744*_t932 + _t269*_t2929 + _t270*_t2927 + _t2922*_t553 + _t2927*_t295 + _t2928*_t90 + _t2929*_t850 + _t2931*_t553 + _t483*_t885 + _t552*_t901;
  const double d4F_dnb3_dtb = _t1*(_t1146*_t2948 + _t1148*_t2948 + (0.250e3 / 0.81e2)*_t1224*_t1265 + _t1224*_t2924 + _t1225*_t1267 + _t1225*_t2944 + _t1231*_t1267 + _t1231*_t2944 + _t1252*_t2974 + _t1287*_t2507 + _t1297*_t2223 + _t1297*_t931 + _t159*_t2980 + _t161*_t2980 + _t1638*_t901 + _t166*_t2936 + _t167*_t2204 + _t167*_t2205 + _t167*_t2207 + _t167*_t2947 + _t1772*_t2210 + _t1772*_t2292 + _t2190*_t2979 + _t2211*_t2979 + _t2212*_t2976 + _t2221*_t2981 + _t2222*_t500 + _t2278*_t456 + _t2293*_t456 + _t2612*_t2935 + _t2617*_t2934 + _t2617*_t2941 + _t2663*_t2982 + _t2687*_t2982 + _t269*_t2983 + _t270*_t2975 + _t2780*_t2945 + _t2784*_t926 + _t2784*_t927 + _t2787*_t926 + _t2787*_t927 + _t2788*_t926 + _t2788*_t927 + _t2834*_t2981 + _t2895*_t2926 + _t2898*_t2938 + _t2901*_t2938 + _t2922*_t487 + _t2930*_t500 + _t2939*_t457 + _t295*_t2975 + _t2973*_t930 + _t2978*_t822 + _t2978*_t932 + _t2983*_t850 + _t500*_t929 + _t52*(_t1158*_t2299 - _t1161*_t2971 + 0.3e1*_t1197*_t166*_t869 - _t1204*_t2630 - _t1235*_t2294 - _t1237*_t2951 + _t1239*_t935 + _t1242*_t2227*_t350 + _t1242*_t2230 + _t1244*_t1280 + _t1246*_t2179 - _t1246*_t2965 + (0.3e1 / 0.4e1)*_t1276*_t2910 + _t1276*_t2986 + _t1278*_t2986 + 0.3e1*_t1286*_t490 + 0.3e1*_t1286*_t496 + _t1294*_t2233 + _t1294*_t2864 + _t1294*_t2949 - _t1294*_t670 + _t1295*_t2909 + _t1296*_t2564 - _t1296*_t2579 + _t136*_t2984*_t486 + _t1585*_t354*_t803 - _t163*_t2980 + 0.3e1*_t1639*_t354 - _t166*_t2061 + _t166*_t2227*_t356 - _t166*_t2950 - _t166*_t2953 - _t166*_t2955 - _t166*_t2956 - _t166*_t2970 - _t166*_t2972 + _t166*_t2984 + _t166*_t681*_t943 - _t2296*_t2638 - _t2305*_t2988 + _t2307*_t2917 - _t2627 - _t2639*_t2958 - _t2754*_t2989 + 0.18e2*_t2791 + _t2797*_t940 + _t2797*_t947 + _t2798*_t665 - 0.3e1 / 0.2e1*_t2816*_t941 + _t2819 - _t2903*_t591 - 0.3e1*_t2905 - 0.3e1*_t2906 + _t2908*_t2916 + _t2910*_t687*_t799 + _t2911*_t934 + _t2912*_t934 + 0.3e1*_t2913 + (0.9e1 / 0.2e1)*_t2919*_t304 + _t2952*_t493 + _t2959*_t493 - _t2961*_t2989 - _t2963*_t2987 - _t2966*_t2987 - _t2968*_t2987 + _t2980*_t491 - _t2985*_t313*_t942 + 0.6e1*_t434*_t486 + 0.3e1*_t486*_t945 + 0.3e1*_t492 + (0.3e1 / 0.2e1)*_t494 - 0.3e1 / 0.2e1*_t497) + _t559*_t928) + _t1143*_t2974 + _t1146*_t2507 + _t1148*_t2507 + _t1225*_t2926 + _t1231*_t2926 + _t1265*_t2612 + _t1287*_t2926 + 0.3e1*_t1288 + 0.3e1*_t1298 + _t1638*_t883 + _t166*_t2925 + _t166*_t2932 + _t167*_t2222 + _t167*_t2930 + _t1772*_t822 + _t1772*_t932 + _t267*_t2973 + _t269*_t2976 + _t270*_t2973 + _t2931*_t2977 + _t295*_t2973 + _t2975*_t90 + _t2976*_t850 + _t500*_t885 + _t559*_t901;
  const double d4F_dna2_dgaa2 = _t3022;
  const double d4F_dna2_dgaa_dgab = _t3037;
  const double d4F_dna2_dgaa_dgbb = _t3022;
  const double d4F_dna2_dgab2 = _t1*(_t1086*_t1313 + _t1094*_t3045 + _t1310*_t2452 - _t1335*_t991 + _t1336*_t259 + _t1368*_t2094 + _t1440*_t2993 - _t1928*_t2*_t3043 + _t1956*_t3040 + _t2097*_t3042 + _t2125*_t3042 + (0.125e3 / 0.486e3)*_t2991 - 0.200e3 / 0.243e3*_t3012 - 0.200e3 / 0.243e3*_t3015 - 0.40e2 / 0.27e2*_t3019 + (0.25e2 / 0.324e3)*_t3023 + _t3026*_t3041 + (0.625e3 / 0.2187e4)*_t3028 + (0.625e3 / 0.2187e4)*_t3029 + (0.5e1 / 0.18e2)*_t3030 + (0.250e3 / 0.243e3)*_t3031 - 0.2000e4 / 0.729e3*_t3033 - 0.200e3 / 0.243e3*_t3035 - 0.2000e4 / 0.729e3*_t3038 - _t3039*_t384*_t653 - 0.400e3 / 0.243e3*_t3044 + _t3046) + _t109*_t3047 + (0.125e3 / 0.243e3)*_t1307 + (0.125e3 / 0.243e3)*_t1311 + (0.25e2 / 0.162e3)*_t1318 + (0.25e2 / 0.162e3)*_t1324 + (0.5e1 / 0.9e1)*_t1327 - _t3026*_t3039 + _t3045*_t994 + _t3048;
  const double d4F_dna2_dgab_dgbb = _t3037;
  const double d4F_dna2_dgbb2 = _t3022;
  const double d4F_dna_dnb_dgaa2 = _t3071;
  const double d4F_dna_dnb_dgaa_dgab = _t3085;
  const double d4F_dna_dnb_dgaa_dgbb = _t3071;
  const double d4F_dna_dnb_dgab2 = _t1*(-_t1028*_t1335 - _t1073*_t3043 + _t1175*_t1313 + _t1176*_t1313 + _t1185*_t3045 + _t1336*_t316 + _t1345*_t3024 + _t1368*_t2128 + _t1368*_t2188 + _t1368*_t2206 + _t1440*_t3056 + _t2097*_t3087 + _t2125*_t3087 + _t2190*_t3027 + _t2211*_t3027 - _t3004*_t408 + _t3006*_t3026 + _t3006*_t3074 - _t3008*_t408 + _t3036 + _t3046 + (0.125e3 / 0.486e3)*_t3051 + (0.125e3 / 0.486e3)*_t3053 + (0.25e2 / 0.324e3)*_t3072 + (0.625e3 / 0.2187e4)*_t3076 + (0.5e1 / 0.18e2)*_t3077 + (0.625e3 / 0.2187e4)*_t3081 + (0.250e3 / 0.243e3)*_t3082 - _t3086*_t384 + _t3089) + _t1342 + _t1364 + _t1365 + _t1366 + _t1367 + _t1369 + _t1370 + _t1371 + _t1372 + _t3048;
  const double d4F_dna_dnb_dgab_dgbb = _t3085;
  const double d4F_dna_dnb_dgbb2 = _t3071;
  const double d4F_dnb2_dgaa2 = _t3101;
  const double d4F_dnb2_dgaa_dgab = _t3109;
  const double d4F_dnb2_dgaa_dgbb = _t3101;
  const double d4F_dnb2_dgab2 = _t1*(-_t1071*_t1335 + _t1254*_t3106 + _t1267*_t3045 + _t1336*_t358 + _t1368*_t2834 + _t1440*_t3092 - _t196*_t3061*_t3112 + _t2190*_t3111 + _t2211*_t3111 + _t2212*_t3040 - _t269*_t3110 - _t3039*_t408*_t764 + _t3041*_t3074 + _t3046 - 0.2000e4 / 0.729e3*_t3049 - 0.200e3 / 0.243e3*_t3050 - 0.2000e4 / 0.729e3*_t3054 - 0.400e3 / 0.243e3*_t3062 - 0.40e2 / 0.27e2*_t3063 + (0.125e3 / 0.243e3)*_t3090 + (0.125e3 / 0.486e3)*_t3091 + (0.25e2 / 0.324e3)*_t3102 + (0.625e3 / 0.2187e4)*_t3103 + (0.625e3 / 0.2187e4)*_t3104 + (0.5e1 / 0.18e2)*_t3105 + (0.250e3 / 0.243e3)*_t3108 - _t3110*_t850) + _t1254*_t3045 + (0.125e3 / 0.243e3)*_t1343 + (0.125e3 / 0.243e3)*_t1346 + (0.25e2 / 0.162e3)*_t1350 + (0.5e1 / 0.9e1)*_t1357 + _t140*_t3047 + _t269*_t3040 - _t3039*_t3074 + _t3048;
  const double d4F_dnb2_dgab_dgbb = _t3109;
  const double d4F_dnb2_dgbb2 = _t3101;
  const double d4F_dna2_dgaa_dta = _t3160;
  const double d4F_dna2_dgaa_dtb = _t3185;
  const double d4F_dna2_dgab_dta = 0.2e1*_hc1[0]*_hc2[0]*_t1420 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t87*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t384 + _hc2[0]*_t145*_t18*_t19*_t44*_t49*_t60*_t99 + _t1*((0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t420*_t5*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_t18*_t187*_t19*_t423*_t60*_t65 + (0.1000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t18*_t19*_t5*_t583*_t65*_t87 + _hc1[0]*_hc2[0]*(-_t107*_t3115 + _t145*_t18*_t19*_t243*_t245*_t44*_t49 + 0.2e1*_t145*_t18*_t19*_t245*_t44*_t95*_t97 + (0.3e1 / 0.2e1)*_t145*_t18*_t19*_t247*_t44*_t49*_t691*_t97 + _t1469 - _t2312*_t443 - _t2364*_t3117 - _t2967*_t3188 - _t3113 - _t3186 - 0.14e2 / 0.3e1*_t3187 + (0.14e2 / 0.3e1)*_t362*_t44*_t443*_t49*_t99) + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1420*_t32*_t33*_t87 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t223*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t991 + (0.40e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t452*_t65 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t33*_t37*_t384*_t420 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t109*_t18*_t187*_t19*_t423*_t65 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t18*_t184*_t187*_t19*_t49*_t540*_t99 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t164*_t186*_t187*_t65*_t87 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t384*_t423*_t87 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t420*_t5*_t51*_t65 + (0.1000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t18*_t19*_t5*_t51*_t583*_t65*_t87 + 0.2e1*_hc2[0]*_t1420*_t60 + (0.1e1 / 0.2e1)*_hc2[0]*_t145*_t18*_t182*_t19*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t60*_t87*_t99 + (0.40e2 / 0.27e2)*_hc2[1]*_t164*_t32*_t33*_t60*_t65 + (0.5e1 / 0.9e1)*_hc2[1]*_t18*_t19*_t33*_t37*_t384*_t60 + (0.100e3 / 0.243e3)*_hc2[2]*_t18*_t187*_t19*_t423*_t51*_t60*_t65 - _t1015*_t3133 - _t1086*_t3155 - _t1087*_t2331 - _t1087*_t2343 - _t1087*_t2463 - _t1140*_t534 - _t1188*_t3191 - _t1386*_t3195 - _t1386*_t3196 - _t1388*_t3197 - _t156*_t3199 - _t164*_t3189 - _t164*_t3190 - _t164*_t3193 - _t1956*_t3194 - _t2097*_t3203 - _t2125*_t3203 - _t2424*_t3145 - _t3004*_t452 - _t3008*_t452 - 0.25e2 / 0.162e3*_t3127 - 0.25e2 / 0.324e3*_t3128 - _t3131*_t981 - 0.5e1 / 0.18e2*_t3132 - 0.25e2 / 0.324e3*_t3136 - _t3140*_t3150 - _t3148*_t3205 - _t3152*_t3204 - _t3155*_t3209 - _t3192*_t518 - _t3200*_t3201 - _t3206*_t3208 - _t3211) - _t1015*_t1386 - _t1087*_t401 - _t1188*_t996 - _t1335*_t452 - 0.5e1 / 0.9e1*_t1384 - 0.25e2 / 0.162e3*_t1385 - _t1388*_t2331 - _t1388*_t2343 - _t164*_t3004 - _t198*_t3194 - _t3079*_t518 - _t3145*_t981 - _t3155*_t3201 - _t3212;
  const double d4F_dna2_dgab_dtb = 0.2e1*_hc1[0]*_hc2[0]*_t1451 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t87*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t384 + _hc2[0]*_t145*_t27*_t28*_t44*_t49*_t60*_t99 + _t1*((0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t28*_t5*_t65*_t83 + (0.100e3 / 0.243e3)*_hc0[2]*_t187*_t27*_t28*_t423*_t60*_t65 + (0.1000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t27*_t28*_t5*_t583*_t65*_t87 + _hc1[0]*_hc2[0]*(_t1149*_t1524 + _t1402 + _t1403*_t95 + _t1450*_t2633 + _t166*_t3213 + _t1885*_t3215 + _t2312*_t455 - _t2988*_t3188 - 0.14e2 / 0.3e1*_t3163 + 0.2e1*_t3166 + (0.3e1 / 0.2e1)*_t3168 - _t3214*_t455) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t223*_t27*_t28*_t32*_t33*_t44*_t49*_t99 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1451*_t32*_t33*_t87 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t991 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t28*_t33*_t37*_t384*_t83 + (0.40e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t465*_t65 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t109*_t187*_t27*_t28*_t423*_t65 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t184*_t187*_t27*_t28*_t49*_t540*_t99 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t167*_t186*_t187*_t65*_t87 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t28*_t5*_t51*_t65*_t83 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t384*_t423*_t87 + (0.1000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t27*_t28*_t5*_t51*_t583*_t65*_t87 + (0.1e1 / 0.2e1)*_hc2[0]*_t145*_t182*_t27*_t28*_t44*_t49*_t99 + 0.2e1*_hc2[0]*_t1451*_t60 + (0.10e2 / 0.9e1)*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t60*_t87*_t99 + (0.40e2 / 0.27e2)*_hc2[1]*_t167*_t32*_t33*_t60*_t65 + (0.5e1 / 0.9e1)*_hc2[1]*_t27*_t28*_t33*_t37*_t384*_t60 + (0.100e3 / 0.243e3)*_hc2[2]*_t187*_t27*_t28*_t423*_t51*_t60*_t65 - _t1015*_t3175 - _t1086*_t3182 - _t1149*_t1457 - _t1149*_t3217 - _t1149*_t3218 - _t1169*_t534 - _t1232*_t3191 - _t1409*_t3195 - _t1409*_t3196 - _t1410*_t3197 - _t1411*_t520*_t981 - _t1412*_t2331 - _t1412*_t2343 - _t1412*_t2463 - _t145*_t3201*_t3222 - _t166*_t3199 - _t167*_t3189 - _t167*_t3190 - _t167*_t3193 - _t1956*_t3216 - _t2097*_t3220 - _t2125*_t3220 - _t2424*_t3174 - _t3004*_t465 - _t3008*_t465 - 0.25e2 / 0.162e3*_t3169 - 0.125e3 / 0.486e3*_t3170 - 0.250e3 / 0.243e3*_t3177 - _t3181*_t3204 - _t3182*_t3209 - _t3192*_t528 - _t3208*_t3221 - _t3223) - _t1015*_t1409 - _t1232*_t996 - _t1335*_t465 - _t1410*_t2331 - _t1410*_t2343 - _t1411*_t3224 - _t1412*_t401 - 0.25e2 / 0.162e3*_t1413 - _t167*_t3004 - _t198*_t3216 - _t3079*_t528 - _t3174*_t981 - _t3182*_t3201 - _t3225;
  const double d4F_dna2_dgbb_dta = _t3160;
  const double d4F_dna2_dgbb_dtb = _t3185;
  const double d4F_dna_dnb_dgaa_dta = _t3260;
  const double d4F_dna_dnb_dgaa_dtb = _t3282;
  const double d4F_dna_dnb_dgab_dta = _t1*(_hc1[0]*_hc2[0]*(-_t1202*_t1524 + _t127*_t145*_t19*_t245*_t44*_t49*_t97 + (0.1e1 / 0.2e1)*_t127*_t145*_t19*_t44*_t95*_t99 + _t136*_t145*_t18*_t19*_t245*_t44*_t97 + _t137*_t145*_t18*_t19*_t245*_t44*_t95 - _t1378*_t779 + _t145*_t18*_t19*_t245*_t306*_t44*_t49 + (0.3e1 / 0.2e1)*_t145*_t18*_t19*_t311*_t44*_t49*_t691*_t97 - _t1469 - _t2449*_t443 - _t3122 - _t3186 - _t3283 - _t3284 - _t3286) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1028*_t18*_t19*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t127*_t19*_t33*_t37*_t384 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1420*_t32*_t33 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t289*_t32*_t33*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1526*_t32*_t33*_t87 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t33*_t37*_t408*_t420 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t18*_t187*_t19*_t49*_t540*_t87*_t99 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t18*_t187*_t19*_t384*_t423 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t408*_t423*_t87 + _hc2[0]*_t114*_t1420 + (0.1e1 / 0.2e1)*_hc2[0]*_t145*_t18*_t19*_t265*_t44*_t49*_t99 + _hc2[0]*_t1526*_t60 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t87*_t99 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t18*_t19*_t33*_t37*_t384 + (0.5e1 / 0.9e1)*_hc2[1]*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t60*_t99 + (0.5e1 / 0.18e2)*_hc2[1]*_t18*_t19*_t33*_t37*_t408*_t60 - _t1087*_t3292 - _t1087*_t3294 - _t1174*_t1457 - _t1174*_t3217 - _t1174*_t3218 - _t1175*_t3155 - _t1176*_t3155 - _t1188*_t3288 - _t1219*_t534 - _t1386*_t3293 - _t1386*_t3295 - _t1386*_t3296 - _t1386*_t3297 - _t1388*_t3299 - _t1388*_t3301 - _t1388*_t3303 - _t1422*_t483 - _t1424*_t483 - _t1432*_t3248 - _t1434*_t3248 - _t1436*_t1482 - _t1438*_t1479 - _t1441*_t1482 - _t1444*_t1479 - _t1477*_t3130 - _t1484*_t3139 - _t1499*_t452 - _t1501*_t452 - _t1519*_t3147 - _t164*_t3289 - _t164*_t3290 - _t2190*_t3151 - _t2211*_t3151 - _t2414*_t3237 - _t2668*_t3287 - _t3145*_t3302 - _t3150*_t3243 - _t3150*_t3277 - _t3150*_t3279 - _t3155*_t3306 - _t3159 - _t3205*_t3280 - _t3206*_t3305 - _t3206*_t3307 - _t3211 - 0.25e2 / 0.324e3*_t3235 - 0.5e1 / 0.18e2*_t3239 - 0.25e2 / 0.324e3*_t3240 - _t3291*_t518 - _t3308) - _t1447 - _t1498 - _t1500 - _t1502 - _t1504 - _t1505 - _t1506 - _t1508 - _t1510 - _t1512 - _t1513 - _t1515 - _t1516 - _t1518 - _t1521 - _t1522 - _t1527 - _t3212;
  const double d4F_dna_dnb_dgab_dtb = _t1*(_hc1[0]*_hc2[0]*(-_t1241*_t1524 + _t136*_t145*_t245*_t27*_t28*_t44*_t97 + (0.1e1 / 0.2e1)*_t136*_t145*_t28*_t44*_t83*_t99 + _t137*_t145*_t245*_t27*_t28*_t44*_t95 - _t1402 + _t145*_t245*_t27*_t28*_t306*_t44*_t49 + (0.1e1 / 0.2e1)*_t145*_t245*_t28*_t311*_t44*_t49*_t83 + (0.3e1 / 0.2e1)*_t145*_t27*_t28*_t311*_t44*_t49*_t691*_t97 - _t1490*_t240 - _t2364*_t3263 - _t3164 - _t3165 - _t3167 - _t3309 - _t3310) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1028*_t27*_t28*_t33*_t37 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1451*_t32*_t33 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t289*_t32*_t33*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t1544*_t32*_t33*_t87 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t28*_t33*_t37*_t408*_t83 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t33*_t37*_t384*_t486 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t187*_t27*_t28*_t49*_t540*_t87*_t99 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t187*_t27*_t28*_t384*_t423 + (0.25e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t187*_t27*_t28*_t408*_t423*_t87 + _hc2[0]*_t114*_t1451 + (0.1e1 / 0.2e1)*_hc2[0]*_t145*_t265*_t27*_t28*_t44*_t49*_t99 + _hc2[0]*_t1544*_t60 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t87*_t99 + (0.5e1 / 0.18e2)*_hc2[1]*_t114*_t27*_t28*_t33*_t37*_t384 + (0.5e1 / 0.9e1)*_hc2[1]*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t60*_t99 + (0.5e1 / 0.18e2)*_hc2[1]*_t27*_t28*_t33*_t37*_t408*_t60 - _t1021*_t3268 - _t1175*_t3182 - _t1176*_t3182 - _t1221*_t1457 - _t1221*_t3217 - _t1221*_t3218 - _t1232*_t3288 - _t1250*_t534 - _t1409*_t3293 - _t1409*_t3295 - _t1409*_t3296 - _t1409*_t3297 - _t1410*_t3299 - _t1410*_t3301 - _t1410*_t3303 - _t1411*_t1514 - _t1411*_t1520 - _t1412*_t1511 - _t1412*_t1517 - _t1412*_t3292 - _t1412*_t3294 - _t1422*_t500 - _t1424*_t500 - _t1432*_t3270 - _t1434*_t3270 - _t1440*_t3272 - _t1443*_t3273 - _t1499*_t465 - _t1501*_t465 - _t167*_t3289 - _t167*_t3290 - _t2190*_t3180 - _t2211*_t3180 - _t2414*_t3266 - _t2780*_t3287 - _t3174*_t3302 - _t3179*_t3311 - _t3182*_t3306 - _t3184 - _t3221*_t3305 - _t3221*_t3307 - _t3223 - 0.25e2 / 0.324e3*_t3265 - 0.125e3 / 0.486e3*_t3267 - 0.25e2 / 0.324e3*_t3269 - 0.125e3 / 0.486e3*_t3271 - _t3279*_t3312 - 0.250e3 / 0.243e3*_t3281 - _t3291*_t528 - _t3313) - _t1468 - _t1528 - _t1529 - _t1530 - _t1531 - _t1532 - _t1533 - _t1534 - _t1535 - _t1536 - _t1537 - _t1538 - _t1539 - _t1540 - _t1541 - _t1542 - _t1545 - _t3225;
  const double d4F_dna_dnb_dgbb_dta = _t3260;
  const double d4F_dna_dnb_dgbb_dtb = _t3282;
  const double d4F_dnb2_dgaa_dta = _t3336;
  const double d4F_dnb2_dgaa_dtb = _t3347;
  const double d4F_dnb2_dgab_dta = 0.2e1*_hc1[0]*_hc2[0]*_t1526 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t18*_t19*_t33*_t37*_t408 + _hc2[0]*_t114*_t145*_t18*_t19*_t44*_t49*_t99 + _t1*((0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t127*_t186*_t187*_t19*_t5*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_t114*_t18*_t187*_t19*_t423*_t65 + (0.1000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t131*_t18*_t19*_t5*_t583*_t65 + _hc1[0]*_hc2[0]*(_t1258*_t1524 + _t136*_t3314 + _t1469 + (0.3e1 / 0.2e1)*_t1471*_t3319 + _t1525*_t470 + _t156*_t2506*_t681 + _t156*_t3213 - _t156*_t3348 + _t2449*_t470 - _t2967*_t3349 - _t3214*_t470 + 0.2e1*_t3316) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1071*_t18*_t19*_t33*_t37 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t127*_t19*_t33*_t37*_t408 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1526*_t32*_t33 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t344*_t44*_t49*_t99 + (0.40e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t483*_t65 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t127*_t186*_t187*_t19*_t5*_t51*_t65 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t164*_t186*_t187*_t65 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t18*_t187*_t19*_t408*_t423 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t140*_t18*_t187*_t19*_t423*_t65 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t18*_t187*_t19*_t322*_t49*_t540*_t99 + (0.1000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t131*_t18*_t19*_t5*_t51*_t583*_t65 + 0.2e1*_hc2[0]*_t114*_t1526 + (0.1e1 / 0.2e1)*_hc2[0]*_t145*_t18*_t19*_t320*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc2[1]*_t114*_t131*_t145*_t18*_t19*_t32*_t33*_t44*_t49*_t99 + (0.40e2 / 0.27e2)*_hc2[1]*_t114*_t164*_t32*_t33*_t65 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t18*_t19*_t33*_t37*_t408 + (0.100e3 / 0.243e3)*_hc2[2]*_t114*_t18*_t187*_t19*_t423*_t51*_t65 - _t1013*_t3362 - _t1188*_t3352 - _t1258*_t1457 - _t1258*_t3217 - _t1258*_t3218 - _t1282*_t534 - _t1386*_t3355 - _t1386*_t3356 - _t1388*_t3365 - _t145*_t3255*_t3368 - _t1479*_t3360 - _t1482*_t2412 - _t1482*_t3357 - _t1482*_t3364 - _t156*_t3359 - _t156*_t3366 - _t164*_t3351 - _t164*_t3354 - _t2190*_t3363 - _t2211*_t3363 - _t2212*_t3194 - _t2668*_t3350 - _t3086*_t483 - _t3098*_t483 - _t3145*_t3361 - _t3150*_t3328 - _t3155*_t3367 - _t3155*_t3369 - _t3202*_t3358 - _t3205*_t3344 - _t3211 - 0.25e2 / 0.162e3*_t3325 - _t3353*_t518) - _t1073*_t1188 - _t1335*_t483 - _t1386*_t3370 - _t1388*_t3357 - _t1388*_t3364 - _t1479*_t3224 - _t1482*_t401 - 0.25e2 / 0.162e3*_t1483 - _t164*_t3086 - _t269*_t3194 - _t3096*_t518 - _t3155*_t3368 - _t3212 - _t3360*_t437;
  const double d4F_dnb2_dgab_dtb = 0.2e1*_hc1[0]*_hc2[0]*_t1544 + (0.10e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t27*_t28*_t33*_t37*_t408 + _hc2[0]*_t114*_t145*_t27*_t28*_t44*_t49*_t99 + _t1*((0.100e3 / 0.243e3)*_hc0[2]*_hc1[0]*_t186*_t187*_t486*_t5*_t65 + (0.100e3 / 0.243e3)*_hc0[2]*_t114*_t187*_t27*_t28*_t423*_t65 + (0.1000e4 / 0.729e3)*_hc0[3]*_hc1[0]*_t131*_t27*_t28*_t5*_t583*_t65 + _hc1[0]*_hc2[0]*(-_t107*_t3338 - _t1294*_t1524 + 0.2e1*_t136*_t137*_t145*_t245*_t27*_t28*_t44 + (0.3e1 / 0.2e1)*_t137*_t145*_t27*_t28*_t311*_t44*_t49*_t691 + _t1402 + _t145*_t245*_t27*_t28*_t354*_t44*_t49 - _t166*_t3348 - _t2449*_t493 - _t2988*_t3349 - _t3309 - _t3337 + (0.14e2 / 0.3e1)*_t362*_t44*_t49*_t493*_t99) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1071*_t27*_t28*_t33*_t37 + (0.20e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t131*_t1544*_t32*_t33 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t344*_t44*_t49*_t99 + (0.40e2 / 0.27e2)*_hc1[0]*_hc2[1]*_t32*_t33*_t500*_t65 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t33*_t37*_t408*_t486 + (0.400e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t131*_t167*_t186*_t187*_t65 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t187*_t27*_t28*_t408*_t423 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t140*_t187*_t27*_t28*_t423*_t65 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t187*_t27*_t28*_t322*_t49*_t540*_t99 + (0.100e3 / 0.243e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t486*_t5*_t51*_t65 + (0.1000e4 / 0.729e3)*_hc1[0]*_hc2[3]*_t131*_t27*_t28*_t5*_t51*_t583*_t65 + 0.2e1*_hc2[0]*_t114*_t1544 + (0.1e1 / 0.2e1)*_hc2[0]*_t145*_t27*_t28*_t320*_t44*_t49*_t99 + (0.10e2 / 0.9e1)*_hc2[1]*_t114*_t131*_t145*_t27*_t28*_t32*_t33*_t44*_t49*_t99 + (0.40e2 / 0.27e2)*_hc2[1]*_t114*_t167*_t32*_t33*_t65 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t27*_t28*_t33*_t37*_t408 + (0.100e3 / 0.243e3)*_hc2[2]*_t114*_t187*_t27*_t28*_t423*_t51*_t65 - _t1013*_t3371 - _t1224*_t2412 - _t1232*_t3352 - _t1286*_t1457 - _t1286*_t3218 - _t1297*_t534 - _t1409*_t3355 - _t1409*_t3356 - _t1410*_t3365 - _t166*_t3359 - _t166*_t3366 - _t167*_t3351 - _t167*_t3354 - _t2190*_t3372 - _t2211*_t3372 - _t2212*_t3216 - _t2405*_t3342 - _t2413*_t3342 - _t2780*_t3350 - _t3086*_t500 - _t3098*_t500 - _t3174*_t3361 - _t3182*_t3367 - _t3182*_t3369 - _t3219*_t3358 - _t3223 - _t3274*_t3368 - 0.25e2 / 0.162e3*_t3339 - 0.5e1 / 0.9e1*_t3340 - 0.5e1 / 0.18e2*_t3341 - 0.125e3 / 0.486e3*_t3343 - 0.250e3 / 0.243e3*_t3345 - _t3353*_t528) - _t1073*_t1232 - _t1224*_t401 - _t1335*_t500 - _t1409*_t3370 - _t1410*_t3357 - _t1410*_t3364 - 0.5e1 / 0.9e1*_t1493 - 0.25e2 / 0.162e3*_t1494 - _t167*_t3086 - _t269*_t3216 - _t3096*_t528 - _t3182*_t3368 - _t3225 - _t3360*_t460;
  const double d4F_dnb2_dgbb_dta = _t3336;
  const double d4F_dnb2_dgbb_dtb = _t3347;
  const double d4F_dna2_dta2 = _hc1[0]*_t3374 + _t1*(_t1080*_t1566 + _t1085*_t1616 + _t1085*_t3387 + _t1085*_t3395 + _t1087*_t2549 + _t1096*_t551 + _t1097*_t551 + _t1546*_t3383 + _t1548*_t3196 + _t1549*_t3394 + _t1549*_t3401 + _t1552*_t3383 + _t1554*_t3380 + _t1555*_t2452 + _t1556*_t3380 + _t1566*_t769 + _t1748*_t259 + _t1956*_t3375 + _t198*_t3388 + _t2097*_t3393 + _t2125*_t3393 + _t2673*_t3397 + _t3016*_t3399*_t452 + _t3192*_t543 + _t3374*_t60 + _t3378*_t3403 + _t3381*_t3402 + _t3385*_t3386 + _t3385*_t3391 + _t3388*_t767 + _t3389*_t3390 + _t3389*_t3396 + _t3392*_t554 + _t3398*_t3400 + _t3404*_t554 + _t52*(_t104*_t1561 - _t1085*_t561 + _t1105*_t3405 + _t1106*_t1126*_t3422 - _t1116*_t3423 + _t1116*_t561 + _t1120*_t3421 + _t1125*_t2568 - _t1127*_t3419 - _t1127*_t3421 - _t1129*_t3421 - _t1547*_t3411 + _t1558*_t3412 - _t1563*_t3409 + _t1563*_t3411 + _t1563*_t3429 + _t1621*_t1890 + _t1621*_t3413 + _t1623*_t3430 - _t174*_t3420 + _t1899*_t3407*_t3428 - _t2575*_t2890*_t449 - _t2647*_t3432 + _t3406*_t539 - _t3407*_t3408 - _t3410*_t539 - _t3414*_t3415 - _t3416*_t3418 - _t3424*_t3425 + _t3426*_t3427 + _t3427*_t3431 + _t3435) + _t551*_t650 + _t551*_t763) + _t1015*_t1548 + _t1080*_t551 + _t1549*_t3379 + 0.2e1*_t1553 + _t1554*_t3378 + _t1555*_t3376 + _t1556*_t3378 + 0.2e1*_t1567 + _t198*_t3375 + _t3079*_t543 + _t3377*_t545 + _t3380*_t552 + _t3381*_t3382;
  const double d4F_dna2_dta_dtb = _t1*(_t1077*_t1577 + _t1077*_t1583 + _t1080*_t1592 + _t1085*_t1630 + _t1085*_t3449 + _t1086*_t1581 + _t1086*_t3453 + _t1091*_t3452 + _t1096*_t564 + _t1097*_t564 + _t1145*_t3403 + _t1147*_t1554 + _t1147*_t1556 + _t1149*_t1570 + _t1149*_t1633 + _t1149*_t558 + _t1153*_t3397 + _t1154*_t3459 + _t1188*_t2783 + _t1232*_t2675 + _t1572*_t3079 + _t1573*_t3195 + _t1573*_t3196 + _t1575*_t3438 + _t1575*_t3440 + _t1575*_t3442 + _t1579*_t3394 + _t1579*_t3401 + _t1580*_t2452 + _t1592*_t769 + _t1956*_t3456 + _t2097*_t3450 + _t2125*_t3450 + _t2659*_t559 + _t2664*_t3455 + _t2777*_t3454 + _t3079*_t3443 + _t3192*_t557 + _t3379*_t3446 + _t3379*_t3451 + _t3386*_t3445 + _t3391*_t3445 + _t3392*_t456 + _t3404*_t456 + _t3438*_t3441 + _t3439*_t3446 + _t3441*_t3442 + _t3444*_t455 + _t3447*_t455 + _t3448*_t422 + _t3457*_t554 + _t3458*_t465 + _t3460*_t422 + _t52*(0.16e2*_t103*_t18*_t19*_t245*_t27*_t28*_t49*_t97 + 0.8e1*_t103*_t18*_t19*_t27*_t28*_t95*_t99 + 0.8e1*_t103*_t18*_t19*_t28*_t49*_t83*_t99 + 0.2e1*_t103*_t245*_t27*_t28*_t43*_t44*_t443*_t49 + 0.4e1*_t103*_t27*_t28*_t420*_t49*_t99 - _t1085*_t1239 - _t1108*_t1589*_t681 - _t1110*_t1586 + _t1116*_t27*_t28*_t40*_t49*_t99 - _t1116*_t3464 - _t1125*_t2810 + _t1126*_t245*_t27*_t28*_t40*_t49*_t97 - _t1126*_t2648*_t313 - _t1127*_t3466 - _t1128*_t1587 - _t1129*_t3466 - _t1130*_t2815*_t313*_t591 - _t1135*_t3468 - _t1149*_t561 - _t1575*_t3411 - _t1585*_t2557 - _t1587*_t877 - _t166*_t1889*_t3415 - _t166*_t2572*_t3417 + 0.3e1*_t18*_t19*_t1901*_t247*_t27*_t28*_t40*_t43*_t44*_t49*_t97 + (0.1e1 / 0.2e1)*_t18*_t19*_t219*_t245*_t28*_t40*_t43*_t44*_t49 + (0.1e1 / 0.2e1)*_t18*_t19*_t236*_t245*_t27*_t28*_t40*_t44*_t49 + (0.3e1 / 0.2e1)*_t18*_t19*_t243*_t27*_t28*_t40*_t43*_t44*_t49*_t691 + _t18*_t19*_t245*_t27*_t28*_t40*_t44*_t92*_t95 + _t18*_t19*_t245*_t28*_t40*_t43*_t44*_t83*_t95 + _t18*_t19*_t245*_t28*_t40*_t44*_t49*_t83*_t92 + (0.3e1 / 0.4e1)*_t18*_t19*_t247*_t28*_t40*_t43*_t44*_t49*_t691*_t83 + 0.3e1*_t18*_t19*_t27*_t28*_t40*_t43*_t44*_t691*_t95*_t97 + 0.3e1*_t18*_t19*_t27*_t28*_t40*_t44*_t49*_t691*_t92*_t97 + (0.3e1 / 0.2e1)*_t18*_t19*_t28*_t40*_t43*_t44*_t49*_t691*_t83*_t97 + _t245*_t247*_t27*_t28*_t40*_t443*_t49 - _t2591*_t2634 + 0.2e1*_t27*_t28*_t40*_t443*_t95*_t99 - _t2714*_t3463 - _t2741*_t3467 + 0.2e1*_t28*_t40*_t443*_t49*_t83*_t99 - _t3414*_t3462 - _t3461*_t455 - _t3465*_t449*_t455 - _t3472) + _t564*_t650 + _t564*_t763) + _t1077*_t559 + _t1080*_t564 + _t1093*_t1232 + _t1145*_t1554 + _t1145*_t1556 + _t1154*_t1188 + _t1552*_t1575 + _t1552*_t3441 + _t1577*_t554 + 0.2e1*_t1578 + _t1579*_t3379 + _t1583*_t554 + 0.2e1*_t1593 + _t1616*_t455 + _t1647*_t420 + _t3387*_t455 + _t3436*_t556 + _t3438*_t556 + _t3440*_t556 + _t3442*_t556;
  const double d4F_dna2_dtb2 = _hc1[0]*_t3473 + _t1*(_t1080*_t1608 + _t1096*_t572 + _t1097*_t572 + _t1145*_t3448 + _t1145*_t3460 + _t1149*_t574 + _t1412*_t2626 + _t1546*_t3481 + _t1546*_t3482 + _t1552*_t3481 + _t1552*_t3482 + _t1577*_t3478 + _t1597*_t3196 + _t1598*_t3394 + _t1598*_t3401 + _t1600*_t2452 + _t1608*_t769 + _t1758*_t259 + _t1956*_t3474 + _t2097*_t3485 + _t2125*_t3485 + _t2781*_t3452 + _t3016*_t3486*_t465 + _t3192*_t569 + _t3386*_t3483 + _t3390*_t3484 + _t3391*_t3483 + _t3396*_t3484 + _t3398*_t3487 + _t3402*_t3479 + _t3437*_t3475 + _t3457*_t3476 + _t3473*_t60 + _t3475*_t544*_t767 + _t3477*_t3480 + _t52*(_t1127*_t3494 + _t1129*_t3494 + _t1565*_t3481 + _t1565*_t3482 - 0.8e1*_t1596*_t2562 - _t1596*_t2571 + _t1596*_t2595 - _t1596*_t3429 + _t1596*_t3489 - 0.12e2*_t1596*_t3490 + _t1596*_t3496*_t98 - _t1602*_t3481 - _t1602*_t3482 + _t1605*_t3412 + _t1606*_t1890 + _t1606*_t3413 - _t174*_t3492 - _t1760*_t3425 + _t1876*_t1899*_t570 - _t1889*_t3493 + _t3406*_t568 - _t3408*_t3488 - _t3410*_t568 - _t3418*_t3491 + _t3426*_t3495 + _t3430*_t570 + _t3431*_t3495 + _t3499) + _t572*_t650 + _t572*_t763) + _t1015*_t1597 + _t1080*_t572 + _t1577*_t3476 + _t1598*_t3379 + 0.2e1*_t1599 + _t1600*_t3376 + 0.2e1*_t1609 + _t198*_t3474 + _t2977*_t3480 + _t3079*_t569 + _t3382*_t3479 + _t3475*_t545 + _t3478*_t559;
  const double d4F_dna_dnb_dta2 = _t1*(_t1077*_t1615 + _t1077*_t1618 + _t1093*_t3512 + _t1174*_t3387 + _t1174*_t3395 + _t1186*_t551 + _t1187*_t551 + _t1188*_t2678 + _t1255*_t1554 + _t1255*_t1556 + _t1266*_t164*_t60 + _t1266*_t3459 + _t1547*_t3500 + _t1548*_t3295 + _t1548*_t3296 + _t1548*_t3297 + _t1549*_t3298 + _t1549*_t3509 + _t1549*_t3514 + _t1555*_t3300 + _t1566*_t292 + _t1566*_t476 + _t1612*_t3436 + _t1612*_t3438 + _t1612*_t3440 + _t1612*_t3442 + _t1626*_t225 + _t1626*_t433 + _t1748*_t316 + _t2097*_t3505 + _t2125*_t3505 + _t2190*_t3506 + _t2211*_t3506 + _t2445*_t551 + _t2657*_t552 + _t2661*_t3454 + _t2662*_t3454 + _t290*_t3516 + _t3291*_t543 + _t3304*_t3507 + _t3370*_t3501 + _t3379*_t3508 + _t3385*_t3513 + _t3389*_t3503 + _t3389*_t3511 + _t3444*_t470 + _t3447*_t470 + _t3458*_t483 + _t3501*_t3502 + _t3504*_t554 + _t3515*_t551 + _t3517*_t554 + _t3518*_t554 + _t3519*_t554 + _t52*(0.8e1*_t103*_t127*_t18*_t49*_t537*_t99 + 0.4e1*_t103*_t136*_t537*_t538*_t99 + 0.8e1*_t103*_t137*_t245*_t49*_t537*_t538 + 0.2e1*_t103*_t18*_t19*_t245*_t43*_t44*_t443*_t49 + 0.4e1*_t103*_t18*_t19*_t420*_t49*_t99 + 0.8e1*_t103*_t245*_t49*_t537*_t538*_t97 - _t103*_t3420 + 0.4e1*_t103*_t537*_t538*_t95*_t99 - _t1110*_t1563 - _t1127*_t3523 - _t1132*_t1612 - _t1174*_t561 + 0.2e1*_t1202*_t18*_t19*_t40*_t49*_t99 - _t1202*_t3423 + _t127*_t18*_t245*_t40*_t43*_t44*_t537*_t95 + _t127*_t18*_t245*_t40*_t44*_t49*_t537*_t92 + 0.3e1*_t127*_t18*_t40*_t43*_t44*_t49*_t537*_t691*_t97 + 0.2e1*_t127*_t19*_t40*_t443*_t49*_t99 - _t1278*_t3523 + (0.1e1 / 0.2e1)*_t134*_t245*_t40*_t44*_t537*_t538*_t95 + (0.3e1 / 0.2e1)*_t134*_t40*_t44*_t49*_t537*_t538*_t691*_t97 + 0.2e1*_t136*_t18*_t19*_t40*_t443*_t99 + (0.1e1 / 0.2e1)*_t136*_t245*_t40*_t44*_t537*_t538*_t92 + (0.3e1 / 0.2e1)*_t136*_t40*_t43*_t44*_t537*_t538*_t691*_t97 + (0.3e1 / 0.2e1)*_t137*_t40*_t43*_t44*_t537*_t538*_t691*_t95 + (0.3e1 / 0.2e1)*_t137*_t40*_t44*_t49*_t537*_t538*_t691*_t92 - _t1558*_t3520 - _t1559*_t946 - _t156*_t173*_t2699 - _t156*_t3522*_t439 - _t1563*_t3526 - _t1563*_t3527 - _t1565*_t443*_t470 - _t1612*_t3411 + 0.2e1*_t18*_t19*_t245*_t311*_t40*_t443*_t49 + 0.3e1*_t1901*_t311*_t40*_t43*_t44*_t49*_t537*_t538*_t97 + 0.3e1*_t245*_t252*_t43*_t44*_t49*_t537*_t538 + (0.1e1 / 0.2e1)*_t245*_t299*_t40*_t44*_t49*_t537*_t538 - _t2968*_t3432 - _t304*_t3530 + (0.3e1 / 0.2e1)*_t306*_t40*_t43*_t44*_t49*_t537*_t538*_t691 - _t3407*_t3522 - _t3416*_t3524 - _t3433 - _t3434 - _t3461*_t470 - _t3490*_t3525 - _t3521*_t539 - _t3529*_t804) + _t551*_t760) + _t1568 + _t1628;
  const double d4F_dna_dnb_dta_dtb = _t1*(_t1087*_t1519*_t167 + _t109*_t1631*_t3536 + _t1091*_t290*_t3266 + _t1153*_t290*_t3237 + _t1174*_t1630 + _t1174*_t3449 + _t1174*_t560 + _t1175*_t1581 + _t1175*_t3453 + _t1176*_t1581 + _t1176*_t3453 + _t1177*_t1577 + _t1177*_t1583 + _t1180*_t1185*_t1232 + _t1185*_t1188*_t1227 + _t1186*_t564 + _t1187*_t564 + _t1221*_t1570 + _t1221*_t1633 + _t1221*_t558 + _t1222*_t1615 + _t1222*_t1618 + _t1224*_t1443*_t164 + _t1412*_t1519*_t164 + _t1427*_t3531 + _t1427*_t3533 + _t1432*_t3534 + _t1434*_t3534 + _t1434*_t3537 + _t1443*_t1482*_t167 + _t1503*_t1572 + _t1503*_t3443 + _t1507*_t3535 + _t1507*_t3538 + _t1509*_t3535 + _t1509*_t3538 + _t1554*_t488 + _t1556*_t488 + _t1571*_t1631 + _t1573*_t3293 + _t1573*_t3295 + _t1573*_t3296 + _t1573*_t3297 + _t1574*_t1632 + _t1574*_t3539 + _t1576*_t486 + _t1579*_t3298 + _t1579*_t3509 + _t1579*_t3514 + _t1580*_t3300 + _t1582*_t500 + _t1592*_t292 + _t1592*_t476 + _t1613*_t3446 + _t1613*_t3451 + _t1634*_t428 + _t1636*_t3446 + _t1636*_t3451 + _t1637*_t465 + _t1638*_t428 + _t1644*_t225 + _t1644*_t433 + (0.125e3 / 0.486e3)*_t2097*_t3541 + _t2190*_t3542 + _t2211*_t3542 + _t2445*_t564 + _t2789*_t452 + _t3179*_t3541 + _t3291*_t557 + _t3304*_t3543 + _t3445*_t3513 + _t3504*_t456 + _t3515*_t564 + _t3517*_t456 + _t3518*_t456 + _t3519*_t456 + _t3532*_t531*_t542 + _t3532*_t546 + _t3540*_t422 + _t3544*_t3545 + _t3544*_t3546 + _t3547*_t422 + _t3548*_t422 + _t3549*_t483 + _t3550*_t422 + _t52*(_t107*_t299*_t3559 + _t1105*_t166*_t174 + _t1110*_t1575 + _t1110*_t1632 + _t1112*_t1123*_t493 - _t1117*_t3467 - _t1123*_t2904 - _t1127*_t3560 - _t1129*_t3560 - _t1130*_t1277*_t1589 - 0.3e1*_t1133*_t556*_t804 - _t1161*_t2699 - _t1174*_t1239 - _t1196*_t1221 + _t1196*_t1241 - _t1199*_t1586 - _t1199*_t1642 + _t1202*_t1239 - _t1202*_t3464 + 0.3e1*_t1217*_t166*_t2600 + _t1237*_t2741 - _t1241*_t3557 - _t1242*_t2763 + _t1244*_t2732 - _t1248*_t3468 - _t1276*_t3560 - _t1278*_t3560 - _t1291*_t3422*_t455 + _t1471*_t3555*_t681 - _t156*_t2588*_t2794 + _t1575*_t2745 - _t1575*_t2801 + _t1584*_t493 - _t1585*_t2860 - _t1586*_t2745 + _t1586*_t2801 - _t1587*_t2164 + _t1588*_t3555 + _t1590*_t2559 + _t1624*_t3426*_t556 + _t1632*_t3556 + _t1639*_t443 - _t1642*_t3556 + _t166*_t2588*_t2727 + _t2164*_t3463 + _t2258*_t3563*_t556 + _t240*_t3558*_t946 - _t2596*_t3562 + _t2739*_t556 + _t2747*_t2815*_t946 + _t2749*_t313*_t3565 + _t2758*_t556 + _t2761*_t2816 - _t2792*_t3422 + _t2793*_t443 + _t2817*_t556 + _t2888*_t3561 + _t2985*_t449 - _t304*_t3496*_t556 - _t3414*_t3552 - _t3462*_t470*_t681 - _t3469 + _t3471 - _t3520*_t3553 - _t3522*_t3554 - _t3524*_t3561 - _t3532*_t547 + _t3532*_t563 - _t3551*_t455 + _t3559*_t779*_t92 + _t3564*_t470 + _t3566*_t455) + _t564*_t760) + _t1594 + _t1646;
  const double d4F_dna_dnb_dtb2 = _t1*(_t1145*_t3540 + _t1145*_t3547 + _t1145*_t3548 + _t1145*_t3550 + _t1147*_t1634 + _t1147*_t1638 + _t1154*_t3575 + _t1154*_t3578 + _t1186*_t572 + _t1187*_t572 + _t1221*_t1647 + _t1221*_t3573 + _t1232*_t2785 + _t1285*_t1577 + _t1285*_t1583 + _t1289*_t167*_t60 + _t1596*_t3500 + _t1597*_t3295 + _t1597*_t3296 + _t1597*_t3297 + _t1598*_t3298 + _t1598*_t3509 + _t1598*_t3514 + _t1600*_t3300 + _t1608*_t292 + _t1608*_t476 + _t1629*_t3079*_t486 + _t1648*_t3438 + _t1648*_t3440 + _t1648*_t3442 + _t1652*_t225 + _t1652*_t433 + _t1758*_t316 + _t2097*_t3570 + _t2125*_t3570 + _t2190*_t3571 + _t2211*_t3571 + _t2445*_t572 + _t2775*_t559 + _t2776*_t3455 + _t2779*_t3455 + _t290*_t3576 + _t3291*_t569 + _t3304*_t3572 + _t3370*_t3568 + _t3379*_t3574 + _t3483*_t3513 + _t3484*_t3503 + _t3484*_t3511 + _t3502*_t3568 + _t3515*_t572 + _t3567*_t455 + _t3569*_t455 + _t3577*_t465 + _t52*(0.4e1*_t103*_t136*_t566*_t567*_t99 + 0.8e1*_t103*_t137*_t245*_t49*_t566*_t567 + 0.2e1*_t103*_t245*_t27*_t28*_t43*_t44*_t49*_t493 + 0.8e1*_t103*_t245*_t49*_t566*_t567*_t97 + 0.4e1*_t103*_t27*_t28*_t486*_t49*_t99 + 0.8e1*_t103*_t27*_t49*_t566*_t83*_t99 - _t103*_t3492 - _t103*_t3581 + 0.4e1*_t103*_t566*_t567*_t95*_t99 - _t1110*_t1651 - _t1128*_t3585 - _t1132*_t1596 - _t1221*_t1640 + 0.2e1*_t1241*_t27*_t28*_t40*_t49*_t99 - _t1241*_t3586 + 0.2e1*_t1244*_t245*_t27*_t28*_t40*_t49*_t97 - _t1244*_t3564 - _t1277*_t3582 + _t134*_t245*_t27*_t40*_t44*_t49*_t566*_t83 + (0.1e1 / 0.2e1)*_t134*_t245*_t40*_t44*_t566*_t567*_t95 + (0.3e1 / 0.2e1)*_t134*_t40*_t44*_t49*_t566*_t567*_t691*_t97 + _t136*_t245*_t27*_t40*_t43*_t44*_t566*_t83 + (0.1e1 / 0.2e1)*_t136*_t245*_t40*_t44*_t566*_t567*_t92 + (0.3e1 / 0.2e1)*_t136*_t40*_t43*_t44*_t566*_t567*_t691*_t97 + (0.3e1 / 0.2e1)*_t137*_t40*_t43*_t44*_t566*_t567*_t691*_t95 + (0.3e1 / 0.2e1)*_t137*_t40*_t44*_t49*_t566*_t567*_t691*_t92 - _t1585*_t2904 - _t1596*_t1643 - _t1596*_t3580 - _t1596*_t3583 - _t1605*_t3520 - _t1760*_t2021 - _t1889*_t3582 + 0.3e1*_t1901*_t311*_t40*_t43*_t44*_t49*_t566*_t567*_t97 + 0.3e1*_t245*_t252*_t43*_t44*_t49*_t566*_t567 + (0.1e1 / 0.2e1)*_t245*_t299*_t40*_t44*_t49*_t566*_t567 - _t2634*_t2907 + 0.2e1*_t27*_t28*_t40*_t493*_t95*_t99 + (0.3e1 / 0.2e1)*_t27*_t311*_t40*_t43*_t44*_t49*_t566*_t691*_t83 + 0.2e1*_t28*_t40*_t49*_t493*_t83*_t99 - _t304*_t3587 + (0.3e1 / 0.2e1)*_t306*_t40*_t43*_t44*_t49*_t566*_t567*_t691 - _t3462*_t3584 - _t3488*_t3522 - _t3491*_t3524 - _t3497 - _t3498 - _t3521*_t568 - _t3579*_t455 - _t3585*_t877) + _t572*_t760) + _t1610 + _t1654;
  const double d4F_dnb2_dta2 = _hc1[0]*_t3588 + _t1*(_t114*_t3588 + _t1256*_t1626 + _t1258*_t1616 + _t1269*_t551 + _t131*_t1482*_t2685 + _t1546*_t3594 + _t1546*_t3596 + _t1548*_t3356 + _t1549*_t3604 + _t1549*_t3607 + _t1552*_t3594 + _t1552*_t3596 + _t1615*_t3590 + _t1617*_t3598 + _t1618*_t3590 + _t1626*_t346 + _t1748*_t358 + _t2190*_t3591 + _t2211*_t3591 + _t2212*_t3375 + _t269*_t3599 + _t3061*_t3399*_t483 + _t322*_t3516 + _t3353*_t543 + _t3378*_t3610 + _t3381*_t3609 + _t3385*_t3602 + _t3400*_t3606 + _t3507*_t3597 + _t3508*_t3601 + _t3508*_t3605 + _t3599*_t850 + _t3603*_t554 + _t3608*_t551 + _t3611*_t554 + _t52*(_t1216*_t1612*_t1740 + _t1216*_t2298*_t2600*_t539 + _t1276*_t3619 - _t1278*_t3419 + _t1278*_t3619 - 0.12e2*_t138*_t1612*_t681 - _t1558*_t174*_t946 - _t1558*_t3615 + _t1558*_t3616 + _t1565*_t3594 + _t1565*_t3596 + _t1612*_t313*_t3620 - _t1612*_t3429 + _t1612*_t3489 - _t1612*_t3583 - _t1619*_t3593 - _t1619*_t3595 + _t1621*_t3617 + _t1621*_t3618 + _t1751*_t869 + _t2227*_t313*_t3613*_t691 - _t2297*_t3424 - _t2702*_t3525 + _t3435 - _t3524*_t3613 + _t3612*_t539 - _t3613*_t3614 + _t3620*_t539*_t946) + _t551*_t846 + _t551*_t848) + _t1018*_t3591 + _t1256*_t551 + _t1548*_t3370 + 0.2e1*_t1614 + _t1615*_t3378 + _t1617*_t3376 + _t1618*_t3378 + 0.2e1*_t1627 + _t269*_t3375 + _t3096*_t543 + _t3381*_t3592 + _t3589*_t545 + _t3590*_t552;
  const double d4F_dnb2_dta_dtb = _t1*(_t1145*_t3610 + _t1188*_t2902 + _t1232*_t2841 + _t1255*_t1634 + _t1255*_t1638 + _t1256*_t1644 + _t1258*_t1630 + _t1258*_t3449 + _t1258*_t560 + _t1266*_t3575 + _t1266*_t3578 + _t1269*_t564 + _t1285*_t1615 + _t1285*_t1618 + _t1286*_t1570 + _t1286*_t1633 + _t1289*_t3512 + _t1573*_t3355 + _t1573*_t3356 + _t1579*_t3604 + _t1579*_t3607 + _t1644*_t346 + _t2190*_t3622 + _t2211*_t3622 + _t2212*_t3456 + _t2828*_t3266 + _t2833*_t3455 + _t2896*_t3237 + _t2897*_t552 + _t2899*_t3454 + _t3096*_t3531 + _t3096*_t3533 + _t3353*_t557 + _t3370*_t3534 + _t3370*_t3537 + _t3445*_t3602 + _t3502*_t3534 + _t3502*_t3537 + _t3503*_t3545 + _t3503*_t3546 + _t3511*_t3545 + _t3511*_t3546 + _t3541*_t3598 + _t3543*_t3597 + _t3567*_t470 + _t3569*_t470 + _t3577*_t483 + _t3603*_t456 + _t3608*_t564 + _t3611*_t456 + _t3621*_t422 + _t3623*_t554 + _t3624*_t422 + _t52*(0.8e1*_t103*_t127*_t19*_t27*_t28*_t49*_t99 + 0.8e1*_t103*_t136*_t18*_t19*_t27*_t28*_t99 + 0.16e2*_t103*_t137*_t18*_t19*_t245*_t27*_t28*_t49 + 0.2e1*_t103*_t18*_t19*_t245*_t43*_t44*_t49*_t493 + 0.4e1*_t103*_t18*_t19*_t486*_t49*_t99 - _t1110*_t1642 - _t1196*_t1286 + _t1244*_t137*_t18*_t19*_t245*_t40*_t49 - _t1244*_t2969*_t481 - _t1246*_t3465*_t470 - _t1258*_t1640 + _t127*_t134*_t19*_t245*_t27*_t28*_t40*_t44*_t49 + _t127*_t136*_t19*_t245*_t27*_t28*_t40*_t43*_t44 + (0.3e1 / 0.2e1)*_t127*_t137*_t19*_t27*_t28*_t40*_t43*_t44*_t49*_t691 + (0.3e1 / 0.4e1)*_t127*_t19*_t27*_t28*_t311*_t40*_t43*_t44*_t49*_t691 + 0.2e1*_t127*_t19*_t40*_t49*_t493*_t99 - _t1276*_t3466 - _t1278*_t3466 + _t1294*_t18*_t19*_t40*_t49*_t99 - _t1294*_t3557 + _t134*_t136*_t18*_t19*_t245*_t27*_t28*_t40*_t44 + 0.3e1*_t134*_t137*_t18*_t19*_t27*_t28*_t40*_t44*_t49*_t691 + 0.3e1*_t136*_t137*_t18*_t19*_t27*_t28*_t40*_t43*_t44*_t691 + 0.2e1*_t136*_t18*_t19*_t40*_t493*_t99 + 0.3e1*_t137*_t18*_t19*_t1901*_t27*_t28*_t311*_t40*_t43*_t44*_t49 - _t156*_t1620*_t3584 - _t1590*_t174*_t470 - _t1632*_t2801 - _t1642*_t3526 - _t1642*_t3527 + (0.1e1 / 0.2e1)*_t18*_t19*_t245*_t27*_t28*_t348*_t40*_t44*_t49 + _t18*_t19*_t245*_t311*_t40*_t49*_t493 + (0.3e1 / 0.2e1)*_t18*_t19*_t27*_t28*_t354*_t40*_t43*_t44*_t49*_t691 + (0.1e1 / 0.2e1)*_t19*_t245*_t27*_t28*_t335*_t40*_t43*_t44*_t49 - _t2297*_t2890*_t556 - _t2882*_t2918 - _t2908*_t2964 - _t3472 - _t3524*_t3565 - _t3551*_t486 - _t3553*_t3615 - _t3565*_t3614 - _t3566*_t493 - _t3579*_t470 - _t3625*_t470) + _t564*_t846 + _t564*_t848) + _t1145*_t1615 + _t1145*_t1618 + _t1188*_t1289 + _t1232*_t1266 + _t1256*_t564 + _t1285*_t552 + _t1552*_t1632 + _t1573*_t3370 + _t1573*_t3502 + _t1579*_t3503 + _t1579*_t3511 + _t1634*_t554 + 0.2e1*_t1635 + _t1638*_t554 + 0.2e1*_t1645 + _t1647*_t470 + _t3387*_t486 + _t3395*_t486 + _t3500*_t556 + _t470*_t574;
  const double d4F_dnb2_dtb2 = _hc1[0]*_t3626 + _t1*(_t114*_t3626 + _t1145*_t3621 + _t1145*_t3624 + _t1256*_t1652 + _t1269*_t572 + _t1286*_t1647 + _t1286*_t3573 + _t1286*_t574 + _t1546*_t3630 + _t1552*_t3630 + _t1597*_t3356 + _t1598*_t3604 + _t1598*_t3607 + _t1634*_t3629 + _t1638*_t3629 + _t1650*_t3598 + _t1652*_t346 + _t1758*_t358 + _t2190*_t3628 + _t2211*_t3628 + _t2212*_t3474 + _t269*_t3631 + _t2788*_t3342 + _t3061*_t3486*_t500 + _t322*_t3576 + _t3353*_t569 + _t3476*_t3623 + _t3479*_t3609 + _t3483*_t3602 + _t3487*_t3606 + _t3572*_t3597 + _t3574*_t3601 + _t3574*_t3605 + _t3608*_t572 + _t3631*_t850 + _t52*(-_t1161*_t2968*_t493 + _t1237*_t3555 + _t1237*_t3632 - 0.8e1*_t1246*_t3584 - _t1276*_t3634 - _t1277*_t3493 - _t1278*_t3634 - _t1286*_t1640 + _t1294*_t1640 - _t1294*_t3586 - _t1605*_t3615 + _t1605*_t3616 + _t1606*_t3617 + _t1606*_t3618 - _t1625*_t166*_t3562 - _t1651*_t3409 + _t1651*_t3429 + _t1651*_t3580 - _t174*_t3581 - _t1760*_t2297 + _t1761*_t869 + _t2227*_t2307*_t570 + _t2298*_t2600*_t311*_t570 + _t2907*_t2908 + _t2985*_t3552 + _t3499 - _t3524*_t3633 + _t3612*_t568 - _t3614*_t3633 + _t3620*_t3635 - _t3625*_t486 + _t3634*_t803) + _t572*_t846 + _t572*_t848) + _t1018*_t3628 + _t1256*_t572 + _t1597*_t3370 + _t1634*_t3476 + _t1638*_t3476 + 0.2e1*_t1649 + _t1650*_t3376 + 0.2e1*_t1653 + _t269*_t3474 + _t3096*_t569 + _t3479*_t3592 + _t3627*_t545 + _t3629*_t559;
  const double d4F_dna_dgaa3 = _t3646;
  const double d4F_dna_dgaa2_dgab = _t3651;
  const double d4F_dna_dgaa2_dgbb = _t3646;
  const double d4F_dna_dgaa_dgab2 = _t3654;
  const double d4F_dna_dgaa_dgab_dgbb = _t3651;
  const double d4F_dna_dgaa_dgbb2 = _t3646;
  const double d4F_dna_dgab3 = _t1*((0.25e2 / 0.108e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t384*_t503 - _t2097*_t3655 - _t2125*_t3655 - 0.625e3 / 0.8748e4*_t3637 - 0.25e2 / 0.216e3*_t3638 - 0.625e3 / 0.8748e4*_t3640 - 0.125e3 / 0.324e3*_t3642 - 0.125e3 / 0.1944e4*_t3647 - _t3656) - _t1668;
  const double d4F_dna_dgab2_dgbb = _t3654;
  const double d4F_dna_dgab_dgbb2 = _t3651;
  const double d4F_dna_dgbb3 = _t3646;
  const double d4F_dnb_dgaa3 = _t3661;
  const double d4F_dnb_dgaa2_dgab = _t3664;
  const double d4F_dnb_dgaa2_dgbb = _t3661;
  const double d4F_dnb_dgaa_dgab2 = _t3665;
  const double d4F_dnb_dgaa_dgab_dgbb = _t3664;
  const double d4F_dnb_dgaa_dgbb2 = _t3661;
  const double d4F_dnb_dgab3 = _t1*((0.25e2 / 0.108e3)*_hc1[0]*_hc2[2]*_t186*_t187*_t408*_t503 - _t2190*_t3655 - _t2211*_t3655 - _t3059*_t3639 - _t3656 - 0.625e3 / 0.8748e4*_t3657 - 0.25e2 / 0.216e3*_t3658 - 0.125e3 / 0.324e3*_t3660 - 0.125e3 / 0.1944e4*_t3662) - _t1668;
  const double d4F_dnb_dgab2_dgbb = _t3665;
  const double d4F_dnb_dgab_dgbb2 = _t3664;
  const double d4F_dnb_dgbb3 = _t3661;
  const double d4F_dna_dgaa2_dta = _t3694;
  const double d4F_dna_dgaa2_dtb = _t3702;
  const double d4F_dna_dgaa_dgab_dta = _t3719;
  const double d4F_dna_dgaa_dgab_dtb = _t3722;
  const double d4F_dna_dgaa_dgbb_dta = _t3694;
  const double d4F_dna_dgaa_dgbb_dtb = _t3702;
  const double d4F_dna_dgab2_dta = _t1*(_t1010*_t3707 + _t1087*_t1698 - _t1335*_t1420 + _t1336*_t452 - _t1386*_t3726 + _t1388*_t3725 + _t164*_t3723 + _t164*_t3724 + _t2097*_t3728 + _t2125*_t3728 + (0.125e3 / 0.1944e4)*_t3668 + _t3673*_t3729 + _t3673*_t3732 - _t3680*_t426 - _t3682*_t3733 + _t3730*_t437 + _t3731*_t87 + _t3739) + _t1699;
  const double d4F_dna_dgab2_dtb = _t1*(-_t1335*_t1451 + _t1336*_t465 - _t1409*_t3726 + _t1410*_t3725 + _t1411*_t1695 + _t1412*_t1698 + _t167*_t3723 + _t167*_t3724 + _t1694*_t455 + _t2097*_t3741 + _t2125*_t3741 + _t3696*_t3729 + _t3696*_t3732 + (0.125e3 / 0.243e3)*_t3697*_t508 - _t3698*_t426 - _t3699*_t3733 + _t3730*_t460 + _t3742) + _t1700;
  const double d4F_dna_dgab_dgbb_dta = _t3719;
  const double d4F_dna_dgab_dgbb_dtb = _t3722;
  const double d4F_dna_dgbb2_dta = _t3694;
  const double d4F_dna_dgbb2_dtb = _t3702;
  const double d4F_dnb_dgaa2_dta = _t3755;
  const double d4F_dnb_dgaa2_dtb = _t3760;
  const double d4F_dnb_dgaa_dgab_dta = _t3771;
  const double d4F_dnb_dgaa_dgab_dtb = _t3772;
  const double d4F_dnb_dgaa_dgbb_dta = _t3755;
  const double d4F_dnb_dgaa_dgbb_dtb = _t3760;
  const double d4F_dnb_dgab2_dta = _t1*(-_t1180*_t3776 + _t131*_t3731 - _t1335*_t1526 + _t1336*_t483 + _t1479*_t1695 + _t1482*_t1698 + _t156*_t3777 + _t156*_t3779 + _t164*_t3773 + _t164*_t3774 + _t1694*_t470 + _t2190*_t3728 + _t2211*_t3728 - _t3680*_t473 - _t3682*_t3780 + _t3727*_t3775 + _t3739 + _t3778*_t437) + _t1699;
  const double d4F_dnb_dgab2_dtb = _t1*(_t1010*_t3758 + _t1224*_t1698 - _t1227*_t3776 - _t1335*_t1544 + _t1336*_t500 + _t166*_t3777 + _t166*_t3779 + _t167*_t3773 + _t167*_t3774 + _t2190*_t3741 + _t2211*_t3741 + _t3510*_t3781*_t460 - _t3698*_t473 - _t3699*_t3780 + _t3740*_t3775 + _t3742 + (0.125e3 / 0.1944e4)*_t3756 + _t3778*_t460) + _t1700;
  const double d4F_dnb_dgab_dgbb_dta = _t3771;
  const double d4F_dnb_dgab_dgbb_dtb = _t3772;
  const double d4F_dnb_dgbb2_dta = _t3755;
  const double d4F_dnb_dgbb2_dtb = _t3760;
  const double d4F_dna_dgaa_dta2 = _t3801;
  const double d4F_dna_dgaa_dta_dtb = _t3815;
  const double d4F_dna_dgaa_dtb2 = _t3828;
  const double d4F_dna_dgab_dta2 = _t1*(_hc1[0]*_hc2[0]*(-_t1404*_t3407 + _t1558*_t3829 - _t3528*_t3785 + 0.2e1*_t3784) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1420*_t18*_t19*_t33*_t37 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t420*_t49*_t99 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t186*_t187*_t49*_t537*_t538*_t87*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t384*_t537*_t538*_t540 + (0.5e1 / 0.9e1)*_hc2[1]*_t145*_t32*_t33*_t49*_t537*_t538*_t60*_t99 - _t1010*_t3788 - _t1010*_t3789 - _t1180*_t3836 - _t1422*_t551 - _t1424*_t551 - _t1566*_t534 - _t1704*_t3834 - _t1707*_t3052 - _t1709*_t3079 - _t2097*_t3832 - _t2125*_t3832 - _t3153*_t3389 - _t3200*_t3838 - _t3203*_t3237 - _t3385*_t3835 - _t3389*_t3831 - _t3507*_t3833 - _t3795*_t3837 - _t3798*_t433 - _t3830*_t539 - _t3839) - _t1729;
  const double d4F_dna_dgab_dta_dtb = _t1*(_hc1[0]*_hc2[0]*(-_t1130*_t3841 - _t1404*_t3554 + _t145*_t245*_t27*_t28*_t44*_t443*_t49 - _t1450*_t1575 - _t3840) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1420*_t27*_t28*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t28*_t32*_t33*_t49*_t83*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t420*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1451*_t18*_t19*_t33*_t37 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t18*_t186*_t187*_t19*_t27*_t28*_t49*_t87*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t27*_t28*_t384*_t540 + (0.5e1 / 0.9e1)*_hc2[1]*_t145*_t18*_t19*_t27*_t28*_t32*_t33*_t49*_t60*_t99 - _t1227*_t3836 - _t1422*_t564 - _t1424*_t564 - _t1427*_t1716 - _t1427*_t1717 - _t1427*_t1730 - _t1592*_t534 - _t1715*_t3052 - _t1726*_t3446 - _t1726*_t3451 - _t1731*_t3446 - _t1731*_t3451 - _t2097*_t3843 - _t2125*_t3843 - _t3151*_t3266 - _t3178*_t3842 - _t3312*_t3812 - _t3445*_t3835 - _t3543*_t3833 - _t3804*_t531 - _t3805*_t531 - _t3806*_t531 - _t3807*_t531 - _t3811*_t531 - _t3813*_t433 - _t3830*_t556 - _t3844) - _t1732;
  const double d4F_dna_dgab_dtb2 = _t1*(_hc1[0]*_hc2[0]*(-_t1720*_t95 + (0.14e2 / 0.3e1)*_t245*_t362*_t44*_t49*_t566*_t567 - 0.2e1*_t3816 - 0.3e1*_t3817) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t27*_t32*_t33*_t49*_t566*_t83*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1451*_t27*_t28*_t33*_t37 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t145*_t186*_t187*_t49*_t566*_t567*_t87*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t384*_t540*_t566*_t567 + (0.5e1 / 0.9e1)*_hc2[1]*_t145*_t32*_t33*_t49*_t566*_t567*_t60*_t99 - _t1010*_t1412*_t3264 - _t1010*_t3818 - _t1422*_t572 - _t1424*_t572 - _t1608*_t534 - _t1721*_t3834 - _t1722*_t3052 - _t1723*_t3079 - _t1728*_t3822 - _t2097*_t3845 - _t2125*_t3845 - _t3153*_t3484 - _t3220*_t3266 - _t3483*_t3835 - _t3484*_t3831 - _t3572*_t3833 - _t3823*_t3837 - _t3824*_t433 - _t3826*_t3846 - _t3830*_t568 - _t3847) - _t1733;
  const double d4F_dna_dgbb_dta2 = _t3801;
  const double d4F_dna_dgbb_dta_dtb = _t3815;
  const double d4F_dna_dgbb_dtb2 = _t3828;
  const double d4F_dnb_dgaa_dta2 = _t3861;
  const double d4F_dnb_dgaa_dta_dtb = _t3868;
  const double d4F_dnb_dgaa_dtb2 = _t3873;
  const double d4F_dnb_dgab_dta2 = _t1*(_hc1[0]*_hc2[0]*((0.14e2 / 0.3e1)*_t245*_t362*_t44*_t49*_t537*_t538 - _t3315*_t539 - _t3528*_t3849 - 0.2e1*_t3848) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t127*_t145*_t18*_t32*_t33*_t49*_t537*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1526*_t18*_t19*_t33*_t37 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t186*_t187*_t49*_t537*_t538*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t408*_t537*_t538*_t540 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t145*_t32*_t33*_t49*_t537*_t538*_t99 - _t1010*_t3852 - _t1499*_t551 - _t1501*_t551 - _t1626*_t534 - _t1704*_t3876 - _t1707*_t3775 - _t1709*_t3096 - _t1728*_t3856 - _t2190*_t3832 - _t2211*_t3832 - _t3153*_t3508 - _t3233*_t3362 - _t3237*_t3363 - _t3385*_t3877 - _t3507*_t3875 - _t3508*_t3831 - _t3795*_t3878 - _t3798*_t476 - _t3839 - _t3846*_t3860 - _t3874*_t539) - _t1729;
  const double d4F_dnb_dgab_dta_dtb = _t1*(_hc1[0]*_hc2[0]*(_t145*_t18*_t19*_t245*_t44*_t49*_t493 - _t1450*_t166*_t470 - _t1471*_t3841 - _t3315*_t556 - _t3840) + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t127*_t145*_t19*_t27*_t28*_t32*_t33*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t145*_t18*_t19*_t32*_t33*_t486*_t49*_t99 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1526*_t27*_t28*_t33*_t37 + (0.5e1 / 0.18e2)*_hc1[0]*_hc2[1]*_t1544*_t18*_t19*_t33*_t37 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t18*_t186*_t187*_t19*_t27*_t28*_t49*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t18*_t187*_t19*_t27*_t28*_t408*_t540 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t145*_t18*_t19*_t27*_t28*_t32*_t33*_t49*_t99 - _t1482*_t3820 - _t1499*_t564 - _t1501*_t564 - _t1503*_t1716 - _t1503*_t1717 - _t1503*_t1730 - _t1644*_t534 - _t1715*_t3775 - _t1726*_t3545 - _t1726*_t3546 - _t1728*_t3866 - _t1731*_t3545 - _t1731*_t3546 - _t2190*_t3843 - _t2211*_t3843 - _t3266*_t3332 - _t3274*_t3838 - _t3311*_t3842 - _t3312*_t3867 - _t3445*_t3877 - _t3543*_t3875 - _t3813*_t476 - _t3844 - _t3862*_t531 - _t3863*_t531 - _t3864*_t531 - _t3874*_t556) - _t1732;
  const double d4F_dnb_dgab_dtb2 = _t1*(_hc1[0]*_hc2[0]*(-_t136*_t1720 + _t1605*_t3829 + 0.2e1*_t3869 - 0.3e1*_t3870) + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t145*_t27*_t28*_t32*_t33*_t486*_t49*_t99 + (0.5e1 / 0.9e1)*_hc1[0]*_hc2[1]*_t1544*_t27*_t28*_t33*_t37 + (0.50e2 / 0.81e2)*_hc1[0]*_hc2[2]*_t131*_t145*_t186*_t187*_t49*_t566*_t567*_t99 + (0.25e2 / 0.324e3)*_hc1[0]*_hc2[2]*_t187*_t408*_t540*_t566*_t567 + (0.5e1 / 0.9e1)*_hc2[1]*_t114*_t145*_t32*_t33*_t49*_t566*_t567*_t99 - _t1010*_t3871 - _t1410*_t3274*_t531 - _t1499*_t572 - _t1501*_t572 - _t1652*_t534 - _t1721*_t3876 - _t1722*_t3775 - _t1723*_t3096 - _t2190*_t3845 - _t2211*_t3845 - _t3153*_t3574 - _t3264*_t3371 - _t3266*_t3372 - _t3483*_t3877 - _t3572*_t3875 - _t3574*_t3831 - _t3823*_t3878 - _t3824*_t476 - _t3847 - _t3872*_t531 - _t3874*_t568) - _t1733;
  const double d4F_dnb_dgbb_dta2 = _t3861;
  const double d4F_dnb_dgbb_dta_dtb = _t3868;
  const double d4F_dnb_dgbb_dtb2 = _t3873;
  const double d4F_dna_dta3 = _t1*(_t1555*_t3890 + _t1736*_t2990 + _t1736*_t3883 + _t1736*_t3888 + _t1741*_t225 + _t1741*_t433 + _t1743*_t2520 + _t1744*_t3886 + _t1744*_t3900 + _t2097*_t3881 + _t2125*_t3881 + _t2535*_t3891 + _t3501*_t3889 + _t3879*_t3880 + _t3880*_t3884 + _t3885*_t60 + _t3892*_t452 + _t52*(0.6e1*_t1734*_t1735*_t245*_t40*_t95 + 0.18e2*_t1734*_t1735*_t40*_t49*_t691*_t97 - _t1736*_t3894 - _t1736*_t3897*_t98 - _t1738*_t3895 + 0.6e1*_t245*_t40*_t420*_t49*_t537*_t538 - _t3899 + (0.9e1 / 0.2e1)*_t40*_t43*_t44*_t443*_t49*_t537*_t538*_t691 - 0.12e2*_t443*_t49*_t549)) + _t1745;
  const double d4F_dna_dta2_dtb = _t1*(_t1077*_t1754 + _t1222*_t1743 + _t1393*_t3903 + _t1427*_t3904 + _t1440*_t1547*_t166 + _t1547*_t3901 + _t1580*_t3907 + _t164*_t3905 + _t1746*_t455 + _t1747*_t2990 + _t1747*_t3883 + _t1747*_t3888 + _t1748*_t465 + _t1752*_t225 + _t1752*_t433 + _t1753*_t3535 + _t1753*_t3538 + _t1763*_t3501 + _t2097*_t3902 + _t2125*_t3902 + _t3266*_t3506 + _t3458*_t564 + _t3549*_t551 + _t3886*_t456 + _t3900*_t456 + _t3906*_t554 + _t3908*_t452 + _t3909*_t554 + _t52*(-_t1161*_t1623*_t2749 - _t1161*_t1749*_t3426 - _t1563*_t166*_t3912 + _t1586*_t3916 + _t166*_t3911*_t95 - _t1740*_t313*_t3903 + _t3414*_t3913 - _t3897*_t3915 + _t3903*_t3910 + _t3914*_t3915 + _t3917)) + _t1755;
  const double d4F_dna_dta_dtb2 = _t1*(_t1145*_t3906 + _t1145*_t3909 + _t1147*_t1754 + _t1154*_t3924 + _t1427*_t3921 + _t1440*_t3918 + _t1550*_t3918 + _t1580*_t3923 + _t1582*_t572 + _t167*_t3905 + _t1753*_t3568 + _t1756*_t420 + _t1757*_t2990 + _t1757*_t3883 + _t1757*_t3888 + _t1758*_t452 + _t1759*_t428 + _t1762*_t225 + _t1762*_t433 + _t1763*_t3535 + _t1763*_t3538 + _t2097*_t3919 + _t2125*_t3919 + _t3237*_t3571 + _t3908*_t465 + _t3920*_t420 + _t3922*_t422 + _t3925*_t422 + _t52*(-_t1123*_t2749*_t570 - _t1596*_t3916 + _t1601*_t3414 - _t1605*_t3405 + _t1757*_t3926*_t95 - _t2584*_t3930*_t568 + _t3918*_t3927 + _t3928*_t449 + _t3929*_t443 - _t3931*_t449 + _t3932)) + _t1764;
  const double d4F_dna_dtb3 = _t1*(_t1600*_t3937 + _t1759*_t2619 + _t1767*_t2990 + _t1767*_t3883 + _t1767*_t3888 + _t1769*_t225 + _t1769*_t433 + _t1772*_t3922 + _t1772*_t3925 + _t2097*_t3934 + _t2125*_t3934 + _t2622*_t3938 + _t3568*_t3936 + _t3879*_t3933 + _t3884*_t3933 + _t3935*_t60 + _t3939*_t465 + _t52*(0.6e1*_t1765*_t1766*_t245*_t40*_t95 + 0.18e2*_t1765*_t1766*_t40*_t49*_t691*_t97 + 0.18e2*_t1765*_t245*_t40*_t49*_t567*_t83 - _t1767*_t3894 - _t1768*_t3895 - _t3933*_t3941 - _t3940*_t98 - _t3942)) + _t1773;
  const double d4F_dnb_dta3 = _t1*(_t114*_t3885 + _t1617*_t3890 + _t1736*_t3245 + _t1736*_t3944 + _t1736*_t3946 + _t1741*_t292 + _t1741*_t476 + _t1743*_t2940 + _t1744*_t3945 + _t1744*_t3950 + _t2190*_t3881 + _t2211*_t3881 + _t2943*_t3891 + _t3879*_t3943 + _t3884*_t3943 + _t3889*_t3947 + _t3892*_t483 + _t52*(0.18e2*_t127*_t1734*_t245*_t40*_t49*_t538 + 0.6e1*_t136*_t1734*_t1735*_t245*_t40 + 0.18e2*_t137*_t1734*_t1735*_t40*_t49*_t691 - _t138*_t1736*_t3897 - _t1736*_t3948 - _t1738*_t3949 - _t3899 - _t3941*_t3943)) + _t1745;
  const double d4F_dnb_dta2_dtb = _t1*(_t1255*_t1754 + _t1266*_t3924 + _t1393*_t486*_t539 + _t1440*_t3951 + _t1503*_t3904 + _t1612*_t3901 + _t164*_t3952 + _t1743*_t488 + _t1746*_t486 + _t1747*_t3245 + _t1747*_t3944 + _t1747*_t3946 + _t1748*_t500 + _t1752*_t292 + _t1752*_t476 + _t1753*_t3534 + _t1753*_t3537 + _t1763*_t3947 + _t2190*_t3902 + _t2211*_t3902 + _t2789*_t551 + _t3266*_t3505 + _t3541*_t3907 + _t3908*_t483 + _t3945*_t456 + _t3950*_t456 + _t3953*_t554 + _t3954*_t554 + _t52*(-_t1161*_t1612*_t3496 - _t1161*_t1750*_t946 - _t1161*_t2888*_t539 + _t1557*_t3584 - _t1558*_t3632 + _t1623*_t1740*_t493 + _t2914*_t3911 - _t3897*_t3955 + _t3914*_t3955 + _t3917 + _t3927*_t3951)) + _t1755;
  const double d4F_dnb_dta_dtb2 = _t1*(_t1145*_t3953 + _t1145*_t3954 + _t1177*_t1759 + _t1285*_t1754 + _t1440*_t3956 + _t1503*_t3921 + _t1550*_t3956 + _t1637*_t572 + _t167*_t3952 + _t1753*_t3958 + _t1756*_t470 + _t1757*_t3245 + _t1757*_t3944 + _t1757*_t3946 + _t1758*_t483 + _t1762*_t292 + _t1762*_t476 + _t1763*_t3534 + _t1763*_t3537 + _t2190*_t3919 + _t2211*_t3919 + _t3237*_t3570 + _t3541*_t3923 + _t3577*_t564 + _t3908*_t500 + _t3920*_t470 + _t3957*_t422 + _t3959*_t422 + _t52*(-_t1123*_t3563*_t3635 + _t136*_t1757*_t3926 - _t156*_t1651*_t3912 + _t1651*_t3916 + _t3584*_t3913 + _t3910*_t470*_t568 + _t3928*_t481 - _t3929*_t470 - _t3930*_t570*_t936 - _t3931*_t481 + _t3932)) + _t1764;
  const double d4F_dnb_dtb3 = _t1*(_t114*_t3935 + _t1650*_t3937 + _t1759*_t2978 + _t1767*_t3245 + _t1767*_t3944 + _t1767*_t3946 + _t1769*_t292 + _t1769*_t476 + _t1772*_t3957 + _t1772*_t3959 + _t2190*_t3934 + _t2211*_t3934 + _t2981*_t3938 + _t3879*_t3960 + _t3884*_t3960 + _t3936*_t3958 + _t3939*_t500 + _t52*(0.6e1*_t136*_t1765*_t1766*_t245*_t40 + 0.18e2*_t137*_t1765*_t1766*_t40*_t49*_t691 - _t138*_t3940 - _t1767*_t3948 - _t1768*_t3949 + 0.6e1*_t245*_t40*_t486*_t49*_t566*_t567 - _t3927*_t493*_t568 - _t3942 + (0.9e1 / 0.2e1)*_t40*_t43*_t44*_t49*_t493*_t566*_t567*_t691)) + _t1773;
  const double d4F_dgaa4 = _t3965;
  const double d4F_dgaa3_dgab = _t3966;
  const double d4F_dgaa3_dgbb = _t3965;
  const double d4F_dgaa2_dgab2 = _t3967;
  const double d4F_dgaa2_dgab_dgbb = _t3966;
  const double d4F_dgaa2_dgbb2 = _t3965;
  const double d4F_dgaa_dgab3 = _t3968;
  const double d4F_dgaa_dgab2_dgbb = _t3967;
  const double d4F_dgaa_dgab_dgbb2 = _t3966;
  const double d4F_dgaa_dgbb3 = _t3965;
  const double d4F_dgab4 = _t1*((0.625e3 / 0.34992e5)*_t3962 + (0.125e3 / 0.972e3)*_t3963 + (0.625e3 / 0.34992e5)*_t3964);
  const double d4F_dgab3_dgbb = _t3968;
  const double d4F_dgab2_dgbb2 = _t3967;
  const double d4F_dgab_dgbb3 = _t3966;
  const double d4F_dgbb4 = _t3965;
  const double d4F_dgaa3_dta = _t3976;
  const double d4F_dgaa3_dtb = _t3977;
  const double d4F_dgaa2_dgab_dta = _t3982;
  const double d4F_dgaa2_dgab_dtb = _t3983;
  const double d4F_dgaa2_dgbb_dta = _t3976;
  const double d4F_dgaa2_dgbb_dtb = _t3977;
  const double d4F_dgaa_dgab2_dta = _t3988;
  const double d4F_dgaa_dgab2_dtb = _t3989;
  const double d4F_dgaa_dgab_dgbb_dta = _t3982;
  const double d4F_dgaa_dgab_dgbb_dtb = _t3983;
  const double d4F_dgaa_dgbb2_dta = _t3976;
  const double d4F_dgaa_dgbb2_dtb = _t3977;
  const double d4F_dgab3_dta = _t1*((0.25e2 / 0.216e3)*_hc1[0]*_hc2[2]*_t1657*_t18*_t187*_t19*_t49*_t540*_t99 - _t156*_t3990 - _t156*_t3992 - _t164*_t3993 - _t3991*_t437);
  const double d4F_dgab3_dtb = _t1*((0.25e2 / 0.216e3)*_hc1[0]*_hc2[2]*_t1657*_t187*_t27*_t28*_t49*_t540*_t99 - _t166*_t3990 - _t166*_t3992 - _t167*_t3993 - _t3991*_t460);
  const double d4F_dgab2_dgbb_dta = _t3988;
  const double d4F_dgab2_dgbb_dtb = _t3989;
  const double d4F_dgab_dgbb2_dta = _t3982;
  const double d4F_dgab_dgbb2_dtb = _t3983;
  const double d4F_dgbb3_dta = _t3976;
  const double d4F_dgbb3_dtb = _t3977;
  const double d4F_dgaa2_dta2 = _t4002;
  const double d4F_dgaa2_dta_dtb = _t4007;
  const double d4F_dgaa2_dtb2 = _t4009;
  const double d4F_dgaa_dgab_dta2 = _t4014;
  const double d4F_dgaa_dgab_dta_dtb = _t4015;
  const double d4F_dgaa_dgab_dtb2 = _t4016;
  const double d4F_dgaa_dgbb_dta2 = _t4002;
  const double d4F_dgaa_dgbb_dta_dtb = _t4007;
  const double d4F_dgaa_dgbb_dtb2 = _t4009;
  const double d4F_dgab2_dta2 = _t1*(_t1336*_t551 + _t1558*_t4020 + _t3385*_t4021 + _t3507*_t4017 + _t3727*_t3808 + _t3795*_t4018 - _t3997*_t4019);
  const double d4F_dgab2_dta_dtb = _t1*(_t1336*_t564 + _t3237*_t3741 + _t3266*_t3728 + _t3278*_t4003 + _t3445*_t4021 + _t3543*_t4017 - _t4005*_t4019 + (0.5e1 / 0.9e1)*_t4006);
  const double d4F_dgab2_dtb2 = _t1*(_t1336*_t572 + _t1605*_t4020 + _t3483*_t4021 + _t3572*_t4017 + _t3740*_t4022 + _t3823*_t4018 - _t4008*_t4019);
  const double d4F_dgab_dgbb_dta2 = _t4014;
  const double d4F_dgab_dgbb_dta_dtb = _t4015;
  const double d4F_dgab_dgbb_dtb2 = _t4016;
  const double d4F_dgbb2_dta2 = _t4002;
  const double d4F_dgbb2_dta_dtb = _t4007;
  const double d4F_dgbb2_dtb2 = _t4009;
  const double d4F_dgaa_dta3 = _t4033;
  const double d4F_dgaa_dta2_dtb = _t4038;
  const double d4F_dgaa_dta_dtb2 = _t4041;
  const double d4F_dgaa_dtb3 = _t4044;
  const double d4F_dgab_dta3 = _t1*(0.3e1*_hc1[0]*_hc2[0]*_t145*_t1734*_t1735*_t44*_t49*_t691 + (0.25e2 / 0.108e3)*_hc1[0]*_hc2[2]*_t145*_t1734*_t1735*_t187*_t423*_t49*_t99 - _t1736*_t4045 - _t1736*_t4046 - _t1736*_t4047 - _t1736*_t4048 - _t1741*_t534 - 0.125e3 / 0.648e3*_t4031 - 0.25e2 / 0.108e3*_t4032);
  const double d4F_dgab_dta2_dtb = _t1*(0.3e1*_hc1[0]*_hc2[0]*_t145*_t27*_t28*_t44*_t49*_t537*_t538*_t691 + (0.25e2 / 0.108e3)*_hc1[0]*_hc2[2]*_t145*_t187*_t27*_t28*_t423*_t49*_t537*_t538*_t99 - _t1386*_t4050 - _t1715*_t3808 - _t1747*_t4045 - _t1747*_t4046 - _t1747*_t4048 - _t1752*_t534 - _t3266*_t3832 - _t4035*_t4049 - _t4036*_t531);
  const double d4F_dgab_dta_dtb2 = _t1*(0.3e1*_hc1[0]*_hc2[0]*_t145*_t18*_t19*_t44*_t49*_t566*_t567*_t691 + (0.25e2 / 0.108e3)*_hc1[0]*_hc2[2]*_t145*_t18*_t187*_t19*_t423*_t49*_t566*_t567*_t99 - _t1409*_t4050 - _t1715*_t4022 - _t1757*_t4045 - _t1757*_t4046 - _t1757*_t4048 - _t1762*_t534 - _t3237*_t3845 - _t4039*_t4049 - _t4040*_t531);
  const double d4F_dgab_dtb3 = _t1*(0.3e1*_hc1[0]*_hc2[0]*_t145*_t1765*_t1766*_t44*_t49*_t691 + (0.25e2 / 0.108e3)*_hc1[0]*_hc2[2]*_t145*_t1765*_t1766*_t187*_t423*_t49*_t99 - _t1767*_t4045 - _t1767*_t4046 - _t1767*_t4047 - _t1767*_t4048 - _t1769*_t534 - 0.125e3 / 0.648e3*_t4042 - 0.25e2 / 0.108e3*_t4043);
  const double d4F_dgbb_dta3 = _t4033;
  const double d4F_dgbb_dta2_dtb = _t4038;
  const double d4F_dgbb_dta_dtb2 = _t4041;
  const double d4F_dgbb_dtb3 = _t4044;
  const double d4F_dta4 = _t1*(_t1548*_t4055*_t551 + _t1736*_t3907 + _t3378*_t4054 + _t3709*_t4051 + _t3711*_t4051 + _t52*(-_t4051*_t4052 + _t4051*_t4053));
  const double d4F_dta3_dtb = _t1*(_t1744*_t4059 + (0.125e3 / 0.324e3)*_t1747*_t3237 + _t3266*_t3881 + _t3709*_t4056 + _t3711*_t4056 + _t3891*_t4058 + _t3892*_t564 + _t4054*_t456 + _t52*(-_t1161*_t1736*_t4057 + _t1161*_t1738*_t3896));
  const double d4F_dta2_dtb2 = _t1*(_t1145*_t4059 + (0.25e2 / 0.81e2)*_t1573*_t3924 + _t1747*_t3821 + _t1748*_t572 + _t1757*_t3842 + _t1758*_t551 + _t3709*_t4060 + _t3711*_t4060 + _t4061*_t554 + _t52*(_t3931*_t40*_t539 - _t4052*_t4060));
  const double d4F_dta_dtb3 = _t1*((0.125e3 / 0.324e3)*_t1757*_t3266 + _t1772*_t4061 + _t3237*_t3934 + _t3709*_t4062 + _t3711*_t4062 + _t3938*_t4058 + _t3939*_t564 + _t4063*_t422 + _t52*(-_t1123*_t1767*_t4057 + _t1123*_t3940));
  const double d4F_dtb4 = _t1*(_t1597*_t4055*_t572 + _t1767*_t3923 + _t3476*_t4063 + _t3709*_t4064 + _t3711*_t4064 + _t52*(-_t4052*_t4064 + _t4053*_t4064));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif