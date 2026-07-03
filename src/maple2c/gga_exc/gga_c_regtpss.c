/*
  Generated from python/gga_exc/gga_c_regtpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_regtpss
*/

#ifndef _GGA_C_REGTPSS_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = (t * t * t * t);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (t * t * t);
  const double _t4 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.12e2*_t1;
  const double _t6 = 0.8e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_hc0[0];
  const double _t8 = 0.36e2*_t1;
  const double _t9 = 0.12e2*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t10 = 0.24e2*t;
#endif

  const double f = _hc0[0]*_t2 + _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t4 + _hc0[1]*_t2 + 0.2e1*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_t5 + _hc0[1]*_t6 + _hc0[2]*_t2 + 0.2e1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[1]*_t8 + _hc0[2]*_t9 + _hc0[3]*_t2 + _t7*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.96e2*_hc0[1]*t + 0.72e2*_hc0[2]*_t1 + 0.16e2*_hc0[3]*_t3 + _hc0[4]*_t2 + _t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t2;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t4 + _hc0[6]*_t2;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t5 + _hc0[6]*_t6 + _hc0[7]*_t2;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t10 + _hc0[6]*_t8 + _hc0[7]*_t9 + _hc0[8]*_t2;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t2;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t2 + _hc0[9]*_t4;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[10]*_t6 + _hc0[11]*_t2 + _hc0[9]*_t5;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t2;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[12]*_t4 + _hc0[13]*_t2;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t2;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t4 + _hc0[16]*_t2;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t5 + _hc0[16]*_t6 + _hc0[17]*_t2;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t10 + _hc0[16]*_t8 + _hc0[17]*_t9 + _hc0[18]*_t2;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[19]*_t4 + _hc0[20]*_t2;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[19]*_t5 + _hc0[20]*_t6 + _hc0[21]*_t2;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[22]*_t4 + _hc0[23]*_t2;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[24]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t2;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t4 + _hc0[26]*_t2;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[25]*_t5 + _hc0[26]*_t6 + _hc0[27]*_t2;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28]*_t2;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[28]*_t4 + _hc0[29]*_t2;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[30]*_t2;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t2;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[31]*_t4 + _hc0[32]*_t2;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[33]*_t2;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34]*_t2;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[35];
  f1(p, rs, z, t, _hc1);
  double _hc2[15];
  mbeta(p, rs, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t3 = _t2/_t1;
  const double _t4 = _hc2[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t2/(_t1 * _t1);
  const double _t6 = _hc2[0]*_t5;
  const double _t7 = _hc0[0]*_hc1[1];
  const double _t8 = _hc0[1]*_hc1[0];
  const double _t9 = -_t7 - _t8;
  const double _t10 = _hc1[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.2e1*_hc1[1];
  const double _t12 = _t6*_t9;
  const double _t13 = _hc0[0]*_hc1[2];
  const double _t14 = _hc0[2]*_hc1[0];
  const double _t15 = _hc0[1]*_hc1[1];
  const double _t16 = -_t13 - _t14 - 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t2/(_t1 * _t1 * _t1);
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = -0.2e1*_t7 - 0.2e1*_t8;
  const double _t21 = _t10*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.3e1*_t12;
  const double _t23 = 0.3e1*_hc1[1];
  const double _t24 = _t16*_t6;
  const double _t25 = _hc0[0]*_hc1[3];
  const double _t26 = _hc0[3]*_hc1[0];
  const double _t27 = _hc0[1]*_hc1[2];
  const double _t28 = _hc0[2]*_hc1[1];
  const double _t29 = -_t25 - _t26 - 0.3e1*_t27 - 0.3e1*_t28;
  const double _t30 = _t19*_t20;
  const double _t31 = _t30*_t9;
  const double _t32 = -0.2e1*_t13 - 0.2e1*_t14 - 0.4e1*_t15;
  const double _t33 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc1[0]*_t19;
  const double _t35 = _t20*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.2e1*_t35;
  const double _t37 = -0.3e1*_t7 - 0.3e1*_t8;
  const double _t38 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t39 = _hc2[0]*_t38;
  const double _t40 = _t21*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = 0.6e1*_hc1[2];
  const double _t42 = 0.4e1*_hc1[1];
  const double _t43 = 0.4e1*_hc0[1];
  const double _t44 = _t16*_t30;
  const double _t45 = _t19*_t32;
  const double _t46 = _t42*_t9;
  const double _t47 = -0.2e1*_t25 - 0.2e1*_t26 - 0.6e1*_t27 - 0.6e1*_t28;
  const double _t48 = 0.3e1*_t35;
  const double _t49 = _t32*_t34;
  const double _t50 = 0.3e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t20*_t37;
  const double _t52 = _t39*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = -0.3e1*_t13 - 0.3e1*_t14 - 0.6e1*_t15;
  const double _t54 = _hc1[0]*_t52;
  const double _t55 = 0.2e1*_t37;
  const double _t56 = _t32*_t55;
  const double _t57 = _t21*_t37;
  const double _t58 = _hc2[0]*_t2/pow(_t1, 0.5e1);
  const double _t59 = _t58*(-0.4e1*_t7 - 0.4e1*_t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc0[0]*_hc1[5];
  const double _t61 = _hc0[5]*_hc1[0];
  const double _t62 = -_t60 - _t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = _t6*_t62;
  const double _t64 = _hc1[5]*_t6;
  const double _t65 = _hc0[0]*_hc1[6];
  const double _t66 = _hc0[1]*_hc1[5];
  const double _t67 = _hc0[5]*_hc1[1];
  const double _t68 = _hc0[6]*_hc1[0];
  const double _t69 = -_t65 - _t66 - _t67 - _t68;
  const double _t70 = _hc1[0]*_t62;
  const double _t71 = _t19*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = 0.2e1*_hc1[6];
  const double _t73 = _t6*_t69;
  const double _t74 = _hc1[5]*_t9;
  const double _t75 = _t19*_t74;
  const double _t76 = _t30*_t62;
  const double _t77 = _hc0[0]*_hc1[7];
  const double _t78 = _hc0[2]*_hc1[5];
  const double _t79 = _hc0[5]*_hc1[2];
  const double _t80 = _hc0[7]*_hc1[0];
  const double _t81 = 0.2e1*_hc0[6];
  const double _t82 = -_hc0[1]*_t72 - _hc1[1]*_t81 - _t77 - _t78 - _t79 - _t80;
  const double _t83 = _t39*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = 0.3e1*_hc1[6];
  const double _t85 = _hc1[2]*_t6;
  const double _t86 = 0.3e1*_t69;
  const double _t87 = 0.3e1*_t76;
  const double _t88 = _t45*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t6*_t82;
  const double _t91 = _t30*_t69;
  const double _t92 = 0.6e1*_hc1[1];
  const double _t93 = _t52*_t62;
  const double _t94 = _t53*_t83;
  const double _t95 = 0.3e1*_hc0[1];
  const double _t96 = 0.3e1*_hc0[6];
  const double _t97 = _t59*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _hc0[0]*_hc1[9];
  const double _t99 = _hc0[9]*_hc1[0];
  const double _t100 = 0.2e1*_hc0[5];
  const double _t101 = -_hc1[5]*_t100 - _t98 - _t99;
  const double _t102 = -0.2e1*_t60 - 0.2e1*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc1[9]*_t6;
  const double _t104 = _t101*_t6;
  const double _t105 = _hc1[1]*_t62;
  const double _t106 = _t102*_t19;
  const double _t107 = _t101*_t34;
  const double _t108 = _hc0[0]*_hc1[10];
  const double _t109 = _hc0[1]*_hc1[9];
  const double _t110 = _hc0[10]*_hc1[0];
  const double _t111 = _hc0[9]*_hc1[1];
  const double _t112 = -_hc0[5]*_t72 - _hc1[5]*_t81 - _t108 - _t109 - _t110 - _t111;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = _t102*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = -0.2e1*_t65 - 0.2e1*_t66 - 0.2e1*_t67 - 0.2e1*_t68;
  const double _t115 = _t102*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = 0.2e1*_t12;
  const double _t117 = 0.2e1*_t63;
  const double _t118 = 0.4e1*_hc1[6];
  const double _t119 = _hc1[2]*_t106;
  const double _t120 = _hc1[9]*_t9;
  const double _t121 = _t101*_t30;
  const double _t122 = _t112*_t6;
  const double _t123 = _t106*_t69;
  const double _t124 = _t114*_t19;
  const double _t125 = _t124*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = 0.4e1*_hc1[5];
  const double _t127 = _t102*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t127*_t37;
  const double _t129 = _t128*_t62;
  const double _t130 = _hc1[0]*_t101;
  const double _t131 = -_hc0[6]*_t42 - _hc1[6]*_t43 - 0.2e1*_t77 - 0.2e1*_t78 - 0.2e1*_t79 - 0.2e1*_t80;
  const double _t132 = _t114*_t34;
  const double _t133 = 0.2e1*_t132;
  const double _t134 = _hc1[0]*_t69;
  const double _t135 = 0.2e1*_t128;
  const double _t136 = _t102*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = 0.2e1*_hc0[1];
  const double _t138 = 0.3e1*_t63;
  const double _t139 = 0.3e1*_hc1[5];
  const double _t140 = _hc0[0]*_hc1[12];
  const double _t141 = _hc0[12]*_hc1[0];
  const double _t142 = 0.3e1*_hc0[5];
  const double _t143 = -_hc0[9]*_t139 - _hc1[9]*_t142 - _t140 - _t141;
  const double _t144 = _t106*_t62;
  const double _t145 = -_hc0[5]*_t126 - 0.2e1*_t98 - 0.2e1*_t99;
  const double _t146 = 0.2e1*_t107;
  const double _t147 = -0.3e1*_t60 - 0.3e1*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _hc1[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t149 = _t145*_t19;
  const double _t150 = _t101*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = _t127*_t147;
  const double _t152 = _t145*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t153 = _t145*_t37;
  const double _t154 = -_hc0[5]*_t118 - _hc0[6]*_t126 - 0.2e1*_t108 - 0.2e1*_t109 - 0.2e1*_t110 - 0.2e1*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = 0.2e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t114*_t147;
  const double _t157 = -0.3e1*_t65 - 0.3e1*_t66 - 0.3e1*_t67 - 0.3e1*_t68;
  const double _t158 = 0.6e1*_hc1[9];
  const double _t159 = 0.4e1*_hc0[5];
  const double _t160 = _t126*_t62;
  const double _t161 = 0.6e1*_hc1[5];
  const double _t162 = -_hc0[5]*_t158 - _hc0[9]*_t161 - 0.2e1*_t140 - 0.2e1*_t141;
  const double _t163 = 0.3e1*_t113;
  const double _t164 = -_hc0[5]*_t161 - 0.3e1*_t98 - 0.3e1*_t99;
  const double _t165 = 0.2e1*_t145;
  const double _t166 = _t102*_t147;
  const double _t167 = _t58*(-0.4e1*_t60 - 0.4e1*_t61);
  const double _t168 = _t166*_t167;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t169 = _hc2[5]*_t3;
  const double _t170 = _hc0[0]*_hc1[15];
  const double _t171 = _hc0[15]*_hc1[0];
  const double _t172 = -_t170 - _t171;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t173 = _hc2[5]*_t5;
  const double _t174 = _hc0[0]*_hc1[16];
  const double _t175 = _hc0[1]*_hc1[15];
  const double _t176 = _hc0[15]*_hc1[1];
  const double _t177 = _hc0[16]*_hc1[0];
  const double _t178 = -_t174 - _t175 - _t176 - _t177;
  const double _t179 = _t172*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _t173*_t9;
  const double _t181 = 0.2e1*_hc1[16];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = _hc1[0]*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _hc1[15]*_t6;
  const double _t184 = _t11*_t6;
  const double _t185 = _hc2[5]*_t18;
  const double _t186 = _hc1[15]*_t9;
  const double _t187 = _t11*_t172;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t188 = _t172*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _hc0[0]*_hc1[17];
  const double _t190 = _hc0[15]*_hc1[2];
  const double _t191 = _hc0[17]*_hc1[0];
  const double _t192 = _hc0[2]*_hc1[15];
  const double _t193 = -_hc0[16]*_t11 - _hc1[16]*_t137 - _t189 - _t190 - _t191 - _t192;
  const double _t194 = _hc1[0]*_t172;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = 0.3e1*_t180;
  const double _t196 = _t16*_t173;
  const double _t197 = 0.3e1*_hc1[16];
  const double _t198 = 0.3e1*_t178;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = _t185*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t200 = _t199*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = 0.3e1*_t172;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t202 = _t201*_t30;
  const double _t203 = _t185*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = 0.2e1*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = _hc1[0]*_t204;
  const double _t206 = _t172*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t207 = 0.2e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _t193*_t6;
  const double _t209 = _t178*_t30;
  const double _t210 = _hc2[5]*_t38;
  const double _t211 = _t194*_t53;
  const double _t212 = _t211*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = _t194*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = _t213*_t37;
  const double _t215 = 0.2e1*_t214;
  const double _t216 = 0.3e1*_hc0[16];
  const double _t217 = _t194*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t218 = _hc0[0]*_hc1[19];
  const double _t219 = _hc0[15]*_hc1[5];
  const double _t220 = _hc0[19]*_hc1[0];
  const double _t221 = _hc0[5]*_hc1[15];
  const double _t222 = -_t218 - _t219 - _t220 - _t221;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = _t173*_t62;
  const double _t224 = _hc1[5]*_t173;
  const double _t225 = _hc1[1]*_t172;
  const double _t226 = _hc1[15]*_t62;
  const double _t227 = _hc1[5]*_t172;
  const double _t228 = _t127*_t194;
  const double _t229 = _hc0[0]*_hc1[20];
  const double _t230 = _hc0[1]*_hc1[19];
  const double _t231 = _hc0[15]*_hc1[6];
  const double _t232 = _hc0[16]*_hc1[5];
  const double _t233 = _hc0[19]*_hc1[1];
  const double _t234 = _hc0[20]*_hc1[0];
  const double _t235 = _hc0[5]*_hc1[16];
  const double _t236 = _hc0[6]*_hc1[15];
  const double _t237 = -_t229 - _t230 - _t231 - _t232 - _t233 - _t234 - _t235 - _t236;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = _t173*_t69;
  const double _t239 = _t6*_t72;
  const double _t240 = _t199*_t62;
  const double _t241 = _t172*_t72;
  const double _t242 = _t11*_t222;
  const double _t243 = _t106*_t178;
  const double _t244 = _t210*_t70;
  const double _t245 = _hc1[0]*_t178;
  const double _t246 = _t102*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t247 = 0.2e1*_hc1[19];
  const double _t248 = _t6*_t89;
  const double _t249 = _t185*_t70;
  const double _t250 = _t172*_t89;
  const double _t251 = _hc0[0]*_hc1[22];
  const double _t252 = _hc0[15]*_hc1[9];
  const double _t253 = _hc0[22]*_hc1[0];
  const double _t254 = _hc0[9]*_hc1[15];
  const double _t255 = -_hc0[19]*_t89 - _hc1[19]*_t100 - _t251 - _t252 - _t253 - _t254;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t256 = _t101*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _t102*_t185;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t258 = _hc1[9]*_t172;
  const double _t259 = _t222*_t30;
  const double _t260 = _t102*_t244;
  const double _t261 = _hc1[0]*_t222;
  const double _t262 = 0.3e1*_t223;
  const double _t263 = 0.3e1*_hc1[19];
  const double _t264 = 0.3e1*_t222;
  const double _t265 = _t257*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = 0.2e1*_t257;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _t149*_t172;
  const double _t268 = _t255*_t6;
  const double _t269 = _t106*_t222;
  const double _t270 = _t147*_t213;
  const double _t271 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t272 = _hc2[9]*_t3;
  const double _t273 = 0.2e1*_t182;
  const double _t274 = _hc0[0]*_hc1[25];
  const double _t275 = _hc0[25]*_hc1[0];
  const double _t276 = 0.2e1*_hc0[15];
  const double _t277 = -_hc1[15]*_t276 - _t274 - _t275;
  const double _t278 = -0.2e1*_t170 - 0.2e1*_t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t279 = _hc2[9]*_t5;
  const double _t280 = _t172*_t173;
  const double _t281 = _t178*_t6;
  const double _t282 = _t19*_t278;
  const double _t283 = _t172*_t30;
  const double _t284 = _hc0[0]*_hc1[26];
  const double _t285 = _hc0[1]*_hc1[25];
  const double _t286 = _hc0[25]*_hc1[1];
  const double _t287 = _hc0[26]*_hc1[0];
  const double _t288 = -_hc0[16]*_t207 - _hc1[16]*_t276 - _t284 - _t285 - _t286 - _t287;
  const double _t289 = _t278*_t34;
  const double _t290 = -0.2e1*_t174 - 0.2e1*_t175 - 0.2e1*_t176 - 0.2e1*_t177;
  const double _t291 = _t213*_t278;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t292 = 0.2e1*_t169;
  const double _t293 = _t279*_t9;
  const double _t294 = 0.4e1*_hc1[16];
  const double _t295 = 0.2e1*_t179;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t296 = _hc1[0]*_t279;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = _t173*_t178;
  const double _t298 = _hc2[9]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t299 = _t172*_t282;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = _t172*_t199;
  const double _t301 = 0.2e1*_t194;
  const double _t302 = _t277*_t30;
  const double _t303 = _t178*_t282;
  const double _t304 = _t19*_t290;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t305 = 0.4e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _t210*_t301;
  const double _t307 = _t278*_t39;
  const double _t308 = _t307*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t309 = _t172*_t207;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t310 = _t178*_t34;
  const double _t311 = 0.2e1*_t290;
  const double _t312 = 0.2e1*_t308;
  const double _t313 = _t194*_t278;
  const double _t314 = _t313*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t315 = _t207*_t6;
  const double _t316 = _hc0[0]*_hc1[28];
  const double _t317 = _hc0[25]*_hc1[5];
  const double _t318 = _hc0[28]*_hc1[0];
  const double _t319 = _hc0[5]*_hc1[25];
  const double _t320 = -_hc0[19]*_t207 - _hc1[19]*_t276 - _t316 - _t317 - _t318 - _t319;
  const double _t321 = -0.2e1*_t218 - 0.2e1*_t219 - 0.2e1*_t220 - 0.2e1*_t221;
  const double _t322 = _t277*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t323 = _t173*_t222;
  const double _t324 = _t222*_t6;
  const double _t325 = _t298*_t70;
  const double _t326 = _t106*_t172;
  const double _t327 = _t106*_t277;
  const double _t328 = _t222*_t282;
  const double _t329 = _t19*_t225;
  const double _t330 = _t19*_t227;
  const double _t331 = _t185*_t301;
  const double _t332 = _t147*_t307;
  const double _t333 = _hc1[0]*_t277;
  const double _t334 = _t222*_t34;
  const double _t335 = _t213*_t290;
  const double _t336 = 0.4e1*_hc1[19];
  const double _t337 = _t279*_t62;
  const double _t338 = _t172*_t257;
  const double _t339 = _t19*_t321;
  const double _t340 = 0.2e1*_t321;
  const double _t341 = 0.2e1*_t332;
  const double _t342 = _t167*_t313;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t343 = _hc2[12]*_t3;
  const double _t344 = 0.3e1*_hc1[15];
  const double _t345 = 0.3e1*_t169;
  const double _t346 = 0.6e1*_hc1[15];
  const double _t347 = 0.3e1*_t179;
  const double _t348 = 0.3e1*_t182;
  const double _t349 = _hc0[0]*_hc1[31];
  const double _t350 = _hc0[31]*_hc1[0];
  const double _t351 = 0.3e1*_hc0[15];
  const double _t352 = -_hc0[25]*_t344 - _hc1[25]*_t351 - _t349 - _t350;
  const double _t353 = _hc1[0]*_t201;
  const double _t354 = _t185*_t278;
  const double _t355 = -_hc0[15]*_t305 - 0.2e1*_t274 - 0.2e1*_t275;
  const double _t356 = 0.2e1*_t289;
  const double _t357 = -0.3e1*_t170 - 0.3e1*_t171;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t358 = _hc2[12]*_t5;
  const double _t359 = _t172*_t279;
  const double _t360 = 0.6e1*_t280;
  const double _t361 = _t173*_t277;
  const double _t362 = _hc1[25]*_t6;
  const double _t363 = _t298*_t353;
  const double _t364 = _t172*_t354;
  const double _t365 = 0.3e1*_t333;
  const double _t366 = _t277*_t282;
  const double _t367 = _t344*_t6;
  const double _t368 = _hc1[0]*_t354;
  const double _t369 = _t185*_t353;
  const double _t370 = _t172*_t344;
  const double _t371 = _t307*_t357;
  const double _t372 = _t210*_t278;
  const double _t373 = _t353*_t372;
  const double _t374 = _t277*_t34;
  const double _t375 = _t213*_t357;
  const double _t376 = 0.6e1*_hc1[25];
  const double _t377 = 0.4e1*_hc1[31];
  const double _t378 = 0.4e1*_t194;
  const double _t379 = 0.12e2*_hc1[15];
  const double _t380 = _t172*_t305;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t4 + _t10*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t4 + _t11*_t12 + _t16*_t17 + _t19*_t21;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[2]*_t22 + _hc1[3]*_t4 + _t16*_t36 + _t17*_t29 + _t23*_t24 + _t23*_t31 + _t32*_t33 + _t37*_t40;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.8e1*_hc1[1]*_t44 + 0.4e1*_hc1[3]*_t12 + _hc1[4]*_t4 + _t10*_t39*_t56 + _t17*(-_hc0[0]*_hc1[4] - _hc0[2]*_t41 - _hc0[3]*_t42 - _hc0[4]*_hc1[0] - _hc1[3]*_t43) + _t24*_t41 + _t29*_t42*_t6 + _t29*_t48 + _t31*_t41 + _t33*_t47 + _t40*_t53 + _t45*_t46 + _t46*_t52 + _t49*_t50 + _t50*_t54 + _t57*_t59;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t4 + _t17*_t62;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t63 + _hc1[6]*_t4 + _t17*_t69 + _t20*_t71 + _t64*_t9;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t63 + _hc1[7]*_t4 + _t11*_t73 + _t11*_t76 + _t12*_t72 + _t16*_t64 + _t17*_t82 + _t20*_t75 + _t32*_t71 + _t36*_t69 + _t51*_t83;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[2]*_t87 + _hc1[3]*_t63 + _hc1[7]*_t22 + _hc1[8]*_t4 + _t17*(-_hc0[0]*_hc1[8] - _hc0[2]*_t84 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t23 - _hc0[8]*_hc1[0] - _hc1[2]*_t96 - _hc1[7]*_t95) + _t20*_t94 + _t23*_t88 + _t23*_t90 + _t23*_t93 + _t24*_t84 + _t29*_t64 + _t31*_t84 + _t32*_t75 + _t44*_t89 + _t47*_t71 + _t48*_t82 + _t49*_t86 + _t51*_t97 + _t52*_t74 + _t54*_t86 + _t56*_t83 + _t85*_t86 + _t91*_t92;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t4 + _t101*_t17 + _t102*_t71 + _t63*_t89;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[1]*_t104 + _hc1[10]*_t4 + _t103*_t9 + _t105*_t106 + _t107*_t20 + _t112*_t17 + _t113*_t69 + _t114*_t71 + _t115*_t37 + _t63*_t72 + _t73*_t89 + _t76*_t89;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[10]*_t116 + _hc1[11]*_t4 + _hc1[2]*_t104 + _hc1[7]*_t117 + _t102*_t94 + _t103*_t16 + _t107*_t32 + _t11*_t121 + _t11*_t122 + _t11*_t123 + _t11*_t125 + _t11*_t129 + _t112*_t36 + _t113*_t82 + _t114*_t55*_t83 + _t118*_t73 + _t118*_t76 + _t119*_t62 + _t120*_t30 + _t126*_t91 + _t130*_t52 + _t131*_t71 + _t133*_t69 + _t134*_t135 + _t136*_t37 + _t17*(-_hc0[0]*_hc1[11] - _hc0[10]*_t11 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t118 - _hc0[7]*_t89 - _hc0[9]*_hc1[2] - _hc1[10]*_t137 - _hc1[7]*_t100) + _t88*_t89 + _t89*_t90 + _t89*_t93;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t4 + _hc1[9]*_t138 + _t102*_t146 + _t104*_t139 + _t115*_t147 + _t139*_t144 + _t143*_t17 + _t145*_t71;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[10]*_t138 + _hc1[12]*_t12 + _hc1[13]*_t4 + _hc1[9]*_t87 + _t103*_t86 + _t104*_t84 + _t105*_t149 + _t105*_t151 + _t11*_t150 + _t112*_t155 + _t114*_t146 + _t115*_t157 + _t121*_t139 + _t122*_t139 + _t123*_t139 + _t125*_t139 + _t129*_t139 + _t130*_t135 + _t134*_t151 + _t136*_t147 + _t143*_t148 + _t143*_t35 + _t144*_t84 + _t152*_t69 + _t153*_t83 + _t154*_t71 + _t156*_t83 + _t17*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t139 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t84 - _hc1[10]*_t142 - _hc1[9]*_t96);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.4e1*_hc1[12]*_t63 + _hc1[14]*_t4 + 0.8e1*_hc1[5]*_t150 + _t104*_t158 + 0.3e1*_t107*_t145 + _t115*_t164 + _t126*_t143*_t6 + 0.3e1*_t130*_t151 + _t143*_t163 + _t144*_t158 + _t147*_t165*_t83 + _t149*_t160 + _t151*_t160 + _t162*_t71 + _t168*_t70 + _t17*(-_hc0[0]*_hc1[14] - _hc0[12]*_t126 - _hc0[14]*_hc1[0] - _hc0[9]*_t158 - _hc1[12]*_t159);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t169 + _hc1[15]*_t4 + _t17*_t172;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t169 + _hc1[15]*_t12 + _hc1[16]*_t4 + _t10*_t173 + _t148*_t172 + _t17*_t178 + _t172*_t35;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[17]*_t4 + _hc1[2]*_t169 + _hc1[2]*_t179 + _t11*_t180 + _t12*_t181 + _t16*_t182 + _t16*_t183 + _t17*_t193 + _t178*_t184 + _t178*_t36 + _t185*_t21 + _t186*_t30 + _t187*_t30 + _t188*_t32 + _t194*_t52;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[17]*_t22 + _hc1[18]*_t4 + _hc1[2]*_t195 + _hc1[2]*_t202 + _hc1[3]*_t169 + _hc1[3]*_t179 + _t10*_t203 + _t16*_t205 + _t17*(-_hc0[0]*_hc1[18] - _hc0[15]*_hc1[3] - _hc0[17]*_t23 - _hc0[18]*_hc1[0] - _hc0[2]*_t197 - _hc0[3]*_hc1[15] - _hc1[17]*_t95 - _hc1[2]*_t216) + _t172*_t23*_t52 + _t182*_t29 + _t183*_t29 + _t186*_t45 + _t186*_t52 + _t188*_t47 + _t193*_t48 + _t196*_t23 + _t197*_t24 + _t197*_t31 + _t198*_t49 + _t198*_t54 + _t198*_t85 + _t20*_t212 + _t200*_t23 + _t206*_t23 + _t207*_t44 + _t208*_t23 + _t209*_t92 + _t210*_t57 + _t215*_t32 + _t217*_t51;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t63 + _hc1[19]*_t4 + _hc1[5]*_t169 + _t113*_t172 + _t17*_t222 + _t172*_t64 + _t182*_t62;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[1]*_t223 + _hc1[16]*_t63 + _hc1[19]*_t12 + _hc1[20]*_t4 + _hc1[6]*_t169 + _hc1[6]*_t179 + _t106*_t225 + _t113*_t178 + _t114*_t188 + _t148*_t222 + _t17*_t237 + _t178*_t64 + _t182*_t69 + _t183*_t69 + _t199*_t70 + _t222*_t35 + _t224*_t9 + _t226*_t30 + _t227*_t30 + _t228*_t37;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[17]*_t63 + _hc1[19]*_t24 + _hc1[19]*_t31 + _hc1[2]*_t223 + _hc1[20]*_t116 + _hc1[21]*_t4 + _hc1[7]*_t169 + _hc1[7]*_t179 + _t11*_t238 + _t11*_t240 + _t11*_t243 + _t113*_t193 + _t114*_t215 + _t119*_t172 + _t124*_t187 + _t127*_t211 + _t128*_t187 + _t131*_t188 + _t133*_t178 + _t134*_t204 + _t135*_t245 + _t16*_t224 + _t17*(-_hc0[0]*_hc1[21] - _hc0[15]*_hc1[7] - _hc0[16]*_t72 - _hc0[17]*_hc1[5] - _hc0[19]*_hc1[2] - _hc0[2]*_hc1[19] - _hc0[20]*_t11 - _hc0[21]*_hc1[0] - _hc0[5]*_hc1[17] - _hc0[7]*_hc1[15] - _hc1[16]*_t81 - _hc1[20]*_t137) + _t178*_t239 + _t180*_t72 + _t181*_t73 + _t181*_t76 + _t182*_t82 + _t183*_t82 + _t184*_t237 + _t193*_t64 + _t199*_t74 + _t203*_t70 + _t207*_t91 + _t209*_t89 + _t217*_t246 + _t222*_t49 + _t222*_t54 + _t222*_t85 + _t226*_t45 + _t226*_t52 + _t227*_t45 + _t227*_t52 + _t237*_t36 + _t241*_t30 + _t242*_t30 + _t244*_t51;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t104 + _hc1[22]*_t4 + _hc1[9]*_t169 + _t101*_t182 + _t102*_t249 + _t103*_t172 + _t106*_t226 + _t106*_t250 + _t151*_t194 + _t152*_t172 + _t155*_t222 + _t17*_t255 + _t222*_t248 + _t223*_t89 + _t247*_t63;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[1]*_t256 + _hc1[10]*_t169 + _hc1[10]*_t179 + _hc1[15]*_t121 + _hc1[15]*_t123 + _hc1[16]*_t104 + _hc1[16]*_t144 + _hc1[20]*_t117 + _hc1[22]*_t12 + _hc1[23]*_t4 + _t103*_t178 + _t105*_t257 + _t106*_t241 + _t106*_t242 + _t112*_t182 + _t112*_t183 + _t114*_t249 + _t120*_t173 + _t124*_t226 + _t124*_t250 + _t128*_t226 + _t128*_t250 + _t130*_t199 + _t133*_t222 + _t134*_t257 + _t135*_t261 + _t148*_t255 + _t149*_t225 + _t151*_t225 + _t151*_t245 + _t152*_t178 + _t153*_t213 + _t154*_t188 + _t155*_t237 + _t156*_t213 + _t157*_t228 + _t166*_t217 + _t17*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t72 - _hc0[20]*_t89 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t81 - _hc1[20]*_t100) + _t222*_t239 + _t223*_t72 + _t237*_t248 + _t238*_t89 + _t240*_t89 + _t243*_t89 + _t247*_t73 + _t247*_t76 + _t255*_t35 + _t258*_t30 + _t259*_t89 + _t260*_t37;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc1[0]*_t151*_t264 + _hc1[12]*_t169 + _hc1[12]*_t179 + _hc1[22]*_t138 + _hc1[24]*_t4 + _hc1[9]*_t262 + _t103*_t264 + _t104*_t263 + 0.3e1*_t106*_t258 + _t130*_t266 + _t139*_t151*_t172 + _t139*_t256 + _t139*_t265 + _t139*_t267 + _t139*_t268 + _t143*_t182 + _t143*_t183 + _t144*_t263 + _t145*_t249 + _t147*_t260 + _t149*_t226 + _t150*_t207 + _t151*_t226 + _t152*_t264 + _t161*_t269 + _t162*_t188 + _t163*_t255 + _t164*_t228 + _t165*_t270 + _t168*_t194 + _t17*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[22]*_t139 - _hc0[24]*_hc1[0] - _hc0[9]*_t263 - _hc1[22]*_t142 - _hc1[9]*_t271);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t272 + _hc1[25]*_t4 + _t169*_t207 + _t17*_t277 + _t172*_t273 + _t179*_t207 + _t188*_t278;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t272 + _hc1[25]*_t12 + _hc1[26]*_t4 + _t10*_t279 + _t11*_t280 + _t148*_t277 + _t169*_t181 + _t17*_t288 + _t178*_t273 + _t178*_t289 + _t179*_t181 + _t180*_t207 + _t188*_t290 + _t194*_t204 + _t207*_t281 + _t207*_t283 + _t225*_t282 + _t277*_t35 + _t291*_t37;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[17]*_t292 + _hc1[17]*_t295 + _hc1[2]*_t272 + 0.2e1*_hc1[2]*_t280 + _hc1[2]*_t299 + _hc1[25]*_t24 + _hc1[25]*_t31 + _hc1[26]*_t116 + _hc1[27]*_t4 + _t11*_t293 + _t11*_t302 + _t11*_t303 + _t16*_t296 + _t17*(-_hc0[0]*_hc1[27] - _hc0[16]*_t294 - _hc0[17]*_t207 - _hc0[2]*_hc1[25] - _hc0[25]*_hc1[2] - _hc0[26]*_t11 - _hc0[27]*_hc1[0] - _hc1[17]*_t276 - _hc1[26]*_t137) + _t180*_t294 + _t184*_t288 + _t187*_t304 + _t187*_t308 + _t188*(-_hc0[16]*_t42 - _hc1[16]*_t43 - 0.2e1*_t189 - 0.2e1*_t190 - 0.2e1*_t191 - 0.2e1*_t192) + _t193*_t273 + _t193*_t289 + _t196*_t207 + 0.4e1*_t199*_t245 + _t200*_t207 + _t203*_t301 + _t206*_t207 + _t207*_t208 + _t209*_t305 + _t21*_t298 + _t212*_t278 + _t214*_t311 + _t245*_t312 + _t277*_t49 + _t277*_t54 + _t277*_t85 + _t281*_t294 + _t283*_t294 + _t288*_t36 + _t297*_t42 + _t300*_t42 + _t306*_t51 + _t309*_t52 + _t310*_t311 + _t314*_t37;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[25]*_t63 + _hc1[28]*_t4 + _hc1[5]*_t272 + _t106*_t309 + _t113*_t277 + _t147*_t291 + _t169*_t247 + _t17*_t320 + _t179*_t247 + _t188*_t321 + _t194*_t266 + _t207*_t223 + _t222*_t273 + _t222*_t289 + _t222*_t315 + _t227*_t282 + _t277*_t64 + _t280*_t89 + _t296*_t62;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[1]*_t327 + _hc1[1]*_t328 + _hc1[20]*_t292 + _hc1[20]*_t295 + _hc1[25]*_t73 + _hc1[25]*_t76 + _hc1[26]*_t63 + _hc1[28]*_t12 + _hc1[29]*_t4 + _hc1[5]*_t302 + _hc1[5]*_t303 + _hc1[6]*_t272 + _hc1[6]*_t299 + _hc1[6]*_t322 + _t105*_t279 + _t11*_t323 + _t113*_t288 + _t114*_t331 + _t124*_t309 + _t128*_t309 + _t128*_t333 + _t132*_t277 + _t147*_t314 + _t147*_t335 + _t148*_t320 + _t157*_t291 + _t17*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[16]*_t247 - _hc0[19]*_t181 - _hc0[20]*_t207 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[20]*_t276) + _t180*_t247 + _t181*_t223 + _t181*_t324 + _t181*_t326 + _t187*_t257 + _t188*(-0.2e1*_t229 - 0.2e1*_t230 - 0.2e1*_t231 - 0.2e1*_t232 - 0.2e1*_t233 - 0.2e1*_t234 - 0.2e1*_t235 - 0.2e1*_t236) + _t199*_t250 + _t20*_t325 + _t205*_t222 + _t207*_t238 + _t207*_t240 + _t207*_t243 + _t207*_t259 + _t214*_t321 + _t225*_t332 + _t227*_t308 + _t237*_t273 + _t237*_t289 + _t237*_t315 + _t245*_t266 + _t245*_t332 + _t246*_t306 + _t247*_t281 + _t247*_t283 + _t261*_t308 + _t279*_t74 + _t280*_t72 + _t288*_t64 + _t290*_t330 + _t290*_t334 + _t296*_t69 + _t297*_t89 + _t310*_t321 + _t320*_t35 + _t321*_t329;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc1[22]*_t292 + _hc1[22]*_t295 + _hc1[25]*_t104 + _hc1[25]*_t144 + _hc1[28]*_t117 + _hc1[30]*_t4 + _hc1[9]*_t272 + _t101*_t296 + _t102*_t325 + _t103*_t277 + _t126*_t323 + _t126*_t338 + _t145*_t331 + _t147*_t342 + _t151*_t309 + _t151*_t333 + _t152*_t277 + _t155*_t320 + _t164*_t291 + _t166*_t306 + _t17*(-_hc0[0]*_hc1[30] - _hc0[19]*_t336 - _hc0[22]*_t207 - _hc0[25]*_hc1[9] - _hc0[28]*_t89 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[22]*_t276 - _hc1[28]*_t100) + 0.2e1*_t173*_t258 + _t188*(-_hc0[19]*_t126 - _hc1[19]*_t159 - 0.2e1*_t251 - 0.2e1*_t252 - 0.2e1*_t253 - 0.2e1*_t254) + _t207*_t256 + _t207*_t265 + _t207*_t267 + _t207*_t268 + _t223*_t336 + _t248*_t320 + _t250*_t332 + _t250*_t339 + _t255*_t273 + _t255*_t289 + 0.4e1*_t257*_t261 + _t258*_t282 + _t261*_t341 + _t269*_t305 + _t270*_t340 + _t324*_t336 + _t326*_t336 + _t327*_t89 + _t328*_t89 + _t334*_t340 + _t337*_t89;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t343 + _hc1[25]*_t345 + _hc1[25]*_t347 + _hc1[31]*_t4 + _t17*_t352 + _t188*_t355 + _t201*_t296 + _t272*_t344 + _t277*_t348 + _t277*_t356 + _t280*_t346 + _t291*_t357 + _t299*_t344 + _t322*_t344 + _t353*_t354;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[1]*_t343 + _hc1[16]*_t360 + _hc1[25]*_t195 + _hc1[25]*_t202 + _hc1[26]*_t345 + _hc1[26]*_t347 + _hc1[31]*_t12 + _hc1[32]*_t4 + _t10*_t358 + _t11*_t366 + _t148*_t352 + _t17*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[25]*_t197 - _hc0[26]*_t344 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[25]*_t216 - _hc1[26]*_t351) + _t188*(-_hc0[15]*_t294 - _hc0[16]*_t305 - 0.2e1*_t284 - 0.2e1*_t285 - 0.2e1*_t286 - 0.2e1*_t287) + _t197*_t272 + _t197*_t299 + _t197*_t322 + _t198*_t296 + _t198*_t362 + _t198*_t368 + _t199*_t365 + _t20*_t363 + _t214*_t355 + _t225*_t371 + _t23*_t359 + _t23*_t361 + _t23*_t364 + _t245*_t371 + _t288*_t348 + _t288*_t356 + _t288*_t367 + _t290*_t369 + _t291*(-0.3e1*_t174 - 0.3e1*_t175 - 0.3e1*_t176 - 0.3e1*_t177) + _t293*_t344 + _t297*_t346 + _t300*_t346 + _t302*_t344 + _t303*_t344 + _t304*_t370 + _t308*_t370 + _t310*_t355 + _t311*_t374 + _t312*_t333 + _t314*_t357 + _t329*_t355 + _t335*_t357 + _t35*_t352 + _t37*_t373;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc1[19]*_t360 + _hc1[25]*_t106*_t201 + _hc1[25]*_t262 + _hc1[28]*_t345 + _hc1[28]*_t347 + _hc1[31]*_t63 + _hc1[33]*_t4 + _hc1[5]*_t343 + _t102*_t363 + _t113*_t352 + _t139*_t359 + _t139*_t361 + _t139*_t364 + _t147*_t373 + _t17*(-_hc0[0]*_hc1[33] - _hc0[25]*_t263 - _hc0[28]*_t344 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[25]*_t271 - _hc1[28]*_t351) + _t188*(-_hc0[15]*_t336 - _hc0[19]*_t305 - 0.2e1*_t316 - 0.2e1*_t317 - 0.2e1*_t318 - 0.2e1*_t319) + _t227*_t371 + _t257*_t365 + _t261*_t371 + _t263*_t272 + _t263*_t299 + _t263*_t322 + _t264*_t296 + _t264*_t362 + _t264*_t368 + _t270*_t355 + _t291*(-0.3e1*_t218 - 0.3e1*_t219 - 0.3e1*_t220 - 0.3e1*_t221) + _t320*_t348 + _t320*_t356 + _t320*_t367 + _t321*_t369 + _t321*_t375 + _t323*_t346 + _t327*_t344 + _t328*_t344 + _t330*_t355 + _t332*_t370 + _t333*_t341 + _t334*_t355 + _t337*_t344 + _t338*_t346 + _t339*_t370 + _t340*_t374 + _t342*_t357 + _t352*_t64 + _t358*_t70 + _t366*_t89;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[0]*_hc2[14]*_t3 + 0.8e1*_hc1[15]*_t366 + 0.12e2*_hc1[25]*_t280 + _hc1[34]*_t4 + _t169*_t377 + _t17*(-_hc0[0]*_hc1[34] - _hc0[15]*_t377 - _hc0[25]*_t376 - _hc0[31]*_t305 - _hc0[34]*_hc1[0]) + _t179*_t377 + 0.4e1*_t182*_t352 + _t185*_t355*_t378 + _t188*(-_hc0[15]*_t376 - _hc0[25]*_t346 - 0.2e1*_t349 - 0.2e1*_t350) + _t19*_t355*_t380 + _t272*_t376 + 0.6e1*_t277*_t296 + 0.3e1*_t289*_t352 + _t291*(-_hc0[15]*_t346 - 0.3e1*_t274 - 0.3e1*_t275) + 0.6e1*_t298*_t313 + _t299*_t376 + _t305*_t343 + _t305*_t352*_t6 + _t313*_t357*_t58*(-0.4e1*_t170 - 0.4e1*_t171) + _t322*_t376 + 0.8e1*_t333*_t354 + 0.3e1*_t355*_t374 + 0.2e1*_t355*_t375 + _t357*_t372*_t378 + _t358*_t378 + _t359*_t379 + _t361*_t379 + _t364*_t379 + _t365*_t371 + _t371*_t380;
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

#define _GGA_C_REGTPSS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_regtpss.c"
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
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t8 = _t2*_t6/(_t7 * _t7);
  const double _t9 = (0.1e1 / 0.48e2)*_t5*_t8;
  const double _t10 = (gaa * gaa);
  const double _t11 = M_CBRT3;
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t16 = (_t7 * _t7 * _t7);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (M_PI * M_PI);
  const double _t19 = _t14*_t18;
  const double _t22 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t27 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = (0.1e1 / 0.768e3)*_t27;
  const double _t36 = (0.1e1 / (_t18));
  const double _t37 = _t13*_t16*_t36;
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t12 = _hc1[0]*_t11;
  const double _t20 = xc_expm1(-_hc0[0]*_t17*_t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t23 = _t21*_t22;
  const double _t24 = _t14*_t15*_t23;
  const double _t25 = _t12*_t24;
  const double _t26 = _t10*_t25;
  const double _t29 = _t26*_t28 + _t9*gaa;
  const double _t30 = _hc1[0]*_t19;
  const double _t31 = _t21*_t29;
  const double _t32 = _t30*_t31 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t30*_t33;
  const double _t35 = _t29*_t34;
  const double _t38 = _hc0[0] + _t37*xc_log1p(_t35);
  const double zk = _t38;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t40 = (0.1e1 / (na * POW_1_3(na)));
  const double _t41 = (0.1e1 / 0.6e1)*_t40;
  const double _t45 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t51 = (0.7e1 / 0.144e3)*_t50*_t8;
  const double _t53 = POW_1_3(0.18e2);
  const double _t54 = pow(na, -0.6e1);
  const double _t55 = _t53*_t54;
  const double _t56 = (0.1e1 / 0.4608e4)*_t10;
  const double _t57 = _t55*_t56;
  const double _t58 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = pow(_t7, -0.7e1);
  const double _t61 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t62 = (0.1e1 / (_t13 * _t13));
  const double _t78 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t79 = _t17*_t78;
  const double _t80 = _t1*_t41;
  const double _t81 = _t79*_t80;
  const double _t88 = (0.1e1 / 0.384e3)*_t27;
  const double _t91 = (M_PI * M_PI * M_PI * M_PI);
  const double _t39 = _hc0[1]*_t3;
  const double _t42 = _t35 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t29*_t33;
  const double _t46 = _hc1[5]*_t14;
  const double _t47 = _t45*_t46;
  const double _t48 = _t1*_t47;
  const double _t49 = _t41*_t48;
  const double _t52 = (M_PI * M_PI * M_CBRTPI)*_t23*_t46;
  const double _t59 = _t25*_t58;
  const double _t63 = _hc1[0]*_t62;
  const double _t64 = (0.1e1 / (_t20 * _t20));
  const double _t65 = _t20 + 0.1e1;
  const double _t66 = _t64*_t65;
  const double _t67 = _hc0[1]*_t66;
  const double _t68 = _t63*_t67;
  const double _t69 = _t61*_t68;
  const double _t70 = _t60*_t69;
  const double _t71 = -0.7e1 / 0.1152e4*_t10*_t59 - _t51*gaa - _t52*_t57 - _t57*_t70;
  const double _t72 = _t34*_t71;
  const double _t73 = (0.1e1 / (_t32 * _t32));
  const double _t74 = _t30*_t73;
  const double _t75 = _t29*_t66;
  const double _t76 = _hc0[1]*_t75;
  const double _t77 = _t63*_t76;
  const double _t82 = _t21*_t30;
  const double _t83 = _t71*_t82;
  const double _t84 = _t31*_t49 + _t77*_t81 - _t83;
  const double _t85 = _t29*_t84;
  const double _t86 = _t74*_t85;
  const double _t87 = -_t44*_t49 + _t72 + _t86;
  const double _t89 = _t25*gaa;
  const double _t90 = _t88*_t89 + _t9;
  const double _t92 = ((_hc1[0]) * (_hc1[0]));
  const double _t93 = _t62*_t92;
  const double _t94 = _t91*_t93;
  const double _t95 = _t73*_t90;
  const double _t96 = _t31*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = -_hc1[0]*_t14*_t18*_t33*_t90 + _t97;
  const double _t99 = -_t98;
  const double _t100 = _t37*_t43;
  const double _t101 = _t100*_t99;
  const double dF_dna = _t38 + na*(_t13*_t16*_t36*_t43*_t87 - _t39*_t41);
  const double dF_dgaa = _t101*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t102 = (0.1e1 / 0.3e1)*_t40;
  const double _t103 = (0.2e1 / 0.9e1)*_t5;
  const double _t105 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t106 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t107 = _t106/(M_CBRTPI * M_CBRTPI);
  const double _t108 = _t105*_t107;
  const double _t114 = (0.1e1 / 0.36e2)*_t108;
  const double _t121 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t122 = (0.35e2 / 0.216e3)*_t121*_t8;
  const double _t123 = pow(na, -0.7e1);
  const double _t126 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t131 = _t123*_t53;
  const double _t133 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t134 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t135 = _t133*_t134;
  const double _t136 = _t60*_t91;
  const double _t143 = (0.1e1 / 0.9216e4)*_t10;
  const double _t144 = pow(M_PI, 0.6e1);
  const double _t145 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t151 = pow(_t7, -0.10e2);
  const double _t166 = _t1*_t102;
  const double _t167 = _t166*_t78;
  const double _t168 = _t167*_t17;
  const double _t173 = _t1*_t79;
  const double _t175 = _t105*_t106;
  const double _t176 = (0.1e1 / 0.18e2)*_t175;
  const double _t177 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t181 = _t17*_t177;
  const double _t182 = _t175*_t181;
  const double _t184 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t185 = pow(_t7, -0.6e1);
  const double _t201 = (0.1e1 / 0.2304e4)*_t55;
  const double _t204 = _t201*_t60;
  const double _t222 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t223 = _t11*_t88;
  const double _t224 = _t222*_t223;
  const double _t233 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t104 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t109 = -_t87;
  const double _t110 = _t37/(_t42 * _t42);
  const double _t111 = _t110*_t87;
  const double _t112 = _t109*_t111;
  const double _t113 = _hc1[5]*_t3;
  const double _t115 = _hc1[9]*_t114 + _t103*_t113;
  const double _t116 = _t115*_t19;
  const double _t117 = _t116*_t44;
  const double _t118 = _t33*_t71;
  const double _t119 = _t102*_t48;
  const double _t120 = _t73*_t85;
  const double _t124 = _t52*_t53;
  const double _t125 = _t123*_t124;
  const double _t127 = _t126*_t25;
  const double _t128 = _t11*_t24;
  const double _t129 = _t115*_t128;
  const double _t130 = _t10*_t129;
  const double _t132 = _t131*_t70;
  const double _t137 = _hc1[5]*_t62;
  const double _t138 = _t137*_t67;
  const double _t139 = _t136*_t138;
  const double _t140 = _hc0[2]*_t66;
  const double _t141 = _t140*_t63;
  const double _t142 = _t136*_t141;
  const double _t146 = _t145*_t64;
  const double _t147 = _t144*_t146;
  const double _t148 = _hc1[0]*_t65;
  const double _t149 = _t147*_t148;
  const double _t150 = ((_hc0[1]) * (_hc0[1]));
  const double _t152 = _t150*_t151;
  const double _t153 = _t135*_t152;
  const double _t154 = (_t65 * _t65);
  const double _t155 = _hc1[0]*_t154;
  const double _t156 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t157 = _t145*_t156;
  const double _t158 = _t144*_t157;
  const double _t159 = _t155*_t158;
  const double _t160 = (0.7e1 / 0.3456e4)*_t10*_t125 + (0.119e3 / 0.3456e4)*_t10*_t127 + (0.1e1 / 0.432e3)*_t10*_t132 + _t122*gaa + _t130*_t28 + _t135*_t139*_t56 + _t135*_t142*_t143 - _t143*_t149*_t153 + _t153*_t159*_t56;
  const double _t161 = _t160*_t34;
  const double _t162 = _t74*_t84;
  const double _t163 = 0.2e1*_t71;
  const double _t164 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t165 = _t164*_t30;
  const double _t169 = _t119*_t31 + _t168*_t77 - 0.2e1*_t83;
  const double _t170 = _t169*_t85;
  const double _t171 = _t165*_t170;
  const double _t172 = _t116*_t31;
  const double _t174 = _t173*_t77;
  const double _t178 = _t137*_t177;
  const double _t179 = _t17*_t178*_t76;
  const double _t180 = _t104*_t75;
  const double _t183 = _t182*_t63;
  const double _t186 = _t155*_t29;
  const double _t187 = _t157*_t186;
  const double _t188 = _t150*_t185;
  const double _t189 = _t184*_t188;
  const double _t190 = _t176*_t189;
  const double _t191 = _t160*_t82;
  const double _t192 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t17*_t40*_t62*_t64*_t65*_t71*_t78 + (0.1e1 / 0.36e2)*_hc1[0]*_t105*_t106*_t145*_t150*_t184*_t185*_t29*_t64*_t65 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t21*_t40*_t45*_t71 - _t103*_t174 - _t172 - _t176*_t179 - _t180*_t183 - _t187*_t190 - _t191;
  const double _t193 = _t29*_t74;
  const double _t194 = _t192*_t193;
  const double _t195 = _t117 - _t118*_t119 - _t119*_t120 + _t161 + _t162*_t163 + _t171 + _t194;
  const double _t196 = _t100*_t195;
  const double _t197 = _t111*_t98;
  const double _t198 = _t49*_t90;
  const double _t199 = _hc1[5]*_t63;
  const double _t200 = _t199*_t78;
  const double _t202 = _t201*_t52;
  const double _t203 = (0.7e1 / 0.576e3)*_t59;
  const double _t205 = _t204*_t69;
  const double _t206 = -_t202*gaa - _t203*gaa - _t205*gaa - _t51;
  const double _t207 = _t206*_t34;
  const double _t208 = _t21*_t71;
  const double _t209 = _t94*_t95;
  const double _t210 = _t68*_t90;
  const double _t211 = _t206*_t82;
  const double _t212 = _t198*_t21 + _t210*_t81 - _t211;
  const double _t213 = _t193*_t212;
  const double _t214 = _t74*_t90;
  const double _t215 = _t214*_t84;
  const double _t216 = _t84*_t90;
  const double _t217 = _t164*_t94;
  const double _t218 = _t216*_t217;
  const double _t219 = 0.2e1*_t31;
  const double _t220 = -_t198*_t33 + _t200*_t80*_t96 + _t207 - _t208*_t209 + _t213 + _t215 - _t218*_t219;
  const double _t221 = _t100*_t220;
  const double _t225 = _t23*_t33;
  const double _t226 = _t225*_t93;
  const double _t227 = (_t90 * _t90);
  const double _t228 = 0.2e1*_t227;
  const double _t229 = _t21*_t94;
  const double _t230 = _t29*_t73;
  const double _t231 = _t22*_t230;
  const double _t232 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t234 = _t146*_t233;
  const double _t235 = _t232*_t234;
  const double _t236 = _t223*_t235;
  const double _t237 = _t164*_t232;
  const double _t238 = _t147*_t237;
  const double _t239 = _t228*_t238;
  const double _t240 = _t224*_t226 - _t228*_t229*_t73 - _t231*_t236 + _t239*_t29;
  const double _t241 = _t100*_t240;
  const double _t242 = _t110*_t98;
  const double _t243 = _t242*_t99;
  const double d2F_dna2 = 0.2e1*_t100*_t87 - _t102*_t39 + na*(_t103*_t39 + _t104*_t108 + _t112 + _t196);
  const double d2F_dna_dgaa = _t101 + na*(_t197 + _t221);
  const double d2F_dgaa2 = _t241*na + _t243*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t244 = (0.2e1 / 0.3e1)*_t5;
  const double _t247 = (0.1e1 / (na * na * na * na));
  const double _t248 = (0.1e1 / 0.36e2)*_t247;
  const double _t249 = (0.14e2 / 0.27e2)*_t50;
  const double _t250 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t251 = _t107*_t250;
  const double _t262 = (0.2e1 / 0.27e2)*_t251;
  const double _t265 = _t3*_t41;
  const double _t270 = _t1*_t40;
  const double _t280 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t281 = (0.455e3 / 0.648e3)*_t280*_t8;
  const double _t282 = pow(na, -0.8e1);
  const double _t284 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t285 = _t10*_t53;
  const double _t287 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t288 = _t133*_t287;
  const double _t289 = _t10*_t288;
  const double _t290 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t291 = _t11*_t78;
  const double _t297 = _t10*_t60;
  const double _t299 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t300 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t301 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t303 = pow(_t7, -0.13e2);
  const double _t309 = _t290*_t56;
  const double _t310 = _t299*_t309;
  const double _t315 = (0.1e1 / 0.256e3)*_t288;
  const double _t329 = _t270*_t79;
  const double _t339 = (0.4e1 / 0.9e1)*_t5;
  const double _t342 = _t176*_t181;
  const double _t351 = (M_PI * M_PI * M_PI);
  const double _t352 = _t17*_t351;
  const double _t357 = pow(M_PI, 0.5e1);
  const double _t358 = _t185*_t357;
  const double _t365 = pow(M_PI, 0.7e1);
  const double _t366 = pow(_t7, -0.9e1);
  const double _t371 = _t106*_t250;
  const double _t372 = (0.1e1 / 0.9e1)*_t371;
  const double _t373 = _t181*_t371;
  const double _t385 = (0.1e1 / 0.6e1)*_t247;
  const double _t392 = (0.2e1 / 0.9e1)*_t371;
  const double _t435 = (0.1e1 / 0.2304e4)*_t135;
  const double _t437 = (0.1e1 / 0.4608e4)*_t135;
  const double _t472 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t494 = _t11*_t27;
  const double _t495 = (0.1e1 / 0.192e3)*_t494;
  const double _t507 = pow(M_PI, 0.8e1);
  const double _t512 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t245 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t246 = _hc0[3]/M_PI;
  const double _t252 = (0.1e1 / 0.9e1)*_hc0[2];
  const double _t253 = (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t29*_t33*_t40*_t45 - 0.2e1*_t72 - 0.2e1*_t86;
  const double _t254 = _t37/(_t42 * _t42 * _t42);
  const double _t255 = _t254*_t87;
  const double _t256 = _t109*_t255;
  const double _t257 = _t253*_t256;
  const double _t258 = _t109*_t110;
  const double _t259 = _t195*_t258;
  const double _t260 = -_t195;
  const double _t261 = _t111*_t260;
  const double _t263 = _hc1[9]*_t3;
  const double _t264 = _hc1[12]*_t114 + _t103*_t263;
  const double _t266 = -_hc1[9]*_t262 - _t113*_t249 - _t264*_t265;
  const double _t267 = _t19*_t266;
  const double _t268 = 0.3e1*_t116;
  const double _t269 = _t160*_t33;
  const double _t271 = _t270*_t47;
  const double _t272 = (0.1e1 / 0.2e1)*_t271;
  const double _t273 = _t73*_t84;
  const double _t274 = _t273*_t71;
  const double _t275 = _t164*_t170;
  const double _t276 = 0.3e1*_t160;
  const double _t277 = _t71*_t84;
  const double _t278 = _t165*_t169;
  const double _t279 = 0.3e1*_t278;
  const double _t283 = _t10*_t124;
  const double _t286 = _t285*_t70;
  const double _t292 = _t137*_t140*_t291;
  const double _t293 = _t292*_t60;
  const double _t294 = _t290*_t66;
  const double _t295 = (0.1e1 / 0.27648e5)*_t294;
  const double _t296 = _hc0[3]*_t63;
  const double _t298 = _t291*_t296*_t297;
  const double _t302 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t304 = _t302*_t303;
  const double _t305 = _t12*_t304;
  const double _t306 = _t301*_t305;
  const double _t307 = _t300*_t306;
  const double _t308 = _t10*_t307;
  const double _t311 = _t154*_t157;
  const double _t312 = _hc0[1]*_hc0[2];
  const double _t313 = _t12*_t151;
  const double _t314 = _t311*_t312*_t313;
  const double _t316 = _t10*_t152;
  const double _t317 = _t159*_t316;
  const double _t318 = _hc1[5]*_t311;
  const double _t319 = _t11*_t152*_t318;
  const double _t320 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t321 = (_t65 * _t65 * _t65);
  const double _t322 = _t300*_t321;
  const double _t323 = _t320*_t322;
  const double _t324 = _t306*_t323;
  const double _t325 = (0.1e1 / 0.1536e4)*_t115;
  const double _t326 = _t62*_t67;
  const double _t327 = _t297*_t326*_t61;
  const double _t328 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t11*_t145*_t151*_t290*_t299*_t64*_t65 + (0.1e1 / 0.4608e4)*_hc1[0]*_t10*_t11*_t154*_t156*_t290*_t300*_t301*_t302*_t303 + (0.1e1 / 0.512e3)*_hc1[0]*_t10*_t133*_t144*_t145*_t150*_t151*_t287*_t64*_t65 + (0.1e1 / 0.9216e4)*_hc1[5]*_t10*_t11*_t145*_t150*_t151*_t290*_t299*_t64*_t65 + (0.1e1 / 0.768e3)*_t10*_t11*_t14*_t15*_t21*_t22*_t266*_t27 - 0.7e1 / 0.384e3*_t130*_t58 - 0.1e1 / 0.288e3*_t139*_t289 - 0.1e1 / 0.512e3*_t142*_t289 - _t143*_t290*_t293 - 0.595e3 / 0.2592e4*_t26*_t284 - _t281*gaa - 0.119e3 / 0.6912e4*_t282*_t283 - 0.455e3 / 0.20736e5*_t282*_t286 - _t295*_t298 - _t295*_t308 - _t309*_t324 - _t310*_t314 - _t310*_t319 - _t315*_t317 - _t325*_t327*_t55;
  const double _t330 = _t329*_t77;
  const double _t331 = _t272*_t31 + (0.1e1 / 0.2e1)*_t330 - 0.3e1*_t83;
  const double _t332 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t333 = _t170*_t332;
  const double _t334 = _t30*_t333;
  const double _t335 = _t192*_t29;
  const double _t336 = _t335*_t73;
  const double _t337 = _t71*_t74;
  const double _t338 = 0.3e1*_t192;
  const double _t340 = _t175*_t179;
  const double _t341 = _t63*_t75;
  const double _t343 = _t175*_t189;
  const double _t344 = _t187*_t343;
  const double _t345 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t17*_t40*_t62*_t64*_t65*_t71*_t78 - _hc0[2]*_t341*_t342 + (0.1e1 / 0.18e2)*_hc1[0]*_t105*_t106*_t145*_t150*_t184*_t185*_t29*_t64*_t65 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t21*_t40*_t45*_t71 - 0.2e1*_t172 - _t174*_t339 - 0.2e1*_t191 - 0.1e1 / 0.9e1*_t340 - 0.1e1 / 0.9e1*_t344;
  const double _t346 = _t165*_t85;
  const double _t347 = 0.2e1*_t278;
  const double _t348 = _t247*_t29;
  const double _t349 = _t348*_t65;
  const double _t350 = _t349*_t64;
  const double _t353 = _t350*_t352;
  const double _t354 = _t137*_t245;
  const double _t355 = _t248*_t75;
  const double _t356 = _t296*_t352;
  const double _t359 = _hc0[1]*_t146;
  const double _t360 = _hc1[0]*_t245*_t358*_t359;
  const double _t361 = _hc1[5]*_t146;
  const double _t362 = _t188*_t357;
  const double _t363 = _t361*_t362;
  const double _t364 = (0.1e1 / 0.12e2)*_t363;
  const double _t367 = _t302*_t366;
  const double _t368 = _t365*_t367;
  const double _t369 = _hc1[0]*_t368;
  const double _t370 = _t300*_t369;
  const double _t374 = _t341*_t373;
  const double _t375 = _hc0[1]*_t157;
  const double _t376 = _t155*_t375;
  const double _t377 = (0.1e1 / 0.6e1)*_t348;
  const double _t378 = _hc0[2]*_t358;
  const double _t379 = _t377*_t378;
  const double _t380 = _hc1[5]*_t377;
  const double _t381 = _t311*_t362;
  const double _t382 = _t156*_t300;
  const double _t383 = _t155*_t382;
  const double _t384 = _t368*_t383;
  const double _t386 = _t29*_t320;
  const double _t387 = _t322*_t386;
  const double _t388 = _t369*_t387;
  const double _t389 = _t146*_t148;
  const double _t390 = _t189*_t29*_t389;
  const double _t391 = _t187*_t189;
  const double _t393 = _t267*_t31;
  const double _t394 = _t115*_t29;
  const double _t395 = _t326*_t329;
  const double _t396 = _t394*_t395;
  const double _t397 = _t173*_t68*_t71;
  const double _t398 = (0.1e1 / 0.6e1)*_t71;
  const double _t399 = _t138*_t182;
  const double _t400 = _t183*_t66;
  const double _t401 = _t245*_t400;
  const double _t402 = _t389*_t71;
  const double _t403 = (0.1e1 / 0.12e2)*_t343;
  const double _t404 = _t155*_t157;
  const double _t405 = _t343*_t398;
  const double _t406 = _t160*_t21;
  const double _t407 = _t270*_t406;
  const double _t408 = _t407*_t47;
  const double _t409 = _t329*_t68;
  const double _t410 = _t160*_t409;
  const double _t411 = _t328*_t82;
  const double _t412 = _t174*_t249 + _t179*_t372 - _t208*_t268 - _t244*_t397 + _t252*_t374 - _t349*_t360 - _t349*_t364 + _t353*_t354 + _t355*_t356 + _t355*_t370 - _t372*_t390 + _t376*_t379 - _t377*_t384 + _t380*_t381 + _t385*_t388 + _t391*_t392 - _t393 + (0.1e1 / 0.2e1)*_t396 - _t398*_t399 - _t401*_t71 + _t402*_t403 - _t404*_t405 + (0.1e1 / 0.2e1)*_t408 + (0.1e1 / 0.2e1)*_t410 - _t411;
  const double _t413 = _t118*_t268 + _t120*_t268 + _t162*_t276 + _t193*_t412 + _t267*_t44 - _t269*_t272 - _t271*_t274 - _t272*_t275 - _t272*_t336 + _t277*_t279 + _t328*_t34 + _t331*_t334 + _t335*_t347 + _t337*_t338 + _t345*_t346;
  const double _t414 = _t100*_t413;
  const double _t415 = _t34*_t90;
  const double _t416 = -0.2e1*_t415 + 0.2e1*_t97;
  const double _t417 = _t256*_t416;
  const double _t418 = _t110*_t220;
  const double _t419 = _t109*_t418;
  const double _t420 = -_t220;
  const double _t421 = _t111*_t420;
  const double _t422 = _t195*_t242;
  const double _t423 = _t116*_t90;
  const double _t424 = _t115*_t63;
  const double _t425 = _t91*_t96;
  const double _t426 = _t119*_t33;
  const double _t427 = _t208*_t95;
  const double _t428 = _t167*_t199;
  const double _t429 = _t212*_t29;
  const double _t430 = _t429*_t73;
  const double _t431 = (0.7e1 / 0.1728e4)*_t125;
  const double _t432 = (0.119e3 / 0.1728e4)*_t127;
  const double _t433 = _t129*_t88;
  const double _t434 = (0.1e1 / 0.216e3)*_t132;
  const double _t436 = _t139*_t435;
  const double _t438 = _t142*_t437;
  const double _t439 = _t149*_t152*_t437;
  const double _t440 = _t152*_t435;
  const double _t441 = _t159*_t440;
  const double _t442 = _t122 + _t431*gaa + _t432*gaa + _t433*gaa + _t434*gaa + _t436*gaa + _t438*gaa - _t439*gaa + _t441*gaa;
  const double _t443 = _t200*_t270;
  const double _t444 = _t164*_t443;
  const double _t445 = _t31*_t444;
  const double _t446 = _t212*_t74;
  const double _t447 = 0.2e1*_t162;
  const double _t448 = _t119*_t21*_t90 + _t168*_t210 - 0.2e1*_t211;
  const double _t449 = _t169*_t332;
  const double _t450 = _t216*_t449;
  const double _t451 = _t450*_t94;
  const double _t452 = 0.3e1*_t31;
  const double _t453 = _t21*_t423;
  const double _t454 = _t173*_t210;
  const double _t455 = _t138*_t90;
  const double _t456 = _t404*_t90;
  const double _t457 = _t442*_t82;
  const double _t458 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t17*_t206*_t40*_t62*_t64*_t65*_t78 + (0.1e1 / 0.36e2)*_hc1[0]*_t105*_t106*_t145*_t150*_t184*_t185*_t64*_t65*_t90 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t206*_t21*_t40*_t45 - _t103*_t454 - _t104*_t400*_t90 - _t190*_t456 - _t342*_t455 - _t453 - _t457;
  const double _t459 = _t217*_t90;
  const double _t460 = _t192*_t459;
  const double _t461 = -_t119*_t430 - _t119*_t84*_t95 + _t163*_t446 + _t192*_t214 + _t193*_t458 - _t206*_t426 + _t206*_t447 - 0.4e1*_t208*_t218 - _t209*_t406 + _t216*_t278 + (0.2e1 / 0.3e1)*_t216*_t445 - _t219*_t460 + _t278*_t429 + _t33*_t423 + _t34*_t442 + _t346*_t448 - _t424*_t425 + _t427*_t428 - _t451*_t452;
  const double _t462 = _t100*_t461;
  const double _t463 = -_t240;
  const double _t464 = _t111*_t463;
  const double _t465 = _t255*_t416;
  const double _t466 = _t465*_t98;
  const double _t467 = 0.2e1*_t242;
  const double _t468 = _t199*_t61;
  const double _t469 = _t201*_t468;
  const double _t470 = _t21*_t73;
  const double _t471 = _t231*_t92;
  const double _t473 = _t361*_t472;
  const double _t474 = -_t202 - _t203 - _t205;
  const double _t475 = _t164*_t92;
  const double _t476 = _t299*_t361;
  const double _t477 = _t475*_t476;
  const double _t478 = _t227*_t477;
  const double _t479 = _t22*_t73;
  const double _t480 = _t236*_t479;
  const double _t481 = _t209*_t21;
  const double _t482 = 0.2e1*_t481;
  const double _t483 = _t22*_t64;
  const double _t484 = _t65*_t92;
  const double _t485 = _t375*_t472*_t484;
  const double _t486 = _t474*_t82;
  const double _t487 = _t204*_t485 + _t469*_t483 - _t486;
  const double _t488 = _t224*_t23*_t93;
  const double _t489 = 0.2e1*_t214;
  const double _t490 = 0.4e1*_t227;
  const double _t491 = _t164*_t229;
  const double _t492 = _t490*_t491;
  const double _t493 = _t22*_t85;
  const double _t496 = _t234*_t237;
  const double _t497 = _t495*_t496;
  const double _t498 = _t212*_t459;
  const double _t499 = 0.4e1*_t31;
  const double _t500 = _t332*_t85;
  const double _t501 = _t147*_t232;
  const double _t502 = 0.6e1*_t227;
  const double _t503 = _t163*_t227*_t238 - _t166*_t29*_t478 + _t193*_t487 + _t201*_t471*_t473 - _t206*_t482 + _t212*_t489 - _t225*_t469 + _t227*_t428*_t470 + _t273*_t488 + _t34*_t474 - _t480*_t71 - _t492*_t84 - _t493*_t497 - _t498*_t499 + _t500*_t501*_t502;
  const double _t504 = _t100*_t503;
  const double _t505 = (_t90 * _t90 * _t90);
  const double _t506 = _t235*_t494;
  const double _t508 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t509 = _t382*_t508;
  const double _t510 = _t332*_t507*_t509;
  const double _t511 = 0.6e1*_t505*_t510;
  const double _t513 = -0.1e1 / 0.64e2*_t11*_t156*_t164*_t22*_t27*_t29*_t300*_t508*_t512*_t90 - 0.6e1*_t144*_t145*_t164*_t232*_t505*_t64 + (0.1e1 / 0.64e2)*_t22*_t506*_t95 + _t29*_t511;
  const double _t514 = -_t513;
  const double _t515 = _t100*_t514;
  const double _t516 = _t110*_t463;
  const double _t517 = _t516*_t99;
  const double _t518 = _t240*_t467;
  const double _t519 = _t416*_t98;
  const double _t520 = _t254*_t99;
  const double _t521 = _t519*_t520;
  const double d3F_dna3 = _t108*_t245 + 0.3e1*_t112 + 0.3e1*_t196 + _t244*_t39 + na*(-_t246*_t248 - _t249*_t39 - _t251*_t252 + _t257 + 0.2e1*_t259 + _t261 + _t414);
  const double d3F_dna2_dgaa = 0.2e1*_t197 + 0.2e1*_t221 + na*(_t417 + _t419 + _t421 + _t422 + _t462);
  const double d3F_dna_dgaa2 = _t241 + _t243 + na*(_t220*_t467 + _t464 + _t466 + _t504);
  const double d3F_dgaa3 = _t515*na + _t517*na + _t518*na + _t521*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t523 = pow(na, -0.5e1);
  const double _t524 = (0.2e1 / 0.9e1)*_t523;
  const double _t525 = _t1*_t280;
  const double _t527 = (0.140e3 / 0.81e2)*_t121;
  const double _t528 = _t107*_t27;
  const double _t557 = pow(na, -0.9e1);
  const double _t558 = pow(na, -0.10e2);
  const double _t559 = _t285*_t558;
  const double _t560 = _t559*_t60;
  const double _t563 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t564 = _t133*_t563;
  const double _t565 = (0.565e3 / 0.20736e5)*_t564;
  const double _t566 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t567 = (0.1e1 / 0.384e3)*_t566;
  const double _t569 = _t151*_t184;
  const double _t570 = _t559*_t569;
  const double _t572 = _t10*_t566;
  const double _t575 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t577 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t578 = pow(_t13, -0.5e1);
  const double _t586 = (0.1e1 / 0.6912e4)*_t559;
  const double _t587 = _t303*_t575;
  const double _t588 = (0.5e1 / 0.864e3)*_t572;
  const double _t590 = _t53*_t56;
  const double _t597 = (0.1e1 / 0.1152e4)*_t55;
  const double _t603 = (0.4e1 / 0.3e1)*_t5;
  const double _t608 = _t15*_t17;
  const double _t610 = _t106*_t27;
  const double _t613 = _t233*_t300;
  const double _t614 = pow(_t7, -0.12e2);
  const double _t616 = _t185*_t222;
  const double _t617 = _t525*_t616;
  const double _t620 = (0.1e1 / 0.9e1)*_t525;
  const double _t623 = _t173*_t603;
  const double _t624 = (0.1e1 / 0.6e1)*_t182;
  const double _t643 = _t282*gaa;
  const double _t644 = _t288*gaa;
  const double _t645 = _t290*gaa;
  const double _t646 = _t60*gaa;
  const double _t648 = (0.1e1 / 0.2304e4)*_t645;
  const double _t649 = _t299*_t648;
  const double _t665 = (0.2e1 / 0.3e1)*_t270;
  const double _t670 = _t22*_t494;
  const double _t680 = (0.1e1 / 0.24576e5)*_t563*_t6/pow(_t7, 0.8e1);
  const double _t522 = (0.4e1 / 0.9e1)*_hc0[2];
  const double _t526 = (0.1e1 / 0.216e3)*_hc0[4]*_t525;
  const double _t529 = (0.40e2 / 0.81e2)*_hc0[2];
  const double _t530 = _t109*_t253;
  const double _t531 = _t37/(_t42 * _t42 * _t42 * _t42);
  const double _t532 = _t531*_t87;
  const double _t533 = _t530*_t532;
  const double _t534 = _t195*_t254;
  const double _t535 = 0.4e1*_t162;
  const double _t536 = _t253*_t255;
  const double _t537 = _t110*_t195;
  const double _t538 = (0.7e1 / 0.27e2)*_hc1[9]*_t528 + _t113*_t527 + _t244*_t264*_t3 - _t265*(-_hc1[12]*_t262 - _t249*_t263 - _t265*(_hc1[12]*_t103*_t3 + _hc1[14]*_t114));
  const double _t539 = _t19*_t538;
  const double _t540 = 0.4e1*_t267;
  const double _t541 = 0.6e1*_t116;
  const double _t542 = _t271*_t273;
  const double _t543 = _t164*_t169;
  const double _t544 = _t271*_t543;
  const double _t545 = (0.2e1 / 0.3e1)*_t271;
  const double _t546 = 0.6e1*_t160;
  const double _t547 = 0.4e1*_t277;
  const double _t548 = _t30*_t331;
  const double _t549 = _t449*_t548;
  const double _t550 = pow(_t32, -0.5e1);
  const double _t551 = _t170*_t550;
  const double _t552 = _t271*_t73;
  const double _t553 = _t164*_t85;
  const double _t554 = _t165*_t345;
  const double _t555 = _t500*_t548;
  const double _t556 = _t29*_t338;
  const double _t561 = (0.1e1 / 0.41472e5)*_hc0[3];
  const double _t562 = (0.1e1 / 0.165888e6)*_t66;
  const double _t568 = (0.5e1 / 0.5184e4)*_t566*_t66;
  const double _t571 = _hc0[1]*_t389;
  const double _t573 = ((_hc0[2]) * (_hc0[2]));
  const double _t574 = _t570*_t573;
  const double _t576 = _hc1[5]*_t304*_t575;
  const double _t579 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t580 = _t578*_t579;
  const double _t581 = _t577*_t580/pow(_t7, 0.16e2);
  const double _t582 = _hc1[0]*_t558;
  const double _t583 = _t285*_t582;
  const double _t584 = _t581*_t583;
  const double _t585 = _t11*_t316;
  const double _t589 = _t576*_t586;
  const double _t591 = _t582*_t590;
  const double _t592 = (_t65 * _t65 * _t65 * _t65)/pow(_t20, 0.5e1);
  const double _t593 = _hc0[2]*_t150;
  const double _t594 = _t140*_t62;
  const double _t595 = _t10*_t153;
  const double _t596 = (0.1e1 / 0.768e3)*_t115;
  const double _t598 = -0.5e1 / 0.1728e4*_hc0[2]*_t299*_t313*_t359*_t572*_t65 + (0.1e1 / 0.20736e5)*_hc0[3]*_t376*_t570 + _hc0[4]*_t177*_t560*_t562*_t63 - 0.7e1 / 0.288e3*_t10*_t128*_t266*_t58 + _t10*_t128*_t28*_t538 + _t10*_t135*_t136*_t325*_t594 + (0.455e3 / 0.10368e5)*_t10*_t139*_t564 + _t10*_t142*_t565 + (0.1e1 / 0.72e2)*_t115*_t131*_t327 + (0.119e3 / 0.576e3)*_t126*_t130 + (0.1e1 / 0.27648e5)*_t140*_t150*_t300*_t583*_t587 + _t144*_t311*_t595*_t596 - _t147*_t325*_t595*_t65 - _t149*_t316*_t565 - _t154*_t301*_t305*_t382*_t588 - _t154*_t382*_t589 + (0.7e1 / 0.82944e5)*_t155*_t156*_t559*_t581 + _t178*_t560*_t561*_t66 + (0.13685e5 / 0.7776e4)*_t26*_t290 - _t266*_t327*_t597 + (0.595e3 / 0.3888e4)*_t283*_t557 + (0.3325e4 / 0.15552e5)*_t286*_t557 + _t292*_t297*_t567 + _t298*_t568 + _t299*_t314*_t588 + (0.1e1 / 0.192e3)*_t299*_t318*_t566*_t585 + (0.1e1 / 0.41472e5)*_t300*_t559*_t576*_t66 + _t308*_t568 + _t312*_t318*_t569*_t586 - 0.1e1 / 0.13824e5*_t312*_t361*_t570*_t65 + (0.565e3 / 0.10368e5)*_t317*_t564 - _t320*_t321*_t581*_t591 + _t323*_t587*_t591*_t593 + _t323*_t589 + _t324*_t588 - _t383*_t558*_t587*_t590*_t593 - 0.1e1 / 0.55296e5*_t389*_t574 + (0.1e1 / 0.27648e5)*_t404*_t574 - _t476*_t567*_t585*_t65 - _t561*_t570*_t571 - _t562*_t584 + (0.1e1 / 0.6912e4)*_t584*_t592 + (0.910e3 / 0.243e3)*_t8*gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t599 = _t363*_t65;
  const double _t600 = (0.1e1 / 0.3e1)*_t348;
  const double _t601 = _t376*_t378;
  const double _t602 = _hc1[5]*_t381;
  const double _t604 = (0.1e1 / 0.3e1)*_t71;
  const double _t605 = _t343*_t404;
  const double _t606 = _t278*_t29;
  const double _t607 = _t524*_t75;
  const double _t609 = _t525*_t75;
  const double _t611 = _t29*_t523;
  const double _t612 = _hc1[5]*_t367;
  const double _t615 = _hc1[5]*_t29;
  const double _t618 = _t186*_t525;
  const double _t619 = _hc1[0]*_t525;
  const double _t621 = _t233*_t387;
  const double _t622 = _t512*_t580*_t614;
  const double _t625 = _t247*_t71;
  const double _t626 = (0.1e1 / 0.3e1)*_t625;
  const double _t627 = (0.1e1 / 0.3e1)*_t160;
  const double _t628 = -0.3e1*_t415 + 0.3e1*_t97;
  const double _t629 = _t220*_t254;
  const double _t630 = _t109*_t416;
  const double _t631 = 0.2e1*_t630;
  const double _t632 = 0.2e1*_t420;
  const double _t633 = _t267*_t90;
  const double _t634 = _t206*_t268;
  const double _t635 = _t424*_t91;
  const double _t636 = _t272*_t442;
  const double _t637 = 0.6e1*_t31;
  const double _t638 = _t216*_t637;
  const double _t639 = _t200*_t95;
  const double _t640 = _t212*_t71;
  const double _t641 = _t272*_t543;
  const double _t642 = _t165*_t448;
  const double _t647 = (0.1e1 / 0.13824e5)*_t294;
  const double _t650 = (0.1e1 / 0.4608e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t11*_t145*_t151*_t290*_t299*_t64*_t65*gaa + (0.1e1 / 0.2304e4)*_hc1[0]*_t11*_t154*_t156*_t290*_t300*_t301*_t302*_t303*gaa + (0.1e1 / 0.256e3)*_hc1[0]*_t133*_t144*_t145*_t150*_t151*_t287*_t64*_t65*gaa + (0.1e1 / 0.4608e4)*_hc1[5]*_t11*_t145*_t150*_t151*_t290*_t299*_t64*_t65*gaa + (0.1e1 / 0.384e3)*_t11*_t14*_t15*_t21*_t22*_t266*_t27*gaa - 0.119e3 / 0.3456e4*_t124*_t643 - 0.7e1 / 0.192e3*_t129*_t58*gaa - 0.1e1 / 0.144e3*_t139*_t644 - _t142*_t315*gaa - 0.1e1 / 0.128e3*_t152*_t159*_t644 - _t281 - 0.595e3 / 0.1296e4*_t284*_t89 - _t291*_t296*_t646*_t647 - 0.1e1 / 0.4608e4*_t293*_t645 - _t307*_t647*gaa - _t314*_t649 - _t319*_t649 - _t324*_t648 - _t326*_t55*_t596*_t61*_t646 - 0.455e3 / 0.10368e5*_t53*_t643*_t70;
  const double _t651 = (0.1e1 / 0.2e1)*_t409;
  const double _t652 = _t192*_t90;
  const double _t653 = 0.2e1*_t642;
  const double _t654 = _t347*_t90;
  const double _t655 = _t332*_t94;
  const double _t656 = _t449*_t637*_t94;
  const double _t657 = _t247*_t90;
  const double _t658 = _t248*_t90;
  const double _t659 = _t65*_t657;
  const double _t660 = _t385*_t90;
  const double _t661 = (0.1e1 / 0.6e1)*_t206;
  const double _t662 = (0.1e1 / 0.192e3)*_t11*_t145*_t22*_t232*_t233*_t27*_t29*_t64*_t73 + 0.4e1*_t21*_t227*_t62*_t73*_t91*_t92 - _t222*_t226*_t495 - _t238*_t29*_t490;
  const double _t663 = _t532*_t628;
  const double _t664 = _t224*_t424;
  const double _t666 = _t468*_t597;
  const double _t667 = _t431 + _t432 + _t433 + _t434 + _t436 + _t438 - _t439 + _t441;
  const double _t668 = _t164*_t227;
  const double _t669 = _t212*_t90;
  const double _t671 = _t496*_t670;
  const double _t672 = 0.12e2*_t227;
  const double _t673 = _t332*_t501;
  const double _t674 = _t485*_t60;
  const double _t675 = (0.1e1 / 0.128e3)*_t506;
  const double _t676 = _t662*_t98;
  const double _t677 = 0.2e1*_t463;
  const double _t678 = 0.3e1*_t519;
  const double _t679 = 0.3e1*_t242;
  const double _t681 = 0.24e2*(_t90 * _t90 * _t90 * _t90);
  const double _t682 = pow(_hc1[0], 0.5e1)*_t386*_t578;
  const double _t683 = _t99*na;
  const double _t684 = _t240*na;
  const double _t685 = _t520*na;
  const double d4F_dna4 = -0.1e1 / 0.9e1*_t246*_t247 - _t251*_t522 + 0.4e1*_t257 + 0.8e1*_t259 + 0.4e1*_t261 - 0.56e2 / 0.27e2*_t39*_t50 + 0.4e1*_t414 + na*(_t100*(0.12e2*_t116*_t274 + _t118*_t540 + _t120*_t540 - 0.2e1*_t160*_t542 - _t163*_t192*_t552 - _t163*_t544*_t84 + 0.8e1*_t192*_t278*_t71 + _t192*_t546*_t74 + _t193*((0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t145*_t154*_t156*_t185*_t247*_t357*_t71 + (0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t145*_t185*_t29*_t357*_t523*_t64*_t65 + (0.1e1 / 0.18e2)*_hc0[1]*_hc0[2]*_hc1[5]*_t1*_t145*_t185*_t222*_t280*_t29*_t64*_t65 + (0.1e1 / 0.54e2)*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t145*_t185*_t222*_t280*_t29*_t64*_t65 + (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t17*_t328*_t40*_t62*_t64*_t65*_t78 + (0.56e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t17*_t50*_t62*_t64*_t65*_t71*_t78 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[5]*_t106*_t17*_t177*_t250*_t62*_t64*_t65*_t71 + 0.2e1*_hc0[1]*_t1*_t115*_t17*_t40*_t62*_t64*_t65*_t71*_t78 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t17*_t266*_t29*_t40*_t62*_t64*_t65*_t78 - _hc0[1]*_t252*_t311*_t615*_t617 + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[0]*_t1*_t150*_t154*_t156*_t233*_t280*_t29*_t300*_t366 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t106*_t17*_t177*_t250*_t62*_t64*_t65*_t71 + (0.1e1 / 0.3e1)*_hc0[2]*_hc1[5]*_t17*_t247*_t351*_t62*_t64*_t65*_t71 + (0.1e1 / 0.9e1)*_hc0[3]*_hc1[0]*_t17*_t247*_t351*_t62*_t64*_t65*_t71 - 0.1e1 / 0.54e2*_hc0[3]*_t137*_t608*_t609 - 0.1e1 / 0.27e2*_hc0[3]*_t375*_t616*_t618 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t145*_t185*_t222*_t280*_t29*_t573*_t64*_t65 + (0.1e1 / 0.6e1)*_hc1[0]*_t1*_t280*_t29*_t320*_t321*_t512*_t578*_t579*_t614 + (0.1e1 / 0.216e3)*_hc1[0]*_t1*_t280*_t29*_t512*_t578*_t579*_t614*_t64*_t65 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t106*_t145*_t150*_t160*_t184*_t185*_t64*_t65 + (0.8e1 / 0.9e1)*_hc1[0]*_t106*_t145*_t150*_t154*_t156*_t184*_t185*_t250*_t71 + (0.40e2 / 0.81e2)*_hc1[0]*_t106*_t145*_t150*_t184*_t185*_t27*_t29*_t64*_t65 + (0.4e1 / 0.3e1)*_hc1[0]*_t154*_t156*_t29*_t300*_t302*_t365*_t366*_t523 + (0.2e1 / 0.3e1)*_hc1[0]*_t247*_t300*_t302*_t320*_t321*_t365*_t366*_t71 + (0.1e1 / 0.9e1)*_hc1[0]*_t247*_t300*_t302*_t365*_t366*_t64*_t65*_t71 - _hc1[0]*_t29*_t592*_t620*_t622 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t21*_t328*_t40*_t45 + (0.1e1 / 0.9e1)*_hc1[5]*_t1*_t154*_t156*_t233*_t280*_t29*_t300*_t302*_t366 + (0.2e1 / 0.3e1)*_hc1[5]*_t145*_t150*_t154*_t156*_t185*_t247*_t357*_t71 + (0.4e1 / 0.9e1)*_hc1[5]*_t145*_t150*_t185*_t29*_t357*_t523*_t64*_t65 + (0.1e1 / 0.6e1)*_t105*_t106*_t115*_t145*_t150*_t184*_t185*_t29*_t64*_t65 - _t137*_t352*_t522*_t523*_t75 - _t141*_t160*_t624 - _t150*_t180*_t366*_t613*_t619 - 0.7e1 / 0.108e3*_t156*_t618*_t622 - _t160*_t623*_t68 - _t174*_t527 - 0.28e2 / 0.81e2*_t179*_t610 - _t181*_t341*_t529*_t610 - 0.1e1 / 0.36e2*_t187*_t573*_t617 - 0.4e1 / 0.9e1*_t189*_t371*_t402 - _t208*_t540 - _t31*_t539 - 0.1e1 / 0.3e1*_t311*_t343*_t394 - _t326*_t394*_t623 - _t341*_t526*_t608 - _t356*_t607 - 0.1e1 / 0.6e1*_t366*_t593*_t619*_t621 - _t370*_t607 - _t378*_t571*_t626 - 0.2e1 / 0.3e1*_t384*_t625 - 0.4e1 / 0.3e1*_t388*_t523 - 0.80e2 / 0.81e2*_t391*_t610 - _t394*_t594*_t624 - _t399*_t627 - _t406*_t541 - _t598*_t82 - _t599*_t626 - 0.4e1 / 0.3e1*_t601*_t611 - 0.8e1 / 0.9e1*_t602*_t611 - _t605*_t627 - 0.1e1 / 0.54e2*_t609*_t612*_t613 - _t612*_t620*_t621) - _t230*_t412*_t545 + _t269*_t541 + _t275*_t541 + _t278*_t546*_t84 - _t328*_t33*_t545 + _t328*_t535 - _t331*_t333*_t545 + _t334*(_hc0[1]*_hc1[0]*_t1*_t17*_t40*_t62*_t64*_t65*_t71*_t78 + (0.1e1 / 0.12e2)*_hc1[0]*_t105*_t106*_t145*_t150*_t184*_t185*_t29*_t64*_t65 + _hc1[5]*_t1*_t14*_t21*_t40*_t45*_t71 - 0.3e1*_t172 - _t174*_t244 - _t183*_t245*_t75 - 0.3e1*_t191 - 0.1e1 / 0.6e1*_t340 - 0.1e1 / 0.6e1*_t344) - 0.4e1 / 0.3e1*_t335*_t544 + _t336*_t541 + 0.4e1*_t337*_t412 + _t34*_t598 - _t345*_t545*_t553 + 0.2e1*_t345*_t555 + _t346*((0.2e1 / 0.9e1)*_hc0[2]*_t374 - _t141*_t182*_t398 + (0.28e2 / 0.27e2)*_t174*_t50 + _t179*_t392 - _t208*_t541 + (0.1e1 / 0.3e1)*_t247*_t388 + (0.1e1 / 0.18e2)*_t296*_t353 + (0.1e1 / 0.18e2)*_t350*_t370 + _t352*_t380*_t594 + (0.4e1 / 0.9e1)*_t371*_t391 - _t377*_t599 - _t379*_t571 - _t384*_t600 + _t389*_t405 - _t390*_t392 - 0.2e1*_t393 + _t396 - _t397*_t603 - _t399*_t604 + _t408 + _t410 - 0.2e1*_t411 + _t600*_t601 + _t600*_t602 - _t604*_t605) + 0.3e1*_t412*_t606 + _t44*_t539 + _t547*_t549 + _t547*_t554 + _t548*_t551*(_t31*_t545 + (0.2e1 / 0.3e1)*_t330 - 0.4e1*_t83) + _t549*_t556 + _t554*_t556) - _t111*_t413 + _t246*_t524 + _t256*((0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t29*_t40*_t45*_t73*_t84 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t33*_t40*_t45*_t71 - 0.2e1*_t117 - 0.2e1*_t161 - 0.2e1*_t171 - 0.2e1*_t194 - _t535*_t71) + 0.3e1*_t258*_t413 + 0.2e1*_t260*_t536 + 0.3e1*_t260*_t537 + _t39*_t527 + _t526/(M_PI * M_CBRTPI) + _t528*_t529 + 0.3e1*_t530*_t534 + _t533*((0.1e1 / 0.2e1)*_hc1[5]*_t1*_t14*_t29*_t33*_t40*_t45 - 0.3e1*_t72 - 0.3e1*_t86));
  const double d4F_dna3_dgaa = 0.3e1*_t417 + 0.3e1*_t419 + 0.3e1*_t421 + 0.3e1*_t422 + 0.3e1*_t462 + na*(_t100*(0.3e1*_t162*_t442 - _t164*_t635*_t638 - _t169*_t216*_t331*_t499*_t550*_t94 - _t192*_t272*_t95 + _t192*_t654 + _t193*((0.1e1 / 0.2e1)*_t115*_t395*_t90 - _t173*_t206*_t244*_t68 + _t181*_t372*_t455 - _t189*_t372*_t389*_t90 + _t189*_t392*_t456 + _t206*_t389*_t403 - _t206*_t401 - _t21*_t633 - _t21*_t634 + _t21*_t636 + _t249*_t454 + _t252*_t373*_t63*_t66*_t90 + _t323*_t369*_t660 + _t352*_t354*_t657*_t66 + _t356*_t658*_t66 - _t360*_t659 - _t364*_t659 + _t370*_t658*_t66 - _t384*_t660 - _t399*_t661 + _t442*_t651 + _t601*_t660 + _t602*_t660 - _t605*_t661 - _t650*_t82) + _t206*_t279*_t84 + _t206*_t338*_t74 - _t206*_t542 + 0.2e1*_t208*_t216*_t444 - 0.9e1*_t208*_t451 - 0.6e1*_t208*_t460 + _t214*_t412 - _t216*_t345*_t452*_t655 + _t216*_t554 - _t216*_t641 - 0.6e1*_t218*_t406 - _t219*_t412*_t459 - _t230*_t272*_t458 - _t266*_t425*_t63 + _t268*_t430 - _t272*_t448*_t553 + 0.3e1*_t273*_t423 + _t276*_t446 + 0.3e1*_t277*_t642 + _t279*_t640 + (0.3e1 / 0.2e1)*_t31*_t443*_t450 - _t328*_t481 + _t33*_t633 + _t33*_t634 - _t33*_t636 + _t334*(_t21*_t272*_t90 - 0.3e1*_t211 + _t651*_t90) + _t335*_t653 + 0.3e1*_t337*_t458 + _t34*_t650 + _t346*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t17*_t206*_t40*_t62*_t64*_t65*_t78 + (0.1e1 / 0.18e2)*_hc1[0]*_t105*_t106*_t145*_t150*_t184*_t185*_t64*_t65*_t90 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t206*_t21*_t40*_t45 - _t141*_t342*_t90 - _t339*_t454 - 0.1e1 / 0.9e1*_t343*_t456 - 0.1e1 / 0.9e1*_t399*_t90 - 0.2e1*_t453 - 0.2e1*_t457) + (0.1e1 / 0.2e1)*_t407*_t639 - 0.3e1*_t427*_t635 + _t429*_t549 + _t429*_t554 - _t429*_t641 + _t445*_t652 + _t448*_t555 + _t450*_t548 + 0.2e1*_t458*_t606 - _t552*_t640 - _t652*_t656) - _t111*_t461 + _t242*_t413 + _t256*((0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t33*_t40*_t45*_t90 + 0.4e1*_t164*_t21*_t29*_t62*_t84*_t90*_t91*_t92 - 0.2e1*_t207 + 0.2e1*_t21*_t62*_t71*_t73*_t90*_t91*_t92 - 0.2e1*_t213 - 0.2e1*_t215 - _t428*_t96) + 0.2e1*_t258*_t461 + _t260*_t418 + _t260*_t465 + _t420*_t536 + _t530*_t629 + _t533*_t628 + _t534*_t631 + _t537*_t632);
  const double d4F_dna2_dgaa2 = 0.4e1*_t220*_t242 + 0.2e1*_t464 + 0.2e1*_t466 + 0.2e1*_t504 + na*(_t100*(-_t115*_t223*_t234*_t471 - _t119*_t230*_t487 + _t147*_t228*_t394*_t475 + _t160*_t239 - _t160*_t480 + _t163*_t487*_t74 + _t192*_t488*_t73 - _t192*_t492 + _t193*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t17*_t40*_t474*_t62*_t64*_t65*_t78 - _hc0[2]*_t158*_t437*_t484*_t60 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t21*_t40*_t45*_t474 - _hc1[5]*_t144*_t148*_t375*_t435*_t60 - 0.1e1 / 0.1728e4*_t131*_t674 + (0.1e1 / 0.4608e4)*_t133*_t134*_t150*_t151*_t156*_t300*_t507*_t65*_t92 - _t154*_t300*_t320*_t440*_t507*_t92 - _t483*_t664 - _t667*_t82) + _t206*_t21*_t639*_t665 - 0.8e1*_t206*_t216*_t491 + 0.4e1*_t206*_t446 - 0.8e1*_t208*_t498 + (0.4e1 / 0.3e1)*_t21*_t443*_t668*_t84 - _t212*_t545*_t95 + _t212*_t654 + _t216*_t653 - _t22*_t333*_t675 - _t22*_t335*_t497 + _t225*_t664 - _t228*_t270*_t476*_t500*_t92 - _t228*_t470*_t635 - _t229*_t449*_t502*_t84 - _t23*_t273*_t666 - 0.1e1 / 0.96e2*_t277*_t671 + _t277*_t672*_t673 + _t335*_t502*_t673 + _t34*_t667 + _t346*(_t483*_t666 - 0.2e1*_t486 + _t597*_t674) - _t426*_t474 + _t429*_t653 - _t442*_t482 + (0.4e1 / 0.3e1)*_t445*_t669 + _t447*_t474 - _t448*_t638*_t655 - _t458*_t459*_t499 + _t458*_t489 + (0.1e1 / 0.576e3)*_t473*_t475*_t493*_t55 + _t473*_t479*_t597*_t71*_t92 - _t478*_t665*_t71 + _t487*_t606 + _t488*_t543*_t84 + _t501*_t551*_t672 - _t656*_t669) - _t111*_t503 + _t195*_t516 + _t256*_t662 + _t258*_t503 + _t418*_t632 + _t461*_t467 + _t465*_t632 + _t519*_t534 + _t629*_t631 + _t630*_t663);
  const double d4F_dna_dgaa3 = _t515 + _t517 + _t518 + _t521 + na*(_t100*(0.3e1*_hc1[0]*_t14*_t18*_t487*_t73*_t90 + _hc1[5]*_t1*_t156*_t232*_t29*_t300*_t301*_t332*_t40*_t505 + (0.1e1 / 0.384e3)*_hc1[5]*_t145*_t22*_t472*_t53*_t54*_t64*_t73*_t90*_t92 + (0.1e1 / 0.64e2)*_t11*_t156*_t164*_t22*_t27*_t300*_t508*_t512*_t71*_t90 + (0.3e1 / 0.64e2)*_t11*_t156*_t22*_t27*_t29*_t300*_t332*_t508*_t512*_t84*_t90 + (0.1e1 / 0.128e3)*_t11*_t21*_t212*_t22*_t222*_t27*_t62*_t73*_t92 + 0.6e1*_t144*_t145*_t164*_t206*_t227*_t232*_t64 + 0.18e2*_t144*_t145*_t212*_t227*_t232*_t29*_t332*_t64 + 0.18e2*_t144*_t145*_t232*_t332*_t505*_t64*_t84 - _t206*_t479*_t675 - _t212*_t491*_t672 - 0.1e1 / 0.32e2*_t216*_t671 - 0.1e1 / 0.384e3*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t22*_t237*_t382*_t55*_t615*_t90 - _t270*_t477*_t505 - 0.1e1 / 0.64e2*_t429*_t671 - _t459*_t487*_t637 - 0.3e1*_t474*_t481 - 0.24e2*_t505*_t507*_t509*_t550*_t85 - _t511*_t71) + _t111*_t513 + _t255*_t676 + 0.3e1*_t418*_t463 + _t465*_t677 + _t503*_t679 + _t519*_t663 + _t629*_t678);
  const double d4F_dgaa4 = _t100*na*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t164*_t680*_t682 - 0.3e1 / 0.32e2*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t227*_t332*_t670*_t682 + (0.3e1 / 0.32e2)*_t509*_t512*_t668*_t670 - _t509*_t577*_t680*_t73 - _t510*_t681 + pow(M_PI, 0.10e2)*_t550*_t681*_t682) + _t110*_t513*_t683 + _t254*_t678*_t684 + _t416*_t677*_t685 + _t514*_t679*na + 0.3e1*_t516*_t684 + _t519*_t531*_t628*_t683 + _t676*_t685;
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
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t9*(-_t13 + 0.2e1*na);
  const double _t15 = _t14 <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t17 = _t14 > 0;
  const double _t18 = p->zeta_threshold - 0.1e1;
  const double _t19 = my_piecewise3(_t17, _t10, _t18);
  const double _t20 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t19));
  const double _t21 = -0.2e1*nb;
  const double _t22 = _t9*(-_t13 - _t21);
  const double _t23 = _t22 <= 0;
  const double _t24 = _t22 > 0;
  const double _t25 = my_piecewise3(_t24, -_t10, _t18);
  const double _t26 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t16, _t26) + 0.1e1;
  const double _t28 = (_t27 * _t27);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = _t3*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _t12*_t32;
  const double _t34 = (0.1e1 / 0.48e2)*_t33;
  const double _t35 = (_t11 * _t11);
  const double _t36 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t38 = M_CBRT3;
  const double _t39 = _t37*_t38;
  const double _t40 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t41 = 0.1e1 - M_LN2;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = (_t27 * _t27 * _t27);
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = (M_PI * M_PI);
  const double _t46 = _t42*_t45;
  const double _t47 = _t44*_t46;
  const double _t65 = _t41/_t45;
  const double _t66 = _t43*_t65;
  double _hc0[15];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[15];
  mbeta(p, _t7, 0, _hc1);
  const double _t48 = xc_expm1(-_hc0[0]*_t47);
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t42*_t49;
  const double _t51 = _t40*_t50;
  const double _t52 = _t39*_t51;
  const double _t53 = _t36*_t52;
  const double _t54 = _t35*_t53;
  const double _t55 = (0.1e1 / 0.768e3)*_hc1[0];
  const double _t56 = _t54*_t55;
  const double _t57 = _t11*_t34 + _t56;
  const double _t58 = _hc1[0]*_t46;
  const double _t59 = _t49*_t57;
  const double _t60 = _t58*_t59 + 0.1e1;
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = _t58*_t61;
  const double _t63 = _t57*_t62;
  const double _t64 = xc_log1p(_t63);
  const double _t67 = _hc0[0] + _t64*_t66;
  const double zk = _t67;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t68 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t69 = _t5*_t68;
  const double _t70 = (0.1e1 / 0.6e1)*_t69;
  const double _t72 = -_t9;
  const double _t73 = (0.1e1 / (_t1 * _t1));
  const double _t74 = _t73*_t8;
  const double _t75 = _t72 + _t74;
  const double _t76 = -_t75;
  const double _t80 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t81 = _t2*_t68;
  const double _t82 = _t80*_t81;
  const double _t90 = my_piecewise3(_t17, _t76, 0);
  const double _t91 = _t19 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = _t20 + 0.1e1;
  const double _t94 = (0.2e1 / 0.3e1)*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = my_piecewise3(_t15, 0, _t90*_t95);
  const double _t97 = my_piecewise3(_t24, _t75, 0);
  const double _t98 = _t25 + 0.1e1;
  const double _t99 = (0.1e1 / (_t98));
  const double _t100 = _t26 + 0.1e1;
  const double _t101 = (0.2e1 / 0.3e1)*_t100;
  const double _t102 = _t101*_t99;
  const double _t103 = my_piecewise3(_t23, 0, _t102*_t97);
  const double _t104 = (0.3e1 / 0.2e1)*_t103 + (0.3e1 / 0.2e1)*_t96;
  const double _t105 = -_t104;
  const double _t106 = _t37*_t46;
  const double _t114 = _t40*_t42;
  const double _t118 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t119 = _t118*_t32;
  const double _t120 = (0.7e1 / 0.144e3)*_t119;
  const double _t121 = pow(_t1, -0.6e1);
  const double _t122 = _t121*_t37;
  const double _t124 = POW_1_3(0.18e2);
  const double _t125 = (M_PI * M_PI * M_CBRTPI);
  const double _t126 = _t124*_t125;
  const double _t130 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t136 = _t103 + _t96;
  const double _t137 = -_t136;
  const double _t138 = pow(_t27, -0.5e1);
  const double _t139 = -0.2e1*_t103 - 0.2e1*_t96;
  const double _t159 = _t28*_t65;
  const double _t163 = _t74 + _t9;
  const double _t164 = -_t163;
  const double _t168 = my_piecewise3(_t24, _t163, 0);
  const double _t169 = my_piecewise3(_t23, 0, _t102*_t168);
  const double _t170 = my_piecewise3(_t17, _t164, 0);
  const double _t171 = my_piecewise3(_t15, 0, _t170*_t95);
  const double _t172 = (0.3e1 / 0.2e1)*_t169 + (0.3e1 / 0.2e1)*_t171;
  const double _t173 = -_t172;
  const double _t180 = _t169 + _t171;
  const double _t181 = -_t180;
  const double _t182 = -0.2e1*_t169 - 0.2e1*_t171;
  const double _t196 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t200 = (M_PI * M_PI * M_PI * M_PI);
  const double _t202 = (0.1e1 / (_t41 * _t41));
  const double _t211 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t71 = -_hc0[5]*_t70;
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = _t71 + _t77;
  const double _t79 = _t57*_t61;
  const double _t83 = _hc1[5]*_t42;
  const double _t84 = _t82*_t83;
  const double _t85 = (0.1e1 / 0.6e1)*_t84;
  const double _t86 = -_t79*_t85;
  const double _t87 = _t36*_t55;
  const double _t88 = _t35*_t87;
  const double _t89 = _t47*_t78;
  const double _t107 = _hc0[0]*_t106;
  const double _t108 = _t105*_t107;
  const double _t109 = -_t108 - _t89;
  const double _t110 = (0.1e1 / (_t48 * _t48));
  const double _t111 = _t48 + 0.1e1;
  const double _t112 = _t110*_t111;
  const double _t113 = _t109*_t112;
  const double _t115 = _t113*_t114;
  const double _t116 = _t115*_t39;
  const double _t117 = _t116*_t88;
  const double _t123 = _hc1[5]*_t50;
  const double _t127 = _t123*_t126;
  const double _t128 = _t122*_t127;
  const double _t129 = (0.1e1 / 0.4608e4)*_t128;
  const double _t131 = _hc1[0]*_t130;
  const double _t132 = _t131*_t52;
  const double _t133 = (0.7e1 / 0.1152e4)*_t132;
  const double _t134 = _t129*_t35 + _t133*_t35;
  const double _t135 = _t11*_t120 + _t134;
  const double _t140 = -0.1e1 / 0.768e3*_hc1[0]*_t138*_t139*_t35*_t36*_t38*_t40*_t42*_t49 - 0.1e1 / 0.48e2*_t11*_t12*_t137*_t3*_t30*_t44;
  const double _t141 = -_t117 - _t135 - _t140;
  const double _t142 = _t141*_t62;
  const double _t143 = (0.1e1 / (_t60 * _t60));
  const double _t144 = _t143*_t58;
  const double _t145 = (0.1e1 / 0.6e1)*_t59;
  const double _t146 = _t145*_t84;
  const double _t147 = _t57*_t58;
  const double _t148 = _t113*_t147;
  const double _t149 = _t49*_t58;
  const double _t150 = _t141*_t149;
  const double _t151 = _t146 + _t148 - _t150;
  const double _t152 = _t151*_t57;
  const double _t153 = _t144*_t152;
  const double _t154 = _t142 + _t153 + _t86;
  const double _t155 = _t63 + 0.1e1;
  const double _t156 = (0.1e1 / (_t155));
  const double _t157 = _t156*_t66;
  const double _t158 = _t154*_t157;
  const double _t160 = _t159*_t64;
  const double _t161 = _t104*_t160;
  const double _t162 = _t158 + _t161;
  const double _t165 = _hc0[1]*_t164;
  const double _t166 = _t165 + _t71;
  const double _t167 = _t166*_t47;
  const double _t174 = _t107*_t173;
  const double _t175 = -_t167 - _t174;
  const double _t176 = _t112*_t175;
  const double _t177 = _t114*_t176;
  const double _t178 = _t177*_t39;
  const double _t179 = _t178*_t88;
  const double _t183 = -0.1e1 / 0.768e3*_hc1[0]*_t138*_t182*_t35*_t36*_t38*_t40*_t42*_t49 - 0.1e1 / 0.48e2*_t11*_t12*_t181*_t3*_t30*_t44;
  const double _t184 = -_t135 - _t179 - _t183;
  const double _t185 = _t184*_t62;
  const double _t186 = _t112*_t147;
  const double _t187 = _t175*_t186;
  const double _t188 = _t149*_t184;
  const double _t189 = _t146 + _t187 - _t188;
  const double _t190 = _t144*_t57;
  const double _t191 = _t189*_t190;
  const double _t192 = _t185 + _t191 + _t86;
  const double _t193 = _t157*_t192;
  const double _t194 = _t160*_t172;
  const double _t195 = _t193 + _t194;
  const double _t197 = _t53*_t55;
  const double _t198 = _t196*_t197 + _t34;
  const double _t199 = _t143*_t198;
  const double _t201 = ((_hc1[0]) * (_hc1[0]));
  const double _t203 = _t201*_t202;
  const double _t204 = _t200*_t203;
  const double _t205 = _t204*_t59;
  const double _t206 = _t199*_t205;
  const double _t207 = -_hc1[0]*_t198*_t42*_t45*_t61 + _t206;
  const double _t208 = -_t207;
  const double _t209 = _t157*_t208;
  const double _t210 = _t1*_t209;
  const double _t212 = _t197*_t211 + (0.1e1 / 0.24e2)*_t33;
  const double _t213 = _t143*_t212;
  const double _t214 = _t205*_t213;
  const double _t215 = -_hc1[0]*_t212*_t42*_t45*_t61 + _t214;
  const double _t216 = -_t215;
  const double _t217 = _t157*_t216;
  const double dF_dna = _t1*(_t162 + _t78) + _t67;
  const double dF_dnb = _t1*(_t166 + _t195) + _t67;
  const double dF_dgaa = _t210;
  const double dF_dgab = _t1*_t217;
  const double dF_dgbb = _t210;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t218 = (0.1e1 / 0.3e1)*_t69;
  const double _t221 = (0.2e1 / 0.9e1)*_t12;
  const double _t223 = 0.2e1*_t73;
  const double _t224 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t225 = 0.2e1*_t224;
  const double _t226 = _t225*_t8;
  const double _t227 = -_t223 + _t226;
  const double _t239 = _t105*_t106;
  const double _t241 = (_t90 * _t90);
  const double _t242 = (0.1e1 / (_t91 * _t91));
  const double _t243 = _t242*_t93;
  const double _t244 = (0.2e1 / 0.9e1)*_t243;
  const double _t245 = my_piecewise3(_t17, _t227, 0);
  const double _t246 = my_piecewise3(_t15, 0, -_t241*_t244 + _t245*_t95);
  const double _t247 = my_piecewise3(_t24, -_t227, 0);
  const double _t248 = (_t97 * _t97);
  const double _t249 = (0.1e1 / (_t98 * _t98));
  const double _t250 = _t100*_t249;
  const double _t251 = (0.2e1 / 0.9e1)*_t250;
  const double _t252 = my_piecewise3(_t23, 0, _t102*_t247 - _t248*_t251);
  const double _t253 = (0.3e1 / 0.2e1)*_t246 + (0.3e1 / 0.2e1)*_t252;
  const double _t254 = -_t253;
  const double _t256 = _t105*_t139;
  const double _t257 = _t138*_t46;
  const double _t264 = (0.1e1 / 0.2304e4)*_t122;
  const double _t272 = (0.1e1 / 0.384e3)*_t36;
  const double _t274 = _t138*_t139;
  const double _t275 = _t274*_t38;
  const double _t279 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t280 = _t279*_t32;
  const double _t281 = (0.35e2 / 0.216e3)*_t280;
  const double _t282 = _t221*_t5;
  const double _t283 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t285 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t286 = (0.1e1 / 0.36e2)*_t285;
  const double _t289 = pow(_t1, -0.7e1);
  const double _t293 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t299 = _t31*_t44;
  const double _t300 = _t118*_t299;
  const double _t301 = _t137*_t300;
  const double _t302 = (0.7e1 / 0.72e2)*_t301;
  const double _t303 = _t246 + _t252;
  const double _t304 = -_t303;
  const double _t305 = _t12*_t299;
  const double _t306 = _t304*_t305;
  const double _t307 = (0.1e1 / 0.48e2)*_t306;
  const double _t308 = _t31*_t37;
  const double _t309 = _t12*_t308;
  const double _t310 = _t137*_t309;
  const double _t311 = _t105*_t310;
  const double _t312 = (0.1e1 / 0.48e2)*_t311;
  const double _t319 = -0.2e1*_t246 - 0.2e1*_t252;
  const double _t325 = _t35*_t39;
  const double _t336 = -0.5e1 / 0.2e1*_t103 - 0.5e1 / 0.2e1*_t96;
  const double _t337 = _t139*_t336;
  const double _t338 = pow(_t27, -0.6e1);
  const double _t380 = _t104*_t136;
  const double _t405 = _t106*_t173;
  const double _t407 = my_piecewise3(_t17, _t226, 0);
  const double _t408 = _t170*_t244;
  const double _t409 = my_piecewise3(_t15, 0, _t407*_t95 - _t408*_t90);
  const double _t410 = my_piecewise3(_t24, -_t226, 0);
  const double _t411 = _t168*_t251;
  const double _t412 = my_piecewise3(_t23, 0, _t102*_t410 - _t411*_t97);
  const double _t413 = (0.3e1 / 0.2e1)*_t409 + (0.3e1 / 0.2e1)*_t412;
  const double _t414 = -_t413;
  const double _t422 = (0.1e1 / 0.4608e4)*_t35;
  const double _t428 = (0.7e1 / 0.1152e4)*_t35;
  const double _t435 = _t138*_t38;
  const double _t444 = (0.7e1 / 0.144e3)*_t301;
  const double _t445 = _t181*_t300;
  const double _t446 = (0.7e1 / 0.144e3)*_t445;
  const double _t447 = _t409 + _t412;
  const double _t448 = -_t447;
  const double _t449 = _t305*_t448;
  const double _t450 = (0.1e1 / 0.48e2)*_t449;
  const double _t451 = _t173*_t310;
  const double _t452 = (0.1e1 / 0.48e2)*_t451;
  const double _t458 = -0.2e1*_t409 - 0.2e1*_t412;
  const double _t459 = -0.5e1 / 0.2e1*_t169 - 0.5e1 / 0.2e1*_t171;
  const double _t460 = _t139*_t459;
  const double _t494 = _t223 + _t226;
  const double _t501 = my_piecewise3(_t17, _t494, 0);
  const double _t502 = (_t170 * _t170);
  const double _t503 = my_piecewise3(_t15, 0, -_t244*_t502 + _t501*_t95);
  const double _t504 = (_t168 * _t168);
  const double _t505 = my_piecewise3(_t24, -_t494, 0);
  const double _t506 = my_piecewise3(_t23, 0, _t102*_t505 - _t251*_t504);
  const double _t507 = (0.3e1 / 0.2e1)*_t503 + (0.3e1 / 0.2e1)*_t506;
  const double _t508 = -_t507;
  const double _t520 = (0.7e1 / 0.72e2)*_t445;
  const double _t521 = _t503 + _t506;
  const double _t522 = -_t521;
  const double _t523 = _t305*_t522;
  const double _t524 = (0.1e1 / 0.48e2)*_t523;
  const double _t525 = (0.1e1 / 0.48e2)*_t309;
  const double _t526 = _t173*_t181;
  const double _t527 = _t525*_t526;
  const double _t529 = (0.1e1 / 0.2304e4)*_t182;
  const double _t531 = -0.2e1*_t503 - 0.2e1*_t506;
  const double _t584 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t646 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t647 = _t39*_t646;
  const double _t648 = _t272*_t647;
  const double _t654 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t655 = (0.1e1 / (_t41 * _t41 * _t41));
  const double _t660 = _t272*_t39;
  const double _t663 = pow(M_PI, 0.6e1);
  const double _t677 = (0.1e1 / 0.192e3)*_t36;
  const double _t680 = _t39*_t677;
  const double _t688 = (0.1e1 / 0.96e2)*_t36;
  const double _t689 = _t39*_t688;
  const double _t219 = -_hc0[5]*_t218;
  const double _t220 = _hc0[5]*_t5;
  const double _t222 = _t220*_t221;
  const double _t228 = _hc0[1]*_t227;
  const double _t229 = -_hc0[6]*_t70;
  const double _t230 = _hc0[2]*_t76 + _t229;
  const double _t231 = _t230*_t76;
  const double _t232 = -_hc0[9]*_t70;
  const double _t233 = _hc0[6]*_t76 + _t232;
  const double _t234 = _t228 + _t231 - _t233*_t70;
  const double _t235 = _t222 + _t234;
  const double _t236 = _t112*_t114;
  const double _t237 = _t236*_t39;
  const double _t238 = _t235*_t47;
  const double _t240 = _t239*_t78;
  const double _t255 = _t107*_t254;
  const double _t258 = _hc0[0]*_t257;
  const double _t259 = _t256*_t258;
  const double _t260 = _t255 + _t259;
  const double _t261 = -_t238 - 0.2e1*_t240 - _t260;
  const double _t262 = _t261*_t88;
  const double _t263 = _t237*_t262;
  const double _t265 = _t126*_t83;
  const double _t266 = _t113*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t267*_t35;
  const double _t269 = (0.7e1 / 0.576e3)*_t131;
  const double _t270 = _t269*_t35;
  const double _t271 = _t116*_t270;
  const double _t273 = _hc1[0]*_t272;
  const double _t276 = _t273*_t275;
  const double _t277 = _t115*_t35;
  const double _t278 = _t276*_t277;
  const double _t284 = _hc1[9]*_t283;
  const double _t287 = _hc1[5]*_t282 + _t284*_t286;
  const double _t288 = (0.1e1 / 0.768e3)*_t54;
  const double _t290 = _t127*_t37;
  const double _t291 = _t289*_t290;
  const double _t292 = (0.7e1 / 0.3456e4)*_t291;
  const double _t294 = _hc1[0]*_t52;
  const double _t295 = _t293*_t294;
  const double _t296 = (0.119e3 / 0.3456e4)*_t295;
  const double _t297 = _t292*_t35 + _t296*_t35;
  const double _t298 = _t11*_t281 + _t287*_t288 + _t297;
  const double _t313 = _t38*_t51;
  const double _t314 = _t274*_t313;
  const double _t315 = _t269*_t314;
  const double _t316 = _t121*_t127;
  const double _t317 = _t274*_t316;
  const double _t318 = (0.1e1 / 0.2304e4)*_t317;
  const double _t320 = _t138*_t313;
  const double _t321 = _t320*_t88;
  const double _t322 = _t236*_t55;
  const double _t323 = (_t109 * _t109);
  const double _t324 = _t323*_t36;
  const double _t326 = _t324*_t325;
  const double _t327 = _t322*_t326;
  const double _t328 = (0.1e1 / (_t48 * _t48 * _t48));
  const double _t329 = (_t111 * _t111);
  const double _t330 = _t328*_t329;
  const double _t331 = _t323*_t330;
  const double _t332 = _t114*_t331;
  const double _t333 = _t273*_t39;
  const double _t334 = _t333*_t35;
  const double _t335 = _t332*_t334;
  const double _t339 = _t313*_t338;
  const double _t340 = _t339*_t88;
  const double _t341 = -_t11*_t302 + _t11*_t307 + _t11*_t312 - _t315*_t35 - _t318*_t35 + _t319*_t321 - _t327 + _t335 + _t337*_t340;
  const double _t342 = -_t263 + _t268 + _t271 - _t278 + _t298 + _t341;
  const double _t343 = _t342*_t62;
  const double _t344 = _t287*_t46;
  const double _t345 = _t344*_t79;
  const double _t346 = _t344*_t59;
  const double _t347 = _t33*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t56;
  const double _t348 = _t323*_t347;
  const double _t349 = _t348*_t58;
  const double _t350 = 0.2e1*_t330;
  const double _t351 = _t349*_t350;
  const double _t352 = (0.1e1 / 0.3e1)*_t84;
  const double _t353 = _t113*_t57;
  const double _t354 = _t352*_t353;
  const double _t355 = _t149*_t342;
  const double _t356 = 0.2e1*_hc1[0]*_t109*_t110*_t111*_t141*_t42*_t45 + _hc1[0]*_t110*_t111*_t261*_t42*_t45*_t57 + _hc1[0]*_t110*_t111*_t323*_t347*_t42*_t45 + (0.1e1 / 0.3e1)*_hc1[5]*_t141*_t2*_t42*_t49*_t68*_t80 - _t346 - _t351 - _t354 - _t355;
  const double _t357 = _t190*_t356;
  const double _t358 = _t144*_t151;
  const double _t359 = 0.2e1*_t358;
  const double _t360 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t361 = _t360*_t58;
  const double _t362 = _t352*_t59;
  const double _t363 = 0.2e1*_t148;
  const double _t364 = -0.2e1*_t150 + _t362 + _t363;
  const double _t365 = _t152*_t364;
  const double _t366 = _t361*_t365;
  const double _t367 = _t141*_t61;
  const double _t368 = _t143*_t152;
  const double _t369 = -_t352*_t367 - _t352*_t368;
  const double _t370 = _t141*_t359 + _t343 + _t345 + _t357 + _t366 + _t369;
  const double _t371 = _t157*_t370;
  const double _t372 = _t160*_t253;
  const double _t373 = (0.1e1 / (_t155 * _t155));
  const double _t374 = _t373*_t66;
  const double _t375 = -_t154;
  const double _t376 = _t154*_t375;
  const double _t377 = _t374*_t376;
  const double _t378 = _t64*_t65;
  const double _t379 = _t27*_t378;
  const double _t381 = _t379*_t380;
  const double _t382 = _t156*_t159;
  const double _t383 = _t104*_t382;
  const double _t384 = _t154*_t383;
  const double _t385 = _t371 + _t372 + _t377 + _t381 + 0.2e1*_t384;
  const double _t386 = _t184*_t61;
  const double _t387 = _t189*_t57;
  const double _t388 = _t143*_t387;
  const double _t389 = _t184*_t358;
  const double _t390 = _t144*_t189;
  const double _t391 = _t141*_t390;
  const double _t392 = 0.2e1*_t187;
  const double _t393 = -0.2e1*_t188 + _t362 + _t392;
  const double _t394 = _t361*_t393;
  const double _t395 = _t152*_t394;
  const double _t396 = _hc0[2]*_t164 + _t229;
  const double _t397 = _t396*_t76;
  const double _t398 = _hc0[1]*_t226;
  const double _t399 = _hc0[6]*_t164 + _t232;
  const double _t400 = _t222 - _t399*_t70;
  const double _t401 = _t397 + _t398 + _t400;
  const double _t402 = _t401*_t47;
  const double _t403 = _t106*_t166;
  const double _t404 = _t105*_t403;
  const double _t406 = _t405*_t78;
  const double _t415 = _t107*_t414;
  const double _t416 = _t182*_t258;
  const double _t417 = _t105*_t416;
  const double _t418 = _t415 + _t417;
  const double _t419 = -_t402 - _t404 - _t406 - _t418;
  const double _t420 = _t237*_t88;
  const double _t421 = _t419*_t420;
  const double _t423 = _t122*_t266;
  const double _t424 = _t422*_t423;
  const double _t425 = _t176*_t265;
  const double _t426 = _t122*_t425;
  const double _t427 = _t422*_t426;
  const double _t429 = _t116*_t131;
  const double _t430 = _t428*_t429;
  const double _t431 = _t131*_t178;
  const double _t432 = _t428*_t431;
  const double _t433 = _t177*_t88;
  const double _t434 = _t275*_t433;
  const double _t436 = _t115*_t435;
  const double _t437 = _t182*_t436;
  const double _t438 = _t437*_t88;
  const double _t439 = _t117*_t175;
  const double _t440 = _t109*_t175;
  const double _t441 = _t114*_t330;
  const double _t442 = _t334*_t441;
  const double _t443 = _t440*_t442;
  const double _t453 = _t131*_t314;
  const double _t454 = _t182*_t320;
  const double _t455 = _t131*_t454;
  const double _t456 = _t138*_t316;
  const double _t457 = _t182*_t456;
  const double _t461 = -_t11*_t444 - _t11*_t446 + _t11*_t450 + _t11*_t452 - _t317*_t422 + _t321*_t458 + _t340*_t460 - _t422*_t457 - _t428*_t453 - _t428*_t455;
  const double _t462 = _t298 - _t421 + _t424 + _t427 + _t430 + _t432 - _t434 - _t438 - _t439 + _t443 + _t461;
  const double _t463 = _t462*_t62;
  const double _t464 = _t353*_t85;
  const double _t465 = _t176*_t57;
  const double _t466 = _t465*_t85;
  const double _t467 = _t148*_t175;
  const double _t468 = _t147*_t350;
  const double _t469 = _t440*_t468;
  const double _t470 = _t123*_t82;
  const double _t471 = _t141*_t470;
  const double _t472 = _t184*_t470;
  const double _t473 = _t186*_t419;
  const double _t474 = _t112*_t58;
  const double _t475 = _t175*_t474;
  const double _t476 = _t141*_t475;
  const double _t477 = _t113*_t58;
  const double _t478 = _t184*_t477;
  const double _t479 = _t149*_t462;
  const double _t480 = -_t346 - _t464 - _t466 + _t467 - _t469 + (0.1e1 / 0.6e1)*_t471 + (0.1e1 / 0.6e1)*_t472 + _t473 + _t476 + _t478 - _t479;
  const double _t481 = _t190*_t480;
  const double _t482 = _t345 - _t367*_t85 - _t368*_t85 - _t386*_t85 - _t388*_t85 + _t389 + _t391 + _t395 + _t463 + _t481;
  const double _t483 = _t157*_t482;
  const double _t484 = _t160*_t413;
  const double _t485 = _t104*_t192;
  const double _t486 = _t382*_t485;
  const double _t487 = _t172*_t382;
  const double _t488 = _t154*_t487;
  const double _t489 = -_t192;
  const double _t490 = _t374*_t489;
  const double _t491 = _t154*_t490;
  const double _t492 = _t180*_t379;
  const double _t493 = _t104*_t492;
  const double _t495 = _hc0[1]*_t494;
  const double _t496 = _t164*_t396;
  const double _t497 = _t495 + _t496;
  const double _t498 = _t400 + _t497;
  const double _t499 = _t47*_t498;
  const double _t500 = 0.2e1*_t403;
  const double _t509 = _t107*_t508;
  const double _t510 = _t173*_t416;
  const double _t511 = _t509 + _t510;
  const double _t512 = -_t173*_t500 - _t499 - _t511;
  const double _t513 = _t264*_t425;
  const double _t514 = _t35*_t513;
  const double _t515 = _t178*_t270;
  const double _t516 = _t177*_t435;
  const double _t517 = _t182*_t273;
  const double _t518 = _t35*_t517;
  const double _t519 = _t516*_t518;
  const double _t528 = _t269*_t454;
  const double _t530 = _t456*_t529;
  const double _t532 = (_t175 * _t175);
  const double _t533 = _t36*_t532;
  const double _t534 = _t322*_t533;
  const double _t535 = _t325*_t534;
  const double _t536 = _t441*_t532;
  const double _t537 = _t334*_t536;
  const double _t538 = _t339*_t459;
  const double _t539 = _t538*_t88;
  const double _t540 = -_t11*_t520 + _t11*_t524 + _t11*_t527 + _t182*_t539 + _t321*_t531 - _t35*_t528 - _t35*_t530 - _t535 + _t537;
  const double _t541 = _t298 - _t420*_t512 + _t514 + _t515 - _t519 + _t540;
  const double _t542 = _t541*_t62;
  const double _t543 = _t347*_t532;
  const double _t544 = _t350*_t58;
  const double _t545 = _t543*_t544;
  const double _t546 = _t352*_t465;
  const double _t547 = _t149*_t541;
  const double _t548 = 0.2e1*_hc1[0]*_t110*_t111*_t175*_t184*_t42*_t45 + _hc1[0]*_t110*_t111*_t347*_t42*_t45*_t532 + _hc1[0]*_t110*_t111*_t42*_t45*_t512*_t57 + (0.1e1 / 0.3e1)*_hc1[5]*_t184*_t2*_t42*_t49*_t68*_t80 - _t346 - _t545 - _t546 - _t547;
  const double _t549 = _t190*_t548;
  const double _t550 = 0.2e1*_t390;
  const double _t551 = _t387*_t394;
  const double _t552 = -_t352*_t386 - _t352*_t388;
  const double _t553 = _t184*_t550 + _t345 + _t542 + _t549 + _t551 + _t552;
  const double _t554 = _t157*_t553;
  const double _t555 = _t160*_t507;
  const double _t556 = _t192*_t490;
  const double _t557 = _t172*_t492;
  const double _t558 = 0.2e1*_t487;
  const double _t559 = _t192*_t558 + _t554 + _t555 + _t556 + _t557;
  const double _t560 = _t208*_t383;
  const double _t561 = _t154*_t374;
  const double _t562 = _t207*_t561;
  const double _t563 = _t196*_t87;
  const double _t564 = _t116*_t563;
  const double _t565 = _t120 + _t129*_t196 + _t133*_t196;
  const double _t566 = -0.1e1 / 0.768e3*_hc1[0]*_t138*_t139*_t196*_t36*_t38*_t40*_t42*_t49 + _t565;
  const double _t567 = (0.1e1 / 0.48e2)*_t12*_t137*_t3*_t30*_t44 - _t564 - _t566;
  const double _t568 = _t567*_t62;
  const double _t569 = _t198*_t358;
  const double _t570 = (0.1e1 / 0.6e1)*_t470;
  const double _t571 = _t198*_t570;
  const double _t572 = _t198*_t477;
  const double _t573 = _t149*_t567;
  const double _t574 = _t571 + _t572 - _t573;
  const double _t575 = _t190*_t574;
  const double _t576 = _t204*_t49;
  const double _t577 = _t141*_t576;
  const double _t578 = 0.2e1*_t198;
  const double _t579 = _t205*_t360;
  const double _t580 = _t151*_t579;
  const double _t581 = _t61*_t85;
  const double _t582 = _hc1[0]*_t202;
  const double _t583 = _t199*_t582;
  const double _t585 = _hc1[5]*_t81;
  const double _t586 = _t584*_t585;
  const double _t587 = _t145*_t586;
  const double _t588 = -_t198*_t581 + _t583*_t587;
  const double _t589 = -_t199*_t577 + _t568 + _t569 + _t575 - _t578*_t580 + _t588;
  const double _t590 = _t157*_t589;
  const double _t591 = _t560 + _t562 + _t590;
  const double _t592 = _t1*_t591 + _t209;
  const double _t593 = _t216*_t383;
  const double _t594 = _t215*_t561;
  const double _t595 = _t211*_t87;
  const double _t596 = _t116*_t595;
  const double _t597 = (0.7e1 / 0.72e2)*_t119 + _t129*_t211 + _t133*_t211;
  const double _t598 = -0.1e1 / 0.768e3*_hc1[0]*_t138*_t139*_t211*_t36*_t38*_t40*_t42*_t49 + _t597;
  const double _t599 = (0.1e1 / 0.24e2)*_t12*_t137*_t3*_t30*_t44 - _t596 - _t598;
  const double _t600 = _t599*_t62;
  const double _t601 = _t212*_t358;
  const double _t602 = _t212*_t570;
  const double _t603 = _t212*_t477;
  const double _t604 = _t149*_t599;
  const double _t605 = _t602 + _t603 - _t604;
  const double _t606 = _t190*_t605;
  const double _t607 = 0.2e1*_t212;
  const double _t608 = _t213*_t582;
  const double _t609 = -_t212*_t581 + _t587*_t608;
  const double _t610 = -_t213*_t577 - _t580*_t607 + _t600 + _t601 + _t606 + _t609;
  const double _t611 = _t157*_t610;
  const double _t612 = _t593 + _t594 + _t611;
  const double _t613 = _t208*_t487;
  const double _t614 = _t192*_t374;
  const double _t615 = _t207*_t614;
  const double _t616 = _t178*_t563;
  const double _t617 = -0.1e1 / 0.768e3*_hc1[0]*_t138*_t182*_t196*_t36*_t38*_t40*_t42*_t49 + _t565;
  const double _t618 = (0.1e1 / 0.48e2)*_t12*_t181*_t3*_t30*_t44 - _t616 - _t617;
  const double _t619 = _t618*_t62;
  const double _t620 = _t198*_t390;
  const double _t621 = _t198*_t475;
  const double _t622 = _t149*_t618;
  const double _t623 = _t571 + _t621 - _t622;
  const double _t624 = _t190*_t623;
  const double _t625 = _t184*_t576;
  const double _t626 = _t189*_t579;
  const double _t627 = -_t199*_t625 - _t578*_t626 + _t588 + _t619 + _t620 + _t624;
  const double _t628 = _t157*_t627;
  const double _t629 = _t613 + _t615 + _t628;
  const double _t630 = _t1*_t629 + _t209;
  const double _t631 = _t216*_t487;
  const double _t632 = _t215*_t614;
  const double _t633 = _t178*_t595;
  const double _t634 = -0.1e1 / 0.768e3*_hc1[0]*_t138*_t182*_t211*_t36*_t38*_t40*_t42*_t49 + _t597;
  const double _t635 = (0.1e1 / 0.24e2)*_t12*_t181*_t3*_t30*_t44 - _t633 - _t634;
  const double _t636 = _t62*_t635;
  const double _t637 = _t212*_t390;
  const double _t638 = _t212*_t475;
  const double _t639 = _t149*_t635;
  const double _t640 = _t602 + _t638 - _t639;
  const double _t641 = _t190*_t640;
  const double _t642 = -_t213*_t625 - _t607*_t626 + _t609 + _t636 + _t637 + _t641;
  const double _t643 = _t157*_t642;
  const double _t644 = _t631 + _t632 + _t643;
  const double _t645 = _t49*_t61;
  const double _t649 = _t203*_t648;
  const double _t650 = _t143*_t576;
  const double _t651 = (_t198 * _t198);
  const double _t652 = 0.2e1*_t651;
  const double _t653 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t656 = _t110*_t655;
  const double _t657 = _t654*_t656;
  const double _t658 = _t653*_t657;
  const double _t659 = _t143*_t57;
  const double _t661 = _t659*_t660;
  const double _t662 = _t360*_t653;
  const double _t664 = _t656*_t663;
  const double _t665 = _t662*_t664;
  const double _t666 = _t57*_t665;
  const double _t667 = _t645*_t649 - _t650*_t652 + _t652*_t666 - _t658*_t661;
  const double _t668 = _t157*_t667;
  const double _t669 = _t207*_t374;
  const double _t670 = _t208*_t669;
  const double _t671 = _t1*_t668 + _t1*_t670;
  const double _t672 = _t215*_t374;
  const double _t673 = _t208*_t672;
  const double _t674 = _t199*_t576;
  const double _t675 = 0.2e1*_t674;
  const double _t676 = _t212*_t578;
  const double _t678 = _t203*_t647;
  const double _t679 = _t645*_t678;
  const double _t681 = _t658*_t659;
  const double _t682 = _t677*_t679 - _t680*_t681;
  const double _t683 = -_t212*_t675 + _t666*_t676 + _t682;
  const double _t684 = _t157*_t683;
  const double _t685 = _t1*_t684;
  const double _t686 = (_t212 * _t212);
  const double _t687 = 0.2e1*_t686;
  const double _t690 = _t679*_t688 - _t681*_t689;
  const double _t691 = -0.2e1*_t650*_t686 + _t666*_t687 + _t690;
  const double _t692 = _t157*_t691;
  const double _t693 = _t216*_t672;
  const double _t694 = _t216*_t669;
  const double d2F_dna2 = _t1*(_t235 + _t385) + 0.2e1*_t158 + 0.2e1*_t161 + _t219 + 0.2e1*_t77;
  const double d2F_dna_dnb = _t1*(_t401 + _t483 + _t484 + _t486 + _t488 + _t491 + _t493) + _t162 + _t165 + _t195 + _t219 + _t77;
  const double d2F_dnb2 = _t1*(_t498 + _t559) + 0.2e1*_t165 + 0.2e1*_t193 + 0.2e1*_t194 + _t219;
  const double d2F_dna_dgaa = _t592;
  const double d2F_dna_dgab = _t1*_t612 + _t217;
  const double d2F_dna_dgbb = _t592;
  const double d2F_dnb_dgaa = _t630;
  const double d2F_dnb_dgab = _t1*_t644 + _t217;
  const double d2F_dnb_dgbb = _t630;
  const double d2F_dgaa2 = _t671;
  const double d2F_dgaa_dgab = _t1*_t673 + _t685;
  const double d2F_dgaa_dgbb = _t671;
  const double d2F_dgab2 = _t1*_t692 + _t1*_t693;
  const double d2F_dgab_dgbb = _t1*_t694 + _t685;
  const double d2F_dgbb2 = _t671;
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
  const double _t695 = (0.2e1 / 0.3e1)*_t12;
  const double _t697 = _t6*_t68;
  const double _t698 = (0.14e2 / 0.27e2)*_t118;
  const double _t702 = (0.4e1 / 0.9e1)*_t12;
  const double _t704 = 0.6e1*_t224;
  const double _t705 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t706 = _t705*_t8;
  const double _t707 = 0.6e1*_t706;
  const double _t708 = -_t704 + _t707;
  const double _t709 = -_t708;
  const double _t718 = 0.2e1*_t227;
  const double _t725 = _t5*_t698;
  const double _t726 = (0.2e1 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t763 = _t300*_t304;
  const double _t764 = (0.7e1 / 0.48e2)*_t763;
  const double _t765 = (_t90 * _t90 * _t90);
  const double _t766 = (0.1e1 / (_t91 * _t91 * _t91));
  const double _t767 = (0.8e1 / 0.27e2)*_t766*_t93;
  const double _t768 = my_piecewise3(_t17, _t709, 0);
  const double _t769 = _t242*_t94;
  const double _t770 = _t245*_t769;
  const double _t771 = my_piecewise3(_t15, 0, _t765*_t767 + _t768*_t95 - _t770*_t90);
  const double _t772 = my_piecewise3(_t24, _t708, 0);
  const double _t773 = (_t97 * _t97 * _t97);
  const double _t774 = (0.1e1 / (_t98 * _t98 * _t98));
  const double _t775 = (0.8e1 / 0.27e2)*_t100*_t774;
  const double _t776 = _t101*_t249;
  const double _t777 = _t247*_t776;
  const double _t778 = my_piecewise3(_t23, 0, _t102*_t772 + _t773*_t775 - _t777*_t97);
  const double _t779 = _t771 + _t778;
  const double _t780 = -_t779;
  const double _t781 = _t305*_t780;
  const double _t782 = (0.1e1 / 0.48e2)*_t781;
  const double _t783 = _t279*_t299;
  const double _t784 = _t137*_t783;
  const double _t785 = (0.35e2 / 0.72e2)*_t784;
  const double _t786 = _t11*_t137;
  const double _t787 = _t118*_t308;
  const double _t788 = _t786*_t787;
  const double _t789 = _t105*_t788;
  const double _t790 = (0.1e1 / 0.24e2)*_t309;
  const double _t791 = _t105*_t304;
  const double _t792 = _t790*_t791;
  const double _t793 = (0.1e1 / 0.48e2)*_t11;
  const double _t794 = _t254*_t310;
  const double _t795 = _t138*_t31;
  const double _t796 = _t12*_t795;
  const double _t797 = (0.1e1 / 0.48e2)*_t796;
  const double _t798 = _t786*_t797;
  const double _t799 = (0.7e1 / 0.384e3)*_t35;
  const double _t806 = (0.1e1 / 0.256e3)*_t36;
  const double _t807 = -0.2e1*_t771 - 0.2e1*_t778;
  const double _t809 = _t289*_t428;
  const double _t811 = _t293*_t35;
  const double _t814 = _t39*_t811;
  const double _t831 = (0.1e1 / 0.128e3)*_t36;
  const double _t832 = _t114*_t831;
  const double _t840 = _t106*_t254;
  const double _t848 = (0.3e1 / 0.2e1)*_t771 + (0.3e1 / 0.2e1)*_t778;
  const double _t849 = -_t848;
  const double _t851 = _t338*_t46;
  const double _t853 = _t256*_t336;
  const double _t860 = _t337*_t35;
  const double _t865 = _t319*_t35;
  const double _t866 = _t336*_t865;
  const double _t867 = -0.5e1 / 0.2e1*_t246 - 0.5e1 / 0.2e1*_t252;
  const double _t875 = _t275*_t35;
  const double _t878 = _t35*_t806;
  const double _t879 = _t275*_t878;
  const double _t881 = _t806*_t865;
  const double _t888 = -_t73*_t8;
  const double _t889 = _t888 + _t9;
  const double _t899 = pow(_t27, -0.7e1);
  const double _t900 = -0.3e1*_t103 - 0.3e1*_t96;
  const double _t901 = _t899*_t900;
  const double _t902 = _t337*_t901;
  const double _t904 = _t121*_t35;
  const double _t905 = (0.1e1 / 0.768e3)*_t904;
  const double _t909 = _t338*_t38;
  const double _t910 = _t806*_t909;
  const double _t913 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t914 = _t32*_t913;
  const double _t915 = (0.455e3 / 0.648e3)*_t914;
  const double _t916 = _t11*_t915;
  const double _t918 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t919 = (0.595e3 / 0.2592e4)*_t918;
  const double _t922 = pow(_t1, -0.8e1);
  const double _t923 = (0.119e3 / 0.6912e4)*_t922;
  const double _t958 = (0.1e1 / 0.2e1)*_t103 + (0.1e1 / 0.2e1)*_t96;
  const double _t984 = _t300*_t448;
  const double _t985 = (0.7e1 / 0.72e2)*_t984;
  const double _t986 = _t11*_t985;
  const double _t987 = (0.7e1 / 0.144e3)*_t763;
  const double _t988 = -_t225 + _t707;
  const double _t989 = -_t988;
  const double _t990 = my_piecewise3(_t17, _t989, 0);
  const double _t991 = (0.4e1 / 0.9e1)*_t243;
  const double _t992 = _t407*_t991;
  const double _t993 = my_piecewise3(_t15, 0, _t170*_t241*_t767 - _t245*_t408 - _t90*_t992 + _t95*_t990);
  const double _t994 = my_piecewise3(_t24, _t988, 0);
  const double _t995 = (0.4e1 / 0.9e1)*_t250;
  const double _t996 = _t410*_t995;
  const double _t997 = my_piecewise3(_t23, 0, _t102*_t994 + _t168*_t248*_t775 - _t247*_t411 - _t97*_t996);
  const double _t998 = _t993 + _t997;
  const double _t999 = -_t998;
  const double _t1000 = _t305*_t999;
  const double _t1001 = (0.1e1 / 0.48e2)*_t1000;
  const double _t1002 = (0.35e2 / 0.108e3)*_t784;
  const double _t1003 = _t181*_t783;
  const double _t1004 = (0.35e2 / 0.216e3)*_t1003;
  const double _t1005 = (0.7e1 / 0.72e2)*_t788;
  const double _t1006 = _t1005*_t173;
  const double _t1007 = _t310*_t414;
  const double _t1008 = _t173*_t304;
  const double _t1009 = _t1008*_t525;
  const double _t1010 = _t105*_t448;
  const double _t1011 = _t1010*_t525;
  const double _t1012 = _t105*_t182;
  const double _t1018 = -0.2e1*_t993 - 0.2e1*_t997;
  const double _t1020 = (0.1e1 / 0.768e3)*_t36;
  const double _t1021 = (0.7e1 / 0.1728e4)*_t289;
  const double _t1022 = _t1021*_t35;
  const double _t1023 = (0.7e1 / 0.3456e4)*_t289;
  const double _t1024 = _t182*_t35;
  const double _t1037 = _t1023*_t35;
  const double _t1054 = 0.2e1*_t182;
  const double _t1066 = (0.3e1 / 0.2e1)*_t993 + (0.3e1 / 0.2e1)*_t997;
  const double _t1067 = -_t1066;
  const double _t1077 = -0.5e1 / 0.2e1*_t409 - 0.5e1 / 0.2e1*_t412;
  const double _t1078 = _t336*_t458;
  const double _t1081 = _t122*_t422;
  const double _t1085 = (0.7e1 / 0.288e3)*_t35;
  const double _t1090 = _t72 + _t888;
  const double _t1101 = _t35*_t458;
  const double _t1104 = _t1024*_t435;
  const double _t1106 = _t182*_t435;
  const double _t1123 = -0.3e1*_t169 - 0.3e1*_t171;
  const double _t1124 = _t1123*_t899;
  const double _t1126 = (0.1e1 / 0.2304e4)*_t904;
  const double _t1129 = _t529*_t904;
  const double _t1131 = _t460*_t909;
  const double _t1134 = _t677*_t875;
  const double _t1191 = (0.1e1 / 0.2e1)*_t169 + (0.1e1 / 0.2e1)*_t171;
  const double _t1195 = _t136*_t413;
  const double _t1209 = 0.4e1*_t224;
  const double _t1217 = _t1209*_t8;
  const double _t1218 = _t300*_t522;
  const double _t1219 = (0.7e1 / 0.144e3)*_t1218;
  const double _t1220 = _t526*_t787;
  const double _t1221 = (0.7e1 / 0.144e3)*_t1220;
  const double _t1223 = _t182*_t459;
  const double _t1229 = -0.5e1 / 0.2e1*_t503 - 0.5e1 / 0.2e1*_t506;
  const double _t1230 = _t225 + _t707;
  const double _t1231 = my_piecewise3(_t17, -_t1230, 0);
  const double _t1232 = _t244*_t501;
  const double _t1233 = my_piecewise3(_t15, 0, _t1231*_t95 - _t1232*_t90 - _t170*_t992 + _t502*_t767*_t90);
  const double _t1234 = my_piecewise3(_t24, _t1230, 0);
  const double _t1235 = _t251*_t505;
  const double _t1236 = my_piecewise3(_t23, 0, _t102*_t1234 - _t1235*_t97 - _t168*_t996 + _t504*_t775*_t97);
  const double _t1237 = _t1233 + _t1236;
  const double _t1238 = -_t1237;
  const double _t1239 = -0.2e1*_t1233 - 0.2e1*_t1236;
  const double _t1262 = _t106*_t508;
  const double _t1264 = _t173*_t182;
  const double _t1269 = (0.3e1 / 0.2e1)*_t1233 + (0.3e1 / 0.2e1)*_t1236;
  const double _t1270 = -_t1269;
  const double _t1302 = _t1191*_t180;
  const double _t1316 = _t5*_t702;
  const double _t1319 = _t704 + _t707;
  const double _t1320 = -_t1319;
  const double _t1333 = (0.7e1 / 0.48e2)*_t1218;
  const double _t1334 = my_piecewise3(_t17, _t1320, 0);
  const double _t1335 = (_t170 * _t170 * _t170);
  const double _t1336 = _t501*_t769;
  const double _t1337 = my_piecewise3(_t15, 0, _t1334*_t95 + _t1335*_t767 - _t1336*_t170);
  const double _t1338 = (_t168 * _t168 * _t168);
  const double _t1339 = my_piecewise3(_t24, _t1319, 0);
  const double _t1340 = _t505*_t776;
  const double _t1341 = my_piecewise3(_t23, 0, _t102*_t1339 + _t1338*_t775 - _t1340*_t168);
  const double _t1342 = _t1337 + _t1341;
  const double _t1343 = -_t1342;
  const double _t1344 = _t1343*_t305;
  const double _t1345 = (0.1e1 / 0.48e2)*_t1344;
  const double _t1346 = (0.35e2 / 0.72e2)*_t1003;
  const double _t1347 = (0.7e1 / 0.48e2)*_t1220;
  const double _t1348 = _t173*_t522;
  const double _t1349 = _t1348*_t790;
  const double _t1350 = _t11*_t181;
  const double _t1351 = _t508*_t525;
  const double _t1352 = _t1264*_t181;
  const double _t1353 = _t1352*_t796;
  const double _t1354 = -0.2e1*_t1337 - 0.2e1*_t1341;
  const double _t1361 = 0.3e1*_t405;
  const double _t1367 = (0.3e1 / 0.2e1)*_t1337 + (0.3e1 / 0.2e1)*_t1341;
  const double _t1368 = -_t1367;
  const double _t1376 = _t35*_t531;
  const double _t1385 = _t1104*_t806;
  const double _t1387 = _t1376*_t806;
  const double _t1399 = _t1024*_t121;
  const double _t1400 = (0.1e1 / 0.768e3)*_t1399;
  const double _t1402 = _t1024*_t459;
  const double _t1403 = _t1402*_t910;
  const double _t1446 = -_t302;
  const double _t1448 = _t196*_t39;
  const double _t1506 = _t211*_t39;
  const double _t1543 = (0.7e1 / 0.1152e4)*_t196;
  const double _t1544 = (0.1e1 / 0.4608e4)*_t196;
  const double _t1583 = -_t520;
  const double _t1584 = (0.7e1 / 0.1152e4)*_t211;
  const double _t1585 = (0.1e1 / 0.4608e4)*_t211;
  const double _t1664 = _t124*_t264;
  const double _t1695 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1700 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t1717 = _t122*_t124;
  const double _t1764 = (0.1e1 / 0.48e2)*_t36;
  const double _t1765 = _t1764*_t39;
  const double _t1834 = (0.1e1 / 0.64e2)*_t36;
  const double _t1838 = pow(M_PI, 0.8e1);
  const double _t1840 = (0.1e1 / (_t41 * _t41 * _t41 * _t41));
  const double _t1845 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1881 = (0.1e1 / 0.16e2)*_t36;
  const double _t696 = _t220*_t695;
  const double _t699 = _t220*_t698;
  const double _t700 = -_t699;
  const double _t701 = _t233*_t5;
  const double _t703 = _t701*_t702;
  const double _t710 = _hc0[1]*_t709;
  const double _t711 = _hc0[6]*_t282;
  const double _t712 = _hc0[10]*_t70;
  const double _t713 = _hc0[7]*_t76 - _t712;
  const double _t714 = -_hc0[7]*_t70;
  const double _t715 = _hc0[3]*_t76 + _t714;
  const double _t716 = _hc0[2]*_t227 - _t70*_t713 + _t711 + _t715*_t76;
  const double _t717 = _t716*_t76;
  const double _t719 = _hc0[9]*_t282;
  const double _t720 = -_hc0[12]*_t70;
  const double _t721 = _hc0[10]*_t76 + _t720;
  const double _t722 = _hc0[6]*_t227 - _t70*_t721 + _t713*_t76 + _t719;
  const double _t723 = _t230*_t718 - _t70*_t722 + _t710 + _t717;
  const double _t724 = _t700 + _t703 + _t723;
  const double _t727 = _hc1[12]*_t283;
  const double _t728 = _hc1[9]*_t282 + _t286*_t727;
  const double _t729 = -_hc1[5]*_t725 - _t284*_t726 - _t70*_t728;
  const double _t730 = _t46*_t729;
  const double _t731 = _t730*_t79;
  const double _t732 = _t141*_t344;
  const double _t733 = _t61*_t732;
  const double _t734 = _t143*_t344;
  const double _t735 = _t152*_t734;
  const double _t736 = _t143*_t151;
  const double _t737 = _t736*_t84;
  const double _t738 = (0.1e1 / 0.2e1)*_t84;
  const double _t739 = _t360*_t365;
  const double _t740 = _t151*_t361;
  const double _t741 = _t364*_t740;
  const double _t742 = 0.3e1*_t141;
  const double _t743 = _t61*_t738;
  const double _t744 = _t59*_t738;
  const double _t745 = 0.3e1*_t148 - 0.3e1*_t150 + _t744;
  const double _t746 = (0.1e1 / (_t60 * _t60 * _t60 * _t60));
  const double _t747 = _t58*_t746;
  const double _t748 = _t365*_t747;
  const double _t749 = 0.3e1*_t358;
  const double _t750 = _t356*_t738;
  const double _t751 = _t144*_t356;
  const double _t752 = 0.3e1*_t751;
  const double _t753 = 0.2e1*_t346;
  const double _t754 = 0.4e1*_t330;
  const double _t755 = _t349*_t754;
  const double _t756 = (0.2e1 / 0.3e1)*_t84;
  const double _t757 = _t353*_t756;
  const double _t758 = 0.4e1*_hc1[0]*_t109*_t110*_t111*_t141*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t261*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t110*_t111*_t323*_t347*_t42*_t45 + (0.2e1 / 0.3e1)*_hc1[5]*_t141*_t2*_t42*_t49*_t68*_t80 - 0.2e1*_t355 - _t753 - _t755 - _t757;
  const double _t759 = _t152*_t361;
  const double _t760 = _t147*_t360;
  const double _t761 = _t364*_t760;
  const double _t762 = 0.2e1*_t761;
  const double _t800 = _t131*_t320;
  const double _t801 = _t319*_t800;
  const double _t802 = _t35*_t456;
  const double _t803 = (0.1e1 / 0.1536e4)*_t802;
  const double _t804 = _t287*_t35;
  const double _t805 = _t314*_t804;
  const double _t808 = _t127*_t274;
  const double _t810 = _hc1[0]*_t314;
  const double _t812 = _t810*_t811;
  const double _t813 = _hc1[0]*_t115;
  const double _t815 = _t813*_t814;
  const double _t816 = (0.119e3 / 0.1152e4)*_t815;
  const double _t817 = (0.7e1 / 0.192e3)*_t131;
  const double _t818 = _t332*_t39;
  const double _t819 = _t35*_t818;
  const double _t820 = _t817*_t819;
  const double _t821 = _t131*_t799;
  const double _t822 = _t337*_t339;
  const double _t823 = _t266*_t37;
  const double _t824 = _t809*_t823;
  const double _t825 = (_t109 * _t109 * _t109);
  const double _t826 = (_t111 * _t111 * _t111);
  const double _t827 = (0.1e1 / (_t48 * _t48 * _t48 * _t48));
  const double _t828 = _t826*_t827;
  const double _t829 = _t825*_t828;
  const double _t830 = _hc1[0]*_t325;
  const double _t833 = _t830*_t832;
  const double _t834 = _t829*_t833;
  const double _t835 = _t116*_t804;
  const double _t836 = _t806*_t835;
  const double _t837 = _t420*_t825;
  const double _t838 = _t235*_t239;
  const double _t839 = _t47*_t724;
  const double _t841 = _t78*_t840;
  const double _t842 = _t257*_t78;
  const double _t843 = _t256*_t842;
  const double _t844 = _t105*_t258;
  const double _t845 = _t319*_t844;
  const double _t846 = _t139*_t258;
  const double _t847 = _t254*_t846;
  const double _t850 = _t107*_t849;
  const double _t852 = _hc0[0]*_t851;
  const double _t854 = _t852*_t853;
  const double _t855 = -0.3e1*_t838 - _t839 - 0.3e1*_t841 - 0.3e1*_t843 - _t845 - 0.2e1*_t847 - _t850 - _t854;
  const double _t856 = _t265*_t35;
  const double _t857 = _t122*_t856;
  const double _t858 = (0.1e1 / 0.768e3)*_t331;
  const double _t859 = _t857*_t858;
  const double _t861 = _t316*_t338;
  const double _t862 = (0.1e1 / 0.1536e4)*_t861;
  const double _t863 = _t442*_t825;
  const double _t864 = _t273*_t339;
  const double _t868 = _t139*_t340;
  const double _t869 = _t112*_t323;
  const double _t870 = (0.1e1 / 0.1536e4)*_t857;
  const double _t871 = _t112*_t261;
  const double _t872 = _t237*_t821;
  const double _t873 = _hc1[0]*_t236;
  const double _t874 = (0.1e1 / 0.256e3)*_t873;
  const double _t876 = _t324*_t875;
  const double _t877 = _t261*_t873;
  const double _t880 = _t435*_t813;
  const double _t882 = _t880*_t881;
  const double _t883 = 0.2e1*_t255 + 0.2e1*_t259;
  const double _t884 = -0.2e1*_t238 - 0.4e1*_t240 - _t883;
  const double _t885 = _t332*_t875;
  const double _t886 = _hc1[0]*_t831;
  const double _t887 = _t885*_t886;
  const double _t890 = _hc0[1]*_t889;
  const double _t891 = 0.2e1*_t108;
  const double _t892 = _t42*_t44*_t45*(-_t219 - 0.2e1*_t890) - _t891;
  const double _t893 = _t335*_t892;
  const double _t894 = _t109*_t261;
  const double _t895 = _t442*_t894;
  const double _t896 = _t109*_t884;
  const double _t897 = _t442*_t896;
  const double _t898 = _t313*_t88;
  const double _t903 = _t266*_t274;
  const double _t906 = _t903*_t905;
  const double _t907 = _t275*_t817;
  const double _t908 = _t277*_t907;
  const double _t911 = _t813*_t860;
  const double _t912 = _t910*_t911;
  const double _t917 = _t294*_t35;
  const double _t920 = _t917*_t919;
  const double _t921 = _t290*_t35;
  const double _t924 = _t921*_t923;
  const double _t925 = _t130*_t52;
  const double _t926 = _t287*_t925;
  const double _t927 = _t799*_t926;
  const double _t928 = _t288*_t729 - _t916 - _t920 - _t924 - _t927;
  const double _t929 = -_t11*_t764 + _t11*_t782 + _t11*_t785 + _t11*_t792 - _t117*_t261 - _t117*_t884 + _t256*_t798 + _t261*_t872 - _t319*_t803 + _t321*_t807 + _t323*_t872 - _t420*_t855 - 0.7e1 / 0.48e2*_t789 + _t793*_t794 - _t799*_t801 + _t805*_t806 + _t808*_t809 + (0.119e3 / 0.1152e4)*_t812 - _t816 - _t820 - _t821*_t822 - _t824 - _t834 - _t836 - _t837 - _t859 - _t860*_t862 + _t863 + _t864*_t866 + _t867*_t868 + _t869*_t870 + _t870*_t871 - _t874*_t876 - _t877*_t879 - _t882 + _t887 + _t893 + _t895 + _t897 + _t898*_t902 + _t906 + _t908 - _t912 + _t928;
  const double _t930 = _t59*_t730;
  const double _t931 = _t347*_t825;
  const double _t932 = _t544*_t931;
  const double _t933 = _t112*_t738;
  const double _t934 = _t348*_t933;
  const double _t935 = _t351*_t892;
  const double _t936 = _t261*_t57;
  const double _t937 = _t49*_t732;
  const double _t938 = _t109*_t468;
  const double _t939 = _t884*_t938;
  const double _t940 = _t261*_t938;
  const double _t941 = _t71 + _t890;
  const double _t942 = -_t108 - _t42*_t44*_t45*_t941;
  const double _t943 = _t420*_t942;
  const double _t944 = -_t118*_t29*_t3*_t30*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) + _t134;
  const double _t945 = -_t140 - _t943 - _t944;
  const double _t946 = 0.6e1*_t58;
  const double _t947 = _t945*_t946;
  const double _t948 = _t331*_t947;
  const double _t949 = _t113*_t84;
  const double _t950 = _t141*_t949;
  const double _t951 = _t149*_t929;
  const double _t952 = _hc1[0]*_t109*_t110*_t111*_t261*_t42*_t45*_t57 + 0.3e1*_hc1[0]*_t109*_t110*_t111*_t342*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t42*_t45*_t57*_t884 + 0.3e1*_hc1[0]*_t110*_t111*_t141*_t261*_t42*_t45 + 0.3e1*_hc1[0]*_t110*_t111*_t323*_t42*_t45*_t945 + _hc1[0]*_t110*_t111*_t347*_t42*_t45*_t825 + _hc1[0]*_t110*_t111*_t42*_t45*_t57*_t855 + 0.6e1*_hc1[0]*_t347*_t42*_t45*_t825*_t826*_t827 + _hc1[5]*_t2*_t323*_t328*_t329*_t347*_t42*_t68*_t80 + (0.1e1 / 0.2e1)*_hc1[5]*_t2*_t342*_t42*_t49*_t68*_t80 + 0.3e1*_t109*_t110*_t111*_t287*_t42*_t45*_t57 - _t930 - _t932 - _t933*_t936 - _t934 - _t935 - 0.3e1*_t937 - _t939 - _t940 - _t948 - _t950 - _t951;
  const double _t953 = -_t141*_t737 + _t141*_t752 + _t190*_t952 - _t342*_t743 + _t342*_t749 + _t356*_t762 + _t62*_t929 - _t659*_t750 + _t731 + 0.3e1*_t733 + 0.3e1*_t735 - _t738*_t739 + _t741*_t742 + _t745*_t748 + _t758*_t759;
  const double _t954 = _t157*_t953;
  const double _t955 = _t160*_t848;
  const double _t956 = -_t370;
  const double _t957 = _t561*_t956;
  const double _t959 = _t378*_t380;
  const double _t960 = _t958*_t959;
  const double _t961 = _t104*_t379;
  const double _t962 = _t303*_t961;
  const double _t963 = _t374*_t375;
  const double _t964 = _t370*_t963;
  const double _t965 = _t136*_t379;
  const double _t966 = _t253*_t965;
  const double _t967 = _t370*_t383;
  const double _t968 = _t253*_t382;
  const double _t969 = _t154*_t968;
  const double _t970 = -0.1e1 / 0.3e1*_hc1[5]*_t2*_t42*_t57*_t61*_t68*_t80;
  const double _t971 = -0.2e1*_t142 - 0.2e1*_t153 - _t970;
  const double _t972 = (0.1e1 / (_t155 * _t155 * _t155));
  const double _t973 = _t66*_t972;
  const double _t974 = _t376*_t973;
  const double _t975 = _t971*_t974;
  const double _t976 = _t156*_t65;
  const double _t977 = _t27*_t976;
  const double _t978 = _t380*_t977;
  const double _t979 = 0.3e1*_t154;
  const double _t980 = _t159*_t373;
  const double _t981 = _t104*_t980;
  const double _t982 = _t376*_t981;
  const double _t983 = _t954 + _t955 + _t957 + _t960 + _t962 + 0.2e1*_t964 + 0.2e1*_t966 + 0.3e1*_t967 + 0.3e1*_t969 + _t975 + _t978*_t979 + 0.3e1*_t982;
  const double _t1013 = _t320*_t458;
  const double _t1014 = _t1013*_t270;
  const double _t1015 = (0.1e1 / 0.2304e4)*_t802;
  const double _t1016 = _t1015*_t458;
  const double _t1017 = _t422*_t456;
  const double _t1019 = _t454*_t804;
  const double _t1025 = _t127*_t138;
  const double _t1026 = _t1024*_t1025;
  const double _t1027 = _hc1[0]*_t320;
  const double _t1028 = _t1027*_t811;
  const double _t1029 = _t1028*_t182;
  const double _t1030 = _hc1[0]*_t177;
  const double _t1031 = _t1030*_t814;
  const double _t1032 = _t270*_t818;
  const double _t1033 = _t339*_t460;
  const double _t1034 = _t1033*_t270;
  const double _t1035 = _t131*_t428;
  const double _t1036 = _t37*_t425;
  const double _t1038 = _t660*_t804;
  const double _t1039 = 0.2e1*_t401;
  const double _t1040 = _t235*_t405;
  const double _t1041 = _hc0[1]*_t989;
  const double _t1042 = _t227*_t396;
  const double _t1043 = _hc0[7]*_t164 - _t712;
  const double _t1044 = _hc0[10]*_t164 + _t720;
  const double _t1045 = -_t1044*_t70 + _t719;
  const double _t1046 = _hc0[6]*_t226 + _t1043*_t76 + _t1045;
  const double _t1047 = _hc0[3]*_t164 + _t714;
  const double _t1048 = -_t1043*_t70 + _t711;
  const double _t1049 = _hc0[2]*_t226 + _t1047*_t76 + _t1048;
  const double _t1050 = _t1049*_t76;
  const double _t1051 = _t1041 + _t1042 - _t1046*_t70 + _t1050 + _t226*_t230 + _t233*_t282 + _t282*_t399 + _t700;
  const double _t1052 = _t1051*_t47;
  const double _t1053 = _t254*_t403;
  const double _t1055 = _t105*_t842;
  const double _t1056 = _t166*_t257;
  const double _t1057 = _t1056*_t256;
  const double _t1058 = _t106*_t78;
  const double _t1059 = _t1058*_t414;
  const double _t1060 = _t254*_t416;
  const double _t1061 = _t459*_t852;
  const double _t1062 = _t1061*_t256;
  const double _t1063 = _t258*_t414;
  const double _t1064 = _t1063*_t139;
  const double _t1065 = _t458*_t844;
  const double _t1068 = _t1067*_t107;
  const double _t1069 = -_t1039*_t239 - _t1040 - _t1052 - _t1053 - _t1054*_t1055 - _t1057 - 0.2e1*_t1059 - _t1060 - _t1062 - _t1064 - _t1065 - _t1068;
  const double _t1070 = _t178*_t804;
  const double _t1071 = _t264*_t856;
  const double _t1072 = _t1071*_t331;
  const double _t1073 = _t35*_t861;
  const double _t1074 = (0.1e1 / 0.2304e4)*_t1073;
  const double _t1075 = _t1074*_t460;
  const double _t1076 = _t422*_t861;
  const double _t1079 = _t1071*_t112;
  const double _t1080 = _t265*_t869;
  const double _t1082 = _t1081*_t265;
  const double _t1083 = _t237*_t419;
  const double _t1084 = _t1035*_t237;
  const double _t1086 = _t1085*_t131;
  const double _t1087 = _t440*_t441;
  const double _t1088 = _t1087*_t39;
  const double _t1089 = _t1086*_t1088;
  const double _t1091 = _hc0[1]*_t1090;
  const double _t1092 = _t1091 + _t71;
  const double _t1093 = -_t1092*_t42*_t44*_t45 - _t174;
  const double _t1094 = _t1093*_t828;
  const double _t1095 = _hc1[0]*_t114;
  const double _t1096 = _t1094*_t1095;
  const double _t1097 = (0.1e1 / 0.128e3)*_t326;
  const double _t1098 = _t1096*_t1097;
  const double _t1099 = _t236*_t419;
  const double _t1100 = _t276*_t35;
  const double _t1102 = _t1101*_t273;
  const double _t1103 = _t322*_t324;
  const double _t1105 = _t1093*_t323;
  const double _t1107 = _t236*_t262;
  const double _t1108 = _t433*_t435;
  const double _t1109 = 0.2e1*_t415 + 0.2e1*_t417;
  const double _t1110 = -_t1109 - 0.2e1*_t402 - 0.2e1*_t404 - 0.2e1*_t406;
  const double _t1111 = _t330*_t440;
  const double _t1112 = (0.1e1 / 0.1152e4)*_t857;
  const double _t1113 = _t1111*_t1112;
  const double _t1114 = _t435*_t518;
  const double _t1115 = _t1114*_t332;
  const double _t1116 = _t1093*_t335;
  const double _t1117 = 0.2e1*_t174;
  const double _t1118 = -_t1117 + _t42*_t44*_t45*(-0.2e1*_t1091 - _t219);
  const double _t1119 = _t109*_t1110;
  const double _t1120 = _t1119*_t442;
  const double _t1121 = _t175*_t261;
  const double _t1122 = _t1121*_t442;
  const double _t1125 = _t1124*_t898;
  const double _t1127 = _t274*_t425;
  const double _t1128 = _t138*_t266;
  const double _t1130 = _t270*_t275;
  const double _t1132 = _t1131*_t277;
  const double _t1133 = _t433*_t909;
  const double _t1135 = _hc1[0]*_t1087;
  const double _t1136 = _t1001*_t11 + _t1002*_t11 + _t1004*_t11 - _t1006 + _t1007*_t793 + _t1009*_t11 + _t1011*_t11 + _t1012*_t798 - _t1014 - _t1016 - _t1017*_t319 + _t1018*_t321 + _t1019*_t1020 - _t1020*_t1070 + _t1022*_t808 - _t1022*_t823 + _t1023*_t1026 + (0.119e3 / 0.3456e4)*_t1029 - 0.119e3 / 0.3456e4*_t1031 - _t1032 - _t1034 - _t1035*_t822 - _t1036*_t1037 - _t1038*_t115 - _t1069*_t420 - _t1072 - _t1075 - _t1076*_t337 + _t1077*_t868 + _t1078*_t340 + _t1079*_t419 + _t1080*_t1081 + _t1082*_t871 + _t1083*_t270 + _t1084*_t261 + _t1084*_t323 - _t1089 - _t1098 - _t1099*_t1100 - _t11*_t987 - _t1102*_t436 - _t1103*_t1104 - _t1105*_t420 - _t1106*_t1107 - _t1108*_t319 - _t1110*_t117 - _t1113 + _t1115 + _t1116 + _t1118*_t335 + _t1120 + _t1122 + _t1125*_t337 + _t1126*_t1127 + _t1126*_t903 + _t1128*_t1129 + _t1130*_t115 + _t1130*_t177 - _t1132*_t273 - _t1133*_t337 + _t1134*_t1135 + _t175*_t268 + _t175*_t271 - _t175*_t278 - _t179*_t261 + _t270*_t437 + _t272*_t805 + _t319*_t539 - _t428*_t801 - 0.7e1 / 0.144e3*_t789 + (0.119e3 / 0.1728e4)*_t812 - 0.119e3 / 0.1728e4*_t815 + _t928 - _t986;
  const double _t1137 = _t184*_t344;
  const double _t1138 = _t1137*_t61;
  const double _t1139 = _t1136*_t149;
  const double _t1140 = _t1137*_t49;
  const double _t1141 = -_t1093*_t420 - _t183 - _t944;
  const double _t1142 = _t323*_t544;
  const double _t1143 = _t1141*_t1142;
  const double _t1144 = _t1093*_t351;
  const double _t1145 = _t1110*_t938;
  const double _t1146 = _t175*_t468;
  const double _t1147 = _t1146*_t261;
  const double _t1148 = _t58*_t754;
  const double _t1149 = _t1148*_t440;
  const double _t1150 = _t1149*_t141;
  const double _t1151 = _t113*_t352;
  const double _t1152 = _t112*_t85;
  const double _t1153 = -0.2e1*_t109*_t110*_t111*_t287*_t42*_t45*_t57 + 0.2e1*_t937;
  const double _t1154 = _t176*_t352;
  const double _t1155 = _t112*_t57;
  const double _t1156 = _t1155*_t419;
  const double _t1157 = -0.2e1 / 0.3e1*_hc1[5]*_t109*_t175*_t2*_t328*_t329*_t42*_t57*_t68*_t80 - 0.1e1 / 0.3e1*_hc1[5]*_t2*_t42*_t462*_t49*_t68*_t80 + _t1151*_t184 + _t1154*_t141 + _t1156*_t352 + _t175*_t354 + _t930;
  const double _t1158 = _hc1[0]*_t1069*_t110*_t111*_t42*_t45*_t57 + _hc1[0]*_t109*_t110*_t111*_t1110*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t141*_t175*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t462 + _hc1[0]*_t1093*_t110*_t111*_t323*_t347*_t42*_t45 + 0.6e1*_hc1[0]*_t1093*_t323*_t347*_t42*_t45*_t826*_t827 + _hc1[0]*_t110*_t111*_t1141*_t323*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t141*_t419*_t42*_t45 + _hc1[0]*_t110*_t111*_t175*_t261*_t42*_t45*_t57 + _hc1[0]*_t110*_t111*_t175*_t342*_t42*_t45 + _hc1[0]*_t110*_t111*_t184*_t261*_t42*_t45 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t323*_t328*_t329*_t347*_t42*_t68*_t80 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t342*_t42*_t49*_t68*_t80 + _t110*_t111*_t175*_t287*_t42*_t45*_t57 - _t1118*_t351 - _t1139 - _t1140 - _t1143 - _t1144 - _t1145 - _t1147 - _t1150 - _t1151*_t141 - _t1152*_t348 - _t1152*_t936 - _t1153 - _t1157;
  const double _t1159 = _t387*_t734;
  const double _t1160 = _t141*_t144;
  const double _t1161 = 0.2e1*_t1160;
  const double _t1162 = _t175*_t363;
  const double _t1163 = _t147*_t754;
  const double _t1164 = _t1163*_t440;
  const double _t1165 = 0.2e1*_t478;
  const double _t1166 = _t1162 - _t1164 + _t1165 - _t354 + (0.1e1 / 0.3e1)*_t471 + (0.1e1 / 0.3e1)*_t472 + 0.2e1*_t473 + 0.2e1*_t476 - 0.2e1*_t479 - _t546 - _t753;
  const double _t1167 = _t364*_t480;
  const double _t1168 = _t393*_t760;
  const double _t1169 = _t151*_t394;
  const double _t1170 = 0.2e1*_t141;
  const double _t1171 = 0.3e1*_t187;
  const double _t1172 = _t1171 - 0.3e1*_t188 + _t744;
  const double _t1173 = _t352*_t736;
  const double _t1174 = _t659*_t85;
  const double _t1175 = _t352*_t61;
  const double _t1176 = _t352*_t659;
  const double _t1177 = _t143*_t189;
  const double _t1178 = _t1177*_t352;
  const double _t1179 = _t152*_t393;
  const double _t1180 = _t352*_t360;
  const double _t1181 = -_t1173*_t184 - _t1175*_t462 - _t1176*_t480 - _t1178*_t141 - _t1179*_t1180 + _t731;
  const double _t1182 = _t1136*_t62 + _t1138 + _t1158*_t190 + _t1159 + _t1161*_t480 + _t1166*_t759 + _t1167*_t760 + _t1168*_t356 + _t1169*_t1170 + _t1172*_t748 - _t1173*_t141 - _t1174*_t356 + _t1181 + _t184*_t741 + _t184*_t751 + _t342*_t390 - _t342*_t581 + _t359*_t462 + 0.2e1*_t733 + 0.2e1*_t735 - _t739*_t85;
  const double _t1183 = _t1182*_t157;
  const double _t1184 = _t1066*_t160;
  const double _t1185 = _t370*_t487;
  const double _t1186 = _t192*_t968;
  const double _t1187 = -_t482;
  const double _t1188 = _t1187*_t561;
  const double _t1189 = _t482*_t963;
  const double _t1190 = _t370*_t490;
  const double _t1192 = _t1191*_t959;
  const double _t1193 = _t447*_t961;
  const double _t1194 = _t253*_t492;
  const double _t1196 = _t1195*_t379;
  const double _t1197 = 0.2e1*_t482;
  const double _t1198 = _t382*_t413;
  const double _t1199 = 0.2e1*_t1198;
  const double _t1200 = _t192*_t978;
  const double _t1201 = -0.2e1*_t185 - 0.2e1*_t191 - _t970;
  const double _t1202 = _t1201*_t974;
  const double _t1203 = _t172*_t980;
  const double _t1204 = _t1203*_t376;
  const double _t1205 = _t180*_t977;
  const double _t1206 = _t104*_t1205;
  const double _t1207 = 0.2e1*_t154;
  const double _t1208 = _t489*_t981;
  const double _t1210 = _hc0[1]*_t1209;
  const double _t1211 = _t1210*_t8;
  const double _t1212 = _t1211 + 0.2e1*_t397 + 0.2e1*_t483 + 0.2e1*_t484 + 0.2e1*_t486 + 0.2e1*_t488 + 0.2e1*_t491 + 0.2e1*_t493;
  const double _t1213 = _hc0[2]*_t494 + _t1047*_t164 + _t1048;
  const double _t1214 = _t1213*_t76;
  const double _t1215 = _hc0[1]*_t225;
  const double _t1216 = _hc0[1]*_t707;
  const double _t1222 = _t531*_t800;
  const double _t1224 = _t182*_t538;
  const double _t1225 = _t330*_t532;
  const double _t1226 = _t1071*_t1225;
  const double _t1227 = _t39*_t536;
  const double _t1228 = _t1227*_t270;
  const double _t1240 = _t436*_t88;
  const double _t1241 = _t115*_t909;
  const double _t1242 = _t1223*_t1241;
  const double _t1243 = _t273*_t35;
  const double _t1244 = _t1243*_t177;
  const double _t1245 = _t828*_t942;
  const double _t1246 = _t114*_t1245;
  const double _t1247 = _t533*_t830;
  const double _t1248 = (0.1e1 / 0.128e3)*_t1247;
  const double _t1249 = _t1246*_t1248;
  const double _t1250 = _t436*_t517;
  const double _t1251 = _t1250*_t35;
  const double _t1252 = -_t1117 - 0.2e1*_t167;
  const double _t1253 = _t236*_t88;
  const double _t1254 = _t1253*_t275;
  const double _t1255 = _t177*_t333;
  const double _t1256 = _t1255*_t35;
  const double _t1257 = _t239*_t498;
  const double _t1258 = _hc0[6]*_t494 + _t1043*_t164 + _t1045;
  const double _t1259 = _t1258*_t70;
  const double _t1260 = (0.4e1 / 0.9e1)*_t12*_t2*_t399*_t4 + _t1213*_t76 - _t1215 - _t1216 - _t1259 + 0.4e1*_t224*_t396*_t8 - _t699;
  const double _t1261 = _t1260*_t47;
  const double _t1263 = _t1262*_t78;
  const double _t1265 = _t1264*_t842;
  const double _t1266 = _t105*_t1056;
  const double _t1267 = _t531*_t844;
  const double _t1268 = 0.2e1*_t416;
  const double _t1271 = _t107*_t1270;
  const double _t1272 = -_t1012*_t1061 - _t1039*_t405 - _t1054*_t1266 - _t1257 - _t1261 - _t1263 - _t1265 - _t1267 - _t1268*_t414 - _t1271 - _t414*_t500;
  const double _t1273 = (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t111*_t130*_t138*_t182*_t35*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t111*_t130*_t175*_t35*_t37*_t38*_t40*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t1252*_t175*_t328*_t329*_t35*_t36*_t37*_t38*_t40*_t42 + (0.1e1 / 0.192e3)*_hc1[0]*_t109*_t138*_t175*_t182*_t328*_t329*_t35*_t36*_t38*_t40*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t328*_t329*_t35*_t36*_t37*_t38*_t40*_t42*_t512 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t138*_t139*_t175*_t35*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t138*_t175*_t182*_t35*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t35*_t37*_t38*_t40*_t419*_t42 + (0.7e1 / 0.1152e4)*_hc1[0]*_t110*_t111*_t130*_t35*_t37*_t38*_t40*_t42*_t512 + (0.7e1 / 0.1152e4)*_hc1[0]*_t110*_t111*_t130*_t35*_t37*_t38*_t40*_t42*_t532 + (0.1e1 / 0.768e3)*_hc1[0]*_t1123*_t139*_t35*_t36*_t38*_t40*_t42*_t459*_t49*_t899 + (0.1e1 / 0.768e3)*_hc1[0]*_t1229*_t139*_t338*_t35*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.768e3)*_hc1[0]*_t1239*_t138*_t35*_t36*_t38*_t40*_t42*_t49 + (0.119e3 / 0.3456e4)*_hc1[0]*_t138*_t139*_t293*_t35*_t38*_t40*_t42*_t49 + (0.1e1 / 0.384e3)*_hc1[0]*_t138*_t139*_t328*_t329*_t35*_t36*_t38*_t40*_t42*_t532 + (0.119e3 / 0.1728e4)*_hc1[0]*_t138*_t182*_t293*_t35*_t38*_t40*_t42*_t49 + (0.1e1 / 0.192e3)*_hc1[0]*_t175*_t328*_t329*_t35*_t36*_t37*_t38*_t40*_t419*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t328*_t329*_t35*_t36*_t37*_t38*_t40*_t42*_t532*_t942 + (0.1e1 / 0.384e3)*_hc1[0]*_t338*_t35*_t36*_t38*_t40*_t42*_t458*_t459*_t49 + (0.1e1 / 0.2304e4)*_hc1[5]*_t109*_t110*_t111*_t121*_t124*_t125*_t138*_t182*_t35*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t109*_t110*_t111*_t121*_t124*_t125*_t175*_t35*_t37*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t138*_t139*_t175*_t35*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t138*_t175*_t182*_t35*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t35*_t37*_t419*_t42 + (0.1e1 / 0.4608e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t35*_t37*_t42*_t512 + (0.1e1 / 0.4608e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t35*_t37*_t42*_t532 + (0.7e1 / 0.3456e4)*_hc1[5]*_t124*_t125*_t138*_t139*_t289*_t35*_t42*_t49 + (0.7e1 / 0.1728e4)*_hc1[5]*_t124*_t125*_t138*_t182*_t289*_t35*_t42*_t49 - _t1006 - _t1014 - _t1016 - _t1017*_t531 - _t1020*_t835 - _t1022*_t1036 - 0.119e3 / 0.1728e4*_t1031 - _t1034 - _t1035*_t1224 - _t1037*_t823 - _t1038*_t177 - _t1075 - _t1076*_t1223 - _t1089 - _t1099*_t1114 + (0.1e1 / 0.48e2)*_t11*_t12*_t1238*_t3*_t30*_t44 + (0.1e1 / 0.48e2)*_t11*_t12*_t137*_t138*_t173*_t182*_t3*_t30 + (0.1e1 / 0.48e2)*_t11*_t12*_t137*_t3*_t30*_t37*_t508 + (0.1e1 / 0.24e2)*_t11*_t12*_t173*_t3*_t30*_t37*_t448 - _t11*_t1219 - _t11*_t1221 + (0.35e2 / 0.216e3)*_t11*_t137*_t279*_t3*_t30*_t44 + (0.35e2 / 0.108e3)*_t11*_t181*_t279*_t3*_t30*_t44 - _t1102*_t516 - _t1113 - _t1131*_t1244 - _t117*_t512 - _t1222*_t428 - _t1226 - _t1228 - _t1240*_t531 - _t1242*_t88 - _t1249 - _t1251*_t175 - _t1254*_t512 - _t1256*_t419 - _t1272*_t420 + (0.1e1 / 0.768e3)*_t138*_t139*_t287*_t35*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.384e3)*_t138*_t182*_t287*_t35*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.768e3)*_t35*_t36*_t37*_t38*_t40*_t42*_t49*_t729 - _t534*_t875 - _t535*_t942 - 0.119e3 / 0.3456e4*_t815 - _t916 - _t920 - _t924 - _t927 - _t986;
  const double _t1274 = _t1273*_t149;
  const double _t1275 = _t532*_t544;
  const double _t1276 = _t1275*_t945;
  const double _t1277 = _t545*_t942;
  const double _t1278 = _t1163*_t175;
  const double _t1279 = _t1155*_t85;
  const double _t1280 = -0.2e1*_t110*_t111*_t175*_t287*_t42*_t45*_t57 + 0.2e1*_t1140;
  const double _t1281 = 0.2e1*_hc1[0]*_t109*_t110*_t111*_t175*_t184*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t42*_t45*_t512*_t57 + _hc1[0]*_t109*_t110*_t111*_t42*_t45*_t541 + _hc1[0]*_t110*_t111*_t1272*_t42*_t45*_t57 + _hc1[0]*_t110*_t111*_t141*_t42*_t45*_t512 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t419*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t462 + 0.2e1*_hc1[0]*_t110*_t111*_t184*_t419*_t42*_t45 + _hc1[0]*_t110*_t111*_t347*_t42*_t45*_t532*_t942 + _hc1[0]*_t110*_t111*_t42*_t45*_t532*_t945 + 0.6e1*_hc1[0]*_t347*_t42*_t45*_t532*_t826*_t827*_t942 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t328*_t329*_t347*_t42*_t532*_t68*_t80 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t42*_t49*_t541*_t68*_t80 + _t109*_t110*_t111*_t287*_t42*_t45*_t57 - _t1149*_t184 - _t1152*_t543 - _t1154*_t184 - _t1157 - _t1252*_t469 - _t1274 - _t1276 - _t1277 - _t1278*_t419 - _t1279*_t512 - _t1280 - _t512*_t938 - _t937;
  const double _t1282 = _t144*_t480;
  const double _t1283 = 0.2e1*_t1282;
  const double _t1284 = _t1148*_t543;
  const double _t1285 = _t465*_t756;
  const double _t1286 = 0.4e1*_hc1[0]*_t110*_t111*_t175*_t184*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t347*_t42*_t45*_t532 + 0.2e1*_hc1[0]*_t110*_t111*_t42*_t45*_t512*_t57 + (0.2e1 / 0.3e1)*_hc1[5]*_t184*_t2*_t42*_t49*_t68*_t80 - _t1284 - _t1285 - 0.2e1*_t547 - _t753;
  const double _t1287 = _t189*_t394;
  const double _t1288 = 0.2e1*_t1168;
  const double _t1289 = 0.2e1*_t184;
  const double _t1290 = _t1172*_t747;
  const double _t1291 = _t387*_t393;
  const double _t1292 = _t1291*_t360;
  const double _t1293 = 0.2e1*_t1138 + 0.2e1*_t1159 + _t1160*_t548 + _t1169*_t1289 - _t1174*_t548 - _t1178*_t184 + _t1179*_t1290 + _t1181 + _t1273*_t62 + _t1281*_t190 + _t1283*_t184 + _t1286*_t759 + _t1287*_t141 + _t1288*_t480 - _t1292*_t85 + _t358*_t541 + _t462*_t550 - _t541*_t581 + _t733 + _t735;
  const double _t1294 = _t1293*_t157;
  const double _t1295 = _t1269*_t160;
  const double _t1296 = _t383*_t553;
  const double _t1297 = _t382*_t507;
  const double _t1298 = _t1297*_t154;
  const double _t1299 = -_t553;
  const double _t1300 = _t1299*_t561;
  const double _t1301 = _t104*_t378;
  const double _t1303 = _t1301*_t1302;
  const double _t1304 = _t521*_t961;
  const double _t1305 = 0.2e1*_t492;
  const double _t1306 = _t154*_t172;
  const double _t1307 = _t1205*_t1306;
  const double _t1308 = _t489*_t973;
  const double _t1309 = _t1201*_t1308;
  const double _t1310 = _t1309*_t154;
  const double _t1311 = _t485*_t980;
  const double _t1312 = _t1311*_t489;
  const double _t1313 = 0.2e1*_t485;
  const double _t1314 = _t1203*_t154;
  const double _t1315 = 0.2e1*_t489;
  const double _t1317 = -_t1259 + _t1316*_t399 + _t700;
  const double _t1318 = -_t399*_t697 + _t696;
  const double _t1321 = _hc0[1]*_t1320;
  const double _t1322 = _t1213*_t164;
  const double _t1323 = 0.2e1*_t396;
  const double _t1324 = _t1321 + _t1322 + _t1323*_t494;
  const double _t1325 = _t1317 + _t1324;
  const double _t1326 = _t1177*_t84;
  const double _t1327 = 0.3e1*_t184;
  const double _t1328 = 0.3e1*_t390;
  const double _t1329 = _t659*_t738;
  const double _t1330 = _t144*_t184;
  const double _t1331 = 0.3e1*_t1330;
  const double _t1332 = _t361*_t387;
  const double _t1355 = _t1025*_t182;
  const double _t1356 = _t325*_t817;
  const double _t1357 = _t1356*_t536;
  const double _t1358 = (_t175 * _t175 * _t175);
  const double _t1359 = _t1358*_t828;
  const double _t1360 = _t1359*_t833;
  const double _t1362 = _t1325*_t47;
  const double _t1363 = 0.3e1*_t403;
  const double _t1364 = _t1056*_t1264;
  const double _t1365 = _t258*_t531;
  const double _t1366 = _t1365*_t173;
  const double _t1369 = _t107*_t1368;
  const double _t1370 = _t1061*_t1264;
  const double _t1371 = -_t1268*_t508 - _t1361*_t498 - _t1362 - _t1363*_t508 - 0.3e1*_t1364 - _t1366 - _t1369 - _t1370;
  const double _t1372 = (0.1e1 / 0.768e3)*_t857;
  const double _t1373 = _t1225*_t1372;
  const double _t1374 = _t459*_t862;
  const double _t1375 = _t1358*_t442;
  const double _t1377 = _t459*_t864;
  const double _t1378 = _t1229*_t340;
  const double _t1379 = _t112*_t870;
  const double _t1380 = _t1379*_t532;
  const double _t1381 = _t532*_t872;
  const double _t1382 = _t533*_t874;
  const double _t1383 = _t1104*_t1382;
  const double _t1384 = _t512*_t873;
  const double _t1386 = _t1030*_t435;
  const double _t1388 = 0.4e1*_t403;
  const double _t1389 = 0.2e1*_t509 + 0.2e1*_t510;
  const double _t1390 = -_t1388*_t173 - _t1389 - 0.2e1*_t499;
  const double _t1391 = _t441*_t533;
  const double _t1392 = (0.1e1 / 0.128e3)*_hc1[0];
  const double _t1393 = _t1391*_t1392;
  const double _t1394 = _t1104*_t1393;
  const double _t1395 = _t175*_t512;
  const double _t1396 = _t1395*_t442;
  const double _t1397 = _t1390*_t175;
  const double _t1398 = _t138*_t425;
  const double _t1401 = _t1024*_t817;
  const double _t1404 = _t1019*_t806 - _t1024*_t1374 + (0.119e3 / 0.1152e4)*_t1029 - _t1030*_t1403 - 0.119e3 / 0.1152e4*_t1031 - _t1036*_t809 - _t1070*_t806 - _t11*_t1333 + _t11*_t1345 + _t11*_t1346 - _t11*_t1347 + _t11*_t1349 + _t1118*_t537 + _t1125*_t1223 - _t1222*_t799 - _t1224*_t821 + _t1350*_t1351 + _t1353*_t793 + _t1354*_t321 + _t1355*_t809 - _t1357 - _t1358*_t420 - _t1360 - _t1371*_t420 - _t1373 + _t1375 + _t1376*_t1377 + _t1378*_t182 + _t1379*_t512 + _t1380 + _t1381 - _t1383 - _t1384*_t1385 - _t1386*_t1387 - _t1390*_t179 + _t1394 + _t1396 + _t1397*_t442 + _t1398*_t1400 + _t1401*_t516 - _t179*_t512 + _t512*_t872 - _t531*_t803 + _t928;
  const double _t1405 = _t1358*_t347;
  const double _t1406 = _t1405*_t544;
  const double _t1407 = _t543*_t933;
  const double _t1408 = _t57*_t933;
  const double _t1409 = _t1146*_t512;
  const double _t1410 = _t330*_t946;
  const double _t1411 = _t1141*_t532;
  const double _t1412 = _t1410*_t1411;
  const double _t1413 = _t176*_t84;
  const double _t1414 = _t1404*_t149;
  const double _t1415 = 0.3e1*_hc1[0]*_t110*_t111*_t1141*_t42*_t45*_t532 + _hc1[0]*_t110*_t111*_t1358*_t347*_t42*_t45 + _hc1[0]*_t110*_t111*_t1371*_t42*_t45*_t57 + _hc1[0]*_t110*_t111*_t1390*_t175*_t42*_t45*_t57 + _hc1[0]*_t110*_t111*_t175*_t42*_t45*_t512*_t57 + 0.3e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t541 + 0.3e1*_hc1[0]*_t110*_t111*_t184*_t42*_t45*_t512 + 0.6e1*_hc1[0]*_t1358*_t347*_t42*_t45*_t826*_t827 + _hc1[5]*_t2*_t328*_t329*_t347*_t42*_t532*_t68*_t80 + (0.1e1 / 0.2e1)*_hc1[5]*_t2*_t42*_t49*_t541*_t68*_t80 + 0.3e1*_t110*_t111*_t175*_t287*_t42*_t45*_t57 - _t1118*_t545 - 0.3e1*_t1140 - _t1146*_t1390 - _t1406 - _t1407 - _t1408*_t512 - _t1409 - _t1412 - _t1413*_t184 - _t1414 - _t930;
  const double _t1416 = 0.3e1*_t1138 + 0.3e1*_t1159 + _t1286*_t1332 + _t1287*_t1327 + _t1288*_t548 + _t1290*_t1291 - _t1292*_t738 - _t1326*_t184 + _t1328*_t541 - _t1329*_t548 + _t1331*_t548 + _t1404*_t62 + _t1415*_t190 - _t541*_t743 + _t731;
  const double _t1417 = _t1416*_t157;
  const double _t1418 = _t1367*_t160;
  const double _t1419 = _t1299*_t614;
  const double _t1420 = _t1302*_t378;
  const double _t1421 = _t1420*_t172;
  const double _t1422 = _t379*_t521;
  const double _t1423 = _t1422*_t172;
  const double _t1424 = 0.2e1*_t490;
  const double _t1425 = 0.3e1*_t487;
  const double _t1426 = 0.3e1*_t1297;
  const double _t1427 = _t1309*_t192;
  const double _t1428 = _t1205*_t172;
  const double _t1429 = 0.3e1*_t192;
  const double _t1430 = _t192*_t489;
  const double _t1431 = _t1203*_t1430;
  const double _t1432 = _t1305*_t507 + _t1417 + _t1418 + _t1419 + _t1421 + _t1423 + _t1424*_t553 + _t1425*_t553 + _t1426*_t192 + _t1427 + _t1428*_t1429 + 0.3e1*_t1431;
  const double _t1433 = 0.6e1*_t487;
  const double _t1434 = _t208*_t968;
  const double _t1435 = _t208*_t978;
  const double _t1436 = _t207*_t981;
  const double _t1437 = _t198*_t62;
  const double _t1438 = -0.2e1*_t1437 + 0.2e1*_t206;
  const double _t1439 = _t1438*_t974;
  const double _t1440 = 0.2e1*_t383;
  const double _t1441 = _t589*_t963;
  const double _t1442 = -_t589;
  const double _t1443 = _t1442*_t561;
  const double _t1444 = _t370*_t374;
  const double _t1445 = _t1444*_t207;
  const double _t1447 = _t319*_t320;
  const double _t1449 = _t237*_t261;
  const double _t1450 = _t332*_t333;
  const double _t1451 = _t1450*_t196;
  const double _t1452 = _t196*_t267;
  const double _t1453 = _t116*_t269;
  const double _t1454 = _t1453*_t196;
  const double _t1455 = _t115*_t276;
  const double _t1456 = _t1455*_t196;
  const double _t1457 = _t287*_t53;
  const double _t1458 = (0.1e1 / 0.768e3)*_t1457;
  const double _t1459 = _t1458*_t196 + _t196*_t292 + _t196*_t296 + _t281;
  const double _t1460 = -_t1103*_t1448 + _t1446 + _t1447*_t563 - _t1449*_t563 + _t1451 + _t1452 + _t1454 - _t1456 + _t1459 - _t196*_t315 - _t196*_t318 + _t307 + _t312 + _t563*_t822;
  const double _t1461 = _t198*_t344;
  const double _t1462 = _t1461*_t49;
  const double _t1463 = _t1142*_t198;
  const double _t1464 = _t1151*_t198;
  const double _t1465 = _t1460*_t149;
  const double _t1466 = 0.2e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t567 + _hc1[0]*_t110*_t111*_t198*_t261*_t42*_t45 + _hc1[0]*_t110*_t111*_t198*_t323*_t42*_t45 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t567*_t68*_t80 - _t1462 - _t1463 - _t1464 - _t1465;
  const double _t1467 = (0.1e1 / 0.3e1)*_t470;
  const double _t1468 = _t1467*_t198;
  const double _t1469 = 0.2e1*_t572;
  const double _t1470 = _t1468 + _t1469 - 0.2e1*_t573;
  const double _t1471 = _t342*_t576;
  const double _t1472 = 0.4e1*_t198;
  const double _t1473 = _t151*_t360;
  const double _t1474 = _t1473*_t577;
  const double _t1475 = _t356*_t579;
  const double _t1476 = 0.3e1*_t205;
  const double _t1477 = _t151*_t364;
  const double _t1478 = _t1477*_t746;
  const double _t1479 = _t1478*_t198;
  const double _t1480 = (0.1e1 / 0.3e1)*_t141;
  const double _t1481 = _t49*_t586;
  const double _t1482 = _t1481*_t583;
  const double _t1483 = _hc1[5]*_t582;
  const double _t1484 = _t1483*_t584*_t81;
  const double _t1485 = _t1484*_t59;
  const double _t1486 = _t1485*_t198;
  const double _t1487 = (0.2e1 / 0.3e1)*_t1473;
  const double _t1488 = _t287*_t582;
  const double _t1489 = _t200*_t59;
  const double _t1490 = _t1488*_t1489;
  const double _t1491 = _t1461*_t61 - _t1490*_t199;
  const double _t1492 = _t1161*_t574 - _t1173*_t198 - _t1175*_t567 - _t1176*_t574 + _t1460*_t62 + _t1466*_t190 + _t1470*_t759 - _t1471*_t199 - _t1472*_t1474 - _t1475*_t578 - _t1476*_t1479 + _t1480*_t1482 + _t1486*_t1487 + _t1491 + _t198*_t741 + _t198*_t751 + _t359*_t567 + _t574*_t761;
  const double _t1493 = _t1492*_t157;
  const double _t1494 = _t1207*_t1436 + _t1434 + _t1435 + _t1439 + _t1440*_t589 + _t1441 + _t1443 + _t1445 + _t1493;
  const double _t1495 = _t1*_t1494 + 0.2e1*_t560 + 0.2e1*_t562 + 0.2e1*_t590;
  const double _t1496 = _t216*_t968;
  const double _t1497 = _t216*_t978;
  const double _t1498 = _t215*_t981;
  const double _t1499 = _t212*_t62;
  const double _t1500 = -0.2e1*_t1499 + 0.2e1*_t214;
  const double _t1501 = _t1500*_t974;
  const double _t1502 = _t610*_t963;
  const double _t1503 = -_t610;
  const double _t1504 = _t1503*_t561;
  const double _t1505 = _t1444*_t215;
  const double _t1507 = _t1450*_t211;
  const double _t1508 = _t211*_t267;
  const double _t1509 = _t1453*_t211;
  const double _t1510 = _t1455*_t211;
  const double _t1511 = _t1458*_t211 + _t211*_t292 + _t211*_t296 + (0.35e2 / 0.108e3)*_t280;
  const double _t1512 = -_t1103*_t1506 + _t1447*_t595 - _t1449*_t595 + _t1507 + _t1508 + _t1509 - _t1510 + _t1511 - _t211*_t315 - _t211*_t318 - 0.7e1 / 0.36e2*_t301 + (0.1e1 / 0.24e2)*_t306 + (0.1e1 / 0.24e2)*_t311 + _t595*_t822;
  const double _t1513 = _t212*_t344;
  const double _t1514 = _t1513*_t49;
  const double _t1515 = _t1142*_t212;
  const double _t1516 = _t1151*_t212;
  const double _t1517 = _t149*_t1512;
  const double _t1518 = 0.2e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t599 + _hc1[0]*_t110*_t111*_t212*_t261*_t42*_t45 + _hc1[0]*_t110*_t111*_t212*_t323*_t42*_t45 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t599*_t68*_t80 - _t1514 - _t1515 - _t1516 - _t1517;
  const double _t1519 = _t1467*_t212;
  const double _t1520 = 0.2e1*_t603;
  const double _t1521 = _t1519 + _t1520 - 0.2e1*_t604;
  const double _t1522 = 0.4e1*_t212;
  const double _t1523 = _t1476*_t212;
  const double _t1524 = _t1481*_t608;
  const double _t1525 = _t1485*_t212;
  const double _t1526 = -_t1490*_t213 + _t1513*_t61;
  const double _t1527 = _t1161*_t605 - _t1173*_t212 - _t1175*_t599 - _t1176*_t605 - _t1471*_t213 - _t1474*_t1522 - _t1475*_t607 - _t1478*_t1523 + _t1480*_t1524 + _t1487*_t1525 + _t1512*_t62 + _t1518*_t190 + _t1521*_t759 + _t1526 + _t212*_t741 + _t212*_t751 + _t359*_t599 + _t605*_t761;
  const double _t1528 = _t1527*_t157;
  const double _t1529 = _t1207*_t1498 + _t1440*_t610 + _t1496 + _t1497 + _t1501 + _t1502 + _t1504 + _t1505 + _t1528;
  const double _t1530 = _t1206*_t208;
  const double _t1531 = _t1198*_t208;
  const double _t1532 = _t1314*_t207;
  const double _t1533 = _t1311*_t207;
  const double _t1534 = _t1308*_t154;
  const double _t1535 = _t1438*_t1534;
  const double _t1536 = _t487*_t589;
  const double _t1537 = _t383*_t627;
  const double _t1538 = _t490*_t589;
  const double _t1539 = -_t627;
  const double _t1540 = _t1539*_t561;
  const double _t1541 = _t374*_t482;
  const double _t1542 = _t1541*_t207;
  const double _t1545 = _t177*_t275;
  const double _t1546 = _t1087*_t333;
  const double _t1547 = _t1013*_t563 + _t1033*_t563 - _t1083*_t563 + _t1459 + _t1543*_t429 + _t1543*_t431 - _t1543*_t453 - _t1543*_t455 - _t1544*_t317 + _t1544*_t423 + _t1544*_t426 - _t1544*_t457 - _t1545*_t563 + _t1546*_t196 - _t175*_t564 - _t437*_t563 - _t444 - _t446 + _t450 + _t452;
  const double _t1548 = _t198*_t85;
  const double _t1549 = _t440*_t544;
  const double _t1550 = _t1549*_t198;
  const double _t1551 = _t419*_t474;
  const double _t1552 = _t1551*_t198;
  const double _t1553 = _t475*_t567;
  const double _t1554 = _t477*_t618;
  const double _t1555 = _t149*_t1547;
  const double _t1556 = -_t113*_t1548 - _t1462 - _t1548*_t176 - _t1550 + _t1552 + _t1553 + _t1554 - _t1555 + _t175*_t572 + _t567*_t570 + _t570*_t618;
  const double _t1557 = _t1468 + 0.2e1*_t621 - 0.2e1*_t622;
  const double _t1558 = _t462*_t576;
  const double _t1559 = 0.2e1*_t480;
  const double _t1560 = _t1559*_t579;
  const double _t1561 = _t1473*_t625;
  const double _t1562 = _t189*_t360;
  const double _t1563 = _t1562*_t577;
  const double _t1564 = _t151*_t746;
  const double _t1565 = _t1564*_t393;
  const double _t1566 = _t1476*_t198;
  const double _t1567 = (0.1e1 / 0.6e1)*_t1482;
  const double _t1568 = (0.1e1 / 0.3e1)*_t1486;
  const double _t1569 = _t1160*_t623 + _t1168*_t574 + _t1169*_t198 - _t1174*_t574 - _t1174*_t623 - _t1177*_t1548 + _t1282*_t198 + _t1330*_t574 + _t141*_t1567 + _t1473*_t1568 + _t1491 + _t1547*_t62 - _t1548*_t736 + _t1556*_t190 + _t1557*_t759 - _t1558*_t199 - _t1560*_t198 - _t1561*_t578 + _t1562*_t1568 - _t1563*_t578 - _t1565*_t1566 + _t1567*_t184 + _t358*_t618 + _t390*_t567 - _t567*_t581 - _t581*_t618;
  const double _t1570 = _t1569*_t157;
  const double _t1571 = _t1*(_t1530 + _t1531 + _t1532 + _t1533 + _t1535 + _t1536 + _t1537 + _t1538 + _t1540 + _t1542 + _t1570) + _t591 + _t629;
  const double _t1572 = _t1206*_t216;
  const double _t1573 = _t1198*_t216;
  const double _t1574 = _t1314*_t215;
  const double _t1575 = _t1311*_t215;
  const double _t1576 = _t1500*_t1534;
  const double _t1577 = _t487*_t610;
  const double _t1578 = _t383*_t642;
  const double _t1579 = _t490*_t610;
  const double _t1580 = -_t642;
  const double _t1581 = _t1580*_t561;
  const double _t1582 = _t1541*_t215;
  const double _t1586 = _t1013*_t595 + _t1033*_t595 - _t1083*_t595 + _t1446 + _t1511 - _t1545*_t595 + _t1546*_t211 + _t1583 + _t1584*_t429 + _t1584*_t431 - _t1584*_t453 - _t1584*_t455 - _t1585*_t317 + _t1585*_t423 + _t1585*_t426 - _t1585*_t457 - _t175*_t596 - _t437*_t595 + (0.1e1 / 0.24e2)*_t449 + (0.1e1 / 0.24e2)*_t451;
  const double _t1587 = _t212*_t85;
  const double _t1588 = _t1549*_t212;
  const double _t1589 = _t1551*_t212;
  const double _t1590 = _t475*_t599;
  const double _t1591 = _t477*_t635;
  const double _t1592 = _t149*_t1586;
  const double _t1593 = -_t113*_t1587 - _t1514 - _t1587*_t176 - _t1588 + _t1589 + _t1590 + _t1591 - _t1592 + _t175*_t603 + _t570*_t599 + _t570*_t635;
  const double _t1594 = _t1519 + 0.2e1*_t638 - 0.2e1*_t639;
  const double _t1595 = (0.1e1 / 0.6e1)*_t1524;
  const double _t1596 = (0.1e1 / 0.3e1)*_t1525;
  const double _t1597 = _t1160*_t640 + _t1168*_t605 + _t1169*_t212 - _t1174*_t605 - _t1174*_t640 - _t1177*_t1587 + _t1282*_t212 + _t1330*_t605 + _t141*_t1595 + _t1473*_t1596 - _t1523*_t1565 + _t1526 - _t1558*_t213 - _t1560*_t212 - _t1561*_t607 + _t1562*_t1596 - _t1563*_t607 + _t1586*_t62 - _t1587*_t736 + _t1593*_t190 + _t1594*_t759 + _t1595*_t184 + _t358*_t635 + _t390*_t599 - _t581*_t599 - _t581*_t635;
  const double _t1598 = _t157*_t1597;
  const double _t1599 = _t1297*_t208;
  const double _t1600 = _t1428*_t208;
  const double _t1601 = 0.2e1*_t192;
  const double _t1602 = _t1203*_t207;
  const double _t1603 = _t1308*_t192;
  const double _t1604 = _t1438*_t1603;
  const double _t1605 = _t490*_t627;
  const double _t1606 = _t1539*_t614;
  const double _t1607 = _t374*_t553;
  const double _t1608 = _t1607*_t207;
  const double _t1609 = _t320*_t531;
  const double _t1610 = _t1448*_t534;
  const double _t1611 = _t237*_t512;
  const double _t1612 = _t333*_t536;
  const double _t1613 = _t1612*_t196;
  const double _t1614 = _t178*_t269;
  const double _t1615 = _t516*_t517;
  const double _t1616 = _t1224*_t563 + _t1459 + _t1583 + _t1609*_t563 - _t1610 - _t1611*_t563 + _t1613 + _t1614*_t196 - _t1615*_t196 + _t196*_t513 - _t196*_t528 - _t196*_t530 + _t524 + _t527;
  const double _t1617 = _t144*_t548;
  const double _t1618 = _t1275*_t198;
  const double _t1619 = _t1154*_t198;
  const double _t1620 = _t149*_t1616;
  const double _t1621 = 0.2e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t618 + _hc1[0]*_t110*_t111*_t198*_t42*_t45*_t512 + _hc1[0]*_t110*_t111*_t198*_t42*_t45*_t532 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t618*_t68*_t80 - _t1462 - _t1618 - _t1619 - _t1620;
  const double _t1622 = 0.2e1*_t1330;
  const double _t1623 = _t541*_t576;
  const double _t1624 = _t1562*_t625;
  const double _t1625 = 0.2e1*_t548;
  const double _t1626 = _t1625*_t579;
  const double _t1627 = _t189*_t746;
  const double _t1628 = _t1627*_t393;
  const double _t1629 = (0.1e1 / 0.3e1)*_t184;
  const double _t1630 = (0.2e1 / 0.3e1)*_t1562;
  const double _t1631 = _t1168*_t623 - _t1175*_t618 - _t1176*_t623 - _t1178*_t198 + _t1287*_t198 + _t1332*_t1557 - _t1472*_t1624 + _t1482*_t1629 + _t1486*_t1630 + _t1491 - _t1566*_t1628 + _t1616*_t62 + _t1617*_t198 + _t1621*_t190 + _t1622*_t623 - _t1623*_t199 - _t1626*_t198 + _t550*_t618;
  const double _t1632 = _t157*_t1631;
  const double _t1633 = _t1599 + _t1600 + _t1601*_t1602 + _t1604 + _t1605 + _t1606 + _t1608 + _t1632 + _t558*_t627;
  const double _t1634 = _t1*_t1633 + 0.2e1*_t613 + 0.2e1*_t615 + 0.2e1*_t628;
  const double _t1635 = _t1297*_t216;
  const double _t1636 = _t1428*_t216;
  const double _t1637 = _t1203*_t215;
  const double _t1638 = _t1500*_t1603;
  const double _t1639 = _t490*_t642;
  const double _t1640 = _t1580*_t614;
  const double _t1641 = _t1607*_t215;
  const double _t1642 = _t1506*_t534;
  const double _t1643 = _t1612*_t211;
  const double _t1644 = _t1224*_t595 + _t1511 + _t1609*_t595 - _t1611*_t595 + _t1614*_t211 - _t1615*_t211 - _t1642 + _t1643 + _t211*_t513 - _t211*_t528 - _t211*_t530 - 0.7e1 / 0.36e2*_t445 + (0.1e1 / 0.24e2)*_t523 + _t526*_t790;
  const double _t1645 = _t1275*_t212;
  const double _t1646 = _t1154*_t212;
  const double _t1647 = _t149*_t1644;
  const double _t1648 = 0.2e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t635 + _hc1[0]*_t110*_t111*_t212*_t42*_t45*_t512 + _hc1[0]*_t110*_t111*_t212*_t42*_t45*_t532 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t635*_t68*_t80 - _t1514 - _t1645 - _t1646 - _t1647;
  const double _t1649 = _t1168*_t640 - _t1175*_t635 - _t1176*_t640 - _t1178*_t212 + _t1287*_t212 + _t1332*_t1594 - _t1522*_t1624 - _t1523*_t1628 + _t1524*_t1629 + _t1525*_t1630 + _t1526 + _t1617*_t212 + _t1622*_t640 - _t1623*_t213 - _t1626*_t212 + _t1644*_t62 + _t1648*_t190 + _t550*_t635;
  const double _t1650 = _t157*_t1649;
  const double _t1651 = _t1601*_t1637 + _t1635 + _t1636 + _t1638 + _t1639 + _t1640 + _t1641 + _t1650 + _t558*_t642;
  const double _t1652 = _t383*_t667;
  const double _t1653 = _t207*_t208;
  const double _t1654 = _t1653*_t981;
  const double _t1655 = -_t667;
  const double _t1656 = _t1655*_t561;
  const double _t1657 = _t154*_t973;
  const double _t1658 = _t1438*_t207;
  const double _t1659 = _t1657*_t1658;
  const double _t1660 = 0.2e1*_t669;
  const double _t1661 = _t115*_t333;
  const double _t1662 = _t127*_t264 + _t269*_t52;
  const double _t1663 = (0.1e1 / 0.384e3)*_hc1[0]*_t138*_t139*_t36*_t38*_t40*_t42*_t49 - _t1661 - _t1662;
  const double _t1665 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t1483;
  const double _t1666 = _t110*_t1665;
  const double _t1667 = _t1664*_t1666;
  const double _t1668 = _t109*_t111;
  const double _t1669 = _t328*_t649;
  const double _t1670 = _t149*_t1663;
  const double _t1671 = _t1667 + _t1668*_t1669 - _t1670;
  const double _t1672 = _t144*_t198;
  const double _t1673 = 0.2e1*_t1672;
  const double _t1674 = 0.4e1*_t651;
  const double _t1675 = _t360*_t576;
  const double _t1676 = _t151*_t1675;
  const double _t1677 = 0.2e1*_t567;
  const double _t1678 = _t141*_t665;
  const double _t1679 = _t1472*_t579;
  const double _t1680 = 0.6e1*_t651;
  const double _t1681 = _t653*_t664;
  const double _t1682 = _t1681*_t746;
  const double _t1683 = _t152*_t1682;
  const double _t1684 = _t141*_t143;
  const double _t1685 = _t1684*_t658;
  const double _t1686 = _t49*_t736;
  const double _t1687 = _t657*_t662;
  const double _t1688 = _t152*_t1687;
  const double _t1689 = _t1665*_t645;
  const double _t1690 = (0.1e1 / 0.3e1)*_t651;
  const double _t1691 = _t143*_t49;
  const double _t1692 = _t1484*_t1691;
  const double _t1693 = _t360*_t57;
  const double _t1694 = _t1693*_t201;
  const double _t1696 = _t1695*_t585;
  const double _t1697 = _t1694*_t1696*_t656;
  const double _t1698 = _t201*_t656;
  const double _t1699 = _t1698*_t659;
  const double _t1701 = _hc1[5]*_t1700;
  const double _t1702 = _t1699*_t1701;
  const double _t1703 = -_t1664*_t1689 + _t1664*_t1702 + _t1690*_t1692 - _t1690*_t1697;
  const double _t1704 = _t1663*_t62 + _t1671*_t190 + _t1673*_t574 - _t1674*_t1676 - _t1677*_t674 + _t1678*_t652 - _t1679*_t574 + _t1680*_t1683 - _t1685*_t660 + _t1686*_t649 - _t1688*_t680 + _t1703;
  const double _t1705 = _t157*_t1704;
  const double _t1706 = _t1652 + _t1654 + _t1656 + _t1659 + _t1660*_t589 + _t1705;
  const double _t1707 = _t668 + _t670;
  const double _t1708 = _t1*_t1706 + _t1707;
  const double _t1709 = _t1500*_t1657;
  const double _t1710 = _t1709*_t207;
  const double _t1711 = _t1498*_t208;
  const double _t1712 = _t680*_t813;
  const double _t1713 = (0.1e1 / 0.1152e4)*_t128 + (0.7e1 / 0.288e3)*_t132;
  const double _t1714 = (0.1e1 / 0.192e3)*_hc1[0]*_t138*_t139*_t36*_t38*_t40*_t42*_t49 - _t1712 - _t1713;
  const double _t1715 = _t144*_t212;
  const double _t1716 = _t149*_t1714;
  const double _t1718 = _t1666*_t1717;
  const double _t1719 = (0.1e1 / 0.1152e4)*_t1718;
  const double _t1720 = _t328*_t678;
  const double _t1721 = _t1668*_t1720;
  const double _t1722 = _t1719 + _t1721*_t677;
  const double _t1723 = -_t1716 + _t1722;
  const double _t1724 = _t213*_t576;
  const double _t1725 = _t1522*_t198;
  const double _t1726 = _t212*_t574;
  const double _t1727 = 0.2e1*_t1726;
  const double _t1728 = _t579*_t605;
  const double _t1729 = _t198*_t212;
  const double _t1730 = _t1729*_t665;
  const double _t1731 = 0.6e1*_t1729;
  const double _t1732 = _t1686*_t678;
  const double _t1733 = _t1689*_t1717;
  const double _t1734 = (0.1e1 / 0.3e1)*_t1482;
  const double _t1735 = _t1702*_t1717;
  const double _t1736 = -0.1e1 / 0.3e1*_t1697*_t1729 - 0.1e1 / 0.1152e4*_t1733 + _t1734*_t212 + (0.1e1 / 0.1152e4)*_t1735;
  const double _t1737 = _t1170*_t1730 + _t1672*_t605 - _t1676*_t1725 + _t1683*_t1731 - _t1685*_t680 - _t1688*_t689 + _t1714*_t62 + _t1715*_t574 + _t1723*_t190 - _t1724*_t567 - _t1727*_t579 - _t1728*_t578 + _t1732*_t677 + _t1736 - _t599*_t674;
  const double _t1738 = _t157*_t1737;
  const double _t1739 = _t383*_t683;
  const double _t1740 = _t589*_t672;
  const double _t1741 = _t610*_t669;
  const double _t1742 = -_t683;
  const double _t1743 = _t1742*_t561;
  const double _t1744 = _t1738 + _t1739 + _t1740 + _t1741 + _t1743;
  const double _t1745 = _t1710 + _t1711 + _t1744;
  const double _t1746 = _t673 + _t684;
  const double _t1747 = _t383*_t691;
  const double _t1748 = _t1498*_t216;
  const double _t1749 = -_t691;
  const double _t1750 = _t1749*_t561;
  const double _t1751 = _t1709*_t215;
  const double _t1752 = 0.2e1*_t672;
  const double _t1753 = _t689*_t813;
  const double _t1754 = (0.1e1 / 0.576e3)*_t128 + (0.7e1 / 0.144e3)*_t132;
  const double _t1755 = (0.1e1 / 0.96e2)*_hc1[0]*_t138*_t139*_t36*_t38*_t40*_t42*_t49 - _t1753 - _t1754;
  const double _t1756 = _t149*_t1755;
  const double _t1757 = (0.1e1 / 0.576e3)*_t1718;
  const double _t1758 = _t1721*_t688 + _t1757;
  const double _t1759 = -_t1756 + _t1758;
  const double _t1760 = 0.2e1*_t1715;
  const double _t1761 = 0.4e1*_t686;
  const double _t1762 = 0.2e1*_t599;
  const double _t1763 = 0.6e1*_t686;
  const double _t1766 = (0.1e1 / 0.3e1)*_t686;
  const double _t1767 = _t1692*_t1766 - _t1697*_t1766 - 0.1e1 / 0.576e3*_t1733 + (0.1e1 / 0.576e3)*_t1735;
  const double _t1768 = -_t1522*_t1728 - _t1676*_t1761 + _t1678*_t687 + _t1683*_t1763 - _t1685*_t689 - _t1688*_t1765 - _t1724*_t1762 + _t1732*_t688 + _t1755*_t62 + _t1759*_t190 + _t1760*_t605 + _t1767;
  const double _t1769 = _t157*_t1768;
  const double _t1770 = _t1747 + _t1748 + _t1750 + _t1751 + _t1752*_t610 + _t1769;
  const double _t1771 = _t692 + _t693;
  const double _t1772 = _t1438*_t215;
  const double _t1773 = _t1657*_t1772;
  const double _t1774 = _t207*_t216;
  const double _t1775 = _t1774*_t981;
  const double _t1776 = _t1744 + _t1773 + _t1775;
  const double _t1777 = _t684 + _t694;
  const double _t1778 = _t487*_t667;
  const double _t1779 = _t1203*_t1653;
  const double _t1780 = _t1655*_t614;
  const double _t1781 = _t192*_t973;
  const double _t1782 = _t1658*_t1781;
  const double _t1783 = (0.1e1 / 0.384e3)*_hc1[0]*_t138*_t182*_t36*_t38*_t40*_t42*_t49 - _t1255 - _t1662;
  const double _t1784 = _t111*_t175;
  const double _t1785 = _t149*_t1783;
  const double _t1786 = _t1667 + _t1669*_t1784 - _t1785;
  const double _t1787 = _t1675*_t189;
  const double _t1788 = _t652*_t665;
  const double _t1789 = _t1682*_t387;
  const double _t1790 = _t143*_t184;
  const double _t1791 = _t1790*_t658;
  const double _t1792 = _t1177*_t49;
  const double _t1793 = _t1687*_t387;
  const double _t1794 = _t1673*_t623 - _t1674*_t1787 - _t1679*_t623 + _t1680*_t1789 + _t1703 + _t1783*_t62 + _t1786*_t190 + _t1788*_t184 - _t1791*_t660 + _t1792*_t649 - _t1793*_t680 - _t618*_t675;
  const double _t1795 = _t157*_t1794;
  const double _t1796 = _t1660*_t627 + _t1778 + _t1779 + _t1780 + _t1782 + _t1795;
  const double _t1797 = _t1*_t1796 + _t1707;
  const double _t1798 = _t1500*_t1781;
  const double _t1799 = _t1798*_t207;
  const double _t1800 = _t1637*_t208;
  const double _t1801 = (0.1e1 / 0.192e3)*_hc1[0]*_t138*_t182*_t36*_t38*_t40*_t42*_t49 - _t1030*_t680 - _t1713;
  const double _t1802 = _t149*_t1801;
  const double _t1803 = _t1720*_t1784;
  const double _t1804 = _t1719 + _t1803*_t677;
  const double _t1805 = -_t1802 + _t1804;
  const double _t1806 = _t579*_t607;
  const double _t1807 = _t579*_t640;
  const double _t1808 = _t1792*_t678;
  const double _t1809 = _t1289*_t1730 + _t1672*_t640 + _t1715*_t623 - _t1724*_t618 - _t1725*_t1787 + _t1731*_t1789 + _t1736 - _t1791*_t680 - _t1793*_t689 + _t1801*_t62 + _t1805*_t190 - _t1806*_t623 - _t1807*_t578 + _t1808*_t677 - _t635*_t674;
  const double _t1810 = _t157*_t1809;
  const double _t1811 = _t487*_t683;
  const double _t1812 = _t627*_t672;
  const double _t1813 = _t642*_t669;
  const double _t1814 = _t1742*_t614;
  const double _t1815 = _t1810 + _t1811 + _t1812 + _t1813 + _t1814;
  const double _t1816 = _t1799 + _t1800 + _t1815;
  const double _t1817 = _t487*_t691;
  const double _t1818 = _t1637*_t216;
  const double _t1819 = _t1749*_t614;
  const double _t1820 = _t1798*_t215;
  const double _t1821 = (0.1e1 / 0.96e2)*_hc1[0]*_t138*_t182*_t36*_t38*_t40*_t42*_t49 - _t1030*_t689 - _t1754;
  const double _t1822 = _t149*_t1821;
  const double _t1823 = _t1757 + _t1803*_t688;
  const double _t1824 = -_t1822 + _t1823;
  const double _t1825 = 0.2e1*_t635;
  const double _t1826 = _t665*_t686;
  const double _t1827 = _t1289*_t1826 - _t1522*_t1807 - _t1724*_t1825 + _t1760*_t640 - _t1761*_t1787 + _t1763*_t1789 - _t1765*_t1793 + _t1767 - _t1791*_t689 + _t1808*_t688 + _t1821*_t62 + _t1824*_t190;
  const double _t1828 = _t157*_t1827;
  const double _t1829 = _t1752*_t642 + _t1817 + _t1818 + _t1819 + _t1820 + _t1828;
  const double _t1830 = _t1772*_t1781;
  const double _t1831 = _t1203*_t1774;
  const double _t1832 = _t1815 + _t1830 + _t1831;
  const double _t1833 = (_t198 * _t198 * _t198);
  const double _t1835 = _t39*_t658;
  const double _t1836 = _t1835*_t199;
  const double _t1837 = 0.6e1*_t1833;
  const double _t1839 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1841 = _t1840*_t328;
  const double _t1842 = _t1839*_t1841;
  const double _t1843 = _t1838*_t1842*_t746;
  const double _t1844 = _t1843*_t57;
  const double _t1846 = -0.6e1*_t110*_t1833*_t360*_t653*_t655*_t663 + _t1834*_t1836 + _t1837*_t1844 - 0.1e1 / 0.64e2*_t1839*_t1840*_t1845*_t198*_t328*_t36*_t360*_t37*_t38*_t57;
  const double _t1847 = -_t1846;
  const double _t1848 = _t157*_t1847;
  const double _t1849 = _t208*_t374;
  const double _t1850 = _t1655*_t1849;
  const double _t1851 = _t1660*_t667;
  const double _t1852 = _t1658*_t973;
  const double _t1853 = _t1852*_t208;
  const double _t1854 = _t1*_t1848 + _t1*_t1850 + _t1*_t1851 + _t1*_t1853;
  const double _t1855 = _t1500*_t973;
  const double _t1856 = _t1653*_t1855;
  const double _t1857 = _t658*_t680;
  const double _t1858 = _t1764*_t1836 - 0.1e1 / 0.48e2*_t1839*_t1840*_t1845*_t198*_t328*_t36*_t360*_t37*_t38*_t57;
  const double _t1859 = -0.6e1*_t110*_t212*_t360*_t651*_t653*_t655*_t663 + _t1680*_t1844*_t212 - 0.1e1 / 0.192e3*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38*_t57 + _t1857*_t213 + _t1858;
  const double _t1860 = -_t1859;
  const double _t1861 = _t157*_t1860;
  const double _t1862 = _t1*_t1861;
  const double _t1863 = _t1742*_t1849;
  const double _t1864 = _t667*_t672;
  const double _t1865 = _t669*_t683;
  const double _t1866 = _t1*_t1865;
  const double _t1867 = _t1*_t1863 + _t1*_t1864 + _t1862 + _t1866;
  const double _t1868 = _t1749*_t1849;
  const double _t1869 = _t1855*_t215;
  const double _t1870 = _t1869*_t208;
  const double _t1871 = _t672*_t683;
  const double _t1872 = _t1*_t1871;
  const double _t1873 = _t1835*_t213;
  const double _t1874 = -0.6e1*_t110*_t198*_t360*_t653*_t655*_t663*_t686 + _t1763*_t1844*_t198 + _t1764*_t1873 - 0.1e1 / 0.48e2*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38*_t57 + _t1858;
  const double _t1875 = -_t1874;
  const double _t1876 = _t157*_t1875;
  const double _t1877 = _t1*_t1876;
  const double _t1878 = _t1772*_t973;
  const double _t1879 = _t1878*_t208;
  const double _t1880 = (_t212 * _t212 * _t212);
  const double _t1882 = 0.6e1*_t1880;
  const double _t1883 = -0.6e1*_t110*_t1880*_t360*_t653*_t655*_t663 - 0.1e1 / 0.16e2*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38*_t57 + _t1844*_t1882 + _t1873*_t1881;
  const double _t1884 = -_t1883;
  const double _t1885 = _t157*_t1884;
  const double _t1886 = _t216*_t374;
  const double _t1887 = _t1749*_t1886;
  const double _t1888 = _t1752*_t691;
  const double _t1889 = _t1869*_t216;
  const double _t1890 = _t669*_t691;
  const double _t1891 = _t1878*_t216;
  const double _t1892 = _t1742*_t1886;
  const double _t1893 = _t1655*_t1886;
  const double _t1894 = _t1852*_t216;
  const double d3F_dna3 = _t1*(_t724 + _t983) + 0.3e1*_t228 + 0.3e1*_t231 - _t233*_t697 + 0.3e1*_t371 + 0.3e1*_t372 + 0.3e1*_t377 + 0.3e1*_t381 + 0.6e1*_t384 + _t696;
  const double d3F_dna2_dnb = _t1*(_t1051 + _t1183 + _t1184 + _t1185 + _t1186 + _t1188 + _t1189 + _t1190 + _t1192 + _t1193 + _t1194 + _t1196 + _t1197*_t383 + _t1199*_t154 + _t1200 + _t1202 + _t1204 + _t1206*_t1207 + _t1207*_t1208) + _t1212 - _t218*_t399 + _t234 + _t385 + _t696;
  const double d3F_dna_dnb2 = _t1*(_t1197*_t490 + _t1199*_t192 + _t1205*_t1313 + _t1214 - _t1215 - _t1216 + _t1217*_t396 + _t1294 + _t1295 + _t1296 + _t1298 + _t1300 + _t1303 + _t1304 + _t1305*_t413 + _t1307 + _t1310 + _t1312 + _t1314*_t1315 + _t1317 + _t482*_t558) + _t1212 + _t1318 + _t497 + _t559;
  const double d3F_dnb3 = _t1*(_t1325 + _t1432) + _t1318 + _t1433*_t192 + 0.3e1*_t495 + 0.3e1*_t496 + 0.3e1*_t554 + 0.3e1*_t555 + 0.3e1*_t556 + 0.3e1*_t557;
  const double d3F_dna2_dgaa = _t1495;
  const double d3F_dna2_dgab = _t1*_t1529 + 0.2e1*_t593 + 0.2e1*_t594 + 0.2e1*_t611;
  const double d3F_dna2_dgbb = _t1495;
  const double d3F_dna_dnb_dgaa = _t1571;
  const double d3F_dna_dnb_dgab = _t1*(_t1572 + _t1573 + _t1574 + _t1575 + _t1576 + _t1577 + _t1578 + _t1579 + _t1581 + _t1582 + _t1598) + _t612 + _t644;
  const double d3F_dna_dnb_dgbb = _t1571;
  const double d3F_dnb2_dgaa = _t1634;
  const double d3F_dnb2_dgab = _t1*_t1651 + 0.2e1*_t631 + 0.2e1*_t632 + 0.2e1*_t643;
  const double d3F_dnb2_dgbb = _t1634;
  const double d3F_dna_dgaa2 = _t1708;
  const double d3F_dna_dgaa_dgab = _t1*_t1745 + _t1746;
  const double d3F_dna_dgaa_dgbb = _t1708;
  const double d3F_dna_dgab2 = _t1*_t1770 + _t1771;
  const double d3F_dna_dgab_dgbb = _t1*_t1776 + _t1777;
  const double d3F_dna_dgbb2 = _t1708;
  const double d3F_dnb_dgaa2 = _t1797;
  const double d3F_dnb_dgaa_dgab = _t1*_t1816 + _t1746;
  const double d3F_dnb_dgaa_dgbb = _t1797;
  const double d3F_dnb_dgab2 = _t1*_t1829 + _t1771;
  const double d3F_dnb_dgab_dgbb = _t1*_t1832 + _t1777;
  const double d3F_dnb_dgbb2 = _t1797;
  const double d3F_dgaa3 = _t1854;
  const double d3F_dgaa2_dgab = _t1*_t1856 + _t1867;
  const double d3F_dgaa2_dgbb = _t1854;
  const double d3F_dgaa_dgab2 = _t1*_t1868 + _t1*_t1870 + 0.2e1*_t1872 + _t1877;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1879 + _t1867;
  const double d3F_dgaa_dgbb2 = _t1854;
  const double d3F_dgab3 = _t1*_t1885 + _t1*_t1887 + _t1*_t1888 + _t1*_t1889;
  const double d3F_dgab2_dgbb = _t1*_t1890 + _t1*_t1891 + _t1*_t1892 + _t1872 + _t1877;
  const double d3F_dgab_dgbb2 = _t1*_t1893 + _t1*_t1894 + _t1862 + 0.2e1*_t1866;
  const double d3F_dgbb3 = _t1854;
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
  const double _t1897 = (0.2e1 / 0.3e1)*_t69;
  const double _t1898 = (0.140e3 / 0.81e2)*_t279;
  const double _t1900 = _t5*_t695;
  const double _t1953 = _t299*_t913;
  const double _t1954 = _t1953*_t786;
  const double _t1955 = _t11*_t300;
  const double _t1956 = _t1955*_t780;
  const double _t1957 = (0.56e2 / 0.81e2)*_t93/(_t91 * _t91 * _t91 * _t91);
  const double _t1958 = 0.24e2*_t705;
  const double _t1959 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t1960 = -_t1958 + _t1959;
  const double _t1961 = (0.8e1 / 0.9e1)*_t243;
  const double _t1962 = my_piecewise3(_t15, 0, -_t1957*(_t90 * _t90 * _t90 * _t90) - _t1961*_t768*_t90 + (0.16e2 / 0.9e1)*_t241*_t245*_t766*_t93 - (_t245 * _t245)*_t769 + (0.2e1 / 0.3e1)*_t92*_t93*my_piecewise3(_t17, _t1960, 0));
  const double _t1963 = (0.56e2 / 0.81e2)*_t100/(_t98 * _t98 * _t98 * _t98);
  const double _t1964 = (0.8e1 / 0.9e1)*_t250;
  const double _t1965 = my_piecewise3(_t23, 0, (0.16e2 / 0.9e1)*_t100*_t247*_t248*_t774 + (0.2e1 / 0.3e1)*_t100*_t99*my_piecewise3(_t24, -_t1960, 0) - _t1963*(_t97 * _t97 * _t97 * _t97) - _t1964*_t772*_t97 - (_t247 * _t247)*_t776);
  const double _t1966 = _t305*_t793;
  const double _t1967 = _t11*_t783;
  const double _t1968 = _t1967*_t304;
  const double _t1969 = _t11*_t787;
  const double _t1970 = _t1969*_t791;
  const double _t1971 = _t254*_t788;
  const double _t1972 = _t11*_t304;
  const double _t1973 = (0.1e1 / 0.16e2)*_t309;
  const double _t1974 = _t105*_t11;
  const double _t1975 = _t310*_t793;
  const double _t1976 = _t105*_t786;
  const double _t1977 = _t279*_t308;
  const double _t1978 = (0.35e2 / 0.36e2)*_t1977;
  const double _t1979 = _t118*_t795;
  const double _t1980 = _t1979*_t786;
  const double _t1981 = _t1980*_t256;
  const double _t1982 = _t1972*_t796;
  const double _t1983 = (0.1e1 / 0.24e2)*_t796;
  const double _t1984 = _t1983*_t786;
  const double _t1985 = _t105*_t319;
  const double _t1987 = (0.595e3 / 0.648e3)*_t918;
  const double _t1993 = _t12*_t31*_t338;
  const double _t1994 = (0.1e1 / 0.48e2)*_t1993*_t786;
  const double _t1998 = (0.7e1 / 0.576e3)*_t289;
  const double _t2000 = (0.119e3 / 0.576e3)*_t293;
  const double _t2005 = _t35*_t36;
  const double _t2013 = _t139*_t867;
  const double _t2029 = _t256*_t257;
  const double _t2030 = 0.4e1*_t239;
  const double _t2033 = _t851*_t853;
  const double _t2034 = 0.3e1*_t254;
  const double _t2056 = (0.3e1 / 0.2e1)*_t1962 + (0.3e1 / 0.2e1)*_t1965;
  const double _t2066 = _t336*_t35;
  const double _t2074 = _t1085*_t289;
  const double _t2081 = _t35*_t922;
  const double _t2090 = _t21 + 0.2e1*na;
  const double _t2108 = _t435*_t865;
  const double _t2112 = _t35*_t677;
  const double _t2132 = (0.1e1 / 0.384e3)*_t121;
  const double _t2144 = _t860*_t909;
  const double _t2150 = pow(_t27, -0.8e1);
  const double _t2154 = _t337*_t677;
  const double _t2217 = 0.3e1*_t253;
  const double _t2243 = _t1350*_t1953;
  const double _t2244 = _t1955*_t999;
  const double _t2245 = 0.12e2*_t705;
  const double _t2246 = _t1959 - _t2245;
  const double _t2247 = my_piecewise3(_t15, 0, -_t170*_t1957*_t765 + (0.8e1 / 0.9e1)*_t170*_t245*_t766*_t90*_t93 + (0.8e1 / 0.9e1)*_t241*_t407*_t766*_t93 - _t407*_t770 - _t408*_t768 - _t769*_t90*_t990 + (0.2e1 / 0.3e1)*_t92*_t93*my_piecewise3(_t17, _t2246, 0));
  const double _t2248 = my_piecewise3(_t23, 0, (0.8e1 / 0.9e1)*_t100*_t168*_t247*_t774*_t97 + (0.8e1 / 0.9e1)*_t100*_t248*_t410*_t774 + (0.2e1 / 0.3e1)*_t100*_t99*my_piecewise3(_t24, -_t2246, 0) - _t168*_t1963*_t773 - _t410*_t777 - _t411*_t772 - _t776*_t97*_t994);
  const double _t2249 = (0.7e1 / 0.48e2)*_t788;
  const double _t2250 = (0.7e1 / 0.48e2)*_t1969;
  const double _t2251 = _t414*_t790;
  const double _t2252 = _t790*_t999;
  const double _t2253 = _t11*_t525;
  const double _t2254 = (0.35e2 / 0.72e2)*_t1977;
  const double _t2255 = _t1012*_t1980;
  const double _t2256 = _t139*_t414;
  const double _t2257 = _t105*_t458;
  const double _t2258 = _t793*_t796;
  const double _t2263 = _t130*_t799;
  const double _t2264 = _t256*_t459;
  const double _t2273 = _t1077*_t139;
  const double _t2277 = _t319*_t336;
  const double _t2284 = _t1012*_t257;
  const double _t2285 = _t106*_t414;
  const double _t2287 = 0.2e1*_t254;
  const double _t2289 = _t459*_t851;
  const double _t2291 = 0.3e1*_t414;
  const double _t2301 = (0.3e1 / 0.2e1)*_t2247 + (0.3e1 / 0.2e1)*_t2248;
  const double _t2309 = (0.119e3 / 0.1152e4)*_t811;
  const double _t2311 = _t35*_t923;
  const double _t2330 = _t1101*_t435;
  const double _t2335 = _t2330*_t806;
  const double _t2336 = _t1018*_t35;
  const double _t2342 = _t138*_t1399;
  const double _t2356 = _t1101*_t121;
  const double _t2359 = (0.1e1 / 0.1536e4)*_t2342;
  const double _t2361 = (0.1e1 / 0.1536e4)*_t121;
  const double _t2363 = (0.1e1 / 0.1536e4)*_t35;
  const double _t2375 = _t1131*_t35;
  const double _t2377 = _t1131*_t878;
  const double _t2387 = -0.7e1 / 0.2e1*_t169 - 0.7e1 / 0.2e1*_t171;
  const double _t2391 = _t1124*_t38;
  const double _t2392 = _t1967*_t448;
  const double _t2393 = _t173*_t786;
  const double _t2487 = 0.2e1*_t253;
  const double _t2488 = _t136*_t2487;
  const double _t2500 = _t104*_t447;
  const double _t2505 = 0.3e1*_t413;
  const double _t2514 = _t704*_t8;
  const double _t2520 = _t224*_t8;
  const double _t2565 = _t1238*_t1955;
  const double _t2566 = my_piecewise3(_t15, 0, -_t1231*_t90*_t991 - _t1232*_t245 + (0.32e2 / 0.27e2)*_t170*_t407*_t766*_t90*_t93 - _t170*_t990*_t991 - _t1957*_t241*_t502 + (0.8e1 / 0.27e2)*_t241*_t501*_t766*_t93 + (0.8e1 / 0.27e2)*_t245*_t502*_t766*_t93 - (_t407 * _t407)*_t991 + (0.2e1 / 0.3e1)*_t92*_t93*my_piecewise3(_t17, _t1959, 0));
  const double _t2567 = my_piecewise3(_t23, 0, (0.32e2 / 0.27e2)*_t100*_t168*_t410*_t774*_t97 + (0.8e1 / 0.27e2)*_t100*_t247*_t504*_t774 + (0.8e1 / 0.27e2)*_t100*_t248*_t505*_t774 + (0.2e1 / 0.3e1)*_t100*_t99*my_piecewise3(_t24, -_t1959, 0) - _t1234*_t97*_t995 - _t1235*_t247 - _t168*_t994*_t995 - _t1963*_t248*_t504 - (_t410 * _t410)*_t995);
  const double _t2568 = _t1967*_t522;
  const double _t2569 = _t173*_t1969*_t448;
  const double _t2570 = (0.7e1 / 0.72e2)*_t1969;
  const double _t2571 = _t11*_t448;
  const double _t2572 = _t11*_t173;
  const double _t2573 = (0.35e2 / 0.216e3)*_t1977;
  const double _t2574 = _t11*_t526;
  const double _t2575 = _t1264*_t1980;
  const double _t2576 = _t182*_t1984;
  const double _t2581 = _t1994*_t459;
  const double _t2585 = (0.7e1 / 0.864e3)*_t289;
  const double _t2593 = _t1229*_t139;
  const double _t2599 = _t1264*_t257;
  const double _t2600 = 0.2e1*_t405;
  const double _t2602 = 0.2e1*_t105;
  const double _t2603 = _t105*_t1054;
  const double _t2605 = 0.4e1*_t414;
  const double _t2606 = 0.2e1*_t458;
  const double _t2617 = (0.3e1 / 0.2e1)*_t2566 + (0.3e1 / 0.2e1)*_t2567;
  const double _t2621 = _t458*_t459;
  const double _t2623 = (0.1e1 / 0.2304e4)*_t865;
  const double _t2624 = (0.1e1 / 0.2304e4)*_t458;
  const double _t2627 = _t2585*_t35;
  const double _t2630 = (0.119e3 / 0.864e3)*_t811;
  const double _t2632 = (0.119e3 / 0.3456e4)*_t811;
  const double _t2653 = _t182*_t677;
  const double _t2658 = _t1376*_t435;
  const double _t2661 = (0.1e1 / 0.1152e4)*_t1024;
  const double _t2665 = (0.1e1 / 0.2304e4)*_t460;
  const double _t2670 = 0.4e1*_t405;
  const double _t2676 = -0.3e1*_t503 - 0.3e1*_t506;
  const double _t2682 = _t121*_t529;
  const double _t2688 = (0.1e1 / 0.2304e4)*_t121;
  const double _t2699 = _t1131*_t2112;
  const double _t2700 = _t1101*_t677;
  const double _t2703 = _t2593*_t909;
  const double _t2710 = _t1402*_t909;
  const double _t2711 = _t1223*_t909;
  const double _t2713 = _t2653*_t35;
  const double _t2714 = _t2713*_t435;
  const double _t2720 = _t459*_t909;
  const double _t2721 = _t1123*_t2387;
  const double _t2722 = (0.1e1 / 0.1152e4)*_t904;
  const double _t2729 = _t2391*_t460;
  const double _t2755 = (0.1e1 / 0.2e1)*_t503 + (0.1e1 / 0.2e1)*_t506;
  const double _t2758 = 0.2e1*_t413;
  const double _t2777 = _t1343*_t1955;
  const double _t2778 = _t1959 + _t2245;
  const double _t2779 = my_piecewise3(_t15, 0, -_t1231*_t170*_t769 - _t1334*_t244*_t90 - _t1335*_t1957*_t90 - _t1336*_t407 + (0.8e1 / 0.9e1)*_t170*_t501*_t766*_t90*_t93 + (0.8e1 / 0.9e1)*_t407*_t502*_t766*_t93 + (0.2e1 / 0.3e1)*_t92*_t93*my_piecewise3(_t17, _t2778, 0));
  const double _t2780 = my_piecewise3(_t23, 0, (0.8e1 / 0.9e1)*_t100*_t168*_t505*_t774*_t97 + (0.8e1 / 0.9e1)*_t100*_t410*_t504*_t774 + (0.2e1 / 0.3e1)*_t100*_t99*my_piecewise3(_t24, -_t2778, 0) - _t1234*_t168*_t776 - _t1338*_t1963*_t97 - _t1339*_t251*_t97 - _t1340*_t410);
  const double _t2781 = (0.7e1 / 0.144e3)*_t1350;
  const double _t2782 = _t508*_t787;
  const double _t2783 = _t1973*_t508;
  const double _t2784 = _t1973*_t2572;
  const double _t2785 = _t1264*_t1979;
  const double _t2786 = (0.1e1 / 0.16e2)*_t1264*_t796;
  const double _t2787 = _t173*_t531;
  const double _t2791 = _t1229*_t182;
  const double _t2795 = 0.3e1*_t531;
  const double _t2799 = 0.2e1*_t494;
  const double _t2801 = 0.18e2*_t706;
  const double _t2805 = (0.3e1 / 0.2e1)*_t2779 + (0.3e1 / 0.2e1)*_t2780;
  const double _t2810 = -0.5e1 / 0.2e1*_t1337 - 0.5e1 / 0.2e1*_t1341;
  const double _t2812 = _t1024*_t2000;
  const double _t2820 = _t1124*_t1223;
  const double _t2840 = _t1402*_t2361;
  const double _t2883 = _t180*_t2755;
  const double _t2907 = _t1958 + _t1959;
  const double _t2908 = my_piecewise3(_t15, 0, -_t1334*_t170*_t1961 - (_t170 * _t170 * _t170 * _t170)*_t1957 - (_t501 * _t501)*_t769 + (0.16e2 / 0.9e1)*_t501*_t502*_t766*_t93 + (0.2e1 / 0.3e1)*_t92*_t93*my_piecewise3(_t17, _t2907, 0));
  const double _t2909 = my_piecewise3(_t23, 0, (0.16e2 / 0.9e1)*_t100*_t504*_t505*_t774 + (0.2e1 / 0.3e1)*_t100*_t99*my_piecewise3(_t24, -_t2907, 0) - _t1339*_t168*_t1964 - (_t168 * _t168 * _t168 * _t168)*_t1963 - (_t505 * _t505)*_t776);
  const double _t2910 = (0.7e1 / 0.36e2)*_t1350;
  const double _t2911 = _t11*_t522;
  const double _t2916 = 0.3e1*_t508;
  const double _t2918 = (0.3e1 / 0.2e1)*_t2908 + (0.3e1 / 0.2e1)*_t2909;
  const double _t2921 = (0.1e1 / 0.32e2)*_t36;
  const double _t2945 = 0.3e1*_t507;
  const double _t2950 = 0.8e1*_t507;
  const double _t2964 = _t137*_t787;
  const double _t2965 = _t105*_t2964;
  const double _t2966 = _t137*_t796;
  const double _t2967 = _t256*_t2966;
  const double _t2970 = (0.1e1 / 0.1536e4)*_t319;
  const double _t2974 = _t196*_t293;
  const double _t2985 = _t122*_t196;
  const double _t2989 = (0.1e1 / 0.1536e4)*_t2985;
  const double _t2990 = _t196*_t275;
  const double _t2996 = (0.1e1 / 0.768e3)*_t121;
  const double _t2998 = _t196*_t806;
  const double _t3060 = (0.1e1 / 0.12e2)*_t309;
  const double _t3062 = _t211*_t293;
  const double _t3066 = _t122*_t211;
  const double _t3067 = (0.1e1 / 0.1536e4)*_t3066;
  const double _t3068 = _t211*_t275;
  const double _t3071 = _t211*_t806;
  const double _t3072 = (0.455e3 / 0.324e3)*_t914;
  const double _t3107 = _t173*_t2964;
  const double _t3108 = (0.7e1 / 0.72e2)*_t3107;
  const double _t3109 = _t1012*_t2966;
  const double _t3120 = (0.119e3 / 0.3456e4)*_t2974;
  const double _t3137 = _t122*_t1544;
  const double _t3142 = _t196*_t458;
  const double _t3204 = (0.7e1 / 0.36e2)*_t984;
  const double _t3205 = (0.7e1 / 0.36e2)*_t3107;
  const double _t3209 = (0.119e3 / 0.3456e4)*_t3062;
  const double _t3216 = _t122*_t1585;
  const double _t3218 = _t211*_t458;
  const double _t3318 = _t181*_t508;
  const double _t3320 = (0.1e1 / 0.1536e4)*_t531;
  const double _t3332 = _t1106*_t196;
  const double _t3362 = _t1106*_t211;
  const double _t3382 = (0.1e1 / 0.1152e4)*_t1717;
  const double _t3434 = (0.1e1 / 0.576e3)*_t1717;
  const double _t3478 = (0.1e1 / 0.288e3)*_t1717;
  const double _t3516 = _t36*_t39;
  const double _t3517 = (0.1e1 / 0.24e2)*_t3516;
  const double _t3521 = (0.1e1 / 0.144e3)*_t1717;
  const double _t3585 = _t182*_t688;
  const double _t3658 = _t1834*_t39;
  const double _t3660 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t3708 = (0.1e1 / 0.8e1)*_t3516;
  const double _t3710 = _t1881*_t39;
  const double _t3751 = _t2150*_t30/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t3752 = (0.1e1 / 0.24576e5)*_t3751;
  const double _t3756 = (0.3e1 / 0.32e2)*_t3516;
  const double _t3785 = (0.3e1 / 0.64e2)*_t3516;
  const double _t3811 = (0.3e1 / 0.16e2)*_t3516;
  const double _t3817 = (0.3e1 / 0.8e1)*_t3516;
  const double _t1895 = -0.56e2 / 0.27e2*_t118*_t220;
  const double _t1896 = _t12*_t701;
  const double _t1899 = _hc1[5]*_t5;
  const double _t1901 = _t1898*_t1899 + _t1900*_t728 + (0.7e1 / 0.27e2)*_t284*_t36 - _t70*(-_hc1[9]*_t725 - _t70*(_hc1[12]*_t282 + _hc1[14]*_t283*_t286) - _t726*_t727);
  const double _t1902 = _t1901*_t46;
  const double _t1903 = _t1902*_t79;
  const double _t1904 = _t141*_t730;
  const double _t1905 = _t1904*_t61;
  const double _t1906 = _t143*_t730;
  const double _t1907 = _t152*_t1906;
  const double _t1908 = _t732*_t736;
  const double _t1909 = _t344*_t360;
  const double _t1910 = _t1909*_t365;
  const double _t1911 = _t1477*_t360;
  const double _t1912 = _t344*_t61;
  const double _t1913 = _t1912*_t342;
  const double _t1914 = _t365*_t745;
  const double _t1915 = _t1914*_t746;
  const double _t1916 = 0.4e1*_t141;
  const double _t1917 = _t745*_t747;
  const double _t1918 = _t1477*_t1917;
  const double _t1919 = 0.2e1*_t342;
  const double _t1920 = _t59*_t756;
  const double _t1921 = pow(_t60, -0.5e1);
  const double _t1922 = _t1921*_t58;
  const double _t1923 = _t1914*_t1922;
  const double _t1924 = 0.6e1*_t342;
  const double _t1925 = _t57*_t734;
  const double _t1926 = _t1925*_t356;
  const double _t1927 = _t143*_t84;
  const double _t1928 = _t1693*_t364;
  const double _t1929 = _t1928*_t356;
  const double _t1930 = _t152*_t360;
  const double _t1931 = _t1930*_t758;
  const double _t1932 = _t361*_t364;
  const double _t1933 = _t1932*_t356;
  const double _t1934 = _t740*_t758;
  const double _t1935 = 0.3e1*_t346;
  const double _t1936 = 0.6e1*_t330;
  const double _t1937 = 0.3e1*_t356;
  const double _t1938 = _t147*_t746;
  const double _t1939 = _t1938*_t745;
  const double _t1940 = _t1939*_t364;
  const double _t1941 = _t152*_t1917;
  const double _t1942 = _t758*_t760;
  const double _t1943 = (0.2e1 / 0.3e1)*_t929;
  const double _t1944 = _t61*_t84;
  const double _t1945 = 0.4e1*_t358;
  const double _t1946 = _t659*_t756;
  const double _t1947 = 0.2e1*_t930;
  const double _t1948 = _t112*_t84;
  const double _t1949 = _t1948*_t57;
  const double _t1950 = _t1163*_t896;
  const double _t1951 = 0.12e2*_t58;
  const double _t1952 = _t1951*_t331;
  const double _t1986 = _t35*_t810;
  const double _t1988 = _t35*_t808;
  const double _t1989 = _t1988*_t922;
  const double _t1990 = _t130*_t805;
  const double _t1991 = _t800*_t807;
  const double _t1992 = (0.1e1 / 0.1152e4)*_t802;
  const double _t1995 = _t1447*_t804;
  const double _t1996 = _t314*_t35;
  const double _t1997 = _t1996*_t729;
  const double _t1999 = _t1025*_t865;
  const double _t2001 = _t1027*_t2000;
  const double _t2002 = _t12*_t1899;
  const double _t2003 = _t284*_t285;
  const double _t2004 = (0.1e1 / 0.288e3)*_t2002 + (0.1e1 / 0.2304e4)*_t2003;
  const double _t2006 = _t2005*_t818;
  const double _t2007 = _t2000*_t830;
  const double _t2008 = _t236*_t323;
  const double _t2009 = _t2007*_t236;
  const double _t2010 = _t441*_t825;
  const double _t2011 = (0.7e1 / 0.144e3)*_t131;
  const double _t2012 = _t2011*_t325;
  const double _t2014 = _t2013*_t339;
  const double _t2015 = _t37*_t856;
  const double _t2016 = _t1998*_t2015;
  const double _t2017 = (_t109 * _t109 * _t109 * _t109);
  const double _t2018 = _t828*_t833;
  const double _t2019 = _t237*_t804;
  const double _t2020 = (0.1e1 / 0.128e3)*_t324;
  const double _t2021 = _t804*_t831;
  const double _t2022 = _t35*_t729;
  const double _t2023 = _t115*_t2022;
  const double _t2024 = _t825*_t857;
  const double _t2025 = (0.1e1 / 0.576e3)*_t330;
  const double _t2026 = _t861*_t866;
  const double _t2027 = (_t261 * _t261);
  const double _t2028 = 0.6e1*_t235;
  const double _t2031 = _t139*_t842;
  const double _t2032 = 0.4e1*_t1055;
  const double _t2035 = _t256*_t852;
  const double _t2036 = _t336*_t852;
  const double _t2037 = _hc0[0]*_t46;
  const double _t2038 = _t2037*_t853;
  const double _t2039 = _t1898*_t220;
  const double _t2040 = _t118*_t701;
  const double _t2041 = _hc0[9]*_t725;
  const double _t2042 = -_t2041;
  const double _t2043 = _hc0[12]*_t282;
  const double _t2044 = -_hc0[14]*_t70;
  const double _t2045 = -_hc0[13]*_t70;
  const double _t2046 = _hc0[11]*_t76 + _t2045;
  const double _t2047 = _hc0[10]*_t282;
  const double _t2048 = _hc0[11]*_t70;
  const double _t2049 = _hc0[8]*_t76 - _t2048;
  const double _t2050 = _hc0[7]*_t227 - _t2046*_t70 + _t2047 + _t2049*_t76;
  const double _t2051 = _hc0[6]*_t725;
  const double _t2052 = -_t2051;
  const double _t2053 = _hc0[7]*_t282;
  const double _t2054 = -_hc0[8]*_t70;
  const double _t2055 = _hc0[1]*_t1960 + _t1900*_t722 + _t2039 - 0.14e2 / 0.9e1*_t2040 + 0.3e1*_t227*_t716 + 0.3e1*_t230*_t709 - _t70*(_hc0[6]*_t709 + _t1316*_t721 + _t2042 + _t2050*_t76 - _t70*(_hc0[10]*_t227 + _t2043 + _t2046*_t76 - _t70*(_hc0[13]*_t76 + _t2044)) + _t713*_t718) + _t76*(_hc0[2]*_t709 + _t1316*_t713 - _t2050*_t70 + _t2052 + _t715*_t718 + _t76*(_hc0[3]*_t227 - _t2049*_t70 + _t2053 + _t76*(_hc0[4]*_t76 + _t2054)));
  const double _t2057 = -0.4e1*_t1058*_t849 + _t107*_t2056 - _t139*_t2034*_t2036 - 0.2e1*_t1985*_t2036 - _t2028*_t2029 - _t2028*_t840 - _t2030*_t724 - 0.8e1*_t2031*_t254 - _t2032*_t319 - 0.4e1*_t2033*_t78 - _t2034*_t258*_t319 - _t2035*_t867 - _t2038*_t901 - _t2055*_t47 - _t807*_t844 - 0.3e1*_t846*_t849;
  const double _t2058 = (0.1e1 / 0.1152e4)*_t1073;
  const double _t2059 = (_t111 * _t111 * _t111 * _t111)/pow(_t48, 0.5e1);
  const double _t2060 = (0.1e1 / 0.32e2)*_t1095;
  const double _t2061 = _t2005*_t2060;
  const double _t2062 = _t2059*_t2061*_t39;
  const double _t2063 = (0.1e1 / 0.192e3)*_t857;
  const double _t2064 = _hc1[0]*_t339;
  const double _t2065 = _t2064*_t806;
  const double _t2067 = (0.1e1 / 0.1152e4)*_t112;
  const double _t2068 = _t2067*_t857;
  const double _t2069 = _t114*_t829;
  const double _t2070 = (0.7e1 / 0.48e2)*_t131;
  const double _t2071 = _t2070*_t325;
  const double _t2072 = _t130*_t835;
  const double _t2073 = _t1086*_t237;
  const double _t2075 = _t265*_t37;
  const double _t2076 = _t2075*_t331;
  const double _t2077 = _t127*_t338;
  const double _t2078 = _t2077*_t860;
  const double _t2079 = _hc1[0]*_t811;
  const double _t2080 = _t2079*_t818;
  const double _t2082 = _t2081*_t823;
  const double _t2083 = _t325*_t813;
  const double _t2084 = _t275*_t813;
  const double _t2085 = _t2084*_t811;
  const double _t2086 = _t2012*_t441;
  const double _t2087 = _t313*_t902;
  const double _t2088 = _t115*_t275;
  const double _t2089 = _t1834*_t804;
  const double _t2091 = _hc0[1]*(_t2090*_t224 - _t223);
  const double _t2092 = _hc0[9]*_t69;
  const double _t2093 = -0.1e1 / 0.36e2*_t2092;
  const double _t2094 = _hc0[6]*_t889;
  const double _t2095 = _t889*(_hc0[2]*_t889 + _t229);
  const double _t2096 = _t239*_t941;
  const double _t2097 = -0.2e1*_t2096 - _t260 + _t42*_t44*_t45*(_t2*_t4*_t68*(_t2093 + (0.1e1 / 0.6e1)*_t2094) - _t2091 - _t2095 - _t222);
  const double _t2098 = _t2097*_t828;
  const double _t2099 = _t1095*_t1097;
  const double _t2100 = -0.1e1 / 0.12e2*_t2092;
  const double _t2101 = -0.6e1*_t2096 - 0.3e1*_t255 - 0.3e1*_t259 + _t42*_t44*_t45*(_t2*_t4*_t68*((0.1e1 / 0.2e1)*_t2094 + _t2100) - 0.3e1*_t2091 - 0.3e1*_t2095 - _t696);
  const double _t2102 = _t2099*_t828;
  const double _t2103 = _t220*_t702;
  const double _t2104 = -0.1e1 / 0.18e2*_t2092;
  const double _t2105 = -_t2030*_t941 + _t42*_t44*_t45*(_t2*_t4*_t68*((0.1e1 / 0.3e1)*_t2094 + _t2104) - 0.2e1*_t2091 - 0.2e1*_t2095 - _t2103) - _t883;
  const double _t2106 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t68;
  const double _t2107 = -0.3e1*_t108 + _t42*_t44*_t45*(-_t2106 - 0.3e1*_t890);
  const double _t2109 = _t2020*_t873;
  const double _t2110 = _t831*_t877;
  const double _t2111 = _t1134*_t873;
  const double _t2113 = _t121*_t331;
  const double _t2114 = _t274*_t856;
  const double _t2115 = (0.1e1 / 0.576e3)*_t857;
  const double _t2116 = _t2025*_t857;
  const double _t2117 = -0.6e1*_t838 - 0.2e1*_t839 - 0.6e1*_t841 - 0.6e1*_t843 - 0.2e1*_t845 - 0.4e1*_t847 - 0.2e1*_t850 - 0.2e1*_t854;
  const double _t2118 = _t316*_t860;
  const double _t2119 = _hc1[0]*_t332;
  const double _t2120 = _t1834*_t2119;
  const double _t2121 = _hc1[0]*_t688;
  const double _t2122 = _t2121*_t875;
  const double _t2123 = _hc1[0]*_t680;
  const double _t2124 = _t2123*_t332;
  const double _t2125 = _t2123*_t35*_t441;
  const double _t2126 = _t313*_t901;
  const double _t2127 = _hc1[0]*_t806;
  const double _t2128 = -0.2e1*_t89 - _t891;
  const double _t2129 = (_t2128 * _t2128);
  const double _t2130 = _t109*_t442;
  const double _t2131 = _t261*_t442;
  const double _t2133 = _t2114*_t2132;
  const double _t2134 = _t1128*_t865;
  const double _t2135 = _t898*_t899;
  const double _t2136 = _t2135*_t337;
  const double _t2137 = (0.1e1 / 0.1152e4)*_t423;
  const double _t2138 = _t2137*_t35;
  const double _t2139 = (0.7e1 / 0.96e2)*_t131;
  const double _t2140 = _t2139*_t875;
  const double _t2141 = _t236*_t261;
  const double _t2142 = _t1085*_t429;
  const double _t2143 = _t813*_t909;
  const double _t2145 = _t2084*_t677;
  const double _t2146 = _t2145*_t35;
  const double _t2147 = _t2122*_t441;
  const double _t2148 = _t266*_t338;
  const double _t2149 = _t2148*_t860;
  const double _t2151 = _t2150*_t898;
  const double _t2152 = _t2151*_t337;
  const double _t2153 = _t2152*_t900;
  const double _t2155 = -_t1085*_t729*_t925 + _t1901*_t288 + _t2000*_t52*_t804 + (0.595e3 / 0.3888e4)*_t921/pow(_t1, 0.9e1) + (0.910e3 / 0.243e3)*_t11*_t32/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.13685e5 / 0.7776e4)*_t917/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t2156 = -_t1085*_t1991 - _t1086*_t2014 - _t1086*_t2087 + _t109*_t2125*_t855 - _t117*_t2117 + _t1241*_t2139*_t860 + _t1243*_t2013*_t2126 + _t139*_t1984*_t254 - _t1449*_t2021 - _t1661*_t35*_t855 - 0.455e3 / 0.162e3*_t1954 - 0.7e1 / 0.36e2*_t1956 + _t1966*(-_t1962 - _t1965) + (0.35e2 / 0.36e2)*_t1968 - 0.7e1 / 0.18e2*_t1970 - 0.7e1 / 0.36e2*_t1971 + _t1972*_t1973*_t254 + _t1973*_t1974*_t780 + _t1975*_t849 + _t1976*_t1978 - 0.7e1 / 0.36e2*_t1981 + (0.1e1 / 0.16e2)*_t1982*_t256 + _t1985*_t798 - _t1986*_t1987 + _t1987*_t2083 - 0.119e3 / 0.1728e4*_t1989 - 0.7e1 / 0.96e2*_t1990 - _t1992*_t807 + _t1994*_t853 + _t1995*_t831 + _t1997*_t677 + _t1998*_t1999 + _t1998*_t2078 + _t2000*_t2064*_t860 + _t2001*_t865 + _t2004*_t2006 - _t2007*_t2008 + _t2008*_t2140 - _t2009*_t261 - _t2010*_t2012 + _t2010*_t2122 - _t2011*_t339*_t866 - _t2011*_t819*_t892 - _t2013*_t2058 - _t2013*_t2112*_t2143 - _t2016*_t869 - _t2016*_t871 - _t2017*_t2018 + _t2017*_t2062 - _t2017*_t420 + _t2017*_t442 - _t2019*_t2020 + _t2021*_t822 - _t2023*_t680 - _t2024*_t2025 + _t2024*_t2067 - 0.1e1 / 0.576e3*_t2026 - _t2027*_t420 + _t2027*_t442 - _t2057*_t420 - _t2061*_t275*_t829 + _t2063*_t829 + _t2065*_t2066*_t807 + _t2065*_t865*_t867 + _t2068*_t855 + _t2069*_t2071 - _t2070*_t885 + (0.7e1 / 0.96e2)*_t2072 + _t2073*_t825 + _t2073*_t855 + _t2074*_t2076 - _t2074*_t903 + (0.119e3 / 0.288e3)*_t2080 + (0.119e3 / 0.1728e4)*_t2082 - 0.119e3 / 0.288e3*_t2085 - _t2086*_t894 - _t2086*_t896 - _t2088*_t2089 - _t2097*_t327 + _t2097*_t335 - _t2098*_t2099 - _t2101*_t2102 - _t2101*_t327 + _t2101*_t335 - _t2102*_t2105 + _t2105*_t2124*_t35 - _t2105*_t327 - _t2107*_t834 - _t2108*_t2109 - _t2108*_t2110 + _t2108*_t2120 - _t2109*_t2144 - _t2110*_t2144 - _t2111*_t825 - _t2111*_t855 - _t2112*_t807*_t880 - 0.1e1 / 0.192e3*_t2113*_t2114 - _t2115*_t331*_t892 - _t2116*_t894 - _t2116*_t896 + _t2117*_t2130 - 0.1e1 / 0.1152e4*_t2118*_t901 + _t2120*_t2144 + _t2121*_t885*_t892 + _t2125*_t2128*_t896 + _t2126*_t2127*_t866 + _t2128*_t895 + _t2129*_t335 + _t2131*_t884 + _t2132*_t2134 + _t2132*_t2149 + _t2133*_t869 + _t2133*_t871 + _t2136*(-0.3e1*_t246 - 0.3e1*_t252) + _t2138*_t261 + _t2138*_t884 + _t2139*_t436*_t865 + _t2140*_t2141 + _t2142*_t261 + _t2142*_t884 - _t2143*_t688*_t866 - _t2146*_t261 - _t2146*_t884 + _t2147*_t894 + _t2147*_t896 + _t2153*(-0.7e1 / 0.2e1*_t103 - 0.7e1 / 0.2e1*_t96) - _t2154*_t35*_t38*_t813*_t901 + _t2155 - _t263*_t884 + _t321*(-0.2e1*_t1962 - 0.2e1*_t1965) - _t834*_t892 + _t863*_t892 + _t868*(-0.5e1 / 0.2e1*_t771 - 0.5e1 / 0.2e1*_t778);
  const double _t2157 = -_t1902*_t59;
  const double _t2158 = _t347*_t474;
  const double _t2159 = _t2017*_t347;
  const double _t2160 = _t828*_t946;
  const double _t2161 = 0.24e2*_t58;
  const double _t2162 = _t2059*_t2161;
  const double _t2163 = _t112*_t756;
  const double _t2164 = _t330*_t84;
  const double _t2165 = (0.4e1 / 0.3e1)*_t2164;
  const double _t2166 = _t828*_t84;
  const double _t2167 = _t2166*_t931;
  const double _t2168 = _t112*_t344;
  const double _t2169 = _t2168*_t348;
  const double _t2170 = _t344*_t348;
  const double _t2171 = _t2170*_t330;
  const double _t2172 = _t57*_t730;
  const double _t2173 = _t113*_t2172;
  const double _t2174 = _t2160*_t931;
  const double _t2175 = _t2164*_t348;
  const double _t2176 = _t347*_t544;
  const double _t2177 = _t344*_t57;
  const double _t2178 = _t112*_t2177;
  const double _t2179 = _t2178*_t261;
  const double _t2180 = _t1904*_t49;
  const double _t2181 = _t348*_t474;
  const double _t2182 = 0.6e1*_t349;
  const double _t2183 = _t2182*_t828;
  const double _t2184 = _t2165*_t57;
  const double _t2185 = _t474*_t825;
  const double _t2186 = 0.4e1*_t945;
  const double _t2187 = _t825*_t945;
  const double _t2188 = _t330*_t58;
  const double _t2189 = 0.8e1*_t2188;
  const double _t2190 = _t2161*_t828;
  const double _t2191 = _t323*_t945;
  const double _t2192 = 0.2e1*_t1948;
  const double _t2193 = _t331*_t84;
  const double _t2194 = _t113*_t732;
  const double _t2195 = _t331*_t58;
  const double _t2196 = _t186*_t261;
  const double _t2197 = _t261*_t468;
  const double _t2198 = _t141*_t477;
  const double _t2199 = 0.4e1*_t2198;
  const double _t2200 = _t141*_t2189;
  const double _t2201 = _t1155*_t756;
  const double _t2202 = _t109*_t1163;
  const double _t2203 = _t474*_t855;
  const double _t2204 = _t344*_t49;
  const double _t2205 = _t2204*_t342;
  const double _t2206 = _t1079*_t942;
  const double _t2207 = _t237*_t270;
  const double _t2208 = _t2207*_t942;
  const double _t2209 = _t1100*_t236;
  const double _t2210 = _t2209*_t942;
  const double _t2211 = _t280*((0.35e2 / 0.216e3)*gaa + (0.35e2 / 0.108e3)*gab + (0.35e2 / 0.216e3)*gbb) + _t297 + _t54*((0.1e1 / 0.3456e4)*_t2002 + (0.1e1 / 0.27648e5)*_t2003);
  const double _t2212 = -_t2097*_t420 + _t2206 + _t2208 - _t2210 + _t2211 + _t341;
  const double _t2213 = _t323*_t474;
  const double _t2214 = _t261*_t474;
  const double _t2215 = _t1301*_t958;
  const double _t2216 = _t378*_t958;
  const double _t2218 = _t303*_t379;
  const double _t2219 = 0.4e1*_t383;
  const double _t2220 = _t382*_t848;
  const double _t2221 = 0.4e1*_t154;
  const double _t2222 = 0.6e1*_t370;
  const double _t2223 = 0.2e1*_t345;
  const double _t2224 = _t1657*_t971;
  const double _t2225 = _t375*_t973;
  const double _t2226 = _t2225*_t971;
  const double _t2227 = 0.3e1*_t370;
  const double _t2228 = _t380*_t976;
  const double _t2229 = _t2228*_t958;
  const double _t2230 = _t303*_t977;
  const double _t2231 = _t104*_t2230;
  const double _t2232 = _t253*_t980;
  const double _t2233 = 0.6e1*_t376;
  const double _t2234 = _t375*_t981;
  const double _t2235 = -0.1e1 / 0.2e1*_hc1[5]*_t2*_t42*_t57*_t61*_t68*_t80;
  const double _t2236 = _t376*_t971;
  const double _t2237 = _t66/(_t155 * _t155 * _t155 * _t155);
  const double _t2238 = _t2236*_t2237;
  const double _t2239 = _t159*_t972;
  const double _t2240 = _t104*_t2239;
  const double _t2241 = _t27*_t373*_t65;
  const double _t2242 = _t2241*_t380;
  const double _t2259 = _t1986*_t918;
  const double _t2260 = _t1024*_t1027;
  const double _t2261 = _t799*_t800;
  const double _t2262 = _t287*_t454;
  const double _t2265 = (0.1e1 / 0.768e3)*_t729;
  const double _t2266 = _t2005*_t2265;
  const double _t2267 = _t1025*_t809;
  const double _t2268 = (0.119e3 / 0.1152e4)*_t1028;
  const double _t2269 = (0.1e1 / 0.576e3)*_t2002 + (0.1e1 / 0.4608e4)*_t2003;
  const double _t2270 = (0.119e3 / 0.1152e4)*_t2079;
  const double _t2271 = _t237*_t323;
  const double _t2272 = _t339*_t821;
  const double _t2274 = _t319*_t538;
  const double _t2275 = _t270*_t39;
  const double _t2276 = _t270*_t339;
  const double _t2278 = _t2075*_t809;
  const double _t2279 = _t2019*_t324;
  const double _t2280 = _t2022*_t806;
  const double _t2281 = _t804*_t806;
  const double _t2282 = 0.3e1*_t401;
  const double _t2283 = 0.3e1*_t235;
  const double _t2286 = _t182*_t842;
  const double _t2288 = _t1056*_t139;
  const double _t2290 = _t2289*_t78;
  const double _t2292 = _hc0[8]*_t164 - _t2048;
  const double _t2293 = _hc0[11]*_t164 + _t2045;
  const double _t2294 = _t2047 - _t2293*_t70;
  const double _t2295 = _hc0[7]*_t226 + _t2292*_t76 + _t2294;
  const double _t2296 = _hc0[4]*_t164 + _t2054;
  const double _t2297 = _t2053 - _t2292*_t70;
  const double _t2298 = _t2043 - _t70*(_hc0[13]*_t164 + _t2044);
  const double _t2299 = _t1046*_t1316 + _t2039;
  const double _t2300 = _hc0[1]*_t2246 + _t1049*_t718 - 0.28e2 / 0.27e2*_t2040 + _t226*_t716 + _t2299 + 0.2e1*_t230*_t989 + _t282*_t722 + _t396*_t709 - _t399*_t725 - _t70*(_hc0[6]*_t989 + _t1043*_t227 + _t1044*_t282 + _t2042 + _t226*_t713 + _t2295*_t76 + _t282*_t721 - _t70*(_hc0[10]*_t226 + _t2293*_t76 + _t2298)) + _t76*(_hc0[2]*_t989 + _t1043*_t282 + _t1047*_t227 + _t2052 + _t226*_t715 - _t2295*_t70 + _t282*_t713 + _t76*(_hc0[3]*_t226 + _t2296*_t76 + _t2297));
  const double _t2302 = -_t1018*_t844 - 0.3e1*_t1051*_t239 - 0.3e1*_t1055*_t458 - 0.3e1*_t1058*_t1067 - _t1061*_t139*_t2287 - _t1061*_t1985 - _t1063*_t319 - 0.2e1*_t1067*_t846 + _t107*_t2301 - _t1077*_t2035 - _t1124*_t2038 - _t1266*_t319 - _t166*_t2033 - _t2029*_t2282 - _t2031*_t2291 - _t2034*_t2286 - _t2036*_t2256 - _t2036*_t2257 - _t2282*_t840 - _t2283*_t2284 - _t2283*_t2285 - _t2287*_t2288 - _t2287*_t258*_t458 - 0.3e1*_t2290*_t256 - _t2300*_t47 - _t403*_t849 - _t405*_t724 - _t416*_t849;
  const double _t2303 = _t35*_t862;
  const double _t2304 = _t1071*_t330;
  const double _t2305 = _t1077*_t864;
  const double _t2306 = _t1082*_t112;
  const double _t2307 = _t2263*_t287;
  const double _t2308 = _t2077*_t809;
  const double _t2310 = _t2064*_t337;
  const double _t2312 = _t2083*_t918;
  const double _t2313 = _t1030*_t325;
  const double _t2314 = _t1104*_t817;
  const double _t2315 = _t1356*_t441;
  const double _t2316 = _t1124*_t313;
  const double _t2317 = _t337*_t821;
  const double _t2318 = _t2275*_t441;
  const double _t2319 = _hc0[2]*_t1090 + _t229;
  const double _t2320 = _t2319*_t889;
  const double _t2321 = _hc0[1]*_t704;
  const double _t2322 = _hc0[6]*_t1090;
  const double _t2323 = -_t2*_t4*_t68*(_t2100 + (0.1e1 / 0.2e1)*_t2322) + _t696;
  const double _t2324 = _t405*_t941;
  const double _t2325 = _t1092*_t239;
  const double _t2326 = -0.3e1*_t2324 - 0.3e1*_t2325 - 0.3e1*_t415 - 0.3e1*_t417 + _t42*_t44*_t45*(-0.3e1*_t2320 - _t2321*_t8 - _t2323);
  const double _t2327 = _hc1[0]*_t832;
  const double _t2328 = _t2327*_t829;
  const double _t2329 = -0.3e1*_t174 + _t42*_t44*_t45*(-0.3e1*_t1091 - _t2106);
  const double _t2331 = _t324*_t874;
  const double _t2332 = _t873*_t879;
  const double _t2333 = _hc1[0]*_t1099;
  const double _t2334 = _t2333*_t435;
  const double _t2337 = _t806*_t880;
  const double _t2338 = _t1106*_t1253;
  const double _t2339 = -0.2e1*_t1040 - 0.2e1*_t1052 - 0.2e1*_t1053 - 0.2e1*_t1057 - 0.4e1*_t1059 - 0.2e1*_t1060 - 0.2e1*_t1062 - 0.2e1*_t1064 - 0.2e1*_t1065 - 0.2e1*_t1068 - _t182*_t2032 - _t2030*_t401;
  const double _t2340 = _t121*_t2114;
  const double _t2341 = _t265*_t858;
  const double _t2343 = _t1372*_t330;
  const double _t2344 = _t1124*_t2118;
  const double _t2345 = _t316*_t422;
  const double _t2346 = _t332*_t886;
  const double _t2347 = _t1094*_t323;
  const double _t2348 = (0.1e1 / 0.256e3)*_t857;
  const double _t2349 = -_t2*_t4*_t68*(_t2104 + (0.1e1 / 0.3e1)*_t2322) + _t2103;
  const double _t2350 = -_t1109 - 0.2e1*_t2324 - 0.2e1*_t2325 + _t42*_t44*_t45*(-_t1211 - 0.2e1*_t2320 - _t2349);
  const double _t2351 = _t175*_t442;
  const double _t2352 = _t419*_t442;
  const double _t2353 = _t273*_t866;
  const double _t2354 = _t898*_t901;
  const double _t2355 = _t112*_t419;
  const double _t2357 = _t1128*_t2356;
  const double _t2358 = (0.1e1 / 0.1536e4)*_t2340;
  const double _t2360 = _t265*_t871;
  const double _t2362 = _t1398*_t2361;
  const double _t2364 = _t2363*_t423;
  const double _t2365 = _t114*_t2347*_t325;
  const double _t2366 = (0.7e1 / 0.64e2)*_t131;
  const double _t2367 = _t817*_t875;
  const double _t2368 = _t1101*_t817;
  const double _t2369 = _t2008*_t821;
  const double _t2370 = _t2141*_t821;
  const double _t2371 = _t319*_t821;
  const double _t2372 = _t429*_t799;
  const double _t2373 = _t440*_t828;
  const double _t2374 = _t2373*_t833;
  const double _t2376 = _t1099*_t2127;
  const double _t2378 = _t2143*_t878;
  const double _t2379 = _t2143*_t459;
  const double _t2380 = _t1030*_t275;
  const double _t2381 = _t177*_t909;
  const double _t2382 = _t1119*_t441;
  const double _t2383 = _t875*_t886;
  const double _t2384 = _t1121*_t441;
  const double _t2385 = _t1087*_t886;
  const double _t2386 = _t1114*_t441;
  const double _t2388 = _t2148*_t460;
  const double _t2389 = _t338*_t425;
  const double _t2390 = _t2389*_t860;
  const double _t2394 = _t1013*_t804;
  const double _t2395 = _t2064*_t460;
  const double _t2396 = _t182*_t880;
  const double _t2397 = _t1033*_t2281 - _t1083*_t2270 - _t1083*_t2281 + _t1087*_t2007 + _t1088*_t2021 + _t1111*_t2016 - _t1127*_t809 - _t1128*_t182*_t809 - _t1545*_t2281 - _t175*_t816 - _t175*_t824 - _t175*_t836 + _t2155 + _t2254*_t2393 + _t2267*_t458 + _t2268*_t458 - _t2278*_t2355 - _t2281*_t437 + _t2308*_t460 - _t2309*_t2380 + _t2309*_t2395 - _t2309*_t2396 + (0.35e2 / 0.72e2)*_t2392 + _t2394*_t806;
  const double _t2398 = _hc1[0]*_t2000*_t819 - _t1008*_t2250 - _t1010*_t2250 + (0.1e1 / 0.24e2)*_t1012*_t1982 - _t1017*_t807 + _t1018*_t2066*_t864 - _t1018*_t2261 - _t1018*_t803 - _t1026*_t923 - _t1032*_t892 - _t1035*_t2014 - _t1035*_t2087 + _t1036*_t2311 + _t1067*_t1975 - _t1069*_t117 + _t1069*_t1379 + _t1069*_t2130 - _t1069*_t2332 + _t1069*_t872 - _t1072*_t892 - _t1076*_t2013 - _t1078*_t2272 - _t1078*_t2303 + _t1078*_t2354 - _t1078*_t2378 + _t1080*_t2359 - _t1080*_t37*_t809 + _t1084*_t825 + _t1084*_t855 - _t1087*_t2140 + _t1093*_t2062*_t825 - _t1093*_t820 - _t1093*_t837 - _t1093*_t859 + _t1093*_t863 + _t1093*_t887 - _t1094*_t825*_t833 - 0.3e1 / 0.128e3*_t1096*_t876 - _t1098*_t892 + _t1099*_t2367 - _t1104*_t2328 + _t1105*_t1379 - _t1105*_t2332 + _t1105*_t872 + _t1106*_t2369 + _t1106*_t2370 - _t1108*_t807 - _t1110*_t2084*_t878 + _t1110*_t2364 + _t1110*_t2372 - _t1111*_t2133 + _t1114*_t2010 + _t1115*_t892 - _t1118*_t820 - _t1118*_t859 + _t1118*_t863 + _t1118*_t887 + _t1118*_t893 - _t1119*_t2315 - _t1119*_t2343 + _t1120*_t2128 - _t1121*_t117 - _t1121*_t2315 - _t1121*_t2343 + _t1125*_t2013 + _t1132*_t817 - _t1133*_t2013 - _t116*_t2280 - _t117*_t2339 + _t1241*_t2317 + _t1252*_t895 + _t1252*_t897 + _t1356*_t2069 + _t1372*_t829 - _t1374*_t865 - _t1449*_t2270 - _t1449*_t2281 + _t173*_t2253*_t780 - _t175*_t882 + _t175*_t906 + _t175*_t908 - _t175*_t912 - _t178*_t2266 + _t178*_t2307 - _t179*_t855 + _t182*_t254*_t798 - 0.455e3 / 0.216e3*_t1954 - 0.7e1 / 0.144e3*_t1956 + _t1966*(-_t2247 - _t2248) + (0.35e2 / 0.72e2)*_t1968 - 0.7e1 / 0.72e2*_t1970 - 0.7e1 / 0.144e3*_t1971 + _t1972*_t2251 + _t1974*_t2252 + _t1976*_t2254 - 0.7e1 / 0.144e3*_t1981 - 0.119e3 / 0.2304e4*_t1989 - 0.7e1 / 0.128e3*_t1990 - _t1991*_t428 + _t1994*_t2264 + _t1995*_t806 + _t1997*_t806 - _t1998*_t35*_t903 - _t2000*_t2084*_t35 + _t2006*_t2269 - _t2010*_t2275 + _t2016*_t331 - _t2021*_t2088 - 0.1e1 / 0.2304e4*_t2026 + (0.7e1 / 0.128e3)*_t2072 + (0.119e3 / 0.2304e4)*_t2082 - _t2102*_t2326 + _t2108*_t2385 + _t2130*_t2339 + _t2131*_t419 + _t2134*_t2361 + _t2136*(-0.3e1*_t409 - 0.3e1*_t412) - _t2144*_t2376 + _t2144*_t2385 + _t2149*_t2361 + _t2153*_t2387 - 0.455e3 / 0.648e3*_t2243 - 0.7e1 / 0.48e2*_t2244 - _t2249*_t414 + _t2253*_t254*_t448 - 0.7e1 / 0.48e2*_t2255 + _t2256*_t798 + _t2257*_t798 + _t2258*_t256*_t448 - 0.595e3 / 0.864e3*_t2259 - _t2260*_t919 - _t2262*_t2263 + _t2266*_t454 + _t2267*_t319 + _t2268*_t319 - _t2270*_t2271 - _t2272*_t2273 - _t2273*_t2303 + _t2273*_t2354 - _t2273*_t2378 - _t2274*_t821 - _t2276*_t2277 - _t2278*_t871 - 0.1e1 / 0.256e3*_t2279 + _t2281*_t822 - _t2302*_t420 - _t2304*_t825 - _t2304*_t894 - _t2304*_t896 + _t2305*_t865 + _t2306*_t825 + _t2306*_t855 + _t2308*_t337 + _t2309*_t2310 + (0.595e3 / 0.864e3)*_t2312 + _t2313*_t919 - _t2314*_t332 - _t2316*_t2317 + _t2316*_t2353 + _t2317*_t2381 - _t2318*_t894 - _t2318*_t896 - _t2326*_t327 + _t2326*_t335 - _t2329*_t834 - _t2330*_t2331 + _t2330*_t2346 - _t2331*_t2375 - _t2334*_t881 - _t2335*_t877 - _t2336*_t2337 - _t2338*_t825 - _t2338*_t855 + (0.1e1 / 0.768e3)*_t2340*_t2355 - _t2340*_t858 - _t2341*_t2342 - 0.1e1 / 0.1536e4*_t2344 - _t2345*_t902 + _t2346*_t2375 + _t2347*_t2348 + _t2350*_t335 + _t2351*_t855 + _t2352*_t884 - _t2353*_t2381 + (0.1e1 / 0.768e3)*_t2357 + _t2358*_t869 + _t2358*_t871 + _t2359*_t2360 + _t2361*_t2390 + _t2362*_t865 + _t2363*_t261*_t426 + _t2365*_t2366 + _t2368*_t436 + _t2369*_t275 + _t2370*_t275 + _t2371*_t436 + _t2371*_t516 - _t2374*_t261 - _t2374*_t884 - _t2377*_t877 - _t2379*_t881 - _t2380*_t261*_t878 + _t2382*_t2383 + _t2383*_t2384 + _t2386*_t894 + _t2386*_t896 + _t2388*_t905 - _t2391*_t806*_t911 + _t2397 + _t261*_t424 + _t261*_t430 + _t261*_t431*_t799 + _t261*_t443 - _t262*_t437 - _t263*_t419 + _t321*(-0.2e1*_t2247 - 0.2e1*_t2248) + _t340*_t458*_t867 - _t38*_t433*_t902 - _t421*_t884 + _t424*_t884 + _t430*_t884 - _t438*_t884 - _t439*_t884 + _t443*_t884 + _t539*_t807 - _t817*_t885 + _t868*(-0.5e1 / 0.2e1*_t993 - 0.5e1 / 0.2e1*_t997);
  const double _t2399 = _t184*_t730;
  const double _t2400 = _t2399*_t61;
  const double _t2401 = _t2399*_t49;
  const double _t2402 = _t176*_t2172;
  const double _t2403 = (0.1e1 / 0.2e1)*_t470;
  const double _t2404 = -_t2*_t4*_t68*(_t2093 + (0.1e1 / 0.6e1)*_t2322) + _t222;
  const double _t2405 = -_t2324 - _t2325 - _t418 + _t42*_t44*_t45*(-_t2320 - _t2404 - _t398);
  const double _t2406 = _t1093*_t942;
  const double _t2407 = _t1084*_t1093 + _t1084*_t942 - _t1093*_t1254 + _t1093*_t2306 + _t2211 + _t2306*_t942 - _t2338*_t942 - _t2405*_t420 - _t2406*_t420 + _t2406*_t442 + _t461;
  const double _t2408 = _t331*_t946;
  const double _t2409 = _t1141*_t825;
  const double _t2410 = 0.3e1*_t477;
  const double _t2411 = 0.3e1*_t462;
  const double _t2412 = 0.3e1*_t342;
  const double _t2413 = _t1069*_t474;
  const double _t2414 = _t2188*_t440;
  const double _t2415 = _t141*_t1410;
  const double _t2416 = _t184*_t544;
  const double _t2417 = _t419*_t468;
  const double _t2418 = 0.3e1*_t476;
  const double _t2419 = 0.18e2*_t58;
  const double _t2420 = _t1948*_t419;
  const double _t2421 = _t1094*_t2182;
  const double _t2422 = _t147*_t2373;
  const double _t2423 = 0.6e1*_t2422;
  const double _t2424 = _t1141*_t323;
  const double _t2425 = _t342*_t738;
  const double _t2426 = _t261*_t933;
  const double _t2427 = _t330*_t352;
  const double _t2428 = _t2164*_t57;
  const double _t2429 = _t1094*_t348*_t84;
  const double _t2430 = _t350*_t84;
  const double _t2431 = _t141*_t440;
  const double _t2432 = _t353*_t738;
  const double _t2433 = _t465*_t738;
  const double _t2434 = _t2427*_t57;
  const double _t2435 = _t113*_t1137;
  const double _t2436 = _t176*_t732;
  const double _t2437 = _t2178*_t419;
  const double _t2438 = _t1936*_t440;
  const double _t2439 = _t113*_t2177;
  const double _t2440 = 0.3e1*_t175*_t2439 + _t2157 - _t2177*_t2438 - _t2204*_t2411 + 0.3e1*_t2435 + 0.3e1*_t2436 + 0.3e1*_t2437;
  const double _t2441 = _t1906*_t387;
  const double _t2442 = 0.3e1*_t1160;
  const double _t2443 = 0.3e1*_t1282;
  const double _t2444 = 0.4e1*_t1141;
  const double _t2445 = _t2195*_t2444;
  const double _t2446 = _t1110*_t2202;
  const double _t2447 = _t112*_t352;
  const double _t2448 = _t2447*_t348;
  const double _t2449 = _t113*_t756;
  const double _t2450 = _t141*_t2449;
  const double _t2451 = _t184*_t2449;
  const double _t2452 = _t176*_t756;
  const double _t2453 = -0.4e1 / 0.3e1*_hc1[5]*_t109*_t175*_t2*_t328*_t329*_t42*_t57*_t68*_t80 - 0.2e1 / 0.3e1*_hc1[5]*_t2*_t42*_t462*_t49*_t68*_t80 + _t1156*_t756 + _t141*_t2452 + _t175*_t757 + _t1947 + _t2451;
  const double _t2454 = _t356*_t760;
  const double _t2455 = 0.2e1*_t2454;
  const double _t2456 = _t1166*_t740;
  const double _t2457 = _t1167*_t361;
  const double _t2458 = _t356*_t394;
  const double _t2459 = _t1166*_t152;
  const double _t2460 = _t1290*_t152;
  const double _t2461 = 0.3e1*_t473;
  const double _t2462 = 0.3e1*_t478;
  const double _t2463 = _t462*_t737;
  const double _t2464 = _t1927*_t480;
  const double _t2465 = _t1172*_t1938;
  const double _t2466 = _t2465*_t364;
  const double _t2467 = _t1290*_t1477;
  const double _t2468 = _t143*_t750;
  const double _t2469 = 0.4e1*_t187 - 0.4e1*_t188 + _t1920;
  const double _t2470 = _t393*_t84;
  const double _t2471 = _t141*_t1473;
  const double _t2472 = _t360*_t738;
  const double _t2473 = _t1693*_t738;
  const double _t2474 = _t356*_t393;
  const double _t2475 = _t1911*_t738;
  const double _t2476 = _t1172*_t365;
  const double _t2477 = _t2476*_t746;
  const double _t2478 = _t1925*_t480;
  const double _t2479 = _t1137*_t736;
  const double _t2480 = _t1177*_t732;
  const double _t2481 = _t1179*_t1909;
  const double _t2482 = _t1903 + _t1912*_t2411 + 0.3e1*_t2478 + 0.3e1*_t2479 + 0.3e1*_t2480 + 0.3e1*_t2481;
  const double _t2483 = _t1191*_t1301;
  const double _t2484 = 0.2e1*_t963;
  const double _t2485 = 0.2e1*_t1187;
  const double _t2486 = _t1191*_t378;
  const double _t2489 = _t379*_t447;
  const double _t2490 = 0.3e1*_t383;
  const double _t2491 = 0.3e1*_t968;
  const double _t2492 = 0.3e1*_t1198;
  const double _t2493 = _t1066*_t382;
  const double _t2494 = _t1657*_t956;
  const double _t2495 = _t1201*_t2225;
  const double _t2496 = 0.2e1*_t370;
  const double _t2497 = _t1203*_t375;
  const double _t2498 = _t1191*_t2228;
  const double _t2499 = 0.3e1*_t482;
  const double _t2501 = _t977*_t979;
  const double _t2502 = _t154*_t2217;
  const double _t2503 = _t979*_t981;
  const double _t2504 = _t2502*_t980;
  const double _t2506 = _t2505*_t980;
  const double _t2507 = -0.3e1*_t185 - 0.3e1*_t191 - _t2235;
  const double _t2508 = _t172*_t2239;
  const double _t2509 = 0.3e1*_t376;
  const double _t2510 = _t2240*_t2509;
  const double _t2511 = _t489*_t979;
  const double _t2512 = _t180*_t2241;
  const double _t2513 = _t104*_t2512;
  const double _t2515 = 0.6e1*_t482;
  const double _t2516 = 0.6e1*_t1198;
  const double _t2517 = 0.6e1*_t154;
  const double _t2518 = _hc0[1]*_t2245;
  const double _t2519 = 0.8e1*_t396;
  const double _t2521 = _t399*_t5;
  const double _t2522 = _t12*_t2521;
  const double _t2523 = _t413*_t492;
  const double _t2524 = _t1205*_t485;
  const double _t2525 = 0.4e1*_t192;
  const double _t2526 = _t1314*_t489;
  const double _t2527 = 0.4e1*_t482;
  const double _t2528 = _t1137*_t1177;
  const double _t2529 = _t1291*_t1909;
  const double _t2530 = _t393*_t756;
  const double _t2531 = _t1473*_t184;
  const double _t2532 = _t141*_t189;
  const double _t2533 = _t2532*_t393;
  const double _t2534 = _t1912*_t541;
  const double _t2535 = _t1172*_t746;
  const double _t2536 = _t1179*_t2535;
  const double _t2537 = _t1290*_t393;
  const double _t2538 = _t151*_t2537;
  const double _t2539 = _t1922*_t2469;
  const double _t2540 = 0.4e1*_t462;
  const double _t2541 = _t1326*_t462;
  const double _t2542 = _t1925*_t548;
  const double _t2543 = _t1790*_t352;
  const double _t2544 = _t1684*_t548;
  const double _t2545 = _t1693*_t352;
  const double _t2546 = _t1180*_t152;
  const double _t2547 = _t1286*_t141;
  const double _t2548 = _t1410*_t543;
  const double _t2549 = _t1413*_t57;
  const double _t2550 = 0.6e1*_hc1[0]*_t110*_t111*_t175*_t184*_t42*_t45 + 0.3e1*_hc1[0]*_t110*_t111*_t347*_t42*_t45*_t532 + 0.3e1*_hc1[0]*_t110*_t111*_t42*_t45*_t512*_t57 + _hc1[5]*_t184*_t2*_t42*_t49*_t68*_t80 - _t1935 - _t2548 - _t2549 - 0.3e1*_t547;
  const double _t2551 = _t480*_t756;
  const double _t2552 = _t1693*_t393;
  const double _t2553 = _t141*_t394;
  const double _t2554 = 0.4e1*_t480;
  const double _t2555 = _t1166*_t760;
  const double _t2556 = _t1148*_t532;
  const double _t2557 = _t2556*_t945;
  const double _t2558 = _t2202*_t512;
  const double _t2559 = _t2189*_t440;
  const double _t2560 = 0.8e1*_t330;
  const double _t2561 = _t175*_t419;
  const double _t2562 = _t147*_t2561;
  const double _t2563 = _t2447*_t543;
  const double _t2564 = _t1155*_t352;
  const double _t2577 = _t2260*_t918;
  const double _t2578 = _t1026*_t922;
  const double _t2579 = _t1019*_t130;
  const double _t2580 = _t270*_t320;
  const double _t2582 = _t2022*_t454;
  const double _t2583 = _t1609*_t804;
  const double _t2584 = _t1025*_t35;
  const double _t2586 = _t2584*_t531;
  const double _t2587 = (0.119e3 / 0.3456e4)*_t1028;
  const double _t2588 = (0.1e1 / 0.1728e4)*_t2002 + (0.1e1 / 0.13824e5)*_t2003;
  const double _t2589 = _t1391*_t325;
  const double _t2590 = (0.119e3 / 0.3456e4)*_t2079;
  const double _t2591 = _t237*_t532;
  const double _t2592 = _t1086*_t458;
  const double _t2594 = _t1023*_t2015;
  const double _t2595 = _t112*_t2594;
  const double _t2596 = _t680*_t804;
  const double _t2597 = _t177*_t2022;
  const double _t2598 = 0.4e1*_t401;
  const double _t2601 = _t531*_t842;
  const double _t2604 = _t166*_t2289;
  const double _t2607 = _t1061*_t182;
  const double _t2608 = _t1124*_t2037;
  const double _t2609 = 0.2e1*_t1061;
  const double _t2610 = _hc0[1]*_t1959;
  const double _t2611 = _hc0[7]*_t494 + _t164*_t2292 + _t2294;
  const double _t2612 = _t2611*_t70;
  const double _t2613 = _hc0[3]*_t494 + _t164*_t2296 + _t2297;
  const double _t2614 = _t118*_t2521;
  const double _t2615 = _t70*(_hc0[10]*_t494 + _t164*_t2293 + _t2298);
  const double _t2616 = _t1049*_t1217 + _t1213*_t227 + _t1258*_t282 + _t1323*_t989 - _t225*_t230 + _t2299 - _t230*_t707 + _t2610 - 0.28e2 / 0.27e2*_t2614 - _t698*_t701 - _t70*(-_hc0[6]*_t225 - _hc0[6]*_t707 + 0.4e1*_t1043*_t224*_t8 + (0.4e1 / 0.9e1)*_t1044*_t12*_t2*_t4 - _t2041 + _t2611*_t76 - _t2615) + _t76*(-_hc0[2]*_t225 - _hc0[2]*_t707 + (0.4e1 / 0.9e1)*_t1043*_t12*_t2*_t4 + 0.4e1*_t1047*_t224*_t8 - _t2051 - _t2612 + _t2613*_t76);
  const double _t2618 = -_t1051*_t2600 - _t1054*_t1056*_t254 - 0.2e1*_t1058*_t1270 - _t1063*_t2606 - _t1067*_t1268 - _t1067*_t500 + _t107*_t2617 - _t1229*_t2035 - _t1239*_t844 - 0.2e1*_t1260*_t239 - _t1262*_t235 - _t1266*_t2606 - _t1270*_t846 - _t1365*_t254 - _t2029*_t498 - _t2256*_t2609 - _t2257*_t2609 - _t2264*_t2608 - _t2284*_t2598 - _t2285*_t2598 - _t2286*_t2605 - 0.2e1*_t2288*_t414 - _t2290*_t2603 - _t235*_t2599 - _t254*_t2607 - 0.2e1*_t256*_t2604 - _t2601*_t2602 - _t2616*_t47 - _t498*_t840;
  const double _t2619 = _t2019*_t533;
  const double _t2620 = _t1020*_t804;
  const double _t2622 = _t459*_t861;
  const double _t2625 = _t677*_t804;
  const double _t2626 = _t1070*_t130;
  const double _t2628 = _t1225*_t2075;
  const double _t2629 = _t1402*_t2077;
  const double _t2631 = _t1227*_t2079;
  const double _t2633 = _t2064*_t459;
  const double _t2634 = _t182*_t2633;
  const double _t2635 = _t1036*_t2081;
  const double _t2636 = _t2313*_t918;
  const double _t2637 = _t1386*_t182;
  const double _t2638 = _t2637*_t811;
  const double _t2639 = _t2561*_t441;
  const double _t2640 = _t1086*_t1106;
  const double _t2641 = _t1086*_t818;
  const double _t2642 = _t1086*_t275;
  const double _t2643 = _t109*_t512;
  const double _t2644 = _t2643*_t441;
  const double _t2645 = _t1086*_t39;
  const double _t2646 = _t2645*_t441;
  const double _t2647 = _t2316*_t270;
  const double _t2648 = _t1398*_t182;
  const double _t2649 = _hc0[1]*(_t2090*_t224 + _t223);
  const double _t2650 = _t1090*_t2319;
  const double _t2651 = -_t1092*_t2600 + _t42*_t44*_t45*(-_t2404 - _t2649 - _t2650) - _t511;
  const double _t2652 = _t114*_t1248;
  const double _t2654 = _t1114*_t236;
  const double _t2655 = _t273*_t516;
  const double _t2656 = _t272*_t804;
  const double _t2657 = _t182*_t516;
  const double _t2659 = _t1253*_t512;
  const double _t2660 = -_t1061*_t2603 - 0.2e1*_t1257 - 0.2e1*_t1261 - 0.2e1*_t1263 - 0.2e1*_t1265 - 0.4e1*_t1266*_t182 - 0.2e1*_t1267 - 0.2e1*_t1271 - _t1388*_t414 - _t2598*_t405 - _t2605*_t416;
  const double _t2662 = _t138*_t265;
  const double _t2663 = _t1112*_t331;
  const double _t2664 = _t1112*_t330;
  const double _t2666 = _t1124*_t316;
  const double _t2667 = _t2059*_t532;
  const double _t2668 = _t175*_t2125;
  const double _t2669 = (_t1252 * _t1252);
  const double _t2671 = -_t1092*_t2670 - _t1389 + _t42*_t44*_t45*(-_t2349 - 0.2e1*_t2649 - 0.2e1*_t2650);
  const double _t2672 = _t273*_t536;
  const double _t2673 = _t1243*_t2316;
  const double _t2674 = (0.1e1 / 0.384e3)*_t857;
  const double _t2675 = _t1245*_t532;
  const double _t2677 = _t2067*_t419;
  const double _t2678 = _t2342*_t265;
  const double _t2679 = _t1398*_t2356;
  const double _t2680 = (0.1e1 / 0.1152e4)*_t426;
  const double _t2681 = _t35*_t419;
  const double _t2683 = _t138*_t2682*_t856;
  const double _t2684 = _t112*_t532;
  const double _t2685 = (0.1e1 / 0.2304e4)*_t2340;
  const double _t2686 = _t112*_t512;
  const double _t2687 = _t1128*_t1376;
  const double _t2689 = _t2139*_t325;
  const double _t2690 = _t1246*_t532;
  const double _t2691 = _t1085*_t431;
  const double _t2692 = _t1106*_t270;
  const double _t2693 = _t1130*_t236;
  const double _t2694 = _t319*_t516;
  const double _t2695 = _t270*_t531;
  const double _t2696 = _t1087*_t2011;
  const double _t2697 = _t1252*_t440;
  const double _t2698 = _t1095*_t1245;
  const double _t2701 = _t2380*_t677;
  const double _t2702 = _t175*_t880;
  const double _t2704 = _t273*_t277;
  const double _t2705 = _t1244*_t909;
  const double _t2706 = _t273*_t459;
  const double _t2707 = _t1661*_t175;
  const double _t2708 = _t1110*_t35;
  const double _t2709 = _t2025*_t440;
  const double _t2712 = _t1087*_t2121;
  const double _t2715 = _t2119*_t2714;
  const double _t2716 = _hc1[0]*_t1134;
  const double _t2717 = _hc1[0]*_t2714;
  const double _t2718 = _t1087*_t2123;
  const double _t2719 = _t1252*_t2125;
  const double _t2723 = _t2389*_t460;
  const double _t2724 = _t1128*_t175;
  const double _t2725 = _t1086*_t1131;
  const double _t2726 = _t1086*_t175;
  const double _t2727 = _t2381*_t337;
  const double _t2728 = _t175*_t813;
  const double _t2730 = _t2697*_t441;
  const double _t2731 = -_t1005*_t414 - _t1005*_t508 - _t1008*_t2570 - _t1010*_t2570 + _t1012*_t1983*_t2571 + _t1012*_t2581 - _t1015*_t1018 - _t1015*_t1239 - _t1018*_t2580 + _t1020*_t1995 + _t1020*_t2583 + _t1022*_t2076 + _t1022*_t2628 - _t1022*_t2648 - _t1022*_t903 + _t1023*_t1999 + _t1023*_t2078 + _t1023*_t2586 + _t1023*_t2629 - _t1024*_t1128*_t2585 + (0.119e3 / 0.864e3)*_t1028*_t458 + _t1033*_t2625 + _t1069*_t1079 - _t1069*_t1256 + _t1069*_t2207 - _t1069*_t2654 + _t1069*_t2668 - _t1073*_t2624*_t336 - _t1074*_t2273 - _t1074*_t2593 - _t1078*_t2276 + _t1078*_t2673 - _t1078*_t2705 + _t1079*_t1105 + _t1079*_t1272 - 0.119e3 / 0.864e3*_t1083*_t2079 - _t1086*_t1227*_t942 + _t1087*_t689*_t804 - _t1093*_t2641 - _t1093*_t2663 + _t1093*_t2715 - 0.1e1 / 0.64e2*_t1096*_t1104*_t324 - _t1098*_t1118 - _t1098*_t2329 - _t1099*_t2596 + _t1099*_t2640 + _t1099*_t2642 + _t1101*_t2305 - _t1103*_t2658 - _t1103*_t2710 - _t1104*_t2696 + _t1105*_t2207 - _t1105*_t2654 - _t1107*_t2711 - _t1107*_t435*_t531 - _t1110*_t114*_t1834*_t2373*_t830 - _t1110*_t1251 + _t1110*_t2352 + _t1110*_t268 + _t1110*_t271 - _t1110*_t421 + (0.7e1 / 0.432e3)*_t1111*_t2015*_t289 - _t1112*_t1225*_t942 + _t1116*_t1118 - _t1118*_t2641 - _t1118*_t2663 + _t1118*_t2715 - _t1119*_t2646 - _t1119*_t2664 + _t1119*_t2719 - _t1121*_t2646 - _t1121*_t2664 + _t1122*_t1252 + _t1125*_t319*_t459 - _t1127*_t2627 + _t1129*_t2148*_t459 + (0.119e3 / 0.432e3)*_t1135*_t814 - _t115*_t175*_t2596 + _t115*_t2725 - _t117*_t2660 + _t121*_t1398*_t2623 + _t121*_t2661*_t2724 + _t1224*_t2620 - 0.1e1 / 0.1152e4*_t1225*_t2340 + _t1238*_t1974*_t525 - _t1239*_t1243*_t436 - _t1239*_t2580 + _t1239*_t336*_t340 + _t1242*_t270 + _t1264*_t2258*_t304 + _t1270*_t1975 + _t1272*_t2207 - _t1272*_t2209 + _t1351*_t1972 + _t1377*_t2336 + _t1378*_t319 - _t1449*_t2590 - _t1449*_t2620 - _t1545*_t2625 - _t1611*_t2590 - _t1611*_t2620 - _t175*_t2627*_t823 + _t175*_t2722*_t903 - 0.119e3 / 0.864e3*_t175*_t815 - _t177*_t2391*_t273*_t860 + _t177*_t2725 - 0.455e3 / 0.324e3*_t1954 + _t1966*(-_t2566 - _t2567) + (0.35e2 / 0.216e3)*_t1968 + _t1976*_t2573 + _t1976*_t531*_t797 + (0.35e2 / 0.54e2)*_t1977*_t2393 - 0.119e3 / 0.3456e4*_t1989 - 0.7e1 / 0.192e3*_t1990 + _t1997*_t272 + _t2006*_t2588 + _t2008*_t2692 - _t2012*_t2639 - _t2015*_t2355*_t2585 - _t2023*_t660 - _t2058*_t2621 + _t2060*_t2667*_t326 + (0.7e1 / 0.192e3)*_t2072 + _t2077*_t2627*_t460 + (0.119e3 / 0.1728e4)*_t2080 + (0.119e3 / 0.3456e4)*_t2082 - 0.119e3 / 0.1728e4*_t2085 - _t2088*_t2656 + _t2088*_t2726 - _t2097*_t535 + _t2097*_t537 - _t2098*_t2652 - _t2102*_t2651 - _t2102*_t532 + _t2108*_t2672 - _t2108*_t534 - _t2113*_t2661*_t2662 - _t2116*_t2561 + _t2122*_t2639 + _t2130*_t2660 + _t2131*_t512 + _t2136*_t2676 + _t2139*_t2365 + _t2141*_t2692 + _t2144*_t2672 - _t2144*_t534 + _t2152*_t2721 + _t2155 + _t2206*_t532 + _t2208*_t532 - _t2210*_t532 - 0.455e3 / 0.324e3*_t2243 - 0.7e1 / 0.72e2*_t2244 + _t2251*_t2571 + _t2252*_t2572 - 0.7e1 / 0.72e2*_t2255 - 0.595e3 / 0.1296e4*_t2259 - _t2271*_t2590 - _t2273*_t2276 + _t2273*_t2673 - _t2273*_t2705 - _t2274*_t270 - _t2276*_t2593 - 0.1e1 / 0.768e3*_t2279 + _t2310*_t2632 + (0.595e3 / 0.1296e4)*_t2312 - _t2330*_t2333*_t677 + _t2330*_t2712 - _t2333*_t2699 - _t2336*_t2655 + _t2340*_t2677 - _t2340*_t2709 - 0.1e1 / 0.2304e4*_t2344 + _t2347*_t2674 + (0.1e1 / 0.1152e4)*_t2357 + _t2375*_t2712 - _t2379*_t2700 - _t2380*_t2630 - _t2381*_t2706*_t865 + _t2382*_t2717 + _t2384*_t2717 + _t2388*_t2722 + _t2390*_t2688 + (0.35e2 / 0.54e2)*_t2392 + _t2394*_t677 + _t2395*_t2630 - _t2396*_t2630 - 0.7e1 / 0.72e2*_t2565 + (0.35e2 / 0.216e3)*_t2568 - 0.7e1 / 0.36e2*_t2569 + _t2573*_t2574 - 0.7e1 / 0.72e2*_t2575 + _t2576*_t414 - 0.595e3 / 0.1296e4*_t2577 - 0.119e3 / 0.3456e4*_t2578 - 0.7e1 / 0.192e3*_t2579 + _t2582*_t272 + _t2584*_t2585*_t458 + _t2587*_t319 + _t2587*_t531 + _t2588*_t2589 - _t2590*_t2591 + _t2592*_t436 + _t2592*_t516 - _t2592*_t538 - _t2594*_t869 - _t2594*_t871 - _t2595*_t512 - _t2595*_t532 - _t2597*_t660 + _t261*_t514 + _t261*_t515 - _t261*_t519 - _t2618*_t420 - 0.1e1 / 0.768e3*_t2619 + _t2620*_t822 - _t2622*_t2623 + (0.7e1 / 0.192e3)*_t2626 - _t263*_t512 + (0.119e3 / 0.1728e4)*_t2631 + _t2632*_t2634 + (0.119e3 / 0.3456e4)*_t2635 + (0.595e3 / 0.1296e4)*_t2636 - 0.119e3 / 0.1728e4*_t2638 - _t2640*_t332 - _t2642*_t536 - _t2643*_t2664 - _t2644*_t2645 + _t2644*_t2716 - _t2646*_t2697 - _t2647*_t337 - _t2647*_t460 - _t2651*_t327 + _t2651*_t335 - _t2653*_t436*_t804 - _t2656*_t2657 + _t2658*_t273*_t332 - _t2659*_t319*_t435 - _t2659*_t337*_t909 - _t2664*_t2697 - _t2665*_t2666*_t35 + _t2669*_t335 + _t2671*_t335 + _t2674*_t2675 + _t2677*_t2678 - _t2678*_t2709 + (0.1e1 / 0.1152e4)*_t2679 + _t268*_t512 + _t2680*_t2681 - _t2681*_t2701 + _t2683*_t869 + _t2683*_t871 + _t2684*_t2685 + _t2685*_t2686 + _t2687*_t2688 + _t2689*_t2690 + _t2691*_t419 + _t2693*_t512 + _t2693*_t532 + _t2694*_t270 + _t2695*_t436 - _t2696*_t875 - 0.1e1 / 0.64e2*_t2698*_t533*_t875 - _t2699*_t2728 + _t270*_t2727 - _t2700*_t2702 - _t2703*_t2704 - _t2704*_t2729 - _t2707*_t2708 + _t2708*_t2718 + _t271*_t512 + _t2716*_t2730 + _t2716*_t536*_t942 + _t2720*_t332*_t518 + _t2722*_t2723 + _t2726*_t437 - _t278*_t512 + _t321*(-0.2e1*_t2566 - 0.2e1*_t2567) - _t327*_t532 + _t335*_t532 + _t868*(-0.5e1 / 0.2e1*_t1233 - 0.5e1 / 0.2e1*_t1236);
  const double _t2732 = _t2168*_t543;
  const double _t2733 = _t344*_t543;
  const double _t2734 = _t330*_t756;
  const double _t2735 = _t2734*_t348;
  const double _t2736 = _t2166*_t543*_t942;
  const double _t2737 = _t2734*_t57;
  const double _t2738 = _t2178*_t512;
  const double _t2739 = _t2158*_t532;
  const double _t2740 = _t2160*_t543;
  const double _t2741 = _t532*_t945;
  const double _t2742 = _t1137*_t176;
  const double _t2743 = _t474*_t532;
  const double _t2744 = _t1951*_t828;
  const double _t2745 = _t184*_t440;
  const double _t2746 = _t141*_t512;
  const double _t2747 = _t2163*_t419;
  const double _t2748 = _t1148*_t184;
  const double _t2749 = _t1272*_t474;
  const double _t2750 = _t2204*_t541;
  const double _t2751 = _t1079*_t1093 + _t1093*_t2207 - _t1093*_t2654 + _t2211 - _t2651*_t420 + _t540;
  const double _t2752 = _t474*_t512;
  const double _t2753 = 0.2e1*_t477;
  const double _t2754 = 0.2e1*_t475;
  const double _t2756 = _t1269*_t382;
  const double _t2757 = 0.2e1*_t2483;
  const double _t2759 = 0.4e1*_t390;
  const double _t2760 = (0.2e1 / 0.3e1)*_hc1[5]*_t143*_t189*_t2*_t42*_t57*_t68*_t80 + (0.2e1 / 0.3e1)*_hc1[5]*_t184*_t2*_t42*_t61*_t68*_t80 - _t184*_t2759 - _t2223 - 0.2e1*_t542 - 0.2e1*_t549 - 0.2e1*_t551;
  const double _t2761 = _t507*_t980;
  const double _t2762 = _t1302*_t976;
  const double _t2763 = _t104*_t1207;
  const double _t2764 = _t521*_t977;
  const double _t2765 = _t1205*_t192;
  const double _t2766 = _t1201*_t1657;
  const double _t2767 = _t1207*_t981;
  const double _t2768 = _t1203*_t1315;
  const double _t2769 = _t413*_t980;
  const double _t2770 = _t2221*_t489;
  const double _t2771 = _t1201*_t2237;
  const double _t2772 = _t2507*_t2771;
  const double _t2773 = _t172*_t2512;
  const double _t2774 = _t1201*_t489;
  const double _t2775 = _t2239*_t2763;
  const double _t2776 = _t2508*_t376;
  const double _t2788 = _t287*_t314;
  const double _t2789 = _t1354*_t800;
  const double _t2790 = _t1358*_t441;
  const double _t2792 = _t2791*_t339;
  const double _t2793 = _t112*_t2278;
  const double _t2794 = 0.3e1*_t498;
  const double _t2796 = _t1056*_t182;
  const double _t2797 = _t1229*_t852;
  const double _t2798 = _t2608*_t459;
  const double _t2800 = _hc0[2]*_t1320 + _t1043*_t1316 + _t1047*_t2799 + _t164*_t2613 + _t2052 - _t2612;
  const double _t2802 = _t1258*_t1900 + _t2039 - 0.14e2 / 0.9e1*_t2614 - _t70*(_hc0[6]*_t1320 + _t1043*_t2799 + _t1044*_t1316 + _t164*_t2611 + _t2042 - _t2615);
  const double _t2803 = _t1213*_t2514 + _t2518 + _t2610 + _t2800*_t76 - _t2801*_t396 + _t2802 - _t396*_t704;
  const double _t2804 = 0.3e1*_t416;
  const double _t2806 = -0.3e1*_t1012*_t2604 - _t1012*_t2797 - _t1012*_t2798 - _t1054*_t508*_t842 - _t1058*_t1368 - _t1061*_t2602*_t531 - _t1063*_t2795 + _t107*_t2805 - _t1260*_t1361 - _t1262*_t2282 - _t1264*_t2290 - _t1266*_t2795 - _t1270*_t1363 - _t1270*_t2804 - _t1325*_t239 - _t1354*_t844 - _t173*_t2601 - _t2282*_t2599 - _t2284*_t2794 - _t2285*_t2794 - _t2291*_t2607 - 0.6e1*_t2796*_t414 - _t2803*_t47;
  const double _t2807 = _t1376*_t2622;
  const double _t2808 = _t1229*_t2065;
  const double _t2809 = _t2633*_t878;
  const double _t2811 = _t114*_t1359;
  const double _t2813 = _t1223*_t2316;
  const double _t2814 = _t1247*_t2405;
  const double _t2815 = _t1359*_t2327;
  const double _t2816 = _t419*_t512;
  const double _t2817 = _t2816*_t830;
  const double _t2818 = (0.1e1 / 0.768e3)*_t1225;
  const double _t2819 = _t265*_t2818;
  const double _t2821 = _t1272*_t175;
  const double _t2822 = _t441*_t831;
  const double _t2823 = _t2316*_t459;
  const double _t2824 = _t2135*_t2676;
  const double _t2825 = _t112*_t265;
  const double _t2826 = _t2359*_t2825;
  const double _t2827 = _t236*_t821;
  const double _t2828 = _t2827*_t532;
  const double _t2829 = _t2827*_t512;
  const double _t2830 = _t531*_t821;
  const double _t2831 = _t1104*_t2139;
  const double _t2832 = _t1095*_t1104;
  const double _t2833 = _t1030*_t2720;
  const double _t2834 = _t1030*_t878;
  const double _t2835 = _t1104*_t886;
  const double _t2836 = _t1390*_t35;
  const double _t2837 = _t2406*_t2669;
  const double _t2838 = _t1100*_t441;
  const double _t2839 = _t2151*_t2721;
  const double _t2841 = _hc1[0]*_t1104*_t1834*_t2639 - _t1017*_t1354 - _t1024*_t1386*_t419*_t831 - _t1024*_t1398*_t1998 - _t1024*_t2337*_t512 - _t1035*_t2792 - _t1035*_t2813 - 0.1e1 / 0.768e3*_t1073*_t2621 - _t1076*_t2791 + _t1084*_t1358 + _t1084*_t1371 - _t1087*_t2831 + _t1099*_t2314 + _t1100*_t1118*_t536 + _t1100*_t2790 + _t1101*_t2127*_t2823 + _t1101*_t2808 - _t1101*_t2833*_t831 + _t1106*_t2828 + _t1106*_t2829 - 0.1e1 / 0.384e3*_t1111*_t2678 - _t1118*_t1226 - _t1118*_t1228 - _t1118*_t1249 + _t1118*_t537*_t942 - 0.3e1 / 0.128e3*_t114*_t2814*_t828 - _t115*_t2820*_t38*_t88 - _t116*_t2266 + _t116*_t2307 - _t117*_t1371 - _t117*_t1395 - _t117*_t1397 + _t1223*_t2308 + _t1223*_t2381*_t821 + _t1224*_t2281 + _t1225*_t2016 + _t1238*_t2784 - _t1239*_t1386*_t878 - _t1239*_t2261 + _t1239*_t2809 - _t1239*_t803 - _t1240*_t1354 - _t1241*_t1376*_t2706 - _t1241*_t2791*_t88 + _t1242*_t821 - 0.3e1 / 0.128e3*_t1245*_t2832*_t533 - _t1249*_t2329 + _t1252*_t2639*_t830*_t831 - _t1254*_t1358 - _t1254*_t1371 + _t1264*_t2581 + _t1272*_t1379 - _t1272*_t1385*_t873 - _t1272*_t2313*_t806 + _t1272*_t872 - _t1348*_t2570 + _t1356*_t177*_t419 + _t1356*_t2811 - _t1357*_t942 + _t1358*_t2062*_t942 - _t1358*_t2304 + _t1358*_t2306 - _t1358*_t943 + _t1359*_t1372 - _t1360*_t942 + _t1368*_t1975 + _t1371*_t2130 + _t1371*_t2306 - _t1373*_t942 + _t1375*_t942 + _t1376*_t2362 + _t1380*_t942 + _t1381*_t942 - _t1382*_t2330 - _t1382*_t2375 - _t1383*_t942 - _t1384*_t2335 - _t1384*_t2377 - _t1386*_t2812 - _t1387*_t2334 - _t1387*_t2702 - _t1390*_t2374 + _t1390*_t427 + _t1390*_t432 - _t1390*_t434 + _t1392*_t2405*_t2589 + _t1393*_t2330 + _t1393*_t2375 + _t1394*_t942 - _t1395*_t2304 - _t1395*_t2318 + _t1395*_t2838 - _t1397*_t2304 - _t1397*_t2318 + _t1397*_t2838 + _t1400*_t2355*_t2662 + _t1400*_t2724 + _t1401*_t175*_t436 - _t1403*_t2728 - _t1611*_t2270 - _t1611*_t2281 + _t177*_t2375*_t817 - _t178*_t2280 - 0.455e3 / 0.648e3*_t1954 + _t1966*(-_t2779 - _t2780) - _t1986*_t919 - _t1988*_t923 + _t1996*_t2265*_t36 + _t2007*_t536 - _t2021*_t2657 + _t2083*_t919 + _t2148*_t2840 - 0.455e3 / 0.216e3*_t2243 - _t2249*_t508 + _t2254*_t2574 - _t2263*_t2788 + _t2267*_t531 + _t2268*_t531 + _t2269*_t2589 - _t2270*_t2591 - _t2272*_t2593 - _t2275*_t2790 - _t2303*_t2593 + _t2309*_t2634 + _t2311*_t823 - _t2314*_t536 - _t2315*_t2643 - _t2315*_t2697 - _t2316*_t460*_t821 - _t2340*_t2818 - _t2342*_t2819 - _t2343*_t2643 - _t2343*_t2697 - _t2345*_t2820 + _t2348*_t2675 + _t2358*_t2684 + _t2358*_t2686 - 0.1e1 / 0.256e3*_t236*_t2814 - _t236*_t2817*_t806 + _t2361*_t2687 - _t2363*_t2666*_t460 + _t2364*_t512 + _t2366*_t2690*_t325 - _t2367*_t536 + _t2368*_t516 - _t2368*_t538 + _t2372*_t512 - _t2374*_t512 - _t2376*_t2710 + _t2385*_t2658 + _t2385*_t2710 + _t2389*_t2840 + _t2397 - _t2561*_t2674*_t330 - 0.7e1 / 0.48e2*_t2565 + (0.35e2 / 0.72e2)*_t2568 - 0.7e1 / 0.24e2*_t2569 + _t2571*_t2783 + _t2571*_t2786 - 0.7e1 / 0.48e2*_t2575 + _t2576*_t508 - 0.595e3 / 0.864e3*_t2577 - 0.119e3 / 0.2304e4*_t2578 - 0.7e1 / 0.128e3*_t2579 + _t2582*_t806 + _t2583*_t806 + _t2593*_t2673 - 0.1e1 / 0.256e3*_t2619 + (0.7e1 / 0.128e3)*_t2626 + (0.119e3 / 0.2304e4)*_t2635 + (0.595e3 / 0.864e3)*_t2636 - _t2639*_t2689 + _t2643*_t2719 + _t2644*_t2835 + (0.1e1 / 0.768e3)*_t2679 + (0.1e1 / 0.768e3)*_t2681*_t426 - _t2695*_t538 - _t2703*_t2834 + _t2718*_t2836 + _t2723*_t905 - _t2729*_t2834 + _t2730*_t2835 + _t275*_t2828 + _t275*_t2829 - 0.7e1 / 0.144e3*_t2777 - _t2781*_t2782 - _t2781*_t2785 + _t2787*_t798 - _t2789*_t428 - _t2793*_t512 - _t2793*_t532 - _t2806*_t420 - 0.1e1 / 0.2304e4*_t2807 + _t2810*_t868 - _t2815*_t875 + _t2817*_t2822 + _t2821*_t2822*_t830 + _t2824*_t460 + _t2826*_t512 + _t2826*_t532 + _t2830*_t436 + _t2830*_t516 + _t2837*_t442 + _t2839*_t460 + _t321*(-0.2e1*_t2779 - 0.2e1*_t2780) + _t427*_t512 + _t432*_t512 - _t434*_t512 + _t443*_t512;
  const double _t2842 = _t1358*_t474;
  const double _t2843 = _t1371*_t474;
  const double _t2844 = _t1410*_t532;
  const double _t2845 = _t1358*_t544;
  const double _t2846 = 0.3e1*_t2743;
  const double _t2847 = 0.3e1*_t541;
  const double _t2848 = _t1951*_t330;
  const double _t2849 = 0.6e1*_t541;
  const double _t2850 = _t1410*_t184;
  const double _t2851 = _t147*_t1936;
  const double _t2852 = _t141*_t544;
  const double _t2853 = _t1405*_t2160;
  const double _t2854 = 0.6e1*_t184;
  const double _t2855 = _t2419*_t828;
  const double _t2856 = _t1405*_t2166;
  const double _t2857 = _t2740*_t942;
  const double _t2858 = _t541*_t738;
  const double _t2859 = _t512*_t933;
  const double _t2860 = _t2164*_t543;
  const double _t2861 = _t1278*_t1390;
  const double _t2862 = 0.6e1*_hc1[0]*_t110*_t111*_t1141*_t42*_t45*_t532 + 0.2e1*_hc1[0]*_t110*_t111*_t1358*_t347*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t1371*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t110*_t111*_t1390*_t175*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t512*_t57 + 0.6e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t541 + 0.6e1*_hc1[0]*_t110*_t111*_t184*_t42*_t45*_t512 + 0.12e2*_hc1[0]*_t1358*_t347*_t42*_t45*_t826*_t827 + 0.2e1*_hc1[5]*_t2*_t328*_t329*_t347*_t42*_t532*_t68*_t80 + _hc1[5]*_t2*_t42*_t49*_t541*_t68*_t80 + 0.6e1*_t110*_t111*_t175*_t287*_t42*_t45*_t57 - _t1118*_t1284 - 0.6e1*_t1140 - _t1148*_t1405 - _t1278*_t512 - _t1289*_t1413 - _t1411*_t2848 - 0.2e1*_t1414 - _t1947 - _t1948*_t543 - _t1949*_t512 - _t2861;
  const double _t2863 = _t189*_t361;
  const double _t2864 = 0.2e1*_t2553;
  const double _t2865 = 0.3e1*_t1168;
  const double _t2866 = _t480*_t760;
  const double _t2867 = 0.3e1*_t1286;
  const double _t2868 = _t184*_t740;
  const double _t2869 = _t2550*_t747;
  const double _t2870 = 0.2e1*_t1286;
  const double _t2871 = _t2465*_t393;
  const double _t2872 = _t184*_t548;
  const double _t2873 = _t1172*_t2539;
  const double _t2874 = _t1693*_t2470;
  const double _t2875 = _t1930*_t738;
  const double _t2876 = _t1562*_t393;
  const double _t2877 = _t2876*_t738;
  const double _t2878 = _t2552*_t352;
  const double _t2879 = _t1286*_t360*_t387;
  const double _t2880 = _t1291*_t2535;
  const double _t2881 = _t1367*_t382;
  const double _t2882 = -_t1416;
  const double _t2884 = 0.3e1*_t490;
  const double _t2885 = 0.3e1*_t1299;
  const double _t2886 = 0.3e1*_t492;
  const double _t2887 = _t1205*_t507;
  const double _t2888 = 0.2e1*_t1299;
  const double _t2889 = 0.2e1*_t1208;
  const double _t2890 = 0.3e1*_t485;
  const double _t2891 = 0.3e1*_t553;
  const double _t2892 = _t1203*_t489;
  const double _t2893 = _t154*_t489;
  const double _t2894 = _t2239*_t485;
  const double _t2895 = _t2894*_t489;
  const double _t2896 = _t1306*_t2239;
  const double _t2897 = _t1306*_t2512;
  const double _t2898 = -_t1258*_t1897 + _t1895 + (0.16e2 / 0.9e1)*_t2522;
  const double _t2899 = _t1289*_t1562;
  const double _t2900 = 0.4e1*_t184;
  const double _t2901 = _t189*_t2537;
  const double _t2902 = 0.2e1*_t541;
  const double _t2903 = _t1286*_t2863;
  const double _t2904 = 0.3e1*_t548;
  const double _t2905 = _t1290*_t387;
  const double _t2906 = _t1286*_t760;
  const double _t2912 = _t112*_t2016;
  const double _t2913 = (_t175 * _t175 * _t175 * _t175);
  const double _t2914 = (_t512 * _t512);
  const double _t2915 = 0.6e1*_t498;
  const double _t2917 = _hc0[1]*_t2907 + 0.3e1*_t1213*_t494 + 0.3e1*_t1320*_t396 + _t164*_t2800 + _t2802;
  const double _t2919 = -0.4e1*_t1056*_t2787 + _t107*_t2918 - _t1262*_t2915 - 0.4e1*_t1264*_t2604 - _t1264*_t2797 - _t1264*_t2798 - _t1325*_t2670 - _t1354*_t173*_t258 - _t1365*_t2916 - _t1368*_t1388 - _t1368*_t2804 - _t2599*_t2915 - _t2607*_t2916 - _t2609*_t2787 - 0.8e1*_t2796*_t508 - _t2917*_t47;
  const double _t2920 = _t1104*_t536;
  const double _t2922 = _t2652*_t828;
  const double _t2923 = -0.6e1*_t1092*_t405 + _t42*_t44*_t45*(-_t2323 - 0.3e1*_t2649 - 0.3e1*_t2650) - 0.3e1*_t509 - 0.3e1*_t510;
  const double _t2924 = (0.1e1 / 0.128e3)*_t533;
  const double _t2925 = _t2924*_t873;
  const double _t2926 = _t1384*_t831;
  const double _t2927 = _t2714*_t873;
  const double _t2928 = -0.2e1*_t1362 - 0.6e1*_t1364 - 0.2e1*_t1366 - 0.2e1*_t1369 - 0.2e1*_t1370 - _t2915*_t405 - 0.6e1*_t403*_t508 - 0.4e1*_t416*_t508;
  const double _t2929 = _t1390*_t512;
  const double _t2930 = (0.1e1 / 0.64e2)*_hc1[0]*_t1391;
  const double _t2931 = _t1104*_t2121;
  const double _t2932 = _t2123*_t536;
  const double _t2933 = (0.1e1 / 0.384e3)*_t2342*_t2825;
  const double _t2934 = _t2680*_t35;
  const double _t2935 = _t236*_t2831;
  const double _t2936 = _t1030*_t2713;
  const double _t2937 = _t1386*_t2653;
  const double _t2938 = _t2931*_t441;
  const double _t2939 = _hc1[0]*_t1387*_t2823 - _t1085*_t2789 - _t1086*_t2792 - _t1086*_t2813 - _t1118*_t1225*_t2115 - _t1118*_t1360 + _t1118*_t1375 - _t1118*_t2012*_t536 + _t1118*_t2121*_t2920 + _t1223*_t2824 + _t1223*_t2839 + _t1224*_t2021 - 0.1e1 / 0.192e3*_t1225*_t2678 + _t1229*_t2316*_t518 - _t1229*_t2661*_t861 - _t1229*_t2936*_t909 + _t1252*_t1396 - _t1256*_t1371 + _t1343*_t2784 - 0.7e1 / 0.18e2*_t1348*_t1969 + _t1350*_t1368*_t525 + _t1350*_t182*_t1983*_t508 + _t1352*_t1993*_t459*_t793 - _t1354*_t1386*_t2112 - _t1354*_t1992 + _t1354*_t2809 + _t1358*_t2068 + _t1358*_t2073 - _t1358*_t2116 - _t1358*_t2927 + _t1359*_t2063 - _t1359*_t2832*_t2921 - _t1360*_t2329 + _t1371*_t2068 + _t1371*_t2073 + _t1371*_t2668 - _t1371*_t2927 + _t1376*_t1398*_t2132 + _t1376*_t2001 - _t1376*_t2011*_t538 + _t1376*_t2139*_t516 + _t1376*_t2808 - _t1376*_t2833*_t688 + _t1390*_t2691 + _t1390*_t2934 - _t1395*_t2086 - _t1395*_t2116 + _t1395*_t2938 - _t1397*_t2086 - _t1397*_t2116 + _t1397*_t2719 + _t1397*_t2938 + _t1402*_t2132*_t2389 + _t1402*_t2139*_t2381 - 0.1e1 / 0.1152e4*_t1402*_t2666 - _t1611*_t2021 - _t179*_t2928 + _t182*_t2810*_t340 + _t1966*(-_t2908 - _t2909) + _t1978*_t2574 - _t1987*_t2260 + _t1987*_t2313 + _t1998*_t2586 + _t1998*_t2629 + _t2004*_t2589 - _t2009*_t512 - _t2009*_t532 - _t2012*_t2790 - _t2018*_t2913 + _t2022*_t2653*_t320 + _t2062*_t2913 - _t2070*_t2920 + _t2071*_t2811 + _t2074*_t2628 - _t2074*_t2648 - _t2089*_t2657 + _t2155 - 0.455e3 / 0.162e3*_t2243 + _t2258*_t526*_t531 + _t2351*_t2928 - _t2391*_t2936*_t459 + (0.35e2 / 0.36e2)*_t2568 - 0.119e3 / 0.1728e4*_t2578 - 0.7e1 / 0.96e2*_t2579 + _t2583*_t831 - _t2597*_t680 - 0.1e1 / 0.128e3*_t2619 + (0.7e1 / 0.96e2)*_t2626 + (0.119e3 / 0.288e3)*_t2631 + _t2633*_t2812 + (0.119e3 / 0.1728e4)*_t2635 - 0.119e3 / 0.288e3*_t2638 - _t2651*_t2922 - _t2651*_t535 + _t2651*_t537 - _t2658*_t2925 - _t2658*_t2926 + _t2658*_t2930 + _t2669*_t537 - _t2671*_t2922 + _t2671*_t2932*_t35 - _t2671*_t535 + _t2691*_t512 - _t2710*_t2925 - _t2710*_t2926 + _t2710*_t2930 - 0.7e1 / 0.36e2*_t2777 - _t2782*_t2910 + _t2783*_t2911 - _t2785*_t2910 + _t2786*_t2911 + _t2790*_t2931 - 0.1e1 / 0.576e3*_t2807 - _t2836*_t2937 - _t2912*_t512 - _t2912*_t532 - _t2913*_t420 + _t2913*_t442 - _t2914*_t420 + _t2914*_t442 - _t2919*_t420 - _t2922*_t2923 - _t2923*_t535 + _t2923*_t537 - _t2929*_t420 + _t2929*_t442 + _t2933*_t512 + _t2933*_t532 + _t2934*_t512 + _t2935*_t512 + _t2935*_t532 - _t2937*_t35*_t512 + _t321*(-0.2e1*_t2908 - 0.2e1*_t2909);
  const double _t2940 = _t2913*_t347;
  const double _t2941 = _t1141*_t1358;
  const double _t2942 = _t2900*_t475;
  const double _t2943 = _t184*_t2189;
  const double _t2944 = _t172*_t378;
  const double _t2946 = 0.6e1*_t553;
  const double _t2947 = _t1201*_t1781;
  const double _t2948 = _t172*_t2525;
  const double _t2949 = 0.6e1*_t1430;
  const double _t2951 = 0.8e1*_t553;
  const double _t2952 = _t1430*_t2508;
  const double _t2953 = 0.12e2*_t192;
  const double _t2954 = 0.6e1*_t383;
  const double _t2955 = _t208*_t977;
  const double _t2956 = 0.3e1*_t589;
  const double _t2957 = -0.3e1*_t1437 + 0.3e1*_t206;
  const double _t2958 = (0.1e1 / 0.3e1)*_t586*_t59;
  const double _t2959 = -0.1e1 / 0.3e1*_hc1[5]*_t198*_t2*_t42*_t61*_t68*_t80 + _t2958*_t583;
  const double _t2960 = _t207*_t370;
  const double _t2961 = _t2225*_t2496;
  const double _t2962 = 0.2e1*_t1444;
  const double _t2963 = _t374*_t956;
  const double _t2968 = (0.7e1 / 0.384e3)*_t801;
  const double _t2969 = _t196*_t456;
  const double _t2971 = _t2788*_t806;
  const double _t2972 = _t320*_t807;
  const double _t2973 = _t289*_t808;
  const double _t2975 = (0.119e3 / 0.1152e4)*_t810;
  const double _t2976 = _t39*_t813;
  const double _t2977 = (0.119e3 / 0.1152e4)*_t2976;
  const double _t2978 = _t817*_t818;
  const double _t2979 = (0.7e1 / 0.384e3)*_t131;
  const double _t2980 = _t196*_t2979;
  const double _t2981 = _t289*_t823;
  const double _t2982 = _t196*_t287;
  const double _t2983 = _t116*_t806;
  const double _t2984 = _t237*_t563;
  const double _t2986 = _t337*_t862;
  const double _t2987 = _t2010*_t333;
  const double _t2988 = _t2277*_t864;
  const double _t2991 = _t806*_t877;
  const double _t2992 = _t2337*_t319;
  const double _t2993 = _t333*_t441;
  const double _t2994 = _t196*_t2993;
  const double _t2995 = _t196*_t903;
  const double _t2997 = _t115*_t907;
  const double _t2999 = _t2143*_t337;
  const double _t3000 = _t294*_t919;
  const double _t3001 = _t196*_t3000;
  const double _t3002 = _t290*_t923;
  const double _t3003 = _t196*_t3002;
  const double _t3004 = (0.7e1 / 0.384e3)*_t926;
  const double _t3005 = _t196*_t3004;
  const double _t3006 = _t2265*_t53;
  const double _t3007 = _t196*_t3006 - _t3001 - _t3003 - _t3005 - _t915;
  const double _t3008 = _t1080*_t2989 - _t1448*_t2328 + _t1449*_t2980 + _t1451*_t892 + _t1543*_t2973 - _t1543*_t2981 - _t196*_t2968 + _t196*_t2971 - _t196*_t2978 - _t196*_t2986 + _t196*_t2987 + _t196*_t2988 - _t196*_t2992 + _t196*_t2997 + _t2014*_t563 + _t2087*_t563 + _t2271*_t2980 - _t2331*_t2990 - _t2341*_t2985 + _t2346*_t2990 + _t2360*_t2989 - _t261*_t564 - 0.7e1 / 0.48e2*_t2965 + (0.1e1 / 0.48e2)*_t2967 - _t2969*_t2970 + _t2972*_t563 + _t2974*_t2975 - _t2974*_t2977 - _t2980*_t822 - _t2982*_t2983 - _t2984*_t825 - _t2984*_t855 - _t2990*_t2991 + _t2994*_t894 + _t2994*_t896 + _t2995*_t2996 - _t2998*_t2999 + _t3007 - _t564*_t884 - _t764 + _t782 + _t785 + _t792 + (0.1e1 / 0.48e2)*_t794;
  const double _t3009 = _t1912*_t567;
  const double _t3010 = _t198*_t730;
  const double _t3011 = _t3010*_t49;
  const double _t3012 = _t323*_t933;
  const double _t3013 = _t2204*_t567;
  const double _t3014 = _t198*_t544;
  const double _t3015 = _t12*_t3*_t30*_t44*(-0.1e1 / 0.48e2*_t103 - 0.1e1 / 0.48e2*_t96) - _t2984*_t942 - _t566;
  const double _t3016 = _t144*_t342;
  const double _t3017 = 0.3e1*_t3016;
  const double _t3018 = _t1461*_t736;
  const double _t3019 = _t1925*_t574;
  const double _t3020 = 0.2e1*_t1462;
  const double _t3021 = 0.4e1*_t2195;
  const double _t3022 = 0.2e1*_t1933;
  const double _t3023 = _t1932*_t574;
  const double _t3024 = _t740*_t742;
  const double _t3025 = _t198*_t2403;
  const double _t3026 = _t141*_t1927;
  const double _t3027 = 0.6e1*_t198;
  const double _t3028 = _t1471*_t1473;
  const double _t3029 = _t360*_t577;
  const double _t3030 = _t3027*_t356;
  const double _t3031 = _t1488*_t49;
  const double _t3032 = _t200*_t3031;
  const double _t3033 = _t3032*_t742;
  const double _t3034 = _t578*_t579;
  const double _t3035 = 0.9e1*_t577;
  const double _t3036 = _t1473*_t1490;
  const double _t3037 = _t205*_t746;
  const double _t3038 = _t3037*_t364;
  const double _t3039 = _t1564*_t758;
  const double _t3040 = _t1928*_t738;
  const double _t3041 = (0.1e1 / 0.2e1)*_t342;
  const double _t3042 = _t1921*_t205;
  const double _t3043 = _t1477*_t3042;
  const double _t3044 = _t3043*_t745;
  const double _t3045 = _t1485*_t360;
  const double _t3046 = _t3045*_t356;
  const double _t3047 = _t198*_t3046;
  const double _t3048 = _t1484*_t49;
  const double _t3049 = _t1473*_t3048;
  const double _t3050 = _t1170*_t3049;
  const double _t3051 = (0.3e1 / 0.2e1)*_t1485;
  const double _t3052 = _t1489*_t729;
  const double _t3053 = _t3010*_t61 - _t3052*_t583;
  const double _t3054 = _t1*(_t1438*_t2494 + _t1438*_t2510 + _t1438*_t2961 + _t1442*_t2224 + _t1442*_t2503 + _t1442*_t2962 + _t1492*_t2484 + _t1492*_t2490 - _t1492*_t561 + _t157*(-_t1329*_t1466 - _t1460*_t743 + _t1460*_t749 + _t1466*_t2442 + _t1466*_t762 + _t1470*_t1941 + _t1470*_t2455 - _t1470*_t2875 + _t1470*_t3024 - _t1472*_t3044 - _t1479*_t3035 + _t1479*_t3051 + _t1482*_t3041 - _t1566*_t3039 + _t1672*_t952 + _t190*(0.3e1*_hc1[0]*_t109*_t110*_t111*_t1460*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t198*_t261*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t198*_t42*_t45*_t884 + _hc1[0]*_t110*_t111*_t198*_t42*_t45*_t825 + _hc1[0]*_t110*_t111*_t198*_t42*_t45*_t855 + 0.3e1*_hc1[0]*_t110*_t111*_t261*_t42*_t45*_t567 + 0.3e1*_hc1[0]*_t110*_t111*_t3015*_t323*_t42*_t45 + 0.6e1*_hc1[0]*_t198*_t42*_t45*_t825*_t826*_t827 + (0.1e1 / 0.2e1)*_hc1[5]*_t1460*_t2*_t42*_t49*_t68*_t80 + _hc1[5]*_t198*_t2*_t323*_t328*_t329*_t42*_t68*_t80 + 0.3e1*_t109*_t110*_t111*_t198*_t287*_t42*_t45 - _t1463*_t892 - _t149*_t3008 - _t198*_t2426 - _t198*_t3012 - _t198*_t544*_t825 - _t2408*_t3015 - _t3011 - 0.3e1*_t3013 - _t3014*_t894 - _t3014*_t896 - _t567*_t949) + _t1918*_t198 + _t1934*_t198 + _t1940*_t574 + _t1942*_t574 - _t198*_t2475 + _t198*_t3022 + _t198*_t3050 - _t199*_t3033 - _t199*_t750 + _t3008*_t62 + 0.3e1*_t3009 + _t3017*_t574 + 0.3e1*_t3018 + 0.3e1*_t3019 + _t3023*_t742 - _t3026*_t574 - _t3027*_t3028 - _t3027*_t3036 - _t3029*_t3030 - _t3030*_t3038 - _t3034*_t952 - _t3040*_t574 + _t3047 + _t3053 - _t567*_t737 + 0.3e1*_t567*_t741 + _t567*_t752 - _t674*_t929 + _t748*(_t3025 + 0.3e1*_t572 - 0.3e1*_t573) + _t759*(0.4e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t567 + 0.2e1*_hc1[0]*_t110*_t111*_t198*_t261*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t198*_t323*_t42*_t45 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t567*_t68*_t80 - 0.2e1*_t1465 - _t198*_t2449 - _t198*_t3021 - _t3020)) + _t207*_t2242*_t979 + _t207*_t2504 + _t208*_t2220 + _t208*_t2229 + _t208*_t2231 + _t2226*_t589 + _t2234*_t2956 + _t2238*_t2957 + _t2488*_t2955 + _t2491*_t589 + _t2956*_t978 + 0.3e1*_t2960*_t981 + _t2963*_t589 + _t669*_t953 + _t974*(0.2e1*_t141*_t143*_t198*_t200*_t201*_t202*_t49 + 0.4e1*_t151*_t198*_t200*_t201*_t202*_t360*_t49*_t57 - _t2959 - 0.2e1*_t568 - 0.2e1*_t569 - 0.2e1*_t575)) + 0.3e1*_t1434 + 0.3e1*_t1435 + _t1436*_t2517 + 0.3e1*_t1439 + 0.3e1*_t1441 + 0.3e1*_t1443 + 0.3e1*_t1445 + 0.3e1*_t1493 + _t2954*_t589;
  const double _t3055 = _t216*_t977;
  const double _t3056 = _t215*_t2242;
  const double _t3057 = 0.3e1*_t610;
  const double _t3058 = -0.3e1*_t1499 + 0.3e1*_t214;
  const double _t3059 = -0.1e1 / 0.3e1*_hc1[5]*_t2*_t212*_t42*_t61*_t68*_t80 + _t2958*_t608;
  const double _t3061 = _t211*_t456;
  const double _t3063 = _t211*_t2979;
  const double _t3064 = _t211*_t287;
  const double _t3065 = _t237*_t595;
  const double _t3069 = _t211*_t2993;
  const double _t3070 = _t211*_t903;
  const double _t3073 = _t211*_t3000;
  const double _t3074 = _t211*_t3002;
  const double _t3075 = _t211*_t3004;
  const double _t3076 = _t211*_t3006 - _t3072 - _t3073 - _t3074 - _t3075;
  const double _t3077 = _t1080*_t3067 + _t1449*_t3063 - _t1506*_t2328 + _t1507*_t892 + _t1584*_t2973 - _t1584*_t2981 + _t2014*_t595 + _t2087*_t595 - _t211*_t2968 + _t211*_t2971 - _t211*_t2978 - _t211*_t2986 + _t211*_t2987 + _t211*_t2988 - _t211*_t2992 + _t211*_t2997 + _t2271*_t3063 - _t2331*_t3068 - _t2341*_t3066 + _t2346*_t3068 + _t2360*_t3067 - _t261*_t596 - 0.7e1 / 0.24e2*_t2965 + (0.1e1 / 0.24e2)*_t2967 - _t2970*_t3061 + _t2972*_t595 + _t2975*_t3062 - _t2977*_t3062 - _t2983*_t3064 - _t2991*_t3068 + _t2996*_t3070 - _t2999*_t3071 + _t3060*_t791 - _t3063*_t822 - _t3065*_t825 - _t3065*_t855 + _t3069*_t894 + _t3069*_t896 + _t3076 - _t596*_t884 - 0.7e1 / 0.24e2*_t763 + (0.1e1 / 0.24e2)*_t781 + (0.35e2 / 0.36e2)*_t784 + (0.1e1 / 0.24e2)*_t794;
  const double _t3078 = _t1912*_t599;
  const double _t3079 = _t212*_t730;
  const double _t3080 = _t3079*_t49;
  const double _t3081 = _t2204*_t599;
  const double _t3082 = _t212*_t544;
  const double _t3083 = _t12*_t3*_t30*_t44*(-0.1e1 / 0.24e2*_t103 - 0.1e1 / 0.24e2*_t96) - _t3065*_t942 - _t598;
  const double _t3084 = _t1513*_t736;
  const double _t3085 = _t1925*_t605;
  const double _t3086 = 0.2e1*_t1514;
  const double _t3087 = _t1932*_t605;
  const double _t3088 = _t212*_t2403;
  const double _t3089 = 0.6e1*_t212;
  const double _t3090 = _t3089*_t356;
  const double _t3091 = _t1478*_t212;
  const double _t3092 = _t212*_t3046;
  const double _t3093 = -_t3052*_t608 + _t3079*_t61;
  const double _t3094 = _t1205*_t253;
  const double _t3095 = _t192*_t2232;
  const double _t3096 = _t207*_t2512;
  const double _t3097 = _t192*_t2242;
  const double _t3098 = _t207*_t2769;
  const double _t3099 = _t2775*_t489;
  const double _t3100 = 0.2e1*_t1206;
  const double _t3101 = _t2771*_t376;
  const double _t3102 = 0.2e1*_t143*_t184*_t198*_t200*_t201*_t202*_t49 + 0.4e1*_t189*_t198*_t200*_t201*_t202*_t360*_t49*_t57 - _t2959 - 0.2e1*_t619 - 0.2e1*_t620 - 0.2e1*_t624;
  const double _t3103 = _t1308*_t370;
  const double _t3104 = _t2225*_t482;
  const double _t3105 = _t1438*_t1657;
  const double _t3106 = _t1187*_t374;
  const double _t3110 = _t1013*_t269;
  const double _t3111 = _t196*_t3110;
  const double _t3112 = _t2624*_t2969;
  const double _t3113 = _t319*_t456;
  const double _t3114 = _t272*_t2788;
  const double _t3115 = _t1018*_t320;
  const double _t3116 = _t1020*_t2262;
  const double _t3117 = _t1021*_t808;
  const double _t3118 = _t1023*_t1355;
  const double _t3119 = (0.119e3 / 0.1728e4)*_t810;
  const double _t3121 = _t1027*_t182;
  const double _t3122 = (0.119e3 / 0.1728e4)*_t2976;
  const double _t3123 = _t1030*_t39;
  const double _t3124 = _t196*_t269;
  const double _t3125 = _t1033*_t3124;
  const double _t3126 = _t131*_t1543;
  const double _t3127 = _t1021*_t823;
  const double _t3128 = _t1023*_t1036;
  const double _t3129 = _t115*_t660;
  const double _t3130 = _t1020*_t178;
  const double _t3131 = _t264*_t265;
  const double _t3132 = _t196*_t3131;
  const double _t3133 = _t2665*_t861;
  const double _t3134 = _t196*_t3133;
  const double _t3135 = _t337*_t861;
  const double _t3136 = _t339*_t563;
  const double _t3138 = (0.7e1 / 0.288e3)*_t1087*_t131;
  const double _t3139 = _t1448*_t3138;
  const double _t3140 = _t1096*_t2020;
  const double _t3141 = _t1099*_t276;
  const double _t3143 = _t273*_t436;
  const double _t3144 = _t1103*_t1106;
  const double _t3145 = _t1106*_t2141;
  const double _t3146 = _t265*_t2985;
  const double _t3147 = (0.1e1 / 0.1152e4)*_t1111;
  const double _t3148 = _t3146*_t3147;
  const double _t3149 = _t435*_t517;
  const double _t3150 = _t3149*_t332;
  const double _t3151 = _t2316*_t337;
  const double _t3152 = _t1127*_t2688;
  const double _t3153 = _t1128*_t2682;
  const double _t3154 = _t1131*_t273;
  const double _t3155 = _t115*_t3154;
  const double _t3156 = _t1135*_t677;
  const double _t3157 = _t1001 + _t1002 + _t1004 + (0.1e1 / 0.48e2)*_t1007 + _t1009 + _t1011 - _t1069*_t2984 + _t1078*_t3136 + _t1080*_t3137 + _t1083*_t3124 + _t1093*_t1451 - _t1105*_t2984 - _t1110*_t564 + _t1118*_t1451 + _t1119*_t2994 + _t1121*_t2994 - _t1448*_t3140 + _t1449*_t3126 + _t1452*_t175 + _t1454*_t175 - _t1456*_t175 - _t1543*_t801 - _t1544*_t3113 - _t1544*_t3135 + _t1545*_t3124 + _t196*_t3114 + _t196*_t3116 + _t196*_t3117 + _t196*_t3118 - _t196*_t3127 - _t196*_t3128 - _t196*_t3141 - _t196*_t3144 + _t196*_t3150 + _t196*_t3152 + _t196*_t3153 - _t196*_t3155 + _t2088*_t3124 + _t2271*_t3126 + _t2273*_t3136 + _t2274*_t563 + _t2355*_t3132 + _t2360*_t3137 - _t261*_t616 + _t2688*_t2995 - _t2694*_t563 - _t2727*_t563 - 0.7e1 / 0.144e3*_t2965 + _t2974*_t3119 - _t2974*_t3122 - _t2982*_t3129 - _t2982*_t3130 + _t2990*_t3156 + _t3007 - _t3108 + (0.1e1 / 0.48e2)*_t3109 - _t3111 - _t3112 + _t3115*_t563 + _t3120*_t3121 - _t3120*_t3123 + _t3124*_t437 - _t3124*_t818 - _t3125 - _t3126*_t822 - _t3132*_t331 - _t3134 - _t3139 - _t3142*_t3143 - _t3145*_t563 - _t3148 + _t3151*_t563 - _t985 - _t987;
  const double _t3158 = _t1912*_t618;
  const double _t3159 = _t2204*_t618;
  const double _t3160 = -_t1093*_t2984 + _t12*_t3*_t30*_t44*(-0.1e1 / 0.48e2*_t169 - 0.1e1 / 0.48e2*_t171) - _t617;
  const double _t3161 = 0.4e1*_t567;
  const double _t3162 = _t112*_t1548;
  const double _t3163 = _t2447*_t419;
  const double _t3164 = -0.2e1 / 0.3e1*_hc1[5]*_t109*_t175*_t198*_t2*_t328*_t329*_t42*_t68*_t80 - 0.1e1 / 0.3e1*_hc1[5]*_t1547*_t2*_t42*_t49*_t68*_t80 + _t1151*_t618 + _t1154*_t567 + _t1464*_t175 + _t198*_t3163 + _t3011;
  const double _t3165 = _t1177*_t1461;
  const double _t3166 = _t1925*_t623;
  const double _t3167 = _t144*_t574;
  const double _t3168 = 0.2e1*_t462;
  const double _t3169 = _t184*_t574;
  const double _t3170 = _t1170*_t740;
  const double _t3171 = _t3025 + 0.3e1*_t621 - 0.3e1*_t622;
  const double _t3172 = _t184*_t3032;
  const double _t3173 = _t1676*_t2540;
  const double _t3174 = _t2554*_t3029;
  const double _t3175 = _t1170*_t3032;
  const double _t3176 = _t1471*_t1562;
  const double _t3177 = _t360*_t625;
  const double _t3178 = _t3177*_t356;
  const double _t3179 = _t1684*_t352;
  const double _t3180 = _t356*_t85;
  const double _t3181 = _t1565*_t577;
  const double _t3182 = _t1166*_t1564;
  const double _t3183 = _t1167*_t746;
  const double _t3184 = _t3037*_t393;
  const double _t3185 = _t1937*_t3184;
  const double _t3186 = 0.3e1*_t625;
  const double _t3187 = _t1490*_t1562;
  const double _t3188 = _t1928*_t85;
  const double _t3189 = _t1930*_t85;
  const double _t3190 = _t1172*_t3043;
  const double _t3191 = (0.2e1 / 0.3e1)*_t198;
  const double _t3192 = _t3048*_t3191;
  const double _t3193 = (0.1e1 / 0.2e1)*_t1485;
  const double _t3194 = _t352*_t480;
  const double _t3195 = _t1473*_t393;
  const double _t3196 = _t3045*_t480;
  const double _t3197 = _t2532*_t360;
  const double _t3198 = -_t1173*_t618 - _t1175*_t1547 - _t1176*_t1556 - _t1178*_t567 - _t143*_t3169*_t352 + _t1486*_t1565 - _t1557*_t2546 + _t1734*_t462 - _t198*_t3195*_t352 - _t199*_t3194 + _t2531*_t3192 - _t2878*_t574 + _t3053 - _t3179*_t623 + _t3191*_t3196 + _t3192*_t3197;
  const double _t3199 = 0.2e1*_t1530 + 0.2e1*_t1531 + 0.2e1*_t1532 + 0.2e1*_t1533 + 0.2e1*_t1535 + 0.2e1*_t1536 + 0.2e1*_t1537 + 0.2e1*_t1538 + 0.2e1*_t1540 + 0.2e1*_t1542 + 0.2e1*_t1570;
  const double _t3200 = _t1*(_t1182*_t669 + _t1187*_t3105 + _t1195*_t2955 + _t1197*_t1436 + _t1199*_t589 + _t1203*_t2960 + _t1207*_t3098 + _t1314*_t1442 + _t1438*_t2776 + _t1438*_t3099 + _t1438*_t3103 + _t1438*_t3104 + _t1440*_t1569 + _t1442*_t1541 + _t1442*_t2766 + _t1444*_t1539 + _t1492*_t487 + _t1492*_t490 + _t1539*_t2767 - _t1569*_t561 + _t1569*_t963 + _t157*(-_t1136*_t674 + _t1158*_t1672 - _t1158*_t3034 + _t1161*_t1556 + _t1168*_t1466 + _t1169*_t1677 - _t1173*_t567 - _t1174*_t1466 + _t1283*_t567 + _t1330*_t1466 + _t1460*_t390 - _t1460*_t581 + _t1470*_t2460 + _t1470*_t2866 + _t1470*_t2868 - _t1470*_t3189 - _t1472*_t3036 - _t1472*_t3190 - _t1479*_t3186 + _t1479*_t3193 + _t1547*_t359 - _t1548*_t1911 + _t1556*_t761 + _t1557*_t2454 + _t1557*_t3170 - _t1566*_t3182 - _t1566*_t3183 + _t1567*_t342 + _t190*(_hc1[0]*_t1069*_t110*_t111*_t198*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t1110*_t198*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t1547*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t175*_t42*_t45*_t567 + _hc1[0]*_t1093*_t110*_t111*_t198*_t323*_t42*_t45 + 0.6e1*_hc1[0]*_t1093*_t198*_t323*_t42*_t45*_t826*_t827 + _hc1[0]*_t110*_t111*_t1460*_t175*_t42*_t45 + _hc1[0]*_t110*_t111*_t175*_t198*_t261*_t42*_t45 + _hc1[0]*_t110*_t111*_t261*_t42*_t45*_t618 + _hc1[0]*_t110*_t111*_t3160*_t323*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t419*_t42*_t45*_t567 + (0.1e1 / 0.6e1)*_hc1[5]*_t1460*_t2*_t42*_t49*_t68*_t80 + (0.1e1 / 0.3e1)*_hc1[5]*_t198*_t2*_t323*_t328*_t329*_t42*_t68*_t80 + 0.2e1*_t109*_t110*_t111*_t198*_t287*_t42*_t45 - _t1093*_t1463 + _t110*_t111*_t175*_t198*_t287*_t42*_t45 - _t1118*_t1463 - _t1119*_t3014 - _t1121*_t3014 - _t1142*_t3160 - _t1151*_t567 - _t149*_t3157 - _t2414*_t3161 - _t261*_t3162 - 0.2e1*_t3013 - _t3159 - _t3162*_t323 - _t3164) + _t1932*_t3169 + _t198*_t2456 + _t198*_t2457 + _t198*_t2458 + _t198*_t2467 - _t198*_t3173 - _t198*_t3174 - _t198*_t3185 - _t199*_t3172 - _t199*_t3175 - _t199*_t3180 + _t2466*_t574 + _t2471*_t3192 + _t2555*_t574 + _t2864*_t574 + 0.2e1*_t3009 + _t3016*_t623 + 0.2e1*_t3018 + 0.2e1*_t3019 - _t3027*_t3181 + (0.1e1 / 0.3e1)*_t3047 + _t3157*_t62 + _t3158 + _t3165 + _t3166 + _t3167*_t3168 + _t3171*_t748 - _t3176*_t578 - _t3178*_t578 - _t3179*_t574 - _t3187*_t578 - _t3188*_t574 + _t3198 + _t618*_t741 + _t618*_t751 + _t759*(-_t1149*_t198 - _t1464 + _t1467*_t567 + _t1467*_t618 + _t1469*_t175 + 0.2e1*_t1552 + 0.2e1*_t1553 + 0.2e1*_t1554 - 0.2e1*_t1555 - _t1619 - _t3020)) + _t207*_t3095 + _t207*_t3097 + _t208*_t2493 + _t208*_t2498 + _t208*_t3094 + _t2495*_t589 + _t2497*_t589 + _t2500*_t2955 + _t2763*_t3096 + _t2889*_t589 + _t2957*_t3101 + _t3100*_t589 + _t3102*_t974 + _t3106*_t589 + _t627*_t968 + _t627*_t978) + _t1494 + _t3199;
  const double _t3201 = _t215*_t2512;
  const double _t3202 = _t215*_t2769;
  const double _t3203 = 0.2e1*_t143*_t184*_t200*_t201*_t202*_t212*_t49 + 0.4e1*_t189*_t200*_t201*_t202*_t212*_t360*_t49*_t57 - _t3059 - 0.2e1*_t636 - 0.2e1*_t637 - 0.2e1*_t641;
  const double _t3206 = _t211*_t3110;
  const double _t3207 = _t2624*_t3061;
  const double _t3208 = _t3062*_t3121;
  const double _t3210 = _t211*_t269;
  const double _t3211 = _t1033*_t3210;
  const double _t3212 = _t131*_t1584;
  const double _t3213 = _t211*_t3131;
  const double _t3214 = _t211*_t3133;
  const double _t3215 = _t339*_t595;
  const double _t3217 = _t1506*_t3138;
  const double _t3219 = _t265*_t3066*_t3147;
  const double _t3220 = (0.1e1 / 0.24e2)*_t1000 + (0.35e2 / 0.108e3)*_t1003 + (0.1e1 / 0.24e2)*_t1007 + _t1008*_t790 + _t1010*_t790 - _t1069*_t3065 + _t1078*_t3215 + _t1080*_t3216 + _t1083*_t3210 + _t1093*_t1507 - _t1105*_t3065 - _t1110*_t596 + _t1118*_t1507 + _t1119*_t3069 + _t1121*_t3069 + _t1449*_t3212 - _t1506*_t3140 + _t1508*_t175 + _t1509*_t175 - _t1510*_t175 + _t1545*_t3210 - _t1584*_t801 - _t1585*_t3113 - _t1585*_t3135 + _t2088*_t3210 + _t211*_t3114 + _t211*_t3116 + _t211*_t3117 + _t211*_t3118 - _t211*_t3127 - _t211*_t3128 - _t211*_t3141 - _t211*_t3144 + _t211*_t3150 + _t211*_t3152 + _t211*_t3153 - _t211*_t3155 + _t2271*_t3212 + _t2273*_t3215 + _t2274*_t595 + _t2355*_t3213 + _t2360*_t3216 - _t261*_t633 + _t2688*_t3070 - _t2694*_t595 - _t2727*_t595 - 0.7e1 / 0.72e2*_t2965 + _t3062*_t3119 - _t3062*_t3122 - _t3064*_t3129 - _t3064*_t3130 + _t3068*_t3156 + _t3076 + (0.1e1 / 0.24e2)*_t3109 + _t3115*_t595 - _t3123*_t3209 - _t3143*_t3218 - _t3145*_t595 + _t3151*_t595 - _t3204 - _t3205 - _t3206 - _t3207 + (0.119e3 / 0.3456e4)*_t3208 + _t3210*_t437 - _t3210*_t818 - _t3211 - _t3212*_t822 - _t3213*_t331 - _t3214 - _t3217 - _t3219 - 0.7e1 / 0.72e2*_t763 + (0.35e2 / 0.54e2)*_t784;
  const double _t3221 = _t1912*_t635;
  const double _t3222 = _t2204*_t635;
  const double _t3223 = -_t1093*_t3065 + _t12*_t3*_t30*_t44*(-0.1e1 / 0.24e2*_t169 - 0.1e1 / 0.24e2*_t171) - _t634;
  const double _t3224 = 0.4e1*_t599;
  const double _t3225 = _t112*_t1587;
  const double _t3226 = -0.2e1 / 0.3e1*_hc1[5]*_t109*_t175*_t2*_t212*_t328*_t329*_t42*_t68*_t80 - 0.1e1 / 0.3e1*_hc1[5]*_t1586*_t2*_t42*_t49*_t68*_t80 + _t1151*_t635 + _t1154*_t599 + _t1516*_t175 + _t212*_t3163 + _t3080;
  const double _t3227 = _t1177*_t1513;
  const double _t3228 = _t1925*_t640;
  const double _t3229 = _t144*_t605;
  const double _t3230 = _t3088 + 0.3e1*_t638 - 0.3e1*_t639;
  const double _t3231 = (0.2e1 / 0.3e1)*_t212;
  const double _t3232 = _t3048*_t3231;
  const double _t3233 = (0.1e1 / 0.3e1)*_t1524;
  const double _t3234 = -_t1173*_t635 - _t1175*_t1586 - _t1176*_t1593 - _t1178*_t599 + _t1525*_t1565 - _t1594*_t2546 - _t212*_t3195*_t352 - _t213*_t3194 + _t2531*_t3232 - _t2543*_t605 - _t2878*_t605 + _t3093 - _t3179*_t640 + _t3196*_t3231 + _t3197*_t3232 + _t3233*_t462;
  const double _t3235 = 0.2e1*_t1572 + 0.2e1*_t1573 + 0.2e1*_t1574 + 0.2e1*_t1575 + 0.2e1*_t1576 + 0.2e1*_t1577 + 0.2e1*_t1578 + 0.2e1*_t1579 + 0.2e1*_t1581 + 0.2e1*_t1582 + 0.2e1*_t1598;
  const double _t3236 = _t104*_t208;
  const double _t3237 = _t1205*_t2758;
  const double _t3238 = _t154*_t2761;
  const double _t3239 = _t1315*_t2896;
  const double _t3240 = _t2771*_t2893;
  const double _t3241 = 0.2e1*_t1314;
  const double _t3242 = _t1299*_t374;
  const double _t3243 = _t1308*_t1438;
  const double _t3244 = 0.2e1*_t1541;
  const double _t3245 = -_t1631;
  const double _t3246 = _t456*_t531;
  const double _t3247 = _t1223*_t861;
  const double _t3248 = _t1023*_t823;
  const double _t3249 = _t1021*_t1036;
  const double _t3250 = (0.119e3 / 0.1728e4)*_t3123;
  const double _t3251 = _t1020*_t116;
  const double _t3252 = _t177*_t660;
  const double _t3253 = _t436*_t531;
  const double _t3254 = _t177*_t3154;
  const double _t3255 = _t2698*_t2924;
  const double _t3256 = _t1250*_t175;
  const double _t3257 = _t236*_t275*_t512;
  const double _t3258 = _t1099*_t3149;
  const double _t3259 = _t1255*_t419;
  const double _t3260 = (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t111*_t130*_t138*_t182*_t196*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t111*_t130*_t175*_t196*_t37*_t38*_t40*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t1252*_t175*_t196*_t328*_t329*_t36*_t37*_t38*_t40*_t42 + (0.1e1 / 0.192e3)*_hc1[0]*_t109*_t138*_t175*_t182*_t196*_t328*_t329*_t36*_t38*_t40*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t196*_t328*_t329*_t36*_t37*_t38*_t40*_t42*_t512 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t138*_t139*_t175*_t196*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t138*_t175*_t182*_t196*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t196*_t37*_t38*_t40*_t419*_t42 + (0.7e1 / 0.1152e4)*_hc1[0]*_t110*_t111*_t130*_t196*_t37*_t38*_t40*_t42*_t512 + (0.7e1 / 0.1152e4)*_hc1[0]*_t110*_t111*_t130*_t196*_t37*_t38*_t40*_t42*_t532 + (0.1e1 / 0.768e3)*_hc1[0]*_t1123*_t139*_t196*_t36*_t38*_t40*_t42*_t459*_t49*_t899 + (0.1e1 / 0.768e3)*_hc1[0]*_t1229*_t139*_t196*_t338*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.768e3)*_hc1[0]*_t1239*_t138*_t196*_t36*_t38*_t40*_t42*_t49 + (0.119e3 / 0.3456e4)*_hc1[0]*_t138*_t139*_t196*_t293*_t38*_t40*_t42*_t49 + (0.1e1 / 0.384e3)*_hc1[0]*_t138*_t139*_t196*_t328*_t329*_t36*_t38*_t40*_t42*_t532 + (0.119e3 / 0.1728e4)*_hc1[0]*_t138*_t182*_t196*_t293*_t38*_t40*_t42*_t49 + (0.1e1 / 0.192e3)*_hc1[0]*_t175*_t196*_t328*_t329*_t36*_t37*_t38*_t40*_t419*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t196*_t328*_t329*_t36*_t37*_t38*_t40*_t42*_t532*_t942 + (0.1e1 / 0.384e3)*_hc1[0]*_t196*_t338*_t36*_t38*_t40*_t42*_t458*_t459*_t49 + (0.1e1 / 0.2304e4)*_hc1[5]*_t109*_t110*_t111*_t121*_t124*_t125*_t138*_t182*_t196*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t109*_t110*_t111*_t121*_t124*_t125*_t175*_t196*_t37*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t138*_t139*_t175*_t196*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t138*_t175*_t182*_t196*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t196*_t37*_t419*_t42 + (0.1e1 / 0.4608e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t196*_t37*_t42*_t512 + (0.1e1 / 0.4608e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t196*_t37*_t42*_t532 + (0.7e1 / 0.3456e4)*_hc1[5]*_t124*_t125*_t138*_t139*_t196*_t289*_t42*_t49 + (0.7e1 / 0.1728e4)*_hc1[5]*_t124*_t125*_t138*_t182*_t196*_t289*_t42*_t49 + (0.1e1 / 0.48e2)*_t12*_t1238*_t3*_t30*_t44 + (0.1e1 / 0.48e2)*_t12*_t137*_t138*_t173*_t182*_t3*_t30 + (0.1e1 / 0.48e2)*_t12*_t137*_t3*_t30*_t37*_t508 + (0.1e1 / 0.24e2)*_t12*_t173*_t3*_t30*_t37*_t448 - _t1219 - _t1221 - _t1222*_t1543 - _t1224*_t3126 - _t1225*_t3132 - _t1227*_t3124 - _t1242*_t563 - _t1272*_t2984 + (0.35e2 / 0.216e3)*_t137*_t279*_t3*_t30*_t44 + (0.1e1 / 0.768e3)*_t138*_t139*_t196*_t287*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.384e3)*_t138*_t182*_t196*_t287*_t36*_t38*_t40*_t42*_t49 - _t1448*_t3255 - _t1544*_t3246 - _t1544*_t3247 - _t1610*_t942 + (0.35e2 / 0.108e3)*_t181*_t279*_t3*_t30*_t44 - _t196*_t3248 - _t196*_t3249 - _t196*_t3254 - _t196*_t3256 - _t196*_t3258 - _t196*_t3259 + (0.1e1 / 0.768e3)*_t196*_t36*_t37*_t38*_t40*_t42*_t49*_t729 - _t2655*_t3142 - _t2974*_t3250 - _t2976*_t3120 - _t2982*_t3251 - _t2982*_t3252 - _t2990*_t534 - _t3001 - _t3003 - _t3005 - _t3108 - _t3111 - _t3112 - _t3125 - _t3134 - _t3139 - _t3148 - _t3253*_t563 - _t3257*_t563 - _t512*_t564 - _t915 - _t985;
  const double _t3261 = 0.4e1*_t618;
  const double _t3262 = _t1148*_t2561;
  const double _t3263 = _t144*_t541;
  const double _t3264 = _t144*_t623;
  const double _t3265 = _t1286*_t740;
  const double _t3266 = 0.4e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t618 + 0.2e1*_hc1[0]*_t110*_t111*_t198*_t42*_t45*_t512 + 0.2e1*_hc1[0]*_t110*_t111*_t198*_t42*_t45*_t532 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t618*_t68*_t80 - 0.2e1*_t1620 - _t198*_t2452 - _t198*_t2556 - _t3020;
  const double _t3267 = _t141*_t2863;
  const double _t3268 = _t198*_t394;
  const double _t3269 = 0.2e1*_t1557;
  const double _t3270 = 0.2e1*_t618;
  const double _t3271 = _t1179*_t747;
  const double _t3272 = _t141*_t3032;
  const double _t3273 = _t1787*_t2540;
  const double _t3274 = _t2554*_t3177;
  const double _t3275 = _t1289*_t3032;
  const double _t3276 = _t1473*_t1623;
  const double _t3277 = _t1625*_t3029;
  const double _t3278 = _t548*_t85;
  const double _t3279 = _t3184*_t480;
  const double _t3280 = _t1565*_t625;
  const double _t3281 = _t205*_t2867;
  const double _t3282 = _t1564*_t3281;
  const double _t3283 = _t1628*_t198;
  const double _t3284 = 0.3e1*_t577;
  const double _t3285 = _t2552*_t85;
  const double _t3286 = _t1557*_t387;
  const double _t3287 = _t360*_t85;
  const double _t3288 = _t1172*_t3042*_t393;
  const double _t3289 = _t151*_t3288;
  const double _t3290 = _t3045*_t548;
  const double _t3291 = _t198*_t3290;
  const double _t3292 = _t1562*_t3048;
  const double _t3293 = (0.2e1 / 0.3e1)*_t3292;
  const double _t3294 = _t1*(_t1197*_t1602 + _t1197*_t3243 + _t1199*_t627 + _t1208*_t627 + _t1293*_t669 + _t1297*_t589 + _t1299*_t3105 + _t1309*_t589 + _t1311*_t1539 + _t1313*_t3096 + _t1424*_t1569 + _t1428*_t589 + _t1436*_t553 + _t1438*_t2895 + _t1438*_t3239 + _t1534*_t3102 + _t1539*_t2766 + _t1539*_t3241 + _t1539*_t3244 + _t1569*_t558 + _t157*(_t1160*_t1621 + _t1169*_t3270 - _t1174*_t1621 - _t1178*_t618 - _t1273*_t674 + _t1281*_t1672 - _t1281*_t3034 + _t1283*_t618 + _t1287*_t567 + _t1288*_t1556 - _t1472*_t3187 - _t1472*_t3289 + _t1547*_t550 - _t1548*_t2876 + _t1556*_t1622 + _t1557*_t2460 + _t1557*_t3267 + _t1559*_t3268 + _t1567*_t541 + _t1616*_t358 - _t1616*_t581 + _t1617*_t567 + _t184*_t198*_t3293 + _t190*(_hc1[0]*_t109*_t110*_t111*_t1616*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t175*_t42*_t45*_t618 + _hc1[0]*_t109*_t110*_t111*_t198*_t42*_t45*_t512 + _hc1[0]*_t110*_t111*_t1272*_t198*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t1547*_t175*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t198*_t419*_t42*_t45 + _hc1[0]*_t110*_t111*_t198*_t42*_t45*_t532*_t942 + _hc1[0]*_t110*_t111*_t3015*_t42*_t45*_t532 + 0.2e1*_hc1[0]*_t110*_t111*_t419*_t42*_t45*_t618 + _hc1[0]*_t110*_t111*_t42*_t45*_t512*_t567 + 0.6e1*_hc1[0]*_t198*_t42*_t45*_t532*_t826*_t827*_t942 + (0.1e1 / 0.6e1)*_hc1[5]*_t1616*_t2*_t42*_t49*_t68*_t80 + (0.1e1 / 0.3e1)*_hc1[5]*_t198*_t2*_t328*_t329*_t42*_t532*_t68*_t80 + _t109*_t110*_t111*_t198*_t287*_t42*_t45 + 0.2e1*_t110*_t111*_t175*_t198*_t287*_t42*_t45 - _t1154*_t618 - _t1252*_t1550 - _t1275*_t3015 - _t149*_t3260 - _t1618*_t942 - _t198*_t3262 - _t2414*_t3261 - _t2643*_t3014 - _t3013 - 0.2e1*_t3159 - _t3162*_t512 - _t3162*_t532 - _t3164) + _t198*_t2538 + _t198*_t3265 - _t198*_t3273 - _t198*_t3274 - _t198*_t3277 - _t198*_t3282 - _t199*_t3272 - _t199*_t3275 - _t199*_t3278 - _t2543*_t623 + _t2553*_t623 + _t2866*_t3269 + _t2868*_t3269 + _t2871*_t574 + _t2906*_t574 + _t3009 + _t3018 + _t3019 - _t3027*_t3279 - _t3027*_t3280 - _t3036*_t578 + 0.2e1*_t3158 + 0.2e1*_t3165 + 0.2e1*_t3166 + _t3168*_t3264 + 0.2e1*_t3169*_t394 + _t3171*_t3271 + _t3193*_t3283 + _t3198 + _t3260*_t62 + _t3263*_t574 + _t3266*_t759 - _t3276*_t578 - _t3283*_t3284 - _t3285*_t623 - _t3286*_t3287 + (0.1e1 / 0.3e1)*_t3291) + _t1601*_t3098 + _t1631*_t383 + _t207*_t2897 + _t207*_t3238 + _t208*_t2756 + _t208*_t3237 + _t2762*_t3236 + _t2764*_t3236 + _t2768*_t589 + _t2957*_t3240 + _t3100*_t627 + _t3242*_t589 + _t3245*_t561) + _t1633 + _t3199;
  const double _t3295 = _t104*_t216;
  const double _t3296 = _t1308*_t1500;
  const double _t3297 = -_t1649;
  const double _t3298 = (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t111*_t130*_t138*_t182*_t211*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t111*_t130*_t175*_t211*_t37*_t38*_t40*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t1252*_t175*_t211*_t328*_t329*_t36*_t37*_t38*_t40*_t42 + (0.1e1 / 0.192e3)*_hc1[0]*_t109*_t138*_t175*_t182*_t211*_t328*_t329*_t36*_t38*_t40*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t211*_t328*_t329*_t36*_t37*_t38*_t40*_t42*_t512 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t138*_t139*_t175*_t211*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t138*_t175*_t182*_t211*_t38*_t40*_t42 + (0.7e1 / 0.576e3)*_hc1[0]*_t110*_t111*_t130*_t211*_t37*_t38*_t40*_t419*_t42 + (0.7e1 / 0.1152e4)*_hc1[0]*_t110*_t111*_t130*_t211*_t37*_t38*_t40*_t42*_t512 + (0.7e1 / 0.1152e4)*_hc1[0]*_t110*_t111*_t130*_t211*_t37*_t38*_t40*_t42*_t532 + (0.1e1 / 0.768e3)*_hc1[0]*_t1123*_t139*_t211*_t36*_t38*_t40*_t42*_t459*_t49*_t899 + (0.1e1 / 0.768e3)*_hc1[0]*_t1229*_t139*_t211*_t338*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.768e3)*_hc1[0]*_t1239*_t138*_t211*_t36*_t38*_t40*_t42*_t49 + (0.119e3 / 0.3456e4)*_hc1[0]*_t138*_t139*_t211*_t293*_t38*_t40*_t42*_t49 + (0.1e1 / 0.384e3)*_hc1[0]*_t138*_t139*_t211*_t328*_t329*_t36*_t38*_t40*_t42*_t532 + (0.119e3 / 0.1728e4)*_hc1[0]*_t138*_t182*_t211*_t293*_t38*_t40*_t42*_t49 + (0.1e1 / 0.192e3)*_hc1[0]*_t175*_t211*_t328*_t329*_t36*_t37*_t38*_t40*_t419*_t42 + (0.1e1 / 0.384e3)*_hc1[0]*_t211*_t328*_t329*_t36*_t37*_t38*_t40*_t42*_t532*_t942 + (0.1e1 / 0.384e3)*_hc1[0]*_t211*_t338*_t36*_t38*_t40*_t42*_t458*_t459*_t49 + (0.1e1 / 0.2304e4)*_hc1[5]*_t109*_t110*_t111*_t121*_t124*_t125*_t138*_t182*_t211*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t109*_t110*_t111*_t121*_t124*_t125*_t175*_t211*_t37*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t138*_t139*_t175*_t211*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t138*_t175*_t182*_t211*_t42 + (0.1e1 / 0.2304e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t211*_t37*_t419*_t42 + (0.1e1 / 0.4608e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t211*_t37*_t42*_t512 + (0.1e1 / 0.4608e4)*_hc1[5]*_t110*_t111*_t121*_t124*_t125*_t211*_t37*_t42*_t532 + (0.7e1 / 0.3456e4)*_hc1[5]*_t124*_t125*_t138*_t139*_t211*_t289*_t42*_t49 + (0.7e1 / 0.1728e4)*_hc1[5]*_t124*_t125*_t138*_t182*_t211*_t289*_t42*_t49 + (0.1e1 / 0.24e2)*_t12*_t1238*_t3*_t30*_t44 + (0.1e1 / 0.24e2)*_t12*_t137*_t138*_t173*_t182*_t3*_t30 + (0.1e1 / 0.24e2)*_t12*_t137*_t3*_t30*_t37*_t508 + (0.1e1 / 0.12e2)*_t12*_t173*_t3*_t30*_t37*_t448 - 0.7e1 / 0.72e2*_t1218 - 0.7e1 / 0.72e2*_t1220 - _t1222*_t1584 - _t1224*_t3212 - _t1225*_t3213 - _t1227*_t3210 - _t1242*_t595 - _t1272*_t3065 + (0.35e2 / 0.108e3)*_t137*_t279*_t3*_t30*_t44 + (0.1e1 / 0.768e3)*_t138*_t139*_t211*_t287*_t36*_t38*_t40*_t42*_t49 + (0.1e1 / 0.384e3)*_t138*_t182*_t211*_t287*_t36*_t38*_t40*_t42*_t49 - _t1506*_t3255 - _t1585*_t3246 - _t1585*_t3247 - _t1642*_t942 + (0.35e2 / 0.54e2)*_t181*_t279*_t3*_t30*_t44 - _t211*_t3248 - _t211*_t3249 - _t211*_t3254 - _t211*_t3256 - _t211*_t3258 - _t211*_t3259 + (0.1e1 / 0.768e3)*_t211*_t36*_t37*_t38*_t40*_t42*_t49*_t729 - _t2655*_t3218 - _t2976*_t3209 - _t3062*_t3250 - _t3064*_t3251 - _t3064*_t3252 - _t3068*_t534 - _t3072 - _t3073 - _t3074 - _t3075 - _t3204 - _t3205 - _t3206 - _t3207 - _t3211 - _t3214 - _t3217 - _t3219 - _t3253*_t595 - _t3257*_t595 - _t512*_t596;
  const double _t3299 = 0.4e1*_t635;
  const double _t3300 = _t144*_t640;
  const double _t3301 = 0.4e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t635 + 0.2e1*_hc1[0]*_t110*_t111*_t212*_t42*_t45*_t512 + 0.2e1*_hc1[0]*_t110*_t111*_t212*_t42*_t45*_t532 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t635*_t68*_t80 - 0.2e1*_t1647 - _t212*_t2452 - _t212*_t2556 - _t3086;
  const double _t3302 = _t212*_t394;
  const double _t3303 = 0.2e1*_t1594;
  const double _t3304 = _t1628*_t212;
  const double _t3305 = _t1594*_t387;
  const double _t3306 = _t212*_t3290;
  const double _t3307 = 0.6e1*_t192;
  const double _t3308 = _t172*_t208;
  const double _t3309 = 0.2e1*_t2887;
  const double _t3310 = _t1429*_t207;
  const double _t3311 = 0.3e1*_t2952;
  const double _t3312 = 0.3e1*_t627;
  const double _t3313 = _t1430*_t2771;
  const double _t3314 = _t1203*_t1429;
  const double _t3315 = 0.2e1*_t553;
  const double _t3316 = _t1438*_t1781;
  const double _t3317 = 0.2e1*_t1607;
  const double _t3319 = (0.7e1 / 0.384e3)*_t1222;
  const double _t3321 = _t2262*_t806;
  const double _t3322 = _t1354*_t320;
  const double _t3323 = _t1355*_t289;
  const double _t3324 = (0.119e3 / 0.1152e4)*_t3123;
  const double _t3325 = _t1227*_t817;
  const double _t3326 = _t1036*_t289;
  const double _t3327 = _t178*_t806;
  const double _t3328 = _t1223*_t862;
  const double _t3329 = _t2790*_t333;
  const double _t3330 = _t1377*_t531;
  const double _t3331 = _t2825*_t2989;
  const double _t3333 = _t1384*_t806;
  const double _t3334 = _t1386*_t531;
  const double _t3335 = _t2648*_t2996;
  const double _t3336 = _t2657*_t817;
  const double _t3337 = _t1030*_t2711;
  const double _t3338 = _t1118*_t1613 - _t1224*_t2980 - _t1333 + _t1345 + _t1346 - _t1347 + _t1349 + _t1352*_t797 - _t1358*_t2984 - _t1371*_t2984 - _t1382*_t3332 - _t1390*_t616 + _t1393*_t3332 + _t1395*_t2994 + _t1397*_t2994 - _t1448*_t2815 + _t1543*_t3323 - _t1543*_t3326 + _t1611*_t2980 - _t196*_t3319 + _t196*_t3321 - _t196*_t3325 - _t196*_t3328 + _t196*_t3329 + _t196*_t3330 + _t196*_t3335 + _t196*_t3336 + _t2591*_t2980 + _t2792*_t563 + _t2813*_t563 - _t2818*_t3146 - _t2969*_t3320 + (0.119e3 / 0.1152e4)*_t2974*_t3121 - _t2974*_t3324 - _t2982*_t3327 - _t2998*_t3334 - _t2998*_t3337 + _t3007 + _t3318*_t525 + _t3322*_t563 + _t3331*_t512 + _t3331*_t532 - _t3332*_t3333 - _t512*_t616;
  const double _t3339 = 0.3e1*_t3263;
  const double _t3340 = 0.3e1*_t1617;
  const double _t3341 = _t1557*_t760;
  const double _t3342 = _t1327*_t394;
  const double _t3343 = _t1557*_t2863;
  const double _t3344 = _t1291*_t747;
  const double _t3345 = _t184*_t1927;
  const double _t3346 = _t1562*_t1623;
  const double _t3347 = _t3177*_t548;
  const double _t3348 = _t1327*_t3032;
  const double _t3349 = _t548*_t738;
  const double _t3350 = 0.9e1*_t625;
  const double _t3351 = _t3184*_t548;
  const double _t3352 = _t1627*_t3281;
  const double _t3353 = _t2473*_t393;
  const double _t3354 = (0.1e1 / 0.2e1)*_t541;
  const double _t3355 = _t189*_t3288;
  const double _t3356 = _t2899*_t3048;
  const double _t3357 = _t1*(_t1299*_t3316 + _t1309*_t627 + _t1416*_t669 + _t1424*_t1631 + _t1425*_t1631 + _t1426*_t627 + _t1428*_t3312 + _t1438*_t3311 + _t1539*_t2947 + _t1539*_t3314 + _t1539*_t3317 + _t157*(0.3e1*_t1287*_t618 + _t1288*_t1621 - _t1326*_t618 + _t1327*_t3343 + _t1328*_t1616 - _t1329*_t1621 + _t1331*_t1621 + _t1332*_t3266 - _t1404*_t674 + _t1415*_t1672 - _t1415*_t3034 - _t1472*_t3355 + _t1482*_t3354 + _t1557*_t2905 - _t1616*_t743 + _t1625*_t3268 + _t1625*_t3341 + _t190*(_hc1[0]*_t110*_t111*_t1358*_t198*_t42*_t45 + _hc1[0]*_t110*_t111*_t1371*_t198*_t42*_t45 + _hc1[0]*_t110*_t111*_t1390*_t175*_t198*_t42*_t45 + 0.3e1*_hc1[0]*_t110*_t111*_t1616*_t175*_t42*_t45 + _hc1[0]*_t110*_t111*_t175*_t198*_t42*_t45*_t512 + 0.3e1*_hc1[0]*_t110*_t111*_t3160*_t42*_t45*_t532 + 0.3e1*_hc1[0]*_t110*_t111*_t42*_t45*_t512*_t618 + 0.6e1*_hc1[0]*_t1358*_t198*_t42*_t45*_t826*_t827 + (0.1e1 / 0.2e1)*_hc1[5]*_t1616*_t2*_t42*_t49*_t68*_t80 + _hc1[5]*_t198*_t2*_t328*_t329*_t42*_t532*_t68*_t80 + 0.3e1*_t110*_t111*_t175*_t198*_t287*_t42*_t45 - _t1118*_t1618 - _t1395*_t3014 - _t1397*_t3014 - _t1413*_t618 - _t149*_t3338 - _t198*_t2845 - _t198*_t2859 - _t198*_t532*_t933 - _t2844*_t3160 - _t3011 - 0.3e1*_t3159) - _t198*_t2877 + _t198*_t2901 + _t198*_t2903 - _t198*_t3352 + _t198*_t3356 - _t199*_t3348 - _t199*_t3349 - _t2472*_t3286 + _t2871*_t623 + _t2906*_t623 - _t3027*_t3187 - _t3027*_t3346 - _t3027*_t3347 - _t3027*_t3351 + _t3051*_t3283 + _t3053 + 0.3e1*_t3158 + 0.3e1*_t3165 + 0.3e1*_t3166 + _t3171*_t3344 - _t3283*_t3350 + _t3291 + _t3338*_t62 + _t3339*_t623 + _t3340*_t618 + _t3342*_t623 - _t3345*_t623 - _t3353*_t623) + _t1602*_t2891 + _t1603*_t3102 + _t208*_t2881 + _t208*_t3309 + _t2761*_t3310 + _t2762*_t3308 + _t2764*_t3308 + _t2773*_t3310 + _t2892*_t3312 + _t2957*_t3313 + _t3242*_t627 + _t3243*_t3315 + _t3245*_t614) + _t1433*_t627 + 0.3e1*_t1599 + 0.3e1*_t1600 + _t1602*_t3307 + 0.3e1*_t1604 + 0.3e1*_t1605 + 0.3e1*_t1606 + 0.3e1*_t1608 + 0.3e1*_t1632;
  const double _t3358 = _t172*_t216;
  const double _t3359 = _t215*_t2761;
  const double _t3360 = 0.3e1*_t642;
  const double _t3361 = _t2825*_t3067;
  const double _t3363 = (0.35e2 / 0.36e2)*_t1003 + _t1118*_t1643 - 0.7e1 / 0.24e2*_t1218 - 0.7e1 / 0.24e2*_t1220 - _t1224*_t3063 + (0.1e1 / 0.24e2)*_t1344 + _t1348*_t3060 + (0.1e1 / 0.24e2)*_t1353 - _t1358*_t3065 - _t1371*_t3065 - _t1382*_t3362 - _t1390*_t633 + _t1393*_t3362 + _t1395*_t3069 + _t1397*_t3069 - _t1506*_t2815 + _t1584*_t3323 - _t1584*_t3326 + _t1611*_t3063 - _t211*_t3319 + _t211*_t3321 - _t211*_t3325 - _t211*_t3328 + _t211*_t3329 + _t211*_t3330 + _t211*_t3335 + _t211*_t3336 + _t2591*_t3063 + _t2792*_t595 + _t2813*_t595 - _t2819*_t3066 - _t3061*_t3320 - _t3062*_t3324 - _t3064*_t3327 - _t3071*_t3334 - _t3071*_t3337 + _t3076 + (0.119e3 / 0.1152e4)*_t3208 + _t3318*_t790 + _t3322*_t595 - _t3333*_t3362 + _t3361*_t512 + _t3361*_t532 - _t512*_t633;
  const double _t3364 = _t1594*_t760;
  const double _t3365 = _t1594*_t2863;
  const double _t3366 = 0.4e1*_t669;
  const double _t3367 = 0.4e1*_t143*_t200*_t201*_t202*_t49*_t651 - _t1674*_t666 - _t682;
  const double _t3368 = _t2237*_t376;
  const double _t3369 = _t1438*_t3368;
  const double _t3370 = 0.2e1*_t589;
  const double _t3371 = 0.2e1*_t3105;
  const double _t3372 = _t374*_t589;
  const double _t3373 = 0.2e1*_t3372;
  const double _t3374 = _t370*_t973;
  const double _t3375 = _t273*_t320;
  const double _t3376 = _t236*_t333;
  const double _t3377 = _t1021*_t290 + (0.1e1 / 0.384e3)*_t1457 + (0.119e3 / 0.1728e4)*_t295;
  const double _t3378 = _t2137 - 0.1e1 / 0.1152e4*_t317 + (0.7e1 / 0.288e3)*_t429 - 0.7e1 / 0.288e3*_t453;
  const double _t3379 = _t2124 - _t2145 - _t261*_t3376 + _t319*_t3375 - _t323*_t3376 + _t337*_t864 + _t3377 + _t3378;
  const double _t3380 = _t110*_t1488;
  const double _t3381 = -_t3380*_t648;
  const double _t3383 = _t1665*_t328;
  const double _t3384 = _t1668*_t3383;
  const double _t3385 = -_t3382*_t3384;
  const double _t3386 = (0.1e1 / 0.384e3)*_t48 + 0.1e1 / 0.384e3;
  const double _t3387 = _t1720*_t324;
  const double _t3388 = _t677*_t678;
  const double _t3389 = _t329*_t827;
  const double _t3390 = _t323*_t3389;
  const double _t3391 = _t111*_t261;
  const double _t3392 = _t1675*_t356;
  const double _t3393 = _t198*_t740;
  const double _t3394 = 0.2e1*_t1470;
  const double _t3395 = _t574*_t760;
  const double _t3396 = 0.8e1*_t198;
  const double _t3397 = _t1680*_t576;
  const double _t3398 = _t1682*_t57;
  const double _t3399 = _t3398*_t356;
  const double _t3400 = 0.12e2*_t651;
  const double _t3401 = _t1564*_t1681;
  const double _t3402 = _t141*_t3401;
  const double _t3403 = _t199*_t574;
  const double _t3404 = _t205*_t3027;
  const double _t3405 = _t3404*_t574*_t746;
  const double _t3406 = _t1470*_t1564;
  const double _t3407 = _t1681*_t1921;
  const double _t3408 = _t3407*_t365;
  const double _t3409 = _t143*_t342;
  const double _t3410 = _t3409*_t658;
  const double _t3411 = _t1691*_t356;
  const double _t3412 = _t1698*_t360;
  const double _t3413 = _t1695*_t3412;
  const double _t3414 = _t3413*_t585;
  const double _t3415 = _t141*_t3414;
  const double _t3416 = (0.2e1 / 0.3e1)*_t651;
  const double _t3417 = _t1687*_t689;
  const double _t3418 = _t141*_t151;
  const double _t3419 = _t356*_t57;
  const double _t3420 = _t1687*_t680;
  const double _t3421 = _t1911*_t49;
  const double _t3422 = (0.2e1 / 0.3e1)*_t1482;
  const double _t3423 = (0.4e1 / 0.3e1)*_t3049;
  const double _t3424 = _t1696*_t1698;
  const double _t3425 = _t3424*_t746;
  const double _t3426 = _t152*_t3425;
  const double _t3427 = _t1835*_t831;
  const double _t3428 = _t365*_t746;
  const double _t3429 = (0.4e1 / 0.3e1)*_t3045;
  const double _t3430 = _t198*_t3429;
  const double _t3431 = _t1665*_t1686;
  const double _t3432 = _t1698*_t1701;
  const double _t3433 = _t1684*_t3432;
  const double _t3435 = _t1701*_t3412;
  const double _t3436 = _t152*_t3435;
  const double _t3437 = -_t3382*_t3431 + _t3382*_t3433 + _t3434*_t3436;
  const double _t3438 = _t143*_t3032;
  const double _t3439 = _t1694*_t287*_t664;
  const double _t3440 = _t3031*_t61;
  const double _t3441 = _t287*_t654;
  const double _t3442 = -_t1698*_t3441*_t661 - _t3438*_t652 + _t3439*_t652 + _t3440*_t648;
  const double _t3443 = _t1*(0.4e1*_t1436*_t589 + _t1438*_t2225*_t3370 + _t1440*_t1704 + _t1442*_t3371 + _t1442*_t3373 + _t1444*_t1655 + _t1492*_t1660 + _t157*(_t1161*_t1671 - _t1175*_t1663 - _t1176*_t1671 - _t1460*_t675 + _t1466*_t1673 - _t1466*_t1679 - _t1478*_t3397 + _t1663*_t359 + _t1671*_t761 - _t1674*_t3392 - _t1676*_t3396*_t567 + _t1680*_t3399 + _t1788*_t342 + _t190*(_t1467*_t1663 - _t149*_t3379 + _t1663*_t2753 + _t1669*_t3391 + _t3381 + _t3385 + _t3386*_t3387 - _t3388*_t3390) + _t3023*_t578 - _t3029*_t3396*_t574 + _t3161*_t3167 + _t3379*_t62 + _t3393*_t3394 + _t3394*_t3395 + _t3400*_t3402 + _t3400*_t3408 - _t3403*_t756 - _t3404*_t3406 - _t3405*_t364 - _t3410*_t660 + _t3411*_t649 - _t3415*_t3416 - _t3417*_t3418 - _t3419*_t3420 + _t3421*_t649 + _t3422*_t567 + _t3423*_t651 - _t3426*_t652 - _t3427*_t3428 + _t3430*_t574 + _t3437 + _t3442 + _t759*(-0.2e1*_t1670 + _t1722)) + _t1653*_t2232 + _t1653*_t2242 + _t1655*_t2767 + _t1658*_t2775 + _t1658*_t3374 - _t1704*_t561 + _t1704*_t963 + _t2957*_t3369 + _t3367*_t974 + _t667*_t968 + _t667*_t978) + 0.2e1*_t1652 + 0.2e1*_t1654 + 0.2e1*_t1656 + 0.2e1*_t1659 + 0.2e1*_t1705 + _t3366*_t589;
  const double _t3444 = _t215*_t2232;
  const double _t3445 = _t1500*_t207;
  const double _t3446 = _t1027*_t677;
  const double _t3447 = _t2123*_t236;
  const double _t3448 = _hc1[0]*_t689;
  const double _t3449 = (0.1e1 / 0.192e3)*_t1457 + (0.7e1 / 0.864e3)*_t291 + (0.119e3 / 0.864e3)*_t295;
  const double _t3450 = -0.1e1 / 0.576e3*_t317 + (0.1e1 / 0.576e3)*_t423 + (0.7e1 / 0.144e3)*_t429 - 0.7e1 / 0.144e3*_t453;
  const double _t3451 = _t2064*_t2154 - _t2084*_t688 - _t261*_t3447 + _t319*_t3446 - _t323*_t3447 + _t332*_t3448 + _t3449 + _t3450;
  const double _t3452 = _t3380*_t647;
  const double _t3453 = -_t3452*_t677;
  const double _t3454 = -_t3384*_t3434;
  const double _t3455 = (0.1e1 / 0.192e3)*_t48 + 0.1e1 / 0.192e3;
  const double _t3456 = _t678*_t688;
  const double _t3457 = _t1720*_t3391;
  const double _t3458 = 0.2e1*_t3167;
  const double _t3459 = _t212*_t740;
  const double _t3460 = _t605*_t760;
  const double _t3461 = _t1676*_t212;
  const double _t3462 = _t3029*_t605;
  const double _t3463 = _t1676*_t198;
  const double _t3464 = _t665*_t676;
  const double _t3465 = _t213*_t574;
  const double _t3466 = _t199*_t352;
  const double _t3467 = _t1731*_t576;
  const double _t3468 = _t1476*_t1726*_t746;
  const double _t3469 = _t605*_t746;
  const double _t3470 = _t3469*_t364;
  const double _t3471 = _t1521*_t1564;
  const double _t3472 = 0.12e2*_t1729;
  const double _t3473 = _t1687*_t3418;
  const double _t3474 = (0.2e1 / 0.3e1)*_t1729;
  const double _t3475 = _t1834*_t1835;
  const double _t3476 = _t1726*_t3045;
  const double _t3477 = _t3045*_t3191;
  const double _t3479 = -_t3431*_t3434 + _t3433*_t3434 + _t3436*_t3478;
  const double _t3480 = _t3440*_t647;
  const double _t3481 = _t1699*_t3441;
  const double _t3482 = -_t199*_t3032*_t607 + _t3439*_t676 + _t3480*_t677 - _t3481*_t680;
  const double _t3483 = _t374*_t610;
  const double _t3484 = _t1500*_t589;
  const double _t3485 = _t1438*_t610;
  const double _t3486 = 0.4e1*_t143*_t198*_t200*_t201*_t202*_t212*_t49 - _t1725*_t666 - _t690;
  const double _t3487 = 0.2e1*_t610;
  const double _t3488 = _t1436*_t3487 + _t1440*_t1737 + _t1442*_t1709 + _t1442*_t3483 + _t1444*_t1742 + _t1492*_t672 + _t1498*_t3370 + _t1503*_t3105 + _t1503*_t3372 + _t1527*_t669 + _t157*(_t1161*_t1723 - _t1175*_t1714 - _t1176*_t1723 - _t1460*_t1724 + _t1466*_t1715 - _t1466*_t1806 + _t1470*_t3459 + _t1470*_t3460 - _t1472*_t3462 - _t1478*_t3467 - _t1512*_t674 + _t1518*_t1672 - _t1518*_t3034 + _t1521*_t3393 + _t1521*_t3395 - _t1523*_t3406 - _t1566*_t3470 - _t1566*_t3471 + _t1677*_t3229 + _t1714*_t359 + _t1723*_t761 - _t1725*_t3392 + _t1726*_t1932 - 0.4e1*_t1726*_t3029 + _t1729*_t3423 + _t1731*_t3399 + _t1734*_t599 - _t1765*_t3473 - _t1857*_t3409 + _t190*(_t1467*_t1714 - _t149*_t3451 + _t1714*_t2753 + _t3387*_t3455 - _t3390*_t3456 + _t3453 + _t3454 + _t3457*_t677) + _t198*_t3087 - _t3161*_t3461 - _t3224*_t3463 + _t3233*_t567 + _t3388*_t3411 + _t3388*_t3421 + _t3402*_t3472 + _t3408*_t3472 - _t3415*_t3474 - _t3417*_t3419 + _t342*_t3464 - _t3426*_t676 - _t3428*_t3475 + _t3451*_t62 + _t3458*_t599 - _t3465*_t352 - _t3466*_t605 - _t3468*_t364 + (0.2e1 / 0.3e1)*_t3476 + _t3477*_t605 + _t3479 + _t3482 + _t759*(-0.2e1*_t1716 + _t1758)) - _t1737*_t561 + _t1737*_t963 + _t1742*_t2767 + _t2225*_t3484 + _t2225*_t3485 + _t3486*_t974 + _t683*_t968 + _t683*_t978;
  const double _t3489 = 0.2e1*_t1738 + 0.2e1*_t1739 + 0.2e1*_t1740 + 0.2e1*_t1741 + 0.2e1*_t1743;
  const double _t3490 = 0.4e1*_t672;
  const double _t3491 = _t1500*_t215;
  const double _t3492 = (0.1e1 / 0.48e2)*_t110*_t143*_t36*_t37*_t38*_t57*_t653*_t654*_t655 + 0.4e1*_t143*_t200*_t201*_t202*_t49*_t686 - _t1761*_t666 - _t1764*_t679;
  const double _t3493 = _t1500*_t3368;
  const double _t3494 = 0.2e1*_t1709;
  const double _t3495 = 0.2e1*_t3483;
  const double _t3496 = _t1027*_t688;
  const double _t3497 = _t236*_t3448;
  const double _t3498 = _hc1[0]*_t1764;
  const double _t3499 = _t2064*_t688;
  const double _t3500 = (0.1e1 / 0.96e2)*_t1457 + (0.7e1 / 0.432e3)*_t291 + (0.119e3 / 0.432e3)*_t295;
  const double _t3501 = -_t1764*_t2084 - _t261*_t3497 - 0.1e1 / 0.288e3*_t317 + _t319*_t3496 - _t323*_t3497 + _t337*_t3499 + _t3498*_t818 + _t3500 + (0.1e1 / 0.288e3)*_t423 + (0.7e1 / 0.72e2)*_t429 - 0.7e1 / 0.72e2*_t453;
  const double _t3502 = -_t3452*_t688;
  const double _t3503 = (0.1e1 / 0.96e2)*_t48 + 0.1e1 / 0.96e2;
  const double _t3504 = _t3389*_t678;
  const double _t3505 = (0.1e1 / 0.288e3)*_t1718;
  const double _t3506 = 0.2e1*_t1724;
  const double _t3507 = 0.2e1*_t1521;
  const double _t3508 = _t665*_t687;
  const double _t3509 = 0.8e1*_t212;
  const double _t3510 = _t1763*_t576;
  const double _t3511 = _t1522*_t579;
  const double _t3512 = 0.12e2*_t686;
  const double _t3513 = _t213*_t605;
  const double _t3514 = _t205*_t3089;
  const double _t3515 = (0.2e1 / 0.3e1)*_t686;
  const double _t3518 = _t1687*_t1765;
  const double _t3519 = (0.2e1 / 0.3e1)*_t1524;
  const double _t3520 = _t1835*_t2921;
  const double _t3522 = _t212*_t3429;
  const double _t3523 = -_t3438*_t687 + _t3439*_t687 + _t3480*_t688 - _t3481*_t689;
  const double _t3524 = _t2237*_t2893;
  const double _t3525 = _t1438*_t3524;
  const double _t3526 = 0.2e1*_t627;
  const double _t3527 = -_t1794;
  const double _t3528 = _t482*_t973;
  const double _t3529 = -_t1250 + _t1453 + _t1614 - _t177*_t276 + _t267 - _t2707 + _t2718 - _t315 - _t318 + _t3375*_t458 - _t3376*_t419 + _t3377 + _t460*_t864 + _t513 - _t528 - _t530;
  const double _t3530 = _t1784*_t3383;
  const double _t3531 = _t111*_t440;
  const double _t3532 = _t3389*_t440;
  const double _t3533 = _t111*_t419;
  const double _t3534 = -0.2e1*_t1785 + _t1804;
  const double _t3535 = _t1675*_t480;
  const double _t3536 = 0.2e1*_t3268;
  const double _t3537 = _t1472*_t3177;
  const double _t3538 = _t3029*_t623;
  const double _t3539 = _t1787*_t198;
  const double _t3540 = _t3398*_t480;
  const double _t3541 = _t2854*_t3401;
  const double _t3542 = _t1627*_t1681;
  const double _t3543 = 0.6e1*_t141;
  const double _t3544 = _t3543*_t651;
  const double _t3545 = _t1557*_t1564;
  const double _t3546 = _t1179*_t3407;
  const double _t3547 = _t143*_t462;
  const double _t3548 = _t3547*_t658;
  const double _t3549 = _t1691*_t480;
  const double _t3550 = _t184*_t3414;
  const double _t3551 = _t480*_t57;
  const double _t3552 = _t151*_t184;
  const double _t3553 = _t1665*_t1792;
  const double _t3554 = _t3195*_t49;
  const double _t3555 = _t1790*_t3432;
  const double _t3556 = _t651*_t746;
  const double _t3557 = _t3424*_t3556;
  const double _t3558 = _t1179*_t746;
  const double _t3559 = _t3435*_t387;
  const double _t3560 = _t1*(_t1198*_t667 + _t1206*_t667 + _t1311*_t1655 + _t1314*_t1655 + _t1436*_t3526 + _t1534*_t3367 + _t1539*_t3371 + _t1539*_t3373 + _t1541*_t1655 + _t1569*_t1660 + _t157*(_t1160*_t1786 + _t1168*_t1671 - _t1174*_t1671 - _t1174*_t1786 + _t1330*_t1671 - _t1472*_t3538 - _t152*_t3557 - _t1547*_t675 + _t1556*_t1673 - _t1556*_t1679 - _t1565*_t3397 + _t1663*_t390 - _t1663*_t581 - _t1664*_t3431 + _t1664*_t3433 - _t1664*_t3553 + _t1664*_t3555 - _t1674*_t3535 + _t1677*_t3264 + _t1680*_t3540 - _t1690*_t3415 - _t1690*_t3550 + _t1734*_t567 + _t1734*_t618 + _t1783*_t358 - _t1783*_t581 + _t1788*_t462 + _t190*(-_t149*_t3529 + _t1663*_t475 + _t1663*_t570 - _t1664*_t3384 - _t1664*_t3530 + _t1669*_t3531 + _t1669*_t3533 + _t1783*_t477 + _t1783*_t570 + _t3381 - _t3388*_t3532) - _t2532*_t3420 + _t3049*_t3416 - _t3161*_t3539 - _t3261*_t3463 + _t3269*_t3393 + _t3269*_t3395 + _t3292*_t3416 + _t3382*_t3436 + _t3382*_t3559 + _t3400*_t3546 - _t3403*_t352 - _t3404*_t3545 - _t3405*_t393 - _t3420*_t3551 - _t3420*_t3552 - _t3427*_t3558 + _t3442 + _t3458*_t618 - _t3466*_t623 + _t3477*_t574 + _t3477*_t623 + _t3529*_t62 + _t3534*_t759 + _t3536*_t574 - _t3537*_t574 + _t3541*_t651 + _t3542*_t3544 - _t3548*_t660 + _t3549*_t649 + _t3554*_t649 - _t3557*_t387) + _t1602*_t3370 + _t1653*_t2513 + _t1653*_t2769 + _t1658*_t2894 + _t1658*_t2896 + _t1658*_t3528 + _t1704*_t487 + _t1704*_t490 + _t1794*_t383 + _t2957*_t3525 + _t3243*_t3370 + _t3527*_t561) + _t1706 + _t1796;
  const double _t3561 = _t1855*_t482;
  const double _t3562 = _t2680 + (0.7e1 / 0.288e3)*_t431 - 0.7e1 / 0.288e3*_t455 - 0.1e1 / 0.1152e4*_t457;
  const double _t3563 = _t1087*_t3448 - _t1712*_t175 + _t2395*_t677 - _t2653*_t880 - _t2701 + _t3378 + _t3446*_t458 - _t3447*_t419 + _t3449 + _t3562;
  const double _t3564 = -_t3382*_t3530;
  const double _t3565 = _t1720*_t3531;
  const double _t3566 = _t1720*_t3533;
  const double _t3567 = -0.2e1*_t1802 + _t1823;
  const double _t3568 = _t1787*_t212;
  const double _t3569 = _t3177*_t605;
  const double _t3570 = _t3029*_t640;
  const double _t3571 = _t213*_t623;
  const double _t3572 = _t199*_t85;
  const double _t3573 = _t3469*_t393;
  const double _t3574 = _t1564*_t1594;
  const double _t3575 = _t1729*_t3414;
  const double _t3576 = (0.1e1 / 0.3e1)*_t3045;
  const double _t3577 = _t198*_t3576;
  const double _t3578 = _t3425*_t387;
  const double _t3579 = -_t3382*_t3553 + _t3382*_t3555 + _t3434*_t3559;
  const double _t3580 = -_t1809;
  const double _t3581 = _t1198*_t683 + _t1206*_t683 + _t1308*_t3484 + _t1308*_t3485 + _t1311*_t1742 + _t1314*_t1742 + _t1436*_t642 + _t1498*_t627 + _t1534*_t3486 + _t1539*_t1709 + _t1539*_t3483 + _t1541*_t1742 + _t1569*_t672 + _t157*(_t1160*_t1805 + _t1168*_t1723 - _t1174*_t1723 - _t1174*_t1805 + _t1330*_t1723 - _t1480*_t3575 - _t1523*_t3545 - _t1547*_t1724 + _t1556*_t1715 - _t1556*_t1806 + _t1557*_t3459 + _t1557*_t3460 - _t1565*_t3467 - _t1566*_t3573 - _t1566*_t3574 + _t1567*_t599 + _t1567*_t635 - _t1586*_t674 + _t1593*_t1672 - _t1593*_t3034 + _t1594*_t3393 + _t1594*_t3395 + _t1595*_t567 + _t1595*_t618 - _t1629*_t3575 - _t1675*_t1729*_t2554 - _t1677*_t3568 + _t1714*_t390 - _t1714*_t581 + _t1726*_t394 - _t1727*_t3177 + _t1729*_t3293 - _t1729*_t3426 + _t1729*_t3541 + _t1729*_t3542*_t3543 - _t1729*_t3578 + _t1730*_t3168 + _t1731*_t3540 - _t1762*_t3539 + _t1801*_t358 - _t1801*_t581 - _t1825*_t3463 - _t1857*_t3547 + _t190*(-_t149*_t3563 + _t1714*_t475 + _t1714*_t570 + _t1801*_t477 + _t1801*_t570 + _t3385 + _t3453 - _t3456*_t3532 + _t3564 + _t3565*_t677 + _t3566*_t677) + _t212*_t3576*_t623 - _t2532*_t3417 + _t3049*_t3474 + _t3167*_t635 + _t3229*_t618 + _t3264*_t599 + _t3268*_t605 - _t3270*_t3461 + _t3300*_t567 + _t3388*_t3549 + _t3388*_t3554 - _t3417*_t3551 - _t3417*_t3552 + _t3437 - _t3465*_t85 - _t3468*_t393 + _t3472*_t3546 - _t3475*_t3558 + (0.1e1 / 0.3e1)*_t3476 + _t3482 - _t3538*_t607 + _t3563*_t62 + _t3567*_t759 - _t3569*_t578 - _t3570*_t578 - _t3571*_t85 - _t3572*_t605 - _t3572*_t640 + _t3577*_t605 + _t3577*_t640 + _t3579) + _t1580*_t3105 + _t1580*_t3372 + _t1597*_t669 + _t1602*_t610 + _t1637*_t589 + _t1737*_t487 + _t1737*_t490 + _t1809*_t383 + _t3580*_t561;
  const double _t3582 = _t1500*_t3524;
  const double _t3583 = 0.2e1*_t642;
  const double _t3584 = -_t1827;
  const double _t3586 = (0.1e1 / 0.576e3)*_t426 + (0.7e1 / 0.144e3)*_t431 - 0.7e1 / 0.144e3*_t455 - 0.1e1 / 0.576e3*_t457;
  const double _t3587 = _t1088*_t3498 - _t175*_t1753 - _t2380*_t688 + _t3450 + _t3496*_t458 - _t3497*_t419 + _t3499*_t460 + _t3500 - _t3585*_t880 + _t3586;
  const double _t3588 = -_t3434*_t3530;
  const double _t3589 = _t1764*_t3504;
  const double _t3590 = 0.2e1*_t3300;
  const double _t3591 = _t1764*_t1803 - 0.2e1*_t1822 + _t3505;
  const double _t3592 = 0.2e1*_t3302;
  const double _t3593 = _t3543*_t686;
  const double _t3594 = _t213*_t640;
  const double _t3595 = _t686*_t746;
  const double _t3596 = _t3424*_t3595;
  const double _t3597 = _t3045*_t3231;
  const double _t3598 = -_t3434*_t3553 + _t3434*_t3555 + _t3478*_t3559;
  const double _t3599 = _t1203*_t1601;
  const double _t3600 = _t1601*_t2508;
  const double _t3601 = _t1430*_t2237;
  const double _t3602 = _t1438*_t3601;
  const double _t3603 = 0.2e1*_t3316;
  const double _t3604 = _t374*_t627;
  const double _t3605 = 0.2e1*_t3604;
  const double _t3606 = _t553*_t973;
  const double _t3607 = _t2932 - _t2937 + _t3375*_t531 - _t3376*_t512 - _t3376*_t532 + _t3377 + _t3562 + _t517*_t538;
  const double _t3608 = _t1720*_t533;
  const double _t3609 = _t3389*_t532;
  const double _t3610 = _t111*_t512;
  const double _t3611 = _t1675*_t548;
  const double _t3612 = _t3177*_t623;
  const double _t3613 = _t3398*_t548;
  const double _t3614 = _t184*_t3542;
  const double _t3615 = _t393*_t623*_t746;
  const double _t3616 = _t1557*_t1627;
  const double _t3617 = _t1291*_t3407;
  const double _t3618 = _t143*_t541;
  const double _t3619 = _t3618*_t658;
  const double _t3620 = _t1691*_t548;
  const double _t3621 = _t184*_t189;
  const double _t3622 = _t548*_t57;
  const double _t3623 = _t2876*_t49;
  const double _t3624 = (0.4e1 / 0.3e1)*_t3292;
  const double _t3625 = _t1291*_t746;
  const double _t3626 = _t1*(_t1297*_t667 + _t1428*_t667 + _t1539*_t3603 + _t1539*_t3605 + _t157*(_t1168*_t1786 - _t1175*_t1783 - _t1176*_t1786 + _t1332*_t3534 - _t1616*_t675 + _t1621*_t1673 - _t1621*_t1679 + _t1622*_t1786 - _t1628*_t3397 - _t1674*_t3611 + _t1680*_t3613 + _t1783*_t550 - _t1787*_t3396*_t618 + _t1788*_t541 + _t190*(_t1467*_t1783 - _t149*_t3607 + _t1669*_t3610 + _t1783*_t2754 + _t3381 + _t3386*_t3608 - _t3388*_t3609 + _t3564) - _t199*_t623*_t756 + _t3261*_t3264 + 0.2e1*_t3341*_t623 + _t3343*_t578 - _t3396*_t3612 + _t3400*_t3614 + _t3400*_t3617 - _t3404*_t3615 - _t3404*_t3616 - _t3416*_t3550 - _t3417*_t3621 - _t3420*_t3622 + _t3422*_t618 - _t3427*_t3625 + _t3430*_t623 + _t3442 + _t3536*_t623 - _t3578*_t652 + _t3579 + _t3607*_t62 - _t3619*_t660 + _t3620*_t649 + _t3623*_t649 + _t3624*_t651) + 0.4e1*_t1602*_t627 + _t1603*_t3367 + _t1607*_t1655 + _t1631*_t1660 + _t1653*_t2761 + _t1653*_t2773 + _t1655*_t3599 + _t1658*_t3600 + _t1658*_t3606 + _t1794*_t490 + _t1794*_t558 + _t2957*_t3602 + _t3243*_t3526 + _t3527*_t614) + 0.2e1*_t1778 + 0.2e1*_t1779 + 0.2e1*_t1780 + 0.2e1*_t1782 + 0.2e1*_t1795 + _t3366*_t627;
  const double _t3627 = _t1855*_t553;
  const double _t3628 = -_t1386*_t3585 + _t2633*_t2653 + _t3446*_t531 - _t3447*_t512 - _t3447*_t532 + _t3448*_t536 + _t3449 + _t3586;
  const double _t3629 = _t1720*_t3610;
  const double _t3630 = _t393*_t640*_t746;
  const double _t3631 = _t1594*_t1627;
  const double _t3632 = _t374*_t642;
  const double _t3633 = _t1297*_t683 + _t1428*_t683 + _t1539*_t1798 + _t1539*_t3632 + _t157*(_t1168*_t1805 - _t1175*_t1801 - _t1176*_t1805 + _t1332*_t3567 - _t1522*_t3612 - _t1523*_t3615 - _t1523*_t3616 - _t1566*_t3630 - _t1566*_t3631 - _t1616*_t1724 + _t1621*_t1715 - _t1621*_t1806 + _t1622*_t1805 - _t1628*_t3467 - _t1644*_t674 + _t1648*_t1672 - _t1648*_t3034 - _t1725*_t3611 + _t1729*_t3624 + _t1731*_t3613 + _t1734*_t635 + _t1801*_t550 + _t1825*_t3264 - _t1857*_t3618 + _t190*(_t1467*_t1801 - _t149*_t3628 + _t1801*_t2754 + _t3453 + _t3455*_t3608 - _t3456*_t3609 + _t3588 + _t3629*_t677) + _t198*_t3365 + _t212*_t3343 + _t3233*_t618 - _t3261*_t3568 + _t3268*_t640 - _t3299*_t3539 + _t3302*_t623 + _t3341*_t640 + _t3364*_t623 + _t3388*_t3620 + _t3388*_t3623 - _t3417*_t3622 + _t3464*_t541 - _t3466*_t640 + _t3472*_t3614 + _t3472*_t3617 - _t3474*_t3550 - _t3475*_t3625 + _t3477*_t640 + _t3482 - _t3518*_t3621 - _t352*_t3571 - _t3537*_t640 - _t3578*_t676 + _t3590*_t618 + _t3597*_t623 + _t3598 + _t3628*_t62) + _t1580*_t3316 + _t1580*_t3604 + _t1602*_t3583 + _t1603*_t3486 + _t1607*_t1742 + _t1631*_t672 + _t1637*_t3526 + _t1649*_t669 + _t1742*_t3599 + _t1809*_t490 + _t1809*_t558 + _t3243*_t642 + _t3296*_t627 + _t3580*_t614;
  const double _t3634 = 0.2e1*_t1810 + 0.2e1*_t1811 + 0.2e1*_t1812 + 0.2e1*_t1813 + 0.2e1*_t1814;
  const double _t3635 = _t1500*_t3601;
  const double _t3636 = 0.2e1*_t1798;
  const double _t3637 = 0.2e1*_t3632;
  const double _t3638 = _t1223*_t3499 + _t1227*_t3498 - _t1764*_t2637 + _t3496*_t531 - _t3497*_t512 - _t3497*_t532 + _t3500 + (0.1e1 / 0.288e3)*_t426 + (0.7e1 / 0.72e2)*_t431 - 0.7e1 / 0.72e2*_t455 - 0.1e1 / 0.288e3*_t457;
  const double _t3639 = _t1687*_t3517;
  const double _t3640 = _t208*_t981;
  const double _t3641 = 0.2e1*_t667;
  const double _t3642 = _t2239*_t3236;
  const double _t3643 = _t1657*_t207;
  const double _t3644 = _t154*_t2237;
  const double _t3645 = _t1658*_t3644;
  const double _t3646 = 0.3e1*_t1655;
  const double _t3647 = 0.3e1*_t669;
  const double _t3648 = 0.3e1*_t674;
  const double _t3649 = _t141*_t1843;
  const double _t3650 = _t1675*_t574;
  const double _t3651 = _t3027*_t579;
  const double _t3652 = 0.24e2*_t1838*_t1842*_t1921;
  const double _t3653 = _t152*_t3652;
  const double _t3654 = _t143*_t567;
  const double _t3655 = _t151*_t1687;
  const double _t3656 = _t198*_t2921*_t39;
  const double _t3657 = _t57*_t574;
  const double _t3659 = _t1687*_t3658;
  const double _t3661 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[5]*_t1841*_t57*_t662;
  const double _t3662 = _t198*_t3661;
  const double _t3663 = -0.1e1 / 0.384e3*_hc1[5]*_t110*_t121*_t124*_t143*_t1700*_t198*_t201*_t37*_t655 - _hc1[5]*_t1833*_t1840*_t2*_t328*_t3660*_t57*_t653*_t68*_t746 + (0.1e1 / 0.384e3)*_t1717*_t3662 + _t1833*_t3413*_t585;
  const double _t3664 = _t1848 + _t1850 + _t1851 + _t1853;
  const double _t3665 = _t1*(_t1436*_t3641 + _t157*(0.3e1*_hc1[0]*_t143*_t1671*_t198*_t42*_t45 + 0.18e2*_t110*_t151*_t1833*_t653*_t655*_t663*_t746 + 0.6e1*_t110*_t360*_t567*_t651*_t653*_t655*_t663 + 0.18e2*_t110*_t57*_t574*_t651*_t653*_t655*_t663*_t746 + (0.1e1 / 0.64e2)*_t141*_t1839*_t1840*_t1845*_t198*_t328*_t36*_t360*_t37*_t38 + (0.1e1 / 0.128e3)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t574*_t646 + (0.3e1 / 0.64e2)*_t151*_t1839*_t1840*_t1845*_t198*_t328*_t36*_t37*_t38*_t57*_t746 - _t1663*_t3648 - _t1671*_t3651 - _t1833*_t3653 - _t1837*_t3649 - _t3400*_t3650 - _t3427*_t3654 - _t3655*_t3656 - _t3657*_t3659 - _t3663) + _t1655*_t3371 + _t1655*_t3640 + _t1658*_t3642 + _t1704*_t3647 + _t1846*_t561 + _t1847*_t383 + _t1852*_t2956 + _t2957*_t3645 + _t3367*_t3643 + _t3372*_t3646) + _t3664;
  const double _t3666 = _t1855*_t207;
  const double _t3667 = _t3666*_t589;
  const double _t3668 = _t1500*_t1653;
  const double _t3669 = _t1742*_t3105;
  const double _t3670 = _t1436*_t683;
  const double _t3671 = _t1675*_t605;
  const double _t3672 = _t1843*_t212;
  const double _t3673 = _t212*_t651;
  const double _t3674 = _t143*_t599;
  const double _t3675 = _t658*_t660;
  const double _t3676 = _t212*_t3417;
  const double _t3677 = _t57*_t605;
  const double _t3678 = _t212*_t3661;
  const double _t3679 = -0.1e1 / 0.288e3*_hc1[5]*_t110*_t121*_t124*_t143*_t1700*_t198*_t201*_t37*_t655 + _t3478*_t3662;
  const double _t3680 = -0.1e1 / 0.1152e4*_hc1[5]*_t110*_t121*_t124*_t143*_t1700*_t201*_t212*_t37*_t655 - _hc1[5]*_t1840*_t2*_t212*_t328*_t3660*_t57*_t651*_t653*_t68*_t746 + _t3382*_t3678 + _t3414*_t3673 + _t3679;
  const double _t3681 = _t658*_t689;
  const double _t3682 = _t151*_t3639;
  const double _t3683 = -0.1e1 / 0.48e2*_t141*_t1839*_t1840*_t1845*_t198*_t328*_t36*_t360*_t37*_t38 - 0.1e1 / 0.96e2*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t574*_t646 - 0.1e1 / 0.16e2*_t151*_t1839*_t1840*_t1845*_t198*_t328*_t36*_t37*_t38*_t57*_t746 + _t198*_t3682 + _t3518*_t3657 + _t3654*_t3681;
  const double _t3684 = _t157*(_hc1[0]*_t143*_t1671*_t212*_t42*_t45 + 0.2e1*_hc1[0]*_t143*_t1723*_t198*_t42*_t45 + 0.18e2*_t110*_t151*_t212*_t651*_t653*_t655*_t663*_t746 + 0.4e1*_t110*_t198*_t212*_t360*_t567*_t653*_t655*_t663 + 0.12e2*_t110*_t198*_t212*_t57*_t574*_t653*_t655*_t663*_t746 + 0.2e1*_t110*_t360*_t599*_t651*_t653*_t655*_t663 + 0.6e1*_t110*_t57*_t605*_t651*_t653*_t655*_t663*_t746 + (0.1e1 / 0.192e3)*_t141*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38 + (0.1e1 / 0.384e3)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t605*_t646 + (0.1e1 / 0.64e2)*_t151*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t37*_t38*_t57*_t746 - _t151*_t3676 - _t1663*_t1724 - _t1671*_t1806 - _t1674*_t3671 - _t1675*_t1726*_t3396 - _t1679*_t1723 - _t1714*_t675 - _t3420*_t3677 - _t3544*_t3672 - _t3653*_t3673 - _t3674*_t3675 - _t3680 - _t3683) + _t1655*_t3483 + _t1660*_t1737 + _t1704*_t672 + _t1742*_t3373 + _t1852*_t610 + _t1859*_t561 + _t1860*_t383;
  const double _t3685 = _t1498*_t667 + _t1655*_t1709 + _t1742*_t3640 + _t3486*_t3643 + _t3669 + _t3670 + _t3684;
  const double _t3686 = _t1861 + _t1863 + _t1864 + _t1865;
  const double _t3687 = _t1856 + _t3686;
  const double _t3688 = _t1709*_t1742;
  const double _t3689 = _t1498*_t683;
  const double _t3690 = _t3445*_t3644;
  const double _t3691 = _t1843*_t198;
  const double _t3692 = 0.8e1*_t1729;
  const double _t3693 = _t198*_t686;
  const double _t3694 = -0.1e1 / 0.288e3*_hc1[5]*_t110*_t121*_t124*_t143*_t1700*_t201*_t212*_t37*_t655 - _hc1[5]*_t1840*_t198*_t2*_t328*_t3660*_t57*_t653*_t68*_t686*_t746 + _t3414*_t3693 + _t3478*_t3678 + _t3679;
  const double _t3695 = _t157*(0.2e1*_hc1[0]*_t143*_t1723*_t212*_t42*_t45 + _hc1[0]*_t143*_t1759*_t198*_t42*_t45 + 0.18e2*_t110*_t151*_t198*_t653*_t655*_t663*_t686*_t746 + 0.4e1*_t110*_t198*_t212*_t360*_t599*_t653*_t655*_t663 + 0.12e2*_t110*_t198*_t212*_t57*_t605*_t653*_t655*_t663*_t746 + 0.2e1*_t110*_t360*_t567*_t653*_t655*_t663*_t686 + 0.6e1*_t110*_t57*_t574*_t653*_t655*_t663*_t686*_t746 + (0.1e1 / 0.48e2)*_t141*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38 + (0.1e1 / 0.96e2)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t605*_t646 + (0.1e1 / 0.16e2)*_t151*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t37*_t38*_t57*_t746 - _t1714*_t3506 - _t1723*_t3511 - _t1755*_t674 - _t1759*_t3034 - _t1761*_t3650 - _t212*_t3682 - _t3518*_t3677 - _t3593*_t3691 - _t3653*_t3693 - _t3671*_t3692 - _t3674*_t3681 - _t3683 - _t3694) + _t1737*_t1752 + _t1742*_t3495 + _t1749*_t3372 + _t1768*_t669 + _t1869*_t589 + _t1874*_t561 + _t1875*_t383;
  const double _t3696 = _t1868 + _t1870 + 0.2e1*_t1871 + _t1876;
  const double _t3697 = _t1878*_t589;
  const double _t3698 = _t1879 + _t3686;
  const double _t3699 = _t216*_t981;
  const double _t3700 = 0.2e1*_t691;
  const double _t3701 = _t2239*_t3295;
  const double _t3702 = _t1657*_t215;
  const double _t3703 = _t3491*_t3644;
  const double _t3704 = 0.3e1*_t1749;
  const double _t3705 = 0.3e1*_t672;
  const double _t3706 = 0.3e1*_t1724;
  const double _t3707 = _t3089*_t579;
  const double _t3709 = _t212*_t3708;
  const double _t3711 = _t1687*_t3710;
  const double _t3712 = -0.1e1 / 0.96e2*_hc1[5]*_t110*_t121*_t124*_t143*_t1700*_t201*_t212*_t37*_t655 - _hc1[5]*_t1840*_t1880*_t2*_t328*_t3660*_t57*_t653*_t68*_t746 + (0.1e1 / 0.96e2)*_t1717*_t3678 + _t1880*_t3414;
  const double _t3713 = _t1885 + _t1887 + _t1888 + _t1889;
  const double _t3714 = _t1871 + _t1876 + _t1890 + _t1891 + _t1892;
  const double _t3715 = _t1772*_t2957;
  const double _t3716 = _t1861 + 0.2e1*_t1865 + _t1893 + _t1894;
  const double _t3717 = _t1203*_t208;
  const double _t3718 = _t2239*_t3308;
  const double _t3719 = _t1781*_t207;
  const double _t3720 = _t192*_t2237;
  const double _t3721 = _t1658*_t3720;
  const double _t3722 = _t184*_t1843;
  const double _t3723 = _t1675*_t623;
  const double _t3724 = _t3652*_t387;
  const double _t3725 = _t143*_t618;
  const double _t3726 = _t1687*_t189;
  const double _t3727 = _t57*_t623;
  const double _t3728 = _t1*(_t157*(0.3e1*_hc1[0]*_t143*_t1786*_t198*_t42*_t45 + 0.18e2*_t110*_t1833*_t189*_t653*_t655*_t663*_t746 + 0.6e1*_t110*_t360*_t618*_t651*_t653*_t655*_t663 + 0.18e2*_t110*_t57*_t623*_t651*_t653*_t655*_t663*_t746 + (0.1e1 / 0.128e3)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t623*_t646 - _t1783*_t3648 - _t1786*_t3651 - _t1833*_t3724 - _t1837*_t3722 + (0.1e1 / 0.64e2)*_t1839*_t184*_t1840*_t1845*_t198*_t328*_t36*_t360*_t37*_t38 + (0.3e1 / 0.64e2)*_t1839*_t1840*_t1845*_t189*_t198*_t328*_t36*_t37*_t38*_t57*_t746 - _t3400*_t3723 - _t3427*_t3725 - _t3656*_t3726 - _t3659*_t3727 - _t3663) + _t1602*_t3641 + _t1655*_t3603 + _t1655*_t3717 + _t1658*_t3718 + _t1794*_t3647 + _t1846*_t614 + _t1847*_t487 + _t1852*_t3312 + _t2957*_t3721 + _t3367*_t3719 + _t3604*_t3646) + _t3664;
  const double _t3729 = _t3666*_t627;
  const double _t3730 = _t1742*_t3316;
  const double _t3731 = _t1602*_t683;
  const double _t3732 = _t1675*_t640;
  const double _t3733 = _t143*_t635;
  const double _t3734 = _t57*_t640;
  const double _t3735 = _t189*_t3639;
  const double _t3736 = -0.1e1 / 0.96e2*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t623*_t646 - 0.1e1 / 0.48e2*_t1839*_t184*_t1840*_t1845*_t198*_t328*_t36*_t360*_t37*_t38 - 0.1e1 / 0.16e2*_t1839*_t1840*_t1845*_t189*_t198*_t328*_t36*_t37*_t38*_t57*_t746 + _t198*_t3735 + _t3518*_t3727 + _t3681*_t3725;
  const double _t3737 = _t157*(_hc1[0]*_t143*_t1786*_t212*_t42*_t45 + 0.2e1*_hc1[0]*_t143*_t1805*_t198*_t42*_t45 + 0.18e2*_t110*_t189*_t212*_t651*_t653*_t655*_t663*_t746 + 0.4e1*_t110*_t198*_t212*_t360*_t618*_t653*_t655*_t663 + 0.12e2*_t110*_t198*_t212*_t57*_t623*_t653*_t655*_t663*_t746 + 0.2e1*_t110*_t360*_t635*_t651*_t653*_t655*_t663 + 0.6e1*_t110*_t57*_t640*_t651*_t653*_t655*_t663*_t746 + (0.1e1 / 0.384e3)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t640*_t646 - _t1674*_t3732 - _t1679*_t1805 - _t1724*_t1783 - _t1786*_t1806 - _t1801*_t675 + (0.1e1 / 0.192e3)*_t1839*_t184*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38 + (0.1e1 / 0.64e2)*_t1839*_t1840*_t1845*_t189*_t212*_t328*_t36*_t37*_t38*_t57*_t746 - _t189*_t3676 - _t2854*_t3672*_t651 - _t3420*_t3734 - _t3673*_t3724 - _t3675*_t3733 - _t3680 - _t3692*_t3723 - _t3736) + _t1655*_t3632 + _t1660*_t1809 + _t1742*_t3605 + _t1794*_t672 + _t1852*_t642 + _t1859*_t614 + _t1860*_t487;
  const double _t3738 = _t1637*_t667 + _t1655*_t1798 + _t1742*_t3717 + _t3486*_t3719 + _t3730 + _t3731 + _t3737;
  const double _t3739 = _t1742*_t1798;
  const double _t3740 = _t1637*_t683;
  const double _t3741 = _t3445*_t3720;
  const double _t3742 = _t157*(0.2e1*_hc1[0]*_t143*_t1805*_t212*_t42*_t45 + _hc1[0]*_t143*_t1824*_t198*_t42*_t45 + 0.18e2*_t110*_t189*_t198*_t653*_t655*_t663*_t686*_t746 + 0.4e1*_t110*_t198*_t212*_t360*_t635*_t653*_t655*_t663 + 0.12e2*_t110*_t198*_t212*_t57*_t640*_t653*_t655*_t663*_t746 + 0.2e1*_t110*_t360*_t618*_t653*_t655*_t663*_t686 + 0.6e1*_t110*_t57*_t623*_t653*_t655*_t663*_t686*_t746 + (0.1e1 / 0.96e2)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t640*_t646 - _t1761*_t3723 - _t1801*_t3506 - _t1805*_t3511 - _t1821*_t674 - _t1824*_t3034 + (0.1e1 / 0.48e2)*_t1839*_t184*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38 + (0.1e1 / 0.16e2)*_t1839*_t1840*_t1845*_t189*_t212*_t328*_t36*_t37*_t38*_t57*_t746 - _t212*_t3735 - _t2854*_t3691*_t686 - _t3518*_t3734 - _t3681*_t3733 - _t3692*_t3732 - _t3693*_t3724 - _t3694 - _t3736) + _t1742*_t3637 + _t1749*_t3604 + _t1752*_t1809 + _t1827*_t669 + _t1869*_t627 + _t1874*_t614 + _t1875*_t487;
  const double _t3743 = _t1878*_t627;
  const double _t3744 = _t1203*_t216;
  const double _t3745 = _t2239*_t3358;
  const double _t3746 = _t1781*_t215;
  const double _t3747 = _t3491*_t3720;
  const double _t3748 = 0.24e2*(_t198 * _t198 * _t198 * _t198);
  const double _t3749 = pow(_hc1[0], 0.5e1)*_t57*_t827/pow(_t41, 0.5e1);
  const double _t3750 = pow(M_PI, 0.10e2)*_t1921*_t3749;
  const double _t3753 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t143*_t1842;
  const double _t3754 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t360*_t3749;
  const double _t3755 = _t1842*_t1845*_t360;
  const double _t3757 = _t3756*_t651;
  const double _t3758 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t3749;
  const double _t3759 = _t3758*_t746;
  const double _t3760 = _t3755*_t3757 - _t3757*_t3759;
  const double _t3761 = _t1*_t157;
  const double _t3762 = _t1*_t1849;
  const double _t3763 = _t1*_t3647;
  const double _t3764 = _t1*_t374;
  const double _t3765 = _t3764*_t667;
  const double _t3766 = _t1*_t973;
  const double _t3767 = _t1653*_t3766;
  const double _t3768 = _t1655*_t208;
  const double _t3769 = _t1*_t667;
  const double _t3770 = _t1*_t2237;
  const double _t3771 = _t2957*_t3770;
  const double _t3772 = _t1658*_t208;
  const double _t3773 = 0.2e1*_t1438*_t3766*_t3768 + _t1846*_t3762 + _t1847*_t3763 + 0.3e1*_t1852*_t3769 + _t3367*_t3767 + _t3646*_t3765 + _t3761*(-_t1843*_t3748 + _t3748*_t3750 - _t3752*_t3753 + _t3752*_t3754 + _t3760) + _t3771*_t3772;
  const double _t3774 = _t1*_t3641;
  const double _t3775 = _t3058*_t3770;
  const double _t3776 = _t1*_t1855;
  const double _t3777 = _t208*_t3766;
  const double _t3778 = _t1438*_t3777;
  const double _t3779 = 0.24e2*_t1843;
  const double _t3780 = _t1833*_t212;
  const double _t3781 = 0.24e2*_t3750;
  const double _t3782 = _t3751*_t3753;
  const double _t3783 = _t3751*_t3754;
  const double _t3784 = _t1729*_t3755;
  const double _t3786 = _t1729*_t3759;
  const double _t3787 = _t3761*(_t3760 - _t3779*_t3780 + _t3780*_t3781 - 0.1e1 / 0.12288e5*_t3782 + (0.1e1 / 0.12288e5)*_t3783 + _t3784*_t3785 - _t3785*_t3786);
  const double _t3788 = _t1*_t672;
  const double _t3789 = _t3764*_t683;
  const double _t3790 = _t1*_t1860;
  const double _t3791 = 0.2e1*_t1742;
  const double _t3792 = _t1*_t683;
  const double _t3793 = _t1852*_t3792;
  const double _t3794 = _t1655*_t3789 + _t1660*_t3790 + _t1847*_t3788 + _t1859*_t3762 + _t3765*_t3791 + _t3787 + _t3793;
  const double _t3795 = _t1742*_t3778 + _t3486*_t3767 + _t3768*_t3776 + _t3794;
  const double _t3796 = _t208*_t3776;
  const double _t3797 = 0.2e1*_t3792;
  const double _t3798 = _t1*_t669;
  const double _t3799 = _t3755*_t39;
  const double _t3800 = _t651*_t686;
  const double _t3801 = _t3595*_t3758;
  const double _t3802 = _t3761*(_t1834*_t3799*_t686 + _t1881*_t3799*_t651 - _t3556*_t3710*_t3758 - _t3658*_t3801 + _t3708*_t3784 - _t3708*_t3786 - _t3779*_t3800 + _t3781*_t3800 - 0.1e1 / 0.6144e4*_t3782 + (0.1e1 / 0.6144e4)*_t3783) + _t3789*_t3791;
  const double _t3803 = _t1749*_t3765 + _t1752*_t3790 + _t1869*_t3769 + _t1874*_t3762 + _t1875*_t3798 + _t3802;
  const double _t3804 = _t215*_t3777;
  const double _t3805 = 0.2e1*_t1749;
  const double _t3806 = _t208*_t3491;
  const double _t3807 = _t1869*_t3792;
  const double _t3808 = _t1*_t3705;
  const double _t3809 = _t3755*_t686;
  const double _t3810 = _t1880*_t198;
  const double _t3812 = _t3761*(-_t3756*_t3801 + _t3756*_t3809 - _t3779*_t3810 + _t3781*_t3810 - 0.1e1 / 0.3072e4*_t3782 + (0.1e1 / 0.3072e4)*_t3783 + _t3784*_t3811 - _t3786*_t3811);
  const double _t3813 = _t1878*_t3797;
  const double _t3814 = _t1742*_t3776;
  const double _t3815 = _t3715*_t3770;
  const double _t3816 = (_t212 * _t212 * _t212 * _t212);
  const double _t3818 = _t1*_t1886;
  const double _t3819 = _t3764*_t691;
  const double _t3820 = _t216*_t3766;
  const double _t3821 = _t215*_t3820;
  const double _t3822 = _t1*_t691;
  const double _t3823 = _t216*_t3491;
  const double _t3824 = _t1438*_t3820;
  const double _t3825 = _t1*_t1875;
  const double d4F_dna4 = _t1*(0.8e1*_t136*_t154*_t253*_t977 + _t136*_t2216*_t2217 + 0.3e1*_t1444*_t956 + _t157*(0.4e1*_t1160*_t952 - _t1170*_t1911*_t84 - _t1170*_t1927*_t356 + 0.8e1*_t141*_t1933 + _t190*(-_t1170*_t1948*_t261 + _t148*_t2117 - _t149*_t2156 + _t186*_t2057 + _t1916*_t2203 - _t1919*_t949 + _t1924*_t2214 + _t1943*_t470 - _t1950*_t2128 - _t1952*_t2212 + _t2017*_t2158 + _t2027*_t2158 - _t2027*_t2176 + _t2097*_t2181 + _t2097*_t2183 - _t2097*_t351 + _t2101*_t2181 + _t2101*_t2183 - _t2101*_t351 + _t2105*_t2181 + _t2105*_t2183 - _t2105*_t755 + _t2107*_t2174 - _t2117*_t938 - _t2128*_t940 - _t2129*_t351 + _t2157 + _t2159*_t2160 - _t2159*_t2162 - _t2159*_t544 - _t2163*_t931 + _t2165*_t931 - 0.4e1*_t2167 + 0.6e1*_t2169 - 0.12e2*_t2171 + 0.4e1*_t2173 + _t2174*_t892 + (0.4e1 / 0.3e1)*_t2175*_t892 + 0.6e1*_t2179 - 0.4e1*_t2180 + _t2184*_t894 + _t2184*_t896 + _t2185*_t2186 + _t2186*_t2193 - _t2187*_t2189 + _t2187*_t2190 - _t2191*_t2192 + 0.12e2*_t2194 - 0.8e1*_t2195*_t892*_t945 + _t2196*_t884 - _t2197*_t884 + _t2199*_t261 + _t2199*_t884 - _t2200*_t894 - _t2200*_t896 - _t2201*_t855 - _t2202*_t855 - 0.6e1*_t2205 + 0.6e1*_t2212*_t2213 - _t261*_t757 + _t363*_t855 + 0.4e1*_t477*_t929 - _t757*_t884 - _t892*_t932) + _t1903 + 0.4e1*_t1905 + 0.4e1*_t1907 + 0.12e2*_t1908 + 0.6e1*_t1910 + 0.6e1*_t1913 - _t1915*_t756 + _t1916*_t1918 + _t1916*_t1934 - _t1919*_t737 + _t1923*(0.4e1*_t148 - 0.4e1*_t150 + _t1920) + _t1924*_t741 + _t1924*_t751 + 0.6e1*_t1926 - 0.4e1 / 0.3e1*_t1929*_t84 - _t1931*_t756 + _t1937*_t1940 + _t1937*_t1942 + 0.2e1*_t1941*_t758 - _t1943*_t1944 + _t1945*_t929 - _t1946*_t952 + _t2156*_t62 + _t748*(0.6e1*_hc1[0]*_t109*_t110*_t111*_t141*_t42*_t45 + 0.3e1*_hc1[0]*_t110*_t111*_t261*_t42*_t45*_t57 + 0.3e1*_hc1[0]*_t110*_t111*_t323*_t347*_t42*_t45 + _hc1[5]*_t141*_t2*_t42*_t49*_t68*_t80 - _t1935 - _t1936*_t349 - 0.3e1*_t355 - _t57*_t949) + _t759*(0.2e1*_hc1[0]*_t109*_t110*_t111*_t261*_t42*_t45*_t57 + 0.6e1*_hc1[0]*_t109*_t110*_t111*_t342*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t57*_t884 + 0.6e1*_hc1[0]*_t110*_t111*_t141*_t261*_t42*_t45 + 0.6e1*_hc1[0]*_t110*_t111*_t323*_t42*_t45*_t945 + 0.2e1*_hc1[0]*_t110*_t111*_t347*_t42*_t45*_t825 + 0.2e1*_hc1[0]*_t110*_t111*_t42*_t45*_t57*_t855 + 0.12e2*_hc1[0]*_t347*_t42*_t45*_t825*_t826*_t827 + 0.2e1*_hc1[5]*_t2*_t323*_t328*_t329*_t347*_t42*_t68*_t80 + _hc1[5]*_t2*_t342*_t42*_t49*_t68*_t80 + 0.6e1*_t109*_t110*_t111*_t287*_t42*_t45*_t57 - _t1148*_t931 - _t1163*_t894 - _t1170*_t949 - _t1947 - _t1948*_t348 - _t1949*_t261 - _t1950 - _t1952*_t945 - _t755*_t892 - 0.6e1*_t937 - 0.2e1*_t951) + 0.3e1*_t761*_t952) + _t160*_t2056 + _t2055 + 0.2e1*_t2215*_t303 + _t2217*_t2218 + _t2219*_t953 + _t2220*_t2221 + _t2221*_t2229 + _t2221*_t2231 + _t2221*_t956*_t981 + _t2222*_t968 + _t2222*_t978 + 0.2e1*_t2224*_t956 + _t2226*_t2227 + _t2232*_t2233 + _t2233*_t2242 + 0.8e1*_t2234*_t370 + 0.4e1*_t2236*_t2240 + _t2238*(-0.3e1*_t142 - 0.3e1*_t153 - _t2235) - _t561*_t953 + _t779*_t961 + 0.3e1*_t848*_t965 + 0.3e1*_t953*_t963 + _t959*((0.1e1 / 0.2e1)*_t246 + (0.1e1 / 0.2e1)*_t252) + _t974*((0.2e1 / 0.3e1)*_hc1[5]*_t141*_t2*_t42*_t61*_t68*_t80 + (0.2e1 / 0.3e1)*_hc1[5]*_t143*_t151*_t2*_t42*_t57*_t68*_t80 - _t141*_t1945 - _t2223 - 0.2e1*_t343 - 0.2e1*_t357 - 0.2e1*_t366)) + 0.12e2*_t154*_t978 + _t1895 + (0.16e2 / 0.9e1)*_t1896 - _t1897*_t722 + 0.8e1*_t227*_t230 + 0.4e1*_t710 + 0.4e1*_t717 + 0.4e1*_t954 + 0.4e1*_t955 + 0.4e1*_t957 + 0.4e1*_t960 + 0.4e1*_t962 + 0.8e1*_t964 + 0.8e1*_t966 + 0.12e2*_t967 + 0.12e2*_t969 + 0.4e1*_t975 + 0.12e2*_t982;
  const double d4F_dna3_dnb = _t1*(0.2e1*_t1066*_t965 + _t1182*_t2484 + _t1182*_t2490 - _t1182*_t561 + _t1187*_t2224 + _t1187*_t2503 + _t1195*_t2216 + _t1195*_t2501 + _t1201*_t2494 + _t1201*_t2510 + _t1205*_t2502 + _t1206*_t2227 + _t1208*_t2227 + _t1314*_t956 + _t1444*_t2485 + _t1541*_t956 + _t157*(-_t1136*_t743 + _t1136*_t749 - _t1158*_t1329 + _t1158*_t2442 + _t1158*_t762 + _t1166*_t2455 + _t1167*_t1939 - _t1167*_t2473 + _t1168*_t952 + _t1169*_t2412 - _t1174*_t952 - _t1177*_t2425 + _t1289*_t1933 + _t1330*_t952 - _t141*_t2464 - _t141*_t2468 - _t141*_t2475 + _t184*_t1918 + _t184*_t1934 - _t184*_t2468 - _t184*_t2475 + _t190*(-_t1069*_t1408 + _t1069*_t148 - _t1069*_t938 + _t1093*_t2158*_t825 - _t1093*_t2162*_t931 + _t1093*_t2174 + _t1093*_t2175 + 0.3e1*_t1093*_t2213*_t945 - _t1093*_t932 - _t1093*_t934 - _t1093*_t948 + _t1094*_t2191*_t2419 + 0.3e1*_t1110*_t2198 - _t1110*_t2432 + _t1118*_t2175 - _t1118*_t932 - _t1118*_t935 - _t1118*_t948 - _t1119*_t2415 + _t1119*_t2428 - _t1121*_t2415 + _t1121*_t2428 - _t113*_t2425 + _t1136*_t2403 + _t1136*_t2410 + _t1141*_t2185 + _t1141*_t2193 - _t1143*_t892 - _t1145*_t2128 - _t1146*_t855 - _t1152*_t931 - _t1252*_t939 - _t1252*_t940 - _t1279*_t855 - _t141*_t2420 - _t141*_t2426 + _t148*_t2339 - _t149*_t2398 + _t1551*_t2412 + _t175*_t2410*_t342 - _t175*_t950 - _t176*_t2425 + _t184*_t2203 - _t184*_t2426 + _t186*_t2302 + _t187*_t855 - _t1924*_t2414 + _t2160*_t2409 - _t2167 + 0.3e1*_t2169 - 0.6e1*_t2171 + 0.3e1*_t2173 + _t2174*_t2329 + 0.3e1*_t2179 - 0.3e1*_t2180 + _t2181*_t2326 + _t2183*_t2326 - _t2191*_t933 + _t2193*_t945 + 0.6e1*_t2194 + _t2196*_t419 - _t2197*_t419 - 0.3e1*_t2205 + 0.3e1*_t2213*_t2407 + _t2214*_t2411 - _t2326*_t351 - _t2339*_t938 - _t2350*_t351 - _t2401 + _t2402 - _t2407*_t2408 - _t2409*_t544 + _t2413*_t742 - _t2416*_t894 - _t2416*_t896 - _t2417*_t884 + _t2418*_t261 + _t2421*_t892 + _t2423*_t261 + _t2423*_t884 - _t2424*_t933 + _t2427*_t348*_t892 + _t2427*_t931 - 0.3e1*_t2429 + _t2430*_t2431 - _t2433*_t261 + _t2434*_t894 + _t2434*_t896 + _t2440 - _t261*_t464 + _t261*_t467 - _t261*_t469 + _t261*_t478 - _t462*_t949 - _t464*_t884 + _t467*_t884 - _t469*_t884 + _t473*_t884 + _t475*_t929 + _t478*_t884 + _t570*_t929) + 0.3e1*_t1905 + 0.3e1*_t1907 + 0.6e1*_t1908 + 0.3e1*_t1910 + 0.3e1*_t1913 - _t1915*_t85 + _t1917*_t2459 + _t1923*_t2469 + 0.3e1*_t1926 - _t1929*_t352 - _t1931*_t85 + _t1942*_t480 + _t2398*_t62 + _t2400 + _t2411*_t741 + _t2411*_t751 - _t2425*_t736 + _t2441 + _t2443*_t342 + _t2456*_t742 + _t2457*_t742 + _t2458*_t742 - _t2459*_t2472 + _t2460*_t758 - _t2463 + 0.2e1*_t2466*_t356 + _t2467*_t742 - _t2470*_t2471 - _t2473*_t2474 - _t2477*_t738 + _t2482 + _t390*_t929 - _t581*_t929 + _t748*(-_t147*_t2438 - _t1935 + _t2418 - _t2432 - _t2433 + _t2461 + _t2462 + 0.3e1*_t467 + (0.1e1 / 0.2e1)*_t471 + (0.1e1 / 0.2e1)*_t472 - 0.3e1*_t479) + _t759*(0.2e1*_hc1[0]*_t1069*_t110*_t111*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t1110*_t42*_t45*_t57 + 0.4e1*_hc1[0]*_t109*_t110*_t111*_t141*_t175*_t42*_t45 + 0.4e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t462 + 0.2e1*_hc1[0]*_t1093*_t110*_t111*_t323*_t347*_t42*_t45 + 0.12e2*_hc1[0]*_t1093*_t323*_t347*_t42*_t45*_t826*_t827 + 0.2e1*_hc1[0]*_t110*_t111*_t1141*_t323*_t42*_t45 + 0.4e1*_hc1[0]*_t110*_t111*_t141*_t419*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t261*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t342*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t184*_t261*_t42*_t45 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t323*_t328*_t329*_t347*_t42*_t68*_t80 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t342*_t42*_t49*_t68*_t80 + 0.4e1*_t109*_t110*_t111*_t287*_t42*_t45*_t57 - _t1093*_t755 - _t1118*_t755 - 0.2e1*_t1139 - _t1278*_t261 - _t1280 - _t2200*_t440 - _t2445 - _t2446 - _t2447*_t936 - _t2448 - _t2450 - _t2453 - 0.4e1*_t937)) + _t160*_t2301 + _t192*_t2220 + _t192*_t2229 + _t192*_t2488*_t977 + _t2215*_t447 + _t2218*_t413 + _t2226*_t482 + _t2230*_t485 + _t2234*_t2499 + _t2236*_t2508 + _t2238*_t2507 + _t2242*_t2511 + _t2300 + _t2483*_t303 + _t2486*_t2488 + _t2487*_t2489 + _t2491*_t482 + _t2492*_t370 + _t2493*_t979 + _t2495*_t2496 + _t2496*_t2497 + _t2498*_t979 + _t2499*_t978 + _t2500*_t2501 + _t2504*_t489 + _t2506*_t376 + _t2509*_t2513 + _t487*_t953 + _t490*_t953 + _t492*_t848 + _t959*((0.1e1 / 0.2e1)*_t409 + (0.1e1 / 0.2e1)*_t412) + _t961*_t998 + _t974*(-_t2223 - _t369 - 0.2e1*_t389 - 0.2e1*_t391 - 0.2e1*_t395 - 0.2e1*_t463 - 0.2e1*_t481 - _t552)) + 0.3e1*_t1041 + 0.3e1*_t1042 - _t1046*_t697 + 0.3e1*_t1050 + 0.3e1*_t1183 + 0.3e1*_t1184 + 0.3e1*_t1185 + 0.3e1*_t1186 + 0.3e1*_t1188 + 0.3e1*_t1189 + 0.3e1*_t1190 + 0.3e1*_t1192 + 0.3e1*_t1193 + 0.3e1*_t1194 + 0.3e1*_t1196 + 0.3e1*_t1200 + 0.3e1*_t1202 + 0.3e1*_t1204 + _t1206*_t2517 + _t1208*_t2517 + _t154*_t2516 + _t1895 + (0.10e2 / 0.9e1)*_t1896 + _t1900*_t399 + _t230*_t2514 + _t2515*_t383 + _t723 + _t983;
  const double d4F_dna2_dnb2 = _t1*(_t1066*_t1305 + _t1182*_t1424 + _t1182*_t558 + _t1195*_t1601*_t977 + 0.2e1*_t1195*_t2486 + _t1197*_t2495 + _t1197*_t2497 + _t1198*_t2527 + 0.2e1*_t1201*_t2776 + _t1205*_t2221*_t413 + _t1206*_t2527 + _t1207*_t2756 + _t1208*_t2527 + _t1237*_t961 + _t1269*_t965 + _t1293*_t1440 - _t1293*_t561 + _t1293*_t963 + _t1297*_t370 + _t1299*_t1444 + _t1299*_t2767 + _t1309*_t370 + _t1313*_t447*_t977 + _t1314*_t2485 + _t1420*_t253 + _t1422*_t253 + _t1428*_t370 + _t1430*_t2232 + _t1430*_t2242 + _t1541*_t2485 + _t157*(-_t1136*_t1175 + _t1136*_t550 - _t1158*_t1176 + _t1158*_t1288 + _t1158*_t1622 + _t1161*_t1281 + 0.2e1*_t1167*_t2465 - _t1167*_t2545 + _t1169*_t2540 + _t1170*_t2538 - _t1173*_t541 - _t1175*_t1273 - _t1176*_t1281 - _t1178*_t342 - _t1180*_t1477*_t184 - _t1180*_t2459 - _t1180*_t2533 + _t1273*_t359 + _t1281*_t761 + _t1282*_t2540 + _t1286*_t2454 - _t1286*_t2546 + _t1287*_t342 + _t1289*_t2456 + _t1289*_t2457 + _t1289*_t2458 + _t1289*_t2467 + 0.2e1*_t1290*_t2459 + _t1559*_t2555 + _t1617*_t342 - _t1684*_t2551 - _t1790*_t2551 + _t190*(-_t1069*_t1278 - _t1069*_t2564 + _t1069*_t392 + 0.2e1*_t1093*_t1141*_t2213 - _t1093*_t2445 - _t1093*_t2448 + _t1093*_t2735 + _t1105*_t1141*_t2744 + _t1110*_t1162 - _t1110*_t1164 + _t1110*_t1165 - _t1110*_t2417 + 0.12e2*_t1110*_t2422 - _t1110*_t354 + _t1110*_t473 - _t1118*_t1144 + _t1118*_t2421 - _t1118*_t2445 + _t1118*_t2735 + _t1119*_t2737 - _t1119*_t2748 + _t1121*_t2737 - _t1121*_t2748 + _t1136*_t1467 + _t1136*_t2754 + _t1141*_t331*_t756 - _t1142*_t2751 - _t1147*_t1252 - _t1148*_t141*_t2643 - _t1150*_t1252 - _t1151*_t541 - _t1154*_t342 + _t1170*_t2749 - _t1252*_t2446 - _t1272*_t2564 + _t1273*_t1467 + _t1273*_t2753 - _t1275*_t2212 - _t1285*_t419 + _t1289*_t2413 + _t1289*_t261*_t475 - _t141*_t2747 + _t148*_t2660 - _t149*_t2731 + _t1551*_t2540 + 0.4e1*_t175*_t2439 - _t175*_t2450 - _t175*_t2451 + _t175*_t2540*_t477 - _t184*_t2447*_t261 - _t184*_t2747 + _t186*_t2618 + _t2097*_t2739 + _t2097*_t2740 - _t2097*_t545 + _t2157 + _t2165*_t2431 + _t2165*_t2745 + _t2169 - _t2170*_t350 + 0.2e1*_t2173 - _t2177*_t2560*_t440 + _t2179 - 0.2e1*_t2180 + _t2181*_t2651 + _t2181*_t532 + _t2183*_t2651 + _t2183*_t532 + _t2184*_t2561 + 0.2e1*_t2194 + _t2196*_t512 - _t2197*_t512 + 0.2e1*_t2198*_t512 - _t2200*_t2561 - _t2204*_t2540 - _t2205 + _t2212*_t2743 + _t2213*_t2751 + _t2214*_t541 + _t2329*_t2421 - 0.2e1*_t2401 + 0.2e1*_t2402 - _t2424*_t2447 - 0.2e1*_t2429 + 0.4e1*_t2435 + 0.4e1*_t2436 + 0.4e1*_t2437 - _t2447*_t2741 - _t2447*_t2746 - _t2449*_t462 - _t2452*_t462 - _t2557*_t942 - _t2559*_t462 - _t2563*_t942 - _t261*_t546 + _t2643*_t2737 - _t2651*_t351 - _t2660*_t938 - 0.24e2*_t2667*_t349 - _t2669*_t351 - _t2671*_t351 + _t2697*_t2737 + _t2732 - _t2733*_t350 + _t2734*_t2741 + _t2734*_t543*_t942 - 0.2e1*_t2736 + _t2738 + _t2741*_t2744*_t942 + 0.2e1*_t2742 + 0.2e1*_t2743*_t942*_t945 - _t2750 + _t2752*_t342 - _t351*_t532 - _t354*_t512 + 0.4e1*_t419*_t476) + _t1903 + 0.2e1*_t1905 + 0.2e1*_t1907 + 0.2e1*_t1908 + _t1910 + _t1912*_t2540 + _t1913 + _t1926 + 0.2e1*_t2400 + 0.2e1*_t2441 - 0.2e1 / 0.3e1*_t2463 + _t2465*_t2474 - _t2471*_t2530 - _t2474*_t2545 + _t2476*_t2539 - _t2477*_t352 + 0.4e1*_t2478 + 0.4e1*_t2479 + 0.4e1*_t2480 + 0.4e1*_t2481 + 0.2e1*_t2528 + _t2529 - _t2530*_t2531 + _t2534 - _t2536*_t352 - 0.2e1 / 0.3e1*_t2541 + _t2542 - _t2543*_t356 - _t2544*_t352 + 0.2e1*_t2547*_t740 + _t2550*_t748 - _t2551*_t2552 + _t2553*_t2554 + _t2731*_t62 + _t541*_t741 + _t541*_t751 + _t759*(0.4e1*_hc1[0]*_t109*_t110*_t111*_t175*_t184*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t512*_t57 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t541 + 0.2e1*_hc1[0]*_t110*_t111*_t1272*_t42*_t45*_t57 + 0.2e1*_hc1[0]*_t110*_t111*_t141*_t42*_t45*_t512 + 0.4e1*_hc1[0]*_t110*_t111*_t175*_t419*_t42*_t45*_t57 + 0.4e1*_hc1[0]*_t110*_t111*_t175*_t42*_t45*_t462 + 0.4e1*_hc1[0]*_t110*_t111*_t184*_t419*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t347*_t42*_t45*_t532*_t942 + 0.2e1*_hc1[0]*_t110*_t111*_t42*_t45*_t532*_t945 + 0.12e2*_hc1[0]*_t347*_t42*_t45*_t532*_t826*_t827*_t942 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t328*_t329*_t347*_t42*_t532*_t68*_t80 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t541*_t68*_t80 + 0.4e1*_t110*_t111*_t175*_t287*_t42*_t45*_t57 - 0.4e1*_t1140 - _t1153 - _t1164*_t1252 - 0.2e1*_t1274 - _t1284*_t942 - _t184*_t2452 - _t184*_t2559 - _t2453 - _t2557 - _t2558 - _t2560*_t2562 - _t2563 - _t2564*_t512)) + _t160*_t2617 + _t1601*_t2493 + _t1601*_t2498 + _t2485*_t2766 + _t2487*_t2765 + _t2489*_t2758 + _t2513*_t2770 + _t2616 + _t2755*_t959 + _t2757*_t447 + _t2760*_t974 + _t2761*_t376 + _t2762*_t2763 + _t2763*_t2764 + _t2768*_t370 + _t2769*_t2770 + _t2772*_t376 + _t2773*_t376 + _t2774*_t2775 + _t553*_t968 + _t553*_t978) + 0.2e1*_t1041 + 0.2e1*_t1042 - _t1046*_t218 + 0.2e1*_t1050 + 0.2e1*_t1183 + 0.2e1*_t1184 + 0.2e1*_t1185 + 0.2e1*_t1186 + 0.2e1*_t1188 + 0.2e1*_t1189 + 0.2e1*_t1190 + 0.2e1*_t1192 + 0.2e1*_t1193 + 0.2e1*_t1194 + 0.2e1*_t1196 + _t1198*_t2221 + _t1198*_t2525 + 0.2e1*_t1200 + 0.2e1*_t1202 + 0.2e1*_t1204 + _t1206*_t2221 + _t1208*_t2221 - _t1210 + 0.2e1*_t1214 + _t1217*_t230 - _t1258*_t218 + 0.2e1*_t1294 + 0.2e1*_t1295 + 0.2e1*_t1296 + 0.2e1*_t1298 + 0.2e1*_t1300 + 0.2e1*_t1303 + 0.2e1*_t1304 + 0.2e1*_t1307 + 0.2e1*_t1310 + 0.2e1*_t1312 + _t1895 + _t2219*_t482 - _t2518*_t8 + _t2519*_t2520 + (0.4e1 / 0.3e1)*_t2522 + 0.4e1*_t2523 + 0.4e1*_t2524 + 0.4e1*_t2526 + _t2527*_t487 + _t2527*_t490 + _t703;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2801 + _t1*(_t1201*_t2895 + _t1206*_t2891 + _t1207*_t2887 + _t1269*_t2886 + _t1293*_t1425 + _t1293*_t2884 + _t1299*_t1311 + _t1301*_t2883 + _t1306*_t2762 + _t1306*_t2764 + _t1309*_t2499 + _t1314*_t2885 + _t1342*_t961 + _t1416*_t383 + _t1420*_t2505 + _t1422*_t2505 + _t1426*_t482 + _t1428*_t2499 + _t1429*_t2756 + _t1430*_t2506 + _t1534*_t2760 + _t154*_t2881 + _t1541*_t2885 + _t157*(_t1160*_t1415 + _t1169*_t2847 - _t1174*_t1415 - _t1177*_t2858 + _t1179*_t2869 + _t1179*_t2873 + _t1273*_t1328 - _t1273*_t743 - _t1281*_t1329 + _t1281*_t1331 + _t1281*_t2865 - _t1286*_t2875 + _t1287*_t2411 + _t1327*_t2538 + _t1404*_t358 - _t1404*_t581 - _t143*_t2872*_t738 + _t1617*_t2411 - _t184*_t2464 - _t184*_t2877 + _t190*(-_t1118*_t1276 - _t1118*_t1277 + _t1118*_t2427*_t543 + _t1118*_t2857 - _t113*_t2858 + _t1141*_t2846*_t942 - _t1152*_t1405 - _t1164*_t1390 + _t1171*_t1272 - _t1252*_t1936*_t2562 - _t1252*_t2558 - _t1272*_t1408 + _t1273*_t2403 + 0.3e1*_t1273*_t475 - _t1279*_t1371 + _t1327*_t2749 + _t1358*_t2158*_t942 + _t1359*_t947 + _t1371*_t148 - _t1371*_t938 + _t1390*_t2423 - _t1390*_t466 + _t1390*_t467 + _t1390*_t476 + _t1395*_t2434 - _t1395*_t2852 + _t1397*_t2434 - _t1397*_t2852 + _t1404*_t477 + _t1404*_t570 - _t1405*_t2162*_t942 + _t1405*_t2427 - _t1406*_t942 - _t1407*_t942 + _t141*_t2843 + _t1411*_t2164 + _t1411*_t2855*_t942 - _t1411*_t933 - _t1412*_t942 - _t1413*_t462 - _t149*_t2841 + _t1551*_t2847 - _t175*_t184*_t949 + 0.3e1*_t175*_t477*_t541 - _t176*_t2858 - _t184*_t2420 - _t184*_t2561*_t2848 - _t184*_t2859 + _t186*_t2806 - _t1936*_t2733 + _t2164*_t2741 + _t2173 - _t2176*_t2837 - _t2180 + _t2329*_t2857 - 0.3e1*_t2401 + 0.3e1*_t2402 - _t2405*_t2548 + 0.3e1*_t2405*_t2739 + _t2405*_t2855*_t543 - _t2407*_t2844 + _t2407*_t2846 + _t2411*_t2752 - _t2414*_t2849 + _t2423*_t512 + _t2428*_t2643 + _t2428*_t2697 + _t2430*_t2561*_t57 + _t2430*_t2745 - _t2432*_t512 + _t2440 + _t2461*_t512 + _t2462*_t512 - _t2549*_t419 - _t2643*_t2850 - _t2697*_t2850 + 0.3e1*_t2732 - 0.3e1*_t2736 + 0.3e1*_t2738 - _t2741*_t933 + 0.6e1*_t2742 - _t2746*_t933 - 0.3e1*_t2750 - _t2816*_t2851 - _t2821*_t2851 + _t2842*_t945 - _t2845*_t945 + _t2853*_t942 + _t2854*_t419*_t475 - _t2856 + _t2860*_t942 - _t466*_t512 + _t467*_t512 - _t469*_t512 + _t476*_t512) + _t1905 + _t1907 + 0.3e1*_t2400 + 0.3e1*_t2441 + _t2443*_t541 + _t2460*_t2870 - _t2470*_t2531 - _t2472*_t2533 + _t2482 + 0.6e1*_t2528 + 0.3e1*_t2529 + _t2532*_t2537 + 0.3e1*_t2534 - _t2536*_t738 - _t2541 + 0.3e1*_t2542 - _t2544*_t738 + _t2547*_t2863 + _t2841*_t62 + _t2854*_t394*_t480 - _t2858*_t736 + _t2862*_t759 + _t2864*_t548 + _t2866*_t2867 + _t2867*_t2868 + 0.3e1*_t2871*_t480 - _t2874*_t480 - _t2878*_t548 - _t2879*_t85 - _t2880*_t85) + _t160*_t2805 + _t2492*_t553 + _t2511*_t2761 + _t2512*_t2890*_t489 + _t2515*_t2892 + _t2757*_t521 + _t2762*_t2890 + _t2764*_t2890 + 0.6e1*_t2765*_t413 + _t2766*_t2888 + _t2772*_t2893 + 0.3e1*_t2774*_t2896 + _t2803 + _t2882*_t561 + _t2889*_t553 + 0.3e1*_t2897*_t489) + 0.3e1*_t1214 + 0.3e1*_t1294 + 0.3e1*_t1295 + 0.3e1*_t1296 + 0.3e1*_t1298 + 0.3e1*_t1300 + 0.3e1*_t1303 + 0.3e1*_t1304 + 0.3e1*_t1307 + 0.3e1*_t1310 + 0.3e1*_t1312 + _t1324 + _t1432 + _t1433*_t482 + _t192*_t2516 - _t2321 + _t2515*_t490 + 0.12e2*_t2520*_t396 + 0.6e1*_t2523 + 0.6e1*_t2524 + 0.6e1*_t2526 + _t2898;
  const double d4F_dnb4 = _t1*(0.2e1*_t1191*_t2944*_t521 + 0.4e1*_t1201*_t2952 + _t1203*_t1299*_t2525 + _t1297*_t2946 + _t1309*_t2891 + _t1342*_t172*_t379 + _t1367*_t2886 + _t1416*_t2884 + 0.4e1*_t1416*_t487 + _t1420*_t2945 + _t1422*_t2945 + _t1428*_t2946 + _t1430*_t2772 + _t157*(_t1287*_t2849 - _t1289*_t1927*_t548 + _t1291*_t2869 + _t1291*_t2873 - _t1326*_t2902 + 0.4e1*_t1330*_t1415 + _t1332*_t2862 - 0.2e1 / 0.3e1*_t1404*_t1944 + _t1404*_t2759 - _t1415*_t1946 + _t1415*_t2865 + _t1617*_t2849 + _t190*(-_t1118*_t1406 - _t1118*_t1411*_t2189 + _t1118*_t2853 + (0.4e1 / 0.3e1)*_t1118*_t2860 - _t1146*_t2928 - _t1252*_t1409 - _t1252*_t2861 - _t1278*_t1371 - _t1284*_t2671 - _t1285*_t1390 - _t1285*_t512 - _t1289*_t1948*_t512 - _t1371*_t2201 + _t1371*_t392 + _t1390*_t186*_t512 + _t1390*_t2942 + _t1395*_t2184 - _t1395*_t2943 + _t1397*_t2184 - _t1397*_t2943 + (0.2e1 / 0.3e1)*_t1404*_t470 + 0.4e1*_t1404*_t475 - _t1405*_t2163 + _t1405*_t2165 - _t1411*_t2192 + _t1411*_t754*_t84 - _t1413*_t2902 - _t149*_t2939 + _t186*_t2919 + _t187*_t2928 + _t2157 + _t2158*_t2913 + _t2158*_t2914 + _t2160*_t2940 - _t2162*_t2940 - _t2176*_t2913 - _t2176*_t2914 - _t2189*_t2941 + _t2190*_t2941 + _t2329*_t2853 - 0.4e1*_t2401 + 0.4e1*_t2402 + _t2444*_t2842 + _t2651*_t2739 + _t2651*_t2740 - _t2651*_t545 - _t2669*_t545 + _t2671*_t2739 + _t2671*_t2740 + 0.6e1*_t2732 - 0.12e2*_t2733*_t330 + 0.6e1*_t2738 + _t2739*_t2923 + _t2740*_t2923 + 0.12e2*_t2742 + 0.6e1*_t2743*_t2751 - 0.6e1*_t2750 - _t2751*_t2848*_t532 + _t2752*_t2849 + _t2843*_t2900 - 0.4e1*_t2856 - _t2923*_t545 - _t2929*_t468 + _t2942*_t512) + _t1903 + 0.4e1*_t2400 + 0.4e1*_t2441 - _t2470*_t2899 + 0.12e2*_t2528 + 0.6e1*_t2529 + 0.6e1*_t2534 + 0.6e1*_t2542 + _t2870*_t2905 + _t2871*_t2904 + 0.8e1*_t2872*_t394 - 0.4e1 / 0.3e1*_t2874*_t548 - _t2879*_t756 - _t2880*_t756 + _t2900*_t2901 + _t2900*_t2903 + _t2904*_t2906 + _t2939*_t62) + _t160*_t2918 + _t1603*_t2760 + _t1607*_t2885 + _t2525*_t2881 + _t2761*_t2949 + _t2762*_t2948 + _t2764*_t2948 + _t2765*_t2950 + _t2773*_t2949 + _t2882*_t614 + _t2883*_t2944 + _t2888*_t2947 + _t2892*_t2951 + _t2917) + _t1297*_t2953 + 0.4e1*_t1321 + 0.4e1*_t1322 + 0.4e1*_t1417 + 0.4e1*_t1418 + 0.4e1*_t1419 + 0.4e1*_t1421 + 0.4e1*_t1423 + 0.4e1*_t1427 + _t1428*_t2953 + 0.12e2*_t1431 + _t2519*_t494 + _t2898 + _t2950*_t492 + _t2951*_t490 + 0.12e2*_t487*_t553;
  const double d4F_dna3_dgaa = _t3054;
  const double d4F_dna3_dgab = _t1*(_t1498*_t2227 + _t1500*_t2510 + _t1500*_t2961 + _t1503*_t2224 + _t1503*_t2503 + _t1503*_t2962 + _t1527*_t2484 + _t1527*_t2490 - _t1527*_t561 + _t157*(-_t1329*_t1518 - _t1512*_t743 + _t1512*_t749 + _t1518*_t2442 + _t1518*_t762 + _t1521*_t1941 + _t1521*_t2455 - _t1521*_t2875 + _t1521*_t3024 - _t1522*_t3044 - _t1523*_t3039 + _t1524*_t3041 + _t1715*_t952 - _t1724*_t929 - _t1806*_t952 + _t190*(0.3e1*_hc1[0]*_t109*_t110*_t111*_t1512*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t212*_t261*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t212*_t42*_t45*_t884 + _hc1[0]*_t110*_t111*_t212*_t42*_t45*_t825 + _hc1[0]*_t110*_t111*_t212*_t42*_t45*_t855 + 0.3e1*_hc1[0]*_t110*_t111*_t261*_t42*_t45*_t599 + 0.3e1*_hc1[0]*_t110*_t111*_t3083*_t323*_t42*_t45 + 0.6e1*_hc1[0]*_t212*_t42*_t45*_t825*_t826*_t827 + (0.1e1 / 0.2e1)*_hc1[5]*_t1512*_t2*_t42*_t49*_t68*_t80 + _hc1[5]*_t2*_t212*_t323*_t328*_t329*_t42*_t68*_t80 + 0.3e1*_t109*_t110*_t111*_t212*_t287*_t42*_t45 - _t149*_t3077 - _t1515*_t892 - _t212*_t2426 - _t212*_t3012 - _t212*_t544*_t825 - _t2408*_t3083 - _t3080 - 0.3e1*_t3081 - _t3082*_t894 - _t3082*_t896 - _t599*_t949) + _t1918*_t212 + _t1934*_t212 + _t1940*_t605 + _t1942*_t605 - _t212*_t2475 + _t212*_t3022 + _t212*_t3050 - _t213*_t3033 - _t213*_t750 + _t3017*_t605 - _t3026*_t605 - _t3028*_t3089 - _t3029*_t3090 - _t3035*_t3091 - _t3036*_t3089 - _t3038*_t3090 - _t3040*_t605 + _t3051*_t3091 + _t3077*_t62 + 0.3e1*_t3078 + 0.3e1*_t3084 + 0.3e1*_t3085 + _t3087*_t742 + _t3092 + _t3093 - _t599*_t737 + 0.3e1*_t599*_t741 + _t599*_t752 + _t748*(_t3088 + 0.3e1*_t603 - 0.3e1*_t604) + _t759*(0.4e1*_hc1[0]*_t109*_t110*_t111*_t42*_t45*_t599 + 0.2e1*_hc1[0]*_t110*_t111*_t212*_t261*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t212*_t323*_t42*_t45 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t42*_t49*_t599*_t68*_t80 - 0.2e1*_t1517 - _t212*_t2449 - _t212*_t3021 - _t3086)) + _t1709*_t956 + _t215*_t2504 + _t216*_t2220 + _t216*_t2229 + _t216*_t2231 + _t2226*_t610 + _t2234*_t3057 + _t2238*_t3058 + _t2488*_t3055 + _t2491*_t610 + _t2963*_t610 + _t3056*_t979 + _t3057*_t978 + _t672*_t953 + _t974*(0.2e1*_t141*_t143*_t200*_t201*_t202*_t212*_t49 + 0.4e1*_t151*_t200*_t201*_t202*_t212*_t360*_t49*_t57 - _t3059 - 0.2e1*_t600 - 0.2e1*_t601 - 0.2e1*_t606)) + 0.3e1*_t1496 + 0.3e1*_t1497 + _t1498*_t2517 + 0.3e1*_t1501 + 0.3e1*_t1502 + 0.3e1*_t1504 + 0.3e1*_t1505 + 0.3e1*_t1528 + _t2954*_t610;
  const double d4F_dna3_dgbb = _t3054;
  const double d4F_dna2_dnb_dgaa = _t3200;
  const double d4F_dna2_dnb_dgab = _t1*(_t1182*_t672 + _t1187*_t1709 + _t1195*_t3055 + _t1197*_t1498 + _t1199*_t610 + _t1207*_t3202 + _t1314*_t1503 + _t1440*_t1597 + _t1444*_t1580 + _t1500*_t2776 + _t1500*_t3099 + _t1500*_t3103 + _t1500*_t3104 + _t1503*_t1541 + _t1503*_t2766 + _t1527*_t487 + _t1527*_t490 + _t157*(-_t1136*_t1724 + _t1158*_t1715 - _t1158*_t1806 + _t1161*_t1593 + _t1168*_t1518 + _t1169*_t1762 - _t1173*_t599 - _t1174*_t1518 + _t1283*_t599 + _t1330*_t1518 + _t1512*_t390 - _t1512*_t581 + _t1521*_t2460 + _t1521*_t2866 + _t1521*_t2868 - _t1521*_t3189 - _t1522*_t3036 - _t1522*_t3190 - _t1523*_t3182 - _t1523*_t3183 + _t1586*_t359 - _t1587*_t1911 + _t1593*_t761 + _t1594*_t2454 + _t1594*_t3170 + _t1595*_t342 + _t184*_t3087 + _t190*(_hc1[0]*_t1069*_t110*_t111*_t212*_t42*_t45 + _hc1[0]*_t109*_t110*_t111*_t1110*_t212*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t1586*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t175*_t42*_t45*_t599 + _hc1[0]*_t1093*_t110*_t111*_t212*_t323*_t42*_t45 + 0.6e1*_hc1[0]*_t1093*_t212*_t323*_t42*_t45*_t826*_t827 + _hc1[0]*_t110*_t111*_t1512*_t175*_t42*_t45 + _hc1[0]*_t110*_t111*_t175*_t212*_t261*_t42*_t45 + _hc1[0]*_t110*_t111*_t261*_t42*_t45*_t635 + _hc1[0]*_t110*_t111*_t3223*_t323*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t419*_t42*_t45*_t599 + (0.1e1 / 0.6e1)*_hc1[5]*_t1512*_t2*_t42*_t49*_t68*_t80 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t212*_t323*_t328*_t329*_t42*_t68*_t80 + 0.2e1*_t109*_t110*_t111*_t212*_t287*_t42*_t45 - _t1093*_t1515 + _t110*_t111*_t175*_t212*_t287*_t42*_t45 - _t1118*_t1515 - _t1119*_t3082 - _t1121*_t3082 - _t1142*_t3223 - _t1151*_t599 - _t149*_t3220 - _t2414*_t3224 - _t261*_t3225 - 0.2e1*_t3081 - _t3222 - _t3225*_t323 - _t3226) + _t212*_t2456 + _t212*_t2457 + _t212*_t2458 + _t212*_t2467 - _t212*_t3173 - _t212*_t3174 - _t212*_t3185 - _t213*_t3172 - _t213*_t3175 - _t213*_t3180 + _t2466*_t605 + _t2471*_t3232 + _t2555*_t605 + _t2864*_t605 + _t3016*_t640 + 0.2e1*_t3078 + 0.2e1*_t3084 + 0.2e1*_t3085 - _t3089*_t3181 - _t3091*_t3186 + _t3091*_t3193 + (0.1e1 / 0.3e1)*_t3092 + _t3168*_t3229 - _t3176*_t607 - _t3178*_t607 - _t3179*_t605 - _t3187*_t607 - _t3188*_t605 + _t3220*_t62 + _t3221 + _t3227 + _t3228 + _t3230*_t748 + _t3234 + _t635*_t741 + _t635*_t751 + _t759*(-_t1149*_t212 + _t1467*_t599 + _t1467*_t635 - _t1516 + _t1520*_t175 + 0.2e1*_t1589 + 0.2e1*_t1590 + 0.2e1*_t1591 - 0.2e1*_t1592 - _t1646 - _t3086)) + _t1580*_t2767 - _t1597*_t561 + _t1597*_t963 + _t1637*_t370 + _t215*_t3095 + _t215*_t3097 + _t216*_t2493 + _t216*_t2498 + _t216*_t3094 + _t2495*_t610 + _t2497*_t610 + _t2500*_t3055 + _t2763*_t3201 + _t2889*_t610 + _t3058*_t3101 + _t3100*_t610 + _t3106*_t610 + _t3203*_t974 + _t642*_t968 + _t642*_t978) + _t1529 + _t3235;
  const double d4F_dna2_dnb_dgbb = _t3200;
  const double d4F_dna_dnb2_dgaa = _t3294;
  const double d4F_dna_dnb2_dgab = _t1*(_t1197*_t1637 + _t1197*_t3296 + _t1199*_t642 + _t1208*_t642 + _t1293*_t672 + _t1297*_t610 + _t1299*_t1709 + _t1309*_t610 + _t1311*_t1580 + _t1313*_t3201 + _t1424*_t1597 + _t1428*_t610 + _t1498*_t553 + _t1500*_t2895 + _t1500*_t3239 + _t1534*_t3203 + _t157*(_t1160*_t1648 + _t1169*_t1825 - _t1174*_t1648 - _t1178*_t635 - _t1273*_t1724 + _t1281*_t1715 - _t1281*_t1806 + _t1283*_t635 + _t1287*_t599 + _t1288*_t1593 + _t1289*_t394*_t605 - _t1522*_t3187 - _t1522*_t3289 + _t1559*_t3302 + _t1586*_t550 - _t1587*_t2876 + _t1593*_t1622 + _t1594*_t2460 + _t1594*_t3267 + _t1595*_t541 + _t1617*_t599 + _t1644*_t358 - _t1644*_t581 + _t184*_t212*_t3293 + _t190*(_hc1[0]*_t109*_t110*_t111*_t1644*_t42*_t45 + 0.2e1*_hc1[0]*_t109*_t110*_t111*_t175*_t42*_t45*_t635 + _hc1[0]*_t109*_t110*_t111*_t212*_t42*_t45*_t512 + _hc1[0]*_t110*_t111*_t1272*_t212*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t1586*_t175*_t42*_t45 + 0.2e1*_hc1[0]*_t110*_t111*_t175*_t212*_t419*_t42*_t45 + _hc1[0]*_t110*_t111*_t212*_t42*_t45*_t532*_t942 + _hc1[0]*_t110*_t111*_t3083*_t42*_t45*_t532 + 0.2e1*_hc1[0]*_t110*_t111*_t419*_t42*_t45*_t635 + _hc1[0]*_t110*_t111*_t42*_t45*_t512*_t599 + 0.6e1*_hc1[0]*_t212*_t42*_t45*_t532*_t826*_t827*_t942 + (0.1e1 / 0.6e1)*_hc1[5]*_t1644*_t2*_t42*_t49*_t68*_t80 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t212*_t328*_t329*_t42*_t532*_t68*_t80 + _t109*_t110*_t111*_t212*_t287*_t42*_t45 + 0.2e1*_t110*_t111*_t175*_t212*_t287*_t42*_t45 - _t1154*_t635 - _t1252*_t1588 - _t1275*_t3083 - _t149*_t3298 - _t1645*_t942 - _t212*_t3262 - _t2414*_t3299 - _t2643*_t3082 - _t3081 - 0.2e1*_t3222 - _t3225*_t512 - _t3225*_t532 - _t3226) + _t212*_t2538 + _t212*_t3265 - _t212*_t3273 - _t212*_t3274 - _t212*_t3277 - _t212*_t3282 - _t213*_t3272 - _t213*_t3275 - _t213*_t3278 - _t2543*_t640 + _t2553*_t640 + _t2866*_t3303 + _t2868*_t3303 + _t2871*_t605 + _t2906*_t605 - _t3036*_t607 + _t3078 + _t3084 + _t3085 - _t3089*_t3279 - _t3089*_t3280 + _t3168*_t3300 + _t3193*_t3304 + 0.2e1*_t3221 + 0.2e1*_t3227 + 0.2e1*_t3228 + _t3230*_t3271 + _t3234 + _t3263*_t605 - _t3276*_t607 - _t3284*_t3304 - _t3285*_t640 - _t3287*_t3305 + _t3298*_t62 + _t3301*_t759 + (0.1e1 / 0.3e1)*_t3306) + _t1580*_t2766 + _t1580*_t3241 + _t1580*_t3244 + _t1597*_t558 + _t1601*_t3202 + _t1649*_t383 + _t215*_t2897 + _t215*_t3238 + _t216*_t2756 + _t216*_t3237 + _t2762*_t3295 + _t2764*_t3295 + _t2768*_t610 + _t3058*_t3240 + _t3100*_t642 + _t3242*_t610 + _t3297*_t561) + _t1651 + _t3235;
  const double d4F_dna_dnb2_dgbb = _t3294;
  const double d4F_dnb3_dgaa = _t3357;
  const double d4F_dnb3_dgab = _t1*(_t1299*_t1798 + _t1309*_t642 + _t1416*_t672 + _t1424*_t1649 + _t1425*_t1649 + _t1426*_t642 + _t1428*_t3360 + _t1429*_t215*_t2773 + _t1429*_t3359 + _t1500*_t3311 + _t157*(0.3e1*_t1287*_t635 + _t1288*_t1648 - _t1326*_t635 + _t1327*_t3365 + _t1328*_t1644 - _t1329*_t1648 + _t1331*_t1648 + _t1332*_t3301 - _t1404*_t1724 + _t1415*_t1715 - _t1415*_t1806 - _t1522*_t3355 + _t1524*_t3354 + _t1594*_t2905 + _t1625*_t3302 + _t1625*_t3364 - _t1644*_t743 + _t190*(_hc1[0]*_t110*_t111*_t1358*_t212*_t42*_t45 + _hc1[0]*_t110*_t111*_t1371*_t212*_t42*_t45 + _hc1[0]*_t110*_t111*_t1390*_t175*_t212*_t42*_t45 + 0.3e1*_hc1[0]*_t110*_t111*_t1644*_t175*_t42*_t45 + _hc1[0]*_t110*_t111*_t175*_t212*_t42*_t45*_t512 + 0.3e1*_hc1[0]*_t110*_t111*_t3223*_t42*_t45*_t532 + 0.3e1*_hc1[0]*_t110*_t111*_t42*_t45*_t512*_t635 + 0.6e1*_hc1[0]*_t1358*_t212*_t42*_t45*_t826*_t827 + (0.1e1 / 0.2e1)*_hc1[5]*_t1644*_t2*_t42*_t49*_t68*_t80 + _hc1[5]*_t2*_t212*_t328*_t329*_t42*_t532*_t68*_t80 + 0.3e1*_t110*_t111*_t175*_t212*_t287*_t42*_t45 - _t1118*_t1645 - _t1395*_t3082 - _t1397*_t3082 - _t1413*_t635 - _t149*_t3363 - _t212*_t2845 - _t212*_t2859 - _t212*_t532*_t933 - _t2844*_t3223 - _t3080 - 0.3e1*_t3222) - _t212*_t2877 + _t212*_t2901 + _t212*_t2903 - _t212*_t3352 + _t212*_t3356 - _t213*_t3348 - _t213*_t3349 - _t2472*_t3305 + _t2871*_t640 + _t2906*_t640 + _t3051*_t3304 - _t3089*_t3187 - _t3089*_t3346 - _t3089*_t3347 - _t3089*_t3351 + _t3093 + 0.3e1*_t3221 + 0.3e1*_t3227 + 0.3e1*_t3228 + _t3230*_t3344 - _t3304*_t3350 + _t3306 + _t3339*_t640 + _t3340*_t635 + _t3342*_t640 - _t3345*_t640 - _t3353*_t640 + _t3363*_t62) + _t1580*_t2947 + _t1580*_t3314 + _t1580*_t3317 + _t1603*_t3203 + _t1637*_t2891 + _t216*_t2881 + _t216*_t3309 + _t2762*_t3358 + _t2764*_t3358 + _t2892*_t3360 + _t3058*_t3313 + _t3242*_t642 + _t3296*_t3315 + _t3297*_t614) + _t1433*_t642 + 0.3e1*_t1635 + 0.3e1*_t1636 + _t1637*_t3307 + 0.3e1*_t1638 + 0.3e1*_t1639 + 0.3e1*_t1640 + 0.3e1*_t1641 + 0.3e1*_t1650;
  const double d4F_dnb3_dgbb = _t3357;
  const double d4F_dna2_dgaa2 = _t3443;
  const double d4F_dna2_dgaa_dgab = _t1*(_t1855*_t2960 + _t208*_t3056 + _t208*_t3444 + _t2775*_t3445 + _t3058*_t3369 + _t3488) + 0.2e1*_t1710 + 0.2e1*_t1711 + _t3489;
  const double d4F_dna2_dgaa_dgbb = _t3443;
  const double d4F_dna2_dgab2 = _t1*(_t1440*_t1768 + _t1444*_t1749 + 0.4e1*_t1498*_t610 + _t1500*_t2225*_t3487 + _t1503*_t3494 + _t1503*_t3495 + _t1527*_t1752 + _t157*(_t1161*_t1759 - _t1175*_t1755 - _t1176*_t1759 - _t1478*_t3510 - _t1512*_t3506 + _t1518*_t1760 - _t1518*_t3511 + _t1755*_t359 + _t1759*_t761 - _t1761*_t3392 + _t1763*_t3399 + _t190*(_t1467*_t1755 - _t149*_t3501 + _t1755*_t2753 - 0.1e1 / 0.48e2*_t324*_t3504 - _t3384*_t3478 + _t3387*_t3503 + _t3457*_t688 + _t3502) + _t3087*_t607 + _t3224*_t3229 + _t3402*_t3512 + _t3408*_t3512 - _t3410*_t689 + _t3411*_t3456 - _t3415*_t3515 - _t3419*_t3518 + _t342*_t3508 + _t3421*_t3456 + _t3423*_t686 - _t3426*_t687 - _t3428*_t3520 - _t3431*_t3478 + _t3433*_t3478 + _t3436*_t3521 + _t3459*_t3507 + _t3460*_t3507 - 0.8e1*_t3461*_t599 - _t3462*_t3509 - _t3470*_t3514 - _t3471*_t3514 - _t3473*_t3517 + _t3501*_t62 - _t3513*_t756 + _t3519*_t599 + _t3522*_t605 + _t3523 + _t759*(_t1721*_t1764 - 0.2e1*_t1756 + _t3505)) + _t1749*_t2767 - _t1768*_t561 + _t1768*_t963 + _t216*_t3056 + _t216*_t3444 + _t2775*_t3491 + _t3058*_t3493 + _t3374*_t3491 + _t3492*_t974 + _t691*_t968 + _t691*_t978) + 0.2e1*_t1747 + 0.2e1*_t1748 + 0.2e1*_t1750 + 0.2e1*_t1751 + 0.2e1*_t1769 + _t3490*_t610;
  const double d4F_dna2_dgab_dgbb = _t1*(_t1772*_t2775 + _t1772*_t3374 + _t1774*_t2232 + _t1774*_t2242 + _t2957*_t3493 + _t3488) + 0.2e1*_t1773 + 0.2e1*_t1775 + _t3489;
  const double d4F_dna2_dgbb2 = _t3443;
  const double d4F_dna_dnb_dgaa2 = _t3560;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t207*_t3561 + _t208*_t3202 + _t2894*_t3445 + _t2896*_t3445 + _t3058*_t3525 + _t3201*_t3236 + _t3581) + _t1745 + _t1816;
  const double d4F_dna_dnb_dgaa_dgbb = _t3560;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1198*_t691 + _t1206*_t691 + _t1311*_t1749 + _t1314*_t1749 + _t1498*_t3583 + _t1534*_t3492 + _t1541*_t1749 + _t157*(_t1160*_t1824 + _t1168*_t1759 - _t1174*_t1759 - _t1174*_t1824 + _t1330*_t1759 - _t152*_t3596 - _t1522*_t3569 - _t1522*_t3570 - _t1565*_t3510 - _t1586*_t3506 + _t1593*_t1760 - _t1593*_t3511 + _t1755*_t390 - _t1755*_t581 - _t1761*_t3535 + _t1763*_t3540 - _t1766*_t3415 - _t1766*_t3550 + _t1821*_t358 - _t1821*_t581 + _t1825*_t3229 + _t1826*_t3168 + _t190*(-_t149*_t3587 + _t1755*_t475 + _t1755*_t570 + _t1821*_t477 + _t1821*_t570 + _t3454 + _t3502 + _t3565*_t688 + _t3566*_t688 + _t3588 - _t3589*_t440) - _t2532*_t3518 + _t3049*_t3515 - _t3224*_t3568 + _t3233*_t599 + _t3233*_t635 + _t3292*_t3515 - _t3299*_t3461 + _t3303*_t3459 + _t3303*_t3460 + _t3456*_t3549 + _t3456*_t3554 + _t3479 + _t3512*_t3546 - _t3513*_t352 - _t3514*_t3573 - _t3514*_t3574 - _t3518*_t3551 - _t3518*_t3552 - _t352*_t3594 - _t3520*_t3558 + _t3523 + _t3541*_t686 + _t3542*_t3593 - _t3548*_t689 + _t3587*_t62 + _t3590*_t599 + _t3591*_t759 + _t3592*_t605 - _t3596*_t387 + _t3597*_t605 + _t3597*_t640 + _t3598) + _t1580*_t3494 + _t1580*_t3495 + _t1597*_t1752 + _t1637*_t3487 + _t1768*_t487 + _t1768*_t490 + _t1827*_t383 + _t215*_t3561 + _t216*_t3202 + _t2894*_t3491 + _t2896*_t3491 + _t3058*_t3582 + _t3201*_t3295 + _t3296*_t3487 + _t3584*_t561) + _t1770 + _t1829;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1772*_t2894 + _t1772*_t2896 + _t1772*_t3528 + _t1774*_t2513 + _t1774*_t2769 + _t2957*_t3582 + _t3581) + _t1776 + _t1832;
  const double d4F_dna_dnb_dgbb2 = _t3560;
  const double d4F_dnb2_dgaa2 = _t3626;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t207*_t3627 + _t208*_t3359 + _t3058*_t3602 + _t3201*_t3308 + _t3445*_t3600 + _t3633) + 0.2e1*_t1799 + 0.2e1*_t1800 + _t3634;
  const double d4F_dnb2_dgaa_dgbb = _t3626;
  const double d4F_dnb2_dgab2 = _t1*(_t1297*_t691 + _t1428*_t691 + _t157*(_t1168*_t1824 - _t1175*_t1821 - _t1176*_t1824 + _t1332*_t3591 + _t1622*_t1824 - _t1628*_t3510 - _t1644*_t3506 + _t1648*_t1760 - _t1648*_t3511 - _t1761*_t3611 + _t1763*_t3613 - _t1787*_t3509*_t635 + _t1821*_t550 + _t190*(_t1467*_t1821 - _t149*_t3638 + _t1821*_t2754 - _t3478*_t3530 + _t3502 + _t3503*_t3608 - _t3589*_t532 + _t3629*_t688) - _t3177*_t3509*_t640 + _t3299*_t3300 + 0.2e1*_t3364*_t640 + _t3365*_t607 + _t3456*_t3620 + _t3456*_t3623 - _t3478*_t3553 + _t3478*_t3555 + _t3508*_t541 + _t3512*_t3614 + _t3512*_t3617 - _t3514*_t3630 - _t3514*_t3631 - _t3515*_t3550 - _t3518*_t3622 + _t3519*_t635 - _t3520*_t3625 + _t3521*_t3559 + _t3522*_t640 + _t3523 - _t3578*_t687 + _t3592*_t640 - _t3594*_t756 - _t3619*_t689 - _t3621*_t3639 + _t3624*_t686 + _t3638*_t62) + _t1580*_t3636 + _t1580*_t3637 + _t1603*_t3492 + _t1607*_t1749 + 0.4e1*_t1637*_t642 + _t1649*_t1752 + _t1749*_t3599 + _t1827*_t490 + _t1827*_t558 + _t215*_t3627 + _t216*_t3359 + _t3058*_t3635 + _t3201*_t3358 + _t3296*_t3583 + _t3491*_t3600 + _t3584*_t614) + 0.2e1*_t1817 + 0.2e1*_t1818 + 0.2e1*_t1819 + 0.2e1*_t1820 + 0.2e1*_t1828 + _t3490*_t642;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t1772*_t3600 + _t1772*_t3606 + _t1774*_t2761 + _t1774*_t2773 + _t2957*_t3635 + _t3633) + 0.2e1*_t1830 + 0.2e1*_t1831 + _t3634;
  const double d4F_dnb2_dgbb2 = _t3626;
  const double d4F_dna_dgaa3 = _t3665;
  const double d4F_dna_dgaa2_dgab = _t1*(_t2240*_t3668 + _t3058*_t3645 + 0.2e1*_t3667 + _t3685) + _t3687;
  const double d4F_dna_dgaa2_dgbb = _t3665;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t1749*_t3640 + _t3058*_t3690 + _t3487*_t3666 + _t3491*_t3642 + _t3492*_t3643 + 0.2e1*_t3688 + 0.2e1*_t3689 + _t3695) + _t3696;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t1772*_t3642 + _t2957*_t3690 + _t3667 + _t3685 + _t3697) + _t3698;
  const double d4F_dna_dgaa_dgbb2 = _t3665;
  const double d4F_dna_dgab3 = _t1*(_t1498*_t3700 + _t157*(0.3e1*_hc1[0]*_t143*_t1759*_t212*_t42*_t45 + 0.18e2*_t110*_t151*_t1880*_t653*_t655*_t663*_t746 + 0.6e1*_t110*_t360*_t599*_t653*_t655*_t663*_t686 + 0.18e2*_t110*_t57*_t605*_t653*_t655*_t663*_t686*_t746 + (0.1e1 / 0.16e2)*_t141*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38 + (0.1e1 / 0.32e2)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t605*_t646 + (0.3e1 / 0.16e2)*_t151*_t1839*_t1840*_t1845*_t212*_t328*_t36*_t37*_t38*_t57*_t746 - _t1755*_t3706 - _t1759*_t3707 - _t1880*_t3653 - _t1882*_t3649 - _t3512*_t3671 - _t3520*_t3674 - _t3655*_t3709 - _t3677*_t3711 - _t3712) + _t1749*_t3494 + _t1749*_t3699 + _t1768*_t3705 + _t1869*_t3057 + _t1883*_t561 + _t1884*_t383 + _t3058*_t3703 + _t3483*_t3704 + _t3491*_t3701 + _t3492*_t3702) + _t3713;
  const double d4F_dna_dgab2_dgbb = _t1*(_t1436*_t691 + _t1742*_t3699 + _t1749*_t3105 + _t1772*_t3701 + _t1878*_t3487 + _t2957*_t3703 + _t3486*_t3702 + _t3688 + _t3689 + _t3695) + _t3714;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t1655*_t3699 + _t1658*_t3701 + _t3367*_t3702 + _t3644*_t3715 + 0.2e1*_t3669 + 0.2e1*_t3670 + _t3684 + 0.2e1*_t3697) + _t3716;
  const double d4F_dna_dgbb3 = _t3665;
  const double d4F_dnb_dgaa3 = _t3728;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t2508*_t3668 + _t3058*_t3721 + 0.2e1*_t3729 + _t3738) + _t3687;
  const double d4F_dnb_dgaa2_dgbb = _t3728;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t1749*_t3717 + _t3058*_t3741 + _t3491*_t3718 + _t3492*_t3719 + _t3583*_t3666 + 0.2e1*_t3739 + 0.2e1*_t3740 + _t3742) + _t3696;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t1772*_t3718 + _t2957*_t3741 + _t3729 + _t3738 + _t3743) + _t3698;
  const double d4F_dnb_dgaa_dgbb2 = _t3728;
  const double d4F_dnb_dgab3 = _t1*(_t157*(0.3e1*_hc1[0]*_t143*_t1824*_t212*_t42*_t45 + 0.18e2*_t110*_t1880*_t189*_t653*_t655*_t663*_t746 + 0.6e1*_t110*_t360*_t635*_t653*_t655*_t663*_t686 + 0.18e2*_t110*_t57*_t640*_t653*_t655*_t663*_t686*_t746 + (0.1e1 / 0.32e2)*_t143*_t201*_t202*_t36*_t37*_t38*_t49*_t640*_t646 - _t1821*_t3706 - _t1824*_t3707 + (0.1e1 / 0.16e2)*_t1839*_t184*_t1840*_t1845*_t212*_t328*_t36*_t360*_t37*_t38 + (0.3e1 / 0.16e2)*_t1839*_t1840*_t1845*_t189*_t212*_t328*_t36*_t37*_t38*_t57*_t746 - _t1880*_t3724 - _t1882*_t3722 - _t3512*_t3732 - _t3520*_t3733 - _t3709*_t3726 - _t3711*_t3734 - _t3712) + _t1637*_t3700 + _t1749*_t3636 + _t1749*_t3744 + _t1827*_t3705 + _t1869*_t3360 + _t1883*_t614 + _t1884*_t487 + _t3058*_t3747 + _t3491*_t3745 + _t3492*_t3746 + _t3632*_t3704) + _t3713;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t1602*_t691 + _t1742*_t3744 + _t1749*_t3316 + _t1772*_t3745 + _t1878*_t3583 + _t2957*_t3747 + _t3486*_t3746 + _t3739 + _t3740 + _t3742) + _t3714;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t1655*_t3744 + _t1658*_t3745 + _t3367*_t3746 + _t3715*_t3720 + 0.2e1*_t3730 + 0.2e1*_t3731 + _t3737 + 0.2e1*_t3743) + _t3716;
  const double d4F_dnb_dgbb3 = _t3728;
  const double d4F_dgaa4 = _t3773;
  const double d4F_dgaa3_dgab = _t3666*_t3774 + _t3772*_t3775 + _t3795;
  const double d4F_dgaa3_dgbb = _t3773;
  const double d4F_dgaa2_dgab2 = _t3492*_t3767 + _t3666*_t3797 + _t3668*_t3775 + _t3791*_t3796 + _t3803;
  const double d4F_dgaa2_dgab_dgbb = _t1878*_t3769 + _t3666*_t3769 + _t3668*_t3771 + _t3795;
  const double d4F_dgaa2_dgbb2 = _t3773;
  const double d4F_dgaa_dgab3 = _t1875*_t3808 + _t1883*_t3762 + _t3492*_t3804 + _t3704*_t3789 + _t3775*_t3806 + _t3796*_t3805 + 0.3e1*_t3807 + _t3812;
  const double d4F_dgaa_dgab2_dgbb = _t1749*_t3778 + _t208*_t3814 + _t3486*_t3804 + _t3771*_t3806 + _t3803 + _t3813;
  const double d4F_dgaa_dgab_dgbb2 = _t1878*_t3774 + _t208*_t3815 + _t3367*_t3804 + _t3778*_t3791 + _t3794;
  const double d4F_dgaa_dgbb3 = _t3773;
  const double d4F_dgab4 = 0.3e1*_t1869*_t3822 + _t1883*_t3818 + _t1884*_t3808 + _t216*_t3776*_t3805 + _t3492*_t3821 + _t3704*_t3819 + _t3761*(-_t3779*_t3816 + _t3781*_t3816 - 0.1e1 / 0.1536e4*_t3782 + (0.1e1 / 0.1536e4)*_t3783 - _t3801*_t3817 + _t3809*_t3817) + _t3775*_t3823;
  const double d4F_dgab3_dgbb = _t1*_t1878*_t3700 + _t1749*_t3789 + _t1749*_t3824 + _t1752*_t3825 + _t1874*_t3818 + _t1884*_t3798 + _t216*_t3814 + _t3486*_t3821 + _t3771*_t3823 + _t3791*_t3819 + _t3807 + _t3812;
  const double d4F_dgab2_dgbb2 = _t1655*_t3819 + _t1660*_t3825 + _t1852*_t3822 + _t1859*_t3818 + _t1860*_t3788 + _t216*_t3815 + _t3367*_t3821 + _t3791*_t3824 + _t3802 + _t3813;
  const double d4F_dgab_dgbb3 = 0.2e1*_t1655*_t3824 + _t1658*_t216*_t3771 + _t1774*_t3367*_t3766 + _t1846*_t3818 + _t1860*_t3763 + _t3646*_t3789 + _t3787 + 0.3e1*_t3793;
  const double d4F_dgbb4 = _t3773;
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