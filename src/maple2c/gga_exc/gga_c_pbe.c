/*
  Generated from python/gga_exc/gga_c_pbe.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe
*/

#ifndef _GGA_C_PBE_KERNEL_BODY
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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);


  const double f = params->beta;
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
  const double df_drs = 0;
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
  const double d2f_drs2 = 0;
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
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->tscale;
  const double _t3 = _t2/_t1;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t2/(_t1 * _t1);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t12 = _t11*_t9;
  const double _t13 = -_hc0[5] + _hc1[5];
  const double _t14 = _t2/(_t1 * _t1 * _t1);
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
  const double _t25 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t26 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t27 = _t2*_t25*_t26;
  const double _t28 = _t13*_t16;
  const double _t29 = _t27*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t18*xt;
  const double _t31 = _t14*_t22;
  const double _t32 = _t11*xt;
  const double _t33 = (0.3e1 / 0.8e1)*_t32*_t4;
  const double _t34 = _t13*_t27;
  const double _t35 = _t2*_t28*xt;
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
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t20*_t30 + (0.1e1 / 0.4e1)*_t22*_t27*_t36*_t4 + _t23*xt*(-_hc0[12] + _hc1[12]) + _t25*_t35*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t31*_t33 + _t33*_t34 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t26*_t35*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t1, 0.5e1);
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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[15];
  mbeta(p, 0, 0, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (0.1e1 / ((params->gamma)));
  const double _t4 = _t2*_t3;
  const double _t5 = xc_expm1(-_hc2[0]*_t4);
  const double _t6 = _hc3[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7/(_t5 * _t5);
  const double _t9 = _hc2[1]*_t4;
  const double _t10 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t11 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t12 = _t11*_t3;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = -_t14 - _t9;
  const double _t16 = _t15*_t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t15 * _t15);
  const double _t18 = _t6*_t8;
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t21 = (_t7 * _t7);
  const double _t22 = _hc2[2]*_t4;
  const double _t23 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t24 = _t13*_t23;
  const double _t25 = _hc2[1]*_t12;
  const double _t26 = 0.2e1*_t10;
  const double _t27 = pow(_t1, -0.5e1);
  const double _t28 = _t10*_t27;
  const double _t29 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t30 = _hc2[0]*_t3;
  const double _t31 = _t29*_t30;
  const double _t32 = _t28*_t31;
  const double _t33 = -_t22 - _t24 - _t25*_t26 - _t32;
  const double _t34 = _t18*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (_t15 * _t15 * _t15);
  const double _t36 = (_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5);
  const double _t37 = 0.6e1*_t36;
  const double _t38 = _t35*_t37*_t6;
  const double _t39 = -0.2e1*_t14 - 0.2e1*_t9;
  const double _t40 = 0.4e1*_t25;
  const double _t41 = _t27*_t31;
  const double _t42 = -_t10*_t40 - 0.2e1*_t22 - 0.2e1*_t24 - _t26*_t41;
  const double _t43 = _hc2[3]*_t4;
  const double _t44 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t45 = _t13*_t44;
  const double _t46 = _t23*_t25;
  const double _t47 = _hc2[2]*_t12;
  const double _t48 = 0.3e1*_t10;
  const double _t49 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t50 = _t28*_t30;
  const double _t51 = _t23*_t41;
  const double _t52 = _hc2[1]*_t3;
  const double _t53 = _t28*_t29;
  const double _t54 = 0.3e1*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t57 = _t55*_t56;
  const double _t58 = _t10*_t31;
  const double _t59 = -_t43 - _t45 - 0.3e1*_t46 - _t47*_t48 - _t49*_t50 - 0.2e1*_t51 - _t52*_t54 - _t57*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = (_t15 * _t15 * _t15 * _t15);
  const double _t61 = pow(_t5, -0.5e1);
  const double _t62 = (_t7 * _t7 * _t7 * _t7);
  const double _t63 = -0.3e1*_t14 - 0.3e1*_t9;
  const double _t64 = (_t39 * _t39);
  const double _t65 = (_t33 * _t33);
  const double _t66 = 0.6e1*_t10;
  const double _t67 = -0.3e1*_t22 - 0.3e1*_t24 - _t25*_t66 - 0.3e1*_t32;
  const double _t68 = _t17*_t37*_t6;
  const double _t69 = 0.6e1*_t47;
  const double _t70 = _t30*_t49;
  const double _t71 = _t26*_t70;
  const double _t72 = 0.6e1*_t53;
  const double _t73 = _t31*_t57;
  const double _t74 = -_t10*_t69 - _t26*_t73 - _t27*_t71 - 0.2e1*_t43 - 0.2e1*_t45 - 0.6e1*_t46 - 0.4e1*_t51 - _t52*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.4e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t23*_t27;
  const double _t77 = _t29*_t52;
  const double _t78 = _t28*_t49;
  const double _t79 = 0.3e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = pow(_t1, -0.7e1);
  const double _t81 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t82 = _t80*_t81;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t84 = _hc3[0]*_t8;
  const double _t85 = _t83*_t84;
  const double _t86 = _t2*_t85;
  const double _t87 = _hc2[5]*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _hc2[6]*_t86;
  const double _t89 = _t11*_t85;
  const double _t90 = _hc2[5]*_t89;
  const double _t91 = _t15*_t87;
  const double _t92 = _hc2[5]*_t15;
  const double _t93 = _t20*_t21;
  const double _t94 = 0.2e1*_t93;
  const double _t95 = _hc3[0]*_t94;
  const double _t96 = _t2*_t83;
  const double _t97 = _t95*_t96;
  const double _t98 = _t92*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc2[7]*_t86;
  const double _t100 = _hc2[6]*_t89;
  const double _t101 = _hc2[5]*_t85;
  const double _t102 = 0.2e1*_t15;
  const double _t103 = _hc2[6]*_t15;
  const double _t104 = 0.4e1*_t93;
  const double _t105 = _hc3[0]*_t96;
  const double _t106 = _t104*_t105;
  const double _t107 = _hc2[5]*_t97;
  const double _t108 = _t107*_t17;
  const double _t109 = _hc2[5]*_t105;
  const double _t110 = _t17*_t37;
  const double _t111 = _t109*_t110;
  const double _t112 = _t15*_t90;
  const double _t113 = _hc3[0]*_t93;
  const double _t114 = _t11*_t83;
  const double _t115 = _t113*_t114;
  const double _t116 = _t115*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t101*_t29;
  const double _t118 = _t54*_t85;
  const double _t119 = 0.3e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = 0.6e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _t105*_t120;
  const double _t122 = _t109*_t35;
  const double _t123 = 0.24e2*_t61*_t62;
  const double _t124 = _hc2[6]*_t121;
  const double _t125 = 0.18e2*_hc2[6];
  const double _t126 = _t125*_t36;
  const double _t127 = _t48*_t90;
  const double _t128 = _hc3[0]*_t114;
  const double _t129 = _hc2[5]*_t17;
  const double _t130 = _t115*_t66;
  const double _t131 = 0.18e2*_t36;
  const double _t132 = _hc2[5]*_t33;
  const double _t133 = _t105*_t92;
  const double _t134 = _t133*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc2[9]*_t86;
  const double _t136 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t137 = _t136*_t55;
  const double _t138 = ((_hc2[5]) * (_hc2[5]));
  const double _t139 = _t138*_t84;
  const double _t140 = _t137*_t139;
  const double _t141 = _hc3[0]*_t137;
  const double _t142 = _t138*_t141;
  const double _t143 = _t142*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _hc2[10]*_t86;
  const double _t145 = _t137*_t84;
  const double _t146 = 0.2e1*_t145;
  const double _t147 = _hc2[5]*_hc2[6];
  const double _t148 = _t104*_t141;
  const double _t149 = _hc2[9]*_t89;
  const double _t150 = _t136*_t139;
  const double _t151 = _t150*_t82;
  const double _t152 = _t136*_t82;
  const double _t153 = _t138*_t95;
  const double _t154 = _hc2[9]*_t97;
  const double _t155 = _t15*_t154;
  const double _t156 = _t143*_t15;
  const double _t157 = _t142*_t37;
  const double _t158 = _t15*_t157;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = _hc2[5]*_hc2[7];
  const double _t160 = ((_hc2[6]) * (_hc2[6]));
  const double _t161 = _t147*_t152;
  const double _t162 = _t80*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t163 = _t136*_t153;
  const double _t164 = _t81*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t165 = 0.4e1*_t145;
  const double _t166 = _hc2[6]*_t92;
  const double _t167 = 0.8e1*_t141*_t93;
  const double _t168 = _hc3[0]*_t152;
  const double _t169 = _t138*_t168;
  const double _t170 = _t15*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = _hc2[12]*_t86;
  const double _t172 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t173 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t174 = _t173/pow(_t1, 0.9e1);
  const double _t175 = _t172*_t174;
  const double _t176 = _t175*_t84;
  const double _t177 = 0.3e1*_t145;
  const double _t178 = _hc2[5]*_hc2[9];
  const double _t179 = _t120*_t141;
  const double _t180 = _t178*_t179;
  const double _t181 = _hc3[0]*_t175;
  const double _t182 = _t120*_t181;
  const double _t183 = _t181*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _hc2[10]*_hc2[5];
  const double _t185 = _hc2[6]*_hc2[9];
  const double _t186 = _t139*_t174;
  const double _t187 = _t138*_t174;
  const double _t188 = _t113*_t187;
  const double _t189 = _hc3[0]*_t187;
  const double _t190 = _t172*_t173*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t191 = _hc3[0]*_t190;
  const double _t192 = _hc2[9]*_t92;
  const double _t193 = _t15*_t181;
  const double _t194 = _hc2[12]*_hc2[5];
  const double _t195 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(params->gamma, 0.5e1));
  const double _t196 = ((_hc2[9]) * (_hc2[9]));
  const double _t197 = _hc3[0]*_t195;
  const double _t198 = 0.36e2*_t36;
#endif

  const double f = _t6/_t5;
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
  const double df_dz = -_t16;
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
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t17*_t20*_t21*_t3 - _t19 - _t34;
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
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t15*_t20*_t21*_t3*_t33 + 0.2e1*_hc3[0]*_t15*_t20*_t21*_t3*_t42 + 0.2e1*_hc3[0]*_t17*_t20*_t21*_t3*_t39 + 0.2e1*_hc3[0]*_t20*_t21*_t3*_t35 - _t16*_t33 - _t16*_t42 - _t18*_t35 - _t18*_t59 - _t38;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t15*_t20*_t21*_t3*_t33*_t39 + 0.4e1*_hc3[0]*_t15*_t20*_t21*_t3*_t39*_t42 + 0.4e1*_hc3[0]*_t15*_t20*_t21*_t3*_t59 + 0.2e1*_hc3[0]*_t15*_t20*_t21*_t3*_t74 + 0.2e1*_hc3[0]*_t17*_t20*_t21*_t3*_t33 + 0.4e1*_hc3[0]*_t17*_t20*_t21*_t3*_t42 + 0.2e1*_hc3[0]*_t17*_t20*_t21*_t3*_t64 + 0.2e1*_hc3[0]*_t17*_t20*_t21*_t3*_t67 + 0.2e1*_hc3[0]*_t20*_t21*_t3*_t33*_t42 + 0.2e1*_hc3[0]*_t20*_t21*_t3*_t35*_t39 + 0.2e1*_hc3[0]*_t20*_t21*_t3*_t60 + 0.2e1*_hc3[0]*_t20*_t21*_t3*_t65 + 0.24e2*_hc3[0]*_t3*_t60*_t61*_t62 - 0.2e1*_t16*_t59 - _t16*_t74 - _t18*_t60 - _t18*_t65 - _t18*(-_hc2[2]*_t3*_t72 - _hc2[3]*_t12*_t75 - _hc2[4]*_t4 - _t13*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t23*_t69 - _t40*_t44 - 0.3e1*_t41*_t44 - _t50*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t52*_t78 - _t55*_t58*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t56*_t58*_t82 - _t57*_t71 - _t57*_t75*_t77 - 0.3e1*_t70*_t76 - _t73*_t79 - 0.8e1*_t76*_t77) - _t19*_t33 - _t19*_t42 - _t19*_t67 - _t33*_t68 - _t34*_t42 - _t37*_t6*_t60 - _t38*_t39 - _t38*_t63 - _t42*_t68 - _t67*_t68;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t87;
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
  const double d2f_drs_dz = _t10*_t90 + _t88 + _t91 - _t98;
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
  const double d3f_drs_dz2 = _t100*_t26 + _t101*_t53 + _t102*_t88 - _t103*_t106 - _t107*_t33 - _t108 + _t111 + _t112*_t26 - _t116*_t92 + _t17*_t87 + _t23*_t90 + _t33*_t87 - _t39*_t98 + _t99;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc2[6]*_t118 - _hc2[7]*_t121*_t15 + _hc2[7]*_t48*_t89 + _hc2[8]*_t86 - 0.12e2*_t10*_t103*_t115 + _t10*_t117*_t57 + _t10*_t128*_t129*_t131 + _t100*_t79 + _t101*_t78 - _t103*_t121*_t39 + _t103*_t66*_t89 - _t104*_t133*_t42 + _t105*_t126*_t17 - _t106*_t132*_t39 - _t107*_t35 - _t107*_t59 - _t108*_t39 + _t111*_t39 + _t111*_t63 + _t112*_t79 - _t113*_t72*_t83*_t92 + 0.2e1*_t117*_t76 + _t118*_t92 + _t119*_t17 + _t119*_t33 - _t120*_t128*_t23*_t92 - _t122*_t123 + _t122*_t37 - _t124*_t17 - _t124*_t33 + _t127*_t17 + _t127*_t33 - _t129*_t130 - _t130*_t132 - _t130*_t39*_t92 + _t134*_t33 + _t134*_t42 + 0.3e1*_t15*_t99 + _t33*_t91 - _t33*_t98 + _t35*_t87 + _t42*_t91 + _t44*_t90 + _t59*_t87 - _t64*_t98;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t135 - _t140 + _t143;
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
  const double d3f_drs2_dz = _t10*_t149 + _t135*_t15 - _t140*_t15 + _t143*_t39 + _t144 - _t146*_t147 + _t147*_t148 - _t151 + _t152*_t153 - _t155 + _t156 - _t158;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_hc2[10]*_t106*_t15 + _hc2[10]*_t26*_t89 + _hc2[11]*_t86 + _hc2[9]*_t105*_t110 - _hc2[9]*_t116*_t15 + _hc2[9]*_t53*_t85 + _t102*_t144 - _t102*_t151 + _t104*_t169*_t39 + _t104*_t170 - _t110*_t142 + 0.8e1*_t113*_t161 + _t123*_t142*_t17 + _t135*_t17 + _t135*_t33 - _t140*_t17 - _t140*_t33 - 0.24e2*_t141*_t166*_t36 + _t143*_t17 + _t143*_t33 + _t143*_t42 + _t143*_t64 - _t146*_t159 - _t146*_t160 + _t147*_t167*_t39 + _t148*_t159 + _t148*_t160 + _t149*_t15*_t26 + _t149*_t23 - _t150*_t162 - _t150*_t164 - _t154*_t17 - _t154*_t33 - _t155*_t39 + _t156*_t39 - _t157*_t33 - _t158*_t39 - _t158*_t63 - 0.4e1*_t161*_t84 + _t162*_t163 + _t163*_t164 - _t165*_t166 + _t166*_t167 - 0.12e2*_t170*_t36;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t171 + _t176 - _t177*_t178 + _t180 - _t182 + _t183;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[12]*_t10*_t89 - _hc2[12]*_t15*_t97 + _hc2[13]*_t86 + 0.3e1*_hc2[6]*_t186 + _t120*_t168*_t178 - _t120*_t191 - _t123*_t193 - _t125*_t188 + _t126*_t189 - _t131*_t141*_t192 + _t131*_t193 + _t15*_t171 + _t15*_t176 - 0.3e1*_t152*_t178*_t84 - _t177*_t184 - _t177*_t185 - _t177*_t192 + _t179*_t184 + _t179*_t185 + _t179*_t192 + _t180*_t39 - _t182*_t39 + _t183*_t63 + _t190*_t84 + _t191*_t37 - _t193*_t94;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t86 + 0.6e1*_hc2[9]*_t186 - 0.36e2*_hc2[9]*_t188 + _hc2[9]*_t189*_t198 + _t123*_t197 - _t165*_t194 + _t167*_t194 - _t177*_t196 + _t179*_t196 - _t195*_t84 - _t197*_t198 + 0.14e2*_t197*_t93;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = params->BB*(t * t * t * t);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[0]*params->BB;
  const double _t4 = (t * t * t);
  const double _t5 = 0.4e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = 0.12e2*_t1;
  const double _t7 = _t4*params->BB;
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.24e2*_t3;
  const double _t10 = _t1*params->BB;
  const double _t11 = 0.36e2*_t10;
  const double _t12 = 0.12e2*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = params->BB*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[5]*params->BB;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = 0.24e2*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _hc0[9]*params->BB;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _t5*params->BB;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t6*params->BB;
#endif

  const double f = _hc0[0]*_t2 + _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t2 + _t3*_t5 + 0.2e1*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[1]*_t8 + _hc0[2]*_t2 + _t3*_t6 + 0.2e1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[1]*_t11 + _hc0[2]*_t12 + _hc0[3]*_t2 + _t9*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.96e2*_hc0[1]*_t13 + 0.72e2*_hc0[2]*_t10 + 0.16e2*_hc0[3]*_t7 + _hc0[4]*_t2 + _t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t2;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t2 + _t14*_t5;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[6]*_t8 + _hc0[7]*_t2 + _t14*_t6;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t15 + _hc0[6]*_t11 + _hc0[7]*_t12 + _hc0[8]*_t2;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t2;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t2 + _t16*_t5;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[10]*_t8 + _hc0[11]*_t2 + _t16*_t6;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t2;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[12]*_t17 + _hc0[13]*_t2;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t2;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t17 + _hc0[16]*_t2;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t18 + _hc0[16]*_t8 + _hc0[17]*_t2;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t15 + _hc0[16]*_t11 + _hc0[17]*_t12 + _hc0[18]*_t2;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[19]*_t17 + _hc0[20]*_t2;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[19]*_t18 + _hc0[20]*_t8 + _hc0[21]*_t2;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[22]*_t17 + _hc0[23]*_t2;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[24]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t2;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t17 + _hc0[26]*_t2;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[25]*_t18 + _hc0[26]*_t8 + _hc0[27]*_t2;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28]*_t2;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[28]*_t17 + _hc0[29]*_t2;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[30]*_t2;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t2;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[31]*_t17 + _hc0[32]*_t2;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[33]*_t2;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34]*_t2;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[35];
  f1(p, rs, z, t, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = _hc2[0]/params->gamma;
  const double _t3 = _t2/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_hc1[1];
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = -_t4 - _t5;
  const double _t7 = _t2/(_t1 * _t1);
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = _t6*_t7;
  const double _t11 = _hc0[0]*_hc1[2];
  const double _t12 = _hc0[2]*_hc1[0];
  const double _t13 = _hc0[1]*_hc1[1];
  const double _t14 = -_t11 - _t12 - 0.2e1*_t13;
  const double _t15 = _t2/(_t1 * _t1 * _t1);
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = -0.2e1*_t4 - 0.2e1*_t5;
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
  const double _t20 = 0.3e1*_hc1[1];
  const double _t21 = _t14*_t7;
  const double _t22 = _hc0[0]*_hc1[3];
  const double _t23 = _hc0[3]*_hc1[0];
  const double _t24 = _hc0[1]*_hc1[2];
  const double _t25 = _hc0[2]*_hc1[1];
  const double _t26 = -_t22 - _t23 - 0.3e1*_t24 - 0.3e1*_t25;
  const double _t27 = _t15*_t18;
  const double _t28 = -0.2e1*_t11 - 0.2e1*_t12 - 0.4e1*_t13;
  const double _t29 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t16*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_t30;
  const double _t32 = -0.3e1*_t4 - 0.3e1*_t5;
  const double _t33 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _t18*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.6e1*_hc1[2];
  const double _t37 = 0.4e1*_hc1[1];
  const double _t38 = 0.4e1*_hc0[1];
  const double _t39 = _hc1[1]*_t15;
  const double _t40 = _t14*_t17;
  const double _t41 = _t28*_t6;
  const double _t42 = -0.2e1*_t22 - 0.2e1*_t23 - 0.6e1*_t24 - 0.6e1*_t25;
  const double _t43 = 0.3e1*_t30;
  const double _t44 = _t16*_t28;
  const double _t45 = 0.3e1*_t14;
  const double _t46 = _t18*_t32;
  const double _t47 = _t33*_t46;
  const double _t48 = -0.3e1*_t11 - 0.3e1*_t12 - 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t17*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t34*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t32*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = 0.2e1*_t51;
  const double _t53 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t54 = _t53*(-0.4e1*_t4 - 0.4e1*_t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc0[0]*_hc1[5];
  const double _t56 = _hc0[5]*_hc1[0];
  const double _t57 = -_t55 - _t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t57*_t7;
  const double _t59 = _hc1[5]*_t7;
  const double _t60 = _hc0[0]*_hc1[6];
  const double _t61 = _hc0[1]*_hc1[5];
  const double _t62 = _hc0[5]*_hc1[1];
  const double _t63 = _hc0[6]*_hc1[0];
  const double _t64 = -_t60 - _t61 - _t62 - _t63;
  const double _t65 = _t16*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.2e1*_hc1[6];
  const double _t67 = _t64*_t7;
  const double _t68 = _hc1[5]*_t15;
  const double _t69 = _t15*_t57;
  const double _t70 = _t17*_t69;
  const double _t71 = _hc0[0]*_hc1[7];
  const double _t72 = _hc0[2]*_hc1[5];
  const double _t73 = _hc0[5]*_hc1[2];
  const double _t74 = _hc0[7]*_hc1[0];
  const double _t75 = 0.2e1*_hc0[6];
  const double _t76 = -_hc0[1]*_t66 - _hc1[1]*_t75 - _t71 - _t72 - _t73 - _t74;
  const double _t77 = _t34*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = 0.3e1*_hc1[6];
  const double _t79 = _hc1[2]*_t7;
  const double _t80 = 0.3e1*_t64;
  const double _t81 = 0.3e1*_t70;
  const double _t82 = _t28*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t15*_t40;
  const double _t85 = _t7*_t76;
  const double _t86 = _t17*_t64;
  const double _t87 = 0.6e1*_t39;
  const double _t88 = _hc1[5]*_t33;
  const double _t89 = _t33*_t57;
  const double _t90 = _t49*_t89;
  const double _t91 = _t48*_t77;
  const double _t92 = _t32*_t77;
  const double _t93 = 0.2e1*_t92;
  const double _t94 = 0.3e1*_hc0[1];
  const double _t95 = 0.3e1*_hc0[6];
  const double _t96 = _t54*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _hc0[0]*_hc1[9];
  const double _t98 = _hc0[9]*_hc1[0];
  const double _t99 = 0.2e1*_hc0[5];
  const double _t100 = -_hc1[5]*_t99 - _t97 - _t98;
  const double _t101 = -0.2e1*_t55 - 0.2e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc1[9]*_t7;
  const double _t103 = _t100*_t7;
  const double _t104 = _hc1[1]*_t101;
  const double _t105 = _t100*_t16;
  const double _t106 = _hc0[0]*_hc1[10];
  const double _t107 = _hc0[1]*_hc1[9];
  const double _t108 = _hc0[10]*_hc1[0];
  const double _t109 = _hc0[9]*_hc1[1];
  const double _t110 = -_hc0[5]*_t66 - _hc1[5]*_t75 - _t106 - _t107 - _t108 - _t109;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _t101*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = -0.2e1*_t60 - 0.2e1*_t61 - 0.2e1*_t62 - 0.2e1*_t63;
  const double _t113 = _t101*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = 0.2e1*_t10;
  const double _t115 = 0.2e1*_t58;
  const double _t116 = 0.4e1*_hc1[6];
  const double _t117 = _hc1[2]*_t101;
  const double _t118 = _t100*_t17;
  const double _t119 = _t15*_t9;
  const double _t120 = _t110*_t7;
  const double _t121 = _t101*_t64;
  const double _t122 = _t112*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t15*_t86;
  const double _t125 = _t101*_t32;
  const double _t126 = _t125*_t89;
  const double _t127 = -_hc0[6]*_t37 - _hc1[6]*_t38 - 0.2e1*_t71 - 0.2e1*_t72 - 0.2e1*_t73 - 0.2e1*_t74;
  const double _t128 = _t112*_t16;
  const double _t129 = 0.2e1*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = 0.2e1*_hc0[1];
  const double _t131 = 0.3e1*_t58;
  const double _t132 = 0.3e1*_hc1[5];
  const double _t133 = _hc0[0]*_hc1[12];
  const double _t134 = _hc0[12]*_hc1[0];
  const double _t135 = 0.3e1*_hc0[5];
  const double _t136 = -_hc0[9]*_t132 - _hc1[9]*_t135 - _t133 - _t134;
  const double _t137 = _t101*_t69;
  const double _t138 = -_hc0[5]*_t123 - 0.2e1*_t97 - 0.2e1*_t98;
  const double _t139 = 0.2e1*_t105;
  const double _t140 = -0.3e1*_t55 - 0.3e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = _hc1[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _hc1[1]*_t138;
  const double _t143 = _t100*_t101;
  const double _t144 = _t132*_t15;
  const double _t145 = _t104*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t138*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = -_hc0[5]*_t116 - _hc0[6]*_t123 - 0.2e1*_t106 - 0.2e1*_t107 - 0.2e1*_t108 - 0.2e1*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = 0.2e1*_t111;
  const double _t149 = _t140*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t112*_t140;
  const double _t151 = -0.3e1*_t60 - 0.3e1*_t61 - 0.3e1*_t62 - 0.3e1*_t63;
  const double _t152 = _t101*_t140;
  const double _t153 = 0.6e1*_hc1[9];
  const double _t154 = 0.4e1*_hc0[5];
  const double _t155 = 0.6e1*_hc1[5];
  const double _t156 = -_hc0[5]*_t153 - _hc0[9]*_t155 - 0.2e1*_t133 - 0.2e1*_t134;
  const double _t157 = 0.3e1*_t111;
  const double _t158 = -_hc0[5]*_t155 - 0.3e1*_t97 - 0.3e1*_t98;
  const double _t159 = 0.2e1*_t138;
  const double _t160 = _t53*(-0.4e1*_t55 - 0.4e1*_t56);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = _hc0[0]*_hc1[15];
  const double _t162 = _hc0[15]*_hc1[0];
  const double _t163 = -_t161 - _t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = _hc0[0]*_hc1[16];
  const double _t165 = _hc0[1]*_hc1[15];
  const double _t166 = _hc0[15]*_hc1[1];
  const double _t167 = _hc0[16]*_hc1[0];
  const double _t168 = -_t164 - _t165 - _t166 - _t167;
  const double _t169 = _t163*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = 0.2e1*_hc1[16];
  const double _t171 = _hc1[15]*_t7;
  const double _t172 = _t7*_t9;
  const double _t173 = _t15*_t163;
  const double _t174 = _t17*_t173;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = _t16*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _hc0[0]*_hc1[17];
  const double _t177 = _hc0[15]*_hc1[2];
  const double _t178 = _hc0[17]*_hc1[0];
  const double _t179 = _hc0[2]*_hc1[15];
  const double _t180 = -_hc0[16]*_t9 - _hc1[16]*_t130 - _t176 - _t177 - _t178 - _t179;
  const double _t181 = _t163*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = 0.3e1*_hc1[16];
  const double _t183 = 0.3e1*_t168;
  const double _t184 = 0.3e1*_t174;
  const double _t185 = _hc1[15]*_t15;
  const double _t186 = _t173*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t187 = 0.2e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _t180*_t7;
  const double _t189 = _t168*_t17;
  const double _t190 = _t163*_t33;
  const double _t191 = _t190*_t49;
  const double _t192 = _t181*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _t163*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = 0.2e1*_t193;
  const double _t195 = 0.3e1*_hc0[16];
  const double _t196 = _t163*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = _hc0[0]*_hc1[19];
  const double _t198 = _hc0[15]*_hc1[5];
  const double _t199 = _hc0[19]*_hc1[0];
  const double _t200 = _hc0[5]*_hc1[15];
  const double _t201 = -_t197 - _t198 - _t199 - _t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _hc1[15]*_t69;
  const double _t203 = _t163*_t68;
  const double _t204 = _t101*_t163;
  const double _t205 = _hc0[0]*_hc1[20];
  const double _t206 = _hc0[1]*_hc1[19];
  const double _t207 = _hc0[15]*_hc1[6];
  const double _t208 = _hc0[16]*_hc1[5];
  const double _t209 = _hc0[19]*_hc1[1];
  const double _t210 = _hc0[20]*_hc1[0];
  const double _t211 = _hc0[5]*_hc1[16];
  const double _t212 = _hc0[6]*_hc1[15];
  const double _t213 = -_t205 - _t206 - _t207 - _t208 - _t209 - _t210 - _t211 - _t212;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = _t66*_t7;
  const double _t215 = _t119*_t201;
  const double _t216 = _t112*_t173;
  const double _t217 = _t101*_t168;
  const double _t218 = _t15*_t83;
  const double _t219 = _hc1[15]*_t89;
  const double _t220 = _t163*_t88;
  const double _t221 = _t204*_t32;
  const double _t222 = _t221*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.2e1*_hc1[19];
  const double _t224 = _t7*_t83;
  const double _t225 = _t101*_t173;
  const double _t226 = _hc0[0]*_hc1[22];
  const double _t227 = _hc0[15]*_hc1[9];
  const double _t228 = _hc0[22]*_hc1[0];
  const double _t229 = _hc0[9]*_hc1[15];
  const double _t230 = -_hc0[19]*_t83 - _hc1[19]*_t99 - _t226 - _t227 - _t228 - _t229;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = _hc1[9]*_t173;
  const double _t232 = _t17*_t201;
  const double _t233 = _t101*_t219;
  const double _t234 = _t101*_t181;
  const double _t235 = _t101*_t201;
  const double _t236 = _t140*_t204;
  const double _t237 = 0.3e1*_hc1[19];
  const double _t238 = 0.3e1*_t201;
  const double _t239 = _t15*_t187;
  const double _t240 = _t138*_t173;
  const double _t241 = _t230*_t7;
  const double _t242 = _t15*_t235;
  const double _t243 = _t236*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _t149*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t245 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t246 = _hc0[0]*_hc1[25];
  const double _t247 = _hc0[25]*_hc1[0];
  const double _t248 = 0.2e1*_hc0[15];
  const double _t249 = -_hc1[15]*_t248 - _t246 - _t247;
  const double _t250 = -0.2e1*_t161 - 0.2e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t251 = _t168*_t7;
  const double _t252 = _t173*_t250;
  const double _t253 = _hc0[0]*_hc1[26];
  const double _t254 = _hc0[1]*_hc1[25];
  const double _t255 = _hc0[25]*_hc1[1];
  const double _t256 = _hc0[26]*_hc1[0];
  const double _t257 = -_hc0[16]*_t187 - _hc1[16]*_t248 - _t253 - _t254 - _t255 - _t256;
  const double _t258 = _t16*_t250;
  const double _t259 = -0.2e1*_t164 - 0.2e1*_t165 - 0.2e1*_t166 - 0.2e1*_t167;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t260 = 0.2e1*_t169;
  const double _t261 = 0.4e1*_hc1[16];
  const double _t262 = _t15*_t249;
  const double _t263 = _t262*_t9;
  const double _t264 = _t168*_t250;
  const double _t265 = _t173*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = 0.4e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _t190*_t250;
  const double _t268 = _t267*_t32;
  const double _t269 = _t17*_t249;
  const double _t270 = _t16*_t168;
  const double _t271 = 0.2e1*_t259;
  const double _t272 = _t196*_t250;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t273 = _t187*_t7;
  const double _t274 = _hc0[0]*_hc1[28];
  const double _t275 = _hc0[25]*_hc1[5];
  const double _t276 = _hc0[28]*_hc1[0];
  const double _t277 = _hc0[5]*_hc1[25];
  const double _t278 = -_hc0[19]*_t187 - _hc1[19]*_t248 - _t274 - _t275 - _t276 - _t277;
  const double _t279 = -0.2e1*_t197 - 0.2e1*_t198 - 0.2e1*_t199 - 0.2e1*_t200;
  const double _t280 = _t249*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t201*_t7;
  const double _t282 = _t201*_t250;
  const double _t283 = _hc1[1]*_t173;
  const double _t284 = _hc1[1]*_t267;
  const double _t285 = _t220*_t250;
  const double _t286 = _t101*_t249;
  const double _t287 = _t16*_t201;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t181*_t250;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = 0.4e1*_hc1[19];
  const double _t290 = _t262*_t83;
  const double _t291 = _t173*_t279;
  const double _t292 = _t140*_t267;
  const double _t293 = 0.2e1*_t279;
  const double _t294 = 0.2e1*_t149;
  const double _t295 = _t163*_t250;
  const double _t296 = _t160*_t295;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = 0.3e1*_t169;
  const double _t298 = 0.3e1*_hc1[15];
  const double _t299 = _hc0[0]*_hc1[31];
  const double _t300 = _hc0[31]*_hc1[0];
  const double _t301 = 0.3e1*_hc0[15];
  const double _t302 = -_hc0[25]*_t298 - _hc1[25]*_t301 - _t299 - _t300;
  const double _t303 = -_hc0[15]*_t266 - 0.2e1*_t246 - 0.2e1*_t247;
  const double _t304 = 0.2e1*_t258;
  const double _t305 = -0.3e1*_t161 - 0.3e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _hc1[25]*_t7;
  const double _t307 = _t262*_t298;
  const double _t308 = _t298*_t7;
  const double _t309 = _t15*_t298;
  const double _t310 = _t16*_t249;
  const double _t311 = _t249*_t250;
  const double _t312 = _t305*_t34;
  const double _t313 = _t181*_t305;
  const double _t314 = 0.4e1*_hc1[31];
  const double _t315 = 0.6e1*_hc1[25];
  const double _t316 = 0.6e1*_hc1[15];
#endif

  const double f = _hc1[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t3 + _t10*_t9 + _t14*_t8 + _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[2]*_t19 + _hc1[3]*_t3 + _t14*_t31 + _t20*_t21 + _t20*_t27 + _t26*_t8 + _t28*_t29 + _t32*_t35;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.4e1*_hc1[3]*_t10 + _hc1[4]*_t3 + _t15*_t37*_t41 + _t21*_t36 + _t26*_t37*_t7 + _t26*_t43 + _t27*_t36 + _t29*_t42 + _t35*_t48 + _t37*_t47 + 0.8e1*_t39*_t40 + _t41*_t52 + _t44*_t45 + _t45*_t50 + _t46*_t54 + _t8*(-_hc0[0]*_hc1[4] - _hc0[2]*_t36 - _hc0[3]*_t37 - _hc0[4]*_hc1[0] - _hc1[3]*_t38);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t3 + _t57*_t8;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t58 + _hc1[6]*_t3 + _t17*_t65 + _t59*_t6 + _t64*_t8;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t58 + _hc1[7]*_t3 + _t10*_t66 + _t14*_t59 + _t18*_t68 + _t28*_t65 + _t31*_t64 + _t49*_t77 + _t67*_t9 + _t70*_t9 + _t76*_t8;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[2]*_t81 + _hc1[3]*_t58 + _hc1[7]*_t19 + _hc1[8]*_t3 + _t17*_t91 + _t20*_t82 + _t20*_t85 + _t20*_t90 + _t21*_t78 + _t26*_t59 + _t27*_t78 + _t28*_t93 + _t41*_t68 + _t42*_t65 + _t43*_t76 + _t44*_t80 + _t46*_t88 + _t49*_t96 + _t50*_t80 + _t79*_t80 + _t8*(-_hc0[0]*_hc1[8] - _hc0[2]*_t78 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t20 - _hc0[8]*_hc1[0] - _hc1[2]*_t95 - _hc1[7]*_t94) + _t83*_t84 + _t86*_t87;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t3 + _t100*_t8 + _t101*_t65 + _t58*_t83;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[1]*_t103 + _hc1[10]*_t3 + _t102*_t6 + _t104*_t69 + _t105*_t17 + _t110*_t8 + _t111*_t64 + _t112*_t65 + _t113*_t32 + _t58*_t66 + _t67*_t83 + _t70*_t83;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[10]*_t114 + _hc1[11]*_t3 + _hc1[2]*_t103 + _hc1[7]*_t115 + _hc1[9]*_t27 + _t101*_t91 + _t102*_t14 + _t105*_t28 + _t110*_t31 + _t111*_t76 + _t112*_t93 + _t116*_t67 + _t116*_t70 + _t117*_t69 + _t118*_t119 + _t118*_t51 + _t119*_t121 + _t120*_t9 + _t121*_t52 + _t122*_t9 + _t123*_t124 + _t125*_t96 + _t126*_t9 + _t127*_t65 + _t129*_t64 + _t8*(-_hc0[0]*_hc1[11] - _hc0[10]*_t9 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t116 - _hc0[7]*_t83 - _hc0[9]*_hc1[2] - _hc1[10]*_t130 - _hc1[7]*_t99) + _t82*_t83 + _t83*_t85 + _t83*_t90;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t3 + _hc1[9]*_t131 + _t101*_t139 + _t103*_t132 + _t113*_t140 + _t132*_t137 + _t136*_t8 + _t138*_t65;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[10]*_t131 + _hc1[12]*_t10 + _hc1[13]*_t3 + _hc1[9]*_t81 + _t102*_t80 + _t103*_t78 + _t110*_t148 + _t112*_t139 + _t113*_t151 + _t118*_t144 + _t119*_t143 + _t120*_t132 + _t121*_t144 + _t121*_t149 + _t122*_t132 + _t126*_t132 + _t136*_t141 + _t136*_t30 + _t137*_t78 + _t138*_t92 + _t142*_t69 + _t143*_t52 + _t145*_t89 + _t146*_t64 + _t147*_t65 + _t150*_t77 + _t152*_t96 + _t8*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t132 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t78 - _hc1[10]*_t135 - _hc1[9]*_t95);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.4e1*_hc1[12]*_t58 + _hc1[14]*_t3 + _t103*_t153 + 0.3e1*_t105*_t138 + _t113*_t158 + _t123*_t136*_t7 + _t123*_t138*_t69 + _t123*_t152*_t89 + _t136*_t157 + _t137*_t153 + _t140*_t159*_t77 + 0.3e1*_t143*_t149 + 0.8e1*_t143*_t68 + _t152*_t160*_t57 + _t156*_t65 + _t8*(-_hc0[0]*_hc1[14] - _hc0[12]*_t123 - _hc0[14]*_hc1[0] - _hc0[9]*_t153 - _hc1[12]*_t154);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15]*_t3 + _t163*_t8;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[15]*_t10 + _hc1[16]*_t3 + _t141*_t163 + _t163*_t30 + _t168*_t8;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[15]*_t27 + _hc1[17]*_t3 + _hc1[2]*_t169 + _t10*_t170 + _t14*_t171 + _t168*_t172 + _t168*_t31 + _t174*_t9 + _t175*_t28 + _t180*_t8 + _t181*_t49;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[15]*_t47 + _hc1[17]*_t19 + _hc1[18]*_t3 + _hc1[2]*_t184 + _hc1[3]*_t169 + _t17*_t192 + _t171*_t26 + _t175*_t42 + _t180*_t43 + _t182*_t21 + _t182*_t27 + _t183*_t44 + _t183*_t50 + _t183*_t79 + _t185*_t41 + _t186*_t20 + _t187*_t84 + _t188*_t20 + _t189*_t87 + _t191*_t20 + _t194*_t28 + _t196*_t49 + _t8*(-_hc0[0]*_hc1[18] - _hc0[15]*_hc1[3] - _hc0[17]*_t20 - _hc0[18]*_hc1[0] - _hc0[2]*_t182 - _hc0[3]*_hc1[15] - _hc1[17]*_t94 - _hc1[2]*_t195);
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t58 + _hc1[19]*_t3 + _t111*_t163 + _t163*_t59 + _t201*_t8;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[16]*_t58 + _hc1[19]*_t10 + _hc1[20]*_t3 + _hc1[6]*_t169 + _t104*_t173 + _t111*_t168 + _t112*_t175 + _t141*_t201 + _t168*_t59 + _t17*_t202 + _t17*_t203 + _t171*_t64 + _t201*_t30 + _t204*_t51 + _t213*_t8;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[17]*_t58 + _hc1[19]*_t21 + _hc1[19]*_t27 + _hc1[20]*_t114 + _hc1[21]*_t3 + _hc1[7]*_t169 + _t101*_t192 + _t111*_t180 + _t112*_t194 + _t117*_t173 + _t119*_t217 + _t124*_t187 + _t127*_t175 + _t129*_t168 + _t168*_t214 + _t17*_t215 + _t170*_t67 + _t170*_t70 + _t171*_t76 + _t172*_t213 + _t174*_t66 + _t180*_t59 + _t189*_t218 + _t201*_t44 + _t201*_t50 + _t201*_t79 + _t202*_t28 + _t203*_t28 + _t213*_t31 + _t216*_t9 + _t217*_t52 + _t219*_t49 + _t220*_t49 + _t221*_t54 + _t222*_t9 + _t8*(-_hc0[0]*_hc1[21] - _hc0[15]*_hc1[7] - _hc0[16]*_t66 - _hc0[17]*_hc1[5] - _hc0[19]*_hc1[2] - _hc0[2]*_hc1[19] - _hc0[20]*_t9 - _hc0[21]*_hc1[0] - _hc0[5]*_hc1[17] - _hc0[7]*_hc1[15] - _hc1[16]*_t75 - _hc1[20]*_t130);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t103 + _hc1[22]*_t3 + _t101*_t202 + _t102*_t163 + _t146*_t163 + _t148*_t201 + _t149*_t204 + _t201*_t224 + _t223*_t58 + _t225*_t83 + _t230*_t8;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[10]*_t169 + _hc1[16]*_t103 + _hc1[16]*_t137 + _hc1[20]*_t115 + _hc1[22]*_t10 + _hc1[23]*_t3 + _t101*_t215 + _t102*_t168 + _t110*_t171 + _t112*_t202 + _t118*_t185 + _t121*_t185 + _t129*_t201 + _t138*_t193 + _t141*_t230 + _t142*_t173 + _t145*_t190 + _t146*_t168 + _t147*_t175 + _t148*_t213 + _t149*_t217 + _t150*_t181 + _t151*_t234 + _t17*_t231 + _t201*_t214 + _t213*_t224 + _t216*_t83 + _t217*_t218 + _t218*_t232 + _t222*_t83 + _t223*_t67 + _t223*_t70 + _t225*_t66 + _t230*_t30 + _t233*_t32 + _t235*_t52 + _t236*_t54 + _t8*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t66 - _hc0[20]*_t83 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t75 - _hc1[20]*_t99);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc1[12]*_t169 + _hc1[22]*_t131 + _hc1[24]*_t3 + _t101*_t149*_t238 + 0.3e1*_t101*_t231 + _t102*_t238 + _t103*_t237 + _t132*_t240 + _t132*_t241 + _t132*_t243 + _t136*_t171 + _t137*_t237 + _t138*_t202 + _t140*_t233 + _t143*_t239 + _t146*_t238 + _t155*_t242 + _t156*_t175 + _t157*_t230 + _t158*_t234 + _t159*_t244 + _t160*_t236 + _t8*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[22]*_t132 - _hc0[24]*_hc1[0] - _hc0[9]*_t237 - _hc1[22]*_t135 - _hc1[9]*_t245);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25]*_t3 + _t169*_t187 + _t175*_t250 + _t249*_t8;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t252 + _hc1[25]*_t10 + _hc1[26]*_t3 + _t141*_t249 + _t168*_t258 + _t169*_t170 + _t174*_t187 + _t175*_t259 + _t187*_t251 + _t193*_t250 + _t249*_t30 + _t257*_t8;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[17]*_t260 + _hc1[2]*_t252 + _hc1[25]*_t21 + _hc1[25]*_t27 + _hc1[26]*_t114 + _hc1[27]*_t3 + _t119*_t264 + _t15*_t189*_t266 + _t17*_t263 + _t172*_t257 + _t174*_t261 + _t175*(-_hc0[16]*_t37 - _hc1[16]*_t38 - 0.2e1*_t176 - 0.2e1*_t177 - 0.2e1*_t178 - 0.2e1*_t179) + _t180*_t258 + _t186*_t187 + _t187*_t188 + _t187*_t191 + _t192*_t250 + _t193*_t271 + _t249*_t44 + _t249*_t79 + _t251*_t261 + _t257*_t31 + _t264*_t52 + _t265*_t9 + _t268*_t9 + _t269*_t51 + _t270*_t271 + _t272*_t32 + _t8*(-_hc0[0]*_hc1[27] - _hc0[16]*_t261 - _hc0[17]*_t187 - _hc0[2]*_hc1[25] - _hc0[25]*_hc1[2] - _hc0[26]*_t9 - _hc0[27]*_hc1[0] - _hc1[17]*_t248 - _hc1[26]*_t130);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[25]*_t58 + _hc1[28]*_t3 + _t111*_t249 + _t169*_t223 + _t175*_t279 + _t187*_t225 + _t201*_t258 + _t201*_t273 + _t203*_t250 + _t244*_t250 + _t249*_t59 + _t278*_t8;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[20]*_t260 + _hc1[25]*_t67 + _hc1[25]*_t70 + _hc1[26]*_t58 + _hc1[28]*_t10 + _hc1[29]*_t3 + _hc1[6]*_t252 + _hc1[6]*_t280 + _t104*_t262 + _t111*_t257 + _t128*_t249 + _t140*_t272 + _t140*_t284 + _t141*_t278 + _t149*_t264 + _t151*_t288 + _t170*_t225 + _t170*_t281 + _t174*_t223 + _t175*(-0.2e1*_t205 - 0.2e1*_t206 - 0.2e1*_t207 - 0.2e1*_t208 - 0.2e1*_t209 - 0.2e1*_t210 - 0.2e1*_t211 - 0.2e1*_t212) + _t187*_t216 + _t187*_t222 + _t193*_t279 + _t203*_t259 + _t213*_t258 + _t213*_t273 + _t217*_t239 + _t223*_t251 + _t232*_t239 + _t244*_t259 + _t257*_t59 + _t259*_t287 + _t264*_t68 + _t269*_t68 + _t270*_t279 + _t278*_t30 + _t279*_t283 + _t282*_t39 + _t282*_t51 + _t285*_t32 + _t286*_t51 + _t8*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[16]*_t223 - _hc0[19]*_t170 - _hc0[20]*_t187 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[20]*_t248);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc1[22]*_t260 + _hc1[25]*_t103 + _hc1[25]*_t137 + _hc1[28]*_t115 + _hc1[30]*_t3 + _t101*_t290 + _t102*_t249 + _t140*_t296 + _t146*_t249 + _t148*_t278 + _t149*_t286 + _t158*_t288 + _t175*(-_hc0[19]*_t123 - _hc1[19]*_t154 - 0.2e1*_t226 - 0.2e1*_t227 - 0.2e1*_t228 - 0.2e1*_t229) + _t187*_t240 + _t187*_t241 + _t187*_t243 + _t218*_t282 + _t224*_t278 + _t225*_t289 + _t230*_t258 + _t231*_t250 + _t242*_t266 + _t244*_t293 + _t281*_t289 + _t282*_t294 + _t287*_t293 + _t291*_t83 + _t292*_t83 + _t8*(-_hc0[0]*_hc1[30] - _hc0[19]*_t289 - _hc0[22]*_t187 - _hc0[25]*_hc1[9] - _hc0[28]*_t83 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[22]*_t248 - _hc1[28]*_t99);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[25]*_t297 + _hc1[31]*_t3 + _t175*_t303 + _t249*_t304 + _t252*_t298 + _t280*_t298 + _t288*_t305 + _t302*_t8;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[25]*_t184 + _hc1[26]*_t297 + _hc1[31]*_t10 + _hc1[32]*_t3 + _t141*_t302 + _t17*_t307 + _t175*(-_hc0[15]*_t261 - _hc0[16]*_t266 - 0.2e1*_t253 - 0.2e1*_t254 - 0.2e1*_t255 - 0.2e1*_t256) + _t182*_t252 + _t182*_t280 + _t183*_t306 + _t193*_t303 + _t250*_t263 + _t257*_t304 + _t257*_t308 + _t259*_t313 + _t264*_t309 + _t264*_t312 + _t265*_t298 + _t268*_t298 + _t270*_t303 + _t271*_t310 + _t272*_t305 + _t283*_t303 + _t284*_t305 + _t288*(-0.3e1*_t164 - 0.3e1*_t165 - 0.3e1*_t166 - 0.3e1*_t167) + _t30*_t302 + _t311*_t52 + _t8*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[25]*_t182 - _hc0[26]*_t298 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[25]*_t195 - _hc1[26]*_t301);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.3e1*_hc1[25]*_t225 + _hc1[28]*_t297 + _hc1[31]*_t58 + _hc1[33]*_t3 + _t101*_t307 + _t111*_t302 + _t175*(-_hc0[15]*_t289 - _hc0[19]*_t266 - 0.2e1*_t274 - 0.2e1*_t275 - 0.2e1*_t276 - 0.2e1*_t277) + _t203*_t303 + _t237*_t252 + _t237*_t280 + _t238*_t306 + _t244*_t303 + _t250*_t290 + _t278*_t304 + _t278*_t308 + _t279*_t313 + _t282*_t309 + _t282*_t312 + _t285*_t305 + _t287*_t303 + _t288*(-0.3e1*_t197 - 0.3e1*_t198 - 0.3e1*_t199 - 0.3e1*_t200) + _t291*_t298 + _t292*_t298 + _t293*_t310 + _t294*_t311 + _t296*_t305 + _t302*_t59 + _t8*(-_hc0[0]*_hc1[33] - _hc0[25]*_t237 - _hc0[28]*_t298 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[25]*_t245 - _hc1[28]*_t301);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[34]*_t3 + _t169*_t314 + _t173*_t266*_t303 + _t175*(-_hc0[15]*_t315 - _hc0[25]*_t316 - 0.2e1*_t299 - 0.2e1*_t300) + 0.8e1*_t185*_t311 + _t252*_t315 + 0.3e1*_t258*_t302 + _t266*_t267*_t305 + _t266*_t302*_t7 + _t280*_t315 + _t288*(-_hc0[15]*_t316 - 0.3e1*_t246 - 0.3e1*_t247) + _t295*_t305*_t53*(-0.4e1*_t161 - 0.4e1*_t162) + 0.3e1*_t303*_t310 + 0.2e1*_t303*_t313 + 0.3e1*_t311*_t312 + _t8*(-_hc0[0]*_hc1[34] - _hc0[15]*_t314 - _hc0[25]*_t315 - _hc0[31]*_t266 - _hc0[34]*_hc1[0]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
  f2(p, rs, z, t, _hc2);
  const double _t1 = xc_log1p(_hc2[0]);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = _t3*params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc2[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc2[1]) * (_hc2[1]));
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.3e1*_t10;
  const double _t12 = _hc2[1]*_t11;
  const double _t13 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t14 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t15 = _t14*_t4;
  const double _t16 = 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc2[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.6e1*_t4/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t20 = (_t2 * _t2);
  const double _t21 = _t20*params->gamma;
  const double _t22 = _t1*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc2[5]*_t10;
  const double _t24 = _t19*_t21;
  const double _t25 = _hc2[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.2e1*_t10;
  const double _t27 = _hc2[1]*_t26;
  const double _t28 = _t16*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc2[6]*_t11;
  const double _t32 = _t13*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 0.3e1*_t24;
  const double _t34 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _t33*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = ((_hc2[5]) * (_hc2[5]));
  const double _t37 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t38 = _hc0[5] - _hc1[5];
  const double _t39 = _t19*_t38*params->gamma;
  const double _t40 = _t1*_t2;
  const double _t41 = 0.2e1*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc2[9]*_t10;
  const double _t43 = 0.2e1*_t23;
  const double _t44 = _t16*_t36;
  const double _t45 = _t21*_t37;
  const double _t46 = _t24*_t34;
  const double _t47 = 0.2e1*_hc2[5];
  const double _t48 = _t2*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t18*_t8;
  const double _t50 = _hc2[2]*_t9;
  const double _t51 = _t24*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc2[5]*_t11;
  const double _t53 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t54 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t55 = _hc0[9] + _hc1[9];
  const double _t56 = _t40*params->gamma;
  const double _t57 = _t19*_t56;
  const double _t58 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t59 = _t1*_t39;
  const double _t60 = _t37*_t38;
  const double _t61 = 0.2e1*_t60;
  const double _t62 = _t45*_t6;
  const double _t63 = 0.3e1*_t62;
  const double _t64 = 0.3e1*_t29;
  const double _t65 = _t36*_t9;
  const double _t66 = _t48*_t6;
  const double _t67 = 0.3e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = 0.6e1*_hc2[9];
  const double _t69 = _hc2[5]*_t68;
  const double _t70 = _t18*_t53;
  const double _t71 = 0.6e1*_hc2[6];
  const double _t72 = _t15*_t36;
  const double _t73 = _t21*_t54;
  const double _t74 = _t19*_t55;
  const double _t75 = _t2*params->gamma;
  const double _t76 = _t25*_t75;
  const double _t77 = _t34*_t45;
  const double _t78 = _t39*_t58;
  const double _t79 = _hc2[5]*_t24*_t9;
  const double _t80 = _t14*_t24;
  const double _t81 = _t36*_t80;
  const double _t82 = 0.3e1*_t66;
  const double _t83 = _t34*_t48;
  const double _t84 = 0.4e1*_hc2[12];
  const double _t85 = 0.12e2*_hc2[9];
  const double _t86 = _t1*_t58*params->gamma;
  const double _t87 = 0.3e1*_t56;
  const double _t88 = _t6*_t73;
  const double _t89 = 0.4e1*_hc2[5];
  const double _t90 = _t74*_t75;
  const double _t91 = _t6*_t89;
  const double _t92 = 0.6e1*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc2[15]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _hc2[16]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc2[15]*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _hc2[2]*_t10;
  const double _t97 = _hc2[6]*_t26;
  const double _t98 = 0.2e1*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t9*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t18*_t36;
  const double _t101 = 0.2e1*_t99;
  const double _t102 = _t51*_t9;
  const double _t103 = _hc2[19]*_t11;
  const double _t104 = 0.6e1*_hc2[19];
  const double _t105 = _hc2[15]*_t6;
  const double _t106 = _hc2[15]*_t9;
  const double _t107 = _t106*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = ((_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _hc2[15]*_t26;
  const double _t110 = _t108*_t16;
  const double _t111 = _t108*_t9;
  const double _t112 = _hc2[15]*_t11;
  const double _t113 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t113*_t18;
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_t3*_t6*params->gamma - _t10*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc2[2]*_t12 + _hc2[3]*_t7 + _t13*_t16;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t18 - ((_hc2[2]) * (_hc2[2]))*_t11 + 0.12e2*_hc2[2]*_t14*_t3*_t8*params->gamma - 0.4e1*_hc2[3]*_t17 + _hc2[4]*_t3*_t6*params->gamma;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5]*_t7 + _t19*_t22;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t23 + _hc2[6]*_t7 + _t24*_t25;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t23 + _hc2[2]*_t29 + _hc2[5]*_t28 - _hc2[6]*_t27 + _hc2[7]*_t7 - _t24*_t30;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t14*_t3*params->gamma - _hc2[2]*_t31 - _hc2[2]*_t35 + _hc2[3]*_t19*_t20*_t6*params->gamma - _hc2[3]*_t23 - _hc2[5]*_t32 + 0.6e1*_hc2[6]*_t14*_t3*_t8*params->gamma - _hc2[7]*_t12 + _hc2[8]*_t3*_t6*params->gamma + 0.2e1*_t13*_t14*_t19*_t20*params->gamma;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[5]*_t41 + _hc2[9]*_t7 - _t10*_t36 + _t22*_t37 + _t39*_t40;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc2[1]*_t42 + _hc2[1]*_t44 + _hc2[10]*_t7 + _hc2[6]*_t41 - _hc2[6]*_t43 + _t25*_t45 + _t25*_t48 - _t46*_t47;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t14*_t3*params->gamma - _hc2[10]*_t27 + _hc2[11]*_t3*_t6*params->gamma + 0.2e1*_hc2[2]*_t14*_t3*_t36*params->gamma + _hc2[2]*_t19*_t2*_t38*_t6*params->gamma + _hc2[2]*_t20*_t37*_t6*params->gamma - _hc2[2]*_t42 + 0.4e1*_hc2[5]*_t14*_t19*_t20*_t8*params->gamma - ((_hc2[6]) * (_hc2[6]))*_t26 - 0.4e1*_hc2[6]*_t46 + 0.2e1*_hc2[7]*_t19*_t20*_t6*params->gamma - _hc2[7]*_t43 + 0.2e1*_hc2[9]*_t14*_t3*_t8*params->gamma - _t30*_t45 - _t30*_t48 - _t36*_t49 - _t50*_t51;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12]*_t7 + _hc2[5]*_t63 - _hc2[9]*_t52 + _hc2[9]*_t64 + _t16*_t53 + _t22*_t54 - _t33*_t65 + _t55*_t57 + _t56*_t61 + _t58*_t59 + _t66*_t67;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[1]*_t15*_t69 - _hc2[1]*_t70 + 0.6e1*_hc2[1]*_t81 - _hc2[10]*_t52 + _hc2[10]*_t64 - _hc2[12]*_t17 + _hc2[13]*_t7 + _hc2[6]*_t63 + _hc2[6]*_t82 - _hc2[9]*_t31 - _hc2[9]*_t35 + _t25*_t73 + _t25*_t78 + _t61*_t76 - _t67*_t77 - _t67*_t83 + _t71*_t72 - _t71*_t79 + _t74*_t76;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc2[14]*_t7 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t18 + 0.8e1*_hc2[5]*_t6*_t60*_t75 - ((_hc2[9]) * (_hc2[9]))*_t11 + _t22*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) - _t23*_t84 + _t29*_t84 + _t37*_t55*_t87 + _t38*_t54*_t87 - _t45*_t92 - _t48*_t92 + 0.8e1*_t53*_t80 + _t57*(_hc0[12] - _hc1[12]) + _t59*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.3e1*_t60*_t86 + _t62*_t68 + _t66*_t68 + _t72*_t85 + 0.2e1*_t74*_t86 + _t78*_t91 - _t79*_t85 + _t88*_t89 + _t90*_t91;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15]*_t7;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[15]*_t17 + _hc2[16]*_t3*_t6*params->gamma;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[15]*_t28 - _hc2[16]*_t27 + _hc2[17]*_t7 - _hc2[2]*_t93;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[15]*_hc2[2]*_t14*_t3*params->gamma - _hc2[15]*_t32 + 0.6e1*_hc2[16]*_t14*_t3*_t8*params->gamma - _hc2[17]*_t12 + _hc2[18]*_t3*_t6*params->gamma - _hc2[2]*_t94 - _hc2[3]*_t93;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[15]*_t23 + _hc2[15]*_t29 + _hc2[19]*_t7;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_t14*_t3*params->gamma + _hc2[16]*_t19*_t20*_t6*params->gamma - _hc2[16]*_t23 - _hc2[19]*_t17 + _hc2[20]*_t3*_t6*params->gamma - _hc2[6]*_t93 - _t34*_t95;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[6]*_t14*_t3*params->gamma + 0.4e1*_hc2[1]*_hc2[16]*_hc2[5]*_t14*_t3*params->gamma + 0.2e1*_hc2[15]*_hc2[2]*_hc2[5]*_t14*_t3*params->gamma - _hc2[15]*_hc2[5]*_t49 + 0.2e1*_hc2[15]*_t14*_t19*_t20*_t8*params->gamma - _hc2[16]*_t97 - _hc2[16]*_t98 + _hc2[17]*_t19*_t20*_t6*params->gamma - _hc2[17]*_t23 + 0.2e1*_hc2[19]*_t14*_t3*_t8*params->gamma - _hc2[19]*_t96 - _hc2[20]*_t27 + _hc2[21]*_t3*_t6*params->gamma - _hc2[7]*_t93 - _t50*_t95;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[15]*_t42 + _hc2[15]*_t44 + _hc2[15]*_t62 + _hc2[15]*_t66 + _hc2[19]*_t41 - _hc2[19]*_t43 + _hc2[22]*_t7 - _t47*_t99;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[5]*_t14*_t19*_t20*params->gamma + 0.2e1*_hc2[1]*_hc2[15]*_hc2[9]*_t14*_t3*params->gamma - _hc2[1]*_hc2[15]*_t100 + 0.4e1*_hc2[1]*_hc2[19]*_hc2[5]*_t14*_t3*params->gamma - _hc2[10]*_t93 + 0.4e1*_hc2[15]*_hc2[5]*_hc2[6]*_t14*_t3*params->gamma - _hc2[15]*_t77 - _hc2[15]*_t83 - _hc2[16]*_t102 + 0.2e1*_hc2[16]*_t14*_t3*_t36*params->gamma + _hc2[16]*_t19*_t2*_t38*_t6*params->gamma + _hc2[16]*_t20*_t37*_t6*params->gamma - _hc2[16]*_t42 - _hc2[19]*_t97 - _hc2[19]*_t98 + 0.2e1*_hc2[20]*_t19*_t20*_t6*params->gamma - _hc2[20]*_t43 - _hc2[22]*_t17 + _hc2[23]*_t3*_t6*params->gamma - _hc2[6]*_t101;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[12]*_t93 - _hc2[15]*_hc2[9]*_t33*_t9 + _hc2[15]*_t15*_t69 - _hc2[15]*_t70 + 0.6e1*_hc2[15]*_t81 + _hc2[15]*_t88 + _hc2[19]*_t63 + _hc2[19]*_t82 - _hc2[22]*_t52 + _hc2[22]*_t64 + _hc2[24]*_t7 - _hc2[9]*_t103 + _t104*_t72 - _t104*_t79 + _t105*_t61*_t75 + _t105*_t78 + _t105*_t90 - _t107*_t45 - _t107*_t48;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25]*_t3*_t6*params->gamma - _t10*_t108;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t110 - _hc2[16]*_t109 - _hc2[25]*_t17 + _hc2[26]*_t7;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[16]*_t14*_t3*params->gamma - ((_hc2[16]) * (_hc2[16]))*_t26 - _hc2[17]*_t109 + 0.2e1*_hc2[2]*_t108*_t14*_t3*params->gamma + 0.2e1*_hc2[25]*_t14*_t3*_t8*params->gamma - _hc2[25]*_t96 - _hc2[26]*_t27 + _hc2[27]*_t3*_t6*params->gamma - _t108*_t49;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[19]*_t109 - _hc2[25]*_t23 + _hc2[25]*_t29 + _hc2[28]*_t7 + _hc2[5]*_t110 - _t111*_t24;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[19]*_t14*_t3*params->gamma + 0.2e1*_hc2[1]*_hc2[25]*_hc2[5]*_t14*_t3*params->gamma - _hc2[1]*_hc2[5]*_t108*_t18 + 0.2e1*_hc2[1]*_t108*_t14*_t19*_t20*params->gamma + 0.4e1*_hc2[15]*_hc2[16]*_hc2[5]*_t14*_t3*params->gamma - _hc2[16]*_hc2[19]*_t26 - _hc2[16]*_t101 - _hc2[20]*_t109 - _hc2[25]*_hc2[6]*_t10 - _hc2[25]*_t46 + _hc2[26]*_t19*_t20*_t6*params->gamma - _hc2[26]*_t23 - _hc2[28]*_t17 + _hc2[29]*_t3*_t6*params->gamma + 0.2e1*_hc2[6]*_t108*_t14*_t3*params->gamma;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc2[15]*_hc2[19]*_hc2[5]*_t14*_t3*params->gamma - ((_hc2[19]) * (_hc2[19]))*_t26 - 0.4e1*_hc2[19]*_t99 - _hc2[22]*_t109 - _hc2[25]*_t102 + 0.2e1*_hc2[25]*_t14*_t3*_t36*params->gamma + _hc2[25]*_t19*_t2*_t38*_t6*params->gamma + _hc2[25]*_t20*_t37*_t6*params->gamma - _hc2[25]*_t42 + 0.2e1*_hc2[28]*_t19*_t20*_t6*params->gamma - _hc2[28]*_t43 + _hc2[30]*_t3*_t6*params->gamma + 0.4e1*_hc2[5]*_t108*_t14*_t19*_t20*params->gamma + 0.2e1*_hc2[9]*_t108*_t14*_t3*params->gamma - _t100*_t108 - _t111*_t45 - _t111*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[25]*_t112 + _hc2[31]*_t7 + _t113*_t16;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc2[1]*_hc2[15]*_hc2[25]*_t14*_t3*params->gamma - _hc2[1]*_t114 + 0.6e1*_hc2[16]*_t108*_t14*_t3*params->gamma - _hc2[25]*_t94 - _hc2[26]*_t112 - _hc2[31]*_t17 + _hc2[32]*_t3*_t6*params->gamma;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc2[15]*_hc2[25]*_hc2[5]*_t14*_t3*params->gamma + 0.6e1*_hc2[19]*_t108*_t14*_t3*params->gamma - _hc2[25]*_t103 - _hc2[25]*_t106*_t33 - _hc2[28]*_t112 + _hc2[31]*_t19*_t20*_t6*params->gamma - _hc2[31]*_t23 + _hc2[33]*_t3*_t6*params->gamma - _hc2[5]*_t114 + 0.2e1*_t113*_t14*_t19*_t20*params->gamma;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t18 - ((_hc2[25]) * (_hc2[25]))*_t11 + 0.12e2*_hc2[25]*_t108*_t14*_t3*params->gamma - 0.4e1*_hc2[31]*_t93 + _hc2[34]*_t3*_t6*params->gamma;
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

#define _GGA_C_PBE_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_pbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t9 = _t2*_t7*((params->tscale) * (params->tscale))/(_t8 * _t8);
  const double _t10 = (0.1e1 / 0.48e2)*_t6*_t9;
  const double _t11 = (gaa * gaa);
  const double _t12 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / ((params->gamma)));
  const double _t14 = (_t8 * _t8 * _t8);
  const double _t15 = (0.1e1 / (_t14));
  const double _t20 = (M_CBRTPI * M_CBRTPI);
  const double _t21 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t22 = M_CBRT3;
  const double _t23 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t24 = _t23*params->BB;
  const double _t25 = _t22*_t24;
  const double _t26 = _t20*_t21*_t25;
  const double _t35 = _t14*params->gamma;
  double _hc0[5];
  f_pw_zeta0(p, _t5/POW_1_3(na), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t16 = xc_expm1(-_hc0[0]*_t13*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _hc1[0]*_t13;
  const double _t19 = _t17*_t18;
  const double _t27 = _t19*_t26;
  const double _t28 = _t12*_t27;
  const double _t29 = _t10*gaa + (0.1e1 / 0.768e3)*_t11*_t28;
  const double _t30 = _t17*_t29;
  const double _t31 = _t18*_t30 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t18*_t32;
  const double _t34 = _t29*_t33;
  const double _t36 = _hc0[0] + _t35*xc_log1p(_t34);
  const double zk = _t36;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t37 = (0.1e1 / (na * POW_1_3(na)));
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t44 = (0.7e1 / 0.144e3)*_t43*_t9;
  const double _t46 = _t2/pow(na, 0.6e1);
  const double _t47 = pow(_t8, -0.7e1);
  const double _t48 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t54 = POW_1_3(0.18e2);
  const double _t66 = _t15*_t48;
  const double _t38 = _hc0[1]*_t4;
  const double _t39 = _t37*_t38;
  const double _t40 = (0.1e1 / 0.6e1)*_t39;
  const double _t41 = _t34 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41));
  const double _t45 = _t27/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t49 = (0.1e1 / (_t16 * _t16));
  const double _t50 = _t16 + 0.1e1;
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = _t47*_t52;
  const double _t55 = _hc1[0]*_t24;
  const double _t56 = _t54*_t55;
  const double _t57 = _hc0[1]*_t56;
  const double _t58 = _t53*_t57;
  const double _t59 = _t11*_t58;
  const double _t60 = -0.7e1 / 0.1152e4*_t11*_t45 - _t44*gaa - 0.1e1 / 0.4608e4*_t46*_t59;
  const double _t61 = _t33*_t60;
  const double _t62 = (0.1e1 / (_t31 * _t31));
  const double _t63 = _t18*_t62;
  const double _t64 = _hc1[0]*_t29;
  const double _t65 = _t51*_t64;
  const double _t67 = _t65*_t66;
  const double _t68 = _t19*_t60;
  const double _t69 = _t40*_t67 - _t68;
  const double _t70 = _t29*_t69;
  const double _t71 = _t63*_t70;
  const double _t72 = _t61 + _t71;
  const double _t73 = _t10 + (0.1e1 / 0.384e3)*_t28*gaa;
  const double _t74 = ((_hc1[0]) * (_hc1[0]));
  const double _t75 = _t48*_t74;
  const double _t76 = _t62*_t73;
  const double _t77 = _t75*_t76;
  const double _t78 = _t30*_t77;
  const double _t79 = -_hc1[0]*_t13*_t32*_t73 + _t78;
  const double _t80 = -_t79;
  const double _t81 = _t35*_t42;
  const double _t82 = _t80*_t81;
  const double dF_dna = _t36 + na*(_t14*_t42*_t72*params->gamma - _t40);
  const double dF_dgaa = _t82*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t87 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t89 = (0.1e1 / (_t20));
  const double _t90 = _t88*_t89;
  const double _t91 = _t87*_t90;
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t98 = (0.35e2 / 0.216e3)*_t9*_t97;
  const double _t100 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t101 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t105 = (0.1e1 / 0.9216e4)*_t11;
  const double _t109 = pow(_t8, -0.10e2);
  const double _t110 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t114 = _t2/pow(na, 0.7e1);
  const double _t121 = (0.1e1 / 0.4608e4)*_t109;
  const double _t122 = _t11*_t121;
  const double _t132 = pow(_t8, -0.6e1);
  const double _t134 = (0.1e1 / 0.18e2)*_t91;
  const double _t147 = (0.1e1 / 0.2304e4)*_t46;
  const double _t166 = _t12*_t26;
  const double _t167 = (0.1e1 / 0.384e3)*_t166;
  const double _t83 = (0.1e1 / 0.3e1)*_t39;
  const double _t84 = _t38*_t6;
  const double _t85 = (0.2e1 / 0.9e1)*_t84;
  const double _t86 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t92 = _t86*_t91;
  const double _t93 = -_t72;
  const double _t94 = _t35/(_t41 * _t41);
  const double _t95 = _t72*_t94;
  const double _t96 = _t93*_t95;
  const double _t99 = _t27/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t102 = _t101*_t55;
  const double _t103 = _t100*_t102;
  const double _t104 = _t103*_t52;
  const double _t106 = _hc0[2]*_t47;
  const double _t107 = ((_hc0[1]) * (_hc0[1]));
  const double _t108 = _t103*_t107;
  const double _t111 = _t110*_t49;
  const double _t112 = _t111*_t50;
  const double _t113 = _t109*_t112;
  const double _t115 = _t114*_t58;
  const double _t116 = (_t50 * _t50);
  const double _t117 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t118 = _t110*_t117;
  const double _t119 = _t116*_t118;
  const double _t120 = _t108*_t119;
  const double _t123 = _t104*_t105*_t106 - _t105*_t108*_t113 + (0.1e1 / 0.432e3)*_t11*_t115 + (0.119e3 / 0.3456e4)*_t11*_t99 + _t120*_t122 + _t98*gaa;
  const double _t124 = _t123*_t33;
  const double _t125 = _t63*_t69;
  const double _t126 = 0.2e1*_t60;
  const double _t127 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t128 = _t127*_t18;
  const double _t129 = _t67*_t83 - 0.2e1*_t68;
  const double _t130 = _t129*_t70;
  const double _t131 = _t128*_t130;
  const double _t133 = _t107*_t132;
  const double _t135 = _t133*_t134;
  const double _t136 = _t116*_t64;
  const double _t137 = _t117*_t136;
  const double _t138 = _t110*_t137;
  const double _t139 = _t123*_t19;
  const double _t140 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t3*_t37*_t48*_t49*_t50*_t60 + (0.1e1 / 0.36e2)*_hc1[0]*_t107*_t110*_t132*_t29*_t49*_t50*_t87*_t88*_t89 - _t135*_t138 - _t139 - _t67*_t85 - _t67*_t92;
  const double _t141 = _t29*_t63;
  const double _t142 = _t140*_t141;
  const double _t143 = _t124 + _t125*_t126 + _t131 + _t142;
  const double _t144 = _t143*_t81;
  const double _t145 = _t79*_t95;
  const double _t146 = (0.7e1 / 0.576e3)*_t45;
  const double _t148 = _t147*_t58;
  const double _t149 = -_t146*gaa - _t148*gaa - _t44;
  const double _t150 = _t149*_t33;
  const double _t151 = _t17*_t77;
  const double _t152 = _t51*_t66;
  const double _t153 = _hc1[0]*_t152;
  const double _t154 = _t153*_t73;
  const double _t155 = _t149*_t19;
  const double _t156 = _t154*_t40 - _t155;
  const double _t157 = _t141*_t156;
  const double _t158 = _t63*_t73;
  const double _t159 = _t158*_t69;
  const double _t160 = _t69*_t73;
  const double _t161 = _t30*_t75;
  const double _t162 = _t127*_t161;
  const double _t163 = 0.2e1*_t162;
  const double _t164 = _t150 - _t151*_t60 + _t157 + _t159 - _t160*_t163;
  const double _t165 = _t164*_t81;
  const double _t168 = _t17*_t75;
  const double _t169 = _t168*_t32;
  const double _t170 = (_t73 * _t73);
  const double _t171 = 0.2e1*_t170;
  const double _t172 = _t168*_t62;
  const double _t173 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t174 = _t111*_t173;
  const double _t175 = _t174*_t62;
  const double _t176 = _t167*_t175;
  const double _t177 = _t127*_t174;
  const double _t178 = _t171*_t177;
  const double _t179 = _t167*_t169 - _t171*_t172 - _t176*_t29 + _t178*_t29;
  const double _t180 = _t179*_t81;
  const double _t181 = _t79*_t94;
  const double _t182 = _t181*_t80;
  const double d2F_dna2 = 0.2e1*_t72*_t81 - _t83 + na*(_t144 + _t85 + _t92 + _t96);
  const double d2F_dna_dgaa = _t82 + na*(_t145 + _t165);
  const double d2F_dgaa2 = _t180*na + _t182*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t186 = (0.1e1 / (na * na * na * na));
  const double _t187 = (0.1e1 / (M_PI));
  const double _t193 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t210 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t211 = (0.455e3 / 0.648e3)*_t210*_t9;
  const double _t212 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t214 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t218 = pow(na, -0.8e1);
  const double _t220 = (0.1e1 / 0.27648e5)*_t11;
  const double _t221 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t227 = pow(_t8, -0.13e2);
  const double _t229 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t236 = (0.1e1 / 0.4608e4)*_t11;
  const double _t259 = _t186*_t187;
  const double _t263 = pow(_t8, -0.9e1);
  const double _t271 = (0.1e1 / 0.6e1)*_t263;
  const double _t307 = (0.1e1 / 0.2304e4)*_t109;
  const double _t340 = (0.1e1 / 0.192e3)*_t166;
  const double _t347 = (0.1e1 / 0.64e2)*_t166;
  const double _t183 = (0.2e1 / 0.3e1)*_t84;
  const double _t184 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t185 = _t184*_t91;
  const double _t188 = _hc0[3]*_t187;
  const double _t189 = _t186*_t188;
  const double _t190 = (0.1e1 / 0.36e2)*_t189;
  const double _t191 = _t38*_t43;
  const double _t192 = (0.14e2 / 0.27e2)*_t191;
  const double _t194 = _hc0[2]*_t90;
  const double _t195 = _t193*_t194;
  const double _t196 = (0.1e1 / 0.9e1)*_t195;
  const double _t197 = -0.2e1*_t61 - 0.2e1*_t71;
  const double _t198 = _t35/(_t41 * _t41 * _t41);
  const double _t199 = _t198*_t72;
  const double _t200 = _t199*_t93;
  const double _t201 = _t197*_t200;
  const double _t202 = _t93*_t94;
  const double _t203 = _t143*_t202;
  const double _t204 = -_t143;
  const double _t205 = _t204*_t95;
  const double _t206 = 0.3e1*_t123;
  const double _t207 = _t60*_t69;
  const double _t208 = _t128*_t129;
  const double _t209 = 0.3e1*_t208;
  const double _t213 = _t11*_t27;
  const double _t215 = _t102*_t11;
  const double _t216 = _t214*_t215;
  const double _t217 = _t106*_t52;
  const double _t219 = _t2*_t59;
  const double _t222 = _hc1[0]*_t25*_t3;
  const double _t223 = _t221*_t222;
  const double _t224 = _hc0[3]*_t53;
  const double _t225 = _t223*_t224;
  const double _t226 = _t109*_t119;
  const double _t228 = _t223*_t227;
  const double _t230 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t231 = _t229*_t230;
  const double _t232 = _t231*_t51;
  const double _t233 = _t228*_t232;
  const double _t234 = _hc0[1]*_hc0[2];
  const double _t235 = _t119*_t223*_t234;
  const double _t237 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t238 = (_t50 * _t50 * _t50);
  const double _t239 = _t231*_t238;
  const double _t240 = _t237*_t239;
  const double _t241 = _t228*_t240;
  const double _t242 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t109*_t11*_t110*_t22*_t221*_t23*_t3*_t49*_t50*params->BB + (0.1e1 / 0.512e3)*_hc1[0]*_t101*_t107*_t109*_t11*_t110*_t214*_t23*_t49*_t50*params->BB + (0.1e1 / 0.4608e4)*_hc1[0]*_t11*_t116*_t117*_t22*_t221*_t227*_t229*_t23*_t230*_t3*params->BB - 0.1e1 / 0.256e3*_t107*_t216*_t226 - _t122*_t235 - _t211*gaa - 0.595e3 / 0.2592e4*_t212*_t213 - 0.1e1 / 0.512e3*_t216*_t217 - 0.455e3 / 0.20736e5*_t218*_t219 - _t220*_t225 - _t220*_t233 - _t236*_t241;
  const double _t243 = _hc0[1]*_t37*_t5;
  const double _t244 = _t243*_t67 - 0.3e1*_t68;
  const double _t245 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t246 = _t130*_t245;
  const double _t247 = _t18*_t246;
  const double _t248 = _t60*_t63;
  const double _t249 = 0.3e1*_t140;
  const double _t250 = (0.4e1 / 0.9e1)*_t84;
  const double _t251 = (0.1e1 / 0.18e2)*_t67;
  const double _t252 = _hc0[2]*_t91;
  const double _t253 = _t133*_t91;
  const double _t254 = _t138*_t253;
  const double _t255 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t3*_t37*_t48*_t49*_t50*_t60 + (0.1e1 / 0.18e2)*_hc1[0]*_t107*_t110*_t132*_t29*_t49*_t50*_t87*_t88*_t89 - 0.2e1*_t139 - _t250*_t67 - _t251*_t252 - 0.1e1 / 0.9e1*_t254;
  const double _t256 = _t128*_t70;
  const double _t257 = _t208*_t29;
  const double _t258 = 0.2e1*_t140;
  const double _t260 = _t112*_t64;
  const double _t261 = _hc0[1]*_t132;
  const double _t262 = _t259*_t260*_t261;
  const double _t264 = _t231*_t263;
  const double _t265 = _t264*_t65;
  const double _t266 = _t259*_t265;
  const double _t267 = (0.1e1 / 0.6e1)*_t118;
  const double _t268 = _t136*_t259;
  const double _t269 = _hc0[2]*_t261;
  const double _t270 = _t268*_t269;
  const double _t272 = _t117*_t229;
  const double _t273 = _t230*_t272;
  const double _t274 = _t268*_t273;
  const double _t275 = _hc1[0]*_t259;
  const double _t276 = _t271*_t275;
  const double _t277 = _t237*_t29;
  const double _t278 = _t239*_t277;
  const double _t279 = _t133*_t90;
  const double _t280 = _t193*_t279;
  const double _t281 = _t260*_t280;
  const double _t282 = _t138*_t280;
  const double _t283 = _hc1[0]*_t60;
  const double _t284 = _t152*_t283;
  const double _t285 = _t253*_t283;
  const double _t286 = _t112*_t285;
  const double _t287 = _t116*_t267;
  const double _t288 = _t123*_t153;
  const double _t289 = _t19*_t242;
  const double _t290 = -_t183*_t284 - _t184*_t262 - _t185*_t284 + _t190*_t67 + _t192*_t67 + _t196*_t67 + _t243*_t288 + (0.1e1 / 0.36e2)*_t266 + _t267*_t270 - _t271*_t274 + _t276*_t278 - 0.1e1 / 0.9e1*_t281 + (0.2e1 / 0.9e1)*_t282 - _t285*_t287 + (0.1e1 / 0.12e2)*_t286 - _t289;
  const double _t291 = _t125*_t206 + _t141*_t290 + _t207*_t209 + _t242*_t33 + _t244*_t247 + _t248*_t249 + _t255*_t256 + _t257*_t258;
  const double _t292 = _t291*_t81;
  const double _t293 = _t33*_t73;
  const double _t294 = -0.2e1*_t293 + 0.2e1*_t78;
  const double _t295 = _t200*_t294;
  const double _t296 = _t164*_t94;
  const double _t297 = _t296*_t93;
  const double _t298 = -_t164;
  const double _t299 = _t298*_t95;
  const double _t300 = _t143*_t181;
  const double _t301 = (0.119e3 / 0.1728e4)*_t99;
  const double _t302 = (0.1e1 / 0.4608e4)*_hc0[2];
  const double _t303 = _t302*_t47;
  const double _t304 = _t104*_t303;
  const double _t305 = _t108*_t112*_t121;
  const double _t306 = (0.1e1 / 0.216e3)*_t115;
  const double _t308 = _t120*_t307;
  const double _t309 = _t301*gaa + _t304*gaa - _t305*gaa + _t306*gaa + _t308*gaa + _t98;
  const double _t310 = _t156*_t63;
  const double _t311 = 0.2e1*_t125;
  const double _t312 = _t127*_t168;
  const double _t313 = _t160*_t312;
  const double _t314 = _t156*_t29;
  const double _t315 = _t154*_t83 - 0.2e1*_t155;
  const double _t316 = _t129*_t245;
  const double _t317 = _t161*_t316;
  const double _t318 = 0.3e1*_t160;
  const double _t319 = _hc1[0]*_t73;
  const double _t320 = _t19*_t309;
  const double _t321 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t149*_t15*_t3*_t37*_t48*_t49*_t50 + (0.1e1 / 0.36e2)*_hc1[0]*_t107*_t110*_t132*_t49*_t50*_t73*_t87*_t88*_t89 - _t119*_t135*_t319 - _t154*_t85 - _t154*_t92 - _t320;
  const double _t322 = _t162*_t73;
  const double _t323 = -_t123*_t151 + _t126*_t310 + _t140*_t158 + _t141*_t321 + _t149*_t311 + _t160*_t208 + _t208*_t314 + _t256*_t315 - _t258*_t322 + _t309*_t33 - 0.4e1*_t313*_t60 - _t317*_t318;
  const double _t324 = _t323*_t81;
  const double _t325 = -_t179;
  const double _t326 = _t325*_t95;
  const double _t327 = _t199*_t294;
  const double _t328 = _t327*_t79;
  const double _t329 = 0.2e1*_t181;
  const double _t330 = -_t146 - _t148;
  const double _t331 = 0.2e1*_t151;
  const double _t332 = _t24*_t74;
  const double _t333 = _hc0[1]*_t118*_t332*_t47*_t50*_t54;
  const double _t334 = _t19*_t330;
  const double _t335 = _t147*_t333 - _t334;
  const double _t336 = _t167*_t172;
  const double _t337 = 0.2e1*_t158;
  const double _t338 = 0.4e1*_t170;
  const double _t339 = _t312*_t338;
  const double _t341 = 0.4e1*_t322;
  const double _t342 = _t245*_t70;
  const double _t343 = 0.6e1*_t170;
  const double _t344 = _t126*_t170*_t177 + _t141*_t335 - _t149*_t331 + _t156*_t337 - _t156*_t341 + _t174*_t342*_t343 - _t176*_t60 - _t177*_t340*_t70 + _t33*_t330 + _t336*_t69 - _t339*_t69;
  const double _t345 = _t344*_t81;
  const double _t346 = (_t73 * _t73 * _t73);
  const double _t348 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t349 = _t272*_t348;
  const double _t350 = _t245*_t349;
  const double _t351 = 0.6e1*_t346*_t350;
  const double _t352 = -0.6e1*_t110*_t127*_t173*_t346*_t49 - 0.1e1 / 0.64e2*_t117*_t12*_t127*_t20*_t21*_t22*_t229*_t23*_t29*_t348*_t73*params->BB + _t174*_t347*_t76 + _t29*_t351;
  const double _t353 = -_t352;
  const double _t354 = _t353*_t81;
  const double _t355 = _t325*_t94;
  const double _t356 = _t355*_t80;
  const double _t357 = _t179*_t329;
  const double _t358 = _t294*_t79;
  const double _t359 = _t198*_t80;
  const double _t360 = _t358*_t359;
  const double d3F_dna3 = 0.3e1*_t144 + _t183 + _t185 + 0.3e1*_t96 + na*(-_t190 - _t192 - _t196 + _t201 + 0.2e1*_t203 + _t205 + _t292);
  const double d3F_dna2_dgaa = 0.2e1*_t145 + 0.2e1*_t165 + na*(_t295 + _t297 + _t299 + _t300 + _t324);
  const double d3F_dna_dgaa2 = _t180 + _t182 + na*(_t164*_t329 + _t326 + _t328 + _t345);
  const double d3F_dgaa3 = _t354*na + _t356*na + _t357*na + _t360*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t361 = pow(na, -0.5e1);
  const double _t362 = (0.2e1 / 0.9e1)*_t361;
  const double _t364 = (M_PI * M_CBRTPI);
  const double _t365 = (0.1e1 / (_t364));
  const double _t366 = _t1*_t210*_t365;
  const double _t386 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t389 = _t89/pow(na, 0.10e2);
  const double _t396 = pow(params->gamma, -0.5e1);
  const double _t403 = _t11*_t227;
  const double _t422 = _t187*_t361;
  const double _t423 = pow(_t8, -0.12e2);
  const double _t437 = (0.1e1 / 0.13824e5)*gaa;
  const double _t456 = (0.1e1 / 0.128e3)*_t166;
  const double _t462 = (0.1e1 / 0.24576e5)*_t364*_t386*_t7*((params->BB) * (params->BB))*pow(params->tscale, 0.8e1)/pow(_t8, 0.8e1);
  const double _t363 = _t188*_t362;
  const double _t367 = (0.1e1 / 0.216e3)*_hc0[4]*_t366;
  const double _t368 = (0.140e3 / 0.81e2)*_t38*_t97;
  const double _t369 = (0.40e2 / 0.81e2)*_t12*_t194;
  const double _t370 = _t197*_t93;
  const double _t371 = _t35/(_t41 * _t41 * _t41 * _t41);
  const double _t372 = _t371*_t72;
  const double _t373 = _t370*_t372;
  const double _t374 = _t143*_t198;
  const double _t375 = 0.4e1*_t125;
  const double _t376 = _t197*_t199;
  const double _t377 = _t143*_t94;
  const double _t378 = 0.6e1*_t123;
  const double _t379 = 0.4e1*_t207;
  const double _t380 = _t18*_t244;
  const double _t381 = _t316*_t380;
  const double _t382 = pow(_t31, -0.5e1);
  const double _t383 = _t130*_t382;
  const double _t384 = _t128*_t255;
  const double _t385 = _t140*_t60;
  const double _t387 = _t215*_t386;
  const double _t388 = (0.565e3 / 0.20736e5)*_t387;
  const double _t390 = _t11*_t56;
  const double _t391 = _t222/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t392 = _t11*_t391;
  const double _t393 = _t107*_t226;
  const double _t394 = _hc0[3]*_t11*_t389*_t57;
  const double _t395 = _t234*_t392;
  const double _t397 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t398 = _t396*_t397;
  const double _t399 = _t389*_t398/pow(_t8, 0.16e2);
  const double _t400 = _t390*_t399;
  const double _t401 = ((_hc0[2]) * (_hc0[2]));
  const double _t402 = _t389*_t401;
  const double _t404 = _t391*_t403;
  const double _t405 = _t107*_t229;
  const double _t406 = _t220*_t56;
  const double _t407 = _hc1[0]*_t238;
  const double _t408 = _t24*_t407*_t54;
  const double _t409 = (_t50 * _t50 * _t50 * _t50)/pow(_t16, 0.5e1);
  const double _t410 = _t116*_t273;
  const double _t411 = (0.5e1 / 0.864e3)*_t404;
  const double _t412 = _t302*_t389*_t403;
  const double _t413 = _t237*_t405;
  const double _t414 = _hc0[2]*_t227*_t389*_t405*_t406*_t51 + (0.1e1 / 0.165888e6)*_hc0[4]*_t389*_t390*_t53 - _t107*_t113*_t388 - _t107*_t116*_t272*_t412*_t56 - 0.1e1 / 0.55296e5*_t113*_t390*_t402 - 0.1e1 / 0.41472e5*_t113*_t394 - 0.5e1 / 0.1728e4*_t113*_t395 + (0.7e1 / 0.82944e5)*_t116*_t117*_t400 + (0.13685e5 / 0.7776e4)*_t213*_t221 + _t217*_t388 + (0.3325e4 / 0.15552e5)*_t219/pow(na, 0.9e1) + (0.5e1 / 0.5184e4)*_t224*_t392 + (0.1e1 / 0.20736e5)*_t226*_t394 + (0.5e1 / 0.864e3)*_t226*_t395 + _t226*_t402*_t406 + (0.5e1 / 0.5184e4)*_t232*_t404 - _t236*_t237*_t399*_t408 + _t240*_t411 + (0.565e3 / 0.10368e5)*_t387*_t393 + (0.1e1 / 0.6912e4)*_t400*_t409 - 0.1e1 / 0.165888e6*_t400*_t51 + _t408*_t412*_t413 - _t410*_t411 + (0.910e3 / 0.243e3)*_t9*gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t415 = _t342*_t380;
  const double _t416 = _t249*_t29;
  const double _t417 = _t263*_t278;
  const double _t418 = (0.4e1 / 0.3e1)*_hc1[0];
  const double _t419 = _t152*_t418*_t84;
  const double _t420 = (0.1e1 / 0.6e1)*_t252;
  const double _t421 = (0.1e1 / 0.3e1)*_t119;
  const double _t424 = _t138*_t366;
  const double _t425 = _t366*_t405;
  const double _t426 = _t366*_t398*_t423;
  const double _t427 = _t275*_t60;
  const double _t428 = _hc1[0]*_t253;
  const double _t429 = -0.3e1*_t293 + 0.3e1*_t78;
  const double _t430 = _t164*_t198;
  const double _t431 = _t294*_t93;
  const double _t432 = 0.2e1*_t431;
  const double _t433 = 0.2e1*_t298;
  const double _t434 = _t156*_t60;
  const double _t435 = _t128*_t315;
  const double _t436 = _t102*_t214*gaa;
  const double _t438 = (0.1e1 / 0.4608e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t109*_t110*_t22*_t221*_t23*_t3*_t49*_t50*gaa*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t101*_t107*_t109*_t110*_t214*_t23*_t49*_t50*gaa*params->BB + (0.1e1 / 0.2304e4)*_hc1[0]*_t116*_t117*_t22*_t221*_t227*_t229*_t23*_t230*_t3*gaa*params->BB - 0.455e3 / 0.10368e5*_t2*_t218*_t58*gaa - _t211 - 0.595e3 / 0.1296e4*_t212*_t27*gaa - 0.1e1 / 0.256e3*_t217*_t436 - _t225*_t437 - _t233*_t437 - _t235*_t307*gaa - 0.1e1 / 0.2304e4*_t241*gaa - 0.1e1 / 0.128e3*_t393*_t436;
  const double _t439 = _t168*_t316;
  const double _t440 = _t312*_t73;
  const double _t441 = _t208*_t73;
  const double _t442 = _t161*_t245;
  const double _t443 = 0.6e1*_t317*_t73;
  const double _t444 = _t275*_t73;
  const double _t445 = _t276*_t73;
  const double _t446 = _t280*_t319;
  const double _t447 = _t149*_t153;
  const double _t448 = _t177*_t29;
  const double _t449 = (0.1e1 / 0.192e3)*_t110*_t12*_t173*_t20*_t21*_t22*_t23*_t29*_t49*_t62*params->BB - _t169*_t340 + 0.4e1*_t17*_t170*_t48*_t62*_t74 - _t338*_t448;
  const double _t450 = _t372*_t429;
  const double _t451 = _t301 + _t304 - _t305 + _t306 + _t308;
  const double _t452 = _t166*_t177;
  const double _t453 = 0.12e2*_t170;
  const double _t454 = _t174*_t245;
  const double _t455 = 0.2e1*_t435;
  const double _t457 = _t100*_t101*_t332;
  const double _t458 = _t449*_t79;
  const double _t459 = 0.2e1*_t325;
  const double _t460 = 0.3e1*_t358;
  const double _t461 = 0.3e1*_t181;
  const double _t463 = 0.24e2*(_t73 * _t73 * _t73 * _t73);
  const double _t464 = (0.3e1 / 0.32e2)*_t166*_t170;
  const double _t465 = pow(_hc1[0], 0.5e1)*_t277*_t396;
  const double _t466 = _t80*na;
  const double _t467 = _t179*na;
  const double _t468 = _t359*na;
  const double d4F_dna4 = -0.1e1 / 0.9e1*_t189 - 0.56e2 / 0.27e2*_t191 - 0.4e1 / 0.9e1*_t195 + 0.4e1*_t201 + 0.8e1*_t203 + 0.4e1*_t205 + 0.4e1*_t292 + na*(_t200*(-0.2e1*_t124 - 0.2e1*_t131 - 0.2e1*_t142 - _t375*_t60) + 0.3e1*_t202*_t291 + 0.2e1*_t204*_t376 + 0.3e1*_t204*_t377 - _t291*_t95 + _t363 + _t367 + _t368 + _t369 + 0.3e1*_t370*_t374 + _t373*(-0.3e1*_t61 - 0.3e1*_t71) + _t81*(_t140*_t378*_t63 + _t141*((0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t110*_t116*_t117*_t132*_t186*_t187*_t60 + (0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t110*_t132*_t187*_t29*_t361*_t49*_t50 + (0.1e1 / 0.54e2)*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t110*_t132*_t210*_t29*_t365*_t49*_t50 + (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t242*_t3*_t37*_t48*_t49*_t50 + (0.56e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t15*_t3*_t43*_t48*_t49*_t50*_t60 + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[0]*_t1*_t107*_t116*_t117*_t210*_t229*_t263*_t29*_t365 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t15*_t193*_t48*_t49*_t50*_t60*_t88*_t89 - _hc0[2]*_t271*_t277*_t407*_t425 + (0.1e1 / 0.9e1)*_hc0[3]*_hc1[0]*_t15*_t186*_t187*_t48*_t49*_t50*_t60 - 0.1e1 / 0.27e2*_hc0[3]*_t261*_t424 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t110*_t132*_t210*_t29*_t365*_t401*_t49*_t50 + (0.1e1 / 0.6e1)*_hc1[0]*_t1*_t210*_t237*_t238*_t29*_t365*_t396*_t397*_t423 + (0.1e1 / 0.216e3)*_hc1[0]*_t1*_t210*_t29*_t365*_t396*_t397*_t423*_t49*_t50 + (0.8e1 / 0.9e1)*_hc1[0]*_t107*_t110*_t116*_t117*_t132*_t193*_t60*_t88*_t89 + (0.40e2 / 0.81e2)*_hc1[0]*_t107*_t110*_t12*_t132*_t29*_t49*_t50*_t88*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t107*_t110*_t123*_t132*_t49*_t50*_t87*_t88*_t89 + (0.4e1 / 0.3e1)*_hc1[0]*_t116*_t117*_t187*_t229*_t230*_t263*_t29*_t361 + (0.2e1 / 0.3e1)*_hc1[0]*_t186*_t187*_t229*_t230*_t237*_t238*_t263*_t60 + (0.1e1 / 0.9e1)*_hc1[0]*_t186*_t187*_t229*_t230*_t263*_t49*_t50*_t60 - 0.1e1 / 0.3e1*_t112*_t269*_t427 - 0.4e1 / 0.9e1*_t112*_t280*_t283 - 0.2e1 / 0.3e1*_t116*_t263*_t273*_t427 - 0.4e1 / 0.3e1*_t118*_t136*_t269*_t422 - 0.80e2 / 0.81e2*_t12*_t138*_t279 - _t123*_t419 - _t123*_t421*_t428 - 0.1e1 / 0.36e2*_t132*_t401*_t424 - 0.7e1 / 0.108e3*_t137*_t426 - _t187*_t265*_t362 - _t19*_t414 - _t263*_t425*_t65*_t86 - _t288*_t420 - _t363*_t67 - _t367*_t67 - _t368*_t67 - _t369*_t67 - 0.1e1 / 0.9e1*_t409*_t426*_t64 - _t417*_t418*_t422) + _t208*_t378*_t69 + 0.8e1*_t208*_t385 + _t242*_t375 + _t247*(_hc0[1]*_hc1[0]*_t1*_t15*_t3*_t37*_t48*_t49*_t50*_t60 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t110*_t132*_t29*_t49*_t50*_t87*_t88*_t89 - 0.3e1*_t139 - _t183*_t67 - _t185*_t67 - 0.1e1 / 0.6e1*_t254) + 0.4e1*_t248*_t290 + 0.2e1*_t255*_t415 + _t256*(-0.1e1 / 0.6e1*_hc0[2]*_t262 + (0.1e1 / 0.3e1)*_t118*_t270 + _t189*_t251 + (0.28e2 / 0.27e2)*_t191*_t67 + (0.2e1 / 0.9e1)*_t195*_t67 - 0.1e1 / 0.3e1*_t263*_t274 + (0.1e1 / 0.18e2)*_t266 + (0.1e1 / 0.3e1)*_t275*_t417 - 0.2e1 / 0.9e1*_t281 + (0.4e1 / 0.9e1)*_t282 - _t284*_t420 - _t285*_t421 + (0.1e1 / 0.6e1)*_t286 + _t288*_t39 - 0.2e1*_t289 - _t419*_t60) + 0.3e1*_t257*_t290 + _t33*_t414 + _t379*_t381 + _t379*_t384 + _t380*_t383*((0.2e1 / 0.3e1)*_t39*_t67 - 0.4e1*_t68) + _t381*_t416 + _t384*_t416));
  const double d4F_dna3_dgaa = 0.3e1*_t295 + 0.3e1*_t297 + 0.3e1*_t299 + 0.3e1*_t300 + 0.3e1*_t324 + na*(_t181*_t291 + _t200*(0.4e1*_t127*_t17*_t29*_t48*_t69*_t73*_t74 - 0.2e1*_t150 - 0.2e1*_t157 - 0.2e1*_t159 + 0.2e1*_t17*_t48*_t60*_t62*_t73*_t74) + 0.2e1*_t202*_t323 + _t204*_t296 + _t204*_t327 + _t298*_t376 - _t323*_t95 + _t370*_t430 + _t373*_t429 + _t374*_t432 + _t377*_t433 + _t81*(0.3e1*_t125*_t309 - 0.4e1*_t129*_t160*_t161*_t244*_t382 - _t140*_t443 + _t141*((0.1e1 / 0.12e2)*_t112*_t149*_t428 - _t112*_t184*_t261*_t444 - 0.1e1 / 0.9e1*_t112*_t446 + (0.2e1 / 0.9e1)*_t119*_t446 - _t149*_t287*_t428 + _t153*_t243*_t309 + _t154*_t190 + _t154*_t192 + _t154*_t196 - _t183*_t447 - _t185*_t447 - _t19*_t438 + _t240*_t445 + (0.1e1 / 0.36e2)*_t264*_t275*_t51*_t73 + _t269*_t287*_t444 - _t410*_t445) + _t149*_t209*_t69 + _t149*_t249*_t63 - _t151*_t242 + _t158*_t290 + _t160*_t381 + _t160*_t384 - 0.9e1*_t160*_t439*_t60 - _t163*_t290*_t73 + _t206*_t310 + 0.3e1*_t207*_t435 + _t209*_t434 + _t247*(_t154*_t243 - 0.3e1*_t155) + 0.3e1*_t248*_t321 - _t255*_t318*_t442 + _t256*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t149*_t15*_t3*_t37*_t48*_t49*_t50 - _hc0[2]*_t134*_t154 + (0.1e1 / 0.18e2)*_hc1[0]*_t107*_t110*_t132*_t49*_t50*_t73*_t87*_t88*_t89 - 0.1e1 / 0.9e1*_t119*_t253*_t319 - _t154*_t250 - 0.2e1*_t320) + 0.2e1*_t257*_t321 + _t258*_t29*_t435 + _t258*_t441 - _t313*_t378 + _t314*_t381 + _t314*_t384 + _t315*_t415 + _t33*_t438 - 0.6e1*_t385*_t440));
  const double d4F_dna2_dgaa2 = 0.4e1*_t164*_t181 + 0.2e1*_t326 + 0.2e1*_t328 + 0.2e1*_t345 + na*(_t143*_t355 + _t200*_t449 + _t202*_t344 + _t296*_t433 + _t323*_t329 + _t327*_t433 - _t344*_t95 + _t358*_t374 + _t430*_t432 + _t431*_t450 + _t81*(-_t123*_t176 + _t123*_t178 + _t126*_t335*_t63 + _t129*_t167*_t312*_t69 + _t140*_t29*_t343*_t454 + _t140*_t336 - _t140*_t339 - _t140*_t340*_t448 + _t141*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t3*_t330*_t37*_t48*_t49*_t50 + (0.1e1 / 0.4608e4)*_t100*_t101*_t107*_t109*_t117*_t229*_t23*_t50*_t74*params->BB - 0.1e1 / 0.1728e4*_t114*_t333 - _t116*_t307*_t413*_t457 - _t118*_t303*_t457*_t50 - _t19*_t451) + 0.4e1*_t149*_t310 - 0.8e1*_t149*_t313 + 0.2e1*_t156*_t441 - _t156*_t443 - 0.6e1*_t160*_t315*_t442 + _t160*_t455 - _t174*_t246*_t456 + _t174*_t383*_t453 - 0.1e1 / 0.96e2*_t207*_t452 + _t207*_t453*_t454 + _t256*((0.1e1 / 0.1152e4)*_t333*_t46 - 0.2e1*_t334) + _t257*_t335 - _t309*_t331 + _t311*_t330 + _t314*_t455 + _t321*_t337 - _t321*_t341 + _t33*_t451 - _t343*_t439*_t69 - 0.8e1*_t434*_t440));
  const double d4F_dna_dgaa3 = _t354 + _t356 + _t357 + _t360 + na*(_t199*_t458 + 0.3e1*_t296*_t325 + _t327*_t459 + _t344*_t461 + _t352*_t95 + _t358*_t450 + _t430*_t460 + _t81*(0.3e1*_hc1[0]*_t13*_t335*_t62*_t73 + 0.6e1*_t110*_t127*_t149*_t170*_t173*_t49 + 0.18e2*_t110*_t156*_t170*_t173*_t245*_t29*_t49 + 0.18e2*_t110*_t173*_t245*_t346*_t49*_t69 + (0.1e1 / 0.64e2)*_t117*_t12*_t127*_t20*_t21*_t22*_t229*_t23*_t348*_t60*_t73*params->BB + (0.3e1 / 0.64e2)*_t117*_t12*_t20*_t21*_t22*_t229*_t23*_t245*_t29*_t348*_t69*_t73*params->BB + (0.1e1 / 0.128e3)*_t12*_t156*_t17*_t20*_t21*_t22*_t23*_t48*_t62*_t74*params->BB - _t149*_t175*_t456 - 0.3e1*_t151*_t330 - _t156*_t312*_t453 - 0.1e1 / 0.32e2*_t160*_t452 - _t177*_t314*_t347 - 0.6e1*_t322*_t335 - 0.24e2*_t346*_t349*_t382*_t70 - _t351*_t60));
  const double d4F_dgaa4 = _t198*_t460*_t467 + _t294*_t459*_t468 + _t352*_t466*_t94 + _t353*_t461*na + 0.3e1*_t355*_t467 + _t358*_t371*_t429*_t466 + _t458*_t468 + _t81*na*(_t127*_t349*_t464 + _t127*_t462*_t465 - _t245*_t464*_t465 - _t349*_t462*_t62 - _t350*_t463 + _t382*_t463*_t465);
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
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t8*(-_t12 + 0.2e1*na);
  const double _t14 = _t13 <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t16 = _t13 > 0;
  const double _t17 = p->zeta_threshold - 0.1e1;
  const double _t18 = my_piecewise3(_t16, _t9, _t17);
  const double _t19 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t18));
  const double _t20 = -0.2e1*nb;
  const double _t21 = _t8*(-_t12 - _t20);
  const double _t22 = _t21 <= 0;
  const double _t23 = _t21 > 0;
  const double _t24 = my_piecewise3(_t23, -_t9, _t17);
  const double _t25 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t24));
  const double _t26 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, _t19) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t15, _t25) + 0.1e1;
  const double _t27 = (_t26 * _t26);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t30 = ((params->tscale) * (params->tscale));
  const double _t31 = _t29*_t3*_t30;
  const double _t32 = _t28*_t31;
  const double _t33 = _t11*_t32;
  const double _t34 = (0.1e1 / 0.48e2)*_t33;
  const double _t35 = (_t10 * _t10);
  const double _t36 = (_t26 * _t26 * _t26);
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (0.1e1 / ((params->gamma)));
  const double _t39 = _t37*_t38;
  const double _t44 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t45 = M_CBRT3;
  const double _t46 = (M_CBRTPI * M_CBRTPI);
  const double _t47 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t48 = _t45*_t46*_t47*params->BB;
  const double _t49 = _t44*_t48;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.768e3)*_t52;
  const double _t62 = _t36*params->gamma;
  double _hc0[15];
  f_pw(p, _t6/POW_1_3(_t1), _t9, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t40 = xc_expm1(-_hc0[0]*_t39);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _hc1[0]*_t38;
  const double _t43 = _t41*_t42;
  const double _t50 = _t43*_t49;
  const double _t51 = _t35*_t50;
  const double _t54 = _t51*_t53;
  const double _t55 = _t10*_t34 + _t54;
  const double _t56 = _t41*_t55;
  const double _t57 = _t42*_t56 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t42*_t58;
  const double _t60 = _t55*_t59;
  const double _t61 = xc_log1p(_t60);
  const double _t63 = _hc0[0] + _t61*_t62;
  const double zk = _t63;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t64 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t65 = _t5*_t64;
  const double _t66 = (0.1e1 / 0.6e1)*_t65;
  const double _t68 = -_t8;
  const double _t69 = (0.1e1 / (_t1 * _t1));
  const double _t70 = _t69*_t7;
  const double _t71 = _t68 + _t70;
  const double _t72 = -_t71;
  const double _t75 = my_piecewise3(_t16, _t72, 0);
  const double _t76 = _t18 + 0.1e1;
  const double _t77 = (0.1e1 / (_t76));
  const double _t78 = _t19 + 0.1e1;
  const double _t79 = (0.2e1 / 0.3e1)*_t78;
  const double _t80 = _t77*_t79;
  const double _t81 = my_piecewise3(_t14, 0, _t75*_t80);
  const double _t82 = my_piecewise3(_t23, _t71, 0);
  const double _t83 = _t24 + 0.1e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t25 + 0.1e1;
  const double _t86 = (0.2e1 / 0.3e1)*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = my_piecewise3(_t22, 0, _t82*_t87);
  const double _t89 = _t81 + _t88;
  const double _t90 = -_t89;
  const double _t91 = pow(_t26, -0.5e1);
  const double _t92 = -0.2e1*_t81 - 0.2e1*_t88;
  const double _t93 = _t35*_t53;
  const double _t96 = (0.3e1 / 0.2e1)*_t81 + (0.3e1 / 0.2e1)*_t88;
  const double _t97 = -_t96;
  const double _t98 = _t38*_t44;
  const double _t108 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t109 = _t108*_t32;
  const double _t110 = (0.7e1 / 0.144e3)*_t109;
  const double _t111 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t132 = _t27*params->gamma;
  const double _t136 = _t70 + _t8;
  const double _t137 = -_t136;
  const double _t140 = my_piecewise3(_t23, _t136, 0);
  const double _t141 = my_piecewise3(_t22, 0, _t140*_t87);
  const double _t142 = my_piecewise3(_t16, _t137, 0);
  const double _t143 = my_piecewise3(_t14, 0, _t142*_t80);
  const double _t144 = _t141 + _t143;
  const double _t145 = -_t144;
  const double _t146 = -0.2e1*_t141 - 0.2e1*_t143;
  const double _t148 = (0.3e1 / 0.2e1)*_t141 + (0.3e1 / 0.2e1)*_t143;
  const double _t149 = -_t148;
  const double _t168 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t173 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t181 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t67 = -_hc0[5]*_t66;
  const double _t73 = _hc0[1]*_t72;
  const double _t74 = _t67 + _t73;
  const double _t94 = _t40 + 0.1e1;
  const double _t95 = _t39*_t74;
  const double _t99 = _hc0[0]*_t98;
  const double _t100 = _t97*_t99;
  const double _t101 = -_t100 - _t95;
  const double _t102 = _t101*_t94;
  const double _t103 = (0.1e1 / (_t40 * _t40));
  const double _t104 = _t103*_t42;
  const double _t105 = _t102*_t104;
  const double _t106 = _t105*_t49;
  const double _t107 = _t106*_t93;
  const double _t112 = _t111*_t50;
  const double _t113 = (0.7e1 / 0.1152e4)*_t112;
  const double _t114 = _t113*_t35;
  const double _t115 = _t10*_t110 + _t114;
  const double _t116 = (0.1e1 / 0.768e3)*_hc1[0]*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.48e2)*_t10*_t11*_t29*_t3*_t30*_t37*_t90 - _t107 - _t115;
  const double _t117 = _t116*_t59;
  const double _t118 = (0.1e1 / (_t57 * _t57));
  const double _t119 = _t118*_t42;
  const double _t120 = _t42*_t55;
  const double _t121 = _t103*_t120;
  const double _t122 = _t102*_t121;
  const double _t123 = _t116*_t43;
  const double _t124 = _t122 - _t123;
  const double _t125 = _t124*_t55;
  const double _t126 = _t119*_t125;
  const double _t127 = _t117 + _t126;
  const double _t128 = _t60 + 0.1e1;
  const double _t129 = (0.1e1 / (_t128));
  const double _t130 = _t129*_t62;
  const double _t131 = _t127*_t130;
  const double _t133 = _t132*_t61;
  const double _t134 = _t133*_t96;
  const double _t135 = _t131 + _t134;
  const double _t138 = _hc0[1]*_t137;
  const double _t139 = _t138 + _t67;
  const double _t147 = _t139*_t39;
  const double _t150 = _t149*_t99;
  const double _t151 = -_t147 - _t150;
  const double _t152 = _t104*_t94;
  const double _t153 = _t151*_t152;
  const double _t154 = _t153*_t49;
  const double _t155 = _t154*_t93;
  const double _t156 = (0.1e1 / 0.768e3)*_hc1[0]*_t146*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.48e2)*_t10*_t11*_t145*_t29*_t3*_t30*_t37 - _t115 - _t155;
  const double _t157 = _t156*_t59;
  const double _t158 = _t121*_t94;
  const double _t159 = _t151*_t158;
  const double _t160 = _t156*_t43;
  const double _t161 = _t159 - _t160;
  const double _t162 = _t119*_t55;
  const double _t163 = _t161*_t162;
  const double _t164 = _t157 + _t163;
  const double _t165 = _t130*_t164;
  const double _t166 = _t133*_t148;
  const double _t167 = _t165 + _t166;
  const double _t169 = _t50*_t53;
  const double _t170 = _t168*_t169 + _t34;
  const double _t171 = _t118*_t170;
  const double _t172 = ((_hc1[0]) * (_hc1[0]));
  const double _t174 = _t172*_t173;
  const double _t175 = _t174*_t56;
  const double _t176 = _t171*_t175;
  const double _t177 = -_hc1[0]*_t170*_t38*_t58 + _t176;
  const double _t178 = -_t177;
  const double _t179 = _t130*_t178;
  const double _t180 = _t1*_t179;
  const double _t182 = _t169*_t181 + (0.1e1 / 0.24e2)*_t33;
  const double _t183 = _t118*_t182;
  const double _t184 = _t175*_t183;
  const double _t185 = -_hc1[0]*_t182*_t38*_t58 + _t184;
  const double _t186 = -_t185;
  const double _t187 = _t130*_t186;
  const double dF_dna = _t1*(_t135 + _t74) + _t63;
  const double dF_dnb = _t1*(_t139 + _t167) + _t63;
  const double dF_dgaa = _t180;
  const double dF_dgab = _t1*_t187;
  const double dF_dgbb = _t180;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t188 = (0.1e1 / 0.3e1)*_t65;
  const double _t191 = (0.2e1 / 0.9e1)*_t11;
  const double _t193 = 0.2e1*_t69;
  const double _t194 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t195 = 0.2e1*_t194;
  const double _t196 = _t195*_t7;
  const double _t197 = -_t193 + _t196;
  const double _t215 = _t97*_t98;
  const double _t217 = (_t75 * _t75);
  const double _t218 = (0.1e1 / (_t76 * _t76));
  const double _t219 = _t218*_t78;
  const double _t220 = (0.2e1 / 0.9e1)*_t219;
  const double _t221 = my_piecewise3(_t16, _t197, 0);
  const double _t222 = my_piecewise3(_t14, 0, -_t217*_t220 + _t221*_t80);
  const double _t223 = my_piecewise3(_t23, -_t197, 0);
  const double _t224 = (_t82 * _t82);
  const double _t225 = (0.1e1 / (_t83 * _t83));
  const double _t226 = _t225*_t85;
  const double _t227 = (0.2e1 / 0.9e1)*_t226;
  const double _t228 = my_piecewise3(_t22, 0, _t223*_t87 - _t224*_t227);
  const double _t229 = (0.3e1 / 0.2e1)*_t222 + (0.3e1 / 0.2e1)*_t228;
  const double _t230 = -_t229;
  const double _t232 = _t92*_t97;
  const double _t233 = _t38*_t91;
  const double _t239 = _t49*_t93;
  const double _t241 = (0.7e1 / 0.576e3)*_t111;
  const double _t242 = _t241*_t35;
  const double _t244 = _t48*_t91;
  const double _t246 = (0.1e1 / 0.384e3)*_t52;
  const double _t247 = _t246*_t92;
  const double _t248 = _t247*_t35;
  const double _t250 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t251 = _t250*_t32;
  const double _t252 = (0.35e2 / 0.216e3)*_t251;
  const double _t253 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t258 = _t31*_t37;
  const double _t259 = _t108*_t258;
  const double _t260 = _t259*_t90;
  const double _t261 = (0.7e1 / 0.72e2)*_t260;
  const double _t262 = _t222 + _t228;
  const double _t263 = -_t262;
  const double _t264 = _t11*_t258;
  const double _t265 = _t263*_t264;
  const double _t266 = (0.1e1 / 0.48e2)*_t265;
  const double _t267 = _t31*_t44;
  const double _t268 = _t11*_t267;
  const double _t269 = _t268*_t90;
  const double _t270 = _t269*_t97;
  const double _t271 = (0.1e1 / 0.48e2)*_t270;
  const double _t276 = -0.2e1*_t222 - 0.2e1*_t228;
  const double _t287 = _t246*_t49;
  const double _t288 = _t287*_t35;
  const double _t290 = -0.5e1 / 0.2e1*_t81 - 0.5e1 / 0.2e1*_t88;
  const double _t291 = pow(_t26, -0.6e1);
  const double _t321 = _t89*_t96;
  const double _t343 = _t149*_t98;
  const double _t345 = my_piecewise3(_t16, _t196, 0);
  const double _t346 = _t142*_t220;
  const double _t347 = my_piecewise3(_t14, 0, _t345*_t80 - _t346*_t75);
  const double _t348 = my_piecewise3(_t23, -_t196, 0);
  const double _t349 = _t140*_t227;
  const double _t350 = my_piecewise3(_t22, 0, _t348*_t87 - _t349*_t82);
  const double _t351 = (0.3e1 / 0.2e1)*_t347 + (0.3e1 / 0.2e1)*_t350;
  const double _t352 = -_t351;
  const double _t360 = (0.7e1 / 0.1152e4)*_t35;
  const double _t365 = _t92*_t93;
  const double _t374 = (0.7e1 / 0.144e3)*_t260;
  const double _t375 = _t145*_t259;
  const double _t376 = (0.7e1 / 0.144e3)*_t375;
  const double _t377 = _t347 + _t350;
  const double _t378 = -_t377;
  const double _t379 = _t264*_t378;
  const double _t380 = (0.1e1 / 0.48e2)*_t379;
  const double _t381 = _t149*_t269;
  const double _t382 = (0.1e1 / 0.48e2)*_t381;
  const double _t386 = -0.2e1*_t347 - 0.2e1*_t350;
  const double _t388 = -0.5e1 / 0.2e1*_t141 - 0.5e1 / 0.2e1*_t143;
  const double _t415 = _t193 + _t196;
  const double _t425 = my_piecewise3(_t16, _t415, 0);
  const double _t426 = (_t142 * _t142);
  const double _t427 = my_piecewise3(_t14, 0, -_t220*_t426 + _t425*_t80);
  const double _t428 = (_t140 * _t140);
  const double _t429 = my_piecewise3(_t23, -_t415, 0);
  const double _t430 = my_piecewise3(_t22, 0, -_t227*_t428 + _t429*_t87);
  const double _t431 = (0.3e1 / 0.2e1)*_t427 + (0.3e1 / 0.2e1)*_t430;
  const double _t432 = -_t431;
  const double _t440 = _t246*_t35;
  const double _t443 = (0.7e1 / 0.72e2)*_t375;
  const double _t444 = _t427 + _t430;
  const double _t445 = -_t444;
  const double _t446 = _t264*_t445;
  const double _t447 = (0.1e1 / 0.48e2)*_t446;
  const double _t448 = (0.1e1 / 0.48e2)*_t268;
  const double _t449 = _t145*_t149;
  const double _t450 = _t448*_t449;
  const double _t452 = -0.2e1*_t427 - 0.2e1*_t430;
  const double _t558 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t572 = (0.1e1 / 0.192e3)*_t52;
  const double _t582 = (0.1e1 / 0.96e2)*_t52;
  const double _t189 = -_hc0[5]*_t188;
  const double _t190 = _hc0[5]*_t5;
  const double _t192 = _t190*_t191;
  const double _t198 = _hc0[1]*_t197;
  const double _t199 = -_hc0[6]*_t66;
  const double _t200 = _hc0[2]*_t72 + _t199;
  const double _t201 = _t200*_t72;
  const double _t202 = -_hc0[9]*_t66;
  const double _t203 = _hc0[6]*_t72 + _t202;
  const double _t204 = _t198 + _t201 - _t203*_t66;
  const double _t205 = _t192 + _t204;
  const double _t206 = _t119*_t124;
  const double _t207 = 0.2e1*_t206;
  const double _t208 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t209 = 0.2e1*_t122;
  const double _t210 = -0.2e1*_t123 + _t209;
  const double _t211 = _t208*_t210;
  const double _t212 = _t125*_t42;
  const double _t213 = _t211*_t212;
  const double _t214 = _t205*_t39;
  const double _t216 = _t215*_t74;
  const double _t231 = _t230*_t99;
  const double _t234 = _hc0[0]*_t233;
  const double _t235 = _t232*_t234;
  const double _t236 = _t231 + _t235;
  const double _t237 = -_t214 - 0.2e1*_t216 - _t236;
  const double _t238 = _t152*_t237;
  const double _t240 = _t238*_t239;
  const double _t243 = _t106*_t242;
  const double _t245 = _t105*_t244;
  const double _t249 = _t245*_t248;
  const double _t254 = _t253*_t50;
  const double _t255 = (0.119e3 / 0.3456e4)*_t254;
  const double _t256 = _t255*_t35;
  const double _t257 = _t10*_t252 + _t256;
  const double _t272 = _t43*_t48;
  const double _t273 = _t272*_t91;
  const double _t274 = _t273*_t92;
  const double _t275 = _t241*_t274;
  const double _t277 = _t273*_t276;
  const double _t278 = (_t101 * _t101);
  const double _t279 = _t278*_t94;
  const double _t280 = _t104*_t279;
  const double _t281 = _t239*_t280;
  const double _t282 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t283 = (_t94 * _t94);
  const double _t284 = _t282*_t283;
  const double _t285 = _t278*_t42;
  const double _t286 = _t284*_t285;
  const double _t289 = _t286*_t288;
  const double _t292 = _t272*_t291;
  const double _t293 = _t292*_t92;
  const double _t294 = _t290*_t293;
  const double _t295 = -_t10*_t261 + _t10*_t266 + _t10*_t271 - _t275*_t35 + _t277*_t93 - _t281 + _t289 + _t294*_t93;
  const double _t296 = -_t240 + _t243 - _t249 + _t257 + _t295;
  const double _t297 = _t296*_t59;
  const double _t298 = _t33*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t54;
  const double _t299 = _t104*_t298;
  const double _t300 = _t279*_t299;
  const double _t301 = 0.2e1*_t284;
  const double _t302 = _t298*_t42;
  const double _t303 = _t278*_t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t158*_t237;
  const double _t306 = _t105*_t116;
  const double _t307 = 0.2e1*_t306;
  const double _t308 = _t296*_t43;
  const double _t309 = _t300 - _t304 + _t305 + _t307 - _t308;
  const double _t310 = _t162*_t309;
  const double _t311 = _t116*_t207 + _t213 + _t297 + _t310;
  const double _t312 = _t130*_t311;
  const double _t313 = _t133*_t229;
  const double _t314 = (0.1e1 / (_t128 * _t128));
  const double _t315 = _t314*_t62;
  const double _t316 = -_t127;
  const double _t317 = _t127*_t316;
  const double _t318 = _t315*_t317;
  const double _t319 = _t61*params->gamma;
  const double _t320 = _t26*_t319;
  const double _t322 = _t320*_t321;
  const double _t323 = _t129*_t132;
  const double _t324 = _t323*_t96;
  const double _t325 = _t127*_t324;
  const double _t326 = _t312 + _t313 + _t318 + _t322 + 0.2e1*_t325;
  const double _t327 = _t156*_t206;
  const double _t328 = _t119*_t161;
  const double _t329 = _t116*_t328;
  const double _t330 = 0.2e1*_t159;
  const double _t331 = -0.2e1*_t160 + _t330;
  const double _t332 = _t208*_t331;
  const double _t333 = _t212*_t332;
  const double _t334 = _hc0[2]*_t137 + _t199;
  const double _t335 = _t334*_t72;
  const double _t336 = _hc0[1]*_t196;
  const double _t337 = _hc0[6]*_t137 + _t202;
  const double _t338 = _t192 - _t337*_t66;
  const double _t339 = _t335 + _t336 + _t338;
  const double _t340 = _t339*_t39;
  const double _t341 = _t139*_t98;
  const double _t342 = _t341*_t97;
  const double _t344 = _t343*_t74;
  const double _t353 = _t352*_t99;
  const double _t354 = _t146*_t234;
  const double _t355 = _t354*_t97;
  const double _t356 = _t353 + _t355;
  const double _t357 = -_t340 - _t342 - _t344 - _t356;
  const double _t358 = _t152*_t357;
  const double _t359 = _t239*_t358;
  const double _t361 = _t106*_t111;
  const double _t362 = _t360*_t361;
  const double _t363 = _t111*_t154;
  const double _t364 = _t153*_t244;
  const double _t366 = _t364*_t365;
  const double _t367 = _t146*_t245;
  const double _t368 = _t367*_t93;
  const double _t369 = _t107*_t151;
  const double _t370 = _t101*_t151;
  const double _t371 = _t370*_t42;
  const double _t372 = _t284*_t371;
  const double _t373 = _t288*_t372;
  const double _t383 = _t111*_t274;
  const double _t384 = _t146*_t273;
  const double _t385 = _t111*_t384;
  const double _t387 = _t273*_t386;
  const double _t389 = _t293*_t388;
  const double _t390 = -_t10*_t374 - _t10*_t376 + _t10*_t380 + _t10*_t382 - _t360*_t383 - _t360*_t385 + _t387*_t93 + _t389*_t93;
  const double _t391 = _t257 - _t359 + _t360*_t363 + _t362 - _t366 - _t368 - _t369 + _t373 + _t390;
  const double _t392 = _t391*_t59;
  const double _t393 = _t122*_t151;
  const double _t394 = _t120*_t301;
  const double _t395 = _t370*_t394;
  const double _t396 = _t158*_t357;
  const double _t397 = _t116*_t151;
  const double _t398 = _t152*_t397;
  const double _t399 = _t105*_t156;
  const double _t400 = _t391*_t43;
  const double _t401 = _t393 - _t395 + _t396 + _t398 + _t399 - _t400;
  const double _t402 = _t162*_t401;
  const double _t403 = _t327 + _t329 + _t333 + _t392 + _t402;
  const double _t404 = _t130*_t403;
  const double _t405 = _t133*_t351;
  const double _t406 = _t164*_t96;
  const double _t407 = _t323*_t406;
  const double _t408 = _t148*_t323;
  const double _t409 = _t127*_t408;
  const double _t410 = -_t164;
  const double _t411 = _t315*_t410;
  const double _t412 = _t127*_t411;
  const double _t413 = _t144*_t320;
  const double _t414 = _t413*_t96;
  const double _t416 = _hc0[1]*_t415;
  const double _t417 = _t137*_t334;
  const double _t418 = _t416 + _t417;
  const double _t419 = _t338 + _t418;
  const double _t420 = 0.2e1*_t328;
  const double _t421 = _t120*_t332;
  const double _t422 = _t161*_t421;
  const double _t423 = _t39*_t419;
  const double _t424 = 0.2e1*_t341;
  const double _t433 = _t432*_t99;
  const double _t434 = _t149*_t354;
  const double _t435 = _t433 + _t434;
  const double _t436 = -_t149*_t424 - _t423 - _t435;
  const double _t437 = _t152*_t436;
  const double _t438 = _t239*_t437;
  const double _t439 = _t154*_t242;
  const double _t441 = _t146*_t364;
  const double _t442 = _t440*_t441;
  const double _t451 = _t241*_t384;
  const double _t453 = _t273*_t452;
  const double _t454 = (_t151 * _t151);
  const double _t455 = _t152*_t454;
  const double _t456 = _t239*_t455;
  const double _t457 = _t42*_t454;
  const double _t458 = _t284*_t457;
  const double _t459 = _t288*_t458;
  const double _t460 = _t292*_t388;
  const double _t461 = _t146*_t460;
  const double _t462 = -_t10*_t443 + _t10*_t447 + _t10*_t450 - _t35*_t451 + _t453*_t93 - _t456 + _t459 + _t461*_t93;
  const double _t463 = _t257 - _t438 + _t439 - _t442 + _t462;
  const double _t464 = _t463*_t59;
  const double _t465 = _t299*_t94;
  const double _t466 = _t454*_t465;
  const double _t467 = _t301*_t302;
  const double _t468 = _t454*_t467;
  const double _t469 = _t158*_t436;
  const double _t470 = 0.2e1*_t156;
  const double _t471 = _t153*_t470;
  const double _t472 = _t43*_t463;
  const double _t473 = _t466 - _t468 + _t469 + _t471 - _t472;
  const double _t474 = _t162*_t473;
  const double _t475 = _t156*_t420 + _t422 + _t464 + _t474;
  const double _t476 = _t130*_t475;
  const double _t477 = _t133*_t431;
  const double _t478 = _t164*_t411;
  const double _t479 = _t148*_t413;
  const double _t480 = 0.2e1*_t408;
  const double _t481 = _t164*_t480 + _t476 + _t477 + _t478 + _t479;
  const double _t482 = _t178*_t324;
  const double _t483 = _t127*_t315;
  const double _t484 = _t177*_t483;
  const double _t485 = _t106*_t53;
  const double _t486 = _t168*_t485;
  const double _t487 = _t110 + _t113*_t168;
  const double _t488 = -0.1e1 / 0.768e3*_hc1[0]*_t168*_t38*_t41*_t45*_t46*_t47*_t52*_t91*_t92*params->BB + _t487;
  const double _t489 = (0.1e1 / 0.48e2)*_t11*_t29*_t3*_t30*_t37*_t90 - _t486 - _t488;
  const double _t490 = _t489*_t59;
  const double _t491 = _t174*_t41;
  const double _t492 = _t116*_t491;
  const double _t493 = _t105*_t170;
  const double _t494 = _t43*_t489;
  const double _t495 = _t493 - _t494;
  const double _t496 = _t162*_t495;
  const double _t497 = _t170*_t206;
  const double _t498 = 0.2e1*_t170;
  const double _t499 = _t175*_t208;
  const double _t500 = _t124*_t499;
  const double _t501 = -_t171*_t492 + _t490 + _t496 + _t497 - _t498*_t500;
  const double _t502 = _t130*_t501;
  const double _t503 = _t482 + _t484 + _t502;
  const double _t504 = _t1*_t503 + _t179;
  const double _t505 = _t186*_t324;
  const double _t506 = _t185*_t483;
  const double _t507 = _t181*_t485;
  const double _t508 = (0.7e1 / 0.72e2)*_t109 + _t113*_t181;
  const double _t509 = -0.1e1 / 0.768e3*_hc1[0]*_t181*_t38*_t41*_t45*_t46*_t47*_t52*_t91*_t92*params->BB + _t508;
  const double _t510 = (0.1e1 / 0.24e2)*_t11*_t29*_t3*_t30*_t37*_t90 - _t507 - _t509;
  const double _t511 = _t510*_t59;
  const double _t512 = _t105*_t182;
  const double _t513 = _t43*_t510;
  const double _t514 = _t512 - _t513;
  const double _t515 = _t162*_t514;
  const double _t516 = _t182*_t206;
  const double _t517 = 0.2e1*_t182;
  const double _t518 = -_t183*_t492 - _t500*_t517 + _t511 + _t515 + _t516;
  const double _t519 = _t130*_t518;
  const double _t520 = _t505 + _t506 + _t519;
  const double _t521 = _t178*_t408;
  const double _t522 = _t164*_t315;
  const double _t523 = _t177*_t522;
  const double _t524 = _t154*_t53;
  const double _t525 = _t168*_t524;
  const double _t526 = -0.1e1 / 0.768e3*_hc1[0]*_t146*_t168*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB + _t487;
  const double _t527 = (0.1e1 / 0.48e2)*_t11*_t145*_t29*_t3*_t30*_t37 - _t525 - _t526;
  const double _t528 = _t527*_t59;
  const double _t529 = _t156*_t491;
  const double _t530 = _t153*_t170;
  const double _t531 = _t43*_t527;
  const double _t532 = _t530 - _t531;
  const double _t533 = _t162*_t532;
  const double _t534 = _t170*_t328;
  const double _t535 = _t161*_t499;
  const double _t536 = -_t171*_t529 - _t498*_t535 + _t528 + _t533 + _t534;
  const double _t537 = _t130*_t536;
  const double _t538 = _t521 + _t523 + _t537;
  const double _t539 = _t1*_t538 + _t179;
  const double _t540 = _t186*_t408;
  const double _t541 = _t185*_t522;
  const double _t542 = _t181*_t524;
  const double _t543 = -0.1e1 / 0.768e3*_hc1[0]*_t146*_t181*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB + _t508;
  const double _t544 = (0.1e1 / 0.24e2)*_t11*_t145*_t29*_t3*_t30*_t37 - _t542 - _t543;
  const double _t545 = _t544*_t59;
  const double _t546 = _t153*_t182;
  const double _t547 = _t43*_t544;
  const double _t548 = _t546 - _t547;
  const double _t549 = _t162*_t548;
  const double _t550 = _t182*_t328;
  const double _t551 = -_t183*_t529 - _t517*_t535 + _t545 + _t549 + _t550;
  const double _t552 = _t130*_t551;
  const double _t553 = _t540 + _t541 + _t552;
  const double _t554 = _t118*_t491;
  const double _t555 = (_t170 * _t170);
  const double _t556 = 0.2e1*_t555;
  const double _t557 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t559 = _t103*_t557*_t558;
  const double _t560 = _t118*_t559;
  const double _t561 = _t55*_t560;
  const double _t562 = -0.2e1*_t103*_t208*_t55*_t555*_t557*_t558 - 0.1e1 / 0.384e3*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*_t58*params->BB + _t287*_t561 + _t554*_t556;
  const double _t563 = -_t562;
  const double _t564 = _t130*_t563;
  const double _t565 = _t177*_t315;
  const double _t566 = _t178*_t565;
  const double _t567 = _t1*_t564 + _t1*_t566;
  const double _t568 = _t185*_t315;
  const double _t569 = _t178*_t568;
  const double _t570 = _t171*_t491;
  const double _t571 = 0.2e1*_t570;
  const double _t573 = _t49*_t491*_t58;
  const double _t574 = _t49*_t561;
  const double _t575 = -_t572*_t573 + _t572*_t574;
  const double _t576 = -0.2e1*_t103*_t170*_t182*_t208*_t55*_t557*_t558 + _t182*_t571 + _t575;
  const double _t577 = -_t576;
  const double _t578 = _t130*_t577;
  const double _t579 = _t1*_t578;
  const double _t580 = (_t182 * _t182);
  const double _t581 = _t554*_t580;
  const double _t583 = -_t573*_t582 + _t574*_t582;
  const double _t584 = -0.2e1*_t103*_t208*_t55*_t557*_t558*_t580 + 0.2e1*_t581 + _t583;
  const double _t585 = -_t584;
  const double _t586 = _t130*_t585;
  const double _t587 = _t186*_t568;
  const double _t588 = _t186*_t565;
  const double d2F_dna2 = _t1*(_t205 + _t326) + 0.2e1*_t131 + 0.2e1*_t134 + _t189 + 0.2e1*_t73;
  const double d2F_dna_dnb = _t1*(_t339 + _t404 + _t405 + _t407 + _t409 + _t412 + _t414) + _t135 + _t138 + _t167 + _t189 + _t73;
  const double d2F_dnb2 = _t1*(_t419 + _t481) + 0.2e1*_t138 + 0.2e1*_t165 + 0.2e1*_t166 + _t189;
  const double d2F_dna_dgaa = _t504;
  const double d2F_dna_dgab = _t1*_t520 + _t187;
  const double d2F_dna_dgbb = _t504;
  const double d2F_dnb_dgaa = _t539;
  const double d2F_dnb_dgab = _t1*_t553 + _t187;
  const double d2F_dnb_dgbb = _t539;
  const double d2F_dgaa2 = _t567;
  const double d2F_dgaa_dgab = _t1*_t569 + _t579;
  const double d2F_dgaa_dgbb = _t567;
  const double d2F_dgab2 = _t1*_t586 + _t1*_t587;
  const double d2F_dgab_dgbb = _t1*_t588 + _t579;
  const double d2F_dgbb2 = _t567;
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
  const double _t589 = (0.2e1 / 0.3e1)*_t11;
  const double _t591 = _t6*_t64;
  const double _t592 = (0.14e2 / 0.27e2)*_t108;
  const double _t596 = (0.4e1 / 0.9e1)*_t11;
  const double _t598 = 0.6e1*_t194;
  const double _t599 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t600 = _t599*_t7;
  const double _t601 = 0.6e1*_t600;
  const double _t602 = -_t598 + _t601;
  const double _t603 = -_t602;
  const double _t605 = _t191*_t5;
  const double _t613 = 0.2e1*_t197;
  const double _t638 = _t259*_t263;
  const double _t639 = (0.7e1 / 0.48e2)*_t638;
  const double _t640 = (_t75 * _t75 * _t75);
  const double _t641 = (0.1e1 / (_t76 * _t76 * _t76));
  const double _t642 = (0.8e1 / 0.27e2)*_t641*_t78;
  const double _t643 = my_piecewise3(_t16, _t603, 0);
  const double _t644 = _t218*_t79;
  const double _t645 = _t221*_t644;
  const double _t646 = my_piecewise3(_t14, 0, _t640*_t642 + _t643*_t80 - _t645*_t75);
  const double _t647 = my_piecewise3(_t23, _t602, 0);
  const double _t648 = (_t82 * _t82 * _t82);
  const double _t649 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t650 = (0.8e1 / 0.27e2)*_t649*_t85;
  const double _t651 = _t225*_t86;
  const double _t652 = _t223*_t651;
  const double _t653 = my_piecewise3(_t22, 0, _t647*_t87 + _t648*_t650 - _t652*_t82);
  const double _t654 = _t646 + _t653;
  const double _t655 = -_t654;
  const double _t656 = _t264*_t655;
  const double _t657 = (0.1e1 / 0.48e2)*_t656;
  const double _t658 = _t250*_t258;
  const double _t659 = _t658*_t90;
  const double _t660 = (0.35e2 / 0.72e2)*_t659;
  const double _t661 = _t10*_t90;
  const double _t662 = _t108*_t267;
  const double _t663 = _t661*_t662;
  const double _t664 = _t663*_t97;
  const double _t665 = (0.1e1 / 0.24e2)*_t268;
  const double _t666 = _t263*_t97;
  const double _t667 = _t665*_t666;
  const double _t668 = (0.1e1 / 0.48e2)*_t10;
  const double _t669 = _t230*_t269;
  const double _t670 = _t31*_t91;
  const double _t671 = _t11*_t670;
  const double _t672 = (0.1e1 / 0.48e2)*_t671;
  const double _t673 = _t661*_t672;
  const double _t675 = (0.7e1 / 0.384e3)*_t35;
  const double _t676 = -0.2e1*_t646 - 0.2e1*_t653;
  const double _t678 = _t253*_t35;
  const double _t683 = _t111*_t49;
  const double _t684 = (0.7e1 / 0.192e3)*_t683;
  const double _t692 = _t49*_t52;
  const double _t693 = (0.1e1 / 0.128e3)*_t692;
  const double _t694 = _t35*_t693;
  const double _t701 = _t230*_t98;
  const double _t709 = (0.3e1 / 0.2e1)*_t646 + (0.3e1 / 0.2e1)*_t653;
  const double _t710 = -_t709;
  const double _t712 = _t291*_t38;
  const double _t714 = _t232*_t290;
  const double _t722 = -0.5e1 / 0.2e1*_t222 - 0.5e1 / 0.2e1*_t228;
  const double _t724 = _t675*_t683;
  const double _t726 = (0.1e1 / 0.256e3)*_t52;
  const double _t727 = _t35*_t726;
  const double _t728 = _t244*_t92;
  const double _t729 = _t727*_t728;
  const double _t731 = _t276*_t727;
  const double _t735 = (0.1e1 / 0.128e3)*_t52;
  const double _t738 = -_t69*_t7;
  const double _t739 = _t738 + _t8;
  const double _t752 = pow(_t26, -0.7e1);
  const double _t753 = -0.3e1*_t81 - 0.3e1*_t88;
  const double _t754 = _t752*_t753;
  const double _t755 = _t290*_t754;
  const double _t756 = _t111*_t35;
  const double _t757 = (0.7e1 / 0.192e3)*_t756;
  const double _t760 = _t727*_t92;
  const double _t761 = _t291*_t48;
  const double _t765 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t766 = _t32*_t765;
  const double _t767 = (0.455e3 / 0.648e3)*_t766;
  const double _t768 = _t10*_t767;
  const double _t769 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t770 = (0.595e3 / 0.2592e4)*_t769;
  const double _t802 = (0.1e1 / 0.2e1)*_t81 + (0.1e1 / 0.2e1)*_t88;
  const double _t839 = _t259*_t378;
  const double _t840 = (0.7e1 / 0.72e2)*_t839;
  const double _t841 = _t10*_t840;
  const double _t842 = (0.7e1 / 0.144e3)*_t638;
  const double _t843 = -_t195 + _t601;
  const double _t844 = -_t843;
  const double _t845 = my_piecewise3(_t16, _t844, 0);
  const double _t846 = (0.4e1 / 0.9e1)*_t219;
  const double _t847 = _t345*_t846;
  const double _t848 = my_piecewise3(_t14, 0, _t142*_t217*_t642 - _t221*_t346 - _t75*_t847 + _t80*_t845);
  const double _t849 = my_piecewise3(_t23, _t843, 0);
  const double _t850 = (0.4e1 / 0.9e1)*_t226;
  const double _t851 = _t348*_t850;
  const double _t852 = my_piecewise3(_t22, 0, _t140*_t224*_t650 - _t223*_t349 - _t82*_t851 + _t849*_t87);
  const double _t853 = _t848 + _t852;
  const double _t854 = -_t853;
  const double _t855 = _t264*_t854;
  const double _t856 = (0.1e1 / 0.48e2)*_t855;
  const double _t857 = (0.35e2 / 0.108e3)*_t659;
  const double _t858 = _t145*_t658;
  const double _t859 = (0.35e2 / 0.216e3)*_t858;
  const double _t860 = (0.7e1 / 0.72e2)*_t663;
  const double _t861 = _t149*_t860;
  const double _t862 = _t269*_t352;
  const double _t863 = _t149*_t263;
  const double _t864 = _t448*_t863;
  const double _t865 = _t378*_t97;
  const double _t866 = _t448*_t865;
  const double _t867 = _t146*_t97;
  const double _t869 = -0.2e1*_t848 - 0.2e1*_t852;
  const double _t872 = _t242*_t49;
  const double _t889 = 0.2e1*_t146;
  const double _t901 = (0.3e1 / 0.2e1)*_t848 + (0.3e1 / 0.2e1)*_t852;
  const double _t902 = -_t901;
  const double _t906 = -0.5e1 / 0.2e1*_t347 - 0.5e1 / 0.2e1*_t350;
  const double _t909 = _t360*_t683;
  const double _t910 = (0.7e1 / 0.288e3)*_t111;
  const double _t911 = _t35*_t910;
  const double _t912 = _t49*_t911;
  const double _t914 = _t68 + _t738;
  const double _t921 = _t386*_t440;
  const double _t922 = _t146*_t244;
  const double _t923 = _t922*_t93;
  const double _t935 = -0.3e1*_t141 - 0.3e1*_t143;
  const double _t936 = _t752*_t935;
  const double _t939 = _t248*_t388;
  const double _t942 = _t572*_t92;
  const double _t943 = _t244*_t35;
  const double _t944 = _t942*_t943;
  const double _t976 = (0.1e1 / 0.2e1)*_t141 + (0.1e1 / 0.2e1)*_t143;
  const double _t980 = _t351*_t89;
  const double _t994 = 0.4e1*_t194;
  const double _t1002 = _t7*_t994;
  const double _t1011 = _t259*_t445;
  const double _t1012 = (0.7e1 / 0.144e3)*_t1011;
  const double _t1013 = _t449*_t662;
  const double _t1014 = (0.7e1 / 0.144e3)*_t1013;
  const double _t1018 = -0.5e1 / 0.2e1*_t427 - 0.5e1 / 0.2e1*_t430;
  const double _t1019 = _t244*_t365;
  const double _t1020 = _t195 + _t601;
  const double _t1021 = my_piecewise3(_t16, -_t1020, 0);
  const double _t1022 = _t220*_t425;
  const double _t1023 = my_piecewise3(_t14, 0, _t1021*_t80 - _t1022*_t75 - _t142*_t847 + _t426*_t642*_t75);
  const double _t1024 = my_piecewise3(_t23, _t1020, 0);
  const double _t1025 = _t227*_t429;
  const double _t1026 = my_piecewise3(_t22, 0, _t1024*_t87 - _t1025*_t82 - _t140*_t851 + _t428*_t650*_t82);
  const double _t1027 = _t1023 + _t1026;
  const double _t1028 = -_t1027;
  const double _t1029 = -0.2e1*_t1023 - 0.2e1*_t1026;
  const double _t1030 = _t452*_t93;
  const double _t1031 = _t146*_t388;
  const double _t1032 = _t1031*_t93;
  const double _t1045 = _t432*_t98;
  const double _t1047 = _t146*_t149;
  const double _t1052 = (0.3e1 / 0.2e1)*_t1023 + (0.3e1 / 0.2e1)*_t1026;
  const double _t1053 = -_t1052;
  const double _t1081 = _t144*_t976;
  const double _t1095 = _t5*_t596;
  const double _t1098 = _t598 + _t601;
  const double _t1099 = -_t1098;
  const double _t1115 = (0.7e1 / 0.48e2)*_t1011;
  const double _t1116 = my_piecewise3(_t16, _t1099, 0);
  const double _t1117 = (_t142 * _t142 * _t142);
  const double _t1118 = _t425*_t644;
  const double _t1119 = my_piecewise3(_t14, 0, _t1116*_t80 + _t1117*_t642 - _t1118*_t142);
  const double _t1120 = (_t140 * _t140 * _t140);
  const double _t1121 = my_piecewise3(_t23, _t1098, 0);
  const double _t1122 = _t429*_t651;
  const double _t1123 = my_piecewise3(_t22, 0, _t1120*_t650 + _t1121*_t87 - _t1122*_t140);
  const double _t1124 = _t1119 + _t1123;
  const double _t1125 = -_t1124;
  const double _t1126 = _t1125*_t264;
  const double _t1127 = (0.1e1 / 0.48e2)*_t1126;
  const double _t1128 = (0.35e2 / 0.72e2)*_t858;
  const double _t1129 = (0.7e1 / 0.48e2)*_t1013;
  const double _t1130 = _t149*_t445;
  const double _t1131 = _t1130*_t665;
  const double _t1132 = _t10*_t145;
  const double _t1133 = _t432*_t448;
  const double _t1134 = _t1047*_t145;
  const double _t1135 = _t1134*_t671;
  const double _t1136 = -0.2e1*_t1119 - 0.2e1*_t1123;
  const double _t1137 = _t35*_t684;
  const double _t1144 = 0.3e1*_t343;
  const double _t1150 = (0.3e1 / 0.2e1)*_t1119 + (0.3e1 / 0.2e1)*_t1123;
  const double _t1151 = -_t1150;
  const double _t1160 = _t1018*_t146;
  const double _t1161 = _t727*_t922;
  const double _t1163 = _t452*_t727;
  const double _t1167 = _t35*_t735;
  const double _t1173 = _t1031*_t727;
  const double _t1229 = -_t261;
  const double _t1231 = _t168*_t53;
  const double _t1270 = _t181*_t53;
  const double _t1307 = (0.7e1 / 0.1152e4)*_t168;
  const double _t1338 = -_t443;
  const double _t1339 = (0.7e1 / 0.1152e4)*_t181;
  const double _t1364 = _t1231*_t49;
  const double _t1392 = _t1270*_t49;
  const double _t1430 = _t49*_t572;
  const double _t1451 = _t49*_t582;
  const double _t1481 = (0.1e1 / 0.48e2)*_t52;
  const double _t1482 = _t1481*_t49;
  const double _t1552 = (0.1e1 / 0.64e2)*_t52;
  const double _t1556 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t1560 = _t1552*_t49;
  const double _t1601 = (0.1e1 / 0.16e2)*_t52;
  const double _t1603 = _t1601*_t49;
  const double _t590 = _t190*_t589;
  const double _t593 = _t190*_t592;
  const double _t594 = -_t593;
  const double _t595 = _t203*_t5;
  const double _t597 = _t595*_t596;
  const double _t604 = _hc0[1]*_t603;
  const double _t606 = _hc0[6]*_t605;
  const double _t607 = _hc0[10]*_t66;
  const double _t608 = _hc0[7]*_t72 - _t607;
  const double _t609 = -_hc0[7]*_t66;
  const double _t610 = _hc0[3]*_t72 + _t609;
  const double _t611 = _hc0[2]*_t197 + _t606 - _t608*_t66 + _t610*_t72;
  const double _t612 = _t611*_t72;
  const double _t614 = _hc0[9]*_t605;
  const double _t615 = -_hc0[12]*_t66;
  const double _t616 = _hc0[10]*_t72 + _t615;
  const double _t617 = _hc0[6]*_t197 + _t608*_t72 + _t614 - _t616*_t66;
  const double _t618 = _t200*_t613 + _t604 + _t612 - _t617*_t66;
  const double _t619 = _t594 + _t597 + _t618;
  const double _t620 = _t124*_t42;
  const double _t621 = _t211*_t620;
  const double _t622 = 0.3e1*_t116;
  const double _t623 = (0.1e1 / (_t57 * _t57 * _t57 * _t57));
  const double _t624 = _t212*_t623;
  const double _t625 = 0.3e1*_t122 - 0.3e1*_t123;
  const double _t626 = _t210*_t625;
  const double _t627 = 0.3e1*_t206;
  const double _t628 = _t119*_t309;
  const double _t629 = 0.3e1*_t628;
  const double _t630 = 0.2e1*_t300;
  const double _t631 = 0.4e1*_t284;
  const double _t632 = _t303*_t631;
  const double _t633 = 0.4e1*_t306;
  const double _t634 = 0.2e1*_t305 - 0.2e1*_t308 + _t630 - _t632 + _t633;
  const double _t635 = _t208*_t212;
  const double _t636 = _t120*_t211;
  const double _t637 = 0.2e1*_t636;
  const double _t674 = _t111*_t277;
  const double _t677 = _t273*_t93;
  const double _t679 = _t274*_t678;
  const double _t680 = _t106*_t678;
  const double _t681 = (0.119e3 / 0.1152e4)*_t680;
  const double _t682 = _t286*_t35;
  const double _t685 = _t682*_t684;
  const double _t686 = _t111*_t294;
  const double _t687 = (_t101 * _t101 * _t101);
  const double _t688 = _t42*_t687;
  const double _t689 = (_t94 * _t94 * _t94);
  const double _t690 = (0.1e1 / (_t40 * _t40 * _t40 * _t40));
  const double _t691 = _t689*_t690;
  const double _t695 = _t691*_t694;
  const double _t696 = _t688*_t695;
  const double _t697 = _t152*_t687;
  const double _t698 = _t239*_t697;
  const double _t699 = _t205*_t215;
  const double _t700 = _t39*_t619;
  const double _t702 = _t701*_t74;
  const double _t703 = _t233*_t74;
  const double _t704 = _t232*_t703;
  const double _t705 = _t234*_t97;
  const double _t706 = _t276*_t705;
  const double _t707 = _t234*_t92;
  const double _t708 = _t230*_t707;
  const double _t711 = _t710*_t99;
  const double _t713 = _hc0[0]*_t712;
  const double _t715 = _t713*_t714;
  const double _t716 = -0.3e1*_t699 - _t700 - 0.3e1*_t702 - 0.3e1*_t704 - _t706 - 0.2e1*_t708 - _t711 - _t715;
  const double _t717 = _t152*_t716;
  const double _t718 = _t284*_t688;
  const double _t719 = _t288*_t718;
  const double _t720 = _t290*_t292;
  const double _t721 = _t276*_t720;
  const double _t723 = _t293*_t93;
  const double _t725 = _t280*_t724;
  const double _t730 = _t280*_t729;
  const double _t732 = _t245*_t731;
  const double _t733 = 0.2e1*_t231 + 0.2e1*_t235;
  const double _t734 = -0.2e1*_t214 - 0.4e1*_t216 - _t733;
  const double _t736 = _t682*_t728;
  const double _t737 = _t735*_t736;
  const double _t740 = _hc0[1]*_t739;
  const double _t741 = 0.2e1*_t100;
  const double _t742 = _t37*_t38*(-_t189 - 0.2e1*_t740) - _t741;
  const double _t743 = _t286*_t742;
  const double _t744 = _t288*_t743;
  const double _t745 = _t101*_t237;
  const double _t746 = _t284*_t42;
  const double _t747 = _t288*_t746;
  const double _t748 = _t745*_t747;
  const double _t749 = _t101*_t734;
  const double _t750 = _t747*_t749;
  const double _t751 = _t272*_t365;
  const double _t758 = _t245*_t92;
  const double _t759 = _t757*_t758;
  const double _t762 = _t105*_t761;
  const double _t763 = _t290*_t762;
  const double _t764 = _t760*_t763;
  const double _t771 = _t51*_t770;
  const double _t772 = -_t768 - _t771;
  const double _t773 = -_t10*_t639 + _t10*_t657 + _t10*_t660 + _t10*_t667 - _t107*_t237 - _t107*_t734 + _t232*_t673 + _t238*_t724 - _t238*_t729 - _t239*_t717 + _t440*_t721 - 0.7e1 / 0.48e2*_t664 + _t668*_t669 - _t674*_t675 - _t675*_t686 + _t676*_t677 + (0.119e3 / 0.1152e4)*_t679 - _t681 - _t685 - _t696 - _t698 + _t719 + _t722*_t723 + _t725 - _t730 - _t732 + _t737 + _t744 + _t748 + _t750 + _t751*_t755 + _t759 - _t764 + _t772;
  const double _t774 = _t465*_t687;
  const double _t775 = _t467*_t687;
  const double _t776 = _t302*_t687;
  const double _t777 = 0.6e1*_t691;
  const double _t778 = _t776*_t777;
  const double _t779 = _t304*_t742;
  const double _t780 = _t67 + _t740;
  const double _t781 = -_t100 - _t37*_t38*_t780;
  const double _t782 = _t152*_t239;
  const double _t783 = _t109*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t114;
  const double _t784 = (0.1e1 / 0.48e2)*_t10*_t264*_t90 + _t274*_t93 - _t781*_t782 + _t783;
  const double _t785 = 0.3e1*_t280;
  const double _t786 = _t784*_t785;
  const double _t787 = 0.6e1*_t784;
  const double _t788 = _t286*_t787;
  const double _t789 = _t101*_t394;
  const double _t790 = _t734*_t789;
  const double _t791 = _t237*_t789;
  const double _t792 = _t158*_t716;
  const double _t793 = 0.3e1*_t105;
  const double _t794 = _t296*_t793;
  const double _t795 = _t43*_t773;
  const double _t796 = _t122*_t237 + _t122*_t734 + _t238*_t622 + _t774 - _t775 + _t778 - _t779 + _t786 - _t788 - _t790 - _t791 + _t792 + _t794 - _t795;
  const double _t797 = _t116*_t629 + _t162*_t796 + _t296*_t627 + _t309*_t637 + _t59*_t773 + _t621*_t622 + _t624*_t626 + _t634*_t635;
  const double _t798 = _t130*_t797;
  const double _t799 = _t133*_t709;
  const double _t800 = -_t311;
  const double _t801 = _t483*_t800;
  const double _t803 = _t319*_t321;
  const double _t804 = _t802*_t803;
  const double _t805 = _t320*_t96;
  const double _t806 = _t262*_t805;
  const double _t807 = _t315*_t316;
  const double _t808 = _t311*_t807;
  const double _t809 = _t320*_t89;
  const double _t810 = _t229*_t809;
  const double _t811 = _t311*_t324;
  const double _t812 = _t229*_t323;
  const double _t813 = _t127*_t812;
  const double _t814 = -0.2e1*_t117 - 0.2e1*_t126;
  const double _t815 = (0.1e1 / (_t128 * _t128 * _t128));
  const double _t816 = _t62*_t815;
  const double _t817 = _t317*_t816;
  const double _t818 = _t814*_t817;
  const double _t819 = _t129*params->gamma;
  const double _t820 = _t26*_t819;
  const double _t821 = _t321*_t820;
  const double _t822 = 0.3e1*_t127;
  const double _t823 = _t132*_t314;
  const double _t824 = _t823*_t96;
  const double _t825 = _t317*_t824;
  const double _t826 = _t798 + _t799 + _t801 + _t804 + _t806 + 0.2e1*_t808 + 0.2e1*_t810 + 0.3e1*_t811 + 0.3e1*_t813 + _t818 + _t821*_t822 + 0.3e1*_t825;
  const double _t827 = _t332*_t620;
  const double _t828 = 0.2e1*_t116;
  const double _t829 = 0.3e1*_t159;
  const double _t830 = -0.3e1*_t160 + _t829;
  const double _t831 = _t624*_t830;
  const double _t832 = _t116*_t119;
  const double _t833 = 0.2e1*_t401;
  const double _t834 = _t151*_t209;
  const double _t835 = _t120*_t631;
  const double _t836 = _t370*_t835;
  const double _t837 = 0.2e1*_t399;
  const double _t838 = 0.2e1*_t396 + 0.2e1*_t398 - 0.2e1*_t400 + _t834 - _t836 + _t837;
  const double _t868 = _t242*_t387;
  const double _t870 = _t384*_t678;
  const double _t871 = _t154*_t678;
  const double _t873 = _t242*_t389;
  const double _t874 = 0.2e1*_t339;
  const double _t875 = _t205*_t343;
  const double _t876 = _hc0[1]*_t844;
  const double _t877 = _t197*_t334;
  const double _t878 = _hc0[7]*_t137 - _t607;
  const double _t879 = _hc0[10]*_t137 + _t615;
  const double _t880 = _t614 - _t66*_t879;
  const double _t881 = _hc0[6]*_t196 + _t72*_t878 + _t880;
  const double _t882 = _hc0[3]*_t137 + _t609;
  const double _t883 = _t606 - _t66*_t878;
  const double _t884 = _hc0[2]*_t196 + _t72*_t882 + _t883;
  const double _t885 = _t72*_t884;
  const double _t886 = _t196*_t200 + _t203*_t605 + _t337*_t605 + _t594 - _t66*_t881 + _t876 + _t877 + _t885;
  const double _t887 = _t39*_t886;
  const double _t888 = _t230*_t341;
  const double _t890 = _t703*_t97;
  const double _t891 = _t139*_t233;
  const double _t892 = _t232*_t891;
  const double _t893 = _t74*_t98;
  const double _t894 = _t352*_t893;
  const double _t895 = _t230*_t354;
  const double _t896 = _t388*_t713;
  const double _t897 = _t232*_t896;
  const double _t898 = _t234*_t352;
  const double _t899 = _t898*_t92;
  const double _t900 = _t386*_t705;
  const double _t903 = _t902*_t99;
  const double _t904 = -_t215*_t874 - _t875 - _t887 - _t888 - _t889*_t890 - _t892 - 0.2e1*_t894 - _t895 - _t897 - _t899 - _t900 - _t903;
  const double _t905 = _t152*_t904;
  const double _t907 = _t276*_t460;
  const double _t908 = _t386*_t720;
  const double _t913 = _t372*_t912;
  const double _t915 = _hc0[1]*_t914;
  const double _t916 = _t67 + _t915;
  const double _t917 = -_t150 - _t37*_t38*_t916;
  const double _t918 = _t285*_t917;
  const double _t919 = _t695*_t918;
  const double _t920 = _t244*_t358;
  const double _t924 = _t276*_t364;
  const double _t925 = 0.2e1*_t353 + 0.2e1*_t355;
  const double _t926 = -0.2e1*_t340 - 0.2e1*_t342 - 0.2e1*_t344 - _t925;
  const double _t927 = _t682*_t922;
  const double _t928 = _t289*_t917;
  const double _t929 = 0.2e1*_t150;
  const double _t930 = _t37*_t38*(-_t189 - 0.2e1*_t915) - _t929;
  const double _t931 = _t101*_t926;
  const double _t932 = _t747*_t931;
  const double _t933 = _t151*_t237;
  const double _t934 = _t747*_t933;
  const double _t937 = _t751*_t936;
  const double _t938 = _t364*_t92;
  const double _t940 = _t153*_t761;
  const double _t941 = _t290*_t940;
  const double _t945 = _t372*_t944;
  const double _t946 = -_t10*_t842 + _t10*_t856 + _t10*_t857 + _t10*_t859 + _t10*_t864 + _t10*_t866 - _t107*_t926 + _t151*_t243 - _t151*_t249 - _t155*_t237 + _t238*_t909 - _t238*_t923 - _t239*_t905 + _t242*_t367 + _t242*_t758 + _t242*_t938 - _t245*_t921 + _t246*_t927 - _t248*_t920 + _t280*_t909 - _t280*_t923 - _t281*_t917 - _t286*_t872 + _t289*_t930 + _t290*_t937 + _t358*_t872 - _t360*_t674 - _t360*_t686 - _t365*_t941 - 0.7e1 / 0.144e3*_t664 + _t668*_t862 + _t673*_t867 + _t677*_t869 + (0.119e3 / 0.1728e4)*_t679 - 0.119e3 / 0.1728e4*_t680 + _t723*_t906 - _t762*_t939 + _t772 - _t841 - _t861 - _t868 + (0.119e3 / 0.3456e4)*_t870 - 0.119e3 / 0.3456e4*_t871 - _t873 + _t907*_t93 + _t908*_t93 - _t913 - _t919 - _t924*_t93 + _t928 + _t932 + _t934 + _t945;
  const double _t947 = _t304*_t917;
  const double _t948 = _t303*_t777;
  const double _t949 = _t917*_t948;
  const double _t950 = (0.1e1 / 0.48e2)*_t10*_t145*_t264 + _t384*_t93 - _t782*_t917 + _t783;
  const double _t951 = _t280*_t950;
  const double _t952 = _t285*_t301;
  const double _t953 = _t950*_t952;
  const double _t954 = _t151*_t394;
  const double _t955 = _t237*_t954;
  const double _t956 = _t789*_t926;
  const double _t957 = 0.2e1*_t105;
  const double _t958 = _t42*_t631;
  const double _t959 = _t101*_t397;
  const double _t960 = _t958*_t959;
  const double _t961 = _t156*_t238;
  const double _t962 = _t158*_t904;
  const double _t963 = _t153*_t296;
  const double _t964 = 0.2e1*_t391;
  const double _t965 = _t43*_t946;
  const double _t966 = _t105*_t964 + _t122*_t926 + _t159*_t237 + _t300*_t917 - _t304*_t930 + _t358*_t828 + _t397*_t957 - _t947 + _t949 + _t951 - _t953 - _t955 - _t956 - _t960 + _t961 + _t962 + _t963 - _t965;
  const double _t967 = _t156*_t621 + _t156*_t628 + _t162*_t966 + _t207*_t391 + _t210*_t831 + _t296*_t328 + _t309*_t421 + _t401*_t636 + _t59*_t946 + _t635*_t838 + _t827*_t828 + _t832*_t833;
  const double _t968 = _t130*_t967;
  const double _t969 = _t133*_t901;
  const double _t970 = _t311*_t408;
  const double _t971 = _t164*_t812;
  const double _t972 = -_t403;
  const double _t973 = _t483*_t972;
  const double _t974 = _t403*_t807;
  const double _t975 = _t311*_t411;
  const double _t977 = _t803*_t976;
  const double _t978 = _t377*_t805;
  const double _t979 = _t229*_t413;
  const double _t981 = _t320*_t980;
  const double _t982 = 0.2e1*_t403;
  const double _t983 = _t323*_t351;
  const double _t984 = 0.2e1*_t983;
  const double _t985 = _t164*_t821;
  const double _t986 = -0.2e1*_t157 - 0.2e1*_t163;
  const double _t987 = _t817*_t986;
  const double _t988 = _t148*_t823;
  const double _t989 = _t317*_t988;
  const double _t990 = _t144*_t820;
  const double _t991 = _t96*_t990;
  const double _t992 = 0.2e1*_t127;
  const double _t993 = _t410*_t824;
  const double _t995 = _hc0[1]*_t994;
  const double _t996 = _t7*_t995;
  const double _t997 = 0.2e1*_t335 + 0.2e1*_t404 + 0.2e1*_t405 + 0.2e1*_t407 + 0.2e1*_t409 + 0.2e1*_t412 + 0.2e1*_t414 + _t996;
  const double _t998 = _hc0[2]*_t415 + _t137*_t882 + _t883;
  const double _t999 = _t72*_t998;
  const double _t1000 = _hc0[1]*_t195;
  const double _t1001 = _hc0[1]*_t601;
  const double _t1003 = _t332*_t42;
  const double _t1004 = _t116*_t161;
  const double _t1005 = _t302*_t454;
  const double _t1006 = _t1005*_t631;
  const double _t1007 = 0.4e1*_t156;
  const double _t1008 = _t1007*_t153;
  const double _t1009 = -_t1006 + _t1008 + 0.2e1*_t466 + 0.2e1*_t469 - 0.2e1*_t472;
  const double _t1010 = _t119*_t156;
  const double _t1015 = _t111*_t453;
  const double _t1016 = _t111*_t461;
  const double _t1017 = _t458*_t872;
  const double _t1033 = _t457*_t781;
  const double _t1034 = _t1033*_t695;
  const double _t1035 = _t367*_t440;
  const double _t1036 = -0.2e1*_t147 - _t929;
  const double _t1037 = _t146*_t920;
  const double _t1038 = _t153*_t287;
  const double _t1039 = _t1038*_t35;
  const double _t1040 = _t215*_t419;
  const double _t1041 = _hc0[6]*_t415 + _t137*_t878 + _t880;
  const double _t1042 = _t1041*_t66;
  const double _t1043 = -_t1000 - _t1001 - _t1042 + (0.4e1 / 0.9e1)*_t11*_t2*_t337*_t4 + 0.4e1*_t194*_t334*_t7 - _t593 + _t72*_t998;
  const double _t1044 = _t1043*_t39;
  const double _t1046 = _t1045*_t74;
  const double _t1048 = _t1047*_t703;
  const double _t1049 = _t891*_t97;
  const double _t1050 = _t452*_t705;
  const double _t1051 = 0.2e1*_t354;
  const double _t1054 = _t1053*_t99;
  const double _t1055 = -_t1040 - _t1044 - _t1046 - _t1048 - _t1049*_t889 - _t1050 - _t1051*_t352 - _t1054 - _t343*_t874 - _t352*_t424 - _t867*_t896;
  const double _t1056 = _t1055*_t152;
  const double _t1057 = (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t103*_t111*_t146*_t35*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t103*_t111*_t151*_t35*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t1036*_t151*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t146*_t151*_t282*_t283*_t35*_t38*_t45*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t282*_t283*_t35*_t38*_t436*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1018*_t291*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t92*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1029*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t146*_t151*_t35*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t151*_t35*_t38*_t45*_t46*_t47*_t91*_t92*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t35*_t357*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t35*_t38*_t436*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t35*_t38*_t44*_t45*_t454*_t46*_t47*_t94*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t146*_t253*_t35*_t38*_t41*_t45*_t46*_t47*_t91*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t151*_t282*_t283*_t35*_t357*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t253*_t35*_t38*_t41*_t45*_t46*_t47*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t282*_t283*_t35*_t38*_t44*_t45*_t454*_t46*_t47*_t52*_t781*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t282*_t283*_t35*_t38*_t45*_t454*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t291*_t35*_t38*_t386*_t388*_t41*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t35*_t38*_t388*_t41*_t45*_t46*_t47*_t52*_t752*_t92*_t935*params->BB - _t10*_t1012 - _t10*_t1014 + (0.1e1 / 0.48e2)*_t10*_t1028*_t11*_t29*_t3*_t30*_t37 + (0.1e1 / 0.48e2)*_t10*_t11*_t146*_t149*_t29*_t3*_t30*_t90*_t91 + (0.1e1 / 0.24e2)*_t10*_t11*_t149*_t29*_t3*_t30*_t378*_t44 + (0.1e1 / 0.48e2)*_t10*_t11*_t29*_t3*_t30*_t432*_t44*_t90 + (0.35e2 / 0.108e3)*_t10*_t145*_t250*_t29*_t3*_t30*_t37 + (0.35e2 / 0.216e3)*_t10*_t250*_t29*_t3*_t30*_t37*_t90 - _t1015*_t360 - _t1016*_t360 - _t1017 - _t1019*_t437 - _t1019*_t455 - _t1030*_t245 - _t1032*_t762 - _t1034 - _t1035*_t151 - _t1037*_t440 - _t1039*_t357 - _t1056*_t239 - _t107*_t436 - _t364*_t921 - _t456*_t781 - 0.119e3 / 0.3456e4*_t680 - _t768 - _t771 - _t841 - _t861 - _t868 - 0.119e3 / 0.1728e4*_t871 - _t873 - _t913 - _t939*_t940;
  const double _t1058 = _t466*_t781;
  const double _t1059 = _t468*_t781;
  const double _t1060 = _t1005*_t777;
  const double _t1061 = _t1060*_t781;
  const double _t1062 = _t455*_t784;
  const double _t1063 = _t301*_t457;
  const double _t1064 = _t1063*_t784;
  const double _t1065 = _t151*_t835;
  const double _t1066 = _t156*_t958;
  const double _t1067 = _t116*_t437;
  const double _t1068 = _t1055*_t158;
  const double _t1069 = _t105*_t463;
  const double _t1070 = _t1057*_t43;
  const double _t1071 = -_t1036*_t395 + _t1058 - _t1059 + _t1061 + _t1062 - _t1064 - _t1065*_t357 - _t1066*_t370 + _t1067 + _t1068 + _t1069 - _t1070 + _t122*_t436 + _t151*_t837 + _t153*_t964 + _t330*_t357 + _t358*_t470 - _t436*_t789;
  const double _t1072 = _t1003*_t1004 + _t1009*_t635 + _t1010*_t833 + _t1057*_t59 + _t1071*_t162 + _t206*_t463 + _t331*_t831 + _t391*_t420 + _t421*_t833 + _t470*_t827 + _t473*_t832;
  const double _t1073 = _t1072*_t130;
  const double _t1074 = _t1052*_t133;
  const double _t1075 = _t324*_t475;
  const double _t1076 = _t323*_t431;
  const double _t1077 = _t1076*_t127;
  const double _t1078 = -_t475;
  const double _t1079 = _t1078*_t483;
  const double _t1080 = _t319*_t96;
  const double _t1082 = _t1080*_t1081;
  const double _t1083 = _t444*_t805;
  const double _t1084 = 0.2e1*_t413;
  const double _t1085 = _t127*_t148;
  const double _t1086 = _t1085*_t990;
  const double _t1087 = _t410*_t816;
  const double _t1088 = _t1087*_t986;
  const double _t1089 = _t1088*_t127;
  const double _t1090 = _t406*_t823;
  const double _t1091 = _t1090*_t410;
  const double _t1092 = 0.2e1*_t406;
  const double _t1093 = _t127*_t988;
  const double _t1094 = 0.2e1*_t410;
  const double _t1096 = -_t1042 + _t1095*_t337 + _t594;
  const double _t1097 = -_t337*_t591 + _t590;
  const double _t1100 = _hc0[1]*_t1099;
  const double _t1101 = _t137*_t998;
  const double _t1102 = 0.2e1*_t334;
  const double _t1103 = _t1100 + _t1101 + _t1102*_t415;
  const double _t1104 = _t1096 + _t1103;
  const double _t1105 = _t1003*_t161;
  const double _t1106 = 0.3e1*_t156;
  const double _t1107 = _t120*_t623;
  const double _t1108 = _t331*_t830;
  const double _t1109 = _t1108*_t161;
  const double _t1110 = 0.3e1*_t328;
  const double _t1111 = 0.3e1*_t1010;
  const double _t1112 = _t120*_t208;
  const double _t1113 = _t1009*_t161;
  const double _t1114 = 0.2e1*_t421;
  const double _t1138 = (_t151 * _t151 * _t151);
  const double _t1139 = _t1138*_t42;
  const double _t1140 = _t1139*_t691;
  const double _t1141 = _t1140*_t694;
  const double _t1142 = _t1138*_t152;
  const double _t1143 = _t1142*_t239;
  const double _t1145 = _t1104*_t39;
  const double _t1146 = 0.3e1*_t341;
  const double _t1147 = _t1047*_t891;
  const double _t1148 = _t234*_t452;
  const double _t1149 = _t1148*_t149;
  const double _t1152 = _t1151*_t99;
  const double _t1153 = _t1047*_t896;
  const double _t1154 = -_t1051*_t432 - _t1144*_t419 - _t1145 - _t1146*_t432 - 0.3e1*_t1147 - _t1149 - _t1152 - _t1153;
  const double _t1155 = _t1154*_t152;
  const double _t1156 = _t1139*_t284;
  const double _t1157 = _t1156*_t288;
  const double _t1158 = _t440*_t460;
  const double _t1159 = _t292*_t93;
  const double _t1162 = _t1161*_t455;
  const double _t1164 = 0.4e1*_t341;
  const double _t1165 = 0.2e1*_t433 + 0.2e1*_t434;
  const double _t1166 = -_t1164*_t149 - _t1165 - 0.2e1*_t423;
  const double _t1168 = _t458*_t922;
  const double _t1169 = _t151*_t436;
  const double _t1170 = _t1169*_t747;
  const double _t1171 = _t1166*_t151;
  const double _t1172 = _t272*_t936;
  const double _t1174 = -_t10*_t1115 + _t10*_t1127 + _t10*_t1128 - _t10*_t1129 + _t10*_t1131 - _t1015*_t675 - _t1016*_t675 + _t1032*_t1172 + _t1132*_t1133 + _t1135*_t668 + _t1136*_t677 - _t1137*_t458 - _t1141 - _t1143 - _t1155*_t239 + _t1157 + _t1158*_t452 + _t1159*_t1160 - _t1161*_t437 - _t1162 - _t1163*_t364 - _t1166*_t155 + _t1167*_t1168 + _t1170 + _t1171*_t747 - _t1173*_t940 - _t155*_t436 + _t437*_t724 + _t441*_t757 + _t455*_t724 + _t459*_t930 + _t772 + (0.119e3 / 0.1152e4)*_t870 - 0.119e3 / 0.1152e4*_t871;
  const double _t1175 = _t1138*_t465;
  const double _t1176 = _t1138*_t467;
  const double _t1177 = _t302*_t777;
  const double _t1178 = _t1138*_t1177;
  const double _t1179 = 0.3e1*_t455;
  const double _t1180 = _t1179*_t950;
  const double _t1181 = 0.6e1*_t284;
  const double _t1182 = _t457*_t950;
  const double _t1183 = _t1181*_t1182;
  const double _t1184 = _t436*_t954;
  const double _t1185 = _t1154*_t158;
  const double _t1186 = 0.3e1*_t153;
  const double _t1187 = _t1174*_t43;
  const double _t1188 = _t1106*_t437 + _t1166*_t159 - _t1166*_t954 + _t1175 - _t1176 + _t1178 + _t1180 - _t1183 - _t1184 + _t1185 + _t1186*_t463 - _t1187 + _t159*_t436 - _t468*_t930;
  const double _t1189 = _t1105*_t1106 + _t1107*_t1109 + _t1110*_t463 + _t1111*_t473 + _t1112*_t1113 + _t1114*_t473 + _t1174*_t59 + _t1188*_t162;
  const double _t1190 = _t1189*_t130;
  const double _t1191 = _t1150*_t133;
  const double _t1192 = _t1078*_t522;
  const double _t1193 = _t1081*_t319;
  const double _t1194 = _t1193*_t148;
  const double _t1195 = _t320*_t444;
  const double _t1196 = _t1195*_t148;
  const double _t1197 = 0.2e1*_t411;
  const double _t1198 = 0.3e1*_t408;
  const double _t1199 = 0.3e1*_t1076;
  const double _t1200 = _t1088*_t164;
  const double _t1201 = _t148*_t990;
  const double _t1202 = 0.3e1*_t164;
  const double _t1203 = _t164*_t410;
  const double _t1204 = _t1203*_t988;
  const double _t1205 = _t1084*_t431 + _t1190 + _t1191 + _t1192 + _t1194 + _t1196 + _t1197*_t475 + _t1198*_t475 + _t1199*_t164 + _t1200 + _t1201*_t1202 + 0.3e1*_t1204;
  const double _t1206 = 0.6e1*_t408;
  const double _t1207 = _t178*_t812;
  const double _t1208 = _t178*_t821;
  const double _t1209 = _t177*_t824;
  const double _t1210 = _t170*_t59;
  const double _t1211 = -0.2e1*_t1210 + 0.2e1*_t176;
  const double _t1212 = _t1211*_t817;
  const double _t1213 = 0.2e1*_t324;
  const double _t1214 = _t501*_t807;
  const double _t1215 = -_t501;
  const double _t1216 = _t1215*_t483;
  const double _t1217 = _t311*_t315;
  const double _t1218 = _t1217*_t177;
  const double _t1219 = 0.2e1*_t832;
  const double _t1220 = 0.4e1*_t170;
  const double _t1221 = _t124*_t208;
  const double _t1222 = _t1221*_t492;
  const double _t1223 = 0.2e1*_t493;
  const double _t1224 = _t1223 - 0.2e1*_t494;
  const double _t1225 = _t210*_t623;
  const double _t1226 = _t1225*_t124;
  const double _t1227 = 0.3e1*_t175;
  const double _t1228 = _t1227*_t170;
  const double _t1230 = _t277*_t53;
  const double _t1232 = _t280*_t49;
  const double _t1233 = _t1231*_t1232;
  const double _t1234 = _t238*_t49;
  const double _t1235 = _t286*_t287;
  const double _t1236 = _t1235*_t168;
  const double _t1237 = _t106*_t241;
  const double _t1238 = _t1237*_t168;
  const double _t1239 = _t245*_t247;
  const double _t1240 = _t1239*_t168;
  const double _t1241 = _t168*_t255 + _t252;
  const double _t1242 = _t1229 + _t1230*_t168 - _t1231*_t1234 + _t1231*_t294 - _t1233 + _t1236 + _t1238 - _t1240 + _t1241 - _t168*_t275 + _t266 + _t271;
  const double _t1243 = _t296*_t491;
  const double _t1244 = _t170*_t280;
  const double _t1245 = _t170*_t952;
  const double _t1246 = _t170*_t238;
  const double _t1247 = 0.2e1*_t489;
  const double _t1248 = _t105*_t1247;
  const double _t1249 = _t1242*_t43;
  const double _t1250 = _t1244 - _t1245 + _t1246 + _t1248 - _t1249;
  const double _t1251 = _t309*_t499;
  const double _t1252 = _t1219*_t495 - _t1220*_t1222 + _t1224*_t635 - _t1226*_t1228 + _t1242*_t59 - _t1243*_t171 + _t1250*_t162 - _t1251*_t498 + _t170*_t621 + _t170*_t628 + _t207*_t489 + _t495*_t636;
  const double _t1253 = _t1252*_t130;
  const double _t1254 = _t1207 + _t1208 + _t1209*_t992 + _t1212 + _t1213*_t501 + _t1214 + _t1216 + _t1218 + _t1253;
  const double _t1255 = _t1*_t1254 + 0.2e1*_t482 + 0.2e1*_t484 + 0.2e1*_t502;
  const double _t1256 = _t186*_t812;
  const double _t1257 = _t186*_t821;
  const double _t1258 = _t185*_t824;
  const double _t1259 = _t182*_t59;
  const double _t1260 = -0.2e1*_t1259 + 0.2e1*_t184;
  const double _t1261 = _t1260*_t817;
  const double _t1262 = _t518*_t807;
  const double _t1263 = -_t518;
  const double _t1264 = _t1263*_t483;
  const double _t1265 = _t1217*_t185;
  const double _t1266 = 0.4e1*_t182;
  const double _t1267 = 0.2e1*_t512;
  const double _t1268 = _t1267 - 0.2e1*_t513;
  const double _t1269 = _t1227*_t182;
  const double _t1271 = _t1232*_t1270;
  const double _t1272 = _t1235*_t181;
  const double _t1273 = _t1237*_t181;
  const double _t1274 = _t1239*_t181;
  const double _t1275 = _t181*_t255 + (0.35e2 / 0.108e3)*_t251;
  const double _t1276 = _t1230*_t181 - _t1234*_t1270 + _t1270*_t294 - _t1271 + _t1272 + _t1273 - _t1274 + _t1275 - _t181*_t275 - 0.7e1 / 0.36e2*_t260 + (0.1e1 / 0.24e2)*_t265 + (0.1e1 / 0.24e2)*_t270;
  const double _t1277 = _t182*_t280;
  const double _t1278 = _t182*_t952;
  const double _t1279 = _t182*_t238;
  const double _t1280 = 0.2e1*_t510;
  const double _t1281 = _t105*_t1280;
  const double _t1282 = _t1276*_t43;
  const double _t1283 = _t1277 - _t1278 + _t1279 + _t1281 - _t1282;
  const double _t1284 = _t1219*_t514 - _t1222*_t1266 - _t1226*_t1269 - _t1243*_t183 - _t1251*_t517 + _t1268*_t635 + _t1276*_t59 + _t1283*_t162 + _t182*_t621 + _t182*_t628 + _t207*_t510 + _t514*_t636;
  const double _t1285 = _t1284*_t130;
  const double _t1286 = _t1213*_t518 + _t1256 + _t1257 + _t1258*_t992 + _t1261 + _t1262 + _t1264 + _t1265 + _t1285;
  const double _t1287 = _t178*_t991;
  const double _t1288 = _t178*_t983;
  const double _t1289 = _t1093*_t177;
  const double _t1290 = _t1090*_t177;
  const double _t1291 = _t1087*_t127;
  const double _t1292 = _t1211*_t1291;
  const double _t1293 = _t408*_t501;
  const double _t1294 = _t324*_t536;
  const double _t1295 = _t411*_t501;
  const double _t1296 = -_t536;
  const double _t1297 = _t1296*_t483;
  const double _t1298 = _t315*_t403;
  const double _t1299 = _t1298*_t177;
  const double _t1300 = _t1221*_t529;
  const double _t1301 = _t161*_t208;
  const double _t1302 = _t1301*_t492;
  const double _t1303 = 0.2e1*_t530;
  const double _t1304 = _t1303 - 0.2e1*_t531;
  const double _t1305 = _t331*_t623;
  const double _t1306 = _t124*_t1305;
  const double _t1308 = _t387*_t53;
  const double _t1309 = _t358*_t49;
  const double _t1310 = _t287*_t372;
  const double _t1311 = -_t1231*_t1309 - _t1231*_t367 + _t1231*_t389 - _t1231*_t938 + _t1241 + _t1307*_t361 + _t1307*_t363 - _t1307*_t383 - _t1307*_t385 + _t1308*_t168 + _t1310*_t168 - _t151*_t486 - _t374 - _t376 + _t380 + _t382;
  const double _t1312 = _t391*_t491;
  const double _t1313 = _t301*_t371;
  const double _t1314 = _t1313*_t170;
  const double _t1315 = _t170*_t358;
  const double _t1316 = _t153*_t489;
  const double _t1317 = _t105*_t527;
  const double _t1318 = _t1311*_t43;
  const double _t1319 = -_t1314 + _t1315 + _t1316 + _t1317 - _t1318 + _t151*_t493;
  const double _t1320 = _t119*_t401;
  const double _t1321 = _t499*_t833;
  const double _t1322 = _t1010*_t495 - _t1228*_t1306 - _t1300*_t498 - _t1302*_t498 + _t1304*_t635 + _t1311*_t59 - _t1312*_t171 + _t1319*_t162 + _t1320*_t170 - _t1321*_t170 + _t170*_t827 + _t206*_t527 + _t328*_t489 + _t421*_t495 + _t532*_t832;
  const double _t1323 = _t130*_t1322;
  const double _t1324 = _t1*(_t1287 + _t1288 + _t1289 + _t1290 + _t1292 + _t1293 + _t1294 + _t1295 + _t1297 + _t1299 + _t1323) + _t503 + _t538;
  const double _t1325 = _t186*_t991;
  const double _t1326 = _t186*_t983;
  const double _t1327 = _t1093*_t185;
  const double _t1328 = _t1090*_t185;
  const double _t1329 = _t1260*_t1291;
  const double _t1330 = _t408*_t518;
  const double _t1331 = _t324*_t551;
  const double _t1332 = _t411*_t518;
  const double _t1333 = -_t551;
  const double _t1334 = _t1333*_t483;
  const double _t1335 = _t1298*_t185;
  const double _t1336 = 0.2e1*_t546;
  const double _t1337 = _t1336 - 0.2e1*_t547;
  const double _t1340 = _t1229 - _t1270*_t1309 - _t1270*_t367 + _t1270*_t389 - _t1270*_t938 + _t1275 + _t1308*_t181 + _t1310*_t181 + _t1338 + _t1339*_t361 + _t1339*_t363 - _t1339*_t383 - _t1339*_t385 - _t151*_t507 + (0.1e1 / 0.24e2)*_t379 + (0.1e1 / 0.24e2)*_t381;
  const double _t1341 = _t1313*_t182;
  const double _t1342 = _t182*_t358;
  const double _t1343 = _t153*_t510;
  const double _t1344 = _t105*_t544;
  const double _t1345 = _t1340*_t43;
  const double _t1346 = -_t1341 + _t1342 + _t1343 + _t1344 - _t1345 + _t151*_t512;
  const double _t1347 = _t1010*_t514 - _t1269*_t1306 - _t1300*_t517 - _t1302*_t517 - _t1312*_t183 + _t1320*_t182 - _t1321*_t182 + _t1337*_t635 + _t1340*_t59 + _t1346*_t162 + _t182*_t827 + _t206*_t544 + _t328*_t510 + _t421*_t514 + _t548*_t832;
  const double _t1348 = _t130*_t1347;
  const double _t1349 = _t1076*_t178;
  const double _t1350 = _t1201*_t178;
  const double _t1351 = 0.2e1*_t164;
  const double _t1352 = _t177*_t988;
  const double _t1353 = _t1087*_t164;
  const double _t1354 = _t1211*_t1353;
  const double _t1355 = _t411*_t536;
  const double _t1356 = _t1296*_t522;
  const double _t1357 = _t315*_t475;
  const double _t1358 = _t1357*_t177;
  const double _t1359 = 0.2e1*_t1010;
  const double _t1360 = _t1301*_t529;
  const double _t1361 = _t1112*_t161;
  const double _t1362 = _t1305*_t161;
  const double _t1363 = _t453*_t53;
  const double _t1365 = _t1364*_t455;
  const double _t1366 = _t287*_t458;
  const double _t1367 = _t1366*_t168;
  const double _t1368 = _t154*_t241;
  const double _t1369 = _t246*_t441;
  const double _t1370 = _t1231*_t461 + _t1241 + _t1338 + _t1363*_t168 - _t1364*_t437 - _t1365 + _t1367 + _t1368*_t168 - _t1369*_t168 - _t168*_t451 + _t447 + _t450;
  const double _t1371 = _t463*_t491;
  const double _t1372 = _t170*_t455;
  const double _t1373 = _t1063*_t170;
  const double _t1374 = _t170*_t437;
  const double _t1375 = 0.2e1*_t153;
  const double _t1376 = _t1370*_t43;
  const double _t1377 = _t1372 - _t1373 + _t1374 + _t1375*_t527 - _t1376;
  const double _t1378 = _t119*_t473;
  const double _t1379 = 0.2e1*_t473;
  const double _t1380 = _t1379*_t499;
  const double _t1381 = _t1105*_t170 - _t1220*_t1360 - _t1228*_t1362 + _t1304*_t1361 + _t1359*_t532 + _t1370*_t59 - _t1371*_t171 + _t1377*_t162 + _t1378*_t170 - _t1380*_t170 + _t420*_t527 + _t421*_t532;
  const double _t1382 = _t130*_t1381;
  const double _t1383 = _t1349 + _t1350 + _t1351*_t1352 + _t1354 + _t1355 + _t1356 + _t1358 + _t1382 + _t480*_t536;
  const double _t1384 = _t1*_t1383 + 0.2e1*_t521 + 0.2e1*_t523 + 0.2e1*_t537;
  const double _t1385 = _t1076*_t186;
  const double _t1386 = _t1201*_t186;
  const double _t1387 = _t185*_t988;
  const double _t1388 = _t1260*_t1353;
  const double _t1389 = _t411*_t551;
  const double _t1390 = _t1333*_t522;
  const double _t1391 = _t1357*_t185;
  const double _t1393 = _t1392*_t455;
  const double _t1394 = _t1366*_t181;
  const double _t1395 = _t1270*_t461 + _t1275 + _t1363*_t181 + _t1368*_t181 - _t1369*_t181 - _t1392*_t437 - _t1393 + _t1394 - _t181*_t451 - 0.7e1 / 0.36e2*_t375 + (0.1e1 / 0.24e2)*_t446 + _t449*_t665;
  const double _t1396 = _t182*_t455;
  const double _t1397 = _t1063*_t182;
  const double _t1398 = _t182*_t437;
  const double _t1399 = 0.2e1*_t544;
  const double _t1400 = _t1395*_t43;
  const double _t1401 = _t1396 - _t1397 + _t1398 + _t1399*_t153 - _t1400;
  const double _t1402 = _t1105*_t182 - _t1266*_t1360 - _t1269*_t1362 + _t1337*_t1361 + _t1359*_t548 - _t1371*_t183 + _t1378*_t182 - _t1380*_t182 + _t1395*_t59 + _t1401*_t162 + _t420*_t544 + _t421*_t548;
  const double _t1403 = _t130*_t1402;
  const double _t1404 = _t1351*_t1387 + _t1385 + _t1386 + _t1388 + _t1389 + _t1390 + _t1391 + _t1403 + _t480*_t551;
  const double _t1405 = _t324*_t563;
  const double _t1406 = _t177*_t178;
  const double _t1407 = _t1406*_t824;
  const double _t1408 = _t483*_t562;
  const double _t1409 = _t127*_t816;
  const double _t1410 = _t1211*_t177;
  const double _t1411 = _t1409*_t1410;
  const double _t1412 = 0.2e1*_t565;
  const double _t1413 = _t241*_t50;
  const double _t1414 = _t105*_t287;
  const double _t1415 = (0.1e1 / 0.384e3)*_hc1[0]*_t38*_t41*_t45*_t46*_t47*_t52*_t91*_t92*params->BB - _t1413 - _t1414;
  const double _t1416 = _t116*_t560;
  const double _t1417 = _t208*_t559;
  const double _t1418 = _t116*_t1417;
  const double _t1419 = _t174*_t282;
  const double _t1420 = _t102*_t1419;
  const double _t1421 = _t1420*_t287;
  const double _t1422 = _t1415*_t43;
  const double _t1423 = _t1421 - _t1422;
  const double _t1424 = _t124*_t554;
  const double _t1425 = _t119*_t170;
  const double _t1426 = 0.2e1*_t1425;
  const double _t1427 = 0.4e1*_t555;
  const double _t1428 = _t208*_t491;
  const double _t1429 = _t124*_t1428;
  const double _t1431 = _t125*_t1417;
  const double _t1432 = _t1220*_t499;
  const double _t1433 = _t559*_t623;
  const double _t1434 = 0.6e1*_t1433;
  const double _t1435 = _t125*_t555;
  const double _t1436 = -_t1247*_t570 + _t1415*_t59 - _t1416*_t287 + _t1418*_t556 + _t1423*_t162 + _t1424*_t287 + _t1426*_t495 - _t1427*_t1429 - _t1430*_t1431 - _t1432*_t495 + _t1434*_t1435;
  const double _t1437 = _t130*_t1436;
  const double _t1438 = _t1405 + _t1407 + _t1408 + _t1411 + _t1412*_t501 + _t1437;
  const double _t1439 = _t564 + _t566;
  const double _t1440 = _t1*_t1438 + _t1439;
  const double _t1441 = _t1260*_t1409;
  const double _t1442 = _t1441*_t177;
  const double _t1443 = _t1258*_t178;
  const double _t1444 = (0.7e1 / 0.288e3)*_t112;
  const double _t1445 = _t105*_t1430;
  const double _t1446 = (0.1e1 / 0.192e3)*_hc1[0]*_t38*_t41*_t45*_t46*_t47*_t52*_t91*_t92*params->BB - _t1444 - _t1445;
  const double _t1447 = _t183*_t491;
  const double _t1448 = _t1420*_t1430;
  const double _t1449 = _t1446*_t43;
  const double _t1450 = _t1448 - _t1449;
  const double _t1452 = _t182*_t495;
  const double _t1453 = 0.2e1*_t1452;
  const double _t1454 = _t499*_t514;
  const double _t1455 = _t1266*_t170;
  const double _t1456 = -_hc1[0]*_t118*_t1450*_t38*_t55 - _hc1[0]*_t118*_t170*_t38*_t514 - _hc1[0]*_t118*_t182*_t38*_t495 - _hc1[0]*_t1446*_t38*_t58 - 0.2e1*_t103*_t116*_t170*_t182*_t208*_t557*_t558 - 0.6e1*_t103*_t124*_t170*_t182*_t55*_t557*_t558*_t623 - 0.1e1 / 0.192e3*_t118*_t124*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*params->BB + _t1416*_t1430 + _t1429*_t1455 + _t1431*_t1451 + _t1447*_t489 + _t1453*_t499 + _t1454*_t498 + _t510*_t570;
  const double _t1457 = -_t1456;
  const double _t1458 = _t130*_t1457;
  const double _t1459 = _t324*_t577;
  const double _t1460 = _t483*_t576;
  const double _t1461 = _t501*_t568;
  const double _t1462 = _t518*_t565;
  const double _t1463 = _t1458 + _t1459 + _t1460 + _t1461 + _t1462;
  const double _t1464 = _t1442 + _t1443 + _t1463;
  const double _t1465 = _t569 + _t578;
  const double _t1466 = _t324*_t585;
  const double _t1467 = _t1258*_t186;
  const double _t1468 = _t483*_t584;
  const double _t1469 = _t1441*_t185;
  const double _t1470 = 0.2e1*_t568;
  const double _t1471 = (0.7e1 / 0.144e3)*_t112;
  const double _t1472 = _t105*_t1451;
  const double _t1473 = (0.1e1 / 0.96e2)*_hc1[0]*_t38*_t41*_t45*_t46*_t47*_t52*_t91*_t92*params->BB - _t1471 - _t1472;
  const double _t1474 = 0.2e1*_t580;
  const double _t1475 = _t1420*_t1451;
  const double _t1476 = _t1473*_t43;
  const double _t1477 = _t1475 - _t1476;
  const double _t1478 = _t119*_t182;
  const double _t1479 = 0.2e1*_t1478;
  const double _t1480 = 0.4e1*_t580;
  const double _t1483 = _t1434*_t580;
  const double _t1484 = _t125*_t1483 - _t1266*_t1454 - _t1280*_t1447 - _t1416*_t1451 + _t1418*_t1474 + _t1424*_t1451 - _t1429*_t1480 - _t1431*_t1482 + _t1473*_t59 + _t1477*_t162 + _t1479*_t514;
  const double _t1485 = _t130*_t1484;
  const double _t1486 = _t1466 + _t1467 + _t1468 + _t1469 + _t1470*_t518 + _t1485;
  const double _t1487 = _t586 + _t587;
  const double _t1488 = _t1211*_t185;
  const double _t1489 = _t1409*_t1488;
  const double _t1490 = _t177*_t186;
  const double _t1491 = _t1490*_t824;
  const double _t1492 = _t1463 + _t1489 + _t1491;
  const double _t1493 = _t578 + _t588;
  const double _t1494 = _t408*_t563;
  const double _t1495 = _t1406*_t988;
  const double _t1496 = _t522*_t562;
  const double _t1497 = _t164*_t816;
  const double _t1498 = _t1410*_t1497;
  const double _t1499 = (0.1e1 / 0.384e3)*_hc1[0]*_t146*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB - _t1038 - _t1413;
  const double _t1500 = _t156*_t560;
  const double _t1501 = _t1417*_t556;
  const double _t1502 = _t1419*_t287;
  const double _t1503 = _t151*_t94;
  const double _t1504 = _t1499*_t43;
  const double _t1505 = _t1502*_t1503 - _t1504;
  const double _t1506 = _t161*_t554;
  const double _t1507 = _t1428*_t161;
  const double _t1508 = _t1417*_t55;
  const double _t1509 = _t1508*_t161;
  const double _t1510 = _t161*_t55;
  const double _t1511 = _t1434*_t555;
  const double _t1512 = _t1426*_t532 - _t1427*_t1507 - _t1430*_t1509 - _t1432*_t532 + _t1499*_t59 - _t1500*_t287 + _t1501*_t156 + _t1505*_t162 + _t1506*_t287 + _t1510*_t1511 - _t527*_t571;
  const double _t1513 = _t130*_t1512;
  const double _t1514 = _t1412*_t536 + _t1494 + _t1495 + _t1496 + _t1498 + _t1513;
  const double _t1515 = _t1*_t1514 + _t1439;
  const double _t1516 = _t1260*_t1497;
  const double _t1517 = _t1516*_t177;
  const double _t1518 = _t1387*_t178;
  const double _t1519 = (0.1e1 / 0.192e3)*_hc1[0]*_t146*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB - _t1430*_t153 - _t1444;
  const double _t1520 = _t1419*_t1503;
  const double _t1521 = _t1430*_t1520;
  const double _t1522 = _t1519*_t43;
  const double _t1523 = _t1521 - _t1522;
  const double _t1524 = _t499*_t517;
  const double _t1525 = _t499*_t548;
  const double _t1526 = -_hc1[0]*_t118*_t1523*_t38*_t55 - _hc1[0]*_t118*_t170*_t38*_t548 - _hc1[0]*_t118*_t182*_t38*_t532 - _hc1[0]*_t1519*_t38*_t58 - 0.2e1*_t103*_t156*_t170*_t182*_t208*_t557*_t558 - 0.6e1*_t103*_t161*_t170*_t182*_t55*_t557*_t558*_t623 - 0.1e1 / 0.192e3*_t118*_t161*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*params->BB + _t1430*_t1500 + _t1447*_t527 + _t1451*_t1509 + _t1455*_t1507 + _t1524*_t532 + _t1525*_t498 + _t544*_t570;
  const double _t1527 = -_t1526;
  const double _t1528 = _t130*_t1527;
  const double _t1529 = _t408*_t577;
  const double _t1530 = _t522*_t576;
  const double _t1531 = _t536*_t568;
  const double _t1532 = _t551*_t565;
  const double _t1533 = _t1528 + _t1529 + _t1530 + _t1531 + _t1532;
  const double _t1534 = _t1517 + _t1518 + _t1533;
  const double _t1535 = _t408*_t585;
  const double _t1536 = _t1387*_t186;
  const double _t1537 = _t522*_t584;
  const double _t1538 = _t1516*_t185;
  const double _t1539 = (0.1e1 / 0.96e2)*_hc1[0]*_t146*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB - _t1451*_t153 - _t1471;
  const double _t1540 = _t1417*_t580;
  const double _t1541 = _t1451*_t1520;
  const double _t1542 = _t1539*_t43;
  const double _t1543 = _t1541 - _t1542;
  const double _t1544 = -_t1266*_t1525 - _t1399*_t1447 - _t1451*_t1500 + _t1451*_t1506 + _t1479*_t548 - _t1480*_t1507 - _t1482*_t1509 + _t1483*_t1510 + _t1539*_t59 + _t1540*_t470 + _t1543*_t162;
  const double _t1545 = _t130*_t1544;
  const double _t1546 = _t1470*_t551 + _t1535 + _t1536 + _t1537 + _t1538 + _t1545;
  const double _t1547 = _t1488*_t1497;
  const double _t1548 = _t1490*_t988;
  const double _t1549 = _t1533 + _t1547 + _t1548;
  const double _t1550 = (_t170 * _t170 * _t170);
  const double _t1551 = 0.6e1*_t1550;
  const double _t1553 = _t49*_t559;
  const double _t1554 = _t1553*_t171;
  const double _t1555 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1557 = _t1555*_t1556*_t282;
  const double _t1558 = _t1557*_t623;
  const double _t1559 = _t1558*_t55;
  const double _t1561 = _t1557*_t208;
  const double _t1562 = _t1561*_t170*_t55;
  const double _t1563 = _t1417*_t1551 - _t1551*_t1559 - _t1552*_t1554 + _t1560*_t1562;
  const double _t1564 = _t130*_t1563;
  const double _t1565 = _t178*_t315;
  const double _t1566 = _t1565*_t562;
  const double _t1567 = _t1412*_t563;
  const double _t1568 = _t1410*_t816;
  const double _t1569 = _t1568*_t178;
  const double _t1570 = _t1*_t1564 + _t1*_t1566 + _t1*_t1567 + _t1*_t1569;
  const double _t1571 = _t1260*_t816;
  const double _t1572 = _t1406*_t1571;
  const double _t1573 = 0.6e1*_t1417;
  const double _t1574 = 0.6e1*_t1559;
  const double _t1575 = _t182*_t555;
  const double _t1576 = _t208*_t55;
  const double _t1577 = _t1557*_t1576;
  const double _t1578 = -_t1481*_t1554 + _t1482*_t1562;
  const double _t1579 = _t1430*_t1577*_t182 - _t1430*_t183*_t559 + _t1573*_t182*_t555 - _t1574*_t1575 + _t1578;
  const double _t1580 = _t130*_t1579;
  const double _t1581 = _t1*_t1580;
  const double _t1582 = _t1565*_t576;
  const double _t1583 = _t563*_t568;
  const double _t1584 = _t565*_t577;
  const double _t1585 = _t1*_t1584;
  const double _t1586 = _t1*_t1582 + _t1*_t1583 + _t1581 + _t1585;
  const double _t1587 = _t1565*_t584;
  const double _t1588 = _t1571*_t185;
  const double _t1589 = _t1588*_t178;
  const double _t1590 = _t568*_t577;
  const double _t1591 = _t1*_t1590;
  const double _t1592 = _t170*_t580;
  const double _t1593 = _t1553*_t183;
  const double _t1594 = _t1577*_t182;
  const double _t1595 = -_t1481*_t1593 + _t1482*_t1594 + _t1573*_t170*_t580 - _t1574*_t1592 + _t1578;
  const double _t1596 = _t130*_t1595;
  const double _t1597 = _t1*_t1596;
  const double _t1598 = _t1488*_t816;
  const double _t1599 = _t1598*_t178;
  const double _t1600 = (_t182 * _t182 * _t182);
  const double _t1602 = 0.6e1*_t1600;
  const double _t1604 = -_t1559*_t1602 + _t1573*_t1600 - _t1593*_t1601 + _t1594*_t1603;
  const double _t1605 = _t130*_t1604;
  const double _t1606 = _t186*_t315;
  const double _t1607 = _t1606*_t584;
  const double _t1608 = _t1470*_t585;
  const double _t1609 = _t1588*_t186;
  const double _t1610 = _t565*_t585;
  const double _t1611 = _t1598*_t186;
  const double _t1612 = _t1606*_t576;
  const double _t1613 = _t1606*_t562;
  const double _t1614 = _t1568*_t186;
  const double d3F_dna3 = _t1*(_t619 + _t826) + 0.3e1*_t198 + 0.3e1*_t201 - _t203*_t591 + 0.3e1*_t312 + 0.3e1*_t313 + 0.3e1*_t318 + 0.3e1*_t322 + 0.6e1*_t325 + _t590;
  const double d3F_dna2_dnb = _t1*(_t127*_t984 + _t324*_t982 + _t886 + _t968 + _t969 + _t970 + _t971 + _t973 + _t974 + _t975 + _t977 + _t978 + _t979 + _t981 + _t985 + _t987 + _t989 + _t991*_t992 + _t992*_t993) - _t188*_t337 + _t204 + _t326 + _t590 + _t997;
  const double d3F_dna_dnb2 = _t1*(-_t1000 - _t1001 + _t1002*_t334 + _t1073 + _t1074 + _t1075 + _t1077 + _t1079 + _t1082 + _t1083 + _t1084*_t351 + _t1086 + _t1089 + _t1091 + _t1092*_t990 + _t1093*_t1094 + _t1096 + _t164*_t984 + _t403*_t480 + _t411*_t982 + _t999) + _t1097 + _t418 + _t481 + _t997;
  const double d3F_dnb3 = _t1*(_t1104 + _t1205) + _t1097 + _t1206*_t164 + 0.3e1*_t416 + 0.3e1*_t417 + 0.3e1*_t476 + 0.3e1*_t477 + 0.3e1*_t478 + 0.3e1*_t479;
  const double d3F_dna2_dgaa = _t1255;
  const double d3F_dna2_dgab = _t1*_t1286 + 0.2e1*_t505 + 0.2e1*_t506 + 0.2e1*_t519;
  const double d3F_dna2_dgbb = _t1255;
  const double d3F_dna_dnb_dgaa = _t1324;
  const double d3F_dna_dnb_dgab = _t1*(_t1325 + _t1326 + _t1327 + _t1328 + _t1329 + _t1330 + _t1331 + _t1332 + _t1334 + _t1335 + _t1348) + _t520 + _t553;
  const double d3F_dna_dnb_dgbb = _t1324;
  const double d3F_dnb2_dgaa = _t1384;
  const double d3F_dnb2_dgab = _t1*_t1404 + 0.2e1*_t540 + 0.2e1*_t541 + 0.2e1*_t552;
  const double d3F_dnb2_dgbb = _t1384;
  const double d3F_dna_dgaa2 = _t1440;
  const double d3F_dna_dgaa_dgab = _t1*_t1464 + _t1465;
  const double d3F_dna_dgaa_dgbb = _t1440;
  const double d3F_dna_dgab2 = _t1*_t1486 + _t1487;
  const double d3F_dna_dgab_dgbb = _t1*_t1492 + _t1493;
  const double d3F_dna_dgbb2 = _t1440;
  const double d3F_dnb_dgaa2 = _t1515;
  const double d3F_dnb_dgaa_dgab = _t1*_t1534 + _t1465;
  const double d3F_dnb_dgaa_dgbb = _t1515;
  const double d3F_dnb_dgab2 = _t1*_t1546 + _t1487;
  const double d3F_dnb_dgab_dgbb = _t1*_t1549 + _t1493;
  const double d3F_dnb_dgbb2 = _t1515;
  const double d3F_dgaa3 = _t1570;
  const double d3F_dgaa2_dgab = _t1*_t1572 + _t1586;
  const double d3F_dgaa2_dgbb = _t1570;
  const double d3F_dgaa_dgab2 = _t1*_t1587 + _t1*_t1589 + 0.2e1*_t1591 + _t1597;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1599 + _t1586;
  const double d3F_dgaa_dgbb2 = _t1570;
  const double d3F_dgab3 = _t1*_t1605 + _t1*_t1607 + _t1*_t1608 + _t1*_t1609;
  const double d3F_dgab2_dgbb = _t1*_t1610 + _t1*_t1611 + _t1*_t1612 + _t1591 + _t1597;
  const double d3F_dgab_dgbb2 = _t1*_t1613 + _t1*_t1614 + _t1581 + 0.2e1*_t1585;
  const double d3F_dgbb3 = _t1570;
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
  const double _t1617 = (0.2e1 / 0.3e1)*_t65;
  const double _t1640 = _t258*_t765;
  const double _t1641 = _t1640*_t661;
  const double _t1642 = _t10*_t259;
  const double _t1643 = _t1642*_t655;
  const double _t1644 = (0.56e2 / 0.81e2)*_t78/(_t76 * _t76 * _t76 * _t76);
  const double _t1645 = 0.24e2*_t599;
  const double _t1646 = 0.24e2*_t7/pow(_t1, 0.5e1);
  const double _t1647 = -_t1645 + _t1646;
  const double _t1648 = (0.8e1 / 0.9e1)*_t219;
  const double _t1649 = my_piecewise3(_t14, 0, -_t1644*(_t75 * _t75 * _t75 * _t75) - _t1648*_t643*_t75 + (0.16e2 / 0.9e1)*_t217*_t221*_t641*_t78 - (_t221 * _t221)*_t644 + (0.2e1 / 0.3e1)*_t77*_t78*my_piecewise3(_t16, _t1647, 0));
  const double _t1650 = (0.56e2 / 0.81e2)*_t85/(_t83 * _t83 * _t83 * _t83);
  const double _t1651 = (0.8e1 / 0.9e1)*_t226;
  const double _t1652 = my_piecewise3(_t22, 0, -_t1650*(_t82 * _t82 * _t82 * _t82) - _t1651*_t647*_t82 - (_t223 * _t223)*_t651 + (0.16e2 / 0.9e1)*_t223*_t224*_t649*_t85 + (0.2e1 / 0.3e1)*_t84*_t85*my_piecewise3(_t23, -_t1647, 0));
  const double _t1653 = _t264*_t668;
  const double _t1654 = _t10*_t658;
  const double _t1655 = _t1654*_t263;
  const double _t1656 = _t10*_t662;
  const double _t1657 = _t1656*_t666;
  const double _t1658 = _t230*_t663;
  const double _t1659 = _t10*_t263;
  const double _t1660 = (0.1e1 / 0.16e2)*_t268;
  const double _t1661 = _t10*_t97;
  const double _t1662 = _t269*_t668;
  const double _t1663 = _t661*_t97;
  const double _t1664 = _t250*_t267;
  const double _t1665 = (0.35e2 / 0.36e2)*_t1664;
  const double _t1666 = _t108*_t670;
  const double _t1667 = _t1666*_t661;
  const double _t1668 = _t1667*_t232;
  const double _t1669 = _t1659*_t671;
  const double _t1670 = (0.1e1 / 0.24e2)*_t671;
  const double _t1671 = _t1670*_t661;
  const double _t1672 = _t276*_t97;
  const double _t1673 = _t11*_t291*_t31;
  const double _t1674 = (0.1e1 / 0.48e2)*_t1673*_t661;
  const double _t1675 = _t35*_t769;
  const double _t1677 = _t35*_t676;
  const double _t1681 = (0.119e3 / 0.576e3)*_t678;
  const double _t1682 = (0.7e1 / 0.144e3)*_t35;
  const double _t1683 = _t1682*_t683;
  const double _t1684 = _t111*_t1682;
  const double _t1685 = _t35*_t722;
  const double _t1690 = _t232*_t233;
  const double _t1691 = 0.4e1*_t215;
  const double _t1694 = _t712*_t714;
  const double _t1695 = 0.3e1*_t230;
  const double _t1702 = _t5*_t589;
  const double _t1703 = _t5*_t592;
  const double _t1719 = (0.3e1 / 0.2e1)*_t1649 + (0.3e1 / 0.2e1)*_t1652;
  const double _t1724 = (0.1e1 / 0.32e2)*_t692;
  const double _t1728 = _t35*_t683;
  const double _t1729 = (0.7e1 / 0.48e2)*_t1728;
  const double _t1731 = (0.119e3 / 0.288e3)*_t678;
  const double _t1736 = _t911*_t92;
  const double _t1737 = _t35*_t728;
  const double _t1738 = (0.1e1 / 0.32e2)*_t52;
  const double _t1739 = _t20 + 0.2e1*na;
  const double _t1755 = _t244*_t276;
  const double _t1761 = _t1737*_t582;
  const double _t1769 = (0.7e1 / 0.96e2)*_t756;
  const double _t1775 = _t35*_t582;
  const double _t1776 = _t761*_t92;
  const double _t1777 = _t1776*_t290;
  const double _t1782 = pow(_t26, -0.8e1);
  const double _t1787 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1788 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1799 = _t244*_t248;
  const double _t1805 = 0.3e1*_t229;
  const double _t1855 = _t1132*_t1640;
  const double _t1856 = _t1642*_t854;
  const double _t1857 = 0.12e2*_t599;
  const double _t1858 = _t1646 - _t1857;
  const double _t1859 = my_piecewise3(_t14, 0, -_t142*_t1644*_t640 + (0.8e1 / 0.9e1)*_t142*_t221*_t641*_t75*_t78 + (0.8e1 / 0.9e1)*_t217*_t345*_t641*_t78 - _t345*_t645 - _t346*_t643 - _t644*_t75*_t845 + (0.2e1 / 0.3e1)*_t77*_t78*my_piecewise3(_t16, _t1858, 0));
  const double _t1860 = my_piecewise3(_t22, 0, -_t140*_t1650*_t648 + (0.8e1 / 0.9e1)*_t140*_t223*_t649*_t82*_t85 + (0.8e1 / 0.9e1)*_t224*_t348*_t649*_t85 - _t348*_t652 - _t349*_t647 - _t651*_t82*_t849 + (0.2e1 / 0.3e1)*_t84*_t85*my_piecewise3(_t23, -_t1858, 0));
  const double _t1861 = _t1654*_t378;
  const double _t1862 = (0.7e1 / 0.48e2)*_t663;
  const double _t1863 = (0.7e1 / 0.48e2)*_t1656;
  const double _t1864 = _t352*_t665;
  const double _t1865 = _t665*_t854;
  const double _t1866 = _t10*_t448;
  const double _t1867 = (0.35e2 / 0.72e2)*_t1664;
  const double _t1868 = _t149*_t661;
  const double _t1869 = _t1667*_t867;
  const double _t1870 = _t352*_t92;
  const double _t1871 = _t386*_t97;
  const double _t1872 = _t668*_t671;
  const double _t1873 = _t232*_t388;
  const double _t1874 = _t35*_t770;
  const double _t1878 = (0.119e3 / 0.1152e4)*_t678;
  const double _t1880 = _t111*_t675;
  const double _t1882 = _t111*_t360;
  const double _t1886 = _t233*_t867;
  const double _t1887 = _t352*_t98;
  const double _t1889 = 0.2e1*_t230;
  const double _t1891 = _t388*_t712;
  const double _t1893 = 0.3e1*_t352;
  const double _t1903 = (0.3e1 / 0.2e1)*_t1859 + (0.3e1 / 0.2e1)*_t1860;
  const double _t1905 = _t440*_t906;
  const double _t1906 = _t440*_t869;
  const double _t1907 = _t676*_t93;
  const double _t1911 = (0.7e1 / 0.192e3)*_t111;
  const double _t1926 = _t244*_t386;
  const double _t1928 = _t1926*_t727;
  const double _t1933 = _t440*_t922;
  const double _t1936 = _t276*_t440;
  const double _t1941 = _t1880*_t922;
  const double _t1942 = _t1681*_t49;
  const double _t1947 = _t1776*_t388;
  const double _t1948 = _t760*_t761;
  const double _t1949 = _t1948*_t388;
  const double _t1951 = _t1167*_t728;
  const double _t1955 = -0.7e1 / 0.2e1*_t141 - 0.7e1 / 0.2e1*_t143;
  const double _t1979 = 0.2e1*_t229;
  const double _t1980 = _t1979*_t89;
  const double _t1991 = _t377*_t96;
  const double _t1997 = 0.3e1*_t351;
  const double _t2006 = _t598*_t7;
  const double _t2012 = _t194*_t7;
  const double _t2040 = _t1028*_t1642;
  const double _t2041 = my_piecewise3(_t14, 0, -_t1021*_t75*_t846 - _t1022*_t221 + (0.32e2 / 0.27e2)*_t142*_t345*_t641*_t75*_t78 - _t142*_t845*_t846 - _t1644*_t217*_t426 + (0.8e1 / 0.27e2)*_t217*_t425*_t641*_t78 + (0.8e1 / 0.27e2)*_t221*_t426*_t641*_t78 - (_t345 * _t345)*_t846 + (0.2e1 / 0.3e1)*_t77*_t78*my_piecewise3(_t16, _t1646, 0));
  const double _t2042 = my_piecewise3(_t22, 0, -_t1024*_t82*_t850 - _t1025*_t223 + (0.32e2 / 0.27e2)*_t140*_t348*_t649*_t82*_t85 - _t140*_t849*_t850 - _t1650*_t224*_t428 + (0.8e1 / 0.27e2)*_t223*_t428*_t649*_t85 + (0.8e1 / 0.27e2)*_t224*_t429*_t649*_t85 - (_t348 * _t348)*_t850 + (0.2e1 / 0.3e1)*_t84*_t85*my_piecewise3(_t23, -_t1646, 0));
  const double _t2043 = _t1654*_t445;
  const double _t2044 = _t149*_t1656*_t378;
  const double _t2045 = (0.7e1 / 0.72e2)*_t1656;
  const double _t2046 = _t10*_t378;
  const double _t2047 = _t10*_t149;
  const double _t2048 = (0.35e2 / 0.216e3)*_t1664;
  const double _t2049 = _t10*_t449;
  const double _t2050 = _t1047*_t1667;
  const double _t2054 = (0.119e3 / 0.864e3)*_t678;
  const double _t2055 = (0.119e3 / 0.3456e4)*_t678;
  const double _t2056 = _t2055*_t49;
  const double _t2060 = _t1047*_t233;
  const double _t2061 = 0.2e1*_t343;
  const double _t2063 = 0.2e1*_t97;
  const double _t2064 = _t889*_t97;
  const double _t2066 = 0.4e1*_t352;
  const double _t2067 = 0.2e1*_t386;
  const double _t2078 = (0.3e1 / 0.2e1)*_t2041 + (0.3e1 / 0.2e1)*_t2042;
  const double _t2080 = (0.119e3 / 0.1728e4)*_t678;
  const double _t2084 = _t49*_t910;
  const double _t2091 = _t242*_t92;
  const double _t2096 = _t35*_t572;
  const double _t2097 = _t2096*_t386;
  const double _t2098 = _t1030*_t244;
  const double _t2099 = _t1755*_t93;
  const double _t2103 = _t244*_t452;
  const double _t2105 = 0.4e1*_t343;
  const double _t2107 = -0.3e1*_t427 - 0.3e1*_t430;
  const double _t2111 = _t242*_t922;
  const double _t2113 = _t242*_t728;
  const double _t2116 = _t35*_t922;
  const double _t2119 = _t35*_t761;
  const double _t2124 = _t1032*_t761;
  const double _t2126 = _t290*_t365;
  const double _t2129 = _t2096*_t922;
  const double _t2133 = _t247*_t290;
  const double _t2134 = _t1955*_t935;
  const double _t2140 = (0.1e1 / 0.2e1)*_t427 + (0.1e1 / 0.2e1)*_t430;
  const double _t2143 = 0.2e1*_t351;
  const double _t2179 = (0.7e1 / 0.144e3)*_t1132;
  const double _t2180 = _t432*_t662;
  const double _t2181 = _t1125*_t1642;
  const double _t2182 = _t1047*_t1666;
  const double _t2183 = _t1878*_t49;
  const double _t2187 = -0.5e1 / 0.2e1*_t1119 - 0.5e1 / 0.2e1*_t1123;
  const double _t2188 = _t1018*_t727;
  const double _t2189 = _t1769*_t922;
  const double _t2190 = _t1646 + _t1857;
  const double _t2191 = my_piecewise3(_t14, 0, -_t1021*_t142*_t644 - _t1116*_t220*_t75 - _t1117*_t1644*_t75 - _t1118*_t345 + (0.8e1 / 0.9e1)*_t142*_t425*_t641*_t75*_t78 + (0.8e1 / 0.9e1)*_t345*_t426*_t641*_t78 + (0.2e1 / 0.3e1)*_t77*_t78*my_piecewise3(_t16, _t2190, 0));
  const double _t2192 = my_piecewise3(_t22, 0, -_t1024*_t140*_t651 - _t1120*_t1650*_t82 - _t1121*_t227*_t82 - _t1122*_t348 + (0.8e1 / 0.9e1)*_t140*_t429*_t649*_t82*_t85 + (0.8e1 / 0.9e1)*_t348*_t428*_t649*_t85 + (0.2e1 / 0.3e1)*_t84*_t85*my_piecewise3(_t23, -_t2190, 0));
  const double _t2195 = 0.3e1*_t452;
  const double _t2199 = 0.2e1*_t415;
  const double _t2201 = 0.18e2*_t600;
  const double _t2205 = (0.3e1 / 0.2e1)*_t2191 + (0.3e1 / 0.2e1)*_t2192;
  const double _t2214 = _t144*_t2140;
  const double _t2236 = _t1645 + _t1646;
  const double _t2237 = my_piecewise3(_t14, 0, -_t1116*_t142*_t1648 - (_t142 * _t142 * _t142 * _t142)*_t1644 - (_t425 * _t425)*_t644 + (0.16e2 / 0.9e1)*_t425*_t426*_t641*_t78 + (0.2e1 / 0.3e1)*_t77*_t78*my_piecewise3(_t16, _t2236, 0));
  const double _t2238 = my_piecewise3(_t22, 0, -_t1121*_t140*_t1651 - (_t140 * _t140 * _t140 * _t140)*_t1650 + (0.16e2 / 0.9e1)*_t428*_t429*_t649*_t85 - (_t429 * _t429)*_t651 + (0.2e1 / 0.3e1)*_t84*_t85*my_piecewise3(_t23, -_t2236, 0));
  const double _t2239 = (0.7e1 / 0.36e2)*_t1132;
  const double _t2240 = _t10*_t445;
  const double _t2241 = _t149*_t452;
  const double _t2242 = _t1136*_t35;
  const double _t2247 = 0.3e1*_t432;
  const double _t2249 = (0.3e1 / 0.2e1)*_t2237 + (0.3e1 / 0.2e1)*_t2238;
  const double _t2252 = _t1167*_t2103;
  const double _t2255 = _t2116*_t582;
  const double _t2261 = _t1031*_t1167;
  const double _t2269 = 0.3e1*_t431;
  const double _t2274 = 0.8e1*_t431;
  const double _t2307 = _t662*_t90;
  const double _t2308 = _t2307*_t97;
  const double _t2309 = _t671*_t90;
  const double _t2310 = _t2309*_t232;
  const double _t2314 = _t168*_t253;
  const double _t2318 = (0.7e1 / 0.384e3)*_t168;
  const double _t2322 = _t2318*_t683;
  const double _t2323 = _t168*_t726;
  const double _t2325 = _t728*_t735;
  const double _t2326 = _t168*_t287;
  const double _t2349 = (0.1e1 / 0.12e2)*_t268;
  const double _t2350 = _t181*_t253;
  const double _t2351 = (0.7e1 / 0.384e3)*_t181;
  const double _t2352 = _t2351*_t683;
  const double _t2353 = _t181*_t726;
  const double _t2355 = _t181*_t287;
  const double _t2357 = (0.455e3 / 0.324e3)*_t766;
  const double _t2396 = _t149*_t2307;
  const double _t2397 = (0.7e1 / 0.72e2)*_t2396;
  const double _t2398 = _t2309*_t867;
  const double _t2406 = _t168*_t241;
  const double _t2408 = _t1307*_t683;
  const double _t2415 = _t1231*_t922;
  const double _t2416 = _t246*_t922;
  const double _t2417 = _t168*_t247;
  const double _t2430 = (0.7e1 / 0.36e2)*_t839;
  const double _t2431 = (0.7e1 / 0.36e2)*_t2396;
  const double _t2433 = _t181*_t241;
  const double _t2435 = _t1339*_t683;
  const double _t2437 = _t1270*_t922;
  const double _t2438 = _t181*_t247;
  const double _t2474 = _t1231*_t728;
  const double _t2475 = _t168*_t246;
  const double _t2493 = _t1270*_t728;
  const double _t2494 = _t181*_t246;
  const double _t2519 = _t145*_t432;
  const double _t2528 = _t2323*_t922;
  const double _t2539 = _t2353*_t922;
  const double _t2615 = (0.1e1 / 0.24e2)*_t692;
  const double _t2777 = (0.1e1 / 0.8e1)*_t692;
  const double _t2818 = (M_PI * M_CBRTPI)*_t1782*_t29*((params->BB) * (params->BB))*pow(params->tscale, 0.8e1)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t2819 = (0.1e1 / 0.24576e5)*_t2818;
  const double _t2822 = (0.3e1 / 0.32e2)*_t692;
  const double _t2851 = (0.3e1 / 0.64e2)*_t692;
  const double _t2876 = (0.3e1 / 0.16e2)*_t692;
  const double _t2882 = (0.3e1 / 0.8e1)*_t692;
  const double _t1615 = -0.56e2 / 0.27e2*_t108*_t190;
  const double _t1616 = _t11*_t595;
  const double _t1618 = 0.4e1*_t116;
  const double _t1619 = _t620*_t623;
  const double _t1620 = _t1619*_t626;
  const double _t1621 = pow(_t57, -0.5e1);
  const double _t1622 = _t1621*_t212;
  const double _t1623 = _t1622*_t626;
  const double _t1624 = 0.6e1*_t296;
  const double _t1625 = _t211*_t42;
  const double _t1626 = _t1625*_t309;
  const double _t1627 = 0.8e1*_t116;
  const double _t1628 = _t208*_t620;
  const double _t1629 = _t1628*_t634;
  const double _t1630 = _t210*_t624;
  const double _t1631 = 0.3e1*_t309;
  const double _t1632 = _t1107*_t626;
  const double _t1633 = _t624*_t625;
  const double _t1634 = _t1112*_t634;
  const double _t1635 = 0.4e1*_t206;
  const double _t1636 = 0.12e2*_t691;
  const double _t1637 = 0.12e2*_t286;
  const double _t1638 = _t749*_t835;
  const double _t1639 = 0.6e1*_t116;
  const double _t1676 = _t1675*_t274;
  const double _t1678 = _t111*_t273;
  const double _t1679 = (0.7e1 / 0.288e3)*_t1678;
  const double _t1680 = _t277*_t678;
  const double _t1686 = (_t101 * _t101 * _t101 * _t101);
  const double _t1687 = _t1686*_t42;
  const double _t1688 = (_t237 * _t237);
  const double _t1689 = 0.6e1*_t205;
  const double _t1692 = _t703*_t92;
  const double _t1693 = 0.4e1*_t890;
  const double _t1696 = _t232*_t713;
  const double _t1697 = _t290*_t713;
  const double _t1698 = _hc0[0]*_t38;
  const double _t1699 = _t1698*_t714;
  const double _t1700 = (0.140e3 / 0.81e2)*_t190*_t250;
  const double _t1701 = _t108*_t595;
  const double _t1704 = _hc0[9]*_t1703;
  const double _t1705 = -_t1704;
  const double _t1706 = _hc0[12]*_t605;
  const double _t1707 = -_hc0[14]*_t66;
  const double _t1708 = -_hc0[13]*_t66;
  const double _t1709 = _hc0[11]*_t72 + _t1708;
  const double _t1710 = _hc0[10]*_t605;
  const double _t1711 = _hc0[11]*_t66;
  const double _t1712 = _hc0[8]*_t72 - _t1711;
  const double _t1713 = _hc0[7]*_t197 - _t1709*_t66 + _t1710 + _t1712*_t72;
  const double _t1714 = _hc0[6]*_t1703;
  const double _t1715 = -_t1714;
  const double _t1716 = _hc0[7]*_t605;
  const double _t1717 = -_hc0[8]*_t66;
  const double _t1718 = _hc0[1]*_t1647 + _t1700 - 0.14e2 / 0.9e1*_t1701 + _t1702*_t617 + 0.3e1*_t197*_t611 + 0.3e1*_t200*_t603 - _t66*(_hc0[6]*_t603 + _t1095*_t616 + _t1705 + _t1713*_t72 + _t608*_t613 - _t66*(_hc0[10]*_t197 + _t1706 + _t1709*_t72 - _t66*(_hc0[13]*_t72 + _t1707))) + _t72*(_hc0[2]*_t603 + _t1095*_t608 - _t1713*_t66 + _t1715 + _t610*_t613 + _t72*(_hc0[3]*_t197 - _t1712*_t66 + _t1716 + _t72*(_hc0[4]*_t72 + _t1717)));
  const double _t1720 = -0.2e1*_t1672*_t1697 - _t1689*_t1690 - _t1689*_t701 - _t1691*_t619 - 0.8e1*_t1692*_t230 - _t1693*_t276 - 0.4e1*_t1694*_t74 - _t1695*_t1697*_t92 - _t1695*_t234*_t276 - _t1696*_t722 - _t1699*_t754 - _t1718*_t39 + _t1719*_t99 - _t676*_t705 - 0.3e1*_t707*_t710 - 0.4e1*_t710*_t893;
  const double _t1721 = (_t94 * _t94 * _t94 * _t94);
  const double _t1722 = pow(_t40, -0.5e1);
  const double _t1723 = _t1721*_t1722;
  const double _t1725 = _t1723*_t1724*_t35;
  const double _t1726 = _t276*_t292;
  const double _t1727 = _t688*_t691;
  const double _t1730 = _t286*_t49;
  const double _t1732 = _t106*_t1675;
  const double _t1733 = _t111*_t736;
  const double _t1734 = _t1683*_t746;
  const double _t1735 = _t272*_t755;
  const double _t1740 = _hc0[1]*(_t1739*_t194 - _t193);
  const double _t1741 = _hc0[9]*_t65;
  const double _t1742 = -0.1e1 / 0.36e2*_t1741;
  const double _t1743 = _hc0[6]*_t739;
  const double _t1744 = _t739*(_hc0[2]*_t739 + _t199);
  const double _t1745 = _t215*_t780;
  const double _t1746 = -0.2e1*_t1745 - _t236 + _t37*_t38*(-_t1740 - _t1744 - _t192 + _t2*_t4*_t64*(_t1742 + (0.1e1 / 0.6e1)*_t1743));
  const double _t1747 = _t285*_t695;
  const double _t1748 = -0.1e1 / 0.12e2*_t1741;
  const double _t1749 = -0.6e1*_t1745 - 0.3e1*_t231 - 0.3e1*_t235 + _t37*_t38*(-0.3e1*_t1740 - 0.3e1*_t1744 + _t2*_t4*_t64*((0.1e1 / 0.2e1)*_t1743 + _t1748) - _t590);
  const double _t1750 = _t190*_t596;
  const double _t1751 = -0.1e1 / 0.18e2*_t1741;
  const double _t1752 = -_t1691*_t780 + _t37*_t38*(-0.2e1*_t1740 - 0.2e1*_t1744 - _t1750 + _t2*_t4*_t64*((0.1e1 / 0.3e1)*_t1743 + _t1751)) - _t733;
  const double _t1753 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t64;
  const double _t1754 = -0.3e1*_t100 + _t37*_t38*(-_t1753 - 0.3e1*_t740);
  const double _t1756 = _t1167*_t280;
  const double _t1757 = _t1167*_t238;
  const double _t1758 = _t245*_t572;
  const double _t1759 = -0.6e1*_t699 - 0.2e1*_t700 - 0.6e1*_t702 - 0.6e1*_t704 - 0.2e1*_t706 - 0.4e1*_t708 - 0.2e1*_t711 - 0.2e1*_t715;
  const double _t1760 = _t1552*_t682;
  const double _t1762 = _t1430*_t286;
  const double _t1763 = _t1430*_t35*_t746;
  const double _t1764 = -_t741 - 0.2e1*_t95;
  const double _t1765 = (_t1764 * _t1764);
  const double _t1766 = _t101*_t747;
  const double _t1767 = _t237*_t747;
  const double _t1768 = _t290*_t751*_t752;
  const double _t1770 = _t280*_t728;
  const double _t1771 = _t238*_t728;
  const double _t1772 = _t245*_t276;
  const double _t1773 = _t106*_t910;
  const double _t1774 = _t1773*_t35;
  const double _t1778 = _t762*_t942;
  const double _t1779 = _t245*_t942;
  const double _t1780 = _t1779*_t35;
  const double _t1781 = _t1761*_t746;
  const double _t1783 = _t1782*_t290*_t751;
  const double _t1784 = _t1783*_t753;
  const double _t1785 = _t763*_t92;
  const double _t1786 = _t105*_t48;
  const double _t1789 = (0.910e3 / 0.243e3)*_t10*_t1787*_t32 + (0.13685e5 / 0.7776e4)*_t1788*_t51;
  const double _t1790 = _t101*_t1763*_t716 - _t107*_t1759 - _t1232*_t1681 - _t1234*_t1681 - _t1414*_t35*_t716 - 0.455e3 / 0.162e3*_t1641 - 0.7e1 / 0.36e2*_t1643 + _t1653*(-_t1649 - _t1652) + (0.35e2 / 0.36e2)*_t1655 - 0.7e1 / 0.18e2*_t1657 - 0.7e1 / 0.36e2*_t1658 + _t1659*_t1660*_t230 + _t1660*_t1661*_t655 + _t1662*_t710 + _t1663*_t1665 - 0.7e1 / 0.36e2*_t1668 + (0.1e1 / 0.16e2)*_t1669*_t232 + _t1671*_t230*_t92 + _t1672*_t673 + _t1674*_t714 - 0.595e3 / 0.648e3*_t1676 - _t1677*_t1679 - _t1677*_t1758 + _t1677*_t720*_t726 + (0.119e3 / 0.576e3)*_t1680 + _t1681*_t294 - _t1683*_t718 - _t1683*_t743 - _t1684*_t721 + _t1685*_t1726*_t726 - _t1685*_t1778 + _t1685*_t247*_t272*_t754 - _t1685*_t293*_t910 + _t1686*_t747 - _t1686*_t782 + _t1687*_t1725 - _t1687*_t695 + _t1688*_t747 - _t1688*_t782 - _t1720*_t782 + _t1727*_t1729 - _t1727*_t1737*_t1738 + _t1730*_t1731 - _t1731*_t758 + (0.595e3 / 0.648e3)*_t1732 - 0.7e1 / 0.48e2*_t1733 - _t1734*_t745 - _t1734*_t749 - _t1735*_t1736 + _t1735*_t731 - _t1746*_t1747 - _t1746*_t281 + _t1746*_t289 - _t1747*_t1749 - _t1747*_t1752 - _t1749*_t281 + _t1749*_t289 + _t1752*_t1762*_t35 - _t1752*_t281 - _t1754*_t696 - _t1755*_t1756 - _t1755*_t1757 + _t1755*_t1760 - _t1756*_t1777 - _t1757*_t1777 + _t1759*_t1766 + _t1760*_t1777 + _t1761*_t718 + _t1761*_t743 + _t1763*_t1764*_t749 + _t1764*_t748 + _t1765*_t289 + _t1767*_t734 + _t1768*(-0.3e1*_t222 - 0.3e1*_t228) + _t1769*_t1770 + _t1769*_t1771 + _t1769*_t1772 + _t1769*_t1785 + _t1774*_t237 + _t1774*_t734 - _t1775*_t276*_t763 - _t1780*_t237 - _t1780*_t734 + _t1781*_t745 + _t1781*_t749 + _t1784*(-0.7e1 / 0.2e1*_t81 - 0.7e1 / 0.2e1*_t88) - _t1786*_t35*_t755*_t942 + _t1789 - _t240*_t734 + _t677*(-0.2e1*_t1649 - 0.2e1*_t1652) - _t696*_t742 + _t697*_t912 - _t697*_t944 + _t717*_t912 - _t717*_t944 + _t719*_t742 + _t723*(-0.5e1 / 0.2e1*_t646 - 0.5e1 / 0.2e1*_t653);
  const double _t1791 = 0.24e2*_t1723;
  const double _t1792 = _t1791*_t302;
  const double _t1793 = 0.8e1*_t784;
  const double _t1794 = 0.24e2*_t691;
  const double _t1795 = _t237*_t394;
  const double _t1796 = _t1627*_t746;
  const double _t1797 = _t101*_t835;
  const double _t1798 = _t152*_t781;
  const double _t1800 = _t251*((0.35e2 / 0.216e3)*gaa + (0.35e2 / 0.108e3)*gab + (0.35e2 / 0.216e3)*gbb) + _t256;
  const double _t1801 = -_t1746*_t782 - _t1798*_t1799 + _t1798*_t872 + _t1800 + _t295;
  const double _t1802 = 0.4e1*_t105;
  const double _t1803 = _t1080*_t802;
  const double _t1804 = _t319*_t802;
  const double _t1806 = _t262*_t320;
  const double _t1807 = 0.4e1*_t324;
  const double _t1808 = _t323*_t709;
  const double _t1809 = 0.4e1*_t127;
  const double _t1810 = 0.6e1*_t311;
  const double _t1811 = _t1409*_t814;
  const double _t1812 = _t316*_t816;
  const double _t1813 = _t1812*_t814;
  const double _t1814 = 0.3e1*_t311;
  const double _t1815 = _t321*_t819;
  const double _t1816 = _t1815*_t802;
  const double _t1817 = _t262*_t820;
  const double _t1818 = _t1817*_t96;
  const double _t1819 = _t229*_t823;
  const double _t1820 = 0.6e1*_t317;
  const double _t1821 = _t316*_t824;
  const double _t1822 = _t317*_t814;
  const double _t1823 = _t62/(_t128 * _t128 * _t128 * _t128);
  const double _t1824 = _t1822*_t1823;
  const double _t1825 = _t132*_t815;
  const double _t1826 = _t1825*_t96;
  const double _t1827 = _t26*_t314*params->gamma;
  const double _t1828 = _t1827*_t321;
  const double _t1829 = _t210*_t830;
  const double _t1830 = _t1619*_t1829;
  const double _t1831 = 0.4e1*_t159;
  const double _t1832 = -0.4e1*_t160 + _t1831;
  const double _t1833 = 0.3e1*_t296;
  const double _t1834 = 0.3e1*_t391;
  const double _t1835 = _t1003*_t309;
  const double _t1836 = _t1107*_t1829;
  const double _t1837 = _t1625*_t401;
  const double _t1838 = _t1628*_t838;
  const double _t1839 = _t1181*_t120;
  const double _t1840 = 0.3e1*_t396;
  const double _t1841 = 0.3e1*_t398;
  const double _t1842 = 0.3e1*_t399;
  const double _t1843 = 0.3e1*_t1320;
  const double _t1844 = _t1112*_t309;
  const double _t1845 = 0.2e1*_t838;
  const double _t1846 = 0.3e1*_t832;
  const double _t1847 = 0.2e1*_t951;
  const double _t1848 = 0.4e1*_t950;
  const double _t1849 = _t1848*_t286;
  const double _t1850 = _t1797*_t926;
  const double _t1851 = 0.8e1*_t284;
  const double _t1852 = _t1851*_t42;
  const double _t1853 = 0.4e1*_t391;
  const double _t1854 = _t105*_t1853;
  const double _t1875 = _t1678*_t675;
  const double _t1876 = _t1678*_t360;
  const double _t1877 = _t387*_t678;
  const double _t1879 = _t1309*_t1878;
  const double _t1881 = _t293*_t906;
  const double _t1883 = _t293*_t722;
  const double _t1884 = 0.3e1*_t339;
  const double _t1885 = 0.3e1*_t205;
  const double _t1888 = _t146*_t703;
  const double _t1890 = _t891*_t92;
  const double _t1892 = _t1891*_t74;
  const double _t1894 = _hc0[8]*_t137 - _t1711;
  const double _t1895 = _hc0[11]*_t137 + _t1708;
  const double _t1896 = _t1710 - _t1895*_t66;
  const double _t1897 = _hc0[7]*_t196 + _t1894*_t72 + _t1896;
  const double _t1898 = _hc0[4]*_t137 + _t1717;
  const double _t1899 = _t1716 - _t1894*_t66;
  const double _t1900 = _t1706 - _t66*(_hc0[13]*_t137 + _t1707);
  const double _t1901 = _t1095*_t881 + _t1700;
  const double _t1902 = _hc0[1]*_t1858 - 0.28e2 / 0.27e2*_t1701 - _t1703*_t337 + _t1901 + _t196*_t611 + 0.2e1*_t200*_t844 + _t334*_t603 + _t605*_t617 + _t613*_t884 - _t66*(_hc0[6]*_t844 + _t1705 + _t1897*_t72 + _t196*_t608 + _t197*_t878 + _t605*_t616 + _t605*_t879 - _t66*(_hc0[10]*_t196 + _t1895*_t72 + _t1900)) + _t72*(_hc0[2]*_t844 + _t1715 - _t1897*_t66 + _t196*_t610 + _t197*_t882 + _t605*_t608 + _t605*_t878 + _t72*(_hc0[3]*_t196 + _t1898*_t72 + _t1899));
  const double _t1904 = -_t1049*_t276 - _t139*_t1694 - _t1672*_t896 - _t1690*_t1884 - _t1692*_t1893 - _t1695*_t1888 - _t1696*_t906 - _t1697*_t1870 - _t1697*_t1871 - _t1699*_t936 - _t1884*_t701 - _t1885*_t1886 - _t1885*_t1887 - _t1889*_t1890 - _t1889*_t234*_t386 - _t1889*_t896*_t92 - 0.3e1*_t1892*_t232 - _t1902*_t39 + _t1903*_t99 - 0.3e1*_t215*_t886 - _t276*_t898 - _t341*_t710 - _t343*_t619 - _t354*_t710 - 0.3e1*_t386*_t890 - _t705*_t869 - 0.2e1*_t707*_t902 - 0.3e1*_t893*_t902;
  const double _t1908 = _t1878*_t938;
  const double _t1909 = _t1878*_t367;
  const double _t1910 = _t151*_t681;
  const double _t1912 = _t1137*_t746;
  const double _t1913 = _t1172*_t290;
  const double _t1914 = _t1913*_t92;
  const double _t1915 = _t746*_t872;
  const double _t1916 = _t1735*_t92;
  const double _t1917 = _hc0[2]*_t914 + _t199;
  const double _t1918 = _t1917*_t739;
  const double _t1919 = _hc0[1]*_t598;
  const double _t1920 = _hc0[6]*_t914;
  const double _t1921 = -_t2*_t4*_t64*(_t1748 + (0.1e1 / 0.2e1)*_t1920) + _t590;
  const double _t1922 = _t343*_t780;
  const double _t1923 = _t215*_t916;
  const double _t1924 = -0.3e1*_t1922 - 0.3e1*_t1923 - 0.3e1*_t353 - 0.3e1*_t355 + _t37*_t38*(-0.3e1*_t1918 - _t1919*_t7 - _t1921);
  const double _t1925 = -0.3e1*_t150 + _t37*_t38*(-_t1753 - 0.3e1*_t915);
  const double _t1927 = _t280*_t727;
  const double _t1929 = -_t146*_t1693 - _t1691*_t339 - 0.2e1*_t875 - 0.2e1*_t887 - 0.2e1*_t888 - 0.2e1*_t892 - 0.4e1*_t894 - 0.2e1*_t895 - 0.2e1*_t897 - 0.2e1*_t899 - 0.2e1*_t900 - 0.2e1*_t903;
  const double _t1930 = _t682*_t735;
  const double _t1931 = _t1750 - _t2*_t4*_t64*(_t1751 + (0.1e1 / 0.3e1)*_t1920);
  const double _t1932 = -0.2e1*_t1922 - 0.2e1*_t1923 + _t37*_t38*(-0.2e1*_t1918 - _t1931 - _t996) - _t925;
  const double _t1934 = _t151*_t747;
  const double _t1935 = _t357*_t747;
  const double _t1937 = _t1728*_t691;
  const double _t1938 = _t1937*_t918;
  const double _t1939 = _t358*_t728;
  const double _t1940 = _t245*_t386;
  const double _t1943 = _t372*_t728;
  const double _t1944 = (0.3e1 / 0.128e3)*_t691;
  const double _t1945 = _t1944*_t52;
  const double _t1946 = _t371*_t695;
  const double _t1950 = _t388*_t762;
  const double _t1952 = _t1951*_t746;
  const double _t1953 = _t1167*_t372;
  const double _t1954 = _t1933*_t746;
  const double _t1956 = _t92*_t941;
  const double _t1957 = _t1786*_t936;
  const double _t1958 = _t153*_t48;
  const double _t1959 = _t1036*_t748 + _t1036*_t750 - _t107*_t1929 - _t107*_t904 - _t107*_t933 + _t1137*_t1727 + _t1159*_t386*_t722 - _t1167*_t1727*_t922 - _t1232*_t1878 - _t1234*_t1878 + _t146*_t230*_t673 + _t149*_t1866*_t655 - _t151*_t732 + _t151*_t759 - _t151*_t764 + _t154*_t1874 - _t155*_t716 - 0.455e3 / 0.216e3*_t1641 - 0.7e1 / 0.144e3*_t1643 + _t1653*(-_t1859 - _t1860) + (0.35e2 / 0.72e2)*_t1655 - 0.7e1 / 0.72e2*_t1657 - 0.7e1 / 0.144e3*_t1658 + _t1659*_t1864 + _t1661*_t1865 + _t1662*_t902 + _t1663*_t1867 - 0.7e1 / 0.144e3*_t1668 + (0.1e1 / 0.24e2)*_t1669*_t867 + _t1674*_t1873 - 0.595e3 / 0.864e3*_t1676 + (0.119e3 / 0.1152e4)*_t1680 + _t1681*_t1730 - _t1681*_t758 + _t1725*_t688*_t917 + _t1726*_t1905 + (0.595e3 / 0.864e3)*_t1732 - 0.7e1 / 0.192e3*_t1733 + _t1735*_t386*_t93 - _t1737*_t1945*_t918 - _t1747*_t1924 + _t1755*_t1953 + _t1764*_t932 + _t1766*_t1929 + _t1766*_t904 + _t1767*_t357 + _t1768*(-0.3e1*_t347 - 0.3e1*_t350) - _t1769*_t1943 + _t1770*_t1880 + _t1771*_t1880 + _t1772*_t1880 + _t1777*_t1953 + _t1784*_t1955 + _t1785*_t1880 + _t1789 - 0.455e3 / 0.648e3*_t1855 - 0.7e1 / 0.48e2*_t1856 + (0.35e2 / 0.72e2)*_t1861 - _t1862*_t352 - _t1863*_t863 - _t1863*_t865 + _t1866*_t230*_t378 + _t1867*_t1868 - 0.7e1 / 0.48e2*_t1869 + _t1870*_t673 + _t1871*_t673 + _t1872*_t232*_t378 - _t1874*_t384 - _t1875*_t869 - _t1876*_t676 + (0.119e3 / 0.1152e4)*_t1877 + _t1878*_t294 + _t1878*_t389 - _t1879 - _t1880*_t1881 - _t1880*_t1914 + _t1880*_t1956 - _t1880*_t907 - _t1880*_t908 + _t1880*_t924 - _t1882*_t1883 - _t1882*_t1916 - _t1904*_t782 + _t1906*_t720 - _t1907*_t364 + _t1907*_t460 - _t1908 - _t1909 - _t1910 - _t1911*_t927 - _t1912*_t931 - _t1912*_t933 + _t1913*_t1936 - _t1915*_t745 - _t1915*_t749 - _t1924*_t281 + _t1924*_t289 - _t1925*_t696 - _t1926*_t1927 + _t1926*_t1930 - _t1927*_t1947 - _t1928*_t238 + _t1930*_t1947 + _t1932*_t289 + _t1933*_t718 + _t1933*_t743 + _t1934*_t716 + _t1935*_t734 - _t1936*_t941 + (0.7e1 / 0.64e2)*_t1938 + _t1939*_t757 + _t1940*_t757 + _t1941*_t238 + _t1941*_t280 + _t1942*_t372 - _t1946*_t237 - _t1946*_t734 - _t1948*_t290*_t358 - _t1949*_t238 - _t1950*_t731 + _t1950*_t757*_t92 + _t1952*_t931 + _t1952*_t933 + _t1954*_t745 + _t1954*_t749 - _t1957*_t290*_t760 - _t1958*_t365*_t755 + _t237*_t362 + _t237*_t363*_t675 - _t237*_t368 + _t237*_t373 - _t237*_t727*_t938 - _t240*_t357 - _t242*_t721 - _t245*_t727*_t869 - _t359*_t734 + _t361*_t675*_t926 + _t362*_t734 - _t365*_t722*_t940 - _t368*_t734 - _t369*_t734 + _t373*_t734 - _t386*_t727*_t763 + _t677*(-0.2e1*_t1859 - 0.2e1*_t1860) - _t685*_t917 - _t685*_t930 - _t696*_t917 + _t697*_t909 - _t697*_t923 - _t698*_t917 + _t717*_t909 - _t717*_t923 - _t718*_t872 + _t719*_t917 + _t719*_t930 + _t722*_t937 + _t723*(-0.5e1 / 0.2e1*_t848 - 0.5e1 / 0.2e1*_t852) + _t724*_t905 + _t725*_t917 - _t727*_t758*_t926 - _t729*_t905 - _t730*_t917 - _t731*_t920 + _t737*_t917 + _t737*_t930 - _t742*_t919 - _t743*_t872 + _t744*_t930 + _t751*_t754*_t906 - _t760*_t762*_t906;
  const double _t1960 = _t688*_t950;
  const double _t1961 = 0.18e2*_t691;
  const double _t1962 = _t120*_t370;
  const double _t1963 = _t1962*_t777;
  const double _t1964 = _t357*_t394;
  const double _t1965 = _t1181*_t42;
  const double _t1966 = _t156*_t42;
  const double _t1967 = _t1966*_t301;
  const double _t1968 = _t101*_t116;
  const double _t1969 = _t192 - _t2*_t4*_t64*(_t1742 + (0.1e1 / 0.6e1)*_t1920);
  const double _t1970 = -_t1922 - _t1923 - _t356 + _t37*_t38*(-_t1918 - _t1969 - _t336);
  const double _t1971 = _t152*_t917;
  const double _t1972 = _t781*_t917;
  const double _t1973 = -_t1019*_t1971 + _t1798*_t909 - _t1798*_t923 + _t1800 - _t1970*_t782 + _t1971*_t909 + _t1972*_t747 - _t1972*_t782 + _t390;
  const double _t1974 = 0.6e1*_t286;
  const double _t1975 = _t1080*_t976;
  const double _t1976 = 0.2e1*_t807;
  const double _t1977 = 0.2e1*_t972;
  const double _t1978 = _t319*_t976;
  const double _t1981 = _t320*_t377;
  const double _t1982 = 0.3e1*_t324;
  const double _t1983 = 0.3e1*_t812;
  const double _t1984 = 0.3e1*_t983;
  const double _t1985 = _t323*_t901;
  const double _t1986 = _t1409*_t800;
  const double _t1987 = _t1812*_t986;
  const double _t1988 = 0.2e1*_t311;
  const double _t1989 = _t316*_t988;
  const double _t1990 = _t1815*_t976;
  const double _t1992 = _t820*_t822;
  const double _t1993 = 0.3e1*_t403;
  const double _t1994 = _t127*_t1805;
  const double _t1995 = _t822*_t824;
  const double _t1996 = _t1994*_t823;
  const double _t1998 = _t1997*_t823;
  const double _t1999 = -0.3e1*_t157 - 0.3e1*_t163;
  const double _t2000 = _t148*_t1825;
  const double _t2001 = 0.3e1*_t317;
  const double _t2002 = _t1826*_t2001;
  const double _t2003 = _t144*_t1827;
  const double _t2004 = _t2003*_t96;
  const double _t2005 = _t410*_t822;
  const double _t2007 = 0.6e1*_t403;
  const double _t2008 = 0.6e1*_t983;
  const double _t2009 = 0.6e1*_t127;
  const double _t2010 = _hc0[1]*_t1857;
  const double _t2011 = 0.8e1*_t334;
  const double _t2013 = _t337*_t5;
  const double _t2014 = _t11*_t2013;
  const double _t2015 = _t351*_t413;
  const double _t2016 = _t406*_t990;
  const double _t2017 = 0.4e1*_t164;
  const double _t2018 = _t1093*_t410;
  const double _t2019 = 0.4e1*_t403;
  const double _t2020 = _t1108*_t1619;
  const double _t2021 = _t1622*_t1832;
  const double _t2022 = _t1009*_t1628;
  const double _t2023 = _t1107*_t1108;
  const double _t2024 = 0.3e1*_t466;
  const double _t2025 = _t1005*_t1181;
  const double _t2026 = 0.6e1*_t156;
  const double _t2027 = _t153*_t2026;
  const double _t2028 = _t2024 - _t2025 + _t2027 + 0.3e1*_t469 - 0.3e1*_t472;
  const double _t2029 = _t1003*_t116;
  const double _t2030 = 0.4e1*_t401;
  const double _t2031 = _t156*_t1628;
  const double _t2032 = _t1112*_t838;
  const double _t2033 = _t1636*_t781;
  const double _t2034 = 0.2e1*_t1062;
  const double _t2035 = _t457*_t631;
  const double _t2036 = _t2035*_t784;
  const double _t2037 = _t1797*_t436;
  const double _t2038 = _t151*_t357;
  const double _t2039 = _t1851*_t371;
  const double _t2051 = _t1675*_t384;
  const double _t2052 = _t242*_t273;
  const double _t2053 = _t453*_t678;
  const double _t2057 = _t386*_t460;
  const double _t2058 = _t1018*_t293;
  const double _t2059 = 0.4e1*_t339;
  const double _t2062 = _t452*_t703;
  const double _t2065 = _t139*_t1891;
  const double _t2068 = _t146*_t896;
  const double _t2069 = _t1698*_t936;
  const double _t2070 = 0.2e1*_t896;
  const double _t2071 = _hc0[1]*_t1646;
  const double _t2072 = _hc0[7]*_t415 + _t137*_t1894 + _t1896;
  const double _t2073 = _t2072*_t66;
  const double _t2074 = _hc0[3]*_t415 + _t137*_t1898 + _t1899;
  const double _t2075 = _t108*_t2013;
  const double _t2076 = _t66*(_hc0[10]*_t415 + _t137*_t1895 + _t1900);
  const double _t2077 = _t1002*_t884 + _t1041*_t605 + _t1102*_t844 + _t1901 - _t195*_t200 + _t197*_t998 - _t200*_t601 + _t2071 - 0.28e2 / 0.27e2*_t2075 - _t592*_t595 - _t66*(-_hc0[6]*_t195 - _hc0[6]*_t601 + (0.4e1 / 0.9e1)*_t11*_t2*_t4*_t879 - _t1704 + 0.4e1*_t194*_t7*_t878 + _t2072*_t72 - _t2076) + _t72*(-_hc0[2]*_t195 - _hc0[2]*_t601 + (0.4e1 / 0.9e1)*_t11*_t2*_t4*_t878 - _t1714 + 0.4e1*_t194*_t7*_t882 - _t2073 + _t2074*_t72);
  const double _t2079 = -_t1018*_t1696 - _t1029*_t705 - 0.2e1*_t1043*_t215 - _t1045*_t205 - _t1049*_t2067 - _t1051*_t902 - _t1053*_t707 - 0.2e1*_t1053*_t893 - _t1148*_t230 - _t1690*_t419 - _t1870*_t2070 - _t1871*_t2070 - _t1873*_t2069 - _t1886*_t2059 - _t1887*_t2059 - _t1888*_t2066 - 0.2e1*_t1890*_t352 - _t1892*_t2064 - _t205*_t2060 - _t2061*_t886 - _t2062*_t2063 - 0.2e1*_t2065*_t232 - _t2067*_t898 - _t2068*_t230 - _t2077*_t39 + _t2078*_t99 - _t230*_t889*_t891 - _t419*_t701 - _t424*_t902;
  const double _t2081 = _t458*_t49;
  const double _t2082 = _t154*_t1675;
  const double _t2083 = _t2038*_t746;
  const double _t2085 = _t2084*_t682;
  const double _t2086 = _t458*_t728;
  const double _t2087 = _t1033*_t284;
  const double _t2088 = _t101*_t436;
  const double _t2089 = _t746*_t912;
  const double _t2090 = _t1172*_t388;
  const double _t2092 = _hc0[1]*(_t1739*_t194 + _t193);
  const double _t2093 = _t1917*_t914;
  const double _t2094 = -_t2061*_t916 + _t37*_t38*(-_t1969 - _t2092 - _t2093) - _t435;
  const double _t2095 = _t457*_t695;
  const double _t2100 = -0.2e1*_t1040 - 0.2e1*_t1044 - 0.2e1*_t1046 - 0.2e1*_t1048 - 0.4e1*_t1049*_t146 - 0.2e1*_t1050 - 0.2e1*_t1054 - _t1164*_t352 - _t2059*_t343 - _t2064*_t896 - _t2066*_t354;
  const double _t2101 = _t151*_t1763;
  const double _t2102 = (_t1036 * _t1036);
  const double _t2104 = _t246*_t682;
  const double _t2106 = -_t1165 - _t2105*_t916 + _t37*_t38*(-_t1931 - 0.2e1*_t2092 - 0.2e1*_t2093);
  const double _t2108 = _t364*_t386;
  const double _t2109 = _t154*_t910;
  const double _t2110 = _t35*_t357;
  const double _t2112 = _t280*_t917;
  const double _t2114 = _t455*_t781;
  const double _t2115 = _t245*_t452;
  const double _t2117 = _t1552*_t691;
  const double _t2118 = _t35*_t926;
  const double _t2120 = _t364*_t942;
  const double _t2121 = _t151*_t35;
  const double _t2122 = _t388*_t940;
  const double _t2123 = _t1414*_t151;
  const double _t2125 = _t455*_t761;
  const double _t2127 = _t437*_t761;
  const double _t2128 = _t572*_t927;
  const double _t2130 = _t2129*_t746;
  const double _t2131 = _t1430*_t372;
  const double _t2132 = _t1036*_t1763;
  const double _t2135 = _t151*_t911;
  const double _t2136 = _t1031*_t762;
  const double _t2137 = _t1958*_t936;
  const double _t2138 = _t1018*_t1159*_t276 - _t1018*_t248*_t762 + _t1028*_t1661*_t448 - _t1029*_t2052 - _t1029*_t245*_t440 + _t1029*_t720*_t93 + _t1031*_t2104*_t761 - _t1033*_t1737*_t2117 + (0.7e1 / 0.96e2)*_t1033*_t1937 - _t1035*_t926 - _t1036*_t913 + _t1036*_t934 + _t1036*_t945 + _t1037*_t911 - _t1039*_t904 + _t1047*_t1872*_t263 + _t1053*_t1662 - _t1056*_t1799 + _t1056*_t872 - _t107*_t2100 + _t1133*_t1659 + _t1158*_t869 + _t1172*_t248*_t906 - _t1232*_t2055 - _t1234*_t2055 - _t1309*_t2054 + _t146*_t1671*_t352 - 0.119e3 / 0.864e3*_t151*_t680 - _t1560*_t2118*_t371*_t691 - 0.455e3 / 0.324e3*_t1641 + _t1653*(-_t2041 - _t2042) + (0.35e2 / 0.216e3)*_t1655 + _t1663*_t2048 + _t1663*_t452*_t672 + (0.35e2 / 0.54e2)*_t1664*_t1868 + _t1670*_t2046*_t867 + _t1674*_t388*_t867 - 0.595e3 / 0.1296e4*_t1676 + (0.119e3 / 0.3456e4)*_t1680 - _t1683*_t2083 - _t1684*_t1943 - _t1684*_t372*_t922 + _t1725*_t285*_t454 + _t1730*_t2080 + (0.595e3 / 0.1296e4)*_t1732 + _t1736*_t1950 + _t1736*_t2122 - _t1746*_t2095 - _t1746*_t456 + _t1746*_t459 - _t1747*_t2094 - _t1747*_t454 + _t1755*_t440*_t458 - _t1758*_t2121*_t386 + _t1761*_t2083 + _t1766*_t2100 + _t1767*_t436 + _t1768*_t2107 + _t1775*_t1947*_t372 - _t1778*_t2121*_t388 + _t1783*_t2134 + _t1789 - _t1799*_t2114 - 0.455e3 / 0.324e3*_t1855 - 0.7e1 / 0.72e2*_t1856 + (0.35e2 / 0.54e2)*_t1861 + _t1864*_t2046 + _t1865*_t2047 - 0.7e1 / 0.72e2*_t1869 + (0.119e3 / 0.864e3)*_t1877 - _t1881*_t242 + _t1905*_t292*_t386 - _t1906*_t364 + _t1913*_t921 - _t1914*_t242 - _t1925*_t919 - _t1933*_t2112 - _t1933*_t905 + _t1935*_t926 - _t1936*_t2122 + (0.7e1 / 0.96e2)*_t1938 + _t1939*_t911 + _t1940*_t911 - _t1950*_t2097 - _t1957*_t939 - 0.7e1 / 0.72e2*_t2040 + (0.35e2 / 0.216e3)*_t2043 - 0.7e1 / 0.36e2*_t2044 - _t2045*_t863 - _t2045*_t865 + _t2048*_t2049 - 0.7e1 / 0.72e2*_t2050 - 0.595e3 / 0.1296e4*_t2051 - _t2052*_t869 + (0.119e3 / 0.3456e4)*_t2053 - _t2054*_t367 + _t2054*_t389 - _t2054*_t938 + _t2055*_t294 + _t2055*_t461 - _t2056*_t437 - _t2056*_t455 - _t2057*_t911 - _t2058*_t242 - _t2079*_t782 + _t2080*_t2081 - _t2080*_t441 - _t2080*_t758 + (0.595e3 / 0.1296e4)*_t2082 - _t2085*_t917 - _t2085*_t930 - _t2086*_t911 - _t2087*_t912 + _t2087*_t944 - _t2088*_t2089 + _t2088*_t746*_t944 - _t2089*_t931 - _t2089*_t933 - _t2090*_t2091 + _t2090*_t276*_t93 + _t2091*_t941 - _t2094*_t281 + _t2094*_t289 - _t2097*_t920 - _t2098*_t238 - _t2098*_t280 - _t2099*_t437 - _t2099*_t455 + _t2101*_t904 + _t2102*_t289 + _t2103*_t2104 + _t2106*_t289 + _t2108*_t911 + _t2109*_t2110 - _t2110*_t2120 + _t2111*_t238 + _t2111*_t280 + _t2112*_t872 + _t2113*_t437 + _t2113*_t455 + _t2114*_t872 + _t2115*_t242 - _t2116*_t2117*_t918 - _t2118*_t2123 + _t2118*_t2131 + _t2119*_t2133*_t458 - _t2119*_t358*_t388*_t942 - _t2124*_t238 - _t2124*_t280 - _t2125*_t2126 - _t2126*_t2127 + _t2128*_t917 + _t2128*_t930 + _t2130*_t931 + _t2130*_t933 + _t2132*_t931 - _t2133*_t2137*_t35 + _t2135*_t367 + _t2135*_t758 + _t2136*_t242 + _t237*_t439 - _t237*_t442 - _t240*_t436 - _t242*_t907 - _t242*_t908 + _t242*_t924 + _t243*_t436 + _t243*_t926 - _t248*_t906*_t940 - _t249*_t436 - _t281*_t454 + _t289*_t454 - _t352*_t860 - _t359*_t926 + _t372*_t386*_t582*_t943 + (0.119e3 / 0.432e3)*_t372*_t49*_t678 - _t432*_t860 + _t677*(-0.2e1*_t2041 - 0.2e1*_t2042) + _t723*(-0.5e1 / 0.2e1*_t1023 - 0.5e1 / 0.2e1*_t1026) + _t872*_t905 - _t910*_t927 - _t919*_t930 - _t921*_t941 + _t928*_t930;
  const double _t2139 = _t1800 - _t1933*_t1971 + _t1971*_t872 - _t2094*_t782 + _t462;
  const double _t2141 = _t1052*_t323;
  const double _t2142 = 0.2e1*_t1975;
  const double _t2144 = 0.4e1*_t328;
  const double _t2145 = -_t156*_t2144 - 0.2e1*_t422 - 0.2e1*_t464 - 0.2e1*_t474;
  const double _t2146 = _t431*_t823;
  const double _t2147 = _t1081*_t819;
  const double _t2148 = _t96*_t992;
  const double _t2149 = _t444*_t820;
  const double _t2150 = _t164*_t990;
  const double _t2151 = _t1409*_t986;
  const double _t2152 = _t824*_t992;
  const double _t2153 = _t1094*_t988;
  const double _t2154 = _t351*_t823;
  const double _t2155 = _t1809*_t410;
  const double _t2156 = _t1823*_t986;
  const double _t2157 = _t1999*_t2156;
  const double _t2158 = _t148*_t2003;
  const double _t2159 = _t410*_t986;
  const double _t2160 = _t1825*_t2148;
  const double _t2161 = _t2000*_t317;
  const double _t2162 = _t42*_t623;
  const double _t2163 = 0.3e1*_t463;
  const double _t2164 = 0.3e1*_t1009;
  const double _t2165 = _t208*_t42;
  const double _t2166 = _t1004*_t2165;
  const double _t2167 = 0.2e1*_t2029;
  const double _t2168 = _t2028*_t331;
  const double _t2169 = 0.3e1*_t1378;
  const double _t2170 = 0.3e1*_t401;
  const double _t2171 = _t1112*_t401;
  const double _t2172 = _t1138*_t302;
  const double _t2173 = 0.6e1*_t455;
  const double _t2174 = 0.12e2*_t284;
  const double _t2175 = _t1065*_t1166;
  const double _t2176 = 0.6e1*_t463;
  const double _t2177 = -_t1006*_t930 - _t1065*_t436 + _t1166*_t330 + 0.2e1*_t1175 - _t1182*_t2174 + 0.2e1*_t1185 - 0.2e1*_t1187 + _t153*_t2176 + _t1636*_t2172 + _t2026*_t437 - _t2172*_t631 + _t2173*_t950 - _t2175 + _t330*_t436;
  const double _t2178 = 0.3e1*_t421;
  const double _t2184 = _t452*_t460;
  const double _t2185 = _t1160*_t292;
  const double _t2186 = _t1031*_t1172;
  const double _t2193 = _t1970*_t35*_t692;
  const double _t2194 = 0.3e1*_t419;
  const double _t2196 = _t146*_t891;
  const double _t2197 = _t1018*_t713;
  const double _t2198 = _t2069*_t388;
  const double _t2200 = _hc0[2]*_t1099 + _t1095*_t878 + _t137*_t2074 + _t1715 - _t2073 + _t2199*_t882;
  const double _t2202 = _t1041*_t1702 + _t1700 - 0.14e2 / 0.9e1*_t2075 - _t66*(_hc0[6]*_t1099 + _t1095*_t879 + _t137*_t2072 + _t1705 - _t2076 + _t2199*_t878);
  const double _t2203 = _t2006*_t998 + _t2010 + _t2071 + _t2200*_t72 - _t2201*_t334 + _t2202 - _t334*_t598;
  const double _t2204 = 0.3e1*_t354;
  const double _t2206 = -_t1043*_t1144 - _t1045*_t1884 - _t1047*_t1892 - _t1049*_t2195 - _t1053*_t1146 - _t1053*_t2204 - _t1104*_t215 - _t1136*_t705 - _t1151*_t893 - _t149*_t2062 - _t1884*_t2060 - _t1886*_t2194 - _t1887*_t2194 - _t1893*_t2068 - _t2063*_t452*_t896 - 0.3e1*_t2065*_t867 - _t2195*_t898 - 0.6e1*_t2196*_t352 - _t2197*_t867 - _t2198*_t867 - _t2203*_t39 + _t2205*_t99 - _t432*_t703*_t889;
  const double _t2207 = (0.7e1 / 0.192e3)*_hc1[0]*_t101*_t103*_t111*_t146*_t151*_t35*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t101*_t103*_t111*_t146*_t291*_t35*_t38*_t388*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t101*_t103*_t111*_t35*_t38*_t436*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t101*_t103*_t111*_t35*_t38*_t45*_t452*_t46*_t47*_t91*_t94*params->BB + (0.595e3 / 0.2592e4)*_hc1[0]*_t101*_t103*_t35*_t38*_t44*_t45*_t46*_t47*_t769*_t94*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t101*_t1036*_t146*_t151*_t282*_t283*_t35*_t38*_t45*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t1036*_t282*_t283*_t35*_t38*_t436*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t1154*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t1166*_t151*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t101*_t146*_t151*_t282*_t283*_t291*_t35*_t38*_t388*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t101*_t146*_t282*_t283*_t35*_t38*_t436*_t45*_t46*_t47*_t52*_t91*params->BB + (0.119e3 / 0.576e3)*_hc1[0]*_t101*_t151*_t253*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t151*_t282*_t283*_t35*_t38*_t436*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t101*_t151*_t282*_t283*_t35*_t38*_t45*_t452*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t1018*_t291*_t35*_t38*_t386*_t41*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1018*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t752*_t92*_t935*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t1029*_t291*_t35*_t38*_t388*_t41*_t45*_t46*_t47*_t52*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t1055*_t111*_t35*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t1138*_t35*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t1154*_t35*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t1166*_t151*_t35*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t146*_t151*_t291*_t35*_t38*_t388*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t103*_t111*_t146*_t35*_t357*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t146*_t35*_t38*_t436*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t146*_t35*_t38*_t45*_t454*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t103*_t111*_t151*_t291*_t35*_t38*_t388*_t45*_t46*_t47*_t92*_t94*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t103*_t111*_t151*_t35*_t357*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t103*_t111*_t151*_t35*_t38*_t386*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t151*_t35*_t38*_t436*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t151*_t35*_t38*_t45*_t452*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t35*_t38*_t436*_t45*_t46*_t47*_t91*_t92*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t35*_t38*_t44*_t45*_t454*_t46*_t47*_t781*_t94*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t103*_t111*_t35*_t38*_t45*_t454*_t46*_t47*_t91*_t92*_t94*params->BB + (0.595e3 / 0.864e3)*_hc1[0]*_t103*_t151*_t35*_t38*_t44*_t45*_t46*_t47*_t769*_t94*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t1036*_t151*_t282*_t283*_t35*_t357*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t1055*_t151*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t111*_t1138*_t35*_t38*_t44*_t45*_t46*_t47*_t689*_t690*params->BB + (0.7e1 / 0.64e2)*_hc1[0]*_t111*_t35*_t38*_t44*_t45*_t454*_t46*_t47*_t689*_t690*_t781*params->BB + (0.1e1 / 0.32e2)*_hc1[0]*_t1138*_t1721*_t1722*_t35*_t38*_t44*_t45*_t46*_t47*_t52*_t781*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1138*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*_t52*_t781*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1138*_t282*_t283*_t35*_t38*_t45*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1166*_t151*_t282*_t283*_t35*_t38*_t45*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.64e2)*_hc1[0]*_t146*_t151*_t282*_t283*_t35*_t357*_t38*_t45*_t46*_t47*_t52*_t91*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t146*_t253*_t291*_t35*_t38*_t388*_t41*_t45*_t46*_t47*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t146*_t282*_t283*_t35*_t38*_t45*_t454*_t46*_t47*_t52*_t781*_t91*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t151*_t282*_t283*_t35*_t38*_t436*_t45*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1782*_t1955*_t35*_t38*_t388*_t41*_t45*_t46*_t47*_t52*_t92*_t935*params->BB + (0.13685e5 / 0.7776e4)*_hc1[0]*_t1788*_t35*_t38*_t41*_t44*_t45*_t46*_t47*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t1970*_t282*_t283*_t35*_t38*_t44*_t45*_t454*_t46*_t47*_t52*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t2102*_t282*_t283*_t35*_t38*_t44*_t45*_t46*_t47*_t52*_t781*_t917*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t2107*_t35*_t38*_t388*_t41*_t45*_t46*_t47*_t52*_t752*_t92*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t2187*_t291*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t92*params->BB + (0.119e3 / 0.576e3)*_hc1[0]*_t253*_t282*_t283*_t35*_t38*_t44*_t45*_t454*_t46*_t47*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t253*_t291*_t35*_t38*_t388*_t41*_t45*_t46*_t47*_t92*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t253*_t35*_t38*_t386*_t41*_t45*_t46*_t47*_t91*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t253*_t35*_t38*_t41*_t45*_t452*_t46*_t47*_t91*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t282*_t283*_t291*_t35*_t38*_t388*_t45*_t454*_t46*_t47*_t52*_t92*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t282*_t283*_t35*_t357*_t38*_t436*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t282*_t283*_t35*_t38*_t386*_t45*_t454*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t282*_t283*_t35*_t38*_t44*_t45*_t454*_t46*_t47*_t52*_t781*_t930*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t282*_t283*_t35*_t38*_t45*_t454*_t46*_t47*_t52*_t91*_t92*_t930*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t35*_t38*_t386*_t388*_t41*_t45*_t46*_t47*_t52*_t752*_t935*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t35*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB*(-0.2e1*_t2191 - 0.2e1*_t2192) + (0.1e1 / 0.16e2)*_t10*_t1028*_t11*_t149*_t29*_t3*_t30*_t44 + (0.1e1 / 0.48e2)*_t10*_t11*_t1151*_t29*_t3*_t30*_t44*_t90 + (0.1e1 / 0.48e2)*_t10*_t11*_t146*_t149*_t29*_t291*_t3*_t30*_t388*_t90 + (0.1e1 / 0.16e2)*_t10*_t11*_t146*_t149*_t29*_t3*_t30*_t378*_t91 + (0.1e1 / 0.24e2)*_t10*_t11*_t146*_t29*_t3*_t30*_t432*_t90*_t91 + (0.1e1 / 0.48e2)*_t10*_t11*_t149*_t29*_t3*_t30*_t452*_t90*_t91 + (0.1e1 / 0.48e2)*_t10*_t11*_t29*_t3*_t30*_t37*(-_t2191 - _t2192) + (0.1e1 / 0.16e2)*_t10*_t11*_t29*_t3*_t30*_t378*_t432*_t44 + (0.35e2 / 0.72e2)*_t10*_t145*_t149*_t250*_t29*_t3*_t30*_t44 + (0.35e2 / 0.72e2)*_t10*_t149*_t250*_t29*_t3*_t30*_t44*_t90 + (0.910e3 / 0.243e3)*_t10*_t1787*_t28*_t29*_t3*_t30 + (0.35e2 / 0.72e2)*_t10*_t250*_t29*_t3*_t30*_t37*_t378 + (0.35e2 / 0.72e2)*_t10*_t250*_t29*_t3*_t30*_t37*_t445 - _t1017*_t930 - _t1019*_t1142 - _t1019*_t1155 - _t1029*_t1875 - _t1029*_t364*_t727 - _t1032*_t1957 - _t1033*_t1945*_t2116 - _t1034*_t1925 - _t1034*_t930 - _t1036*_t1137*_t372 - _t1055*_t154*_t727 - _t1056*_t1161 - _t107*_t1154 - _t107*_t1169 - _t107*_t1171 - _t1130*_t2045 - _t1136*_t1876 - _t1136*_t245*_t93 - _t1137*_t2087 - _t1140*_t1951 - _t1141*_t781 - _t1143*_t781 - _t1156*_t872 - _t1160*_t762*_t93 - _t1162*_t781 - _t1163*_t151*_t245 - _t1163*_t920 - _t1166*_t1946 - _t1166*_t366 - _t1167*_t2122*_t386 - _t1167*_t357*_t441 - _t1168*_t757 - _t1169*_t1915 - _t1171*_t1915 - _t1173*_t151*_t762 - _t1173*_t358*_t761 - 0.455e3 / 0.648e3*_t1641 - _t1681*_t441 - 0.7e1 / 0.96e2*_t1728*_t2083 - 0.455e3 / 0.216e3*_t1855 - _t1862*_t432 - _t1874*_t274 - _t1879 - _t1880*_t2058 - _t1880*_t2090*_t92 - _t1882*_t2185 - _t1882*_t2186 - _t1908 - _t1909 - _t1910 - _t1912*_t2088 - _t1928*_t437 - _t1928*_t455 - _t1944*_t2193*_t457 - _t1946*_t436 - _t1949*_t437 - _t1949*_t455 - _t1950*_t440*_t452 - 0.7e1 / 0.48e2*_t2040 - 0.7e1 / 0.24e2*_t2044 - 0.7e1 / 0.48e2*_t2050 - 0.595e3 / 0.864e3*_t2051 - _t2057*_t757 - _t2086*_t757 - 0.1e1 / 0.256e3*_t2110*_t437*_t692 - _t2137*_t388*_t760 - _t2179*_t2180 - _t2179*_t2182 - 0.7e1 / 0.144e3*_t2181 - _t2183*_t437 - _t2183*_t455 - _t2184*_t242 - _t2188*_t92*_t940 - _t2189*_t372 - 0.1e1 / 0.256e3*_t2193*_t455 - _t2206*_t782 - _t366*_t436 - _t367*_t436*_t727;
  const double _t2208 = _t1139*_t301;
  const double _t2209 = _t301*_t42;
  const double _t2210 = _t2209*_t397;
  const double _t2211 = _t1181*_t457;
  const double _t2212 = _t1150*_t323;
  const double _t2213 = -_t1189;
  const double _t2215 = 0.3e1*_t411;
  const double _t2216 = 0.3e1*_t1078;
  const double _t2217 = 0.3e1*_t413;
  const double _t2218 = _t431*_t990;
  const double _t2219 = 0.2e1*_t1078;
  const double _t2220 = 0.2e1*_t993;
  const double _t2221 = 0.3e1*_t406;
  const double _t2222 = 0.3e1*_t475;
  const double _t2223 = _t410*_t988;
  const double _t2224 = _t127*_t410;
  const double _t2225 = _t1825*_t406;
  const double _t2226 = _t2225*_t410;
  const double _t2227 = _t1085*_t1825;
  const double _t2228 = _t1085*_t2003;
  const double _t2229 = -_t1041*_t1617 + _t1615 + (0.16e2 / 0.9e1)*_t2014;
  const double _t2230 = _t1109*_t2162;
  const double _t2231 = _t1109*_t1621;
  const double _t2232 = _t1113*_t2165;
  const double _t2233 = _t1107*_t161;
  const double _t2234 = 0.3e1*_t473;
  const double _t2235 = _t1009*_t1112;
  const double _t2243 = (_t151 * _t151 * _t151 * _t151);
  const double _t2244 = _t2243*_t42;
  const double _t2245 = (_t436 * _t436);
  const double _t2246 = 0.6e1*_t419;
  const double _t2248 = _hc0[1]*_t2236 + 0.3e1*_t1099*_t334 + _t137*_t2200 + _t2202 + 0.3e1*_t415*_t998;
  const double _t2250 = -_t1045*_t2246 - 0.4e1*_t1047*_t2065 - _t1047*_t2197 - _t1047*_t2198 - _t1104*_t2105 - _t1136*_t149*_t234 - _t1148*_t2247 - _t1151*_t1164 - _t1151*_t2204 - _t2060*_t2246 - _t2068*_t2247 - _t2070*_t2241 - 0.8e1*_t2196*_t432 - 0.4e1*_t2241*_t891 - _t2248*_t39 + _t2249*_t99;
  const double _t2251 = -0.6e1*_t343*_t916 + _t37*_t38*(-_t1921 - 0.3e1*_t2092 - 0.3e1*_t2093) - 0.3e1*_t433 - 0.3e1*_t434;
  const double _t2253 = -0.2e1*_t1145 - 0.6e1*_t1147 - 0.2e1*_t1149 - 0.2e1*_t1152 - 0.2e1*_t1153 - _t2246*_t343 - 0.6e1*_t341*_t432 - 0.4e1*_t354*_t432;
  const double _t2254 = _t1552*_t458;
  const double _t2256 = _t1430*_t458;
  const double _t2257 = _t1166*_t436;
  const double _t2258 = _t1032*_t272;
  const double _t2259 = _t364*_t452;
  const double _t2260 = _t2109*_t35;
  const double _t2262 = _t441*_t572;
  const double _t2263 = _t2255*_t746;
  const double _t2264 = _t1031*_t940;
  const double _t2265 = -_t1031*_t2096*_t2137 + _t1031*_t2119*_t2254 + _t1036*_t1170 - _t1039*_t1154 + (0.1e1 / 0.16e2)*_t1047*_t2240*_t671 + _t1125*_t1660*_t2047 - 0.7e1 / 0.18e2*_t1130*_t1656 + _t1132*_t1151*_t448 + _t1132*_t146*_t1670*_t432 + _t1134*_t1673*_t388*_t668 + _t1140*_t1729 - _t1140*_t1738*_t2116 - _t1141*_t1925 - _t1141*_t930 - _t1142*_t2129 + _t1142*_t912 + _t1154*_t2101 - _t1155*_t2129 + _t1155*_t912 - _t1156*_t1683 + _t1156*_t2255 + _t1157*_t930 + _t1159*_t146*_t2187 + _t1160*_t1172*_t440 - _t1160*_t2096*_t940 + _t1163*_t2090 + _t1166*_t2260 - _t1166*_t2262*_t35 - _t1166*_t438 + _t1168*_t1775*_t930 - 0.7e1 / 0.48e2*_t1168*_t756 - _t1169*_t1734 + _t1169*_t2263 - _t1171*_t1734 + _t1171*_t2132 + _t1171*_t2263 + _t145*_t1872*_t2241 - _t155*_t2253 + _t1653*(-_t2237 - _t2238) + _t1660*_t2240*_t432 + _t1665*_t2049 - _t1679*_t2242 + _t1681*_t461 - _t1683*_t458*_t930 - _t1684*_t2184 + _t1725*_t2244 + _t1731*_t2081 - _t1731*_t441 + _t1769*_t2259 + _t1769*_t2264 - _t1775*_t2122*_t452 + _t1782*_t2134*_t2258 + _t1789 - 0.455e3 / 0.162e3*_t1855 + _t1934*_t2253 - _t1942*_t437 - _t1942*_t455 + (0.35e2 / 0.36e2)*_t2043 - 0.595e3 / 0.648e3*_t2051 + (0.119e3 / 0.576e3)*_t2053 + (0.595e3 / 0.648e3)*_t2082 - _t2094*_t2095 - _t2094*_t456 + _t2094*_t459 - _t2095*_t2106 - _t2095*_t2251 + _t2102*_t459 + _t2106*_t2256*_t35 - _t2106*_t456 + _t2107*_t2258*_t752 - _t2125*_t2261 - _t2127*_t2261 - _t2180*_t2239 - 0.7e1 / 0.36e2*_t2181 - _t2182*_t2239 - _t2185*_t911 - _t2186*_t911 + _t2188*_t292*_t452 + _t2189*_t437 + _t2189*_t455 - _t2242*_t364*_t572 + _t2242*_t460*_t726 + _t2243*_t747 - _t2243*_t782 - _t2244*_t695 + _t2245*_t747 - _t2245*_t782 - _t2250*_t782 - _t2251*_t456 + _t2251*_t459 - _t2252*_t437 - _t2252*_t455 + _t2254*_t452*_t943 + _t2257*_t747 + _t2260*_t436 - _t2262*_t35*_t436 + _t677*(-0.2e1*_t2237 - 0.2e1*_t2238);
  const double _t2266 = _t1139*_t950;
  const double _t2267 = _t1851*_t1966;
  const double _t2268 = _t148*_t319;
  const double _t2270 = 0.6e1*_t475;
  const double _t2271 = _t1497*_t986;
  const double _t2272 = _t148*_t2017;
  const double _t2273 = 0.6e1*_t1203;
  const double _t2275 = 0.8e1*_t475;
  const double _t2276 = _t1203*_t2000;
  const double _t2277 = 0.12e2*_t164;
  const double _t2278 = 0.6e1*_t324;
  const double _t2279 = _t178*_t820;
  const double _t2280 = 0.3e1*_t501;
  const double _t2281 = -0.3e1*_t1210 + 0.3e1*_t176;
  const double _t2282 = _t177*_t311;
  const double _t2283 = _t1812*_t1988;
  const double _t2284 = _t315*_t800;
  const double _t2285 = 0.2e1*_t1217;
  const double _t2286 = _t1628*_t622;
  const double _t2287 = _t1625*_t495;
  const double _t2288 = 0.3e1*_t489;
  const double _t2289 = _t1226*_t170;
  const double _t2290 = 0.9e1*_t492;
  const double _t2291 = _t1220*_t175;
  const double _t2292 = _t124*_t1621;
  const double _t2293 = _t2292*_t626;
  const double _t2294 = _t119*_t296;
  const double _t2295 = 0.3e1*_t2294;
  const double _t2296 = 0.6e1*_t170;
  const double _t2297 = _t1221*_t1243;
  const double _t2298 = _t208*_t492;
  const double _t2299 = _t2296*_t309;
  const double _t2300 = 0.4e1*_t286;
  const double _t2301 = 0.4e1*_t489;
  const double _t2302 = 0.2e1*_t1844;
  const double _t2303 = 0.2e1*_t1626;
  const double _t2304 = _t1225*_t175;
  const double _t2305 = _t124*_t623;
  const double _t2306 = _t2305*_t634;
  const double _t2311 = (0.7e1 / 0.384e3)*_t674;
  const double _t2312 = _t273*_t53;
  const double _t2313 = _t2312*_t676;
  const double _t2315 = (0.119e3 / 0.1152e4)*_t274;
  const double _t2316 = (0.119e3 / 0.1152e4)*_t106;
  const double _t2317 = _t286*_t684;
  const double _t2319 = _t1727*_t693;
  const double _t2320 = _t287*_t718;
  const double _t2321 = _t246*_t721;
  const double _t2324 = _t168*_t286;
  const double _t2327 = _t2326*_t746;
  const double _t2328 = _t1911*_t758;
  const double _t2329 = _t50*_t770;
  const double _t2330 = _t168*_t2329;
  const double _t2331 = -_t2330 - _t767;
  const double _t2332 = _t1231*_t1883 + _t1231*_t1916 - _t1364*_t697 - _t1364*_t717 - _t168*_t2311 + _t168*_t2313 - _t168*_t2317 - _t168*_t2319 + _t168*_t2320 + _t168*_t2321 + _t168*_t2328 - _t1770*_t2323 - _t1771*_t2323 - _t1772*_t2323 - _t1785*_t2323 - 0.7e1 / 0.48e2*_t2308 + (0.1e1 / 0.48e2)*_t2310 + _t2314*_t2315 - _t2314*_t2316 - _t2318*_t686 + _t2322*_t238 + _t2322*_t280 + _t2324*_t2325 + _t2326*_t743 + _t2327*_t745 + _t2327*_t749 + _t2331 - _t237*_t486 - _t486*_t734 - _t639 + _t657 + _t660 + _t667 + (0.1e1 / 0.48e2)*_t669;
  const double _t2333 = _t170*_t688;
  const double _t2334 = _t11*_t29*_t3*_t30*_t37*(-0.1e1 / 0.48e2*_t81 - 0.1e1 / 0.48e2*_t88) - _t1364*_t1798 - _t488;
  const double _t2335 = _t170*_t2209;
  const double _t2336 = _t498*_t499;
  const double _t2337 = _t1*(_t1211*_t1986 + _t1211*_t2002 + _t1211*_t2283 + _t1215*_t1811 + _t1215*_t1995 + _t1215*_t2285 + _t1252*_t1976 + _t1252*_t1982 - _t1252*_t483 + _t130*(_t1224*_t1633 + _t1224*_t2286 + _t1224*_t2302 - _t1228*_t2306 + _t1242*_t627 + _t1250*_t1846 + _t1250*_t637 + _t1425*_t796 + _t162*(_t1242*_t793 - _t1245*_t742 + _t170*_t697 + _t170*_t717 - _t1974*_t2334 + _t2288*_t238 - _t2332*_t43 - _t2333*_t301 + _t2333*_t777 + _t2334*_t785 - _t2335*_t745 - _t2335*_t749 + _t237*_t493 + _t493*_t734) + _t1620*_t170 + _t1629*_t170 + _t1630*(0.3e1*_t493 - 0.3e1*_t494) + _t1632*_t495 + _t1634*_t495 + _t170*_t2303 + _t2287*_t622 + _t2288*_t621 - _t2289*_t2290 - _t2291*_t2293 + _t2295*_t495 - _t2296*_t2297 - _t2298*_t2299 - _t2299*_t2304 + _t2332*_t59 - _t2336*_t796 + _t489*_t629 - _t570*_t773 + _t635*(_t105*_t2301 + 0.2e1*_t1244 + 0.2e1*_t1246 - 0.2e1*_t1249 - _t170*_t2300)) + _t177*_t1828*_t822 + _t177*_t1996 + _t178*_t1808 + _t178*_t1816 + _t178*_t1818 + _t1813*_t501 + _t1821*_t2280 + _t1824*_t2281 + _t1980*_t2279 + _t1983*_t501 + _t2280*_t821 + 0.3e1*_t2282*_t824 + _t2284*_t501 + _t565*_t797 + _t817*(0.2e1*_t116*_t118*_t170*_t172*_t173*_t41 + 0.4e1*_t124*_t170*_t172*_t173*_t208*_t41*_t55 - 0.2e1*_t490 - 0.2e1*_t496 - 0.2e1*_t497)) + 0.3e1*_t1207 + 0.3e1*_t1208 + _t1209*_t2009 + 0.3e1*_t1212 + 0.3e1*_t1214 + 0.3e1*_t1216 + 0.3e1*_t1218 + 0.3e1*_t1253 + _t2278*_t501;
  const double _t2338 = _t186*_t820;
  const double _t2339 = _t1828*_t185;
  const double _t2340 = 0.3e1*_t518;
  const double _t2341 = -0.3e1*_t1259 + 0.3e1*_t184;
  const double _t2342 = _t1625*_t514;
  const double _t2343 = 0.3e1*_t510;
  const double _t2344 = _t1226*_t182;
  const double _t2345 = _t1266*_t175;
  const double _t2346 = 0.6e1*_t182;
  const double _t2347 = _t2346*_t309;
  const double _t2348 = 0.4e1*_t510;
  const double _t2354 = _t181*_t286;
  const double _t2356 = _t2355*_t746;
  const double _t2358 = _t181*_t2329;
  const double _t2359 = -_t2357 - _t2358;
  const double _t2360 = _t1270*_t1883 + _t1270*_t1916 - _t1392*_t697 - _t1392*_t717 - _t1770*_t2353 - _t1771*_t2353 - _t1772*_t2353 - _t1785*_t2353 - _t181*_t2311 + _t181*_t2313 - _t181*_t2317 - _t181*_t2319 + _t181*_t2320 + _t181*_t2321 + _t181*_t2328 - 0.7e1 / 0.24e2*_t2308 + (0.1e1 / 0.24e2)*_t2310 + _t2315*_t2350 - _t2316*_t2350 + _t2325*_t2354 + _t2349*_t666 - _t2351*_t686 + _t2352*_t238 + _t2352*_t280 + _t2355*_t743 + _t2356*_t745 + _t2356*_t749 + _t2359 - _t237*_t507 - _t507*_t734 - 0.7e1 / 0.24e2*_t638 + (0.1e1 / 0.24e2)*_t656 + (0.35e2 / 0.36e2)*_t659 + (0.1e1 / 0.24e2)*_t669;
  const double _t2361 = _t182*_t688;
  const double _t2362 = _t11*_t29*_t3*_t30*_t37*(-0.1e1 / 0.24e2*_t81 - 0.1e1 / 0.24e2*_t88) - _t1392*_t1798 - _t509;
  const double _t2363 = _t182*_t2209;
  const double _t2364 = _t229*_t990;
  const double _t2365 = _t164*_t1819;
  const double _t2366 = _t177*_t2003;
  const double _t2367 = _t164*_t1828;
  const double _t2368 = _t177*_t2154;
  const double _t2369 = _t2160*_t410;
  const double _t2370 = 0.2e1*_t991;
  const double _t2371 = _t2156*_t317;
  const double _t2372 = 0.2e1*_t118*_t156*_t170*_t172*_t173*_t41 + 0.4e1*_t161*_t170*_t172*_t173*_t208*_t41*_t55 - 0.2e1*_t528 - 0.2e1*_t533 - 0.2e1*_t534;
  const double _t2373 = _t1087*_t311;
  const double _t2374 = _t1812*_t403;
  const double _t2375 = _t1211*_t1409;
  const double _t2376 = _t315*_t972;
  const double _t2377 = _t156*_t495;
  const double _t2378 = _t1628*_t828;
  const double _t2379 = 0.3e1*_t529;
  const double _t2380 = _t1306*_t492;
  const double _t2381 = 0.3e1*_t530 - 0.3e1*_t531;
  const double _t2382 = _t1829*_t2292;
  const double _t2383 = _t1243*_t1301;
  const double _t2384 = _t119*_t495;
  const double _t2385 = _t1221*_t1312;
  const double _t2386 = _t208*_t529;
  const double _t2387 = _t2386*_t309;
  const double _t2388 = _t1305*_t175;
  const double _t2389 = _t1631*_t2388;
  const double _t2390 = 0.2e1*_t1320;
  const double _t2391 = _t2030*_t2298;
  const double _t2392 = _t370*_t958;
  const double _t2393 = 0.2e1*_t1317;
  const double _t2394 = _t2170*_t2304;
  const double _t2395 = _t2305*_t838;
  const double _t2399 = _t241*_t387;
  const double _t2400 = _t168*_t2399;
  const double _t2401 = _t2312*_t869;
  const double _t2402 = (0.119e3 / 0.1728e4)*_t274;
  const double _t2403 = (0.119e3 / 0.3456e4)*_t384;
  const double _t2404 = (0.119e3 / 0.1728e4)*_t106;
  const double _t2405 = (0.119e3 / 0.3456e4)*_t154;
  const double _t2407 = _t2406*_t389;
  const double _t2409 = _t2084*_t372;
  const double _t2410 = _t168*_t2409;
  const double _t2411 = _t691*_t693;
  const double _t2412 = _t2411*_t918;
  const double _t2413 = _t247*_t920;
  const double _t2414 = _t1940*_t246;
  const double _t2418 = _t244*_t372*_t942;
  const double _t2419 = _t1231*_t1881 + _t1231*_t1914 - _t1231*_t1956 + _t1231*_t907 + _t1231*_t908 - _t1231*_t924 - _t1233*_t917 + _t1236*_t917 + _t1236*_t930 + _t1238*_t151 - _t1240*_t151 - _t1307*_t674 - _t1307*_t686 + _t1309*_t2406 - _t1364*_t905 + _t168*_t2401 - _t168*_t2412 - _t168*_t2413 - _t168*_t2414 + _t168*_t2418 - _t1730*_t2406 - _t1950*_t2417 - 0.7e1 / 0.144e3*_t2308 + _t2314*_t2402 + _t2314*_t2403 - _t2314*_t2404 - _t2314*_t2405 + _t2324*_t2416 + _t2327*_t931 + _t2327*_t933 + _t2331 - _t237*_t525 + _t238*_t2408 - _t238*_t2415 - _t2397 + (0.1e1 / 0.48e2)*_t2398 - _t2400 + _t2406*_t367 + _t2406*_t758 + _t2406*_t938 - _t2407 + _t2408*_t280 - _t2410 - _t2415*_t280 - _t486*_t926 - _t840 - _t842 + _t856 + _t857 + _t859 + (0.1e1 / 0.48e2)*_t862 + _t864 + _t866;
  const double _t2420 = _t777*_t918;
  const double _t2421 = _t11*_t29*_t3*_t30*_t37*(-0.1e1 / 0.48e2*_t141 - 0.1e1 / 0.48e2*_t143) - _t1364*_t1971 - _t526;
  const double _t2422 = 0.2e1*_t1287 + 0.2e1*_t1288 + 0.2e1*_t1289 + 0.2e1*_t1290 + 0.2e1*_t1292 + 0.2e1*_t1293 + 0.2e1*_t1294 + 0.2e1*_t1295 + 0.2e1*_t1297 + 0.2e1*_t1299 + 0.2e1*_t1323;
  const double _t2423 = _t1*(_t1093*_t1215 + _t1209*_t982 + _t1211*_t2161 + _t1211*_t2369 + _t1211*_t2373 + _t1211*_t2374 + _t1213*_t1322 + _t1215*_t1298 + _t1215*_t2151 + _t1217*_t1296 + _t1252*_t408 + _t1252*_t411 + _t1296*_t2152 + _t130*(_t1010*_t1250 + _t1219*_t1319 - _t1220*_t2385 + _t1224*_t2031 + _t1224*_t2171 + _t1224*_t831 - _t1228*_t2395 + _t1242*_t328 + _t1247*_t827 + _t1250*_t421 + _t1304*_t1844 + _t1304*_t2378 + _t1311*_t207 + _t1319*_t636 + _t1425*_t966 + _t162*(_t1242*_t153 + _t1244*_t917 - _t1245*_t917 - _t1245*_t930 + _t1247*_t358 + _t1248*_t151 + _t1311*_t957 + _t170*_t2420 + _t170*_t905 - _t2301*_t372 - _t2335*_t931 - _t2335*_t933 + _t237*_t530 + _t238*_t527 - _t2419*_t43 + _t2421*_t280 - _t2421*_t952 + _t493*_t926) + _t1625*_t2377 + _t1630*_t2381 + _t170*_t1830 + _t170*_t1835 + _t170*_t1837 + _t170*_t1838 - _t170*_t2389 - _t170*_t2391 - _t170*_t2394 + _t1836*_t495 + _t2032*_t495 + _t2167*_t495 - _t2289*_t2379 - _t2291*_t2382 + _t2294*_t532 - _t2296*_t2380 - _t2336*_t966 - _t2383*_t498 + _t2384*_t964 - _t2387*_t498 + _t2390*_t489 + _t2419*_t59 + _t527*_t621 + _t527*_t628 - _t570*_t946 + _t635*(_t1223*_t151 + 0.2e1*_t1315 + 0.2e1*_t1316 - 0.2e1*_t1318 - _t170*_t2392 + _t2393)) - _t1322*_t483 + _t1322*_t807 + _t177*_t2365 + _t177*_t2367 + _t178*_t1985 + _t178*_t1990 + _t178*_t2364 + _t1987*_t501 + _t1989*_t501 + _t1991*_t2279 + _t2148*_t2366 + _t2220*_t501 + _t2279*_t980 + _t2281*_t2371 + _t2282*_t988 + _t2368*_t992 + _t2370*_t501 + _t2372*_t817 + _t2375*_t972 + _t2376*_t501 + _t501*_t984 + _t536*_t812 + _t536*_t821 + _t565*_t967) + _t1254 + _t2422;
  const double _t2424 = _t185*_t2003;
  const double _t2425 = _t185*_t2154;
  const double _t2426 = 0.2e1*_t118*_t156*_t172*_t173*_t182*_t41 + 0.4e1*_t161*_t172*_t173*_t182*_t208*_t41*_t55 - 0.2e1*_t545 - 0.2e1*_t549 - 0.2e1*_t550;
  const double _t2427 = 0.3e1*_t546 - 0.3e1*_t547;
  const double _t2428 = _t119*_t514;
  const double _t2429 = 0.2e1*_t1344;
  const double _t2432 = _t181*_t2399;
  const double _t2434 = _t2433*_t389;
  const double _t2436 = _t181*_t2409;
  const double _t2439 = _t1270*_t1881 + _t1270*_t1914 - _t1270*_t1956 + _t1270*_t907 + _t1270*_t908 - _t1270*_t924 - _t1271*_t917 + _t1272*_t917 + _t1272*_t930 + _t1273*_t151 - _t1274*_t151 + _t1309*_t2433 - _t1339*_t674 - _t1339*_t686 - _t1392*_t905 - _t1730*_t2433 + _t181*_t2401 - _t181*_t2412 - _t181*_t2413 - _t181*_t2414 + _t181*_t2418 - _t1950*_t2438 - 0.7e1 / 0.72e2*_t2308 + _t2350*_t2402 + _t2350*_t2403 - _t2350*_t2404 - _t2350*_t2405 + _t2354*_t2416 + _t2356*_t931 + _t2356*_t933 + _t2359 - _t237*_t542 + _t238*_t2435 - _t238*_t2437 + (0.1e1 / 0.24e2)*_t2398 - _t2430 - _t2431 - _t2432 + _t2433*_t367 + _t2433*_t758 + _t2433*_t938 - _t2434 + _t2435*_t280 - _t2436 - _t2437*_t280 - _t507*_t926 - 0.7e1 / 0.72e2*_t638 + (0.35e2 / 0.54e2)*_t659 + _t665*_t863 + _t665*_t865 + (0.1e1 / 0.24e2)*_t855 + (0.35e2 / 0.108e3)*_t858 + (0.1e1 / 0.24e2)*_t862;
  const double _t2440 = _t11*_t29*_t3*_t30*_t37*(-0.1e1 / 0.24e2*_t141 - 0.1e1 / 0.24e2*_t143) - _t1392*_t1971 - _t543;
  const double _t2441 = 0.2e1*_t1325 + 0.2e1*_t1326 + 0.2e1*_t1327 + 0.2e1*_t1328 + 0.2e1*_t1329 + 0.2e1*_t1330 + 0.2e1*_t1331 + 0.2e1*_t1332 + 0.2e1*_t1334 + 0.2e1*_t1335 + 0.2e1*_t1348;
  const double _t2442 = _t178*_t96;
  const double _t2443 = _t2143*_t990;
  const double _t2444 = _t127*_t2146;
  const double _t2445 = _t1094*_t2227;
  const double _t2446 = _t2156*_t2224;
  const double _t2447 = 0.2e1*_t1093;
  const double _t2448 = _t1078*_t315;
  const double _t2449 = _t1087*_t1211;
  const double _t2450 = 0.2e1*_t1298;
  const double _t2451 = -_t1381;
  const double _t2452 = 0.2e1*_t2031;
  const double _t2453 = 0.2e1*_t527;
  const double _t2454 = _t1306*_t529;
  const double _t2455 = _t1362*_t170;
  const double _t2456 = 0.3e1*_t492;
  const double _t2457 = _t331*_t624;
  const double _t2458 = _t1108*_t2292;
  const double _t2459 = _t119*_t463;
  const double _t2460 = _t1221*_t1371;
  const double _t2461 = _t119*_t532;
  const double _t2462 = _t1301*_t1312;
  const double _t2463 = _t1379*_t2298;
  const double _t2464 = 0.4e1*_t527;
  const double _t2465 = 0.2e1*_t1372 + 0.2e1*_t1374 - 0.2e1*_t1376 + _t153*_t2464 - _t170*_t2035;
  const double _t2466 = _t175*_t2305;
  const double _t2467 = _t2164*_t2466;
  const double _t2468 = _t2030*_t2386;
  const double _t2469 = _t1112*_t1304;
  const double _t2470 = _t1003*_t170;
  const double _t2471 = _t2388*_t401;
  const double _t2472 = (0.119e3 / 0.3456e4)*_t106;
  const double _t2473 = (0.119e3 / 0.1728e4)*_t154;
  const double _t2476 = _t1033*_t2411;
  const double _t2477 = _t246*_t367;
  const double _t2478 = _t151*_t2477;
  const double _t2479 = _t1038*_t357;
  const double _t2480 = (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t103*_t111*_t146*_t168*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t103*_t111*_t151*_t168*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t1036*_t151*_t168*_t282*_t283*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t146*_t151*_t168*_t282*_t283*_t38*_t45*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t168*_t282*_t283*_t38*_t436*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1018*_t168*_t291*_t38*_t41*_t45*_t46*_t47*_t52*_t92*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1029*_t168*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t146*_t151*_t168*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t151*_t168*_t38*_t45*_t46*_t47*_t91*_t92*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t168*_t357*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t168*_t38*_t436*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t168*_t38*_t44*_t45*_t454*_t46*_t47*_t94*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t146*_t168*_t253*_t38*_t41*_t45*_t46*_t47*_t91*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t151*_t168*_t282*_t283*_t357*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t168*_t253*_t38*_t41*_t45*_t46*_t47*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t168*_t282*_t283*_t38*_t44*_t45*_t454*_t46*_t47*_t52*_t781*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t168*_t282*_t283*_t38*_t45*_t454*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t168*_t291*_t38*_t386*_t388*_t41*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t168*_t38*_t388*_t41*_t45*_t46*_t47*_t52*_t752*_t92*_t935*params->BB - _t1012 - _t1014 - _t1015*_t1307 - _t1016*_t1307 + (0.1e1 / 0.48e2)*_t1028*_t11*_t29*_t3*_t30*_t37 - _t1037*_t2475 - _t1056*_t1364 + (0.1e1 / 0.48e2)*_t11*_t146*_t149*_t29*_t3*_t30*_t90*_t91 + (0.1e1 / 0.24e2)*_t11*_t149*_t29*_t3*_t30*_t378*_t44 + (0.1e1 / 0.48e2)*_t11*_t29*_t3*_t30*_t432*_t44*_t90 - _t1231*_t2115 - _t1231*_t2136 - _t1365*_t781 + (0.35e2 / 0.108e3)*_t145*_t250*_t29*_t3*_t30*_t37 - _t168*_t2476 - _t168*_t2478 - _t168*_t2479 - _t2081*_t2406 - _t2108*_t2475 - _t2122*_t2417 - _t2314*_t2472 - _t2314*_t2473 - _t2330 - _t2397 - _t2400 - _t2407 - _t2410 - _t2474*_t437 - _t2474*_t455 + (0.35e2 / 0.216e3)*_t250*_t29*_t3*_t30*_t37*_t90 - _t436*_t486 - _t767 - _t840;
  const double _t2481 = _t1033*_t777;
  const double _t2482 = _t2038*_t958;
  const double _t2483 = _t1*(_t1072*_t565 + _t1076*_t501 + _t1078*_t2375 + _t1088*_t501 + _t1090*_t1296 + _t1092*_t2366 + _t1197*_t1322 + _t1201*_t501 + _t1209*_t475 + _t1211*_t2226 + _t1211*_t2445 + _t1291*_t2372 + _t1296*_t2151 + _t1296*_t2447 + _t1296*_t2450 + _t130*(0.2e1*_t1003*_t2377 - _t1057*_t570 + _t1071*_t1425 - _t1071*_t2336 + _t1105*_t489 + _t1114*_t1319 - _t1220*_t2462 + _t1304*_t2166 + _t1304*_t2452 + _t1304*_t831 + _t1311*_t420 + _t1319*_t1359 + _t1370*_t206 + _t1377*_t832 + _t1378*_t489 + _t162*(-_t1036*_t1314 + _t105*_t1370 + _t1056*_t170 - _t1063*_t2334 + _t1303*_t357 + _t1311*_t1375 + _t1372*_t781 - _t1373*_t781 + _t151*_t2393 + _t170*_t2481 - _t170*_t2482 - _t2088*_t2335 + _t2334*_t455 + _t2453*_t358 - _t2464*_t372 - _t2480*_t43 + _t436*_t493 + _t437*_t489) + _t170*_t2020 + _t170*_t2022 - _t170*_t2463 - _t170*_t2467 - _t170*_t2468 + _t2023*_t495 + _t2029*_t532 + _t2235*_t495 - _t2291*_t2458 - _t2296*_t2454 - _t2296*_t2471 + _t2381*_t2457 + _t2390*_t527 + _t2453*_t827 - _t2455*_t2456 + _t2459*_t495 - _t2460*_t498 + _t2461*_t964 + _t2465*_t635 + _t2469*_t833 + _t2470*_t833 + _t2480*_t59) + _t1322*_t480 + _t1351*_t2368 + _t1352*_t982 + _t1381*_t324 + _t177*_t2228 + _t177*_t2444 + _t178*_t2141 + _t178*_t2443 + _t2147*_t2442 + _t2149*_t2442 + _t2153*_t501 + _t2281*_t2446 + _t2370*_t536 + _t2448*_t501 + _t2449*_t982 + _t2451*_t483 + _t536*_t984 + _t536*_t993) + _t1383 + _t2422;
  const double _t2484 = _t186*_t96;
  const double _t2485 = _t1087*_t1260;
  const double _t2486 = -_t1402;
  const double _t2487 = _t1362*_t182;
  const double _t2488 = _t119*_t548;
  const double _t2489 = 0.4e1*_t544;
  const double _t2490 = 0.2e1*_t1396 + 0.2e1*_t1398 - 0.2e1*_t1400 + _t153*_t2489 - _t182*_t2035;
  const double _t2491 = _t1112*_t1337;
  const double _t2492 = _t1003*_t182;
  const double _t2495 = (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t103*_t111*_t146*_t181*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t103*_t111*_t151*_t181*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t1036*_t151*_t181*_t282*_t283*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t146*_t151*_t181*_t282*_t283*_t38*_t45*_t46*_t47*_t52*_t91*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t181*_t282*_t283*_t38*_t436*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1018*_t181*_t291*_t38*_t41*_t45*_t46*_t47*_t52*_t92*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1029*_t181*_t38*_t41*_t45*_t46*_t47*_t52*_t91*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t146*_t151*_t181*_t38*_t45*_t46*_t47*_t91*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t151*_t181*_t38*_t45*_t46*_t47*_t91*_t92*_t94*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t111*_t181*_t357*_t38*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t181*_t38*_t436*_t44*_t45*_t46*_t47*_t94*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t103*_t111*_t181*_t38*_t44*_t45*_t454*_t46*_t47*_t94*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t146*_t181*_t253*_t38*_t41*_t45*_t46*_t47*_t91*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t151*_t181*_t282*_t283*_t357*_t38*_t44*_t45*_t46*_t47*_t52*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t181*_t253*_t38*_t41*_t45*_t46*_t47*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t181*_t282*_t283*_t38*_t44*_t45*_t454*_t46*_t47*_t52*_t781*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t181*_t282*_t283*_t38*_t45*_t454*_t46*_t47*_t52*_t91*_t92*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t181*_t291*_t38*_t386*_t388*_t41*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t181*_t38*_t388*_t41*_t45*_t46*_t47*_t52*_t752*_t92*_t935*params->BB - 0.7e1 / 0.72e2*_t1011 - 0.7e1 / 0.72e2*_t1013 - _t1015*_t1339 - _t1016*_t1339 + (0.1e1 / 0.24e2)*_t1028*_t11*_t29*_t3*_t30*_t37 - _t1037*_t2494 - _t1056*_t1392 + (0.1e1 / 0.24e2)*_t11*_t146*_t149*_t29*_t3*_t30*_t90*_t91 + (0.1e1 / 0.12e2)*_t11*_t149*_t29*_t3*_t30*_t378*_t44 + (0.1e1 / 0.24e2)*_t11*_t29*_t3*_t30*_t432*_t44*_t90 - _t1270*_t2115 - _t1270*_t2136 - _t1393*_t781 + (0.35e2 / 0.54e2)*_t145*_t250*_t29*_t3*_t30*_t37 - _t181*_t2476 - _t181*_t2478 - _t181*_t2479 - _t2081*_t2433 - _t2108*_t2494 - _t2122*_t2438 - _t2350*_t2472 - _t2350*_t2473 - _t2357 - _t2358 - _t2430 - _t2431 - _t2432 - _t2434 - _t2436 - _t2493*_t437 - _t2493*_t455 + (0.35e2 / 0.108e3)*_t250*_t29*_t3*_t30*_t37*_t90 - _t436*_t507;
  const double _t2496 = 0.6e1*_t164;
  const double _t2497 = _t148*_t178;
  const double _t2498 = 0.2e1*_t2218;
  const double _t2499 = _t1202*_t177;
  const double _t2500 = 0.3e1*_t2276;
  const double _t2501 = 0.3e1*_t536;
  const double _t2502 = _t1203*_t2156;
  const double _t2503 = _t1202*_t988;
  const double _t2504 = 0.2e1*_t475;
  const double _t2505 = _t1211*_t1497;
  const double _t2506 = 0.2e1*_t1357;
  const double _t2507 = _t161*_t2165;
  const double _t2508 = _t1304*_t2507;
  const double _t2509 = _t1003*_t1106;
  const double _t2510 = 0.3e1*_t527;
  const double _t2511 = 0.9e1*_t529;
  const double _t2512 = _t2233*_t331;
  const double _t2513 = _t2233*_t830;
  const double _t2514 = 0.3e1*_t2459;
  const double _t2515 = _t1301*_t1371;
  const double _t2516 = _t2386*_t473;
  const double _t2517 = _t2388*_t473;
  const double _t2518 = _t1113*_t623;
  const double _t2520 = (0.7e1 / 0.384e3)*_t1015;
  const double _t2521 = _t1136*_t2312;
  const double _t2522 = (0.119e3 / 0.1152e4)*_t384;
  const double _t2523 = (0.119e3 / 0.1152e4)*_t154;
  const double _t2524 = _t458*_t684;
  const double _t2525 = _t1140*_t693;
  const double _t2526 = _t1156*_t287;
  const double _t2527 = _t2184*_t246;
  const double _t2529 = _t1168*_t735;
  const double _t2530 = _t1911*_t441;
  const double _t2531 = -_t1016*_t2318 - _t1115 + _t1127 + _t1128 - _t1129 + _t1131 + _t1134*_t672 - _t1142*_t1364 - _t1155*_t1364 - _t1166*_t525 + _t1169*_t2327 + _t1171*_t2327 + _t1231*_t2185 + _t1231*_t2186 + _t1367*_t930 - _t168*_t2520 + _t168*_t2521 - _t168*_t2524 - _t168*_t2525 + _t168*_t2526 + _t168*_t2527 + _t168*_t2529 + _t168*_t2530 - _t2259*_t2323 - _t2264*_t2323 + _t2314*_t2522 - _t2314*_t2523 + _t2322*_t437 + _t2322*_t455 + _t2331 + _t2519*_t448 - _t2528*_t437 - _t2528*_t455 - _t436*_t525;
  const double _t2532 = _t1139*_t777;
  const double _t2533 = _t1*(_t1078*_t2505 + _t1088*_t536 + _t1189*_t565 + _t1197*_t1381 + _t1198*_t1381 + _t1199*_t536 + _t1201*_t2501 + _t1211*_t2500 + _t1296*_t2271 + _t1296*_t2503 + _t1296*_t2506 + _t130*(_t1105*_t2510 + _t1106*_t2508 + _t1110*_t1370 + _t1111*_t1377 + _t1114*_t1377 - _t1174*_t570 + _t1188*_t1425 - _t1188*_t2336 - _t1228*_t2518 + _t1304*_t2513 + _t1361*_t2465 + _t1379*_t2469 + _t1379*_t2470 + _t162*(_t1142*_t170 + _t1155*_t170 + _t1166*_t530 - _t1169*_t2335 - _t1171*_t2335 + _t1179*_t2421 + _t1186*_t1370 - _t1373*_t930 - _t170*_t2208 + _t170*_t2532 - _t2211*_t2421 + _t2510*_t437 - _t2531*_t43 + _t436*_t530) + _t170*_t2230 + _t170*_t2232 + _t2023*_t532 + _t2169*_t527 - _t2231*_t2291 + _t2235*_t532 - _t2296*_t2515 - _t2296*_t2516 - _t2296*_t2517 + _t2381*_t2512 - _t2455*_t2511 + _t2509*_t532 + _t2514*_t532 + _t2531*_t59) + _t1352*_t2222 + _t1353*_t2372 + _t178*_t2212 + _t178*_t2498 + _t2146*_t2499 + _t2147*_t2497 + _t2149*_t2497 + _t2158*_t2499 + _t2223*_t2501 + _t2281*_t2502 + _t2448*_t536 + _t2449*_t2504 + _t2451*_t522) + _t1206*_t536 + 0.3e1*_t1349 + 0.3e1*_t1350 + _t1352*_t2496 + 0.3e1*_t1354 + 0.3e1*_t1355 + 0.3e1*_t1356 + 0.3e1*_t1358 + 0.3e1*_t1382;
  const double _t2534 = _t148*_t186;
  const double _t2535 = _t185*_t2146;
  const double _t2536 = 0.3e1*_t551;
  const double _t2537 = _t1337*_t2507;
  const double _t2538 = 0.3e1*_t544;
  const double _t2540 = -0.7e1 / 0.24e2*_t1011 - 0.7e1 / 0.24e2*_t1013 - _t1016*_t2351 + (0.1e1 / 0.24e2)*_t1126 + _t1130*_t2349 + (0.1e1 / 0.24e2)*_t1135 - _t1142*_t1392 - _t1155*_t1392 - _t1166*_t542 + _t1169*_t2356 + _t1171*_t2356 + _t1270*_t2185 + _t1270*_t2186 + _t1394*_t930 - _t181*_t2520 + _t181*_t2521 - _t181*_t2524 - _t181*_t2525 + _t181*_t2526 + _t181*_t2527 + _t181*_t2529 + _t181*_t2530 - _t2259*_t2353 - _t2264*_t2353 + _t2350*_t2522 - _t2350*_t2523 + _t2352*_t437 + _t2352*_t455 + _t2359 + _t2519*_t665 - _t2539*_t437 - _t2539*_t455 - _t436*_t542 + (0.35e2 / 0.36e2)*_t858;
  const double _t2541 = 0.4e1*_t565;
  const double _t2542 = -_t1427*_t1508 + _t1427*_t554 + _t575;
  const double _t2543 = _t1823*_t317;
  const double _t2544 = _t1211*_t2543;
  const double _t2545 = 0.2e1*_t501;
  const double _t2546 = 0.2e1*_t2375;
  const double _t2547 = _t315*_t501;
  const double _t2548 = 0.2e1*_t2547;
  const double _t2549 = _t311*_t816;
  const double _t2550 = _t124*_t1418;
  const double _t2551 = 0.8e1*_t170;
  const double _t2552 = 0.12e2*_t555;
  const double _t2553 = _t124*_t1433;
  const double _t2554 = _t116*_t2553;
  const double _t2555 = _t124*_t491;
  const double _t2556 = _t211*_t2555;
  const double _t2557 = _t1112*_t495;
  const double _t2558 = 0.2e1*_t1224;
  const double _t2559 = _t1628*_t170;
  const double _t2560 = _t124*_t555;
  const double _t2561 = 0.6e1*_t491;
  const double _t2562 = _t1225*_t2561;
  const double _t2563 = _t125*_t1433;
  const double _t2564 = _t210*_t2563;
  const double _t2565 = _t2296*_t2466;
  const double _t2566 = _t2296*_t495;
  const double _t2567 = _t125*_t1621;
  const double _t2568 = _t2567*_t559;
  const double _t2569 = _t210*_t2568;
  const double _t2570 = (0.119e3 / 0.1728e4)*_t254;
  const double _t2571 = _t1773 - 0.7e1 / 0.288e3*_t383;
  const double _t2572 = _t1762 - _t1779 + _t2133*_t292 - _t238*_t287 + _t246*_t277 + _t2570 + _t2571 - _t280*_t287;
  const double _t2573 = _t296*_t560;
  const double _t2574 = _t174*_t283*_t690;
  const double _t2575 = _t2574*_t278;
  const double _t2576 = _t237*_t94;
  const double _t2577 = _t309*_t554;
  const double _t2578 = _t1428*_t309;
  const double _t2579 = _t1508*_t309;
  const double _t2580 = _t309*_t55;
  const double _t2581 = _t1*(0.4e1*_t1209*_t501 + _t1211*_t1812*_t2545 + _t1213*_t1436 + _t1215*_t2546 + _t1215*_t2548 + _t1217*_t562 + _t1252*_t1412 + _t130*(_t1219*_t1423 - _t1224*_t2565 - _t1242*_t571 + _t1250*_t1426 - _t1250*_t1432 + _t1415*_t207 + _t1423*_t636 - _t1427*_t2578 - _t1429*_t2551*_t489 - _t1430*_t2579 - _t1451*_t2550 + _t1501*_t296 + _t1511*_t2580 + _t162*(_t1415*_t957 - _t1430*_t2575 + _t1502*_t2576 + _t1502*_t279 - _t2572*_t43) + _t2287*_t498 - _t2298*_t2551*_t495 + _t2301*_t2384 - _t2304*_t2566 + _t2552*_t2554 + _t2552*_t2569 + _t2556*_t287 + _t2557*_t2558 + _t2558*_t2559 - _t2560*_t2562 - _t2564*_t693 + _t2572*_t59 - _t2573*_t287 + _t2577*_t287 + _t635*(-0.2e1*_t1422 + _t1448)) + _t1406*_t1819 + _t1406*_t1828 + _t1410*_t2160 + _t1410*_t2549 - _t1436*_t483 + _t1436*_t807 + _t2152*_t562 + _t2281*_t2544 + _t2542*_t817 + _t563*_t812 + _t563*_t821) + 0.2e1*_t1405 + 0.2e1*_t1407 + 0.2e1*_t1408 + 0.2e1*_t1411 + 0.2e1*_t1437 + _t2541*_t501;
  const double _t2582 = _t1819*_t185;
  const double _t2583 = _t1260*_t177;
  const double _t2584 = 0.2e1*_t2384;
  const double _t2585 = _t2298*_t514;
  const double _t2586 = _t1429*_t170;
  const double _t2587 = _t1429*_t182;
  const double _t2588 = _t170*_t182;
  const double _t2589 = 0.12e2*_t2588;
  const double _t2590 = _t1112*_t514;
  const double _t2591 = _t1628*_t182;
  const double _t2592 = _t1269*_t2305;
  const double _t2593 = _t1227*_t1452;
  const double _t2594 = _t1228*_t514;
  const double _t2595 = _t124*_t2588;
  const double _t2596 = (0.119e3 / 0.864e3)*_t254;
  const double _t2597 = (0.7e1 / 0.144e3)*_t361 - 0.7e1 / 0.144e3*_t383;
  const double _t2598 = -_t1430*_t238 - _t1430*_t280 + _t1451*_t286 + _t2596 + _t2597 + _t277*_t572 + _t294*_t572 - _t582*_t758;
  const double _t2599 = _t1417*_t182*_t498;
  const double _t2600 = _t1419*_t1430;
  const double _t2601 = _t1434*_t2588;
  const double _t2602 = _t315*_t518;
  const double _t2603 = _t1266*_t570 - _t1455*_t1508 + _t583;
  const double _t2604 = _t1260*_t501;
  const double _t2605 = _t1211*_t518;
  const double _t2606 = 0.2e1*_t518;
  const double _t2607 = _t1209*_t2606 + _t1213*_t1457 + _t1215*_t1441 + _t1215*_t2602 + _t1217*_t576 + _t1252*_t568 + _t1258*_t2545 + _t1263*_t2375 + _t1263*_t2547 + _t1284*_t565 + _t130*(_t1219*_t1450 - _t1220*_t2585 + _t1224*_t2590 + _t1224*_t2591 - _t1224*_t2592 - _t1225*_t2593 - _t1225*_t2594 - _t1228*_t1268*_t2305 - _t1242*_t1447 + _t1247*_t2428 + _t1250*_t1478 - _t1250*_t1524 + _t1268*_t2557 + _t1268*_t2559 - _t1276*_t570 + _t1283*_t1425 - _t1283*_t2336 + _t1430*_t2556 - _t1430*_t2573 + _t1430*_t2577 + _t1446*_t207 + _t1450*_t636 - _t1451*_t2579 + _t1452*_t1625 - 0.4e1*_t1452*_t2298 - _t1455*_t2578 - _t1482*_t2550 - _t1560*_t2564 + _t162*(_t1446*_t957 - _t1451*_t2575 + _t2576*_t2600 - _t2598*_t43 + _t2600*_t279) + _t170*_t2342 - _t2301*_t2587 - _t2348*_t2586 + _t2554*_t2589 - _t2562*_t2595 + _t2569*_t2589 + _t2580*_t2601 + _t2584*_t510 + _t2598*_t59 + _t2599*_t296 + _t635*(-0.2e1*_t1449 + _t1475)) + _t1456*_t483 + _t1457*_t807 + _t1812*_t2604 + _t1812*_t2605 + _t2152*_t576 + _t2603*_t817 + _t577*_t812 + _t577*_t821;
  const double _t2608 = 0.2e1*_t1458 + 0.2e1*_t1459 + 0.2e1*_t1460 + 0.2e1*_t1461 + 0.2e1*_t1462;
  const double _t2609 = 0.4e1*_t568;
  const double _t2610 = _t1260*_t185;
  const double _t2611 = -_t1480*_t1508 - _t1481*_t573 + _t1481*_t574 + 0.4e1*_t581;
  const double _t2612 = _t1260*_t2543;
  const double _t2613 = 0.2e1*_t1441;
  const double _t2614 = 0.2e1*_t2602;
  const double _t2616 = 0.8e1*_t182;
  const double _t2617 = 0.12e2*_t580;
  const double _t2618 = 0.2e1*_t1268;
  const double _t2619 = _t124*_t580;
  const double _t2620 = _t2346*_t2466;
  const double _t2621 = _t2346*_t514;
  const double _t2622 = (0.119e3 / 0.432e3)*_t254;
  const double _t2623 = -_t1451*_t238 - _t1451*_t280 - _t1481*_t758 + _t1482*_t286 + _t2622 + _t277*_t582 + _t294*_t582 + (0.7e1 / 0.72e2)*_t361 - 0.7e1 / 0.72e2*_t383;
  const double _t2624 = 0.2e1*_t1447;
  const double _t2625 = _t1417*_t1474;
  const double _t2626 = _t1419*_t1451;
  const double _t2627 = _t1266*_t499;
  const double _t2628 = _t1823*_t2224;
  const double _t2629 = _t1211*_t2628;
  const double _t2630 = 0.2e1*_t536;
  const double _t2631 = -_t1512;
  const double _t2632 = _t403*_t816;
  const double _t2633 = _t1417*_t1430;
  const double _t2634 = _t124*_t156;
  const double _t2635 = _t1220*_t2386;
  const double _t2636 = _t2298*_t532;
  const double _t2637 = _t1507*_t170;
  const double _t2638 = -0.2e1*_t1504 + _t1521;
  const double _t2639 = _t2555*_t332;
  const double _t2640 = 0.2e1*_t1304;
  const double _t2641 = 0.2e1*_t2470;
  const double _t2642 = _t1305*_t2561;
  const double _t2643 = _t2563*_t331;
  const double _t2644 = _t2568*_t331;
  const double _t2645 = _t1237 + _t1368 - _t2123 + _t2131 + _t246*_t387 - _t247*_t364 + _t247*_t460 - _t2477 + _t2570 - _t275 - _t287*_t358 - _t451;
  const double _t2646 = _t391*_t560;
  const double _t2647 = _t2574*_t370;
  const double _t2648 = _t357*_t94;
  const double _t2649 = _t401*_t554;
  const double _t2650 = _t1428*_t401;
  const double _t2651 = _t1508*_t401;
  const double _t2652 = _t401*_t55;
  const double _t2653 = _t1*(_t1090*_t562 + _t1093*_t562 + _t1209*_t2630 + _t1291*_t2542 + _t1296*_t2546 + _t1296*_t2548 + _t1298*_t562 + _t130*(_t1004*_t1511 - _t1004*_t2633 + _t1010*_t1423 - _t1220*_t2636 + _t1247*_t2461 - _t1304*_t2565 - _t1311*_t571 + _t1319*_t1426 - _t1319*_t1432 + _t1415*_t328 + _t1423*_t421 - _t1427*_t2650 - _t1430*_t2651 + _t1433*_t2026*_t2560 + _t1499*_t206 + _t1501*_t391 + _t1505*_t832 + _t1511*_t2652 + _t162*(_t105*_t1499 + _t1415*_t153 + _t1421*_t151 - _t1430*_t2647 + _t1502*_t2648 - _t2645*_t43) - _t2301*_t2637 - _t2388*_t2566 - _t2464*_t2586 + _t2552*_t2644 + _t2557*_t2640 + _t2559*_t2640 - _t2560*_t2642 + _t2584*_t527 - _t2633*_t2634 - _t2635*_t495 + _t2638*_t635 + _t2639*_t287 + _t2641*_t495 - _t2643*_t693 + _t2645*_t59 - _t2646*_t287 + _t2649*_t287) + _t1322*_t1412 + _t1352*_t2545 + _t1406*_t2004 + _t1406*_t2154 + _t1410*_t2225 + _t1410*_t2227 + _t1410*_t2632 + _t1436*_t408 + _t1436*_t411 + _t1512*_t324 + _t2281*_t2629 + _t2449*_t2545 + _t2631*_t483 + _t563*_t983 + _t563*_t991) + _t1438 + _t1514;
  const double _t2654 = _t1571*_t403;
  const double _t2655 = _t1417*_t1451;
  const double _t2656 = _t2386*_t514;
  const double _t2657 = _t2298*_t548;
  const double _t2658 = _t1507*_t182;
  const double _t2659 = -0.2e1*_t1522 + _t1541;
  const double _t2660 = _t2026*_t2553;
  const double _t2661 = _t1337*_t170;
  const double _t2662 = _t1227*_t2661;
  const double _t2663 = _t2109 - 0.7e1 / 0.288e3*_t385;
  const double _t2664 = -_t1430*_t358 - _t1445*_t151 + _t1451*_t372 - _t2120 + _t2571 + _t2596 + _t2663 - _t367*_t572 + _t387*_t572 + _t389*_t572;
  const double _t2665 = _t1087*_t2604 + _t1087*_t2605 + _t1090*_t576 + _t1093*_t576 + _t1209*_t551 + _t1258*_t536 + _t1291*_t2603 + _t1296*_t1441 + _t1296*_t2602 + _t1298*_t576 + _t130*(_t1003*_t1452 + _t1004*_t2601 - _t1004*_t2655 + _t1010*_t1450 - _t1247*_t2658 - _t1280*_t2637 + _t1304*_t2590 + _t1304*_t2591 - _t1304*_t2592 - _t1305*_t2593 - _t1305*_t2594 - _t1311*_t1447 + _t1319*_t1478 - _t1319*_t1524 + _t1337*_t2557 + _t1337*_t2559 - _t1340*_t570 + _t1346*_t1425 - _t1346*_t2336 - _t1399*_t2586 + _t1417*_t2588*_t964 - _t1428*_t2030*_t2588 + _t1430*_t2639 - _t1430*_t2646 + _t1430*_t2649 + _t1446*_t328 + _t1450*_t421 - _t1451*_t2651 - _t1453*_t2386 + _t1519*_t206 + _t1523*_t832 - _t1560*_t2643 + _t162*(_t105*_t1519 + _t1446*_t153 + _t1448*_t151 - _t1451*_t2647 + _t2600*_t2648 - _t2664*_t43) - _t2305*_t2662 + _t2384*_t544 + _t2428*_t527 - _t2453*_t2587 + _t2461*_t510 + _t2470*_t514 + _t2488*_t489 + _t2588*_t2660 + _t2589*_t2644 - _t2595*_t2642 + _t2601*_t2652 - _t2634*_t2655 - _t2636*_t517 - _t2656*_t498 - _t2657*_t498 + _t2659*_t635 + _t2664*_t59) + _t1322*_t568 + _t1333*_t2375 + _t1333*_t2547 + _t1347*_t565 + _t1352*_t518 + _t1387*_t501 + _t1457*_t408 + _t1457*_t411 + _t1526*_t483 + _t1527*_t324 + _t577*_t983 + _t577*_t991;
  const double _t2666 = _t1260*_t2628;
  const double _t2667 = 0.2e1*_t551;
  const double _t2668 = -_t1544;
  const double _t2669 = 0.2e1*_t2488;
  const double _t2670 = _t1417*_t1482;
  const double _t2671 = _t1482*_t1520 - 0.2e1*_t1542;
  const double _t2672 = 0.2e1*_t1337;
  const double _t2673 = 0.2e1*_t2492;
  const double _t2674 = _t364*_t582;
  const double _t2675 = (0.7e1 / 0.144e3)*_t363 - 0.7e1 / 0.144e3*_t385;
  const double _t2676 = -_t1451*_t358 - _t1472*_t151 + _t1482*_t372 + _t2597 + _t2622 - _t2674*_t92 + _t2675 - _t367*_t582 + _t387*_t582 + _t389*_t582;
  const double _t2677 = _t1351*_t988;
  const double _t2678 = _t1351*_t2000;
  const double _t2679 = _t1203*_t1823;
  const double _t2680 = _t1211*_t2679;
  const double _t2681 = 0.2e1*_t2505;
  const double _t2682 = _t315*_t536;
  const double _t2683 = 0.2e1*_t2682;
  const double _t2684 = _t475*_t816;
  const double _t2685 = _t156*_t161;
  const double _t2686 = _t2386*_t532;
  const double _t2687 = _t161*_t2552;
  const double _t2688 = _t1433*_t156;
  const double _t2689 = _t161*_t332*_t491;
  const double _t2690 = _t161*_t2642;
  const double _t2691 = _t1433*_t1510*_t331;
  const double _t2692 = _t161*_t623;
  const double _t2693 = _t1304*_t2692;
  const double _t2694 = _t1621*_t55;
  const double _t2695 = _t331*_t559;
  const double _t2696 = _t2256 - _t2262 + _t246*_t453 + _t246*_t461 + _t2570 + _t2663 - _t287*_t437 - _t287*_t455;
  const double _t2697 = _t463*_t560;
  const double _t2698 = _t1502*_t94;
  const double _t2699 = _t2574*_t454;
  const double _t2700 = _t473*_t554;
  const double _t2701 = _t1428*_t473;
  const double _t2702 = _t1508*_t473;
  const double _t2703 = _t473*_t55;
  const double _t2704 = _t1*(_t1076*_t563 + _t1201*_t563 + _t1296*_t2681 + _t1296*_t2683 + _t130*(_t1359*_t1505 + _t1361*_t2638 - _t1370*_t571 + _t1377*_t1426 - _t1377*_t1432 - _t1427*_t2701 - _t1430*_t2702 + _t1499*_t420 + _t1501*_t463 + _t1505*_t421 - _t1507*_t2551*_t527 + _t1511*_t2703 + _t162*(_t1375*_t1499 - _t1430*_t2699 - _t2696*_t43 + _t2698*_t436 + _t2698*_t454) - _t175*_t2296*_t2693 - _t2296*_t2388*_t532 + _t2461*_t2464 + 0.2e1*_t2469*_t532 + _t2508*_t498 - _t2551*_t2686 + _t2641*_t532 - _t2655*_t2685 + _t2687*_t2688 + _t2687*_t2694*_t2695 + _t2689*_t287 - _t2690*_t555 - _t2691*_t693 + _t2696*_t59 - _t2697*_t287 + _t2700*_t287) + 0.4e1*_t1352*_t536 + _t1353*_t2542 + _t1357*_t562 + _t1381*_t1412 + _t1406*_t2146 + _t1406*_t2158 + _t1410*_t2678 + _t1410*_t2684 + _t1512*_t411 + _t1512*_t480 + _t2281*_t2680 + _t2449*_t2630 + _t2631*_t522 + _t2677*_t562) + 0.2e1*_t1494 + 0.2e1*_t1495 + 0.2e1*_t1496 + 0.2e1*_t1498 + 0.2e1*_t1513 + _t2541*_t536;
  const double _t2705 = _t1571*_t475;
  const double _t2706 = _t161*_t2688;
  const double _t2707 = -_t1430*_t437 - _t1430*_t455 + _t1451*_t458 - _t146*_t2674 + _t2596 + _t2675 + _t453*_t572 + _t461*_t572;
  const double _t2708 = _t161*_t2694;
  const double _t2709 = _t2695*_t2708;
  const double _t2710 = _t2600*_t94;
  const double _t2711 = _t315*_t551;
  const double _t2712 = _t1076*_t577 + _t1201*_t577 + _t1296*_t1516 + _t1296*_t2711 + _t130*(-_t1228*_t1305*_t548 - _t1266*_t2686 - _t1269*_t1305*_t532 - _t1269*_t2693 + _t1359*_t1523 + _t1361*_t2659 - _t1370*_t1447 + _t1377*_t1478 - _t1377*_t1524 - _t1395*_t570 + _t1399*_t2461 + _t1401*_t1425 - _t1401*_t2336 + _t1430*_t2689 - _t1430*_t2697 + _t1430*_t2700 - _t1451*_t2702 - _t1455*_t2701 + _t1519*_t420 + _t1523*_t421 - _t1560*_t2691 + _t162*(_t1375*_t1519 - _t1451*_t2699 - _t2707*_t43 + _t2710*_t436 + _t2710*_t454) + _t182*_t2508 - _t2464*_t2658 + _t2469*_t548 + _t2470*_t548 - _t2489*_t2637 + _t2491*_t532 + _t2492*_t532 + _t2507*_t2661 - _t2588*_t2690 + _t2589*_t2706 + _t2589*_t2709 + _t2599*_t463 + _t2601*_t2703 - _t2635*_t548 - _t2662*_t2692 + _t2669*_t527 - _t2670*_t2685 + _t2707*_t59) + _t1333*_t2505 + _t1333*_t2682 + _t1352*_t2667 + _t1353*_t2603 + _t1357*_t576 + _t1381*_t568 + _t1387*_t2630 + _t1402*_t565 + _t1526*_t522 + _t1527*_t411 + _t1527*_t480 + _t2449*_t551 + _t2485*_t536 + _t2677*_t576;
  const double _t2713 = 0.2e1*_t1528 + 0.2e1*_t1529 + 0.2e1*_t1530 + 0.2e1*_t1531 + 0.2e1*_t1532;
  const double _t2714 = _t1260*_t2679;
  const double _t2715 = 0.2e1*_t1516;
  const double _t2716 = 0.2e1*_t2711;
  const double _t2717 = _t1417*_t2615;
  const double _t2718 = -_t1451*_t437 - _t1451*_t455 - _t1481*_t441 + _t1482*_t458 + _t2622 + (0.7e1 / 0.72e2)*_t363 - 0.7e1 / 0.72e2*_t385 + _t453*_t582 + _t461*_t582;
  const double _t2719 = _t2626*_t94;
  const double _t2720 = _t178*_t824;
  const double _t2721 = 0.2e1*_t563;
  const double _t2722 = _t1825*_t2442;
  const double _t2723 = -_t1563;
  const double _t2724 = _t1409*_t177;
  const double _t2725 = _t127*_t1823;
  const double _t2726 = _t1410*_t2725;
  const double _t2727 = 0.3e1*_t562;
  const double _t2728 = 0.3e1*_t565;
  const double _t2729 = 0.3e1*_t570;
  const double _t2730 = _t489*_t560;
  const double _t2731 = _t116*_t1558;
  const double _t2732 = _t2296*_t499;
  const double _t2733 = _t1428*_t495;
  const double _t2734 = _t1508*_t495;
  const double _t2735 = _t124*_t170;
  const double _t2736 = _t1417*_t1724;
  const double _t2737 = 0.24e2*_t1557;
  const double _t2738 = _t1550*_t2737;
  const double _t2739 = _t1564 + _t1566 + _t1567 + _t1569;
  const double _t2740 = _t1*(_t1209*_t2721 + _t130*(0.3e1*_hc1[0]*_t118*_t1423*_t170*_t38 + 0.18e2*_t103*_t124*_t1550*_t557*_t558*_t623 + 0.6e1*_t103*_t208*_t489*_t555*_t557*_t558 + 0.18e2*_t103*_t495*_t55*_t555*_t557*_t558*_t623 + (0.1e1 / 0.64e2)*_t116*_t1555*_t1556*_t170*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.128e3)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t495*_t52*params->BB + (0.3e1 / 0.64e2)*_t124*_t1555*_t1556*_t170*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1415*_t2729 - _t1423*_t2732 - _t1551*_t2731 - _t1560*_t2734 - _t2552*_t2733 - _t2567*_t2738 - _t2730*_t693 - _t2735*_t2736) + _t1410*_t2722 + _t1436*_t2728 + _t1563*_t324 + _t1568*_t2280 + _t2281*_t2726 + _t2542*_t2724 + _t2546*_t562 + _t2547*_t2727 + _t2720*_t562 + _t2723*_t483) + _t2739;
  const double _t2741 = _t1571*_t177;
  const double _t2742 = _t2741*_t501;
  const double _t2743 = _t1260*_t1406;
  const double _t2744 = _t2375*_t576;
  const double _t2745 = _t1209*_t577;
  const double _t2746 = _t1428*_t514;
  const double _t2747 = _t1558*_t1639;
  const double _t2748 = _t510*_t560;
  const double _t2749 = _t124*_t182;
  const double _t2750 = _t1508*_t514;
  const double _t2751 = -0.1e1 / 0.48e2*_t116*_t1555*_t1556*_t170*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB - 0.1e1 / 0.96e2*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t495*_t52*params->BB - 0.1e1 / 0.16e2*_t124*_t1555*_t1556*_t170*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB + _t1451*_t2730 + _t1482*_t2734 + _t2717*_t2735;
  const double _t2752 = -_t1579;
  const double _t2753 = _t130*(_hc1[0]*_t118*_t1423*_t182*_t38 + 0.2e1*_hc1[0]*_t118*_t1450*_t170*_t38 + 0.18e2*_t103*_t124*_t182*_t555*_t557*_t558*_t623 + 0.4e1*_t103*_t170*_t182*_t208*_t489*_t557*_t558 + 0.12e2*_t103*_t170*_t182*_t495*_t55*_t557*_t558*_t623 + 0.2e1*_t103*_t208*_t510*_t555*_t557*_t558 + 0.6e1*_t103*_t514*_t55*_t555*_t557*_t558*_t623 + (0.1e1 / 0.192e3)*_t116*_t1555*_t1556*_t182*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.384e3)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t514*_t52*params->BB + (0.1e1 / 0.64e2)*_t124*_t1555*_t1556*_t182*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1415*_t1447 - _t1423*_t1524 - _t1427*_t2746 - _t1428*_t1452*_t2551 - _t1430*_t2750 - _t1432*_t1450 - _t1435*_t1621*_t182*_t2737 - _t1446*_t571 - _t1575*_t2747 - _t2655*_t2749 - _t2748*_t287 - _t2751) + _t1412*_t1457 + _t1436*_t568 + _t1568*_t518 + _t1579*_t324 + _t2548*_t576 + _t2602*_t562 + _t2752*_t483;
  const double _t2754 = _t1258*_t563 + _t1441*_t562 + _t2603*_t2724 + _t2720*_t576 + _t2744 + _t2745 + _t2753;
  const double _t2755 = _t1580 + _t1582 + _t1583 + _t1584;
  const double _t2756 = _t1572 + _t2755;
  const double _t2757 = _t1441*_t576;
  const double _t2758 = _t1258*_t577;
  const double _t2759 = _t2583*_t2725;
  const double _t2760 = 0.8e1*_t2588;
  const double _t2761 = _t1592*_t2737;
  const double _t2762 = -_t1595;
  const double _t2763 = _t130*(0.2e1*_hc1[0]*_t118*_t1450*_t182*_t38 + _hc1[0]*_t118*_t1477*_t170*_t38 + 0.18e2*_t103*_t124*_t170*_t557*_t558*_t580*_t623 + 0.4e1*_t103*_t170*_t182*_t208*_t510*_t557*_t558 + 0.12e2*_t103*_t170*_t182*_t514*_t55*_t557*_t558*_t623 + 0.2e1*_t103*_t208*_t489*_t557*_t558*_t580 + 0.6e1*_t103*_t495*_t55*_t557*_t558*_t580*_t623 + (0.1e1 / 0.48e2)*_t116*_t1555*_t1556*_t182*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.96e2)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t514*_t52*params->BB + (0.1e1 / 0.16e2)*_t124*_t1555*_t1556*_t182*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1446*_t2624 - _t1450*_t2627 - _t1451*_t2748 - _t1473*_t570 - _t1477*_t2336 - _t1480*_t2733 - _t1482*_t2750 - _t1592*_t2747 - _t2567*_t2761 - _t2717*_t2749 - _t2746*_t2760 - _t2751) + _t1457*_t1470 + _t1484*_t565 + _t1588*_t501 + _t1595*_t324 + _t2547*_t584 + _t2614*_t576 + _t2762*_t483;
  const double _t2764 = _t1587 + _t1589 + 0.2e1*_t1590 + _t1596;
  const double _t2765 = _t1598*_t501;
  const double _t2766 = _t1599 + _t2755;
  const double _t2767 = _t186*_t824;
  const double _t2768 = 0.2e1*_t585;
  const double _t2769 = _t1825*_t2484;
  const double _t2770 = -_t1604;
  const double _t2771 = _t1409*_t185;
  const double _t2772 = _t2610*_t2725;
  const double _t2773 = 0.3e1*_t584;
  const double _t2774 = 0.3e1*_t568;
  const double _t2775 = 0.3e1*_t1447;
  const double _t2776 = _t2346*_t499;
  const double _t2778 = _t1417*_t2777;
  const double _t2779 = _t1600*_t2737;
  const double _t2780 = _t1605 + _t1607 + _t1608 + _t1609;
  const double _t2781 = _t1590 + _t1596 + _t1610 + _t1611 + _t1612;
  const double _t2782 = _t1488*_t2281;
  const double _t2783 = _t1580 + 0.2e1*_t1584 + _t1613 + _t1614;
  const double _t2784 = _t178*_t988;
  const double _t2785 = _t1825*_t2497;
  const double _t2786 = _t1497*_t177;
  const double _t2787 = _t164*_t1823;
  const double _t2788 = _t1410*_t2787;
  const double _t2789 = _t527*_t560;
  const double _t2790 = _t1558*_t156;
  const double _t2791 = _t1428*_t532;
  const double _t2792 = _t1508*_t532;
  const double _t2793 = _t161*_t170;
  const double _t2794 = _t1*(_t130*(0.3e1*_hc1[0]*_t118*_t1505*_t170*_t38 + 0.18e2*_t103*_t1550*_t161*_t557*_t558*_t623 + 0.6e1*_t103*_t208*_t527*_t555*_t557*_t558 + 0.18e2*_t103*_t532*_t55*_t555*_t557*_t558*_t623 + (0.1e1 / 0.128e3)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*_t532*params->BB - _t1499*_t2729 - _t1505*_t2732 - _t1551*_t2790 + (0.1e1 / 0.64e2)*_t1555*_t1556*_t156*_t170*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.3e1 / 0.64e2)*_t1555*_t1556*_t161*_t170*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1560*_t2792 - _t2552*_t2791 - _t2708*_t2738 - _t2736*_t2793 - _t2789*_t693) + _t1352*_t2721 + _t1410*_t2785 + _t1512*_t2728 + _t1563*_t408 + _t1568*_t2501 + _t2281*_t2788 + _t2542*_t2786 + _t2681*_t562 + _t2682*_t2727 + _t2723*_t522 + _t2784*_t562) + _t2739;
  const double _t2795 = _t2741*_t536;
  const double _t2796 = _t2505*_t576;
  const double _t2797 = _t1352*_t577;
  const double _t2798 = _t1428*_t548;
  const double _t2799 = _t1558*_t2026;
  const double _t2800 = _t544*_t560;
  const double _t2801 = _t161*_t182;
  const double _t2802 = _t1508*_t548;
  const double _t2803 = -0.1e1 / 0.96e2*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*_t532*params->BB + _t1451*_t2789 + _t1482*_t2792 - 0.1e1 / 0.48e2*_t1555*_t1556*_t156*_t170*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB - 0.1e1 / 0.16e2*_t1555*_t1556*_t161*_t170*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB + _t2717*_t2793;
  const double _t2804 = _t130*(_hc1[0]*_t118*_t1505*_t182*_t38 + 0.2e1*_hc1[0]*_t118*_t1523*_t170*_t38 + 0.18e2*_t103*_t161*_t182*_t555*_t557*_t558*_t623 + 0.4e1*_t103*_t170*_t182*_t208*_t527*_t557*_t558 + 0.12e2*_t103*_t170*_t182*_t532*_t55*_t557*_t558*_t623 + 0.2e1*_t103*_t208*_t544*_t555*_t557*_t558 + 0.6e1*_t103*_t548*_t55*_t555*_t557*_t558*_t623 + (0.1e1 / 0.384e3)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*_t548*params->BB - _t1427*_t2798 - _t1430*_t2802 - _t1432*_t1523 - _t1447*_t1499 - _t1505*_t1524 - _t1519*_t571 + (0.1e1 / 0.192e3)*_t1555*_t1556*_t156*_t182*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.64e2)*_t1555*_t1556*_t161*_t182*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1575*_t2708*_t2737 - _t1575*_t2799 - _t2655*_t2801 - _t2760*_t2791 - _t2800*_t287 - _t2803) + _t1412*_t1527 + _t1512*_t568 + _t1568*_t551 + _t1579*_t408 + _t2683*_t576 + _t2711*_t562 + _t2752*_t522;
  const double _t2805 = _t1387*_t563 + _t1516*_t562 + _t2603*_t2786 + _t2784*_t576 + _t2796 + _t2797 + _t2804;
  const double _t2806 = _t1516*_t576;
  const double _t2807 = _t1387*_t577;
  const double _t2808 = _t2583*_t2787;
  const double _t2809 = _t130*(0.2e1*_hc1[0]*_t118*_t1523*_t182*_t38 + _hc1[0]*_t118*_t1543*_t170*_t38 + 0.18e2*_t103*_t161*_t170*_t557*_t558*_t580*_t623 + 0.4e1*_t103*_t170*_t182*_t208*_t544*_t557*_t558 + 0.12e2*_t103*_t170*_t182*_t548*_t55*_t557*_t558*_t623 + 0.2e1*_t103*_t208*_t527*_t557*_t558*_t580 + 0.6e1*_t103*_t532*_t55*_t557*_t558*_t580*_t623 + (0.1e1 / 0.96e2)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*_t548*params->BB - _t1451*_t2800 - _t1480*_t2791 - _t1482*_t2802 - _t1519*_t2624 - _t1523*_t2627 - _t1539*_t570 - _t1543*_t2336 + (0.1e1 / 0.48e2)*_t1555*_t1556*_t156*_t182*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.16e2)*_t1555*_t1556*_t161*_t182*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1592*_t2799 - _t2708*_t2761 - _t2717*_t2801 - _t2760*_t2798 - _t2803) + _t1470*_t1527 + _t1544*_t565 + _t1588*_t536 + _t1595*_t408 + _t2682*_t584 + _t2716*_t576 + _t2762*_t522;
  const double _t2810 = _t1598*_t536;
  const double _t2811 = _t186*_t988;
  const double _t2812 = _t1825*_t2534;
  const double _t2813 = _t1497*_t185;
  const double _t2814 = _t2610*_t2787;
  const double _t2815 = 0.24e2*(_t170 * _t170 * _t170 * _t170);
  const double _t2816 = pow(_hc1[0], 0.5e1)*_t690/pow(params->gamma, 0.5e1);
  const double _t2817 = _t2694*_t2816;
  const double _t2820 = _t118*_t1557;
  const double _t2821 = _t1576*_t2816;
  const double _t2823 = _t1561*_t555;
  const double _t2824 = _t2816*_t55*_t623;
  const double _t2825 = _t2824*_t555;
  const double _t2826 = _t2822*_t2823 - _t2822*_t2825;
  const double _t2827 = _t1*_t130;
  const double _t2828 = _t1*_t1565;
  const double _t2829 = _t1*_t2728;
  const double _t2830 = _t1*_t315;
  const double _t2831 = _t2830*_t563;
  const double _t2832 = _t1*_t816;
  const double _t2833 = _t1406*_t2832;
  const double _t2834 = _t178*_t562;
  const double _t2835 = _t1*_t563;
  const double _t2836 = _t1*_t1823;
  const double _t2837 = _t2281*_t2836;
  const double _t2838 = _t1410*_t178;
  const double _t2839 = 0.2e1*_t1211*_t2832*_t2834 + _t1563*_t2829 + 0.3e1*_t1568*_t2835 + _t2542*_t2833 + _t2723*_t2828 + _t2727*_t2831 + _t2827*(-_t1558*_t2815 + _t2815*_t2817 - _t2819*_t2820 + _t2819*_t2821 + _t2826) + _t2837*_t2838;
  const double _t2840 = _t1*_t2721;
  const double _t2841 = _t2341*_t2836;
  const double _t2842 = _t1*_t1571;
  const double _t2843 = _t178*_t2832;
  const double _t2844 = _t1211*_t2843;
  const double _t2845 = 0.24e2*_t1558;
  const double _t2846 = _t1550*_t182;
  const double _t2847 = 0.24e2*_t2817;
  const double _t2848 = _t2818*_t2820;
  const double _t2849 = _t2818*_t2821;
  const double _t2850 = _t1561*_t2588;
  const double _t2852 = _t2588*_t2824;
  const double _t2853 = _t2827*(_t2826 - _t2845*_t2846 + _t2846*_t2847 - 0.1e1 / 0.12288e5*_t2848 + (0.1e1 / 0.12288e5)*_t2849 + _t2850*_t2851 - _t2851*_t2852);
  const double _t2854 = _t1*_t568;
  const double _t2855 = _t2830*_t577;
  const double _t2856 = _t1*_t1579;
  const double _t2857 = 0.2e1*_t576;
  const double _t2858 = _t1*_t577;
  const double _t2859 = _t1568*_t2858;
  const double _t2860 = _t1412*_t2856 + _t1563*_t2854 + _t2752*_t2828 + _t2831*_t2857 + _t2853 + _t2855*_t562 + _t2859;
  const double _t2861 = _t2603*_t2833 + _t2834*_t2842 + _t2844*_t576 + _t2860;
  const double _t2862 = _t178*_t2842;
  const double _t2863 = 0.2e1*_t2858;
  const double _t2864 = _t1*_t565;
  const double _t2865 = _t1561*_t580;
  const double _t2866 = _t555*_t580;
  const double _t2867 = _t2824*_t580;
  const double _t2868 = _t2827*(_t1560*_t2865 - _t1560*_t2867 + _t1603*_t2823 - _t1603*_t2825 + _t2777*_t2850 - _t2777*_t2852 - _t2845*_t2866 + _t2847*_t2866 - 0.1e1 / 0.6144e4*_t2848 + (0.1e1 / 0.6144e4)*_t2849) + _t2855*_t2857;
  const double _t2869 = _t1470*_t2856 + _t1588*_t2835 + _t1595*_t2864 + _t2762*_t2828 + _t2831*_t584 + _t2868;
  const double _t2870 = _t185*_t2843;
  const double _t2871 = 0.2e1*_t584;
  const double _t2872 = _t178*_t2610;
  const double _t2873 = _t1588*_t2858;
  const double _t2874 = _t1*_t2774;
  const double _t2875 = _t1600*_t170;
  const double _t2877 = _t2827*(_t2822*_t2865 - _t2822*_t2867 - _t2845*_t2875 + _t2847*_t2875 - 0.1e1 / 0.3072e4*_t2848 + (0.1e1 / 0.3072e4)*_t2849 + _t2850*_t2876 - _t2852*_t2876);
  const double _t2878 = _t1598*_t2863;
  const double _t2879 = _t2842*_t576;
  const double _t2880 = _t2782*_t2836;
  const double _t2881 = (_t182 * _t182 * _t182 * _t182);
  const double _t2883 = _t1*_t1606;
  const double _t2884 = _t2830*_t585;
  const double _t2885 = _t186*_t2832;
  const double _t2886 = _t185*_t2885;
  const double _t2887 = _t1*_t585;
  const double _t2888 = _t186*_t2610;
  const double _t2889 = _t1211*_t2885;
  const double _t2890 = _t1*_t1595;
  const double d4F_dna4 = _t1*(0.3e1*_t1217*_t800 + 0.8e1*_t127*_t229*_t820*_t89 + _t130*(_t1618*_t1620 + _t1618*_t1629 + _t162*(_t1177*_t1686 + _t122*_t1759 + _t158*_t1720 + _t1618*_t717 + _t1624*_t238 - _t1637*_t1801 - _t1638*_t1764 - _t1686*_t1792 + _t1686*_t465 - _t1686*_t467 + _t1688*_t465 - _t1688*_t467 + _t1746*_t300 - _t1746*_t304 + _t1746*_t948 + _t1749*_t300 - _t1749*_t304 + _t1749*_t948 + _t1752*_t300 - _t1752*_t632 + _t1752*_t948 + _t1754*_t778 - _t1759*_t789 - _t1764*_t791 - _t1765*_t304 - _t1790*_t43 - _t1793*_t718 - _t1793*_t743 + _t1794*_t688*_t784 - _t1795*_t734 - _t1796*_t745 - _t1796*_t749 - _t1797*_t716 + 0.6e1*_t1801*_t280 + _t1802*_t773 + _t209*_t716 + _t237*_t633 + _t305*_t734 + _t633*_t734 + 0.4e1*_t697*_t784 - _t742*_t775 + _t742*_t778) + _t1623*(0.4e1*_t122 - 0.4e1*_t123) + _t1624*_t621 + _t1624*_t628 + _t1626*_t1627 + _t1630*(-_t1181*_t303 + 0.3e1*_t300 + 0.3e1*_t305 + 0.6e1*_t306 - 0.3e1*_t308) + _t1631*_t1632 + _t1631*_t1634 + 0.2e1*_t1633*_t634 + _t1635*_t773 + _t1790*_t59 + _t635*(_t105*_t1624 + _t1636*_t776 - _t1637*_t784 - _t1638 + _t1639*_t238 + _t209*_t237 + _t209*_t734 + _t280*_t787 - _t631*_t776 - _t632*_t742 - _t745*_t835 + 0.2e1*_t774 + 0.2e1*_t792 - 0.2e1*_t795) + 0.3e1*_t636*_t796 + 0.4e1*_t796*_t832) + _t133*_t1719 + _t1718 + 0.2e1*_t1803*_t262 + _t1804*_t1805*_t89 + _t1805*_t1806 + _t1807*_t797 + _t1808*_t1809 + _t1809*_t1816 + _t1809*_t1818 + _t1809*_t800*_t824 + _t1810*_t812 + _t1810*_t821 + 0.2e1*_t1811*_t800 + _t1813*_t1814 + _t1819*_t1820 + _t1820*_t1828 + 0.8e1*_t1821*_t311 + 0.4e1*_t1822*_t1826 + _t1824*(-0.3e1*_t117 - 0.3e1*_t126) - _t483*_t797 + _t654*_t805 + 0.3e1*_t709*_t809 + 0.3e1*_t797*_t807 + _t803*((0.1e1 / 0.2e1)*_t222 + (0.1e1 / 0.2e1)*_t228) + _t817*(-_t116*_t1635 - 0.2e1*_t213 - 0.2e1*_t297 - 0.2e1*_t310)) + 0.12e2*_t127*_t821 + _t1615 + (0.16e2 / 0.9e1)*_t1616 - _t1617*_t617 + 0.8e1*_t197*_t200 + 0.4e1*_t604 + 0.4e1*_t612 + 0.4e1*_t798 + 0.4e1*_t799 + 0.4e1*_t801 + 0.4e1*_t804 + 0.4e1*_t806 + 0.8e1*_t808 + 0.8e1*_t810 + 0.12e2*_t811 + 0.12e2*_t813 + 0.4e1*_t818 + 0.12e2*_t825;
  const double d4F_dna3_dnb = _t1*(_t1093*_t800 + _t1217*_t1977 + _t1298*_t800 + _t130*(_t1010*_t796 + _t156*_t1620 + _t156*_t1629 + _t162*(-_t1036*_t790 - _t1036*_t791 + _t122*_t1929 + _t122*_t904 + _t151*_t794 + _t153*_t773 + _t156*_t717 + _t158*_t1904 + _t159*_t716 - _t1624*_t372 - _t1764*_t956 - _t1791*_t776*_t917 - _t1795*_t357 + _t1833*_t358 + _t1834*_t238 + _t1841*_t237 + _t1924*_t300 - _t1924*_t304 + _t1924*_t948 + _t1925*_t778 - _t1929*_t789 - _t1932*_t304 - _t1959*_t43 - _t1960*_t301 + _t1960*_t777 + _t1961*_t784*_t918 + _t1963*_t237 + _t1963*_t734 - _t1964*_t734 - _t1965*_t1968*_t926 - _t1965*_t237*_t397 - _t1967*_t745 - _t1967*_t749 - _t1973*_t1974 + _t1973*_t785 + _t237*_t393 - _t237*_t395 + _t237*_t399 + _t305*_t357 + 0.3e1*_t306*_t926 + _t393*_t734 - _t395*_t734 + _t396*_t734 + _t399*_t734 + _t622*_t905 + _t697*_t950 - _t716*_t954 + _t742*_t949 - _t742*_t953 + _t774*_t917 - _t775*_t917 - _t775*_t930 + _t778*_t917 - _t779*_t930 + _t786*_t917 - _t788*_t917 - _t788*_t930 - _t789*_t904 + _t793*_t946) + _t1623*_t1832 + _t1626*_t470 + _t1630*(-_t1839*_t370 + _t1840 + _t1841 + _t1842 + 0.3e1*_t393 - 0.3e1*_t400) + _t1632*_t401 + _t1633*_t838 + _t1634*_t401 + _t1830*_t622 + _t1833*_t827 + _t1834*_t621 + _t1835*_t622 + 0.2e1*_t1836*_t309 + _t1837*_t622 + _t1838*_t622 + _t1843*_t296 + _t1844*_t1845 + _t1846*_t966 + _t1959*_t59 + _t328*_t773 + _t391*_t629 + _t421*_t796 + _t627*_t946 + _t634*_t831 + _t635*(-_t1065*_t237 + _t1618*_t358 + _t1636*_t303*_t917 + _t1802*_t397 + _t1847 - _t1849 - _t1850 - _t1852*_t959 + _t1854 + _t209*_t926 + _t237*_t330 + _t630*_t917 - _t632*_t917 - _t632*_t930 + 0.2e1*_t961 + 0.2e1*_t962 + 0.2e1*_t963 - 0.2e1*_t965) + _t637*_t966) + _t133*_t1903 + _t164*_t1808 + _t164*_t1816 + _t164*_t1980*_t820 + _t1803*_t377 + _t1804*_t980 + _t1806*_t351 + _t1811*_t972 + _t1813*_t403 + _t1814*_t991 + _t1814*_t993 + _t1817*_t406 + _t1821*_t1993 + _t1822*_t2000 + _t1824*_t1999 + _t1828*_t2005 + _t1902 + _t1975*_t262 + _t1976*_t967 + _t1978*_t1980 + _t1979*_t1981 + _t1982*_t967 + _t1983*_t403 + _t1984*_t311 + _t1985*_t822 + _t1986*_t986 + _t1987*_t1988 + _t1988*_t1989 + _t1990*_t822 + _t1991*_t1992 + _t1992*_t980 + _t1993*_t821 + _t1994*_t990 + _t1995*_t972 + _t1996*_t410 + _t1998*_t317 + _t2001*_t2004 + _t2002*_t986 + _t408*_t797 + _t411*_t797 + _t413*_t709 - _t483*_t967 + _t803*((0.1e1 / 0.2e1)*_t347 + (0.1e1 / 0.2e1)*_t350) + _t805*_t853 + 0.2e1*_t809*_t901 + _t817*(-0.2e1*_t327 - 0.2e1*_t329 - 0.2e1*_t333 - 0.2e1*_t392 - 0.2e1*_t402)) + _t127*_t2008 + _t1615 + (0.10e2 / 0.9e1)*_t1616 + _t1702*_t337 + _t200*_t2006 + _t2007*_t324 + _t2009*_t991 + _t2009*_t993 - _t591*_t881 + _t618 + _t826 + 0.3e1*_t876 + 0.3e1*_t877 + 0.3e1*_t885 + 0.3e1*_t968 + 0.3e1*_t969 + 0.3e1*_t970 + 0.3e1*_t971 + 0.3e1*_t973 + 0.3e1*_t974 + 0.3e1*_t975 + 0.3e1*_t977 + 0.3e1*_t978 + 0.3e1*_t979 + 0.3e1*_t981 + 0.3e1*_t985 + 0.3e1*_t987 + 0.3e1*_t989;
  const double d4F_dna2_dnb2 = _t1*(_t1027*_t805 + _t1052*_t809 + _t1072*_t1213 - _t1072*_t483 + _t1072*_t807 + _t1076*_t311 + _t1078*_t1217 + _t1078*_t2152 + _t1084*_t901 + _t1088*_t311 + _t1092*_t377*_t820 + _t1093*_t1977 + _t1193*_t229 + _t1195*_t229 + _t1197*_t967 + _t1201*_t311 + _t1203*_t1819 + _t1203*_t1828 + _t1298*_t1977 + _t130*(_t1009*_t1844 + _t1057*_t207 + _t1071*_t1219 + _t1071*_t636 + _t1105*_t296 + _t1114*_t966 + _t1320*_t1853 + _t1359*_t966 + _t1378*_t296 + _t156*_t1625*_t833 + _t162*(-_t1036*_t1850 - _t1036*_t955 - _t1036*_t960 + _t1056*_t828 + _t1057*_t957 + _t1060*_t1746 - _t1063*_t1801 - _t1065*_t904 - _t1066*_t931 - _t1066*_t933 + _t122*_t2100 + _t1375*_t946 + _t151*_t1854 + _t158*_t2079 + _t1636*_t1962*_t926 + _t1636*_t918*_t950 + _t1746*_t466 - _t1746*_t468 - _t1791*_t303*_t454 - _t1795*_t436 + _t1801*_t455 + _t1847*_t917 - _t1849*_t917 - _t1849*_t930 - _t1852*_t357*_t397 + _t1853*_t358 + _t1925*_t949 - _t1964*_t926 - _t1968*_t436*_t958 + _t2033*_t457*_t784 + _t2034*_t781 - _t2036*_t781 - _t2039*_t391 + _t2094*_t300 - _t2094*_t304 + _t2094*_t948 - _t2100*_t789 - _t2102*_t304 - _t2106*_t304 - _t2138*_t43 + _t2139*_t280 - _t2139*_t952 + _t237*_t471 + _t238*_t463 + _t296*_t437 + _t300*_t454 - _t304*_t454 + _t305*_t436 + _t307*_t436 + _t330*_t904 + 0.4e1*_t357*_t398 + _t396*_t926 + _t454*_t948 + _t470*_t905 + _t834*_t926 - _t836*_t926 + _t837*_t926 - _t930*_t947 + _t930*_t949) + _t1630*_t2028 + _t1829*_t2021 + _t1830*_t470 + _t1835*_t470 + _t1836*_t833 + _t1845*_t2031 + _t1845*_t831 + _t1853*_t827 + _t2020*_t828 + _t2022*_t828 + _t2023*_t309 + _t2029*_t2030 + _t2032*_t833 + _t2138*_t59 + _t420*_t946 + _t463*_t621 + _t463*_t628 + _t635*(_t1005*_t2033 - _t1006*_t781 + _t1007*_t358 - _t1036*_t836 + 0.2e1*_t1058 + 0.2e1*_t1067 + 0.2e1*_t1068 + 0.2e1*_t1069 - 0.2e1*_t1070 - _t120*_t1851*_t2038 + 0.4e1*_t151*_t399 + _t153*_t1853 - _t156*_t2039 + _t1831*_t357 + _t2034 - _t2036 - _t2037 + _t209*_t436)) + _t133*_t2078 + _t1351*_t1985 + _t1351*_t1990 + _t1351*_t820*_t980 + _t1809*_t351*_t990 + _t1977*_t2151 + 0.2e1*_t1978*_t980 + _t1979*_t2150 + _t1981*_t2143 + _t1987*_t982 + _t1989*_t982 + _t2004*_t2155 + _t2019*_t983 + _t2019*_t991 + _t2019*_t993 + _t2077 + _t2140*_t803 + _t2141*_t992 + _t2142*_t377 + _t2145*_t817 + _t2146*_t317 + _t2147*_t2148 + _t2148*_t2149 + _t2153*_t311 + _t2154*_t2155 + _t2157*_t317 + _t2158*_t317 + _t2159*_t2160 + 0.2e1*_t2161*_t986 + _t475*_t812 + _t475*_t821 + _t480*_t967) + _t1002*_t200 - _t1041*_t188 + 0.2e1*_t1073 + 0.2e1*_t1074 + 0.2e1*_t1075 + 0.2e1*_t1077 + 0.2e1*_t1079 + 0.2e1*_t1082 + 0.2e1*_t1083 + 0.2e1*_t1086 + 0.2e1*_t1089 + 0.2e1*_t1091 + _t1615 + _t1807*_t403 + _t1809*_t983 + _t1809*_t991 + _t1809*_t993 - _t188*_t881 - _t2010*_t7 + _t2011*_t2012 + (0.4e1 / 0.3e1)*_t2014 + 0.4e1*_t2015 + 0.4e1*_t2016 + _t2017*_t983 + 0.4e1*_t2018 + _t2019*_t408 + _t2019*_t411 + _t597 + 0.2e1*_t876 + 0.2e1*_t877 + 0.2e1*_t885 + 0.2e1*_t968 + 0.2e1*_t969 + 0.2e1*_t970 + 0.2e1*_t971 + 0.2e1*_t973 + 0.2e1*_t974 + 0.2e1*_t975 + 0.2e1*_t977 + 0.2e1*_t978 + 0.2e1*_t979 + 0.2e1*_t981 + 0.2e1*_t985 + 0.2e1*_t987 + 0.2e1*_t989 - _t995 + 0.2e1*_t999;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2201 + _t1*(_t1052*_t2217 + _t1072*_t1198 + _t1072*_t2215 + _t1078*_t1090 + _t1080*_t2214 + _t1085*_t2147 + _t1085*_t2149 + _t1088*_t1993 + _t1093*_t2216 + _t1124*_t805 + _t1189*_t324 + _t1193*_t1997 + _t1195*_t1997 + _t1199*_t403 + _t1201*_t1993 + _t1202*_t2141 + _t1203*_t1998 + _t127*_t2212 + _t1291*_t2145 + _t1298*_t2216 + _t130*(_t1003*_t2026*_t401 + _t1004*_t1108*_t2162 + _t1009*_t2166 + 0.2e1*_t1009*_t831 + _t1057*_t1110 + _t1071*_t1111 + _t1071*_t2178 + _t1105*_t1834 + _t1106*_t2020 + _t1108*_t2021 + _t1174*_t206 + _t1188*_t832 + _t162*(_t1005*_t1961*_t1970 - _t1036*_t1181*_t156*_t371 - _t1036*_t1839*_t2038 - _t1036*_t2037 + _t105*_t1174 - _t1055*_t151*_t1839 + _t1055*_t829 + _t1056*_t1106 + _t1057*_t1186 - _t1059*_t930 + _t1061*_t1925 + _t1061*_t930 - _t1064*_t930 + 0.3e1*_t1069*_t151 - _t1138*_t1792*_t781 + _t1140*_t787 + _t1142*_t784 + _t1154*_t122 - _t1154*_t789 + _t1155*_t116 + _t1166*_t1963 - _t1166*_t2210 + _t1166*_t393 + _t1166*_t398 - _t1166*_t836 + _t1175*_t781 - _t1176*_t781 + _t1178*_t781 + _t1179*_t1973 + _t1180*_t781 + _t1182*_t1961*_t781 - _t1183*_t781 - _t156*_t1965*_t2088 + _t158*_t2206 + _t1834*_t437 - _t1839*_t357*_t436 + _t1840*_t436 + _t1842*_t436 + _t1963*_t436 - _t1966*_t2038*_t2174 + _t1970*_t2024 - _t1970*_t2025 - _t1972*_t2102*_t467 - _t1973*_t2211 + _t2027*_t357 + _t2163*_t358 - _t2176*_t372 - _t2207*_t43 - _t2208*_t784 - _t2210*_t436 + _t393*_t436 - _t395*_t436 + _t398*_t436) + _t1843*_t463 + _t2023*_t2170 + _t2031*_t2164 + _t2163*_t827 + _t2164*_t2171 + _t2167*_t473 + _t2168*_t624 + _t2169*_t391 + _t2177*_t635 + _t2207*_t59) + _t133*_t2205 + _t1984*_t475 + _t2003*_t2221*_t410 + _t2005*_t2146 + _t2007*_t2223 + _t2142*_t444 + _t2147*_t2221 + _t2149*_t2221 + 0.6e1*_t2150*_t351 + _t2151*_t2219 + _t2157*_t2224 + 0.3e1*_t2159*_t2227 + _t2203 + _t2213*_t483 + _t2218*_t992 + _t2220*_t475 + _t2222*_t991 + _t2226*_t986 + 0.3e1*_t2228*_t410) + 0.3e1*_t1073 + 0.3e1*_t1074 + 0.3e1*_t1075 + 0.3e1*_t1077 + 0.3e1*_t1079 + 0.3e1*_t1082 + 0.3e1*_t1083 + 0.3e1*_t1086 + 0.3e1*_t1089 + 0.3e1*_t1091 + _t1103 + _t1205 + _t1206*_t403 + _t164*_t2008 - _t1919 + _t2007*_t411 + 0.12e2*_t2012*_t334 + 0.6e1*_t2015 + 0.6e1*_t2016 + 0.6e1*_t2018 + _t2229 + 0.3e1*_t999;
  const double d4F_dnb4 = _t1*(_t1076*_t2270 + _t1078*_t2017*_t988 + _t1088*_t2222 + _t1124*_t148*_t320 + _t1150*_t2217 + _t1189*_t2215 + 0.4e1*_t1189*_t408 + _t1193*_t2269 + _t1195*_t2269 + _t1201*_t2270 + _t1203*_t2157 + _t130*(0.8e1*_t1003*_t156*_t473 + _t1007*_t2230 + _t1007*_t2232 + 0.4e1*_t1010*_t1188 + _t1105*_t2176 + 0.2e1*_t1107*_t1113*_t830 + _t1174*_t2144 + _t1188*_t2178 + _t120*_t1832*_t2231 + _t1361*_t2177 + _t1378*_t2176 + _t162*(-_t1006*_t2106 + _t1007*_t1155 + _t1008*_t1166 + _t1008*_t436 - _t1036*_t1184 - _t1036*_t2175 + _t1060*_t2094 + _t1060*_t2106 + _t1060*_t2251 - _t1065*_t1154 + _t1142*_t1848 + _t1154*_t330 + _t1166*_t469 - _t1169*_t2267 - _t1171*_t2267 + 0.4e1*_t1174*_t153 - _t1176*_t930 + _t1177*_t2243 + _t1178*_t1925 + _t1178*_t930 - _t1182*_t1851*_t930 + _t158*_t2250 + _t159*_t2253 - _t1792*_t2243 + _t1794*_t2266 - _t1851*_t2266 + _t2094*_t466 - _t2094*_t468 - _t2102*_t468 + _t2106*_t466 + _t2139*_t2173 - _t2139*_t2174*_t457 + _t2176*_t437 + _t2243*_t465 - _t2243*_t467 + _t2245*_t465 - _t2245*_t467 + _t2251*_t466 - _t2251*_t468 - _t2253*_t954 - _t2257*_t394 - _t2265*_t43) + _t2023*_t2234 + _t2168*_t2233 + _t2234*_t2235 + _t2265*_t59) + _t133*_t2249 + _t1353*_t2145 + _t1357*_t2216 + _t2017*_t2212 + _t2146*_t2273 + _t2147*_t2272 + _t2149*_t2272 + _t2150*_t2274 + _t2158*_t2273 + _t2213*_t522 + _t2214*_t2268 + _t2219*_t2271 + _t2223*_t2275 + _t2248 + 0.2e1*_t2268*_t444*_t976 + 0.4e1*_t2276*_t986) + _t1076*_t2277 + 0.4e1*_t1100 + 0.4e1*_t1101 + 0.4e1*_t1190 + 0.4e1*_t1191 + 0.4e1*_t1192 + 0.4e1*_t1194 + 0.4e1*_t1196 + 0.4e1*_t1200 + _t1201*_t2277 + 0.12e2*_t1204 + _t2011*_t415 + _t2229 + _t2274*_t413 + _t2275*_t411 + 0.12e2*_t408*_t475;
  const double d4F_dna3_dgaa = _t2337;
  const double d4F_dna3_dgab = _t1*(_t1258*_t1814 + _t1260*_t2002 + _t1260*_t2283 + _t1263*_t1811 + _t1263*_t1995 + _t1263*_t2285 + _t1284*_t1976 + _t1284*_t1982 - _t1284*_t483 + _t130*(_t1268*_t1633 + _t1268*_t2286 + _t1268*_t2302 - _t1269*_t2306 + _t1276*_t627 + _t1283*_t1846 + _t1283*_t637 - _t1447*_t773 + _t1478*_t796 - _t1524*_t796 + _t162*(_t1276*_t793 - _t1278*_t742 + _t182*_t697 + _t182*_t717 - _t1974*_t2362 + _t2343*_t238 - _t2360*_t43 - _t2361*_t301 + _t2361*_t777 + _t2362*_t785 - _t2363*_t745 - _t2363*_t749 + _t237*_t512 + _t512*_t734) + _t1620*_t182 + _t1629*_t182 + _t1630*(0.3e1*_t512 - 0.3e1*_t513) + _t1632*_t514 + _t1634*_t514 + _t182*_t2303 - _t2290*_t2344 - _t2293*_t2345 + _t2295*_t514 - _t2297*_t2346 - _t2298*_t2347 - _t2304*_t2347 + _t2342*_t622 + _t2343*_t621 + _t2360*_t59 + _t510*_t629 + _t635*(_t105*_t2348 + 0.2e1*_t1277 + 0.2e1*_t1279 - 0.2e1*_t1282 - _t182*_t2300)) + _t1441*_t800 + _t1808*_t186 + _t1813*_t518 + _t1816*_t186 + _t1818*_t186 + _t1821*_t2340 + _t1824*_t2341 + _t185*_t1996 + _t1980*_t2338 + _t1983*_t518 + _t2284*_t518 + _t2339*_t822 + _t2340*_t821 + _t568*_t797 + _t817*(0.2e1*_t116*_t118*_t172*_t173*_t182*_t41 + 0.4e1*_t124*_t172*_t173*_t182*_t208*_t41*_t55 - 0.2e1*_t511 - 0.2e1*_t515 - 0.2e1*_t516)) + 0.3e1*_t1256 + 0.3e1*_t1257 + _t1258*_t2009 + 0.3e1*_t1261 + 0.3e1*_t1262 + 0.3e1*_t1264 + 0.3e1*_t1265 + 0.3e1*_t1285 + _t2278*_t518;
  const double d4F_dna3_dgbb = _t2337;
  const double d4F_dna2_dnb_dgaa = _t2423;
  const double d4F_dna2_dnb_dgab = _t1*(_t1093*_t1263 + _t1213*_t1347 + _t1217*_t1333 + _t1258*_t982 + _t1260*_t2161 + _t1260*_t2369 + _t1260*_t2373 + _t1260*_t2374 + _t1263*_t1298 + _t1263*_t2151 + _t1284*_t408 + _t1284*_t411 + _t130*(_t1010*_t1283 + _t1219*_t1346 - _t1266*_t2385 + _t1268*_t2031 + _t1268*_t2171 + _t1268*_t831 - _t1269*_t2395 + _t1276*_t328 + _t1280*_t827 + _t1283*_t421 + _t1337*_t1844 + _t1337*_t2378 + _t1340*_t207 + _t1346*_t636 - _t1447*_t946 + _t1478*_t966 - _t1524*_t966 + _t156*_t2342 + _t162*(_t1276*_t153 + _t1277*_t917 - _t1278*_t917 - _t1278*_t930 + _t1280*_t358 + _t1281*_t151 + _t1340*_t957 + _t182*_t2420 + _t182*_t905 - _t2348*_t372 - _t2363*_t931 - _t2363*_t933 + _t237*_t546 + _t238*_t544 - _t2439*_t43 + _t2440*_t280 - _t2440*_t952 + _t512*_t926) + _t1630*_t2427 + _t182*_t1830 + _t182*_t1835 + _t182*_t1837 + _t182*_t1838 - _t182*_t2389 - _t182*_t2391 - _t182*_t2394 + _t1836*_t514 + _t2032*_t514 + _t2167*_t514 + _t2294*_t548 - _t2344*_t2379 - _t2345*_t2382 - _t2346*_t2380 - _t2383*_t517 - _t2387*_t517 + _t2390*_t510 + _t2428*_t964 + _t2439*_t59 + _t544*_t621 + _t544*_t628 + _t635*(_t1267*_t151 + 0.2e1*_t1342 + 0.2e1*_t1343 - 0.2e1*_t1345 - _t182*_t2392 + _t2429)) + _t1333*_t2152 - _t1347*_t483 + _t1347*_t807 + _t1387*_t311 + _t1441*_t972 + _t185*_t2365 + _t185*_t2367 + _t186*_t1985 + _t186*_t1990 + _t186*_t2364 + _t1987*_t518 + _t1989*_t518 + _t1991*_t2338 + _t2148*_t2424 + _t2220*_t518 + _t2338*_t980 + _t2341*_t2371 + _t2370*_t518 + _t2376*_t518 + _t2425*_t992 + _t2426*_t817 + _t518*_t984 + _t551*_t812 + _t551*_t821 + _t568*_t967) + _t1286 + _t2441;
  const double d4F_dna2_dnb_dgbb = _t2423;
  const double d4F_dna_dnb2_dgaa = _t2483;
  const double d4F_dna_dnb2_dgab = _t1*(_t1072*_t568 + _t1076*_t518 + _t1078*_t1441 + _t1088*_t518 + _t1090*_t1333 + _t1092*_t2424 + _t1197*_t1347 + _t1201*_t518 + _t1258*_t475 + _t1260*_t2226 + _t1260*_t2445 + _t1291*_t2426 + _t130*(_t1003*_t470*_t514 - _t1057*_t1447 + _t1071*_t1478 - _t1071*_t1524 + _t1105*_t510 + _t1114*_t1346 - _t1266*_t2462 + _t1337*_t2166 + _t1337*_t2452 + _t1337*_t831 + _t1340*_t420 + _t1346*_t1359 + _t1378*_t510 + _t1395*_t206 + _t1399*_t827 + _t1401*_t832 + _t162*(-_t1036*_t1341 + _t105*_t1395 + _t1056*_t182 - _t1063*_t2362 + _t1336*_t357 + _t1340*_t1375 + _t1396*_t781 - _t1397*_t781 + _t1399*_t358 + _t151*_t2429 + _t182*_t2481 - _t182*_t2482 - _t2088*_t2363 + _t2362*_t455 - _t2489*_t372 - _t2495*_t43 + _t436*_t512 + _t437*_t510) + _t182*_t2020 + _t182*_t2022 - _t182*_t2463 - _t182*_t2467 - _t182*_t2468 + _t2023*_t514 + _t2029*_t548 + _t2235*_t514 - _t2345*_t2458 - _t2346*_t2454 - _t2346*_t2471 + _t2390*_t544 + _t2427*_t2457 - _t2456*_t2487 + _t2459*_t514 - _t2460*_t517 + _t2488*_t964 + _t2490*_t635 + _t2491*_t833 + _t2492*_t833 + _t2495*_t59) + _t1333*_t2151 + _t1333*_t2447 + _t1333*_t2450 + _t1347*_t480 + _t1351*_t2425 + _t1387*_t982 + _t1402*_t324 + _t185*_t2228 + _t185*_t2444 + _t186*_t2141 + _t186*_t2443 + _t2147*_t2484 + _t2149*_t2484 + _t2153*_t518 + _t2341*_t2446 + _t2370*_t551 + _t2448*_t518 + _t2485*_t982 + _t2486*_t483 + _t551*_t984 + _t551*_t993) + _t1404 + _t2441;
  const double d4F_dna_dnb2_dgbb = _t2483;
  const double d4F_dnb3_dgaa = _t2533;
  const double d4F_dnb3_dgab = _t1*(_t1078*_t1516 + _t1088*_t551 + _t1189*_t568 + _t1197*_t1402 + _t1198*_t1402 + _t1199*_t551 + _t1201*_t2536 + _t1202*_t185*_t2158 + _t1202*_t2535 + _t1260*_t2500 + _t130*(_t1105*_t2538 + _t1106*_t2537 + _t1110*_t1395 + _t1111*_t1401 + _t1114*_t1401 - _t1174*_t1447 + _t1188*_t1478 - _t1188*_t1524 - _t1269*_t2518 + _t1337*_t2513 + _t1361*_t2490 + _t1379*_t2491 + _t1379*_t2492 + _t162*(_t1142*_t182 + _t1155*_t182 + _t1166*_t546 - _t1169*_t2363 - _t1171*_t2363 + _t1179*_t2440 + _t1186*_t1395 - _t1397*_t930 - _t182*_t2208 + _t182*_t2532 - _t2211*_t2440 + _t2538*_t437 - _t2540*_t43 + _t436*_t546) + _t182*_t2230 + _t182*_t2232 + _t2023*_t548 + _t2169*_t544 - _t2231*_t2345 + _t2235*_t548 - _t2346*_t2515 - _t2346*_t2516 - _t2346*_t2517 + _t2427*_t2512 - _t2487*_t2511 + _t2509*_t548 + _t2514*_t548 + _t2540*_t59) + _t1333*_t2271 + _t1333*_t2503 + _t1333*_t2506 + _t1353*_t2426 + _t1387*_t2222 + _t186*_t2212 + _t186*_t2498 + _t2147*_t2534 + _t2149*_t2534 + _t2223*_t2536 + _t2341*_t2502 + _t2448*_t551 + _t2485*_t2504 + _t2486*_t522) + _t1206*_t551 + 0.3e1*_t1385 + 0.3e1*_t1386 + _t1387*_t2496 + 0.3e1*_t1388 + 0.3e1*_t1389 + 0.3e1*_t1390 + 0.3e1*_t1391 + 0.3e1*_t1403;
  const double d4F_dnb3_dgbb = _t2533;
  const double d4F_dna2_dgaa2 = _t2581;
  const double d4F_dna2_dgaa_dgab = _t1*(_t1571*_t2282 + _t178*_t2339 + _t178*_t2582 + _t2160*_t2583 + _t2341*_t2544 + _t2607) + 0.2e1*_t1442 + 0.2e1*_t1443 + _t2608;
  const double d4F_dna2_dgaa_dgbb = _t2581;
  const double d4F_dna2_dgab2 = _t1*(_t1213*_t1484 + _t1217*_t584 + 0.4e1*_t1258*_t518 + _t1260*_t1812*_t2606 + _t1263*_t2613 + _t1263*_t2614 + _t1284*_t1470 + _t130*(_t1219*_t1477 - _t1268*_t2620 - _t1276*_t2624 + _t1283*_t1479 - _t1283*_t2627 + _t1451*_t2556 - _t1451*_t2573 + _t1451*_t2577 + _t1473*_t207 + _t1477*_t636 - _t1480*_t2578 - _t1482*_t2579 + _t1483*_t2580 + _t162*(_t1473*_t957 - _t1482*_t2575 + _t2576*_t2626 - _t2623*_t43 + _t2626*_t279) - _t1724*_t2564 - _t2304*_t2621 + _t2342*_t517 + _t2348*_t2428 - _t2550*_t2615 + _t2554*_t2617 - _t2562*_t2619 + _t2569*_t2617 - _t2585*_t2616 - 0.8e1*_t2587*_t510 + _t2590*_t2618 + _t2591*_t2618 + _t2623*_t59 + _t2625*_t296 + _t635*(_t1420*_t1482 - 0.2e1*_t1476)) - _t1484*_t483 + _t1484*_t807 + _t186*_t2339 + _t186*_t2582 + _t2152*_t584 + _t2160*_t2610 + _t2341*_t2612 + _t2549*_t2610 + _t2611*_t817 + _t585*_t812 + _t585*_t821) + 0.2e1*_t1466 + 0.2e1*_t1467 + 0.2e1*_t1468 + 0.2e1*_t1469 + 0.2e1*_t1485 + _t2609*_t518;
  const double d4F_dna2_dgab_dgbb = _t1*(_t1488*_t2160 + _t1488*_t2549 + _t1490*_t1819 + _t1490*_t1828 + _t2281*_t2612 + _t2607) + 0.2e1*_t1489 + 0.2e1*_t1491 + _t2608;
  const double d4F_dna2_dgbb2 = _t2581;
  const double d4F_dna_dnb_dgaa2 = _t2653;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t177*_t2654 + _t178*_t2425 + _t2225*_t2583 + _t2227*_t2583 + _t2341*_t2629 + _t2424*_t2442 + _t2665) + _t1464 + _t1534;
  const double d4F_dna_dnb_dgaa_dgbb = _t2653;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1090*_t584 + _t1093*_t584 + _t1258*_t2667 + _t1291*_t2611 + _t1298*_t584 + _t130*(_t1004*_t1483 - _t1004*_t2670 + _t1010*_t1477 - _t1266*_t2656 - _t1266*_t2657 - _t1337*_t2620 - _t1340*_t2624 + _t1346*_t1479 - _t1346*_t2627 + _t1399*_t2428 + _t1451*_t2639 - _t1451*_t2646 + _t1451*_t2649 + _t1473*_t328 + _t1477*_t421 - _t1480*_t2650 - _t1482*_t2651 + _t1483*_t2652 + _t1539*_t206 + _t1540*_t964 + _t1543*_t832 + _t162*(_t105*_t1539 + _t1473*_t153 + _t1475*_t151 - _t1482*_t2647 + _t2626*_t2648 - _t2676*_t43) - _t1724*_t2643 - _t2348*_t2658 - _t2388*_t2621 - _t2489*_t2587 + _t2590*_t2672 + _t2591*_t2672 + _t2617*_t2644 - _t2619*_t2642 - _t2634*_t2670 + _t2660*_t580 + _t2669*_t510 + _t2671*_t635 + _t2673*_t514 + _t2676*_t59) + _t1333*_t2613 + _t1333*_t2614 + _t1347*_t1470 + _t1387*_t2606 + _t1484*_t408 + _t1484*_t411 + _t1544*_t324 + _t185*_t2654 + _t186*_t2425 + _t2225*_t2610 + _t2227*_t2610 + _t2341*_t2666 + _t2424*_t2484 + _t2485*_t2606 + _t2668*_t483 + _t585*_t983 + _t585*_t991) + _t1486 + _t1546;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1488*_t2225 + _t1488*_t2227 + _t1488*_t2632 + _t1490*_t2004 + _t1490*_t2154 + _t2281*_t2666 + _t2665) + _t1492 + _t1549;
  const double d4F_dna_dnb_dgbb2 = _t2653;
  const double d4F_dnb2_dgaa2 = _t2704;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t177*_t2705 + _t178*_t2535 + _t2341*_t2680 + _t2424*_t2497 + _t2583*_t2678 + _t2712) + 0.2e1*_t1517 + 0.2e1*_t1518 + _t2713;
  const double d4F_dnb2_dgaa_dgbb = _t2704;
  const double d4F_dnb2_dgab2 = _t1*(_t1076*_t585 + _t1201*_t585 + _t130*(-_t1337*_t175*_t2346*_t2692 + _t1359*_t1543 + _t1361*_t2671 - _t1395*_t2624 + _t1401*_t1479 - _t1401*_t2627 + _t1451*_t2689 - _t1451*_t2697 + _t1451*_t2700 - _t1480*_t2701 - _t1482*_t2702 + _t1483*_t2703 - _t1507*_t2616*_t544 + _t1539*_t420 + _t1543*_t421 + _t162*(_t1375*_t1539 - _t1482*_t2699 - _t2718*_t43 + _t2719*_t436 + _t2719*_t454) - _t1724*_t2691 - _t2346*_t2388*_t548 - _t2386*_t2616*_t548 + _t2488*_t2489 + 0.2e1*_t2491*_t548 + _t2537*_t517 + _t2617*_t2706 + _t2617*_t2709 + _t2625*_t463 + _t2673*_t548 - _t2685*_t2717 - _t2690*_t580 + _t2718*_t59) + _t1333*_t2715 + _t1333*_t2716 + _t1353*_t2611 + _t1357*_t584 + 0.4e1*_t1387*_t551 + _t1402*_t1470 + _t1544*_t411 + _t1544*_t480 + _t185*_t2705 + _t186*_t2535 + _t2341*_t2714 + _t2424*_t2534 + _t2485*_t2667 + _t2610*_t2678 + _t2668*_t522 + _t2677*_t584) + 0.2e1*_t1535 + 0.2e1*_t1536 + 0.2e1*_t1537 + 0.2e1*_t1538 + 0.2e1*_t1545 + _t2609*_t551;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t1488*_t2678 + _t1488*_t2684 + _t1490*_t2146 + _t1490*_t2158 + _t2281*_t2714 + _t2712) + 0.2e1*_t1547 + 0.2e1*_t1548 + _t2713;
  const double d4F_dnb2_dgbb2 = _t2704;
  const double d4F_dna_dgaa3 = _t2740;
  const double d4F_dna_dgaa2_dgab = _t1*(_t1826*_t2743 + _t2341*_t2726 + 0.2e1*_t2742 + _t2754) + _t2756;
  const double d4F_dna_dgaa2_dgbb = _t2740;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t2341*_t2759 + _t2606*_t2741 + _t2610*_t2722 + _t2611*_t2724 + _t2720*_t584 + 0.2e1*_t2757 + 0.2e1*_t2758 + _t2763) + _t2764;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t1488*_t2722 + _t2281*_t2759 + _t2742 + _t2754 + _t2765) + _t2766;
  const double d4F_dna_dgaa_dgbb2 = _t2740;
  const double d4F_dna_dgab3 = _t1*(_t1258*_t2768 + _t130*(0.3e1*_hc1[0]*_t118*_t1477*_t182*_t38 + 0.18e2*_t103*_t124*_t1600*_t557*_t558*_t623 + 0.6e1*_t103*_t208*_t510*_t557*_t558*_t580 + 0.18e2*_t103*_t514*_t55*_t557*_t558*_t580*_t623 + (0.1e1 / 0.16e2)*_t116*_t1555*_t1556*_t182*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.1e1 / 0.32e2)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t514*_t52*params->BB + (0.3e1 / 0.16e2)*_t124*_t1555*_t1556*_t182*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1473*_t2775 - _t1477*_t2776 - _t1602*_t2731 - _t1603*_t2750 - _t1724*_t2748 - _t2567*_t2779 - _t2617*_t2746 - _t2749*_t2778) + _t1484*_t2774 + _t1588*_t2340 + _t1604*_t324 + _t2341*_t2772 + _t2602*_t2773 + _t2610*_t2769 + _t2611*_t2771 + _t2613*_t584 + _t2767*_t584 + _t2770*_t483) + _t2780;
  const double d4F_dna_dgab2_dgbb = _t1*(_t1209*_t585 + _t1488*_t2769 + _t1598*_t2606 + _t2281*_t2772 + _t2375*_t584 + _t2603*_t2771 + _t2757 + _t2758 + _t2763 + _t2767*_t576) + _t2781;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t1410*_t2769 + _t2542*_t2771 + _t2725*_t2782 + 0.2e1*_t2744 + 0.2e1*_t2745 + _t2753 + 0.2e1*_t2765 + _t2767*_t562) + _t2783;
  const double d4F_dna_dgbb3 = _t2740;
  const double d4F_dnb_dgaa3 = _t2794;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t2000*_t2743 + _t2341*_t2788 + 0.2e1*_t2795 + _t2805) + _t2756;
  const double d4F_dnb_dgaa2_dgbb = _t2794;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t2341*_t2808 + _t2610*_t2785 + _t2611*_t2786 + _t2667*_t2741 + _t2784*_t584 + 0.2e1*_t2806 + 0.2e1*_t2807 + _t2809) + _t2764;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t1488*_t2785 + _t2281*_t2808 + _t2795 + _t2805 + _t2810) + _t2766;
  const double d4F_dnb_dgaa_dgbb2 = _t2794;
  const double d4F_dnb_dgab3 = _t1*(_t130*(0.3e1*_hc1[0]*_t118*_t1543*_t182*_t38 + 0.18e2*_t103*_t1600*_t161*_t557*_t558*_t623 + 0.6e1*_t103*_t208*_t544*_t557*_t558*_t580 + 0.18e2*_t103*_t548*_t55*_t557*_t558*_t580*_t623 + (0.1e1 / 0.32e2)*_t118*_t172*_t173*_t41*_t44*_t45*_t46*_t47*_t52*_t548*params->BB - _t1539*_t2775 - _t1543*_t2776 + (0.1e1 / 0.16e2)*_t1555*_t1556*_t156*_t182*_t208*_t282*_t44*_t45*_t46*_t47*_t52*params->BB + (0.3e1 / 0.16e2)*_t1555*_t1556*_t161*_t182*_t282*_t44*_t45*_t46*_t47*_t52*_t55*_t623*params->BB - _t1602*_t2790 - _t1603*_t2802 - _t1724*_t2800 - _t2617*_t2798 - _t2708*_t2779 - _t2778*_t2801) + _t1387*_t2768 + _t1544*_t2774 + _t1588*_t2536 + _t1604*_t408 + _t2341*_t2814 + _t2610*_t2812 + _t2611*_t2813 + _t2711*_t2773 + _t2715*_t584 + _t2770*_t522 + _t2811*_t584) + _t2780;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t1352*_t585 + _t1488*_t2812 + _t1598*_t2667 + _t2281*_t2814 + _t2505*_t584 + _t2603*_t2813 + _t2806 + _t2807 + _t2809 + _t2811*_t576) + _t2781;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t1410*_t2812 + _t2542*_t2813 + _t2782*_t2787 + 0.2e1*_t2796 + 0.2e1*_t2797 + _t2804 + 0.2e1*_t2810 + _t2811*_t562) + _t2783;
  const double d4F_dnb_dgbb3 = _t2794;
  const double d4F_dgaa4 = _t2839;
  const double d4F_dgaa3_dgab = _t2741*_t2840 + _t2838*_t2841 + _t2861;
  const double d4F_dgaa3_dgbb = _t2839;
  const double d4F_dgaa2_dgab2 = _t2611*_t2833 + _t2741*_t2863 + _t2743*_t2841 + _t2857*_t2862 + _t2869;
  const double d4F_dgaa2_dgab_dgbb = _t1598*_t2835 + _t2741*_t2835 + _t2743*_t2837 + _t2861;
  const double d4F_dgaa2_dgbb2 = _t2839;
  const double d4F_dgaa_dgab3 = _t1595*_t2874 + _t2611*_t2870 + _t2770*_t2828 + _t2773*_t2855 + _t2841*_t2872 + _t2862*_t2871 + 0.3e1*_t2873 + _t2877;
  const double d4F_dgaa_dgab2_dgbb = _t178*_t2879 + _t2603*_t2870 + _t2837*_t2872 + _t2844*_t584 + _t2869 + _t2878;
  const double d4F_dgaa_dgab_dgbb2 = _t1598*_t2840 + _t178*_t2880 + _t2542*_t2870 + _t2844*_t2857 + _t2860;
  const double d4F_dgaa_dgbb3 = _t2839;
  const double d4F_dgab4 = 0.3e1*_t1588*_t2887 + _t1604*_t2874 + _t186*_t2842*_t2871 + _t2611*_t2886 + _t2770*_t2883 + _t2773*_t2884 + _t2827*(-_t2845*_t2881 + _t2847*_t2881 - 0.1e1 / 0.1536e4*_t2848 + (0.1e1 / 0.1536e4)*_t2849 + _t2865*_t2882 - _t2867*_t2882) + _t2841*_t2888;
  const double d4F_dgab3_dgbb = _t1*_t1598*_t2768 + _t1470*_t2890 + _t1604*_t2864 + _t186*_t2879 + _t2603*_t2886 + _t2762*_t2883 + _t2837*_t2888 + _t2855*_t584 + _t2857*_t2884 + _t2873 + _t2877 + _t2889*_t584;
  const double d4F_dgab2_dgbb2 = _t1412*_t2890 + _t1568*_t2887 + _t1579*_t2854 + _t186*_t2880 + _t2542*_t2886 + _t2752*_t2883 + _t2857*_t2889 + _t2868 + _t2878 + _t2884*_t562;
  const double d4F_dgab_dgbb3 = _t1410*_t186*_t2837 + _t1490*_t2542*_t2832 + _t1579*_t2829 + _t2723*_t2883 + _t2727*_t2855 + _t2853 + 0.3e1*_t2859 + 0.2e1*_t2889*_t562;
  const double d4F_dgbb4 = _t2839;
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