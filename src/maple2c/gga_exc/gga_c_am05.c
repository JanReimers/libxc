/*
  Generated from python/gga_exc/gga_c_am05.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_am05
*/

#ifndef _GGA_C_AM05_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void ff(const xc_func_type *p, double s, double *out) {
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double _t1 = (s * s);
  const double _t2 = _t1*params->alpha;
  const double _t3 = _t2*params->gamma + 0.1e1;
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*params->alpha;
  const double _t7 = (0.1e1 / (_t4 * _t4));
  const double _t8 = _t3*_t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t7*params->gamma;
  const double _t10 = ((params->alpha) * (params->alpha));
  const double _t11 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 0.24e2*_t10;
  const double _t13 = _t12*_t9;
  const double _t14 = ((params->alpha) * (params->alpha) * (params->alpha));
  const double _t15 = 0.48e2*_t14*(s * s * s);
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t17 = _t16*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = (s * s * s * s);
  const double _t19 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6*params->gamma*s - _t8*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.8e1*_t1*_t10*_t11*_t3 - 0.8e1*_t1*_t10*_t9 + 0.2e1*_t5*params->alpha*params->gamma - _t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t11*_t12*_t3*s + _t11*_t15*params->gamma - _t13*s - _t15*_t17;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.288e3*_t1*_t11*_t14*params->gamma - 0.288e3*_t1*_t14*_t17 + 0.24e2*_t10*_t11*_t3 - _t13 - 0.384e3*_t16*_t18*_t19*params->gamma + 0.384e3*_t18*_t19*_t3/pow(_t4, 0.5e1);
  out[4] = d4f_ds4;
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

