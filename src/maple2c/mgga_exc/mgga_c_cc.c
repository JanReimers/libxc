/*
  Generated from python/mgga_exc/mgga_c_cc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cc
*/

#ifndef _MGGA_C_CC_KERNEL_BODY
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

#define _MGGA_C_CC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_cc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _hc0[1]*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = 0.4e1*_t8;
  const double _t10 = _t9*nb;
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = 0.2e1*na;
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t6*(_t12 - _t13);
  const double _t15 = _t14 <= 0;
  const double _t16 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t17 = _t14 > 0;
  const double _t18 = p->zeta_threshold - 0.1e1;
  const double _t19 = my_piecewise3(_t17, _t7, _t18);
  const double _t20 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t19));
  const double _t21 = my_piecewise3(_t15, _t16, _t20) + 0.1e1;
  const double _t22 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t22*ta;
  const double _t24 = -0.2e1*nb;
  const double _t25 = _t6*(-_t13 - _t24);
  const double _t26 = _t25 <= 0;
  const double _t27 = _t25 > 0;
  const double _t28 = my_piecewise3(_t27, -_t7, _t18);
  const double _t29 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t28));
  const double _t30 = my_piecewise3(_t26, _t16, _t29) + 0.1e1;
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t32 = _t31*tb;
  const double _t33 = _t21*_t23 + _t30*_t32;
  const double _t34 = 0.2e1*M_CBRT2;
  const double _t35 = _t33*_t34 - _t11/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t36 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t37 = (0.1e1 / (_t33));
  const double _t38 = _t36*_t37;
  const double _t39 = _t35*_t38;
  const double _t40 = _t39*_t8;
  const double _t41 = (_t5 * _t5);
  const double _t42 = (0.1e1 / 0.4e1)*_t41;
  const double _t43 = _t10*na + _t40*_t42;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1), _t7, _hc0);
  const double _t44 = _hc0[0]*_t43;
  const double zk = _t44;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t46 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t48 = _t5*_t8;
  const double _t49 = _t48 - _t6;
  const double _t50 = -_t49;
  const double _t53 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t54 = (0.8e1 / 0.3e1)*_t11*_t53;
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = (0.5e1 / 0.3e1)*_t21*_t55;
  const double _t57 = _t20 + 0.1e1;
  const double _t58 = my_piecewise3(_t17, _t50, 0);
  const double _t59 = _t57*_t58;
  const double _t60 = _t19 + 0.1e1;
  const double _t61 = (0.5e1 / 0.3e1)/_t60;
  const double _t62 = my_piecewise3(_t15, 0, _t59*_t61);
  const double _t63 = _t22*_t62;
  const double _t64 = _t63*ta;
  const double _t65 = _t29 + 0.1e1;
  const double _t66 = my_piecewise3(_t27, _t49, 0);
  const double _t67 = _t65*_t66;
  const double _t68 = _t28 + 0.1e1;
  const double _t69 = (0.5e1 / 0.3e1)/_t68;
  const double _t70 = my_piecewise3(_t26, 0, _t67*_t69);
  const double _t71 = _t32*_t70;
  const double _t72 = -_t56*ta + _t64 + _t71;
  const double _t73 = _t34*_t72 + _t54;
  const double _t74 = _t38*_t8;
  const double _t75 = _t73*_t74;
  const double _t76 = _t12 + _t24;
  const double _t77 = (0.1e1 / 0.4e1)*_t40;
  const double _t78 = -_t72;
  const double _t79 = _t78*_t8;
  const double _t80 = (0.1e1 / (_t33 * _t33));
  const double _t81 = _t36*_t80;
  const double _t82 = _t35*_t81;
  const double _t83 = _t79*_t82;
  const double _t84 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = 0.8e1*_t84;
  const double _t86 = _t85*na;
  const double _t87 = _t39*_t84;
  const double _t88 = (0.1e1 / 0.2e1)*_t41;
  const double _t89 = -_t86*nb - _t87*_t88;
  const double _t90 = _t10 + _t42*_t75 + _t42*_t83 + _t76*_t77 + _t89;
  const double _t92 = _t48 + _t6;
  const double _t93 = -_t92;
  const double _t96 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t97 = (0.5e1 / 0.3e1)*_t96;
  const double _t98 = _t30*_t97;
  const double _t99 = my_piecewise3(_t27, _t92, 0);
  const double _t100 = _t65*_t69;
  const double _t101 = my_piecewise3(_t26, 0, _t100*_t99);
  const double _t102 = _t101*_t31;
  const double _t103 = _t102*tb;
  const double _t104 = my_piecewise3(_t17, _t93, 0);
  const double _t105 = _t57*_t61;
  const double _t106 = my_piecewise3(_t15, 0, _t104*_t105);
  const double _t107 = _t106*_t23;
  const double _t108 = _t103 + _t107 - _t98*tb;
  const double _t109 = _t108*_t34 + _t54;
  const double _t110 = _t109*_t74;
  const double _t111 = -_t76;
  const double _t112 = -_t108;
  const double _t113 = _t112*_t8;
  const double _t114 = _t113*_t82;
  const double _t115 = _t110*_t42 + _t111*_t77 + _t114*_t42 + _t89 + _t9*na;
  const double _t117 = _t38*_t41;
  const double _t118 = _t117*_t53;
  const double _t121 = _t21*_t22;
  const double _t122 = _t8*_t82;
  const double _t123 = _t122*_t42;
  const double _t124 = -_t121*_t123 + _t21*_t22*_t37*_t41*_t8;
  const double _t126 = _t30*_t31;
  const double _t127 = -_t123*_t126 + _t30*_t31*_t37*_t41*_t8;
  const double _t45 = _hc0[5]*_t4;
  const double _t47 = -_t45*_t46;
  const double _t51 = _hc0[1]*_t50 + _t47;
  const double _t52 = _t43*_t51;
  const double _t91 = _hc0[0]*_t90;
  const double _t94 = _hc0[1]*_t93 + _t47;
  const double _t95 = _t43*_t94;
  const double _t116 = _hc0[0]*_t115;
  const double _t119 = _hc0[0]*_t118;
  const double _t120 = -0.1e1 / 0.4e1*_t119;
  const double _t125 = _hc0[0]*_t124;
  const double _t128 = _hc0[0]*_t127;
  const double dF_dna = _t1*_t52 + _t1*_t91 + _t44;
  const double dF_dnb = _t1*_t116 + _t1*_t95 + _t44;
  const double dF_dgaa = _t120;
  const double dF_dgab = -0.1e1 / 0.2e1*_t119;
  const double dF_dgbb = _t120;
  const double dF_dta = _t1*_t125;
  const double dF_dtb = _t1*_t128;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t129 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t130 = (0.2e1 / 0.9e1)*_t129;
  const double _t132 = 0.2e1*_t8;
  const double _t133 = 0.2e1*_t84;
  const double _t134 = _t133*_t5;
  const double _t135 = -_t132 + _t134;
  const double _t136 = _t4*_t46;
  const double _t145 = 0.16e2*_t84;
  const double _t146 = (0.1e1 / 0.2e1)*_t75;
  const double _t147 = _t38*_t84;
  const double _t148 = _t41*_t73;
  const double _t149 = _t147*_t148;
  const double _t150 = _t76*_t87;
  const double _t151 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t152 = -0.88e2 / 0.9e1*_t11*_t151;
  const double _t153 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t154 = _t153*_t21;
  const double _t155 = (0.40e2 / 0.9e1)*_t154;
  const double _t156 = (0.10e2 / 0.3e1)*_t55*_t62;
  const double _t157 = (_t58 * _t58);
  const double _t158 = (0.1e1 / (_t60 * _t60));
  const double _t159 = _t158*_t57;
  const double _t160 = (0.10e2 / 0.9e1)*_t159;
  const double _t161 = my_piecewise3(_t17, _t135, 0);
  const double _t162 = my_piecewise3(_t15, 0, _t105*_t161 + _t157*_t160);
  const double _t163 = _t162*_t22;
  const double _t164 = _t163*ta;
  const double _t165 = my_piecewise3(_t27, -_t135, 0);
  const double _t166 = (_t66 * _t66);
  const double _t167 = (0.1e1 / (_t68 * _t68));
  const double _t168 = _t167*_t65;
  const double _t169 = (0.10e2 / 0.9e1)*_t168;
  const double _t170 = my_piecewise3(_t26, 0, _t100*_t165 + _t166*_t169);
  const double _t171 = _t170*_t32;
  const double _t172 = _t155*ta - _t156*ta + _t164 + _t171;
  const double _t173 = _t152 + _t172*_t34;
  const double _t174 = _t173*_t74;
  const double _t175 = _t79*_t81;
  const double _t176 = (0.1e1 / 0.2e1)*_t148;
  const double _t177 = (0.1e1 / 0.2e1)*_t76;
  const double _t178 = _t78*_t84;
  const double _t179 = _t41*_t82;
  const double _t180 = -_t172;
  const double _t181 = _t122*_t180;
  const double _t182 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t183 = _t182*_t79;
  const double _t184 = (0.10e2 / 0.3e1)*_t21*_t55*ta - 0.2e1*_t64 - 0.2e1*_t71;
  const double _t185 = _t184*_t36;
  const double _t186 = _t185*_t35;
  const double _t187 = _t183*_t186;
  const double _t188 = (0.1e1 / 0.2e1)*_t40;
  const double _t189 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t190 = 0.24e2*_t189;
  const double _t191 = _t190*na;
  const double _t192 = _t189*_t39;
  const double _t193 = (0.3e1 / 0.2e1)*_t192;
  const double _t194 = _t191*nb + _t193*_t41;
  const double _t195 = _t188 + _t194;
  const double _t196 = -_t145*nb + _t146*_t76 - _t149 - _t150 + _t174*_t42 + _t175*_t176 + _t177*_t83 - _t178*_t179 + _t181*_t42 + _t187*_t42 + _t195;
  const double _t205 = _t147*_t41;
  const double _t206 = _t109*_t205;
  const double _t207 = _t111*_t87;
  const double _t208 = (0.5e1 / 0.3e1)*_t106*_t55;
  const double _t209 = _t70*_t97;
  const double _t210 = my_piecewise3(_t17, _t134, 0);
  const double _t211 = _t158*_t59;
  const double _t212 = (0.10e2 / 0.9e1)*_t211;
  const double _t213 = my_piecewise3(_t15, 0, _t104*_t212 + _t105*_t210);
  const double _t214 = _t213*_t22;
  const double _t215 = _t214*ta;
  const double _t216 = my_piecewise3(_t27, -_t134, 0);
  const double _t217 = _t167*_t67;
  const double _t218 = (0.10e2 / 0.9e1)*_t217;
  const double _t219 = my_piecewise3(_t26, 0, _t100*_t216 + _t218*_t99);
  const double _t220 = _t219*_t31;
  const double _t221 = _t220*tb;
  const double _t222 = -_t208*ta - _t209*tb + _t215 + _t221;
  const double _t223 = _t152 + _t222*_t34;
  const double _t224 = _t223*_t74;
  const double _t225 = (0.1e1 / 0.4e1)*_t111;
  const double _t226 = (0.1e1 / 0.4e1)*_t76;
  const double _t227 = _t178*_t82;
  const double _t228 = _t112*_t84;
  const double _t229 = _t228*_t82;
  const double _t230 = -_t222;
  const double _t231 = _t122*_t230;
  const double _t232 = _t148*_t81;
  const double _t233 = (0.1e1 / 0.4e1)*_t232;
  const double _t234 = _t109*_t175;
  const double _t235 = -0.2e1*_t103 - 0.2e1*_t107 + (0.10e2 / 0.3e1)*_t30*_t96*tb;
  const double _t236 = _t182*_t235;
  const double _t237 = _t35*_t36;
  const double _t238 = _t236*_t237;
  const double _t239 = _t238*_t79;
  const double _t240 = _t110*_t226 + _t113*_t233 + _t114*_t226 - 0.1e1 / 0.2e1*_t149 - 0.1e1 / 0.2e1*_t150 - _t188 + _t194 - 0.1e1 / 0.2e1*_t206 - 0.1e1 / 0.2e1*_t207 + _t224*_t42 + _t225*_t75 + _t225*_t83 - _t227*_t88 - _t229*_t88 + _t231*_t42 + _t234*_t42 + _t239*_t42 - _t85*nb - _t86 + _t9;
  const double _t242 = _t132 + _t134;
  const double _t247 = (0.1e1 / 0.2e1)*_t110;
  const double _t248 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t249 = (0.40e2 / 0.9e1)*_t248;
  const double _t250 = _t249*_t30;
  const double _t251 = (0.10e2 / 0.3e1)*_t96;
  const double _t252 = _t101*_t251;
  const double _t253 = my_piecewise3(_t17, _t242, 0);
  const double _t254 = (_t104 * _t104);
  const double _t255 = my_piecewise3(_t15, 0, _t105*_t253 + _t160*_t254);
  const double _t256 = _t23*_t255;
  const double _t257 = (_t99 * _t99);
  const double _t258 = my_piecewise3(_t27, -_t242, 0);
  const double _t259 = my_piecewise3(_t26, 0, _t100*_t258 + _t169*_t257);
  const double _t260 = _t259*_t31;
  const double _t261 = _t260*tb;
  const double _t262 = _t250*tb - _t252*tb + _t256 + _t261;
  const double _t263 = _t152 + _t262*_t34;
  const double _t264 = _t263*_t74;
  const double _t265 = _t109*_t81;
  const double _t266 = _t113*_t265;
  const double _t267 = (0.1e1 / 0.2e1)*_t114;
  const double _t268 = _t179*_t84;
  const double _t269 = -_t262;
  const double _t270 = _t122*_t269;
  const double _t271 = _t113*_t236;
  const double _t272 = _t237*_t271;
  const double _t273 = _t111*_t247 + _t111*_t267 - _t112*_t268 - _t145*na + _t195 - _t206 - _t207 + _t264*_t42 + _t266*_t88 + _t270*_t42 + _t272*_t42;
  const double _t275 = _t151*_t38;
  const double _t276 = (0.1e1 / 0.4e1)*_t275;
  const double _t280 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t281 = -0.7e1 / 0.6e1*_t280*_t36*_t37*_t41;
  const double _t282 = _t151*_t81;
  const double _t283 = _t282*_t78;
  const double _t284 = -_t276*_t76 - _t281 - _t283*_t42;
  const double _t286 = (0.1e1 / 0.2e1)*_t275;
  const double _t288 = -0.7e1 / 0.3e1*_t280*_t36*_t37*_t41;
  const double _t289 = (0.1e1 / 0.2e1)*_t283;
  const double _t290 = -_t286*_t76 - _t288 - _t289*_t41;
  const double _t292 = _t112*_t282;
  const double _t293 = -_t111*_t276 - _t281 - _t292*_t42;
  const double _t295 = (0.1e1 / 0.2e1)*_t292;
  const double _t296 = -_t111*_t286 - _t288 - _t295*_t41;
  const double _t298 = _t37*_t8;
  const double _t299 = _t298*_t76;
  const double _t300 = _t121*_t37;
  const double _t301 = _t300*_t41;
  const double _t302 = _t133*_t301;
  const double _t303 = -_t56 + _t63;
  const double _t304 = _t303*_t41;
  const double _t305 = _t82*_t84;
  const double _t306 = _t121*_t305;
  const double _t307 = _t122*_t226;
  const double _t308 = -_t303;
  const double _t309 = _t122*_t308;
  const double _t310 = _t41*_t80;
  const double _t311 = _t310*_t79;
  const double _t312 = _t232*_t8;
  const double _t313 = (0.1e1 / 0.4e1)*_t312;
  const double _t314 = _t121*_t79;
  const double _t315 = _t182*_t237;
  const double _t316 = _t314*_t315;
  const double _t317 = _t121*_t299 - _t121*_t307 + _t121*_t311 - _t121*_t313 + _t298*_t304 - _t302 + _t306*_t88 + _t309*_t42 - _t316*_t88;
  const double _t320 = _t37*_t41;
  const double _t321 = _t126*_t320;
  const double _t322 = _t133*_t321;
  const double _t323 = _t31*_t70;
  const double _t324 = _t122*_t323;
  const double _t325 = _t126*_t79;
  const double _t326 = _t315*_t325;
  const double _t327 = -_t126*_t307 - _t126*_t313 + (0.1e1 / 0.2e1)*_t30*_t31*_t35*_t36*_t41*_t80*_t84 + _t30*_t31*_t37*_t76*_t8 + _t30*_t31*_t41*_t78*_t8*_t80 + _t31*_t37*_t41*_t70*_t8 - _t322 - _t324*_t42 - _t326*_t88;
  const double _t330 = _t122*_t225;
  const double _t331 = _t106*_t22;
  const double _t332 = _t122*_t331;
  const double _t333 = _t265*_t8;
  const double _t334 = _t121*_t333;
  const double _t335 = _t113*_t121;
  const double _t336 = _t315*_t335;
  const double _t337 = _t106*_t22*_t37*_t41*_t8 + _t111*_t21*_t22*_t37*_t8 + _t112*_t21*_t22*_t41*_t8*_t80 - _t121*_t330 + (0.1e1 / 0.2e1)*_t21*_t22*_t35*_t36*_t41*_t80*_t84 - _t302 - _t332*_t42 - _t334*_t42 - _t336*_t88;
  const double _t340 = _t111*_t298;
  const double _t341 = _t102 - _t98;
  const double _t342 = _t298*_t41;
  const double _t343 = _t126*_t305;
  const double _t344 = -_t341;
  const double _t345 = _t122*_t344;
  const double _t346 = _t113*_t80;
  const double _t347 = _t346*_t41;
  const double _t348 = _t126*_t333;
  const double _t349 = _t113*_t315;
  const double _t350 = _t126*_t349;
  const double _t351 = -_t126*_t330 + _t126*_t340 + _t126*_t347 - _t322 + _t341*_t342 + _t343*_t88 + _t345*_t42 - _t348*_t42 - _t350*_t88;
  const double _t353 = _t42*_t81;
  const double _t358 = _t81*_t88;
  const double _t360 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t361 = (_t21 * _t21);
  const double _t362 = _t360*_t361;
  const double _t363 = _t132*_t310;
  const double _t364 = _t182*_t8;
  const double _t365 = _t362*_t364;
  const double _t366 = _t237*_t365;
  const double _t367 = -_t362*_t363 + _t366*_t88;
  const double _t369 = _t121*_t363;
  const double _t370 = _t121*_t126;
  const double _t371 = _t237*_t88;
  const double _t372 = _t364*_t371;
  const double _t373 = -_t126*_t369 + _t370*_t372;
  const double _t375 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t376 = (_t30 * _t30);
  const double _t377 = _t375*_t376;
  const double _t378 = _t237*_t377;
  const double _t379 = _t364*_t378;
  const double _t380 = -_t363*_t377 + _t379*_t88;
  const double _t131 = _t130*_t45;
  const double _t137 = -_hc0[9]*_t136;
  const double _t138 = _hc0[6]*_t50 + _t137;
  const double _t139 = -_hc0[6]*_t136;
  const double _t140 = _hc0[2]*_t50 + _t139;
  const double _t141 = _hc0[1]*_t135 + _t131 - _t136*_t138 + _t140*_t50;
  const double _t142 = _t141*_t43;
  const double _t143 = _t51*_t90;
  const double _t144 = 0.2e1*_t143;
  const double _t197 = _hc0[0]*_t196;
  const double _t198 = _hc0[2]*_t93 + _t139;
  const double _t199 = _hc0[6]*_t93 + _t137;
  const double _t200 = _t131 - _t136*_t199;
  const double _t201 = _hc0[1]*_t134 + _t198*_t50 + _t200;
  const double _t202 = _t201*_t43;
  const double _t203 = _t90*_t94;
  const double _t204 = _t115*_t51;
  const double _t241 = _hc0[0]*_t240;
  const double _t243 = _hc0[1]*_t242 + _t198*_t93 + _t200;
  const double _t244 = _t243*_t43;
  const double _t245 = _t1*_t94;
  const double _t246 = 0.2e1*_t245;
  const double _t274 = _hc0[0]*_t273;
  const double _t277 = _hc0[0]*_t41;
  const double _t278 = _t276*_t277;
  const double _t279 = _t118*_t51;
  const double _t285 = _hc0[0]*_t1*_t284 - _t278 - 0.1e1 / 0.4e1*_t279;
  const double _t287 = _t277*_t286;
  const double _t291 = _t118*_t94;
  const double _t294 = _hc0[0]*_t1*_t293 - _t278 - 0.1e1 / 0.4e1*_t291;
  const double _t297 = _t124*_t51;
  const double _t318 = _hc0[0]*_t317;
  const double _t319 = _t127*_t51;
  const double _t328 = _hc0[0]*_t327;
  const double _t329 = _t124*_t94;
  const double _t338 = _hc0[0]*_t337;
  const double _t339 = _t127*_t94;
  const double _t352 = _hc0[0]*_t351;
  const double _t354 = _hc0[0]*_t53;
  const double _t355 = _t353*_t354;
  const double _t356 = _t121*_t355;
  const double _t357 = _t126*_t355;
  const double _t359 = _t354*_t358;
  const double _t368 = _hc0[0]*_t367;
  const double _t374 = _hc0[0]*_t373;
  const double _t381 = _hc0[0]*_t380;
  const double d2F_dna2 = _t1*_t142 + _t1*_t144 + _t1*_t197 + 0.2e1*_t52 + 0.2e1*_t91;
  const double d2F_dna_dnb = _t1*_t202 + _t1*_t203 + _t1*_t204 + _t1*_t241 + _t116 + _t52 + _t91 + _t95;
  const double d2F_dnb2 = _t1*_t244 + _t1*_t274 + _t115*_t246 + 0.2e1*_t116 + 0.2e1*_t95;
  const double d2F_dna_dgaa = _t285;
  const double d2F_dna_dgab = _hc0[0]*_t1*_t290 - 0.1e1 / 0.2e1*_t279 - _t287;
  const double d2F_dna_dgbb = _t285;
  const double d2F_dnb_dgaa = _t294;
  const double d2F_dnb_dgab = _hc0[0]*_t1*_t296 - _t287 - 0.1e1 / 0.2e1*_t291;
  const double d2F_dnb_dgbb = _t294;
  const double d2F_dna_dta = _t1*_t297 + _t1*_t318 + _t125;
  const double d2F_dna_dtb = _t1*_t319 + _t1*_t328 + _t128;
  const double d2F_dnb_dta = _t1*_t329 + _t1*_t338 + _t125;
  const double d2F_dnb_dtb = _t1*_t339 + _t1*_t352 + _t128;
  const double d2F_dgaa_dta = _t356;
  const double d2F_dgaa_dtb = _t357;
  const double d2F_dgab_dta = _t121*_t359;
  const double d2F_dgab_dtb = _t126*_t359;
  const double d2F_dgbb_dta = _t356;
  const double d2F_dgbb_dtb = _t357;
  const double d2F_dta2 = _t1*_t368;
  const double d2F_dta_dtb = _t1*_t374;
  const double d2F_dtb2 = _t1*_t381;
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
  const double _t382 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t383 = (0.14e2 / 0.27e2)*_t382;
  const double _t386 = 0.6e1*_t84;
  const double _t387 = _t189*_t5;
  const double _t388 = 0.6e1*_t387;
  const double _t389 = -_t386 + _t388;
  const double _t390 = -_t389;
  const double _t392 = (0.4e1 / 0.9e1)*_t129;
  const double _t393 = 0.2e1*_t135;
  const double _t394 = _t130*_t4;
  const double _t411 = 0.72e2*_t189;
  const double _t412 = _t147*_t73;
  const double _t413 = _t412*_t76;
  const double _t414 = _t173*_t205;
  const double _t415 = (0.1232e4 / 0.27e2)*_t11*_t280;
  const double _t416 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t417 = (0.440e3 / 0.27e2)*_t21*_t416;
  const double _t418 = _t153*_t62;
  const double _t419 = (0.40e2 / 0.3e1)*_t418;
  const double _t420 = 0.5e1*_t162*_t55;
  const double _t421 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t422 = (0.10e2 / 0.27e2)*_t421;
  const double _t423 = _t57*(_t58 * _t58 * _t58);
  const double _t424 = my_piecewise3(_t17, _t390, 0);
  const double _t425 = (0.10e2 / 0.3e1)*_t211;
  const double _t426 = my_piecewise3(_t15, 0, _t105*_t424 + _t161*_t425 - _t422*_t423);
  const double _t427 = _t22*_t426;
  const double _t428 = _t427*ta;
  const double _t429 = my_piecewise3(_t27, _t389, 0);
  const double _t430 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t431 = (0.10e2 / 0.27e2)*_t430;
  const double _t432 = _t65*(_t66 * _t66 * _t66);
  const double _t433 = (0.10e2 / 0.3e1)*_t217;
  const double _t434 = my_piecewise3(_t26, 0, _t100*_t429 + _t165*_t433 - _t431*_t432);
  const double _t435 = _t32*_t434;
  const double _t436 = -_t417*ta + _t419*ta - _t420*ta + _t428 + _t435;
  const double _t437 = _t34*_t436 + _t415;
  const double _t438 = _t437*_t74;
  const double _t439 = (0.3e1 / 0.4e1)*_t76;
  const double _t440 = (0.9e1 / 0.2e1)*_t189;
  const double _t441 = _t148*_t38;
  const double _t442 = _t192*_t76;
  const double _t443 = _t178*_t232;
  const double _t444 = _t227*_t76;
  const double _t445 = (0.3e1 / 0.2e1)*_t268;
  const double _t446 = -_t436;
  const double _t447 = _t122*_t446;
  const double _t448 = _t175*_t73;
  const double _t449 = (0.3e1 / 0.2e1)*_t76;
  const double _t450 = (0.3e1 / 0.4e1)*_t312;
  const double _t451 = _t173*_t175;
  const double _t452 = (0.3e1 / 0.4e1)*_t41;
  const double _t453 = _t179*_t78;
  const double _t454 = _t180*_t364;
  const double _t455 = _t186*_t88;
  const double _t456 = _t182*_t41;
  const double _t457 = _t186*_t456;
  const double _t458 = (0.3e1 / 0.2e1)*_t457;
  const double _t459 = (0.80e2 / 0.9e1)*_t154;
  const double _t460 = -0.2e1*_t164 - 0.2e1*_t171 - _t459*ta + (0.20e2 / 0.3e1)*_t55*_t62*ta;
  const double _t461 = _t183*_t460;
  const double _t462 = _t237*_t42;
  const double _t463 = _t183*_t185;
  const double _t464 = (0.3e1 / 0.4e1)*_t148;
  const double _t465 = _t186*_t42;
  const double _t466 = (0.1e1 / (_t33 * _t33 * _t33 * _t33));
  const double _t467 = 0.5e1*_t21*_t55*ta - 0.3e1*_t64 - 0.3e1*_t71;
  const double _t468 = _t466*_t467;
  const double _t469 = _t468*_t79;
  const double _t470 = pow(_t1, -0.5e1);
  const double _t471 = _t470*nb;
  const double _t472 = 0.96e2*_t471;
  const double _t473 = 0.6e1*_t41;
  const double _t474 = _t39*_t470;
  const double _t475 = -_t472*na - _t473*_t474;
  const double _t476 = _t475 - 0.3e1*_t87;
  const double _t477 = _t174*_t439 - _t178*_t458 - _t180*_t445 + _t180*_t450 + _t181*_t439 + _t187*_t439 + _t411*nb - 0.3e1*_t413 - 0.3e1 / 0.2e1*_t414 + _t42*_t438 + _t42*_t447 + _t440*_t441 + _t440*_t453 + (0.9e1 / 0.2e1)*_t442 - 0.3e1*_t443 - 0.3e1*_t444 + _t448*_t449 + _t451*_t452 + _t454*_t455 + _t461*_t462 + _t463*_t464 + _t465*_t469 + _t476 + (0.3e1 / 0.2e1)*_t75 + (0.3e1 / 0.2e1)*_t83;
  const double _t479 = 0.48e2*_t189;
  const double _t480 = 0.3e1*_t189;
  const double _t481 = _t106*_t153;
  const double _t482 = (0.40e2 / 0.9e1)*_t481;
  const double _t483 = _t170*_t97;
  const double _t484 = (0.10e2 / 0.3e1)*_t213*_t55;
  const double _t485 = -_t133 + _t388;
  const double _t486 = -_t485;
  const double _t487 = my_piecewise3(_t17, _t486, 0);
  const double _t488 = (0.20e2 / 0.9e1)*_t211;
  const double _t489 = _t422*_t57;
  const double _t490 = _t157*_t489;
  const double _t491 = _t104*_t160;
  const double _t492 = my_piecewise3(_t15, 0, -_t104*_t490 + _t105*_t487 + _t161*_t491 + _t210*_t488);
  const double _t493 = _t22*_t492;
  const double _t494 = _t493*ta;
  const double _t495 = my_piecewise3(_t27, _t485, 0);
  const double _t496 = (0.20e2 / 0.9e1)*_t217;
  const double _t497 = _t169*_t99;
  const double _t498 = _t431*_t65;
  const double _t499 = _t166*_t498;
  const double _t500 = my_piecewise3(_t26, 0, _t100*_t495 + _t165*_t497 + _t216*_t496 - _t499*_t99);
  const double _t501 = _t31*_t500;
  const double _t502 = _t501*tb;
  const double _t503 = _t482*ta - _t483*tb - _t484*ta + _t494 + _t502;
  const double _t504 = _t34*_t503 + _t415;
  const double _t505 = _t42*_t74;
  const double _t506 = _t109*_t117;
  const double _t507 = (0.3e1 / 0.2e1)*_t189;
  const double _t508 = (0.1e1 / 0.2e1)*_t230;
  const double _t509 = _t175*_t223;
  const double _t510 = (0.1e1 / 0.2e1)*_t111;
  const double _t511 = _t73*_t81;
  const double _t512 = _t177*_t511;
  const double _t513 = _t180*_t84;
  const double _t514 = _t82*_t88;
  const double _t515 = -_t503;
  const double _t516 = _t333*_t42;
  const double _t517 = _t113*_t81;
  const double _t518 = _t173*_t42;
  const double _t519 = _t112*_t179;
  const double _t520 = _t36*_t79;
  const double _t521 = _t236*_t520;
  const double _t522 = _t178*_t186;
  const double _t523 = _t182*_t522;
  const double _t524 = (0.10e2 / 0.3e1)*_t106*_t55*ta - 0.2e1*_t215 - 0.2e1*_t221 + (0.10e2 / 0.3e1)*_t70*_t96*tb;
  const double _t525 = _t183*_t462;
  const double _t526 = _t230*_t364;
  const double _t527 = _t235*_t462;
  const double _t528 = _t109*_t42;
  const double _t529 = -0.3e1*_t103 - 0.3e1*_t107 + 0.5e1*_t30*_t96*tb;
  const double _t530 = _t466*_t529;
  const double _t531 = _t530*_t79;
  const double _t532 = _t109*_t147;
  const double _t533 = _t265*_t41;
  const double _t534 = _t235*_t456;
  const double _t535 = _t178*_t237;
  const double _t536 = -_t111*_t227 - _t111*_t412 - _t145 - _t178*_t533 - _t205*_t223 - _t228*_t232 - _t229*_t76 - _t230*_t268 + _t475 - _t532*_t76 - _t534*_t535 + _t87;
  const double _t537 = _t111*_t193 + _t113*_t512 + _t123*_t515 + _t174*_t225 + _t176*_t521 + _t177*_t224 + _t177*_t231 + _t177*_t234 + _t177*_t239 + _t180*_t516 + _t181*_t225 + _t187*_t225 + _t191 + _t247 + _t267 + _t312*_t508 - _t413 - 0.1e1 / 0.2e1*_t414 + _t441*_t480 + 0.3e1*_t442 - _t443 - _t444 + _t448*_t510 + _t453*_t480 + _t454*_t527 + _t463*_t528 + _t465*_t526 + _t465*_t531 + _t479*nb + _t504*_t505 + _t506*_t507 + _t507*_t519 + _t509*_t88 - _t513*_t514 + _t517*_t518 - _t523*_t88 + _t524*_t525 + _t536 - _t75 - _t83;
  const double _t547 = _t1*_t43;
  const double _t554 = _t111*_t74;
  const double _t555 = (0.1e1 / 0.2e1)*_t554;
  const double _t556 = _t111*_t532;
  const double _t557 = _t111*_t192;
  const double _t558 = _t205*_t263;
  const double _t559 = _t249*_t70;
  const double _t560 = (0.5e1 / 0.3e1)*_t255*_t55;
  const double _t561 = _t219*_t251;
  const double _t562 = _t133 + _t388;
  const double _t563 = my_piecewise3(_t17, -_t562, 0);
  const double _t564 = (0.20e2 / 0.9e1)*_t159;
  const double _t565 = _t104*_t564;
  const double _t566 = my_piecewise3(_t15, 0, _t105*_t563 + _t210*_t565 + _t212*_t253 - _t254*_t422*_t59);
  const double _t567 = _t22*_t566;
  const double _t568 = _t567*ta;
  const double _t569 = my_piecewise3(_t27, _t562, 0);
  const double _t570 = (0.20e2 / 0.9e1)*_t168;
  const double _t571 = _t570*_t99;
  const double _t572 = my_piecewise3(_t26, 0, _t100*_t569 + _t216*_t571 + _t218*_t258 - _t257*_t431*_t67);
  const double _t573 = _t31*_t572;
  const double _t574 = _t573*tb;
  const double _t575 = _t559*tb - _t560*ta - _t561*tb + _t568 + _t574;
  const double _t576 = _t34*_t575 + _t415;
  const double _t577 = _t230*_t8;
  const double _t578 = _t265*_t577;
  const double _t579 = _t113*_t223;
  const double _t580 = _t111*_t122;
  const double _t581 = _t111*_t511;
  const double _t582 = (0.1e1 / 0.2e1)*_t113;
  const double _t583 = _t228*_t533;
  const double _t584 = _t111*_t229;
  const double _t585 = _t269*_t84;
  const double _t586 = -_t575;
  const double _t587 = _t269*_t8;
  const double _t588 = _t175*_t263;
  const double _t589 = _t235*_t526;
  const double _t590 = _t109*_t521;
  const double _t591 = _t238*_t88;
  const double _t592 = (0.80e2 / 0.9e1)*_t248;
  const double _t593 = _t30*_t592;
  const double _t594 = (0.20e2 / 0.3e1)*_t101*_t96*tb - 0.2e1*_t256 - 0.2e1*_t261 - _t593*tb;
  const double _t595 = _t148*_t36;
  const double _t596 = (0.1e1 / 0.4e1)*_t595;
  const double _t597 = -_t110 - _t114 + _t123*_t586 + _t146 + _t177*_t266 + _t190*nb + _t193*_t76 + _t223*_t555 + _t226*_t264 + _t226*_t270 + _t226*_t272 - _t228*_t591 + _t233*_t587 + _t234*_t510 + _t239*_t510 + _t271*_t596 + _t358*_t579 + _t371*_t589 + _t42*_t588 + _t441*_t507 + _t453*_t507 + _t479*na + _t480*_t506 + _t480*_t519 + _t505*_t576 + _t508*_t580 - _t514*_t585 + _t525*_t594 + _t527*_t531 + _t536 - _t556 + 0.3e1*_t557 - 0.1e1 / 0.2e1*_t558 + _t578*_t88 + _t581*_t582 - _t583 - _t584 + _t590*_t88 + (0.1e1 / 0.2e1)*_t83;
  const double _t603 = _t386 + _t388;
  const double _t604 = -_t603;
  const double _t605 = _t392*_t4;
  const double _t612 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t613 = (0.440e3 / 0.27e2)*_t612;
  const double _t614 = _t30*_t613;
  const double _t615 = (0.40e2 / 0.3e1)*_t248;
  const double _t616 = _t101*_t615;
  const double _t617 = 0.5e1*_t96;
  const double _t618 = _t259*_t617;
  const double _t619 = my_piecewise3(_t17, _t604, 0);
  const double _t620 = (_t104 * _t104 * _t104);
  const double _t621 = (0.10e2 / 0.3e1)*_t159;
  const double _t622 = _t253*_t621;
  const double _t623 = my_piecewise3(_t15, 0, _t104*_t622 + _t105*_t619 - _t489*_t620);
  const double _t624 = _t23*_t623;
  const double _t625 = (_t99 * _t99 * _t99);
  const double _t626 = my_piecewise3(_t27, _t603, 0);
  const double _t627 = (0.10e2 / 0.3e1)*_t168;
  const double _t628 = _t258*_t627;
  const double _t629 = my_piecewise3(_t26, 0, _t100*_t626 - _t498*_t625 + _t628*_t99);
  const double _t630 = _t31*_t629;
  const double _t631 = _t630*tb;
  const double _t632 = -_t614*tb + _t616*tb - _t618*tb + _t624 + _t631;
  const double _t633 = _t34*_t632 + _t415;
  const double _t634 = (0.3e1 / 0.4e1)*_t111;
  const double _t635 = -_t632;
  const double _t636 = (0.3e1 / 0.2e1)*_t111;
  const double _t637 = (0.3e1 / 0.4e1)*_t587;
  const double _t638 = _t41*_t81;
  const double _t639 = _t263*_t638;
  const double _t640 = (0.3e1 / 0.4e1)*_t639;
  const double _t641 = _t237*_t534;
  const double _t642 = (0.3e1 / 0.2e1)*_t228;
  const double _t643 = _t113*_t594;
  const double _t644 = _t315*_t643;
  const double _t645 = _t113*_t534;
  const double _t646 = _t109*_t36;
  const double _t647 = _t113*_t530;
  const double _t648 = (0.3e1 / 0.2e1)*_t110 + _t113*_t640 + (0.3e1 / 0.2e1)*_t114 + _t123*_t635 + _t264*_t634 + _t266*_t636 - _t269*_t445 + _t270*_t634 + _t272*_t634 + _t411*na + _t42*_t644 + _t440*_t506 + _t440*_t519 + _t476 + _t505*_t633 + _t527*_t647 + _t533*_t637 - 0.3e1*_t556 + (0.9e1 / 0.2e1)*_t557 - 0.3e1 / 0.2e1*_t558 - 0.3e1*_t583 - 0.3e1*_t584 + _t587*_t591 - _t641*_t642 + (0.3e1 / 0.4e1)*_t645*_t646;
  const double _t654 = _t283*_t76;
  const double _t655 = _t180*_t282;
  const double _t656 = _t151*_t185;
  const double _t657 = _t182*_t656;
  const double _t658 = _t42*_t78;
  const double _t659 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t660 = _t38*_t659;
  const double _t661 = _t41*_t660;
  const double _t662 = (0.119e3 / 0.18e2)*_t661;
  const double _t663 = _t286 + _t662;
  const double _t664 = -0.7e1 / 0.3e1*_t280*_t36*_t37*_t76 - 0.7e1 / 0.3e1*_t280*_t36*_t41*_t78*_t80;
  const double _t665 = -_t42*_t655 - 0.1e1 / 0.2e1*_t654 - _t657*_t658 - _t663 - _t664;
  const double _t668 = _t275*_t41;
  const double _t670 = _t657*_t78;
  const double _t671 = (0.119e3 / 0.9e1)*_t661;
  const double _t672 = _t275 + _t671;
  const double _t673 = (0.14e2 / 0.3e1)*_t280*_t36*_t37*_t76 + (0.14e2 / 0.3e1)*_t280*_t36*_t41*_t78*_t80 - _t654 - _t655*_t88 - _t670*_t88 - _t672;
  const double _t678 = _t151*_t36;
  const double _t679 = _t236*_t678;
  const double _t680 = _t679*_t78;
  const double _t681 = _t230*_t282;
  const double _t682 = (0.7e1 / 0.6e1)*_t111*_t280*_t36*_t37 + (0.7e1 / 0.6e1)*_t112*_t280*_t36*_t41*_t80 - _t225*_t283 - _t226*_t292 + (0.7e1 / 0.6e1)*_t280*_t36*_t37*_t76 + (0.7e1 / 0.6e1)*_t280*_t36*_t41*_t78*_t80 + _t286 - _t42*_t680 - _t42*_t681 - _t662;
  const double _t686 = -0.7e1 / 0.3e1*_t111*_t280*_t36*_t37 - 0.7e1 / 0.3e1*_t112*_t280*_t36*_t41*_t80;
  const double _t687 = -_t111*_t289 + _t275 - _t295*_t76 - _t664 - _t671 - _t680*_t88 - _t681*_t88 - _t686;
  const double _t689 = _t111*_t292;
  const double _t690 = _t269*_t282;
  const double _t691 = _t112*_t679;
  const double _t692 = -_t42*_t690 - _t42*_t691 - _t663 - _t686 - 0.1e1 / 0.2e1*_t689;
  const double _t695 = (0.14e2 / 0.3e1)*_t111*_t280*_t36*_t37 + (0.14e2 / 0.3e1)*_t112*_t280*_t36*_t41*_t80 - _t672 - _t689 - _t690*_t88 - _t691*_t88;
  const double _t698 = _t155 - _t156 + _t163;
  const double _t699 = 0.4e1*_t84;
  const double _t700 = _t304*_t37;
  const double _t701 = _t132*_t37;
  const double _t702 = _t121*_t701;
  const double _t703 = _t303*_t37;
  const double _t704 = _t132*_t703;
  const double _t705 = _t300*_t699;
  const double _t706 = _t304*_t80;
  const double _t707 = _t132*_t78;
  const double _t708 = _t310*_t8;
  const double _t709 = _t121*_t180;
  const double _t710 = (0.1e1 / 0.2e1)*_t312;
  const double _t711 = _t310*_t699;
  const double _t712 = _t711*_t78;
  const double _t713 = _t76*_t80;
  const double _t714 = _t707*_t713;
  const double _t715 = (0.1e1 / 0.2e1)*_t122;
  const double _t716 = _t121*_t715;
  const double _t717 = -_t698;
  const double _t718 = _t121*_t84;
  const double _t719 = _t232*_t718;
  const double _t720 = _t76*_t82;
  const double _t721 = _t184*_t456;
  const double _t722 = _t511*_t8;
  const double _t723 = _t121*_t722;
  const double _t724 = _t121*_t8;
  const double _t725 = _t518*_t81;
  const double _t726 = _t308*_t364;
  const double _t727 = (0.10e2 / 0.3e1)*_t21*_t55 - 0.2e1*_t63;
  const double _t728 = _t182*_t36;
  const double _t729 = _t148*_t728;
  const double _t730 = _t237*_t76;
  const double _t731 = _t182*_t730;
  const double _t732 = _t121*_t78;
  const double _t733 = _t237*_t456;
  const double _t734 = _t133*_t733;
  const double _t735 = _t41*_t466;
  const double _t736 = (0.3e1 / 0.4e1)*_t186;
  const double _t737 = _t735*_t736;
  const double _t738 = 0.6e1*_t189;
  const double _t739 = _t179*_t507;
  const double _t740 = _t121*_t739;
  const double _t741 = _t301*_t738 - _t740;
  const double _t742 = -_t121*_t712 + _t121*_t714 + _t123*_t717 + _t177*_t309 - _t177*_t723 - _t268*_t308 + _t308*_t710 + _t314*_t721 - _t314*_t729 - _t314*_t731 - _t314*_t737 + _t342*_t698 - _t372*_t709 + _t465*_t726 + _t525*_t727 - _t699*_t700 + _t702 + _t704*_t76 - _t705*_t76 + _t706*_t707 + _t708*_t709 - _t716 + _t718*_t720 + _t719 - _t724*_t725 + _t732*_t734 + _t741;
  const double _t745 = _t320*_t699;
  const double _t746 = _t126*_t37;
  const double _t747 = _t699*_t76;
  const double _t748 = _t126*_t722;
  const double _t749 = _t126*_t8;
  const double _t750 = _t170*_t31;
  const double _t751 = _t126*_t739;
  const double _t752 = _t126*_t180;
  const double _t753 = _t183*_t371;
  const double _t754 = _t364*_t465;
  const double _t755 = _t126*_t701;
  const double _t756 = _t126*_t715;
  const double _t757 = -_t755 + _t756;
  const double _t758 = -_t123*_t750 - _t126*_t712 + _t170*_t31*_t37*_t41*_t8 - _t177*_t324 - _t177*_t748 + _t180*_t30*_t31*_t41*_t8*_t80 + _t182*_t184*_t30*_t31*_t41*_t78*_t8 + 0.2e1*_t182*_t30*_t31*_t35*_t36*_t41*_t78*_t84 + 0.6e1*_t189*_t30*_t31*_t37*_t41 + _t30*_t31*_t35*_t36*_t76*_t80*_t84 + _t30*_t31*_t36*_t41*_t73*_t80*_t84 + 0.2e1*_t30*_t31*_t76*_t78*_t8*_t80 + _t31*_t35*_t36*_t41*_t70*_t80*_t84 + 0.2e1*_t31*_t37*_t70*_t76*_t8 + 0.2e1*_t31*_t41*_t70*_t78*_t8*_t80 - _t323*_t710 - _t323*_t745 - _t323*_t753 - _t323*_t754 - _t325*_t729 - _t325*_t731 - _t325*_t737 - _t372*_t752 - _t725*_t749 - _t746*_t747 - _t751 - _t757;
  const double _t760 = -_t208 + _t214;
  const double _t761 = _t298*_t303;
  const double _t762 = _t133*_t320;
  const double _t763 = _t133*_t300;
  const double _t764 = _t121*_t708;
  const double _t765 = _t111*_t80;
  const double _t766 = _t346*_t76;
  const double _t767 = _t133*_t310;
  const double _t768 = _t112*_t767;
  const double _t769 = _t305*_t88;
  const double _t770 = -_t760;
  const double _t771 = _t265*_t88;
  const double _t772 = _t111*_t82;
  const double _t773 = _t223*_t353;
  const double _t774 = _t456*_t535;
  const double _t775 = _t228*_t733;
  const double _t776 = _t121*_t526;
  const double _t777 = _t335*_t728;
  const double _t778 = _t109*_t88;
  const double _t779 = _t314*_t728;
  const double _t780 = _t183*_t331;
  const double _t781 = (0.3e1 / 0.4e1)*_t235;
  const double _t782 = _t237*_t735;
  const double _t783 = _t781*_t782;
  const double _t784 = -_t702 + _t716;
  const double _t785 = _t111*_t761 - _t111*_t763 + _t121*_t766 - _t121*_t768 + _t121*_t774 + _t121*_t775 + _t123*_t770 - _t133*_t700 - _t176*_t777 + _t177*_t306 - _t177*_t336 + _t225*_t309 - _t225*_t723 - _t226*_t332 - _t226*_t334 + _t230*_t764 + _t299*_t331 + _t304*_t346 + _t308*_t516 - _t308*_t769 + _t311*_t331 - _t313*_t331 + _t314*_t534 + _t314*_t765 - _t314*_t783 - _t316*_t510 - _t331*_t762 + _t331*_t769 + _t342*_t760 - _t371*_t776 - _t371*_t780 + _t527*_t726 + _t718*_t771 + (0.1e1 / 0.2e1)*_t718*_t772 + (0.1e1 / 0.2e1)*_t719 - _t724*_t773 - _t732*_t767 + _t741 - _t76*_t763 - _t778*_t779 + _t784;
  const double _t786 = -_t209 + _t220;
  const double _t787 = _t341*_t37;
  const double _t788 = _t41*_t787;
  const double _t789 = _t310*_t341;
  const double _t790 = _t133*_t746;
  const double _t791 = _t126*_t708;
  const double _t792 = _t126*_t78;
  const double _t793 = -_t786;
  const double _t794 = _t126*_t84;
  const double _t795 = _t772*_t794;
  const double _t796 = -0.2e1*_t102 + (0.10e2 / 0.3e1)*_t30*_t96;
  const double _t797 = _t126*_t526;
  const double _t798 = _t113*_t126;
  const double _t799 = _t728*_t798;
  const double _t800 = _t325*_t728;
  const double _t801 = _t364*_t527;
  const double _t802 = _t321*_t738 - _t751;
  const double _t803 = -_t111*_t790 + _t123*_t793 + _t126*_t766 - _t126*_t768 + _t126*_t774 + _t126*_t775 - _t133*_t788 - _t176*_t799 + _t177*_t343 - _t177*_t350 - _t225*_t324 - _t225*_t748 + _t226*_t345 - _t226*_t348 + _t230*_t791 + (0.1e1 / 0.2e1)*_t232*_t794 + _t299*_t341 + _t313*_t344 + _t323*_t340 + _t323*_t347 - _t323*_t516 - _t323*_t762 + _t323*_t769 - _t323*_t801 + _t325*_t534 + _t325*_t765 - _t325*_t783 - _t326*_t510 + _t342*_t786 - _t344*_t769 - _t371*_t797 + _t525*_t796 - _t749*_t773 + _t757 - _t76*_t790 - _t767*_t792 + _t771*_t794 - _t778*_t800 + _t789*_t79 + (0.1e1 / 0.2e1)*_t795 + _t802;
  const double _t805 = _t111*_t699;
  const double _t806 = _t112*_t711;
  const double _t807 = _t333*_t88;
  const double _t808 = (0.1e1 / 0.2e1)*_t580;
  const double _t809 = _t263*_t353;
  const double _t810 = _t22*_t255;
  const double _t811 = _t109*_t456;
  const double _t812 = _t36*_t811;
  const double _t813 = _t111*_t182;
  const double _t814 = _t237*_t813;
  const double _t815 = _t315*_t88;
  const double _t816 = _t587*_t815;
  const double _t817 = _t349*_t88;
  const double _t818 = 0.2e1*_t106*_t111*_t22*_t37*_t8 + 0.2e1*_t106*_t112*_t22*_t41*_t8*_t80 + _t106*_t22*_t35*_t36*_t41*_t80*_t84 + _t109*_t21*_t22*_t36*_t41*_t80*_t84 + 0.2e1*_t111*_t112*_t21*_t22*_t8*_t80 + _t111*_t21*_t22*_t35*_t36*_t80*_t84 + _t112*_t182*_t21*_t22*_t235*_t41*_t8 + 0.2e1*_t112*_t182*_t21*_t22*_t35*_t36*_t41*_t84 - _t121*_t806 - _t121*_t816 - _t123*_t810 + 0.6e1*_t189*_t21*_t22*_t37*_t41 + _t21*_t22*_t269*_t41*_t8*_t80 + _t22*_t255*_t37*_t41*_t8 - _t300*_t805 - _t331*_t745 - _t331*_t801 - _t331*_t807 - _t331*_t808 - _t331*_t817 - _t334*_t510 - _t335*_t783 - _t335*_t812 - _t335*_t814 - _t724*_t809 - _t740 - _t784;
  const double _t821 = _t250 - _t252 + _t260;
  const double _t822 = _t132*_t787;
  const double _t823 = _t112*_t132;
  const double _t824 = _t310*_t587;
  const double _t825 = _t765*_t823;
  const double _t826 = -_t821;
  const double _t827 = _t349*_t42;
  const double _t828 = _t112*_t126;
  const double _t829 = _t111*_t822 + _t123*_t826 + _t126*_t645 - _t126*_t806 - _t126*_t816 + _t126*_t824 + _t126*_t825 - _t268*_t344 + _t342*_t821 + _t344*_t801 + _t344*_t807 + _t345*_t510 - _t348*_t510 + _t533*_t794 - _t699*_t788 + _t734*_t828 - _t746*_t805 - _t749*_t809 + _t755 - _t756 - _t783*_t798 + _t789*_t823 + _t795 + _t796*_t827 - _t798*_t812 - _t798*_t814 + _t802;
  const double _t831 = _t121*_t282;
  const double _t836 = _t280*_t638;
  const double _t837 = (0.7e1 / 0.6e1)*_t836;
  const double _t838 = _t121*_t837;
  const double _t839 = _t282*_t308;
  const double _t840 = (0.1e1 / 0.2e1)*_t151*_t182*_t21*_t22*_t36*_t41*_t78 + (0.1e1 / 0.4e1)*_t151*_t21*_t22*_t36*_t76*_t80 - _t42*_t839 - _t838;
  const double _t843 = _t126*_t282;
  const double _t845 = _t126*_t837;
  const double _t846 = _t282*_t323;
  const double _t847 = _t182*_t678;
  const double _t848 = _t847*_t88;
  const double _t849 = _t226*_t843 + _t42*_t846 + _t792*_t848 - _t845;
  const double _t855 = (0.7e1 / 0.3e1)*_t836;
  const double _t856 = _t121*_t855;
  const double _t857 = _t151*_t182*_t21*_t22*_t36*_t41*_t78 + (0.1e1 / 0.2e1)*_t151*_t21*_t22*_t36*_t76*_t80 - _t839*_t88 - _t856;
  const double _t860 = _t126*_t855;
  const double _t861 = _t456*_t678;
  const double _t862 = _t177*_t843 + _t792*_t861 + _t846*_t88 - _t860;
  const double _t866 = _t282*_t42;
  const double _t867 = _t112*_t121;
  const double _t868 = _t225*_t831 + _t331*_t866 - _t838 + _t848*_t867;
  const double _t871 = _t282*_t344;
  const double _t872 = (0.1e1 / 0.4e1)*_t111*_t151*_t30*_t31*_t36*_t80 + (0.1e1 / 0.2e1)*_t112*_t151*_t182*_t30*_t31*_t36*_t41 - _t42*_t871 - _t845;
  const double _t876 = _t282*_t88;
  const double _t877 = _t112*_t861;
  const double _t878 = _t121*_t877 + _t331*_t876 + _t510*_t831 - _t856;
  const double _t880 = (0.1e1 / 0.2e1)*_t111*_t151*_t30*_t31*_t36*_t80 + _t112*_t151*_t182*_t30*_t31*_t36*_t41 - _t860 - _t871*_t88;
  const double _t883 = _t132*_t362;
  const double _t884 = _t362*_t456;
  const double _t885 = _t84*_t884;
  const double _t886 = _t237*_t885;
  const double _t887 = _t121*_t706;
  const double _t888 = _t78*_t9;
  const double _t889 = _t121*_t308;
  const double _t890 = _t364*_t41;
  const double _t891 = _t237*_t890;
  const double _t892 = -_t132*_t887 + (0.1e1 / 0.2e1)*_t182*_t35*_t36*_t360*_t361*_t76*_t8 + (0.1e1 / 0.2e1)*_t182*_t36*_t360*_t361*_t41*_t73*_t8 + 0.2e1*_t21*_t22*_t308*_t41*_t8*_t80 + (0.3e1 / 0.2e1)*_t35*_t36*_t360*_t361*_t41*_t466*_t78*_t8 + 0.4e1*_t360*_t361*_t41*_t80*_t84 - _t713*_t883 - _t884*_t888 - _t886 - _t889*_t891;
  const double _t895 = _t706*_t8;
  const double _t896 = _t126*_t132;
  const double _t897 = _t126*_t308;
  const double _t898 = _t364*_t897;
  const double _t899 = _t456*_t732;
  const double _t900 = _t126*_t9;
  const double _t901 = _t126*_t733;
  const double _t902 = -0.4e1*_t21*_t22*_t30*_t31*_t41*_t80*_t84 + _t718*_t901;
  const double _t903 = -_t121*_t713*_t896 - _t126*_t895 + (0.1e1 / 0.2e1)*_t182*_t21*_t22*_t30*_t31*_t35*_t36*_t76*_t8 + (0.1e1 / 0.2e1)*_t182*_t21*_t22*_t30*_t31*_t36*_t41*_t73*_t8 + (0.1e1 / 0.2e1)*_t182*_t21*_t22*_t31*_t35*_t36*_t41*_t70*_t8 + (0.3e1 / 0.2e1)*_t21*_t22*_t30*_t31*_t35*_t36*_t41*_t466*_t78*_t8 + _t30*_t308*_t31*_t41*_t8*_t80 - _t323*_t369 - _t371*_t898 - _t899*_t900 - _t902;
  const double _t906 = _t132*_t377;
  const double _t907 = _t310*_t9;
  const double _t908 = _t30*_t375;
  const double _t909 = _t70*_t908;
  const double _t910 = _t456*_t84;
  const double _t911 = _t378*_t910;
  const double _t912 = _t377*_t456;
  const double _t913 = _t36*_t364;
  const double _t914 = _t377*_t913;
  const double _t915 = (0.3e1 / 0.2e1)*_t79;
  const double _t916 = _t176*_t914 + _t177*_t379 + _t377*_t711 + _t378*_t735*_t915 - _t713*_t906 - _t888*_t912 + _t891*_t909 - _t907*_t909 - _t911;
  const double _t919 = _t360*_t907;
  const double _t920 = _t106*_t21;
  const double _t921 = _t360*_t920;
  const double _t922 = _t112*_t9;
  const double _t923 = _t36*_t365;
  const double _t924 = _t237*_t362;
  const double _t925 = (0.3e1 / 0.2e1)*_t113;
  const double _t926 = _t735*_t925;
  const double _t927 = _t362*_t711 + _t366*_t510 - _t765*_t883 + _t778*_t923 - _t884*_t922 - _t886 + _t891*_t921 - _t919*_t920 + _t924*_t926;
  const double _t930 = _t789*_t8;
  const double _t931 = _t126*_t363;
  const double _t932 = _t121*_t765;
  const double _t933 = _t121*_t344;
  const double _t934 = _t456*_t922;
  const double _t935 = (0.1e1 / 0.2e1)*_t106*_t182*_t22*_t30*_t31*_t35*_t36*_t41*_t8 + (0.1e1 / 0.2e1)*_t109*_t182*_t21*_t22*_t30*_t31*_t36*_t41*_t8 + (0.1e1 / 0.2e1)*_t111*_t182*_t21*_t22*_t30*_t31*_t35*_t36*_t8 + (0.3e1 / 0.2e1)*_t112*_t21*_t22*_t30*_t31*_t35*_t36*_t41*_t466*_t8 - _t121*_t930 + _t21*_t22*_t344*_t41*_t8*_t80 - _t331*_t931 - _t370*_t934 - _t372*_t933 - _t896*_t932 - _t902;
  const double _t938 = _t126*_t344;
  const double _t939 = (0.1e1 / 0.2e1)*_t109*_t182*_t36*_t375*_t376*_t41*_t8 + (0.1e1 / 0.2e1)*_t111*_t182*_t35*_t36*_t375*_t376*_t8 + (0.3e1 / 0.2e1)*_t112*_t35*_t36*_t375*_t376*_t41*_t466*_t8 + 0.2e1*_t30*_t31*_t344*_t41*_t8*_t80 + 0.4e1*_t375*_t376*_t41*_t80*_t84 - _t765*_t906 - _t789*_t896 - _t891*_t938 - _t911 - _t912*_t922;
  const double _t941 = _t53*_t728;
  const double _t942 = _t362*_t941;
  const double _t944 = _t370*_t941;
  const double _t946 = _t377*_t941;
  const double _t950 = pow(na, -0.5e1);
  const double _t951 = (_t21 * _t21 * _t21);
  const double _t952 = _t950*_t951;
  const double _t953 = _t237*_t952;
  const double _t954 = _t735*_t8;
  const double _t955 = (0.3e1 / 0.2e1)*_t954;
  const double _t956 = 0.6e1*_t182*_t41*_t8*_t950*_t951 - _t953*_t955;
  const double _t958 = (0.3e1 / 0.2e1)*_t362;
  const double _t959 = _t735*_t958;
  const double _t960 = _t237*_t959;
  const double _t961 = 0.6e1*_t182*_t30*_t31*_t360*_t361*_t41*_t8 - _t749*_t960;
  const double _t963 = _t378*_t735;
  const double _t964 = (0.3e1 / 0.2e1)*_t963;
  const double _t965 = 0.6e1*_t182*_t21*_t22*_t375*_t376*_t41*_t8 - _t724*_t964;
  const double _t967 = pow(nb, -0.5e1);
  const double _t968 = (_t30 * _t30 * _t30);
  const double _t969 = _t967*_t968;
  const double _t970 = _t237*_t969;
  const double _t971 = 0.6e1*_t182*_t41*_t8*_t967*_t968 - _t955*_t970;
  const double _t384 = _t383*_t45;
  const double _t385 = -_t384;
  const double _t391 = _t138*_t4;
  const double _t395 = _hc0[9]*_t394;
  const double _t396 = -_hc0[12]*_t136;
  const double _t397 = _hc0[10]*_t50 + _t396;
  const double _t398 = _hc0[10]*_t136;
  const double _t399 = _hc0[7]*_t50 - _t398;
  const double _t400 = _hc0[6]*_t135 - _t136*_t397 + _t395 + _t399*_t50;
  const double _t401 = _hc0[6]*_t394;
  const double _t402 = -_hc0[7]*_t136;
  const double _t403 = _hc0[3]*_t50 + _t402;
  const double _t404 = _hc0[2]*_t135 - _t136*_t399 + _t401 + _t403*_t50;
  const double _t405 = _hc0[1]*_t390 - _t136*_t400 + _t140*_t393 + _t385 + _t391*_t392 + _t404*_t50;
  const double _t406 = _t405*_t43;
  const double _t407 = _t141*_t90;
  const double _t408 = 0.3e1*_t407;
  const double _t409 = _t1*_t51;
  const double _t410 = 0.3e1*_t409;
  const double _t478 = _hc0[0]*_t477;
  const double _t538 = _hc0[0]*_t1;
  const double _t539 = _hc0[7]*_t93 - _t398;
  const double _t540 = _hc0[10]*_t93 + _t396;
  const double _t541 = -_t136*_t540 + _t395;
  const double _t542 = _hc0[6]*_t134 + _t50*_t539 + _t541;
  const double _t543 = _hc0[3]*_t93 + _t402;
  const double _t544 = -_t136*_t539 + _t401;
  const double _t545 = _hc0[2]*_t134 + _t50*_t543 + _t544;
  const double _t546 = _hc0[1]*_t486 + _t134*_t140 + _t135*_t198 - _t136*_t542 + _t138*_t394 + _t199*_t394 + _t385 + _t50*_t545;
  const double _t548 = _t115*_t141;
  const double _t549 = 0.2e1*_t409;
  const double _t550 = _t1*_t201;
  const double _t551 = 0.2e1*_t550;
  const double _t552 = 0.2e1*_t202 + 0.2e1*_t203 + 0.2e1*_t204 + 0.2e1*_t241;
  const double _t553 = _t115*_t94;
  const double _t598 = _hc0[6]*_t242 + _t539*_t93 + _t541;
  const double _t599 = _t136*_t598;
  const double _t600 = _hc0[2]*_t242 + _t543*_t93 + _t544;
  const double _t601 = -_hc0[1]*_t133 - _hc0[1]*_t388 + (0.4e1 / 0.9e1)*_t129*_t199*_t2*_t3 + 0.4e1*_t198*_t5*_t84 - _t384 + _t50*_t600 - _t599;
  const double _t602 = _t243*_t90;
  const double _t606 = 0.2e1*_t198;
  const double _t607 = _hc0[1]*_t604 + _t199*_t605 + _t242*_t606 + _t385 - _t599 + _t600*_t93;
  const double _t608 = _t43*_t607;
  const double _t609 = _t1*_t243;
  const double _t610 = 0.3e1*_t609;
  const double _t611 = 0.3e1*_t245;
  const double _t649 = _hc0[0]*_t648;
  const double _t650 = _t41*_t51;
  const double _t651 = -_t286*_t650;
  const double _t652 = _t118*_t141;
  const double _t653 = _hc0[0]*_t284;
  const double _t666 = _hc0[0]*_t665;
  const double _t667 = _t1*_t666 + _t284*_t549 + _t651 - 0.1e1 / 0.4e1*_t652 + 0.2e1*_t653;
  const double _t669 = _hc0[0]*_t290;
  const double _t674 = _hc0[0]*_t673;
  const double _t675 = _t41*_t94;
  const double _t676 = _t118*_t201;
  const double _t677 = _hc0[0]*_t293;
  const double _t683 = _t245*_t284 - _t276*_t650 - _t276*_t675 + _t293*_t409 + _t538*_t682 + _t653 - 0.1e1 / 0.4e1*_t676 + _t677;
  const double _t684 = -_t286*_t675;
  const double _t685 = _hc0[0]*_t296;
  const double _t688 = _t118*_t243;
  const double _t693 = _hc0[0]*_t692;
  const double _t694 = _t1*_t693 + _t246*_t293 + 0.2e1*_t677 + _t684 - 0.1e1 / 0.4e1*_t688;
  const double _t696 = _hc0[0]*_t695;
  const double _t697 = _t124*_t141;
  const double _t743 = _hc0[0]*_t742;
  const double _t744 = _t127*_t141;
  const double _t759 = _hc0[0]*_t758;
  const double _t804 = _t124*_t243;
  const double _t819 = _hc0[0]*_t818;
  const double _t820 = _t127*_t243;
  const double _t830 = _hc0[0]*_t829;
  const double _t832 = _hc0[0]*_t42;
  const double _t833 = _t831*_t832;
  const double _t834 = _t51*_t53;
  const double _t835 = _t353*_t834;
  const double _t841 = _hc0[0]*_t840;
  const double _t842 = _t1*_t841 + _t121*_t835 + _t833;
  const double _t844 = _t832*_t843;
  const double _t850 = _hc0[0]*_t849;
  const double _t851 = _t1*_t850 + _t126*_t835 + _t844;
  const double _t852 = _hc0[0]*_t88;
  const double _t853 = _t831*_t852;
  const double _t854 = _t358*_t834;
  const double _t858 = _hc0[0]*_t857;
  const double _t859 = _t843*_t852;
  const double _t863 = _hc0[0]*_t862;
  const double _t864 = _t53*_t94;
  const double _t865 = _t353*_t864;
  const double _t869 = _hc0[0]*_t868;
  const double _t870 = _t1*_t869 + _t121*_t865 + _t833;
  const double _t873 = _hc0[0]*_t872;
  const double _t874 = _t1*_t873 + _t126*_t865 + _t844;
  const double _t875 = _t358*_t864;
  const double _t879 = _hc0[0]*_t878;
  const double _t881 = _hc0[0]*_t880;
  const double _t882 = _t367*_t51;
  const double _t893 = _hc0[0]*_t892;
  const double _t894 = _t373*_t51;
  const double _t904 = _hc0[0]*_t903;
  const double _t905 = _t380*_t51;
  const double _t917 = _hc0[0]*_t916;
  const double _t918 = _t367*_t94;
  const double _t928 = _hc0[0]*_t927;
  const double _t929 = _t373*_t94;
  const double _t936 = _hc0[0]*_t935;
  const double _t937 = _t380*_t94;
  const double _t940 = _hc0[0]*_t939;
  const double _t943 = -_t852*_t942;
  const double _t945 = -_t852*_t944;
  const double _t947 = -_t852*_t946;
  const double _t948 = _t277*_t362;
  const double _t949 = _t277*_t370;
  const double _t957 = _hc0[0]*_t956;
  const double _t962 = _hc0[0]*_t961;
  const double _t966 = _hc0[0]*_t965;
  const double _t972 = _hc0[0]*_t971;
  const double d3F_dna3 = _t1*_t406 + _t1*_t408 + _t1*_t478 + 0.3e1*_t142 + 0.6e1*_t143 + _t196*_t410 + 0.3e1*_t197;
  const double d3F_dna2_dnb = _t1*_t548 + _t142 + _t144 + _t196*_t245 + _t197 + _t240*_t549 + _t537*_t538 + _t546*_t547 + _t551*_t90 + _t552;
  const double d3F_dna_dnb2 = _t1*_t602 + _t115*_t551 + _t240*_t246 + _t244 + _t273*_t409 + _t274 + _t538*_t597 + _t547*_t601 + _t552 + 0.2e1*_t553;
  const double d3F_dnb3 = _t1*_t608 + _t1*_t649 + _t115*_t610 + 0.3e1*_t244 + _t273*_t611 + 0.3e1*_t274 + 0.6e1*_t553;
  const double d3F_dna2_dgaa = _t667;
  const double d3F_dna2_dgab = _t1*_t674 + _t290*_t549 - _t51*_t668 - 0.1e1 / 0.2e1*_t652 + 0.2e1*_t669;
  const double d3F_dna2_dgbb = _t667;
  const double d3F_dna_dnb_dgaa = _t683;
  const double d3F_dna_dnb_dgab = _t245*_t290 + _t296*_t409 + _t538*_t687 + _t651 + _t669 - 0.1e1 / 0.2e1*_t676 + _t684 + _t685;
  const double d3F_dna_dnb_dgbb = _t683;
  const double d3F_dnb2_dgaa = _t694;
  const double d3F_dnb2_dgab = _t1*_t696 + _t246*_t296 - _t668*_t94 + 0.2e1*_t685 - 0.1e1 / 0.2e1*_t688;
  const double d3F_dnb2_dgbb = _t694;
  const double d3F_dna2_dta = _t1*_t697 + _t1*_t743 + 0.2e1*_t297 + _t317*_t549 + 0.2e1*_t318;
  const double d3F_dna2_dtb = _t1*_t744 + _t1*_t759 + 0.2e1*_t319 + _t327*_t549 + 0.2e1*_t328;
  const double d3F_dna_dnb_dta = _t124*_t550 + _t245*_t317 + _t297 + _t318 + _t329 + _t337*_t409 + _t338 + _t538*_t785;
  const double d3F_dna_dnb_dtb = _t127*_t550 + _t245*_t327 + _t319 + _t328 + _t339 + _t351*_t409 + _t352 + _t538*_t803;
  const double d3F_dnb2_dta = _t1*_t804 + _t1*_t819 + _t246*_t337 + 0.2e1*_t329 + 0.2e1*_t338;
  const double d3F_dnb2_dtb = _t1*_t820 + _t1*_t830 + _t246*_t351 + 0.2e1*_t339 + 0.2e1*_t352;
  const double d3F_dna_dgaa_dta = _t842;
  const double d3F_dna_dgaa_dtb = _t851;
  const double d3F_dna_dgab_dta = _t1*_t858 + _t121*_t854 + _t853;
  const double d3F_dna_dgab_dtb = _t1*_t863 + _t126*_t854 + _t859;
  const double d3F_dna_dgbb_dta = _t842;
  const double d3F_dna_dgbb_dtb = _t851;
  const double d3F_dnb_dgaa_dta = _t870;
  const double d3F_dnb_dgaa_dtb = _t874;
  const double d3F_dnb_dgab_dta = _t1*_t879 + _t121*_t875 + _t853;
  const double d3F_dnb_dgab_dtb = _t1*_t881 + _t126*_t875 + _t859;
  const double d3F_dnb_dgbb_dta = _t870;
  const double d3F_dnb_dgbb_dtb = _t874;
  const double d3F_dna_dta2 = _t1*_t882 + _t1*_t893 + _t368;
  const double d3F_dna_dta_dtb = _t1*_t894 + _t1*_t904 + _t374;
  const double d3F_dna_dtb2 = _t1*_t905 + _t1*_t917 + _t381;
  const double d3F_dnb_dta2 = _t1*_t918 + _t1*_t928 + _t368;
  const double d3F_dnb_dta_dtb = _t1*_t929 + _t1*_t936 + _t374;
  const double d3F_dnb_dtb2 = _t1*_t937 + _t1*_t940 + _t381;
  const double d3F_dgaa_dta2 = _t943;
  const double d3F_dgaa_dta_dtb = _t945;
  const double d3F_dgaa_dtb2 = _t947;
  const double d3F_dgab_dta2 = -_t941*_t948;
  const double d3F_dgab_dta_dtb = -_t941*_t949;
  const double d3F_dgab_dtb2 = -_t277*_t946;
  const double d3F_dgbb_dta2 = _t943;
  const double d3F_dgbb_dta_dtb = _t945;
  const double d3F_dgbb_dtb2 = _t947;
  const double d3F_dta3 = _t1*_t957;
  const double d3F_dta2_dtb = _t1*_t962;
  const double d3F_dta_dtb2 = _t1*_t966;
  const double d3F_dtb3 = _t1*_t972;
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
  const double _t974 = 0.24e2*_t470;
  const double _t975 = _t5*_t974;
  const double _t976 = -_t190 + _t975;
  const double _t978 = (0.2e1 / 0.3e1)*_t129*_t4;
  const double _t979 = _t383*_t4;
  const double _t997 = _t39*_t974;
  const double _t998 = 0.12e2*_t84;
  const double _t999 = _t78*_t82;
  const double _t1000 = _t38*_t76;
  const double _t1001 = _t173*_t386;
  const double _t1002 = _t133*_t38;
  const double _t1003 = _t41*_t437;
  const double _t1004 = 0.9e1*_t189;
  const double _t1005 = _t117*_t173;
  const double _t1006 = _t1000*_t73;
  const double _t1007 = 0.18e2*_t189;
  const double _t1008 = -0.20944e5 / 0.81e2*_t11*_t659;
  const double _t1009 = _t416*ta;
  const double _t1010 = (0.80e2 / 0.3e1)*ta;
  const double _t1011 = (0.40e2 / 0.81e2)/(_t60 * _t60 * _t60 * _t60);
  const double _t1012 = _t1011*_t57;
  const double _t1013 = _t421*_t57;
  const double _t1014 = _t1013*_t157;
  const double _t1015 = (0.40e2 / 0.81e2)/(_t68 * _t68 * _t68 * _t68);
  const double _t1016 = _t1015*_t65;
  const double _t1017 = _t430*_t65;
  const double _t1018 = _t1017*_t166;
  const double _t1019 = -0.1760e4 / 0.27e2*_t1009*_t62 + _t1010*_t153*_t162 + (0.6160e4 / 0.81e2)*_t21*ta/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t23*my_piecewise3(_t15, 0, _t1012*(_t58 * _t58 * _t58 * _t58) - 0.20e2 / 0.9e1*_t1014*_t161 + _t105*my_piecewise3(_t17, _t976, 0) + (_t161 * _t161)*_t621 + (0.40e2 / 0.9e1)*_t211*_t424) + _t32*my_piecewise3(_t26, 0, _t100*my_piecewise3(_t27, -_t976, 0) + _t1016*(_t66 * _t66 * _t66 * _t66) - 0.20e2 / 0.9e1*_t1018*_t165 + (_t165 * _t165)*_t627 + (0.40e2 / 0.9e1)*_t217*_t429) - 0.20e2 / 0.3e1*_t426*_t55*ta;
  const double _t1020 = _t76*_t78;
  const double _t1021 = _t180*_t386;
  const double _t1022 = _t133*_t179;
  const double _t1023 = 0.3e1*_t183;
  const double _t1024 = 0.3e1*_t180;
  const double _t1025 = 0.3e1*_t76;
  const double _t1026 = _t179*_t180;
  const double _t1027 = _t232*_t78;
  const double _t1028 = _t1007*_t76;
  const double _t1029 = _t173*_t638;
  const double _t1030 = (0.3e1 / 0.2e1)*_t1029;
  const double _t1031 = _t180*_t8;
  const double _t1032 = _t460*_t79;
  const double _t1033 = _t182*_t386;
  const double _t1034 = _t148*_t185;
  const double _t1035 = _t180*_t456;
  const double _t1036 = _t456*_t460;
  const double _t1037 = _t133*_t78;
  const double _t1038 = _t132*_t180;
  const double _t1039 = _t182*_t76;
  const double _t1040 = _t73*_t76;
  const double _t1041 = _t457*_t78;
  const double _t1042 = _t185*_t456;
  const double _t1043 = _t364*_t452;
  const double _t1044 = _t237*_t454;
  const double _t1045 = _t186*_t469;
  const double _t1046 = _t467*_t735;
  const double _t1047 = (0.40e2 / 0.3e1)*ta;
  const double _t1048 = _t466*_t79;
  const double _t1049 = _t1048*_t465;
  const double _t1050 = pow(_t33, -0.5e1);
  const double _t1051 = _t1050*_t79;
  const double _t1052 = _t1051*_t465;
  const double _t1053 = _t1052*_t467;
  const double _t1054 = pow(_t1, -0.6e1);
  const double _t1055 = 0.30e2*_t1054*_t39*_t41 + 0.480e3*_t1054*na*nb;
  const double _t1056 = _t1055 + 0.18e2*_t192;
  const double _t1059 = 0.12e2*_t189;
  const double _t1060 = -_t1059 + _t975;
  const double _t1075 = _t470*na;
  const double _t1076 = 0.3e1*_t532;
  const double _t1077 = 0.3e1*_t412;
  const double _t1078 = _t441*_t470;
  const double _t1079 = _t474*_t76;
  const double _t1080 = _t470*_t506;
  const double _t1081 = _t111*_t474;
  const double _t1082 = _t147*_t76;
  const double _t1083 = 0.3e1*_t223;
  const double _t1084 = 0.3e1*_t229;
  const double _t1085 = 0.3e1*_t227;
  const double _t1086 = _t205*_t504;
  const double _t1087 = _t147*_t173;
  const double _t1088 = _t1087*_t111;
  const double _t1089 = (0.1e1 / 0.2e1)*_t205;
  const double _t1090 = (0.10e2 / 0.9e1)*_t210;
  const double _t1091 = _t104*_t421*_t59;
  const double _t1092 = (0.10e2 / 0.9e1)*_t1091;
  const double _t1093 = (0.10e2 / 0.9e1)*_t216;
  const double _t1094 = _t430*_t67*_t99;
  const double _t1095 = (0.10e2 / 0.9e1)*_t1094;
  const double _t1096 = -0.440e3 / 0.27e2*_t1009*_t106 + _t1047*_t153*_t213 + _t23*my_piecewise3(_t15, 0, _t1011*_t104*_t423 - _t1014*_t1090 + _t105*my_piecewise3(_t17, _t1060, 0) - _t1092*_t161 + _t161*_t210*_t621 + _t424*_t491 + _t425*_t487) + _t32*my_piecewise3(_t26, 0, _t100*my_piecewise3(_t27, -_t1060, 0) + _t1015*_t432*_t99 - _t1018*_t1093 - _t1095*_t165 + _t165*_t216*_t627 + _t429*_t497 + _t433*_t495) - _t434*_t97*tb - 0.5e1*_t492*_t55*ta;
  const double _t1097 = _t453*_t470;
  const double _t1098 = _t470*_t519;
  const double _t1099 = _t230*_t232;
  const double _t1100 = 0.3e1*_t84;
  const double _t1101 = _t1083*_t638;
  const double _t1102 = 0.3e1*_t581;
  const double _t1103 = _t230*_t720;
  const double _t1104 = _t1025*_t511;
  const double _t1105 = _t178*_t265;
  const double _t1106 = _t76*_t999;
  const double _t1107 = _t268*_t515;
  const double _t1108 = (0.3e1 / 0.2e1)*_t513;
  const double _t1109 = _t513*_t533;
  const double _t1110 = _t1029*_t228;
  const double _t1111 = _t513*_t772;
  const double _t1112 = _t449*_t82;
  const double _t1113 = _t42*_t437;
  const double _t1114 = _t223*_t638;
  const double _t1115 = (0.3e1 / 0.4e1)*_t1029;
  const double _t1116 = _t122*_t439;
  const double _t1117 = _t180*_t333;
  const double _t1118 = _t439*_t517;
  const double _t1119 = _t364*_t515;
  const double _t1120 = _t371*_t524;
  const double _t1121 = _t185*_t778;
  const double _t1122 = _t186*_t510;
  const double _t1123 = _t236*_t595;
  const double _t1124 = 0.3e1*_t178;
  const double _t1125 = _t236*_t535;
  const double _t1126 = _t524*_t774;
  const double _t1127 = _t186*_t230*_t910;
  const double _t1128 = _t178*_t185;
  const double _t1129 = _t1128*_t811;
  const double _t1130 = _t182*_t88;
  const double _t1131 = _t1130*_t535;
  const double _t1132 = _t460*_t462;
  const double _t1133 = _t528*_t728;
  const double _t1134 = _t225*_t237;
  const double _t1135 = (0.3e1 / 0.4e1)*_t79;
  const double _t1136 = _t1135*_t729;
  const double _t1137 = _t185*_t464;
  const double _t1138 = _t595*_t781;
  const double _t1139 = _t520*_t534;
  const double _t1140 = (0.3e1 / 0.4e1)*_t1139;
  const double _t1141 = _t634*_t73;
  const double _t1142 = _t183*_t237;
  const double _t1143 = _t1142*_t524;
  const double _t1144 = _t186*_t439;
  const double _t1145 = _t1044*_t235;
  const double _t1146 = _t109*_t463;
  const double _t1147 = _t41*_t440;
  const double _t1148 = _t1147*_t78;
  const double _t1149 = _t455*_t530;
  const double _t1150 = _t529*_t735;
  const double _t1151 = _t1150*_t522;
  const double _t1152 = _t462*_t524;
  const double _t1153 = _t465*_t468;
  const double _t1154 = _t185*_t528;
  const double _t1155 = -0.4e1*_t103 - 0.4e1*_t107 + (0.20e2 / 0.3e1)*_t30*_t96*tb;
  const double _t1156 = (0.3e1 / 0.2e1)*_t74;
  const double _t1157 = (0.3e1 / 0.2e1)*_t122;
  const double _t1158 = _t223*_t38;
  const double _t1159 = _t111*_t38;
  const double _t1160 = _t1159*_t73;
  const double _t1161 = _t1000*_t109;
  const double _t1162 = _t179*_t230;
  const double _t1163 = _t112*_t232;
  const double _t1164 = _t440*_t533;
  const double _t1165 = _t112*_t82;
  const double _t1166 = _t1055 + _t111*_t440*_t999 + _t1147*_t1158 + _t1148*_t238 + _t1156*_t223 + _t1157*_t230 + _t1160*_t440 + _t1161*_t440 + _t1162*_t440 + _t1163*_t440 + _t1164*_t78 + _t1165*_t440*_t76 + (0.3e1 / 0.2e1)*_t234 + _t238*_t915 + _t411 + _t511*_t925;
  const double _t1179 = _t205*_t576;
  const double _t1180 = _t1082*_t263;
  const double _t1181 = _t1158*_t133;
  const double _t1182 = _t132*_t230;
  const double _t1183 = _t109*_t1159;
  const double _t1184 = _t189*_t473;
  const double _t1185 = (0.40e2 / 0.9e1)*_t153*_t255*ta + _t170*_t249*tb + _t23*my_piecewise3(_t15, 0, _t1012*_t157*_t254 + _t105*my_piecewise3(_t17, _t975, 0) - 0.40e2 / 0.27e2*_t1091*_t210 + _t160*_t161*_t253 - _t161*_t254*_t489 + (_t210 * _t210)*_t564 - _t253*_t490 + _t487*_t565 + _t488*_t563) - _t251*_t500*tb + _t32*my_piecewise3(_t26, 0, _t100*my_piecewise3(_t27, -_t975, 0) + _t1016*_t166*_t257 - 0.40e2 / 0.27e2*_t1094*_t216 + _t165*_t169*_t258 - _t165*_t257*_t498 + (_t216 * _t216)*_t570 - _t258*_t499 + _t495*_t571 + _t496*_t569) - 0.10e2 / 0.3e1*_t55*_t566*ta;
  const double _t1186 = _t117*_t263;
  const double _t1187 = _t76*_t81;
  const double _t1188 = _t111*_t81;
  const double _t1189 = _t122*_t586;
  const double _t1190 = _t268*_t586;
  const double _t1191 = _t232*_t585;
  const double _t1192 = _t178*_t639;
  const double _t1193 = _t133*_t230;
  const double _t1194 = _t1114*_t133;
  const double _t1195 = _t133*_t581;
  const double _t1196 = _t133*_t265;
  const double _t1197 = _t111*_t78;
  const double _t1198 = _t112*_t76;
  const double _t1199 = _t112*_t533;
  const double _t1200 = _t111*_t1165;
  const double _t1201 = _t1184*_t78;
  const double _t1202 = _t111*_t738;
  const double _t1203 = _t738*_t76;
  const double _t1204 = _t179*_t269;
  const double _t1205 = _t111*_t73;
  const double _t1206 = _t235*_t371;
  const double _t1207 = _t728*_t79;
  const double _t1208 = _t1207*_t176;
  const double _t1209 = _t1207*_t778;
  const double _t1210 = _t235*_t913;
  const double _t1211 = _t1210*_t778;
  const double _t1212 = _t1142*_t594;
  const double _t1213 = _t271*_t36;
  const double _t1214 = _t594*_t774;
  const double _t1215 = _t228*_t236;
  const double _t1216 = _t1215*_t595;
  const double _t1217 = _t36*_t534;
  const double _t1218 = _t109*_t1217;
  const double _t1219 = _t133*_t238;
  const double _t1220 = _t70*tb;
  const double _t1221 = _t454*_t462;
  const double _t1222 = _t112*_t641;
  const double _t1223 = _t235*_t530;
  const double _t1224 = _t235*_t237;
  const double _t1225 = _t1224*_t531;
  const double _t1226 = _t1150*_t235;
  const double _t1227 = _t1226*_t535;
  const double _t1228 = _t615*tb;
  const double _t1229 = 0.10e2*_t101*_t96*tb - _t1228*_t30 - 0.3e1*_t256 - 0.3e1*_t261;
  const double _t1230 = _t527*_t530;
  const double _t1231 = _t1155*_t529;
  const double _t1232 = 0.2e1*_t242;
  const double _t1238 = _t111*_t147;
  const double _t1239 = _t1059 + _t975;
  const double _t1240 = _t1013*_t254;
  const double _t1241 = _t1017*_t257;
  const double _t1242 = -_t1220*_t613 + _t1228*_t219 + _t23*my_piecewise3(_t15, 0, _t1011*_t59*_t620 + _t104*_t563*_t621 + _t105*my_piecewise3(_t17, _t1239, 0) - _t1090*_t1240 - _t1092*_t253 + _t210*_t622 + _t212*_t619) + _t32*my_piecewise3(_t26, 0, _t100*my_piecewise3(_t27, -_t1239, 0) + _t1015*_t625*_t67 - _t1093*_t1241 - _t1095*_t258 + _t216*_t628 + _t218*_t626 + _t569*_t627*_t99) - 0.5e1 / 0.3e1*_t55*_t623*ta - _t572*_t617*tb;
  const double _t1243 = (0.3e1 / 0.4e1)*_t576;
  const double _t1244 = _t1100*_t230;
  const double _t1245 = 0.3e1*_t111;
  const double _t1246 = _t228*_t265;
  const double _t1247 = (0.3e1 / 0.2e1)*_t585;
  const double _t1248 = (0.3e1 / 0.2e1)*_t639;
  const double _t1249 = _t1188*_t223;
  const double _t1250 = _t533*_t8;
  const double _t1251 = (0.3e1 / 0.4e1)*_t1250;
  const double _t1252 = _t113*_t638;
  const double _t1253 = _t265*_t587;
  const double _t1254 = _t176*_t36;
  const double _t1255 = _t177*_t587;
  const double _t1256 = _t228*_t238;
  const double _t1257 = _t228*_t815;
  const double _t1258 = _t101*tb;
  const double _t1259 = (0.80e2 / 0.3e1)*_t248;
  const double _t1260 = -_t1258*_t1259 + 0.10e2*_t259*_t96*tb + (0.880e3 / 0.27e2)*_t30*_t612*tb - 0.2e1*_t624 - 0.2e1*_t631;
  const double _t1261 = (0.1e1 / 0.4e1)*_t729;
  const double _t1262 = _t41*_t646;
  const double _t1263 = _t237*_t636;
  const double _t1264 = _t1043*_t1224;
  const double _t1265 = _t237*_t526;
  const double _t1266 = _t520*_t811;
  const double _t1267 = (0.3e1 / 0.4e1)*_t594;
  const double _t1268 = _t271*_t646;
  const double _t1269 = _t371*_t531;
  const double _t1270 = _t1229*_t527;
  const double _t1271 = _t235*_t596;
  const double _t1272 = _t1224*_t226;
  const double _t1273 = _t1150*_t781;
  const double _t1274 = _t237*_t577;
  const double _t1275 = _t1231*_t527;
  const double _t1276 = _t190 + _t975;
  const double _t1277 = -0.1760e4 / 0.27e2*_t1258*_t612 + _t1259*_t259*tb + _t23*my_piecewise3(_t15, 0, _t1012*(_t104 * _t104 * _t104 * _t104) + (0.40e2 / 0.9e1)*_t104*_t159*_t619 + _t105*my_piecewise3(_t17, _t1276, 0) - 0.20e2 / 0.9e1*_t1240*_t253 + (_t253 * _t253)*_t621) + (0.6160e4 / 0.81e2)*_t30*tb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t32*my_piecewise3(_t26, 0, _t100*my_piecewise3(_t27, -_t1276, 0) + _t1016*(_t99 * _t99 * _t99 * _t99) - 0.20e2 / 0.9e1*_t1241*_t258 + (0.40e2 / 0.9e1)*_t168*_t626*_t99 + (_t258 * _t258)*_t627) - 0.20e2 / 0.3e1*_t629*_t96*tb;
  const double _t1278 = _t111*_t998;
  const double _t1279 = _t112*_t1278;
  const double _t1280 = _t269*_t386;
  const double _t1281 = _t112*_t386;
  const double _t1282 = 0.3e1*_t113;
  const double _t1283 = _t1007*_t111;
  const double _t1284 = _t111*_t238;
  const double _t1285 = _t456*_t594;
  const double _t1286 = _t1285*_t237;
  const double _t1287 = _t112*_t133;
  const double _t1288 = _t132*_t269;
  const double _t1289 = _t263*_t925;
  const double _t1290 = _t111*_t1224;
  const double _t1291 = _t371*_t530;
  const double _t1292 = _t1226*_t237;
  const double _t1293 = _t113*_t466;
  const double _t1297 = _t660*_t76;
  const double _t1298 = _t282*_t446;
  const double _t1299 = _t638*_t659;
  const double _t1300 = _t1299*_t78;
  const double _t1301 = _t657*_t88;
  const double _t1302 = _t460*_t847;
  const double _t1303 = _t468*_t656;
  const double _t1304 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1305 = -0.1190e4 / 0.27e2*_t1304*_t36*_t37*_t41;
  const double _t1306 = _t1305 - 0.7e1*_t280*_t36*_t37;
  const double _t1308 = _t78*_t88;
  const double _t1309 = -0.2380e4 / 0.27e2*_t1304*_t36*_t37*_t41;
  const double _t1310 = _t1309 - 0.14e2*_t280*_t36*_t37;
  const double _t1312 = _t111*_t660;
  const double _t1313 = _t681*_t76;
  const double _t1314 = _t282*_t515;
  const double _t1315 = _t112*_t1299;
  const double _t1316 = _t524*_t847;
  const double _t1317 = _t42*_t657;
  const double _t1318 = _t180*_t679;
  const double _t1319 = _t530*_t656;
  const double _t1320 = _t280*_t38;
  const double _t1321 = -0.7e1 / 0.3e1*_t111*_t280*_t36*_t78*_t80 - 0.7e1 / 0.3e1*_t112*_t280*_t36*_t76*_t80 + _t1305 + (0.7e1 / 0.3e1)*_t1320 - 0.7e1 / 0.3e1*_t182*_t235*_t280*_t36*_t41*_t78 - 0.7e1 / 0.3e1*_t230*_t280*_t36*_t41*_t80;
  const double _t1322 = (0.119e3 / 0.9e1)*_t1297 + (0.119e3 / 0.9e1)*_t1300;
  const double _t1323 = _t276*_t41;
  const double _t1327 = _t286*_t41;
  const double _t1330 = (0.119e3 / 0.9e1)*_t1312 + (0.119e3 / 0.9e1)*_t1315;
  const double _t1331 = -0.14e2 / 0.3e1*_t111*_t280*_t36*_t78*_t80 - 0.14e2 / 0.3e1*_t112*_t280*_t36*_t76*_t80 + _t1309 + (0.14e2 / 0.3e1)*_t1320 - 0.14e2 / 0.3e1*_t182*_t235*_t280*_t36*_t41*_t78 - 0.14e2 / 0.3e1*_t230*_t280*_t36*_t41*_t80;
  const double _t1333 = _t111*_t681;
  const double _t1334 = _t282*_t586;
  const double _t1335 = _t679*_t88;
  const double _t1336 = _t594*_t847;
  const double _t1337 = _t1223*_t678;
  const double _t1343 = _t282*_t635;
  const double _t1344 = _t112*_t1336;
  const double _t1345 = _t112*_t1337;
  const double _t1347 = _t269*_t678;
  const double _t1348 = -_t417 + _t419 - _t420 + _t427;
  const double _t1349 = _t300*_t998;
  const double _t1350 = _t703*_t76;
  const double _t1351 = _t320*_t698;
  const double _t1352 = 0.3e1*_t698;
  const double _t1353 = _t189*_t700;
  const double _t1354 = _t706*_t78;
  const double _t1355 = _t303*_t713;
  const double _t1356 = _t713*_t998;
  const double _t1357 = _t308*_t84;
  const double _t1358 = _t1357*_t232;
  const double _t1359 = _t1357*_t720;
  const double _t1360 = _t713*_t8;
  const double _t1361 = 0.3e1*_t709;
  const double _t1362 = _t1007*_t310;
  const double _t1363 = _t449*_t722;
  const double _t1364 = _t308*_t8;
  const double _t1365 = _t179*_t308;
  const double _t1366 = _t371*_t727;
  const double _t1367 = _t364*_t455;
  const double _t1368 = _t386*_t721;
  const double _t1369 = _t132*_t721;
  const double _t1370 = _t184*_t314;
  const double _t1371 = _t121*_t440;
  const double _t1372 = (0.3e1 / 0.2e1)*_t727;
  const double _t1373 = _t724*_t81;
  const double _t1374 = _t173*_t439;
  const double _t1375 = _t1004*_t733;
  const double _t1376 = _t1025*_t73;
  const double _t1377 = _t237*_t910;
  const double _t1378 = _t1020*_t315;
  const double _t1379 = (0.3e1 / 0.2e1)*_t595;
  const double _t1380 = _t1379*_t364;
  const double _t1381 = _t314*_t456;
  const double _t1382 = (0.3e1 / 0.2e1)*_t36;
  const double _t1383 = _t1382*_t173;
  const double _t1384 = _t237*_t364;
  const double _t1385 = _t1384*_t449;
  const double _t1386 = _t372*_t446;
  const double _t1387 = _t462*_t727;
  const double _t1388 = (0.9e1 / 0.4e1)*_t466;
  const double _t1389 = _t1388*_t314;
  const double _t1390 = _t186*_t76;
  const double _t1391 = _t186*_t955;
  const double _t1392 = (0.3e1 / 0.4e1)*_t314;
  const double _t1393 = _t460*_t782;
  const double _t1394 = _t121*_t735;
  const double _t1395 = _t186*_t314;
  const double _t1396 = _t1050*_t41;
  const double _t1397 = _t1396*_t467;
  const double _t1398 = _t301*_t974;
  const double _t1399 = 0.6e1*_t179*_t470;
  const double _t1400 = _t121*_t1399 - _t1398;
  const double _t1401 = _t746*_t998;
  const double _t1402 = _t321*_t974;
  const double _t1403 = _t323*_t37;
  const double _t1404 = _t126*_t440;
  const double _t1405 = _t320*_t386;
  const double _t1406 = _t179*_t323;
  const double _t1407 = _t323*_t78;
  const double _t1408 = _t323*_t364;
  const double _t1409 = _t1142*_t323;
  const double _t1410 = _t126*_t310;
  const double _t1411 = _t749*_t81;
  const double _t1412 = _t323*_t8;
  const double _t1413 = _t1388*_t325;
  const double _t1414 = _t323*_t371;
  const double _t1415 = _t186*_t735;
  const double _t1416 = _t1135*_t1415;
  const double _t1417 = _t325*_t456;
  const double _t1418 = _t186*_t325;
  const double _t1419 = _t180*_t749;
  const double _t1420 = (0.3e1 / 0.2e1)*_t1415;
  const double _t1421 = (0.3e1 / 0.4e1)*_t325;
  const double _t1422 = _t482 - _t484 + _t493;
  const double _t1423 = _t701*_t76;
  const double _t1424 = _t80*_t9;
  const double _t1425 = _t1424*_t78;
  const double _t1426 = _t80*_t823;
  const double _t1427 = _t363*_t78;
  const double _t1428 = _t303*_t765;
  const double _t1429 = _t320*_t331;
  const double _t1430 = _t1059*_t76;
  const double _t1431 = _t180*_t331;
  const double _t1432 = _t765*_t8;
  const double _t1433 = _t223*_t358;
  const double _t1434 = (0.1e1 / 0.2e1)*_t581;
  const double _t1435 = _t308*_t333;
  const double _t1436 = _t122*_t177;
  const double _t1437 = _t732*_t80;
  const double _t1438 = _t1182*_t713;
  const double _t1439 = _t236*_t707;
  const double _t1440 = _t310*_t738;
  const double _t1441 = _t1059*_t310;
  const double _t1442 = _t718*_t76;
  const double _t1443 = _t456*_t524;
  const double _t1444 = _t184*_t41;
  const double _t1445 = _t235*_t709;
  const double _t1446 = _t721*_t79;
  const double _t1447 = _t184*_t813;
  const double _t1448 = _t173*_t358;
  const double _t1449 = _t235*_t726;
  const double _t1450 = _t1224*_t726;
  const double _t1451 = _t121*_t480;
  const double _t1452 = _t133*_t721;
  const double _t1453 = _t315*_t707;
  const double _t1454 = _t1439*_t76;
  const double _t1455 = _t121*_t507;
  const double _t1456 = _t177*_t223;
  const double _t1457 = _t177*_t331;
  const double _t1458 = _t182*_t455;
  const double _t1459 = _t353*_t504;
  const double _t1460 = _t331*_t8;
  const double _t1461 = _t173*_t225;
  const double _t1462 = _t462*_t726;
  const double _t1463 = _t186*_t225;
  const double _t1464 = _t223*_t36;
  const double _t1465 = _t331*_t79;
  const double _t1466 = _t1040*_t728;
  const double _t1467 = _t109*_t76;
  const double _t1468 = _t1184*_t315;
  const double _t1469 = _t480*_t733;
  const double _t1470 = _t133*_t729;
  const double _t1471 = _t121*_t133;
  const double _t1472 = _t1119*_t371;
  const double _t1473 = _t778*_t913;
  const double _t1474 = _t173*_t88;
  const double _t1475 = _t1384*_t510;
  const double _t1476 = _t465*_t530;
  const double _t1477 = _t235*_t314;
  const double _t1478 = _t1379*_t466;
  const double _t1479 = _t449*_t466;
  const double _t1480 = _t1224*_t1479;
  const double _t1481 = _t524*_t782;
  const double _t1482 = _t577*_t737;
  const double _t1483 = _t109*_t185*_t735;
  const double _t1484 = _t466*_t634;
  const double _t1485 = (0.3e1 / 0.2e1)*_t522;
  const double _t1486 = _t1396*_t529;
  const double _t1487 = _t331*_t37;
  const double _t1488 = _t112*_t699;
  const double _t1489 = _t230*_t711;
  const double _t1490 = _t747*_t80;
  const double _t1491 = _t331*_t84;
  const double _t1492 = _t534*_t699;
  const double _t1493 = _t121*_t733;
  const double _t1494 = _t133*_t732;
  const double _t1495 = _t331*_t733;
  const double _t1496 = _t133*_t731;
  const double _t1497 = 0.3e1*_t235*_t535;
  const double _t1498 = _t1037*_t1495 + _t1114*_t718 + _t1193*_t1493 - _t121*_t1489 - _t1357*_t533 - _t1357*_t641 - _t1357*_t772 + _t1394*_t1497 + _t1400 - _t1437*_t805 + _t1442*_t265 + _t1470*_t867 - _t1487*_t747 - _t1488*_t706 - _t1490*_t867 + _t1491*_t232 + _t1491*_t720 - _t1492*_t732 + _t1494*_t812 + _t1494*_t814 + _t1496*_t867 - _t268*_t770 - _t306 - _t331*_t712 + _t581*_t718 - _t703*_t805 + _t705 - _t745*_t760;
  const double _t1501 = -_t483 + _t501;
  const double _t1502 = _t37*_t9;
  const double _t1503 = _t189*_t788;
  const double _t1504 = _t341*_t707;
  const double _t1505 = _t320*_t323;
  const double _t1506 = _t126*_t1432;
  const double _t1507 = _t177*_t344;
  const double _t1508 = _t230*_t363;
  const double _t1509 = _t707*_t765;
  const double _t1510 = _t344*_t8;
  const double _t1511 = _t179*_t344;
  const double _t1512 = _t323*_t84;
  const double _t1513 = _t76*_t794;
  const double _t1514 = _t235*_t890;
  const double _t1515 = _t1142*_t796;
  const double _t1516 = _t126*_t480;
  const double _t1517 = _t534*_t707;
  const double _t1518 = _t126*_t507;
  const double _t1519 = _t323*_t333;
  const double _t1520 = _t1224*_t1408;
  const double _t1521 = -0.3e1*_t102 + 0.5e1*_t30*_t96;
  const double _t1522 = _t235*_t325;
  const double _t1523 = _t126*_t735;
  const double _t1524 = _t344*_t84;
  const double _t1525 = _t80*_t805;
  const double _t1526 = _t133*_t792;
  const double _t1527 = _t126*_t1399 - _t1402;
  const double _t1528 = _t1114*_t794 + _t1193*_t901 - _t126*_t1489 - _t1403*_t805 + _t1470*_t828 - _t1490*_t828 - _t1492*_t792 + _t1496*_t828 + _t1497*_t1523 + _t1512*_t533 + _t1512*_t641 + _t1512*_t772 + _t1513*_t265 - _t1524*_t232 - _t1524*_t720 - _t1525*_t792 + _t1526*_t812 + _t1526*_t814 + _t1527 - _t268*_t793 - _t323*_t806 - _t343 + _t581*_t794 + _t699*_t746 - _t699*_t78*_t789 - _t745*_t786 - _t747*_t787 - _t774*_t796;
  const double _t1530 = -_t560 + _t567;
  const double _t1531 = _t111*_t701;
  const double _t1532 = _t112*_t1424;
  const double _t1533 = _t707*_t80;
  const double _t1534 = _t112*_t363;
  const double _t1535 = _t1059*_t111;
  const double _t1536 = _t587*_t713;
  const double _t1537 = _t269*_t767;
  const double _t1538 = _t1182*_t765;
  const double _t1539 = _t331*_t713;
  const double _t1540 = _t111*_t265;
  const double _t1541 = _t271*_t76;
  const double _t1542 = _t263*_t358;
  const double _t1543 = _t1206*_t364;
  const double _t1544 = _t179*_t331;
  const double _t1545 = _t133*_t534;
  const double _t1546 = _t315*_t823;
  const double _t1547 = _t1182*_t534;
  const double _t1548 = _t111*_t1439;
  const double _t1549 = (0.1e1 / 0.2e1)*_t1249;
  const double _t1550 = _t353*_t576;
  const double _t1551 = _t226*_t263;
  const double _t1552 = _t36*_t456;
  const double _t1553 = _t1552*_t579;
  const double _t1554 = _t111*_t237;
  const double _t1555 = _t109*_t111;
  const double _t1556 = _t133*_t867;
  const double _t1557 = _t372*_t586;
  const double _t1558 = _t176*_t728;
  const double _t1559 = _t121*_t587;
  const double _t1560 = _t263*_t88;
  const double _t1561 = _t113*_t331;
  const double _t1562 = _t1255*_t315;
  const double _t1563 = _t331*_t364;
  const double _t1564 = _t1224*_t1394;
  const double _t1565 = (0.3e1 / 0.2e1)*_t577;
  const double _t1566 = (0.3e1 / 0.2e1)*_t235;
  const double _t1567 = _t646*_t735;
  const double _t1568 = _t1566*_t1567;
  const double _t1569 = _t1263*_t466;
  const double _t1570 = _t1267*_t782;
  const double _t1571 = _t335*_t466;
  const double _t1572 = _t1224*_t735;
  const double _t1573 = _t1224*_t439;
  const double _t1574 = _t1224*_t1486;
  const double _t1575 = _t559 - _t561 + _t573;
  const double _t1576 = _t320*_t821;
  const double _t1577 = _t341*_t713;
  const double _t1578 = _t1524*_t533;
  const double _t1579 = _t1524*_t772;
  const double _t1580 = _t371*_t796;
  const double _t1581 = _t344*_t364;
  const double _t1582 = (0.20e2 / 0.3e1)*_t101*_t96 - 0.2e1*_t260 - _t593;
  const double _t1583 = _t113*_t796;
  const double _t1584 = _t1224*_t1581;
  const double _t1585 = _t349*_t796;
  const double _t1586 = _t585*_t901;
  const double _t1587 = _t111*_t126;
  const double _t1588 = _t133*_t828;
  const double _t1589 = _t126*_t587;
  const double _t1590 = _t462*_t594;
  const double _t1591 = _t1521*_t527;
  const double _t1592 = _t462*_t796;
  const double _t1593 = _t1224*_t1523;
  const double _t1594 = _t466*_t798;
  const double _t1595 = _t122*_t634;
  const double _t1596 = _t1279*_t80;
  const double _t1597 = _t112*_t998;
  const double _t1598 = _t333*_t636;
  const double _t1599 = _t1282*_t315;
  const double _t1600 = _t331*_t925;
  const double _t1601 = _t1281*_t534;
  const double _t1602 = _t109*_t1245;
  const double _t1603 = _t263*_t634;
  const double _t1604 = _t109*_t1210*_t452;
  const double _t1605 = _t1290*_t1388;
  const double _t1606 = _t315*_t636;
  const double _t1607 = _t331*_t371;
  const double _t1608 = (0.9e1 / 0.4e1)*_t1567*_t235;
  const double _t1609 = (0.3e1 / 0.2e1)*_t812;
  const double _t1610 = _t121*_t1552;
  const double _t1611 = (0.3e1 / 0.2e1)*_t1572;
  const double _t1612 = (0.3e1 / 0.4e1)*_t782;
  const double _t1613 = _t1612*_t643;
  const double _t1614 = _t353*_t633;
  const double _t1615 = _t372*_t635;
  const double _t1616 = -_t614 + _t616 - _t618 + _t630;
  const double _t1617 = 0.6e1*_t346;
  const double _t1618 = _t456*_t796;
  const double _t1619 = _t126*_t1281;
  const double _t1620 = _t126*_t1552;
  const double _t1625 = _t76*_t839;
  const double _t1626 = (0.1e1 / 0.2e1)*_t831;
  const double _t1627 = _t282*_t717;
  const double _t1628 = -0.119e3 / 0.18e2*_t21*_t22*_t36*_t41*_t659*_t80;
  const double _t1629 = _t727*_t847;
  const double _t1630 = _t1187*_t280;
  const double _t1631 = (0.7e1 / 0.3e1)*_t121;
  const double _t1632 = _t280*_t78;
  const double _t1633 = (0.14e2 / 0.3e1)*_t1552*_t1632;
  const double _t1634 = _t121*_t1633 + _t1630*_t1631 - 0.7e1 / 0.3e1*_t280*_t308*_t36*_t41*_t80;
  const double _t1637 = (0.1e1 / 0.2e1)*_t843;
  const double _t1638 = (0.119e3 / 0.18e2)*_t1299;
  const double _t1639 = _t126*_t1630;
  const double _t1640 = (0.7e1 / 0.3e1)*_t1639;
  const double _t1641 = _t323*_t855;
  const double _t1642 = _t1020*_t126*_t847;
  const double _t1643 = _t126*_t1633;
  const double _t1644 = _t656*_t735;
  const double _t1647 = -0.119e3 / 0.9e1*_t21*_t22*_t36*_t41*_t659*_t80;
  const double _t1648 = _t121*_t1630;
  const double _t1649 = (0.28e2 / 0.3e1)*_t1632;
  const double _t1650 = (0.119e3 / 0.9e1)*_t1299;
  const double _t1651 = (0.14e2 / 0.3e1)*_t836;
  const double _t1652 = _t126*_t678;
  const double _t1653 = _t42*_t831;
  const double _t1656 = _t1188*_t280;
  const double _t1657 = (0.7e1 / 0.6e1)*_t1656;
  const double _t1658 = (0.7e1 / 0.3e1)*_t1632;
  const double _t1659 = _t112*_t280;
  const double _t1660 = _t1552*_t1659;
  const double _t1661 = _t42*_t679;
  const double _t1663 = _t42*_t843;
  const double _t1664 = -0.119e3 / 0.18e2*_t30*_t31*_t36*_t41*_t659*_t80;
  const double _t1665 = (0.7e1 / 0.3e1)*_t126;
  const double _t1666 = _t796*_t847;
  const double _t1671 = _t331*_t855;
  const double _t1672 = _t1631*_t1656;
  const double _t1673 = (0.14e2 / 0.3e1)*_t1659;
  const double _t1674 = _t1610*_t1673;
  const double _t1676 = -0.119e3 / 0.9e1*_t30*_t31*_t36*_t41*_t659*_t80;
  const double _t1677 = _t1620*_t1673 + _t1656*_t1665 - 0.7e1 / 0.3e1*_t280*_t344*_t36*_t41*_t80;
  const double _t1680 = _t282*_t331;
  const double _t1681 = _t111*_t847;
  const double _t1682 = _t1681*_t867;
  const double _t1683 = _t331*_t848;
  const double _t1684 = _t678*_t735;
  const double _t1686 = _t111*_t871;
  const double _t1687 = _t112*_t1666;
  const double _t1690 = (0.14e2 / 0.3e1)*_t1188*_t280;
  const double _t1691 = (0.28e2 / 0.3e1)*_t1659;
  const double _t1692 = _t308*_t9;
  const double _t1693 = _t713*_t85;
  const double _t1694 = _t362*_t76;
  const double _t1695 = 0.8e1*_t183;
  const double _t1696 = _t310*_t85;
  const double _t1697 = _t1035*_t9;
  const double _t1698 = _t1424*_t76;
  const double _t1699 = _t121*_t1698;
  const double _t1700 = _t145*_t78;
  const double _t1701 = _t182*_t304;
  const double _t1702 = 0.8e1*_t314;
  const double _t1703 = _t362*_t79;
  const double _t1704 = _t466*_t473;
  const double _t1705 = _t1704*_t184;
  const double _t1706 = _t133*_t362;
  const double _t1707 = _t1694*_t315;
  const double _t1708 = _t132*_t889;
  const double _t1709 = _t121*_t456;
  const double _t1710 = _t121*_t891;
  const double _t1711 = _t735*_t924;
  const double _t1712 = _t386*_t78;
  const double _t1713 = _t466*_t595;
  const double _t1714 = 0.3e1*_t1703;
  const double _t1715 = 0.3e1*_t237;
  const double _t1716 = _t699*_t733;
  const double _t1717 = _t180*_t955;
  const double _t1718 = _t1396*_t186;
  const double _t1719 = _t308*_t724;
  const double _t1720 = _t1441*_t362;
  const double _t1721 = -_t1424*_t362 + _t366;
  const double _t1722 = -_t1720 + _t1721 + _t237*_t480*_t884;
  const double _t1723 = _t132*_t706;
  const double _t1724 = _t792*_t9;
  const double _t1725 = _t121*_t323;
  const double _t1726 = _t126*_t372;
  const double _t1727 = _t182*_t473;
  const double _t1728 = _t126*_t1471;
  const double _t1729 = _t323*_t733;
  const double _t1730 = _t308*_t749;
  const double _t1731 = _t1441*_t370;
  const double _t1732 = _t126*_t1424;
  const double _t1733 = _t121*_t1732 - _t1384*_t370;
  const double _t1734 = _t1731 + _t1733 - 0.3e1*_t182*_t189*_t21*_t22*_t30*_t31*_t35*_t36*_t41;
  const double _t1735 = _t375*(_t70 * _t70);
  const double _t1736 = _t377*_t76;
  const double _t1737 = _t170*_t908;
  const double _t1738 = _t145*_t310;
  const double _t1739 = _t456*_t79;
  const double _t1740 = _t377*_t79;
  const double _t1741 = _t377*_t729;
  const double _t1742 = _t133*_t378;
  const double _t1743 = _t132*_t909;
  const double _t1744 = 0.3e1*_t1740;
  const double _t1745 = _t1715*_t735;
  const double _t1746 = _t1441*_t377;
  const double _t1747 = -_t1424*_t377 + _t379;
  const double _t1748 = -_t1746 + _t1747 + _t378*_t456*_t480;
  const double _t1749 = _t230*_t9;
  const double _t1750 = _t813*_t888;
  const double _t1751 = _t182*_t922;
  const double _t1752 = _t362*_t84;
  const double _t1753 = _t1704*_t235;
  const double _t1754 = 0.8e1*_t921;
  const double _t1755 = _t646*_t890;
  const double _t1756 = _t1554*_t364;
  const double _t1757 = 0.3e1*_t362;
  const double _t1758 = _t1757*_t735;
  const double _t1759 = _t1758*_t237;
  const double _t1760 = _t323*_t331;
  const double _t1761 = _t132*_t932;
  const double _t1762 = _t126*_t823;
  const double _t1763 = _t126*_t331;
  const double _t1764 = _t370*_t456;
  const double _t1765 = _t370*_t76;
  const double _t1766 = _t126*_t85;
  const double _t1767 = _t176*_t913;
  const double _t1768 = _t121*_t372;
  const double _t1769 = _t370*_t913;
  const double _t1770 = _t126*_t718;
  const double _t1771 = _t126*_t314;
  const double _t1772 = _t782*_t796;
  const double _t1773 = _t370*_t735;
  const double _t1774 = (0.3e1 / 0.2e1)*_t325;
  const double _t1775 = _t126*_t335;
  const double _t1776 = _t724*_t783;
  const double _t1777 = _t1224*_t1396;
  const double _t1778 = _t132*_t789;
  const double _t1779 = _t111*_t1424;
  const double _t1780 = _t646*_t912;
  const double _t1781 = _t378*_t84;
  const double _t1782 = _t132*_t534;
  const double _t1783 = _t341*_t456;
  const double _t1784 = _t364*_t938;
  const double _t1785 = _t126*_t891;
  const double _t1786 = 0.3e1*_t963;
  const double _t1787 = (_t106 * _t106);
  const double _t1788 = _t765*_t85;
  const double _t1789 = _t113*_t362;
  const double _t1790 = 0.8e1*_t813;
  const double _t1791 = _t269*_t9;
  const double _t1792 = _t21*_t255;
  const double _t1793 = _t112*_t145;
  const double _t1794 = _t360*_t891;
  const double _t1795 = _t132*_t921;
  const double _t1796 = _t1282*_t362;
  const double _t1797 = _t111*_t1732;
  const double _t1798 = _t344*_t9;
  const double _t1799 = _t113*_t377;
  const double _t1800 = _t344*_t896;
  const double _t1801 = _t1567*_t377;
  const double _t1802 = _t362*_t847;
  const double _t1804 = _t280*_t36;
  const double _t1805 = (0.7e1 / 0.3e1)*_t1804;
  const double _t1806 = _t861*_t889;
  const double _t1807 = _t1684*_t78;
  const double _t1810 = -0.7e1 / 0.3e1*_t182*_t21*_t22*_t280*_t30*_t31*_t36*_t41;
  const double _t1811 = _t1652*_t735;
  const double _t1812 = _t1811*_t732;
  const double _t1814 = _t377*_t847;
  const double _t1816 = _t861*_t909;
  const double _t1817 = _t1807*_t377;
  const double _t1820 = (0.14e2 / 0.3e1)*_t1804;
  const double _t1822 = -0.14e2 / 0.3e1*_t182*_t21*_t22*_t280*_t30*_t31*_t36*_t41;
  const double _t1824 = _t861*_t921;
  const double _t1825 = _t112*_t1684;
  const double _t1827 = _t1811*_t867;
  const double _t1829 = _t861*_t938;
  const double _t1830 = _t1825*_t377;
  const double _t1832 = _t466*_t8;
  const double _t1833 = _t1379*_t1832;
  const double _t1834 = _t1832*_t449;
  const double _t1835 = _t1050*_t473;
  const double _t1836 = _t1835*_t237;
  const double _t1837 = _t456*_t998;
  const double _t1838 = _t1837*_t952 - 0.3e1*_t35*_t36*_t41*_t466*_t84*_t950*_t951;
  const double _t1839 = _t364*_t473;
  const double _t1840 = _t323*_t362;
  const double _t1841 = 0.6e1*_t365;
  const double _t1842 = 0.8e1*_t890;
  const double _t1843 = _t370*_t9;
  const double _t1844 = 0.18e2*_t735;
  const double _t1845 = _t325*_t362;
  const double _t1846 = _t1745*_t724;
  const double _t1847 = -_t126*_t1837*_t362 + _t1759*_t794;
  const double _t1848 = 0.6e1*_t364;
  const double _t1849 = _t121*_t377;
  const double _t1850 = 0.12e2*_t890;
  const double _t1851 = _t1844*_t377;
  const double _t1852 = _t378*_t955;
  const double _t1853 = _t378*_t724;
  const double _t1854 = _t1835*_t378;
  const double _t1855 = _t1786*_t718 - _t1837*_t1849;
  const double _t1856 = _t1835*_t970;
  const double _t1857 = (0.9e1 / 0.2e1)*_t237*_t954;
  const double _t1858 = _t1837*_t969 - 0.3e1*_t35*_t36*_t41*_t466*_t84*_t967*_t968;
  const double _t1859 = _t646*_t955;
  const double _t1860 = _t1832*_t636;
  const double _t1861 = _t126*_t1789;
  const double _t1862 = _t466*_t53;
  const double _t1870 = 0.3e1*_t36;
  const double _t1872 = (_t21 * _t21 * _t21 * _t21)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1873 = 0.24e2*_t954;
  const double _t1874 = _t1836*_t8;
  const double _t1875 = 0.24e2*_t735;
  const double _t1876 = (_t30 * _t30 * _t30 * _t30)/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t973 = (0.140e3 / 0.81e2)*_t45/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t977 = _t382*_t391;
  const double _t980 = _hc0[9]*_t979;
  const double _t981 = -_t980;
  const double _t982 = _hc0[12]*_t394;
  const double _t983 = -_hc0[14]*_t136;
  const double _t984 = -_hc0[13]*_t136;
  const double _t985 = _hc0[11]*_t50 + _t984;
  const double _t986 = _hc0[10]*_t394;
  const double _t987 = _hc0[11]*_t136;
  const double _t988 = _hc0[8]*_t50 - _t987;
  const double _t989 = _hc0[7]*_t135 - _t136*_t985 + _t50*_t988 + _t986;
  const double _t990 = _hc0[6]*_t979;
  const double _t991 = -_t990;
  const double _t992 = _hc0[7]*_t394;
  const double _t993 = -_hc0[8]*_t136;
  const double _t994 = _t1*_t405;
  const double _t995 = _t196*_t51;
  const double _t996 = _t1*_t141;
  const double _t1057 = _t43*_t546;
  const double _t1058 = _t201*_t90;
  const double _t1061 = _hc0[8]*_t93 - _t987;
  const double _t1062 = _hc0[11]*_t93 + _t984;
  const double _t1063 = -_t1062*_t136 + _t986;
  const double _t1064 = _hc0[7]*_t134 + _t1061*_t50 + _t1063;
  const double _t1065 = _hc0[4]*_t93 + _t993;
  const double _t1066 = -_t1061*_t136 + _t992;
  const double _t1067 = -_t136*(_hc0[13]*_t93 + _t983) + _t982;
  const double _t1068 = _t542*_t605 + _t973;
  const double _t1069 = _t1*_t546;
  const double _t1070 = _t196*_t94;
  const double _t1071 = 0.3e1*_t550;
  const double _t1072 = _t240*_t51;
  const double _t1073 = 0.3e1*_t996;
  const double _t1074 = _hc0[0]*_t537;
  const double _t1167 = _t43*_t601;
  const double _t1168 = _t115*_t201;
  const double _t1169 = _hc0[1]*_t975;
  const double _t1170 = _hc0[7]*_t242 + _t1061*_t93 + _t1063;
  const double _t1171 = _t1170*_t136;
  const double _t1172 = _hc0[3]*_t242 + _t1065*_t93 + _t1066;
  const double _t1173 = _t199*_t382*_t4;
  const double _t1174 = _t136*(_hc0[10]*_t242 + _t1062*_t93 + _t1067);
  const double _t1175 = _t1*_t601;
  const double _t1176 = _t273*_t51;
  const double _t1177 = _t240*_t94;
  const double _t1178 = _hc0[0]*_t597;
  const double _t1233 = _hc0[2]*_t604 - _t1171 + _t1172*_t93 + _t1232*_t543 + _t539*_t605 + _t991;
  const double _t1234 = -0.14e2 / 0.9e1*_t1173 - _t136*(_hc0[6]*_t604 + _t1170*_t93 - _t1174 + _t1232*_t539 + _t540*_t605 + _t981) + _t598*_t978 + _t973;
  const double _t1235 = _t115*_t243;
  const double _t1236 = _t1*_t607;
  const double _t1237 = _t273*_t94;
  const double _t1294 = _t141*_t668;
  const double _t1295 = _t118*_t405;
  const double _t1296 = 0.6e1*_t51;
  const double _t1307 = _t1073*_t284 - 0.3e1 / 0.4e1*_t1294 - 0.1e1 / 0.4e1*_t1295 + _t1296*_t284 + _t410*_t665 + _t538*(-0.119e3 / 0.6e1*_t1297 - _t1298*_t42 - 0.119e3 / 0.6e1*_t1300 - _t1301*_t180 - _t1302*_t658 - _t1303*_t658 - _t1306 + (0.7e1 / 0.2e1)*_t180*_t280*_t36*_t41*_t80 + (0.7e1 / 0.2e1)*_t182*_t184*_t280*_t36*_t41*_t78 + 0.7e1*_t280*_t36*_t76*_t78*_t80 - 0.3e1 / 0.2e1*_t283 - _t439*_t655 - _t439*_t670) + 0.3e1*_t666;
  const double _t1311 = 0.2e1*_t51;
  const double _t1324 = _t118*_t546;
  const double _t1325 = 0.2e1*_hc0[0];
  const double _t1326 = 0.2e1*_t94;
  const double _t1328 = _t1311*_t293 + _t1325*_t682 + _t1326*_t284 - _t1327*_t201;
  const double _t1329 = _t1311*_t284 - _t1323*_t141 - 0.1e1 / 0.4e1*_t1324 + _t1328 + _t245*_t665 + _t284*_t551 + _t293*_t996 + _t538*(-0.119e3 / 0.18e2*_t1312 - 0.1e1 / 0.2e1*_t1313 - _t1314*_t42 - 0.119e3 / 0.18e2*_t1315 - _t1316*_t658 - _t1317*_t230 - _t1318*_t42 - _t1319*_t658 - _t1321 - _t1322 - _t177*_t680 + (0.7e1 / 0.6e1)*_t180*_t280*_t36*_t41*_t80 + (0.7e1 / 0.6e1)*_t182*_t184*_t280*_t36*_t41*_t78 - _t225*_t655 - _t225*_t670 + (0.7e1 / 0.3e1)*_t280*_t36*_t76*_t78*_t80 + _t283 - _t295) + _t549*_t682 + _t666;
  const double _t1332 = _t1311*_t296 + _t1325*_t687 + _t1326*_t290 - _t201*_t668;
  const double _t1338 = _t118*_t601;
  const double _t1339 = -_t1323*_t243 + _t1326*_t293 + _t1328 - 0.1e1 / 0.4e1*_t1338 + _t246*_t682 + _t284*_t609 + _t293*_t551 + _t409*_t692 + _t538*((0.7e1 / 0.3e1)*_t111*_t112*_t280*_t36*_t80 + (0.7e1 / 0.6e1)*_t112*_t182*_t235*_t280*_t36*_t41 - 0.119e3 / 0.18e2*_t1297 - 0.119e3 / 0.18e2*_t1300 - _t1321 - _t1330 - 0.1e1 / 0.2e1*_t1333 - _t1334*_t42 - _t1335*_t230 - _t1336*_t658 - _t1337*_t658 - _t226*_t690 - _t226*_t691 + (0.7e1 / 0.6e1)*_t269*_t280*_t36*_t41*_t80 - _t289 + _t292 - _t510*_t680) + _t693;
  const double _t1340 = _t243*_t668;
  const double _t1341 = _t118*_t607;
  const double _t1342 = 0.6e1*_t94;
  const double _t1346 = -0.3e1 / 0.4e1*_t1340 - 0.1e1 / 0.4e1*_t1341 + _t1342*_t293 + _t293*_t610 + _t538*(0.7e1*_t111*_t112*_t280*_t36*_t80 + (0.7e1 / 0.2e1)*_t112*_t182*_t235*_t280*_t36*_t41 - _t1306 - 0.119e3 / 0.6e1*_t1312 - 0.119e3 / 0.6e1*_t1315 - _t1335*_t269 - _t1343*_t42 - _t1344*_t42 - _t1345*_t42 + (0.7e1 / 0.2e1)*_t269*_t280*_t36*_t41*_t80 - 0.3e1 / 0.2e1*_t292 - _t634*_t690 - _t634*_t691) + _t611*_t692 + 0.3e1*_t693;
  const double _t1499 = 0.2e1*_t201;
  const double _t1500 = _t124*_t1499 + _t1311*_t337 + _t1325*_t785 + _t1326*_t317;
  const double _t1529 = _t127*_t1499 + _t1311*_t351 + _t1325*_t803 + _t1326*_t327;
  const double _t1621 = _t51*_t88;
  const double _t1622 = _t1621*_t831;
  const double _t1623 = _t141*_t53;
  const double _t1624 = _t1623*_t353;
  const double _t1635 = _t121*_t1624 + _t1622 + _t538*(-_t1317*_t308 + (0.1e1 / 0.2e1)*_t151*_t180*_t182*_t21*_t22*_t36*_t41 + _t151*_t182*_t21*_t22*_t36*_t76*_t78 + (0.3e1 / 0.4e1)*_t151*_t184*_t21*_t22*_t36*_t41*_t466*_t78 - 0.1e1 / 0.2e1*_t1625 + _t1626 - _t1627*_t42 - _t1628 - _t1629*_t658 - _t1634) + _t549*_t840 + 0.2e1*_t841;
  const double _t1636 = _t1621*_t843;
  const double _t1645 = _t126*_t1624 + _t1636 + _t538*(_t126*_t1638 + _t1308*_t323*_t847 + _t1317*_t323 + _t1637 - _t1640 - _t1641 + _t1642 - _t1643 + (0.3e1 / 0.4e1)*_t1644*_t792 + _t177*_t846 + _t750*_t866 + _t752*_t848) + _t549*_t849 + 0.2e1*_t850;
  const double _t1646 = _t1623*_t358;
  const double _t1654 = _t201*_t53;
  const double _t1655 = _t1654*_t353;
  const double _t1662 = _t121*_t1655 + _t1653*_t51 + _t1653*_t94 + _t245*_t840 + _t409*_t868 + _t538*((0.1e1 / 0.2e1)*_t106*_t151*_t182*_t22*_t36*_t41*_t78 + (0.1e1 / 0.4e1)*_t106*_t151*_t22*_t36*_t76*_t80 + (0.1e1 / 0.2e1)*_t111*_t151*_t182*_t21*_t22*_t36*_t78 + (0.1e1 / 0.2e1)*_t112*_t151*_t182*_t21*_t22*_t36*_t76 - _t121*_t1657 + (0.1e1 / 0.2e1)*_t151*_t182*_t21*_t22*_t230*_t36*_t41 + (0.3e1 / 0.4e1)*_t151*_t21*_t22*_t235*_t36*_t41*_t466*_t78 - _t1610*_t1658 - _t1626 - _t1628 - _t1631*_t1660 - 0.7e1 / 0.6e1*_t1648 - _t1661*_t308 - _t225*_t839 + (0.7e1 / 0.6e1)*_t280*_t308*_t36*_t41*_t80 - _t331*_t837 - _t770*_t866) + _t841 + _t869;
  const double _t1667 = _t126*_t1655 + _t1663*_t51 + _t1663*_t94 + _t245*_t849 + _t409*_t872 + _t538*((0.1e1 / 0.2e1)*_t111*_t151*_t182*_t30*_t31*_t36*_t78 + (0.1e1 / 0.4e1)*_t111*_t151*_t31*_t36*_t70*_t80 + (0.1e1 / 0.2e1)*_t112*_t151*_t182*_t30*_t31*_t36*_t76 - _t126*_t1657 + (0.1e1 / 0.2e1)*_t151*_t182*_t230*_t30*_t31*_t36*_t41 + (0.1e1 / 0.4e1)*_t151*_t182*_t235*_t31*_t36*_t41*_t70 + (0.3e1 / 0.4e1)*_t151*_t235*_t30*_t31*_t36*_t41*_t466*_t78 - _t1620*_t1658 - _t1637 - 0.7e1 / 0.6e1*_t1639 - _t1660*_t1665 - _t1664 - _t1666*_t658 - _t226*_t871 + (0.7e1 / 0.6e1)*_t280*_t344*_t36*_t41*_t80 - _t323*_t837 - _t793*_t866) + _t850 + _t873;
  const double _t1668 = _t88*_t94;
  const double _t1669 = _t1668*_t831;
  const double _t1670 = _t1654*_t358;
  const double _t1675 = _t1668*_t843;
  const double _t1678 = _t243*_t53;
  const double _t1679 = _t1678*_t353;
  const double _t1685 = _t121*_t1679 + _t1669 + _t246*_t868 + _t538*(_t112*_t1683 + _t1130*_t121*_t1347 + _t121*_t1638 + _t1626 + _t1661*_t331 - _t1671 - _t1672 - _t1674 + _t1680*_t510 + _t1682 + _t1684*_t781*_t867 + _t810*_t866) + 0.2e1*_t869;
  const double _t1688 = _t126*_t1679 + _t1675 + _t246*_t872 + _t538*(_t111*_t112*_t151*_t182*_t30*_t31*_t36 + (0.3e1 / 0.4e1)*_t112*_t151*_t235*_t30*_t31*_t36*_t41*_t466 + (0.1e1 / 0.2e1)*_t151*_t182*_t269*_t30*_t31*_t36*_t41 + _t1637 - _t1661*_t344 - _t1664 - _t1677 - 0.1e1 / 0.2e1*_t1686 - _t1687*_t42 - _t826*_t866) + 0.2e1*_t873;
  const double _t1689 = _t1678*_t358;
  const double _t1803 = _t1802*_t852;
  const double _t1808 = _hc0[0]*_t1*(-_t177*_t1802 + _t1805*_t884 + _t1806 - _t1807*_t958) - _t1621*_t942 - _t1803;
  const double _t1809 = _hc0[0]*_t370*_t848;
  const double _t1813 = _hc0[0]*_t1*((0.1e1 / 0.2e1)*_t151*_t182*_t30*_t308*_t31*_t36*_t41 - _t1725*_t848 - _t177*_t370*_t847 - _t1810 - 0.3e1 / 0.2e1*_t1812) - _t1621*_t944 - _t1809;
  const double _t1815 = _t1814*_t852;
  const double _t1818 = _hc0[0]*_t1*(-_t177*_t1814 - _t1816 - 0.3e1 / 0.2e1*_t1817 + (0.7e1 / 0.3e1)*_t182*_t280*_t36*_t375*_t376*_t41) - _t1621*_t946 - _t1815;
  const double _t1819 = _t847*_t948;
  const double _t1821 = _t847*_t949;
  const double _t1823 = _t1814*_t277;
  const double _t1826 = _hc0[0]*_t1*(-_t1802*_t510 + (0.7e1 / 0.3e1)*_t182*_t280*_t36*_t360*_t361*_t41 - _t1824 - _t1825*_t958) - _t1668*_t942 - _t1803;
  const double _t1828 = _hc0[0]*_t1*(-_t126*_t1683 + (0.1e1 / 0.2e1)*_t151*_t182*_t21*_t22*_t344*_t36*_t41 - _t1810 - 0.3e1 / 0.2e1*_t1827 - _t370*_t510*_t847) - _t1668*_t944 - _t1809;
  const double _t1831 = _hc0[0]*_t1*(_t1805*_t912 - _t1814*_t510 + _t1829 - 0.3e1 / 0.2e1*_t1830) - _t1668*_t946 - _t1815;
  const double _t1863 = _t1862*_t277;
  const double _t1864 = _t1382*_t1863;
  const double _t1865 = _t1864*_t952;
  const double _t1866 = _t126*_t1862*_t948;
  const double _t1867 = _t1382*_t1866;
  const double _t1868 = _t1849*_t1864;
  const double _t1869 = _t1864*_t969;
  const double _t1871 = _t1863*_t1870;
  const double d4F_dna4 = 0.6e1*_t196*_t996 + 0.4e1*_t406 + 0.12e2*_t407 + 0.4e1*_t409*_t477 + 0.4e1*_t478 + _t538*(-_t1000*_t1001 - _t1001*_t638*_t78 - _t1002*_t1003 + _t1003*_t175 + _t1004*_t1005 + _t1004*_t1026 + _t1004*_t1041 + _t1006*_t1007 + _t1007*_t1027 - _t1019*_t123 - _t1020*_t1033*_t186 - _t1020*_t511*_t998 - _t1021*_t232 - _t1021*_t720 - _t1022*_t446 + _t1023*_t1040*_t185 + _t1023*_t186 + _t1024*_t722*_t76 + _t1025*_t451 + _t1028*_t999 + _t1030*_t1031 + _t1032*_t371*_t468 + _t1032*_t729 - _t1033*_t1034*_t78 + _t1034*_t1038*_t182 + _t1034*_t469 - _t1035*_t186*_t699 - _t1036*_t1037*_t237 - _t1037*_t1046*_t186 + _t1038*_t1039*_t186 + _t1042*_t173*_t915 + _t1043*_t186*_t446 + _t1044*_t452*_t460 + _t1045*_t76 + _t1049*(-_t1047*_t154 - 0.3e1*_t164 - 0.3e1*_t171 + 0.10e2*_t55*_t62*ta) + _t1053*((0.20e2 / 0.3e1)*_t21*_t55*ta - 0.4e1*_t64 - 0.4e1*_t71) + _t1056 + 0.3e1*_t174 + _t180*_t467*_t736*_t954 + 0.3e1*_t181 + _t312*_t446 - 0.12e2*_t412 + _t438*_t76 - _t441*_t974 + _t447*_t76 + 0.6e1*_t448 - _t453*_t974 + _t461*_t730 - 0.384e3*_t471 + _t505*(_t1008 + _t1019*_t34) + _t525*(-_t1010*_t418 + 0.10e2*_t162*_t55*ta + (0.880e3 / 0.27e2)*_t21*_t416*ta - 0.2e1*_t428 - 0.2e1*_t435) - _t76*_t997 - _t998*_t999) + _t547*(_hc0[1]*_t976 + 0.3e1*_t135*_t404 - _t136*(_hc0[6]*_t390 - _t136*(_hc0[10]*_t135 - _t136*(_hc0[13]*_t50 + _t983) + _t50*_t985 + _t982) + _t393*_t399 + _t397*_t605 + _t50*_t989 + _t981) + 0.3e1*_t140*_t390 + _t400*_t978 + _t50*(_hc0[2]*_t390 - _t136*_t989 + _t393*_t403 + _t399*_t605 + _t50*(_hc0[3]*_t135 - _t136*_t988 + _t50*(_hc0[4]*_t50 + _t993) + _t992) + _t991) + _t973 - 0.14e2 / 0.9e1*_t977) + 0.4e1*_t90*_t994 + 0.12e2*_t995;
  const double d4F_dna3_dnb = 0.3e1*_t1057 + 0.6e1*_t1058 + 0.3e1*_t1069*_t90 + 0.3e1*_t1070 + _t1071*_t196 + 0.6e1*_t1072 + _t1073*_t240 + 0.3e1*_t1074 + _t115*_t994 + _t245*_t477 + _t406 + _t408 + _t410*_t537 + _t478 + _t538*(_t1004*_t1006 + _t1004*_t1027 + _t1004*_t1106 + _t1005*_t440 - _t1025*_t1105 - _t1025*_t1125 + _t1026*_t440 - _t1030*_t178 + (0.3e1 / 0.4e1)*_t1031*_t1114 + _t1031*_t1149 + _t1032*_t1133 + _t1032*_t462*_t530 + _t1042*_t1135*_t223 + _t1045*_t225 + _t1049*(0.5e1*_t106*_t55*ta - 0.3e1*_t215 - 0.3e1*_t221 + 0.5e1*_t70*_t96*tb) + _t1053*_t1155 - 0.96e2*_t1075 - _t1076 + _t1077 - 0.18e2*_t1078 - 0.18e2*_t1079 - 0.6e1*_t1080 - 0.6e1*_t1081 - _t1082*_t1083 - _t1084 + _t1085 - 0.3e1 / 0.2e1*_t1086 - _t1087*_t449 - 0.3e1 / 0.2e1*_t1088 - _t1089*_t437 - _t1096*_t123 - 0.18e2*_t1097 - 0.6e1*_t1098 - _t1099*_t1100 - _t1100*_t1103 - _t1101*_t178 - _t1102*_t178 - _t1104*_t178 - _t1104*_t228 - 0.3e1 / 0.2e1*_t1107 - _t1108*_t232 - _t1108*_t641 - 0.3e1 / 0.2e1*_t1109 - 0.3e1 / 0.2e1*_t1110 - 0.3e1 / 0.2e1*_t1111 - _t1112*_t513 + _t1113*_t517 + _t1115*_t577 + _t1116*_t515 + _t1117*_t439 + _t1118*_t173 + _t1119*_t455 + _t1120*_t454 + _t1121*_t454 + _t1122*_t454 - _t1123*_t1124 - 0.3e1 / 0.2e1*_t1126 - 0.3e1 / 0.2e1*_t1127 - 0.3e1 / 0.2e1*_t1128*_t148*_t182 - 0.3e1 / 0.2e1*_t1129 - _t1131*_t460 + _t1132*_t526 + _t1134*_t461 + _t1136*_t524 + _t1137*_t526 + _t1137*_t531 + _t1138*_t454 + _t1140*_t173 + _t1141*_t463 + _t1143*_t439 + _t1144*_t526 + _t1144*_t531 + _t1145*_t439 + _t1146*_t439 + _t1148*_t182*_t186 - 0.3e1 / 0.2e1*_t1151 + _t1152*_t469 + _t1153*_t577 + _t1154*_t469 + _t1166 - 0.3e1 / 0.2e1*_t174 + _t175*_t452*_t504 + _t180*_t634*_t722 - 0.3e1 / 0.2e1*_t181 - 0.3e1 / 0.2e1*_t187 + _t225*_t438 + _t225*_t447 + _t439*_t504*_t74 + _t446*_t516 - _t446*_t769 + _t446*_t801 - 0.3e1*_t448 + _t449*_t509 + _t449*_t511*_t577 + _t449*_t521*_t73 - _t449*_t523 + _t450*_t515 + _t451*_t634 - _t457*_t513 - _t468*_t522*_t88 - 0.288e3*_t471 + _t505*(_t1008 + _t1096*_t34) - _t523*_t636 + _t525*((0.10e2 / 0.3e1)*_t170*_t96*tb + (0.20e2 / 0.3e1)*_t213*_t55*ta - 0.80e2 / 0.9e1*_t481*ta - 0.2e1*_t494 - 0.2e1*_t502)) + _t547*(_hc0[1]*_t1060 + _t1068 + _t134*_t404 - _t136*(_hc0[6]*_t486 + _t1064*_t50 + _t134*_t399 + _t135*_t539 - _t136*(_hc0[10]*_t134 + _t1062*_t50 + _t1067) + _t394*_t397 + _t394*_t540 + _t981) + 0.2e1*_t140*_t486 + _t198*_t390 - _t199*_t979 + _t393*_t545 + _t394*_t400 + _t50*(_hc0[2]*_t486 - _t1064*_t136 + _t134*_t403 + _t135*_t543 + _t394*_t399 + _t394*_t539 + _t50*(_hc0[3]*_t134 + _t1065*_t50 + _t1066) + _t991) - 0.28e2 / 0.27e2*_t977) + 0.3e1*_t548 + 0.3e1*_t995;
  const double d4F_dna2_dnb2 = 0.2e1*_t1057 + 0.4e1*_t1058 + 0.2e1*_t1069*_t115 + 0.2e1*_t1070 + 0.4e1*_t1072 + 0.2e1*_t1074 + 0.2e1*_t1167 + 0.4e1*_t1168 + 0.2e1*_t1175*_t90 + 0.2e1*_t1176 + 0.4e1*_t1177 + 0.2e1*_t1178 + _t196*_t609 + 0.4e1*_t240*_t550 + _t246*_t537 + _t273*_t996 + _t538*(_t1002*_t109 + _t1002*_t73 + _t1005*_t507 + _t1006*_t480 - _t1020*_t1196 - _t1020*_t1219 + _t1026*_t507 + _t1027*_t480 + _t1031*_t1230 + _t1031*_t809 - _t1037*_t1123 - _t1037*_t1218 + _t1041*_t507 + _t1049*_t1229 + _t1052*_t1231 + _t1055 - 0.192e3*_t1075 - 0.12e2*_t1078 - 0.12e2*_t1079 - 0.12e2*_t1080 - 0.12e2*_t1081 - _t1086 - _t1088 - 0.12e2*_t1097 - 0.12e2*_t1098 - _t1099*_t133 - _t1103*_t133 + _t1106*_t480 - _t1107 - _t1109 - _t111*_t1181 + _t111*_t509 - _t1110 - _t1111 + _t1114*_t577 + _t1117*_t510 + _t1119*_t1206 - _t112*_t1194 - _t112*_t1195 + _t1120*_t526 + _t1120*_t531 + _t1121*_t526 + _t1121*_t531 + _t1122*_t526 + _t1122*_t531 - _t1126 - _t1127 - _t1129 + _t1139*_t223 + _t1143*_t510 + _t1145*_t510 + _t1146*_t510 + _t1149*_t577 - _t1151 + _t1158*_t1184 - _t1158*_t132 + _t1160*_t738 + _t1161*_t738 + _t1162*_t738 + _t1163*_t738 + _t1165*_t1203 + _t1165*_t133 - _t1179 - _t1180 - _t1181*_t76 - _t1182*_t82 + _t1183*_t480 - _t1185*_t123 + _t1186*_t507 + _t1187*_t579 + _t1188*_t173*_t582 + _t1189*_t177 - _t1190 - _t1191 - _t1192 - _t1193*_t533 - _t1193*_t641 - _t1193*_t772 - _t1194*_t78 - _t1195*_t78 - _t1196*_t1197 - _t1196*_t1198 - _t1197*_t1219 - _t1198*_t133*_t511 + _t1199*_t480 + _t1200*_t480 + _t1201*_t238 + _t1201*_t265 + _t1202*_t999 + _t1204*_t507 + _t1205*_t521 + _t1208*_t594 + _t1209*_t524 + _t1211*_t180 + _t1212*_t177 + _t1213*_t177*_t73 + _t1213*_t518 - _t1214 - _t1215*_t730 - _t1216 + _t1221*_t594 + _t1222*_t507 + _t1223*_t176*_t520 + _t1225*_t177 - _t1227 + _t133*_t999 + (0.1e1 / 0.2e1)*_t174 + _t175*_t576*_t88 + _t177*_t576*_t74 + _t177*_t588 + (0.1e1 / 0.2e1)*_t181 + (0.1e1 / 0.2e1)*_t187 + 0.96e2*_t189 - 0.6e1*_t192 - _t238*_t707 + _t263*_t42*_t463 + (0.1e1 / 0.2e1)*_t264 - _t265*_t707 + _t266 + (0.1e1 / 0.2e1)*_t270 + (0.1e1 / 0.2e1)*_t272 + _t448 - 0.192e3*_t471 + _t504*_t517*_t88 + _t504*_t555 + _t505*(_t1008 + _t1185*_t34) - _t511*_t823 + _t512*_t587 - _t513*_t641 + _t515*_t807 + _t515*_t808 - _t522*_t813 + _t525*(-_t1220*_t592 + (0.20e2 / 0.3e1)*_t219*_t96*tb + (0.10e2 / 0.3e1)*_t255*_t55*ta - 0.2e1*_t568 - 0.2e1*_t574) + _t577*_t581 + _t578*_t76 - _t585*_t720 + _t586*_t710 + _t586*_t754 + _t587*_t725 + _t589*_t595 + _t589*_t730 + _t590*_t76) + _t547*(_t1068 + _t1169 - 0.28e2 / 0.27e2*_t1173 - _t133*_t140 + _t135*_t600 - _t136*(-_hc0[6]*_t133 - _hc0[6]*_t388 + _t1170*_t50 - _t1174 + (0.4e1 / 0.9e1)*_t129*_t2*_t3*_t540 + 0.4e1*_t5*_t539*_t84 - _t980) - _t140*_t388 - _t383*_t391 + _t394*_t598 + _t486*_t606 + _t5*_t545*_t699 + _t50*(-_hc0[2]*_t133 - _hc0[2]*_t388 - _t1171 + _t1172*_t50 + (0.4e1 / 0.9e1)*_t129*_t2*_t3*_t539 + 0.4e1*_t5*_t543*_t84 - _t990)) + 0.2e1*_t548 + _t549*_t597 + 0.2e1*_t602;
  const double d4F_dna_dnb3 = _t1071*_t273 + 0.3e1*_t115*_t1175 + 0.3e1*_t1167 + 0.6e1*_t1168 + 0.3e1*_t1176 + 0.6e1*_t1177 + 0.3e1*_t1178 + 0.3e1*_t1235 + _t1236*_t90 + 0.3e1*_t1237 + _t240*_t610 + _t409*_t648 + _t538*(_t1004*_t1183 + _t1004*_t1199 + _t1004*_t1200 - _t1025*_t1246 + _t1048*_t1270 + _t1051*_t1275 - 0.288e3*_t1075 + _t1076 - _t1077 - 0.6e1*_t1078 - 0.6e1*_t1079 - 0.18e2*_t1080 - 0.18e2*_t1081 - _t1083*_t1238 + _t1084 - _t1085 - _t1089*_t633 + _t109*_t1273*_t520 - 0.6e1*_t1097 - 0.18e2*_t1098 - _t1101*_t228 - _t1102*_t228 - _t1105*_t1245 - _t1112*_t585 + _t1114*_t637 + _t1118*_t263 + _t112*_t1147*_t238 - _t1124*_t1218 - _t1125*_t1245 + _t1140*_t263 + _t1141*_t1213 - _t1156*_t263 - _t1157*_t269 + _t1166 - 0.3e1 / 0.2e1*_t1179 - 0.3e1 / 0.2e1*_t1180 + _t1186*_t440 + _t1189*_t634 - 0.3e1 / 0.2e1*_t1190 - 0.3e1 / 0.2e1*_t1191 - 0.3e1 / 0.2e1*_t1192 + _t1204*_t440 - _t1206*_t228*_t530 + _t1212*_t634 - 0.3e1 / 0.2e1*_t1214 - 0.3e1 / 0.2e1*_t1216 + (0.3e1 / 0.4e1)*_t1217*_t579 - _t1218*_t642 + _t1225*_t634 - 0.3e1 / 0.2e1*_t1227 - _t123*_t1242 - 0.3e1 / 0.2e1*_t1238*_t263 + _t1243*_t1252 + _t1243*_t554 - _t1244*_t533 - _t1244*_t641 - _t1244*_t772 - _t1245*_t1246 - _t1247*_t533 - _t1247*_t772 - _t1248*_t228 + _t1249*_t925 + _t1251*_t586 + _t1253*_t439 + _t1254*_t236*_t587 + _t1255*_t238 - _t1256*_t449 - _t1256*_t636 - _t1257*_t594 + _t1260*_t525 + _t1261*_t643 + (0.3e1 / 0.2e1)*_t1262*_t589 + _t1263*_t589 + _t1264*_t586 + _t1265*_t452*_t594 + _t1266*_t1267 + _t1268*_t439 + _t1269*_t594 + _t1271*_t647 + _t1272*_t647 + _t1273*_t1274 + _t175*_t42*_t633 + _t226*_t633*_t74 + _t226*_t644 - _t238*_t925 - 0.3e1*_t266 + _t307*_t635 + _t313*_t635 - _t472 + _t505*(_t1008 + _t1242*_t34) + _t511*_t587*_t634 + _t577*_t640 + _t578*_t636 - _t585*_t641 + _t588*_t634 + _t590*_t636 - _t635*_t769) + _t547*(_hc0[1]*_t1059 + _t1169 + _t1233*_t50 + _t1234 - _t198*_t386 - 0.18e2*_t198*_t387 + _t386*_t5*_t600) + _t597*_t611 + 0.3e1*_t602 + _t608 + _t649;
  const double d4F_dnb4 = 0.4e1*_t115*_t1236 + 0.12e2*_t1235 + 0.12e2*_t1237 + 0.4e1*_t245*_t648 + 0.6e1*_t273*_t609 + _t538*(-_t1002*_t41*_t633 + _t1004*_t1186 + _t1004*_t1204 + _t1004*_t1222 + _t1007*_t1183 + _t1007*_t1199 - _t1022*_t635 + _t1050*_t113*_t1275 + _t1056 - 0.384e3*_t1075 - _t111*_t997 + _t113*_t1226*_t646 - _t1159*_t263*_t386 + _t1165*_t1283 - _t1165*_t998 + _t1188*_t1282*_t263 + _t1217*_t1289 - _t1218*_t1281 + _t1218*_t1288 - _t123*_t1277 + _t1245*_t1253 + _t1245*_t1268 + _t1248*_t587 + _t1250*_t635 + _t1252*_t633 + _t1260*_t827 + _t1264*_t635 + _t1270*_t1293 - _t1279*_t265 - _t1280*_t533 - _t1280*_t772 - _t1281*_t1284 - _t1281*_t639 + _t1284*_t1288 - _t1286*_t1287 + _t1286*_t637 - _t1287*_t1292 + _t1290*_t647 + _t1291*_t643 + _t1292*_t637 + 0.3e1*_t264 + 0.6e1*_t266 - _t269*_t641*_t699 + 0.3e1*_t270 + 0.3e1*_t272 + _t505*(_t1008 + _t1277*_t34) - _t506*_t974 - _t519*_t974 - 0.12e2*_t532 + _t554*_t633 + _t580*_t635 + _t643*_t812 + _t643*_t814) + _t547*(_hc0[1]*_t1276 + _t1233*_t93 + _t1234 + 0.3e1*_t198*_t604 + 0.3e1*_t242*_t600) + 0.4e1*_t608 + 0.4e1*_t649;
  const double d4F_dna3_dgaa = _t1307;
  const double d4F_dna3_dgab = _t1073*_t290 - 0.3e1 / 0.2e1*_t1294 - 0.1e1 / 0.2e1*_t1295 + _t1296*_t290 + _t410*_t673 + _t538*(-_t1035*_t656 - 0.119e3 / 0.3e1*_t1297 - _t1298*_t88 - 0.119e3 / 0.3e1*_t1300 - _t1302*_t1308 - _t1303*_t1308 - _t1310 + 0.7e1*_t180*_t280*_t36*_t41*_t80 + 0.7e1*_t182*_t184*_t280*_t36*_t41*_t78 + 0.14e2*_t280*_t36*_t76*_t78*_t80 - 0.3e1*_t283 - _t449*_t655 - _t449*_t670) + 0.3e1*_t674;
  const double d4F_dna3_dgbb = _t1307;
  const double d4F_dna2_dnb_dgaa = _t1329;
  const double d4F_dna2_dnb_dgab = _t1311*_t290 - 0.1e1 / 0.2e1*_t1324 - _t1327*_t141 + _t1332 + _t245*_t673 + _t290*_t551 + _t296*_t996 + _t538*(-_t1020*_t679 - 0.238e3 / 0.9e1*_t1297 - 0.238e3 / 0.9e1*_t1300 - _t1301*_t230 - _t1308*_t1316 - _t1308*_t1319 - _t1313 - _t1314*_t88 - _t1318*_t88 - _t1330 - _t1331 + 0.2e1*_t151*_t36*_t78*_t80 + (0.7e1 / 0.3e1)*_t180*_t280*_t36*_t41*_t80 + (0.7e1 / 0.3e1)*_t182*_t184*_t280*_t36*_t41*_t78 + (0.14e2 / 0.3e1)*_t280*_t36*_t76*_t78*_t80 - _t292 - _t510*_t655 - _t510*_t670) + _t549*_t687 + _t674;
  const double d4F_dna2_dnb_dgbb = _t1329;
  const double d4F_dna_dnb2_dgaa = _t1339;
  const double d4F_dna_dnb2_dgab = _t1326*_t296 - _t1327*_t243 + _t1332 - 0.1e1 / 0.2e1*_t1338 + _t246*_t687 + _t290*_t609 + _t296*_t551 + _t409*_t695 + _t538*((0.14e2 / 0.3e1)*_t111*_t112*_t280*_t36*_t80 - _t111*_t680 + 0.2e1*_t112*_t151*_t36*_t80 + (0.7e1 / 0.3e1)*_t112*_t182*_t235*_t280*_t36*_t41 - _t1308*_t1336 - _t1308*_t1337 - 0.238e3 / 0.9e1*_t1312 - 0.238e3 / 0.9e1*_t1315 - _t1322 - _t1331 - _t1333 - _t1334*_t88 - _t177*_t690 - _t177*_t691 - _t230*_t534*_t678 + (0.7e1 / 0.3e1)*_t269*_t280*_t36*_t41*_t80 - _t283) + _t696;
  const double d4F_dna_dnb2_dgbb = _t1339;
  const double d4F_dnb3_dgaa = _t1346;
  const double d4F_dnb3_dgab = -0.3e1 / 0.2e1*_t1340 - 0.1e1 / 0.2e1*_t1341 + _t1342*_t296 + _t296*_t610 + _t538*(0.14e2*_t111*_t112*_t280*_t36*_t80 + 0.7e1*_t112*_t182*_t235*_t280*_t36*_t41 - _t1310 - 0.119e3 / 0.3e1*_t1312 - 0.119e3 / 0.3e1*_t1315 - _t1343*_t88 - _t1344*_t88 - _t1345*_t88 - _t1347*_t534 + 0.7e1*_t269*_t280*_t36*_t41*_t80 - 0.3e1*_t292 - _t636*_t690 - _t636*_t691) + _t611*_t695 + 0.3e1*_t696;
  const double d4F_dnb3_dgbb = _t1346;
  const double d4F_dna3_dta = _t1073*_t317 + _t124*_t994 + _t1296*_t317 + _t410*_t742 + _t538*(_t1023*_t184*_t304 + _t1024*_t895 + _t1025*_t1370*_t182 + _t1028*_t300 + _t1030*_t718 - _t1034*_t1389 + _t1036*_t314 + _t1046*_t1370 + _t1049*(0.5e1*_t21*_t55 - 0.3e1*_t63) + _t1104*_t718 - _t1113*_t1373 + _t1115*_t1364 + _t1116*_t717 + _t1132*_t726 + _t1136*_t727 + _t1137*_t726 + _t1142*_t439*_t727 + _t1144*_t726 + _t1153*_t1364 + _t121*_t1378*_t386 - _t121*_t1386 - _t123*_t1348 + _t1348*_t342 - _t1349 - _t1350*_t998 - _t1351*_t386 + _t1352*_t299 + _t1352*_t311 + 0.18e2*_t1353 - _t1354*_t998 + 0.6e1*_t1355*_t79 - _t1356*_t732 - _t1357*_t458 - 0.3e1*_t1358 - 0.3e1*_t1359 + _t1360*_t1361 + _t1361*_t1377 + _t1362*_t732 + _t1363*_t308 + _t1365*_t440 + _t1366*_t454 + _t1367*_t717 - _t1368*_t732 + _t1369*_t709 - _t1371*_t232 - _t1371*_t720 - _t1372*_t774 - _t1373*_t1374 - _t1375*_t732 - _t1376*_t779 - _t1380*_t709 - _t1381*_t1383 - _t1385*_t709 + _t1387*_t469 - _t1389*_t1390 - _t1391*_t709 - _t1392*_t1393 + (0.9e1 / 0.2e1)*_t1394*_t522 - _t1395*_t1397 + _t1400 + 0.3e1*_t306 + (0.3e1 / 0.2e1)*_t309 - _t310*_t386*_t709 + 0.6e1*_t314*_t80 - 0.3e1*_t316 + _t386*_t729*_t732 - _t445*_t717 + _t446*_t764 + _t450*_t717 + _t525*(-0.2e1*_t163 - _t459 + (0.20e2 / 0.3e1)*_t55*_t62) - 0.3e1 / 0.2e1*_t723 + 0.6e1*_t761) + 0.3e1*_t697 + 0.3e1*_t743;
  const double d4F_dna3_dtb = _t1073*_t327 + _t127*_t994 + _t1296*_t327 + _t410*_t758 + _t538*(-_t1021*_t1410 - _t1034*_t1413 - _t1113*_t1411 - _t1115*_t1412 - _t1116*_t750 - _t1132*_t1408 - _t1137*_t1408 - _t1144*_t1408 - _t1153*_t1412 - _t1157*_t323 - _t123*_t31*_t434 - _t126*_t1386 - _t1356*_t792 - _t1363*_t323 - _t1367*_t750 - _t1368*_t792 - _t1374*_t1411 - _t1375*_t792 - _t1376*_t800 - _t1380*_t752 - _t1383*_t1417 - _t1385*_t752 - _t1390*_t1413 - _t1393*_t1421 - _t1397*_t1418 - _t1401 - _t1402 - _t1403*_t76*_t998 - _t1404*_t232 - _t1404*_t720 - _t1405*_t750 - _t1406*_t440 - _t1407*_t310*_t998 - _t1409*_t449 - _t1414*_t469 - _t1416*_t323 - _t1419*_t1420 + (0.3e1 / 0.2e1)*_t170*_t31*_t35*_t36*_t41*_t80*_t84 + 0.3e1*_t170*_t31*_t37*_t76*_t8 + 0.3e1*_t170*_t31*_t41*_t78*_t8*_t80 + (0.3e1 / 0.2e1)*_t173*_t30*_t31*_t36*_t41*_t80*_t84 + 0.2e1*_t180*_t182*_t184*_t30*_t31*_t41*_t8 + 0.3e1*_t180*_t182*_t30*_t31*_t35*_t36*_t41*_t84 + 0.3e1*_t180*_t30*_t31*_t76*_t8*_t80 + 0.3e1*_t180*_t31*_t41*_t70*_t8*_t80 - _t180*_t323*_t891 + 0.3e1*_t182*_t184*_t30*_t31*_t76*_t78*_t8 + (0.3e1 / 0.2e1)*_t182*_t184*_t31*_t35*_t36*_t41*_t70*_t84 + 0.3e1*_t182*_t184*_t31*_t41*_t70*_t78*_t8 + 0.6e1*_t182*_t30*_t31*_t35*_t36*_t76*_t78*_t84 + 0.6e1*_t182*_t30*_t31*_t36*_t41*_t73*_t78*_t84 + _t182*_t30*_t31*_t41*_t460*_t78*_t8 + 0.3e1*_t182*_t31*_t35*_t36*_t41*_t70*_t78*_t84 + (0.9e1 / 0.2e1)*_t184*_t30*_t31*_t35*_t36*_t41*_t466*_t78*_t84 + _t184*_t30*_t31*_t41*_t466*_t467*_t78*_t8 + 0.18e2*_t189*_t30*_t31*_t37*_t76 + 0.18e2*_t189*_t30*_t31*_t41*_t78*_t80 + 0.18e2*_t189*_t31*_t37*_t41*_t70 + 0.6e1*_t30*_t31*_t35*_t36*_t41*_t470*_t80 + 0.3e1*_t30*_t31*_t35*_t36*_t80*_t84 + 0.3e1*_t30*_t31*_t36*_t73*_t76*_t80*_t84 + _t30*_t31*_t41*_t446*_t8*_t80 + 0.6e1*_t30*_t31*_t78*_t8*_t80 + 0.3e1*_t31*_t35*_t36*_t70*_t76*_t80*_t84 + 0.3e1*_t31*_t36*_t41*_t70*_t73*_t80*_t84 + _t31*_t37*_t41*_t434*_t8 + 0.6e1*_t31*_t37*_t70*_t8 + 0.6e1*_t31*_t70*_t76*_t78*_t8*_t80 - _t323*_t729*_t915 - 0.3e1*_t326 - _t450*_t750 - 0.3e1 / 0.2e1*_t748 - _t750*_t753) + 0.3e1*_t744 + 0.3e1*_t759;
  const double d4F_dna2_dnb_dta = _t1069*_t124 + _t1311*_t317 + _t1500 + _t245*_t742 + _t317*_t551 + _t337*_t996 + _t538*(_t1059*_t700 - _t1131*_t727 + _t1133*_t727*_t79 + _t1134*_t183*_t727 + _t1150*_t1370 + _t1154*_t726 + _t1182*_t706 + _t1202*_t300 - _t1205*_t779 - _t121*_t1425 + _t121*_t1426 + _t121*_t1438 + _t121*_t1453 + _t121*_t1454 - _t121*_t1472 - _t121*_t1482 - _t123*_t1422 + _t1254*_t1449 - _t133*_t1351 - _t1350*_t699 - _t1354*_t699 + _t1355*_t823 - _t1357*_t1458 - _t1358 - _t1359 + _t1364*_t1433 + _t1364*_t1434 + _t1364*_t1476 + _t1365*_t480 - _t1373*_t1456 - _t1373*_t1461 + _t1377*_t709 + _t1378*_t1471 - _t1381*_t1464 + _t1387*_t526 + _t1387*_t531 - _t1392*_t1481 - _t1392*_t1483 + _t1394*_t1485 - _t1395*_t1484 - _t1395*_t1486 - _t1416*_t331 + _t1422*_t342 + _t1423*_t760 + _t1427*_t760 + _t1428*_t707 + _t1429*_t738 + _t1430*_t300 - _t1431*_t372 + _t1431*_t708 + _t1432*_t709 + _t1435*_t177 + _t1436*_t770 - _t1437*_t747 + _t1439*_t304 + _t1440*_t867 + _t1441*_t732 + _t1442*_t511 + _t1443*_t314 + _t1444*_t776 - 0.3e1 / 0.4e1*_t1445*_t237*_t954 + _t1445*_t890 + _t1446*_t331 + _t1447*_t314 + _t1448*_t718 + _t1450*_t177 - _t1451*_t232 - _t1451*_t720 - _t1452*_t732 - _t1455*_t533 - _t1455*_t772 - _t1457*_t722 - _t1459*_t724 - _t1460*_t725 + _t1462*_t524 + _t1463*_t726 - _t1465*_t729 - _t1466*_t335 - _t1467*_t779 - _t1468*_t732 - _t1469*_t867 + _t1470*_t732 - _t1473*_t709 - _t1474*_t777 - _t1475*_t709 - _t1477*_t1478 - _t1480*_t314 + _t1498 - _t309 + _t330*_t717 + _t331*_t701 + _t331*_t714 - _t331*_t739 - 0.1e1 / 0.2e1*_t332 - 0.1e1 / 0.2e1*_t334 - _t336 + _t340*_t698 + _t347*_t698 + _t515*_t764 + _t516*_t717 + _t525*((0.10e2 / 0.3e1)*_t106*_t55 - 0.2e1*_t214) - _t595*_t776 - _t703*_t9 - _t709*_t767 + _t710*_t770 - _t717*_t769 + _t717*_t801 + _t723 - _t730*_t776 - _t730*_t780 + _t754*_t770) + _t549*_t785 + _t697 + _t743;
  const double d4F_dna2_dnb_dtb = _t1069*_t127 + _t1311*_t327 + _t1529 + _t245*_t758 + _t327*_t551 + _t351*_t996 + _t538*(_t1049*_t1521 + _t1059*_t1505 + _t112*_t1410*_t738 + _t1150*_t184*_t325 - _t1152*_t1408 - _t1154*_t1408 + _t1202*_t746 - _t1205*_t800 + _t1208*_t796 - _t1209*_t323 - _t1210*_t176*_t323 + _t1221*_t796 - _t123*_t1501 + _t126*_t133*_t1378 - _t126*_t1425 + _t126*_t1426 + _t126*_t1438 + _t126*_t1444*_t526 + _t126*_t1453 + _t126*_t1454 - _t126*_t1472 - _t126*_t1482 - _t1269*_t323 - _t1403*_t747 - _t1406*_t480 - _t1408*_t1463 - _t1409*_t510 - _t1411*_t1456 - _t1411*_t1461 - _t1412*_t1433 - _t1412*_t1434 - _t1412*_t1476 - _t1414*_t526 - _t1417*_t1464 - _t1418*_t1484 - _t1418*_t1486 - _t1419*_t783 - _t1421*_t1481 - _t1421*_t1483 + _t1423*_t786 + _t1427*_t786 + _t1430*_t746 + _t1436*_t793 + _t1441*_t792 + _t1443*_t325 + _t1446*_t341 + _t1447*_t325 + _t1448*_t794 - _t1452*_t792 + _t1458*_t1512 - _t1459*_t749 - _t1466*_t798 - _t1467*_t800 - _t1468*_t792 - _t1469*_t828 + _t1470*_t792 - _t1473*_t752 - _t1474*_t799 - _t1475*_t752 - _t1478*_t1522 - _t1480*_t325 + _t1485*_t1523 - _t1490*_t792 + _t1501*_t342 - _t1502*_t323 + 0.6e1*_t1503 + _t1504*_t713 + _t1506*_t180 + _t1507*_t722 + _t1508*_t323 + _t1509*_t323 + _t1510*_t725 + _t1511*_t507 + _t1512*_t232 + _t1512*_t720 + _t1513*_t511 + _t1514*_t752 + _t1515*_t177 - _t1516*_t232 - _t1516*_t720 + _t1517*_t323 - _t1518*_t533 - _t1518*_t772 - _t1519*_t177 - _t1520*_t177 + _t1528 + _t180*_t930 - _t323*_t712 + _t323*_t713*_t823 + _t323*_t774 + _t324 - _t330*_t750 + _t340*_t750 + (0.1e1 / 0.2e1)*_t345 + _t347*_t750 - 0.1e1 / 0.2e1*_t348 - _t350 + _t513*_t901 + _t515*_t791 - _t516*_t750 + _t525*(-0.2e1*_t220 + (0.10e2 / 0.3e1)*_t70*_t96) - _t595*_t797 + _t710*_t793 - _t730*_t797 + _t748 - _t750*_t762 + _t750*_t769 - _t750*_t801 - _t752*_t767 + _t754*_t793 + _t822) + _t549*_t803 + _t744 + _t759;
  const double d4F_dna_dnb2_dta = _t1175*_t124 + _t1326*_t337 + _t1500 + _t246*_t785 + _t317*_t609 + _t337*_t551 + _t409*_t818 + _t538*(_t1059*_t1429 - _t111*_t1142*_t331 - _t1135*_t1572*_t331 - _t1138*_t1571 + _t1203*_t300 - _t1205*_t777 - _t121*_t1532 + _t121*_t1533 + _t121*_t1536 - _t121*_t1537 + _t121*_t1538 + _t121*_t1541 + _t121*_t1546 + _t121*_t1547 + _t121*_t1548 - _t121*_t1553 - _t121*_t1557 - _t121*_t1562 + _t1226*_t314 - _t123*_t1530 + _t1230*_t1364 - _t1262*_t776 - _t1265*_t331*_t41 - _t1266*_t331 - _t1271*_t1563 - _t1272*_t1563 + _t1285*_t314 - _t1291*_t1465 + 0.6e1*_t1353 + _t1364*_t809 + _t1365*_t507 - _t1373*_t1551 + _t1428*_t823 - _t1433*_t1460 - _t1434*_t1460 + _t1435*_t510 + _t1440*_t732 + _t1441*_t867 + _t1449*_t646*_t88 + _t1450*_t510 - _t1451*_t533 - _t1451*_t772 - _t1455*_t232 - _t1455*_t720 - _t1457*_t333 - _t1457*_t349 + _t1462*_t594 - _t1467*_t777 - _t1468*_t867 - _t1469*_t732 - _t1477*_t1569 - _t1487*_t805 + _t1491*_t533 + _t1491*_t591 + _t1491*_t772 + _t1493*_t585 + _t1498 - _t1502*_t331 + _t1508*_t331 + _t1509*_t331 + _t1517*_t331 - _t1525*_t867 + _t1530*_t342 + _t1531*_t760 + _t1534*_t760 + _t1535*_t300 + _t1539*_t823 + _t1540*_t718 + _t1542*_t718 + _t1543*_t770 - _t1544*_t480 - _t1545*_t867 - _t1549*_t724 - _t1550*_t724 - _t1554*_t776 - _t1555*_t779 + _t1556*_t812 + _t1556*_t814 - _t1558*_t1559 - _t1558*_t1561 - _t1560*_t779 - _t1564*_t1565 + _t1564*_t642 - _t1568*_t314 - _t1570*_t314 - _t1571*_t1573 - _t1574*_t314 + _t271*_t304 + _t299*_t810 - _t307*_t810 + (0.1e1 / 0.2e1)*_t309 + _t311*_t810 - _t313*_t810 - _t316 + _t331*_t775 - _t331*_t806 + _t332 + _t334 + _t586*_t764 + _t587*_t706 + _t704 - 0.1e1 / 0.2e1*_t723 - _t753*_t810 - _t762*_t810 + _t769*_t810 + _t770*_t807 + _t770*_t808) + _t804 + _t819;
  const double d4F_dna_dnb2_dtb = _t1175*_t127 + _t1326*_t351 + _t1529 + _t246*_t803 + _t327*_t609 + _t351*_t551 + _t409*_t829 + _t538*(_t1048*_t1591 + _t1059*_t788 - _t1138*_t1594 + _t1182*_t789 + _t1203*_t746 - _t1205*_t799 + _t1209*_t796 - _t1211*_t323 + _t1226*_t325 - _t123*_t1575 - _t1230*_t1412 - _t1257*_t796 - _t126*_t1532 + _t126*_t1533 + _t126*_t1536 - _t126*_t1537 + _t126*_t1538 + _t126*_t1541 + _t126*_t1546 + _t126*_t1547 + _t126*_t1548 - _t126*_t1553 - _t126*_t1557 - _t126*_t1562 + _t1261*_t1583 - _t1262*_t797 - _t1265*_t1587 + _t1271*_t1581 + _t1285*_t325 - _t133*_t1576 - _t1408*_t1590 - _t1411*_t1551 - _t1412*_t809 + _t1433*_t1510 + _t1434*_t1510 + _t1440*_t792 + _t1441*_t828 - _t1467*_t799 - _t1468*_t828 - _t1469*_t792 - _t1488*_t789 + _t1504*_t534 + _t1504*_t765 + _t1505*_t738 + _t1507*_t333 + _t1511*_t480 + _t1515*_t510 - _t1516*_t533 - _t1516*_t772 - _t1518*_t232 - _t1518*_t720 - _t1519*_t510 - _t1520*_t510 - _t1522*_t1569 - _t1524*_t591 - _t1525*_t828 + _t1528 + _t1531*_t786 + _t1534*_t786 + _t1535*_t746 + _t1540*_t794 + _t1542*_t794 + _t1543*_t793 - _t1545*_t828 - _t1549*_t749 - _t1550*_t749 - _t1555*_t800 - _t1558*_t1589 - _t1560*_t800 - _t1565*_t1593 - _t1568*_t325 - _t1570*_t325 - _t1573*_t1594 - _t1574*_t325 + _t1575*_t342 + _t1577*_t823 - _t1578 - _t1579 + _t1580*_t526 + _t1582*_t525 + _t1584*_t226 + _t1585*_t226 + _t1586 + _t1588*_t812 + _t1588*_t814 + _t1592*_t531 + _t1593*_t642 + _t299*_t821 + _t307*_t826 + _t311*_t821 + _t313*_t826 + _t323*_t645 + _t323*_t701 - _t323*_t739 + _t323*_t824 + _t323*_t825 - 0.1e1 / 0.2e1*_t324 - _t326 - _t345 + _t348 + _t586*_t791 - 0.1e1 / 0.2e1*_t748 - _t769*_t826 - _t787*_t805 - _t787*_t9 + _t793*_t807 + _t793*_t808) + _t820 + _t830;
  const double d4F_dnb3_dta = _t1236*_t124 + _t1342*_t337 + _t337*_t610 + _t538*(0.3e1*_t106*_t109*_t22*_t36*_t41*_t80*_t84 + 0.6e1*_t106*_t111*_t112*_t22*_t8*_t80 + 0.3e1*_t106*_t111*_t22*_t35*_t36*_t80*_t84 + 0.3e1*_t106*_t112*_t182*_t22*_t235*_t41*_t8 + 0.3e1*_t106*_t112*_t182*_t22*_t35*_t36*_t41*_t84 + (0.3e1 / 0.2e1)*_t106*_t182*_t22*_t235*_t35*_t36*_t41*_t84 + 0.18e2*_t106*_t189*_t22*_t37*_t41 + 0.3e1*_t106*_t22*_t269*_t41*_t8*_t80 + 0.6e1*_t106*_t22*_t37*_t8 + 0.3e1*_t109*_t111*_t21*_t22*_t36*_t80*_t84 + 0.6e1*_t109*_t112*_t182*_t21*_t22*_t36*_t41*_t84 + 0.3e1*_t111*_t112*_t182*_t21*_t22*_t235*_t8 + 0.6e1*_t111*_t112*_t182*_t21*_t22*_t35*_t36*_t84 + 0.18e2*_t111*_t189*_t21*_t22*_t37 + 0.3e1*_t111*_t21*_t22*_t269*_t8*_t80 + 0.3e1*_t111*_t22*_t255*_t37*_t8 + _t112*_t182*_t21*_t22*_t41*_t594*_t8 + 0.18e2*_t112*_t189*_t21*_t22*_t41*_t80 + (0.9e1 / 0.2e1)*_t112*_t21*_t22*_t235*_t35*_t36*_t41*_t466*_t84 + _t112*_t21*_t22*_t235*_t41*_t466*_t529*_t8 + 0.6e1*_t112*_t21*_t22*_t8*_t80 + 0.3e1*_t112*_t22*_t255*_t41*_t8*_t80 - _t1157*_t331 - _t1164*_t121 - _t121*_t1280*_t310 - _t121*_t1596 - _t121*_t1599 - _t121*_t1601 - _t121*_t1613 - _t121*_t1615 - _t1224*_t1563*_t634 - _t123*_t22*_t623 - _t1230*_t1460 - _t1251*_t810 - _t1278*_t1487 - _t1289*_t1610 - _t1349 - _t1371*_t772 - _t1373*_t1603 - _t1375*_t867 - _t1398 - _t1405*_t810 - _t1460*_t640 - _t1495*_t587 - _t1543*_t810 - _t1544*_t440 - _t1559*_t1606 - _t1559*_t1609 - _t1559*_t1611 - _t1561*_t783 - _t1563*_t1590 - _t1574*_t335 - _t1595*_t810 - _t1597*_t310*_t331 - _t1598*_t331 - _t1600*_t812 - _t1600*_t814 - _t1602*_t777 - _t1604*_t331 - _t1605*_t335 - _t1607*_t647 - _t1608*_t335 - _t1614*_t724 + 0.2e1*_t182*_t21*_t22*_t235*_t269*_t41*_t8 + 0.3e1*_t182*_t21*_t22*_t269*_t35*_t36*_t41*_t84 + (0.3e1 / 0.2e1)*_t21*_t22*_t263*_t36*_t41*_t80*_t84 + 0.6e1*_t21*_t22*_t35*_t36*_t41*_t470*_t80 + 0.3e1*_t21*_t22*_t35*_t36*_t80*_t84 + _t21*_t22*_t41*_t635*_t8*_t80 + (0.3e1 / 0.2e1)*_t22*_t255*_t35*_t36*_t41*_t80*_t84 + _t22*_t37*_t41*_t623*_t8 - 0.3e1 / 0.2e1*_t334 - _t810*_t817) + _t611*_t818 + 0.3e1*_t804 + 0.3e1*_t819;
  const double d4F_dnb3_dtb = _t1236*_t127 + _t1342*_t351 + _t351*_t610 + _t538*(_t111*_t1617*_t341 - _t1164*_t126 + _t1226*_t798 - _t123*_t1616 + _t1230*_t1510 + _t1245*_t126*_t271 + _t1245*_t265*_t794 + _t1248*_t794 + _t1251*_t826 - _t126*_t1596 - _t126*_t1599 - _t126*_t1601 - _t126*_t1613 - _t126*_t1615 + _t126*_t1617 + _t126*_t456*_t643 + 0.3e1*_t126*_t587*_t765 - _t1278*_t787 - _t1280*_t1410 + _t1283*_t746 - _t1289*_t1620 + _t1293*_t1591 + _t1362*_t828 - _t1375*_t828 - _t1401 - _t1404*_t772 - _t1411*_t1603 + 0.18e2*_t1503 + _t1510*_t640 + _t1511*_t440 - 0.3e1 / 0.2e1*_t1524*_t641 + _t1527 + _t1543*_t826 - _t1574*_t798 - _t1576*_t386 - 0.3e1*_t1578 - 0.3e1*_t1579 + _t1581*_t1590 + _t1582*_t827 + (0.3e1 / 0.4e1)*_t1583*_t812 + _t1584*_t634 + _t1585*_t634 + 0.3e1*_t1586 - _t1589*_t1606 - _t1589*_t1609 - _t1589*_t1611 + _t1592*_t647 + (0.9e1 / 0.2e1)*_t1593*_t228 + _t1595*_t826 - _t1597*_t789 + _t1598*_t344 - _t1602*_t799 + _t1604*_t344 - _t1605*_t798 - _t1608*_t798 - _t1614*_t749 + _t1616*_t342 - _t1618*_t237*_t642 + _t1619*_t812 + _t1619*_t814 + _t269*_t534*_t896 + 0.3e1*_t269*_t930 + 0.6e1*_t298*_t341 + 0.3e1*_t340*_t821 + 0.3e1*_t341*_t645 + 0.3e1*_t343 + (0.3e1 / 0.2e1)*_t345 + 0.3e1*_t347*_t821 - 0.3e1 / 0.2e1*_t348 - _t445*_t826 + _t635*_t791 + _t796*_t816) + _t611*_t829 + 0.3e1*_t820 + 0.3e1*_t830;
  const double d4F_dna2_dgaa_dta = _t1635;
  const double d4F_dna2_dgaa_dtb = _t1645;
  const double d4F_dna2_dgab_dta = _t121*_t1646 + _t538*(-_t1301*_t308 - _t1308*_t1629 + _t151*_t180*_t182*_t21*_t22*_t36*_t41 + 0.2e1*_t151*_t182*_t21*_t22*_t36*_t76*_t78 + (0.3e1 / 0.2e1)*_t151*_t184*_t21*_t22*_t36*_t41*_t466*_t78 - _t1610*_t1649 - _t1625 - _t1627*_t88 - _t1647 - 0.14e2 / 0.3e1*_t1648 + (0.14e2 / 0.3e1)*_t280*_t308*_t36*_t41*_t80 + _t831) + _t549*_t857 + _t650*_t831 + 0.2e1*_t858;
  const double d4F_dna2_dgab_dtb = _t126*_t1646 + _t538*(_t1035*_t1652 + _t126*_t1650 + _t1301*_t323 + _t1407*_t861 - _t1620*_t1649 - 0.14e2 / 0.3e1*_t1639 + 0.2e1*_t1642 + (0.3e1 / 0.2e1)*_t1644*_t792 - _t1651*_t323 + _t750*_t876 + _t76*_t846 + _t843) + _t549*_t862 + _t650*_t843 + 0.2e1*_t863;
  const double d4F_dna2_dgbb_dta = _t1635;
  const double d4F_dna2_dgbb_dtb = _t1645;
  const double d4F_dna_dnb_dgaa_dta = _t1662;
  const double d4F_dna_dnb_dgaa_dtb = _t1667;
  const double d4F_dna_dnb_dgab_dta = _t121*_t1670 + _t1622 + _t1669 + _t245*_t857 + _t409*_t878 + _t538*(_t106*_t151*_t182*_t22*_t36*_t41*_t78 + (0.1e1 / 0.2e1)*_t106*_t151*_t22*_t36*_t76*_t80 + _t111*_t151*_t182*_t21*_t22*_t36*_t78 + _t112*_t151*_t182*_t21*_t22*_t36*_t76 - _t1335*_t308 + _t151*_t182*_t21*_t22*_t230*_t36*_t41 + (0.3e1 / 0.2e1)*_t151*_t21*_t22*_t235*_t36*_t41*_t466*_t78 - _t1634 - _t1647 - _t1671 - _t1672 - _t1674 - _t510*_t839 - _t770*_t876 - _t831) + _t858 + _t879;
  const double d4F_dna_dnb_dgab_dtb = _t126*_t1670 + _t1636 + _t1675 + _t245*_t862 + _t409*_t880 + _t538*(_t111*_t151*_t182*_t30*_t31*_t36*_t78 + (0.1e1 / 0.2e1)*_t111*_t151*_t31*_t36*_t70*_t80 + _t112*_t151*_t182*_t30*_t31*_t36*_t76 - _t1308*_t1666 + _t151*_t182*_t230*_t30*_t31*_t36*_t41 + (0.1e1 / 0.2e1)*_t151*_t182*_t235*_t31*_t36*_t41*_t70 + (0.3e1 / 0.2e1)*_t151*_t235*_t30*_t31*_t36*_t41*_t466*_t78 - _t1640 - _t1641 - _t1643 - _t1676 - _t1677 - _t177*_t871 - _t793*_t876 - _t843) + _t863 + _t881;
  const double d4F_dna_dnb_dgbb_dta = _t1662;
  const double d4F_dna_dnb_dgbb_dtb = _t1667;
  const double d4F_dnb2_dgaa_dta = _t1685;
  const double d4F_dnb2_dgaa_dtb = _t1688;
  const double d4F_dnb2_dgab_dta = _t121*_t1689 + _t246*_t878 + _t538*(_t111*_t1680 + _t121*_t1347*_t456 + _t121*_t1650 - _t121*_t1690 + _t1335*_t331 + _t1566*_t1684*_t867 - _t1610*_t1691 - _t1651*_t331 + 0.2e1*_t1682 + _t331*_t877 + _t810*_t876 + _t831) + _t675*_t831 + 0.2e1*_t879;
  const double d4F_dnb2_dgab_dtb = _t126*_t1689 + _t246*_t880 + _t538*(0.2e1*_t111*_t112*_t151*_t182*_t30*_t31*_t36 + (0.3e1 / 0.2e1)*_t112*_t151*_t235*_t30*_t31*_t36*_t41*_t466 - _t126*_t1690 - _t1335*_t344 + _t151*_t182*_t269*_t30*_t31*_t36*_t41 - _t1620*_t1691 - _t1676 - _t1686 - _t1687*_t88 + (0.14e2 / 0.3e1)*_t280*_t344*_t36*_t41*_t80 - _t826*_t876 + _t843) + _t675*_t843 + 0.2e1*_t881;
  const double d4F_dnb2_dgbb_dta = _t1685;
  const double d4F_dnb2_dgbb_dtb = _t1688;
  const double d4F_dna2_dta2 = _t367*_t996 + _t538*(_t1040*_t923 + _t1048*_t1694*_t1715 - _t133*_t1707 + _t1366*_t726 - _t1372*_t314*_t782 - _t1420*_t1719 + _t1474*_t923 + _t1692*_t706 + _t1693*_t362 - _t1694*_t1695 - _t1696*_t889 - _t1697*_t362 + _t1698*_t889 - _t1699*_t303 + _t1700*_t884 - _t1701*_t1702 - _t1703*_t1705 - _t1706*_t729 + _t1708*_t721 - _t1708*_t729 - _t1708*_t731 + _t1709*_t707*_t727 - _t1710*_t717 - _t1711*_t1712 + _t1713*_t1714 + _t1714*_t1718 + _t1716*_t889 + _t1717*_t924 + _t1722 - _t369*_t698 + _t369*_t717 + _t85*_t887) + _t549*_t892 + 0.2e1*_t882 + 0.2e1*_t893;
  const double d4F_dna2_dta_dtb = _t373*_t996 + _t538*(-_t1039*_t126*_t1702 + 0.3e1*_t1050*_t184*_t21*_t22*_t30*_t31*_t35*_t36*_t41*_t78*_t8 - _t126*_t1370*_t1704 - _t126*_t386*_t732*_t782 - _t1355*_t896 - _t1387*_t1408 - _t1414*_t726 - _t1421*_t727*_t782 - _t1444*_t1725*_t364 - _t1471*_t1729 - _t1699*_t323 + (0.1e1 / 0.2e1)*_t170*_t182*_t21*_t22*_t31*_t35*_t36*_t41*_t8 - _t1701*_t1724 - _t1723*_t323 - _t1726*_t717 - _t1727*_t314*_t323 - _t1728*_t729 - _t1728*_t731 + (0.1e1 / 0.2e1)*_t173*_t182*_t21*_t22*_t30*_t31*_t36*_t41*_t8 - _t1730*_t737 - _t1734 + (0.3e1 / 0.2e1)*_t180*_t21*_t22*_t30*_t31*_t35*_t36*_t41*_t466*_t8 + _t182*_t184*_t30*_t308*_t31*_t41*_t8 + _t182*_t21*_t22*_t30*_t31*_t36*_t73*_t76*_t8 + 0.16e2*_t182*_t21*_t22*_t30*_t31*_t41*_t78*_t84 + _t182*_t21*_t22*_t31*_t35*_t36*_t70*_t76*_t8 + _t182*_t21*_t22*_t31*_t36*_t41*_t70*_t73*_t8 + 0.2e1*_t182*_t30*_t308*_t31*_t35*_t36*_t41*_t84 + _t182*_t30*_t31*_t41*_t727*_t78*_t8 + (0.3e1 / 0.4e1)*_t184*_t21*_t22*_t31*_t35*_t36*_t41*_t466*_t70*_t8 + 0.3e1*_t21*_t22*_t30*_t31*_t35*_t36*_t466*_t76*_t78*_t8 + 0.3e1*_t21*_t22*_t30*_t31*_t36*_t41*_t466*_t73*_t78*_t8 + 0.8e1*_t21*_t22*_t30*_t31*_t76*_t80*_t84 + (0.3e1 / 0.2e1)*_t21*_t22*_t31*_t35*_t36*_t41*_t466*_t70*_t78*_t8 + 0.8e1*_t21*_t22*_t31*_t41*_t70*_t80*_t84 + 0.4e1*_t30*_t303*_t31*_t41*_t80*_t84 + 0.2e1*_t30*_t308*_t31*_t76*_t8*_t80 + _t30*_t31*_t41*_t717*_t8*_t80 + 0.2e1*_t308*_t31*_t41*_t70*_t8*_t80 - _t369*_t750 - _t456*_t709*_t900 - _t595*_t898 - _t698*_t791 - _t711*_t897 - _t730*_t898) + _t549*_t903 + 0.2e1*_t894 + 0.2e1*_t904;
  const double d4F_dna2_dtb2 = _t380*_t996 + _t538*(_t1025*_t1048*_t378 - _t1039*_t1742 + _t1040*_t914 - _t133*_t1741 - 0.8e1*_t1360*_t909 - _t1369*_t909 + _t1391*_t909 + _t1474*_t914 + _t1693*_t377 - _t1695*_t1736 - _t1697*_t377 + _t1700*_t912 - _t1705*_t1740 - _t1712*_t963 + _t1713*_t1744 - _t1716*_t909 + _t1717*_t378 + _t1718*_t1744 + _t1735*_t891 - _t1735*_t907 + _t1737*_t891 - _t1737*_t907 + _t1738*_t909 - 0.12e2*_t1739*_t909 + _t1743*_t729 + _t1743*_t731 + _t1745*_t79*_t909 + _t1748) + _t549*_t916 + 0.2e1*_t905 + 0.2e1*_t917;
  const double d4F_dna_dnb_dta2 = _t245*_t892 + _t367*_t550 + _t409*_t927 + _t538*(0.3e1*_t1050*_t235*_t35*_t36*_t360*_t361*_t41*_t78*_t8 + _t106*_t182*_t21*_t35*_t36*_t360*_t76*_t8 + _t106*_t182*_t21*_t36*_t360*_t41*_t73*_t8 + 0.3e1*_t106*_t21*_t35*_t36*_t360*_t41*_t466*_t78*_t8 + 0.8e1*_t106*_t21*_t360*_t41*_t80*_t84 + 0.2e1*_t106*_t22*_t308*_t41*_t8*_t80 + (0.1e1 / 0.2e1)*_t109*_t182*_t36*_t360*_t361*_t76*_t8 + (0.3e1 / 0.2e1)*_t109*_t36*_t360*_t361*_t41*_t466*_t78*_t8 + (0.1e1 / 0.2e1)*_t111*_t182*_t36*_t360*_t361*_t73*_t8 + 0.2e1*_t111*_t21*_t22*_t308*_t8*_t80 + (0.3e1 / 0.2e1)*_t111*_t35*_t36*_t360*_t361*_t466*_t78*_t8 + 0.4e1*_t111*_t360*_t361*_t80*_t84 + 0.8e1*_t112*_t182*_t360*_t361*_t41*_t84 + (0.3e1 / 0.2e1)*_t112*_t35*_t36*_t360*_t361*_t466*_t76*_t8 + (0.3e1 / 0.2e1)*_t112*_t36*_t360*_t361*_t41*_t466*_t73*_t8 - _t121*_t132*_t1428 - _t121*_t1751*_t304 - _t1611*_t1719 - _t1694*_t1751 - _t1698*_t921 - _t1703*_t1753 - _t1707*_t84 - _t1710*_t770 - _t1720 - _t1721 - _t1723*_t331 - _t1739*_t1754 - _t1749*_t884 - _t1750*_t362 - _t1752*_t729 - _t1752*_t814 - _t1755*_t889 - _t1756*_t889 - _t1758*_t535 - _t1759*_t228 + 0.3e1*_t182*_t189*_t35*_t36*_t360*_t361*_t41 + 0.2e1*_t182*_t21*_t22*_t235*_t308*_t41*_t8 + 0.2e1*_t182*_t21*_t22*_t308*_t35*_t36*_t41*_t84 + (0.1e1 / 0.2e1)*_t182*_t223*_t36*_t360*_t361*_t41*_t8 + 0.8e1*_t182*_t360*_t361*_t41*_t78*_t84 + 0.4e1*_t21*_t22*_t303*_t41*_t80*_t84 + 0.2e1*_t21*_t22*_t41*_t770*_t8*_t80 + (0.3e1 / 0.2e1)*_t230*_t35*_t36*_t360*_t361*_t41*_t466*_t8 - _t308*_t331*_t891 + 0.4e1*_t360*_t361*_t76*_t80*_t84 - _t369*_t760 - _t646*_t885 - _t711*_t889 - _t734*_t921) + _t882 + _t893 + _t918 + _t928;
  const double d4F_dna_dnb_dta_dtb = _t245*_t903 + _t373*_t550 + _t409*_t935 + _t538*(_t109*_t1769*_t177 - _t121*_t1384*_t1507 + _t126*_t133*_t706 + _t126*_t1384*_t1457 + (0.3e1 / 0.2e1)*_t1274*_t1773 + _t1357*_t901 - _t1392*_t1772 - _t1428*_t749 + _t1462*_t796 + _t1469*_t370 + _t1471*_t789 + _t1473*_t1725 - _t1473*_t897 + _t1475*_t1725 - _t1475*_t897 + _t1479*_t1775*_t237 + _t1490*_t370 + _t1493*_t1524 - _t1495*_t794 - _t1504*_t1709 + _t1506*_t308 - _t1514*_t1725 + _t1514*_t897 + _t1525*_t370 - _t1539*_t896 + (0.3e1 / 0.2e1)*_t1567*_t1771 + _t1569*_t1771 - _t1577*_t724 + _t1618*_t314 - _t1701*_t1762 - _t1709*_t323*_t823 + _t1713*_t370*_t925 - _t1724*_t331*_t456 + _t1725*_t711 - _t1726*_t770 - _t1729*_t718 - _t1730*_t783 - _t1731 + _t1733 - _t1745*_t228*_t370 - _t1749*_t1764 - _t1751*_t1765 - _t1753*_t1771 - _t1760*_t363 + _t1760*_t372 - _t1761*_t323 + _t1763*_t1767 + _t1763*_t711 + _t1766*_t456*_t867 + _t1766*_t899 - _t1767*_t933 - _t1768*_t793 + _t1769*_t223*_t88 + _t1769*_t510*_t73 - _t1770*_t729 - _t1770*_t731 - _t1770*_t812 - _t1770*_t814 + 0.3e1*_t1771*_t1777 - 0.3e1*_t1773*_t535 + _t1774*_t331*_t782 + _t1776*_t323 + _t308*_t930 + _t344*_t713*_t724 + _t344*_t895 - _t732*_t813*_t900 - _t760*_t791 - _t764*_t786 + _t764*_t793 - _t767*_t897 - _t767*_t933 + _t770*_t791) + _t894 + _t904 + _t929 + _t936;
  const double d4F_dna_dnb_dtb2 = _t245*_t916 + _t380*_t550 + _t409*_t939 + _t538*(-_t1039*_t1781 + 0.3e1*_t1050*_t235*_t35*_t36*_t375*_t376*_t41*_t78*_t8 + _t109*_t182*_t30*_t36*_t375*_t41*_t70*_t8 + (0.1e1 / 0.2e1)*_t109*_t182*_t36*_t375*_t376*_t76*_t8 + (0.3e1 / 0.2e1)*_t109*_t36*_t375*_t376*_t41*_t466*_t78*_t8 + _t111*_t182*_t30*_t35*_t36*_t375*_t70*_t8 + (0.1e1 / 0.2e1)*_t111*_t182*_t36*_t375*_t376*_t73*_t8 + (0.3e1 / 0.2e1)*_t111*_t35*_t36*_t375*_t376*_t466*_t78*_t8 + 0.4e1*_t111*_t375*_t376*_t80*_t84 + 0.8e1*_t112*_t182*_t375*_t376*_t41*_t84 + (0.3e1 / 0.2e1)*_t112*_t35*_t36*_t375*_t376*_t466*_t76*_t8 + (0.3e1 / 0.2e1)*_t112*_t36*_t375*_t376*_t41*_t466*_t73*_t8 - _t1124*_t963 - _t1408*_t1580 - _t1577*_t896 - _t1724*_t1783 - _t1736*_t1751 - _t1740*_t1753 - _t1741*_t84 - _t1746 - _t1747 - _t1749*_t912 - _t1750*_t377 - _t1772*_t1774 - _t1778*_t323 - _t1779*_t909 - _t1780*_t84 - _t1781*_t813 - _t1782*_t909 - _t1784*_t595 - _t1784*_t730 - _t1785*_t793 - _t1786*_t228 + 0.3e1*_t182*_t189*_t35*_t36*_t375*_t376*_t41 + (0.1e1 / 0.2e1)*_t182*_t223*_t36*_t375*_t376*_t41*_t8 + 0.2e1*_t182*_t30*_t31*_t344*_t35*_t36*_t41*_t84 + 0.2e1*_t182*_t30*_t31*_t41*_t78*_t796*_t8 + 0.8e1*_t182*_t375*_t376*_t41*_t78*_t84 + (0.3e1 / 0.2e1)*_t230*_t35*_t36*_t375*_t376*_t41*_t466*_t8 + (0.3e1 / 0.2e1)*_t235*_t30*_t35*_t36*_t375*_t41*_t466*_t70*_t8 + 0.4e1*_t30*_t31*_t341*_t41*_t80*_t84 + 0.2e1*_t30*_t31*_t344*_t76*_t8*_t80 + 0.2e1*_t30*_t31*_t41*_t793*_t8*_t80 + 0.8e1*_t30*_t375*_t41*_t70*_t80*_t84 + 0.2e1*_t31*_t344*_t41*_t70*_t8*_t80 + 0.4e1*_t375*_t376*_t76*_t80*_t84 - _t711*_t938 - _t734*_t909 - _t786*_t931 - _t909*_t934) + _t905 + _t917 + _t937 + _t940;
  const double d4F_dnb2_dta2 = _t246*_t927 + _t367*_t609 + _t538*(-0.12e2*_t113*_t456*_t921 + _t1224*_t921*_t955 + _t1245*_t1789*_t237*_t466 - _t1281*_t1711 + _t1282*_t782*_t921 - _t133*_t646*_t884 - _t1432*_t1754 + _t1555*_t923 + _t1560*_t923 + _t1567*_t1796 - _t1706*_t814 - _t1716*_t921 + _t1722 + _t1738*_t921 - _t1753*_t1789 + _t1777*_t1796 - _t1782*_t921 + _t1787*_t1794 - _t1787*_t919 + _t1788*_t362 - _t1789*_t1790 - _t1791*_t884 + _t1792*_t1794 - _t1792*_t919 + _t1793*_t884 + _t1795*_t812 + _t1795*_t814 + _t587*_t960) + 0.2e1*_t918 + 0.2e1*_t928;
  const double d4F_dnb2_dta_dtb = _t246*_t935 + _t373*_t609 + _t538*(0.3e1*_t1050*_t112*_t21*_t22*_t235*_t30*_t31*_t35*_t36*_t41*_t8 + _t106*_t109*_t182*_t22*_t30*_t31*_t36*_t41*_t8 + _t106*_t111*_t182*_t22*_t30*_t31*_t35*_t36*_t8 + (0.3e1 / 0.2e1)*_t106*_t112*_t22*_t30*_t31*_t35*_t36*_t41*_t466*_t8 + (0.3e1 / 0.4e1)*_t106*_t22*_t235*_t30*_t31*_t35*_t36*_t41*_t466*_t8 + 0.8e1*_t106*_t22*_t30*_t31*_t41*_t80*_t84 + 0.2e1*_t106*_t22*_t344*_t41*_t8*_t80 + _t109*_t111*_t182*_t21*_t22*_t30*_t31*_t36*_t8 + 0.3e1*_t109*_t112*_t21*_t22*_t30*_t31*_t36*_t41*_t466*_t8 + 0.3e1*_t111*_t112*_t21*_t22*_t30*_t31*_t35*_t36*_t466*_t8 + 0.8e1*_t111*_t21*_t22*_t30*_t31*_t80*_t84 + 0.2e1*_t111*_t21*_t22*_t344*_t8*_t80 + 0.16e2*_t112*_t182*_t21*_t22*_t30*_t31*_t41*_t84 + _t112*_t182*_t21*_t22*_t41*_t796*_t8 - _t121*_t1783*_t922 - _t1281*_t370*_t782 - _t133*_t331*_t901 - _t1514*_t1763 - _t1563*_t1592 - _t1581*_t1607 - _t1612*_t335*_t796 - _t1727*_t331*_t798 - _t1728*_t812 - _t1728*_t814 - _t1734 - _t1753*_t1775 - _t1755*_t933 - _t1756*_t933 - _t1761*_t341 - _t1764*_t1791 - _t1768*_t826 - _t1775*_t1790 - _t1776*_t344 - _t1778*_t331 - _t1797*_t331 + _t182*_t21*_t22*_t235*_t344*_t41*_t8 + (0.1e1 / 0.2e1)*_t182*_t21*_t22*_t263*_t30*_t31*_t36*_t41*_t8 + 0.2e1*_t182*_t21*_t22*_t344*_t35*_t36*_t41*_t84 + (0.1e1 / 0.2e1)*_t182*_t22*_t255*_t30*_t31*_t35*_t36*_t41*_t8 + (0.3e1 / 0.2e1)*_t21*_t22*_t269*_t30*_t31*_t35*_t36*_t41*_t466*_t8 + 0.4e1*_t21*_t22*_t341*_t41*_t80*_t84 + _t21*_t22*_t41*_t8*_t80*_t826 - _t711*_t933 - _t764*_t821 - _t810*_t931) + 0.2e1*_t929 + 0.2e1*_t936;
  const double d4F_dnb2_dtb2 = _t246*_t939 + _t380*_t609 + _t538*(_t1245*_t1293*_t378 - _t126*_t237*_t796*_t926 - _t1281*_t963 + _t1282*_t1396*_t235*_t378 + _t1282*_t1801 - _t133*_t1780 + _t1555*_t914 + _t1560*_t914 + _t1580*_t1581 - _t1611*_t344*_t749 + _t1618*_t1762 - _t1696*_t938 + _t1716*_t938 - _t1742*_t813 + _t1748 - _t1753*_t1799 + _t1766*_t789 + _t1779*_t938 - 0.8e1*_t1783*_t798 - _t1785*_t826 + _t1788*_t377 - _t1790*_t1799 - _t1791*_t912 + _t1793*_t912 - _t1797*_t341 + _t1798*_t789 + _t1800*_t534 - _t1800*_t812 - _t1800*_t814 + _t587*_t964 - _t821*_t931 + _t826*_t931) + 0.2e1*_t937 + 0.2e1*_t940;
  const double d4F_dna_dgaa_dta2 = _t1808;
  const double d4F_dna_dgaa_dta_dtb = _t1813;
  const double d4F_dna_dgaa_dtb2 = _t1818;
  const double d4F_dna_dgab_dta2 = _hc0[0]*_t1*(-_t1694*_t847 - _t1757*_t1807 + 0.2e1*_t1806 + _t1820*_t884) - _t1819 - _t650*_t942;
  const double d4F_dna_dgab_dta_dtb = _hc0[0]*_t1*(_t151*_t182*_t30*_t308*_t31*_t36*_t41 - _t1725*_t861 - _t1765*_t847 - 0.3e1*_t1812 - _t1822) - _t1821 - _t650*_t944;
  const double d4F_dna_dgab_dtb2 = _hc0[0]*_t1*(-_t1814*_t76 - 0.2e1*_t1816 - 0.3e1*_t1817 + (0.14e2 / 0.3e1)*_t182*_t280*_t36*_t375*_t376*_t41) - _t1823 - _t650*_t946;
  const double d4F_dna_dgbb_dta2 = _t1808;
  const double d4F_dna_dgbb_dta_dtb = _t1813;
  const double d4F_dna_dgbb_dtb2 = _t1818;
  const double d4F_dnb_dgaa_dta2 = _t1826;
  const double d4F_dnb_dgaa_dta_dtb = _t1828;
  const double d4F_dnb_dgaa_dtb2 = _t1831;
  const double d4F_dnb_dgab_dta2 = _hc0[0]*_t1*(-_t1681*_t362 - _t1757*_t1825 + (0.14e2 / 0.3e1)*_t182*_t280*_t36*_t360*_t361*_t41 - 0.2e1*_t1824) - _t1819 - _t675*_t942;
  const double d4F_dnb_dgab_dta_dtb = _hc0[0]*_t1*(-_t126*_t331*_t861 + _t151*_t182*_t21*_t22*_t344*_t36*_t41 - _t1681*_t370 - _t1822 - 0.3e1*_t1827) - _t1821 - _t675*_t944;
  const double d4F_dnb_dgab_dtb2 = _hc0[0]*_t1*(-_t111*_t1814 + _t1820*_t912 + 0.2e1*_t1829 - 0.3e1*_t1830) - _t1823 - _t675*_t946;
  const double d4F_dnb_dgbb_dta2 = _t1826;
  const double d4F_dnb_dgbb_dta_dtb = _t1828;
  const double d4F_dnb_dgbb_dtb2 = _t1831;
  const double d4F_dna_dta3 = _t409*_t956 + _t538*(0.6e1*_t182*_t303*_t360*_t361*_t41*_t8 + 0.6e1*_t182*_t76*_t8*_t950*_t951 - _t1833*_t952 - _t1834*_t953 - _t1836*_t79*_t952 - _t1838 + (0.9e1 / 0.2e1)*_t308*_t35*_t36*_t360*_t361*_t41*_t466*_t8 - 0.12e2*_t308*_t365*_t41 + 0.18e2*_t41*_t466*_t78*_t8*_t950*_t951) + _t957;
  const double d4F_dna_dta2_dtb = _t409*_t961 + _t538*(_t126*_t1841*_t76 - _t126*_t1842*_t889 - _t1479*_t749*_t924 + _t1701*_t1843 - _t1713*_t749*_t958 - _t1836*_t1845 + _t1839*_t1840 - _t1840*_t237*_t955 + _t1844*_t1845 + _t1846*_t897 + _t1847) + _t962;
  const double d4F_dna_dta_dtb2 = _t409*_t965 + _t538*(_t121*_t1850*_t909 - _t1478*_t377*_t724 - _t1479*_t1853 - _t1692*_t912 + _t1701*_t906 - _t1846*_t909 + _t1848*_t1849*_t76 + _t1851*_t314 + _t1852*_t308 - _t1854*_t314 + _t1855) + _t966;
  const double d4F_dna_dtb3 = _t409*_t971 + _t538*(0.18e2*_t182*_t376*_t41*_t70*_t8*_t967 + 0.6e1*_t182*_t76*_t8*_t967*_t968 - _t1833*_t969 - _t1834*_t970 - _t1856*_t79 - _t1857*_t376*_t70*_t967 - _t1858 + 0.18e2*_t41*_t466*_t78*_t8*_t967*_t968) + _t972;
  const double d4F_dnb_dta3 = _t245*_t956 + _t538*(0.18e2*_t106*_t182*_t361*_t41*_t8*_t950 - _t106*_t1857*_t361*_t950 + 0.6e1*_t111*_t182*_t8*_t950*_t951 + 0.18e2*_t112*_t41*_t466*_t8*_t950*_t951 - _t113*_t1836*_t952 - _t1838 - _t1859*_t952 - _t1860*_t953) + _t957;
  const double d4F_dnb_dta2_dtb = _t245*_t961 + _t538*(_t126*_t1850*_t921 - _t1569*_t362*_t749 + _t1587*_t1841 - _t1745*_t749*_t921 + _t1783*_t883 - _t1798*_t884 - _t1836*_t1861 + _t1844*_t1861 + _t1847 + _t344*_t924*_t955 - _t646*_t749*_t959) + _t962;
  const double d4F_dnb_dta_dtb2 = _t245*_t965 + _t538*(_t111*_t1848*_t1849 - _t121*_t1842*_t938 + _t1783*_t1843 - 0.3e1 / 0.2e1*_t1801*_t724 + _t1839*_t331*_t377 + _t1846*_t938 + _t1851*_t335 - _t1852*_t331 - _t1853*_t466*_t636 - _t1854*_t335 + _t1855) + _t966;
  const double d4F_dnb_dtb3 = _t245*_t971 + _t538*(0.6e1*_t111*_t182*_t8*_t967*_t968 + 0.18e2*_t112*_t41*_t466*_t8*_t967*_t968 - _t113*_t1856 + 0.6e1*_t182*_t341*_t375*_t376*_t41*_t8 - _t1850*_t344*_t377 - _t1858 - _t1859*_t969 - _t1860*_t970 + (0.9e1 / 0.2e1)*_t344*_t35*_t36*_t375*_t376*_t41*_t466*_t8) + _t972;
  const double d4F_dgaa_dta3 = _t1865;
  const double d4F_dgaa_dta2_dtb = _t1867;
  const double d4F_dgaa_dta_dtb2 = _t1868;
  const double d4F_dgaa_dtb3 = _t1869;
  const double d4F_dgab_dta3 = _t1871*_t952;
  const double d4F_dgab_dta2_dtb = _t1866*_t1870;
  const double d4F_dgab_dta_dtb2 = _t1849*_t1871;
  const double d4F_dgab_dtb3 = _t1871*_t969;
  const double d4F_dgbb_dta3 = _t1865;
  const double d4F_dgbb_dta2_dtb = _t1867;
  const double d4F_dgbb_dta_dtb2 = _t1868;
  const double d4F_dgbb_dtb3 = _t1869;
  const double d4F_dta4 = _t538*(-_t1872*_t1873 + _t1872*_t1874);
  const double d4F_dta3_dtb = _t538*(_t1835*_t749*_t953 - _t1875*_t749*_t952);
  const double d4F_dta2_dtb2 = _t538*(_t1854*_t362*_t8 - _t1873*_t362*_t377);
  const double d4F_dta_dtb3 = _t538*(_t1856*_t724 - _t1875*_t724*_t969);
  const double d4F_dtb4 = _t538*(-_t1873*_t1876 + _t1874*_t1876);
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