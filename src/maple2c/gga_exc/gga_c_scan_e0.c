/*
  Generated from python/gga_exc/gga_c_scan_e0.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_scan_e0
*/

#ifndef _GGA_C_SCAN_E0_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.033724577712000006*_t1*_t6 + 0.0012656115253735561*_t5;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.023984919668774408*_t1/pow(_t2, 0.5e1) - 0.00090010291684567324*_t6;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t12 = _t11*_t9;
  const double _t13 = -_hc0[5] + _hc1[5];
  const double _t14 = _t1/(_t2 * _t2 * _t2);
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t19 = _t18*_t9;
  const double _t20 = _t15*_t4;
  const double _t21 = (0.1e1 / 0.4e1)*_t11*_t20;
  const double _t22 = -_hc0[9] - _hc1[9];
  const double _t23 = _t14*_t16;
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t26 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t27 = _t1*_t25*_t26;
  const double _t28 = _t13*_t16;
  const double _t29 = _t27*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t18*xt;
  const double _t31 = _t14*_t22;
  const double _t32 = _t11*xt;
  const double _t33 = (0.3e1 / 0.8e1)*_t32*_t4;
  const double _t34 = _t13*_t27;
  const double _t35 = _t1*_t28*xt;
  const double _t36 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = pow(rs, -0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / 0.16e2)*_t37;
  const double _t39 = _t3*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t38*_t8;
  const double _t41 = _t40*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t11*_t40;
  const double _t43 = _t38*_t7;
  const double _t44 = _t15*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t43*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t47 = _t3*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t46*_t8;
  const double _t49 = _t48*_t7;
  const double _t50 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t51 = _t3*_t50;
#endif

  const double f = _t6*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t6;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t19*xt + _t21*xt + _t24*xt + _t29*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t19 + _t21 + _t24 + _t29;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t20*_t30 + (0.1e1 / 0.4e1)*_t22*_t27*_t36*_t4 + _t23*xt*(-_hc0[12] + _hc1[12]) + _t25*_t35*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t31*_t33 + _t33*_t34 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t26*_t35*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t2, 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t39*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t39;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t41*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t41;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t42*xt - _t44*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t42 - _t44;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t15*_t32*_t37 - _t30*_t40 - _t31*_t45 - _t34*_t45;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t47*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t47;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t49*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t49;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t15*_t36*_t46 + _t32*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t51*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t51;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t36*_t50*_t8;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t3*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[15];
  mbeta(p, rs, 0, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = xc_expm1(-_hc2[0]*_t7);
  const double _t9 = _t6/_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10/(_t8 * _t8);
  const double _t12 = _hc2[1]*_t7;
  const double _t13 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t14 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = _t14*_t6;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = -_t12 - _t17;
  const double _t19 = _hc3[0]*_t6;
  const double _t20 = _t11*_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (_t18 * _t18);
  const double _t22 = _t11*_t19;
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t25 = (_t10 * _t10);
  const double _t26 = _hc2[2]*_t7;
  const double _t27 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t28 = _t16*_t27;
  const double _t29 = _hc2[1]*_t15;
  const double _t30 = 0.2e1*_t13;
  const double _t31 = pow(_t1, -0.5e1);
  const double _t32 = _t13*_t31;
  const double _t33 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t34 = _hc2[0]*_t6;
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = -_t26 - _t28 - _t29*_t30 - _t36;
  const double _t38 = _t22*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (_t18 * _t18 * _t18);
  const double _t40 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t41 = 0.6e1*_t40;
  const double _t42 = _t19*_t39*_t41;
  const double _t43 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t44 = 0.4e1*_t29;
  const double _t45 = _t31*_t35;
  const double _t46 = -_t13*_t44 - 0.2e1*_t26 - 0.2e1*_t28 - _t30*_t45;
  const double _t47 = _hc2[3]*_t7;
  const double _t48 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t49 = _t16*_t48;
  const double _t50 = _t27*_t29;
  const double _t51 = _hc2[2]*_t15;
  const double _t52 = 0.3e1*_t13;
  const double _t53 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t54 = _t32*_t34;
  const double _t55 = 0.2e1*_t27;
  const double _t56 = _hc2[1]*_t6;
  const double _t57 = _t32*_t33;
  const double _t58 = 0.3e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t61 = _t59*_t60;
  const double _t62 = _t13*_t35;
  const double _t63 = -_t45*_t55 - _t47 - _t49 - 0.3e1*_t50 - _t51*_t52 - _t53*_t54 - _t56*_t58 - _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = (_t18 * _t18 * _t18 * _t18);
  const double _t65 = pow(_t8, -0.5e1);
  const double _t66 = (_t10 * _t10 * _t10 * _t10);
  const double _t67 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t68 = (_t43 * _t43);
  const double _t69 = (_t37 * _t37);
  const double _t70 = 0.6e1*_t13;
  const double _t71 = -0.3e1*_t26 - 0.3e1*_t28 - _t29*_t70 - 0.3e1*_t36;
  const double _t72 = _t19*_t21*_t41;
  const double _t73 = 0.6e1*_t51;
  const double _t74 = _t34*_t53;
  const double _t75 = _t30*_t74;
  const double _t76 = 0.6e1*_t57;
  const double _t77 = _t35*_t61;
  const double _t78 = -_t13*_t73 - 0.4e1*_t27*_t45 - _t30*_t77 - _t31*_t75 - 0.2e1*_t47 - 0.2e1*_t49 - 0.6e1*_t50 - _t56*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _t27*_t31;
  const double _t81 = _t33*_t56;
  const double _t82 = _t32*_t53;
  const double _t83 = 0.3e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = pow(_t1, -0.7e1);
  const double _t85 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t86 = _t84*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _hc3[0]*_t11;
  const double _t88 = _hc2[5]*_t87;
  const double _t89 = (M_PI * M_PI * M_PI * M_PI);
  const double _t90 = (0.1e1 / (_t4 * _t4));
  const double _t91 = _t2*_t89*_t90;
  const double _t92 = _t88*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _t87*_t91;
  const double _t94 = _hc2[6]*_t93;
  const double _t95 = _t89*_t90;
  const double _t96 = _t14*_t95;
  const double _t97 = _t88*_t96;
  const double _t98 = _t11*_t6;
  const double _t99 = _hc3[5]*_t18;
  const double _t100 = _t98*_t99;
  const double _t101 = _t18*_t92;
  const double _t102 = _hc3[0]*_t18;
  const double _t103 = _t24*_t25;
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _hc2[5]*_t91;
  const double _t106 = _t104*_t105;
  const double _t107 = _t102*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc2[7]*_t93;
  const double _t109 = _t87*_t96;
  const double _t110 = _hc2[6]*_t109;
  const double _t111 = _t88*_t95;
  const double _t112 = _hc3[5]*_t98;
  const double _t113 = _hc3[5]*_t6;
  const double _t114 = _t104*_t21;
  const double _t115 = _t113*_t114;
  const double _t116 = 0.2e1*_t18;
  const double _t117 = _hc2[6]*_t91;
  const double _t118 = 0.4e1*_t103;
  const double _t119 = _t102*_t118;
  const double _t120 = _hc3[0]*_t105;
  const double _t121 = _t114*_t120;
  const double _t122 = _t120*_t41;
  const double _t123 = _t122*_t21;
  const double _t124 = _t18*_t97;
  const double _t125 = _hc2[5]*_t96;
  const double _t126 = _t103*_t125;
  const double _t127 = _t102*_t79;
  const double _t128 = _t104*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _t111*_t33;
  const double _t130 = _t87*_t95;
  const double _t131 = _t113*_t39;
  const double _t132 = 0.3e1*_t18;
  const double _t133 = 0.3e1*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = 0.6e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t102*_t134;
  const double _t136 = _hc3[0]*_t106;
  const double _t137 = 0.24e2*_t65*_t66;
  const double _t138 = _hc3[0]*_t21;
  const double _t139 = _t117*_t134;
  const double _t140 = 0.18e2*_t40;
  const double _t141 = _t138*_t140;
  const double _t142 = _t52*_t97;
  const double _t143 = 0.12e2*_t103;
  const double _t144 = _t126*_t70;
  const double _t145 = _t125*_t13;
  const double _t146 = _hc2[5]*_t95;
  const double _t147 = _t102*_t43;
  const double _t148 = _hc3[0]*_t37;
  const double _t149 = _t6*_t99;
  const double _t150 = _t104*_t46;
  const double _t151 = _t118*_t43;
  const double _t152 = _t102*_t105;
  const double _t153 = _t152*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = _hc2[9]*_t93;
  const double _t155 = _hc3[5]*_t11;
  const double _t156 = 0.2e1*_t155;
  const double _t157 = _t105*_t156;
  const double _t158 = ((_hc2[5]) * (_hc2[5]));
  const double _t159 = _t158*_t87;
  const double _t160 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t161 = _t160*_t59;
  const double _t162 = _t159*_t161;
  const double _t163 = _hc3[0]*_t161;
  const double _t164 = _t158*_t163;
  const double _t165 = _t104*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _hc2[10]*_t93;
  const double _t167 = _t156*_t91;
  const double _t168 = _t161*_t88;
  const double _t169 = 0.2e1*_t168;
  const double _t170 = _t118*_t163;
  const double _t171 = _hc2[5]*_t170;
  const double _t172 = _hc2[9]*_t109;
  const double _t173 = _t155*_t96;
  const double _t174 = _hc2[5]*_t173;
  const double _t175 = _t159*_t160;
  const double _t176 = _t175*_t86;
  const double _t177 = _t160*_t86;
  const double _t178 = _hc3[0]*_t158;
  const double _t179 = _t104*_t178;
  const double _t180 = _hc3[9]*_t98;
  const double _t181 = _t105*_t11;
  const double _t182 = _t105*_t118;
  const double _t183 = _t182*_t99;
  const double _t184 = _hc2[9]*_t91;
  const double _t185 = _t102*_t104;
  const double _t186 = _t184*_t185;
  const double _t187 = _t165*_t18;
  const double _t188 = _t164*_t41;
  const double _t189 = _t18*_t188;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = ((_hc2[6]) * (_hc2[6]));
  const double _t191 = _t161*_t87;
  const double _t192 = _hc2[6]*_t177;
  const double _t193 = _t84*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t194 = 0.8e1*_t103;
  const double _t195 = _hc2[5]*_hc3[0];
  const double _t196 = _t160*_t179;
  const double _t197 = _t85*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t198 = _t117*_t99;
  const double _t199 = 0.4e1*_t168;
  const double _t200 = _hc2[6]*_t18;
  const double _t201 = _hc2[5]*_t163;
  const double _t202 = _t194*_t201;
  const double _t203 = _hc3[5]*_t182;
  const double _t204 = _hc3[5]*_t40;
  const double _t205 = _hc3[0]*_t184;
  const double _t206 = _t158*_t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _hc2[12]*_t93;
  const double _t208 = _hc3[9]*_t11;
  const double _t209 = 0.3e1*_t208;
  const double _t210 = _t105*_t209;
  const double _t211 = 0.3e1*_t155;
  const double _t212 = _t211*_t91;
  const double _t213 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t214 = pow(M_PI, 0.8e1);
  const double _t215 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t216 = _t214*_t215/pow(_t1, 0.9e1);
  const double _t217 = _t213*_t216;
  const double _t218 = _t217*_t87;
  const double _t219 = 0.3e1*_t168;
  const double _t220 = _t158*_t161;
  const double _t221 = _t134*_t163;
  const double _t222 = _hc2[5]*_t221;
  const double _t223 = _hc2[9]*_t222;
  const double _t224 = _hc3[5]*_t134;
  const double _t225 = _t220*_t224;
  const double _t226 = _hc3[0]*_t217;
  const double _t227 = _t134*_t226;
  const double _t228 = _t226*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc2[5]*_t161;
  const double _t230 = _hc2[6]*_t229;
  const double _t231 = 0.3e1*_t191;
  const double _t232 = _hc2[6]*_hc2[9];
  const double _t233 = _hc3[5]*_t103;
  const double _t234 = _hc2[6]*_t216;
  const double _t235 = _t178*_t234;
  const double _t236 = _t213*_t214*_t215*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t237 = _hc2[9]*_t177;
  const double _t238 = _hc3[0]*_t236;
  const double _t239 = _t184*_t99;
  const double _t240 = 0.3e1*_t11;
  const double _t241 = _hc2[12]*_t91;
  const double _t242 = _t220*_t99;
  const double _t243 = _t18*_t226;
  const double _t244 = 0.4e1*_t155;
  const double _t245 = 0.6e1*_t208;
  const double _t246 = _hc2[9]*_t229;
  const double _t247 = ((_hc2[9]) * (_hc2[9]));
  const double _t248 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t249 = _hc2[9]*_t216;
  const double _t250 = 0.24e2*_t217;
  const double _t251 = _hc3[0]*_t248;
  const double _t252 = 0.36e2*_t40;
  const double _t253 = _t178*_t249;
#endif

  const double f = _hc3[0]*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5 - _t23 - _t38;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t5 - _t20*_t37 - _t20*_t46 - _t22*_t39 - _t22*_t63 - _t42;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t43*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t43*_t46*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t63 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t78 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t37*_t5 + 0.4e1*_hc3[0]*_t21*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t68 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t71 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t37*_t46*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t64 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t69 + 0.24e2*_hc3[0]*_t3*_t5*_t64*_t65*_t66 - _t19*_t41*_t64 - 0.2e1*_t20*_t63 - _t20*_t78 - _t22*_t64 - _t22*_t69 - _t22*(-_hc2[2]*_t6*_t76 - _hc2[3]*_t15*_t79 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t27*_t73 - _t44*_t48 - 0.3e1*_t45*_t48 - _t54*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t56*_t82 - _t59*_t62*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t60*_t62*_t86 - _t61*_t75 - _t61*_t79*_t81 - 0.3e1*_t74*_t80 - _t77*_t83 - 0.8e1*_t80*_t81) - _t23*_t37 - _t23*_t46 - _t23*_t71 - _t37*_t72 - _t38*_t46 - _t42*_t43 - _t42*_t67 - _t46*_t72 - _t71*_t72;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t9 + _t92;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t100 + _t101 - _t107 + _t13*_t97 + _t94;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t107*_t43 + _t108 + _t110*_t30 + _t111*_t57 - _t112*_t21 - _t112*_t37 + _t115 + _t116*_t94 - _t117*_t119 - _t120*_t128 - _t121 + _t123 + _t124*_t30 - _t126*_t127 + _t21*_t92 + _t27*_t97 + _t37*_t92;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[6]*_t102*_t13*_t143*_t96 + _hc2[6]*_t130*_t58 + _hc2[7]*_t109*_t52 - _hc2[7]*_t135*_t91 + _hc2[8]*_t93 - _t100*_t37 - _t100*_t46 + _t101*_t37 + _t101*_t46 - _t102*_t103*_t146*_t76 + _t104*_t131 - _t107*_t68 + _t108*_t132 + _t110*_t18*_t70 + _t110*_t83 + _t111*_t18*_t58 + _t111*_t82 - _t112*_t39 - _t112*_t63 + _t115*_t43 + _t117*_t141 - _t118*_t152*_t46 - _t120*_t137*_t39 - _t120*_t151*_t37 - _t121*_t43 + _t122*_t39 + _t123*_t43 + _t123*_t67 + _t124*_t83 - _t125*_t135*_t27 + _t128*_t149 - _t128*_t152 + _t129*_t13*_t61 + _t129*_t31*_t55 - _t131*_t41 + _t133*_t21 + _t133*_t37 - _t136*_t39 - _t136*_t63 - _t138*_t139 - _t138*_t144 - _t139*_t147 - _t139*_t148 + _t141*_t145 + _t142*_t21 + _t142*_t37 - _t144*_t147 - _t144*_t148 + _t149*_t150 + _t153*_t37 + _t153*_t46 + _t39*_t92 + _t48*_t97 + _t63*_t92;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t9 + _t154 + _t157 - _t162 + _t165;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[6]*_t167 - _hc2[6]*_t169 + _hc2[6]*_t171 + _t13*_t172 + _t154*_t18 - _t162*_t18 + _t165*_t43 + _t166 + _t174*_t30 - _t176 + _t177*_t179 - _t18*_t180 + 0.2e1*_t181*_t99 - _t183 - _t186 + _t187 - _t189;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t109*_t30 - _hc2[10]*_t119*_t91 + _hc2[11]*_t93 + _hc2[6]*_t173*_t79 + _hc2[6]*_t202*_t43 + _hc2[7]*_t167 - _hc2[7]*_t169 + _hc2[7]*_t171 - _hc2[9]*_t103*_t127*_t96 + _hc2[9]*_t130*_t57 + _hc3[9]*_t114*_t6 - 0.12e2*_t102*_t206*_t40 + 0.12e2*_t105*_t204*_t21 + _t11*_t125*_t79*_t99 + 0.4e1*_t11*_t198 + _t114*_t164 - _t114*_t205 + _t116*_t166 - _t116*_t176 + _t119*_t206 + _t128*_t164 - _t128*_t205 + _t137*_t164*_t21 + _t138*_t184*_t41 - _t145*_t194*_t99 + _t146*_t155*_t30*_t31*_t33 + _t150*_t164 + _t151*_t177*_t178 + _t154*_t21 + _t154*_t37 + _t157*_t21 + _t157*_t37 - _t162*_t21 - _t162*_t37 + _t165*_t68 + _t170*_t190 + _t172*_t18*_t30 + _t172*_t27 + _t174*_t55 - _t175*_t193 - _t175*_t197 - _t180*_t21 - _t180*_t37 - _t183*_t43 - _t186*_t43 + _t187*_t43 - _t188*_t21 - _t188*_t37 - _t189*_t43 - _t189*_t67 - 0.2e1*_t190*_t191 + _t192*_t194*_t195 - 0.4e1*_t192*_t88 + _t193*_t196 - _t194*_t198 + _t196*_t197 - _t199*_t200 - 0.24e2*_t200*_t201*_t40 + _t200*_t202 - _t203*_t21 - _t203*_t37;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[9]*_t212 - _hc2[9]*_t219 + _hc3[12]*_t9 + _t207 + _t210 - _t211*_t220 + _t218 + _t223 + _t225 - _t227 + _t228;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[10]*_t212 - _hc2[10]*_t219 + _hc2[10]*_t222 + _hc2[12]*_t109*_t13 + _hc2[13]*_t93 - _hc2[9]*_t132*_t168 - _hc2[9]*_t140*_t18*_t201 + _hc2[9]*_t173*_t52 - _hc3[12]*_t18*_t98 - _hc3[9]*_t105*_t134*_t18 - 0.18e2*_t103*_t235 - _t104*_t243 + _t117*_t209 + _t125*_t208*_t52 + _t134*_t195*_t237 - _t134*_t238 - _t134*_t239 + _t134*_t242 - _t137*_t243 + _t140*_t235 - _t140*_t242 + _t140*_t243 - 0.6e1*_t155*_t230 + 0.3e1*_t159*_t234 + _t18*_t207 + _t18*_t210 + _t18*_t218 + _t18*_t223 - _t185*_t241 - _t206*_t211 + _t206*_t224 + _t221*_t232 + _t223*_t43 + _t225*_t43 - _t227*_t43 + _t228*_t67 + 0.12e2*_t230*_t233 - _t231*_t232 + _t236*_t87 - 0.3e1*_t237*_t88 + _t238*_t41 + _t239*_t240 - _t240*_t242;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc2[12]*_t199 + _hc2[12]*_t202 + _hc2[14]*_t93 + 0.4e1*_hc3[12]*_t181 + _hc3[14]*_t9 + _hc3[9]*_t143*_t220 + 0.14e2*_t103*_t251 - 0.36e2*_t103*_t253 + _t137*_t251 - 0.12e2*_t155*_t246 + 0.6e1*_t159*_t249 + _t184*_t245 + _t204*_t250 + _t217*_t244 - _t220*_t245 + _t221*_t247 - _t231*_t247 + 0.24e2*_t233*_t246 - _t233*_t250 + _t241*_t244 - _t248*_t87 - _t251*_t252 + _t252*_t253;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.4e1*t;
  const double _t69 = _t10*_t68;
  const double _t70 = _t19*_t68;
  const double _t71 = _hc0[5]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _hc0[6]*_t1;
  const double _t75 = (0.1e1 / 0.2e1)*_t45;
  const double _t76 = _t14*_t17;
  const double _t77 = (0.1e1 / 0.4e1)*_t67;
  const double _t78 = _t35*_t67;
  const double _t79 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.6e1*_t10;
  const double _t81 = _t80*t;
  const double _t82 = 0.6e1*_t19;
  const double _t83 = 0.12e2*_t19*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t45*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = 0.3e1*_hc0[6];
  const double _t86 = _hc0[5]*t;
  const double _t87 = (0.3e1 / 0.8e1)*_t28;
  const double _t88 = 0.3e1*_t72;
  const double _t89 = (0.3e1 / 0.4e1)*_t1;
  const double _t90 = _t45*_t89;
  const double _t91 = 0.6e1*_t49;
  const double _t92 = (0.3e1 / 0.2e1)*_t86;
  const double _t93 = _t14*_t44;
  const double _t94 = (0.3e1 / 0.16e2)*_t28;
  const double _t95 = _t14*_t24;
  const double _t96 = _t1*_t49;
  const double _t97 = _t14*_t50;
  const double _t98 = 0.6e1*_t55;
  const double _t99 = (0.3e1 / 0.4e1)*_t74;
  const double _t100 = _t53*_t67;
  const double _t101 = _t47*_t60;
  const double _t102 = 0.2e1*_t31;
  const double _t103 = _t17*_t60;
  const double _t104 = _t20*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t67;
  const double _t107 = _t18*_t63;
  const double _t108 = _t20*_t63;
  const double _t109 = _t36*_t38;
  const double _t110 = _t109*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc0[5]) * (_hc0[5]));
  const double _t112 = _t111*_t14;
  const double _t113 = (t * t * t * t);
  const double _t114 = 0.5e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t113*_t14;
  const double _t116 = 0.10e2*_t115;
  const double _t117 = _hc0[5]*_hc0[6];
  const double _t118 = (t * t * t);
  const double _t119 = 0.20e2*_t118;
  const double _t120 = _hc0[9]*_t1;
  const double _t121 = _t111*_t35;
  const double _t122 = _t111*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _t118*_t14;
  const double _t124 = 0.80e2*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc0[5]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t113*_t35;
  const double _t129 = 0.20e2*_t128;
  const double _t130 = 0.40e2*_t118;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.1e1 / 0.4e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = (0.5e1 / 0.16e2)*_t52;
  const double _t133 = _t114*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t20*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t114*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.15e2*_t115;
  const double _t137 = _hc0[5]*_hc0[9];
  const double _t138 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t139 = _t138*_t22;
  const double _t140 = pow(t, 0.6e1);
  const double _t141 = 0.45e2*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t65*t;
  const double _t143 = _hc0[5]*_t136;
  const double _t144 = 0.60e2*_t123;
  const double _t145 = _hc0[9]*_t136;
  const double _t146 = pow(t, 0.5e1);
  const double _t147 = 0.270e3*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _t111*_t22;
  const double _t149 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.15e2*_t128;
  const double _t151 = (0.15e2 / 0.4e1)*_t105*_t113;
  const double _t152 = _t138*_t38;
  const double _t153 = _t141*_t42;
  const double _t154 = (0.45e2 / 0.4e1)*_t140*_t6;
  const double _t155 = 0.20e2*_t115;
  const double _t156 = 0.585e3*_t38*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = _hc0[15]*_t65;
  const double _t158 = _hc0[15]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = (0.3e1 / 0.2e1)*_hc0[15];
  const double _t160 = 0.3e1*_hc0[16];
  const double _t161 = _hc0[15]*t;
  const double _t162 = _t159*t;
  const double _t163 = _hc0[16]*_t1;
  const double _t164 = (0.1e1 / 0.4e1)*_t158;
  const double _t165 = _hc0[16]*_t89;
  const double _t166 = _t158*_t53;
  const double _t167 = _t158*_t35;
  const double _t168 = _t105*_t158;
  const double _t169 = _t109*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = _hc0[15]*_t14;
  const double _t171 = _hc0[5]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t119*_t170;
  const double _t173 = _t114*_t170;
  const double _t174 = _t14*_t171;
  const double _t175 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = 0.40e2*_t123;
  const double _t177 = _hc0[15]*_hc0[6];
  const double _t178 = _hc0[5]*_t176;
  const double _t179 = _hc0[6]*_t116;
  const double _t180 = 0.10e2*_t128;
  const double _t181 = _hc0[19]*_t1;
  const double _t182 = _hc0[15]*_hc0[5];
  const double _t183 = _t114*_t14;
  const double _t184 = _hc0[9]*_t183;
  const double _t185 = _t154*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = ((_hc0[15]) * (_hc0[15]));
  const double _t187 = _t14*_t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc0[15]*_hc0[16];
  const double _t189 = _t186*_t35;
  const double _t190 = _hc0[15]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t186*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc0[15]*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc0[15]*_hc0[25];
  const double _t195 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t196 = _t195*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _hc0[15]*_t136;
  const double _t198 = _hc0[25]*_t136;
  const double _t199 = _t195*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t64;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t70 + _hc0[6]*_t69 + _hc0[6]*_t73 + _hc0[7]*_t64 - _t20*_t78 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t79 - _t71*t - _t74*_t75 - _t76*_t77;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t82 + _hc0[6]*_t80 + _hc0[6]*_t83 + _hc0[7]*_t81 + _hc0[7]*_t88 - _hc0[7]*_t90 + _hc0[8]*_t64 + _t100*_t27 + _t100*_t42 + _t101*_t67 + _t102*_t78 - _t103*_t77 - _t104*_t67 - _t106*_t57 + _t106*_t58 + _t106*_t62 + _t107*_t67 - _t108*_t67 - _t110*_t27 - _t110*_t42 - _t30*_t78 - _t43*_t67 + _t54*_t67 + 0.3e1*_t55*_t74 - _t56*_t92 - _t56*_t99 - _t61*_t92 - _t61*_t99 + _t67*_t93 - 0.3e1 / 0.2e1*_t71 + _t74*_t94 - _t74*_t97 - _t76*_t92 - _t77*_t95 - _t84*_t85 + _t85*_t96 + _t86*_t87 + _t86*_t91 + _t86*_t98;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t1*_t8*_t9 - _t112*_t114;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t + (0.5e1 / 0.4e1)*_t105*_t122 - _t112*_t119 - _t114*_t121 - _t116*_t117 + _t120*_t19 - _t120*_t32;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t127 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t113*_t21*_t6*_t9 - ((_hc0[6]) * (_hc0[6]))*_t116 - _hc0[7]*_t125 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t84 + (0.5e1 / 0.4e1)*_t111*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_t111*_t118*_t21*_t6*_t9 - _t111*_t133 - _t111*_t135 - _t112*_t126 - _t117*_t124 - _t117*_t129 - _t120*_t131 - _t120*_t134 - _t120*_t79 - _t121*_t130 - _t122*_t132;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t64 - _t136*_t137 + _t139*_t141;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[10]*_t143 + _hc0[12]*_t142 - _hc0[12]*_t149 + _hc0[12]*_t72 + _hc0[13]*_t64 + 0.135e3*_hc0[6]*_t140*_t148 - _hc0[6]*_t145 - _t137*_t144 - _t137*_t150 + _t137*_t151 + _t139*_t147 + _t152*_t153 - _t152*_t154;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -_hc0[12]*_hc0[5]*_t155 + _hc0[14]*_t1*_t8*_t9 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t156 - ((_hc0[9]) * (_hc0[9]))*_t136 + 0.270e3*_hc0[9]*_t111*_t140*_t21*_t9;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t64;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t72 + _hc0[16]*_t64 + _t157*t - _t158*_t32;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t70 - _hc0[15]*_t84 - _hc0[16]*_t127 + _hc0[16]*_t69 + _hc0[16]*_t73 + _hc0[17]*_t64 - _t131*_t158 - _t134*_t158 + _t157 + _t158*_t29 + _t158*_t49 + _t158*_t55 - _t158*_t79;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t82 + _hc0[16]*_t80 + _hc0[16]*_t83 + _hc0[17]*_t81 + _hc0[17]*_t88 - _hc0[17]*_t90 + _hc0[18]*_t64 + _t1*_t160*_t55 + _t101*_t158 + _t102*_t167 - _t103*_t164 - _t104*_t158 + _t107*_t158 - _t108*_t158 - _t158*_t43 + _t158*_t54 + _t158*_t93 - _t159*_t45 - _t160*_t84 + _t160*_t96 + _t161*_t87 + _t161*_t91 + _t161*_t98 - _t162*_t56 - _t162*_t61 - _t162*_t76 + _t163*_t94 - _t163*_t97 - _t164*_t95 - _t165*_t56 - _t165*_t61 + _t166*_t27 + _t166*_t42 - _t167*_t30 - _t168*_t57 + _t168*_t58 + _t168*_t62 - _t169*_t27 - _t169*_t42;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t1*_t8*_t9 - _t170*_t171;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_t174 + _hc0[19]*_t1*_t13*_t18*_t9 - _hc0[19]*_t149 + 0.2e1*_hc0[19]*_t8*_t9*t + _hc0[20]*_t1*_t8*_t9 - _hc0[5]*_t172 - _hc0[6]*_t173 - _t171*_t175;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_hc0[15]*_hc0[5]*_t118*_t21*_t6*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[6]*_t113*_t21*_t6*_t9 - _hc0[15]*_t171*_t63 + (0.5e1 / 0.2e1)*_hc0[16]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[5]*_t180 - _hc0[16]*_t178 - _hc0[16]*_t179 - _hc0[17]*_t174 + (0.1e1 / 0.16e2)*_hc0[19]*_t1*_t12*_t21*_t9 + _hc0[19]*_t1*_t13*_t31*_t9 + _hc0[19]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[19]*_t13*_t18*_t9*t + 0.2e1*_hc0[19]*_t8*_t9 - _hc0[19]*_t84 + 0.2e1*_hc0[20]*_t1*_t13*_t18*_t9 - _hc0[20]*_t127 + 0.4e1*_hc0[20]*_t8*_t9*t + _hc0[21]*_t1*_t8*_t9 - _hc0[5]*_t130*_t175 - _hc0[7]*_t173 - _t113*_t132*_t182 - _t131*_t181 - _t133*_t182 - _t134*_t181 - 0.60e2*_t170*_t67 - _t176*_t177 - _t177*_t180 - _t181*_t79;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t141*_t148 - _hc0[19]*_t125 + _hc0[22]*_t64 - _hc0[9]*_t173;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[10]*_t173 + 0.90e2*_hc0[15]*_hc0[5]*_hc0[6]*_t140*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[9]*_t113*_t21*_t6*_t9 + 0.45e2*_hc0[15]*_t111*_t140*_t37*_t42*_t9 + 0.270e3*_hc0[15]*_t111*_t146*_t21*_t9 - _hc0[15]*_t111*_t185 + 0.45e2*_hc0[16]*_t111*_t140*_t21*_t9 - _hc0[16]*_t184 + (0.5e1 / 0.2e1)*_hc0[19]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[19]*_hc0[5]*_t180 - _hc0[19]*_t178 - _hc0[19]*_t179 - _hc0[20]*_t125 + _hc0[22]*_t1*_t13*_t18*_t9 - _hc0[22]*_t149 + 0.2e1*_hc0[22]*_t8*_t9*t + _hc0[23]*_t1*_t8*_t9 - _hc0[9]*_t114*_t175 - _hc0[9]*_t172;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t173 + 0.135e3*_hc0[15]*_hc0[5]*_hc0[9]*_t140*_t21*_t9 - _hc0[15]*_t138*_t156 + 0.135e3*_hc0[19]*_t111*_t140*_t21*_t9 - _hc0[19]*_t145 - _hc0[22]*_t143 + _hc0[24]*_t1*_t8*_t9;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1*_t8*_t9 - _t114*_t187;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t1*_t13*_t18*_t9 - _hc0[25]*_t149 + 0.2e1*_hc0[25]*_t8*_t9*t + _hc0[26]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t21*_t6*_t9 - _t114*_t189 - _t116*_t188 - _t119*_t187;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.5e1*_hc0[15]*_hc0[16]*_t113*_t21*_t6*_t9 - ((_hc0[16]) * (_hc0[16]))*_t116 - _hc0[17]*_t190 + (0.1e1 / 0.16e2)*_hc0[25]*_t1*_t12*_t21*_t9 + _hc0[25]*_t1*_t13*_t31*_t9 + _hc0[25]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[25]*_t13*_t18*_t9*t + 0.2e1*_hc0[25]*_t8*_t9 - _hc0[25]*_t84 + 0.2e1*_hc0[26]*_t1*_t13*_t18*_t9 - _hc0[26]*_t127 + 0.4e1*_hc0[26]*_t8*_t9*t + _hc0[27]*_t1*_t8*_t9 - _t113*_t132*_t186 + (0.5e1 / 0.4e1)*_t113*_t17*_t186*_t21*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t37*_t42*_t6*_t9 + 0.10e2*_t118*_t186*_t21*_t6*_t9 - _t124*_t188 - _t126*_t187 - _t129*_t188 - _t130*_t189 - _t131*_t191 - _t133*_t186 - _t134*_t191 - _t135*_t186 - _t191*_t79;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t190 - _hc0[25]*_t174 + _hc0[28]*_t64 + _hc0[5]*_t141*_t192;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[15]*_hc0[16]*_hc0[5]*_t140*_t21*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[19]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[19]*_t116 - _hc0[20]*_t190 + (0.5e1 / 0.4e1)*_hc0[25]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[25]*_hc0[5]*_t119*_t14 - _hc0[25]*_hc0[6]*_t183 - _hc0[25]*_t171*_t35 - _hc0[26]*_t174 + _hc0[28]*_t1*_t13*_t18*_t9 - _hc0[28]*_t149 + 0.2e1*_hc0[28]*_t8*_t9*t + _hc0[29]*_t1*_t8*_t9 + 0.45e2*_hc0[5]*_t140*_t186*_t37*_t42*_t9 + 0.270e3*_hc0[5]*_t146*_t186*_t21*_t9 - _hc0[5]*_t185*_t186 + 0.45e2*_hc0[6]*_t140*_t186*_t21*_t9 - _t176*_t193 - _t180*_t193;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.180e3*_hc0[15]*_hc0[19]*_hc0[5]*_t140*_t21*_t9 - ((_hc0[19]) * (_hc0[19]))*_t116 - _hc0[22]*_t190 + 0.45e2*_hc0[25]*_t111*_t140*_t21*_t9 - _hc0[25]*_t184 - _hc0[28]*_t125 + _hc0[30]*_t1*_t8*_t9 + 0.45e2*_hc0[9]*_t140*_t186*_t21*_t9 - _t111*_t156*_t186;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t64 - _t136*_t194 + _t141*_t196;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.135e3*_hc0[16]*_t140*_t192 - _hc0[16]*_t198 - _hc0[26]*_t197 + _hc0[31]*_t142 - _hc0[31]*_t149 + _hc0[31]*_t72 + _hc0[32]*_t64 - _t144*_t194 + _t147*_t196 - _t150*_t194 + _t151*_t194 + _t153*_t199 - _t154*_t199;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[15]*_hc0[25]*_hc0[5]*_t140*_t21*_t9 + 0.135e3*_hc0[19]*_t140*_t186*_t21*_t9 - _hc0[19]*_t198 - _hc0[28]*_t197 - _hc0[31]*_t174 + _hc0[33]*_t1*_t8*_t9 - _hc0[5]*_t156*_t195;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t156 - _hc0[15]*_hc0[31]*_t155 - ((_hc0[25]) * (_hc0[25]))*_t136 + 0.270e3*_hc0[25]*_t140*_t186*_t21*_t9 + _hc0[34]*_t1*_t8*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[35];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc2[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc1[0]*_t4;
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.2e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_t20;
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t23 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t24 = _t22*_t23;
  const double _t25 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc2[2]*_t8;
  const double _t27 = _hc2[1]*_t13;
  const double _t28 = 0.24e2*_t27;
  const double _t29 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t15*_t30;
  const double _t32 = pow(_hc0[0], -0.5e1);
  const double _t33 = 0.24e2*_t14*_t32;
  const double _t34 = _hc2[2]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t15*_t25;
  const double _t36 = _t16*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t14*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[5]*_t8;
  const double _t39 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.2e1*_hc0[6];
  const double _t41 = _hc0[5]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[2]*_t8;
  const double _t43 = 0.3e1*_hc2[6];
  const double _t44 = 0.3e1*_hc0[6];
  const double _t45 = _hc2[5]*_t13;
  const double _t46 = 0.6e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t22*_t30;
  const double _t48 = _hc0[5]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.18e2*_t48;
  const double _t50 = 0.18e2*_t27;
  const double _t51 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.2e1*_t38;
  const double _t53 = _t14*_t15;
  const double _t54 = ((_hc0[5]) * (_hc0[5]));
  const double _t55 = 0.2e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc2[9]*_t8;
  const double _t57 = _hc0[9]*_t8;
  const double _t58 = 0.2e1*_t39;
  const double _t59 = _t22*_t54;
  const double _t60 = 0.6e1*_t59;
  const double _t61 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc2[6]*_t8;
  const double _t63 = _hc0[5]*_t15;
  const double _t64 = 0.2e1*_hc0[2];
  const double _t65 = _hc0[5]*_t27;
  const double _t66 = 0.4e1*_t53;
  const double _t67 = _hc2[9]*_t13;
  const double _t68 = 0.12e2*_t27;
  const double _t69 = _hc0[1]*_t59;
  const double _t70 = 0.12e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t25*_t36;
  const double _t72 = _t25*_t59;
  const double _t73 = 0.3e1*_t39;
  const double _t74 = 0.3e1*_t38;
  const double _t75 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t76 = _t22*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.6e1*_t76;
  const double _t78 = _hc0[1]*_t45;
  const double _t79 = 0.18e2*_t59;
  const double _t80 = _t14*_t59;
  const double _t81 = 0.6e1*_hc0[9];
  const double _t82 = 0.24e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[5]*_t7;
  const double _t85 = _hc0[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc2[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _hc2[0]*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[1]*_t84;
  const double _t89 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 0.3e1*_t88;
  const double _t91 = 0.3e1*_hc0[16];
  const double _t92 = 0.3e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc2[1]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.3e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.6e1*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc1[5]*_t4;
  const double _t98 = _hc2[0]*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc0[15]*_hc0[2];
  const double _t100 = 0.18e2*_t47;
  const double _t101 = _hc0[15]*_t36;
  const double _t102 = 0.18e2*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc2[5]*_t84;
  const double _t104 = _hc0[5]*_t84;
  const double _t105 = 0.6e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.2e1*_t62;
  const double _t107 = _hc0[6]*_t8;
  const double _t108 = 0.2e1*_t107;
  const double _t109 = 0.12e2*_hc0[15];
  const double _t110 = _t109*_t22;
  const double _t111 = 0.12e2*_t48;
  const double _t112 = _hc0[5]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.6e1*_t95;
  const double _t114 = 0.2e1*_t103;
  const double _t115 = 0.2e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc0[5]*_t110;
  const double _t117 = _hc0[15]*_t47;
  const double _t118 = _t9*_t97;
  const double _t119 = 0.3e1*_hc0[19];
  const double _t120 = 0.3e1*_t104;
  const double _t121 = 0.3e1*_hc2[19];
  const double _t122 = 0.3e1*_t103;
  const double _t123 = _t112*_t14;
  const double _t124 = 0.18e2*_hc0[15]*_t123;
  const double _t125 = _hc0[19]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _hc1[9]*_t5;
  const double _t127 = 0.2e1*_t85;
  const double _t128 = 0.2e1*_hc0[15];
  const double _t129 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _hc1[9]*_t7;
  const double _t131 = 0.2e1*_hc0[16];
  const double _t132 = _t129*_t22;
  const double _t133 = _hc2[0]*_t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = 0.4e1*_hc2[16];
  const double _t135 = _hc0[1]*_t130;
  const double _t136 = _t128*_t84;
  const double _t137 = 0.2e1*_hc0[17];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc2[15]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[1]*_t132;
  const double _t140 = _t109*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _t132*_t25;
  const double _t142 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _hc0[5]*_t130;
  const double _t144 = _hc2[19]*_t8;
  const double _t145 = 0.2e1*_hc0[20];
  const double _t146 = _hc0[1]*_t95;
  const double _t147 = 0.6e1*_hc0[25];
  const double _t148 = 0.6e1*_t27;
  const double _t149 = _hc0[5]*_t132;
  const double _t150 = 0.4e1*_hc0[19];
  const double _t151 = 0.2e1*_hc0[22];
  const double _t152 = _t109*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc1[12]*_t5;
  const double _t154 = 0.3e1*_t85;
  const double _t155 = 0.3e1*_hc0[15];
  const double _t156 = 0.3e1*_hc0[25];
  const double _t157 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t158 = _t157*_t22;
  const double _t159 = _t129*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc1[12]*_t7;
  const double _t161 = 0.3e1*_hc2[15];
  const double _t162 = _t105*_t84;
  const double _t163 = _t130*_t155;
  const double _t164 = _hc2[25]*_t8;
  const double _t165 = 0.6e1*_t138;
  const double _t166 = _hc0[25]*_t8;
  const double _t167 = 0.3e1*_hc0[26];
  const double _t168 = 0.18e2*_t132;
  const double _t169 = _t132*_t14;
  const double _t170 = _hc2[0]*_t160;
  const double _t171 = 0.3e1*_hc0[28];
  const double _t172 = 0.18e2*_t149;
  const double _t173 = 0.4e1*_hc2[31];
  const double _t174 = 0.6e1*_hc2[25];
  const double _t175 = 0.4e1*_hc0[31];
  const double _t176 = 0.24e2*_hc0[15]*_hc0[25]*_t15;
  const double _t177 = 0.24e2*_t158;
  const double _t178 = 0.12e2*_t159;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t12 - _hc2[1]*_t11 + _hc2[2]*_t6 + _t14*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t21 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t19 - _t24*_t25;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33 + ((_hc0[2]) * (_hc0[2]))*_t35 - 0.6e1*_hc0[2]*_t26 + _hc0[2]*_t28*_t29 - 0.36e2*_hc0[2]*_t37 - 0.4e1*_hc0[3]*_t20 + 0.8e1*_hc0[3]*_t31 - _hc0[4]*_t12 - 0.4e1*_hc2[3]*_t10 + _hc2[4]*_t6 + 0.12e2*_t17*_t34 - _t24*_t28;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[5]*_t12 + _hc2[5]*_t6;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t38 - _hc0[6]*_t12 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t39;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t38 - _hc0[7]*_t12 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 - _hc2[2]*_t39 - _hc2[6]*_t11 - _t20*_t40 - _t25*_t41;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t49 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t38 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 - _hc0[7]*_t21 - _hc0[8]*_t12 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[3]*_t39 - _hc2[7]*_t19 - _t24*_t46 - _t26*_t44 - _t37*_t51 - _t41*_t50 - _t42*_t43;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[5]*_t52 - _hc0[9]*_t12 + _hc2[9]*_t6 + _t53*_t55;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t56 - _hc0[10]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 - _hc2[1]*_t57 - _hc2[6]*_t58 - _t30*_t60 - _t38*_t40;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.4e1*_hc0[10]*_t31 - _hc0[10]*_t61 - _hc0[11]*_t12 + 0.4e1*_hc0[2]*_t45*_t63 - _hc0[2]*_t56 - _hc0[2]*_t72 + _hc0[5]*_hc0[7]*_t66 + 0.8e1*_hc0[5]*_hc2[6]*_t13*_t29 + ((_hc0[6]) * (_hc0[6]))*_t66 + 0.8e1*_hc0[6]*_t15*_t65 + 0.8e1*_hc0[6]*_t29*_t45 - 0.24e2*_hc0[6]*_t48 - 0.4e1*_hc0[6]*_t62 - _hc0[7]*_t52 + 0.4e1*_hc0[9]*_t27*_t29 + _hc0[9]*_t53*_t64 - _hc0[9]*_t71 - _hc2[10]*_t11 + _hc2[11]*_t6 - _hc2[2]*_t57 - _hc2[7]*_t58 + _t15*_t34*_t55 + _t16*_t33*_t54 + _t18*_t67 - _t41*_t70 - _t68*_t69;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[12]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t74 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[9]*_t73 - _t25*_t76;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t74 - _hc0[12]*_t20 - _hc0[13]*_t12 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t49 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t54 - _hc2[10]*_t73 - _hc2[12]*_t10 - _t27*_t77 - _t43*_t57 - _t44*_t56 - _t51*_t80 - _t78*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.8e1*_hc0[12]*_hc0[5]*_t53 - 0.4e1*_hc0[12]*_t38 - _hc0[14]*_t12 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t33 + ((_hc0[9]) * (_hc0[9]))*_t35 + _hc0[9]*_t63*_t82 - 0.36e2*_hc0[9]*_t80 - 0.4e1*_hc2[12]*_t39 + _hc2[14]*_t6 + 0.12e2*_t15*_t54*_t67 - _t56*_t81 - _t76*_t82;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[15]*_t12 + _hc2[0]*_t83 + _hc2[15]*_t6;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t20 - _hc0[16]*_t12 + _hc1[0]*_hc2[16]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t10 - _t84*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t71 - _hc0[16]*_t61 - _hc0[17]*_t12 - _hc0[2]*_t86 - _hc0[2]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t89 - _hc2[16]*_t11 - _hc2[2]*_t85;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[3]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 + 0.6e1*_hc0[16]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t21 - _hc0[18]*_t12 - _hc0[2]*_t94 - _hc0[3]*_t86 - _hc0[3]*_t87 + 0.6e1*_hc1[0]*_hc2[16]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[17]*_t19 - _hc2[2]*_t90 - _hc2[3]*_t85 - _t100*_t99 - _t101*_t50 - _t102*_t37 - _t26*_t91 - _t42*_t92 - _t95*_t96 - _t96*_t98;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t38 - _hc0[19]*_t12 - _hc0[5]*_t87 + _hc1[0]*_hc2[19]*_t1*_t2*_t3 + _hc1[5]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t39;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t103 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t38 - _hc0[19]*_t20 - _hc0[20]*_t12 - _hc0[6]*_t86 - _hc0[6]*_t87 + _hc1[0]*_hc2[20]*_t1*_t2*_t3 + _hc1[5]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t104 - _hc2[16]*_t39 - _hc2[19]*_t10 - _hc2[6]*_t85 - _t105*_t48;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t110*_t65 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t16*_t2*_t3*_t32 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t106 - _hc0[16]*_t111 + 0.2e1*_hc0[17]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t38 + 0.2e1*_hc0[19]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t26 - _hc0[19]*_t71 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t103 - _hc0[20]*_t61 - _hc0[21]*_t12 - _hc0[6]*_t109*_t47 - _hc0[7]*_t86 - _hc0[7]*_t87 + 0.2e1*_hc1[0]*_hc2[19]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[21]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[7]*_t1*_t2*_t3 - _hc2[16]*_t108 - _hc2[17]*_t39 - _hc2[19]*_t42 - _hc2[2]*_t104 - _hc2[20]*_t11 - _hc2[6]*_t89 - _hc2[7]*_t85 - _t101*_t46 - _t112*_t25*_t99 - _t113*_t41 - _t40*_t93 - 0.6e1*_t41*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t56 - _hc0[15]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t52 - _hc0[22]*_t12 - _hc0[5]*_t114 - _hc0[9]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[9]*_t1*_t2*_t3 - _hc2[15]*_t57 - _hc2[19]*_t58;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.24e2*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t54 + 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t86 - _hc0[10]*_t87 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t56 - _hc0[16]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[19]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t106 - _hc0[19]*_t111 + 0.4e1*_hc0[20]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[20]*_t52 - _hc0[22]*_t20 - _hc0[23]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[6]*_t116*_t14 - _hc0[9]*_t93 + 0.2e1*_hc1[0]*_hc2[16]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[23]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[10]*_t1*_t2*_t3 - _hc2[10]*_t85 - _hc2[16]*_t57 - _hc2[19]*_t108 - _hc2[20]*_t58 - _hc2[22]*_t10 - _hc2[6]*_t115 - _hc2[9]*_t88 - _t103*_t40 - _t105*_t27*_t59 - _t113*_t69 - _t116*_t78 - _t117*_t81 - _t118*_t60;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.2e1*_hc0[12]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t86 - _hc0[12]*_t87 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 - _hc0[15]*_t45*_t79 + 0.12e2*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[22]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[22]*_t74 - _hc0[24]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t122 - _hc0[9]*_t124 + 0.6e1*_hc1[0]*_hc2[19]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[24]*_t1*_t2*_t3 + _hc1[5]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[12]*_t85 - _hc2[22]*_t73 - _hc2[9]*_t120 - _t119*_t56 - _t121*_t57 - _t125*_t79 - _t77*_t95 - _t77*_t98;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[25]*_t12 + _hc2[0]*_t126 - _hc2[15]*_t127 + 0.2e1*_hc2[15]*_t83 + _hc2[25]*_t6 - _t128*_t87 + 0.2e1*_t129*_t53;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t20 - _hc0[26]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[26]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[16]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t89 - _hc2[16]*_t127 - _hc2[25]*_t10 - _t128*_t93 - _t130*_t9 - _t131*_t86 - _t131*_t87 - 0.6e1*_t132*_t30;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[16]) * (_hc0[16]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[16]*_t117 - _hc0[16]*_t134*_t8 - 0.4e1*_hc0[16]*_t93 + 0.2e1*_hc0[2]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t133 - _hc0[2]*_t141 - _hc0[25]*_t26 - _hc0[25]*_t71 - _hc0[26]*_t61 - _hc0[27]*_t12 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t16*_t2*_t3*_t32 + 0.2e1*_hc1[0]*_hc2[2]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[27]*_t1*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t135 - _hc2[17]*_t127 - _hc2[2]*_t136 - _hc2[25]*_t42 - _hc2[26]*_t11 - _t134*_t88 - _t137*_t86 - _t137*_t87 - _t138*_t64 - _t139*_t68 - _t140*_t95 - _t140*_t98;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t114 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t38 - _hc0[28]*_t12 - _hc0[5]*_t133 - _hc0[5]*_t141 + _hc1[0]*_hc2[28]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[19]*_t1*_t2*_t3 + _hc1[9]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t115 - _hc2[19]*_t127 - _hc2[25]*_t39 - _t142*_t86 - _t142*_t87;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t109*_t123 - _hc0[16]*_t114 - _hc0[19]*_t109*_t47 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t62 + 0.2e1*_hc0[26]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[26]*_t38 - _hc0[28]*_t20 - _hc0[29]*_t12 - _hc0[6]*_t133 - _hc0[6]*_t141 + _hc1[0]*_hc2[29]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[6]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[20]*_t1*_t2*_t3 + _hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t143 - _hc2[16]*_t115 - _hc2[16]*_t142*_t8 - _hc2[19]*_t89 - _hc2[20]*_t127 - _hc2[25]*_t107 - _hc2[26]*_t39 - _hc2[28]*_t10 - _hc2[5]*_t135 - _hc2[6]*_t136 - _t116*_t118 - _t116*_t146 - _t131*_t144 - _t138*_t40 - _t139*_t46 - _t142*_t93 - _t145*_t86 - _t145*_t87 - _t147*_t48 - _t148*_t149;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[15]*_t112*_t125 + 0.4e1*((_hc0[19]) * (_hc0[19]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t56 - _hc0[25]*_t72 + 0.4e1*_hc0[28]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[28]*_t52 - _hc0[30]*_t12 - _hc0[9]*_t133 - 0.2e1*_hc0[9]*_t138 - _hc0[9]*_t141 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32*_t54 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[30]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[9]*_t129*_t15*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t2*_t3*_t54 + 0.2e1*_hc1[5]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[9]*_hc2[9]*_t1*_t2*_t3 - 0.4e1*_hc2[19]*_t104 - _hc2[22]*_t127 - _hc2[25]*_t57 - _hc2[28]*_t58 - 0.2e1*_hc2[5]*_t143 - _hc2[9]*_t136 - _t103*_t150 - _t144*_t150 - _t149*_t70 - _t151*_t86 - _t151*_t87 - _t152*_t95 - _t152*_t98;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc0[25]*_t35 - _hc0[31]*_t12 + _hc2[0]*_t153 + 0.3e1*_hc2[15]*_t126 - _hc2[25]*_t154 + 0.3e1*_hc2[25]*_t83 + _hc2[31]*_t6 - _t105*_t138 + _t113*_t159 - _t133*_t155 - _t156*_t86 - _t156*_t87 - _t158*_t25 + 0.6e1*_t159*_t98;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[15]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[31]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - _hc0[15]*_hc0[25]*_t100 + 0.6e1*_hc0[15]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[16]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t165 - _hc0[25]*_t94 - _hc0[31]*_t20 - _hc0[32]*_t12 + 0.6e1*_hc1[0]*_hc2[16]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[32]*_t1*_t2*_t3 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[26]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[16]*_t1*_t2*_t3 - _hc2[1]*_t163 - _hc2[16]*_t162 - _hc2[25]*_t90 - _hc2[26]*_t154 - _hc2[31]*_t10 - _t102*_t169 - _t118*_t168 - _t133*_t91 - _t135*_t161 - _t146*_t168 - _t148*_t158 - _t160*_t9 - _t164*_t91 - _t166*_t92 - _t167*_t86 - _t167*_t87;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.12e2*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t165 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t122 - _hc0[25]*_t124 + 0.2e1*_hc0[31]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[31]*_t38 - _hc0[33]*_t12 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 - _hc0[5]*_t170 + 0.6e1*_hc1[0]*_hc2[19]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[33]*_t1*_t2*_t3 + _hc1[12]*_hc2[5]*_t1*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[28]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[19]*_t1*_t2*_t3 - _hc2[19]*_t162 - _hc2[25]*_t120 - _hc2[28]*_t154 - _hc2[31]*_t39 - _hc2[5]*_t163 - _t119*_t133 - _t119*_t164 - _t121*_t166 - _t125*_t168 - _t143*_t161 - _t158*_t46 - _t171*_t86 - _t171*_t87 - _t172*_t95 - _t172*_t98;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t33 + 0.8e1*_hc0[15]*_hc0[31]*_t53 - 0.4e1*_hc0[15]*_t170 + ((_hc0[25]) * (_hc0[25]))*_t35 - 0.12e2*_hc0[25]*_t138 - 0.36e2*_hc0[25]*_t169 - _hc0[34]*_t12 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t178*_t4 - _hc2[15]*_t109*_t130 + 0.4e1*_hc2[15]*_t153 + 0.24e2*_hc2[15]*_t159*_t97 - _hc2[25]*_t109*_t84 + _hc2[25]*_t13*_t178 + _hc2[34]*_t6 + _t126*_t174 - _t133*_t147 - _t166*_t174 + _t173*_t83 - _t173*_t85 - _t175*_t86 - _t175*_t87 + _t176*_t95 + _t176*_t98 - _t177*_t95 - _t177*_t98;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
  f2(p, rs, z, t, _hc2);
  const double _t1 = xc_log1p(_hc2[0]);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = (0.1e1 / (M_PI * M_PI));
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = ((_hc2[1]) * (_hc2[1]));
  const double _t12 = (0.1e1 / (_t8 * _t8));
  const double _t13 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.3e1*_t13;
  const double _t15 = _hc2[1]*_t14;
  const double _t16 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t17 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t18 = _t17*_t7;
  const double _t19 = 0.2e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.6e1*_t7/(_t8 * _t8 * _t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t23 = (_t2 * _t2);
  const double _t24 = _t23*_t6;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc2[5]*_t13;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.2e1*_t13;
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _t11*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t27*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc2[6]*_t14;
  const double _t35 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t27;
  const double _t37 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = ((_hc2[5]) * (_hc2[5]));
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t41 = _hc0[5] - _hc1[5];
  const double _t42 = _t22*_t41*_t6;
  const double _t43 = _t1*_t2;
  const double _t44 = 0.2e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc2[9]*_t13;
  const double _t46 = 0.2e1*_t26;
  const double _t47 = _t19*_t39;
  const double _t48 = _t24*_t40;
  const double _t49 = _t27*_t37;
  const double _t50 = 0.2e1*_hc2[5];
  const double _t51 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t11*_t21;
  const double _t53 = _hc2[2]*_t12;
  const double _t54 = _t27*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc2[5]*_t14;
  const double _t56 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t57 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t58 = _hc0[9] + _hc1[9];
  const double _t59 = _t43*_t6;
  const double _t60 = _t22*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t62 = _t1*_t42;
  const double _t63 = _t40*_t41;
  const double _t64 = 0.2e1*_t63;
  const double _t65 = _t48*_t9;
  const double _t66 = 0.3e1*_t65;
  const double _t67 = 0.3e1*_t32;
  const double _t68 = _t12*_t39;
  const double _t69 = _t51*_t9;
  const double _t70 = 0.3e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = 0.6e1*_hc2[9];
  const double _t72 = _hc2[5]*_t71;
  const double _t73 = _t21*_t56;
  const double _t74 = 0.6e1*_hc2[6];
  const double _t75 = _t18*_t39;
  const double _t76 = _t24*_t57;
  const double _t77 = _t22*_t58;
  const double _t78 = _t2*_t6;
  const double _t79 = _t28*_t78;
  const double _t80 = _t37*_t48;
  const double _t81 = _t42*_t61;
  const double _t82 = _hc2[5]*_t12*_t27;
  const double _t83 = _t17*_t27;
  const double _t84 = _t39*_t83;
  const double _t85 = 0.3e1*_t69;
  const double _t86 = _t37*_t51;
  const double _t87 = 0.4e1*_hc2[12];
  const double _t88 = 0.12e2*_hc2[9];
  const double _t89 = _t1*_t6*_t61;
  const double _t90 = 0.3e1*_t59;
  const double _t91 = _t76*_t9;
  const double _t92 = 0.4e1*_hc2[5];
  const double _t93 = _t77*_t78;
  const double _t94 = _t9*_t92;
  const double _t95 = 0.6e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc2[16]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc2[15]*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc2[2]*_t13;
  const double _t100 = _hc2[6]*_t29;
  const double _t101 = 0.2e1*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t21*_t39;
  const double _t104 = 0.2e1*_t102;
  const double _t105 = _t12*_t54;
  const double _t106 = _hc2[19]*_t14;
  const double _t107 = 0.6e1*_hc2[19];
  const double _t108 = _hc2[15]*_t9;
  const double _t109 = _hc2[15]*_t12;
  const double _t110 = _t109*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc2[15]*_t29;
  const double _t113 = _t111*_t19;
  const double _t114 = _t111*_t12;
  const double _t115 = _hc2[15]*_t14;
  const double _t116 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t116*_t21;
#endif

  const double f = _t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t10;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_t3*_t4*_t5*_t9 - _t11*_t13;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc2[2]*_t15 + _hc2[3]*_t10 + _t16*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21 - ((_hc2[2]) * (_hc2[2]))*_t14 + 0.12e2*_hc2[2]*_t11*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[3]*_t20 + _hc2[4]*_t3*_t4*_t5*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5]*_t10 + _t22*_t25;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t26 + _hc2[6]*_t10 + _t27*_t28;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t26 + _hc2[2]*_t32 + _hc2[5]*_t31 - _hc2[6]*_t30 + _hc2[7]*_t10 - _t27*_t33;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[2]*_t34 - _hc2[2]*_t38 + _hc2[3]*_t22*_t23*_t4*_t5*_t9 - _hc2[3]*_t26 - _hc2[5]*_t35 + 0.6e1*_hc2[6]*_t11*_t17*_t3*_t4*_t5 - _hc2[7]*_t15 + _hc2[8]*_t3*_t4*_t5*_t9 + 0.2e1*_t16*_t17*_t22*_t23*_t4*_t5;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[5]*_t44 + _hc2[9]*_t10 - _t13*_t39 + _t25*_t40 + _t42*_t43;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc2[1]*_t45 + _hc2[1]*_t47 + _hc2[10]*_t10 + _hc2[6]*_t44 - _hc2[6]*_t46 + _t28*_t48 + _t28*_t51 - _t49*_t50;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[10]*_t30 + _hc2[11]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[2]*_t17*_t3*_t39*_t4*_t5 + _hc2[2]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[2]*_t23*_t4*_t40*_t5*_t9 - _hc2[2]*_t45 + 0.4e1*_hc2[5]*_t11*_t17*_t22*_t23*_t4*_t5 - ((_hc2[6]) * (_hc2[6]))*_t29 - 0.4e1*_hc2[6]*_t49 + 0.2e1*_hc2[7]*_t22*_t23*_t4*_t5*_t9 - _hc2[7]*_t46 + 0.2e1*_hc2[9]*_t11*_t17*_t3*_t4*_t5 - _t33*_t48 - _t33*_t51 - _t39*_t52 - _t53*_t54;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12]*_t10 + _hc2[5]*_t66 - _hc2[9]*_t55 + _hc2[9]*_t67 + _t19*_t56 + _t25*_t57 - _t36*_t68 + _t58*_t60 + _t59*_t64 + _t61*_t62 + _t69*_t70;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[1]*_t18*_t72 - _hc2[1]*_t73 + 0.6e1*_hc2[1]*_t84 - _hc2[10]*_t55 + _hc2[10]*_t67 - _hc2[12]*_t20 + _hc2[13]*_t10 + _hc2[6]*_t66 + _hc2[6]*_t85 - _hc2[9]*_t34 - _hc2[9]*_t38 + _t28*_t76 + _t28*_t81 + _t64*_t79 - _t70*_t80 - _t70*_t86 + _t74*_t75 - _t74*_t82 + _t77*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc2[14]*_t10 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t21 + 0.8e1*_hc2[5]*_t63*_t78*_t9 - ((_hc2[9]) * (_hc2[9]))*_t14 + _t25*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) - _t26*_t87 + _t32*_t87 + _t40*_t58*_t90 + _t41*_t57*_t90 - _t48*_t95 - _t51*_t95 + 0.8e1*_t56*_t83 + _t60*(_hc0[12] - _hc1[12]) + _t62*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.3e1*_t63*_t89 + _t65*_t71 + _t69*_t71 + _t75*_t88 + 0.2e1*_t77*_t89 + _t81*_t94 - _t82*_t88 + _t91*_t92 + _t93*_t94;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15]*_t10;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[15]*_t20 + _hc2[16]*_t3*_t4*_t5*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[15]*_t31 - _hc2[16]*_t30 + _hc2[17]*_t10 - _hc2[2]*_t96;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[15]*_hc2[2]*_t17*_t3*_t4*_t5 - _hc2[15]*_t35 + 0.6e1*_hc2[16]*_t11*_t17*_t3*_t4*_t5 - _hc2[17]*_t15 + _hc2[18]*_t3*_t4*_t5*_t9 - _hc2[2]*_t97 - _hc2[3]*_t96;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[15]*_t26 + _hc2[15]*_t32 + _hc2[19]*_t10;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t3*_t4*_t5 + _hc2[16]*_t22*_t23*_t4*_t5*_t9 - _hc2[16]*_t26 - _hc2[19]*_t20 + _hc2[20]*_t3*_t4*_t5*_t9 - _hc2[6]*_t96 - _t37*_t98;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[6]*_t17*_t3*_t4*_t5 + 0.4e1*_hc2[1]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[15]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[15]*_hc2[5]*_t52 + 0.2e1*_hc2[15]*_t11*_t17*_t22*_t23*_t4*_t5 - _hc2[16]*_t100 - _hc2[16]*_t101 + _hc2[17]*_t22*_t23*_t4*_t5*_t9 - _hc2[17]*_t26 + 0.2e1*_hc2[19]*_t11*_t17*_t3*_t4*_t5 - _hc2[19]*_t99 - _hc2[20]*_t30 + _hc2[21]*_t3*_t4*_t5*_t9 - _hc2[7]*_t96 - _t53*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[15]*_t45 + _hc2[15]*_t47 + _hc2[15]*_t65 + _hc2[15]*_t69 + _hc2[19]*_t44 - _hc2[19]*_t46 + _hc2[22]*_t10 - _t102*_t50;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[15]*_hc2[9]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[15]*_t103 + 0.4e1*_hc2[1]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[10]*_t96 + 0.4e1*_hc2[15]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[15]*_t80 - _hc2[15]*_t86 - _hc2[16]*_t105 + 0.2e1*_hc2[16]*_t17*_t3*_t39*_t4*_t5 + _hc2[16]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[16]*_t23*_t4*_t40*_t5*_t9 - _hc2[16]*_t45 - _hc2[19]*_t100 - _hc2[19]*_t101 + 0.2e1*_hc2[20]*_t22*_t23*_t4*_t5*_t9 - _hc2[20]*_t46 - _hc2[22]*_t20 + _hc2[23]*_t3*_t4*_t5*_t9 - _hc2[6]*_t104;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[12]*_t96 - _hc2[15]*_hc2[9]*_t12*_t36 + _hc2[15]*_t18*_t72 - _hc2[15]*_t73 + 0.6e1*_hc2[15]*_t84 + _hc2[15]*_t91 + _hc2[19]*_t66 + _hc2[19]*_t85 - _hc2[22]*_t55 + _hc2[22]*_t67 + _hc2[24]*_t10 - _hc2[9]*_t106 + _t107*_t75 - _t107*_t82 + _t108*_t64*_t78 + _t108*_t81 + _t108*_t93 - _t110*_t48 - _t110*_t51;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25]*_t3*_t4*_t5*_t9 - _t111*_t13;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t113 - _hc2[16]*_t112 - _hc2[25]*_t20 + _hc2[26]*_t10;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[16]*_t17*_t3*_t4*_t5 - ((_hc2[16]) * (_hc2[16]))*_t29 - _hc2[17]*_t112 + 0.2e1*_hc2[2]*_t111*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[25]*_t11*_t17*_t3*_t4*_t5 - _hc2[25]*_t99 - _hc2[26]*_t30 + _hc2[27]*_t3*_t4*_t5*_t9 - _t111*_t52;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[19]*_t112 - _hc2[25]*_t26 + _hc2[25]*_t32 + _hc2[28]*_t10 + _hc2[5]*_t113 - _t114*_t27;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[19]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[5]*_t111*_t21 + 0.2e1*_hc2[1]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.4e1*_hc2[15]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[16]*_hc2[19]*_t29 - _hc2[16]*_t104 - _hc2[20]*_t112 - _hc2[25]*_hc2[6]*_t13 - _hc2[25]*_t49 + _hc2[26]*_t22*_t23*_t4*_t5*_t9 - _hc2[26]*_t26 - _hc2[28]*_t20 + _hc2[29]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[6]*_t111*_t17*_t3*_t4*_t5;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc2[15]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - ((_hc2[19]) * (_hc2[19]))*_t29 - 0.4e1*_hc2[19]*_t102 - _hc2[22]*_t112 - _hc2[25]*_t105 + 0.2e1*_hc2[25]*_t17*_t3*_t39*_t4*_t5 + _hc2[25]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[25]*_t23*_t4*_t40*_t5*_t9 - _hc2[25]*_t45 + 0.2e1*_hc2[28]*_t22*_t23*_t4*_t5*_t9 - _hc2[28]*_t46 + _hc2[30]*_t3*_t4*_t5*_t9 + 0.4e1*_hc2[5]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[9]*_t111*_t17*_t3*_t4*_t5 - _t103*_t111 - _t114*_t48 - _t114*_t51;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[25]*_t115 + _hc2[31]*_t10 + _t116*_t19;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc2[1]*_hc2[15]*_hc2[25]*_t17*_t3*_t4*_t5 - _hc2[1]*_t117 + 0.6e1*_hc2[16]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t97 - _hc2[26]*_t115 - _hc2[31]*_t20 + _hc2[32]*_t3*_t4*_t5*_t9;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc2[15]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.6e1*_hc2[19]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t106 - _hc2[25]*_t109*_t36 - _hc2[28]*_t115 + _hc2[31]*_t22*_t23*_t4*_t5*_t9 - _hc2[31]*_t26 + _hc2[33]*_t3*_t4*_t5*_t9 - _hc2[5]*_t117 + 0.2e1*_t116*_t17*_t22*_t23*_t4*_t5;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t21 - ((_hc2[25]) * (_hc2[25]))*_t14 + 0.12e2*_hc2[25]*_t111*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[31]*_t96 + _hc2[34]*_t3*_t4*_t5*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
  const double _t12 = _hc0[9]*_hc1[2];
  const double _t13 = _hc0[1]*_t6 + _t11 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[10]*_hc1[2];
  const double _t15 = _hc1[8]*_t1;
  const double _t16 = _hc0[9]*_hc1[3];
  const double _t17 = 0.2e1*_t13;
  const double _t18 = _t1*_t7 + _t15 + _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t20 = 0.2e1*_t10;
  const double _t21 = _hc1[7] + _t6;
  const double _t22 = _hc0[5]*_t21 + _t12 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc0[12]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[11];
  const double _t25 = _hc0[1]*_hc1[8];
  const double _t26 = _hc0[5]*_t25 + _hc0[6]*_hc1[7] + _t24;
  const double _t27 = _hc0[1]*_t7 + _t25 + _t8;
  const double _t28 = _hc0[1]*_t16 + _hc0[5]*_t27 + _hc0[6]*_t21 + _t14 + _t26;
  const double _t29 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t30 = 0.3e1*_t10;
  const double _t31 = 0.2e1*_hc0[9];
  const double _t32 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[5]*_t32 + _hc0[9]*_hc1[7] + _t29;
  const double _t34 = 0.3e1*_t22;
  const double _t35 = _hc1[8] + _t7;
  const double _t36 = _hc0[5]*_t35 + _t16 + _t32;
  const double _t37 = _hc0[5]*_t36 + _t21*_t31 + _t23 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[16]*_hc1[2];
  const double _t40 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[15]*_hc1[4];
  const double _t42 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[19]*_hc1[2];
  const double _t44 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc0[20]*_hc1[2];
  const double _t46 = _hc0[6]*_hc1[17];
  const double _t47 = _hc0[19]*_hc1[3];
  const double _t48 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[20] + _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[22]*_hc1[2];
  const double _t51 = _hc0[1]*_hc1[21];
  const double _t52 = _hc0[9]*_hc1[17];
  const double _t53 = _hc0[1]*_t48 + _t46 + _t51;
  const double _t54 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t55 = _hc1[21] + _t48;
  const double _t56 = _hc0[5]*_t55 + _t52 + _t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc1[16] + _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[1]*_hc1[17];
  const double _t59 = _hc0[25]*_hc1[2];
  const double _t60 = _hc0[1]*_t40 + _t39 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[26]*_hc1[2];
  const double _t62 = _hc1[18]*_t1;
  const double _t63 = _hc0[25]*_hc1[3];
  const double _t64 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[15]*_t21 + _t43 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[28]*_hc1[2];
  const double _t67 = _hc0[5]*_hc1[27];
  const double _t68 = _hc1[29] + _t67;
  const double _t69 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t71 = 0.2e1*_t57;
  const double _t72 = _hc1[17] + _t40;
  const double _t73 = _hc0[15]*_t72 + _t59 + _t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_hc1[27];
  const double _t75 = _hc0[31]*_hc1[2];
  const double _t76 = _hc0[1]*_hc1[18];
  const double _t77 = _hc0[15]*_t76 + _hc0[16]*_hc1[17] + _t74;
  const double _t78 = _hc0[15]*_t55 + _hc0[19]*_hc1[17] + _t68;
  const double _t79 = 0.2e1*_hc0[25];
  const double _t80 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t81 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t82 = _hc0[15]*_t81 + _hc0[25]*_hc1[17] + _t80;
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_hc1[1] + _hc1[5];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8]*_t2 + _t2*_t7 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t10 + _hc0[9]*_hc1[1] + _hc1[9];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t12 + _hc0[10]*_hc1[1] + _hc0[5]*_t11 + _hc0[5]*_t13 + _hc0[6]*_hc1[6] + _hc0[6]*_t10;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[5]*_t15 + _hc0[5]*_t18 + 0.2e1*_hc0[6]*_t11 + _hc0[6]*_t17 + _hc1[11]*_t1 + _t1*_t16 + _t14*_t5;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t19 + _hc0[5]*_t22 + _hc0[9]*_hc1[6] + _hc0[9]*_t20 + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t23 + _hc0[10]*_hc1[6] + _hc0[10]*_t20 + _hc0[13]*_hc1[1] + _hc0[5]*_t24 + _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[6]*_hc1[10] + _hc0[6]*_t19 + _hc0[6]*_t22 + _hc0[9]*_t11 + _hc0[9]*_t17;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t30 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t29 + _hc0[5]*_t33 + _hc0[5]*_t37 + _hc0[9]*_hc1[10] + _hc0[9]*_t34 + _hc1[14] + _t19*_t31;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[1] + _hc1[15];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t38 + _hc0[16]*_hc1[1];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[17]*_t1 + _t1*_t40 + _t39*_t5;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18]*_t2 + _t2*_t41 + _t42*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t10 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t43 + _hc0[1]*_t44 + _hc0[15]*_t13 + _hc0[16]*_t10 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t18 + _hc0[16]*_t17 + _hc1[21]*_t1 + _t1*_t47 + _t1*_t48 + _t45*_t5 + _t46*_t5;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t22 + _hc0[19]*_t20 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t49 + _hc0[9]*_hc1[16] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t50 + _hc0[1]*_t52 + _hc0[10]*_hc1[16] + _hc0[15]*_t28 + _hc0[16]*_t22 + _hc0[19]*_t17 + _hc0[20]*_t20 + _hc0[23]*_hc1[1] + _hc0[5]*_t51 + _hc0[5]*_t53 + _hc0[6]*_hc1[20] + _hc0[6]*_t49;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t37 + _hc0[19]*_t34 + _hc0[22]*_t30 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t54 + _hc0[5]*_t56 + _hc0[9]*_hc1[20] + _hc1[24] + _t31*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t57 + _hc0[25]*_hc1[1] + _hc1[25];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t59 + _hc0[15]*_t58 + _hc0[15]*_t60 + _hc0[16]*_hc1[16] + _hc0[16]*_t57 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t62 + _hc0[15]*(_t1*_t41 + _t42*_t5 + _t62) + 0.2e1*_hc0[16]*_t58 + _hc0[16]*_t64 + _hc1[27]*_t1 + _t1*_t63 + _t5*_t61;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t49 + _hc0[15]*_t65 + _hc0[19]*_hc1[16] + _hc0[19]*_t57 + _hc0[25]*_t10 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t66 + _hc0[1]*_t67 + _hc0[15]*_t53 + _hc0[15]*(_hc0[1]*_t47 + _hc0[15]*_t27 + _hc0[16]*_t21 + _t45 + _t53) + _hc0[16]*_t49 + _hc0[16]*_t65 + _hc0[19]*_t58 + _hc0[19]*_t60 + _hc0[20]*_hc1[16] + _hc0[20]*_t57 + _hc0[25]*_t13 + _hc0[26]*_t10 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t56 + _hc0[15]*(_hc0[15]*_t36 + _t21*_t69 + _t50 + _t56) + _hc0[22]*_hc1[16] + _hc0[22]*_t57 + _hc0[25]*_t22 + _hc0[28]*_t20 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t68 + _hc0[9]*_hc1[26] + _hc1[30] + _t49*_t69 + _t65*_t69;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t70 + _hc0[15]*_t73 + _hc0[25]*_hc1[16] + _hc0[25]*_t71 + _hc0[31]*_hc1[1] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t75 + _hc0[15]*_t74 + _hc0[15]*_t77 + _hc0[15]*(_hc0[1]*_t63 + _hc0[15]*(_hc0[1]*_t41 + _t42 + _t76) + _hc0[16]*_t72 + _t61 + _t77) + _hc0[16]*_hc1[26] + _hc0[16]*_t70 + _hc0[16]*_t73 + _hc0[25]*_t58 + _hc0[25]*_t64 + _hc0[26]*_hc1[16] + _hc0[26]*_t71 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t68 + _hc0[15]*_t78 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t35 + _t47 + _t55) + _hc0[19]*_t72 + _hc0[25]*_t21 + _t66 + _t78) + _hc0[19]*_hc1[26] + _hc0[19]*_t70 + _hc0[19]*_t73 + _hc0[25]*_t49 + _hc0[28]*_hc1[16] + _hc0[28]*_t71 + _hc0[31]*_t10 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t65*_t79;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t80 + _hc0[15]*_t82 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t41) + _t63 + _t81) + _t72*_t79 + _t75 + _t82) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t73 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t57 + _hc0[34]*_hc1[1] + _hc1[34] + _t70*_t79;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[126];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25];
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc1[1];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc1[2];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc1[3];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc1[4];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc1[5];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[86];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc1[6];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc1[7];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc1[8];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc1[9];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc1[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc1[11];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc1[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc1[13];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc1[14];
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

#define _GGA_C_SCAN_E0_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_scan_e0.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t7 = (_t6 * _t6 * _t6);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (M_PI * M_PI);
  const double _t10 = M_LN2;
  const double _t11 = 0.1e1 - _t10;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*_t9;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = _t12*_t15;
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = (M_PI * M_PI * M_CBRTPI);
  const double _t19 = (0.1e1 / (_t6 * _t6));
  const double _t29 = (0.1e1 / (_t9));
  const double _t30 = _t29*_t7;
  const double _t31 = _t11*_t30;
  double _hc0[5];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[15];
  mbeta(p, _t5, 0, _hc1);
  const double _t14 = xc_expm1(-_hc0[0]*_t13*_t8);
  const double _t20 = (0.1e1 / (_t14));
  const double _t21 = _t19*_t20;
  const double _t22 = _t17*_t18*_t21;
  const double _t23 = _t16*_t22;
  const double _t24 = _t23*gaa;
  const double _t25 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t26 = _t24*_t25;
  const double _t27 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t26));
  const double _t28 = _t14*_t27;
  const double _t32 = _hc0[0] + _t31*xc_log1p(-_t28);
  const double zk = _t32;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t33 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = _t33*_t4;
  const double _t39 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t40 = _t1*_t39;
  const double _t44 = _t12*_t8;
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = M_CBRT2;
  const double _t53 = _t51*_t52;
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t63 = (0.1e1 / (_t11 * _t11));
  const double _t65 = pow(_t6, -0.5e1);
  const double _t70 = (M_PI * M_PI * M_PI * M_PI);
  const double _t71 = _t53*_t70;
  const double _t81 = _t2*_t6;
  const double _t35 = _hc0[1]*_t34;
  const double _t36 = 0.1e1 - _t28;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (0.1e1 / 0.6e1)*_hc0[1];
  const double _t41 = _t38*_t40;
  const double _t42 = _t14 + 0.1e1;
  const double _t43 = _t27*_t42;
  const double _t45 = _t43*_t44;
  const double _t46 = _t33*_t45;
  const double _t47 = _t26 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t27 + 0.1e1;
  const double _t50 = (0.1e1 / 0.24e2)*_hc1[5];
  const double _t54 = _t13*_t21;
  const double _t55 = _t53*_t54;
  const double _t56 = _t50*_t55;
  const double _t58 = _t12*_t22;
  const double _t59 = _t57*_t58;
  const double _t60 = _hc1[0]*_t59;
  const double _t61 = (0.7e1 / 0.36e2)*_t60;
  const double _t62 = (0.1e1 / 0.24e2)*_hc1[0];
  const double _t64 = _hc0[1]*_t63;
  const double _t66 = (0.1e1 / (_t14 * _t14));
  const double _t67 = _t42*_t66;
  const double _t68 = _t65*_t67;
  const double _t69 = _t64*_t68;
  const double _t72 = _t69*_t71;
  const double _t73 = _t62*_t72;
  const double _t74 = _t56*gaa + _t61*gaa + _t73*gaa;
  const double _t75 = -_t74;
  const double _t76 = -0.1e1 / 0.4e1*_t14*_t48*_t49*_t75 + _t41*_t46;
  const double _t77 = -_t76;
  const double _t78 = _t33*_t49;
  const double _t79 = _t48*_t78;
  const double _t80 = _hc1[0]*_t17;
  const double _t82 = _t80*_t81;
  const double _t83 = (0.1e1 / 0.48e2)*_t82;
  const double _t84 = _t37*_t83;
  const double dF_dna = _t32 + na*(_t11*_t29*_t37*_t7*_t77 - 0.1e1 / 0.6e1*_t35);
  const double dF_dgaa = _t79*_t84;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t86 = _t15*_t4;
  const double _t87 = (0.2e1 / 0.9e1)*_t86;
  const double _t89 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t90 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t91 = (M_CBRTPI * M_CBRTPI);
  const double _t92 = _t90/_t91;
  const double _t93 = _t89*_t92;
  const double _t99 = _t16*_t8;
  const double _t102 = _t89*_t90;
  const double _t103 = (M_PI * M_CBRTPI);
  const double _t107 = pow(_t6, -0.6e1);
  const double _t108 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t109 = _t108*_t63;
  const double _t110 = _t107*_t109;
  const double _t126 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t127 = _t126*_t52;
  const double _t131 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t139 = pow(na, -0.5e1);
  const double _t140 = POW_1_3(0.12e2);
  const double _t141 = _t139*_t140;
  const double _t142 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t149 = _t140*_t142;
  const double _t159 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t160 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t161 = pow(_t6, -0.8e1);
  const double _t162 = _t160*_t161;
  const double _t193 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t194 = M_CBRT3;
  const double _t85 = _t31*_t37;
  const double _t88 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t94 = (_t77 * _t77);
  const double _t95 = (0.1e1 / (_t36 * _t36));
  const double _t96 = _t30*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _hc0[1]*_t40;
  const double _t100 = _t98*_t99;
  const double _t101 = _t100*_t43;
  const double _t104 = _t103*_t45;
  const double _t105 = _t102*_t104;
  const double _t106 = ((_hc0[1]) * (_hc0[1]));
  const double _t111 = _t106*_t110*_t43;
  const double _t112 = _t102*_t111;
  const double _t113 = _t14*_t49;
  const double _t114 = (0.1e1 / 0.16e2)*_t113;
  const double _t115 = (0.1e1 / (_t47 * _t47));
  const double _t116 = (_t75 * _t75);
  const double _t117 = _t115*_t116;
  const double _t118 = (0.1e1 / 0.4e1)*_t113;
  const double _t119 = (_t74 * _t74);
  const double _t120 = _t115*_t119;
  const double _t121 = _t48*_t75;
  const double _t122 = _t121*_t42;
  const double _t123 = _t44*_t98;
  const double _t124 = _t123*_t78;
  const double _t125 = (0.1e1 / 0.12e2)*_t124;
  const double _t128 = _hc1[5]*_t54;
  const double _t129 = _t127*_t128;
  const double _t130 = (0.7e1 / 0.36e2)*_t129;
  const double _t132 = _hc1[0]*_t58;
  const double _t133 = _t131*_t132;
  const double _t134 = (0.35e2 / 0.54e2)*_t133;
  const double _t135 = _hc1[9]*_t93;
  const double _t136 = _hc1[5]*_t87 + (0.1e1 / 0.36e2)*_t135;
  const double _t137 = (0.1e1 / 0.12e2)*_t24;
  const double _t138 = (0.1e1 / 0.72e2)*_hc1[5];
  const double _t143 = _t142*_t69;
  const double _t144 = _t141*_t143;
  const double _t145 = _t138*_t144;
  const double _t146 = (0.1e1 / 0.144e3)*_t68;
  const double _t147 = _hc0[2]*_t63;
  const double _t148 = _t139*_t147;
  const double _t150 = _hc1[0]*_t149;
  const double _t151 = _t148*_t150;
  const double _t152 = _t146*_t151;
  const double _t153 = (0.1e1 / 0.4e1)*_t69;
  const double _t154 = _hc1[0]*_t70;
  const double _t155 = _t127*_t154;
  const double _t156 = _t153*_t155;
  const double _t157 = _hc1[0]*_t67;
  const double _t158 = (0.1e1 / 0.144e3)*_t157;
  const double _t163 = _t106*_t162;
  const double _t164 = _t159*_t163;
  const double _t165 = _t141*_t164;
  const double _t166 = _t158*_t165;
  const double _t167 = (0.1e1 / 0.72e2)*_t165;
  const double _t168 = (_t42 * _t42);
  const double _t169 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t170 = _t168*_t169;
  const double _t171 = _hc1[0]*_t170;
  const double _t172 = _t167*_t171;
  const double _t173 = _t130*gaa + _t134*gaa + _t136*_t137 + _t145*gaa + _t152*gaa + _t156*gaa - _t166*gaa + _t172*gaa;
  const double _t174 = _t118*_t48;
  const double _t175 = (0.2e1 / 0.9e1)*_t101 + _t105*_t88 - 0.1e1 / 0.36e2*_t112 - _t114*_t117 - _t118*_t120 + _t122*_t125 + _t173*_t174;
  const double _t176 = _t175*_t85;
  const double _t177 = _t48*_t49;
  const double _t178 = _t15*_t177;
  const double _t179 = _t178*_t95;
  const double _t180 = _t179*_t83;
  const double _t181 = _t177*_t20*_t42;
  const double _t182 = _t181*_t65;
  const double _t183 = _t182*_t64;
  const double _t184 = _hc1[0]*_t71;
  const double _t185 = _t183*_t184;
  const double _t186 = _t56 + _t61 + _t73;
  const double _t187 = -_t186;
  const double _t188 = _t115*_t75;
  const double _t189 = _t188*_t49;
  const double _t190 = (0.5e1 / 0.192e3)*_t189;
  const double _t191 = _t16*_t18*_t19*_t80;
  const double _t192 = _t174*_t187 + (0.1e1 / 0.96e2)*_t185 - _t190*_t191;
  const double _t195 = ((_hc1[0]) * (_hc1[0]));
  const double _t196 = _t194*_t195;
  const double _t197 = _t115*_t12*_t193*_t196/_t6;
  const double _t198 = _t197*_t51;
  const double _t199 = (_t49 * _t49);
  const double _t200 = _t199*_t95;
  const double _t201 = (0.1e1 / 0.768e3)*_t200;
  const double _t202 = _t20*_t37*(-0.5e1 / 0.768e3*_t27 - 0.5e1 / 0.768e3);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t35 + 0.2e1*_t77*_t85 + na*(_hc0[1]*_t87 - _t11*_t97 + _t176 + _t88*_t93);
  const double d2F_dna_dgaa = _t178*_t84 + na*(_t11*_t192*_t29*_t37*_t7 - _t180*_t77);
  const double d2F_dgaa2 = -_t198*_t201 + _t198*_t202;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t205 = 0.3e1*_t10 - 0.3e1;
  const double _t207 = (0.1e1 / (na * na * na * na));
  const double _t208 = (0.1e1 / 0.36e2)*_t207;
  const double _t210 = (0.14e2 / 0.27e2)*_t57;
  const double _t211 = _t51*_t92;
  const double _t222 = (M_PI * M_PI * M_PI);
  const double _t223 = pow(M_PI, 0.5e1);
  const double _t225 = pow(_t6, -0.9e1);
  const double _t226 = (0.1e1 / 0.9e1)*_t51;
  const double _t233 = (0.1e1 / 0.48e2)*_t102;
  const double _t259 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t263 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t268 = pow(na, -0.6e1);
  const double _t269 = _t140*_t268;
  const double _t273 = _t268*_t63;
  const double _t282 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t283 = _t282*gaa;
  const double _t284 = _t17*_t283;
  const double _t289 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t290 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t291 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t292 = pow(_t6, -0.11e2);
  const double _t293 = _t291*_t292;
  const double _t359 = pow(_t6, -0.7e1);
  const double _t362 = POW_1_3(0.18e2);
  const double _t363 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t366 = _t17*_t52;
  const double _t369 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t370 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t203 = (0.2e1 / 0.3e1)*_hc0[1];
  const double _t204 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t206 = _hc0[3]/M_PI;
  const double _t209 = _hc0[1]*_t4;
  const double _t212 = _hc0[2]*_t211;
  const double _t213 = _t46*_t98;
  const double _t214 = _t113*_t121;
  const double _t215 = (0.1e1 / 0.3e1)*_t213 - 0.1e1 / 0.2e1*_t214;
  const double _t216 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t217 = _t216*_t94;
  const double _t218 = _t217*_t31;
  const double _t219 = _t215*_t218;
  const double _t220 = -_t175;
  const double _t221 = _t208*_t43;
  const double _t224 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t227 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t228 = (_t75 * _t75 * _t75);
  const double _t229 = (_t74 * _t74 * _t74);
  const double _t230 = _t114*_t227;
  const double _t231 = _t122*_t49;
  const double _t232 = _t41*_t99;
  const double _t234 = _hc0[2]*_t103*_t44;
  const double _t235 = _t124*_t42;
  const double _t236 = (0.1e1 / 0.32e2)*_t235;
  const double _t237 = (0.1e1 / 0.8e1)*_t235;
  const double _t238 = _hc1[5]*_t55;
  const double _t239 = (0.1e1 / 0.12e2)*_t238;
  const double _t240 = (0.7e1 / 0.18e2)*_t60;
  const double _t241 = _t25*_t72;
  const double _t242 = _t239*gaa + _t240*gaa + _t241*gaa;
  const double _t243 = _t116*_t230;
  const double _t244 = _t119*_t227;
  const double _t245 = _t118*_t244;
  const double _t246 = -_t173;
  const double _t247 = _t114*_t188;
  const double _t248 = (0.7e1 / 0.18e2)*_t129;
  const double _t249 = (0.35e2 / 0.27e2)*_t133;
  const double _t250 = (0.1e1 / 0.36e2)*_hc1[5];
  const double _t251 = _t144*_t250;
  const double _t252 = _t151*_t68;
  const double _t253 = (0.1e1 / 0.72e2)*_t252;
  const double _t254 = _t155*_t69;
  const double _t255 = (0.1e1 / 0.2e1)*_t254;
  const double _t256 = _t157*_t167;
  const double _t257 = (0.1e1 / 0.36e2)*_t165*_t171;
  const double _t258 = (0.1e1 / 0.6e1)*_t136*_t24 + _t248*gaa + _t249*gaa + _t251*gaa + _t253*gaa + _t255*gaa - _t256*gaa + _t257*gaa;
  const double _t260 = _t128*_t52;
  const double _t261 = _t259*_t260;
  const double _t262 = (0.35e2 / 0.36e2)*_t261;
  const double _t264 = _t132*_t263;
  const double _t265 = (0.455e3 / 0.162e3)*_t264;
  const double _t266 = _t59*gaa;
  const double _t267 = _t136*_t266;
  const double _t270 = _hc1[5]*_t143;
  const double _t271 = (0.1e1 / 0.8e1)*_t269*_t270;
  const double _t272 = _hc0[2]*_t68;
  const double _t274 = _t150*_t273;
  const double _t275 = _t272*_t274;
  const double _t276 = (0.11e2 / 0.144e3)*_t275;
  const double _t277 = _t154*_t52*_t69;
  const double _t278 = _t259*_t277;
  const double _t279 = (0.161e3 / 0.108e3)*_t278;
  const double _t280 = _hc1[5]*_t109;
  const double _t281 = _hc0[2]*_t146*_t280;
  const double _t285 = _hc0[3]*_t68;
  const double _t286 = _t109*_t285;
  const double _t287 = _t283*_t80;
  const double _t288 = (0.1e1 / 0.432e3)*_t287;
  const double _t294 = _t224*_t293;
  const double _t295 = _t290*_t294;
  const double _t296 = _t295*_t67;
  const double _t297 = (0.1e1 / 0.72e2)*_t287;
  const double _t298 = _t170*_t289;
  const double _t299 = _hc0[1]*_hc0[2];
  const double _t300 = _t162*_t299;
  const double _t301 = _t298*_t300;
  const double _t302 = _t164*_t269;
  const double _t303 = _t171*_t302;
  const double _t304 = (0.11e2 / 0.72e2)*_t303;
  const double _t305 = _t138*_t298;
  const double _t306 = _t163*_t284;
  const double _t307 = (_t42 * _t42 * _t42)/(_t14 * _t14 * _t14 * _t14);
  const double _t308 = _t295*_t307;
  const double _t309 = _t136*gaa;
  const double _t310 = (0.1e1 / 0.8e1)*_t72;
  const double _t311 = _hc1[5]*_t4;
  const double _t312 = _hc1[9]*_t211;
  const double _t313 = _hc1[9]*_t86;
  const double _t314 = _hc1[12]*_t93;
  const double _t315 = _t1*_t3*_t33*(-0.1e1 / 0.27e2*_t313 - 0.1e1 / 0.216e3*_t314) - _t210*_t311 - 0.2e1 / 0.27e2*_t312;
  const double _t316 = -0.1e1 / 0.144e3*_hc0[1]*_hc0[2]*_hc1[0]*_t160*_t161*_t17*_t282*_t289*_t42*_t66*gaa - 0.11e2 / 0.144e3*_hc1[0]*_t106*_t140*_t159*_t160*_t161*_t268*_t42*_t66*gaa - 0.1e1 / 0.72e2*_hc1[0]*_t168*_t169*_t17*_t224*_t282*_t290*_t291*_t292*gaa - 0.1e1 / 0.144e3*_hc1[5]*_t106*_t160*_t161*_t17*_t282*_t289*_t42*_t66*gaa - 0.1e1 / 0.12e2*_t12*_t15*_t17*_t18*_t19*_t20*_t315*gaa + _t262*gaa + _t265*gaa + (0.7e1 / 0.12e2)*_t267 + _t271*gaa + _t276*gaa + _t279*gaa + _t281*_t284 + _t286*_t288 + _t288*_t296 + _t297*_t301 + _t297*_t308 + _t304*gaa + _t305*_t306 + _t309*_t310;
  const double _t317 = -_t316;
  const double _t318 = -0.1e1 / 0.12e2*_hc0[1]*_hc0[2]*_t107*_t207*_t222*_t27*_t42*_t63 - 0.1e1 / 0.8e1*_hc0[1]*_t1*_t12*_t173*_t33*_t39*_t42*_t48*_t49*_t8 + _hc0[2]*_t104*_t226*_t90 + M_PI*_hc0[3]*_t221*_t44 - 0.1e1 / 0.9e1*_t106*_t107*_t108*_t27*_t42*_t51*_t63*_t90 - 0.1e1 / 0.48e2*_t106*_t107*_t108*_t42*_t48*_t49*_t63*_t75*_t89*_t90 - 0.1e1 / 0.2e1*_t115*_t14*_t173*_t49*_t74 - 0.1e1 / 0.4e1*_t115*_t14*_t246*_t49*_t75 + _t117*_t236 + _t120*_t237 - 0.1e1 / 0.64e2*_t14*_t227*_t228*_t49 - 0.1e1 / 0.4e1*_t14*_t317*_t48*_t49 + _t160*_t221*_t223*_t224*_t225 + _t173*_t247 + _t210*_t45*_t98 + _t229*_t230 + _t231*_t232 + _t231*_t233*_t234 + _t242*_t243 + _t242*_t245 + _t247*_t258;
  const double _t319 = -_t318;
  const double _t320 = (0.1e1 / 0.24e2)*_t82;
  const double _t321 = _t179*_t320;
  const double _t322 = _t178*_t217;
  const double _t323 = -_t192;
  const double _t324 = _t31*_t95;
  const double _t325 = _t324*_t77;
  const double _t326 = _t323*_t325;
  const double _t327 = _t192*_t324;
  const double _t328 = _t327*_t76;
  const double _t329 = _hc1[0]*_t181;
  const double _t330 = _t116*_t227;
  const double _t331 = _t191*_t49;
  const double _t332 = (0.3e1 / 0.256e3)*_t331;
  const double _t333 = (0.3e1 / 0.64e2)*_t331;
  const double _t334 = _t187*_t48;
  const double _t335 = _t334*_t42;
  const double _t336 = _t20*_t42;
  const double _t337 = _t336*_t65;
  const double _t338 = _t184*_t64;
  const double _t339 = _t239 + _t240 + _t241;
  const double _t340 = -_t339;
  const double _t341 = _t115*_t187;
  const double _t342 = _t118*_t341;
  const double _t343 = _t118*_t188;
  const double _t344 = _hc1[5]*_t86;
  const double _t345 = (0.1e1 / 0.432e3)*_t135 + (0.1e1 / 0.54e2)*_t344;
  const double _t346 = _t130 + _t134 + _t145 + _t152 + _t156 - _t166 + _t172;
  const double _t347 = _t23*_t345 + _t346;
  const double _t348 = _t115*_t173;
  const double _t349 = (0.5e1 / 0.192e3)*_t331;
  const double _t350 = _t125*_t335 - 0.1e1 / 0.576e3*_t151*_t182 - 0.1e1 / 0.72e2*_t155*_t183 + (0.1e1 / 0.576e3)*_t165*_t329 + _t174*_t347 + _t186*_t343 - _t190*_t337*_t338 + _t244*_t333 - _t247*_t340 + _t330*_t332 + _t342*_t74 - _t348*_t349;
  const double _t351 = _t350*_t85;
  const double _t352 = _t126*_t197;
  const double _t353 = _t199*_t216;
  const double _t354 = _t352*_t353;
  const double _t355 = _t49*_t95;
  const double _t356 = _t355*_t77;
  const double _t357 = _t20*_t352;
  const double _t358 = (0.5e1 / 0.768e3)*_t357;
  const double _t360 = _t115*_t195*_t49*_t67;
  const double _t361 = _t160*_t359*_t360;
  const double _t364 = _hc0[1]*_t268*_t363;
  const double _t365 = _t362*_t364;
  const double _t367 = _t364*_t366;
  const double _t368 = (0.5e1 / 0.96e2)*_t331;
  const double _t371 = -0.15e2 / 0.1024e4*_t126*_t194*_t195*_t20*_t227*_t369*_t370*_t49*_t63*_t75 + _t341*_t368 + (0.1e1 / 0.4608e4)*_t361*_t365 + (0.1e1 / 0.1152e4)*_t361*_t367;
  const double _t372 = -_t371;
  const double _t373 = _t372*_t85;
  const double _t374 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t375 = _t227*_t374;
  const double _t376 = _t223*_t375*_t8;
  const double _t377 = _t273*_t376;
  const double _t378 = (_t49 * _t49 * _t49);
  const double _t379 = _t216*_t378;
  const double _t380 = (0.1e1 / 0.6144e4)*_t379;
  const double _t381 = _t37*_t66*((0.15e2 / 0.4096e4)*_t27 + 0.15e2 / 0.4096e4);
  const double _t382 = (0.5e1 / 0.4096e4)*_t20*_t200;
  const double d3F_dna3 = 0.3e1*_t176 + _t203*_t86 + _t204*_t93 + _t205*_t97 + na*(0.2e1*_t11*_t175*_t29*_t7*_t76*_t95 + _t11*_t220*_t29*_t7*_t77*_t95 + _t11*_t29*_t319*_t37*_t7 - _t206*_t208 - _t209*_t210 - 0.1e1 / 0.9e1*_t212 - _t219);
  const double d3F_dna2_dgaa = 0.2e1*_t192*_t85 - _t321*_t77 + na*(-_t175*_t180 + _t320*_t322 + _t326 + _t328 + _t351);
  const double d3F_dna_dgaa2 = -_t201*_t352 + _t202*_t352 + na*(-_t192*_t321 + _t354*((0.1e1 / 0.1536e4)*_t14*_t48*_t49*_t75 - 0.1e1 / 0.2304e4*_t213) + _t356*_t358 + _t373);
  const double d3F_dgaa3 = _t377*_t380 + _t377*_t381 + _t377*_t382;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t383 = _t1*_t263;
  const double _t384 = (0.1e1 / 0.216e3)*_t383;
  const double _t385 = (0.140e3 / 0.81e2)*_t131;
  const double _t386 = _t126*_t92;
  const double _t407 = (0.1e1 / 0.24e2)*_t102;
  const double _t421 = (0.35e2 / 0.18e2)*gaa;
  const double _t429 = (0.455e3 / 0.81e2)*gaa;
  const double _t432 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t433 = pow(na, -0.7e1);
  const double _t434 = _t140*_t433;
  const double _t435 = _t63*gaa;
  const double _t436 = _t52/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t437 = _t222*_t436;
  const double _t439 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t440 = _t439*gaa;
  const double _t443 = _t436*gaa;
  const double _t444 = _t162*_t223;
  const double _t445 = _t443*_t444;
  const double _t451 = pow(M_PI, 0.7e1);
  const double _t452 = _t443*_t451;
  const double _t484 = _t17*_t282;
  const double _t490 = (0.5e1 / 0.9216e4)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t439;
  const double _t498 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t387 = _t215*_t31;
  const double _t388 = (0.1e1 / (_t36 * _t36 * _t36 * _t36));
  const double _t389 = _t388*_t94;
  const double _t390 = _hc0[2]*_t105;
  const double _t391 = _t41*_t44*_t78;
  const double _t392 = (0.1e1 / 0.2e1)*_t113*_t48;
  const double _t393 = _t220*_t77;
  const double _t394 = _t216*_t387;
  const double _t395 = _t394*_t76;
  const double _t396 = _t324*_t76;
  const double _t397 = _t107*_t43;
  const double _t398 = _t193*_t383*_t397;
  const double _t399 = ((_hc0[2]) * (_hc0[2]));
  const double _t400 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t401 = (0.1e1 / (_t47 * _t47 * _t47 * _t47));
  const double _t402 = (0.1e1 / 0.64e2)*_t113;
  const double _t403 = (0.1e1 / 0.24e2)*_t235;
  const double _t404 = _t106*_t110;
  const double _t405 = _t42*_t49;
  const double _t406 = _t404*_t405;
  const double _t408 = (0.1e1 / 0.8e1)*_t238;
  const double _t409 = (0.7e1 / 0.12e2)*_t60;
  const double _t410 = _hc1[0]*_t310;
  const double _t411 = _t408*gaa + _t409*gaa + _t410*gaa;
  const double _t412 = _t114*_t229;
  const double _t413 = _t242*_t401;
  const double _t414 = _t401*_t411;
  const double _t415 = _t242*_t414;
  const double _t416 = _t113*_t115;
  const double _t417 = _t173*_t48;
  const double _t418 = _t405*_t417;
  const double _t419 = -_t258;
  const double _t420 = (0.1e1 / 0.8e1)*_t113;
  const double _t422 = _t157*gaa;
  const double _t423 = _t62*gaa;
  const double _t424 = _t188*_t403;
  const double _t425 = _t242*_t75;
  const double _t426 = _t230*_t425;
  const double _t427 = _t227*_t425;
  const double _t428 = _t114*_t258;
  const double _t430 = (0.1e1 / 0.216e3)*_t287;
  const double _t431 = _hc0[1]*_t88;
  const double _t438 = _t435*_t68;
  const double _t441 = _t440*_t80;
  const double _t442 = (0.13e2 / 0.324e3)*_t441;
  const double _t446 = _t422*_t436;
  const double _t447 = _hc0[1]*_hc0[3]*_t444;
  const double _t448 = _t164*_t434;
  const double _t449 = _t399*_t444;
  const double _t450 = _hc1[5]*_t67;
  const double _t453 = pow(M_PI, 0.9e1)*_t400/(pow(_t11, 0.5e1)*pow(_t6, 0.14e2));
  const double _t454 = _t163*_t17*_t440;
  const double _t455 = _t171*_t443;
  const double _t456 = _hc0[2]*_t106*_t293;
  const double _t457 = (0.13e2 / 0.54e2)*_t441;
  const double _t458 = _t170*_t451;
  const double _t459 = _t250*_t294;
  const double _t460 = _t307*_t436;
  const double _t461 = _t443*_t453;
  const double _t462 = _t423*_t460;
  const double _t463 = _t165*_t309;
  const double _t464 = (0.1e1 / 0.16e2)*_t82;
  const double _t465 = _t179*_t464;
  const double _t466 = _t323*_t77;
  const double _t467 = _t178*_t216;
  const double _t468 = _t17*_t25*_t81;
  const double _t469 = _t467*_t76;
  const double _t470 = _t282*_t80;
  const double _t471 = (0.1e1 / 0.1728e4)*_t470;
  const double _t472 = _t331*_t401;
  const double _t473 = _t335*_t49;
  const double _t474 = _t233*_t473;
  const double _t475 = (0.5e1 / 0.768e3)*_t189;
  const double _t476 = _t20*_t338*_t405*_t65;
  const double _t477 = _t331*_t413;
  const double _t478 = _t187*_t74;
  const double _t479 = (0.1e1 / 0.2e1)*_t416;
  const double _t480 = _t114*_t341;
  const double _t481 = _t227*_t75;
  const double _t482 = _t173*_t227;
  const double _t483 = (0.3e1 / 0.32e2)*_t331;
  const double _t485 = (0.1e1 / 0.432e3)*_t470;
  const double _t486 = (0.1e1 / 0.72e2)*_t470;
  const double _t487 = _t192*_t468;
  const double _t488 = (0.1e1 / 0.1536e4)*_t113;
  const double _t489 = _hc0[1]*_t361*_t363*_t433;
  const double _t491 = _t20*_t401;
  const double _t492 = _t126*_t196*_t369*_t370*_t63;
  const double _t493 = _t491*_t492;
  const double _t494 = _t49*_t75;
  const double _t495 = _t160*_t195*_t227*_t359*_t494*_t67;
  const double _t496 = _t20*_t492;
  const double _t497 = _t376*_t433*_t63;
  const double _t499 = _t160*_t401;
  const double _t500 = _t499*_t66;
  const double _t501 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t502 = _t17*_t290*_t498*_t501*_t65;
  const double d4F_dna4 = 0.8e1*_t11*_t175*_t29*_t7*_t76*_t95 + 0.4e1*_t11*_t220*_t29*_t7*_t77*_t95 + 0.4e1*_t11*_t29*_t319*_t37*_t7 - 0.1e1 / 0.9e1*_t206*_t207 - 0.56e2 / 0.27e2*_t209*_t57 - 0.4e1 / 0.9e1*_t212 - 0.4e1*_t219 + na*((0.40e2 / 0.81e2)*_hc0[2]*_t386 + _hc0[4]*_t384/_t103 + (0.2e1 / 0.9e1)*_t139*_t206 + (_t175 * _t175)*_t205*_t96 + 0.3e1*_t175*_t395 + _t209*_t385 - _t218*(-0.4e1 / 0.9e1*_t101 + (0.1e1 / 0.18e2)*_t106*_t107*_t108*_t27*_t42*_t63*_t89*_t90 + (0.1e1 / 0.8e1)*_t115*_t116*_t14*_t49 + (0.1e1 / 0.2e1)*_t115*_t119*_t14*_t49 - _t122*_t391 - _t173*_t392 - 0.1e1 / 0.18e2*_t390) + _t318*_t325 + 0.3e1*_t319*_t396 - _t387*_t389*((0.1e1 / 0.2e1)*_t213 - 0.3e1 / 0.4e1*_t214) + 0.2e1*_t393*_t394 + _t85*((0.1e1 / 0.12e2)*_hc0[1]*_t1*_t115*_t116*_t12*_t15*_t39*_t42*_t49*_t8 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t115*_t119*_t12*_t15*_t39*_t42*_t49*_t8 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t115*_t12*_t173*_t33*_t39*_t42*_t49*_t74*_t8 + (0.1e1 / 0.6e1)*_hc0[1]*_t1*_t115*_t12*_t246*_t33*_t39*_t42*_t49*_t75*_t8 + (0.140e3 / 0.81e2)*_hc0[1]*_t1*_t12*_t131*_t27*_t39*_t42*_t8 + (0.1e1 / 0.96e2)*_hc0[1]*_t1*_t12*_t227*_t228*_t33*_t39*_t42*_t49*_t8 + (0.1e1 / 0.6e1)*_hc0[1]*_t1*_t12*_t317*_t33*_t39*_t42*_t48*_t49*_t8 + (0.14e2 / 0.27e2)*_hc0[1]*_t1*_t12*_t39*_t42*_t48*_t49*_t57*_t75*_t8 + (0.1e1 / 0.36e2)*_hc0[2]*_t1*_t106*_t160*_t225*_t263*_t27*_t369*_t42 + (0.1e1 / 0.96e2)*_hc0[2]*_t103*_t115*_t116*_t12*_t42*_t49*_t8*_t89*_t90 + (0.1e1 / 0.24e2)*_hc0[2]*_t103*_t115*_t119*_t12*_t42*_t49*_t8*_t89*_t90 + (0.40e2 / 0.81e2)*_hc0[2]*_t103*_t12*_t126*_t27*_t42*_t8*_t90 + (0.1e1 / 0.9e1)*_hc0[2]*_t103*_t12*_t42*_t48*_t49*_t51*_t75*_t8*_t90 + (0.2e1 / 0.9e1)*M_PI*_hc0[3]*_t12*_t139*_t27*_t42*_t8 + (0.1e1 / 0.36e2)*M_PI*_hc0[3]*_t12*_t207*_t42*_t48*_t49*_t75*_t8 - 0.1e1 / 0.54e2*_hc0[3]*_t398*_t64 + (0.1e1 / 0.216e3)*_hc0[4]*_t1*_t12*_t263*_t27*_t42*_t8*_t91 - 0.1e1 / 0.3e1*_t100*_t418 - 0.1e1 / 0.96e2*_t102*_t117*_t406 + (0.1e1 / 0.24e2)*_t106*_t107*_t108*_t173*_t42*_t48*_t49*_t63*_t89*_t90 - _t107*_t204*_t207*_t222*_t231*_t64 - 0.40e2 / 0.81e2*_t111*_t126*_t90 - 0.1e1 / 0.256e3*_t113*_t401*(_t75 * _t75 * _t75 * _t75) - _t114*_t116*_t415 + (0.1e1 / 0.4e1)*_t115*_t14*_t316*_t49*_t75 + (0.3e1 / 0.4e1)*_t115*_t14*_t317*_t49*_t74 + (0.1e1 / 0.64e2)*_t116*_t14*_t173*_t227*_t49 + (0.1e1 / 0.64e2)*_t116*_t14*_t227*_t258*_t49 + (0.1e1 / 0.64e2)*_t116*_t14*_t227*_t49*((0.7e1 / 0.12e2)*_t129*gaa + _t133*_t421 + (0.1e1 / 0.4e1)*_t136*_t24 + _t144*_t50*gaa + _t165*_t170*_t423 - 0.1e1 / 0.48e2*_t165*_t422 + (0.1e1 / 0.48e2)*_t252*gaa + (0.3e1 / 0.4e1)*_t254*gaa) - _t118*_t119*_t415 + (0.1e1 / 0.8e1)*_t119*_t14*_t173*_t227*_t49 + (0.1e1 / 0.16e2)*_t119*_t14*_t227*_t258*_t49 - _t120*_t406*_t407 + (0.2e1 / 0.9e1)*_t139*_t160*_t223*_t224*_t225*_t27*_t42 + (0.3e1 / 0.4e1)*_t14*_t173*_t227*_t242*_t49*_t74 + (0.1e1 / 0.2e1)*_t14*_t227*_t242*_t246*_t49*_t75 + (0.1e1 / 0.64e2)*_t14*_t228*_t242*_t401*_t49 + (0.1e1 / 0.64e2)*_t14*_t228*_t401*_t411*_t49 + (0.1e1 / 0.4e1)*_t14*_t48*_t49*((0.1e1 / 0.864e3)*_hc0[4]*_hc1[0]*_t437*_t438 + (0.1e1 / 0.36e2)*_hc1[0]*(_t42 * _t42 * _t42 * _t42)*_t461/pow(_t14, 0.5e1) + _hc1[5]*_t170*_t431*_t445 + (0.1e1 / 0.216e3)*_hc1[5]*_t285*_t435*_t437 + (0.11e2 / 0.54e2)*_hc1[5]*_t298*_t454 + (0.3e1 / 0.2e1)*_t127*_t309*_t69*_t70 + (0.35e2 / 0.9e1)*_t131*_t309*_t58 + (0.3640e4 / 0.243e3)*_t132*_t283 + _t137*((0.7e1 / 0.27e2)*_hc1[9]*_t386 + _t311*_t385 + _t34*((0.1e1 / 0.81e2)*_hc1[12]*_t211 + (0.7e1 / 0.81e2)*_hc1[9]*_t4*_t57 + _t34*((0.1e1 / 0.162e3)*_hc1[12]*_t86 + (0.1e1 / 0.1296e4)*_hc1[14]*_t93)) + _t86*((0.4e1 / 0.27e2)*_t313 + (0.1e1 / 0.54e2)*_t314)) - _t138*_t299*_t445*_t67 + (0.229e3 / 0.324e3)*_t147*_t150*_t433*_t68*gaa + (0.1e1 / 0.24e2)*_t148*_t149*_t309*_t68 + _t158*_t452*_t456 + (0.11e2 / 0.108e3)*_t17*_t272*_t280*_t440 - _t170*_t295*_t457 + (0.1e1 / 0.12e2)*_t170*_t463 + (0.229e3 / 0.162e3)*_t171*_t448*gaa + (0.7e1 / 0.432e3)*_t171*_t461 + _t260*_t429*_t432 - 0.7e1 / 0.9e1*_t266*_t315 + (0.161e3 / 0.162e3)*_t270*_t434*gaa + (0.266e3 / 0.27e2)*_t277*_t432*gaa + _t286*_t442 - 0.13e2 / 0.108e3*_t289*_t300*_t441*_t67 - 0.11e2 / 0.108e3*_t289*_t450*_t454 + (0.1e1 / 0.216e3)*_t294*_t450*_t452 + _t296*_t442 + _t301*_t457 + _t308*_t457 - _t315*_t38*_t438*_t71 - 0.229e3 / 0.324e3*_t422*_t448 - _t423*_t436*_t456*_t458 - _t443*_t458*_t459 - 0.1e1 / 0.216e3*_t446*_t447 - 0.1e1 / 0.288e3*_t446*_t449 - 0.1e1 / 0.864e3*_t446*_t453 + (0.1e1 / 0.108e3)*_t447*_t455 + (0.1e1 / 0.144e3)*_t449*_t455 + _t451*_t456*_t462 + _t451*_t459*_t460*gaa - _t453*_t462 - 0.1e1 / 0.24e2*_t463*_t67) - _t148*_t203*_t222*_t397 + (0.1e1 / 0.36e2)*_t160*_t207*_t223*_t224*_t225*_t42*_t48*_t49*_t75 - 0.13e2 / 0.16e2*(_t173 * _t173)*_t416 - _t173*_t424 - _t173*_t426 - _t226*_t231*_t404*_t90 - _t227*_t229*_t403 - _t234*_t407*_t418 - _t242*_t244*_t391*_t42 - _t242*_t330*_t403 - _t243*_t419 - _t245*_t419 - _t246*_t330*_t420 - _t247*((0.1e1 / 0.72e2)*_hc0[1]*_hc0[2]*_hc1[0]*_t160*_t161*_t17*_t282*_t289*_t42*_t66*gaa + (0.11e2 / 0.72e2)*_hc1[0]*_t106*_t140*_t159*_t160*_t161*_t268*_t42*_t66*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t168*_t169*_t17*_t224*_t282*_t290*_t291*_t292*gaa + (0.1e1 / 0.72e2)*_hc1[5]*_t106*_t160*_t161*_t17*_t282*_t289*_t42*_t66*gaa - _hc1[5]*_t149*_t153*_t268*gaa - _t109*_t138*_t272*_t284 + (0.1e1 / 0.6e1)*_t12*_t15*_t17*_t18*_t19*_t20*_t315*gaa - _t162*_t287*_t298*_t431 - _t250*_t298*_t306 - _t261*_t421 - _t264*_t429 - 0.7e1 / 0.6e1*_t267 - 0.11e2 / 0.72e2*_t275*gaa - 0.161e3 / 0.54e2*_t278*gaa - _t286*_t430 - 0.1e1 / 0.36e2*_t287*_t308 - _t296*_t430 - 0.11e2 / 0.36e2*_t303*gaa - 0.1e1 / 0.4e1*_t309*_t72) - _t258*_t420*_t427 - _t258*_t424 - (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t291*_t384*_t400*_t43/pow(_t6, 0.12e2) - 0.1e1 / 0.8e1*_t317*_t416*_t75 - _t348*_t428 - 0.1e1 / 0.72e2*_t398*_t399*_t63 - _t401*_t402*(_t74 * _t74 * _t74 * _t74) - _t412*_t413 - _t412*_t414));
  const double d4F_dna3_dgaa = -_t175*_t465 + (0.1e1 / 0.8e1)*_t322*_t82 + 0.3e1*_t326 + 0.3e1*_t328 + 0.3e1*_t351 + na*(0.2e1*_t175*_t323*_t324 - _t175*_t468*_t469 + _t178*_t215*_t389*_t464 - _t180*_t319 + _t192*_t395 - _t218*((0.5e1 / 0.96e2)*_hc1[0]*_t115*_t12*_t15*_t17*_t18*_t19*_t49*_t75 - 0.1e1 / 0.48e2*_t185 - _t187*_t392) + _t220*_t327 - _t320*_t393*_t467 - _t325*_t350 + 0.2e1*_t350*_t396 + _t394*_t466 + _t85*((0.1e1 / 0.144e3)*_hc0[2]*_t182*_t274 + _hc0[3]*_t109*_t182*_t471 - _hc1[0]*_t165*_t336*_t475 - _t115*_t317*_t349 + (0.13e2 / 0.768e3)*_t116*_t477 + _t118*_t186*_t427 + _t118*_t227*_t242*_t478 + _t119*_t230*_t340 + (0.13e2 / 0.192e3)*_t119*_t477 + (0.1e1 / 0.8e1)*_t123*_t347*_t42*_t79 + _t151*_t337*_t475 + (0.7e1 / 0.216e3)*_t154*_t183*_t259*_t52 + (0.5e1 / 0.96e2)*_t155*_t189*_t337*_t64 + _t173*_t186*_t479 - _t173*_t480 + _t174*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t160*_t161*_t17*_t282*_t289*_t42*_t66 + (0.11e2 / 0.144e3)*_hc1[0]*_t106*_t140*_t159*_t160*_t161*_t268*_t42*_t66 + (0.1e1 / 0.72e2)*_hc1[0]*_t168*_t169*_t17*_t224*_t282*_t290*_t291*_t292 + (0.1e1 / 0.144e3)*_hc1[5]*_t106*_t160*_t161*_t17*_t282*_t289*_t42*_t66 + _t12*_t15*_t17*_t18*_t19*_t20*(_t1*_t3*_t33*(-0.1e1 / 0.324e3*_t313 - 0.1e1 / 0.2592e4*_t314) - 0.7e1 / 0.162e3*_t311*_t57 - 0.1e1 / 0.162e3*_t312) + _t12*_t17*_t18*_t19*_t20*_t57*(-0.7e1 / 0.432e3*_t135 - 0.7e1 / 0.54e2*_t344) - _t136*_t310 - _t163*_t305*_t484 - _t262 - _t265 - _t271 - _t276 - _t279 - _t281*_t484 - _t286*_t485 - _t295*_t307*_t486 - _t296*_t485 - _t301*_t486 - _t304) - 0.1e1 / 0.576e3*_t181*_t289*_t300*_t470 + _t181*_t295*_t471 + _t186*_t188*_t237 - _t186*_t243 - _t188*_t236*_t340 - 0.13e2 / 0.3072e4*_t228*_t472 + (0.13e2 / 0.768e3)*_t229*_t472 - _t232*_t473 - _t234*_t474 + _t237*_t341*_t74 - _t243*_t339 + (0.9e1 / 0.128e3)*_t244*_t476 - _t245*_t339 - _t246*_t333*_t481 + _t246*_t342 - _t247*_t347 - _t247*(_t23*((0.1e1 / 0.216e3)*_t135 + (0.1e1 / 0.27e2)*_t344) + _t248 + _t249 + _t251 + _t253 + _t255 - _t256 + _t257) + _t258*_t332*_t481 - 0.1e1 / 0.144e3*_t302*_t329 + _t330*_t402*(-_t408 - _t409 - _t410) + (0.9e1 / 0.512e3)*_t330*_t476 + _t332*_t482*_t75 - _t340*_t426 - _t341*_t428 + _t343*(-_t12*_t15*_t17*_t18*_t19*_t20*_t345 - _t346) + _t347*_t479*_t74 - 0.5e1 / 0.128e3*_t348*_t476 + _t404*_t474 - _t482*_t483*_t74));
  const double d4F_dna2_dgaa2 = -_t179*_t487 + _t354*((0.1e1 / 0.768e3)*_t14*_t48*_t49*_t75 - 0.1e1 / 0.1152e4*_t213) + (0.5e1 / 0.384e3)*_t356*_t357 + 0.2e1*_t373 + na*(_t175*_t355*_t358 + (_t192 * _t192)*_t96*(0.2e1*_t10 - 0.2e1) - 0.1e1 / 0.128e3*_t199*_t352*_t389 + _t217*_t357*(-0.5e1 / 0.384e3*_t27 - 0.5e1 / 0.384e3) - _t321*_t350 + _t325*_t371 + _t354*((0.1e1 / 0.1728e4)*_t101 - 0.1e1 / 0.13824e5*_t112 - 0.1e1 / 0.6144e4*_t113*_t117 - _t120*_t488 + (0.1e1 / 0.4608e4)*_t122*_t124 + (0.1e1 / 0.13824e5)*_t390 + _t417*_t488) + _t372*_t396 - _t466*_t467*_t468 - _t469*_t487 + _t85*(pow(M_PI, 0.6e1)*_hc0[2]*_t361*_t490 - pow(M_PI, 0.8e1)*_t106*_t291*_t360*_t490/pow(_t6, 0.10e2) - _t115*_t347*_t368 + _t116*_t493*(-0.39e2 / 0.4096e4*_t27 - 0.39e2 / 0.4096e4) + _t119*_t493*(-0.39e2 / 0.1024e4*_t27 - 0.39e2 / 0.1024e4) - (_t186 * _t186)*_t479 - _t186*_t481*_t483 - _t227*_t478*_t483 + (0.3e1 / 0.128e3)*_t331*_t340*_t481 - _t340*_t480 - 0.5e1 / 0.96e2*_t341*_t476 + (0.1e1 / 0.3456e4)*_t362*_t489 + (0.1e1 / 0.9216e4)*_t365*_t495 + (0.1e1 / 0.864e3)*_t366*_t489 + (0.11e2 / 0.2304e4)*_t367*_t495 + (0.15e2 / 0.1024e4)*_t482*_t49*_t496));
  const double d4F_dna_dgaa3 = _t380*_t497 + _t381*_t497 + _t382*_t497 + na*((0.5e1 / 0.256e3)*_t192*_t355*_t357 + _t20*_t353*_t497*((0.5e1 / 0.12288e5)*_t213 - 0.5e1 / 0.8192e4*_t214) + _t354*((0.1e1 / 0.512e3)*_t113*_t334 + (0.1e1 / 0.12288e5)*_t185 - 0.5e1 / 0.24576e5*_t189*_t191) - 0.15e2 / 0.4096e4*_t356*_t497*_t66 - _t372*_t465 + _t378*_t388*_t497*((0.1e1 / 0.12288e5)*_t213 - 0.1e1 / 0.8192e4*_t214) + _t85*((0.5e1 / 0.8192e4)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[1]*_t1*_t169*_t225*_t291*_t375*_t405*_t498 - 0.195e3 / 0.16384e5*_t107*_t374*_t433*_t451*_t494*_t500 + (0.45e2 / 0.1024e4)*_t187*_t227*_t49*_t496));
  const double d4F_dgaa4 = _t160*_t169*_t17*_t290*_t37*_t401*_t498*_t501*_t65*(-0.65e2 / 0.65536e5*_t27 - 0.65e2 / 0.65536e5) - 0.5e1 / 0.49152e5*_t160*_t379*_t491*_t502 - 0.85e2 / 0.196608e6*_t200*_t500*_t502 - 0.1e1 / 0.98304e5*_t388*(_t49 * _t49 * _t49 * _t49)*_t499*_t502;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t9*(-_t11 + 0.2e1*na);
  const double _t13 = _t12 <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t15 = _t12 > 0;
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = my_piecewise3(_t15, _t10, _t16);
  const double _t18 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t17));
  const double _t19 = -0.2e1*nb;
  const double _t20 = _t9*(-_t11 - _t19);
  const double _t21 = _t20 <= 0;
  const double _t22 = _t20 > 0;
  const double _t23 = my_piecewise3(_t22, -_t10, _t16);
  const double _t24 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t23));
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t14, _t24) + 0.1e1;
  const double _t26 = (_t25 * _t25 * _t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (M_PI * M_PI);
  const double _t29 = M_LN2;
  const double _t30 = 0.1e1 - _t29;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t28*_t31;
  const double _t33 = _t27*_t32;
  const double _t36 = gaa + 0.2e1*gab + gbb;
  const double _t37 = (_t25 * _t25);
  const double _t38 = (0.1e1 / (_t37));
  const double _t41 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t42 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t43 = _t41*_t42;
  const double _t44 = (M_PI * M_PI * M_CBRTPI);
  const double _t45 = _t31*_t44;
  const double _t46 = _t43*_t45;
  const double _t53 = (0.1e1 / (_t28));
  const double _t54 = _t26*_t53;
  const double _t55 = _t30*_t54;
  double _hc0[15];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[15];
  mbeta(p, _t7, 0, _hc1);
  const double _t34 = xc_expm1(-_hc0[0]*_t33);
  const double _t35 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t39 = (0.1e1 / (_t34));
  const double _t40 = _t38*_t39;
  const double _t47 = _t40*_t46;
  const double _t48 = _t36*_t47;
  const double _t49 = _t35*_t48;
  const double _t50 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t49));
  const double _t51 = _t34*_t50;
  const double _t52 = xc_log1p(-_t51);
  const double _t56 = _hc0[0] + _t52*_t55;
  const double zk = _t56;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t57 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t58 = _t5*_t57;
  const double _t59 = (0.1e1 / 0.6e1)*_t58;
  const double _t61 = -_t9;
  const double _t62 = (0.1e1 / (_t1 * _t1));
  const double _t63 = _t62*_t8;
  const double _t64 = _t61 + _t63;
  const double _t65 = -_t64;
  const double _t68 = -_t62*_t8;
  const double _t69 = _t68 + _t9;
  const double _t72 = my_piecewise3(_t15, _t65, 0);
  const double _t73 = _t17 + 0.1e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = _t18 + 0.1e1;
  const double _t76 = (0.2e1 / 0.3e1)*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = my_piecewise3(_t13, 0, _t72*_t77);
  const double _t79 = my_piecewise3(_t22, _t64, 0);
  const double _t80 = _t23 + 0.1e1;
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = _t24 + 0.1e1;
  const double _t83 = (0.2e1 / 0.3e1)*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = my_piecewise3(_t21, 0, _t79*_t84);
  const double _t86 = (0.3e1 / 0.2e1)*_t78 + (0.3e1 / 0.2e1)*_t85;
  const double _t87 = -_t86;
  const double _t88 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t89 = _t32*_t88;
  const double _t106 = _t78 + _t85;
  const double _t107 = -_t106;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t110 = M_CBRT2;
  const double _t115 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t116 = _t42*_t45;
  const double _t131 = _t30*_t53;
  const double _t132 = _t131*_t37;
  const double _t136 = _t63 + _t9;
  const double _t137 = -_t136;
  const double _t140 = _t61 + _t68;
  const double _t143 = my_piecewise3(_t22, _t136, 0);
  const double _t144 = my_piecewise3(_t21, 0, _t143*_t84);
  const double _t145 = my_piecewise3(_t15, _t137, 0);
  const double _t146 = my_piecewise3(_t13, 0, _t145*_t77);
  const double _t147 = (0.3e1 / 0.2e1)*_t144 + (0.3e1 / 0.2e1)*_t146;
  const double _t148 = -_t147;
  const double _t155 = _t144 + _t146;
  const double _t156 = -_t155;
  const double _t60 = -_hc0[5]*_t59;
  const double _t66 = _hc0[1]*_t65;
  const double _t67 = _t60 + _t66;
  const double _t70 = _hc0[1]*_t69;
  const double _t71 = _t60 + _t70;
  const double _t90 = _hc0[0]*_t89;
  const double _t91 = _t87*_t90;
  const double _t92 = -_t27*_t28*_t31*_t71 - _t91;
  const double _t93 = _t34 + 0.1e1;
  const double _t94 = _t50*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = _t49 + 0.1e1;
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = _t50 + 0.1e1;
  const double _t99 = _t38*_t92;
  const double _t100 = _t35*_t46;
  const double _t101 = (0.1e1 / (_t34 * _t34));
  const double _t102 = _t101*_t93;
  const double _t103 = _t100*_t102;
  const double _t104 = _t103*_t99;
  const double _t105 = _t104*_t36;
  const double _t108 = _t32*_t40;
  const double _t111 = _hc1[5]*_t110;
  const double _t112 = _t109*_t111;
  const double _t113 = (0.1e1 / 0.24e2)*_t112;
  const double _t114 = _t108*_t113;
  const double _t117 = _t116*_t40;
  const double _t118 = _t115*_t117;
  const double _t119 = _hc1[0]*_t118;
  const double _t120 = (0.7e1 / 0.36e2)*_t119;
  const double _t121 = _t114*_t36 + _t120*_t36;
  const double _t122 = -0.1e1 / 0.12e2*_hc1[0]*_t107*_t27*_t31*_t36*_t39*_t41*_t42*_t44 + _t121;
  const double _t123 = _t105 + _t122;
  const double _t124 = -_t123;
  const double _t125 = -0.1e1 / 0.4e1*_t124*_t34*_t97*_t98 + _t95;
  const double _t126 = -_t125;
  const double _t127 = 0.1e1 - _t51;
  const double _t128 = (0.1e1 / (_t127));
  const double _t129 = _t128*_t55;
  const double _t130 = _t126*_t129;
  const double _t133 = _t132*_t52;
  const double _t134 = _t133*_t86;
  const double _t135 = _t130 + _t134;
  const double _t138 = _hc0[1]*_t137;
  const double _t139 = _t138 + _t60;
  const double _t141 = _hc0[1]*_t140;
  const double _t142 = _t141 + _t60;
  const double _t149 = _t148*_t90;
  const double _t150 = -_t142*_t27*_t28*_t31 - _t149;
  const double _t151 = _t150*_t94;
  const double _t152 = _t150*_t38;
  const double _t153 = _t103*_t152;
  const double _t154 = _t153*_t36;
  const double _t157 = -0.1e1 / 0.12e2*_hc1[0]*_t156*_t27*_t31*_t36*_t39*_t41*_t42*_t44 + _t121;
  const double _t158 = _t154 + _t157;
  const double _t159 = -_t158;
  const double _t160 = _t151 - 0.1e1 / 0.4e1*_t159*_t34*_t97*_t98;
  const double _t161 = -_t160;
  const double _t162 = _t129*_t161;
  const double _t163 = _t133*_t147;
  const double _t164 = _t162 + _t163;
  const double _t165 = _hc1[0]*_t98;
  const double _t166 = _t3*_t97;
  const double _t167 = _t165*_t166;
  const double _t168 = _t167*_t25;
  const double _t169 = (0.1e1 / 0.48e2)*_t168;
  const double _t170 = _t128*_t42*_t57;
  const double _t171 = _t169*_t170;
  const double _t172 = (0.1e1 / 0.24e2)*_t168;
  const double dF_dna = _t1*(_t135 + _t67) + _t56;
  const double dF_dnb = _t1*(_t139 + _t164) + _t56;
  const double dF_dgaa = _t171;
  const double dF_dgab = _t170*_t172;
  const double dF_dgbb = _t171;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t173 = (0.1e1 / 0.3e1)*_t58;
  const double _t175 = _t41*_t5;
  const double _t176 = (0.2e1 / 0.9e1)*_t175;
  const double _t178 = 0.2e1*_t62;
  const double _t179 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t180 = 0.2e1*_t179;
  const double _t181 = _t180*_t8;
  const double _t182 = -_t178 + _t181;
  const double _t199 = _t19 + 0.2e1*na;
  const double _t200 = -_t178 + _t179*_t199;
  const double _t206 = _t87*_t89;
  const double _t208 = (_t72 * _t72);
  const double _t209 = (0.1e1 / (_t73 * _t73));
  const double _t210 = _t209*_t75;
  const double _t211 = (0.2e1 / 0.9e1)*_t210;
  const double _t212 = my_piecewise3(_t15, _t182, 0);
  const double _t213 = my_piecewise3(_t13, 0, -_t208*_t211 + _t212*_t77);
  const double _t214 = my_piecewise3(_t22, -_t182, 0);
  const double _t215 = (_t79 * _t79);
  const double _t216 = (0.1e1 / (_t80 * _t80));
  const double _t217 = _t216*_t82;
  const double _t218 = (0.2e1 / 0.9e1)*_t217;
  const double _t219 = my_piecewise3(_t21, 0, _t214*_t84 - _t215*_t218);
  const double _t220 = (0.3e1 / 0.2e1)*_t213 + (0.3e1 / 0.2e1)*_t219;
  const double _t221 = -_t220;
  const double _t223 = -0.2e1*_t78 - 0.2e1*_t85;
  const double _t224 = _t223*_t87;
  const double _t225 = pow(_t25, -0.5e1);
  const double _t226 = _t225*_t32;
  const double _t245 = _t107*_t27;
  const double _t246 = (0.1e1 / 0.6e1)*_t46;
  const double _t255 = _t115*_t116;
  const double _t267 = (0.7e1 / 0.18e2)*_t255;
  const double _t272 = _t213 + _t219;
  const double _t273 = -_t272;
  const double _t289 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t290 = _t289/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t294 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t298 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t313 = _t106*_t86;
  const double _t331 = _t148*_t89;
  const double _t335 = -0.2e1*_t144 - 0.2e1*_t146;
  const double _t338 = my_piecewise3(_t15, _t181, 0);
  const double _t339 = _t145*_t211;
  const double _t340 = my_piecewise3(_t13, 0, _t338*_t77 - _t339*_t72);
  const double _t341 = my_piecewise3(_t22, -_t181, 0);
  const double _t342 = _t143*_t218;
  const double _t343 = my_piecewise3(_t21, 0, _t341*_t84 - _t342*_t79);
  const double _t344 = (0.3e1 / 0.2e1)*_t340 + (0.3e1 / 0.2e1)*_t343;
  const double _t345 = -_t344;
  const double _t363 = (0.7e1 / 0.36e2)*_t255;
  const double _t369 = _t340 + _t343;
  const double _t370 = -_t369;
  const double _t413 = _t178 + _t181;
  const double _t422 = _t178 + _t179*_t199;
  const double _t427 = my_piecewise3(_t15, _t413, 0);
  const double _t428 = (_t145 * _t145);
  const double _t429 = my_piecewise3(_t13, 0, -_t211*_t428 + _t427*_t77);
  const double _t430 = (_t143 * _t143);
  const double _t431 = my_piecewise3(_t22, -_t413, 0);
  const double _t432 = my_piecewise3(_t21, 0, -_t218*_t430 + _t431*_t84);
  const double _t433 = (0.3e1 / 0.2e1)*_t429 + (0.3e1 / 0.2e1)*_t432;
  const double _t434 = -_t433;
  const double _t446 = _t156*_t246;
  const double _t461 = _t429 + _t432;
  const double _t462 = -_t461;
  const double _t498 = _t38*_t46;
  const double _t546 = (0.1e1 / (_t25));
  const double _t547 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t548 = M_CBRT3;
  const double _t174 = -_hc0[5]*_t173;
  const double _t177 = _hc0[5]*_t176;
  const double _t183 = _hc0[1]*_t182;
  const double _t184 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t185 = -_t184*_t58;
  const double _t186 = _hc0[2]*_t65 + _t185;
  const double _t187 = _t186*_t65;
  const double _t188 = -_hc0[9]*_t59;
  const double _t189 = _hc0[6]*_t65 + _t188;
  const double _t190 = _t183 + _t187 - _t189*_t59;
  const double _t191 = _t177 + _t190;
  const double _t192 = _t33*_t67;
  const double _t193 = -_t192 - _t91;
  const double _t194 = (_t193 * _t193);
  const double _t195 = _t194*_t94;
  const double _t196 = _hc0[9]*_t58;
  const double _t197 = -0.1e1 / 0.36e2*_t196;
  const double _t198 = _t184*_t69 + _t197;
  const double _t201 = _hc0[1]*_t200;
  const double _t202 = _hc0[2]*_t69;
  const double _t203 = _t185 + _t202;
  const double _t204 = _t203*_t69;
  const double _t205 = _t177 + _t201 + _t204;
  const double _t207 = _t206*_t71;
  const double _t222 = _t221*_t90;
  const double _t227 = _hc0[0]*_t226;
  const double _t228 = _t224*_t227;
  const double _t229 = _t222 + _t228;
  const double _t230 = -0.2e1*_t207 - _t229 + _t27*_t28*_t31*(_t198*_t2*_t4*_t57 - _t205);
  const double _t231 = _t230*_t94;
  const double _t232 = (_t123 * _t123);
  const double _t233 = (0.1e1 / (_t96 * _t96));
  const double _t234 = _t34*_t98;
  const double _t235 = (0.1e1 / 0.4e1)*_t234;
  const double _t236 = _t233*_t235;
  const double _t237 = _t233*_t234;
  const double _t238 = _t103*_t38;
  const double _t239 = _t238*_t36;
  const double _t240 = -_t122 - _t193*_t239;
  const double _t241 = (_t240 * _t240);
  const double _t242 = (0.1e1 / 0.16e2)*_t241;
  const double _t243 = _t230*_t238;
  const double _t244 = _t243*_t36;
  const double _t247 = _hc1[0]*_t246;
  const double _t248 = _t102*_t247;
  const double _t249 = _t248*_t92;
  const double _t250 = _t245*_t249;
  const double _t251 = _t250*_t36;
  const double _t252 = _t107*_t39;
  const double _t253 = _t252*_t27;
  const double _t254 = _hc1[0]*_t253;
  const double _t256 = _t254*_t255;
  const double _t257 = (0.7e1 / 0.18e2)*_t256;
  const double _t258 = -_t257*_t36;
  const double _t259 = _t252*_t33;
  const double _t260 = (0.1e1 / 0.12e2)*_t112;
  const double _t261 = _t259*_t260;
  const double _t262 = -_t261*_t36;
  const double _t263 = _t102*_t99;
  const double _t264 = _t263*_t32;
  const double _t265 = _t260*_t264;
  const double _t266 = _t265*_t36;
  const double _t268 = _hc1[0]*_t263;
  const double _t269 = _t267*_t268;
  const double _t270 = _t269*_t36;
  const double _t271 = _t258 + _t262 + _t266 + _t270;
  const double _t274 = _t27*_t39;
  const double _t275 = _t100*_t274;
  const double _t276 = _t273*_t275;
  const double _t277 = _t194*_t238;
  const double _t278 = _t277*_t36;
  const double _t279 = _t194*_t38;
  const double _t280 = (_t93 * _t93);
  const double _t281 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t282 = _t280*_t281;
  const double _t283 = _t247*_t282;
  const double _t284 = _t279*_t283;
  const double _t285 = _t284*_t36;
  const double _t286 = _t252*_t88;
  const double _t287 = _t286*_t87;
  const double _t288 = _t100*_t287;
  const double _t291 = _hc1[9]*_t290;
  const double _t292 = _hc1[5]*_t176 + (0.1e1 / 0.36e2)*_t291;
  const double _t293 = (0.1e1 / 0.12e2)*_t48;
  const double _t295 = _t108*_t111;
  const double _t296 = _t294*_t295;
  const double _t297 = (0.7e1 / 0.36e2)*_t296;
  const double _t299 = _hc1[0]*_t117;
  const double _t300 = _t298*_t299;
  const double _t301 = (0.35e2 / 0.54e2)*_t300;
  const double _t302 = _t292*_t293 + _t297*_t36 + _t301*_t36;
  const double _t303 = _t276*_t36 - _t278 + _t285 + _t288*_t36 + _t302;
  const double _t304 = -_t244 - _t251 + _t271 + _t303;
  const double _t305 = -0.1e1 / 0.2e1*_t124*_t92*_t93*_t97*_t98 + _t195 + _t231 + _t232*_t236 + _t237*_t242 - 0.1e1 / 0.4e1*_t304*_t34*_t97*_t98;
  const double _t306 = -_t305;
  const double _t307 = _t129*_t306;
  const double _t308 = (_t126 * _t126);
  const double _t309 = (0.1e1 / (_t127 * _t127));
  const double _t310 = _t309*_t54;
  const double _t311 = -_t30*_t310;
  const double _t312 = _t133*_t220;
  const double _t314 = _t131*_t52;
  const double _t315 = _t25*_t314;
  const double _t316 = _t313*_t315;
  const double _t317 = _t128*_t132;
  const double _t318 = _t317*_t86;
  const double _t319 = _t126*_t318;
  const double _t320 = _t307 + _t308*_t311 + _t312 + _t316 + 0.2e1*_t319;
  const double _t321 = _hc0[1]*_t181;
  const double _t322 = _hc0[2]*_t137 + _t185;
  const double _t323 = _t322*_t65;
  const double _t324 = _t150*_t95;
  const double _t325 = _t140*_t184 + _t197;
  const double _t326 = _t177 - _t2*_t325*_t4*_t57;
  const double _t327 = _hc0[2]*_t140;
  const double _t328 = _t185 + _t327;
  const double _t329 = _t328*_t69;
  const double _t330 = _t321 + _t329;
  const double _t332 = _t331*_t71;
  const double _t333 = _t142*_t89;
  const double _t334 = _t333*_t87;
  const double _t336 = _t227*_t335;
  const double _t337 = _t336*_t87;
  const double _t346 = _t345*_t90;
  const double _t347 = _t27*_t28*_t31*(-_t326 - _t330) - _t332 - _t334 - _t337 - _t346;
  const double _t348 = _t347*_t94;
  const double _t349 = _t124*_t97;
  const double _t350 = _t93*_t98;
  const double _t351 = _t349*_t350;
  const double _t352 = (0.1e1 / 0.4e1)*_t150;
  const double _t353 = _t351*_t352;
  const double _t354 = _t159*_t97;
  const double _t355 = _t350*_t354;
  const double _t356 = (0.1e1 / 0.4e1)*_t355;
  const double _t357 = (0.1e1 / 0.16e2)*_t237;
  const double _t358 = _t124*_t357;
  const double _t359 = _t124*_t236;
  const double _t360 = (0.7e1 / 0.36e2)*_t256;
  const double _t361 = _hc1[0]*_t274;
  const double _t362 = _t156*_t361;
  const double _t364 = _t362*_t363;
  const double _t365 = _t113*_t259;
  const double _t366 = _t33*_t39;
  const double _t367 = _t156*_t366;
  const double _t368 = _t113*_t367;
  const double _t371 = _t275*_t370;
  const double _t372 = _t238*_t347;
  const double _t373 = _t36*_t372;
  const double _t374 = _t148*_t286;
  const double _t375 = _t100*_t374;
  const double _t376 = _t113*_t264;
  const double _t377 = _t36*_t376;
  const double _t378 = _t102*_t152;
  const double _t379 = _t32*_t378;
  const double _t380 = _t113*_t379;
  const double _t381 = _t268*_t363;
  const double _t382 = _t36*_t381;
  const double _t383 = _hc1[0]*_t378;
  const double _t384 = _t363*_t383;
  const double _t385 = _t150*_t245;
  const double _t386 = _t103*_t385;
  const double _t387 = _t36*_t386;
  const double _t388 = _t102*_t92;
  const double _t389 = _t100*_t156;
  const double _t390 = _t27*_t389;
  const double _t391 = _t388*_t390;
  const double _t392 = _t36*_t391;
  const double _t393 = _t105*_t150;
  const double _t394 = _t150*_t99;
  const double _t395 = _t283*_t394;
  const double _t396 = _t36*_t395;
  const double _t397 = _t302 - _t36*_t360 - _t36*_t364 - _t36*_t365 - _t36*_t368 + _t36*_t371 + _t36*_t375 + _t36*_t380 + _t36*_t384 - _t373 + _t377 + _t382 - _t387 - _t392 - _t393 + _t396;
  const double _t398 = _t235*_t97;
  const double _t399 = _t158*_t359 - _t159*_t358 - _t324 - _t348 + _t353 + _t356*_t92 + _t397*_t398;
  const double _t400 = _t129*_t399;
  const double _t401 = _t133*_t344;
  const double _t402 = _t161*_t86;
  const double _t403 = _t317*_t402;
  const double _t404 = _t147*_t317;
  const double _t405 = _t126*_t404;
  const double _t406 = _t309*_t55;
  const double _t407 = _t126*_t160;
  const double _t408 = _t406*_t407;
  const double _t409 = _t155*_t315;
  const double _t410 = _t409*_t86;
  const double _t411 = _hc0[6]*_t137 + _t188;
  const double _t412 = _t177 - _t411*_t59;
  const double _t414 = _hc0[1]*_t413;
  const double _t415 = _t137*_t322;
  const double _t416 = _t414 + _t415;
  const double _t417 = _t412 + _t416;
  const double _t418 = _t139*_t33;
  const double _t419 = -_t149 - _t418;
  const double _t420 = (_t419 * _t419);
  const double _t421 = _t420*_t94;
  const double _t423 = _hc0[1]*_t422;
  const double _t424 = _t140*_t328;
  const double _t425 = _t423 + _t424;
  const double _t426 = 0.2e1*_t333;
  const double _t435 = _t434*_t90;
  const double _t436 = _t148*_t336;
  const double _t437 = _t435 + _t436;
  const double _t438 = -_t148*_t426 + _t27*_t28*_t31*(-_t326 - _t425) - _t437;
  const double _t439 = _t438*_t94;
  const double _t440 = (_t158 * _t158);
  const double _t441 = -_t157 - _t239*_t419;
  const double _t442 = (_t441 * _t441);
  const double _t443 = _t238*_t438;
  const double _t444 = _t36*_t443;
  const double _t445 = _t102*_t150;
  const double _t447 = _hc1[0]*_t27;
  const double _t448 = _t446*_t447;
  const double _t449 = _t445*_t448;
  const double _t450 = _t36*_t449;
  const double _t451 = _t255*_t362;
  const double _t452 = (0.7e1 / 0.18e2)*_t451;
  const double _t453 = -_t36*_t452;
  const double _t454 = _t260*_t367;
  const double _t455 = -_t36*_t454;
  const double _t456 = _t260*_t379;
  const double _t457 = _t36*_t456;
  const double _t458 = _t267*_t383;
  const double _t459 = _t36*_t458;
  const double _t460 = _t453 + _t455 + _t457 + _t459;
  const double _t463 = _t275*_t462;
  const double _t464 = _t238*_t420;
  const double _t465 = _t36*_t464;
  const double _t466 = _t38*_t420;
  const double _t467 = _t283*_t466;
  const double _t468 = _t36*_t467;
  const double _t469 = _t39*_t88;
  const double _t470 = _t148*_t469;
  const double _t471 = _t389*_t470;
  const double _t472 = _t302 + _t36*_t463 + _t36*_t471 - _t465 + _t468;
  const double _t473 = -_t444 - _t450 + _t460 + _t472;
  const double _t474 = -0.1e1 / 0.2e1*_t150*_t159*_t93*_t97*_t98 + _t236*_t440 - 0.1e1 / 0.4e1*_t34*_t473*_t97*_t98 + _t357*_t442 + _t421 + _t439;
  const double _t475 = -_t474;
  const double _t476 = _t129*_t475;
  const double _t477 = (_t161 * _t161);
  const double _t478 = _t133*_t433;
  const double _t479 = _t147*_t409;
  const double _t480 = 0.2e1*_t404;
  const double _t481 = _t161*_t480 + _t311*_t477 + _t476 + _t478 + _t479;
  const double _t482 = _t128*_t43;
  const double _t483 = _t169*_t482;
  const double _t484 = _t167*_t482;
  const double _t485 = _t484*_t86;
  const double _t486 = (0.1e1 / 0.48e2)*_t485;
  const double _t487 = _t309*_t43;
  const double _t488 = _t126*_t487;
  const double _t489 = _t350*_t97;
  const double _t490 = _t489*_t92;
  const double _t491 = _hc1[0]*_t47;
  const double _t492 = _t490*_t491;
  const double _t493 = (0.1e1 / 0.48e2)*_t492;
  const double _t494 = _t114 + _t120;
  const double _t495 = -0.1e1 / 0.12e2*_hc1[0]*_t107*_t27*_t31*_t39*_t41*_t42*_t44 + _t104 + _t494;
  const double _t496 = -_t495;
  const double _t497 = (0.5e1 / 0.192e3)*_t233;
  const double _t499 = _t165*_t498;
  const double _t500 = _t124*_t499;
  const double _t501 = _t398*_t496 + _t493 - _t497*_t500;
  const double _t502 = _t129*_t501;
  const double _t503 = -_t169*_t488 + _t486 + _t502;
  const double _t504 = _t1*_t503 + _t483;
  const double _t505 = _t172*_t482;
  const double _t506 = _t247*_t263;
  const double _t507 = _t108*_t112;
  const double _t508 = (0.1e1 / 0.12e2)*_t507;
  const double _t509 = (0.7e1 / 0.18e2)*_t119;
  const double _t510 = _t508 + _t509;
  const double _t511 = -0.1e1 / 0.6e1*_hc1[0]*_t107*_t27*_t31*_t39*_t41*_t42*_t44 + _t510;
  const double _t512 = _t506 + _t511;
  const double _t513 = -_t512;
  const double _t514 = (0.5e1 / 0.96e2)*_t233;
  const double _t515 = (0.1e1 / 0.24e2)*_t492;
  const double _t516 = -_t500*_t514 + _t515;
  const double _t517 = _t398*_t513 + _t516;
  const double _t518 = _t129*_t517;
  const double _t519 = (0.1e1 / 0.24e2)*_t485;
  const double _t520 = -_t172*_t488 + _t519;
  const double _t521 = _t518 + _t520;
  const double _t522 = _t147*_t484;
  const double _t523 = (0.1e1 / 0.48e2)*_t522;
  const double _t524 = _t161*_t487;
  const double _t525 = _t150*_t489;
  const double _t526 = _t491*_t525;
  const double _t527 = (0.1e1 / 0.48e2)*_t526;
  const double _t528 = -0.1e1 / 0.12e2*_hc1[0]*_t156*_t27*_t31*_t39*_t41*_t42*_t44 + _t153 + _t494;
  const double _t529 = -_t528;
  const double _t530 = _t159*_t499;
  const double _t531 = _t398*_t529 - _t497*_t530 + _t527;
  const double _t532 = _t129*_t531;
  const double _t533 = -_t169*_t524 + _t523 + _t532;
  const double _t534 = _t1*_t533 + _t483;
  const double _t535 = _t152*_t248;
  const double _t536 = -0.1e1 / 0.6e1*_hc1[0]*_t156*_t27*_t31*_t39*_t41*_t42*_t44 + _t510;
  const double _t537 = _t535 + _t536;
  const double _t538 = -_t537;
  const double _t539 = (0.1e1 / 0.24e2)*_t526;
  const double _t540 = -_t514*_t530 + _t539;
  const double _t541 = _t398*_t538 + _t540;
  const double _t542 = _t129*_t541;
  const double _t543 = (0.1e1 / 0.24e2)*_t522;
  const double _t544 = -_t172*_t524 + _t543;
  const double _t545 = _t542 + _t544;
  const double _t549 = ((_hc1[0]) * (_hc1[0]));
  const double _t550 = _t548*_t549;
  const double _t551 = _t31*_t547*_t550;
  const double _t552 = _t233*_t551;
  const double _t553 = _t546*_t552;
  const double _t554 = _t109*_t553;
  const double _t555 = (_t98 * _t98);
  const double _t556 = _t309*_t555;
  const double _t557 = (0.1e1 / 0.768e3)*_t556;
  const double _t558 = -0.5e1 / 0.768e3*_t50 - 0.5e1 / 0.768e3;
  const double _t559 = _t128*_t39;
  const double _t560 = _t554*_t559;
  const double _t561 = -_t554*_t557 + _t558*_t560;
  const double _t562 = _t554*_t556;
  const double _t563 = -0.5e1 / 0.384e3*_t50 - 0.5e1 / 0.384e3;
  const double _t564 = _t560*_t563 - 0.1e1 / 0.384e3*_t562;
  const double _t565 = -0.5e1 / 0.192e3*_t50 - 0.5e1 / 0.192e3;
  const double d2F_dna2 = _t1*(_t191 + _t320) + 0.2e1*_t130 + 0.2e1*_t134 + _t174 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t1*(_t321 + _t323 + _t400 + _t401 + _t403 + _t405 + _t408 + _t410 + _t412) + _t135 + _t138 + _t164 + _t174 + _t66;
  const double d2F_dnb2 = _t1*(_t417 + _t481) + 0.2e1*_t138 + 0.2e1*_t162 + 0.2e1*_t163 + _t174;
  const double d2F_dna_dgaa = _t504;
  const double d2F_dna_dgab = _t1*_t521 + _t505;
  const double d2F_dna_dgbb = _t504;
  const double d2F_dnb_dgaa = _t534;
  const double d2F_dnb_dgab = _t1*_t545 + _t505;
  const double d2F_dnb_dgbb = _t534;
  const double d2F_dgaa2 = _t561;
  const double d2F_dgaa_dgab = _t564;
  const double d2F_dgaa_dgbb = _t561;
  const double d2F_dgab2 = _t560*_t565 - 0.1e1 / 0.192e3*_t562;
  const double d2F_dgab_dgbb = _t564;
  const double d2F_dgbb2 = _t561;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t566 = (0.2e1 / 0.3e1)*_t175;
  const double _t568 = _t57*_t6;
  const double _t570 = _t115*_t5;
  const double _t571 = (0.14e2 / 0.27e2)*_t570;
  const double _t574 = (0.4e1 / 0.9e1)*_t175;
  const double _t576 = 0.6e1*_t179;
  const double _t577 = -_t576;
  const double _t578 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t579 = _t578*_t8;
  const double _t580 = 0.6e1*_t579;
  const double _t581 = _t577 + _t580;
  const double _t582 = -_t581;
  const double _t591 = 0.2e1*_t182;
  const double _t626 = (0.1e1 / 0.6e1)*_t69;
  const double _t627 = (0.1e1 / 0.27e2)*_t175;
  const double _t630 = _t578*(-0.6e1*na + 0.6e1*nb);
  const double _t631 = _t576 + _t630;
  const double _t637 = 0.2e1*_t200;
  const double _t643 = -0.2e1*_t213 - 0.2e1*_t219;
  const double _t648 = (_t72 * _t72 * _t72);
  const double _t649 = (0.1e1 / (_t73 * _t73 * _t73));
  const double _t650 = (0.8e1 / 0.27e2)*_t649*_t75;
  const double _t651 = my_piecewise3(_t15, _t582, 0);
  const double _t652 = _t209*_t76;
  const double _t653 = _t212*_t652;
  const double _t654 = my_piecewise3(_t13, 0, _t648*_t650 + _t651*_t77 - _t653*_t72);
  const double _t655 = my_piecewise3(_t22, _t581, 0);
  const double _t656 = (_t79 * _t79 * _t79);
  const double _t657 = (0.1e1 / (_t80 * _t80 * _t80));
  const double _t658 = (0.8e1 / 0.27e2)*_t657*_t82;
  const double _t659 = _t216*_t83;
  const double _t660 = _t214*_t659;
  const double _t661 = my_piecewise3(_t21, 0, _t655*_t84 + _t656*_t658 - _t660*_t79);
  const double _t662 = (0.3e1 / 0.2e1)*_t654 + (0.3e1 / 0.2e1)*_t661;
  const double _t663 = -_t662;
  const double _t665 = pow(_t25, -0.6e1);
  const double _t666 = _t32*_t665;
  const double _t668 = -0.5e1 / 0.2e1*_t78 - 0.5e1 / 0.2e1*_t85;
  const double _t669 = _t224*_t668;
  const double _t680 = (0.1e1 / 0.3e1)*_t46;
  const double _t688 = (0.7e1 / 0.9e1)*_t255;
  const double _t699 = _t654 + _t661;
  const double _t700 = -_t699;
  const double _t704 = (0.7e1 / 0.12e2)*_t36;
  const double _t716 = _t32*_t38;
  const double _t728 = (0.7e1 / 0.6e1)*_t36;
  const double _t729 = _t255*_t728;
  const double _t731 = _t255*_t704;
  const double _t736 = (0.35e2 / 0.18e2)*_t36;
  const double _t737 = _t116*_t298;
  const double _t738 = _t736*_t737;
  const double _t749 = _t273*_t36;
  const double _t750 = (0.1e1 / 0.4e1)*_t46;
  const double _t755 = _t107*_t88;
  const double _t758 = _t109*_t289;
  const double _t764 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t767 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t779 = (0.1e1 / 0.2e1)*_t78 + (0.1e1 / 0.2e1)*_t85;
  const double _t801 = _t131*_t25;
  const double _t806 = -_t180 + _t580;
  const double _t807 = -_t806;
  const double _t819 = (0.1e1 / 0.2e1)*_t144 + (0.1e1 / 0.2e1)*_t146;
  const double _t822 = _t106*_t344;
  const double _t825 = my_piecewise3(_t15, _t807, 0);
  const double _t826 = (0.4e1 / 0.9e1)*_t210;
  const double _t827 = _t338*_t826;
  const double _t828 = my_piecewise3(_t13, 0, _t145*_t208*_t650 - _t212*_t339 - _t72*_t827 + _t77*_t825);
  const double _t829 = my_piecewise3(_t22, _t806, 0);
  const double _t830 = (0.4e1 / 0.9e1)*_t217;
  const double _t831 = _t341*_t830;
  const double _t832 = my_piecewise3(_t21, 0, _t143*_t215*_t658 - _t214*_t342 - _t79*_t831 + _t829*_t84);
  const double _t833 = (0.3e1 / 0.2e1)*_t828 + (0.3e1 / 0.2e1)*_t832;
  const double _t846 = 0.2e1*_t344;
  const double _t861 = 0.4e1*_t179;
  const double _t890 = (0.1e1 / 0.3e1)*_t179;
  const double _t893 = _t180 + _t630;
  const double _t902 = 0.2e1*_t335;
  const double _t908 = -0.5e1 / 0.2e1*_t144 - 0.5e1 / 0.2e1*_t146;
  const double _t913 = -0.2e1*_t340 - 0.2e1*_t343;
  const double _t915 = -_t833;
  const double _t935 = _t828 + _t832;
  const double _t936 = -_t935;
  const double _t945 = _t267*_t36;
  const double _t947 = _t36*_t363;
  const double _t949 = (0.7e1 / 0.36e2)*_t36;
  const double _t951 = (0.35e2 / 0.54e2)*_t737;
  const double _t963 = _t27*_t370;
  const double _t970 = _t148*_t755;
  const double _t972 = _t755*_t87;
  const double _t986 = _t36*_t688;
  const double _t1002 = _t8*_t861;
  const double _t1029 = _t434*_t89;
  const double _t1031 = _t148*_t335;
  const double _t1034 = -0.2e1*_t429 - 0.2e1*_t432;
  const double _t1036 = _t335*_t87;
  const double _t1038 = _t180 + _t580;
  const double _t1039 = my_piecewise3(_t15, -_t1038, 0);
  const double _t1040 = _t211*_t427;
  const double _t1041 = my_piecewise3(_t13, 0, _t1039*_t77 - _t1040*_t72 - _t145*_t827 + _t428*_t650*_t72);
  const double _t1042 = my_piecewise3(_t22, _t1038, 0);
  const double _t1043 = _t218*_t431;
  const double _t1044 = my_piecewise3(_t21, 0, _t1042*_t84 - _t1043*_t79 - _t143*_t831 + _t430*_t658*_t79);
  const double _t1045 = (0.3e1 / 0.2e1)*_t1041 + (0.3e1 / 0.2e1)*_t1044;
  const double _t1046 = -_t1045;
  const double _t1056 = _t1041 + _t1044;
  const double _t1057 = -_t1056;
  const double _t1089 = _t148*_t88;
  const double _t1106 = _t155*_t819;
  const double _t1119 = _t576 + _t580;
  const double _t1120 = -_t1119;
  const double _t1131 = 0.3e1*_t331;
  const double _t1133 = _t577 + _t630;
  const double _t1142 = my_piecewise3(_t15, _t1120, 0);
  const double _t1143 = (_t145 * _t145 * _t145);
  const double _t1144 = _t427*_t652;
  const double _t1145 = my_piecewise3(_t13, 0, _t1142*_t77 + _t1143*_t650 - _t1144*_t145);
  const double _t1146 = (_t143 * _t143 * _t143);
  const double _t1147 = my_piecewise3(_t22, _t1119, 0);
  const double _t1148 = _t431*_t659;
  const double _t1149 = my_piecewise3(_t21, 0, _t1146*_t658 + _t1147*_t84 - _t1148*_t143);
  const double _t1150 = (0.3e1 / 0.2e1)*_t1145 + (0.3e1 / 0.2e1)*_t1149;
  const double _t1151 = -_t1150;
  const double _t1167 = _t156*_t680;
  const double _t1172 = _t1145 + _t1149;
  const double _t1173 = -_t1172;
  const double _t1186 = _t156*_t46;
  const double _t1187 = (0.1e1 / 0.4e1)*_t1186;
  const double _t1188 = _t1187*_t36;
  const double _t1194 = _t1186*_t148;
  const double _t1281 = _t155*_t546;
  const double _t1350 = (0.1e1 / 0.512e3)*_t78 + (0.1e1 / 0.512e3)*_t85;
  const double _t1364 = (0.1e1 / (_t30 * _t30));
  const double _t1365 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1400 = (0.1e1 / 0.512e3)*_t144 + (0.1e1 / 0.512e3)*_t146;
  const double _t1429 = pow(_t1, -0.6e1);
  const double _t567 = _hc0[5]*_t566;
  const double _t569 = _t310*(0.3e1*_t29 - 0.3e1);
  const double _t572 = _hc0[5]*_t571;
  const double _t573 = -_t572;
  const double _t575 = _t189*_t574;
  const double _t583 = _hc0[1]*_t582;
  const double _t584 = _hc0[6]*_t176;
  const double _t585 = _hc0[10]*_t59;
  const double _t586 = _hc0[7]*_t65 - _t585;
  const double _t587 = -_hc0[7]*_t59;
  const double _t588 = _hc0[3]*_t65 + _t587;
  const double _t589 = _hc0[2]*_t182 + _t584 - _t586*_t59 + _t588*_t65;
  const double _t590 = _t589*_t65;
  const double _t592 = _hc0[9]*_t176;
  const double _t593 = -_hc0[12]*_t59;
  const double _t594 = _hc0[10]*_t65 + _t593;
  const double _t595 = _hc0[6]*_t182 + _t586*_t65 - _t59*_t594 + _t592;
  const double _t596 = (_t193 * _t193 * _t193);
  const double _t597 = (0.1e1 / (_t96 * _t96 * _t96));
  const double _t598 = (_t240 * _t240 * _t240);
  const double _t599 = _hc0[5]*_t574;
  const double _t600 = -0.1e1 / 0.18e2*_t196;
  const double _t601 = _hc0[6]*_t69;
  const double _t602 = -0.4e1*_t207 - 0.2e1*_t222 - 0.2e1*_t228 + _t27*_t28*_t31*(_t2*_t4*_t57*(_t600 + (0.1e1 / 0.3e1)*_t601) - 0.2e1*_t201 - 0.2e1*_t204 - _t599);
  const double _t603 = (0.3e1 / 0.4e1)*_t92;
  const double _t604 = _t233*_t350;
  const double _t605 = _t232*_t604;
  const double _t606 = _t603*_t605;
  const double _t607 = _t604*_t92;
  const double _t608 = (0.3e1 / 0.16e2)*_t241;
  const double _t609 = _t607*_t608;
  const double _t610 = _t235*_t597;
  const double _t611 = _t36*_t506;
  const double _t612 = _t36*_t508 + _t36*_t509;
  const double _t613 = -_t246*_t254*_t36 + _t611 + _t612;
  const double _t614 = _t232*_t613;
  const double _t615 = _t234*_t597;
  const double _t616 = _t242*_t615;
  const double _t617 = -_t198*_t58 + _t205;
  const double _t618 = _t206*_t617;
  const double _t619 = -0.2e1 / 0.27e2*_hc0[9]*_t2*_t4*_t57;
  const double _t620 = (0.4e1 / 0.9e1)*_t601 + _t619;
  const double _t621 = _t2*_t4*_t41*_t620;
  const double _t622 = -0.1e1 / 0.216e3*_hc0[12]*_t2*_t4*_t57;
  const double _t623 = (0.1e1 / 0.36e2)*_hc0[10];
  const double _t624 = _t622 + _t623*_t69;
  const double _t625 = _hc0[7]*_t69 - _t585;
  const double _t628 = _hc0[9]*_t627;
  const double _t629 = _t184*_t200 + _t625*_t626 + _t628;
  const double _t632 = _hc0[1]*_t631;
  const double _t633 = _t58*_t623;
  const double _t634 = _hc0[3]*_t69 + _t587;
  const double _t635 = _hc0[2]*_t200 + _t58*(-0.1e1 / 0.6e1*_hc0[7]*_t69 + _t633) + _t584 + _t634*_t69;
  const double _t636 = _t635*_t69;
  const double _t638 = _t203*_t637 + _t573 + _t632 + _t636;
  const double _t639 = _t71*_t89;
  const double _t640 = _t221*_t639;
  const double _t641 = _t226*_t71;
  const double _t642 = _t224*_t641;
  const double _t644 = _t227*_t87;
  const double _t645 = _t643*_t644;
  const double _t646 = _t223*_t227;
  const double _t647 = _t221*_t646;
  const double _t664 = _t663*_t90;
  const double _t667 = _hc0[0]*_t666;
  const double _t670 = _t667*_t669;
  const double _t671 = _t27*_t28*_t31*(_t2*_t4*_t57*(-_t58*_t624 + _t629) - _t621 - _t638) - 0.3e1*_t618 - 0.3e1*_t640 - 0.3e1*_t642 - _t645 - 0.2e1*_t647 - _t664 - _t670;
  const double _t672 = (0.7e1 / 0.9e1)*_t256;
  const double _t673 = (0.1e1 / 0.6e1)*_t112;
  const double _t674 = _t259*_t673;
  const double _t675 = _t246*_t361;
  const double _t676 = _t273*_t675;
  const double _t677 = _t248*_t279;
  const double _t678 = _t248*_t38;
  const double _t679 = _t230*_t678;
  const double _t681 = _hc1[0]*_t680;
  const double _t682 = _t279*_t282;
  const double _t683 = _t681*_t682;
  const double _t684 = _t36*_t683;
  const double _t685 = _t247*_t287;
  const double _t686 = _t264*_t673;
  const double _t687 = _t36*_t686;
  const double _t689 = _t268*_t688;
  const double _t690 = _t36*_t689;
  const double _t691 = _t245*_t388;
  const double _t692 = _t681*_t691;
  const double _t693 = _t36*_t692;
  const double _t694 = (0.7e1 / 0.18e2)*_t296;
  const double _t695 = (0.35e2 / 0.27e2)*_t300;
  const double _t696 = (0.1e1 / 0.6e1)*_t292*_t48 + _t36*_t694 + _t36*_t695;
  const double _t697 = -_t36*_t672 - _t36*_t674 + _t36*_t676 - _t36*_t677 - _t36*_t679 + _t36*_t685 + _t684 + _t687 + _t690 - _t693 + _t696;
  const double _t698 = -_t304;
  const double _t701 = _t273*_t366;
  const double _t702 = (0.1e1 / 0.8e1)*_t112;
  const double _t703 = _t701*_t702;
  const double _t705 = _t273*_t361;
  const double _t706 = _t255*_t705;
  const double _t707 = (_t93 * _t93 * _t93);
  const double _t708 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t709 = _t707*_t708;
  const double _t710 = _hc1[0]*_t596;
  const double _t711 = _t498*_t710;
  const double _t712 = _t709*_t711;
  const double _t713 = _t36*_t712;
  const double _t714 = (0.1e1 / 0.2e1)*_t713;
  const double _t715 = (0.1e1 / 0.4e1)*_t194;
  const double _t717 = _t112*_t716;
  const double _t718 = _t36*_t717;
  const double _t719 = _t282*_t715*_t718;
  const double _t720 = _t292*_t36;
  const double _t721 = _t498*_t720;
  const double _t722 = _t388*_t721;
  const double _t723 = _t206*_t252;
  const double _t724 = _t702*_t723;
  const double _t725 = _t36*_t596;
  const double _t726 = _t238*_t671;
  const double _t727 = _hc1[0]*_t682;
  const double _t730 = _t727*_t729;
  const double _t732 = _hc1[0]*_t731;
  const double _t733 = _t111*_t294;
  const double _t734 = _t264*_t733;
  const double _t735 = _t704*_t734;
  const double _t739 = _t268*_t738;
  const double _t740 = 0.2e1*_t91;
  const double _t741 = _t27*_t28*_t31*(-_t174 - 0.2e1*_t70) - _t740;
  const double _t742 = _t447*_t46;
  const double _t743 = _t107*_t742;
  const double _t744 = _t102*_t743;
  const double _t745 = _t715*_t744;
  const double _t746 = (0.1e1 / 0.4e1)*_t230;
  const double _t747 = _t102*_t746;
  const double _t748 = _t743*_t747;
  const double _t751 = _t388*_t447;
  const double _t752 = _t750*_t751;
  const double _t753 = _hc1[0]*_t36;
  const double _t754 = _t750*_t753;
  const double _t756 = _t388*_t755;
  const double _t757 = _t756*_t87;
  const double _t759 = _hc1[9]*_t758;
  const double _t760 = _hc1[12]*_t290;
  const double _t761 = -_hc1[5]*_t571 + _t2*_t4*_t57*(-_hc1[9]*_t627 - 0.1e1 / 0.216e3*_t760) - 0.2e1 / 0.27e2*_t759;
  const double _t762 = _t118*_t36;
  const double _t763 = _t292*_t762;
  const double _t765 = _t295*_t764;
  const double _t766 = (0.35e2 / 0.36e2)*_t765;
  const double _t768 = _t299*_t767;
  const double _t769 = (0.455e3 / 0.162e3)*_t768;
  const double _t770 = -0.1e1 / 0.12e2*_t31*_t36*_t38*_t39*_t41*_t42*_t44*_t761 + _t36*_t766 + _t36*_t769 + (0.7e1 / 0.12e2)*_t763;
  const double _t771 = -0.7e1 / 0.6e1*_hc1[0]*_t101*_t107*_t115*_t27*_t31*_t36*_t42*_t44*_t92*_t93 - 0.7e1 / 0.12e2*_hc1[0]*_t101*_t115*_t194*_t31*_t36*_t38*_t42*_t44*_t93 - 0.7e1 / 0.12e2*_hc1[0]*_t101*_t115*_t230*_t31*_t36*_t38*_t42*_t44*_t93 - 0.1e1 / 0.2e1*_hc1[0]*_t107*_t194*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44 - 0.1e1 / 0.12e2*_hc1[0]*_t107*_t221*_t31*_t36*_t39*_t41*_t42*_t44*_t88 - 0.1e1 / 0.12e2*_hc1[0]*_t107*_t223*_t225*_t31*_t36*_t39*_t41*_t42*_t44*_t87 - 0.35e2 / 0.18e2*_hc1[0]*_t107*_t27*_t298*_t31*_t36*_t39*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t194*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t741 - 0.1e1 / 0.6e1*_hc1[0]*_t230*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92 - 0.1e1 / 0.12e2*_hc1[0]*_t27*_t31*_t36*_t39*_t41*_t42*_t44*_t700 - 0.1e1 / 0.6e1*_hc1[0]*_t273*_t31*_t36*_t39*_t41*_t42*_t44*_t87*_t88 - 0.1e1 / 0.6e1*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t596 - 0.1e1 / 0.6e1*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t602*_t92 - 0.1e1 / 0.4e1*_hc1[5]*_t101*_t107*_t109*_t110*_t27*_t28*_t31*_t36*_t92*_t93 - 0.1e1 / 0.8e1*_hc1[5]*_t101*_t109*_t110*_t194*_t28*_t31*_t36*_t38*_t93 - 0.1e1 / 0.8e1*_hc1[5]*_t101*_t109*_t110*_t230*_t28*_t31*_t36*_t38*_t93 - 0.7e1 / 0.12e2*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t36*_t39 + _t105*_t230 + _t105*_t602 - 0.1e1 / 0.4e1*_t107*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 + _t238*_t725 + _t287*_t732 + _t36*_t703 + _t36*_t724 + _t36*_t726 + _t36*_t745 + _t36*_t748 + _t704*_t706 + _t714 + _t719 + (0.1e1 / 0.4e1)*_t722 + _t730 + _t735 + _t739 + _t749*_t752 + _t754*_t757 + _t770;
  const double _t772 = -_t771;
  const double _t773 = -0.1e1 / 0.2e1*_t123*_t233*_t304*_t34*_t98 + _t123*_t616 - 0.3e1 / 0.4e1*_t124*_t194*_t93*_t97*_t98 - 0.3e1 / 0.4e1*_t124*_t230*_t93*_t97*_t98 - 0.1e1 / 0.4e1*_t124*_t233*_t34*_t698*_t98 + _t230*_t95 + _t304*_t358 - 0.3e1 / 0.4e1*_t304*_t92*_t93*_t97*_t98 - 0.1e1 / 0.64e2*_t34*_t597*_t598*_t98 - 0.1e1 / 0.4e1*_t34*_t772*_t97*_t98 + _t358*_t697 + _t596*_t94 + _t602*_t95 + _t606 + _t609 + _t610*_t614 + _t613*_t616 + _t671*_t94;
  const double _t774 = -_t773;
  const double _t775 = _t129*_t774;
  const double _t776 = _t133*_t662;
  const double _t777 = _t126*_t406;
  const double _t778 = _t305*_t777;
  const double _t780 = _t313*_t314;
  const double _t781 = _t779*_t780;
  const double _t782 = _t315*_t86;
  const double _t783 = _t272*_t782;
  const double _t784 = (0.1e1 / (_t127 * _t127 * _t127));
  const double _t785 = _t55*_t784;
  const double _t786 = 0.2e1*_t95;
  const double _t787 = (0.1e1 / 0.2e1)*_t234;
  const double _t788 = -_t349*_t787 + _t786;
  const double _t789 = _t308*_t788;
  const double _t790 = _t785*_t789;
  const double _t791 = _t132*_t309;
  const double _t792 = _t308*_t791;
  const double _t793 = _t792*_t86;
  const double _t794 = _t125*_t406;
  const double _t795 = _t306*_t794;
  const double _t796 = _t106*_t315;
  const double _t797 = _t220*_t796;
  const double _t798 = _t306*_t318;
  const double _t799 = _t220*_t317;
  const double _t800 = _t126*_t799;
  const double _t802 = _t128*_t313;
  const double _t803 = _t801*_t802;
  const double _t804 = _t126*_t803;
  const double _t805 = _t186*_t591 + _t583 - _t59*_t595 + _t590 + _t775 + _t776 + _t778 + _t781 + _t783 - _t790 - 0.3e1*_t793 + 0.2e1*_t795 + 0.2e1*_t797 + 0.3e1*_t798 + 0.3e1*_t800 + 0.3e1*_t804;
  const double _t808 = _hc0[1]*_t807;
  const double _t809 = _t182*_t322;
  const double _t810 = _hc0[7]*_t137 - _t585;
  const double _t811 = _hc0[10]*_t137 + _t593;
  const double _t812 = -_t59*_t811 + _t592;
  const double _t813 = _hc0[6]*_t181 + _t65*_t810 + _t812;
  const double _t814 = _hc0[3]*_t137 + _t587;
  const double _t815 = -_t59*_t810;
  const double _t816 = _hc0[2]*_t181 + _t584;
  const double _t817 = _t65*_t814 + _t815 + _t816;
  const double _t818 = _t65*_t817;
  const double _t820 = _t780*_t819;
  const double _t821 = _t220*_t409;
  const double _t823 = _t315*_t822;
  const double _t824 = _t369*_t782;
  const double _t834 = _t133*_t833;
  const double _t835 = _t147*_t308;
  const double _t836 = _t791*_t835;
  const double _t837 = _t161*_t317;
  const double _t838 = _t220*_t837;
  const double _t839 = _t128*_t801;
  const double _t840 = _t155*_t839;
  const double _t841 = 0.2e1*_t840;
  const double _t842 = _t126*_t86;
  const double _t843 = _t161*_t802;
  const double _t844 = _t801*_t843;
  const double _t845 = _t126*_t317;
  const double _t847 = 0.2e1*_t151;
  const double _t848 = -_t354*_t787 + _t847;
  const double _t849 = _t785*_t848;
  const double _t850 = _t308*_t849;
  const double _t851 = _t791*_t86;
  const double _t852 = 0.2e1*_t407;
  const double _t853 = _t306*_t404;
  const double _t854 = _t160*_t406;
  const double _t855 = _t306*_t854;
  const double _t856 = 0.2e1*_t399;
  const double _t857 = -_t399;
  const double _t858 = _t777*_t857;
  const double _t859 = _t399*_t794;
  const double _t860 = _t150*_t604;
  const double _t862 = _hc0[1]*_t861;
  const double _t863 = _t8*_t862;
  const double _t864 = _hc0[6]*_t140;
  const double _t865 = -_t2*_t4*_t57*(_t600 + (0.1e1 / 0.3e1)*_t864) + _t599;
  const double _t866 = _t27*_t28*_t31*(-0.2e1*_t329 - _t863 - _t865) - 0.2e1*_t332 - 0.2e1*_t334 - 0.2e1*_t337 - 0.2e1*_t346;
  const double _t867 = _t351*_t92;
  const double _t868 = (0.1e1 / 0.2e1)*_t867;
  const double _t869 = (0.1e1 / 0.16e2)*_t615;
  const double _t870 = _t159*_t232;
  const double _t871 = _t36*_t535;
  const double _t872 = -_t36*_t361*_t446 + _t612 + _t871;
  const double _t873 = _t610*_t872;
  const double _t874 = (0.1e1 / 0.64e2)*_t615;
  const double _t875 = _t241*_t874;
  const double _t876 = (0.1e1 / 0.2e1)*_t347;
  const double _t877 = _t124*_t607;
  const double _t878 = (0.1e1 / 0.8e1)*_t877;
  const double _t879 = (0.1e1 / 0.2e1)*_t877;
  const double _t880 = _t177 - _t325*_t58;
  const double _t881 = _t330 + _t880;
  const double _t882 = 0.2e1*_t881;
  const double _t883 = _t331*_t617;
  const double _t884 = -0.1e1 / 0.27e2*_hc0[9]*_t2*_t4*_t57;
  const double _t885 = (0.2e1 / 0.9e1)*_t601 + _t884;
  const double _t886 = (0.2e1 / 0.9e1)*_t864 + _t884;
  const double _t887 = _t140*_t623 + _t622;
  const double _t888 = -_t58*_t887 + _t628;
  const double _t889 = _hc0[7]*_t140 - _t585;
  const double _t891 = _hc0[6]*_t890;
  const double _t892 = _t626*_t889 + _t8*_t891;
  const double _t894 = _hc0[1]*_t893;
  const double _t895 = _hc0[3]*_t140 + _t587;
  const double _t896 = _t58*(-0.1e1 / 0.6e1*_hc0[7]*_t140 + _t633);
  const double _t897 = _t69*_t895 + _t816 + _t896;
  const double _t898 = _t69*_t897;
  const double _t899 = _t200*_t328;
  const double _t900 = _t181*_t203 + _t573 + _t894 + _t898 + _t899;
  const double _t901 = _t221*_t333;
  const double _t903 = _t641*_t87;
  const double _t904 = _t142*_t226;
  const double _t905 = _t224*_t904;
  const double _t906 = _t345*_t639;
  const double _t907 = _t221*_t336;
  const double _t909 = _t667*_t908;
  const double _t910 = _t224*_t909;
  const double _t911 = _t227*_t345;
  const double _t912 = _t223*_t911;
  const double _t914 = _t644*_t913;
  const double _t916 = _t90*_t915;
  const double _t917 = -_t206*_t882 + _t27*_t28*_t31*(-_t2*_t4*_t41*_t885 - _t2*_t4*_t41*_t886 + _t2*_t4*_t57*(_t888 + _t892) - _t900) - _t883 - _t901 - _t902*_t903 - _t905 - 0.2e1*_t906 - _t907 - _t910 - _t912 - _t914 - _t916;
  const double _t918 = (0.1e1 / 0.4e1)*_t525;
  const double _t919 = _t159*_t357;
  const double _t920 = _t158*_t236;
  const double _t921 = (0.1e1 / 0.2e1)*_t490;
  const double _t922 = -_t397;
  const double _t923 = _t370*_t675;
  const double _t924 = _t347*_t678;
  const double _t925 = _t247*_t374;
  const double _t926 = _t248*_t385;
  const double _t927 = _t388*_t448;
  const double _t928 = _t36*_t927;
  const double _t929 = _t150*_t611;
  const double _t930 = _t282*_t681;
  const double _t931 = _t394*_t930;
  const double _t932 = _t36*_t931;
  const double _t933 = _t271 + _t36*_t923 - _t36*_t924 + _t36*_t925 - _t36*_t926 + _t460 + _t696 - _t928 - _t929 + _t932;
  const double _t934 = _t123*_t236;
  const double _t937 = _t113*_t701;
  const double _t938 = _t363*_t705;
  const double _t939 = _t238*_t917;
  const double _t940 = _t32*_t682;
  const double _t941 = _t260*_t940;
  const double _t942 = _t36*_t941;
  const double _t943 = (0.1e1 / 0.12e2)*_t445;
  const double _t944 = _t113*_t723;
  const double _t946 = _t727*_t945;
  const double _t948 = _hc1[0]*_t947;
  const double _t950 = _t379*_t733;
  const double _t952 = _t383*_t951;
  const double _t953 = (0.1e1 / 0.2e1)*_t150;
  const double _t954 = _hc1[0]*_t498;
  const double _t955 = _t709*_t954;
  const double _t956 = _t194*_t955;
  const double _t957 = _t953*_t956;
  const double _t958 = _t36*_t957;
  const double _t959 = 0.2e1*_t149;
  const double _t960 = _t27*_t28*_t31*(-0.2e1*_t141 - _t174) - _t959;
  const double _t961 = _t245*_t347;
  const double _t962 = _t248*_t961;
  const double _t964 = _t249*_t963;
  const double _t965 = _t102*_t390;
  const double _t966 = _t194*_t965;
  const double _t967 = _t230*_t965;
  const double _t968 = _t103*_t27;
  const double _t969 = _t150*_t968;
  const double _t971 = _t249*_t970;
  const double _t973 = _t150*_t36;
  const double _t974 = _t103*_t973;
  const double _t975 = _t366*_t370;
  const double _t976 = _t260*_t975;
  const double _t977 = _t361*_t370;
  const double _t978 = _t267*_t977;
  const double _t979 = _t252*_t331;
  const double _t980 = _t260*_t979;
  const double _t981 = _hc1[0]*_t945;
  const double _t982 = _t282*_t394;
  const double _t983 = _t32*_t982;
  const double _t984 = _t673*_t983;
  const double _t985 = _t36*_t984;
  const double _t987 = _hc1[0]*_t986;
  const double _t988 = _t982*_t987;
  const double _t989 = -0.7e1 / 0.18e2*_hc1[0]*_t101*_t107*_t115*_t150*_t27*_t31*_t36*_t42*_t44*_t93 - 0.7e1 / 0.18e2*_hc1[0]*_t101*_t115*_t150*_t31*_t36*_t38*_t42*_t44*_t92*_t93 - 0.7e1 / 0.18e2*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t36*_t42*_t44*_t92*_t93 - 0.7e1 / 0.18e2*_hc1[0]*_t101*_t115*_t31*_t347*_t36*_t38*_t42*_t44*_t93 - 0.1e1 / 0.12e2*_hc1[5]*_t101*_t107*_t109*_t110*_t150*_t27*_t28*_t31*_t36*_t93 - 0.1e1 / 0.12e2*_hc1[5]*_t101*_t109*_t110*_t150*_t28*_t31*_t36*_t38*_t92*_t93 - 0.1e1 / 0.12e2*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t36*_t92*_t93 - 0.1e1 / 0.12e2*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t347*_t36*_t38*_t93 + _t36*_t976 + _t36*_t978 + _t36*_t980 + _t374*_t981 + _t770 + _t985 + _t988;
  const double _t990 = _t246*_t720;
  const double _t991 = (0.7e1 / 0.18e2)*_t734;
  const double _t992 = _t268*_t737;
  const double _t993 = (0.35e2 / 0.27e2)*_t992;
  const double _t994 = -0.35e2 / 0.27e2*_hc1[0]*_t107*_t27*_t298*_t31*_t36*_t39*_t42*_t44 - 0.7e1 / 0.18e2*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t36*_t39 - 0.1e1 / 0.6e1*_t107*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 + _t263*_t990 + _t36*_t991 + _t36*_t993;
  const double _t995 = -0.7e1 / 0.18e2*_hc1[0]*_t101*_t107*_t115*_t27*_t31*_t36*_t42*_t44*_t92*_t93 - 0.7e1 / 0.36e2*_hc1[0]*_t101*_t115*_t194*_t31*_t36*_t38*_t42*_t44*_t93 - 0.7e1 / 0.36e2*_hc1[0]*_t101*_t115*_t230*_t31*_t36*_t38*_t42*_t44*_t93 - 0.1e1 / 0.3e1*_hc1[0]*_t107*_t150*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t92 - 0.1e1 / 0.12e2*_hc1[0]*_t107*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t44*_t87 - 0.1e1 / 0.12e2*_hc1[0]*_t107*_t31*_t345*_t36*_t39*_t41*_t42*_t44*_t88 - 0.1e1 / 0.12e2*_hc1[0]*_t148*_t273*_t31*_t36*_t39*_t41*_t42*_t44*_t88 - 0.1e1 / 0.6e1*_hc1[0]*_t150*_t194*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t150*_t230*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t156*_t194*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44 - 0.35e2 / 0.54e2*_hc1[0]*_t156*_t27*_t298*_t31*_t36*_t39*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t194*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t960 - 0.1e1 / 0.12e2*_hc1[0]*_t27*_t31*_t36*_t39*_t41*_t42*_t44*_t936 - 0.1e1 / 0.6e1*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t866*_t92 - 0.1e1 / 0.12e2*_hc1[0]*_t31*_t36*_t370*_t39*_t41*_t42*_t44*_t87*_t88 - 0.1e1 / 0.12e2*_hc1[5]*_t101*_t107*_t109*_t110*_t27*_t28*_t31*_t36*_t92*_t93 - 0.1e1 / 0.24e2*_hc1[5]*_t101*_t109*_t110*_t194*_t28*_t31*_t36*_t38*_t93 - 0.1e1 / 0.24e2*_hc1[5]*_t101*_t109*_t110*_t230*_t28*_t31*_t36*_t38*_t93 - 0.7e1 / 0.36e2*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t36*_t39 + _t105*_t866 + _t150*_t251 + _t154*_t194 + _t154*_t230 - 0.1e1 / 0.12e2*_t156*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 + _t287*_t948 + _t36*_t937 + _t36*_t938 + _t36*_t939 + _t36*_t944 + _t36*_t952 + _t36*_t962 + _t36*_t964 + _t36*_t966 + _t36*_t967 + _t36*_t971 + _t721*_t943 + _t749*_t969 + _t942 + _t946 + _t949*_t950 + _t958 + _t972*_t974 + _t989 + _t994;
  const double _t996 = -_t995;
  const double _t997 = _t150*_t868 - _t151*_t194 - _t151*_t230 + _t158*_t879 + _t159*_t875 - _t159*_t878 + _t194*_t356 + _t230*_t356 - _t232*_t873 - _t242*_t860 + _t304*_t918 - _t304*_t919 + _t304*_t920 + _t351*_t876 - _t352*_t605 - _t358*_t933 + _t359*_t922 + _t397*_t921 + _t397*_t934 + _t398*_t996 - _t616*_t872 - _t866*_t95 + _t869*_t870 - _t917*_t94;
  const double _t998 = _t129*_t997;
  const double _t999 = 0.2e1*_t323 + 0.2e1*_t400 + 0.2e1*_t401 + 0.2e1*_t403 + 0.2e1*_t405 + 0.2e1*_t408 + 0.2e1*_t410 + _t863;
  const double _t1000 = _hc0[2]*_t413 + _t137*_t814 + _t584 + _t815;
  const double _t1001 = _t1000*_t65;
  const double _t1003 = (0.1e1 / 0.4e1)*_t440;
  const double _t1004 = (0.1e1 / 0.4e1)*_t351;
  const double _t1005 = (0.1e1 / 0.16e2)*_t442;
  const double _t1006 = _t150*_t355;
  const double _t1007 = (0.1e1 / 0.2e1)*_t1006;
  const double _t1008 = _t440*_t869;
  const double _t1009 = _t442*_t874;
  const double _t1010 = _t159*_t860;
  const double _t1011 = (0.1e1 / 0.8e1)*_t124;
  const double _t1012 = _t124*_t158;
  const double _t1013 = (0.1e1 / 0.2e1)*_t860;
  const double _t1014 = _t124*_t159;
  const double _t1015 = _t1014*_t869;
  const double _t1016 = _t425 + _t880;
  const double _t1017 = _t1016*_t89;
  const double _t1018 = _t1017*_t87;
  const double _t1019 = _hc0[1]*_t180;
  const double _t1020 = _hc0[1]*_t580;
  const double _t1021 = _t1002*_t328;
  const double _t1022 = _t619 + (0.4e1 / 0.9e1)*_t864;
  const double _t1023 = -_t1022;
  const double _t1024 = (0.1e1 / 0.6e1)*_t889;
  const double _t1025 = _t1024*_t140 + _t184*_t422;
  const double _t1026 = _t1025 + _t888;
  const double _t1027 = _hc0[2]*_t422 + _t140*_t895 + _t584 + _t896;
  const double _t1028 = _t1027*_t69;
  const double _t1030 = _t1029*_t71;
  const double _t1032 = _t1031*_t641;
  const double _t1033 = _t87*_t904;
  const double _t1035 = _t1034*_t644;
  const double _t1037 = 0.2e1*_t336;
  const double _t1047 = _t1046*_t90;
  const double _t1048 = -_t1018 - _t1030 - _t1032 - _t1033*_t902 - _t1035 - _t1036*_t909 - _t1037*_t345 - _t1047 + _t27*_t28*_t31*(_t1019 + _t1020 - _t1021 + _t1023*_t175 + _t1026*_t58 - _t1028 + _t572) - _t331*_t882 - _t345*_t426;
  const double _t1049 = (0.1e1 / 0.4e1)*_t490;
  const double _t1050 = -_t473;
  const double _t1051 = _t397*_t489;
  const double _t1052 = (0.1e1 / 0.8e1)*_t237;
  const double _t1053 = _t1052*_t159;
  const double _t1054 = (0.1e1 / 0.2e1)*_t237;
  const double _t1055 = _t1054*_t158;
  const double _t1058 = _t366*_t462;
  const double _t1059 = _t1058*_t113;
  const double _t1060 = _t361*_t462;
  const double _t1061 = _t1060*_t363;
  const double _t1062 = _t1048*_t238;
  const double _t1063 = _t282*_t466;
  const double _t1064 = _t1063*_t32;
  const double _t1065 = _t1064*_t260;
  const double _t1066 = _t1065*_t36;
  const double _t1067 = _t331*_t39;
  const double _t1068 = _t1067*_t156;
  const double _t1069 = _t1068*_t113;
  const double _t1070 = _hc1[0]*_t1063;
  const double _t1071 = _t1070*_t945;
  const double _t1072 = _hc1[0]*_t470;
  const double _t1073 = _t1072*_t156;
  const double _t1074 = _t268*_t951;
  const double _t1075 = _t420*_t955;
  const double _t1076 = _t1075*_t92;
  const double _t1077 = _t1076*_t36;
  const double _t1078 = (0.1e1 / 0.2e1)*_t1077;
  const double _t1079 = _t102*_t448;
  const double _t1080 = _t1079*_t347;
  const double _t1081 = _t150*_t963;
  const double _t1082 = _t1081*_t248;
  const double _t1083 = _t103*_t245;
  const double _t1084 = _t1083*_t420;
  const double _t1085 = _t1083*_t438;
  const double _t1086 = _t462*_t968;
  const double _t1087 = _t1086*_t92;
  const double _t1088 = _t248*_t973;
  const double _t1090 = _t388*_t389;
  const double _t1091 = _t1089*_t1090;
  const double _t1092 = (0.7e1 / 0.18e2)*_t950;
  const double _t1093 = _t383*_t737;
  const double _t1094 = (0.35e2 / 0.27e2)*_t1093;
  const double _t1095 = -0.35e2 / 0.27e2*_hc1[0]*_t156*_t27*_t298*_t31*_t36*_t39*_t42*_t44 - 0.7e1 / 0.18e2*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t36*_t39 + _t1092*_t36 + _t1094*_t36 - 0.1e1 / 0.6e1*_t156*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 + _t378*_t990;
  const double _t1096 = -0.7e1 / 0.18e2*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t36*_t42*_t44*_t93 - 0.7e1 / 0.36e2*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t420*_t44*_t93 - 0.7e1 / 0.36e2*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t438*_t44*_t93 - 0.1e1 / 0.12e2*_hc1[0]*_t1057*_t27*_t31*_t36*_t39*_t41*_t42*_t44 - 0.1e1 / 0.12e2*_hc1[0]*_t107*_t148*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t107*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44 - 0.35e2 / 0.54e2*_hc1[0]*_t107*_t27*_t298*_t31*_t36*_t39*_t42*_t44 - 0.1e1 / 0.12e2*_hc1[0]*_t107*_t31*_t36*_t39*_t41*_t42*_t434*_t44*_t88 - 0.1e1 / 0.6e1*_hc1[0]*_t148*_t31*_t36*_t370*_t39*_t41*_t42*_t44*_t88 - 0.1e1 / 0.3e1*_hc1[0]*_t150*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t92 - 0.1e1 / 0.3e1*_hc1[0]*_t150*_t280*_t281*_t31*_t347*_t36*_t38*_t41*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92*_t960 - 0.1e1 / 0.6e1*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t420*_t44*_t92 - 0.1e1 / 0.6e1*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t438*_t44*_t92 - 0.1e1 / 0.12e2*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t36*_t93 - 0.1e1 / 0.24e2*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t420*_t93 - 0.1e1 / 0.24e2*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t438*_t93 - 0.7e1 / 0.36e2*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t36*_t39 + _t105*_t420 + _t105*_t438 + _t1059*_t36 + _t1061*_t36 + _t1062*_t36 + _t1066 + _t1069*_t36 - 0.1e1 / 0.12e2*_t107*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 + _t1071 + _t1073*_t947 + _t1074*_t36 + _t1078 + _t1080*_t36 + _t1082*_t36 + _t1084*_t36 + _t1085*_t36 + _t1087*_t36 + _t1088*_t970 + _t1091*_t36 + _t1095 + _t150*_t928 + _t347*_t871 + (0.1e1 / 0.12e2)*_t722 + _t734*_t949 + _t989;
  const double _t1097 = -_t1096;
  const double _t1098 = -_t1003*_t607 + _t1004*_t420 + _t1004*_t438 - _t1005*_t607 + _t1007*_t92 + _t1008*_t124 + _t1009*_t124 - _t1010*_t1011 + _t1012*_t1013 + _t1012*_t873 - _t1015*_t872 - _t1048*_t94 + _t1049*_t473 + _t1050*_t359 + _t1051*_t953 - _t1053*_t397 + _t1055*_t397 + _t1097*_t398 - _t347*_t847 + _t355*_t876 - _t358*_t473 - _t420*_t95 - _t438*_t95;
  const double _t1099 = _t1098*_t129;
  const double _t1100 = _t1045*_t133;
  const double _t1101 = _t318*_t475;
  const double _t1102 = _t317*_t433;
  const double _t1103 = _t1102*_t126;
  const double _t1104 = _t474*_t777;
  const double _t1105 = _t314*_t86;
  const double _t1107 = _t1105*_t1106;
  const double _t1108 = _t461*_t782;
  const double _t1109 = _t477*_t791;
  const double _t1110 = _t1109*_t86;
  const double _t1111 = _t126*_t147;
  const double _t1112 = _t1111*_t840;
  const double _t1113 = _t407*_t849;
  const double _t1114 = _t147*_t791;
  const double _t1115 = -_t1019 - _t1020 + _t573;
  const double _t1116 = _hc0[6]*_t413 + _t137*_t810 + _t812;
  const double _t1117 = -_t1116*_t59 + _t411*_t574;
  const double _t1118 = -_t411*_t568 + _t567;
  const double _t1121 = _hc0[1]*_t1120;
  const double _t1122 = _t1000*_t137;
  const double _t1123 = 0.2e1*_t322;
  const double _t1124 = (_t419 * _t419 * _t419);
  const double _t1125 = (_t441 * _t441 * _t441);
  const double _t1126 = 0.4e1*_t333;
  const double _t1127 = -_t1126*_t148 + _t27*_t28*_t31*(-0.2e1*_t423 - 0.2e1*_t424 - _t865) - 0.2e1*_t435 - 0.2e1*_t436;
  const double _t1128 = (0.3e1 / 0.4e1)*_t440;
  const double _t1129 = (0.3e1 / 0.16e2)*_t442;
  const double _t1130 = _t442*_t869;
  const double _t1132 = -_t1023*_t2*_t4*_t41;
  const double _t1134 = _hc0[1]*_t1133;
  const double _t1135 = _t1027*_t140;
  const double _t1136 = 0.2e1*_t328;
  const double _t1137 = _t1134 + _t1135 + _t1136*_t422 + _t573;
  const double _t1138 = 0.3e1*_t333;
  const double _t1139 = _t1031*_t904;
  const double _t1140 = _t1034*_t227;
  const double _t1141 = _t1140*_t148;
  const double _t1152 = _t1151*_t90;
  const double _t1153 = _t1031*_t909;
  const double _t1154 = -_t1016*_t1131 - _t1037*_t434 - _t1138*_t434 - 0.3e1*_t1139 - _t1141 - _t1152 - _t1153 + _t27*_t28*_t31*(_t1026*_t2*_t4*_t57 - _t1132 - _t1137);
  const double _t1155 = (0.7e1 / 0.9e1)*_t451;
  const double _t1156 = _t367*_t673;
  const double _t1157 = _t462*_t675;
  const double _t1158 = _t420*_t678;
  const double _t1159 = _t438*_t678;
  const double _t1160 = _t1063*_t681;
  const double _t1161 = _t1160*_t36;
  const double _t1162 = _t1072*_t446;
  const double _t1163 = _t379*_t673;
  const double _t1164 = _t1163*_t36;
  const double _t1165 = _t383*_t688;
  const double _t1166 = _t1165*_t36;
  const double _t1168 = _t445*_t447;
  const double _t1169 = _t1167*_t1168;
  const double _t1170 = _t1169*_t36;
  const double _t1171 = -_t1155*_t36 - _t1156*_t36 + _t1157*_t36 - _t1158*_t36 - _t1159*_t36 + _t1161 + _t1162*_t36 + _t1164 + _t1166 - _t1170 + _t696;
  const double _t1174 = _t1058*_t702;
  const double _t1175 = _t1060*_t255;
  const double _t1176 = _t1124*_t709;
  const double _t1177 = _t1176*_t954;
  const double _t1178 = _t1177*_t36;
  const double _t1179 = (0.1e1 / 0.2e1)*_t1178;
  const double _t1180 = (0.1e1 / 0.4e1)*_t112;
  const double _t1181 = _t1064*_t1180;
  const double _t1182 = _t102*_t352;
  const double _t1183 = _t1068*_t702;
  const double _t1184 = _t1124*_t238;
  const double _t1185 = _t1154*_t238;
  const double _t1189 = _t102*_t447;
  const double _t1190 = _t1188*_t1189;
  const double _t1191 = _t462*_t742;
  const double _t1192 = _t1182*_t1191;
  const double _t1193 = _t753*_t88;
  const double _t1195 = _t1193*_t1194;
  const double _t1196 = -0.7e1 / 0.6e1*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t36*_t42*_t44*_t93 - 0.7e1 / 0.12e2*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t420*_t44*_t93 - 0.7e1 / 0.12e2*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t438*_t44*_t93 - 0.1e1 / 0.6e1*_hc1[0]*_t1124*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t1127*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 - 0.1e1 / 0.12e2*_hc1[0]*_t1173*_t27*_t31*_t36*_t39*_t41*_t42*_t44 - 0.1e1 / 0.12e2*_hc1[0]*_t148*_t156*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t44 - 0.1e1 / 0.6e1*_hc1[0]*_t148*_t31*_t36*_t39*_t41*_t42*_t44*_t462*_t88 - 0.1e1 / 0.6e1*_hc1[0]*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t438*_t44 - 0.1e1 / 0.2e1*_hc1[0]*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44 - 0.35e2 / 0.18e2*_hc1[0]*_t156*_t27*_t298*_t31*_t36*_t39*_t42*_t44 - 0.1e1 / 0.12e2*_hc1[0]*_t156*_t31*_t36*_t39*_t41*_t42*_t434*_t44*_t88 - 0.1e1 / 0.6e1*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t420*_t44*_t960 - 0.1e1 / 0.4e1*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t36*_t93 - 0.1e1 / 0.8e1*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t420*_t93 - 0.1e1 / 0.8e1*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t438*_t93 - 0.7e1 / 0.12e2*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t36*_t39 + _t1070*_t729 + _t1073*_t731 + _t1127*_t154 + _t1174*_t36 + _t1175*_t704 + _t1179 + _t1181*_t36 + _t1182*_t1195 + _t1182*_t721 + _t1183*_t36 + _t1184*_t36 + _t1185*_t36 + _t1190*_t420 + _t1190*_t438 + _t1192*_t36 + _t154*_t438 - 0.1e1 / 0.4e1*_t156*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 + _t383*_t738 + _t704*_t950 + _t770;
  const double _t1197 = -_t1196;
  const double _t1198 = -0.1e1 / 0.4e1*_t1050*_t159*_t233*_t34*_t98 + _t1124*_t94 - 0.1e1 / 0.64e2*_t1125*_t34*_t597*_t98 + _t1127*_t151 + _t1128*_t860 + _t1129*_t860 + _t1130*_t158 + _t1130*_t872 + _t1154*_t94 + _t1171*_t919 - 0.1e1 / 0.4e1*_t1197*_t34*_t97*_t98 - 0.3e1 / 0.4e1*_t150*_t473*_t93*_t97*_t98 + _t151*_t438 - 0.1e1 / 0.2e1*_t158*_t233*_t34*_t473*_t98 - 0.3e1 / 0.4e1*_t159*_t420*_t93*_t97*_t98 - 0.3e1 / 0.4e1*_t159*_t438*_t93*_t97*_t98 + _t440*_t873 + _t473*_t919;
  const double _t1199 = -_t1198;
  const double _t1200 = _t1199*_t129;
  const double _t1201 = _t1150*_t133;
  const double _t1202 = _t161*_t406;
  const double _t1203 = _t1202*_t474;
  const double _t1204 = _t1106*_t314;
  const double _t1205 = _t1204*_t147;
  const double _t1206 = _t315*_t461;
  const double _t1207 = _t1206*_t147;
  const double _t1208 = _t477*_t849;
  const double _t1209 = 0.3e1*_t1109;
  const double _t1210 = 0.2e1*_t854;
  const double _t1211 = 0.2e1*_t409;
  const double _t1212 = 0.3e1*_t404;
  const double _t1213 = 0.3e1*_t837;
  const double _t1214 = _t147*_t840;
  const double _t1215 = _t1214*_t161;
  const double _t1216 = _t1121 + _t1122 + _t1123*_t413 + _t1200 + _t1201 + _t1203 + _t1205 + _t1207 - _t1208 - _t1209*_t147 + _t1210*_t475 + _t1211*_t433 + _t1212*_t475 + _t1213*_t433 + 0.3e1*_t1215;
  const double _t1217 = 0.6e1*_t404;
  const double _t1218 = _t220*_t484;
  const double _t1219 = (0.1e1 / 0.48e2)*_t1218;
  const double _t1220 = _t43*_t802;
  const double _t1221 = (0.1e1 / 0.48e2)*_t167;
  const double _t1222 = _t1221*_t546;
  const double _t1223 = _t43*_t784;
  const double _t1224 = _t1223*_t308;
  const double _t1225 = _t487*_t842;
  const double _t1226 = (0.1e1 / 0.24e2)*_t167;
  const double _t1227 = _t1225*_t1226;
  const double _t1228 = 0.2e1*_t318;
  const double _t1229 = _t501*_t794;
  const double _t1230 = -_t501;
  const double _t1231 = _t1230*_t777;
  const double _t1232 = _t306*_t487;
  const double _t1233 = _t489*_t491;
  const double _t1234 = (0.1e1 / 0.48e2)*_t1233;
  const double _t1235 = _t499*_t597;
  const double _t1236 = (0.3e1 / 0.64e2)*_t232;
  const double _t1237 = _t1235*_t241;
  const double _t1238 = _t496*_t921;
  const double _t1239 = _t491*_t877;
  const double _t1240 = _hc1[5]*_t175;
  const double _t1241 = (0.1e1 / 0.54e2)*_t1240 + (0.1e1 / 0.432e3)*_t291;
  const double _t1242 = _t297 + _t301;
  const double _t1243 = _t1241*_t47 + _t1242;
  const double _t1244 = -_t257 - _t261 + _t265 + _t269;
  const double _t1245 = _t1244 - _t243 - _t250 + _t276 - _t277 + _t284 + _t288;
  const double _t1246 = _t1243 + _t1245;
  const double _t1247 = _t304*_t499;
  const double _t1248 = _t1234*_t194 + _t1234*_t230 + _t1235*_t1236 + (0.3e1 / 0.256e3)*_t1237 + _t1238 - 0.5e1 / 0.96e2*_t1239 + _t1246*_t398 - _t1247*_t497 - _t358*_t513 + _t359*_t495 + _t496*_t934;
  const double _t1249 = _t1248*_t129;
  const double _t1250 = _t1219 + _t1220*_t1222 + _t1224*_t172 - _t1227 + _t1228*_t501 + _t1229 + _t1231 - _t1232*_t169 + _t1249;
  const double _t1251 = _t1*_t1250 + 0.2e1*_t502 + _t520;
  const double _t1252 = _t86*_t98;
  const double _t1253 = _t166*_t35;
  const double _t1254 = _t1253*_t482;
  const double _t1255 = _t1252*_t1254;
  const double _t1256 = _t1253*_t98;
  const double _t1257 = _t1256*_t25;
  const double _t1258 = (0.1e1 / 0.24e2)*_t1218;
  const double _t1259 = _t1220*_t546;
  const double _t1260 = _t1225*_t1256;
  const double _t1261 = _t517*_t794;
  const double _t1262 = -_t517;
  const double _t1263 = _t1262*_t777;
  const double _t1264 = (0.1e1 / 0.24e2)*_t1233;
  const double _t1265 = (0.3e1 / 0.32e2)*_t1235;
  const double _t1266 = _t513*_t921;
  const double _t1267 = _t268*_t680;
  const double _t1268 = (0.7e1 / 0.9e1)*_t119 + (0.1e1 / 0.6e1)*_t507;
  const double _t1269 = -0.1e1 / 0.3e1*_hc1[0]*_t107*_t27*_t31*_t39*_t41*_t42*_t44 + _t1267 + _t1268;
  const double _t1270 = -_t1269;
  const double _t1271 = _hc1[5]*_t627 + (0.1e1 / 0.216e3)*_t291;
  const double _t1272 = _t694 + _t695;
  const double _t1273 = _t1271*_t47 + _t1272;
  const double _t1274 = -_t672 - _t674 + _t686 + _t689;
  const double _t1275 = _t1274 + _t676 - _t677 - _t679 + _t683 + _t685 - _t692;
  const double _t1276 = _t1273 + _t1275;
  const double _t1277 = (0.3e1 / 0.128e3)*_t1237 - 0.5e1 / 0.48e2*_t1239 - _t1247*_t514 + _t1264*_t194 + _t1264*_t230 + _t1265*_t232 + _t1266 - _t1270*_t358 + _t1276*_t398 + _t359*_t512 + _t513*_t934;
  const double _t1278 = _t1277*_t129;
  const double _t1279 = _t1224*_t1257 + _t1226*_t1259 + _t1228*_t517 - _t1232*_t172 + _t1258 - _t1260 + _t1261 + _t1263 + _t1278;
  const double _t1280 = _t344*_t484;
  const double _t1282 = _t1111*_t487;
  const double _t1283 = _t1221*_t1282;
  const double _t1284 = _t402*_t487;
  const double _t1285 = _t404*_t501;
  const double _t1286 = _t318*_t531;
  const double _t1287 = _t1223*_t407;
  const double _t1288 = _t501*_t854;
  const double _t1289 = -_t531;
  const double _t1290 = _t1289*_t777;
  const double _t1291 = _t399*_t487;
  const double _t1292 = _t150*_t490;
  const double _t1293 = _t1292*_t491;
  const double _t1294 = (0.5e1 / 0.192e3)*_t491;
  const double _t1295 = _t124*_t860;
  const double _t1296 = _t159*_t607;
  const double _t1297 = _t1014*_t1235;
  const double _t1298 = (0.3e1 / 0.64e2)*_t1235;
  const double _t1299 = -_t104*_t150 - _t360 - _t364 - _t365 - _t368 + _t371 - _t372 + _t375 + _t376 + _t380 + _t381 + _t384 - _t386 - _t391 + _t395;
  const double _t1300 = _t1243 + _t1299;
  const double _t1301 = _t397*_t499;
  const double _t1302 = -_t1012*_t1298 + _t1049*_t529 + _t1234*_t347 + (0.1e1 / 0.48e2)*_t1293 - _t1294*_t1295 - _t1294*_t1296 + (0.3e1 / 0.256e3)*_t1297 + _t1300*_t398 - _t1301*_t497 - _t358*_t529 + _t359*_t528 + _t496*_t918 - _t496*_t919 + _t496*_t920;
  const double _t1303 = _t129*_t1302;
  const double _t1304 = _t1*(-_t1221*_t1284 + (0.1e1 / 0.48e2)*_t1280 + _t1281*_t486 - _t1283 + _t1285 + _t1286 - _t1287*_t172 + _t1288 + _t1290 - _t1291*_t169 + _t1303) + _t503 + _t533;
  const double _t1305 = (0.5e1 / 0.96e2)*_t491;
  const double _t1306 = -_t452 - _t454 + _t456 + _t458;
  const double _t1307 = _t1244 + _t1306 - _t150*_t506 + _t923 - _t924 + _t925 - _t926 - _t927 + _t931;
  const double _t1308 = _t1273 + _t1307;
  const double _t1309 = -_t1012*_t1265 + _t1049*_t538 + _t1264*_t347 + (0.1e1 / 0.24e2)*_t1293 - _t1295*_t1305 - _t1296*_t1305 + (0.3e1 / 0.128e3)*_t1297 - _t1301*_t514 + _t1308*_t398 - _t358*_t538 + _t359*_t537 + _t513*_t918 - _t513*_t919 + _t513*_t920;
  const double _t1310 = _t129*_t1309;
  const double _t1311 = _t318*_t541;
  const double _t1312 = _t404*_t517;
  const double _t1313 = _t517*_t854;
  const double _t1314 = -_t541;
  const double _t1315 = _t1314*_t777;
  const double _t1316 = (0.1e1 / 0.24e2)*_t1280;
  const double _t1317 = _t1226*_t1284;
  const double _t1318 = _t1226*_t1282;
  const double _t1319 = -_t1257*_t1287 + _t1281*_t519 - _t1291*_t172 + _t1316 - _t1317 - _t1318;
  const double _t1320 = _t433*_t484;
  const double _t1321 = _t1223*_t477;
  const double _t1322 = _t147*_t524;
  const double _t1323 = _t531*_t854;
  const double _t1324 = _t1202*_t1289;
  const double _t1325 = _t475*_t487;
  const double _t1326 = _t1235*_t442;
  const double _t1327 = (0.1e1 / 0.2e1)*_t525;
  const double _t1328 = _t159*_t236;
  const double _t1329 = _t1306 - _t443 - _t449 + _t463 - _t464 + _t467 + _t471;
  const double _t1330 = _t1243 + _t1329;
  const double _t1331 = _t473*_t499;
  const double _t1332 = -_t1010*_t1305 + _t1234*_t420 + _t1234*_t438 + _t1298*_t440 + (0.3e1 / 0.256e3)*_t1326 + _t1327*_t529 + _t1328*_t528 + _t1330*_t398 - _t1331*_t497 + _t529*_t920 - _t538*_t919;
  const double _t1333 = _t129*_t1332;
  const double _t1334 = -_t1226*_t1322 + _t1281*_t523 + (0.1e1 / 0.48e2)*_t1320 + _t1321*_t172 + _t1323 + _t1324 - _t1325*_t169 + _t1333 + _t480*_t531;
  const double _t1335 = _t1*_t1334 + 0.2e1*_t532 + _t544;
  const double _t1336 = _t1254*_t98;
  const double _t1337 = (0.1e1 / 0.24e2)*_t1320;
  const double _t1338 = _t541*_t854;
  const double _t1339 = _t1202*_t1314;
  const double _t1340 = (0.5e1 / 0.48e2)*_t491;
  const double _t1341 = _t378*_t681;
  const double _t1342 = -0.1e1 / 0.3e1*_hc1[0]*_t156*_t27*_t31*_t39*_t41*_t42*_t44 + _t1268 + _t1341;
  const double _t1343 = -_t1342;
  const double _t1344 = -_t1155 - _t1156 + _t1163 + _t1165;
  const double _t1345 = _t1157 - _t1158 - _t1159 + _t1160 + _t1162 - _t1169 + _t1344;
  const double _t1346 = _t1273 + _t1345;
  const double _t1347 = -_t1010*_t1340 + _t1264*_t420 + _t1264*_t438 + _t1265*_t440 + (0.3e1 / 0.128e3)*_t1326 + _t1327*_t538 + _t1328*_t537 - _t1331*_t514 - _t1343*_t919 + _t1346*_t398 + _t538*_t920;
  const double _t1348 = _t129*_t1347;
  const double _t1349 = -_t1256*_t1322 + _t1257*_t1321 + _t1281*_t543 - _t1325*_t172 + _t1337 + _t1338 + _t1339 + _t1348 + _t480*_t541;
  const double _t1351 = _t294*_t552;
  const double _t1352 = _t1351*_t38;
  const double _t1353 = _t1352*_t556;
  const double _t1354 = (0.5e1 / 0.768e3)*_t1351;
  const double _t1355 = _t128*_t40;
  const double _t1356 = _t1252*_t1355;
  const double _t1357 = _t294*_t553;
  const double _t1358 = _t555*_t784;
  const double _t1359 = _t1357*_t1358;
  const double _t1360 = _t126*_t309;
  const double _t1361 = _t39*_t98;
  const double _t1362 = _t1360*_t1361;
  const double _t1363 = _t1357*_t1362;
  const double _t1366 = _t101*_t1364*_t1365*_t294*_t550*_t88;
  const double _t1367 = _t1366*_t607;
  const double _t1368 = _t499*_t514;
  const double _t1369 = _t1368*_t496;
  const double _t1370 = -0.15e2 / 0.1024e4*_t124*_t1364*_t1365*_t294*_t39*_t548*_t549*_t597*_t88*_t98 + (0.5e1 / 0.768e3)*_t1367 + _t1369;
  const double _t1371 = -_t1370;
  const double _t1372 = _t129*_t1371;
  const double _t1373 = _t172*_t487;
  const double _t1374 = -_t1373*_t501;
  const double _t1375 = -_t1350*_t1353 - _t1354*_t1356 + _t1359*((0.1e1 / 0.1536e4)*_t124*_t34*_t97*_t98 - 0.1e1 / 0.384e3*_t95) + (0.5e1 / 0.768e3)*_t1363 + _t1372 + _t1374;
  const double _t1376 = _t1357*_t559;
  const double _t1377 = -_t1357*_t557 + _t1376*_t558;
  const double _t1378 = _t1*_t1375 + _t1377;
  const double _t1379 = _t499*_t513;
  const double _t1380 = -0.15e2 / 0.512e3*_t124*_t1364*_t1365*_t294*_t39*_t548*_t549*_t597*_t88*_t98 + (0.5e1 / 0.384e3)*_t1367 + _t1369 + _t1379*_t497;
  const double _t1381 = -_t1380;
  const double _t1382 = _t129*_t1381;
  const double _t1383 = _t487*_t517;
  const double _t1384 = (0.5e1 / 0.384e3)*_t1351;
  const double _t1385 = _t1353*(-0.1e1 / 0.256e3*_t78 - 0.1e1 / 0.256e3*_t85) - _t1356*_t1384 + _t1359*((0.1e1 / 0.768e3)*_t124*_t34*_t97*_t98 - 0.1e1 / 0.192e3*_t95) + (0.5e1 / 0.384e3)*_t1363;
  const double _t1386 = _t1374 + _t1382 - _t1383*_t169 + _t1385;
  const double _t1387 = _t1357*_t556;
  const double _t1388 = _t1376*_t563 - 0.1e1 / 0.384e3*_t1387;
  const double _t1389 = _t1*_t1386 + _t1388;
  const double _t1390 = (0.5e1 / 0.48e2)*_t233;
  const double _t1391 = -0.15e2 / 0.256e3*_t124*_t1364*_t1365*_t294*_t39*_t548*_t549*_t597*_t88*_t98 + (0.5e1 / 0.192e3)*_t1367 + _t1379*_t1390;
  const double _t1392 = -_t1391;
  const double _t1393 = _t129*_t1392;
  const double _t1394 = _t294*_t551;
  const double _t1395 = _t1394*_t497;
  const double _t1396 = _t1395*_t546;
  const double _t1397 = _t1353*(-0.1e1 / 0.128e3*_t78 - 0.1e1 / 0.128e3*_t85) - _t1356*_t1395 + _t1359*((0.1e1 / 0.384e3)*_t124*_t34*_t97*_t98 - 0.1e1 / 0.96e2*_t95) + _t1362*_t1396;
  const double _t1398 = -_t1257*_t1383 + _t1393 + _t1397;
  const double _t1399 = _t1376*_t565 - 0.1e1 / 0.192e3*_t1387;
  const double _t1401 = _t1355*_t98;
  const double _t1402 = _t1401*_t147;
  const double _t1403 = _t161*_t309;
  const double _t1404 = _t1361*_t1403;
  const double _t1405 = _t1357*_t1404;
  const double _t1406 = _t1366*_t860;
  const double _t1407 = _t1368*_t529;
  const double _t1408 = -0.15e2 / 0.1024e4*_t1364*_t1365*_t159*_t294*_t39*_t548*_t549*_t597*_t88*_t98 + (0.5e1 / 0.768e3)*_t1406 + _t1407;
  const double _t1409 = -_t1408;
  const double _t1410 = _t129*_t1409;
  const double _t1411 = -_t1373*_t531;
  const double _t1412 = -_t1353*_t1400 - _t1354*_t1402 + _t1359*(-0.1e1 / 0.384e3*_t151 + (0.1e1 / 0.1536e4)*_t159*_t34*_t97*_t98) + (0.5e1 / 0.768e3)*_t1405 + _t1410 + _t1411;
  const double _t1413 = _t1*_t1412 + _t1377;
  const double _t1414 = _t499*_t538;
  const double _t1415 = -0.15e2 / 0.512e3*_t1364*_t1365*_t159*_t294*_t39*_t548*_t549*_t597*_t88*_t98 + (0.5e1 / 0.384e3)*_t1406 + _t1407 + _t1414*_t497;
  const double _t1416 = -_t1415;
  const double _t1417 = _t129*_t1416;
  const double _t1418 = _t487*_t541;
  const double _t1419 = _t1353*(-0.1e1 / 0.256e3*_t144 - 0.1e1 / 0.256e3*_t146) + _t1359*(-0.1e1 / 0.192e3*_t151 + (0.1e1 / 0.768e3)*_t159*_t34*_t97*_t98) - _t1384*_t1402 + (0.5e1 / 0.384e3)*_t1405;
  const double _t1420 = _t1411 + _t1417 - _t1418*_t169 + _t1419;
  const double _t1421 = _t1*_t1420 + _t1388;
  const double _t1422 = -0.15e2 / 0.256e3*_t1364*_t1365*_t159*_t294*_t39*_t548*_t549*_t597*_t88*_t98 + _t1390*_t1414 + (0.5e1 / 0.192e3)*_t1406;
  const double _t1423 = -_t1422;
  const double _t1424 = _t129*_t1423;
  const double _t1425 = _t1353*(-0.1e1 / 0.128e3*_t144 - 0.1e1 / 0.128e3*_t146) + _t1359*(-0.1e1 / 0.96e2*_t151 + (0.1e1 / 0.384e3)*_t159*_t34*_t97*_t98) - _t1395*_t1402 + _t1396*_t1404;
  const double _t1426 = -_t1257*_t1418 + _t1424 + _t1425;
  const double _t1427 = (_t98 * _t98 * _t98);
  const double _t1428 = _t1427*_t784;
  const double _t1430 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1431 = _t1364*_t597;
  const double _t1432 = pow(M_PI, 0.5e1)*_t1430*_t1431;
  const double _t1433 = _t1432*_t27;
  const double _t1434 = _t1429*_t1433;
  const double _t1435 = _t1428*_t1434;
  const double _t1436 = (0.15e2 / 0.4096e4)*_t50 + 0.15e2 / 0.4096e4;
  const double _t1437 = _t101*_t128;
  const double _t1438 = _t1434*_t1437;
  const double _t1439 = _t274*_t556;
  const double _t1440 = (0.5e1 / 0.4096e4)*_t1439;
  const double _t1441 = _t1429*_t1432;
  const double _t1442 = (0.1e1 / 0.6144e4)*_t1435 + _t1436*_t1438 + _t1440*_t1441;
  const double _t1443 = (0.15e2 / 0.2048e4)*_t50 + 0.15e2 / 0.2048e4;
  const double _t1444 = _t1439*_t1441;
  const double _t1445 = (0.1e1 / 0.3072e4)*_t1435 + _t1438*_t1443 + (0.5e1 / 0.2048e4)*_t1444;
  const double _t1446 = (0.15e2 / 0.1024e4)*_t50 + 0.15e2 / 0.1024e4;
  const double _t1447 = (0.1e1 / 0.1536e4)*_t1435 + _t1438*_t1446 + (0.5e1 / 0.1024e4)*_t1444;
  const double _t1448 = (0.15e2 / 0.512e3)*_t50 + 0.15e2 / 0.512e3;
  const double d3F_dna3 = _t1*(_t573 + _t575 + _t805) + 0.3e1*_t183 + 0.3e1*_t187 - _t189*_t568 + 0.3e1*_t307 + _t308*_t569 + 0.3e1*_t312 + 0.3e1*_t316 + 0.6e1*_t319 + _t567;
  const double d3F_dna2_dnb = _t1*(_t176*_t189 + _t176*_t411 + _t181*_t186 + _t318*_t856 + _t573 - _t59*_t813 + _t808 + _t809 + _t818 + _t820 + _t821 + _t823 + _t824 + _t834 - _t836 + _t838 + _t841*_t842 + _t844 + _t845*_t846 - _t850 + _t851*_t852 + _t853 + _t855 + _t858 + _t859 + _t998) - _t173*_t411 + _t190 + _t320 + _t567 + _t999;
  const double d3F_dna_dnb2 = _t1*(_t1001 + _t1002*_t322 + _t1099 + _t1100 + _t1101 + _t1103 + _t1104 + _t1107 + _t1108 - _t1110 + _t1112 + _t1113 + _t1114*_t852 + _t1115 + _t1117 + _t399*_t480 + _t402*_t841 + _t409*_t846 + _t837*_t846 + _t854*_t856) + _t1118 + _t416 + _t481 + _t999;
  const double d3F_dnb3 = _t1*(_t1117 + _t1216 + _t573) + _t1118 + _t1217*_t161 + 0.3e1*_t414 + 0.3e1*_t415 + 0.3e1*_t476 + _t477*_t569 + 0.3e1*_t478 + 0.3e1*_t479;
  const double d3F_dna2_dgaa = _t1251;
  const double d3F_dna2_dgab = _t1*_t1279 + _t1255 - _t1257*_t488 + 0.2e1*_t518;
  const double d3F_dna2_dgbb = _t1251;
  const double d3F_dna_dnb_dgaa = _t1304;
  const double d3F_dna_dnb_dgab = _t1*(_t1310 + _t1311 + _t1312 + _t1313 + _t1315 + _t1319) + _t521 + _t545;
  const double d3F_dna_dnb_dgbb = _t1304;
  const double d3F_dnb2_dgaa = _t1335;
  const double d3F_dnb2_dgab = _t1*_t1349 - _t1257*_t524 + _t1336*_t147 + 0.2e1*_t542;
  const double d3F_dnb2_dgbb = _t1335;
  const double d3F_dna_dgaa2 = _t1378;
  const double d3F_dna_dgaa_dgab = _t1389;
  const double d3F_dna_dgaa_dgbb = _t1378;
  const double d3F_dna_dgab2 = _t1*_t1398 + _t1399;
  const double d3F_dna_dgab_dgbb = _t1389;
  const double d3F_dna_dgbb2 = _t1378;
  const double d3F_dnb_dgaa2 = _t1413;
  const double d3F_dnb_dgaa_dgab = _t1421;
  const double d3F_dnb_dgaa_dgbb = _t1413;
  const double d3F_dnb_dgab2 = _t1*_t1426 + _t1399;
  const double d3F_dnb_dgab_dgbb = _t1421;
  const double d3F_dnb_dgbb2 = _t1413;
  const double d3F_dgaa3 = _t1442;
  const double d3F_dgaa2_dgab = _t1445;
  const double d3F_dgaa2_dgbb = _t1442;
  const double d3F_dgaa_dgab2 = _t1447;
  const double d3F_dgaa_dgab_dgbb = _t1445;
  const double d3F_dgaa_dgbb2 = _t1442;
  const double d3F_dgab3 = (0.1e1 / 0.768e3)*_t1435 + _t1438*_t1448 + (0.5e1 / 0.512e3)*_t1444;
  const double d3F_dgab2_dgbb = _t1447;
  const double d3F_dgab_dgbb2 = _t1445;
  const double d3F_dgbb3 = _t1442;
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
#endif
#if _KMAX >= 4
  const double _t1452 = (0.2e1 / 0.3e1)*_t58;
  const double _t1453 = (0.140e3 / 0.81e2)*_t298*_t5;
  const double _t1455 = 0.24e2*_t578;
  const double _t1456 = pow(_t1, -0.5e1);
  const double _t1457 = 0.24e2*_t1456*_t8;
  const double _t1458 = -_t1455 + _t1457;
  const double _t1475 = 0.3e1*_t220;
  const double _t1478 = (0.56e2 / 0.81e2)*_t75/(_t73 * _t73 * _t73 * _t73);
  const double _t1479 = (0.8e1 / 0.9e1)*_t210;
  const double _t1480 = my_piecewise3(_t13, 0, -_t1478*(_t72 * _t72 * _t72 * _t72) - _t1479*_t651*_t72 + (0.16e2 / 0.9e1)*_t208*_t212*_t649*_t75 - (_t212 * _t212)*_t652 + (0.2e1 / 0.3e1)*_t74*_t75*my_piecewise3(_t15, _t1458, 0));
  const double _t1481 = (0.56e2 / 0.81e2)*_t82/(_t80 * _t80 * _t80 * _t80);
  const double _t1482 = (0.8e1 / 0.9e1)*_t217;
  const double _t1483 = my_piecewise3(_t21, 0, -_t1481*(_t79 * _t79 * _t79 * _t79) - _t1482*_t655*_t79 - (_t214 * _t214)*_t659 + (0.16e2 / 0.9e1)*_t214*_t215*_t657*_t82 + (0.2e1 / 0.3e1)*_t81*_t82*my_piecewise3(_t22, -_t1458, 0));
  const double _t1484 = (0.3e1 / 0.2e1)*_t1480 + (0.3e1 / 0.2e1)*_t1483;
  const double _t1487 = _t131*_t779;
  const double _t1490 = _t106*_t220;
  const double _t1496 = 0.4e1*_t86;
  const double _t1511 = 0.2e1*_t206;
  const double _t1551 = _t36*_t716;
  const double _t1567 = (0.1e1 / 0.2e1)*_t36;
  const double _t1578 = (0.1e1 / 0.36e2)*_t69;
  const double _t1579 = (0.1e1 / 0.162e3)*_t175;
  const double _t1588 = (0.7e1 / 0.81e2)*_t570;
  const double _t1591 = 0.24e2*na - 0.24e2*nb;
  const double _t1592 = -_t1456*_t1591;
  const double _t1603 = 0.4e1*_t206;
  const double _t1604 = _t221*_t89;
  const double _t1606 = 0.3e1*_t221;
  const double _t1608 = _t224*_t226;
  const double _t1612 = _t643*_t87;
  const double _t1613 = _t666*_t669;
  const double _t1626 = (0.7e1 / 0.3e1)*_t255;
  const double _t1629 = (0.35e2 / 0.9e1)*_t298;
  const double _t1630 = _t116*_t1629;
  const double _t1635 = (0.1e1 / 0.2e1)*_t273;
  const double _t1639 = _t46*_t87;
  const double _t1648 = _t36*_t767;
  const double _t1654 = _t36*_t700;
  const double _t1676 = (0.14e2 / 0.9e1)*_t255;
  const double _t1677 = _t1676*_t36;
  const double _t1713 = (0.14e2 / 0.3e1)*_t38;
  const double _t1717 = _t116*_t1648;
  const double _t1722 = _t107*_t33;
  const double _t1734 = (0.70e2 / 0.9e1)*_t737;
  const double _t1735 = (0.14e2 / 0.3e1)*_t255;
  const double _t1756 = _t224*_t225;
  const double _t1773 = _t221*_t755;
  const double _t1786 = _t107*_t1756;
  const double _t1790 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1791 = (0.455e3 / 0.81e2)*_t36;
  const double _t1792 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1794 = 0.12e2*_t578;
  const double _t1795 = _t1457 - _t1794;
  const double _t1821 = _t179*_t8;
  const double _t1870 = my_piecewise3(_t13, 0, -_t145*_t1478*_t648 + (0.8e1 / 0.9e1)*_t145*_t212*_t649*_t72*_t75 + (0.8e1 / 0.9e1)*_t208*_t338*_t649*_t75 - _t338*_t653 - _t339*_t651 - _t652*_t72*_t825 + (0.2e1 / 0.3e1)*_t74*_t75*my_piecewise3(_t15, _t1795, 0));
  const double _t1871 = my_piecewise3(_t21, 0, -_t143*_t1481*_t656 + (0.8e1 / 0.9e1)*_t143*_t214*_t657*_t79*_t82 + (0.8e1 / 0.9e1)*_t215*_t341*_t657*_t82 - _t341*_t660 - _t342*_t655 - _t659*_t79*_t829 + (0.2e1 / 0.3e1)*_t81*_t82*my_piecewise3(_t22, -_t1795, 0));
  const double _t1872 = (0.3e1 / 0.2e1)*_t1870 + (0.3e1 / 0.2e1)*_t1871;
  const double _t1876 = _t345*_t89;
  const double _t1878 = 0.2e1*_t221;
  const double _t1880 = 0.3e1*_t345;
  const double _t1881 = _t1036*_t226;
  const double _t1883 = _t223*_t345;
  const double _t1884 = _t87*_t913;
  const double _t1885 = _t666*_t908;
  const double _t1887 = -0.3e1*_t144 - 0.3e1*_t146;
  const double _t1897 = (0.7e1 / 0.9e1)*_t36;
  const double _t1899 = (0.70e2 / 0.27e2)*_t737;
  const double _t1919 = (0.7e1 / 0.12e2)*_t255;
  const double _t1925 = (0.1e1 / 0.12e2)*_t1186;
  const double _t1951 = _t36*_t936;
  const double _t1974 = _t156*_t33;
  const double _t1979 = (0.1e1 / 0.2e1)*_t1186;
  const double _t1983 = _t36*_t750;
  const double _t1988 = _t156*_t36;
  const double _t1991 = _t32*_t36;
  const double _t2006 = _t36*_t370;
  const double _t2024 = _t273*_t731;
  const double _t2037 = _t87*_t88;
  const double _t2038 = _t2037*_t370;
  const double _t2046 = _t107*_t206;
  const double _t2047 = _t224*_t908;
  const double _t2050 = _t1036*_t225;
  const double _t2055 = 0.3e1*_t344;
  const double _t2060 = 0.2e1*_t220;
  const double _t2061 = _t106*_t2060;
  const double _t2063 = 0.2e1*_t833;
  const double _t2076 = 0.3e1*_t86;
  const double _t2090 = _t576*_t8;
  const double _t2092 = 0.6e1*_t344;
  const double _t2099 = 0.4e1*_t344;
  const double _t2130 = _t87*_t902;
  const double _t2131 = 0.4e1*_t345;
  const double _t2160 = my_piecewise3(_t13, 0, -_t1039*_t72*_t826 - _t1040*_t212 + (0.32e2 / 0.27e2)*_t145*_t338*_t649*_t72*_t75 - _t145*_t825*_t826 - _t1478*_t208*_t428 + (0.8e1 / 0.27e2)*_t208*_t427*_t649*_t75 + (0.8e1 / 0.27e2)*_t212*_t428*_t649*_t75 - (_t338 * _t338)*_t826 + (0.2e1 / 0.3e1)*_t74*_t75*my_piecewise3(_t15, _t1457, 0));
  const double _t2161 = my_piecewise3(_t21, 0, -_t1042*_t79*_t830 - _t1043*_t214 + (0.32e2 / 0.27e2)*_t143*_t341*_t657*_t79*_t82 - _t143*_t829*_t830 - _t1481*_t215*_t430 + (0.8e1 / 0.27e2)*_t214*_t430*_t657*_t82 + (0.8e1 / 0.27e2)*_t215*_t431*_t657*_t82 - (_t341 * _t341)*_t830 + (0.2e1 / 0.3e1)*_t81*_t82*my_piecewise3(_t22, -_t1457, 0));
  const double _t2162 = (0.3e1 / 0.2e1)*_t2160 + (0.3e1 / 0.2e1)*_t2161;
  const double _t2165 = 0.2e1*_t331;
  const double _t2166 = _t1031*_t226;
  const double _t2167 = 0.2e1*_t913;
  const double _t2169 = 0.2e1*_t87;
  const double _t2170 = -0.5e1 / 0.2e1*_t429 - 0.5e1 / 0.2e1*_t432;
  const double _t2193 = _t1791*_t767;
  const double _t2223 = (0.7e1 / 0.6e1)*_t255;
  const double _t2229 = _t116*_t2193;
  const double _t2232 = (0.35e2 / 0.27e2)*_t737;
  const double _t2237 = _t107*_t986;
  const double _t2246 = _t1057*_t36;
  const double _t2257 = _t1988*_t33;
  const double _t2259 = _t1031*_t225;
  const double _t2286 = (0.1e1 / 0.2e1)*_t429 + (0.1e1 / 0.2e1)*_t432;
  const double _t2289 = 0.2e1*_t822;
  const double _t2296 = 0.2e1*_t819;
  const double _t2305 = 0.2e1*_t413;
  const double _t2307 = 0.18e2*_t579;
  const double _t2343 = _t1457 + _t1794;
  const double _t2344 = my_piecewise3(_t13, 0, -_t1039*_t145*_t652 - _t1142*_t211*_t72 - _t1143*_t1478*_t72 - _t1144*_t338 + (0.8e1 / 0.9e1)*_t145*_t427*_t649*_t72*_t75 + (0.8e1 / 0.9e1)*_t338*_t428*_t649*_t75 + (0.2e1 / 0.3e1)*_t74*_t75*my_piecewise3(_t15, _t2343, 0));
  const double _t2345 = my_piecewise3(_t21, 0, -_t1042*_t143*_t659 - _t1146*_t1481*_t79 - _t1147*_t218*_t79 - _t1148*_t341 + (0.8e1 / 0.9e1)*_t143*_t431*_t657*_t79*_t82 + (0.8e1 / 0.9e1)*_t341*_t430*_t657*_t82 + (0.2e1 / 0.3e1)*_t81*_t82*my_piecewise3(_t22, -_t2343, 0));
  const double _t2346 = (0.3e1 / 0.2e1)*_t2344 + (0.3e1 / 0.2e1)*_t2345;
  const double _t2348 = -0.2e1*_t1145 - 0.2e1*_t1149;
  const double _t2350 = 0.3e1*_t1034;
  const double _t2378 = _t1983*_t370;
  const double _t2382 = _t1173*_t36;
  const double _t2384 = _t1626*_t1988;
  const double _t2392 = _t155*_t2286;
  const double _t2403 = 0.3e1*_t433;
  const double _t2408 = _t1455 + _t1457;
  const double _t2417 = 0.6e1*_t434;
  const double _t2426 = my_piecewise3(_t13, 0, -_t1142*_t145*_t1479 - (_t145 * _t145 * _t145 * _t145)*_t1478 - (_t427 * _t427)*_t652 + (0.16e2 / 0.9e1)*_t427*_t428*_t649*_t75 + (0.2e1 / 0.3e1)*_t74*_t75*my_piecewise3(_t15, _t2408, 0));
  const double _t2427 = my_piecewise3(_t21, 0, -_t1147*_t143*_t1482 - (_t143 * _t143 * _t143 * _t143)*_t1481 + (0.16e2 / 0.9e1)*_t430*_t431*_t657*_t82 - (_t431 * _t431)*_t659 + (0.2e1 / 0.3e1)*_t81*_t82*my_piecewise3(_t22, -_t2408, 0));
  const double _t2428 = (0.3e1 / 0.2e1)*_t2426 + (0.3e1 / 0.2e1)*_t2427;
  const double _t2429 = 0.3e1*_t434;
  const double _t2430 = _t1034*_t148;
  const double _t2445 = (0.1e1 / 0.2e1)*_t462;
  const double _t2455 = (0.2e1 / 0.3e1)*_t1186;
  const double _t2466 = 0.4e1*_t147;
  const double _t2470 = 0.8e1*_t433;
  const double _t2478 = _t1490*_t546;
  const double _t2480 = _t272*_t546;
  const double _t2485 = _t313*_t546;
  const double _t2559 = _t546*_t822;
  const double _t2560 = _t369*_t546;
  const double _t2634 = _t461*_t546;
  const double _t2845 = pow(_t1, -0.7e1);
  const double _t2858 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t2912 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t2914 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1449 = _hc0[5]*_t570;
  const double _t1450 = -0.56e2 / 0.27e2*_t1449;
  const double _t1451 = _t175*_t189;
  const double _t1454 = _hc0[5]*_t1453;
  const double _t1459 = _t189*_t570;
  const double _t1460 = _hc0[9]*_t571;
  const double _t1461 = -_t1460;
  const double _t1462 = _hc0[12]*_t176;
  const double _t1463 = -_hc0[14]*_t59;
  const double _t1464 = -_hc0[13]*_t59;
  const double _t1465 = _hc0[11]*_t65 + _t1464;
  const double _t1466 = _hc0[10]*_t176;
  const double _t1467 = _hc0[11]*_t59;
  const double _t1468 = _hc0[8]*_t65 - _t1467;
  const double _t1469 = _hc0[7]*_t182 - _t1465*_t59 + _t1466 + _t1468*_t65;
  const double _t1470 = _hc0[6]*_t571;
  const double _t1471 = -_t1470;
  const double _t1472 = _hc0[7]*_t176;
  const double _t1473 = -_hc0[8]*_t59;
  const double _t1474 = _t314*_t779;
  const double _t1476 = _t1105*_t779;
  const double _t1477 = _t272*_t315;
  const double _t1485 = _t309*_t801;
  const double _t1486 = _t1485*_t313;
  const double _t1488 = 0.4e1*_t126;
  const double _t1489 = _t126*_t839;
  const double _t1491 = _t272*_t839;
  const double _t1492 = 0.4e1*_t842;
  const double _t1493 = 0.4e1*_t845;
  const double _t1494 = _t132*_t784;
  const double _t1495 = _t1494*_t789;
  const double _t1497 = _t234*_t349;
  const double _t1498 = (0.1e1 / (_t127 * _t127 * _t127 * _t127));
  const double _t1499 = _t1498*_t55;
  const double _t1500 = _t1499*_t789;
  const double _t1501 = 0.6e1*_t306;
  const double _t1502 = _t787*_t97;
  const double _t1503 = _t308*_t785;
  const double _t1504 = _t125*_t306;
  const double _t1505 = _t785*_t788;
  const double _t1506 = _t126*_t1505;
  const double _t1507 = _t125*_t1505;
  const double _t1508 = 0.3e1*_t306;
  const double _t1509 = 0.4e1*_t318;
  const double _t1510 = (_t193 * _t193 * _t193 * _t193);
  const double _t1512 = -_t1511*_t67 - _t191*_t33 - _t229;
  const double _t1513 = (_t1512 * _t1512);
  const double _t1514 = (0.1e1 / (_t96 * _t96 * _t96 * _t96));
  const double _t1515 = _t1514*_t234;
  const double _t1516 = (0.1e1 / 0.256e3)*_t1515;
  const double _t1517 = -0.1e1 / 0.12e2*_t196;
  const double _t1518 = -0.6e1*_t207 - 0.3e1*_t222 - 0.3e1*_t228 + _t27*_t28*_t31*(_t2*_t4*_t57*(_t1517 + (0.1e1 / 0.2e1)*_t601) - 0.3e1*_t201 - 0.3e1*_t204 - _t567);
  const double _t1519 = (0.3e1 / 0.2e1)*_t605;
  const double _t1520 = _t194*_t604;
  const double _t1521 = (0.3e1 / 0.8e1)*_t241;
  const double _t1522 = _t230*_t604;
  const double _t1523 = _t388*_t954;
  const double _t1524 = (0.1e1 / 0.4e1)*_t1523;
  const double _t1525 = (0.1e1 / 0.8e1)*_t507;
  const double _t1526 = (0.7e1 / 0.12e2)*_t119;
  const double _t1527 = _t1525*_t36 + _t1526*_t36;
  const double _t1528 = _t1524*_t36 + _t1527 - 0.1e1 / 0.4e1*_t254*_t36*_t46;
  const double _t1529 = _t350*_t597;
  const double _t1530 = _t1529*_t92;
  const double _t1531 = (0.1e1 / 0.4e1)*_t1530;
  const double _t1532 = _t123*_t241;
  const double _t1533 = _t241*_t613;
  const double _t1534 = -0.28e2 / 0.27e2*_hc0[5]*_t115*_t2*_t4;
  const double _t1535 = -0.4e1 / 0.27e2*_hc0[9]*_t2*_t4*_t57;
  const double _t1536 = 0.4e1*_t203;
  const double _t1537 = _hc0[9]*_t175;
  const double _t1538 = (0.2e1 / 0.27e2)*_t1537;
  const double _t1539 = _hc0[6]*_t200;
  const double _t1540 = -0.1e1 / 0.108e3*_hc0[12]*_t2*_t4*_t57;
  const double _t1541 = _hc0[10]*_t69;
  const double _t1542 = _t625*_t69;
  const double _t1543 = _t27*_t28*_t31*(-_t1534 - _t1536*_t200 + _t2*_t4*_t41*(-_t1535 - 0.8e1 / 0.9e1*_t601) + _t2*_t4*_t57*(_t1538 + (0.1e1 / 0.3e1)*_t1539 + (0.1e1 / 0.3e1)*_t1542 + _t58*(-_t1540 - 0.1e1 / 0.18e2*_t1541)) - 0.2e1*_t632 - 0.2e1*_t636) - 0.6e1*_t618 - 0.6e1*_t640 - 0.6e1*_t642 - 0.2e1*_t645 - 0.4e1*_t647 - 0.2e1*_t664 - 0.2e1*_t670;
  const double _t1544 = _t1514*_t235;
  const double _t1545 = _t1544*_t614;
  const double _t1546 = _t242*_t613;
  const double _t1547 = _t1515*_t1546;
  const double _t1548 = _t1515*_t1528*_t242;
  const double _t1549 = (0.3e1 / 0.4e1)*_t237;
  const double _t1550 = _t102*_t260;
  const double _t1552 = _t1550*_t1551;
  const double _t1553 = _t102*_t38;
  const double _t1554 = _t1553*_t981;
  const double _t1555 = _t245*_t248;
  const double _t1556 = _t1555*_t36;
  const double _t1557 = -_t697;
  const double _t1558 = _t232*_t610;
  const double _t1559 = _t259*_t36;
  const double _t1560 = _t36*_t705;
  const double _t1561 = _t194*_t282;
  const double _t1562 = _t36*_t954;
  const double _t1563 = (0.1e1 / 0.2e1)*_t1562;
  const double _t1564 = _t102*_t1562;
  const double _t1565 = _t264*_t36;
  const double _t1566 = _t388*_t743;
  const double _t1568 = (0.1e1 / 0.4e1)*_t292;
  const double _t1569 = _t1568*_t48 + _t296*_t704 + _t300*_t736;
  const double _t1570 = (0.1e1 / 0.8e1)*_t615;
  const double _t1571 = (0.1e1 / 0.4e1)*_t877;
  const double _t1572 = _t124*_t613;
  const double _t1573 = _t1572*_t869;
  const double _t1574 = -0.1e1 / 0.1296e4*_hc0[14]*_t2*_t4*_t57;
  const double _t1575 = (0.1e1 / 0.216e3)*_hc0[13];
  const double _t1576 = _t1574 + _t1575*_t69;
  const double _t1577 = _hc0[11]*_t69;
  const double _t1580 = _hc0[12]*_t1579;
  const double _t1581 = _t1578*(_t1464 + _t1577) + _t1580 + _t200*_t623;
  const double _t1582 = (0.1e1 / 0.3e1)*_t625;
  const double _t1583 = _hc0[7]*_t200;
  const double _t1584 = -0.1e1 / 0.36e2*_hc0[13]*_t2*_t4*_t57;
  const double _t1585 = _t69*(_hc0[8]*_t69 - _t1467);
  const double _t1586 = _hc0[12]*_t58;
  const double _t1587 = -0.1e1 / 0.81e2*_t1586;
  const double _t1589 = -_hc0[9]*_t1588;
  const double _t1590 = _t1582*_t200 + _t1589 + _t175*((0.2e1 / 0.27e2)*_t1541 + _t1587) + _t184*_t631 + _t626*(_t1466 + _t1583 + _t1585 + _t58*(-0.1e1 / 0.6e1*_t1577 - _t1584));
  const double _t1593 = _hc0[10]*_t58;
  const double _t1594 = (0.2e1 / 0.27e2)*_t1593;
  const double _t1595 = _hc0[10]*_t627;
  const double _t1596 = -_t1575*_t58;
  const double _t1597 = (0.1e1 / 0.36e2)*_hc0[11]*_t58;
  const double _t1598 = -0.7e1 / 0.27e2*_t196;
  const double _t1599 = (0.4e1 / 0.27e2)*_t1537;
  const double _t1600 = -0.1e1 / 0.54e2*_t1586;
  const double _t1601 = _hc0[1]*(-_t1455 - _t1592) - _t115*_t2*_t4*(_t1598 + (0.14e2 / 0.9e1)*_t601) + _t1454 - _t2*_t4*_t41*(-0.2e1 / 0.3e1*_t1539 - 0.2e1 / 0.3e1*_t1542 - _t1599 + _t2*_t4*_t57*((0.1e1 / 0.9e1)*_t1541 + _t1600)) + 0.3e1*_t200*_t635 + 0.3e1*_t203*_t631 + _t69*(_hc0[2]*_t631 + _t1471 + _t175*((0.4e1 / 0.9e1)*_hc0[7]*_t69 - _t1594) + _t58*(-0.1e1 / 0.6e1*_t1583 - 0.1e1 / 0.6e1*_t1585 - _t1595 + _t2*_t4*_t57*((0.1e1 / 0.36e2)*_t1577 + _t1596)) + _t634*_t637 + _t69*(_hc0[3]*_t200 + _t1472 + _t58*(-0.1e1 / 0.6e1*_hc0[8]*_t69 + _t1597) + _t69*(_hc0[4]*_t69 + _t1473)));
  const double _t1602 = _t175*_t620 + _t58*(_t2*_t4*_t57*_t624 - _t629) + _t638;
  const double _t1605 = 0.6e1*_t617;
  const double _t1607 = 0.4e1*_t903;
  const double _t1609 = _t223*_t641;
  const double _t1610 = _t224*_t667;
  const double _t1611 = _t667*_t668;
  const double _t1614 = _hc0[0]*_t32/pow(_t25, 0.7e1);
  const double _t1615 = _t1614*_t669;
  const double _t1616 = -_t1484*_t90 + _t1602*_t1603 + _t1604*_t1605 + _t1605*_t1608 + _t1606*_t1611*_t223 + _t1606*_t227*_t643 + _t1607*_t643 + 0.8e1*_t1609*_t221 + _t1610*(-0.5e1 / 0.2e1*_t213 - 0.5e1 / 0.2e1*_t219) + 0.2e1*_t1611*_t1612 + 0.4e1*_t1613*_t71 + _t1615*(-0.3e1*_t78 - 0.3e1*_t85) + 0.4e1*_t639*_t663 + _t644*(-0.2e1*_t654 - 0.2e1*_t661) + 0.3e1*_t646*_t663;
  const double _t1617 = _t357*_t697;
  const double _t1618 = _t1180*_t701;
  const double _t1619 = (0.7e1 / 0.6e1)*_t706;
  const double _t1620 = (0.1e1 / 0.2e1)*_t112;
  const double _t1621 = _t1620*_t940;
  const double _t1622 = _t1180*_t723;
  const double _t1623 = _t246*_t710;
  const double _t1624 = _t1553*_t1623;
  const double _t1625 = _t671*_t678;
  const double _t1627 = _t1626*_t727;
  const double _t1628 = _hc1[0]*_t729;
  const double _t1631 = _t1630*_t268;
  const double _t1632 = (0.1e1 / 0.2e1)*_t744;
  const double _t1633 = _t1632*_t194;
  const double _t1634 = _t1632*_t230;
  const double _t1636 = _t1635*_t388;
  const double _t1637 = _t1636*_t742;
  const double _t1638 = _t107*_t388;
  const double _t1640 = _t1193*_t1639;
  const double _t1641 = (0.1e1 / 0.2e1)*_t1640;
  const double _t1642 = (0.35e2 / 0.18e2)*_t765;
  const double _t1643 = (0.455e3 / 0.81e2)*_t768;
  const double _t1644 = _t1642*_t36 + _t1643*_t36 - 0.1e1 / 0.6e1*_t31*_t36*_t38*_t39*_t41*_t42*_t44*_t761 + (0.7e1 / 0.6e1)*_t763;
  const double _t1645 = _t274*_t720;
  const double _t1646 = _t1645*_t46;
  const double _t1647 = _t116*_t254;
  const double _t1649 = _t1647*_t1648;
  const double _t1650 = _t111*_t764;
  const double _t1651 = _t1559*_t1650;
  const double _t1652 = _t253*_t720;
  const double _t1653 = _t1652*_t255;
  const double _t1655 = _t1654*_t361;
  const double _t1656 = _t1654*_t366;
  const double _t1657 = _t36*_t761;
  const double _t1658 = _t1657*_t253;
  const double _t1659 = _t275*_t36;
  const double _t1660 = _t701*_t733;
  const double _t1661 = _t709*_t725;
  const double _t1662 = _t1561*_t721;
  const double _t1663 = (0.1e1 / 0.2e1)*_t720;
  const double _t1664 = _t287*_t46;
  const double _t1665 = _t1510*_t36;
  const double _t1666 = (_t93 * _t93 * _t93 * _t93);
  const double _t1667 = pow(_t34, -0.5e1);
  const double _t1668 = 0.2e1*_t1666*_t1667;
  const double _t1669 = _t1668*_t954;
  const double _t1670 = _t102*_t279;
  const double _t1671 = _t1630*_t753;
  const double _t1672 = _t230*_t38;
  const double _t1673 = _t102*_t1672;
  const double _t1674 = _t282*_t38;
  const double _t1675 = _t1674*_t710;
  const double _t1678 = _t469*_t87;
  const double _t1679 = _t1678*_t273;
  const double _t1680 = _t1676*_t753;
  const double _t1681 = _t279*_t32;
  const double _t1682 = _t728*_t733;
  const double _t1683 = _t102*_t1682;
  const double _t1684 = _t230*_t716;
  const double _t1685 = _t221*_t286;
  const double _t1686 = (0.1e1 / 0.2e1)*_t955;
  const double _t1687 = _t102*_t721;
  const double _t1688 = (0.1e1 / 0.2e1)*_t1687;
  const double _t1689 = _t716*_t725;
  const double _t1690 = (0.1e1 / 0.3e1)*_t112;
  const double _t1691 = _t1690*_t282;
  const double _t1692 = _t206*_t39;
  const double _t1693 = _t1692*_t749;
  const double _t1694 = _t263*_t680;
  const double _t1695 = _t252*_t36;
  const double _t1696 = _t1604*_t1695;
  const double _t1697 = _t221*_t469;
  const double _t1698 = _t273*_t754;
  const double _t1699 = _hc1[0]*_t750;
  const double _t1700 = _t283*_t38;
  const double _t1701 = _t1700*_t36;
  const double _t1702 = _t102*_t673;
  const double _t1703 = _t1551*_t671;
  const double _t1704 = _t100*_t36;
  const double _t1705 = _t1704*_t286;
  const double _t1706 = _t36*_t733;
  const double _t1707 = _t1706*_t940;
  const double _t1708 = _t263*_t720;
  const double _t1709 = _t1553*_t710;
  const double _t1710 = _t1553*_t671;
  const double _t1711 = _t36*_t710;
  const double _t1712 = _t255*_t709;
  const double _t1714 = _t1565*_t1650;
  const double _t1715 = _t36*_t727;
  const double _t1716 = _t1715*_t737;
  const double _t1718 = _t1717*_t268;
  const double _t1719 = _t1561*_t742;
  const double _t1720 = _t102*_t36;
  const double _t1721 = _t1720*_t194;
  const double _t1723 = _t1620*_t1722;
  const double _t1724 = _t1720*_t230;
  const double _t1725 = _t112*_t33;
  const double _t1726 = _t1725*_t36;
  const double _t1727 = _t107*_t1561;
  const double _t1728 = _t1727*_t36;
  const double _t1729 = _t46*_t691;
  const double _t1730 = _t1711*_t245;
  const double _t1731 = _t1730*_t46;
  const double _t1732 = _t107*_t751;
  const double _t1733 = _t1732*_t36;
  const double _t1736 = _t230*_t99;
  const double _t1737 = _t1680*_t282;
  const double _t1738 = _t602*_t99;
  const double _t1739 = _t1722*_t388;
  const double _t1740 = _t1706*_t1739;
  const double _t1741 = _t225*_t252;
  const double _t1742 = _t1741*_t224;
  const double _t1743 = _t230*_t36;
  const double _t1744 = (0.1e1 / 0.2e1)*_t956;
  const double _t1745 = _t1744*_t36;
  const double _t1746 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t57;
  const double _t1747 = _t1635*_t742;
  const double _t1748 = _t102*_t681;
  const double _t1749 = _t36*_t671;
  const double _t1750 = _t388*_t681;
  const double _t1751 = _t36*_t940;
  const double _t1752 = _t1691*_t32;
  const double _t1753 = _t1752*_t36;
  const double _t1754 = _t1608*_t1695;
  const double _t1755 = _t930*_t99;
  const double _t1757 = _t1756*_t39;
  const double _t1758 = _t1623*_t1674;
  const double _t1759 = _t1758*_t36;
  const double _t1760 = _t283*_t99;
  const double _t1761 = _t1760*_t36;
  const double _t1762 = _t283*_t36;
  const double _t1763 = _t1672*_t1762;
  const double _t1764 = _t1695*_t225*_t247;
  const double _t1765 = _t100*_t1695;
  const double _t1766 = _t1765*_t225;
  const double _t1767 = _t194*_t36;
  const double _t1768 = _t107*_t1189;
  const double _t1769 = _t1626*_t1768;
  const double _t1770 = _t1638*_t36;
  const double _t1771 = _t102*_t107;
  const double _t1772 = _t1641*_t1771;
  const double _t1774 = _t1750*_t36;
  const double _t1775 = _t1755*_t602;
  const double _t1776 = _t1760*_t230;
  const double _t1777 = _t1776*_t36;
  const double _t1778 = _t1765*_t665;
  const double _t1779 = _t1727*_t742;
  const double _t1780 = _t1779*_t36;
  const double _t1781 = _t282*_t92;
  const double _t1782 = (0.2e1 / 0.3e1)*_t1781;
  const double _t1783 = _t1743*_t743;
  const double _t1784 = _t36*_t743;
  const double _t1785 = _t1193*_t1626;
  const double _t1787 = (0.7e1 / 0.9e1)*_t761*_t762;
  const double _t1788 = _hc1[9]*_t175;
  const double _t1789 = _hc1[5]*_t1453 + (0.7e1 / 0.27e2)*_hc1[9]*_t289*_t294 + _t175*((0.4e1 / 0.27e2)*_t1788 + (0.1e1 / 0.54e2)*_t760) + _t58*((0.1e1 / 0.81e2)*_hc1[12]*_t758 + _hc1[9]*_t1588 + _t58*(_hc1[12]*_t1579 + (0.1e1 / 0.1296e4)*_hc1[14]*_t290));
  const double _t1793 = _t117*_t1629*_t720 - _t1787 + _t1789*_t293 + _t1790*_t1791*_t295 + (0.3640e4 / 0.243e3)*_t1792*_t299*_t36;
  const double _t1796 = _hc0[8]*_t137 - _t1467;
  const double _t1797 = _hc0[11]*_t137 + _t1464;
  const double _t1798 = -_t1797*_t59;
  const double _t1799 = _hc0[7]*_t181 + _t1466;
  const double _t1800 = _t1796*_t65 + _t1798 + _t1799;
  const double _t1801 = _hc0[4]*_t137 + _t1473;
  const double _t1802 = -_t1796*_t59;
  const double _t1803 = _hc0[3]*_t181 + _t1472;
  const double _t1804 = _t1462 - _t59*(_hc0[13]*_t137 + _t1463);
  const double _t1805 = _hc0[1]*_t576;
  const double _t1806 = -_t2*_t4*_t57*(_t1517 + (0.1e1 / 0.2e1)*_t864) + _t567;
  const double _t1807 = _t27*_t28*_t31*(-_t1805*_t8 - _t1806 - 0.3e1*_t329) - 0.3e1*_t332 - 0.3e1*_t334 - 0.3e1*_t337 - 0.3e1*_t346;
  const double _t1808 = _t1182*_t954;
  const double _t1809 = _t1808*_t36;
  const double _t1810 = _t1527 + _t1809 - 0.1e1 / 0.4e1*_t36*_t362*_t46;
  const double _t1811 = (0.3e1 / 0.4e1)*_t347;
  const double _t1812 = _t347*_t604;
  const double _t1813 = _t1529*_t352;
  const double _t1814 = _t232*_t872;
  const double _t1815 = _t1529*_t1814;
  const double _t1816 = _t150*_t1529;
  const double _t1817 = _t123*_t242;
  const double _t1818 = _t1530*_t872;
  const double _t1819 = (0.3e1 / 0.16e2)*_t1014;
  const double _t1820 = _t1515*_t1810;
  const double _t1822 = _t69*_t889;
  const double _t1823 = _hc0[6]*_t1821;
  const double _t1824 = _hc0[10]*_t140;
  const double _t1825 = _t1538 + _t58*(-_t1540 - 0.1e1 / 0.18e2*_t1824);
  const double _t1826 = -_t1603*_t881 - _t1607*_t335 + _t27*_t28*_t31*(-_t1132 - _t1534 - _t1536*_t1821 + _t2*_t4*_t57*((0.1e1 / 0.3e1)*_t1822 + (0.2e1 / 0.3e1)*_t1823 + _t1825) - _t621 - 0.2e1*_t894 - 0.2e1*_t898 - 0.2e1*_t899) - 0.2e1*_t883 - 0.2e1*_t901 - 0.2e1*_t905 - 0.4e1*_t906 - 0.2e1*_t907 - 0.2e1*_t910 - 0.2e1*_t912 - 0.2e1*_t914 - 0.2e1*_t916;
  const double _t1827 = _t124*_t697;
  const double _t1828 = (0.1e1 / 0.16e2)*_t860;
  const double _t1829 = _t124*_t304;
  const double _t1830 = _t159*_t304;
  const double _t1831 = _t123*_t159;
  const double _t1832 = _t869*_t872;
  const double _t1833 = -_t933;
  const double _t1834 = _t36*_t367;
  const double _t1835 = _t36*_t977;
  const double _t1836 = (0.1e1 / 0.4e1)*_t347;
  const double _t1837 = _t1564*_t1836;
  const double _t1838 = _t1565*_t702;
  const double _t1839 = _t36*_t702;
  const double _t1840 = _t1839*_t379;
  const double _t1841 = _t268*_t731;
  const double _t1842 = _t383*_t731;
  const double _t1843 = _t1781*_t953;
  const double _t1844 = _t1188*_t751;
  const double _t1845 = _t352*_t36;
  const double _t1846 = (0.3e1 / 0.16e2)*_t877;
  const double _t1847 = _t304*_t357;
  const double _t1848 = _t140*_t1575 + _t1574;
  const double _t1849 = _t1580 - _t1848*_t58;
  const double _t1850 = _hc0[11]*_t140;
  const double _t1851 = _t1464 + _t1850;
  const double _t1852 = (0.1e1 / 0.18e2)*_hc0[10]*_t1821 + _t1578*_t1851;
  const double _t1853 = _hc0[8]*_t140 - _t1467;
  const double _t1854 = _t1853*_t69;
  const double _t1855 = _t58*(-_t1584 - 0.1e1 / 0.6e1*_t1850);
  const double _t1856 = -0.1e1 / 0.162e3*_t1586;
  const double _t1857 = (0.1e1 / 0.27e2)*_t1541 + _t1856;
  const double _t1858 = (0.1e1 / 0.27e2)*_t1824 + _t1856;
  const double _t1859 = _t1024*_t200 + _t1582*_t1821 + _t1589 + _t175*_t1857 + _t175*_t1858 + _t184*_t893 + _t626*(_t1799 + _t1854 + _t1855);
  const double _t1860 = (0.1e1 / 0.27e2)*_t1593;
  const double _t1861 = _t1595 - _t2*_t4*_t57*(_t1596 + (0.1e1 / 0.36e2)*_t1850);
  const double _t1862 = _hc0[4]*_t140 + _t1473;
  const double _t1863 = _t58*(-0.1e1 / 0.6e1*_hc0[8]*_t140 + _t1597);
  const double _t1864 = -0.7e1 / 0.81e2*_t196;
  const double _t1865 = -0.14e2 / 0.81e2*_t196;
  const double _t1866 = _t1587 + (0.2e1 / 0.27e2)*_t1824;
  const double _t1867 = -0.8e1 / 0.81e2*_t1537 - 0.4e1 / 0.9e1*_t1822 - 0.8e1 / 0.9e1*_t1823 + _t1866*_t2*_t4*_t57;
  const double _t1868 = (0.4e1 / 0.81e2)*_t1537;
  const double _t1869 = _hc0[1]*(-_t1592 - _t1794) - _t115*_t2*_t4*(_t1864 + (0.14e2 / 0.27e2)*_t864) - _t115*_t2*_t4*(_t1865 + (0.28e2 / 0.27e2)*_t601) + _t1454 + _t181*_t635 - _t1867*_t2*_t4*_t41 - _t2*_t4*_t41*(-0.2e1 / 0.9e1*_t1539 - 0.2e1 / 0.9e1*_t1542 + _t1857*_t2*_t4*_t57 - _t1868) + 0.2e1*_t203*_t893 + _t328*_t631 + _t637*_t897 + _t69*(_hc0[2]*_t893 + _t1471 + _t175*((0.2e1 / 0.9e1)*_hc0[7]*_t140 - _t1860) + _t175*((0.2e1 / 0.9e1)*_hc0[7]*_t69 - _t1860) + _t181*_t634 + _t200*_t895 + _t58*(-_hc0[7]*_t8*_t890 - 0.1e1 / 0.6e1*_t1854 - _t1861) + _t69*(_t1803 + _t1862*_t69 + _t1863));
  const double _t1873 = -_t2*_t4*_t57*_t887 + _t628;
  const double _t1874 = _t175*_t885 + _t175*_t886 + _t58*(-_t1873 - _t892) + _t900;
  const double _t1875 = 0.3e1*_t881;
  const double _t1877 = 0.3e1*_t617;
  const double _t1879 = _t223*_t904;
  const double _t1882 = _t335*_t641;
  const double _t1886 = _t1885*_t71;
  const double _t1888 = _t1033*_t643 + _t142*_t1613 + _t1602*_t331 + _t1604*_t1875 + _t1606*_t1882 + _t1608*_t1875 + _t1609*_t1880 + _t1610*(-0.5e1 / 0.2e1*_t340 - 0.5e1 / 0.2e1*_t343) + _t1611*_t1883 + _t1611*_t1884 + _t1612*_t909 + _t1615*_t1887 - _t1872*_t90 + 0.3e1*_t1874*_t206 + _t1876*_t1877 + _t1877*_t1881 + _t1878*_t1879 + _t1878*_t223*_t909 + _t1878*_t227*_t913 + 0.3e1*_t1886*_t224 + _t333*_t663 + _t336*_t663 + 0.3e1*_t639*_t915 + _t643*_t911 + _t644*(-0.2e1*_t828 - 0.2e1*_t832) + 0.2e1*_t646*_t915 + 0.3e1*_t903*_t913;
  const double _t1889 = _t260*_t701;
  const double _t1890 = (0.7e1 / 0.18e2)*_t706;
  const double _t1891 = _t1694*_t720;
  const double _t1892 = _t678*_t917;
  const double _t1893 = _t673*_t940;
  const double _t1894 = _t1893*_t36;
  const double _t1895 = _t260*_t723;
  const double _t1896 = _t727*_t986;
  const double _t1898 = _t1897*_t734;
  const double _t1900 = _t1899*_t268;
  const double _t1901 = _t1900*_t36;
  const double _t1902 = _t150*_t956;
  const double _t1903 = _t1748*_t961;
  const double _t1904 = _t1750*_t963;
  const double _t1905 = _t1079*_t194;
  const double _t1906 = _t1079*_t230;
  const double _t1907 = _t248*_t27;
  const double _t1908 = _t150*_t749;
  const double _t1909 = _t1750*_t970;
  const double _t1910 = _t673*_t975;
  const double _t1911 = _t688*_t977;
  const double _t1912 = _t673*_t979;
  const double _t1913 = _t1752*_t394;
  const double _t1914 = -0.7e1 / 0.9e1*_hc1[0]*_t101*_t107*_t115*_t150*_t27*_t31*_t36*_t42*_t44*_t93 - 0.7e1 / 0.9e1*_hc1[0]*_t101*_t115*_t150*_t31*_t36*_t38*_t42*_t44*_t92*_t93 - 0.7e1 / 0.9e1*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t36*_t42*_t44*_t92*_t93 - 0.7e1 / 0.9e1*_hc1[0]*_t101*_t115*_t31*_t347*_t36*_t38*_t42*_t44*_t93 - 0.1e1 / 0.6e1*_hc1[5]*_t101*_t107*_t109*_t110*_t150*_t27*_t28*_t31*_t36*_t93 - 0.1e1 / 0.6e1*_hc1[5]*_t101*_t109*_t110*_t150*_t28*_t31*_t36*_t38*_t92*_t93 - 0.1e1 / 0.6e1*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t36*_t92*_t93 - 0.1e1 / 0.6e1*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t347*_t36*_t38*_t93 + _t1644 + _t1680*_t982 + _t1910*_t36 + _t1911*_t36 + _t1912*_t36 + _t1913*_t36 + _t374*_t987;
  const double _t1915 = _t116*_t362;
  const double _t1916 = _t1648*_t1915;
  const double _t1917 = _t1650*_t1834;
  const double _t1918 = _t361*_t936;
  const double _t1920 = _t156*_t1645;
  const double _t1921 = _t36*_t366;
  const double _t1922 = _t1921*_t936;
  const double _t1923 = _t253*_t46;
  const double _t1924 = (0.1e1 / 0.4e1)*_t1646;
  const double _t1926 = _t1657*_t274;
  const double _t1927 = _t733*_t975;
  const double _t1928 = _hc1[0]*_t738;
  const double _t1929 = _t1553*_t347;
  const double _t1930 = _t1928*_t1929;
  const double _t1931 = _t286*_t345;
  const double _t1932 = _t1072*_t273;
  const double _t1933 = _t1678*_t370;
  const double _t1934 = _t704*_t733;
  const double _t1935 = _t102*_t1934;
  const double _t1936 = _t347*_t716;
  const double _t1937 = _t1935*_t1936;
  const double _t1938 = _t388*_t498;
  const double _t1939 = _t1657*_t1938;
  const double _t1940 = _t1687*_t1836;
  const double _t1941 = _t1695*_t1876;
  const double _t1942 = _t1067*_t749;
  const double _t1943 = _t1692*_t370;
  const double _t1944 = _t1580 - _t1848*_t2*_t4*_t57;
  const double _t1945 = _t260*_t282;
  const double _t1946 = _t1657*_t498;
  const double _t1947 = _t720*_t750;
  const double _t1948 = _t247*_t273;
  const double _t1949 = _t36*_t469;
  const double _t1950 = _t1949*_t345;
  const double _t1952 = _t1951*_t247;
  const double _t1953 = _t102*_t702;
  const double _t1954 = _t1704*_t370;
  const double _t1955 = _t100*_t470;
  const double _t1956 = _t102*_t113;
  const double _t1957 = _t378*_t720;
  const double _t1958 = _t1650*_t36*_t379;
  const double _t1959 = _t1717*_t383;
  const double _t1960 = _t107*_t1168;
  const double _t1961 = _t1960*_t738;
  const double _t1962 = _t156*_t751;
  const double _t1963 = _t1962*_t738;
  const double _t1964 = _t150*_t739;
  const double _t1965 = _t447*_t729;
  const double _t1966 = _t156*_t1561;
  const double _t1967 = _t152*_t1561;
  const double _t1968 = _t1628*_t282;
  const double _t1969 = _t866*_t99;
  const double _t1970 = _t152*_t230;
  const double _t1971 = _t1036*_t1741;
  const double _t1972 = _t1722*_t445;
  const double _t1973 = _t1934*_t1972;
  const double _t1975 = _t1974*_t388;
  const double _t1976 = _t1934*_t1975;
  const double _t1977 = _t150*_t735;
  const double _t1978 = _t282*_t981;
  const double _t1980 = _t1711*_t27;
  const double _t1981 = -0.3e1*_t149 + _t27*_t28*_t31*(-0.3e1*_t141 - _t1746);
  const double _t1982 = _t370*_t742;
  const double _t1984 = _t102*_t347;
  const double _t1985 = _t1984*_t447;
  const double _t1986 = _t282*_t715;
  const double _t1987 = _t107*_t1726;
  const double _t1989 = _t1725*_t1988;
  const double _t1990 = _t112*_t352;
  const double _t1992 = _t1969*_t282;
  const double _t1993 = _t1991*_t1992;
  const double _t1994 = _t1182*_t46;
  const double _t1995 = _t1994*_t245*_t720;
  const double _t1996 = _t27*_t720;
  const double _t1997 = _t1996*_t388;
  const double _t1998 = _t1187*_t1997;
  const double _t1999 = _t352*_t722;
  const double _t2000 = _t1695*_t1881;
  const double _t2001 = _t1945*_t1991;
  const double _t2002 = _t102*_t1180;
  const double _t2003 = _t347*_t36;
  const double _t2004 = _t1722*_t2003;
  const double _t2005 = _t33*_t388;
  const double _t2007 = _t2005*_t2006;
  const double _t2008 = _t152*_t282;
  const double _t2009 = _t152*_t283;
  const double _t2010 = _t1701*_t347;
  const double _t2011 = _t225*_t39;
  const double _t2012 = _t2011*_t36;
  const double _t2013 = _t1036*_t2012;
  const double _t2014 = _t1722*_t1953;
  const double _t2015 = _t1953*_t33;
  const double _t2016 = _t1988*_t2015;
  const double _t2017 = _t112*_t709;
  const double _t2018 = _t152*_t753;
  const double _t2019 = _t194*_t2018;
  const double _t2020 = _t370*_t751;
  const double _t2021 = _t194*_t731;
  const double _t2022 = _t1189*_t156;
  const double _t2023 = _t230*_t731;
  const double _t2025 = _t1193*_t148;
  const double _t2026 = _t2025*_t46;
  const double _t2027 = _t1567*_t743;
  const double _t2028 = _t1781*_t866;
  const double _t2029 = _t742*_t749;
  const double _t2030 = _t1781*_t973;
  const double _t2031 = _t107*_t447;
  const double _t2032 = _t92*_t955;
  const double _t2033 = _t2032*_t953;
  const double _t2034 = _t36*_t602;
  const double _t2035 = _t107*_t2026;
  const double _t2036 = _t1089*_t388;
  const double _t2039 = _t352*_t388;
  const double _t2040 = _t1908*_t248;
  const double _t2041 = _t1770*_t331;
  const double _t2042 = _t1561*_t448;
  const double _t2043 = _t1781*_t448;
  const double _t2044 = _t1760*_t866;
  const double _t2045 = _t1760*_t602;
  const double _t2048 = _t148*_t756;
  const double _t2049 = _t445*_t972;
  const double _t2051 = _t305*_t406;
  const double _t2052 = _t1105*_t819;
  const double _t2053 = (0.1e1 / 0.2e1)*_t355;
  const double _t2054 = _t2053*_t92;
  const double _t2056 = 0.2e1*_t794;
  const double _t2057 = _t306*_t406;
  const double _t2058 = 0.2e1*_t2057;
  const double _t2059 = _t314*_t819;
  const double _t2062 = _t315*_t369;
  const double _t2064 = 0.3e1*_t318;
  const double _t2065 = 0.3e1*_t399;
  const double _t2066 = _t2055*_t317;
  const double _t2067 = _t125*_t399;
  const double _t2068 = _t126*_t849;
  const double _t2069 = _t1111*_t791;
  const double _t2070 = 0.3e1*_t151;
  const double _t2071 = _t234*_t354;
  const double _t2072 = _t2070 - 0.3e1 / 0.4e1*_t2071;
  const double _t2073 = _t308*_t848;
  const double _t2074 = _t1494*_t86;
  const double _t2075 = _t1485*_t155;
  const double _t2077 = _t2075*_t2076;
  const double _t2078 = _t161*_t839;
  const double _t2079 = 0.2e1*_t1504;
  const double _t2080 = 0.3e1*_t126;
  const double _t2081 = _t802*_t819;
  const double _t2082 = _t369*_t839;
  const double _t2083 = _t840*_t86;
  const double _t2084 = _t126*_t840;
  const double _t2085 = _t160*_t851;
  const double _t2086 = _t2080*_t851;
  const double _t2087 = _t407*_t791;
  const double _t2088 = 0.3e1*_t407;
  const double _t2089 = _t1454 + _t574*_t813;
  const double _t2091 = 0.6e1*_t399;
  const double _t2093 = 0.6e1*_t840;
  const double _t2094 = _t407*_t851;
  const double _t2095 = _hc0[1]*_t1794;
  const double _t2096 = _t2095*_t8;
  const double _t2097 = 0.8e1*_t322;
  const double _t2098 = _t175*_t411;
  const double _t2100 = _t1114*_t407;
  const double _t2101 = 0.4e1*_t399;
  const double _t2102 = _hc0[1]*_t1457;
  const double _t2103 = _hc0[2]*_t180;
  const double _t2104 = _hc0[2]*_t580;
  const double _t2105 = _hc0[7]*_t413 + _t137*_t1796 + _t1466 + _t1798;
  const double _t2106 = _t2105*_t59;
  const double _t2107 = _hc0[3]*_t413 + _t137*_t1801 + _t1472 + _t1802;
  const double _t2108 = _t411*_t570;
  const double _t2109 = _t59*(_hc0[10]*_t413 + _t137*_t1797 + _t1804);
  const double _t2110 = (0.1e1 / 0.4e1)*_t605;
  const double _t2111 = _t242*_t604;
  const double _t2112 = (0.1e1 / 0.64e2)*_t1515;
  const double _t2113 = _t2112*_t442;
  const double _t2114 = _t1530*_t440;
  const double _t2115 = _t124*_t442;
  const double _t2116 = _t159*_t241;
  const double _t2117 = _t1816*_t872;
  const double _t2118 = _t150*_t351;
  const double _t2119 = _t150*_t877;
  const double _t2120 = (0.1e1 / 0.16e2)*_t1515;
  const double _t2121 = (0.1e1 / 0.16e2)*_t1820;
  const double _t2122 = _t1544*_t1810;
  const double _t2123 = _t159*_t2112*_t241;
  const double _t2124 = _t1820*_t872;
  const double _t2125 = 0.4e1*_t881;
  const double _t2126 = -_t1535 - 0.8e1 / 0.9e1*_t864;
  const double _t2127 = _hc0[6]*_t422;
  const double _t2128 = _t140*_t889;
  const double _t2129 = _t1825 + (0.1e1 / 0.3e1)*_t2127 + (0.1e1 / 0.3e1)*_t2128;
  const double _t2132 = -0.2e1*_t1018 - 0.2e1*_t1030 - 0.2e1*_t1032 - 0.4e1*_t1033*_t335 - 0.2e1*_t1035 - 0.2e1*_t1047 - _t1126*_t345 - _t2125*_t331 - _t2130*_t909 - _t2131*_t336 + _t27*_t28*_t31*(-0.2e1*_t1028 + (0.28e2 / 0.27e2)*_t1449 + _t175*_t2126 - 0.8e1*_t1821*_t328 + _t2096 + _t2129*_t58 + _t862);
  const double _t2133 = (0.1e1 / 0.4e1)*_t304*_t489;
  const double _t2134 = _t473*_t489;
  const double _t2135 = _t232*_t869;
  const double _t2136 = -_t1171;
  const double _t2137 = (0.1e1 / 0.8e1)*_t1010;
  const double _t2138 = _t158*_t304;
  const double _t2139 = _t397*_t607;
  const double _t2140 = _t124*_t922;
  const double _t2141 = _t1011*_t860;
  const double _t2142 = _t123*_t397;
  const double _t2143 = (0.1e1 / 0.4e1)*_t159;
  const double _t2144 = (0.1e1 / 0.2e1)*_t615*_t872;
  const double _t2145 = _t124*_t872;
  const double _t2146 = _t397*_t615;
  const double _t2147 = _t2146*_t872;
  const double _t2148 = _t236*_t304;
  const double _t2149 = (0.1e1 / 0.36e2)*_t140*_t1851 + _t422*_t623;
  const double _t2150 = _t1589 + _t175*_t1866;
  const double _t2151 = _t2150 + _t58*(-_t1849 - _t2149);
  const double _t2152 = _hc0[7]*_t422;
  const double _t2153 = _t140*_t1853;
  const double _t2154 = _t1466 + _t1855 + _t2152 + _t2153;
  const double _t2155 = -_hc0[6]*_t579 + (0.2e1 / 0.3e1)*_t1821*_t889 + _t2154*_t626 - _t891;
  const double _t2156 = _hc0[6]*_t58;
  const double _t2157 = _hc0[3]*_t422 + _t140*_t1862 + _t1472 + _t1863;
  const double _t2158 = _t1471 + _t175*((0.4e1 / 0.9e1)*_hc0[7]*_t140 - _t1594) + _t58*(-_t1861 - 0.1e1 / 0.6e1*_t2152 - 0.1e1 / 0.6e1*_t2153);
  const double _t2159 = -_t1002*_t897 - _t1027*_t200 - _t1136*_t893 - _t1454 + _t175*_t1867 + _t175*(_t1858*_t2*_t4*_t57 - _t1868 - 0.2e1 / 0.9e1*_t2127 - 0.2e1 / 0.9e1*_t2128) + _t179*(0.2e1*_t202 - 0.1e1 / 0.3e1*_t2156) + _t203*_t580 - _t2102 + _t570*(_t1864 + (0.14e2 / 0.27e2)*_t601) + _t570*(_t1865 + (0.28e2 / 0.27e2)*_t864) - _t69*(_t1002*_t895 - _t2103 - _t2104 + _t2157*_t69 + _t2158);
  const double _t2163 = _t1022*_t175 + _t58*(-_t1025 - _t1873);
  const double _t2164 = _t1021 + _t1028 + _t1115 + _t2163;
  const double _t2168 = _t1034*_t641;
  const double _t2171 = _t335*_t909;
  const double _t2172 = 0.2e1*_t909;
  const double _t2173 = _t142*_t1885;
  const double _t2174 = _t1614*_t1887;
  const double _t2175 = _t1016*_t1608 + _t1017*_t221 + _t1029*_t617 + _t1033*_t2167 + _t1037*_t915 + 0.2e1*_t1046*_t639 + _t1046*_t646 + _t1140*_t221 + _t1511*_t2164 + _t1610*_t2170 + _t1874*_t2165 + _t1876*_t2125 + 0.2e1*_t1879*_t345 + _t1881*_t2125 + _t1882*_t2131 + _t1883*_t2172 + _t1884*_t2172 + _t1886*_t2130 + _t2047*_t2174 - _t2162*_t90 + _t2166*_t617 + _t2167*_t911 + _t2168*_t2169 + _t2171*_t221 + 0.2e1*_t2173*_t224 + _t221*_t902*_t904 + _t426*_t915 + _t644*(-0.2e1*_t1041 - 0.2e1*_t1044);
  const double _t2176 = _t357*_t933;
  const double _t2177 = _t1058*_t260;
  const double _t2178 = _t1060*_t267;
  const double _t2179 = _t1048*_t678;
  const double _t2180 = _t1064*_t673;
  const double _t2181 = _t1068*_t260;
  const double _t2182 = _t1899*_t383;
  const double _t2183 = _t1167*_t447;
  const double _t2184 = _t1984*_t2183;
  const double _t2185 = _t1081*_t1748;
  const double _t2186 = _t1341*_t347;
  const double _t2187 = _t245*_t248*_t420;
  const double _t2188 = _t1555*_t438;
  const double _t2189 = _t249*_t27;
  const double _t2190 = _t2189*_t462;
  const double _t2191 = _t1167*_t751;
  const double _t2192 = _t388*_t446;
  const double _t2194 = _t1650*_t736;
  const double _t2195 = _t1920*_t255;
  const double _t2196 = _t1057*_t361;
  const double _t2197 = _t1057*_t1921;
  const double _t2198 = (0.1e1 / 0.12e2)*_t1646;
  const double _t2199 = _t1058*_t733;
  const double _t2200 = _t1060*_t36;
  const double _t2201 = _t1899*_t753;
  const double _t2202 = _t753*_t951;
  const double _t2203 = _t102*_t466;
  const double _t2204 = _t1553*_t438;
  const double _t2205 = _t1072*_t370;
  const double _t2206 = _t102*_t733;
  const double _t2207 = _t286*_t434;
  const double _t2208 = _t2206*_t949;
  const double _t2209 = _t32*_t466;
  const double _t2210 = _t438*_t716;
  const double _t2211 = _t680*_t720;
  const double _t2212 = _t1067*_t36;
  const double _t2213 = _t2212*_t370;
  const double _t2214 = _t1657*_t246;
  const double _t2215 = _t2150 + _t58*(-_t1944 - _t2149);
  const double _t2216 = _t1029*_t1695;
  const double _t2217 = _t260*_t36;
  const double _t2218 = (0.1e1 / 0.12e2)*_t1687;
  const double _t2219 = _t247*_t370;
  const double _t2220 = _t434*_t469;
  const double _t2221 = _t100*_t749;
  const double _t2222 = _t470*_t720;
  const double _t2224 = _t1897*_t733;
  const double _t2225 = _t1064*_t1706;
  const double _t2226 = _t733*_t949;
  const double _t2227 = _t1070*_t36*_t737;
  const double _t2228 = _t1073*_t36;
  const double _t2230 = _t1991*_t99;
  const double _t2231 = _t420*_t709;
  const double _t2233 = _t1168*_t1988;
  const double _t2234 = _t282*_t347;
  const double _t2235 = _t282*_t420;
  const double _t2236 = _t2235*_t447;
  const double _t2238 = _t987*_t99;
  const double _t2239 = _t282*_t438;
  const double _t2240 = _t1031*_t1741;
  const double _t2241 = _t1974*_t445;
  const double _t2242 = _t1706*_t2241;
  const double _t2243 = _t1748*_t2003;
  const double _t2244 = _t152*_t1753;
  const double _t2245 = _t36*_t917;
  const double _t2247 = _t1988*_t673;
  const double _t2248 = _t2235*_t36;
  const double _t2249 = _t2248*_t673;
  const double _t2250 = _t32*_t99;
  const double _t2251 = _t2230*_t2239;
  const double _t2252 = _t1996*_t445;
  const double _t2253 = _t749*_t968;
  const double _t2254 = _t1695*_t2166;
  const double _t2255 = _t152*_t930;
  const double _t2256 = ((-0.2e1*_t418 - _t959) * (-0.2e1*_t418 - _t959));
  const double _t2258 = _t33*_t445;
  const double _t2260 = _t2259*_t39;
  const double _t2261 = _t1550*_t2257;
  const double _t2262 = _t36*_t420;
  const double _t2263 = _t1550*_t1722;
  const double _t2264 = _t36*_t438;
  const double _t2265 = _t150*_t1781;
  const double _t2266 = (0.2e1 / 0.3e1)*_t2265;
  const double _t2267 = _t2022*_t945;
  const double _t2268 = _t1768*_t945;
  const double _t2269 = _t1186*_t447;
  const double _t2270 = _t2231*_t92;
  const double _t2271 = _t1677*_t2265;
  const double _t2272 = _t1748*_t385;
  const double _t2273 = _t1691*_t92;
  const double _t2274 = _t249*_t36;
  const double _t2275 = _t1089*_t389;
  const double _t2276 = _t103*_t972;
  const double _t2277 = _t1561*_t2183;
  const double _t2278 = _t92*_t930;
  const double _t2279 = _t1755*_t866;
  const double _t2280 = _t194*_t2009;
  const double _t2281 = _t2009*_t230;
  const double _t2282 = _t1739*_t673;
  const double _t2283 = _t36*_t960;
  const double _t2284 = _t2278*_t385;
  const double _t2285 = _t310*(0.2e1*_t29 - 0.2e1);
  const double _t2287 = -_t1006 + _t1052*_t442 + _t1054*_t440 - _t1502*_t473 + 0.2e1*_t421 + 0.2e1*_t439;
  const double _t2288 = 0.2e1*_t2052;
  const double _t2290 = _t160*_t849;
  const double _t2291 = _t1499*_t2072;
  const double _t2292 = _t1494*_t848;
  const double _t2293 = _t1106*_t128;
  const double _t2294 = _t131*_t2293;
  const double _t2295 = 0.2e1*_t842;
  const double _t2297 = _t461*_t839;
  const double _t2298 = _t161*_t840;
  const double _t2299 = _t125*_t856;
  const double _t2300 = 0.2e1*_t857;
  const double _t2301 = 0.2e1*_t474;
  const double _t2302 = _t126*_t851;
  const double _t2303 = _t1114*_t160;
  const double _t2304 = 0.2e1*_t2303;
  const double _t2306 = _hc0[2]*_t1120 + _t137*_t2107 + _t1471 - _t2106 + _t2305*_t814 + _t574*_t810;
  const double _t2308 = 0.3e1*_t348;
  const double _t2309 = _t150*_t607;
  const double _t2310 = _t355*_t603;
  const double _t2311 = (0.3e1 / 0.16e2)*_t440;
  const double _t2312 = _t124*_t1816;
  const double _t2313 = (0.3e1 / 0.64e2)*_t442;
  const double _t2314 = _t420*_t604;
  const double _t2315 = (0.3e1 / 0.4e1)*_t1012;
  const double _t2316 = _t1005*_t158;
  const double _t2317 = (0.3e1 / 0.2e1)*_t347;
  const double _t2318 = _t438*_t604;
  const double _t2319 = _t124*_t440;
  const double _t2320 = _t2122*_t872;
  const double _t2321 = (0.3e1 / 0.4e1)*_t490;
  const double _t2322 = _t473*_t860;
  const double _t2323 = (0.3e1 / 0.16e2)*_t124;
  const double _t2324 = _t1050*_t124;
  const double _t2325 = (0.1e1 / 0.16e2)*_t159;
  const double _t2326 = _t2325*_t607;
  const double _t2327 = _t473*_t607;
  const double _t2328 = _t2143*_t607;
  const double _t2329 = (0.1e1 / 0.2e1)*_t158;
  const double _t2330 = _t1014*_t874;
  const double _t2331 = _t1050*_t1570;
  const double _t2332 = _t1012*_t869;
  const double _t2333 = _t1012*_t610;
  const double _t2334 = (0.3e1 / 0.4e1)*_t1051;
  const double _t2335 = _t158*_t860;
  const double _t2336 = (0.3e1 / 0.16e2)*_t159;
  const double _t2337 = _t1133*_t184 + (0.1e1 / 0.6e1)*_t140*_t2154 + (0.1e1 / 0.3e1)*_t422*_t889;
  const double _t2338 = -_t115*_t2*_t4*(_t1598 + (0.14e2 / 0.9e1)*_t864) + _t1454 - _t2*_t4*_t41*(-_t1599 + _t2*_t4*_t57*(_t1600 + (0.1e1 / 0.9e1)*_t1824) - 0.2e1 / 0.3e1*_t2127 - 0.2e1 / 0.3e1*_t2128);
  const double _t2339 = -_t2*_t4*_t57*(_t2151 + _t2337) + _t2338;
  const double _t2340 = _hc0[2]*_t1133 + _t140*_t2157 + _t2158 + 0.2e1*_t422*_t895;
  const double _t2341 = _t2095 + _t2102;
  const double _t2342 = _t1027*_t2090 - _t179*(-_t2156 + 0.6e1*_t327) + _t2340*_t69 + _t2341 - 0.18e2*_t328*_t578*_t8;
  const double _t2347 = _t1137 + _t2163;
  const double _t2349 = 0.3e1*_t336;
  const double _t2351 = _t335*_t904;
  const double _t2352 = _t2170*_t667;
  const double _t2353 = _t2174*_t908;
  const double _t2354 = 0.3e1*_t1016*_t1881 + _t1017*_t1880 + _t1029*_t1875 + _t1031*_t1886 + _t1033*_t2350 + _t1034*_t2169*_t909 + 0.3e1*_t1036*_t2173 + _t1036*_t2352 + _t1036*_t2353 + _t1046*_t1138 + _t1046*_t2349 + _t1131*_t2164 + _t1151*_t639 + _t148*_t2168 + _t1875*_t2166 + _t1880*_t2171 + _t206*_t2347 - _t2346*_t90 + _t2348*_t644 + _t2350*_t911 + 0.6e1*_t2351*_t345 + _t434*_t641*_t902;
  const double _t2355 = (0.3e1 / 0.16e2)*_t237;
  const double _t2356 = (0.3e1 / 0.4e1)*_t525;
  const double _t2357 = _t1124*_t1551;
  const double _t2358 = _t1124*_t1674;
  const double _t2359 = (0.1e1 / 0.4e1)*_t1687;
  const double _t2360 = _t2212*_t462;
  const double _t2361 = _t1988*_t39;
  const double _t2362 = _t1029*_t2361;
  const double _t2363 = _t1072*_t462;
  const double _t2364 = _hc1[0]*_t2220;
  const double _t2365 = _t156*_t2364;
  const double _t2366 = _t1173*_t1921;
  const double _t2367 = _t1173*_t361;
  const double _t2368 = _t2166*_t2361;
  const double _t2369 = _t156*_t2260;
  const double _t2370 = _t1124*_t36;
  const double _t2371 = _t1180*_t2248;
  const double _t2372 = _t2236*_t729;
  const double _t2373 = _t102*_t953;
  const double _t2374 = _t1186*_t2373;
  const double _t2375 = _t102*_t420;
  const double _t2376 = _t754*_t970;
  const double _t2377 = _t1189*_t420;
  const double _t2379 = _t1090*_t36;
  const double _t2380 = _t1193*_t434;
  const double _t2381 = _t107*_t1994;
  const double _t2383 = _t2259*_t753;
  const double _t2385 = _t2269*_t36;
  const double _t2386 = _t102*_t438;
  const double _t2387 = _t1189*_t438;
  const double _t2388 = _t152*_t2001;
  const double _t2389 = _t152*_t1978;
  const double _t2390 = _t1154*_t36;
  const double _t2391 = -_t2*_t4*_t57*(_t2215 + _t2337) + _t2338;
  const double _t2393 = 0.3e1*_t854;
  const double _t2394 = _t399*_t406;
  const double _t2395 = 0.3e1*_t474;
  const double _t2396 = 0.3e1*_t409;
  const double _t2397 = _t407*_t785;
  const double _t2398 = _t402*_t791;
  const double _t2399 = _t477*_t848;
  const double _t2400 = _t126*_t433;
  const double _t2401 = 0.2e1*_t475;
  const double _t2402 = 0.3e1*_t402;
  const double _t2404 = _t407*_t848;
  const double _t2405 = _t147*_t2075;
  const double _t2406 = _t1116*_t566 + _t1454 - 0.14e2 / 0.9e1*_t2108 - _t59*(_hc0[6]*_t1120 + _t137*_t2105 + _t1461 - _t2109 + _t2305*_t810 + _t574*_t811);
  const double _t2407 = -_t1116*_t1452 + _t1450 + (0.16e2 / 0.9e1)*_t2098;
  const double _t2409 = (_t419 * _t419 * _t419 * _t419);
  const double _t2410 = -_t139*_t2165 - _t33*_t417 - _t437;
  const double _t2411 = (_t2410 * _t2410);
  const double _t2412 = -0.6e1*_t148*_t333 + _t27*_t28*_t31*(-_t1806 - 0.3e1*_t423 - 0.3e1*_t424) - 0.3e1*_t435 - 0.3e1*_t436;
  const double _t2413 = (0.3e1 / 0.2e1)*_t440;
  const double _t2414 = (0.3e1 / 0.8e1)*_t442;
  const double _t2415 = _t1813*_t442;
  const double _t2416 = 0.6e1*_t1016;
  const double _t2418 = -0.6e1*_t1139 - 0.2e1*_t1141 - 0.2e1*_t1152 - 0.2e1*_t1153 - _t2416*_t331 - _t2417*_t333 + _t27*_t28*_t31*(-0.2e1*_t1134 - 0.2e1*_t1135 - _t1534 + _t2*_t2126*_t4*_t41 + _t2*_t2129*_t4*_t57 - 0.4e1*_t328*_t422) - 0.4e1*_t336*_t434;
  const double _t2419 = _t440*_t610;
  const double _t2420 = (0.1e1 / 0.4e1)*_t1564;
  const double _t2421 = _t352*_t604;
  const double _t2422 = _t159*_t2421;
  const double _t2423 = _t1171*_t159;
  const double _t2424 = _t159*_t1832;
  const double _t2425 = _hc0[1]*(_t1455 + _t1456*_t1591) + 0.3e1*_t1027*_t422 + 0.3e1*_t1133*_t328 + _t140*_t2340;
  const double _t2431 = _t1017*_t2417 + 0.4e1*_t1031*_t2173 + _t1031*_t2352 + _t1031*_t2353 + _t1126*_t1151 + _t1140*_t2429 + _t1151*_t2349 + _t148*_t227*_t2348 + _t2166*_t2416 + _t2171*_t2429 + _t2172*_t2430 + 0.4e1*_t2347*_t331 + 0.8e1*_t2351*_t434 - _t2428*_t90 + 0.4e1*_t2430*_t904;
  const double _t2432 = _t357*_t473;
  const double _t2433 = _t1058*_t1180;
  const double _t2434 = (0.7e1 / 0.6e1)*_t1175;
  const double _t2435 = _t1064*_t1620;
  const double _t2436 = _t1068*_t1180;
  const double _t2437 = _t1124*_t678;
  const double _t2438 = _t1154*_t678;
  const double _t2439 = _t1070*_t1626;
  const double _t2440 = _t1630*_t383;
  const double _t2441 = _t1189*_t1979;
  const double _t2442 = _t2441*_t420;
  const double _t2443 = _t2441*_t438;
  const double _t2444 = _t1191*_t2373;
  const double _t2446 = _t2409*_t36;
  const double _t2447 = _t1553*_t987;
  const double _t2448 = _t1620*_t2257;
  const double _t2449 = _t152*_t1737;
  const double _t2450 = _t1075*_t1567;
  const double _t2451 = _t1720*_t2445*_t742;
  const double _t2452 = _t1720*_t2183;
  const double _t2453 = _t150*_t27;
  const double _t2454 = _t1124*_t1700;
  const double _t2456 = _t2455*_t447;
  const double _t2457 = _t2456*_t282;
  const double _t2458 = _t1979*_t2025;
  const double _t2459 = _t1167*_t445;
  const double _t2460 = _t1127*_t2255;
  const double _t2461 = _t2009*_t438;
  const double _t2462 = _t1186*_t2236;
  const double _t2463 = _t147*_t314;
  const double _t2464 = _t477*_t785;
  const double _t2465 = 0.6e1*_t475;
  const double _t2467 = _t161*_t849;
  const double _t2468 = _t161*_t2466;
  const double _t2469 = _t1114*_t161;
  const double _t2471 = 0.8e1*_t475;
  const double _t2472 = (0.1e1 / 0.16e2)*_t167;
  const double _t2473 = _t1224*_t168;
  const double _t2474 = (0.1e1 / 0.8e1)*_t167;
  const double _t2475 = 0.6e1*_t318;
  const double _t2476 = _t1232*_t168;
  const double _t2477 = _t484*_t662;
  const double _t2479 = (0.1e1 / 0.24e2)*_t484;
  const double _t2481 = _t1221*_t38;
  const double _t2482 = _t1220*_t779;
  const double _t2483 = _t1224*_t86;
  const double _t2484 = _t220*_t488;
  const double _t2486 = _t2485*_t488;
  const double _t2487 = 0.3e1*_t799;
  const double _t2488 = 0.3e1*_t803;
  const double _t2489 = _t1498*_t168*_t43;
  const double _t2490 = _t2489*_t789;
  const double _t2491 = _t125*_t501;
  const double _t2492 = 0.3e1*_t851;
  const double _t2493 = _t1232*_t86;
  const double _t2494 = _t1223*_t172;
  const double _t2495 = _t126*_t305;
  const double _t2496 = _t1223*_t1504;
  const double _t2497 = _t169*_t487;
  const double _t2498 = _t259*_t733;
  const double _t2499 = _t1647*_t298;
  const double _t2500 = _hc1[0]*_t1919;
  const double _t2501 = _t715*_t717;
  const double _t2502 = _t102*_t2500;
  const double _t2503 = _hc1[0]*_t2223;
  const double _t2504 = -0.7e1 / 0.54e2*_t1240 - 0.7e1 / 0.432e3*_t291;
  const double _t2505 = -0.7e1 / 0.162e3*_hc1[5]*_t570 + _t2*_t4*_t57*(-0.1e1 / 0.324e3*_t1788 - 0.1e1 / 0.2592e4*_t760) - 0.1e1 / 0.162e3*_t759;
  const double _t2506 = _t118*_t2504 + _t2505*_t47 - _t766 - _t769;
  const double _t2507 = _t1054*_t304;
  const double _t2508 = _t1054*_t123;
  const double _t2509 = _t236*_t698;
  const double _t2510 = _t1241*_t31*_t38*_t39*_t41*_t42*_t44 + _t1242;
  const double _t2511 = _t1525 + _t1526;
  const double _t2512 = (0.3e1 / 0.4e1)*_t489;
  const double _t2513 = _t2512*_t496;
  const double _t2514 = _t610*_t613;
  const double _t2515 = _t123*_t496;
  const double _t2516 = _t1572*_t610;
  const double _t2517 = _t603*_t604;
  const double _t2518 = _t124*_t2517;
  const double _t2519 = _t1514*_t499;
  const double _t2520 = _t2519*_t598;
  const double _t2521 = _t497*_t499;
  const double _t2522 = _t123*_t304;
  const double _t2523 = _t124*_t698;
  const double _t2524 = (0.3e1 / 0.256e3)*_t1235;
  const double _t2525 = _t2519*_t614;
  const double _t2526 = (0.13e2 / 0.768e3)*_t2519;
  const double _t2527 = _t47*_t489*_t710;
  const double _t2528 = (0.5e1 / 0.64e2)*_t491;
  const double _t2529 = _t124*_t2528;
  const double _t2530 = _t304*_t607;
  const double _t2531 = _t1530*_t491;
  const double _t2532 = _t232*_t2531;
  const double _t2533 = _t241*_t2531;
  const double _t2534 = -_t1276*_t358 - _t512*_t616;
  const double _t2535 = _t1*(_t1230*_t1506 + _t1230*_t2058 + _t1230*_t2086 + _t1248*_t2056 + _t1248*_t2064 - _t1248*_t777 - _t1257*_t2496 + _t129*(_t1234*_t671 + _t1246*_t2321 + _t1246*_t2508 - _t1246*_t358 - _t1265*_t2522 - _t1298*_t2523 - _t1520*_t2529 - _t1522*_t2529 + _t1532*_t2526 + _t1533*_t2526 - _t1558*_t512 - _t1573*_t513 - _t1617*_t496 + _t1827*_t2524 + _t1829*_t2524 - _t1846*_t513 - _t1847*_t496 + _t194*_t2513 + _t2135*_t513 + _t230*_t2513 + _t230*_t493 + _t2507*_t495 + _t2509*_t496 + _t2514*_t2515 + _t2515*_t2517 + _t2516*_t495 + _t2518*_t495 - 0.13e2 / 0.3072e4*_t2520 - _t2521*_t772 + (0.13e2 / 0.192e3)*_t2525 + (0.1e1 / 0.48e2)*_t2527 - _t2528*_t2530 + (0.9e1 / 0.64e2)*_t2532 + (0.9e1 / 0.256e3)*_t2533 + _t2534 + _t359*(-_t1245 - _t2510) + _t398*(_t100*_t1685 + _t100*_t1742 - _t104*_t230 - _t104*_t602 + _t1180*_t1739 + _t1568*_t1923 - _t1568*_t1938 + _t1672*_t2502 + _t1678*_t1948 + _t1681*_t1953 + _t1684*_t1953 - _t1699*_t757 + _t1758 + _t1776 + (0.1e1 / 0.2e1)*_t1779 - _t1919*_t705 + _t2045 - _t2223*_t727 - _t238*_t596 + (0.7e1 / 0.12e2)*_t2498 + (0.35e2 / 0.18e2)*_t2499 - _t2500*_t287 - _t2501*_t282 + _t2502*_t279 + _t2503*_t691 + _t2506 - _t273*_t752 + _t275*_t700 + _t284*_t741 - _t703 - 0.1e1 / 0.2e1*_t712 - _t724 - _t726 - 0.7e1 / 0.12e2*_t734 - _t745 - _t748 - 0.35e2 / 0.18e2*_t992) + _t493*_t602 - _t495*_t616 + _t875*((0.1e1 / 0.4e1)*_hc1[0]*_t107*_t27*_t31*_t39*_t41*_t42*_t44 - _t1524 - _t2511)) - _t1503*(-_t1502*_t496 - _t516) + _t1507*_t501 + _t2051*_t501 - _t2472*_t2484 - _t2472*_t2486 - _t2472*_t2493 + _t2474*_t2483 + (0.1e1 / 0.48e2)*_t2477 + _t2478*_t2479 + _t2480*_t486 + _t2481*_t2482 + _t2487*_t501 + _t2488*_t501 + (0.1e1 / 0.16e2)*_t2490 + _t2491*_t2492 - _t2494*_t2495 - _t2497*_t774) + (0.1e1 / 0.16e2)*_t1218 - _t1225*_t2474 + 0.3e1*_t1229 + 0.3e1*_t1231 + 0.3e1*_t1249 + _t1259*_t2472 + (0.1e1 / 0.8e1)*_t2473 + _t2475*_t501 - 0.1e1 / 0.16e2*_t2476;
  const double _t2536 = (0.1e1 / 0.4e1)*_t167;
  const double _t2537 = _t1226*_t38;
  const double _t2538 = _t35*_t47;
  const double _t2539 = _t125*_t517;
  const double _t2540 = _t1223*_t1257;
  const double _t2541 = (0.1e1 / 0.6e1)*_t168;
  const double _t2542 = _t1938*_t292;
  const double _t2543 = _t102*_t2503;
  const double _t2544 = -0.7e1 / 0.27e2*_t1240 - 0.7e1 / 0.216e3*_t291;
  const double _t2545 = -_hc1[5]*_t1588 + _t2*_t4*_t57*(-_hc1[9]*_t1579 - 0.1e1 / 0.1296e4*_t760) - 0.1e1 / 0.81e2*_t759;
  const double _t2546 = _t118*_t2544 - _t1642 - _t1643 + _t2545*_t47;
  const double _t2547 = (0.2e1 / 0.3e1)*_t954;
  const double _t2548 = (0.7e1 / 0.9e1)*_t296 + (0.70e2 / 0.27e2)*_t300 + _t47*((0.2e1 / 0.27e2)*_t1240 + (0.1e1 / 0.108e3)*_t291);
  const double _t2549 = _t1271*_t31*_t38*_t39*_t41*_t42*_t44 + _t1272;
  const double _t2550 = (0.7e1 / 0.6e1)*_t119 + (0.1e1 / 0.4e1)*_t507;
  const double _t2551 = _t2512*_t513;
  const double _t2552 = _t123*_t513;
  const double _t2553 = (0.3e1 / 0.16e2)*_t1235;
  const double _t2554 = (0.3e1 / 0.128e3)*_t1235;
  const double _t2555 = (0.13e2 / 0.384e3)*_t2519;
  const double _t2556 = (0.5e1 / 0.32e2)*_t491;
  const double _t2557 = _t124*_t2556;
  const double _t2558 = _t2081*_t43;
  const double _t2561 = _t484*_t833;
  const double _t2562 = _t1223*_t835;
  const double _t2563 = _t220*_t524;
  const double _t2564 = _t344*_t488;
  const double _t2565 = _t841*_t86;
  const double _t2566 = _t317*_t846;
  const double _t2567 = _t2073*_t2489;
  const double _t2568 = _t1252*_t1253;
  const double _t2569 = -_t1502*_t529 - _t540;
  const double _t2570 = 0.2e1*_t2085;
  const double _t2571 = 0.2e1*_t1289;
  const double _t2572 = _t1232*_t147;
  const double _t2573 = _t160*_t306;
  const double _t2574 = _t1226*_t1291;
  const double _t2575 = _t126*_t857;
  const double _t2576 = _t406*_t857;
  const double _t2577 = _t489*_t529;
  const double _t2578 = _t1816*_t491;
  const double _t2579 = _t241*_t2578;
  const double _t2580 = _t1294*_t159;
  const double _t2581 = _t1814*_t2519;
  const double _t2582 = _t2116*_t2519;
  const double _t2583 = _t241*_t872;
  const double _t2584 = _t489*_t876;
  const double _t2585 = _t124*_t513;
  const double _t2586 = _t124*_t495;
  const double _t2587 = _t496*_t607;
  const double _t2588 = (0.1e1 / 0.8e1)*_t159;
  const double _t2589 = _t124*_t1812;
  const double _t2590 = (0.3e1 / 0.128e3)*_t1014;
  const double _t2591 = _t1831*_t869;
  const double _t2592 = _t304*_t860;
  const double _t2593 = _t236*_t922;
  const double _t2594 = _t236*_t397;
  const double _t2595 = _t500*_t597;
  const double _t2596 = _t2595*_t933;
  const double _t2597 = _t253*_t292;
  const double _t2598 = _t274*_t292;
  const double _t2599 = _t367*_t733;
  const double _t2600 = _t1915*_t298;
  const double _t2601 = _hc1[0]*_t267;
  const double _t2602 = _t2601*_t374;
  const double _t2603 = _hc1[0]*_t363;
  const double _t2604 = _t263*_t292;
  const double _t2605 = _t246*_t2604;
  const double _t2606 = _t292*_t498;
  const double _t2607 = _t102*_t2603;
  const double _t2608 = _hc1[0]*_t688;
  const double _t2609 = _t2608*_t982;
  const double _t2610 = _t150*_t273;
  const double _t2611 = _t150*_t972;
  const double _t2612 = 0.2e1*_t1285 + 0.2e1*_t1286 + 0.2e1*_t1288 + 0.2e1*_t1290 + 0.2e1*_t1303 + _t1319;
  const double _t2613 = _t1*(_t1114*_t2491 + _t1219*_t1281 - _t1221*_t2563 - _t1221*_t2572 - _t1222*_t313*_t524 + _t1226*_t2562 - _t1226*_t2564 - _t1227*_t1281 + _t1228*_t1302 + _t1230*_t2068 + _t1230*_t2069 + _t1230*_t2394 + _t1248*_t404 + _t1248*_t854 - _t1287*_t2568 + _t1289*_t2057 + _t129*(-0.3e1 / 0.32e2*_t1012*_t2531 - _t1015*_t495 + _t1234*_t917 + _t1236*_t2578 + _t1238*_t150 + _t1246*_t918 - _t1246*_t919 + _t1246*_t920 - _t1294*_t2592 - _t1298*_t2138 - _t1298*_t2140 - _t1298*_t2142 + _t1300*_t921 + _t1300*_t934 - _t1305*_t2119 - _t1305*_t2139 - _t1305*_t2589 - _t1308*_t358 - _t1520*_t2580 - _t1522*_t2580 - _t1558*_t537 - _t1828*_t2585 + _t1830*_t2524 - _t1832*_t2585 - _t1847*_t529 + _t194*_t527 + _t2135*_t529 + _t2148*_t528 - _t2176*_t496 + _t230*_t527 + _t2329*_t2587 + _t2330*_t513 + _t2421*_t2515 + _t2421*_t2586 + _t2515*_t873 - _t2521*_t996 + _t2526*_t2583 - _t2526*_t870 + _t2531*_t2590 + _t2577*_t715 + _t2577*_t746 + (0.3e1 / 0.256e3)*_t2579 + (0.13e2 / 0.192e3)*_t2581 - 0.13e2 / 0.3072e4*_t2582 + _t2584*_t496 + _t2586*_t873 - _t2587*_t2588 - _t2591*_t496 + _t2593*_t496 + _t2594*_t495 + (0.3e1 / 0.256e3)*_t2596 + _t359*(-_t1299 - _t2510) + _t398*(_t100*_t1931 + _t100*_t1933 + _t100*_t1971 - _t103*_t2611 - _t104*_t866 - _t150*_t250 + _t150*_t265 + _t150*_t269 - _t153*_t194 - _t153*_t230 + _t1550*_t1936 + _t1672*_t2607 + _t1681*_t1956 + _t1684*_t1956 + _t1732*_t267 + _t1739*_t260 + _t1925*_t2598 + _t1929*_t2601 + _t1955*_t273 + _t1960*_t267 + _t1962*_t267 + _t1972*_t260 + _t1975*_t260 + _t2042 + _t2044 + _t2280 + _t2281 + _t2284 + _t246*_t2597 + (0.7e1 / 0.18e2)*_t2498 + (0.35e2 / 0.27e2)*_t2499 + _t2506 + (0.7e1 / 0.36e2)*_t2599 + (0.35e2 / 0.54e2)*_t2600 - _t2602 - _t2603*_t287 - _t2605 - _t2606*_t943 + _t2607*_t279 - _t2609 - _t2610*_t968 - _t267*_t727 + _t275*_t936 + _t284*_t960 - _t937 - _t938 - _t939 - _t941 - _t944 - 0.7e1 / 0.36e2*_t950 - _t952 - _t957 - _t962 - _t964 - _t966 - _t967 - _t971 - _t976 - _t978 - _t980 - _t984 - _t991 - _t993) + _t493*_t866 + _t528*_t879 + _t529*_t875 - _t529*_t878 - _t537*_t616) - _t1302*_t777 + _t1302*_t794 - _t1503*_t2569 - _t2067*_t2494 + _t2302*_t2571 + _t2481*_t2558 + _t2491*_t849 - _t2494*_t2573 - _t2494*_t2575 - _t2497*_t997 + (0.1e1 / 0.48e2)*_t2559*_t484 + _t2560*_t486 + (0.1e1 / 0.48e2)*_t2561 + _t2565*_t501 + _t2566*_t501 + (0.1e1 / 0.16e2)*_t2567 + _t2570*_t501 - _t2574*_t86 + _t2576*_t501 + _t531*_t799 + _t531*_t803) + _t1250 + _t2612;
  const double _t2614 = _t167*_t86;
  const double _t2615 = (0.1e1 / 0.6e1)*_t1287;
  const double _t2616 = _t2538*_t525;
  const double _t2617 = (0.5e1 / 0.48e2)*_hc1[0]*_t159*_t233*_t31*_t38*_t41*_t42*_t44*_t98 - _t1502*_t538 - _t2616;
  const double _t2618 = 0.2e1*_t1314;
  const double _t2619 = _t489*_t538;
  const double _t2620 = (0.3e1 / 0.32e2)*_t2578;
  const double _t2621 = _t1305*_t159;
  const double _t2622 = _t124*_t1270;
  const double _t2623 = _t124*_t512;
  const double _t2624 = _t513*_t607;
  const double _t2625 = (0.3e1 / 0.64e2)*_t1530*_t491;
  const double _t2626 = _t2608*_t374;
  const double _t2627 = _t292*_t378;
  const double _t2628 = _t246*_t2627;
  const double _t2629 = _t102*_t2601;
  const double _t2630 = _hc1[0]*_t1676*_t982;
  const double _t2631 = _t1336*_t344;
  const double _t2632 = _t1256*_t1284;
  const double _t2633 = _t1255*_t1281 - _t1256*_t1282 - _t1257*_t1291 - _t1287*_t2541 + 0.2e1*_t1310 + 0.2e1*_t1311 + 0.2e1*_t1312 + 0.2e1*_t1313 + 0.2e1*_t1315 + _t2631 - _t2632;
  const double _t2635 = _t1221*_t86;
  const double _t2636 = _t2293*_t38*_t43;
  const double _t2637 = _t1045*_t484;
  const double _t2638 = _t1226*_t86;
  const double _t2639 = _t2400*_t487;
  const double _t2640 = _t344*_t524;
  const double _t2641 = _t1256*_t147;
  const double _t2642 = _t160*_t531;
  const double _t2643 = _t2404*_t2489;
  const double _t2644 = _t1325*_t86;
  const double _t2645 = _t126*_t474;
  const double _t2646 = _t406*_t474;
  const double _t2647 = _t160*_t399;
  const double _t2648 = 0.2e1*_t2394;
  const double _t2649 = -_t1332;
  const double _t2650 = (0.1e1 / 0.4e1)*_t489;
  const double _t2651 = _t2650*_t496;
  const double _t2652 = _t124*_t1294;
  const double _t2653 = _t2531*_t442;
  const double _t2654 = _t150*_t921;
  const double _t2655 = _t2115*_t2519;
  const double _t2656 = _t124*_t528;
  const double _t2657 = _t158*_t496;
  const double _t2658 = _t158*_t529;
  const double _t2659 = (0.1e1 / 0.4e1)*_t607;
  const double _t2660 = _t124*_t1832;
  const double _t2661 = -_t1015*_t537;
  const double _t2662 = _t1014*_t872;
  const double _t2663 = _t2519*_t872;
  const double _t2664 = _t1012*_t2663;
  const double _t2665 = -_t1329 - _t2510;
  const double _t2666 = _t1050*_t236;
  const double _t2667 = _t2595*_t473;
  const double _t2668 = _t397*_t860;
  const double _t2669 = _t1052*_t397;
  const double _t2670 = _t1054*_t397;
  const double _t2671 = _t530*_t597;
  const double _t2672 = _t2671*_t397;
  const double _t2673 = _t158*_t397;
  const double _t2674 = _t150*_t970;
  const double _t2675 = _t1*(-_t1098*_t2497 + _t1102*_t501 + _t1210*_t1302 + _t1214*_t501 - _t1221*_t2639 - _t1221*_t2644 - _t1226*_t2640 - _t1281*_t1283 + _t1281*_t1316 - _t1281*_t1317 - _t1287*_t2641 + _t1289*_t2068 + _t1289*_t2398 + _t1289*_t2648 + _t129*(_t1008*_t496 + _t1009*_t496 - _t1012*_t2620 + _t1013*_t2656 + _t1013*_t2657 - _t1015*_t528 + _t1048*_t1234 + _t1049*_t1330 - _t1053*_t1300 + _t1055*_t1300 - _t1097*_t2521 - _t1265*_t2673 - _t1294*_t2327 - _t1298*_t2324 + _t1300*_t1327 - _t1305*_t2668 - _t1330*_t358 - _t1812*_t2621 - _t2137*_t496 - _t2141*_t529 - _t2309*_t2621 - _t2314*_t2652 - _t2318*_t2652 - _t2319*_t2526 - _t2326*_t538 + _t2328*_t528 + _t2330*_t538 - _t2332*_t529 + _t2333*_t537 - _t2424*_t496 - _t2432*_t496 + _t2526*_t2662 + _t2578*_t2590 + _t2584*_t529 + _t2625*_t440 + _t2651*_t420 + _t2651*_t438 + (0.3e1 / 0.256e3)*_t2653 + _t2654*_t529 - 0.13e2 / 0.3072e4*_t2655 + _t2656*_t873 + _t2657*_t873 + _t2658*_t2659 - _t2660*_t529 + _t2661 - 0.13e2 / 0.192e3*_t2664 + _t2665*_t359 + _t2666*_t496 + (0.3e1 / 0.256e3)*_t2667 - _t2669*_t529 + _t2670*_t528 + (0.3e1 / 0.128e3)*_t2672 + _t347*_t539 + _t398*((0.7e1 / 0.18e2)*_hc1[0]*_t101*_t107*_t115*_t150*_t27*_t31*_t42*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t42*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t150*_t31*_t38*_t42*_t44*_t92*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t42*_t44*_t92*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t31*_t347*_t38*_t42*_t44*_t93 + (0.7e1 / 0.36e2)*_hc1[0]*_t101*_t115*_t31*_t38*_t42*_t420*_t44*_t93 + (0.7e1 / 0.36e2)*_hc1[0]*_t101*_t115*_t31*_t38*_t42*_t438*_t44*_t93 + (0.1e1 / 0.12e2)*_hc1[0]*_t1057*_t27*_t31*_t39*_t41*_t42*_t44 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t148*_t225*_t31*_t335*_t39*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t27*_t280*_t281*_t31*_t41*_t42*_t420*_t44 + (0.35e2 / 0.54e2)*_hc1[0]*_t107*_t27*_t298*_t31*_t39*_t42*_t44 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t31*_t39*_t41*_t42*_t434*_t44*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t148*_t31*_t370*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t156*_t27*_t280*_t281*_t31*_t41*_t42*_t44*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t347*_t38*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t38*_t41*_t42*_t44*_t92*_t960 + (0.35e2 / 0.27e2)*_hc1[0]*_t156*_t27*_t298*_t31*_t39*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t280*_t281*_t31*_t38*_t41*_t42*_t420*_t44*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t280*_t281*_t31*_t38*_t41*_t42*_t438*_t44*_t92 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t107*_t109*_t110*_t150*_t27*_t28*_t31*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t150*_t28*_t31*_t38*_t92*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t92*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t347*_t38*_t93 + (0.1e1 / 0.24e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t38*_t420*_t93 + (0.1e1 / 0.24e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t38*_t438*_t93 + (0.7e1 / 0.36e2)*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t39 + (0.7e1 / 0.18e2)*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t39 - _t104*_t420 - _t104*_t438 - _t1059 - _t1061 - _t1062 - _t1063*_t2601 - _t1065 - _t1069 + (0.1e1 / 0.12e2)*_t107*_t27*_t292*_t31*_t39*_t41*_t42*_t44 - _t1073*_t363 - _t1074 - 0.1e1 / 0.2e1*_t1076 - _t1080 - _t1082 - _t1084 - _t1085 - _t1087 - _t1091 - _t1092 - _t1094 + _t115*_t2504*_t31*_t38*_t39*_t42*_t44 - _t150*_t927 + (0.1e1 / 0.6e1)*_t156*_t27*_t292*_t31*_t39*_t41*_t42*_t44 - _t248*_t2674 + _t2505*_t31*_t38*_t39*_t41*_t42*_t44 - 0.1e1 / 0.12e2*_t2542 - _t2602 - _t2609 - _t2628 - _t347*_t535 - 0.7e1 / 0.36e2*_t734 - _t766 - _t769 - _t976 - _t978 - _t980 - _t984) + _t420*_t493 + _t438*_t493) + _t1302*_t480 + _t1321*_t2638 + _t1332*_t318 - _t147*_t2574 + _t2069*_t2571 + _t2290*_t501 + _t2304*_t501 + _t2397*_t2569 - _t2494*_t2645 - _t2540*_t2647 + _t2565*_t531 + _t2566*_t531 + _t2634*_t486 + _t2635*_t2636 + (0.1e1 / 0.48e2)*_t2637 + _t2642*_t851 - 0.1e1 / 0.16e2*_t2643 + _t2646*_t501 + _t2649*_t777) + _t1334 + _t2612;
  const double _t2676 = _t147*_t167;
  const double _t2677 = _t1223*_t2541;
  const double _t2678 = -_t1347;
  const double _t2679 = _t2650*_t513;
  const double _t2680 = _t124*_t1305;
  const double _t2681 = _t1340*_t159;
  const double _t2682 = _t124*_t537;
  const double _t2683 = _t158*_t513;
  const double _t2684 = _t158*_t538;
  const double _t2685 = -_t1345 - _t2549;
  const double _t2686 = _hc1[0]*_t1089;
  const double _t2687 = _t1281*_t522;
  const double _t2688 = _t1321*_t168;
  const double _t2689 = _t1322*_t2474;
  const double _t2690 = _t1325*_t168;
  const double _t2691 = _t1150*_t484;
  const double _t2692 = _t1221*_t147;
  const double _t2693 = _t1321*_t147;
  const double _t2694 = _t433*_t524;
  const double _t2695 = 0.3e1*_t1102;
  const double _t2696 = 0.3e1*_t1214;
  const double _t2697 = _t2399*_t2489;
  const double _t2698 = 0.3e1*_t2469;
  const double _t2699 = _t1325*_t147;
  const double _t2700 = _t161*_t474;
  const double _t2701 = _t160*_t475;
  const double _t2702 = _t462*_t470;
  const double _t2703 = _t1187*_t1189;
  const double _t2704 = _t156*_t1725;
  const double _t2705 = _t1054*_t473;
  const double _t2706 = _t1171*_t357;
  const double _t2707 = _t2512*_t529;
  const double _t2708 = (0.3e1 / 0.16e2)*_t1010;
  const double _t2709 = _t159*_t873;
  const double _t2710 = (0.3e1 / 0.4e1)*_t2335;
  const double _t2711 = (0.3e1 / 0.4e1)*_t1010;
  const double _t2712 = _t1125*_t2519;
  const double _t2713 = _t158*_t473;
  const double _t2714 = _t1050*_t159;
  const double _t2715 = _t2671*_t473;
  const double _t2716 = _t2663*_t440;
  const double _t2717 = _t2526*_t442;
  const double _t2718 = _t159*_t2528;
  const double _t2719 = _t2578*_t440;
  const double _t2720 = _t2578*_t442;
  const double _t2721 = -_t1130*_t537 - _t1346*_t919;
  const double _t2722 = _t1*(0.3e1*_t1114*_t2642 - _t1199*_t2497 + _t1202*_t2649 + _t1210*_t1332 + _t1212*_t1332 - _t1281*_t1322*_t2472 + _t1281*_t1337 + _t1289*_t2401*_t406 + _t1289*_t2467 + _t1289*_t2698 + _t129*(_t1008*_t538 + _t1009*((0.1e1 / 0.4e1)*_hc1[0]*_t156*_t27*_t31*_t39*_t41*_t42*_t44 - _t1808 - _t2511) + _t1055*_t1330 + _t1124*_t1234 + _t1127*_t527 - _t1130*_t528 + _t1154*_t1234 - _t1197*_t2521 - _t1265*_t2713 - _t1298*_t2714 + _t1328*_t2665 + _t1330*_t2356 - _t1330*_t919 + _t158*_t2717 - _t2314*_t2718 - _t2318*_t2718 - _t2322*_t2528 - _t2419*_t537 + _t2423*_t2524 - _t2424*_t538 - _t2432*_t529 + _t2658*_t873 + _t2666*_t529 + _t2705*_t528 - _t2706*_t529 + _t2707*_t420 + _t2707*_t438 - _t2708*_t538 + _t2709*_t528 + _t2710*_t529 + _t2711*_t528 - 0.13e2 / 0.3072e4*_t2712 + (0.3e1 / 0.256e3)*_t2715 + (0.13e2 / 0.192e3)*_t2716 + _t2717*_t872 + (0.9e1 / 0.64e2)*_t2719 + (0.9e1 / 0.256e3)*_t2720 + _t2721 + _t398*(-_hc1[0]*_t1182*_t1194*_t88 - _t1060*_t1919 - _t1063*_t2503 - _t1073*_t1919 - 0.35e2 / 0.18e2*_t1093 - _t1127*_t153 + _t1127*_t2009 + _t1173*_t275 - _t1174 - 0.1e1 / 0.2e1*_t1177 - _t1181 - _t1182*_t2606 + _t1182*_t2704 - _t1183 - _t1184 - _t1185 + _t1186*_t1568*_t274 - _t1192 - _t153*_t438 + _t156*_t2453*_t2543 + _t1953*_t2209 + _t1953*_t2210 + _t1979*_t2236 + _t2220*_t389 + _t2260*_t389 + _t2454 + _t2461 + _t247*_t2702 + _t2502*_t38*_t438 + _t2502*_t466 + _t2506 + (0.7e1 / 0.12e2)*_t2599 + (0.35e2 / 0.18e2)*_t2600 - _t2703*_t420 - _t2703*_t438 + _t467*_t960 - 0.7e1 / 0.12e2*_t950) + _t438*_t527) + _t2290*_t531 - _t2464*_t2569 - _t2472*_t2694 - _t2472*_t2699 + _t2474*_t2693 - _t2494*_t2700 - _t2540*_t2701 + _t2634*_t523 + _t2636*_t2692 + _t2646*_t531 + (0.1e1 / 0.48e2)*_t2691 + _t2695*_t531 + _t2696*_t531 + (0.1e1 / 0.16e2)*_t2697) + _t1217*_t531 + (0.1e1 / 0.16e2)*_t1320 + 0.3e1*_t1323 + 0.3e1*_t1324 + 0.3e1*_t1333 + (0.1e1 / 0.16e2)*_t2687 + (0.1e1 / 0.8e1)*_t2688 - _t2689 - 0.1e1 / 0.16e2*_t2690;
  const double _t2723 = _t1226*_t147;
  const double _t2724 = _t2512*_t538;
  const double _t2725 = _t2555*_t442;
  const double _t2726 = _t159*_t2556;
  const double _t2727 = _t1351*_t27;
  const double _t2728 = _t2727*_t313;
  const double _t2729 = _t1401*_t220;
  const double _t2730 = _t1354*_t274;
  const double _t2731 = _t802*_t98;
  const double _t2732 = _t1357*_t308;
  const double _t2733 = _t1498*_t555;
  const double _t2734 = _t2732*_t2733;
  const double _t2735 = _t39*_t784;
  const double _t2736 = _t2732*_t2735;
  const double _t2737 = _t1352*_t1358;
  const double _t2738 = _t2737*_t842;
  const double _t2739 = _t1384*_t98;
  const double _t2740 = _t309*_t40;
  const double _t2741 = _t2740*_t842;
  const double _t2742 = _t487*_t501;
  const double _t2743 = _t2568*_t2742;
  const double _t2744 = _t2491*_t2540;
  const double _t2745 = _t126*_t2540;
  const double _t2746 = _t1230*_t2745;
  const double _t2747 = _t232*_t237;
  const double _t2748 = _t237*_t241;
  const double _t2749 = _t1361*_t309;
  const double _t2750 = _t2749*_t306;
  const double _t2751 = _t1248*_t1373;
  const double _t2752 = _t357*_t513;
  const double _t2753 = -0.39e2 / 0.4096e4*_t50 - 0.39e2 / 0.4096e4;
  const double _t2754 = -0.39e2 / 0.1024e4*_t50 - 0.39e2 / 0.1024e4;
  const double _t2755 = (0.5e1 / 0.768e3)*_t1366;
  const double _t2756 = -0.3e1 / 0.128e3*_hc1[0]*_t124*_t31*_t38*_t41*_t42*_t44*_t513*_t597*_t98 + _t1246*_t1368 + _t1265*_t2515 + _t1265*_t2586 + _t1340*_t2587;
  const double _t2757 = -_t1257*_t2742;
  const double _t2758 = _t1*(_t1228*_t1371 + _t129*((0.15e2 / 0.512e3)*_t101*_t124*_t1364*_t1365*_t294*_t548*_t549*_t597*_t88*_t92*_t93*_t98 - _t1054*(_t495 * _t495) + _t1364*_t1365*_t1514*_t232*_t2754*_t294*_t39*_t548*_t549*_t88 + _t1364*_t1365*_t1514*_t241*_t2753*_t294*_t39*_t548*_t549*_t88 + (0.15e2 / 0.1024e4)*_t1364*_t1365*_t294*_t304*_t39*_t548*_t549*_t597*_t88*_t98 - _t1520*_t2755 - _t1522*_t2755 - _t2752*_t496 - _t2756) + _t1353*(-0.1e1 / 0.512e3*_t213 - 0.1e1 / 0.512e3*_t219) - _t1354*_t2729 + (0.5e1 / 0.768e3)*_t1357*_t2750 + _t1359*((0.1e1 / 0.768e3)*_t124*_t92*_t93*_t97*_t98 - 0.1e1 / 0.384e3*_t195 - 0.1e1 / 0.384e3*_t231 - 0.1e1 / 0.1536e4*_t2747 - 0.1e1 / 0.6144e4*_t2748 + (0.1e1 / 0.1536e4)*_t304*_t34*_t97*_t98) + _t1370*_t777 + _t1371*_t794 + _t2285*(_t501 * _t501) - _t2728*_t557 - _t2730*_t2731 - 0.1e1 / 0.128e3*_t2734 + _t2736*_t563 + (0.1e1 / 0.192e3)*_t2738 + _t2739*_t2741 - _t2743 - _t2744 - _t2746 - _t2751) + 0.2e1*_t1372 + _t1385 + _t2757;
  const double _t2759 = -0.39e2 / 0.2048e4*_t50 - 0.39e2 / 0.2048e4;
  const double _t2760 = -0.39e2 / 0.512e3*_t50 - 0.39e2 / 0.512e3;
  const double _t2761 = (0.5e1 / 0.384e3)*_t1366;
  const double _t2762 = -0.3e1 / 0.256e3*_hc1[0]*_t124*_t1270*_t31*_t38*_t41*_t42*_t44*_t597*_t98 - 0.15e2 / 0.256e3*_t101*_t124*_t1364*_t1365*_t294*_t548*_t549*_t597*_t88*_t92*_t93*_t98 + _t1276*_t2521 + _t1298*_t2552 + _t1298*_t2623 + _t1305*_t2624 - _t1364*_t1365*_t1514*_t232*_t2760*_t294*_t39*_t548*_t549*_t88 - _t1364*_t1365*_t1514*_t241*_t2759*_t294*_t39*_t548*_t549*_t88 - 0.15e2 / 0.512e3*_t1364*_t1365*_t294*_t304*_t39*_t548*_t549*_t597*_t88*_t98 + _t1520*_t2761 + _t1522*_t2761 - 0.1e1 / 0.4e1*_t233*_t34*_t495*_t513*_t98 - 0.1e1 / 0.4e1*_t233*_t34*_t496*_t512*_t98 + _t2756;
  const double _t2763 = _t126*_t1262;
  const double _t2764 = _t2728*_t556;
  const double _t2765 = _t2731*_t274;
  const double _t2766 = -_t1230*_t26*_t30*_t309*_t517*_t53 - _t125*_t1381*_t26*_t30*_t309*_t53 - _t126*_t1380*_t26*_t30*_t309*_t53 - 0.5e1 / 0.192e3*_t126*_t233*_t294*_t309*_t31*_t38*_t39*_t547*_t548*_t549*_t86*_t98 - 0.1e1 / 0.96e2*_t126*_t233*_t294*_t31*_t38*_t547*_t548*_t549*_t555*_t784*_t86 - _t1262*_t26*_t30*_t309*_t501*_t53 + _t1277*_t2497 - 0.2e1*_t128*_t1381*_t30*_t37*_t53*_t86 + _t1383*_t2638 + _t1384*_t2729 + _t1384*_t2765 - 0.5e1 / 0.384e3*_t233*_t294*_t306*_t309*_t31*_t39*_t546*_t547*_t548*_t549*_t98 - _t233*_t294*_t308*_t31*_t39*_t546*_t547*_t548*_t549*_t565*_t784 - _t233*_t294*_t309*_t31*_t38*_t547*_t548*_t549*_t555*(-0.1e1 / 0.256e3*_t213 - 0.1e1 / 0.256e3*_t219) - _t233*_t294*_t31*_t546*_t547*_t548*_t549*_t555*_t784*((0.1e1 / 0.384e3)*_t124*_t92*_t93*_t97*_t98 - 0.1e1 / 0.192e3*_t195 - 0.1e1 / 0.192e3*_t231 - 0.1e1 / 0.768e3*_t2747 - 0.1e1 / 0.3072e4*_t2748 + (0.1e1 / 0.768e3)*_t304*_t34*_t97*_t98) + _t2494*_t2539 + _t2494*_t2763 + (0.1e1 / 0.64e2)*_t2734 + _t2743 + _t2744 + _t2746 + _t2751 + (0.1e1 / 0.384e3)*_t2764;
  const double _t2767 = -_t1373*_t517 + 0.2e1*_t1382 + _t1397 + _t2757;
  const double _t2768 = _t1394*_t514;
  const double _t2769 = _t2768*_t546;
  const double _t2770 = (0.1e1 / 0.6e1)*_t1383;
  const double _t2771 = -0.5e1 / 0.96e2*_t50 - 0.5e1 / 0.96e2;
  const double _t2772 = _t1257*_t487;
  const double _t2773 = (0.5e1 / 0.192e3)*_t1366;
  const double _t2774 = -0.39e2 / 0.256e3*_t50 - 0.39e2 / 0.256e3;
  const double _t2775 = (0.5e1 / 0.24e2)*_t491;
  const double _t2776 = _t1235*_t2323;
  const double _t2777 = _t1390*_t499;
  const double _t2778 = _t357*_t496;
  const double _t2779 = _t1365*_t294*_t469*_t550;
  const double _t2780 = _t1014*_t1364*_t1514*_t2779*_t98;
  const double _t2781 = _t1305*_t860;
  const double _t2782 = -0.3e1 / 0.128e3*_hc1[0]*_t124*_t31*_t38*_t41*_t42*_t44*_t529*_t597*_t98 - 0.3e1 / 0.128e3*_hc1[0]*_t159*_t31*_t38*_t41*_t42*_t44*_t496*_t597*_t98 + _t1265*_t2656 + _t1265*_t2657 + _t1300*_t1368 + _t1305*_t529*_t607 + _t2781*_t496;
  const double _t2783 = _t406*_t501;
  const double _t2784 = _t355*_t92;
  const double _t2785 = _t1014*_t237;
  const double _t2786 = _t1012*_t237;
  const double _t2787 = _t234*_t97;
  const double _t2788 = _t2787*_t397;
  const double _t2789 = _t1401*_t344;
  const double _t2790 = _t155*_t2727;
  const double _t2791 = _t2790*_t86;
  const double _t2792 = _t1357*_t407;
  const double _t2793 = _t2733*_t2792;
  const double _t2794 = (0.1e1 / 0.384e3)*_t2737;
  const double _t2795 = _t2749*_t399;
  const double _t2796 = _t1357*_t2795;
  const double _t2797 = _t128*_t155;
  const double _t2798 = _t1252*_t2797;
  const double _t2799 = _t2735*_t98;
  const double _t2800 = _t2740*_t402;
  const double _t2801 = _t1354*_t98;
  const double _t2802 = _t1111*_t2740;
  const double _t2803 = _t487*_t531;
  const double _t2804 = -_t1289*_t2745 - _t1302*_t1373 - _t160*_t2540*_t501 - _t2638*_t2803 - _t2723*_t2742;
  const double _t2805 = _t1*(_t1111*_t2794 + _t129*((0.15e2 / 0.1024e4)*_t101*_t124*_t1364*_t1365*_t150*_t294*_t548*_t549*_t597*_t88*_t93*_t98 + (0.15e2 / 0.1024e4)*_t101*_t1364*_t1365*_t159*_t294*_t548*_t549*_t597*_t88*_t92*_t93*_t98 - _t1052*_t496*_t529 + (0.39e2 / 0.1024e4)*_t124*_t1364*_t1365*_t1514*_t158*_t294*_t39*_t548*_t549*_t88*_t98 + (0.15e2 / 0.1024e4)*_t1364*_t1365*_t294*_t39*_t397*_t548*_t549*_t597*_t88*_t98 - _t1812*_t2755 - _t2309*_t2755 + (0.1e1 / 0.2e1)*_t233*_t34*_t496*_t528*_t98 - 0.39e2 / 0.4096e4*_t2780 - _t2782) + _t1353*(-0.1e1 / 0.512e3*_t340 - 0.1e1 / 0.512e3*_t343) - _t1354*_t2789 + _t1359*((0.1e1 / 0.1536e4)*_t2118 + (0.1e1 / 0.1536e4)*_t2784 - 0.1e1 / 0.6144e4*_t2785 + (0.1e1 / 0.1536e4)*_t2786 + (0.1e1 / 0.1536e4)*_t2788 - 0.1e1 / 0.384e3*_t324 - 0.1e1 / 0.384e3*_t348) + _t1371*_t404 + _t1371*_t854 + _t1408*_t777 + _t1409*_t318 + _t2571*_t2783 - _t2730*_t2798 - _t2791*_t557 + (0.5e1 / 0.384e3)*_t2792*_t2799 + (0.1e1 / 0.128e3)*_t2793 + _t2794*_t402 + (0.5e1 / 0.768e3)*_t2796 + _t2800*_t2801 + _t2801*_t2802 + _t2804) + _t1375 + _t1412;
  const double _t2806 = _t538*_t607;
  const double _t2807 = _t513*_t860;
  const double _t2808 = _t406*_t517;
  const double _t2809 = _t160*_t517;
  const double _t2810 = _t126*_t1314;
  const double _t2811 = _t2791*_t556;
  const double _t2812 = (0.1e1 / 0.192e3)*_t2737;
  const double _t2813 = _t274*_t2798;
  const double _t2814 = _t2799*_t407;
  const double _t2815 = _t1*(_t1111*_t2812 + _t1289*_t2808 + _t129*((0.3e1 / 0.256e3)*_hc1[0]*_t124*_t31*_t38*_t41*_t42*_t44*_t538*_t597*_t98 + (0.3e1 / 0.256e3)*_hc1[0]*_t159*_t31*_t38*_t41*_t42*_t44*_t513*_t597*_t98 + (0.15e2 / 0.512e3)*_t101*_t124*_t1364*_t1365*_t150*_t294*_t548*_t549*_t597*_t88*_t93*_t98 + (0.15e2 / 0.512e3)*_t101*_t1364*_t1365*_t159*_t294*_t548*_t549*_t597*_t88*_t92*_t93*_t98 + (0.39e2 / 0.512e3)*_t124*_t1364*_t1365*_t1514*_t158*_t294*_t39*_t548*_t549*_t88*_t98 - _t1294*_t2806 - _t1294*_t2807 - _t1298*_t2682 - _t1298*_t2683 - _t1308*_t2521 + (0.15e2 / 0.512e3)*_t1364*_t1365*_t294*_t39*_t397*_t548*_t549*_t597*_t88*_t98 - _t1812*_t2761 - _t2309*_t2761 + (0.1e1 / 0.4e1)*_t233*_t34*_t496*_t537*_t98 + (0.1e1 / 0.4e1)*_t233*_t34*_t513*_t528*_t98 - _t2752*_t529 - _t2778*_t538 - 0.39e2 / 0.2048e4*_t2780 - _t2782) - _t1309*_t2497 + _t1314*_t2783 + _t1353*(-0.1e1 / 0.256e3*_t340 - 0.1e1 / 0.256e3*_t343) + _t1359*((0.1e1 / 0.768e3)*_t2118 + (0.1e1 / 0.768e3)*_t2784 - 0.1e1 / 0.3072e4*_t2785 + (0.1e1 / 0.768e3)*_t2786 + (0.1e1 / 0.768e3)*_t2788 - 0.1e1 / 0.192e3*_t324 - 0.1e1 / 0.192e3*_t348) + _t1381*_t404 + _t1381*_t854 - _t1383*_t2692 - _t1384*_t2789 - _t1384*_t2813 + _t1396*_t2814 + _t1415*_t777 + _t1416*_t318 - _t1418*_t2635 - _t2494*_t2809 - _t2494*_t2810 + _t2739*_t2800 + _t2739*_t2802 + (0.1e1 / 0.64e2)*_t2793 + (0.5e1 / 0.384e3)*_t2796 + _t2804 - 0.1e1 / 0.384e3*_t2811 + _t2812*_t402) + _t1386 + _t1420;
  const double _t2816 = (0.1e1 / 0.96e2)*_t2737;
  const double _t2817 = _t1395*_t98;
  const double _t2818 = _t147*_t2790;
  const double _t2819 = _t1401*_t433;
  const double _t2820 = _t147*_t2797;
  const double _t2821 = _t1357*_t477;
  const double _t2822 = _t2733*_t2821;
  const double _t2823 = _t2735*_t2821;
  const double _t2824 = _t147*_t161;
  const double _t2825 = _t1403*_t147*_t40;
  const double _t2826 = _t2641*_t2803;
  const double _t2827 = _t2540*_t2642;
  const double _t2828 = _t1289*_t161*_t2540;
  const double _t2829 = _t237*_t440;
  const double _t2830 = _t237*_t442;
  const double _t2831 = _t2749*_t475;
  const double _t2832 = _t1332*_t1373;
  const double _t2833 = _t357*_t538;
  const double _t2834 = -0.3e1 / 0.128e3*_hc1[0]*_t159*_t31*_t38*_t41*_t42*_t44*_t538*_t597*_t98 + _t1265*_t2658 + _t1330*_t1368 + _t1340*_t529*_t860 + (0.3e1 / 0.32e2)*_t2671*_t528;
  const double _t2835 = -_t2772*_t531;
  const double _t2836 = _t1*(_t1202*_t1408 + _t129*((0.15e2 / 0.512e3)*_t101*_t1364*_t1365*_t150*_t159*_t294*_t548*_t549*_t597*_t88*_t93*_t98 - _t1054*(_t528 * _t528) + _t1364*_t1365*_t1514*_t2753*_t294*_t39*_t442*_t548*_t549*_t88 + _t1364*_t1365*_t1514*_t2754*_t294*_t39*_t440*_t548*_t549*_t88 + (0.15e2 / 0.1024e4)*_t1364*_t1365*_t294*_t39*_t473*_t548*_t549*_t597*_t88*_t98 - _t2314*_t2755 - _t2318*_t2755 - _t2833*_t529 - _t2834) + _t1353*(-0.1e1 / 0.512e3*_t429 - 0.1e1 / 0.512e3*_t432) - _t1354*_t2819 + (0.5e1 / 0.768e3)*_t1357*_t2831 + _t1359*((0.1e1 / 0.768e3)*_t150*_t159*_t93*_t97*_t98 - 0.1e1 / 0.1536e4*_t2829 - 0.1e1 / 0.6144e4*_t2830 + (0.1e1 / 0.1536e4)*_t34*_t473*_t97*_t98 - 0.1e1 / 0.384e3*_t421 - 0.1e1 / 0.384e3*_t439) + _t1409*_t480 + _t1409*_t854 + _t2285*(_t531 * _t531) - _t2730*_t2820*_t98 + _t2739*_t2825 + _t2812*_t2824 - _t2818*_t557 - 0.1e1 / 0.128e3*_t2822 + _t2823*_t563 - _t2826 - _t2827 - _t2828 - _t2832) + 0.2e1*_t1410 + _t1419 + _t2835;
  const double _t2837 = -0.3e1 / 0.256e3*_hc1[0]*_t1343*_t159*_t31*_t38*_t41*_t42*_t44*_t597*_t98 - 0.15e2 / 0.256e3*_t101*_t1364*_t1365*_t150*_t159*_t294*_t548*_t549*_t597*_t88*_t93*_t98 + _t1298*_t2684 + _t1346*_t2521 - _t1364*_t1365*_t1514*_t2759*_t294*_t39*_t442*_t548*_t549*_t88 - _t1364*_t1365*_t1514*_t2760*_t294*_t39*_t440*_t548*_t549*_t88 - 0.15e2 / 0.512e3*_t1364*_t1365*_t294*_t39*_t473*_t548*_t549*_t597*_t88*_t98 + _t2314*_t2761 + _t2318*_t2761 - 0.1e1 / 0.4e1*_t233*_t34*_t528*_t538*_t98 - 0.1e1 / 0.4e1*_t233*_t34*_t529*_t537*_t98 + (0.3e1 / 0.64e2)*_t2671*_t537 + _t2781*_t538 + _t2834;
  const double _t2838 = _t160*_t541;
  const double _t2839 = _t1314*_t161;
  const double _t2840 = _t2818*_t556;
  const double _t2841 = _t274*_t2820;
  const double _t2842 = -0.2e1*_t128*_t1416*_t147*_t30*_t37*_t53 - _t1289*_t26*_t30*_t309*_t53*_t541 - _t1314*_t26*_t30*_t309*_t53*_t531 + _t1347*_t2497 + _t1384*_t2819 - _t1415*_t161*_t26*_t30*_t309*_t53 - _t1416*_t160*_t26*_t30*_t309*_t53 + _t1418*_t2723 - 0.5e1 / 0.192e3*_t147*_t161*_t233*_t294*_t309*_t31*_t38*_t39*_t547*_t548*_t549*_t98 - 0.1e1 / 0.96e2*_t147*_t161*_t233*_t294*_t31*_t38*_t547*_t548*_t549*_t555*_t784 - _t233*_t294*_t309*_t31*_t38*_t547*_t548*_t549*_t555*(-0.1e1 / 0.256e3*_t429 - 0.1e1 / 0.256e3*_t432) - 0.5e1 / 0.384e3*_t233*_t294*_t309*_t31*_t39*_t475*_t546*_t547*_t548*_t549*_t98 - _t233*_t294*_t31*_t39*_t477*_t546*_t547*_t548*_t549*_t565*_t784 - _t233*_t294*_t31*_t546*_t547*_t548*_t549*_t555*_t784*((0.1e1 / 0.384e3)*_t150*_t159*_t93*_t97*_t98 - 0.1e1 / 0.768e3*_t2829 - 0.1e1 / 0.3072e4*_t2830 + (0.1e1 / 0.768e3)*_t34*_t473*_t97*_t98 - 0.1e1 / 0.192e3*_t421 - 0.1e1 / 0.192e3*_t439) + _t2494*_t2838 + _t2494*_t2839 + _t2739*_t2841 + (0.1e1 / 0.64e2)*_t2822 + _t2826 + _t2827 + _t2828 + _t2832 + (0.1e1 / 0.384e3)*_t2840;
  const double _t2843 = -_t1373*_t541 + 0.2e1*_t1417 + _t1425 + _t2835;
  const double _t2844 = (0.1e1 / 0.6e1)*_t1418;
  const double _t2846 = _t1432*_t2845;
  const double _t2847 = _t2846*_t88;
  const double _t2848 = _t1428*_t2847;
  const double _t2849 = _t1437*_t2847;
  const double _t2850 = _t1252*_t2849;
  const double _t2851 = _t2847*_t39*_t556;
  const double _t2852 = _t1433*_t2845;
  const double _t2853 = _t1427*_t1498*_t2852;
  const double _t2854 = (0.15e2 / 0.4096e4)*_t98;
  const double _t2855 = _t101*_t2852;
  const double _t2856 = _t1360*_t2855;
  const double _t2857 = _t1358*_t274*_t2846;
  const double _t2859 = pow(M_PI, 0.7e1)*_t1430*_t2845*_t665;
  const double _t2860 = _t281*_t2858*_t2859;
  const double _t2861 = _t1530*_t2860;
  const double _t2862 = _t1431*_t2779*_t98;
  const double _t2863 = _t2862*_t496;
  const double _t2864 = _t1514*_t2858;
  const double _t2865 = _t101*_t2864;
  const double _t2866 = _t2859*_t2865;
  const double _t2867 = _t124*_t2866*_t98;
  const double _t2868 = _t2787*_t496;
  const double _t2869 = _t233*_t500;
  const double _t2870 = _t168*_t487;
  const double _t2871 = (0.1e1 / 0.16e2)*_t2870;
  const double _t2872 = _t2749*_t501;
  const double _t2873 = (0.5e1 / 0.256e3)*_t1357;
  const double _t2874 = _t1428*_t2852;
  const double _t2875 = _t1437*_t2852;
  const double _t2876 = _t1436*_t2875 + _t1440*_t2846 + (0.1e1 / 0.6144e4)*_t2874;
  const double _t2877 = _t1*(_t129*((0.15e2 / 0.4096e4)*_t2861 + (0.45e2 / 0.1024e4)*_t2863 - 0.195e3 / 0.16384e5*_t2867) + _t1359*((0.1e1 / 0.512e3)*_t2868 - 0.5e1 / 0.24576e5*_t2869 + (0.1e1 / 0.6144e4)*_t492) - _t1371*_t2871 + _t2848*((0.1e1 / 0.4096e4)*_t78 + (0.1e1 / 0.4096e4)*_t85) + (0.15e2 / 0.4096e4)*_t2850 + _t2851*((0.15e2 / 0.8192e4)*_t78 + (0.15e2 / 0.8192e4)*_t85) + _t2853*(-0.1e1 / 0.8192e4*_t1497 + (0.1e1 / 0.2048e4)*_t95) - _t2854*_t2856 + _t2857*(-0.5e1 / 0.8192e4*_t1497 + (0.5e1 / 0.2048e4)*_t95) + _t2872*_t2873) + _t2876;
  const double _t2878 = _t2862*_t513;
  const double _t2879 = (0.15e2 / 0.256e3)*_t2863;
  const double _t2880 = _t2787*_t513;
  const double _t2881 = _t2856*_t98;
  const double _t2882 = _t2749*_t517;
  const double _t2883 = _t1357*_t2882;
  const double _t2884 = _t1359*((0.1e1 / 0.384e3)*_t2868 - 0.5e1 / 0.18432e5*_t2869 + (0.1e1 / 0.4608e4)*_t492) + _t1396*_t2872;
  const double _t2885 = _t1439*_t2846;
  const double _t2886 = _t1443*_t2875 + (0.1e1 / 0.3072e4)*_t2874 + (0.5e1 / 0.2048e4)*_t2885;
  const double _t2887 = _t1*(_t129*((0.15e2 / 0.2048e4)*_t2861 - 0.195e3 / 0.8192e4*_t2867 + (0.15e2 / 0.1024e4)*_t2878 + _t2879) + _t1359*(-0.5e1 / 0.36864e5*_t2869 + (0.1e1 / 0.1536e4)*_t2880 + (0.1e1 / 0.9216e4)*_t492) - _t1371*_t1373 - _t1373*_t1381 + _t2848*((0.1e1 / 0.2048e4)*_t78 + (0.1e1 / 0.2048e4)*_t85) + (0.15e2 / 0.2048e4)*_t2850 + _t2851*((0.15e2 / 0.4096e4)*_t78 + (0.15e2 / 0.4096e4)*_t85) + _t2853*(-0.1e1 / 0.4096e4*_t1497 + (0.1e1 / 0.1024e4)*_t95) + _t2857*(-0.5e1 / 0.4096e4*_t1497 + (0.5e1 / 0.1024e4)*_t95) - 0.15e2 / 0.2048e4*_t2881 + (0.5e1 / 0.768e3)*_t2883 + _t2884) + _t2886;
  const double _t2888 = _t1446*_t2875 + (0.1e1 / 0.1536e4)*_t2874 + (0.5e1 / 0.1024e4)*_t2885;
  const double _t2889 = _t1*(_t129*((0.15e2 / 0.1024e4)*_t2861 - 0.195e3 / 0.4096e4*_t2867 + (0.15e2 / 0.256e3)*_t2878 + _t2879) + _t1359*(-0.5e1 / 0.9216e4*_t2869 + (0.1e1 / 0.384e3)*_t2880 + (0.1e1 / 0.2304e4)*_t492) - _t1381*_t2772 - _t1392*_t2497 + _t1396*_t2882 + _t2848*((0.1e1 / 0.1024e4)*_t78 + (0.1e1 / 0.1024e4)*_t85) + (0.15e2 / 0.1024e4)*_t2850 + _t2851*((0.15e2 / 0.2048e4)*_t78 + (0.15e2 / 0.2048e4)*_t85) + _t2853*(-0.1e1 / 0.2048e4*_t1497 + (0.1e1 / 0.512e3)*_t95) + _t2857*(-0.5e1 / 0.2048e4*_t1497 + (0.5e1 / 0.512e3)*_t95) - 0.15e2 / 0.1024e4*_t2881 + _t2884) + _t2888;
  const double _t2890 = (0.1e1 / 0.8e1)*_t2870;
  const double _t2891 = _t1448*_t2875 + (0.1e1 / 0.768e3)*_t2874 + (0.5e1 / 0.512e3)*_t2885;
  const double _t2892 = _t147*_t2849;
  const double _t2893 = _t1403*_t2855;
  const double _t2894 = _t1816*_t2860;
  const double _t2895 = _t2862*_t529;
  const double _t2896 = _t159*_t2866*_t98;
  const double _t2897 = _t2787*_t529;
  const double _t2898 = _t233*_t530;
  const double _t2899 = _t2749*_t531;
  const double _t2900 = _t1*(_t129*((0.15e2 / 0.4096e4)*_t2894 + (0.45e2 / 0.1024e4)*_t2895 - 0.195e3 / 0.16384e5*_t2896) + _t1359*((0.1e1 / 0.512e3)*_t2897 - 0.5e1 / 0.24576e5*_t2898 + (0.1e1 / 0.6144e4)*_t526) - _t1409*_t2871 + _t2848*((0.1e1 / 0.4096e4)*_t144 + (0.1e1 / 0.4096e4)*_t146) + _t2851*((0.15e2 / 0.8192e4)*_t144 + (0.15e2 / 0.8192e4)*_t146) + _t2853*((0.1e1 / 0.2048e4)*_t151 - 0.1e1 / 0.8192e4*_t2071) + _t2854*_t2892 - _t2854*_t2893 + _t2857*((0.5e1 / 0.2048e4)*_t151 - 0.5e1 / 0.8192e4*_t2071) + _t2873*_t2899) + _t2876;
  const double _t2901 = _t2862*_t538;
  const double _t2902 = (0.15e2 / 0.256e3)*_t2895;
  const double _t2903 = _t2787*_t538;
  const double _t2904 = (0.15e2 / 0.2048e4)*_t98;
  const double _t2905 = _t2749*_t541;
  const double _t2906 = _t1357*_t2905;
  const double _t2907 = _t1359*((0.1e1 / 0.384e3)*_t2897 - 0.5e1 / 0.18432e5*_t2898 + (0.1e1 / 0.4608e4)*_t526) + _t1396*_t2899;
  const double _t2908 = _t1*(_t129*((0.15e2 / 0.2048e4)*_t2894 - 0.195e3 / 0.8192e4*_t2896 + (0.15e2 / 0.1024e4)*_t2901 + _t2902) + _t1359*(-0.5e1 / 0.36864e5*_t2898 + (0.1e1 / 0.1536e4)*_t2903 + (0.1e1 / 0.9216e4)*_t526) - _t1373*_t1409 - _t1373*_t1416 + _t2848*((0.1e1 / 0.2048e4)*_t144 + (0.1e1 / 0.2048e4)*_t146) + _t2851*((0.15e2 / 0.4096e4)*_t144 + (0.15e2 / 0.4096e4)*_t146) + _t2853*((0.1e1 / 0.1024e4)*_t151 - 0.1e1 / 0.4096e4*_t2071) + _t2857*((0.5e1 / 0.1024e4)*_t151 - 0.5e1 / 0.4096e4*_t2071) + _t2892*_t2904 - _t2893*_t2904 + (0.5e1 / 0.768e3)*_t2906 + _t2907) + _t2886;
  const double _t2909 = (0.15e2 / 0.1024e4)*_t98;
  const double _t2910 = _t1*(_t129*((0.15e2 / 0.1024e4)*_t2894 - 0.195e3 / 0.4096e4*_t2896 + (0.15e2 / 0.256e3)*_t2901 + _t2902) + _t1359*(-0.5e1 / 0.9216e4*_t2898 + (0.1e1 / 0.384e3)*_t2903 + (0.1e1 / 0.2304e4)*_t526) + _t1396*_t2905 - _t1416*_t2772 - _t1423*_t2497 + _t2848*((0.1e1 / 0.1024e4)*_t144 + (0.1e1 / 0.1024e4)*_t146) + _t2851*((0.15e2 / 0.2048e4)*_t144 + (0.15e2 / 0.2048e4)*_t146) + _t2853*((0.1e1 / 0.512e3)*_t151 - 0.1e1 / 0.2048e4*_t2071) + _t2857*((0.5e1 / 0.512e3)*_t151 - 0.5e1 / 0.2048e4*_t2071) + _t2892*_t2909 - _t2893*_t2909 + _t2907) + _t2888;
  const double _t2911 = (0.15e2 / 0.512e3)*_t98;
  const double _t2913 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t2915 = _t225*_t2864*_t2912*_t2913*_t2914*_t42;
  const double _t2916 = _t1498*_t2915*(_t98 * _t98 * _t98 * _t98);
  const double _t2917 = _t1428*_t2915*_t39;
  const double _t2918 = _t225*_t2865*_t2912*_t2913*_t2914*_t42*_t556;
  const double _t2919 = _t128*_t1514*_t225*_t281*_t2858*_t2912*_t2913*_t2914*_t42*(-0.65e2 / 0.65536e5*_t50 - 0.65e2 / 0.65536e5) - 0.1e1 / 0.98304e5*_t2916 - 0.5e1 / 0.49152e5*_t2917 - 0.85e2 / 0.196608e6*_t2918;
  const double _t2920 = _t128*_t1514*_t225*_t281*_t2858*_t2912*_t2913*_t2914*_t42*(-0.65e2 / 0.32768e5*_t50 - 0.65e2 / 0.32768e5) - 0.1e1 / 0.49152e5*_t2916 - 0.5e1 / 0.24576e5*_t2917 - 0.85e2 / 0.98304e5*_t2918;
  const double _t2921 = _t128*_t1514*_t225*_t281*_t2858*_t2912*_t2913*_t2914*_t42*(-0.65e2 / 0.16384e5*_t50 - 0.65e2 / 0.16384e5) - 0.1e1 / 0.24576e5*_t2916 - 0.5e1 / 0.12288e5*_t2917 - 0.85e2 / 0.49152e5*_t2918;
  const double _t2922 = _t128*_t1514*_t225*_t281*_t2858*_t2912*_t2913*_t2914*_t42*(-0.65e2 / 0.8192e4*_t50 - 0.65e2 / 0.8192e4) - 0.1e1 / 0.12288e5*_t2916 - 0.5e1 / 0.6144e4*_t2917 - 0.85e2 / 0.24576e5*_t2918;
  const double d4F_dna4 = _t1*(_hc0[1]*_t1458 + _t106*_t1474*_t1475 + _t129*(-_t1052*_t124*_t772 + (0.1e1 / 0.64e2)*_t123*_t1514*_t34*_t598*_t98 - _t123*_t1547 - _t123*_t1548 + 0.2e1*_t123*_t233*_t304*_t92*_t93*_t98 + (0.3e1 / 0.4e1)*_t123*_t233*_t34*_t772*_t98 + (0.3e1 / 0.4e1)*_t123*_t304*_t34*_t597*_t613*_t98 + _t124*_t230*_t92*_t93*_t97*_t98 + (0.1e1 / 0.4e1)*_t124*_t233*_t34*_t771*_t98 + _t124*_t233*_t698*_t92*_t93*_t98 + (0.1e1 / 0.2e1)*_t124*_t34*_t597*_t613*_t698*_t98 + _t124*_t596*_t93*_t97*_t98 + _t124*_t602*_t92*_t93*_t97*_t98 + _t124*_t671*_t93*_t97*_t98 - _t1510*_t94 - _t1513*_t94 + (0.1e1 / 0.64e2)*_t1514*_t1528*_t34*_t598*_t98 + (0.1e1 / 0.64e2)*_t1514*_t34*_t598*_t613*_t98 - _t1516*(_t240 * _t240 * _t240 * _t240) - _t1518*_t195 - _t1519*_t194 - _t1519*_t230 - _t1520*_t1521 - _t1521*_t1522 - _t1528*_t1545 - _t1530*_t614 - _t1531*_t1532 - _t1531*_t1533 - _t1543*_t95 - _t1548*_t613 - _t1549*(_t304 * _t304) - _t1557*_t1558 - _t1557*_t616 - _t1570*_t1572*_t697 - _t1570*_t241*_t698 - _t1571*_t304 - _t1571*_t697 - _t1573*_t304 - _t1617*_t304 + (0.3e1 / 0.2e1)*_t194*_t304*_t93*_t97*_t98 - _t195*_t230 - _t195*_t602 + (0.3e1 / 0.2e1)*_t230*_t304*_t93*_t97*_t98 - _t231*_t602 + (0.1e1 / 0.8e1)*_t232*_t304*_t34*_t597*_t98 + (0.1e1 / 0.16e2)*_t232*_t34*_t597*_t697*_t98 + (0.1e1 / 0.64e2)*_t241*_t304*_t34*_t597*_t98 + (0.1e1 / 0.64e2)*_t241*_t34*_t597*_t697*_t98 + (0.1e1 / 0.64e2)*_t241*_t34*_t597*_t98*(-_t1180*_t1559 + _t1180*_t1565 + _t1560*_t750 + _t1561*_t1563 - _t1562*_t747 - _t1564*_t715 - _t1566*_t1567 + _t1569 - _t256*_t728 + _t268*_t729 + _t287*_t754) + (0.1e1 / 0.4e1)*_t34*_t97*_t98*(-_t102*_t1730*_t680 - _t105*_t1543 - _t1510*_t239 + _t1513*_t1701 - _t1513*_t239 - _t1518*_t1745 - _t1518*_t278 + _t1518*_t285 + _t1543*_t1761 + _t1560*_t1630 + _t1612*_t1766 + _t1620*_t1770*_t206 + _t1626*_t1708 + _t1626*_t749*_t751 + _t1635*_t1646 + _t1636*_t1726 + _t1638*_t1785*_t87 + _t1640*_t1727 - 0.2e1 / 0.3e1*_t1640*_t273*_t388 - 0.910e3 / 0.81e2*_t1649 - 0.35e2 / 0.9e1*_t1651 - 0.7e1 / 0.3e1*_t1653 + _t1654*_t1678*_t1699 - _t1654*_t1750*_t27 - _t1655*_t688 - _t1656*_t673 - _t1657*_t1694 + _t1658*_t680 + _t1659*(-_t1480 - _t1483) + _t1660*_t728 + _t1661*_t717 + _t1662 + _t1663*_t1664 + _t1665*_t1669 - _t1665*_t1686 + _t1665*_t1700 - _t1670*_t1671 - _t1671*_t1673 + _t1671*_t287 - _t1675*_t1677 - _t1677*_t727*_t741 - _t1679*_t1680 - _t1681*_t1683 + _t1682*_t723 - _t1683*_t1684 - _t1685*_t987 - _t1688*_t194 - _t1688*_t230 - _t1689*_t1691 + _t1689*_t1702 - _t1690*_t1693 - _t1690*_t1751*_t741 - _t1696*_t673 + _t1697*_t1698 + _t1698*_t1757 + _t1702*_t1703 + _t1705*_t663 + (0.7e1 / 0.3e1)*_t1707 + _t1709*_t986 + _t1710*_t987 + _t1711*_t1712*_t1713 + (0.35e2 / 0.9e1)*_t1714 + (0.70e2 / 0.9e1)*_t1716 + (0.910e3 / 0.81e2)*_t1718 + _t1719*_t749 + _t1721*_t1723 - _t1721*_t1747 + _t1723*_t1724 - _t1724*_t1747 - _t1725*_t1728 - _t1728*_t1735*_t447 - _t1729*_t720 + (0.2e1 / 0.3e1)*_t1731*_t282 - 0.2e1*_t1731*_t709 - _t1733*_t1734 - _t1736*_t1737 - _t1736*_t1753 - _t1737*_t1738 - _t1738*_t1753 - 0.7e1 / 0.3e1*_t1740 - _t1742*_t987 - _t1743*_t1744 + _t1743*_t1769 - _t1745*_t602 - _t1748*_t1749*_t245 + _t1749*_t1755 - _t1754*_t673 + _t1759*_t741 + _t1763*_t602 + _t1764*_t221*_t223 + _t1767*_t1769 - _t1772*_t194 - _t1772*_t230 - _t1773*_t1774 - _t1774*_t1786 + _t1775*_t36*_t741 + _t1777*_t741 + _t1778*_t669 + (0.2e1 / 0.3e1)*_t1780*_t741 + _t1782*_t1783 + _t1782*_t1784*_t602 + _t1793 - _t230*_t278 + _t230*_t285 + _t230*_t687 + _t230*_t690 - _t230*_t693 - _t239*(-_t1616 + _t27*_t28*_t31*(-_t1601 + _t2*_t4*_t57*(_t1590 + _t58*(_t1576*_t2*_t4*_t57 - _t1581)))) - _t244*_t602 - _t278*_t602 + _t285*((-0.2e1*_t192 - _t740) * (-0.2e1*_t192 - _t740)) + _t602*_t684 + _t602*_t687 + _t602*_t690 - _t602*_t693 - _t611*_t671 - _t714*_t741 - _t714*(_t27*_t28*_t31*(-_t1746 - 0.3e1*_t70) - 0.3e1*_t91)) - _t357*((-_t1512*_t239 + _t1552*_t193 + _t1554*_t193 - _t1556*_t193 + _t258 + _t262 + _t303) * (-_t1512*_t239 + _t1552*_t193 + _t1554*_t193 - _t1556*_t193 + _t258 + _t262 + _t303)) - _t358*((0.7e1 / 0.3e1)*_hc1[0]*_t101*_t107*_t115*_t27*_t31*_t36*_t42*_t44*_t92*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t194*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t230*_t31*_t36*_t38*_t42*_t44*_t93 + _hc1[0]*_t107*_t194*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t221*_t31*_t36*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t223*_t225*_t31*_t36*_t39*_t41*_t42*_t44*_t87 + (0.35e2 / 0.9e1)*_hc1[0]*_t107*_t27*_t298*_t31*_t36*_t39*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t194*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t741 + (0.1e1 / 0.3e1)*_hc1[0]*_t230*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t27*_t31*_t36*_t39*_t41*_t42*_t44*_t700 + (0.1e1 / 0.3e1)*_hc1[0]*_t273*_t31*_t36*_t39*_t41*_t42*_t44*_t87*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t596 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t602*_t92 + (0.1e1 / 0.2e1)*_hc1[5]*_t101*_t107*_t109*_t110*_t27*_t28*_t31*_t36*_t92*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t194*_t28*_t31*_t36*_t38*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t230*_t28*_t31*_t36*_t38*_t93 + (0.7e1 / 0.6e1)*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t36*_t39 + (0.1e1 / 0.2e1)*_t107*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 - _t1618*_t36 - _t1619*_t36 - _t1621*_t36 - _t1622*_t36 - _t1624*_t36 - _t1625*_t36 - _t1627*_t36 - _t1628*_t287 - _t1631*_t36 - _t1633*_t36 - _t1634*_t36 - _t1637*_t36 - _t1638*_t1641 - _t1644 - _t230*_t611 - _t602*_t611 - _t713 - 0.1e1 / 0.2e1*_t722 - _t728*_t734) + (0.1e1 / 0.16e2)*_t597*_t598*_t92*_t93*_t98 - _t671*_t786 + _t772*_t92*_t93*_t97*_t98 - _t94*(-_t1616 + _t27*_t28*_t31*(-_t1601 + _t2*_t4*_t57*(_t1590 + _t58*(_t1576*_t58 - _t1581))))) + _t133*_t1484 + _t1454 - 0.14e2 / 0.9e1*_t1459 + _t1475*_t1477 + 0.2e1*_t1476*_t272 - 0.6e1*_t1486*_t308 + _t1487*_t1488*_t802 + _t1488*_t305*_t851 + 0.8e1*_t1489*_t1490 + _t1491*_t1492 + _t1493*_t662 - _t1495*_t1496 - _t1500*(-0.3e1 / 0.4e1*_t1497 + 0.3e1*_t95) + _t1501*_t799 + _t1501*_t803 - _t1503*(_t1052*_t241 + _t1054*_t232 - _t1502*_t304 + 0.2e1*_t195 + 0.2e1*_t231 - _t867) + 0.8e1*_t1504*_t851 + 0.2e1*_t1506*_t305 + _t1507*_t1508 + _t1509*_t774 + 0.3e1*_t182*_t589 + 0.3e1*_t186*_t582 - 0.6e1*_t220*_t792 + (_t306 * _t306)*_t569 + _t566*_t595 - _t59*(_hc0[6]*_t582 + _t1461 + _t1469*_t65 + _t574*_t594 + _t586*_t591 - _t59*(_hc0[10]*_t182 + _t1462 + _t1465*_t65 - _t59*(_hc0[13]*_t65 + _t1463))) + _t65*(_hc0[2]*_t582 - _t1469*_t59 + _t1471 + _t574*_t586 + _t588*_t591 + _t65*(_hc0[3]*_t182 - _t1468*_t59 + _t1472 + _t65*(_hc0[4]*_t65 + _t1473))) + 0.3e1*_t662*_t796 + _t699*_t782 + _t773*_t777 + 0.3e1*_t774*_t794 + _t780*((0.1e1 / 0.2e1)*_t213 + (0.1e1 / 0.2e1)*_t219)) + _t1450 + (0.16e2 / 0.9e1)*_t1451 - _t1452*_t595 + 0.8e1*_t182*_t186 + 0.4e1*_t583 + 0.4e1*_t590 + 0.4e1*_t775 + 0.4e1*_t776 + 0.4e1*_t778 + 0.4e1*_t781 + 0.4e1*_t783 - 0.4e1*_t790 - 0.12e2*_t793 + 0.8e1*_t795 + 0.8e1*_t797 + 0.12e2*_t798 + 0.12e2*_t800 + 0.12e2*_t804;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*_t1795 + _t1114*_t2079 + _t125*_t2065*_t851 + _t129*(-_t1015*_t698 + (0.1e1 / 0.2e1)*_t123*_t150*_t233*_t304*_t93*_t98 + (0.1e1 / 0.64e2)*_t123*_t1514*_t159*_t241*_t34*_t98 + (0.1e1 / 0.2e1)*_t123*_t233*_t34*_t98*_t996 + (0.3e1 / 0.4e1)*_t123*_t233*_t397*_t92*_t93*_t98 + (0.1e1 / 0.2e1)*_t123*_t304*_t34*_t597*_t872*_t98 + (0.1e1 / 0.4e1)*_t123*_t34*_t397*_t597*_t613*_t98 + (0.3e1 / 0.4e1)*_t124*_t150*_t194*_t93*_t97*_t98 + (0.3e1 / 0.4e1)*_t124*_t150*_t230*_t93*_t97*_t98 + (0.1e1 / 0.4e1)*_t124*_t150*_t233*_t698*_t93*_t98 + (0.3e1 / 0.4e1)*_t124*_t158*_t194*_t233*_t93*_t98 + (0.3e1 / 0.4e1)*_t124*_t158*_t230*_t233*_t93*_t98 + (0.1e1 / 0.64e2)*_t124*_t159*_t304*_t34*_t597*_t98 + (0.1e1 / 0.64e2)*_t124*_t159*_t34*_t597*_t697*_t98 + (0.1e1 / 0.4e1)*_t124*_t233*_t34*_t98*_t995 + (0.3e1 / 0.4e1)*_t124*_t233*_t92*_t922*_t93*_t98 + (0.1e1 / 0.4e1)*_t124*_t34*_t597*_t613*_t922*_t98 + (0.1e1 / 0.4e1)*_t124*_t34*_t597*_t698*_t872*_t98 + (0.3e1 / 0.4e1)*_t124*_t866*_t92*_t93*_t97*_t98 + (0.3e1 / 0.4e1)*_t124*_t917*_t93*_t97*_t98 + (0.3e1 / 0.4e1)*_t150*_t304*_t92*_t93*_t97*_t98 + (0.1e1 / 0.64e2)*_t150*_t597*_t598*_t93*_t98 - _t150*_t606 - _t150*_t609 + (0.1e1 / 0.4e1)*_t150*_t772*_t93*_t97*_t98 - _t151*_t596 - _t151*_t671 + (0.1e1 / 0.16e2)*_t1514*_t159*_t232*_t34*_t613*_t98 + (0.1e1 / 0.64e2)*_t1514*_t159*_t241*_t34*_t613*_t98 + (0.1e1 / 0.64e2)*_t1514*_t1810*_t34*_t598*_t98 - _t1516*_t159*_t598 - _t1520*_t1819 - _t1522*_t1819 - _t1545*_t1810 - _t1546*_t1816 - _t1547*_t1810 - _t1558*_t1833 - _t1570*_t1831*_t304 - _t1573*_t933 + (0.3e1 / 0.4e1)*_t158*_t233*_t304*_t92*_t93*_t98 + (0.1e1 / 0.4e1)*_t158*_t233*_t34*_t772*_t98 + (0.1e1 / 0.4e1)*_t159*_t230*_t92*_t93*_t97*_t98 + (0.3e1 / 0.16e2)*_t159*_t232*_t597*_t92*_t93*_t98 + (0.3e1 / 0.64e2)*_t159*_t241*_t597*_t92*_t93*_t98 + (0.1e1 / 0.4e1)*_t159*_t596*_t93*_t97*_t98 + (0.1e1 / 0.4e1)*_t159*_t602*_t92*_t93*_t97*_t98 + (0.1e1 / 0.4e1)*_t159*_t671*_t93*_t97*_t98 - _t1617*_t397 - _t1807*_t195 - _t1811*_t605 - _t1812*_t608 - _t1813*_t614 - _t1815*_t603 - _t1816*_t1817 - _t1817*_t1820 - _t1818*_t608 - _t1826*_t95 - _t1827*_t1828 - _t1827*_t1832 - _t1828*_t1829 - _t1829*_t1832 - 0.3e1 / 0.16e2*_t1830*_t607 - _t1833*_t616 - _t1846*_t933 - _t1847*_t397 + (0.3e1 / 0.4e1)*_t194*_t397*_t93*_t97*_t98 - _t230*_t324 + (0.3e1 / 0.4e1)*_t230*_t397*_t93*_t97*_t98 - _t231*_t347 + (0.1e1 / 0.16e2)*_t232*_t34*_t597*_t933*_t98 + (0.1e1 / 0.2e1)*_t233*_t304*_t34*_t922*_t98 + (0.1e1 / 0.4e1)*_t233*_t34*_t397*_t698*_t98 + (0.1e1 / 0.64e2)*_t241*_t34*_t597*_t98*(-_t1182*_t1784 - _t1523*_t1845 - _t1559*_t702 + _t1562*_t1843 + _t1569 - _t1834*_t702 + _t1835*_t750 - _t1837 + _t1838 + _t1840 + _t1841 + _t1842 - _t1844 - _t256*_t704 + _t374*_t754 - _t451*_t704) + (0.3e1 / 0.4e1)*_t304*_t347*_t93*_t97*_t98 - _t324*_t602 + (0.1e1 / 0.4e1)*_t34*_t97*_t98*(-_t105*_t1826 - _t105*_t917 + _t107*_t1640*_t1843 + _t107*_t1965*_t1984 - _t113*_t1656 - _t113*_t1696 - _t113*_t1754 + _t1168*_t2024 + _t1180*_t1661*_t716 - _t1180*_t1993 + _t1180*_t2007 + _t1180*_t2041 - _t1182*_t1767*_t743 - _t1182*_t1783 + _t150*_t1732*_t729 + (0.3e1 / 0.4e1)*_t152*_t1767*_t2017*_t32 - _t153*_t725 - _t154*_t671 + _t1551*_t1953*_t917 + _t1553*_t732*_t917 + _t1567*_t1719*_t370 + _t1623*_t2008*_t36 - _t1626*_t2030*_t2031 - _t1628*_t1967 + _t1628*_t2048 + _t1630*_t1715 - _t1630*_t1733 - _t1638*_t1640*_t352 + _t1638*_t1839*_t206 - _t1638*_t2050*_t754 - 0.455e3 / 0.54e2*_t1649 - 0.35e2 / 0.12e2*_t1651 - 0.7e1 / 0.4e1*_t1653 + _t1654*_t1955 - _t1654*_t969 - _t1655*_t363 + (0.1e1 / 0.4e1)*_t1657*_t1923 + _t1659*(-_t1870 - _t1871) + _t1660*_t704 + (0.1e1 / 0.2e1)*_t1662 - _t1663*_t1729 + _t1668*_t711*_t973 - _t1670*_t1928 + _t1671*_t982 - _t1673*_t1928 - _t1675*_t945 + _t1678*_t1952 - _t1679*_t981 - _t1681*_t1935 - _t1682*_t1739 + _t1682*_t940 + _t1682*_t983 - _t1684*_t1935 - _t1685*_t948 - _t1687*_t715 - _t1689*_t1945 + _t1689*_t1956 - _t1693*_t260 + _t1697*_t1954 - _t1698*_t2036 + _t1703*_t1956 + _t1705*_t915 + (0.7e1 / 0.4e1)*_t1708*_t255 + _t1709*_t947 + _t1710*_t948 + (0.7e1 / 0.2e1)*_t1712*_t2019 + (0.35e2 / 0.12e2)*_t1714 + (0.455e3 / 0.54e2)*_t1718 - _t1720*_t1982*_t715 - _t1727*_t1965 + (0.1e1 / 0.2e1)*_t1727*_t2026 - _t1732*_t1983*_t866 - _t1736*_t1978 - _t1736*_t2001 - _t1738*_t1978 - _t1738*_t2001 - _t1742*_t948 + _t1743*_t2014 - _t1743*_t2033 + _t1743*_t2043 - _t1745*_t1807 + _t1749*_t2009 - _t1749*_t965 - _t1751*_t1990 + _t1757*_t1954 + _t1759*_t960 + _t1761*_t1826 + _t1761*_t917 + _t1763*_t347 + _t1766*_t1883 + _t1766*_t1884 + _t1766*_t221*_t335 + _t1767*_t2014 - _t1768*_t1983*_t917 + _t1768*_t2021 + _t1768*_t2023 - _t1771*_t2026*_t715 - _t1773*_t974 + _t1777*_t960 + _t1778*_t2047 + _t1780*_t953 + (0.1e1 / 0.2e1)*_t1780*_t960 + _t1783*_t282*_t953 - _t1786*_t974 + _t1793 - _t1807*_t278 + _t1807*_t285 + _t1838*_t866 - _t1839*_t1943 + _t1840*_t194 + _t1840*_t230 + _t1841*_t866 + _t1842*_t194 + _t1842*_t230 - _t1843*_t1987 + _t1843*_t2029 + _t1843*_t721 + _t1908*_t2015 - 0.455e3 / 0.162e3*_t1916 - 0.35e2 / 0.36e2*_t1917 - _t1918*_t731 - _t1919*_t1920 + _t1919*_t1957 - _t1922*_t702 + _t1924*_t273 + _t1924*_t370 + _t1925*_t1926 + _t1927*_t704 + _t1928*_t287 + _t1928*_t374 - _t1930 - _t1931*_t732 - _t1932*_t731 - _t1933*_t732 + _t1934*_t723 + _t1934*_t979 - _t1937 - 0.1e1 / 0.4e1*_t1939 + _t194*_t2016 - 0.3e1 / 0.2e1*_t194*_t709*_t743*_t973 - _t1940 - _t1941*_t702 - _t1942*_t702 - _t1946*_t943 + _t1947*_t287 + _t1947*_t374 + _t1948*_t1950 + _t1948*_t2013 - _t1951*_t752 + _t1953*_t2046*_t973 + (0.35e2 / 0.36e2)*_t1958 + (0.455e3 / 0.162e3)*_t1959 - _t1961 - _t1963 - _t1964 - _t1965*_t1966 - _t1968*_t1969 - _t1968*_t1970 - _t1971*_t732 - _t1973 - _t1976 - _t1977 - _t1979*_t1980*_t709 + _t1980*_t282*_t446 - _t1981*_t714 - _t1982*_t36*_t747 - _t1984*_t754*_t972 - _t1985*_t749*_t750 - _t1986*_t1987 - _t1986*_t1989 + _t1987*_t2039 - _t1995 - _t1998 - _t1999 - _t2000*_t702 + _t2002*_t2004 + _t2005*_t702*_t749 + _t2010*_t602 + _t2016*_t230 + _t2020*_t729 + _t2021*_t2022 + _t2022*_t2023 + _t2024*_t751 + _t2027*_t2028 - _t2029*_t2039 - _t2033*_t2034 + _t2034*_t2043 - _t2035*_t747 - _t2037*_t2040 - _t2038*_t388*_t754 + _t2042*_t36*_t741 + _t2044*_t36*_t741 + _t2045*_t36*_t960 + _t2049*_t732 - _t230*_t282*_t352*_t718 + _t230*_t377 + _t230*_t382 - _t230*_t392 - _t230*_t393 + _t230*_t396 - _t239*(-_t1888 + _t27*_t28*_t31*(-_t1869 + _t2*_t4*_t57*(_t1859 + _t58*(-_t1852 - _t1944)))) - _t244*_t347 + _t285*_t741*_t960 + _t285*_t866 - _t345*_t754*_t756 - _t373*_t602 + _t377*_t602 + _t38*_t709*_t710*_t729 + _t382*_t602 - _t392*_t602 - _t393*_t602 + _t396*_t602 + _t705*_t738 - _t713*_t953 - _t719*_t960 - _t721*_t747 - _t725*_t965 - _t730*_t960 + _t732*_t757 + _t738*_t977 - _t741*_t942 - _t741*_t946 - _t741*_t958) - _t348*_t602 - _t358*_t996 - _t358*((0.7e1 / 0.9e1)*_hc1[0]*_t101*_t107*_t115*_t27*_t31*_t36*_t42*_t44*_t92*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t194*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t230*_t31*_t36*_t38*_t42*_t44*_t93 + (0.2e1 / 0.3e1)*_hc1[0]*_t107*_t150*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t44*_t87 + (0.70e2 / 0.27e2)*_hc1[0]*_t107*_t27*_t298*_t31*_t36*_t39*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t31*_t345*_t36*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t148*_t273*_t31*_t36*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t194*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t230*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t156*_t194*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t194*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t960 + (0.1e1 / 0.6e1)*_hc1[0]*_t27*_t31*_t36*_t39*_t41*_t42*_t44*_t936 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t866*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t31*_t36*_t370*_t39*_t41*_t42*_t44*_t87*_t88 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t107*_t109*_t110*_t27*_t28*_t31*_t36*_t92*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t194*_t28*_t31*_t36*_t38*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t230*_t28*_t31*_t36*_t38*_t93 + (0.7e1 / 0.9e1)*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t36*_t39 + (0.1e1 / 0.3e1)*_t107*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 - _t1088*_t972 - _t1095 - _t150*_t693 - _t1889*_t36 - _t1890*_t36 - _t1891 - _t1892*_t36 - _t1894 - _t1895*_t36 - _t1896 - _t1898 - _t1901 - _t1902*_t36 - _t1903*_t36 - _t1904*_t36 - _t1905*_t36 - _t1906*_t36 - _t1907*_t1908 - _t1909*_t36 - _t1914 - _t194*_t871 - _t230*_t871 - _t287*_t981 - _t611*_t866) - _t616*_t922 - _t772*_t919 - _t917*_t95 + (0.3e1 / 0.4e1)*_t92*_t93*_t97*_t98*_t996 - _t94*(-_t1888 + _t27*_t28*_t31*(-_t1869 + _t2*_t4*_t57*(_t1859 + _t58*(-_t1849 - _t1852))))) + _t131*_t2080*_t2081 + _t133*_t1872 - 0.28e2 / 0.27e2*_t1459 - _t147*_t1495 + _t1474*_t822 + _t1475*_t2084 + _t1475*_t2087 + _t1476*_t369 + _t1477*_t344 + _t1486*_t2088 + _t1487*_t843 + 0.3e1*_t1489*_t822 + _t1491*_t402 - _t1500*_t2072 - _t1503*(-_t1055*_t124 + (0.1e1 / 0.8e1)*_t124*_t159*_t233*_t34*_t98 + 0.2e1*_t150*_t50*_t92*_t93 - _t1502*_t397 - _t2054 + 0.2e1*_t347*_t50*_t93 - _t351*_t953) + _t1505*_t2067 + _t1506*_t857 + _t1508*_t2083 + _t1508*_t2085 + _t176*_t595 + _t181*_t589 + 0.2e1*_t186*_t807 + _t2051*_t399 + _t2052*_t272 - _t2055*_t792 + _t2056*_t997 + _t2058*_t857 + _t2059*_t2061 + _t2060*_t2062 + _t2061*_t2078 + _t2063*_t796 + _t2064*_t997 + _t2065*_t799 + _t2065*_t803 + _t2066*_t306 + _t2068*_t305 + _t2069*_t305 - 0.3e1*_t2073*_t2074 - _t2077*_t308 + _t2079*_t849 + 0.3e1*_t2082*_t842 + _t2086*_t857 + _t2089 + _t322*_t582 + _t404*_t774 + _t409*_t662 - _t411*_t571 - _t59*(_hc0[6]*_t807 + _t1461 + _t176*_t594 + _t176*_t811 + _t1800*_t65 + _t181*_t586 + _t182*_t810 - _t59*(_hc0[10]*_t181 + _t1797*_t65 + _t1804)) + _t591*_t817 + _t65*(_hc0[2]*_t807 + _t1471 + _t176*_t586 + _t176*_t810 - _t1800*_t59 + _t181*_t588 + _t182*_t814 + _t65*(_t1801*_t65 + _t1802 + _t1803)) + _t662*_t837 + _t774*_t854 - _t777*_t997 + _t780*((0.1e1 / 0.2e1)*_t340 + (0.1e1 / 0.2e1)*_t343) + _t782*_t935 + 0.3e1*_t833*_t845) + _t1450 + (0.10e2 / 0.9e1)*_t1451 + _t186*_t2090 + _t2091*_t318 + _t2092*_t845 + _t2093*_t842 + 0.6e1*_t2094 + _t411*_t566 - _t568*_t813 + _t805 + 0.3e1*_t808 + 0.3e1*_t809 + 0.3e1*_t818 + 0.3e1*_t820 + 0.3e1*_t821 + 0.3e1*_t823 + 0.3e1*_t824 + 0.3e1*_t834 - 0.3e1*_t836 + 0.3e1*_t838 + 0.3e1*_t844 - 0.3e1*_t850 + 0.3e1*_t853 + 0.3e1*_t855 + 0.3e1*_t858 + 0.3e1*_t859 + 0.3e1*_t998;
  const double d4F_dna2_dnb2 = _t1*(_t1000*_t182 + _t1002*_t817 + _t1045*_t796 + 0.2e1*_t1045*_t845 + _t1056*_t782 + _t1098*_t1228 - _t1098*_t777 + _t1098*_t794 + _t1102*_t306 - _t1109*_t220 + _t1114*_t2299 + _t1116*_t176 + _t1123*_t807 + _t1204*_t220 + _t1206*_t220 + _t1210*_t997 + _t1211*_t833 + _t1214*_t306 + _t129*(-_t1003*_t1520 - _t1003*_t1522 - _t1005*_t1520 - _t1005*_t1522 + _t1007*_t194 + _t1007*_t230 + _t1008*_t304 + _t1009*_t304 + _t1011*_t2114 + _t1012*_t1812 + (0.1e1 / 0.2e1)*_t1012*_t1818 + _t1013*_t2138 + _t1013*_t2140 + _t1013*_t2142 - _t1014*_t1570*_t922 - 0.1e1 / 0.4e1*_t1014*_t1812 - 0.1e1 / 0.8e1*_t1014*_t1818 + (0.1e1 / 0.32e2)*_t1014*_t615*_t933 + (0.1e1 / 0.2e1)*_t1048*_t351 + _t1050*_t2148 + _t1050*_t879 + _t1051*_t347 - _t1053*_t996 - _t1054*(_t397 * _t397) + _t1055*_t996 + _t1096*_t359 + _t1097*_t921 + _t1097*_t934 + (0.1e1 / 0.2e1)*_t123*_t2147 + _t1292*_t397 + _t1327*_t996 - _t1516*_t241*_t442 + (0.1e1 / 0.32e2)*_t1530*_t2115 - _t1558*_t2136 - _t1570*_t1831*_t397 - _t1570*_t2145*_t933 + _t158*_t2119 + _t158*_t2139 - _t159*_t352*_t877 + _t1810*_t2123 - _t1814*_t2122 - _t1815*_t953 + (0.1e1 / 0.32e2)*_t1816*_t2116 + (0.1e1 / 0.8e1)*_t1816*_t870 - _t1830*_t1832 - _t1847*_t473 - _t195*_t420 - _t195*_t438 + _t2053*_t917 + _t2054*_t866 - _t2110*_t420 - _t2110*_t438 - _t2111*_t420 - _t2111*_t438 - _t2113*_t232 - 0.1e1 / 0.8e1*_t2117*_t241 + _t2118*_t347 + _t2120*_t870*_t872 + _t2121*_t870 + _t2123*_t872 - _t2124*_t242 - _t2132*_t95 + _t2133*_t420 + _t2133*_t438 + _t2134*_t715 + _t2134*_t746 + _t2135*_t473 - _t2136*_t616 - _t2137*_t304 + _t2138*_t873 - _t2139*_t2143 + _t2140*_t2144 - _t2141*_t933 - _t2176*_t397 - _t231*_t420 - _t231*_t438 - 0.2e1*_t324*_t866 - _t348*_t866 - _t358*((0.7e1 / 0.9e1)*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t36*_t42*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t420*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t438*_t44*_t93 + (0.1e1 / 0.6e1)*_hc1[0]*_t1057*_t27*_t31*_t36*_t39*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t148*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t107*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t31*_t36*_t39*_t41*_t42*_t434*_t44*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t148*_t31*_t36*_t370*_t39*_t41*_t42*_t44*_t88 + (0.2e1 / 0.3e1)*_hc1[0]*_t150*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t92 + (0.2e1 / 0.3e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t347*_t36*_t38*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92*_t960 + (0.70e2 / 0.27e2)*_hc1[0]*_t156*_t27*_t298*_t31*_t36*_t39*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t420*_t44*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t438*_t44*_t92 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t36*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t420*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t438*_t93 + (0.7e1 / 0.9e1)*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t36*_t39 - _t1070*_t986 - _t1073*_t945 - _t1077 + (0.1e1 / 0.3e1)*_t156*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 - _t1748*_t970*_t973 - _t1897*_t950 - _t1914 - _t1957*_t680 - _t2025*_t2192 - _t2177*_t36 - _t2178*_t36 - _t2179*_t36 - _t2180*_t36 - _t2181*_t36 - _t2182*_t36 - _t2184*_t36 - _t2185*_t36 - _t2186*_t36 - _t2187*_t36 - _t2188*_t36 - _t2190*_t36 - _t2191*_t973 - _t420*_t611 - _t438*_t611 - _t994) + _t398*(_t1034*_t1766*_t87 + _t1036*_t1778*_t908 + _t1046*_t1705 + _t1048*_t1552 + _t1048*_t1554 - _t1048*_t1556 - _t105*_t2132 + _t1057*_t1678*_t1704 + _t1063*_t990 + _t1068*_t2226 - _t107*_t1088*_t2050 - _t107*_t2259*_t2274 + _t107*_t331*_t36*_t445*_t673 - 0.1e1 / 0.2e1*_t1075*_t1743 - _t1079*_t2245 - _t1086*_t1743 - _t1086*_t1767 - _t1088*_t2038 - _t1088*_t345*_t755 - _t1089*_t1750*_t2006 - _t1089*_t2040 + _t1127*_t285 + _t1164*_t347 + _t1166*_t347 - _t1167*_t1997 + _t1168*_t273*_t945 + _t1168*_t370*_t986 + _t150*_t1732*_t986 + _t150*_t1743*_t2183*_t282 - _t150*_t1767*_t2269*_t709 - _t150*_t1891 - _t150*_t1898 - _t150*_t1901 - _t150*_t1907*_t1951 + _t150*_t1962*_t986 + _t150*_t2005*_t2247 - _t150*_t2257*_t2273 - _t152*_t1680*_t2234 + _t1552*_t917 + _t1554*_t917 + _t156*_t1985*_t986 + _t156*_t2036*_t981 + _t156*_t2217*_t331*_t388 - _t156*_t2271*_t447 + _t1560*_t951 + _t1561*_t2025*_t446 - _t1561*_t2247*_t33 + _t1620*_t2230*_t2231 + _t1626*_t2019*_t709 + _t1626*_t2231*_t753*_t99 + _t1645*_t370*_t680 - _t1647*_t2193 - 0.7e1 / 0.6e1*_t1653 + _t1658*_t246 + _t1659*(-_t2160 - _t2161) + _t1660*_t949 + (0.1e1 / 0.12e2)*_t1664*_t720 + _t1669*_t1767*_t420 - _t1670*_t2202 - _t1673*_t2202 + _t1681*_t2017*_t36*_t953 - _t1681*_t2208 - _t1684*_t2208 + _t1702*_t2004 + _t1702*_t2257*_t347 + (0.14e2 / 0.9e1)*_t1706*_t983 + (0.7e1 / 0.18e2)*_t1707 + _t1708*_t2223 + (0.35e2 / 0.27e2)*_t1716 - _t1721*_t2275 - _t1722*_t2249 - _t1722*_t2273*_t973 - _t1724*_t2275 - _t1733*_t2232 - 0.7e1 / 0.18e2*_t1740 - _t1743*_t2008*_t32*_t673 - _t1745*_t420 - _t1745*_t438 + _t1761*_t2132 + _t1762*_t194*_t27*_t462 + _t1762*_t420*_t972 + _t1763*_t438 + _t1764*_t335*_t345 - _t1784*_t2270 + _t1793 + _t1835*_t1899 - _t1894*_t960 - _t1896*_t960 + _t1897*_t1927 - _t1897*_t1936*_t2206 - _t1899*_t1960*_t36 - _t1899*_t1988*_t751 - _t1904*_t973 - _t1909*_t973 - _t1915*_t2193 - _t1918*_t945 - _t1922*_t260 + _t1925*_t2222 + _t1926*_t446 - _t1929*_t2201 - _t1929*_t2211 - _t1931*_t981 - _t1932*_t945 - _t1933*_t981 - _t194*_t2218 + _t194*_t2261 + _t194*_t2267 - _t194*_t450 + _t194*_t457 + _t194*_t459 - _t1941*_t260 - _t1942*_t260 - _t1943*_t2217 + _t1950*_t2219 + _t1952*_t470 + _t1957*_t2223 - _t1966*_t447*_t986 - _t1967*_t1991*_t673 - _t1967*_t987 - _t1970*_t282*_t987 - _t1971*_t981 - _t1972*_t2224 - _t1975*_t2224 - _t1981*_t958 + (0.2e1 / 0.3e1)*_t1982*_t2030 + _t1985*_t2237 - _t1992*_t987 - _t1993*_t673 - _t2000*_t260 - _t2003*_t2272 + _t2005*_t2217*_t462 + _t2006*_t2258*_t673 + _t2007*_t673 + _t2010*_t866 + _t2013*_t2219 + _t2020*_t986 + _t2028*_t2183*_t36 - _t2031*_t2271 - _t2032*_t866*_t973 + _t2035*_t2266 + _t2041*_t673 + _t2046*_t2217*_t445 + _t2048*_t987 + _t2049*_t981 - _t2189*_t2246 - _t2194*_t259 + _t2194*_t264 - _t2194*_t367 + _t2194*_t379 - 0.7e1 / 0.6e1*_t2195 - _t2196*_t945 - _t2197*_t260 + _t2198*_t273 + _t2198*_t462 + _t2199*_t949 + _t2200*_t951 + _t2201*_t374 - _t2202*_t2203 - _t2202*_t2204 + _t2202*_t287 - _t2205*_t986 - _t2207*_t981 - _t2208*_t2209 - _t2208*_t2210 - _t2211*_t245*_t445 + _t2211*_t374 - _t2213*_t673 - _t2214*_t263 - _t2214*_t378 - _t2216*_t260 - _t2218*_t230 - _t2218*_t420 - _t2218*_t438 + _t2220*_t2221 + _t2221*_t2260 + _t2224*_t979 + (0.7e1 / 0.18e2)*_t2225 + _t2226*_t723 + (0.35e2 / 0.27e2)*_t2227 + _t2228*_t951 + _t2229*_t268 + _t2229*_t383 - _t2232*_t2233 + (0.2e1 / 0.3e1)*_t2234*_t743*_t973 - _t2235*_t2238 - _t2236*_t2237 - _t2238*_t2239 - _t2240*_t981 - 0.7e1 / 0.18e2*_t2242 - _t2243*_t963 - _t2243*_t970 - _t2244*_t347 + _t2245*_t2255 + _t2248*_t245*_t681*_t92 - _t2249*_t2250 - _t2251*_t673 - _t2252*_t446 - _t2253*_t420 - _t2253*_t438 - _t2254*_t260 + _t2256*_t285 + _t2258*_t260*_t749 + _t2261*_t230 + _t2262*_t2263 - _t2262*_t2276 + _t2263*_t2264 - _t2264*_t2276 + _t2264*_t2278*_t245 + _t2266*_t721 + _t2267*_t230 + _t2268*_t420 + _t2268*_t438 - _t2274*_t434*_t755 + _t2277*_t36*_t960 + _t2277*_t973 + _t2279*_t36*_t960 + _t2280*_t36*_t960 + _t2281*_t36*_t960 + _t2282*_t973 + _t2283*_t2284 - _t230*_t450 + _t230*_t457 + _t230*_t459 + _t230*_t468 - _t239*(-_t2175 + _t27*_t28*_t31*(_t2159 + _t58*(_t2155 + _t2215))) - _t244*_t420 - _t244*_t438 - _t251*_t420 - _t251*_t438 + _t266*_t420 + _t266*_t438 + _t266*_t866 + _t27*_t283*_t420*_t749 + _t270*_t420 + _t270*_t438 + _t270*_t866 - _t278*_t420 - _t278*_t438 + _t285*_t420 + _t285*_t438 - _t373*_t866 + _t445*_t970*_t987 + _t462*_t751*_t945 + _t682*_t990 - _t691*_t990 + (0.140e3 / 0.27e2)*_t737*_t753*_t982 - _t866*_t928 - _t866*_t929 + _t866*_t932 - _t871*_t917 - _t958*_t960 - _t960*_t985 - _t960*_t988) + _t420*_t868 + _t438*_t868 + _t473*_t875 - _t473*_t878 - _t847*_t917 - _t94*(-_t2175 + _t27*_t28*_t31*(_t2159 + _t58*(_t2151 + _t2155)))) + _t131*_t2296*_t843 + _t133*_t2162 - _t1486*_t477 + _t1496*_t2075*_t407 - _t1503*_t2287 - _t180*_t186 - _t186*_t580 - _t189*_t571 + _t2057*_t474 + _t2059*_t2289 + _t2060*_t2298 + _t2062*_t846 + _t2063*_t837 + _t2068*_t2300 + _t2069*_t2300 - _t2073*_t2291 + _t2074*_t848*_t852 - _t2075*_t835 + _t2078*_t2289 + 0.2e1*_t2082*_t402 + _t2083*_t2101 + _t2084*_t2099 + _t2085*_t2101 + _t2087*_t2099 + _t2089 + _t2101*_t317*_t344 + _t2102 - 0.28e2 / 0.27e2*_t2108 + _t2285*(_t399 * _t399) + _t2286*_t780 + _t2288*_t369 + _t2290*_t306 - 0.2e1*_t2292*_t835 + _t2294*_t2295 + _t2295*_t2297 + _t2299*_t849 + _t2301*_t2302 + _t2304*_t306 - _t433*_t792 + _t475*_t799 + _t475*_t803 + _t480*_t997 - _t59*(-_hc0[6]*_t180 - _hc0[6]*_t580 - _t1460 + 0.4e1*_t179*_t8*_t810 + (0.4e1 / 0.9e1)*_t2*_t4*_t41*_t811 + _t2105*_t65 - _t2109) + _t65*(-_t1470 + 0.4e1*_t179*_t8*_t814 + (0.4e1 / 0.9e1)*_t2*_t4*_t41*_t810 - _t2103 - _t2104 - _t2106 + _t2107*_t65)) + 0.2e1*_t1001 + _t1002*_t186 + 0.2e1*_t1099 + 0.2e1*_t1100 + 0.2e1*_t1101 + 0.2e1*_t1103 + 0.2e1*_t1104 + 0.2e1*_t1107 + 0.2e1*_t1108 - 0.2e1*_t1110 + 0.2e1*_t1112 + 0.2e1*_t1113 - _t1116*_t173 + _t1450 + _t1492*_t840 + _t1493*_t344 + _t1509*_t399 - _t173*_t813 + _t1821*_t2097 + 0.4e1*_t2094 - _t2096 + (0.4e1 / 0.3e1)*_t2098 + _t2099*_t409 + _t2099*_t837 + 0.4e1*_t2100 + _t2101*_t404 + _t2101*_t854 + 0.4e1*_t402*_t840 + _t575 + 0.2e1*_t808 + 0.2e1*_t809 + 0.2e1*_t818 + 0.2e1*_t820 + 0.2e1*_t821 + 0.2e1*_t823 + 0.2e1*_t824 + 0.2e1*_t834 - 0.2e1*_t836 + 0.2e1*_t838 + 0.2e1*_t844 - 0.2e1*_t850 + 0.2e1*_t853 + 0.2e1*_t855 + 0.2e1*_t858 + 0.2e1*_t859 - _t862 + 0.2e1*_t998;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2307 + _t1*(_t1000*_t2090 + _t1045*_t1213 + _t1045*_t2396 + _t1098*_t1212 + _t1098*_t2393 + _t1102*_t2065 + _t1105*_t2392 + _t1111*_t2294 + _t1111*_t2297 + _t1150*_t845 + _t1172*_t782 + _t1198*_t777 + _t1199*_t318 + _t1204*_t2055 + _t1206*_t2055 - _t1209*_t344 + _t1214*_t2065 + _t129*(-_t1003*_t1818 + _t1004*_t1124 + _t1004*_t1154 - _t1005*_t1818 + _t1006*_t2317 - 0.3e1 / 0.8e1*_t1010*_t397 + _t1012*_t2113 + _t1012*_t2320 - 0.1e1 / 0.16e2*_t1014*_t2124 - _t1014*_t2331 - _t1015*_t2136 - _t1048*_t2070 + (0.3e1 / 0.4e1)*_t1048*_t355 + _t1049*_t1197 + _t1050*_t1549*_t397 + _t1050*_t2328 + _t1097*_t1549*_t158 - _t1097*_t159*_t2355 + _t1097*_t2356 - _t1124*_t95 - _t1125*_t124*_t1516 + (0.1e1 / 0.64e2)*_t1125*_t1530 - _t1127*_t324 + _t1127*_t353 - _t1128*_t1812 - _t1129*_t1812 - _t1129*_t2309 - _t1154*_t95 - _t1171*_t2326 + _t1171*_t2330 + _t1196*_t359 - _t1197*_t358 + _t124*_t1810*_t2113 + _t150*_t2321*_t473 - _t1530*_t2316 - _t1570*_t2145*_t473 + (0.3e1 / 0.4e1)*_t158*_t2147 + _t1811*_t2134 - _t1819*_t2117 - _t1819*_t2314 - _t1819*_t2318 + _t2113*_t2145 + _t2117*_t2315 + _t2120*_t2145*_t440 + _t2121*_t2319 + _t2136*_t2333 + _t2144*_t2324 + _t2146*_t2311 + _t2146*_t2313 - _t2147*_t2336 - _t2308*_t420 - _t2308*_t438 + _t2310*_t420 + _t2310*_t438 + _t2311*_t2312 + _t2312*_t2313 + _t2314*_t2315 + _t2315*_t2318 - _t2322*_t2323 + (0.3e1 / 0.4e1)*_t2324*_t860 - _t2325*_t2327 + _t2327*_t2329 + _t2330*_t473 - _t2332*_t473 + _t2334*_t420 + _t2334*_t438 + (0.3e1 / 0.2e1)*_t2335*_t397 - _t2355*_t397*_t473 - _t324*_t438 + _t353*_t438 + _t398*((0.7e1 / 0.12e2)*_hc1[0]*_t101*_t1048*_t115*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t107*_t115*_t148*_t150*_t31*_t36*_t42*_t44*_t88*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t107*_t115*_t27*_t31*_t36*_t42*_t420*_t44*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t107*_t115*_t27*_t31*_t36*_t42*_t438*_t44*_t93 + (0.7e1 / 0.36e2)*_hc1[0]*_t101*_t1124*_t115*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.36e2)*_hc1[0]*_t101*_t1127*_t115*_t150*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.36e2)*_hc1[0]*_t101*_t115*_t1154*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t148*_t150*_t156*_t31*_t36*_t42*_t44*_t88*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t148*_t156*_t31*_t36*_t42*_t44*_t88*_t92*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t36*_t42*_t44*_t92*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t150*_t27*_t31*_t36*_t370*_t42*_t44*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t150*_t27*_t31*_t36*_t42*_t44*_t462*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t150*_t31*_t347*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.36e2)*_hc1[0]*_t101*_t115*_t150*_t31*_t36*_t38*_t42*_t438*_t44*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t347*_t36*_t42*_t44*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t36*_t42*_t420*_t44*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t36*_t42*_t438*_t44*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t27*_t31*_t36*_t42*_t44*_t462*_t92*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t420*_t44*_t92*_t93 + (0.7e1 / 0.12e2)*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t438*_t44*_t92*_t93 + (0.455e3 / 0.54e2)*_hc1[0]*_t101*_t150*_t31*_t36*_t38*_t42*_t44*_t767*_t93 + (0.455e3 / 0.162e3)*_hc1[0]*_t101*_t31*_t36*_t38*_t42*_t44*_t767*_t92*_t93 + (0.1e1 / 0.12e2)*_hc1[0]*_t1034*_t107*_t148*_t225*_t31*_t36*_t39*_t41*_t42*_t44 + (0.1e1 / 0.2e1)*_hc1[0]*_t1048*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 + (0.1e1 / 0.4e1)*_hc1[0]*_t1057*_t148*_t31*_t36*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t1124*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t1127*_t150*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t1151*_t31*_t36*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.2e1)*_hc1[0]*_t107*_t148*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44*_t88 + (0.35e2 / 0.18e2)*_hc1[0]*_t107*_t148*_t298*_t31*_t36*_t39*_t42*_t44*_t88 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t148*_t31*_t335*_t36*_t39*_t41*_t42*_t44*_t665*_t908 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t150*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t438*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t434*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44*_t960 + (0.7e1 / 0.6e1)*_hc1[0]*_t1124*_t115*_t31*_t36*_t38*_t42*_t44*_t707*_t708 + 0.2e1*_hc1[0]*_t1124*_t1666*_t1667*_t31*_t36*_t38*_t41*_t42*_t44*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t1124*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t1127*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92 + (0.7e1 / 0.2e1)*_hc1[0]*_t115*_t31*_t36*_t38*_t42*_t420*_t44*_t707*_t708*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t1154*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t148*_t150*_t156*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t88*_t92 + (0.35e2 / 0.18e2)*_hc1[0]*_t148*_t156*_t298*_t31*_t36*_t39*_t42*_t44*_t88 + (0.1e1 / 0.4e1)*_hc1[0]*_t148*_t225*_t31*_t335*_t36*_t370*_t39*_t41*_t42*_t44 + _hc1[0]*_t150*_t156*_t27*_t280*_t281*_t31*_t347*_t36*_t41*_t42*_t44 + (0.1e1 / 0.2e1)*_hc1[0]*_t150*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t92*_t960 + (0.1e1 / 0.6e1)*_hc1[0]*_t150*_t2256*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t150*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t44*_t462*_t92 + (0.35e2 / 0.9e1)*_hc1[0]*_t150*_t280*_t281*_t298*_t31*_t36*_t38*_t42*_t44*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t347*_t36*_t38*_t41*_t42*_t44*_t960 + (0.1e1 / 0.6e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t438*_t44*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t438*_t44*_t92 + (0.3640e4 / 0.243e3)*_hc1[0]*_t1792*_t31*_t36*_t38*_t39*_t42*_t44 + (0.1e1 / 0.2e1)*_hc1[0]*_t27*_t280*_t281*_t31*_t36*_t370*_t41*_t42*_t420*_t44 + (0.35e2 / 0.18e2)*_hc1[0]*_t27*_t298*_t31*_t36*_t370*_t39*_t42*_t44 + (0.35e2 / 0.18e2)*_hc1[0]*_t27*_t298*_t31*_t36*_t39*_t42*_t44*_t462 + (0.1e1 / 0.12e2)*_hc1[0]*_t27*_t31*_t36*_t39*_t41*_t42*_t44*(-_t2344 - _t2345) + (0.35e2 / 0.9e1)*_hc1[0]*_t280*_t281*_t298*_t31*_t36*_t38*_t42*_t420*_t44 + (0.1e1 / 0.2e1)*_hc1[0]*_t280*_t281*_t31*_t347*_t36*_t38*_t41*_t42*_t420*_t44 + (0.1e1 / 0.2e1)*_hc1[0]*_t280*_t281*_t31*_t347*_t36*_t38*_t41*_t42*_t438*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t420*_t44*_t92*_t960 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t438*_t44*_t92*_t960 + (0.1e1 / 0.4e1)*_hc1[0]*_t31*_t36*_t370*_t39*_t41*_t42*_t434*_t44*_t88 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t1048*_t109*_t110*_t28*_t31*_t36*_t38*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t107*_t109*_t110*_t148*_t150*_t28*_t31*_t36*_t88*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t107*_t109*_t110*_t27*_t28*_t31*_t36*_t420*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t107*_t109*_t110*_t27*_t28*_t31*_t36*_t438*_t93 + (0.1e1 / 0.24e2)*_hc1[5]*_t101*_t109*_t110*_t1124*_t28*_t31*_t36*_t38*_t93 + (0.1e1 / 0.24e2)*_hc1[5]*_t101*_t109*_t110*_t1127*_t150*_t28*_t31*_t36*_t38*_t93 + (0.1e1 / 0.24e2)*_hc1[5]*_t101*_t109*_t110*_t1154*_t28*_t31*_t36*_t38*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t148*_t150*_t156*_t28*_t31*_t36*_t88*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t148*_t156*_t28*_t31*_t36*_t88*_t92*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t36*_t92*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t27*_t28*_t31*_t36*_t370*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t27*_t28*_t31*_t36*_t462*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t28*_t31*_t347*_t36*_t38*_t93 + (0.1e1 / 0.24e2)*_hc1[5]*_t101*_t109*_t110*_t150*_t28*_t31*_t36*_t38*_t438*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t347*_t36*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t36*_t420*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t36*_t438*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t27*_t28*_t31*_t36*_t462*_t92*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t420*_t92*_t93 + (0.1e1 / 0.8e1)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t438*_t92*_t93 + (0.35e2 / 0.12e2)*_hc1[5]*_t101*_t110*_t150*_t28*_t31*_t36*_t38*_t764*_t93 + (0.35e2 / 0.36e2)*_hc1[5]*_t101*_t110*_t28*_t31*_t36*_t38*_t764*_t92*_t93 + (0.7e1 / 0.12e2)*_hc1[5]*_t107*_t110*_t148*_t28*_t294*_t31*_t36*_t39*_t88 + (0.1e1 / 0.4e1)*_hc1[5]*_t109*_t110*_t1124*_t28*_t31*_t36*_t38*_t707*_t708 + (0.3e1 / 0.4e1)*_hc1[5]*_t109*_t110*_t28*_t31*_t36*_t38*_t420*_t707*_t708*_t92 + (0.7e1 / 0.12e2)*_hc1[5]*_t110*_t148*_t156*_t28*_t294*_t31*_t36*_t39*_t88 + (0.7e1 / 0.6e1)*_hc1[5]*_t110*_t150*_t28*_t280*_t281*_t294*_t31*_t36*_t38*_t92 + (0.455e3 / 0.81e2)*_hc1[5]*_t110*_t1790*_t28*_t31*_t36*_t38*_t39 + (0.7e1 / 0.12e2)*_hc1[5]*_t110*_t27*_t28*_t294*_t31*_t36*_t370*_t39 + (0.7e1 / 0.12e2)*_hc1[5]*_t110*_t27*_t28*_t294*_t31*_t36*_t39*_t462 + (0.7e1 / 0.6e1)*_hc1[5]*_t110*_t28*_t280*_t281*_t294*_t31*_t36*_t38*_t420 + (0.7e1 / 0.4e1)*_t101*_t115*_t150*_t292*_t31*_t36*_t38*_t42*_t44*_t93 + (0.7e1 / 0.12e2)*_t101*_t115*_t292*_t31*_t36*_t38*_t42*_t44*_t92*_t93 - _t102*_t1195*_t1836 - _t1048*_t1190 - _t1048*_t1809 - _t105*_t1124 - _t105*_t1154 - _t1066*_t960 + (0.1e1 / 0.4e1)*_t107*_t148*_t292*_t31*_t36*_t39*_t41*_t42*_t44*_t88 - _t107*_t2372 + (0.1e1 / 0.12e2)*_t107*_t27*_t31*_t36*_t39*_t41*_t42*_t44*_t761 - _t1071*_t960 - _t1075*_t2317*_t36 - _t1078*_t1981 - _t1078*_t960 - _t1083*_t2370 - _t1083*_t2390 - _t1089*_t2274*_t462 - _t112*_t1991*_t2008*_t876 - _t1127*_t2033*_t36 - _t1127*_t2388 - _t1127*_t2389 - _t1127*_t387 - _t1127*_t393 - _t113*_t2362 - _t113*_t2366 - _t113*_t2368 - _t1168*_t1186*_t36*_t876 - _t1176*_t2027 - _t1179*_t92 - _t1180*_t2213 - _t1180*_t2235*_t2257 - _t1180*_t2251 - _t1182*_t1946 - _t1182*_t2246*_t742 - _t1191*_t1845*_t388 - _t1195*_t2039 + (0.1e1 / 0.4e1)*_t148*_t156*_t292*_t31*_t36*_t39*_t41*_t42*_t44*_t88 + (0.1e1 / 0.2e1)*_t150*_t280*_t281*_t292*_t31*_t36*_t38*_t41*_t42*_t44*_t92 - _t156*_t2372 + (0.1e1 / 0.4e1)*_t156*_t27*_t31*_t36*_t39*_t41*_t42*_t44*_t761 - _t1626*_t2018*_t2234 - _t1628*_t2235*_t99 - _t1628*_t960*_t982 - _t1630*_t2233 - 0.455e3 / 0.162e3*_t1649 - 0.35e2 / 0.36e2*_t1651 - _t1652*_t1919 - _t1682*_t2241 - _t1722*_t2371 - _t1787 + (0.1e1 / 0.12e2)*_t1789*_t31*_t36*_t38*_t39*_t41*_t42*_t44 - _t1837*_t420 - _t1837*_t438 - _t1843*_t1989 - _t1844*_t420 - _t1844*_t438 - 0.455e3 / 0.54e2*_t1916 - 0.35e2 / 0.12e2*_t1917 - _t1928*_t2203 - _t1928*_t2204 - _t1930 - _t1935*_t2209 - _t1935*_t2210 - _t1937 - 0.1e1 / 0.12e2*_t1939 - _t1940 - _t1945*_t2357 - _t1961 - _t1963 - _t1964 - _t1968*_t438*_t99 - _t1973 - _t1976 - _t1977 - _t1983*_t1985*_t462 - _t1990*_t2230*_t282*_t960 - _t1995 - _t1996*_t2374 - _t1998 - _t1999 - _t2026*_t2373*_t370 - _t2033*_t2264 - 0.7e1 / 0.4e1*_t2195 - _t2196*_t731 - _t2197*_t702 - _t2205*_t729 - _t2207*_t732 - _t2216*_t702 - _t2240*_t732 - _t2250*_t2371 - _t2254*_t702 - _t2259*_t2379 - _t2265*_t2384*_t447 - 0.3e1 / 0.2e1*_t2270*_t2385 - _t2358*_t981 - _t2359*_t420 - _t2359*_t438 - _t2360*_t260 - _t2363*_t945 - _t2365*_t947 - _t2367*_t947 - _t2369*_t948 - _t2375*_t2376 - _t2376*_t2386 - _t2377*_t2378 - _t2378*_t2387 - _t2379*_t434*_t88 - _t2380*_t2381 - _t2381*_t2383 - _t2382*_t92*_t968 - _t2388*_t438 - _t2389*_t438 - _t239*(-_t2354 + _t27*_t28*_t31*(-_t2342 - _t2391)) + (0.1e1 / 0.4e1)*_t27*_t292*_t31*_t36*_t370*_t39*_t41*_t42*_t44 + (0.1e1 / 0.4e1)*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44*_t462 + (0.1e1 / 0.2e1)*_t280*_t281*_t292*_t31*_t36*_t38*_t41*_t42*_t420*_t44 + (0.35e2 / 0.9e1)*_t292*_t298*_t31*_t36*_t38*_t39*_t42*_t44 - _t387*_t438 - _t393*_t438) - _t440*_t603*_t860 - _t94*(-_t2354 + _t27*_t28*_t31*(-_t2339 - _t2342))) + _t133*_t2346 + _t147*_t2088*_t2292 + _t2065*_t2290 + _t2066*_t475 + _t2068*_t2301 + _t2069*_t2395 - _t2074*_t2399 + _t2076*_t475*_t840 - _t2077*_t477 + _t2085*_t2401 + _t2087*_t2403 + _t2088*_t2405 + _t2091*_t2303 + _t2092*_t2298 + _t2287*_t2397 + _t2288*_t461 + _t2291*_t2404 + _t2294*_t2402 + _t2297*_t2402 + _t2306*_t65 - _t2307*_t322 + _t2341 + _t2394*_t2395 + _t2398*_t474 + _t2400*_t841 + _t2406 - _t322*_t576) + 0.3e1*_t1001 + 0.3e1*_t1099 + 0.3e1*_t1100 + 0.3e1*_t1101 + 0.3e1*_t1103 + 0.3e1*_t1104 + 0.3e1*_t1107 + 0.3e1*_t1108 - 0.3e1*_t1110 + 0.3e1*_t1112 + 0.3e1*_t1113 + _t1216 + _t1217*_t399 - _t1805 + 0.12e2*_t1821*_t322 + _t2091*_t854 + _t2092*_t409 + _t2092*_t837 + _t2093*_t402 + 0.6e1*_t2100 + _t2407;
  const double d4F_dnb4 = _t1*(_hc0[1]*_t2408 + 0.3e1*_t1000*_t413 + _t1102*_t2465 - 0.6e1*_t1109*_t433 + 0.3e1*_t1120*_t322 + _t1150*_t2396 + 0.4e1*_t1150*_t837 + _t1172*_t147*_t315 + _t1198*_t1202 + _t1199*_t2393 + 0.4e1*_t1199*_t404 + _t1204*_t2403 + _t1206*_t2403 + _t1214*_t2465 + _t129*(-_t1005*_t2124 + _t1050*_t150*_t159*_t233*_t93*_t98 + (0.1e1 / 0.2e1)*_t1050*_t159*_t34*_t597*_t872*_t98 - _t1053*_t1197 + _t1124*_t159*_t93*_t97*_t98 + (0.1e1 / 0.16e2)*_t1125*_t150*_t597*_t93*_t98 + (0.1e1 / 0.64e2)*_t1125*_t1514*_t158*_t34*_t98 + (0.1e1 / 0.64e2)*_t1125*_t1514*_t1810*_t34*_t98 + (0.1e1 / 0.64e2)*_t1125*_t1514*_t34*_t872*_t98 + _t1127*_t150*_t159*_t93*_t97*_t98 - _t1127*_t421 - _t1127*_t439 - _t1130*_t2136 + _t1154*_t159*_t93*_t97*_t98 - _t1154*_t847 - _t1171*_t2422 - _t1171*_t2432 + (0.1e1 / 0.16e2)*_t1171*_t34*_t440*_t597*_t98 + (0.1e1 / 0.64e2)*_t1171*_t34*_t442*_t597*_t98 + (0.1e1 / 0.4e1)*_t1196*_t159*_t233*_t34*_t98 + _t1197*_t150*_t93*_t97*_t98 + (0.3e1 / 0.4e1)*_t1197*_t158*_t233*_t34*_t98 + 0.2e1*_t150*_t158*_t233*_t473*_t93*_t98 + _t150*_t159*_t438*_t93*_t97*_t98 - _t151*_t2418 - _t1515*_t2316*_t872 - _t1516*(_t441 * _t441 * _t441 * _t441) - _t1549*(_t473 * _t473) - _t1570*_t2423*_t872 - _t158*_t2415 + (0.3e1 / 0.4e1)*_t158*_t34*_t473*_t597*_t872*_t98 - _t1820*_t2316 - _t2117*_t440 - _t2136*_t2419 - _t2314*_t2413 - _t2314*_t2414 - _t2318*_t2413 - _t2318*_t2414 - _t2320*_t440 - _t2331*_t442 - _t2409*_t94 - _t2411*_t94 - _t2412*_t421 - _t2415*_t872 - _t2422*_t473 - _t2424*_t473 + (0.1e1 / 0.8e1)*_t34*_t440*_t473*_t597*_t98 + (0.1e1 / 0.64e2)*_t34*_t442*_t473*_t597*_t98 + (0.1e1 / 0.64e2)*_t34*_t442*_t597*_t98*(_t1072*_t1188 - _t1180*_t1834 + _t1182*_t718 + _t1563*_t2235 + _t1569 + _t2200*_t750 - _t2373*_t2385 - _t2420*_t420 - _t2420*_t438 + _t383*_t729 - _t451*_t728) + (0.1e1 / 0.4e1)*_t34*_t97*_t98*(_t1031*_t36*_t389*_t39*_t665*_t908 - _t1064*_t1690*_t2283 + _t1068*_t1682 - _t1070*_t1677*_t960 + _t1072*_t1173*_t1983 + _t112*_t1988*_t2373*_t331 + _t1124*_t2447 - _t1124*_t2452 + _t1127*_t1161 + _t1127*_t1164 + _t1127*_t1166 - _t1127*_t1170 + _t1127*_t1701*_t438 - _t1127*_t2244 - _t1127*_t2449 - _t1127*_t2450 + _t1127*_t2457*_t973 - _t1127*_t444 - _t1127*_t465 + _t1151*_t1949*_t389 + _t1154*_t1551*_t1702 + _t1154*_t2447 - _t1154*_t2452 - _t1154*_t871 + _t1164*_t438 + _t1166*_t438 + _t1167*_t1926 + _t1168*_t1626*_t36*_t462 - _t1170*_t438 + _t1176*_t1713*_t255*_t753 - 0.2e1*_t1176*_t2385 + _t1176*_t718 - _t1179*_t1981 - _t1179*_t960 - _t1186*_t2252 + _t1191*_t2248 + _t1195*_t2235 + _t148*_t156*_t1785*_t445 - _t154*_t2418 + _t1626*_t1957 + _t1630*_t2200 + _t1630*_t2228 + _t1646*_t2445 - _t1657*_t378*_t680 + _t1659*(-_t2426 - _t2427) + _t1669*_t2446 - _t1671*_t2203 - _t1671*_t2204 - _t1677*_t2363 - _t1680*_t2358 - _t1683*_t2209 - _t1683*_t2210 - _t1686*_t2446 - _t1688*_t420 - _t1688*_t438 - _t1690*_t2360 - _t1691*_t2357 + _t1701*_t2409 + _t1701*_t2411 + _t1702*_t2357 + _t1726*_t2373*_t462 - _t1734*_t2233 - _t1735*_t1988*_t2236 - _t1748*_t2382*_t2453 + _t1793 - 0.910e3 / 0.81e2*_t1916 - 0.35e2 / 0.9e1*_t1917 + (0.35e2 / 0.9e1)*_t1958 + (0.910e3 / 0.81e2)*_t1959 + _t1979*_t2222 + _t1983*_t2364*_t462 - _t1989*_t2235 + _t2009*_t2418*_t36 + _t2011*_t335*_t434*_t446*_t753 + _t2012*_t2430*_t389 - 0.2e1 / 0.3e1*_t2026*_t445*_t462 - 0.7e1 / 0.3e1*_t2195 + _t2199*_t728 + (0.7e1 / 0.3e1)*_t2225 + (0.70e2 / 0.9e1)*_t2227 + _t2235*_t721 + _t2239*_t2456*_t973 - 0.7e1 / 0.3e1*_t2242 - _t2244*_t438 + _t2255*_t2390 + _t2256*_t468 + _t2260*_t462*_t754 + _t2283*_t2460 - _t2362*_t673 - _t2365*_t986 - _t2366*_t673 - _t2367*_t986 - _t2368*_t673 - _t2369*_t987 + _t2370*_t2457 + _t2375*_t2448 - _t2375*_t2458 + _t2377*_t2384 - _t2380*_t2459 - _t2383*_t2459 + _t2384*_t2387 + _t2386*_t2448 - _t2386*_t2458 - _t239*_t2409 - _t239*_t2411 - _t239*(-_t2431 + _t27*_t28*_t31*(-_t2391 - _t2425)) - _t2412*_t2450 - _t2412*_t465 + _t2412*_t468 - _t2449*_t438 - _t2450*_t438 - _t2451*_t420 - _t2451*_t438 + _t2454*_t36*_t960 + _t2461*_t36*_t960 + (0.2e1 / 0.3e1)*_t2462*_t36*_t960 - _t438*_t465 + _t438*_t468) - _t357*((-_t1079*_t36*_t419 + _t1552*_t419 + _t1554*_t419 - _t239*_t2410 + _t453 + _t455 + _t472) * (-_t1079*_t36*_t419 + _t1552*_t419 + _t1554*_t419 - _t239*_t2410 + _t453 + _t455 + _t472)) + (0.3e1 / 0.2e1)*_t420*_t473*_t93*_t97*_t98 - _t421*_t438 + (0.3e1 / 0.2e1)*_t438*_t473*_t93*_t97*_t98 - _t919*((0.7e1 / 0.3e1)*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t36*_t42*_t44*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t420*_t44*_t93 + (0.7e1 / 0.6e1)*_hc1[0]*_t101*_t115*_t31*_t36*_t38*_t42*_t438*_t44*_t93 + (0.1e1 / 0.3e1)*_hc1[0]*_t1124*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t1127*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t1173*_t27*_t31*_t36*_t39*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t148*_t156*_t225*_t31*_t335*_t36*_t39*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t148*_t31*_t36*_t39*_t41*_t42*_t44*_t462*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t438*_t44 + _hc1[0]*_t156*_t27*_t280*_t281*_t31*_t36*_t41*_t42*_t420*_t44 + (0.35e2 / 0.9e1)*_hc1[0]*_t156*_t27*_t298*_t31*_t36*_t39*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t156*_t31*_t36*_t39*_t41*_t42*_t434*_t44*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t36*_t38*_t41*_t42*_t420*_t44*_t960 + (0.1e1 / 0.2e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t36*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t420*_t93 + (0.1e1 / 0.4e1)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t36*_t38*_t438*_t93 + (0.7e1 / 0.6e1)*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t36*_t39 - _t1073*_t729 - _t1127*_t871 - _t1178 + (0.1e1 / 0.2e1)*_t156*_t27*_t292*_t31*_t36*_t39*_t41*_t42*_t44 - _t1644 - _t2025*_t2374 - _t2373*_t721 - _t2433*_t36 - _t2434*_t36 - _t2435*_t36 - _t2436*_t36 - _t2437*_t36 - _t2438*_t36 - _t2439*_t36 - _t2440*_t36 - _t2442*_t36 - _t2443*_t36 - _t2444*_t36 - _t438*_t871 - _t728*_t950) - _t94*(-_t2431 + _t27*_t28*_t31*(-_t2339 - _t2425))) + _t133*_t2428 + _t137*_t2306 - _t1494*_t2399*_t2466 - _t2287*_t2464 + 0.3e1*_t2290*_t475 - _t2291*_t2399 + _t2294*_t2468 + _t2296*_t2463*_t461 + _t2297*_t2468 + _t2298*_t2470 + _t2301*_t2467 + _t2303*_t2471 + _t2392*_t2463 - 0.6e1*_t2405*_t477 + _t2406 + 0.4e1*_t2469*_t474 + (_t475 * _t475)*_t569) - 0.12e2*_t1109*_t147 + 0.4e1*_t1121 + 0.4e1*_t1122 + 0.4e1*_t1200 + 0.4e1*_t1201 + 0.4e1*_t1203 + 0.4e1*_t1205 + 0.4e1*_t1207 - 0.4e1*_t1208 + 0.12e2*_t1215 + _t2097*_t413 + _t2407 + _t2470*_t409 + _t2471*_t854 + 0.12e2*_t404*_t475 + 0.12e2*_t433*_t837;
  const double d4F_dna3_dgaa = _t2535;
  const double d4F_dna3_dgab = _t1*(_t1262*_t1506 + _t1262*_t2058 + _t1262*_t2086 + _t1277*_t2056 + _t1277*_t2064 - _t1277*_t777 + _t129*(_t1264*_t671 - _t1265*_t2523 - _t1269*_t1558 - _t1269*_t616 - _t1270*_t1573 - _t1270*_t1846 + _t1270*_t2135 + _t1276*_t2321 + _t1276*_t2508 - _t1368*_t772 - _t1520*_t2557 - _t1522*_t2557 + _t1532*_t2555 + _t1533*_t2555 - _t1617*_t513 + _t1827*_t2554 + _t1829*_t2554 - _t1847*_t513 + _t194*_t2551 + _t230*_t2551 + _t230*_t515 + _t2507*_t512 + _t2509*_t513 + _t2514*_t2552 + _t2516*_t512 + _t2517*_t2552 + _t2518*_t512 - 0.13e2 / 0.1536e4*_t2520 - _t2522*_t2553 + (0.13e2 / 0.96e2)*_t2525 + (0.1e1 / 0.24e2)*_t2527 - _t2530*_t2556 + (0.9e1 / 0.32e2)*_t2532 + (0.9e1 / 0.128e3)*_t2533 + _t2534 - _t358*(_t1561*_t2547 - 0.2e1 / 0.3e1*_t1566 - _t1672*_t1748 + _t1676*_t268 - _t1690*_t259 + _t1690*_t264 - _t1748*_t279 + _t2548 - 0.14e2 / 0.9e1*_t256 + _t287*_t681 + _t680*_t705) + _t359*(-_t1275 - _t2549) + _t398*(-0.1e1 / 0.2e1*_hc1[0]*_t1639*_t756 + _t102*_t2501 - _t1618 - _t1619 + _t1620*_t1739 - _t1621 - _t1622 - _t1624 - _t1625 + _t1626*_t1732 - _t1627 + _t1629*_t1647 - _t1631 - _t1633 - _t1634 - _t1637 + _t1672*_t2543 + _t1675*_t680 + _t1679*_t681 + _t1685*_t247 + _t1742*_t247 + _t1755*_t230 + _t1775 + _t1779 + (0.1e1 / 0.2e1)*_t1923*_t292 - _t230*_t506 + (0.7e1 / 0.6e1)*_t2498 - _t2503*_t287 - 0.1e1 / 0.2e1*_t2542 + _t2543*_t279 + _t2546 - _t506*_t602 + _t675*_t700 + _t683*_t741 - _t712 + _t717*_t747 - 0.7e1 / 0.6e1*_t734) + _t515*_t602 + _t875*((0.1e1 / 0.2e1)*_hc1[0]*_t107*_t27*_t31*_t39*_t41*_t42*_t44 - 0.1e1 / 0.2e1*_t1523 - _t2550)) + _t1336*_t2478 - _t1373*_t774 - _t1503*((0.5e1 / 0.48e2)*_hc1[0]*_t124*_t233*_t31*_t38*_t41*_t42*_t44*_t98 - _t1502*_t513 - _t2538*_t490) + _t1507*_t517 + _t2051*_t517 - _t2474*_t2484 - _t2474*_t2486 - _t2474*_t2493 + (0.1e1 / 0.24e2)*_t2477 + _t2480*_t519 + _t2482*_t2537 + _t2483*_t2536 + _t2487*_t517 + _t2488*_t517 + (0.1e1 / 0.8e1)*_t2490 + _t2492*_t2539 - _t2495*_t2540 - _t2496*_t2541) + (0.1e1 / 0.8e1)*_t1218 - _t1225*_t2536 + _t1259*_t2474 + 0.3e1*_t1261 + 0.3e1*_t1263 + 0.3e1*_t1278 + (0.1e1 / 0.4e1)*_t2473 + _t2475*_t517 - 0.1e1 / 0.8e1*_t2476;
  const double d4F_dna3_dgbb = _t2535;
  const double d4F_dna2_dnb_dgaa = _t2613;
  const double d4F_dna2_dnb_dgab = _t1*(_t1114*_t2539 - _t1226*_t2485*_t524 - _t1226*_t2563 - _t1226*_t2572 + _t1228*_t1309 + _t1256*_t2562 - _t1256*_t2564 + _t1258*_t1281 - _t1260*_t1281 + _t1262*_t2068 + _t1262*_t2069 + _t1262*_t2394 + _t1277*_t404 + _t1277*_t854 + _t129*(-0.3e1 / 0.16e2*_t1012*_t1530*_t491 + _t1014*_t2625 - _t1015*_t512 + _t1264*_t917 - _t1265*_t2138 - _t1265*_t2140 - _t1265*_t2142 + _t1266*_t150 + _t1270*_t2330 + _t1276*_t918 - _t1276*_t919 + _t1276*_t920 - _t1305*_t2592 + _t1308*_t921 + _t1308*_t934 - _t1340*_t2119 - _t1340*_t2139 - _t1340*_t2589 - _t1342*_t1558 - _t1342*_t616 - _t1368*_t996 - _t1520*_t2621 - _t1522*_t2621 - _t1828*_t2622 + _t1830*_t2554 - _t1832*_t2622 - _t1847*_t538 + _t194*_t539 + _t2135*_t538 + _t2148*_t537 - _t2176*_t513 + _t230*_t539 + _t232*_t2620 + _t2329*_t2624 + _t2421*_t2552 + _t2421*_t2623 + _t2552*_t873 + _t2555*_t2583 - _t2555*_t870 + (0.3e1 / 0.128e3)*_t2579 + (0.13e2 / 0.96e2)*_t2581 - 0.13e2 / 0.1536e4*_t2582 + _t2584*_t513 - _t2588*_t2624 - _t2591*_t513 + _t2593*_t513 + _t2594*_t512 + (0.3e1 / 0.128e3)*_t2596 + _t2619*_t715 + _t2619*_t746 + _t2623*_t873 - _t358*(-_t1267*_t150 + _t1274 + _t1344 + _t150*_t1781*_t2547 - _t1929*_t681 - _t2191 - _t2272 + _t2548 + _t374*_t681 + _t680*_t977) + _t359*(-_t1307 - _t2549) + _t398*(-_t1092 - _t1094 + _t150*_t686 + _t150*_t689 - _t150*_t692 + _t1550*_t1681 + _t1550*_t1684 + _t1672*_t2629 + _t1702*_t1936 + _t1732*_t688 - _t1889 - _t1890 - _t1892 - _t1893 - _t1895 - _t1900 - _t1902 - _t1903 - _t1904 - _t1905 - _t1906 - _t1907*_t2610 - _t1909 - _t1910 - _t1911 - _t1912 - _t1913 + _t1929*_t2608 + _t1931*_t247 + _t1933*_t247 - _t194*_t535 + _t1948*_t470 + _t1960*_t688 + _t1962*_t688 + _t1967*_t681 + _t1971*_t247 + _t1972*_t673 + _t1975*_t673 + _t2255*_t230 + _t2266*_t743 + _t2277 + _t2279 + _t2282 - _t230*_t535 - _t248*_t2611 + (0.7e1 / 0.9e1)*_t2498 + (0.70e2 / 0.27e2)*_t2499 + _t2546 + _t2597*_t680 + _t2598*_t446 + (0.7e1 / 0.18e2)*_t2599 + (0.35e2 / 0.27e2)*_t2600 - _t2601*_t287 - _t2604*_t680 - _t2626 - _t2628 + _t2629*_t279 - _t2630 - _t506*_t866 + _t675*_t936 + _t683*_t960 - _t688*_t727 - 0.7e1 / 0.9e1*_t734) + _t515*_t866 + _t537*_t879 + _t538*_t875 - _t538*_t878) - _t1291*_t2568 - _t1309*_t777 + _t1309*_t794 + _t1314*_t2057 - _t1373*_t997 - _t1503*_t2617 - _t2067*_t2540 + _t2302*_t2618 + _t2479*_t2559 + _t2537*_t2558 + _t2539*_t849 - _t2540*_t2573 - _t2540*_t2575 + _t2560*_t519 + (0.1e1 / 0.24e2)*_t2561 + _t2565*_t517 + _t2566*_t517 + (0.1e1 / 0.8e1)*_t2567 + _t2570*_t517 + _t2576*_t517 - _t2614*_t2615 + _t541*_t799 + _t541*_t803) + _t1279 + _t2633;
  const double d4F_dna2_dnb_dgbb = _t2613;
  const double d4F_dna_dnb2_dgaa = _t2675;
  const double d4F_dna_dnb2_dgab = _t1*(-_t1098*_t1373 + _t1102*_t517 + _t1210*_t1309 + _t1214*_t517 - _t1226*_t2639 - _t1226*_t2644 - _t1256*_t2640 - _t1281*_t1318 + _t1281*_t2631 - _t1281*_t2632 + _t129*(_t1008*_t513 + _t1009*_t513 - 0.3e1 / 0.16e2*_t1012*_t2578 + _t1013*_t2682 + _t1013*_t2683 + (0.3e1 / 0.64e2)*_t1014*_t2578 - _t1015*_t1342 + _t1048*_t1264 + _t1049*_t1346 - _t1053*_t1308 + _t1055*_t1308 - _t1097*_t1368 - _t1265*_t2324 - _t1305*_t2327 + _t1308*_t1327 - _t1340*_t2668 + _t1342*_t2333 - _t1343*_t2326 + _t1343*_t2330 - _t1346*_t358 - _t1812*_t2681 + (0.3e1 / 0.32e2)*_t2114*_t491 - _t2137*_t513 - _t2141*_t538 - _t2309*_t2681 - _t2314*_t2680 - _t2318*_t2680 - _t2319*_t2555 + _t2328*_t537 - _t2332*_t538 - _t2424*_t513 - _t2432*_t513 - _t2553*_t2673 + _t2555*_t2662 + _t2584*_t538 + _t2616*_t347 + (0.3e1 / 0.128e3)*_t2653 + _t2654*_t538 - 0.13e2 / 0.1536e4*_t2655 + _t2659*_t2684 - _t2660*_t538 + _t2661 - 0.13e2 / 0.96e2*_t2664 + _t2666*_t513 + (0.3e1 / 0.128e3)*_t2667 - _t2669*_t538 + _t2670*_t537 + (0.3e1 / 0.64e2)*_t2672 + _t2679*_t420 + _t2679*_t438 + _t2682*_t873 + _t2683*_t873 + _t2685*_t359 + _t398*((0.7e1 / 0.9e1)*_hc1[0]*_t101*_t107*_t115*_t150*_t27*_t31*_t42*_t44*_t93 + (0.7e1 / 0.9e1)*_hc1[0]*_t101*_t115*_t150*_t156*_t27*_t31*_t42*_t44*_t93 + (0.7e1 / 0.9e1)*_hc1[0]*_t101*_t115*_t150*_t31*_t38*_t42*_t44*_t92*_t93 + (0.7e1 / 0.9e1)*_hc1[0]*_t101*_t115*_t156*_t27*_t31*_t42*_t44*_t92*_t93 + (0.7e1 / 0.9e1)*_hc1[0]*_t101*_t115*_t31*_t347*_t38*_t42*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t31*_t38*_t42*_t420*_t44*_t93 + (0.7e1 / 0.18e2)*_hc1[0]*_t101*_t115*_t31*_t38*_t42*_t438*_t44*_t93 + (0.1e1 / 0.6e1)*_hc1[0]*_t1057*_t27*_t31*_t39*_t41*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t148*_t225*_t31*_t335*_t39*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t107*_t27*_t280*_t281*_t31*_t41*_t42*_t420*_t44 + (0.35e2 / 0.27e2)*_hc1[0]*_t107*_t27*_t298*_t31*_t39*_t42*_t44 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t31*_t39*_t41*_t42*_t434*_t44*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t148*_t31*_t370*_t39*_t41*_t42*_t44*_t88 + (0.2e1 / 0.3e1)*_hc1[0]*_t150*_t156*_t27*_t280*_t281*_t31*_t41*_t42*_t44*_t92 + (0.2e1 / 0.3e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t347*_t38*_t41*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t150*_t280*_t281*_t31*_t38*_t41*_t42*_t44*_t92*_t960 + (0.70e2 / 0.27e2)*_hc1[0]*_t156*_t27*_t298*_t31*_t39*_t42*_t44 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t38*_t41*_t42*_t420*_t44*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t280*_t281*_t31*_t38*_t41*_t42*_t438*_t44*_t92 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t107*_t109*_t110*_t150*_t27*_t28*_t31*_t93 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t156*_t27*_t28*_t31*_t93 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t109*_t110*_t150*_t28*_t31*_t38*_t92*_t93 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t109*_t110*_t156*_t27*_t28*_t31*_t92*_t93 + (0.1e1 / 0.6e1)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t347*_t38*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t38*_t420*_t93 + (0.1e1 / 0.12e2)*_hc1[5]*_t101*_t109*_t110*_t28*_t31*_t38*_t438*_t93 + (0.7e1 / 0.18e2)*_hc1[5]*_t107*_t110*_t27*_t28*_t294*_t31*_t39 + (0.7e1 / 0.9e1)*_hc1[5]*_t110*_t156*_t27*_t28*_t294*_t31*_t39 - _t1063*_t2608 + (0.1e1 / 0.6e1)*_t107*_t27*_t292*_t31*_t39*_t41*_t42*_t44 - _t1073*_t267 - _t1076 + _t115*_t2544*_t31*_t38*_t39*_t42*_t44 - _t150*_t2191 + (0.1e1 / 0.3e1)*_t156*_t27*_t292*_t31*_t39*_t41*_t42*_t44 - _t1642 - _t1643 - _t1748*_t2674 - _t1910 - _t1911 - _t1912 - _t1913 - _t2177 - _t2178 - _t2179 - _t2180 - _t2181 - _t2182 - _t2184 - _t2185 - _t2186 - _t2187 - _t2188 - _t2190 - _t2192*_t2686 + _t2545*_t31*_t38*_t39*_t41*_t42*_t44 - _t2605 - _t2626 - _t2627*_t680 - _t2630 - _t420*_t506 - _t438*_t506 - 0.7e1 / 0.9e1*_t950 - _t991 - _t993) + _t420*_t515 + _t438*_t515) - _t1291*_t2641 + _t1309*_t480 + _t1314*_t2068 + _t1314*_t2398 + _t1314*_t2648 + _t1321*_t2568 + _t1347*_t318 + _t2069*_t2618 + _t2085*_t541 + _t2290*_t517 + _t2304*_t517 + _t2397*_t2617 - _t2540*_t2645 + _t2565*_t541 + _t2566*_t541 - _t2615*_t2676 + _t2634*_t519 + _t2636*_t2638 + (0.1e1 / 0.24e2)*_t2637 - 0.1e1 / 0.8e1*_t2643 + _t2646*_t517 - _t2647*_t2677 + _t2678*_t777) + _t1349 + _t2633;
  const double d4F_dna_dnb2_dgbb = _t2675;
  const double d4F_dnb3_dgaa = _t2722;
  const double d4F_dnb3_dgab = _t1*(-_t1199*_t1373 + _t1202*_t2678 + _t1210*_t1347 + _t1212*_t1347 + _t1281*_t1336*_t433 - _t1281*_t2689 + _t129*(_t1008*_t1343 + _t1009*((0.1e1 / 0.2e1)*_hc1[0]*_t156*_t27*_t31*_t39*_t41*_t42*_t44 - _t2373*_t954 - _t2550) + _t1055*_t1346 + _t1124*_t1264 + _t1127*_t539 - _t1130*_t1342 + _t1154*_t1264 - _t1197*_t1368 - _t1265*_t2714 + _t1328*_t2685 - _t1342*_t2419 - _t1343*_t2424 - _t1343*_t2708 + _t1346*_t2356 + _t158*_t2725 - _t2314*_t2726 - _t2318*_t2726 - _t2322*_t2556 + _t2423*_t2554 - _t2432*_t538 - _t2553*_t2713 + _t2666*_t538 + _t2684*_t873 + _t2705*_t537 - _t2706*_t538 + _t2709*_t537 + _t2710*_t538 + _t2711*_t537 - 0.13e2 / 0.1536e4*_t2712 + (0.3e1 / 0.128e3)*_t2715 + (0.13e2 / 0.96e2)*_t2716 + (0.9e1 / 0.32e2)*_t2719 + (0.9e1 / 0.128e3)*_t2720 + _t2721 + _t2724*_t420 + _t2724*_t438 + _t2725*_t872 + _t398*(_hc1[0]*_t2260*_t446 - _t1073*_t2223 - _t1127*_t535 + _t1160*_t960 + _t1168*_t156*_t1626 + _t1173*_t675 - _t1177 + _t1629*_t1915 + _t1979*_t2598 + _t2002*_t2209 + _t2002*_t2210 + _t2204*_t2503 + _t2255*_t438 + _t2358*_t681 + _t2364*_t446 - _t2373*_t2606 + _t2373*_t2704 - _t2374*_t2686 - _t2433 - _t2434 - _t2435 - _t2436 - _t2437 - _t2438 - _t2439 - _t2440 - _t2442 - _t2443 - _t2444 + _t2460 + _t2462 + _t2543*_t466 + _t2546 + (0.7e1 / 0.6e1)*_t2599 + _t2702*_t681 - _t438*_t535 - 0.7e1 / 0.6e1*_t950) + _t438*_t539 - _t919*(_t1060*_t680 + _t1072*_t1167 - _t1168*_t2455 + _t1676*_t383 - _t1690*_t367 + _t1690*_t379 - _t1748*_t466 - _t2204*_t681 + _t2235*_t2547 + _t2548 - 0.14e2 / 0.9e1*_t451)) + _t1314*_t2401*_t406 + _t1314*_t2467 + _t1314*_t2698 + _t2290*_t541 + 0.3e1*_t2303*_t541 - _t2464*_t2617 - _t2474*_t2694 - _t2474*_t2699 + _t2536*_t2693 - _t2540*_t2700 + _t2634*_t543 + _t2636*_t2723 + _t2646*_t541 - _t2677*_t2701 + (0.1e1 / 0.24e2)*_t2691 + _t2695*_t541 + _t2696*_t541 + (0.1e1 / 0.8e1)*_t2697) + _t1217*_t541 + (0.1e1 / 0.8e1)*_t1320 - _t1322*_t2536 + 0.3e1*_t1338 + 0.3e1*_t1339 + 0.3e1*_t1348 + (0.1e1 / 0.8e1)*_t2687 + (0.1e1 / 0.4e1)*_t2688 - 0.1e1 / 0.8e1*_t2690;
  const double d4F_dnb3_dgbb = _t2722;
  const double d4F_dna2_dgaa2 = _t2758;
  const double d4F_dna2_dgaa_dgab = _t1*(_t128*_t26*_t30*_t53*(-_t2762 - _t357*((-_t193*_t678 - _t511) * (-_t193*_t678 - _t511))) - _t2766) + _t2767;
  const double d4F_dna2_dgaa_dgbb = _t2758;
  const double d4F_dna2_dgab2 = _t1*(_t1228*_t1392 - _t1277*_t2772 + _t129*((0.3e1 / 0.64e2)*_hc1[0]*_t124*_t1270*_t31*_t38*_t41*_t42*_t44*_t597*_t98 + (0.15e2 / 0.128e3)*_t101*_t124*_t1364*_t1365*_t294*_t548*_t549*_t597*_t88*_t92*_t93*_t98 - _t1054*(_t512 * _t512) - _t1270*_t2752 - _t1276*_t2777 + _t1364*_t1365*_t1514*_t232*_t2774*_t294*_t39*_t548*_t549*_t88 + _t1364*_t1365*_t1514*_t241*_t2754*_t294*_t39*_t548*_t549*_t88 + (0.15e2 / 0.256e3)*_t1364*_t1365*_t294*_t304*_t39*_t548*_t549*_t597*_t88*_t98 - _t1520*_t2773 - _t1522*_t2773 - _t2552*_t2553 - _t2624*_t2775 - _t2776*_t512) + _t1353*(-0.1e1 / 0.128e3*_t213 - 0.1e1 / 0.128e3*_t219) + _t1359*((0.1e1 / 0.192e3)*_t124*_t92*_t93*_t97*_t98 - 0.1e1 / 0.96e2*_t195 - 0.1e1 / 0.96e2*_t231 - 0.1e1 / 0.384e3*_t2747 - 0.1e1 / 0.1536e4*_t2748 + (0.1e1 / 0.384e3)*_t304*_t34*_t97*_t98) + _t1391*_t777 + _t1392*_t794 - _t1395*_t2729 - _t1395*_t2765 + _t1396*_t2750 + _t2285*(_t517 * _t517) - _t2539*_t2677 - _t2614*_t2770 - _t2677*_t2763 - 0.1e1 / 0.32e2*_t2734 + _t2736*_t2771 + (0.1e1 / 0.48e2)*_t2738 + _t2741*_t2768*_t98 - 0.1e1 / 0.192e3*_t2764) + _t1353*(-0.1e1 / 0.64e2*_t78 - 0.1e1 / 0.64e2*_t85) - _t1356*_t2768 + _t1359*((0.1e1 / 0.192e3)*_t124*_t34*_t97*_t98 - 0.1e1 / 0.48e2*_t95) + _t1362*_t2769 + 0.2e1*_t1393 - _t168*_t2770;
  const double d4F_dna2_dgab_dgbb = _t1*(_t128*_t26*_t30*_t53*(-_t1270*_t2778 - _t2762) - _t2766) + _t2767;
  const double d4F_dna2_dgbb2 = _t2758;
  const double d4F_dna_dnb_dgaa2 = _t2805;
  const double d4F_dna_dnb_dgaa_dgab = _t2815;
  const double d4F_dna_dnb_dgaa_dgbb = _t2805;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1111*_t2816 + _t129*((0.3e1 / 0.64e2)*_hc1[0]*_t124*_t31*_t38*_t41*_t42*_t44*_t538*_t597*_t98 + (0.3e1 / 0.64e2)*_hc1[0]*_t159*_t31*_t38*_t41*_t42*_t44*_t513*_t597*_t98 + (0.15e2 / 0.256e3)*_t101*_t124*_t1364*_t1365*_t150*_t294*_t548*_t549*_t597*_t88*_t93*_t98 + (0.15e2 / 0.256e3)*_t101*_t1364*_t1365*_t159*_t294*_t548*_t549*_t597*_t88*_t92*_t93*_t98 - _t1052*_t513*_t538 + (0.39e2 / 0.256e3)*_t124*_t1364*_t1365*_t1514*_t158*_t294*_t39*_t548*_t549*_t88*_t98 - _t1308*_t2777 - _t1340*_t2806 - _t1340*_t2807 + (0.15e2 / 0.256e3)*_t1364*_t1365*_t294*_t39*_t397*_t548*_t549*_t597*_t88*_t98 - _t1812*_t2773 - _t2309*_t2773 + (0.1e1 / 0.2e1)*_t233*_t34*_t513*_t537*_t98 - _t2553*_t2683 - _t2776*_t537 - 0.39e2 / 0.1024e4*_t2780) - _t1309*_t2772 + _t1353*(-0.1e1 / 0.128e3*_t340 - 0.1e1 / 0.128e3*_t343) + _t1359*((0.1e1 / 0.384e3)*_t2118 + (0.1e1 / 0.384e3)*_t2784 - 0.1e1 / 0.1536e4*_t2785 + (0.1e1 / 0.384e3)*_t2786 + (0.1e1 / 0.384e3)*_t2788 - 0.1e1 / 0.96e2*_t324 - 0.1e1 / 0.96e2*_t348) - _t1383*_t2641 + _t1392*_t404 + _t1392*_t854 - _t1395*_t2789 - _t1395*_t2813 + _t1396*_t2795 - _t1418*_t2568 + _t1422*_t777 + _t1423*_t318 + _t2618*_t2808 - _t2677*_t2809 - _t2677*_t2810 + _t2769*_t2814 + (0.1e1 / 0.32e2)*_t2793 + _t2800*_t2817 + _t2802*_t2817 - 0.1e1 / 0.192e3*_t2811 + _t2816*_t402) + _t1398 + _t1426;
  const double d4F_dna_dnb_dgab_dgbb = _t2815;
  const double d4F_dna_dnb_dgbb2 = _t2805;
  const double d4F_dnb2_dgaa2 = _t2836;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t128*_t26*_t30*_t53*(-_t2837 - _t357*((-_t419*_t678 - _t536) * (-_t419*_t678 - _t536))) - _t2842) + _t2843;
  const double d4F_dnb2_dgaa_dgbb = _t2836;
  const double d4F_dnb2_dgab2 = _t1*(_t1202*_t1422 + _t129*((0.3e1 / 0.64e2)*_hc1[0]*_t1343*_t159*_t31*_t38*_t41*_t42*_t44*_t597*_t98 + (0.15e2 / 0.128e3)*_t101*_t1364*_t1365*_t150*_t159*_t294*_t548*_t549*_t597*_t88*_t93*_t98 - _t1054*(_t537 * _t537) - _t1235*_t2336*_t537 - _t1343*_t2833 - _t1346*_t2777 + _t1364*_t1365*_t1514*_t2754*_t294*_t39*_t442*_t548*_t549*_t88 + _t1364*_t1365*_t1514*_t2774*_t294*_t39*_t440*_t548*_t549*_t88 + (0.15e2 / 0.256e3)*_t1364*_t1365*_t294*_t39*_t473*_t548*_t549*_t597*_t88*_t98 - _t2314*_t2773 - _t2318*_t2773 - _t2553*_t2684 - _t2775*_t538*_t860) - _t1347*_t2772 + _t1353*(-0.1e1 / 0.128e3*_t429 - 0.1e1 / 0.128e3*_t432) + _t1359*((0.1e1 / 0.192e3)*_t150*_t159*_t93*_t97*_t98 - 0.1e1 / 0.384e3*_t2829 - 0.1e1 / 0.1536e4*_t2830 + (0.1e1 / 0.384e3)*_t34*_t473*_t97*_t98 - 0.1e1 / 0.96e2*_t421 - 0.1e1 / 0.96e2*_t439) - _t1395*_t2819 + _t1396*_t2831 + _t1423*_t480 + _t1423*_t854 + _t2285*(_t541 * _t541) - _t2676*_t2844 - _t2677*_t2838 - _t2677*_t2839 + (0.1e1 / 0.48e2)*_t2737*_t2824 + _t2768*_t2825*_t98 + _t2771*_t2823 - _t2817*_t2841 - 0.1e1 / 0.32e2*_t2822 - 0.1e1 / 0.192e3*_t2840) + _t1353*(-0.1e1 / 0.64e2*_t144 - 0.1e1 / 0.64e2*_t146) + _t1359*(-0.1e1 / 0.48e2*_t151 + (0.1e1 / 0.192e3)*_t159*_t34*_t97*_t98) - _t1402*_t2768 + _t1404*_t2769 + 0.2e1*_t1424 - _t168*_t2844;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t128*_t26*_t30*_t53*(-_t1343*_t357*_t529 - _t2837) - _t2842) + _t2843;
  const double d4F_dnb2_dgbb2 = _t2836;
  const double d4F_dna_dgaa3 = _t2877;
  const double d4F_dna_dgaa2_dgab = _t2887;
  const double d4F_dna_dgaa2_dgbb = _t2877;
  const double d4F_dna_dgaa_dgab2 = _t2889;
  const double d4F_dna_dgaa_dgab_dgbb = _t2887;
  const double d4F_dna_dgaa_dgbb2 = _t2877;
  const double d4F_dna_dgab3 = _t1*(_t129*((0.15e2 / 0.512e3)*_t2861 - 0.195e3 / 0.2048e4*_t2867 + (0.45e2 / 0.256e3)*_t2878) + _t1350*_t2848 + _t1359*(-0.5e1 / 0.3072e4*_t2869 + (0.1e1 / 0.128e3)*_t2880 + (0.1e1 / 0.768e3)*_t492) - _t1392*_t2890 + (0.15e2 / 0.512e3)*_t2850 + _t2851*((0.15e2 / 0.1024e4)*_t78 + (0.15e2 / 0.1024e4)*_t85) + _t2853*(-0.1e1 / 0.1024e4*_t1497 + (0.1e1 / 0.256e3)*_t95) + _t2857*(-0.5e1 / 0.1024e4*_t1497 + (0.5e1 / 0.256e3)*_t95) - 0.15e2 / 0.512e3*_t2881 + (0.5e1 / 0.64e2)*_t2883) + _t2891;
  const double d4F_dna_dgab2_dgbb = _t2889;
  const double d4F_dna_dgab_dgbb2 = _t2887;
  const double d4F_dna_dgbb3 = _t2877;
  const double d4F_dnb_dgaa3 = _t2900;
  const double d4F_dnb_dgaa2_dgab = _t2908;
  const double d4F_dnb_dgaa2_dgbb = _t2900;
  const double d4F_dnb_dgaa_dgab2 = _t2910;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2908;
  const double d4F_dnb_dgaa_dgbb2 = _t2900;
  const double d4F_dnb_dgab3 = _t1*(_t129*((0.15e2 / 0.512e3)*_t2894 - 0.195e3 / 0.2048e4*_t2896 + (0.45e2 / 0.256e3)*_t2901) + _t1359*(-0.5e1 / 0.3072e4*_t2898 + (0.1e1 / 0.128e3)*_t2903 + (0.1e1 / 0.768e3)*_t526) + _t1400*_t2848 - _t1423*_t2890 + _t2851*((0.15e2 / 0.1024e4)*_t144 + (0.15e2 / 0.1024e4)*_t146) + _t2853*((0.1e1 / 0.256e3)*_t151 - 0.1e1 / 0.1024e4*_t2071) + _t2857*((0.5e1 / 0.256e3)*_t151 - 0.5e1 / 0.1024e4*_t2071) + _t2892*_t2911 - _t2893*_t2911 + (0.5e1 / 0.64e2)*_t2906) + _t2891;
  const double d4F_dnb_dgab2_dgbb = _t2910;
  const double d4F_dnb_dgab_dgbb2 = _t2908;
  const double d4F_dnb_dgbb3 = _t2900;
  const double d4F_dgaa4 = _t2919;
  const double d4F_dgaa3_dgab = _t2920;
  const double d4F_dgaa3_dgbb = _t2919;
  const double d4F_dgaa2_dgab2 = _t2921;
  const double d4F_dgaa2_dgab_dgbb = _t2920;
  const double d4F_dgaa2_dgbb2 = _t2919;
  const double d4F_dgaa_dgab3 = _t2922;
  const double d4F_dgaa_dgab2_dgbb = _t2921;
  const double d4F_dgaa_dgab_dgbb2 = _t2920;
  const double d4F_dgaa_dgbb3 = _t2919;
  const double d4F_dgab4 = _t128*_t1514*_t225*_t281*_t2858*_t2912*_t2913*_t2914*_t42*(-0.65e2 / 0.4096e4*_t50 - 0.65e2 / 0.4096e4) - 0.1e1 / 0.6144e4*_t2916 - 0.5e1 / 0.3072e4*_t2917 - 0.85e2 / 0.12288e5*_t2918;
  const double d4F_dgab3_dgbb = _t2922;
  const double d4F_dgab2_dgbb2 = _t2921;
  const double d4F_dgab_dgbb3 = _t2920;
  const double d4F_dgbb4 = _t2919;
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
#endif
#endif
}
#endif