#define _GGA_C_AM05_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_am05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / 0.6e1)*_t8;
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.2e1)*xc_expm1(xc_log1p(0)) + 0.1e1 / 0.2e1;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t5, _hc0);
  double _hc1[5];
  ff(p, _t12*_t9, _hc1);
  const double _t14 = _hc1[0]*_t13;
  const double zk = 0.2e1*_hc0[0]*_t14;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t19 = (0.1e1 / (_t10));
  const double _t15 = _hc0[1]*_t14;
  const double _t16 = _hc0[0]*_t13;
  const double _t17 = _hc1[1]*_t16;
  const double _t18 = _t17*_t8;
  const double dF_dna = 0.2e1*_hc0[0]*_hc1[0]*_t13 - 0.4e1 / 0.9e1*_t12*_t18 - 0.1e1 / 0.3e1*_t15*_t5;
  const double dF_dgaa = _t1*_t17*_t19*_t9;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t21 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t27 = M_CBRT3;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (M_PI));
  const double _t35 = M_CBRT2;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t40 = (0.1e1 / 0.9e1)*_t26;
  const double _t45 = (0.1e1 / (gaa));
  const double _t46 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t47 = (0.1e1 / (_t46));
  const double _t20 = (0.2e1 / 0.9e1)*_t14;
  const double _t22 = (0.1e1 / 0.18e2)*_t14;
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_t7;
  const double _t24 = _t22*_t23;
  const double _t28 = _hc1[2]*_t16*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t25*_t29;
  const double _t32 = _hc1[1]*_t13;
  const double _t33 = _t10*_t32;
  const double _t36 = _hc0[1]*_t34*_t35;
  const double _t37 = _t33*_t36;
  const double _t39 = _t10*_t18;
  const double _t41 = _t28*_t31;
  const double _t42 = _t19*_t32;
  const double _t43 = _t36*_t42;
  const double _t44 = _t18*_t19;
  const double _t48 = _t18*_t47;
  const double d2F_dna2 = -_hc0[1]*_t11*_t20*_t4 + _t21*_t24 + (0.8e1 / 0.27e2)*_t30*gaa + (0.4e1 / 0.9e1)*_t31*_t37 + (0.4e1 / 0.27e2)*_t38*_t39;
  const double d2F_dna_dgaa = -0.1e1 / 0.18e2*_t11*_t44 - 0.1e1 / 0.12e2*_t21*_t43 - _t40*_t41;
  const double d2F_dgaa2 = (0.1e1 / 0.24e2)*_hc0[0]*_hc1[2]*_t13*_t21*_t26*_t27*_t45 - 0.1e1 / 0.12e2*_t1*_t48;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t49 = (0.1e1 / (na * na * na));
  const double _t51 = pow(na, -0.6e1);
  const double _t53 = (0.1e1 / (M_PI * M_PI));
  const double _t56 = pow(na, -0.5e1);
  const double _t57 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t58 = (0.4e1 / 0.81e2)*_t57;
  const double _t63 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.1e1 / (na * na * na * na));
  const double _t68 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t69 = _t57*_t6;
  const double _t73 = _t10*_t56;
  const double _t74 = (0.1e1 / 0.72e2)*_t26;
  const double _t79 = (gaa * gaa);
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = (0.1e1 / 0.16e2)*_t21;
  const double _t82 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t50 = _hc0[3]*_t34;
  const double _t52 = _hc1[3]*_t46;
  const double _t54 = _t16*_t53;
  const double _t55 = _t52*_t54;
  const double _t59 = _hc1[2]*_t13;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = POW_1_3(0.18e2)*_t60;
  const double _t62 = _t56*_t58*_t61;
  const double _t64 = _t29*_t63;
  const double _t66 = POW_1_3(0.12e2)*_hc0[2];
  const double _t67 = _t65*_t66;
  const double _t70 = _t35*_t60*_t69;
  const double _t71 = _t56*_t70;
  const double _t72 = _hc1[3]*_t54;
  const double _t75 = _t49*_t66;
  const double _t76 = _t65*_t70;
  const double _t77 = _t19*_t72;
  const double _t78 = _t49*_t72;
  const double _t83 = _t18*_t82;
  const double d3F_dna3 = (0.8e1 / 0.27e2)*_hc0[1]*_hc1[0]*_t13*_t2*_t3*_t38 - _t22*_t49*_t50 - _t24*_t31 - 0.10e2 / 0.9e1*_t25*_t37 - _t33*_t40*_t67 - 0.28e2 / 0.81e2*_t39*_t68 - 0.16e2 / 0.81e2*_t51*_t55 - _t62*gaa - 0.32e2 / 0.27e2*_t64*gaa - 0.8e1 / 0.81e2*_t71*gaa;
  const double d3F_dna2_dgaa = (0.1e1 / 0.3e1)*_t30 + (0.1e1 / 0.6e1)*_t31*_t43 + (0.2e1 / 0.27e2)*_t38*_t44 + _t42*_t74*_t75 + (0.2e1 / 0.27e2)*_t72*_t73 + (0.1e1 / 0.27e2)*_t76;
  const double d3F_dna_dgaa2 = (0.1e1 / 0.36e2)*_hc0[0]*_hc1[1]*_t11*_t13*_t47*_t6*_t7 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t13*_t21*_t34*_t35*_t47 - _t41*_t45*_t74 - 0.1e1 / 0.144e3*_t45*_t49*_t70 - 0.1e1 / 0.36e2*_t65*_t77;
  const double d3F_dgaa3 = (0.1e1 / 0.8e1)*_t1*_t83 - _t29*_t80*_t81 + (0.1e1 / 0.96e2)*_t47*_t78;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t84 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t85 = (0.1e1 / 0.108e3)*_t2;
  const double _t86 = _t51*gaa;
  const double _t87 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t89 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t91 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t92 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t88 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2]*_t53*_t59;
  const double _t90 = _hc1[4]*_t16*_t6*_t89;
  const double _t93 = _hc0[1]*_t13/(M_PI * M_PI * M_CBRTPI);
  const double _t94 = _t2*_t93;
  const double _t95 = _hc1[3]*_t94;
  const double _t96 = _t32*_t47;
  const double d4F_dna4 = _hc0[3]*_t33*_t58*_t6*_t91 + _hc0[4]*_t14*_t26*_t84*_t85 + (0.8e1 / 0.81e2)*_t14*_t23*_t25 - 0.56e2 / 0.81e2*_t15*_t4*_t68 + _t20*_t50*_t65 + (0.2e1 / 0.3e1)*_t26*_t32*_t66*_t73 + (0.1400e4 / 0.243e3)*_t29*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.328e3 / 0.81e2)*_t37*_t63 + (0.280e3 / 0.243e3)*_t39*_t84 + (0.32e2 / 0.243e3)*_t52*_t92*_t94 + (0.160e3 / 0.81e2)*_t55/pow(na, 0.7e1) + (0.4e1 / 0.9e1)*_t57*_t61*_t86 + (0.20e2 / 0.27e2)*_t70*_t86 + (0.32e2 / 0.729e3)*_t79*_t90/(na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.4e1 / 0.27e2)*_t87*_t88*gaa;
  const double d4F_dna3_dgaa = -0.1e1 / 0.216e3*_hc0[3]*_t42*_t69*_t84 - 0.16e2 / 0.27e2*_t10*_t51*_t72 - 0.1e1 / 0.27e2*_t10*_t87*_t95 - 0.13e2 / 0.27e2*_t25*_t43 - 0.5e1 / 0.72e2*_t26*_t42*_t67 - 0.14e2 / 0.81e2*_t44*_t68 - _t62 - 0.103e3 / 0.81e2*_t64 - 0.31e2 / 0.162e3*_t71 - 0.1e1 / 0.36e2*_t88*_t91 - 0.4e1 / 0.243e3*_t90*_t92*gaa;
  const double d4F_dna2_dgaa2 = _hc1[3]*_t19*_t85*_t91*_t93 - 0.1e1 / 0.144e3*_t26*_t75*_t96 + (0.1e1 / 0.54e2)*_t30*_t45 - 0.1e1 / 0.12e2*_t31*_t36*_t96 - 0.1e1 / 0.27e2*_t38*_t48 + (0.1e1 / 0.72e2)*_t45*_t76 + (0.1e1 / 0.288e3)*_t45*_t84*_t88 + (0.13e2 / 0.108e3)*_t56*_t77 + (0.1e1 / 0.162e3)*_t87*_t90;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.48e2)*_hc0[0]*_hc1[2]*_t13*_t26*_t27*_t31*_t80 + (0.1e1 / 0.96e2)*_hc0[0]*_hc1[3]*_t13*_t47*_t53*_t65 + (0.1e1 / 0.96e2)*_hc0[1]*_hc1[2]*_t13*_t35*_t49*_t57*_t6*_t80 - 0.1e1 / 0.24e2*_t11*_t83 - _t32*_t36*_t81*_t82 - 0.1e1 / 0.432e3*_t45*_t90*_t91 - 0.1e1 / 0.576e3*_t47*_t84*_t95;
  const double d4F_dgaa4 = (0.5e1 / 0.32e2)*_hc0[0]*_hc1[2]*_t13*_t21*_t26*_t27/(gaa * gaa * gaa) + (0.1e1 / 0.1152e4)*_hc0[0]*_hc1[4]*_t13*_t6*_t80*_t84*_t89 - 0.5e1 / 0.16e2*_t1*_t18/pow(gaa, 0.7e1 / 0.2e1) - 0.1e1 / 0.32e2*_t78*_t82;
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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.12e2)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = _t6*_t9;
  const double _t11 = na + nb;
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = na - nb;
  const double _t16 = (0.1e1 / (_t11));
  const double _t17 = _t15*_t16;
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t16*(-_t18 + 0.2e1*na);
  const double _t20 = _t19 <= 0;
  const double _t21 = p->zeta_threshold - 0.1e1;
  const double _t22 = _t19 > 0;
  const double _t23 = my_piecewise3(_t22, _t17, _t21);
  const double _t24 = xc_expm1(xc_log1p(_t23));
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t21, _t24) + 0.1e1 / 0.2e1;
  const double _t26 = _t16*(-_t18 + 0.2e1*nb);
  const double _t27 = _t26 <= 0;
  const double _t28 = _t26 > 0;
  const double _t29 = my_piecewise3(_t28, -_t17, _t21);
  const double _t30 = xc_expm1(xc_log1p(_t29));
  const double _t31 = (0.1e1 / 0.2e1)*my_piecewise3(_t27, _t21, _t30) + 0.1e1 / 0.2e1;
  double _hc0[5];
  ff(p, _t1*_t7, _hc0);
  double _hc1[5];
  ff(p, _t10*_t8, _hc1);
  double _hc2[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t14/POW_1_3(_t11), _t17, _hc2);
  const double _t32 = _hc0[0]*_t25 + _hc1[0]*_t31;
  const double _t33 = _hc2[0]*_t32;
  const double zk = _t33;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t35 = (0.1e1 / 0.6e1)/(_t11 * POW_1_3(_t11));
  const double _t37 = (0.1e1 / (_t11 * _t11));
  const double _t38 = _t15*_t37;
  const double _t39 = -_t16 + _t38;
  const double _t40 = -_t39;
  const double _t43 = _t1*_t25;
  const double _t44 = (0.1e1 / 0.9e1)*_t5;
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t48 = (_t24 + 0.1e1)/(_t23 + 0.1e1);
  const double _t49 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t40, 0));
  const double _t51 = (_t30 + 0.1e1)/(_t29 + 0.1e1);
  const double _t52 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, _t39, 0));
  const double _t56 = _t16 + _t38;
  const double _t57 = -_t56;
  const double _t60 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t64 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, _t56, 0));
  const double _t65 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t57, 0));
  const double _t69 = (0.1e1 / 0.24e2)*_t5;
  const double _t70 = (0.1e1 / (_t1));
  const double _t75 = (0.1e1 / (_t8));
  const double _t78 = _t69*_t9;
  const double _t34 = _hc2[5]*_t14;
  const double _t36 = -_t34*_t35;
  const double _t41 = _hc2[1]*_t40 + _t36;
  const double _t42 = _t32*_t41;
  const double _t46 = _hc0[1]*_t45;
  const double _t47 = _t44*_t46;
  const double _t50 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t53 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t54 = -_t43*_t47 + _t49*_t50 + _t52*_t53;
  const double _t55 = _hc2[0]*_t54;
  const double _t58 = _hc2[1]*_t57 + _t36;
  const double _t59 = _t32*_t58;
  const double _t61 = _hc1[1]*_t8;
  const double _t62 = _t60*_t61;
  const double _t63 = _t44*_t62;
  const double _t66 = -_t31*_t63 + _t50*_t65 + _t53*_t64;
  const double _t67 = _hc2[0]*_t66;
  const double _t68 = _hc2[0]*_t11;
  const double _t71 = _hc0[1]*_t70;
  const double _t72 = _t25*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = _t69*_t73;
  const double _t76 = _hc1[1]*_t75;
  const double _t77 = _t31*_t76;
  const double _t79 = _t77*_t78;
  const double dF_dna = _t11*_t42 + _t11*_t55 + _t33;
  const double dF_dnb = _t11*_t59 + _t11*_t67 + _t33;
  const double dF_dgaa = _t68*_t74;
  const double dF_dgbb = _t68*_t79;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t80 = (0.1e1 / (_t11 * _t11 * POW_1_3(_t11)));
  const double _t81 = (0.2e1 / 0.9e1)*_t80;
  const double _t83 = 0.2e1*_t37;
  const double _t84 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t85 = 0.2e1*_t84;
  const double _t86 = _t15*_t85;
  const double _t87 = -_t83 + _t86;
  const double _t88 = _t14*_t35;
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t98 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t99 = _t12*_t98;
  const double _t103 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t104 = (0.7e1 / 0.27e2)*_t5;
  const double _t106 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t87, 0));
  const double _t107 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t87, 0));
  const double _t108 = _t1*_t49;
  const double _t118 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t86, 0));
  const double _t119 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t86, 0));
  const double _t120 = (0.1e1 / 0.18e2)*_t5;
  const double _t122 = _t1*_t65;
  const double _t126 = _t83 + _t86;
  const double _t131 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t135 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t137 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t126, 0));
  const double _t138 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t126, 0));
  const double _t150 = (0.1e1 / 0.48e2)*_t5;
  const double _t151 = _t150*_t9;
  const double _t161 = (0.1e1 / (gaa));
  const double _t162 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t164 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t165 = (0.1e1 / (_t164));
  const double _t166 = _t150*_t165;
  const double _t167 = _t166*_t25;
  const double _t169 = (0.1e1 / (gbb));
  const double _t170 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t171 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t172 = (0.1e1 / (_t171));
  const double _t82 = _t34*_t81;
  const double _t89 = -_hc2[9]*_t88;
  const double _t90 = _hc2[6]*_t40 + _t89;
  const double _t91 = -_hc2[6]*_t88;
  const double _t92 = _hc2[2]*_t40 + _t91;
  const double _t93 = _hc2[1]*_t87 + _t40*_t92 + _t82 - _t88*_t90;
  const double _t94 = _t32*_t93;
  const double _t95 = _t41*_t54;
  const double _t96 = 0.2e1*_t95;
  const double _t100 = _hc0[2]*_t99;
  const double _t101 = _t100*_t25;
  const double _t102 = _t101*_t97;
  const double _t105 = _hc0[1]*_t43;
  const double _t109 = (0.2e1 / 0.27e2)*_t102*gaa + _t103*_t104*_t105 + _t106*_t50 + _t107*_t53 - _t108*_t47;
  const double _t110 = _hc2[0]*_t109;
  const double _t111 = _hc2[2]*_t57 + _t91;
  const double _t112 = _hc2[6]*_t57 + _t89;
  const double _t113 = -_t112*_t88 + _t82;
  const double _t114 = _hc2[1]*_t86 + _t111*_t40 + _t113;
  const double _t115 = _t114*_t32;
  const double _t116 = _t41*_t66;
  const double _t117 = _t54*_t58;
  const double _t121 = _t120*_t46;
  const double _t123 = _t120*_t62;
  const double _t124 = _t118*_t50 + _t119*_t53 - _t121*_t122 - _t123*_t52;
  const double _t125 = _hc2[0]*_t124;
  const double _t127 = _hc2[1]*_t126 + _t111*_t57 + _t113;
  const double _t128 = _t127*_t32;
  const double _t129 = _t11*_t58;
  const double _t130 = 0.2e1*_t129;
  const double _t132 = _hc1[2]*_t99;
  const double _t133 = _t131*_t132;
  const double _t134 = _t133*_t31;
  const double _t136 = _t135*_t61;
  const double _t139 = _t104*_t136*_t31 + (0.2e1 / 0.27e2)*_t134*gbb + _t137*_t50 + _t138*_t53 - _t63*_t64;
  const double _t140 = _hc2[0]*_t139;
  const double _t141 = _hc2[0]*_t69;
  const double _t142 = _t141*_t73;
  const double _t143 = _t11*_t41;
  const double _t144 = _t100/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t145 = _t121*_t70;
  const double _t146 = (0.1e1 / 0.48e2)*_hc0[1]*_t2*_t3*_t4*_t49*_t70 - 0.1e1 / 0.36e2*_t144*_t25 - _t145*_t25;
  const double _t147 = _hc2[0]*_t146;
  const double _t148 = _t141*_t9;
  const double _t149 = _t148*_t77;
  const double _t152 = _t151*_t76;
  const double _t153 = _t152*_t68;
  const double _t154 = _t150*_t2*_t71;
  const double _t155 = _t154*_t65;
  const double _t156 = _t132/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t157 = _t60*_t76;
  const double _t158 = _t120*_t157;
  const double _t159 = (0.1e1 / 0.48e2)*_hc1[1]*_t3*_t4*_t64*_t75*_t9 - 0.1e1 / 0.36e2*_t156*_t31 - _t158*_t31;
  const double _t160 = _hc2[0]*_t159;
  const double _t163 = _hc0[1]*_t2;
  const double _t168 = _t163*_t167;
  const double _t173 = _hc1[1]*_t151*_t172;
  const double _t174 = _t173*_t31;
  const double d2F_dna2 = _t11*_t110 + _t11*_t94 + _t11*_t96 + 0.2e1*_t42 + 0.2e1*_t55;
  const double d2F_dna_dnb = _t11*_t115 + _t11*_t116 + _t11*_t117 + _t11*_t125 + _t42 + _t55 + _t59 + _t67;
  const double d2F_dnb2 = _t11*_t128 + _t11*_t140 + _t130*_t66 + 0.2e1*_t59 + 0.2e1*_t67;
  const double d2F_dna_dgaa = _t11*_t147 + _t142 + _t143*_t74;
  const double d2F_dna_dgbb = _t143*_t79 + _t149 + _t153*_t52;
  const double d2F_dnb_dgaa = _t129*_t74 + _t142 + _t155*_t68;
  const double d2F_dnb_dgbb = _t11*_t160 + _t129*_t79 + _t149;
  const double d2F_dgaa2 = (0.1e1 / 0.96e2)*_hc0[2]*_hc2[0]*_t11*_t12*_t161*_t162*_t25*_t98 - _t168*_t68;
  const double d2F_dgbb2 = (0.1e1 / 0.96e2)*_hc1[2]*_hc2[0]*_t11*_t12*_t169*_t170*_t31*_t98 - _t174*_t68;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t177 = (0.1e1 / (_t11 * _t11 * _t11 * POW_1_3(_t11)));
  const double _t178 = (0.14e2 / 0.27e2)*_t177;
  const double _t181 = 0.6e1*_t84;
  const double _t182 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t183 = _t15*_t182;
  const double _t184 = 0.6e1*_t183;
  const double _t185 = -_t181 + _t184;
  const double _t186 = -_t185;
  const double _t188 = (0.4e1 / 0.9e1)*_t80;
  const double _t189 = 0.2e1*_t87;
  const double _t190 = _t14*_t81;
  const double _t204 = (0.1e1 / (M_PI * M_PI));
  const double _t205 = (0.4e1 / 0.81e2)*_t204;
  const double _t207 = pow(na, -0.7e1);
  const double _t208 = _t164*_t207;
  const double _t209 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t211 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t212 = (0.70e2 / 0.81e2)*_t5;
  const double _t213 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t186, 0));
  const double _t214 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, _t185, 0));
  const double _t216 = (0.7e1 / 0.18e2)*_t5;
  const double _t219 = (0.1e1 / 0.6e1)*_t5;
  const double _t220 = _t1*_t219;
  const double _t223 = _t184 - _t85;
  const double _t224 = -_t223;
  const double _t225 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t224, 0));
  const double _t226 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, _t223, 0));
  const double _t228 = (0.1e1 / 0.27e2)*gaa;
  const double _t229 = (0.7e1 / 0.54e2)*_t5;
  const double _t244 = 0.2e1*_t11;
  const double _t247 = _t184 + _t85;
  const double _t248 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, -_t247, 0));
  const double _t249 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, _t247, 0));
  const double _t251 = (0.1e1 / 0.27e2)*gbb;
  const double _t252 = _t1*_t137;
  const double _t263 = _t181 + _t184;
  const double _t264 = -_t263;
  const double _t265 = _t14*_t188;
  const double _t271 = pow(nb, -0.7e1);
  const double _t272 = _t171*_t271;
  const double _t275 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t277 = my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t264, 0));
  const double _t278 = my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, _t263, 0));
  const double _t284 = pow(na, -0.6e1);
  const double _t285 = (0.1e1 / 0.54e2)*_t204;
  const double _t287 = (0.1e1 / 0.36e2)*_t49;
  const double _t296 = (0.1e1 / 0.36e2)*_t5;
  const double _t297 = _t296*_t70;
  const double _t311 = pow(nb, -0.6e1);
  const double _t312 = _t311*_t8;
  const double _t318 = _t161*_t162;
  const double _t324 = pow(na, -0.5e1);
  const double _t325 = (0.1e1 / 0.144e3)*_t204;
  const double _t326 = _t324*_t325;
  const double _t329 = _t165*_t5;
  const double _t330 = (0.1e1 / 0.96e2)*_t329;
  const double _t346 = _t75/pow(nb, 0.5e1);
  const double _t347 = _t325*_t346;
  const double _t349 = _t172*_t64;
  const double _t352 = (0.1e1 / (na * na * na * na));
  const double _t353 = _t204*_t352;
  const double _t354 = _t165*_t353;
  const double _t357 = (gaa * gaa);
  const double _t358 = (0.1e1 / (_t357));
  const double _t359 = _t162*_t358;
  const double _t361 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t362 = _t361*_t5;
  const double _t363 = _t25*_t362;
  const double _t364 = (0.1e1 / 0.32e2)*_t363;
  const double _t366 = (0.1e1 / (nb * nb * nb * nb));
  const double _t370 = (gbb * gbb);
  const double _t371 = (0.1e1 / (_t370));
  const double _t374 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t175 = _t54*_t93;
  const double _t176 = 0.3e1*_t175;
  const double _t179 = _t178*_t34;
  const double _t180 = -_t179;
  const double _t187 = _t14*_t90;
  const double _t191 = _hc2[9]*_t190;
  const double _t192 = -_hc2[12]*_t88;
  const double _t193 = _hc2[10]*_t40 + _t192;
  const double _t194 = _hc2[10]*_t88;
  const double _t195 = _hc2[7]*_t40 - _t194;
  const double _t196 = _hc2[6]*_t87 + _t191 - _t193*_t88 + _t195*_t40;
  const double _t197 = _hc2[6]*_t190;
  const double _t198 = -_hc2[7]*_t88;
  const double _t199 = _hc2[3]*_t40 + _t198;
  const double _t200 = _hc2[2]*_t87 - _t195*_t88 + _t197 + _t199*_t40;
  const double _t201 = _hc2[1]*_t186 + _t180 + _t187*_t188 + _t189*_t92 - _t196*_t88 + _t200*_t40;
  const double _t202 = _t201*_t32;
  const double _t203 = 0.3e1*_t143;
  const double _t206 = _hc0[3]*_t25;
  const double _t210 = _t101*_t209;
  const double _t215 = _t100*_t97;
  const double _t217 = _hc0[1]*_t103;
  const double _t218 = _t106*_t46;
  const double _t221 = -_t105*_t211*_t212 + _t108*_t216*_t217 - _t205*_t206*_t208 - 0.14e2 / 0.27e2*_t210*gaa + _t213*_t50 + _t214*_t53 + (0.1e1 / 0.9e1)*_t215*_t49*gaa - _t218*_t220;
  const double _t222 = _hc2[0]*_t221;
  const double _t227 = _t215*_t65;
  const double _t230 = _t217*_t229;
  const double _t231 = -_t1*_t118*_t47 - _t107*_t123 + _t122*_t230 + _t225*_t50 + _t226*_t53 + _t227*_t228;
  const double _t232 = _hc2[7]*_t57 - _t194;
  const double _t233 = _hc2[10]*_t57 + _t192;
  const double _t234 = _t191 - _t233*_t88;
  const double _t235 = _hc2[6]*_t86 + _t232*_t40 + _t234;
  const double _t236 = _hc2[3]*_t57 + _t198;
  const double _t237 = _t197 - _t232*_t88;
  const double _t238 = _hc2[2]*_t86 + _t236*_t40 + _t237;
  const double _t239 = _hc2[1]*_t224 + _t111*_t87 + _t112*_t190 + _t180 + _t190*_t90 - _t235*_t88 + _t238*_t40 + _t86*_t92;
  const double _t240 = _t11*_t32;
  const double _t241 = _t66*_t93;
  const double _t242 = 0.2e1*_t143;
  const double _t243 = _t114*_t54;
  const double _t245 = 0.2e1*_t115 + 0.2e1*_t116 + 0.2e1*_t117 + 0.2e1*_t125;
  const double _t246 = _t58*_t66;
  const double _t250 = _t133*_t52;
  const double _t253 = _t136*_t229;
  const double _t254 = -_t119*_t63 - _t121*_t252 + _t248*_t50 + _t249*_t53 + _t250*_t251 + _t253*_t52;
  const double _t255 = _hc2[6]*_t126 + _t232*_t57 + _t234;
  const double _t256 = _t255*_t88;
  const double _t257 = _hc2[2]*_t126 + _t236*_t57 + _t237;
  const double _t258 = -_hc2[1]*_t184 - _hc2[1]*_t85 + 0.4e1*_t111*_t15*_t84 + (0.4e1 / 0.9e1)*_t112*_t12*_t13*_t80 - _t179 - _t256 + _t257*_t40;
  const double _t259 = _t127*_t54;
  const double _t260 = _t11*_t66;
  const double _t261 = 0.2e1*_t260;
  const double _t262 = 0.3e1*_t260;
  const double _t266 = 0.2e1*_t111;
  const double _t267 = _hc2[1]*_t264 + _t112*_t265 + _t126*_t266 + _t180 - _t256 + _t257*_t57;
  const double _t268 = _t267*_t32;
  const double _t269 = 0.3e1*_t129;
  const double _t270 = _hc1[3]*_t31;
  const double _t273 = _t132/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t274 = _t273*_t31;
  const double _t276 = _t275*_t61;
  const double _t279 = _t219*_t62;
  const double _t280 = (0.1e1 / 0.9e1)*_t133*_t64*gbb + _t136*_t216*_t64 - _t138*_t279 - _t205*_t270*_t272 - _t212*_t276*_t31 - 0.14e2 / 0.27e2*_t274*gbb + _t277*_t50 + _t278*_t53;
  const double _t281 = _hc2[0]*_t280;
  const double _t282 = _t7*_t72;
  const double _t283 = _t11*_t93;
  const double _t286 = _t1*_t206;
  const double _t288 = (0.5e1 / 0.36e2)*_t102 + _t103*_t229*_t72 + _t106*_t154 - _t144*_t287 - _t145*_t49 + _t284*_t285*_t286;
  const double _t289 = _hc2[0]*_t288;
  const double _t290 = _t41*_t77;
  const double _t291 = _t52*_t76;
  const double _t292 = _t291*_t78;
  const double _t293 = _hc2[0]*_t154;
  const double _t294 = _t11*_t114;
  const double _t295 = (0.1e1 / 0.72e2)*_t144;
  const double _t298 = (0.1e1 / 0.48e2)*_hc0[1]*_t118*_t2*_t3*_t4*_t70 - _t295*_t65 - _t297*_t46*_t65;
  const double _t299 = _t58*_t77;
  const double _t300 = _hc2[0]*_t152;
  const double _t301 = _t129*_t152;
  const double _t302 = (0.1e1 / 0.72e2)*_t156;
  const double _t303 = _t157*_t296;
  const double _t304 = (0.1e1 / 0.48e2)*_hc1[1]*_t119*_t3*_t4*_t75*_t9 - _t302*_t52 - _t303*_t52;
  const double _t305 = _t2*_t71;
  const double _t306 = _t305*_t65;
  const double _t307 = _t137*_t154;
  const double _t308 = _t306*_t69;
  const double _t309 = _t11*_t127;
  const double _t310 = 0.2e1*_t159;
  const double _t313 = _t135*_t76;
  const double _t314 = (0.1e1 / 0.36e2)*_t156;
  const double _t315 = (0.5e1 / 0.36e2)*_t134 + _t138*_t152 - _t158*_t64 + _t229*_t31*_t313 + _t270*_t285*_t312 - _t314*_t64;
  const double _t316 = _hc2[0]*_t315;
  const double _t317 = (0.1e1 / 0.96e2)*_hc2[0];
  const double _t319 = _t101*_t318;
  const double _t320 = _hc2[0]*_t163;
  const double _t321 = _t167*_t320;
  const double _t322 = (0.1e1 / 0.96e2)*_t319;
  const double _t323 = _t206*_t70;
  const double _t327 = _t161*_t295;
  const double _t328 = _hc0[1]*_t2*_t49;
  const double _t331 = (0.1e1 / 0.36e2)*_hc0[1]*_t165*_t25*_t3*_t4*_t45 + (0.1e1 / 0.192e3)*_hc0[2]*_t12*_t161*_t162*_t49*_t98 - _t25*_t327 - _t323*_t326 - _t328*_t330;
  const double _t332 = _hc2[0]*_t331;
  const double _t333 = _hc2[0]*_t31;
  const double _t334 = _t173*_t333;
  const double _t335 = _hc1[1]*_t5;
  const double _t336 = _t335*_t9;
  const double _t337 = (0.1e1 / 0.96e2)*_t336;
  const double _t338 = _t172*_t337;
  const double _t339 = _t52*_t68;
  const double _t340 = _t163*_t330;
  const double _t341 = _t340*_t65;
  const double _t342 = _t132*_t170;
  const double _t343 = _t169*_t342;
  const double _t344 = _t31*_t343;
  const double _t345 = (0.1e1 / 0.96e2)*_t344;
  const double _t348 = _t169*_t302;
  const double _t350 = (0.1e1 / 0.36e2)*_hc1[1]*_t172*_t3*_t31*_t4*_t60 + (0.1e1 / 0.192e3)*_hc1[2]*_t12*_t169*_t170*_t64*_t98 - _t270*_t347 - _t31*_t348 - _t337*_t349;
  const double _t351 = _hc2[0]*_t350;
  const double _t355 = _t206*_t354;
  const double _t356 = (0.1e1 / 0.384e3)*_t68;
  const double _t360 = (0.1e1 / 0.64e2)*_t101*_t359;
  const double _t365 = _t163*_t364;
  const double _t367 = _t204*_t270;
  const double _t368 = _t366*_t367;
  const double _t369 = _t172*_t368;
  const double _t372 = (0.1e1 / 0.64e2)*_t342*_t371;
  const double _t373 = _t31*_t68;
  const double _t375 = _t336*_t374;
  const double _t376 = (0.1e1 / 0.32e2)*_t375;
  const double d3F_dna3 = _t109*_t203 + _t11*_t176 + _t11*_t202 + _t11*_t222 + 0.3e1*_t110 + 0.3e1*_t94 + 0.6e1*_t95;
  const double d3F_dna2_dnb = _t109*_t129 + _t11*_t241 + _t110 + _t124*_t242 + _t231*_t68 + _t239*_t240 + _t243*_t244 + _t245 + _t94 + _t96;
  const double d3F_dna_dnb2 = _t11*_t259 + _t114*_t261 + _t124*_t130 + _t128 + _t139*_t143 + _t140 + _t240*_t258 + _t245 + 0.2e1*_t246 + _t254*_t68;
  const double d3F_dnb3 = _t11*_t268 + _t11*_t281 + _t127*_t262 + 0.3e1*_t128 + _t139*_t269 + 0.3e1*_t140 + 0.6e1*_t246;
  const double d3F_dna2_dgaa = _t11*_t289 + _t146*_t242 + 0.2e1*_t147 + _t282*_t41 + _t283*_t74;
  const double d3F_dna2_dgbb = _t10*_t290 + _t107*_t153 + _t143*_t292 + _t148*_t291 + _t283*_t79;
  const double d3F_dna_dnb_dgaa = _t129*_t146 + _t143*_t155 + _t147 + _t293*_t65 + _t294*_t74 + _t298*_t68 + _t41*_t74 + _t58*_t74;
  const double d3F_dna_dnb_dgbb = _t143*_t159 + _t160 + _t290*_t78 + _t294*_t79 + _t299*_t78 + _t300*_t52 + _t301*_t52 + _t304*_t68;
  const double d3F_dnb2_dgaa = _t129*_t308 + _t141*_t306 + _t282*_t58 + _t307*_t68 + _t309*_t74;
  const double d3F_dnb2_dgbb = _t10*_t299 + _t11*_t316 + _t129*_t310 + 0.2e1*_t160 + _t309*_t79;
  const double d3F_dna_dgaa2 = _t11*_t332 - _t143*_t168 + _t143*_t322 + _t317*_t319 - _t321;
  const double d3F_dna_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t11*_t12*_t169*_t170*_t52*_t98 + (0.1e1 / 0.96e2)*_hc1[2]*_hc2[0]*_t12*_t169*_t170*_t31*_t98 + (0.1e1 / 0.96e2)*_hc1[2]*_t11*_t12*_t169*_t170*_t31*_t41*_t98 - _t143*_t174 - _t334 - _t338*_t339;
  const double d3F_dnb_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t11*_t12*_t161*_t162*_t65*_t98 + (0.1e1 / 0.96e2)*_hc0[2]*_hc2[0]*_t12*_t161*_t162*_t25*_t98 + (0.1e1 / 0.96e2)*_hc0[2]*_t11*_t12*_t161*_t162*_t25*_t58*_t98 - _t129*_t168 - _t321 - _t341*_t68;
  const double d3F_dnb_dgbb2 = _t11*_t351 - _t129*_t174 + _t129*_t345 + _t317*_t344 - _t334;
  const double d3F_dgaa3 = _t355*_t356 - _t360*_t68 + _t365*_t68;
  const double d3F_dgbb3 = _t356*_t369 - _t372*_t373 + _t373*_t376;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t380 = 0.24e2*_t182;
  const double _t381 = 0.24e2*_t15/pow(_t11, 0.5e1);
  const double _t382 = -_t380 + _t381;
  const double _t384 = (0.2e1 / 0.3e1)*_t14*_t80;
  const double _t385 = _t14*_t178;
  const double _t400 = (0.56e2 / 0.81e2)*_t204;
  const double _t402 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t403 = _t3*_t402;
  const double _t404 = (0.4e1 / 0.729e3)*_t403;
  const double _t405 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t406 = (0.910e3 / 0.243e3)*_t5;
  const double _t407 = (0.8e1 / 0.81e2)*_t204;
  const double _t410 = _t209*gaa;
  const double _t411 = (0.140e3 / 0.81e2)*_t5;
  const double _t413 = _t1*_t5;
  const double _t420 = 0.12e2*_t182;
  const double _t421 = _t381 - _t420;
  const double _t422 = (0.2e1 / 0.81e2)*_t204;
  const double _t425 = (0.35e2 / 0.81e2)*_t5;
  const double _t447 = _t381 + _t420;
  const double _t450 = 0.2e1*_t126;
  const double _t454 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t455 = _t380 + _t381;
  const double _t456 = (0.1e1 / 0.8e1)*_t5;
  const double _t460 = (0.11e2 / 0.54e2)*_t204;
  const double _t461 = (0.1e1 / 0.486e3)*_t403;
  const double _t462 = (0.1e1 / 0.16e2)*_t5;
  const double _t467 = _t204*_t284;
  const double _t468 = (0.7e1 / 0.108e3)*_t5;
  const double _t481 = _t25*_t329;
  const double _t482 = (0.1e1 / 0.24e2)*_t481;
  const double _t483 = (0.1e1 / 0.1296e4)*_t403;
  const double _t484 = (0.1e1 / 0.192e3)*_t318;
  const double _t485 = (0.1e1 / 0.24e2)*_t31;
  const double _t495 = _t166*_t65;
  const double _t496 = (0.1e1 / 0.48e2)*_t31;
  const double _t498 = (0.1e1 / 0.3456e4)*_t403;
  const double _t499 = (0.1e1 / 0.128e3)*_t359;
  const double _t500 = (0.1e1 / 0.64e2)*_t362;
  const double _t504 = (0.1e1 / 0.768e3)*_t366;
  const double _t506 = (0.1e1 / 0.128e3)*_t371;
  const double _t377 = _t109*_t41;
  const double _t378 = _t11*_t54;
  const double _t379 = (0.140e3 / 0.81e2)*_t34/(_t11 * _t11 * _t11 * _t11 * POW_1_3(_t11));
  const double _t383 = _t177*_t187;
  const double _t386 = _hc2[9]*_t385;
  const double _t387 = -_t386;
  const double _t388 = _hc2[12]*_t190;
  const double _t389 = -_hc2[14]*_t88;
  const double _t390 = -_hc2[13]*_t88;
  const double _t391 = _hc2[11]*_t40 + _t390;
  const double _t392 = _hc2[10]*_t190;
  const double _t393 = _hc2[11]*_t88;
  const double _t394 = _hc2[8]*_t40 - _t393;
  const double _t395 = _hc2[7]*_t87 - _t391*_t88 + _t392 + _t394*_t40;
  const double _t396 = _hc2[6]*_t385;
  const double _t397 = -_t396;
  const double _t398 = _hc2[7]*_t190;
  const double _t399 = -_hc2[8]*_t88;
  const double _t401 = _hc0[4]*_t25;
  const double _t408 = _hc0[3]*_t49;
  const double _t409 = _t100*_t49;
  const double _t412 = _hc0[1]*_t211;
  const double _t414 = _t124*_t41;
  const double _t415 = _t109*_t58;
  const double _t416 = _t239*_t32;
  const double _t417 = 0.3e1*_t124;
  const double _t418 = 0.3e1*_t294;
  const double _t419 = _hc2[0]*_t231;
  const double _t423 = _hc0[3]*_t65;
  const double _t424 = _t100*_t65;
  const double _t426 = _hc2[8]*_t57 - _t393;
  const double _t427 = _hc2[11]*_t57 + _t390;
  const double _t428 = _t392 - _t427*_t88;
  const double _t429 = _hc2[7]*_t86 + _t40*_t426 + _t428;
  const double _t430 = _hc2[4]*_t57 + _t399;
  const double _t431 = _t398 - _t426*_t88;
  const double _t432 = _t388 - _t88*(_hc2[13]*_t57 + _t389);
  const double _t433 = _t235*_t265 + _t379;
  const double _t434 = _t114*_t66;
  const double _t435 = _t258*_t32;
  const double _t436 = _t124*_t58;
  const double _t437 = _t139*_t41;
  const double _t438 = _hc2[0]*_t254;
  const double _t439 = _hc2[1]*_t381;
  const double _t440 = _hc2[7]*_t126 + _t426*_t57 + _t428;
  const double _t441 = _t440*_t88;
  const double _t442 = _hc2[3]*_t126 + _t430*_t57 + _t431;
  const double _t443 = _t112*_t14*_t177;
  const double _t444 = _t88*(_hc2[10]*_t126 + _t427*_t57 + _t432);
  const double _t445 = _t127*_t66;
  const double _t446 = _t139*_t58;
  const double _t448 = _hc1[3]*_t272;
  const double _t449 = _t273*gbb;
  const double _t451 = _hc2[2]*_t264 + _t232*_t265 + _t236*_t450 + _t397 - _t441 + _t442*_t57;
  const double _t452 = _t255*_t384 + _t379 - 0.14e2 / 0.9e1*_t443 - _t88*(_hc2[6]*_t264 + _t232*_t450 + _t233*_t265 + _t387 + _t440*_t57 - _t444);
  const double _t453 = _hc1[4]*_t31;
  const double _t457 = _t456*_t93;
  const double _t458 = _t146*_t41;
  const double _t459 = _t11*_t201;
  const double _t463 = _hc2[0]*_t462;
  const double _t464 = _t107*_t76*_t9;
  const double _t465 = _t291*_t41;
  const double _t466 = _t77*_t9;
  const double _t469 = _t11*_t239;
  const double _t470 = 0.2e1*_hc2[0];
  const double _t471 = 0.2e1*_t58;
  const double _t472 = _t114*_t282 + _t146*_t471 + _t298*_t470 + _t308*_t41;
  const double _t473 = _t10*_t114*_t77 + _t292*_t58 + _t304*_t470 + _t310*_t41;
  const double _t474 = _t11*_t258;
  const double _t475 = _hc1[3]*_t204;
  const double _t476 = _t137*_t305;
  const double _t477 = _t127*_t456;
  const double _t478 = _t11*_t267;
  const double _t479 = _t319*_t41;
  const double _t480 = _t163*_t41;
  const double _t486 = _t172*_t336*_t485;
  const double _t487 = _hc2[0]*_t52;
  const double _t488 = (0.1e1 / 0.96e2)*_t58;
  const double _t489 = _t163*_t58;
  const double _t490 = _t424*_t484;
  const double _t491 = _t204*_t423;
  const double _t492 = (0.1e1 / 0.192e3)*_t169*_t342;
  const double _t493 = _t129*_t52;
  const double _t494 = _t475*_t52;
  const double _t497 = _t172*_t335;
  const double _t501 = (0.1e1 / 0.384e3)*_t143;
  const double _t502 = (0.1e1 / 0.384e3)*_hc2[0];
  const double _t503 = -_hc2[0]*_t360 + _t320*_t364 + _t355*_t502;
  const double _t505 = _t143*_t31;
  const double _t507 = (0.1e1 / 0.64e2)*_t375;
  const double _t508 = -_t333*_t372 + _t333*_t376 + _t369*_t502;
  const double _t509 = (0.1e1 / 0.384e3)*_t129;
  const double _t510 = _t163*_t68;
  const double _t511 = _t129*_t31;
  const double _t512 = (0.1e1 / 0.128e3)*_t68;
  const double d4F_dna4 = 0.6e1*_t109*_t283 + 0.4e1*_t143*_t221 + 0.12e2*_t175 + 0.4e1*_t201*_t378 + 0.4e1*_t202 + 0.4e1*_t222 + _t240*(_hc2[1]*_t382 + 0.3e1*_t186*_t92 + _t196*_t384 + 0.3e1*_t200*_t87 + _t379 - 0.14e2 / 0.9e1*_t383 + _t40*(_hc2[2]*_t186 + _t189*_t199 + _t195*_t265 - _t395*_t88 + _t397 + _t40*(_hc2[3]*_t87 - _t394*_t88 + _t398 + _t40*(_hc2[4]*_t40 + _t399))) - _t88*(_hc2[6]*_t186 + _t189*_t195 + _t193*_t265 + _t387 + _t395*_t40 - _t88*(_hc2[10]*_t87 + _t388 + _t391*_t40 - _t88*(_hc2[13]*_t40 + _t389)))) + 0.12e2*_t377 + _t68*((0.854e3 / 0.243e3)*_t101*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t105*_t405*_t406 + (0.2e1 / 0.9e1)*_t106*_t215*gaa + (0.7e1 / 0.9e1)*_t106*_t217*_t413 - _t108*_t411*_t412 + _t164*_t206*_t400/pow(na, 0.8e1) - _t208*_t407*_t408 - 0.2e1 / 0.9e1*_t213*_t413*_t46 + _t357*_t401*_t404/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 0.28e2 / 0.27e2*_t409*_t410 + _t50*my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t382, 0)) + _t53*my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t382, 0)));
  const double d4F_dna3_dnb = _t109*_t418 + _t129*_t221 + _t176 + _t201*_t260 + _t202 + _t203*_t231 + _t222 + 0.3e1*_t239*_t378 + _t240*(_hc2[1]*_t421 + _t111*_t186 - _t112*_t385 + _t189*_t238 + _t190*_t196 + _t200*_t86 + 0.2e1*_t224*_t92 - 0.28e2 / 0.27e2*_t383 + _t40*(_hc2[2]*_t224 + _t190*_t195 + _t190*_t232 + _t199*_t86 + _t236*_t87 + _t397 + _t40*(_hc2[3]*_t86 + _t40*_t430 + _t431) - _t429*_t88) + _t433 - _t88*(_hc2[6]*_t224 + _t190*_t193 + _t190*_t233 + _t195*_t86 + _t232*_t87 + _t387 + _t40*_t429 - _t88*(_hc2[10]*_t86 + _t40*_t427 + _t432))) + 0.3e1*_t241 + 0.6e1*_t243 + _t283*_t417 + 0.3e1*_t377 + 0.6e1*_t414 + 0.3e1*_t415 + 0.3e1*_t416 + 0.3e1*_t419 + _t68*((0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t421, 0)) + (0.7e1 / 0.18e2)*_hc0[1]*_t1*_t103*_t118*_t3*_t4 + (0.1e1 / 0.9e1)*_hc0[2]*_t118*_t12*_t97*_t98*gaa + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t421, 0)) - _t122*_t412*_t425 - _t123*_t214 - _t208*_t422*_t423 - _t220*_t225*_t46 - 0.7e1 / 0.27e2*_t410*_t424);
  const double d4F_dna2_dnb2 = _t109*_t309 + 0.4e1*_t124*_t294 + _t130*_t231 + _t139*_t283 + _t239*_t261 + _t240*(0.4e1*_t15*_t238*_t84 - _t178*_t187 - _t184*_t92 + _t190*_t255 + _t224*_t266 + _t257*_t87 + _t40*(-_hc2[2]*_t184 - _hc2[2]*_t85 + (0.4e1 / 0.9e1)*_t12*_t13*_t232*_t80 + 0.4e1*_t15*_t236*_t84 - _t396 + _t40*_t442 - _t441) + _t433 + _t439 - 0.28e2 / 0.27e2*_t443 - _t85*_t92 - _t88*(-_hc2[6]*_t184 - _hc2[6]*_t85 + (0.4e1 / 0.9e1)*_t12*_t13*_t233*_t80 + 0.4e1*_t15*_t232*_t84 - _t386 + _t40*_t440 - _t444)) + 0.2e1*_t241 + _t242*_t254 + 0.4e1*_t243 + 0.2e1*_t258*_t378 + 0.2e1*_t259 + 0.4e1*_t414 + 0.2e1*_t415 + 0.2e1*_t416 + 0.2e1*_t419 + 0.4e1*_t434 + 0.2e1*_t435 + 0.4e1*_t436 + 0.2e1*_t437 + 0.2e1*_t438 + _t68*(-_t1*_t248*_t47 + _t107*_t133*_t251 + _t107*_t253 + _t137*_t215*_t228 - _t226*_t63 + _t230*_t252 + _t50*my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t381, 0)) + _t53*my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t381, 0)));
  const double d4F_dna_dnb3 = _t139*_t418 + _t143*_t280 + _t240*(_hc2[1]*_t420 - _t111*_t181 - 0.18e2*_t111*_t183 + _t15*_t181*_t257 + _t40*_t451 + _t439 + _t452) + _t254*_t269 + _t258*_t262 + 0.3e1*_t259 + _t267*_t378 + _t268 + _t281 + _t309*_t417 + 0.6e1*_t434 + 0.3e1*_t435 + 0.6e1*_t436 + 0.3e1*_t437 + 0.3e1*_t438 + 0.3e1*_t445 + 0.3e1*_t446 + _t68*((0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t447, 0)) + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t447, 0)) + (0.7e1 / 0.18e2)*_hc1[1]*_t119*_t135*_t3*_t4*_t8 + (0.1e1 / 0.9e1)*_hc1[2]*_t119*_t12*_t131*_t98*gbb - _t1*_t121*_t277 - _t249*_t279 - _t276*_t425*_t52 - _t422*_t448*_t52 - 0.7e1 / 0.27e2*_t449*_t52);
  const double d4F_dnb4 = 0.4e1*_t129*_t280 + 0.6e1*_t139*_t309 + _t240*(_hc2[1]*_t455 + 0.3e1*_t111*_t264 + 0.3e1*_t126*_t257 + _t451*_t57 + _t452) + 0.4e1*_t260*_t267 + 0.4e1*_t268 + 0.4e1*_t281 + 0.12e2*_t445 + 0.12e2*_t446 + _t68*((0.854e3 / 0.243e3)*_t132*_t31*gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.2e1 / 0.9e1)*_t133*_t138*gbb + (0.7e1 / 0.9e1)*_t136*_t138*_t5 + _t171*_t270*_t400/pow(nb, 0.8e1) - _t276*_t411*_t64 - 0.2e1 / 0.9e1*_t278*_t5*_t62 + _t31*_t406*_t454*_t61 + _t370*_t404*_t453/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t407*_t448*_t64 - 0.28e2 / 0.27e2*_t449*_t64 + _t50*my_piecewise3(_t20, 0, _t48*my_piecewise3(_t22, _t455, 0)) + _t53*my_piecewise3(_t27, 0, _t51*my_piecewise3(_t28, -_t455, 0)));
  const double d4F_dna3_dgaa = 0.3e1*_t146*_t283 + _t203*_t288 + 0.3e1*_t289 + _t457*_t73 + 0.6e1*_t458 + _t459*_t74 + _t68*((0.7e1 / 0.36e2)*_hc0[1]*_t103*_t3*_t4*_t49*_t70 + (0.1e1 / 0.48e2)*_hc0[1]*_t2*_t213*_t3*_t4*_t70 + (0.5e1 / 0.24e2)*_hc0[2]*_t12*_t49*_t97*_t98 + (0.1e1 / 0.36e2)*_hc0[3]*_t1*_t204*_t284*_t49 - 0.1e1 / 0.24e2*_t106*_t144 - _t207*_t286*_t460 - 0.119e3 / 0.162e3*_t210 - _t211*_t425*_t72 - _t218*_t6*_t70 - _t401*_t461*gaa/(na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double d4F_dna3_dgbb = _t143*_t462*_t464 + _t153*_t214 + _t283*_t291*_t462*_t9 + _t456*_t465*_t9 + _t457*_t466 + _t459*_t79 + _t463*_t464;
  const double d4F_dna2_dnb_dgaa = _t114*_t146*_t244 + _t129*_t288 + _t155*_t283 + _t242*_t298 + _t289 + 0.2e1*_t458 + _t469*_t74 + _t472 + _t68*((0.1e1 / 0.108e3)*_t1*_t423*_t467 + _t103*_t468*_t65*_t71 - 0.1e1 / 0.36e2*_t118*_t144 - _t118*_t145 + _t154*_t225 + (0.5e1 / 0.72e2)*_t227) + _t74*_t93;
  const double d4F_dna2_dnb_dgbb = _t107*_t300 + _t107*_t301 + _t159*_t283 + _t242*_t304 + _t292*_t294 + _t465*_t78 + _t469*_t79 + _t473 + _t68*((0.1e1 / 0.48e2)*_hc1[1]*_t226*_t3*_t4*_t75*_t9 - _t107*_t302 - _t107*_t303) + _t79*_t93;
  const double d4F_dna_dnb2_dgaa = _t127*_t74 + _t130*_t298 + _t137*_t293 + _t143*_t307 + _t146*_t309 + _t294*_t308 + _t308*_t58 + _t472 + _t474*_t74 + _t68*((0.1e1 / 0.48e2)*_hc0[1]*_t2*_t248*_t3*_t4*_t70 - _t137*_t295 - _t137*_t297*_t46);
  const double d4F_dna_dnb2_dgbb = _t127*_t79 + _t130*_t304 + _t143*_t315 + _t152*_t309*_t52 + _t159*_t471 + _t294*_t310 + _t316 + _t473 + _t474*_t79 + _t68*(-_t119*_t158 - _t119*_t314 + _t152*_t249 + (0.5e1 / 0.72e2)*_t250 + (0.1e1 / 0.108e3)*_t312*_t475*_t52 + _t313*_t468*_t52);
  const double d4F_dnb3_dgaa = _t129*_t462*_t476 + _t154*_t277*_t68 + _t306*_t309*_t462 + _t306*_t456*_t58 + _t463*_t476 + _t477*_t73 + _t478*_t74;
  const double d4F_dnb3_dgbb = 0.3e1*_t159*_t309 + 0.6e1*_t159*_t58 + _t269*_t315 + 0.3e1*_t316 + _t466*_t477 + _t478*_t79 + _t68*((0.7e1 / 0.36e2)*_hc1[1]*_t135*_t3*_t4*_t64*_t75 + (0.1e1 / 0.48e2)*_hc1[1]*_t278*_t3*_t4*_t75*_t9 + (0.5e1 / 0.24e2)*_hc1[2]*_t12*_t131*_t64*_t98 + (0.1e1 / 0.36e2)*_hc1[3]*_t204*_t311*_t64*_t8 - 0.1e1 / 0.24e2*_t138*_t156 - _t138*_t157*_t6 - _t270*_t271*_t460*_t8 - 0.119e3 / 0.162e3*_t274 - _t275*_t425*_t77 - _t453*_t461*gbb/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double d4F_dna2_dgaa2 = -_t168*_t283 + _t242*_t331 + _t283*_t322 + 0.2e1*_t332 + (0.1e1 / 0.48e2)*_t479 - _t480*_t482 + _t68*(_t100*_t106*_t484 + (0.7e1 / 0.216e3)*_t102*_t161 - _t106*_t340 - 0.7e1 / 0.108e3*_t217*_t481 + _t287*_t329*_t46 + (0.19e2 / 0.432e3)*_t323*_t467 - _t326*_t408*_t70 - _t327*_t49 + _t401*_t483/(na * na * na * na * na * na * na * POW_1_3(na)));
  const double d4F_dna2_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t107*_t11*_t12*_t169*_t170*_t98 + (0.1e1 / 0.96e2)*_hc1[2]*_hc2[0]*_t12*_t169*_t170*_t52*_t98 + (0.1e1 / 0.96e2)*_hc1[2]*_t11*_t12*_t169*_t170*_t31*_t93*_t98 + (0.1e1 / 0.96e2)*_hc1[2]*_t11*_t12*_t169*_t170*_t41*_t52*_t98 + (0.1e1 / 0.48e2)*_hc1[2]*_t12*_t169*_t170*_t31*_t41*_t98 - _t107*_t338*_t68 - _t143*_t173*_t52 - _t173*_t487 - _t174*_t283 - _t41*_t486;
  const double d4F_dna_dnb_dgaa2 = -_hc2[0]*_t341 + _hc2[0]*_t490 + _t129*_t331 - _t143*_t341 + _t143*_t490 - _t167*_t480 - _t167*_t489 - _t168*_t294 + _t294*_t322 + _t319*_t488 + _t332 + (0.1e1 / 0.96e2)*_t479 + _t68*((0.1e1 / 0.72e2)*_hc0[1]*_t165*_t3*_t4*_t45*_t65 + (0.1e1 / 0.192e3)*_hc0[2]*_t118*_t12*_t161*_t162*_t98 - _t118*_t340 - 0.1e1 / 0.144e3*_t144*_t161*_t65 - 0.1e1 / 0.288e3*_t324*_t491*_t70);
  const double d4F_dna_dnb_dgbb2 = _t143*_t350 - _t174*_t294 - _t174*_t41 - _t174*_t58 + _t294*_t345 - _t338*_t487 - _t338*_t493 + _t344*_t488 + _t345*_t41 + _t351 + _t487*_t492 + _t492*_t493 + _t68*((0.1e1 / 0.72e2)*_hc1[1]*_t172*_t3*_t4*_t52*_t60 + (0.1e1 / 0.192e3)*_hc1[2]*_t119*_t12*_t169*_t170*_t98 - _t119*_t338 - 0.1e1 / 0.144e3*_t156*_t169*_t52 - 0.1e1 / 0.288e3*_t346*_t494);
  const double d4F_dnb2_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t11*_t12*_t137*_t161*_t162*_t98 + (0.1e1 / 0.96e2)*_hc0[2]*_hc2[0]*_t12*_t161*_t162*_t65*_t98 + (0.1e1 / 0.96e2)*_hc0[2]*_t11*_t12*_t127*_t161*_t162*_t25*_t98 + (0.1e1 / 0.96e2)*_hc0[2]*_t11*_t12*_t161*_t162*_t58*_t65*_t98 + (0.1e1 / 0.48e2)*_hc0[2]*_t12*_t161*_t162*_t25*_t58*_t98 - _t129*_t163*_t495 - _t137*_t340*_t68 - _t168*_t309 - _t320*_t495 - _t482*_t489;
  const double d4F_dnb2_dgbb2 = _t130*_t350 - _t174*_t309 + _t309*_t345 + _t343*_t496*_t58 + 0.2e1*_t351 - _t486*_t58 + _t68*(-_hc1[3]*_t347*_t64 + (0.7e1 / 0.216e3)*_t134*_t169 - 0.7e1 / 0.108e3*_t135*_t31*_t497 - _t138*_t338 + _t138*_t492 + (0.19e2 / 0.432e3)*_t311*_t367*_t75 - _t348*_t64 + _t453*_t483/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.1e1 / 0.36e2)*_t497*_t60*_t64);
  const double d4F_dna_dgaa3 = -_t143*_t360 + _t143*_t365 + _t355*_t501 + _t503 + _t68*((0.1e1 / 0.48e2)*_t144*_t25*_t358 - _t161*_t401*_t498/(na * na * na * na * na * na * POW_1_3(na)) + _t328*_t500 + (0.1e1 / 0.768e3)*_t354*_t408 - 0.1e1 / 0.24e2*_t363*_t46 - _t409*_t499);
  const double d4F_dna_dgbb3 = _t172*_t494*_t504*_t68 - _t339*_t342*_t506 + _t339*_t507 + _t369*_t501 - _t372*_t505 + _t376*_t505 + _t508;
  const double d4F_dnb_dgaa3 = -_t129*_t360 + _t129*_t365 + (0.1e1 / 0.768e3)*_t165*_t352*_t491*_t68 + _t355*_t509 - _t424*_t499*_t68 + _t500*_t510*_t65 + _t503;
  const double d4F_dnb_dgbb3 = _t369*_t509 - _t372*_t511 + _t376*_t511 + _t508 + _t68*(_t156*_t371*_t496 - _t169*_t453*_t498/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t335*_t374*_t485*_t60 - _t342*_t506*_t64 + _t349*_t475*_t504 + _t507*_t64);
  const double d4F_dgaa4 = (0.5e1 / 0.128e3)*_hc0[2]*_hc2[0]*_t11*_t12*_t162*_t25*_t98/(gaa * gaa * gaa) + (0.1e1 / 0.9216e4)*_hc0[4]*_hc2[0]*_t11*_t25*_t3*_t358*_t402*_t405 - _t206*_t353*_t361*_t512 - 0.5e1 / 0.64e2*_t25*_t5*_t510/pow(gaa, 0.7e1 / 0.2e1);
  const double d4F_dgbb4 = (0.5e1 / 0.128e3)*_hc1[2]*_hc2[0]*_t11*_t12*_t170*_t31*_t98/(gbb * gbb * gbb) + (0.1e1 / 0.9216e4)*_hc1[4]*_hc2[0]*_t11*_t3*_t31*_t371*_t402*_t454 - 0.5e1 / 0.64e2*_t336*_t373/pow(gbb, 0.7e1 / 0.2e1) - _t368*_t374*_t512;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif