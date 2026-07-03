/*
  Generated from python/mgga_exc/mgga_c_bc95.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_bc95
*/

#ifndef _MGGA_C_BC95_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void bc95_gpar(const xc_func_type *p, double xs, double ts, double *out) {
  const mgga_c_bc95_params *params = (const mgga_c_bc95_params *)(p->params);

  const double _t1 = (xs * xs);
  const double _t2 = (0.1e1 / (ts));
  const double _t3 = _t1*_t2;
  const double _t4 = 0.1e1 - 0.1e1 / 0.8e1*_t3;
  const double _t5 = _t1*params->css;
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t9/(_t6 * _t6);
  const double _t11 = (0.5e1 / 0.9e1)*_t10*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.5e1 / 0.36e2)*_t10;
  const double _t13 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t14 = _t13*_t9;
  const double _t15 = _t14*params->css;
  const double _t16 = (0.20e2 / 0.9e1)*_t15*_t4;
  const double _t17 = _t16*xs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (xs * xs * xs);
  const double _t19 = (0.5e1 / 0.18e2)*_t2;
  const double _t20 = _t14*_t5;
  const double _t21 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t22 = ((params->css) * (params->css));
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*_t9;
  const double _t25 = _t1*_t24;
  const double _t26 = (0.40e2 / 0.3e1)*_t25*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = (xs * xs * xs * xs);
  const double _t28 = _t18*_t9;
  const double _t29 = pow(_t6, -0.5e1);
  const double _t30 = ((params->css) * (params->css) * (params->css));
  const double _t31 = (0.320e3 / 0.3e1)*_t29*_t30;
  const double _t32 = _t28*_t31*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t29*_t30*_t9;
  const double _t34 = _t27*_t9;
  const double _t35 = _t4*ts;
#endif

  const double f = _t11*ts;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = (0.5e1 / 0.72e2)*_t10*_t3 + _t11;
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts2 = 0;
  out[2] = d2f_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts3 = 0;
  out[3] = d3f_dts3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts4 = 0;
  out[4] = d4f_dts4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_t12*xs - _t17*ts;
  out[5] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs_dts = -_t15*_t18*_t19 - _t17;
  out[6] = d2f_dxs_dts;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs_dts2 = 0;
  out[7] = d3f_dxs_dts2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs_dts3 = 0;
  out[8] = d4f_dxs_dts3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = -_t12 - _t16*ts + (0.10e2 / 0.9e1)*_t20 + _t26*ts;
  out[9] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs2_dts = -_t16 - _t19*_t20 + (0.5e1 / 0.3e1)*_t2*_t24*_t27 + _t26;
  out[10] = d3f_dxs2_dts;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs2_dts2 = 0;
  out[11] = d4f_dxs2_dts2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = (0.10e2 / 0.3e1)*_t13*_t7*_t8*params->css*xs + 0.40e2*_t21*_t22*_t4*_t7*_t8*ts*xs - 0.10e2*_t23*_t28 - _t32*ts;
  out[12] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs3_dts = 0.5e1*_t18*_t2*_t21*_t22*_t7*_t8 - 0.40e2 / 0.3e1*_t2*_t33*pow(xs, 0.5e1) + 0.40e2*_t21*_t22*_t4*_t7*_t8*xs - _t32;
  out[13] = d4f_dxs3_dts;
  const double d4f_dxs4 = -0.640e3*_t1*_t33*_t35 + (0.10e2 / 0.3e1)*_t15 + 0.40e2*_t24*_t4*ts - 0.60e2*_t25 + _t31*_t34 + (0.3200e4 / 0.3e1)*_t34*_t35*((params->css) * (params->css) * (params->css) * (params->css))/pow(_t6, 0.6e1);
  out[14] = d4f_dxs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void bc95_gperp(const xc_func_type *p, double xs0, double xs1, double *out) {
  const mgga_c_bc95_params *params = (const mgga_c_bc95_params *)(p->params);

  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = params->copp*(_t1 + _t2) + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*params->copp/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = -_t4;
  const double _t6 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t7 = ((params->copp) * (params->copp));
  const double _t8 = _t6*_t7;
  const double _t9 = 0.8e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = (xs1 * xs1 * xs1);
  const double _t11 = ((params->copp) * (params->copp) * (params->copp))/(_t3 * _t3 * _t3 * _t3);
  const double _t12 = 0.48e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = 0.24e2*_t8;
  const double _t14 = 0.288e3*_t11;
  const double _t15 = 0.384e3*((params->copp) * (params->copp) * (params->copp) * (params->copp))/pow(_t3, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t12*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = -0.144e3*_t11*xs0*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t1*_t12;
  const double _t19 = (xs0 * xs0 * xs0);
#endif

  const double f = (0.1e1 / (_t3));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t4*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t2*_t9 + _t5;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_t10*_t12 + 0.24e2*_t6*_t7*xs1;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _t13 - _t14*_t2 + _t15*(xs1 * xs1 * xs1 * xs1);
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t4*xs0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _t9*xs0*xs1;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_t16*xs0 + 0.8e1*_t6*_t7*xs0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _t10*_t15*xs0 + _t17;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _t1*_t9 + _t5;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_t18*xs1 + 0.8e1*_t6*_t7*xs1;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _t1*_t15*_t2 - _t16 - _t18 + _t9;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_t12*_t19 + 0.24e2*_t6*_t7*xs0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _t15*_t19*xs1 + _t17;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_t1*_t14 + _t13 + _t15*(xs0 * xs0 * xs0 * xs0);
  out[14] = d4f_dxs04;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973736767207854*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698627151*_t26 - 0.219483242115*_t27 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.044594587781999998*_t26 - 0.1748976233*_t27 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279835421999999*_t26 - 0.23615562998999998*_t27 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.01328816518*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.076399177109999994*_t44 + 0.11807781499499999*_t45 - 0.061303398631999996;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199588554999997*_t87 - 0.17711672249249999*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864495540000003*_t52;
  const double _t92 = 0.026576330360000001*rs + 0.1243628;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864495540000003*_t53*_t57;
  const double _t99 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148646945499999*_t87 - 0.13117321747499999*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696447245269292*_t13;
  const double _t125 = -0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t126 = _t125*_t53;
  const double _t127 = _t126*_t56;
  const double _t128 = _t127*_t82;
  const double _t129 = 0.0065921210301623562*_t71;
  const double _t130 = -0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001;
  const double _t131 = _t62*_t63;
  const double _t132 = _t14*_t32;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = _t131*_t60;
  const double _t136 = _t132*_t135;
  const double _t137 = _t130*_t68;
  const double _t138 = _t132*_t137;
  const double _t139 = _t68*_t69;
  const double _t140 = _t139*_t60;
  const double _t141 = _t124*_t140;
  const double _t142 = -0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002;
  const double _t143 = pow(_t10, -0.5e1);
  const double _t144 = _t143*_t65;
  const double _t145 = _t14*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t145*_t69;
  const double _t148 = -0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002;
  const double _t149 = _t148*_t35*_t62;
  const double _t150 = _t149*_t70;
  const double _t151 = 0.039246567877499999*_t87 - 0.16461243158625*_t88;
  const double _t152 = (_t28 * _t28 * _t28);
  const double _t153 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t154 = pow(_t22, -0.6e1);
  const double _t155 = _t153*_t154;
  const double _t156 = _t152*_t155;
  const double _t157 = -0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992;
  const double _t158 = _t157*_t21;
  const double _t159 = _t77*_t78;
  const double _t160 = _t159*_t28;
  const double _t161 = _t21*_t74;
  const double _t162 = _t31*_t85;
  const double _t163 = _t162*_t74;
  const double _t164 = 0.2e1*_t84;
  const double _t165 = -0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t166 = pow(_t22, -0.5e1);
  const double _t167 = _t166*_t80;
  const double _t168 = _t167*_t21;
  const double _t169 = -0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t170 = _t169*_t84;
  const double _t171 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = pow(rs, -2.5);
  const double _t173 = pow(rs, -0.7e1 / 0.2e1);
  const double _t174 = _t40*(-0.057299382832499995*_t172 + 0.44279180623124997*_t173);
  const double _t175 = 0.10630532144*_t97;
  const double _t176 = (_t46 * _t46)*_t49;
  const double _t177 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t178 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t179 = 0.053152660720000001*_t48;
  const double _t180 = _t103*_t179;
  const double _t181 = _t102*_t46;
  const double _t182 = _t179*_t181;
  const double _t183 = 0.053152660720000001*_t100;
  const double _t184 = 0.10630532144*_t108*_t53;
  const double _t185 = _t105*_t49*_t99;
  const double _t186 = _t2*_t99;
  const double _t187 = 0.3e1*_t108*_t186;
  const double _t188 = 0.076399177109999994*_t87 - 0.35423344498499998*_t88;
  const double _t189 = _t188*_t2*_t57;
  const double _t190 = 0.032486556321720157*_t26 + 0.050209200311905303*_t27 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t191 = 0.016243278160860079*_t26 + 0.025104600155952651*_t27 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t192 = _t102*_t82;
  const double _t193 = 0.2e1*_t192*_t89;
  const double _t194 = _t188*_t192;
  const double _t195 = 0.3e1*_t107*_t54*_t89;
  const double _t196 = -0.22919753132999998*_t44 + 0.35423344498499998*_t45 - 0.18391019589599999;
  const double _t197 = 0.2e1*_t2;
  const double _t198 = _t50*_t96;
  const double _t199 = _t197*_t198;
  const double _t200 = _t196*_t199;
  const double _t201 = 0.2e1*_t186*_t198;
  const double _t202 = _t199*_t46;
  const double _t203 = _t114*(-0.30559670843999998*_t44 + 0.47231125997999995*_t45 - 0.24521359452799998);
  const double _t204 = 0.2e1*_t99;
  const double _t205 = _t114*_t204;
  const double _t206 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t207 = _t197*_t206;
  const double _t208 = _t207*(-0.91679012531999993*_t26 - 1.4169337799399999*_t27 - 0.36782039179199999*rs - 1.33849194384);
  const double _t209 = _t111*_t207;
  const double _t210 = _t109*_t206;
  const double _t211 = _t43*(-0.016722970418250001*_t172 + 0.32793304368749998*_t173);
  const double _t212 = _t131*(_t60 * _t60);
  const double _t213 = _t127*_t179;
  const double _t214 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t215 = _t56*_t82;
  const double _t216 = _t196*_t215*_t53;
  const double _t217 = _t103*_t112;
  const double _t218 = _t111*_t197*_t217;
  const double _t219 = _t217*_t54;
  const double _t220 = _t111*_t2;
  const double _t221 = _t112*_t181;
  const double _t222 = _t220*_t221;
  const double _t223 = _t109*_t221;
  const double _t224 = _t125*_t204*_t215;
  const double _t225 = 0.3e1*_t105*_t126*_t38;
  const double _t226 = 0.0087894947068831416*_t32;
  const double _t227 = _t130*_t226;
  const double _t228 = _t131*_t227;
  const double _t229 = _t135*_t226;
  const double _t230 = _t227*_t68;
  const double _t231 = 0.017578989413766283*_t140;
  const double _t232 = _t130*_t14;
  const double _t233 = _t135*_t232;
  const double _t234 = 1.7544670867903939*_t13;
  const double _t235 = _t234*_t60;
  const double _t236 = _t137*_t235;
  const double _t237 = -0.76399177109999994*_t26 - 1.1807781499499999*_t27 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t238 = _t220*_t237*_t51*_t95;
  const double _t239 = _t51*_t54*_t95;
  const double _t240 = _t237*_t239;
  const double _t241 = _t125*_t239;
  const double _t242 = _t117*_t124*_t131*_t32;
  const double _t243 = 0.022297293890999999*_t87 - 0.26234643494999998*_t88;
  const double _t244 = _t133*_t243;
  const double _t245 = _t117*_t139*_t234;
  const double _t246 = _t132*_t243*_t68;
  const double _t247 = 0.0087894947068831416*_t144*_t19;
  const double _t248 = -0.066891881673000003*_t44 + 0.26234643494999998*_t45 - 0.100654705188;
  const double _t249 = _t122*_t64;
  const double _t250 = _t124*_t249;
  const double _t251 = _t248*_t250;
  const double _t252 = _t130*_t250;
  const double _t253 = _t124*_t60;
  const double _t254 = _t249*_t253;
  const double _t255 = _t145*(-0.089189175563999995*_t44 + 0.3497952466*_t45 - 0.134206273584);
  const double _t256 = _t124*_t130;
  const double _t257 = _t144*_t256;
  const double _t258 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t259 = _t258*(-0.26756752669200001*_t26 - 1.0493857397999999*_t27 - 0.201309410376*rs - 0.73419512868000003);
  const double _t260 = _t142*_t258;
  const double _t261 = _t258*_t69;
  const double _t262 = _t111*_t112*_t125*_t54*_t56;
  const double _t263 = 0.0087894947068831416*_t150;
  const double _t264 = _t256*_t32;
  const double _t265 = _t143*_t63;
  const double _t266 = _t142*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t265*_t70;
  const double _t269 = _t232*_t268;
  const double _t270 = _t132*_t266*_t60;
  const double _t271 = _t253*_t268;
  const double _t272 = _t248*_t62;
  const double _t273 = _t35*_t70;
  const double _t274 = _t273*_t67;
  const double _t275 = _t149*_t264;
  const double _t276 = _t149*_t235*_t69;
  const double _t277 = -0.22297293890999997*_t26 - 0.87448811650000002*_t27 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t278 = _t121*_t142*_t277*_t65;
  const double _t279 = _t121*_t65*_t69;
  const double _t280 = _t279*_t67;
  const double _t281 = _t142*_t143*_t148;
  const double _t282 = 0.025554068143999999*_t160;
  const double _t283 = _t21*(0.078493135754999999*_t87 - 0.32922486317249999*_t88);
  const double _t284 = 0.2e1*_t21;
  const double _t285 = -0.235479407265*_t44 + 0.32922486317249999*_t45 - 0.11662183751399999;
  const double _t286 = _t155*_t79;
  const double _t287 = 0.2e1*_t158;
  const double _t288 = _t152*_t153/pow(_t22, 0.7e1);
  const double _t289 = _t284*_t288;
  const double _t290 = _t169*_t171;
  const double _t291 = _t14*_t273;
  const double _t292 = _t166*_t28*_t78;
  const double _t293 = _t165*_t292;
  const double _t294 = _t170*_t31;
  const double _t295 = _t14*_t279;
  const double _t296 = _t154*_t80;
  const double _t297 = _t296*(-0.78493135754999999*_t26 - 1.0974162105750001*_t27 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t74*_t75 + _t84*_t86) + 0.0043947473534415708*_t32*_t59 - 0.026576330360000001*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t124*_t19 + _t128 + _t129*_t19 + _t134*_t19 + _t136*_t19 - _t138*_t19 - _t141*_t19 + _t146*_t19 + _t147*_t19 - _t150*_t67 + _t17*_t66*(-0.013184242060324712*_t16 - 0.0065921210301623562*_t18 + 0.013184242060324712) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947473534415708*rs - 0.039503346997227602) - _t128 - _t129 - _t134 - _t136 + _t138 + _t14*_t150 + _t141 - _t146 - _t147 + _t151*_t75 + _t156*(-0.012777034071999999*rs - 0.062181399999999998) - _t158*_t160 + _t158*_t86 - _t160*_t161 + _t163*_t164 - _t165*_t168 - _t167*_t84 + _t170*_t171 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t66 + _t73*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + 0.019165551108000001*_t81 - 0.019165551108000001*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t176*_t48 - _t113*_t190 - _t113*_t191 + 0.0087894947068831416*_t117*_t59 + _t123*_t17*(0.035157978827532566*_t16 + 0.017578989413766283*_t18 - 0.035157978827532566) + 3.5089341735807877*_t13*_t19*_t214 - _t142*_t247 + _t148*_t280 + _t174 - _t175 + _t177*_t178 + _t180 + _t182 - _t183 - _t184 - _t185 + _t187 + _t189 - _t19*_t211 - _t19*_t228 - _t19*_t229 + _t19*_t230 + _t19*_t231 + _t19*_t233 - _t19*_t236 + _t19*_t242 + _t19*_t244 - _t19*_t245 - _t19*_t246 - _t19*_t251 - _t19*_t252 - _t19*_t254 + _t19*_t255 + _t19*_t257 - _t19*_t259 - _t19*_t260 - _t19*_t261 + _t19*_t263 + _t19*_t267 + _t19*_t269 + _t19*_t270 + _t19*_t271 - _t19*_t275 - _t19*_t276 + _t19*(_t113*_t190 + _t113*_t191 - 0.017578989413766283*_t123 - _t14*_t278 + _t144*(-0.0015678555730620984*_t26 - 0.0061490469369671664*_t27 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t144*(-0.00078392778653104919*_t26 - 0.0030745234684835832*_t27 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t148*_t295 - _t151*_t160*_t284 + 0.3e1*_t151*_t162*_t84 - 0.051108136287999997*_t156 + _t157*_t282 - _t157*_t292*_t84 - 0.025554068143999999*_t157*_t86 - _t158*_t159*_t74 + 0.3e1*_t158*_t163 + _t159*_t20*(_t74 * _t74) - _t160*_t283 + 0.2e1*_t161*_t286 - _t161*_t293 - 0.051108136287999997*_t163*_t83 + _t164*_t288 - _t164*_t292*_t74 + _t165*_t166*_t28*_t294 - _t165*_t21*_t297 + _t165*_t289 - _t167*_t287 + _t167*(-0.016046551519356102*_t26 - 0.022434758901891044*_t27 - 0.0039735498438816684*rs - 0.019696138544256298) + _t167*(-0.0080232757596780512*_t26 - 0.011217379450945522*_t27 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t168*(-0.31397254301999999*_t44 + 0.43896648423000001*_t45 - 0.15549578335199998) - _t170*_t296 + _t171*_t285*_t84 - _t174 + _t175 + _t176*_t82 - _t177*_t178 - _t180 - _t182 + _t183 + _t184 + _t185 - _t187 - _t189 + _t193 + _t194 - _t195 - _t200 - _t201 - _t202 + _t203 + _t205 - _t208 - _t209 - _t210 + _t211 + _t212*_t76 + _t213 + _t214*(0.013184242060324712*rs + 0.11851004099168281) - _t216 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t228 + _t229 - _t230 - _t231 - _t233 + _t236 + _t238 + _t240 + _t241 - _t242 - _t244 + _t245 + _t246 + _t251 + _t252 + _t254 - _t255 - _t257 + _t259 + _t260 + _t261 - _t262 - _t263 - _t267 - _t269 - _t270 - _t271 + _t272*_t291 + _t275 + _t276 - _t277*_t295 + _t281*_t291 + _t282*_t74 + _t283*_t86 + _t284*_t285*_t286 + _t286*_t287 + _t287*_t290 - _t287*_t293 + _t289*(-0.94191762905999998*_t26 - 1.31689945269*_t27 - 0.23324367502799997*rs - 1.1561449883400001) - 0.025554068143999999*_t290*_t83 + 0.3e1*_t294*_t74*_t77 - _t297*_t84 + _t39*(0.0020304097701075098*_t87 - 0.0094142250584822451*_t88) + _t42*(-9.7990973316381148e-5*_t87 + 0.0011529463006813436*_t88) + _t73*(-0.0010029094699597564*_t87 + 0.0042065172941045705*_t88) + _t75*(-0.058869851816249999*_t172 + 0.41153107896562502*_t173) + (_t28 * _t28 * _t28 * _t28)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) - _t193 - _t194 + _t195 + _t200 + _t201 + _t202 - _t203 - _t205 + _t208 + _t209 + _t210 + _t212*_t67 - _t213 + _t216 - _t218 - _t219 - _t222 - _t223 + _t224 + _t225 - _t238 - _t240 - _t241 - _t247*_t69 + _t262 - _t272*_t274 - _t274*_t281 + _t277*_t280 + _t278*_t67 - 0.053152660720000001*_t39*_t89;
  out[4] = d4f_drs4;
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

#define _MGGA_C_BC95_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_bc95.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_bc95_params *params = (const mgga_c_bc95_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2);
  const double _t4 = xc_log1p(0);
  const double _t5 = xc_expm1(-0.1e1 / 0.3e1*_t4) + 0.1e1;
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = _t2*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = M_CBRT2;
  const double _t11 = sqrt(gaa);
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*ta;
  const double _t17 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t18 = (0.1e1 / 0.2e1)*xc_expm1(_t4) + 0.1e1 / 0.2e1;
  double _hc0[5];
  f_pw_zeta1(p, _t1*_t6, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t1*_t8, _hc1);
  double _hc2[15];
  bc95_gperp(p, _t13, _t13, _hc2);
  double _hc3[15];
  bc95_gpar(p, _t13, _t14*_t16, _hc3);
  const double _t19 = my_piecewise3(_t17, 0, _hc0[0]*_t18);
  const double _t20 = 0.2e1*_t19;
  const double _t21 = _hc1[0] - _t20;
  const double _t22 = _hc2[0]*_t21 + _hc3[0]*_t20;
  const double zk = _t22;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = (0.1e1 / 0.6e1)*_t9;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = (0.5e1 / 0.3e1)*_t27;
  const double _t29 = _t16*_t28;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = (0.4e1 / 0.3e1)*_t30;
  const double _t32 = _t12*_t31;
  const double _t40 = (0.1e1 / (_t11));
  const double _t41 = _t10*_t40;
  const double _t45 = (0.1e1 / 0.2e1)*_t41;
  const double _t46 = _t45*_t9;
  const double _t24 = _hc0[1]*_t18*_t6;
  const double _t25 = my_piecewise3(_t17, 0, -_t23*_t24);
  const double _t26 = 0.2e1*_t25;
  const double _t33 = -_hc3[1]*_t29 - _hc3[5]*_t32;
  const double _t34 = _hc2[1]*_t12;
  const double _t35 = -_hc2[5]*_t32 - _t31*_t34;
  const double _t36 = _t21*_t35;
  const double _t37 = _hc1[1]*_t8;
  const double _t38 = -_t23*_t37 - _t26;
  const double _t39 = _hc2[0]*_t38;
  const double _t42 = _hc3[5]*_t41;
  const double _t43 = _t42*_t9;
  const double _t44 = _hc2[1]*_t9;
  const double _t47 = _hc2[5]*_t46 + _t44*_t45;
  const double _t48 = _t19*_t43 + _t21*_t47;
  const double _t49 = _hc3[1]*_t15;
  const double _t50 = _t20*_t49;
  const double dF_dna = _t22 + na*(_hc3[0]*_t26 + _t20*_t33 + _t36 + _t39);
  const double dF_dgaa = _t48*na;
  const double dF_dta = _t50/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t53 = (0.2e1 / 0.9e1)*_t30;
  const double _t54 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t55 = _t27*_t54;
  const double _t56 = (0.1e1 / 0.18e2)*_t18;
  const double _t61 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = (0.40e2 / 0.9e1)*_t61;
  const double _t65 = pow(na, -0.5e1);
  const double _t66 = (0.40e2 / 0.9e1)*ta;
  const double _t67 = _t65*_t66;
  const double _t68 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t69 = (0.28e2 / 0.9e1)*_t68;
  const double _t70 = _t12*_t69;
  const double _t82 = (0.2e1 / 0.3e1)*_t61;
  const double _t85 = (0.1e1 / (na * na * na * na));
  const double _t86 = (0.5e1 / 0.3e1)*_t85;
  const double _t87 = (0.2e1 / 0.3e1)*_t30;
  const double _t91 = _t41*_t87;
  const double _t95 = (0.4e1 / 0.3e1)*_t12;
  const double _t100 = (0.8e1 / 0.3e1)*_t85;
  const double _t103 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t104 = _t10*_t103;
  const double _t105 = _t104*_t9;
  const double _t106 = (0.1e1 / 0.2e1)*_t105;
  const double _t109 = (0.1e1 / (gaa));
  const double _t112 = (0.1e1 / 0.4e1)*_t104;
  const double _t113 = _t112*_t9;
  const double _t51 = 0.4e1*_t25;
  const double _t52 = 0.4e1*_t19;
  const double _t57 = POW_1_3(0.18e2)*_hc0[2]*(_t5 * _t5);
  const double _t58 = my_piecewise3(_t17, 0, _t24*_t53 + _t55*_t56*_t57);
  const double _t59 = 0.2e1*_t58;
  const double _t60 = _t35*_t38;
  const double _t63 = _hc3[1]*_t16;
  const double _t64 = _hc3[6]*_t11;
  const double _t71 = -_hc3[6]*_t29 - _hc3[9]*_t32;
  const double _t72 = _hc3[5]*_t70 - _t32*_t71 + _t62*_t63 + _t64*_t67;
  const double _t73 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2];
  const double _t74 = _t37*_t53 + (0.1e1 / 0.36e2)*_t55*_t73 - _t59;
  const double _t75 = _hc2[0]*_t74;
  const double _t76 = _hc2[6]*_t32;
  const double _t77 = -_hc2[2]*_t32 - _t76;
  const double _t78 = -_hc2[9]*_t32 - _t76;
  const double _t79 = _hc2[5]*_t70 - _t32*_t77 - _t32*_t78 + _t34*_t69;
  const double _t80 = _t21*_t79;
  const double _t81 = _hc3[9]*_t15;
  const double _t83 = _hc3[6]*_t40;
  const double _t84 = _t83*ta;
  const double _t88 = -_t42*_t87 - _t81*_t82 - _t84*_t86;
  const double _t89 = _t38*_t47;
  const double _t90 = _hc2[1]*_t41;
  const double _t92 = _hc2[6]*_t46;
  const double _t93 = _hc2[2]*_t46 + _t92;
  const double _t94 = _t30*_t93;
  const double _t96 = _hc2[9]*_t46 + _t92;
  const double _t97 = _t30*_t96;
  const double _t98 = -_hc2[5]*_t91 - _t87*_t90 - _t94*_t95 - _t95*_t97;
  const double _t99 = _t21*_t98;
  const double _t101 = -_t100*_t64 - _t28*_t49;
  const double _t102 = _t14*_t49;
  const double _t107 = _hc3[5]*_t19;
  const double _t108 = (0.1e1 / 0.2e1)*_t19;
  const double _t110 = _t109*_t81;
  const double _t111 = _t110*_t27;
  const double _t114 = -_hc2[5]*_t113 + (0.1e1 / 0.2e1)*_t10*_t40*_t9*_t93 + (0.1e1 / 0.2e1)*_t10*_t40*_t9*_t96 - _t112*_t44;
  const double _t115 = -_t106*_t107 + _t108*_t111 + _t114*_t21;
  const double _t116 = _t20*_t83;
  const double d2F_dna2 = _hc3[0]*_t51 + _t33*_t52 + 0.2e1*_t36 + 0.2e1*_t39 + na*(_hc3[0]*_t59 + _t20*_t72 + _t33*_t51 + 0.2e1*_t60 + _t75 + _t80);
  const double d2F_dna_dgaa = _t48 + na*(_t20*_t88 + _t25*_t43 + _t89 + _t99);
  const double d2F_dna_dta = _t14*_t50 + na*(_t101*_t20 + _t102*_t26);
  const double d2F_dgaa2 = _t115*na;
  const double d2F_dgaa_dta = _t116/(na * na);
  const double d2F_dta2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t120 = (0.1e1 / (M_PI));
  const double _t122 = (0.14e2 / 0.27e2)*_t68;
  const double _t132 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t133 = (0.440e3 / 0.27e2)*_t132;
  const double _t134 = pow(na, -0.6e1);
  const double _t136 = (0.640e3 / 0.27e2)*ta;
  const double _t137 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t138 = (0.280e3 / 0.27e2)*_t137;
  const double _t139 = _t12*_t138;
  const double _t142 = (0.16e2 / 0.9e1)*gaa;
  const double _t162 = (0.14e2 / 0.9e1)*_t132;
  const double _t163 = (0.14e2 / 0.9e1)*_t68;
  const double _t164 = _t15*_t82;
  const double _t168 = _t86*ta;
  const double _t182 = (0.32e2 / 0.3e1)*_t65;
  const double _t183 = _t15*_t28;
  const double _t189 = (0.2e1 / 0.3e1)*_t65;
  const double _t190 = (0.1e1 / 0.3e1)*_t61;
  const double _t191 = (0.5e1 / 0.6e1)*ta;
  const double _t192 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t198 = (0.4e1 / 0.3e1)*_t41;
  const double _t204 = (0.1e1 / (na * na * na));
  const double _t205 = (0.4e1 / 0.3e1)*_t192;
  const double _t206 = 0.3e1*_t85;
  const double _t210 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t211 = _t10*_t210;
  const double _t212 = (0.3e1 / 0.4e1)*_t211*_t9;
  const double _t214 = (0.1e1 / (gaa * gaa));
  const double _t216 = (0.3e1 / 0.8e1)*_t211;
  const double _t217 = _t216*_t9;
  const double _t117 = 0.12e2*_t25;
  const double _t118 = 0.6e1*_t58;
  const double _t119 = 0.6e1*_t72;
  const double _t121 = _hc0[3]*_t120*(_t5 * _t5 * _t5);
  const double _t123 = _t18*_t54*_t57;
  const double _t124 = my_piecewise3(_t17, 0, -_t121*_t56*_t85 - _t122*_t24 - 0.2e1 / 0.9e1*_t123*_t61);
  const double _t125 = 0.2e1*_t124;
  const double _t126 = _t35*_t74;
  const double _t127 = _hc1[3]*_t120;
  const double _t128 = _t54*_t73;
  const double _t129 = -_t122*_t37 - _t125 - 0.1e1 / 0.36e2*_t127*_t85 - 0.1e1 / 0.9e1*_t128*_t61;
  const double _t130 = _hc2[0]*_t129;
  const double _t131 = _t38*_t79;
  const double _t135 = _t134*_t64;
  const double _t140 = _hc3[10]*_t15;
  const double _t141 = _t132*_t140;
  const double _t143 = _hc3[6]*_t70 + _t141*_t142;
  const double _t144 = _hc3[6]*_t62;
  const double _t145 = _hc3[10]*_t11;
  const double _t146 = -_hc3[10]*_t29 - _hc3[12]*_t32;
  const double _t147 = _hc3[9]*_t70 + _t144*_t16 + _t145*_t67 - _t146*_t32;
  const double _t148 = -_hc3[5]*_t139 + (0.56e2 / 0.9e1)*_t10*_t11*_t68*_t71 - _t133*_t63 - _t135*_t136 - _t143*_t29 - _t147*_t32;
  const double _t149 = _hc2[7]*_t32;
  const double _t150 = -_hc2[3]*_t32 - _t149;
  const double _t151 = _hc2[10]*_t32;
  const double _t152 = -_t149 - _t151;
  const double _t153 = _hc2[6]*_t70 - _t152*_t32;
  const double _t154 = _hc2[2]*_t70 - _t150*_t32 + _t153;
  const double _t155 = -_hc2[12]*_t32 - _t151;
  const double _t156 = _hc2[9]*_t70 + _t153 - _t155*_t32;
  const double _t157 = -_hc2[5]*_t139 + (0.56e2 / 0.9e1)*_t10*_t11*_t68*_t77 + (0.56e2 / 0.9e1)*_t10*_t11*_t68*_t78 - _t138*_t34 - _t154*_t32 - _t156*_t32;
  const double _t158 = _t157*_t21;
  const double _t159 = _t43*_t58;
  const double _t160 = _t47*_t74;
  const double _t161 = _t38*_t98;
  const double _t165 = _t10*_t83;
  const double _t166 = -_hc3[10]*_t164 - _t165*_t87;
  const double _t167 = _hc3[10]*_t40;
  const double _t169 = -_hc3[12]*_t164 - _hc3[9]*_t91 - _t167*_t168;
  const double _t170 = _t162*_t81 + _t163*_t42 - _t166*_t29 - _t169*_t32 + _t65*_t66*_t83 - _t71*_t91;
  const double _t171 = _hc2[5]*_t41;
  const double _t172 = _hc2[7]*_t46;
  const double _t173 = _hc2[3]*_t46 + _t172;
  const double _t174 = _hc2[10]*_t46;
  const double _t175 = _t172 + _t174;
  const double _t176 = _hc2[6]*_t91 + _t175*_t32;
  const double _t177 = -_hc2[2]*_t91 - _t173*_t32 - _t176;
  const double _t178 = _hc2[12]*_t46 + _t174;
  const double _t179 = -_hc2[9]*_t91 - _t176 - _t178*_t32;
  const double _t180 = _t163*_t171 + _t163*_t90 - _t177*_t32 - _t179*_t32 + _t70*_t93 + _t70*_t96 - _t77*_t91 - _t78*_t91;
  const double _t181 = _t180*_t21;
  const double _t184 = -_hc3[6]*_t183 - _t100*_t145;
  const double _t185 = _t182*_t64 - _t184*_t32 + _t49*_t62;
  const double _t186 = _hc3[5]*_t25;
  const double _t187 = _t111*_t25;
  const double _t188 = _hc3[12]*_t40;
  const double _t193 = _hc3[10]*_t10;
  const double _t194 = _t109*_t193;
  const double _t195 = _t192*_t194;
  const double _t196 = (0.1e1 / 0.3e1)*_hc3[5]*_t10*_t103*_t30 + (0.5e1 / 0.6e1)*_hc3[6]*_t103*_t85*ta - _t110*_t190 - _t188*_t189 - _t191*_t195;
  const double _t197 = _t114*_t38;
  const double _t199 = _hc2[6]*_t113 - 0.1e1 / 0.2e1*_t10*_t175*_t40*_t9;
  const double _t200 = -_hc2[2]*_t113 + (0.1e1 / 0.2e1)*_t10*_t173*_t40*_t9 - _t199;
  const double _t201 = -_hc2[9]*_t113 + (0.1e1 / 0.2e1)*_t10*_t178*_t40*_t9 - _t199;
  const double _t202 = (0.1e1 / 0.3e1)*_hc2[1]*_t10*_t103*_t30 + (0.1e1 / 0.3e1)*_hc2[5]*_t10*_t103*_t30 - _t198*_t94 - _t198*_t97 - _t200*_t32 - _t201*_t32;
  const double _t203 = _t202*_t21;
  const double _t207 = -_t193*_t205 - _t206*_t83;
  const double _t208 = _t204*_t83;
  const double _t209 = _hc3[12]*_t103*_t85;
  const double _t213 = _t19*_t27;
  const double _t215 = (0.3e1 / 0.4e1)*_t214*_t81;
  const double _t218 = _hc2[5]*_t217 - _t106*_t93 - _t106*_t96 + _t200*_t46 + _t201*_t46 + _t216*_t44;
  const double _t219 = _t107*_t212 + _t108*_t209 + _t21*_t218 - _t213*_t215;
  const double _t220 = _hc3[6]*_t103;
  const double _t221 = _t204*_t220;
  const double _t222 = _t137*_t194;
  const double _t223 = -_t19*_t221 + _t19*_t222;
  const double d3F_dna3 = _hc3[0]*_t118 + _t117*_t33 + _t119*_t19 + 0.6e1*_t60 + 0.3e1*_t75 + 0.3e1*_t80 + na*(_hc3[0]*_t125 + _t118*_t33 + _t119*_t25 + 0.3e1*_t126 + _t130 + 0.3e1*_t131 + _t148*_t20 + _t158);
  const double d3F_dna2_dgaa = _t26*_t43 + _t52*_t88 + 0.2e1*_t89 + 0.2e1*_t99 + na*(_t159 + _t160 + 0.2e1*_t161 + _t170*_t20 + _t181 + _t51*_t88);
  const double d3F_dna2_dta = _t101*_t52 + _t102*_t51 + na*(_t101*_t51 + _t102*_t59 + _t185*_t20);
  const double d3F_dna_dgaa2 = _t115 + na*(-_t106*_t186 + (0.1e1 / 0.2e1)*_t187 + _t196*_t20 + _t197 + _t203);
  const double d3F_dna_dgaa_dta = _t116*_t204 + na*(_t20*_t207 + _t208*_t26);
  const double d3F_dna_dta2 = 0;
  const double d3F_dgaa3 = _t219*na;
  const double d3F_dgaa2_dta = _t223*na;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dta3 = 0;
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
  const double _t226 = (0.140e3 / 0.81e2)*_t137;
  const double _t227 = _t192/(M_PI * M_CBRTPI);
  const double _t229 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t230 = (0.3640e4 / 0.81e2)*_t192;
  const double _t231 = _t12*_t230;
  const double _t232 = (0.280e3 / 0.9e1)*_t137;
  const double _t233 = _t12*_t232;
  const double _t236 = (0.28e2 / 0.3e1)*_t12*_t68;
  const double _t245 = (0.140e3 / 0.27e2)*_t137;
  const double _t248 = _t163*_t41;
  const double _t260 = (0.7e1 / 0.9e1)*_t68;
  const double _t261 = _t104*_t260;
  const double _t262 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t263 = _t31*_t41;
  const double _t264 = _t189*_t40;
  const double _t265 = _t109*_t190;
  const double _t273 = _t210*_t85;
  const double _t275 = (0.1e1 / 0.2e1)*_t211*_t30;
  const double _t276 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t277 = 0.2e1*_t30*_t41;
  const double _t282 = _t10/pow(gaa, 0.7e1 / 0.2e1);
  const double _t283 = (0.15e2 / 0.16e2)*_t282;
  const double _t284 = (0.3e1 / 0.4e1)*_t105;
  const double _t224 = 0.8e1*_t124;
  const double _t225 = 0.8e1*_t148;
  const double _t228 = 0.2e1*my_piecewise3(_t17, 0, (0.1e1 / 0.108e3)*_hc0[4]*_t18*_t227*_t3*(_t5 * _t5 * _t5 * _t5) + (0.4e1 / 0.9e1)*_t121*_t18*_t65 + (0.80e2 / 0.81e2)*_t123*_t132 + _t226*_t24);
  const double _t234 = _hc3[13]*_t15;
  const double _t235 = _hc3[10]*_t70 + _t132*_t142*_t234;
  const double _t237 = _hc3[13]*_t11;
  const double _t238 = _hc2[8]*_t32;
  const double _t239 = _hc2[11]*_t32;
  const double _t240 = _hc2[7]*_t70 - _t32*(-_t238 - _t239);
  const double _t241 = _hc2[13]*_t32;
  const double _t242 = _hc2[10]*_t70 - _t32*(-_t239 - _t241);
  const double _t243 = _hc2[6]*_t139 - 0.56e2 / 0.9e1*_t10*_t11*_t152*_t68 + _t32*(_t240 + _t242);
  const double _t244 = 0.6e1*_t170;
  const double _t246 = -_hc3[13]*_t164 - _t193*_t40*_t87;
  const double _t247 = _hc3[12]*_t15;
  const double _t249 = _hc2[8]*_t46;
  const double _t250 = _hc2[4]*_t46 + _t249;
  const double _t251 = _hc2[11]*_t46;
  const double _t252 = _t249 + _t251;
  const double _t253 = _hc2[7]*_t91 + _t252*_t32;
  const double _t254 = _hc2[13]*_t46;
  const double _t255 = _t251 + _t254;
  const double _t256 = _hc2[10]*_t91 + _t255*_t32;
  const double _t257 = _hc2[6]*_t248 - _t152*_t91 + _t175*_t70 - _t32*(-_t253 - _t256);
  const double _t258 = _hc2[14]*_t46 + _t254;
  const double _t259 = 0.6e1*_t185;
  const double _t266 = _hc3[13]*_t10;
  const double _t267 = _hc2[7]*_t113 - 0.1e1 / 0.2e1*_t10*_t252*_t40*_t9;
  const double _t268 = -_hc2[3]*_t113 + (0.1e1 / 0.2e1)*_t10*_t250*_t40*_t9 - _t267;
  const double _t269 = _hc2[10]*_t113 - 0.1e1 / 0.2e1*_t10*_t255*_t40*_t9;
  const double _t270 = -_t267 - _t269;
  const double _t271 = -0.1e1 / 0.3e1*_hc2[6]*_t10*_t103*_t30 + _t175*_t263 + _t270*_t32;
  const double _t272 = -_hc2[12]*_t113 + (0.1e1 / 0.2e1)*_t10*_t258*_t40*_t9 - _t269;
  const double _t274 = _hc3[14]*_t10;
  const double _t278 = _hc2[6]*_t217 - _t106*_t175 + _t270*_t46;
  const double _t279 = _hc2[2]*_t217 - _t106*_t173 + _t268*_t46 + _t278;
  const double _t280 = _hc2[9]*_t217 - _t106*_t178 + _t272*_t46 + _t278;
  const double _t281 = (0.3e1 / 0.2e1)*_t19;
  const double d4F_dna4 = _hc3[0]*_t224 + 0.12e2*_t126 + 0.4e1*_t130 + 0.12e2*_t131 + 0.4e1*_t158 + _t19*_t225 + 0.24e2*_t25*_t72 + 0.24e2*_t33*_t58 + na*(_hc2[0]*((0.1e1 / 0.216e3)*_hc1[4]*_t227*_t7 + (0.2e1 / 0.9e1)*_t127*_t65 + (0.40e2 / 0.81e2)*_t128*_t132 + _t226*_t37 - _t228) + _hc3[0]*_t228 + 0.4e1*_t129*_t35 + 0.4e1*_t157*_t38 + _t20*(_hc3[5]*_t231 + (0.40e2 / 0.3e1)*_t143*_t16*_t61 + _t147*_t236 + (0.6160e4 / 0.81e2)*_t229*_t63 - _t233*_t71 - _t29*(-_hc3[6]*_t139 - 0.224e3 / 0.27e2*_t140*_t229*gaa - _t235*_t32) - _t32*(-_hc3[6]*_t133*_t16 - _hc3[9]*_t139 + (0.56e2 / 0.9e1)*_t10*_t11*_t146*_t68 - _t134*_t136*_t145 - _t235*_t29 - _t32*(_hc3[10]*_t16*_t62 + _hc3[12]*_t70 + _t237*_t67 - _t32*(-_hc3[13]*_t29 - _hc3[14]*_t32))) + (0.3520e4 / 0.27e2)*_t64*ta/pow(na, 0.7e1)) + _t21*(_hc2[5]*_t231 - _t12*_t232*_t77 + _t154*_t236 + _t156*_t236 + _t230*_t34 - _t233*_t78 - _t32*(-_hc2[2]*_t139 + (0.56e2 / 0.9e1)*_t10*_t11*_t150*_t68 - _t243 - _t32*(_hc2[3]*_t70 + _t240 - _t32*(-_hc2[4]*_t32 - _t238))) - _t32*(-_hc2[9]*_t139 + (0.56e2 / 0.9e1)*_t10*_t11*_t155*_t68 - _t243 - _t32*(_hc2[12]*_t70 + _t242 - _t32*(-_hc2[14]*_t32 - _t241)))) + _t224*_t33 + _t225*_t25 + 0.12e2*_t58*_t72 + 0.6e1*_t74*_t79);
  const double d4F_dna3_dgaa = _t117*_t88 + 0.3e1*_t159 + 0.3e1*_t160 + 0.6e1*_t161 + 0.3e1*_t181 + _t19*_t244 + na*(_t118*_t88 + _t124*_t43 + _t129*_t47 + 0.3e1*_t180*_t38 + _t20*((0.56e2 / 0.9e1)*_t10*_t11*_t169*_t68 + (0.28e2 / 0.9e1)*_t10*_t40*_t68*_t71 - 0.440e3 / 0.27e2*_t134*_t84 - _t147*_t91 + (0.80e2 / 0.9e1)*_t15*_t166*_t61*ta - 0.140e3 / 0.27e2*_t229*_t81 - _t245*_t42 - _t29*((0.22e2 / 0.9e1)*_t141 + _t163*_t165 - _t246*_t32) - _t32*(_hc3[9]*_t248 - _t146*_t91 + _t162*_t247 + _t167*_t67 - _t246*_t29 - _t32*(-_hc3[13]*_t168*_t40 - _hc3[14]*_t164 - _t10*_t188*_t87))) + _t21*((0.56e2 / 0.9e1)*_t10*_t11*_t177*_t68 + (0.56e2 / 0.9e1)*_t10*_t11*_t179*_t68 + (0.28e2 / 0.9e1)*_t10*_t40*_t68*_t77 + (0.28e2 / 0.9e1)*_t10*_t40*_t68*_t78 - _t139*_t93 - _t139*_t96 - _t154*_t91 - _t156*_t91 - _t171*_t245 - _t245*_t90 - _t32*(_hc2[2]*_t248 - _t150*_t91 + _t173*_t70 + _t257 - _t32*(-_hc2[3]*_t91 - _t250*_t32 - _t253)) - _t32*(_hc2[9]*_t248 - _t155*_t91 + _t178*_t70 + _t257 - _t32*(-_hc2[12]*_t91 - _t256 - _t258*_t32))) + _t244*_t25 + 0.3e1*_t74*_t98);
  const double d4F_dna3_dta = _t101*_t117 + _t102*_t118 + _t19*_t259 + na*(_t101*_t118 + _t102*_t125 + _t20*((0.56e2 / 0.9e1)*_t10*_t11*_t184*_t68 - _t133*_t49 - 0.400e3 / 0.9e1*_t135 - _t143*_t183 - _t32*(_t144*_t15 + _t145*_t182 - _t32*(-_hc3[10]*_t183 - _t100*_t237))) + _t25*_t259);
  const double d4F_dna2_dgaa2 = -_t105*_t186 + _t187 + _t196*_t52 + 0.2e1*_t197 + 0.2e1*_t203 + na*(-_hc3[5]*_t106*_t58 + (0.1e1 / 0.2e1)*_t111*_t58 + _t114*_t74 + _t196*_t51 + _t20*((0.20e2 / 0.9e1)*_hc3[10]*_t10*_t109*_t262*ta + (0.14e2 / 0.9e1)*_hc3[12]*_t134*_t40 - _hc3[5]*_t261 + (0.7e1 / 0.9e1)*_hc3[9]*_t109*_t132*_t15 + (0.1e1 / 0.3e1)*_t10*_t103*_t30*_t71 - _t169*_t263 - 0.20e2 / 0.9e1*_t220*_t65*ta - _t29*(-_hc3[13]*_t264 + (0.1e1 / 0.3e1)*_hc3[6]*_t10*_t103*_t30 - _t140*_t265) - _t32*((0.5e1 / 0.6e1)*_hc3[10]*_t103*_t85*ta - _hc3[14]*_t264 + (0.1e1 / 0.3e1)*_hc3[9]*_t10*_t103*_t30 - _t109*_t191*_t192*_t266 - _t247*_t265)) + 0.2e1*_t202*_t38 + _t21*(-_hc2[1]*_t104*_t260 - _hc2[5]*_t261 + (0.1e1 / 0.3e1)*_t10*_t103*_t30*_t77 + (0.1e1 / 0.3e1)*_t10*_t103*_t30*_t78 + (0.28e2 / 0.9e1)*_t10*_t11*_t200*_t68 + (0.28e2 / 0.9e1)*_t10*_t11*_t201*_t68 + (0.28e2 / 0.9e1)*_t10*_t40*_t68*_t93 + (0.28e2 / 0.9e1)*_t10*_t40*_t68*_t96 - _t177*_t263 - _t179*_t263 - _t32*((0.1e1 / 0.3e1)*_hc2[2]*_t10*_t103*_t30 - _t173*_t263 - _t268*_t32 - _t271) - _t32*((0.1e1 / 0.3e1)*_hc2[9]*_t10*_t103*_t30 - _t178*_t263 - _t271 - _t272*_t32)));
  const double d4F_dna2_dgaa_dta = _t207*_t52 + _t208*_t51 + na*(_t20*((0.28e2 / 0.9e1)*_hc3[10]*_t10*_t262 + (0.68e2 / 0.9e1)*_hc3[6]*_t40*_t65 - _t166*_t183 - _t184*_t91 - _t32*(-_t167*_t206 - _t205*_t266)) + _t207*_t51 + _t208*_t59);
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna_dgaa3 = _t219 + na*(_t186*_t212 + _t20*((0.5e1 / 0.4e1)*_hc3[10]*_t10*_t192*_t214*ta - 0.5e1 / 0.12e2*_hc3[13]*_t103*_t16*_t276 - _hc3[5]*_t275 - 0.5e1 / 0.4e1*_hc3[6]*_t273*ta + (0.1e1 / 0.2e1)*_hc3[9]*_t15*_t214*_t61 - 0.1e1 / 0.3e1*_t109*_t262*_t274) + (0.1e1 / 0.2e1)*_t209*_t25 + _t21*(-_hc2[1]*_t275 - _hc2[5]*_t275 + _t10*_t103*_t30*_t93 + _t10*_t103*_t30*_t96 - _t200*_t277 - _t201*_t277 - _t279*_t32 - _t280*_t32) - _t215*_t25*_t27 + _t218*_t38);
  const double d4F_dna_dgaa2_dta = _t223 + na*(_t20*((0.3e1 / 0.2e1)*_hc3[6]*_t103*_t85 - 0.3e1 / 0.2e1*_t195 - 0.2e1 / 0.3e1*_t234*_t276*_t40) - _t221*_t25 + _t222*_t25);
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dgaa4 = na*(-_hc3[12]*_t273*_t281 - 0.15e2 / 0.8e1*_t107*_t282*_t9 + (0.1e1 / 0.4e1)*_t19*_t192*_t214*_t274 + _t21*(-_hc2[5]*_t283*_t9 + (0.9e1 / 0.8e1)*_t10*_t210*_t9*_t93 + (0.9e1 / 0.8e1)*_t10*_t210*_t9*_t96 + (0.1e1 / 0.2e1)*_t10*_t279*_t40*_t9 + (0.1e1 / 0.2e1)*_t10*_t280*_t40*_t9 - _t200*_t284 - _t201*_t284 - _t283*_t44) + (0.15e2 / 0.8e1)*_t213*_t81/(gaa * gaa * gaa));
  const double d4F_dgaa3_dta = na*(_hc3[6]*_t204*_t210*_t281 + _t103*_t108*_t229*_t234 - _t137*_t193*_t214*_t281);
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dta4 = 0;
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
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na);
  const double _t5 = _t4 <= 0;
  const double _t6 = -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = _t4 > 0;
  const double _t8 = na - nb;
  const double _t9 = _t2*_t8;
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = my_piecewise3(_t7, _t9, _t10);
  const double _t12 = xc_log1p(_t11);
  const double _t13 = xc_expm1(-0.1e1 / 0.3e1*_t12);
  const double _t14 = my_piecewise3(_t5, _t6, _t13) + 0.1e1;
  const double _t15 = POW_1_3(0.12e2);
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = _t16/POW_1_3(_t1);
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = _t2*(-_t3 + 0.2e1*nb);
  const double _t21 = _t20 <= 0;
  const double _t22 = _t20 > 0;
  const double _t23 = my_piecewise3(_t22, -_t9, _t10);
  const double _t24 = xc_log1p(_t23);
  const double _t25 = xc_expm1(-0.1e1 / 0.3e1*_t24);
  const double _t26 = my_piecewise3(_t21, _t6, _t25) + 0.1e1;
  const double _t27 = POW_1_3(0.6e1);
  const double _t28 = sqrt(gaa);
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t30 = _t28*_t29;
  const double _t31 = sqrt(gbb);
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t36 = na <= p->dens_threshold || 0.2e1*_t2*na <= p->zeta_threshold;
  const double _t37 = xc_expm1(_t12);
  const double _t38 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t10, _t37) + 0.1e1 / 0.2e1;
  const double _t40 = nb <= p->dens_threshold || 0.2e1*_t2*nb <= p->zeta_threshold;
  const double _t41 = xc_expm1(_t24);
  const double _t42 = (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t10, _t41) + 0.1e1 / 0.2e1;
  double _hc0[15];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t19*_t26, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t18*_t27, _t9, _hc2);
  double _hc3[15];
  bc95_gperp(p, _t30, _t33, _hc3);
  double _hc4[15];
  bc95_gpar(p, _t30, _t34*ta, _hc4);
  double _hc5[15];
  bc95_gpar(p, _t33, _t35*tb, _hc5);
  const double _t39 = my_piecewise3(_t36, 0, _hc0[0]*_t38);
  const double _t43 = my_piecewise3(_t40, 0, _hc1[0]*_t42);
  const double _t44 = _hc2[0] - _t39 - _t43;
  const double _t45 = _hc3[0]*_t44 + _hc4[0]*_t39 + _hc5[0]*_t43;
  const double zk = _t45;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = (0.5e1 / 0.3e1)*_t46;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t51 = (0.4e1 / 0.3e1)*_t50;
  const double _t54 = _t28*_t51;
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = _t56*_t8;
  const double _t58 = -_t2 + _t57;
  const double _t59 = -_t58;
  const double _t60 = my_piecewise3(_t7, _t59, 0);
  const double _t61 = _t11 + 0.1e1;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t62*(_t37 + 0.1e1);
  const double _t64 = my_piecewise3(_t5, 0, _t60*_t63);
  const double _t66 = _t16/(_t1 * POW_1_3(_t1));
  const double _t67 = _t15*_t66;
  const double _t68 = (0.1e1 / 0.6e1)*_t67;
  const double _t69 = -_t14*_t68;
  const double _t70 = _t13 + 0.1e1;
  const double _t71 = _t60*_t70;
  const double _t72 = (0.1e1 / 0.3e1)*_t62;
  const double _t73 = _t15*my_piecewise3(_t5, 0, -_t71*_t72);
  const double _t74 = _t18*_t73 + _t69;
  const double _t78 = my_piecewise3(_t22, _t58, 0);
  const double _t79 = _t23 + 0.1e1;
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = _t80*(_t41 + 0.1e1);
  const double _t82 = my_piecewise3(_t21, 0, _t78*_t81);
  const double _t84 = -_t26*_t68;
  const double _t85 = _t25 + 0.1e1;
  const double _t86 = _t78*_t85;
  const double _t87 = (0.1e1 / 0.3e1)*_t80;
  const double _t88 = my_piecewise3(_t21, 0, -_t86*_t87);
  const double _t89 = _t19*_t88 + _t84;
  const double _t94 = (0.1e1 / 0.6e1)*_t66;
  const double _t99 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t100 = (0.5e1 / 0.3e1)*_t99;
  const double _t103 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t104 = (0.4e1 / 0.3e1)*_t103;
  const double _t107 = _t104*_t31;
  const double _t109 = _t2 + _t57;
  const double _t110 = -_t109;
  const double _t111 = my_piecewise3(_t7, _t110, 0);
  const double _t112 = my_piecewise3(_t5, 0, _t111*_t63);
  const double _t113 = _t70*_t72;
  const double _t114 = my_piecewise3(_t5, 0, -_t111*_t113);
  const double _t115 = _t114*_t19 + _t69;
  const double _t118 = my_piecewise3(_t22, _t109, 0);
  const double _t119 = my_piecewise3(_t21, 0, _t118*_t81);
  const double _t120 = _t85*_t87;
  const double _t121 = my_piecewise3(_t21, 0, -_t118*_t120);
  const double _t122 = _t121*_t19 + _t84;
  const double _t128 = (0.1e1 / (_t28));
  const double _t132 = _t128*_t29;
  const double _t136 = (0.1e1 / (_t31));
  const double _t140 = _t136*_t32;
  const double _t48 = _hc4[1]*_t47;
  const double _t49 = _hc4[5]*_t28;
  const double _t52 = -_t48*ta - _t49*_t51;
  const double _t53 = _t39*_t52;
  const double _t55 = _hc3[5]*_t44;
  const double _t65 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t75 = _hc0[5]*_t38;
  const double _t76 = my_piecewise3(_t36, 0, _t64*_t65 + _t74*_t75);
  const double _t77 = _hc4[0]*_t76;
  const double _t83 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t90 = _hc1[5]*_t42;
  const double _t91 = my_piecewise3(_t40, 0, _t82*_t83 + _t89*_t90);
  const double _t92 = _hc5[0]*_t91;
  const double _t93 = _hc2[5]*_t27;
  const double _t95 = _t93*_t94;
  const double _t96 = _hc2[1]*_t59 - _t76 - _t91 - _t95;
  const double _t97 = _hc3[0]*_t96;
  const double _t98 = _t53 - _t54*_t55 + _t77 + _t92 + _t97;
  const double _t101 = _hc5[1]*_t100;
  const double _t102 = _hc5[5]*_t31;
  const double _t105 = -_t101*tb - _t102*_t104;
  const double _t106 = _t105*_t43;
  const double _t108 = _hc3[1]*_t44;
  const double _t116 = my_piecewise3(_t36, 0, _t112*_t65 + _t115*_t75);
  const double _t117 = _hc4[0]*_t116;
  const double _t123 = my_piecewise3(_t40, 0, _t119*_t83 + _t122*_t90);
  const double _t124 = _hc5[0]*_t123;
  const double _t125 = _hc2[1]*_t110 - _t116 - _t123 - _t95;
  const double _t126 = _hc3[0]*_t125;
  const double _t127 = _t106 - _t107*_t108 + _t117 + _t124 + _t126;
  const double _t129 = _hc4[5]*_t128;
  const double _t130 = _t129*_t29;
  const double _t131 = (0.1e1 / 0.2e1)*_t130;
  const double _t133 = _hc3[5]*_t132;
  const double _t134 = (0.1e1 / 0.2e1)*_t44;
  const double _t135 = _t131*_t39 + _t133*_t134;
  const double _t137 = _hc5[5]*_t136;
  const double _t138 = _t137*_t32;
  const double _t139 = (0.1e1 / 0.2e1)*_t138;
  const double _t141 = _hc3[1]*_t140;
  const double _t142 = _t134*_t141 + _t139*_t43;
  const double _t143 = _hc4[1]*_t34;
  const double _t144 = _t143*_t39;
  const double _t145 = _hc5[1]*_t35;
  const double _t146 = _t145*_t43;
  const double dF_dna = _t1*_t98 + _t45;
  const double dF_dnb = _t1*_t127 + _t45;
  const double dF_dgaa = _t1*_t135;
  const double dF_dgbb = _t1*_t142;
  const double dF_dta = _t1*_t144;
  const double dF_dtb = _t1*_t146;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t147 = _t28*_t50;
  const double _t148 = (0.8e1 / 0.3e1)*_t147;
  const double _t149 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t150 = (0.40e2 / 0.9e1)*_t149;
  const double _t152 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t153 = (0.28e2 / 0.9e1)*_t152;
  const double _t154 = pow(na, -0.5e1);
  const double _t155 = (0.20e2 / 0.9e1)*_t154;
  const double _t162 = (0.16e2 / 0.9e1)*gaa;
  const double _t163 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t166 = _t153*_t28;
  const double _t169 = 0.2e1*_t56;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t171 = 0.2e1*_t170;
  const double _t172 = _t171*_t8;
  const double _t173 = -_t169 + _t172;
  const double _t174 = my_piecewise3(_t7, _t173, 0);
  const double _t175 = my_piecewise3(_t5, 0, _t174*_t63);
  const double _t176 = (_t74 * _t74);
  const double _t179 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t180 = _t16*_t179;
  const double _t181 = (0.2e1 / 0.9e1)*_t180;
  const double _t182 = _t14*_t15;
  const double _t183 = _t181*_t182;
  const double _t184 = _t66*_t73;
  const double _t185 = -0.1e1 / 0.3e1*_t184;
  const double _t186 = (0.1e1 / (_t61 * _t61));
  const double _t187 = (_t60 * _t60);
  const double _t188 = my_piecewise3(_t5, 0, -_t113*_t174 + (0.4e1 / 0.9e1)*_t186*_t187*_t70);
  const double _t189 = _t183 + _t185 + _t188*_t19;
  const double _t192 = my_piecewise3(_t22, -_t173, 0);
  const double _t193 = my_piecewise3(_t21, 0, _t192*_t81);
  const double _t194 = (_t89 * _t89);
  const double _t197 = _t15*_t26;
  const double _t198 = _t181*_t197;
  const double _t199 = _t67*_t88;
  const double _t200 = -0.1e1 / 0.3e1*_t199;
  const double _t201 = (0.1e1 / (_t79 * _t79));
  const double _t202 = (_t78 * _t78);
  const double _t203 = my_piecewise3(_t21, 0, -_t120*_t192 + (0.4e1 / 0.9e1)*_t201*_t202*_t85);
  const double _t204 = _t19*_t203 + _t198 + _t200;
  const double _t208 = _t27*_t94;
  const double _t216 = (0.16e2 / 0.9e1)*_t147;
  const double _t217 = _t103*_t31;
  const double _t224 = my_piecewise3(_t7, _t172, 0);
  const double _t225 = my_piecewise3(_t5, 0, _t224*_t63);
  const double _t228 = (0.1e1 / 0.2e1)*_t112;
  const double _t230 = _t114*_t67;
  const double _t231 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t111*_t186*_t60*_t70 - _t113*_t224);
  const double _t232 = _t183 - 0.1e1 / 0.6e1*_t184 + _t19*_t231 - 0.1e1 / 0.6e1*_t230;
  const double _t235 = my_piecewise3(_t22, -_t172, 0);
  const double _t236 = my_piecewise3(_t21, 0, _t235*_t81);
  const double _t237 = (0.1e1 / 0.2e1)*_t119;
  const double _t241 = _t121*_t67;
  const double _t242 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t118*_t201*_t78*_t85 - _t120*_t235);
  const double _t243 = _t19*_t242 + _t198 - 0.1e1 / 0.6e1*_t199 - 0.1e1 / 0.6e1*_t241;
  const double _t251 = (0.8e1 / 0.3e1)*_t31;
  const double _t252 = _t103*_t251;
  const double _t253 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t254 = (0.40e2 / 0.9e1)*_t253;
  const double _t256 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t257 = (0.28e2 / 0.9e1)*_t256;
  const double _t258 = pow(nb, -0.5e1);
  const double _t259 = (0.20e2 / 0.9e1)*_t258;
  const double _t266 = (0.16e2 / 0.9e1)*gbb;
  const double _t267 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t270 = _t257*_t31;
  const double _t273 = _t169 + _t172;
  const double _t274 = my_piecewise3(_t7, _t273, 0);
  const double _t275 = my_piecewise3(_t5, 0, _t274*_t63);
  const double _t276 = (_t115 * _t115);
  const double _t277 = -0.1e1 / 0.3e1*_t230;
  const double _t278 = (_t111 * _t111);
  const double _t279 = my_piecewise3(_t5, 0, -_t113*_t274 + (0.4e1 / 0.9e1)*_t186*_t278*_t70);
  const double _t280 = _t183 + _t19*_t279 + _t277;
  const double _t283 = my_piecewise3(_t22, -_t273, 0);
  const double _t284 = my_piecewise3(_t21, 0, _t283*_t81);
  const double _t285 = (_t122 * _t122);
  const double _t286 = -0.1e1 / 0.3e1*_t241;
  const double _t287 = (_t118 * _t118);
  const double _t288 = my_piecewise3(_t21, 0, -_t120*_t283 + (0.4e1 / 0.9e1)*_t201*_t287*_t85);
  const double _t289 = _t19*_t288 + _t198 + _t286;
  const double _t295 = (0.2e1 / 0.3e1)*_t149;
  const double _t296 = (0.2e1 / 0.3e1)*_t50;
  const double _t297 = (0.1e1 / (na * na * na * na));
  const double _t298 = (0.5e1 / 0.6e1)*_t297;
  const double _t304 = _t128*_t296;
  const double _t310 = _t28*_t296;
  const double _t314 = (0.2e1 / 0.3e1)*_t103;
  const double _t315 = _t31*_t314;
  const double _t321 = (0.2e1 / 0.3e1)*_t253;
  const double _t322 = (0.1e1 / (nb * nb * nb * nb));
  const double _t323 = (0.5e1 / 0.6e1)*_t322;
  const double _t330 = _t136*_t314;
  const double _t334 = (0.4e1 / 0.3e1)*_t297;
  const double _t341 = (0.4e1 / 0.3e1)*_t322;
  const double _t346 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t347 = (0.1e1 / (_t346));
  const double _t349 = (0.1e1 / 0.4e1)*_t29;
  const double _t352 = (0.1e1 / (gaa));
  const double _t356 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t357 = (0.1e1 / (_t356));
  const double _t359 = (0.1e1 / 0.4e1)*_t32;
  const double _t362 = (0.1e1 / (gbb));
  const double _t365 = (0.1e1 / (na * na * na));
  const double _t369 = (0.1e1 / (nb * nb * nb));
  const double _t151 = _hc4[1]*_t150;
  const double _t156 = _hc4[6]*_t28;
  const double _t157 = _t156*ta;
  const double _t158 = _hc4[6]*_t47;
  const double _t159 = -_hc4[9]*_t54 - _t158*ta;
  const double _t160 = _t151*ta + _t153*_t49 + _t155*_t157 - _t159*_t54;
  const double _t161 = _t160*_t39;
  const double _t164 = _hc3[9]*_t44;
  const double _t165 = _t163*_t164;
  const double _t167 = _t52*_t76;
  const double _t168 = _hc3[5]*_t96;
  const double _t177 = _hc0[9]*_t38;
  const double _t178 = _hc0[5]*_t74;
  const double _t190 = my_piecewise3(_t36, 0, _t175*_t65 + _t176*_t177 + _t178*_t64 + _t189*_t75);
  const double _t191 = _hc4[0]*_t190;
  const double _t195 = _hc1[9]*_t42;
  const double _t196 = _hc1[5]*_t89;
  const double _t205 = my_piecewise3(_t40, 0, _t193*_t83 + _t194*_t195 + _t196*_t82 + _t204*_t90);
  const double _t206 = _hc5[0]*_t205;
  const double _t207 = _t181*_t93;
  const double _t209 = -_hc2[9]*_t208;
  const double _t210 = _hc2[6]*_t59 + _t209;
  const double _t211 = -_hc2[6]*_t208;
  const double _t212 = _hc2[2]*_t59 + _t211;
  const double _t213 = _hc2[1]*_t173 - _t190 - _t205 + _t207 - _t208*_t210 + _t212*_t59;
  const double _t214 = _hc3[0]*_t213;
  const double _t215 = -_t148*_t168 + _t161 + _t162*_t165 + _t166*_t55 + 0.2e1*_t167 + _t191 + _t206 + _t214;
  const double _t218 = _t217*_t44;
  const double _t219 = _hc3[6]*_t218;
  const double _t220 = _t116*_t52;
  const double _t221 = _t105*_t91;
  const double _t222 = _hc3[1]*_t96;
  const double _t223 = _hc3[5]*_t125;
  const double _t226 = _hc0[5]*_t115;
  const double _t227 = (0.1e1 / 0.2e1)*_t226;
  const double _t229 = _t177*_t74;
  const double _t233 = my_piecewise3(_t36, 0, _t115*_t229 + _t178*_t228 + _t225*_t65 + _t227*_t64 + _t232*_t75);
  const double _t234 = _hc4[0]*_t233;
  const double _t238 = _hc1[5]*_t122;
  const double _t239 = (0.1e1 / 0.2e1)*_t238;
  const double _t240 = _t195*_t89;
  const double _t244 = my_piecewise3(_t40, 0, _t122*_t240 + _t196*_t237 + _t236*_t83 + _t239*_t82 + _t243*_t90);
  const double _t245 = _hc5[0]*_t244;
  const double _t246 = _hc2[2]*_t110 + _t211;
  const double _t247 = _hc2[6]*_t110 + _t209;
  const double _t248 = _t207 - _t208*_t247;
  const double _t249 = _hc2[1]*_t172 - _t233 - _t244 + _t246*_t59 + _t248;
  const double _t250 = _hc3[0]*_t249;
  const double _t255 = _hc5[1]*_t254;
  const double _t260 = _hc5[6]*_t31;
  const double _t261 = _t260*tb;
  const double _t262 = _hc5[6]*_t100;
  const double _t263 = -_hc5[9]*_t107 - _t262*tb;
  const double _t264 = _t102*_t257 - _t107*_t263 + _t255*tb + _t259*_t261;
  const double _t265 = _t264*_t43;
  const double _t268 = _hc3[2]*_t267;
  const double _t269 = _t266*_t268;
  const double _t271 = 0.2e1*_t105;
  const double _t272 = _hc3[1]*_t125;
  const double _t281 = my_piecewise3(_t36, 0, _t112*_t226 + _t177*_t276 + _t275*_t65 + _t280*_t75);
  const double _t282 = _hc4[0]*_t281;
  const double _t290 = my_piecewise3(_t40, 0, _t119*_t238 + _t195*_t285 + _t284*_t83 + _t289*_t90);
  const double _t291 = _hc5[0]*_t290;
  const double _t292 = _hc2[1]*_t273 + _t110*_t246 + _t248 - _t281 - _t290;
  const double _t293 = _hc3[0]*_t292;
  const double _t294 = _t108*_t270 + _t123*_t271 - _t252*_t272 + _t265 + _t269*_t44 + _t282 + _t291 + _t293;
  const double _t299 = _hc4[6]*_t128;
  const double _t300 = _t299*ta;
  const double _t301 = -_hc4[9]*_t295 - _t129*_t296 - _t298*_t300;
  const double _t302 = _t301*_t39;
  const double _t303 = _t164*_t295;
  const double _t305 = _t130*_t76;
  const double _t306 = _t132*_t168;
  const double _t307 = _t302 - _t303 - _t304*_t55 + (0.1e1 / 0.2e1)*_t305 + (0.1e1 / 0.2e1)*_t306;
  const double _t308 = _t140*_t44;
  const double _t309 = _hc3[6]*_t308;
  const double _t311 = _t138*_t91;
  const double _t312 = _t140*_t222;
  const double _t313 = -_t309*_t310 + (0.1e1 / 0.2e1)*_t311 + (0.1e1 / 0.2e1)*_t312;
  const double _t316 = _hc3[6]*_t44;
  const double _t317 = _t132*_t316;
  const double _t318 = _t116*_t130;
  const double _t319 = _t125*_t133;
  const double _t320 = -_t315*_t317 + (0.1e1 / 0.2e1)*_t318 + (0.1e1 / 0.2e1)*_t319;
  const double _t324 = _hc5[6]*_t136;
  const double _t325 = _t324*tb;
  const double _t326 = -_hc5[9]*_t321 - _t137*_t314 - _t323*_t325;
  const double _t327 = _t326*_t43;
  const double _t328 = _hc3[2]*_t321;
  const double _t329 = _t328*_t44;
  const double _t331 = _t123*_t138;
  const double _t332 = _t125*_t141;
  const double _t333 = -_t108*_t330 + _t327 - _t329 + (0.1e1 / 0.2e1)*_t331 + (0.1e1 / 0.2e1)*_t332;
  const double _t335 = -_t156*_t334 - _t48;
  const double _t336 = _t335*_t39;
  const double _t337 = _t143*_t76;
  const double _t338 = _t336 + _t337;
  const double _t339 = _t145*_t91;
  const double _t340 = _t116*_t143;
  const double _t342 = -_t101 - _t260*_t341;
  const double _t343 = _t342*_t43;
  const double _t344 = _t123*_t145;
  const double _t345 = _t343 + _t344;
  const double _t348 = _hc4[5]*_t347;
  const double _t350 = _t348*_t349;
  const double _t351 = _t350*_t39;
  const double _t353 = _t347*_t55;
  const double _t354 = _t349*_t353;
  const double _t355 = (0.1e1 / 0.4e1)*_t132*_t309;
  const double _t358 = _hc5[5]*_t357;
  const double _t360 = _t358*_t359;
  const double _t361 = _t360*_t43;
  const double _t363 = _t108*_t357;
  const double _t364 = _t359*_t363;
  const double _t366 = _t299*_t365;
  const double _t367 = (0.1e1 / 0.2e1)*_t366;
  const double _t368 = _t367*_t39;
  const double _t370 = _t324*_t369;
  const double _t371 = (0.1e1 / 0.2e1)*_t370;
  const double _t372 = _t371*_t43;
  const double d2F_dna2 = _t1*_t215 - _t148*_t55 + 0.2e1*_t53 + 0.2e1*_t77 + 0.2e1*_t92 + 0.2e1*_t97;
  const double d2F_dna_dnb = _t1*(-_t107*_t222 + _t216*_t219 + _t220 + _t221 - _t223*_t54 + _t234 + _t245 + _t250) + _t127 + _t98;
  const double d2F_dnb2 = _t1*_t294 + 0.2e1*_t106 - _t108*_t252 + 0.2e1*_t117 + 0.2e1*_t124 + 0.2e1*_t126;
  const double d2F_dna_dgaa = _t1*_t307 + _t135;
  const double d2F_dna_dgbb = _t1*_t313 + _t142;
  const double d2F_dnb_dgaa = _t1*_t320 + _t135;
  const double d2F_dnb_dgbb = _t1*_t333 + _t142;
  const double d2F_dna_dta = _t1*_t338 + _t144;
  const double d2F_dna_dtb = _t1*_t339 + _t146;
  const double d2F_dnb_dta = _t1*_t340 + _t144;
  const double d2F_dnb_dtb = _t1*_t345 + _t146;
  const double d2F_dgaa2 = _t1*((0.1e1 / 0.4e1)*_hc3[9]*_t352*_t44*_t46 + (0.1e1 / 0.4e1)*_hc4[9]*_t352*_t39*_t46 - _t351 - _t354);
  const double d2F_dgaa_dgbb = _t1*_t355;
  const double d2F_dgbb2 = _t1*((0.1e1 / 0.4e1)*_hc3[2]*_t362*_t44*_t99 + (0.1e1 / 0.4e1)*_hc5[9]*_t362*_t43*_t99 - _t361 - _t364);
  const double d2F_dgaa_dta = _t1*_t368;
  const double d2F_dgbb_dtb = _t1*_t372;
  const double d2F_dta2 = 0;
  const double d2F_dtb2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t373 = (0.16e2 / 0.3e1)*gaa;
  const double _t374 = _t152*_t28;
  const double _t375 = (0.28e2 / 0.3e1)*_t374;
  const double _t376 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t377 = _t376*gaa;
  const double _t380 = pow(na, -0.7e1);
  const double _t382 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t383 = (0.280e3 / 0.27e2)*_t382;
  const double _t384 = _t28*_t383;
  const double _t385 = (0.440e3 / 0.27e2)*_t163;
  const double _t387 = pow(na, -0.6e1);
  const double _t394 = _t155*_t28;
  const double _t406 = 0.6e1*_t170;
  const double _t407 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t408 = _t407*_t8;
  const double _t409 = 0.6e1*_t408;
  const double _t410 = -_t406 + _t409;
  const double _t411 = -_t410;
  const double _t412 = my_piecewise3(_t7, _t411, 0);
  const double _t413 = my_piecewise3(_t5, 0, _t412*_t63);
  const double _t414 = (_t74 * _t74 * _t74);
  const double _t420 = (0.3e1 / 0.2e1)*_t189;
  const double _t421 = (0.4e1 / 0.9e1)*_t180;
  const double _t422 = _t182*_t421;
  const double _t423 = _t15*_t17;
  const double _t424 = _t188*_t423;
  const double _t425 = -0.2e1 / 0.3e1*_t184 + _t422 + _t424;
  const double _t426 = _t16/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t427 = (0.14e2 / 0.27e2)*_t426;
  const double _t428 = -_t182*_t427;
  const double _t429 = (0.2e1 / 0.3e1)*_t180;
  const double _t430 = _t188*_t67;
  const double _t431 = (0.1e1 / (_t61 * _t61 * _t61));
  const double _t432 = (0.28e2 / 0.27e2)*_t431;
  const double _t433 = (_t60 * _t60 * _t60)*_t70;
  const double _t434 = my_piecewise3(_t5, 0, -_t113*_t412 + (0.4e1 / 0.3e1)*_t174*_t186*_t60*_t70 - _t432*_t433);
  const double _t435 = _t19*_t434 + _t428 + _t429*_t73 - 0.1e1 / 0.2e1*_t430;
  const double _t438 = my_piecewise3(_t22, _t410, 0);
  const double _t439 = my_piecewise3(_t21, 0, _t438*_t81);
  const double _t440 = (_t89 * _t89 * _t89);
  const double _t446 = (0.3e1 / 0.2e1)*_t204;
  const double _t447 = _t197*_t421;
  const double _t448 = _t203*_t423;
  const double _t449 = -0.2e1 / 0.3e1*_t199 + _t447 + _t448;
  const double _t450 = -_t197*_t427;
  const double _t451 = _t15*_t88;
  const double _t452 = _t203*_t67;
  const double _t453 = (0.1e1 / (_t79 * _t79 * _t79));
  const double _t454 = (0.28e2 / 0.27e2)*_t453;
  const double _t455 = (_t78 * _t78 * _t78)*_t85;
  const double _t456 = my_piecewise3(_t21, 0, -_t120*_t438 + (0.4e1 / 0.3e1)*_t192*_t201*_t78*_t85 - _t454*_t455);
  const double _t457 = _t19*_t456 + _t429*_t451 + _t450 - 0.1e1 / 0.2e1*_t452;
  const double _t462 = _t27*_t421;
  const double _t463 = 0.2e1*_t173;
  const double _t464 = _t181*_t27;
  const double _t478 = _t163*gaa;
  const double _t483 = _t162*_t163;
  const double _t491 = -_t171 + _t409;
  const double _t492 = -_t491;
  const double _t493 = my_piecewise3(_t7, _t492, 0);
  const double _t494 = my_piecewise3(_t5, 0, _t493*_t63);
  const double _t497 = _t115*_t74;
  const double _t502 = _t231*_t423;
  const double _t503 = _t185 + _t277 + _t422 + _t502;
  const double _t504 = _t432*_t70;
  const double _t505 = _t187*_t504;
  const double _t506 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t111*_t174*_t186*_t70 - _t111*_t505 - _t113*_t493 + (0.8e1 / 0.9e1)*_t186*_t224*_t60*_t70);
  const double _t507 = _t15*_t181;
  const double _t508 = _t421*_t73;
  const double _t509 = (0.1e1 / 0.3e1)*_t67;
  const double _t510 = -_t231*_t509 + _t428;
  const double _t511 = _t114*_t507 + _t19*_t506 - 0.1e1 / 0.6e1*_t430 + _t508 + _t510;
  const double _t514 = my_piecewise3(_t22, _t491, 0);
  const double _t515 = my_piecewise3(_t21, 0, _t514*_t81);
  const double _t518 = _t122*_t89;
  const double _t523 = _t242*_t423;
  const double _t524 = _t200 + _t286 + _t447 + _t523;
  const double _t525 = _t454*_t85;
  const double _t526 = _t202*_t525;
  const double _t527 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t118*_t192*_t201*_t85 - _t118*_t526 - _t120*_t514 + (0.8e1 / 0.9e1)*_t201*_t235*_t78*_t85);
  const double _t528 = _t421*_t451;
  const double _t529 = -_t242*_t509 + _t450;
  const double _t530 = _t121*_t507 + _t19*_t527 - 0.1e1 / 0.6e1*_t452 + _t528 + _t529;
  const double _t543 = _t267*gbb;
  const double _t546 = _t256*_t31;
  const double _t555 = _t171 + _t409;
  const double _t556 = my_piecewise3(_t7, -_t555, 0);
  const double _t557 = my_piecewise3(_t5, 0, _t556*_t63);
  const double _t558 = (0.1e1 / 0.2e1)*_t275;
  const double _t559 = (0.1e1 / 0.2e1)*_t276;
  const double _t562 = (0.1e1 / 0.2e1)*_t280;
  const double _t564 = my_piecewise3(_t5, 0, (0.8e1 / 0.9e1)*_t111*_t186*_t224*_t70 - _t113*_t556 + (0.4e1 / 0.9e1)*_t186*_t274*_t60*_t70 - _t278*_t432*_t71);
  const double _t565 = _t279*_t67;
  const double _t566 = _t15*_t421;
  const double _t567 = _t114*_t566;
  const double _t568 = _t181*_t73 + _t19*_t564 + _t510 - 0.1e1 / 0.6e1*_t565 + _t567;
  const double _t571 = my_piecewise3(_t22, _t555, 0);
  const double _t572 = my_piecewise3(_t21, 0, _t571*_t81);
  const double _t573 = (0.1e1 / 0.2e1)*_t285;
  const double _t574 = (0.1e1 / 0.2e1)*_t284;
  const double _t577 = (0.1e1 / 0.2e1)*_t289;
  const double _t579 = my_piecewise3(_t21, 0, (0.8e1 / 0.9e1)*_t118*_t201*_t235*_t85 - _t120*_t571 + (0.4e1 / 0.9e1)*_t201*_t283*_t78*_t85 - _t287*_t454*_t86);
  const double _t580 = _t288*_t67;
  const double _t581 = _t121*_t566;
  const double _t582 = _t181*_t451 + _t19*_t579 + _t529 - 0.1e1 / 0.6e1*_t580 + _t581;
  const double _t592 = (0.28e2 / 0.3e1)*_t546;
  const double _t595 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t596 = _t595*gbb;
  const double _t597 = (0.112e3 / 0.9e1)*_t596;
  const double _t598 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t599 = (0.280e3 / 0.27e2)*_t598;
  const double _t600 = _t31*_t599;
  const double _t601 = pow(nb, -0.7e1);
  const double _t604 = (0.440e3 / 0.27e2)*_t267;
  const double _t606 = pow(nb, -0.6e1);
  const double _t613 = _t259*_t31;
  const double _t623 = _t406 + _t409;
  const double _t624 = -_t623;
  const double _t625 = my_piecewise3(_t7, _t624, 0);
  const double _t626 = my_piecewise3(_t5, 0, _t625*_t63);
  const double _t627 = (_t115 * _t115 * _t115);
  const double _t629 = (0.3e1 / 0.2e1)*_t276;
  const double _t630 = (0.3e1 / 0.2e1)*_t280;
  const double _t631 = _t279*_t423;
  const double _t632 = -0.2e1 / 0.3e1*_t230 + _t422 + _t631;
  const double _t633 = _t15*_t429;
  const double _t634 = (_t111 * _t111 * _t111);
  const double _t635 = my_piecewise3(_t5, 0, (0.4e1 / 0.3e1)*_t111*_t186*_t274*_t70 - _t113*_t625 - _t504*_t634);
  const double _t636 = _t114*_t633 + _t19*_t635 + _t428 - 0.1e1 / 0.2e1*_t565;
  const double _t639 = my_piecewise3(_t22, _t623, 0);
  const double _t640 = my_piecewise3(_t21, 0, _t639*_t81);
  const double _t641 = (_t122 * _t122 * _t122);
  const double _t642 = (0.3e1 / 0.2e1)*_t285;
  const double _t644 = (0.3e1 / 0.2e1)*_t289;
  const double _t645 = _t288*_t423;
  const double _t646 = -0.2e1 / 0.3e1*_t241 + _t447 + _t645;
  const double _t647 = (_t118 * _t118 * _t118);
  const double _t648 = my_piecewise3(_t21, 0, (0.4e1 / 0.3e1)*_t118*_t201*_t283*_t85 - _t120*_t639 - _t525*_t647);
  const double _t649 = _t121*_t633 + _t19*_t648 + _t450 - 0.1e1 / 0.2e1*_t580;
  const double _t656 = (0.4e1 / 0.3e1)*_t149;
  const double _t657 = _t128*_t51;
  const double _t659 = _t28*_t387;
  const double _t661 = (0.14e2 / 0.9e1)*_t152;
  const double _t662 = _t128*_t661;
  const double _t663 = (0.14e2 / 0.9e1)*_t163;
  const double _t665 = _t128*_t154;
  const double _t666 = (0.20e2 / 0.9e1)*_t665;
  const double _t682 = _t128*_t50;
  const double _t691 = _t103*_t136;
  const double _t698 = _t132*_t543;
  const double _t700 = (0.14e2 / 0.9e1)*_t256;
  const double _t701 = _t31*_t700;
  const double _t707 = _t104*_t136;
  const double _t709 = _t136*_t700;
  const double _t710 = _t31*_t606;
  const double _t712 = (0.14e2 / 0.9e1)*_t267;
  const double _t714 = _t136*_t258;
  const double _t715 = (0.20e2 / 0.9e1)*_t714;
  const double _t723 = (0.16e2 / 0.3e1)*_t154;
  const double _t724 = _t28*_t334;
  const double _t736 = (0.16e2 / 0.3e1)*_t258;
  const double _t737 = _t31*_t341;
  const double _t744 = _t149*_t352;
  const double _t745 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t746 = _t352*_t745;
  const double _t747 = (0.5e1 / 0.12e2)*_t746;
  const double _t749 = (0.1e1 / 0.3e1)*_t665;
  const double _t752 = (0.1e1 / 0.3e1)*_t744;
  const double _t755 = _t347*_t349;
  const double _t757 = (0.1e1 / 0.4e1)*_t46;
  const double _t758 = _t352*_t757;
  const double _t764 = (0.1e1 / 0.3e1)*_t50;
  const double _t767 = _t28*_t764;
  const double _t773 = _t357*_t359;
  const double _t775 = (0.1e1 / 0.4e1)*_t99;
  const double _t776 = _t362*_t775;
  const double _t780 = (0.1e1 / 0.3e1)*_t103;
  const double _t781 = _t31*_t780;
  const double _t789 = _t136*_t780;
  const double _t792 = _t253*_t362;
  const double _t793 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t794 = _t362*_t793;
  const double _t795 = (0.5e1 / 0.12e2)*_t794;
  const double _t799 = (0.1e1 / 0.3e1)*_t714;
  const double _t804 = (0.2e1 / 0.3e1)*_t745;
  const double _t805 = (0.3e1 / 0.2e1)*_t297;
  const double _t814 = (0.2e1 / 0.3e1)*_t793;
  const double _t815 = (0.3e1 / 0.2e1)*_t322;
  const double _t820 = _t297*_t347;
  const double _t821 = (0.1e1 / 0.8e1)*_t820;
  const double _t823 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t825 = (0.3e1 / 0.8e1)*_t29;
  const double _t827 = (gaa * gaa);
  const double _t828 = (0.1e1 / (_t827));
  const double _t829 = (0.3e1 / 0.8e1)*_t46;
  const double _t836 = (0.1e1 / 0.8e1)*_t347;
  const double _t837 = _t29*_t836;
  const double _t839 = (0.1e1 / 0.8e1)*_t357;
  const double _t840 = _t32*_t839;
  const double _t842 = _t322*_t357;
  const double _t843 = (0.1e1 / 0.8e1)*_t842;
  const double _t845 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t847 = (0.3e1 / 0.8e1)*_t32;
  const double _t849 = (gbb * gbb);
  const double _t850 = (0.1e1 / (_t849));
  const double _t851 = (0.3e1 / 0.8e1)*_t99;
  const double _t854 = _t850*_t851;
  const double _t378 = _t164*_t377;
  const double _t379 = (0.64e2 / 0.27e2)*_t44;
  const double _t381 = _hc3[12]*_t346*_t380;
  const double _t386 = _hc4[1]*_t385;
  const double _t388 = _t156*_t387;
  const double _t389 = _hc4[10]*_t163;
  const double _t390 = _t153*_t156 + _t162*_t389;
  const double _t391 = _t390*_t47;
  const double _t392 = _hc4[6]*_t150;
  const double _t393 = _hc4[10]*ta;
  const double _t395 = _hc4[10]*_t47;
  const double _t396 = -_hc4[12]*_t54 - _t395*ta;
  const double _t397 = _hc4[9]*_t166 + _t392*ta + _t393*_t394 - _t396*_t54;
  const double _t398 = (0.56e2 / 0.9e1)*_t152*_t159*_t28 - _t383*_t49 - _t386*ta - 0.320e3 / 0.27e2*_t388*ta - _t391*ta - _t397*_t54;
  const double _t399 = _t39*_t398;
  const double _t400 = _t160*_t76;
  const double _t401 = _hc3[9]*_t96;
  const double _t402 = _t163*_t401;
  const double _t403 = _t190*_t52;
  const double _t404 = _hc3[5]*_t147;
  const double _t405 = 0.4e1*_t213;
  const double _t415 = _hc0[12]*_t38;
  const double _t416 = (0.3e1 / 0.2e1)*_t178;
  const double _t417 = _hc0[9]*_t176;
  const double _t418 = (0.3e1 / 0.2e1)*_t417;
  const double _t419 = _hc0[5]*_t64;
  const double _t436 = my_piecewise3(_t36, 0, _t175*_t416 + _t189*_t229 + _t229*_t425 + _t413*_t65 + _t414*_t415 + _t418*_t64 + _t419*_t420 + _t435*_t75);
  const double _t437 = _hc4[0]*_t436;
  const double _t441 = _hc1[12]*_t42;
  const double _t442 = (0.3e1 / 0.2e1)*_t196;
  const double _t443 = _hc1[9]*_t194;
  const double _t444 = (0.3e1 / 0.2e1)*_t443;
  const double _t445 = _hc1[5]*_t82;
  const double _t458 = my_piecewise3(_t40, 0, _t193*_t442 + _t204*_t240 + _t240*_t449 + _t439*_t83 + _t440*_t441 + _t444*_t82 + _t445*_t446 + _t457*_t90);
  const double _t459 = _hc5[0]*_t458;
  const double _t460 = _t427*_t93;
  const double _t461 = -_t460;
  const double _t465 = _hc2[9]*_t464;
  const double _t466 = -_hc2[12]*_t208;
  const double _t467 = _hc2[10]*_t59 + _t466;
  const double _t468 = _hc2[10]*_t208;
  const double _t469 = _hc2[7]*_t59 - _t468;
  const double _t470 = _hc2[6]*_t173 - _t208*_t467 + _t465 + _t469*_t59;
  const double _t471 = _hc2[6]*_t464;
  const double _t472 = -_hc2[7]*_t208;
  const double _t473 = _hc2[3]*_t59 + _t472;
  const double _t474 = _hc2[2]*_t173 - _t208*_t469 + _t471 + _t473*_t59;
  const double _t475 = _hc2[1]*_t411 - _t208*_t470 + _t210*_t462 + _t212*_t463 - _t436 - _t458 + _t461 + _t474*_t59;
  const double _t476 = _hc3[0]*_t475;
  const double _t477 = _t168*_t375 + _t373*_t402 - 0.112e3 / 0.9e1*_t378 - _t379*_t381 - _t384*_t55 + _t399 + 0.3e1*_t400 + 0.3e1*_t403 - _t404*_t405 + _t437 + _t459 + _t476;
  const double _t479 = _hc3[10]*_t478;
  const double _t480 = _t219*_t374;
  const double _t481 = _t116*_t160;
  const double _t482 = _hc3[9]*_t125;
  const double _t484 = (0.32e2 / 0.9e1)*_t96;
  const double _t485 = _hc3[6]*_t147;
  const double _t486 = _t217*_t485;
  const double _t487 = _t105*_t205;
  const double _t488 = _t233*_t52;
  const double _t489 = _hc3[1]*_t107;
  const double _t490 = _hc3[5]*_t249;
  const double _t495 = _t176*_t415;
  const double _t496 = _hc0[9]*_t64;
  const double _t498 = _hc0[5]*_t112;
  const double _t499 = (0.1e1 / 0.2e1)*_t498;
  const double _t500 = _t115*_t177;
  const double _t501 = _hc0[5]*_t232;
  const double _t512 = my_piecewise3(_t36, 0, _t115*_t495 + _t175*_t227 + _t178*_t225 + _t189*_t499 + _t189*_t500 + _t228*_t417 + _t229*_t503 + _t494*_t65 + _t496*_t497 + _t501*_t64 + _t511*_t75);
  const double _t513 = _hc4[0]*_t512;
  const double _t516 = _t194*_t441;
  const double _t517 = _hc1[9]*_t82;
  const double _t519 = _hc1[5]*_t119;
  const double _t520 = (0.1e1 / 0.2e1)*_t519;
  const double _t521 = _t122*_t195;
  const double _t522 = _hc1[5]*_t243;
  const double _t531 = my_piecewise3(_t40, 0, _t122*_t516 + _t193*_t239 + _t196*_t236 + _t204*_t520 + _t204*_t521 + _t237*_t443 + _t240*_t524 + _t515*_t83 + _t517*_t518 + _t522*_t82 + _t530*_t90);
  const double _t532 = _hc5[0]*_t531;
  const double _t533 = _hc2[7]*_t110 - _t468;
  const double _t534 = _hc2[10]*_t110 + _t466;
  const double _t535 = -_t208*_t534 + _t465;
  const double _t536 = _hc2[6]*_t172 + _t533*_t59 + _t535;
  const double _t537 = _hc2[3]*_t110 + _t472;
  const double _t538 = -_t208*_t533 + _t471;
  const double _t539 = _hc2[2]*_t172 + _t537*_t59 + _t538;
  const double _t540 = _hc2[1]*_t492 + _t172*_t212 + _t173*_t246 - _t208*_t536 + _t210*_t464 + _t247*_t464 + _t461 - _t512 - _t531 + _t539*_t59;
  const double _t541 = _hc3[0]*_t540;
  const double _t542 = (0.32e2 / 0.9e1)*_t147*_t219 - _t148*_t223 + 0.2e1*_t220 + 0.2e1*_t221 - _t222*_t252 + 0.2e1*_t234 + 0.2e1*_t245 + 0.2e1*_t250;
  const double _t544 = _hc3[7]*_t147;
  const double _t545 = _t543*_t544;
  const double _t547 = _t316*_t546;
  const double _t548 = _t147*_t547;
  const double _t549 = _t264*_t91;
  const double _t550 = _t125*_t217;
  const double _t551 = _t485*_t550;
  const double _t552 = _t281*_t52;
  const double _t553 = _hc3[5]*_t292;
  const double _t554 = _hc3[1]*_t252;
  const double _t560 = _t276*_t415;
  const double _t561 = _hc0[9]*_t112;
  const double _t563 = 0.2e1*_t500;
  const double _t569 = my_piecewise3(_t36, 0, _t112*_t501 + _t178*_t558 + _t225*_t226 + _t229*_t280 + _t232*_t563 + _t419*_t562 + _t496*_t559 + _t497*_t561 + _t557*_t65 + _t560*_t74 + _t568*_t75);
  const double _t570 = _hc4[0]*_t569;
  const double _t575 = _t285*_t441;
  const double _t576 = _hc1[9]*_t119;
  const double _t578 = 0.2e1*_t521;
  const double _t583 = my_piecewise3(_t40, 0, _t119*_t522 + _t196*_t574 + _t236*_t238 + _t240*_t289 + _t243*_t578 + _t445*_t577 + _t517*_t573 + _t518*_t576 + _t572*_t83 + _t575*_t89 + _t582*_t90);
  const double _t584 = _hc5[0]*_t583;
  const double _t585 = _hc2[6]*_t273 + _t110*_t533 + _t535;
  const double _t586 = _t208*_t585;
  const double _t587 = _hc2[2]*_t273 + _t110*_t537 + _t538;
  const double _t588 = -_hc2[1]*_t171 - _hc2[1]*_t409 + (0.4e1 / 0.9e1)*_t16*_t179*_t247*_t27 + 0.4e1*_t170*_t246*_t8 - _t460 - _t569 - _t583 - _t586 + _t587*_t59;
  const double _t589 = _hc3[0]*_t588;
  const double _t590 = _t268*gbb;
  const double _t591 = (0.16e2 / 0.3e1)*_t590;
  const double _t593 = 0.6e1*_t105;
  const double _t594 = _hc3[2]*_t44;
  const double _t602 = _hc3[3]*_t356;
  const double _t603 = _t601*_t602;
  const double _t605 = _hc5[1]*_t604;
  const double _t607 = _t260*_t606;
  const double _t608 = _hc5[10]*_t267;
  const double _t609 = _t257*_t260 + _t266*_t608;
  const double _t610 = _t100*_t609;
  const double _t611 = _hc5[6]*_t254;
  const double _t612 = _hc5[10]*tb;
  const double _t614 = _hc5[10]*_t100;
  const double _t615 = -_hc5[12]*_t107 - _t614*tb;
  const double _t616 = _hc5[9]*_t270 - _t107*_t615 + _t611*tb + _t612*_t613;
  const double _t617 = -_t102*_t599 - _t107*_t616 + (0.56e2 / 0.9e1)*_t256*_t263*_t31 - _t605*tb - 0.320e3 / 0.27e2*_t607*tb - _t610*tb;
  const double _t618 = _t43*_t617;
  const double _t619 = 0.3e1*_t264;
  const double _t620 = 0.3e1*_t105;
  const double _t621 = 0.4e1*_t292;
  const double _t622 = _hc3[1]*_t217;
  const double _t628 = (0.3e1 / 0.2e1)*_t226;
  const double _t637 = my_piecewise3(_t36, 0, _t275*_t628 + _t280*_t500 + _t415*_t627 + _t498*_t630 + _t500*_t632 + _t561*_t629 + _t626*_t65 + _t636*_t75);
  const double _t638 = _hc4[0]*_t637;
  const double _t643 = (0.3e1 / 0.2e1)*_t238;
  const double _t650 = my_piecewise3(_t40, 0, _t284*_t643 + _t289*_t521 + _t441*_t641 + _t519*_t644 + _t521*_t646 + _t576*_t642 + _t640*_t83 + _t649*_t90);
  const double _t651 = _hc5[0]*_t650;
  const double _t652 = 0.2e1*_t246;
  const double _t653 = _hc2[1]*_t624 + _t110*_t587 + _t247*_t462 + _t273*_t652 + _t461 - _t586 - _t637 - _t650;
  const double _t654 = _hc3[0]*_t653;
  const double _t655 = -_t108*_t600 + _t123*_t619 + _t125*_t591 + _t272*_t592 + _t290*_t620 - _t379*_t603 - _t594*_t597 + _t618 - _t621*_t622 + _t638 + _t651 + _t654;
  const double _t658 = (0.8e1 / 0.9e1)*_t44;
  const double _t660 = _hc3[12]*_t659;
  const double _t664 = _hc4[6]*ta;
  const double _t667 = -_hc4[10]*_t295 - _hc4[6]*_t304;
  const double _t668 = _t47*_t667;
  const double _t669 = -_hc4[12]*_t295 - _hc4[9]*_t304 - _t128*_t298*_t393;
  const double _t670 = _hc4[9]*_t663 + _t129*_t661 - _t159*_t304 - _t54*_t669 + _t664*_t666 - _t668*ta;
  const double _t671 = _t39*_t670;
  const double _t672 = 0.2e1*_t76;
  const double _t673 = (0.1e1 / 0.2e1)*_t213;
  const double _t674 = _t131*_t190 + _t133*_t673 + (0.10e2 / 0.3e1)*_t165 - _t168*_t657 + _t301*_t672 - _t401*_t656 + _t55*_t662 + _t658*_t660 + _t671;
  const double _t675 = _t140*_t479;
  const double _t676 = _t28*_t309;
  const double _t677 = _t140*_t96;
  const double _t678 = _hc3[6]*_t677;
  const double _t679 = _t139*_t205 + _t141*_t673 - _t54*_t678 + _t658*_t675 + _t661*_t676;
  const double _t680 = _hc3[10]*_t149;
  const double _t681 = _t217*_t658;
  const double _t683 = _hc3[6]*_t682;
  const double _t684 = _t116*_t301;
  const double _t685 = _hc3[6]*_t132;
  const double _t686 = _t315*_t685;
  const double _t687 = _t130*_t233;
  const double _t688 = _t133*_t249;
  const double _t689 = _hc3[7]*_t253;
  const double _t690 = _t147*_t658;
  const double _t692 = _hc3[6]*_t691;
  const double _t693 = _t326*_t91;
  const double _t694 = _t125*_t140;
  const double _t695 = _hc3[6]*_t310;
  const double _t696 = _t138*_t244;
  const double _t697 = _t141*_t249;
  const double _t699 = _hc3[7]*_t698;
  const double _t702 = _t107*_t685;
  const double _t703 = (0.1e1 / 0.2e1)*_t292;
  const double _t704 = -_t125*_t702 + _t131*_t281 + _t133*_t703 + _t317*_t701 + _t658*_t699;
  const double _t705 = _hc3[2]*_t253;
  const double _t706 = (0.4e1 / 0.3e1)*_t705;
  const double _t708 = (0.10e2 / 0.3e1)*_t268;
  const double _t711 = _hc3[3]*_t710;
  const double _t713 = _hc5[6]*tb;
  const double _t716 = -_hc5[10]*_t321 - _hc5[6]*_t330;
  const double _t717 = _t100*_t716;
  const double _t718 = -_hc5[12]*_t321 - _hc5[9]*_t330 - _t136*_t323*_t612;
  const double _t719 = _hc5[9]*_t712 - _t107*_t718 + _t137*_t700 - _t263*_t330 + _t713*_t715 - _t717*tb;
  const double _t720 = _t43*_t719;
  const double _t721 = 0.2e1*_t123;
  const double _t722 = _t108*_t709 - _t125*_t706 + _t139*_t290 + _t141*_t703 - _t272*_t707 + _t326*_t721 + _t44*_t708 + _t658*_t711 + _t720;
  const double _t725 = -_hc4[10]*_t724 - _t158;
  const double _t726 = _t151 + _t156*_t723 - _t54*_t725;
  const double _t727 = _t39*_t726;
  const double _t728 = _t143*_t190;
  const double _t729 = _t335*_t672 + _t727 + _t728;
  const double _t730 = _t145*_t205;
  const double _t731 = _t116*_t335;
  const double _t732 = _t143*_t233;
  const double _t733 = _t342*_t91;
  const double _t734 = _t145*_t244;
  const double _t735 = _t143*_t281;
  const double _t738 = -_hc5[10]*_t737 - _t262;
  const double _t739 = -_t107*_t738 + _t255 + _t260*_t736;
  const double _t740 = _t43*_t739;
  const double _t741 = _t145*_t290;
  const double _t742 = _t342*_t721 + _t740 + _t741;
  const double _t743 = (0.1e1 / 0.3e1)*_hc4[12];
  const double _t748 = (0.1e1 / 0.3e1)*_hc4[5]*_t347*_t50 + (0.5e1 / 0.12e2)*_hc4[6]*_t297*_t347*ta - 0.1e1 / 0.3e1*_hc4[9]*_t744 - _t393*_t747 - _t665*_t743;
  const double _t750 = _hc3[12]*_t44;
  const double _t751 = _t749*_t750;
  const double _t753 = _t164*_t752;
  const double _t754 = _t350*_t76;
  const double _t756 = _t168*_t755;
  const double _t759 = _hc4[9]*_t352;
  const double _t760 = _t757*_t759;
  const double _t761 = _t164*_t758 - _t351 - _t354 + _t39*_t760;
  const double _t762 = (0.1e1 / 0.3e1)*_t44;
  const double _t763 = _t140*_t680;
  const double _t765 = _t128*_t309;
  const double _t766 = -0.1e1 / 0.4e1*_hc3[6]*_t128*_t136*_t29*_t32*_t96 + _t762*_t763 + _t764*_t765;
  const double _t768 = _t362*_t44;
  const double _t769 = _hc3[7]*_t99;
  const double _t770 = _t768*_t769;
  const double _t771 = _t767*_t770;
  const double _t772 = _t360*_t91;
  const double _t774 = _t222*_t773;
  const double _t777 = _hc5[9]*_t362;
  const double _t778 = _t775*_t777;
  const double _t779 = -_t361 - _t364 + _t43*_t778 + _t594*_t776;
  const double _t782 = _t44*_t46;
  const double _t783 = _hc3[10]*_t352;
  const double _t784 = _t782*_t783;
  const double _t785 = _t781*_t784;
  const double _t786 = _t116*_t350;
  const double _t787 = _t223*_t755;
  const double _t788 = _t132*_t689;
  const double _t790 = -0.1e1 / 0.4e1*_hc3[6]*_t125*_t128*_t136*_t29*_t32 + _t317*_t789 + _t762*_t788;
  const double _t791 = (0.1e1 / 0.3e1)*_hc5[12];
  const double _t796 = (0.1e1 / 0.3e1)*_hc5[5]*_t103*_t357 + (0.5e1 / 0.12e2)*_hc5[6]*_t322*_t357*tb - 0.1e1 / 0.3e1*_hc5[9]*_t792 - _t612*_t795 - _t714*_t791;
  const double _t797 = (0.1e1 / 0.3e1)*_t705;
  const double _t798 = _t768*_t797;
  const double _t800 = _hc3[3]*_t44;
  const double _t801 = _t799*_t800;
  const double _t802 = _t123*_t360;
  const double _t803 = _t272*_t773;
  const double _t806 = -_hc4[10]*_t804 - _t299*_t805;
  const double _t807 = _t39*_t806;
  const double _t808 = _t366*_t76;
  const double _t809 = _t807 + (0.1e1 / 0.2e1)*_t808;
  const double _t810 = _t370*_t91;
  const double _t811 = (0.1e1 / 0.2e1)*_t810;
  const double _t812 = _t116*_t366;
  const double _t813 = (0.1e1 / 0.2e1)*_t812;
  const double _t816 = -_hc5[10]*_t814 - _t324*_t815;
  const double _t817 = _t43*_t816;
  const double _t818 = _t123*_t370;
  const double _t819 = _t817 + (0.1e1 / 0.2e1)*_t818;
  const double _t822 = _hc4[12]*_t821;
  const double _t824 = _hc4[5]*_t823;
  const double _t826 = _t824*_t825;
  const double _t830 = _hc4[9]*_t828*_t829;
  const double _t831 = _t55*_t823;
  const double _t832 = _t164*_t828;
  const double _t833 = _t39*_t822 + _t39*_t826 - _t39*_t830 + _t750*_t821 + _t825*_t831 - _t829*_t832;
  const double _t834 = _t46*_t783;
  const double _t835 = (0.1e1 / 0.8e1)*_t834;
  const double _t838 = _t308*_t835 - _t309*_t837;
  const double _t841 = _t317*_t840;
  const double _t844 = _hc5[12]*_t843;
  const double _t846 = _hc5[5]*_t845;
  const double _t848 = _t846*_t847;
  const double _t852 = _hc5[9]*_t850*_t851;
  const double _t853 = _t108*_t845;
  const double _t855 = _t43*_t844 + _t43*_t848 - _t43*_t852 - _t594*_t854 + _t800*_t843 + _t847*_t853;
  const double _t856 = (0.1e1 / 0.4e1)*_t39;
  const double _t857 = _hc4[10]*_t382;
  const double _t858 = _t352*_t857;
  const double _t859 = _hc4[6]*_t365;
  const double _t860 = _t347*_t859;
  const double _t861 = _t856*_t858 - _t856*_t860;
  const double _t862 = (0.1e1 / 0.4e1)*_t43;
  const double _t863 = _hc5[10]*_t598;
  const double _t864 = _t362*_t863;
  const double _t865 = _hc5[6]*_t369;
  const double _t866 = _t357*_t865;
  const double _t867 = _t862*_t864 - _t862*_t866;
  const double d3F_dna3 = _t1*_t477 - 0.8e1*_t147*_t168 + 0.3e1*_t161 + _t165*_t373 + 0.6e1*_t167 + 0.3e1*_t191 + 0.3e1*_t206 + 0.3e1*_t214 + _t375*_t55;
  const double d3F_dna2_dnb = _t1*(-_t148*_t490 + _t166*_t223 - _t213*_t489 - _t217*_t379*_t479 - 0.112e3 / 0.27e2*_t480 + _t481 + _t482*_t483 + _t484*_t486 + _t487 + 0.2e1*_t488 + _t513 + _t532 + _t541) + _t215 + _t542;
  const double d3F_dna_dnb2 = _t1*(_t222*_t270 + _t244*_t271 - _t249*_t554 + _t269*_t96 - _t379*_t545 - _t54*_t553 - 0.112e3 / 0.27e2*_t548 + _t549 + (0.32e2 / 0.9e1)*_t551 + _t552 + _t570 + _t584 + _t589) + _t294 + _t542;
  const double d3F_dnb3 = _t1*_t655 + _t108*_t592 + _t123*_t593 - 0.8e1*_t217*_t272 + 0.3e1*_t265 + 0.3e1*_t282 + 0.3e1*_t291 + 0.3e1*_t293 + _t44*_t591;
  const double d3F_dna2_dgaa = _t1*_t674 - _t164*_t656 + 0.2e1*_t302 + _t305 + _t306 - _t55*_t657;
  const double d3F_dna2_dgbb = _t1*_t679 - _t309*_t54 + _t311 + _t312;
  const double d3F_dna_dnb_dgaa = _t1*(-_t223*_t304 - _t295*_t482 + _t680*_t681 + _t681*_t683 + _t684 - _t686*_t96 + (0.1e1 / 0.2e1)*_t687 + (0.1e1 / 0.2e1)*_t688) + _t307 + _t320;
  const double d3F_dna_dnb_dgbb = _t1*(-_t222*_t330 - _t328*_t96 + _t689*_t690 + _t690*_t692 + _t693 - _t694*_t695 + (0.1e1 / 0.2e1)*_t696 + (0.1e1 / 0.2e1)*_t697) + _t313 + _t333;
  const double d3F_dnb2_dgaa = _t1*_t704 - _t107*_t317 + _t318 + _t319;
  const double d3F_dnb2_dgbb = _t1*_t722 - _t108*_t707 + 0.2e1*_t327 + _t331 + _t332 - _t44*_t706;
  const double d3F_dna2_dta = _t1*_t729 + 0.2e1*_t336 + 0.2e1*_t337;
  const double d3F_dna2_dtb = _t1*_t730 + 0.2e1*_t339;
  const double d3F_dna_dnb_dta = _t1*(_t731 + _t732) + _t338 + _t340;
  const double d3F_dna_dnb_dtb = _t1*(_t733 + _t734) + _t339 + _t345;
  const double d3F_dnb2_dta = _t1*_t735 + 0.2e1*_t340;
  const double d3F_dnb2_dtb = _t1*_t742 + 0.2e1*_t343 + 0.2e1*_t344;
  const double d3F_dna_dgaa2 = _t1*((0.1e1 / 0.3e1)*_hc3[5]*_t347*_t44*_t50 + (0.1e1 / 0.4e1)*_hc3[9]*_t352*_t46*_t96 + (0.1e1 / 0.4e1)*_hc4[9]*_t352*_t46*_t76 + _t39*_t748 - _t751 - _t753 - _t754 - _t756) + _t761;
  const double d3F_dna_dgaa_dgbb = -_t1*_t766 + _t355;
  const double d3F_dna_dgbb2 = _t1*((0.1e1 / 0.4e1)*_hc3[2]*_t362*_t96*_t99 + (0.1e1 / 0.3e1)*_hc3[6]*_t28*_t32*_t357*_t44*_t50 + (0.1e1 / 0.4e1)*_hc5[9]*_t362*_t91*_t99 - _t771 - _t772 - _t774) + _t779;
  const double d3F_dnb_dgaa2 = _t1*((0.1e1 / 0.3e1)*_hc3[6]*_t103*_t29*_t31*_t347*_t44 + (0.1e1 / 0.4e1)*_hc3[9]*_t125*_t352*_t46 + (0.1e1 / 0.4e1)*_hc4[9]*_t116*_t352*_t46 - _t785 - _t786 - _t787) + _t761;
  const double d3F_dnb_dgaa_dgbb = -_t1*_t790 + _t355;
  const double d3F_dnb_dgbb2 = _t1*((0.1e1 / 0.3e1)*_hc3[1]*_t103*_t357*_t44 + (0.1e1 / 0.4e1)*_hc3[2]*_t125*_t362*_t99 + (0.1e1 / 0.4e1)*_hc5[9]*_t123*_t362*_t99 + _t43*_t796 - _t798 - _t801 - _t802 - _t803) + _t779;
  const double d3F_dna_dgaa_dta = _t1*_t809 + _t368;
  const double d3F_dna_dgbb_dtb = _t1*_t811 + _t372;
  const double d3F_dnb_dgaa_dta = _t1*_t813 + _t368;
  const double d3F_dnb_dgbb_dtb = _t1*_t819 + _t372;
  const double d3F_dna_dta2 = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dgaa3 = _t1*_t833;
  const double d3F_dgaa2_dgbb = _t1*_t838;
  const double d3F_dgaa_dgbb2 = (0.1e1 / 0.8e1)*_hc3[7]*_t1*_t128*_t29*_t362*_t44*_t99 - _t1*_t841;
  const double d3F_dgbb3 = _t1*_t855;
  const double d3F_dgaa2_dta = _t1*_t861;
  const double d3F_dgbb2_dtb = _t1*_t867;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dgbb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dtb3 = 0;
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
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t869 = _t28*_t382;
  const double _t870 = (0.1120e4 / 0.27e2)*_t869;
  const double _t871 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t873 = (0.3640e4 / 0.81e2)*_t745;
  const double _t875 = _t47*ta;
  const double _t880 = 0.24e2*_t407;
  const double _t881 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t882 = -_t880 + _t881;
  const double _t883 = my_piecewise3(_t7, _t882, 0);
  const double _t886 = 0.3e1*_t175;
  const double _t888 = _t182*_t429;
  const double _t892 = 0.2e1*_t435;
  const double _t893 = (0.28e2 / 0.27e2)*_t426;
  const double _t894 = -_t182*_t893;
  const double _t895 = (0.4e1 / 0.3e1)*_t180;
  const double _t896 = (0.140e3 / 0.81e2)*_t16/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t897 = _t182*_t896;
  const double _t898 = (0.56e2 / 0.27e2)*_t426;
  const double _t899 = _t15*_t895;
  const double _t900 = (0.2e1 / 0.3e1)*_t67;
  const double _t901 = (0.280e3 / 0.81e2)/(_t61 * _t61 * _t61 * _t61);
  const double _t902 = _t70*_t901;
  const double _t903 = _t186*_t70;
  const double _t904 = (0.4e1 / 0.3e1)*_t903;
  const double _t905 = _t186*_t71;
  const double _t906 = _t431*_t70;
  const double _t907 = _t187*_t906;
  const double _t909 = my_piecewise3(_t22, -_t882, 0);
  const double _t912 = 0.3e1*_t193;
  const double _t914 = _t197*_t429;
  const double _t918 = 0.2e1*_t457;
  const double _t919 = -_t197*_t893;
  const double _t920 = _t197*_t896;
  const double _t921 = (0.280e3 / 0.81e2)/(_t79 * _t79 * _t79 * _t79);
  const double _t922 = _t85*_t921;
  const double _t923 = _t201*_t85;
  const double _t924 = (0.4e1 / 0.3e1)*_t923;
  const double _t925 = _t201*_t86;
  const double _t926 = _t453*_t85;
  const double _t927 = _t202*_t926;
  const double _t930 = (0.14e2 / 0.9e1)*_t426;
  const double _t932 = _t27*_t429;
  const double _t933 = _t27*_t427;
  const double _t950 = _t346*_t380;
  const double _t956 = 0.12e2*_t407;
  const double _t957 = _t881 - _t956;
  const double _t958 = my_piecewise3(_t7, _t957, 0);
  const double _t959 = _t115*_t176;
  const double _t962 = (0.3e1 / 0.2e1)*_t497;
  const double _t969 = (0.8e1 / 0.9e1)*_t180;
  const double _t970 = -_t231*_t900 + _t894;
  const double _t971 = (0.28e2 / 0.9e1)*_t224;
  const double _t972 = (0.4e1 / 0.9e1)*_t903;
  const double _t973 = _t111*_t431*_t71;
  const double _t974 = (0.28e2 / 0.9e1)*_t973;
  const double _t975 = _t15*_t427;
  const double _t976 = (0.1e1 / 0.2e1)*_t67;
  const double _t977 = _t231*_t633 + _t897;
  const double _t979 = my_piecewise3(_t22, -_t957, 0);
  const double _t981 = (0.3e1 / 0.2e1)*_t518;
  const double _t983 = _t122*_t194;
  const double _t990 = -_t242*_t900 + _t919;
  const double _t991 = (0.28e2 / 0.9e1)*_t235;
  const double _t992 = (0.4e1 / 0.9e1)*_t923;
  const double _t993 = _t118*_t453*_t86;
  const double _t994 = (0.28e2 / 0.9e1)*_t993;
  const double _t995 = _t242*_t633 + _t920;
  const double _t1018 = my_piecewise3(_t7, _t881, 0);
  const double _t1019 = 0.2e1*_t225;
  const double _t1024 = _t114*_t15;
  const double _t1025 = _t15*_t969;
  const double _t1026 = (0.8e1 / 0.9e1)*_t903;
  const double _t1028 = my_piecewise3(_t22, -_t881, 0);
  const double _t1029 = 0.2e1*_t236;
  const double _t1034 = _t121*_t15;
  const double _t1035 = (0.8e1 / 0.9e1)*_t923;
  const double _t1044 = _t31*_t598;
  const double _t1047 = _t356*_t601;
  const double _t1051 = _t881 + _t956;
  const double _t1052 = my_piecewise3(_t7, _t1051, 0);
  const double _t1053 = 0.3e1*_t232;
  const double _t1054 = _t278*_t906;
  const double _t1056 = my_piecewise3(_t22, -_t1051, 0);
  const double _t1057 = 0.3e1*_t243;
  const double _t1058 = _t287*_t926;
  const double _t1060 = 0.2e1*_t273;
  const double _t1063 = (0.448e3 / 0.9e1)*_t596;
  const double _t1064 = (0.1120e4 / 0.27e2)*_t1044;
  const double _t1066 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1067 = (0.3640e4 / 0.81e2)*_t793;
  const double _t1069 = _t100*tb;
  const double _t1073 = _t880 + _t881;
  const double _t1074 = my_piecewise3(_t7, _t1073, 0);
  const double _t1075 = 0.3e1*_t275;
  const double _t1077 = 0.2e1*_t636;
  const double _t1079 = my_piecewise3(_t22, -_t1073, 0);
  const double _t1080 = 0.3e1*_t284;
  const double _t1082 = 0.2e1*_t649;
  const double _t1086 = (0.14e2 / 0.3e1)*_t152;
  const double _t1091 = (0.140e3 / 0.27e2)*_t382;
  const double _t1098 = (0.14e2 / 0.3e1)*_t374;
  const double _t1112 = (0.56e2 / 0.27e2)*_t374;
  const double _t1125 = (0.56e2 / 0.27e2)*_t546;
  const double _t1133 = (0.14e2 / 0.3e1)*_t546;
  const double _t1137 = (0.140e3 / 0.27e2)*_t598;
  const double _t1144 = (0.14e2 / 0.3e1)*_t256;
  const double _t1145 = _t251*_t606;
  const double _t1156 = (0.2e1 / 0.3e1)*_t665;
  const double _t1157 = (0.1e1 / 0.2e1)*_t29;
  const double _t1159 = (0.1e1 / 0.2e1)*_t46;
  const double _t1164 = (0.7e1 / 0.9e1)*_t152;
  const double _t1165 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1169 = _t32*_t357;
  const double _t1171 = (0.1e1 / 0.2e1)*_t32;
  const double _t1173 = (0.1e1 / 0.2e1)*_t99;
  const double _t1175 = _t1171*_t357;
  const double _t1176 = _t1173*_t362;
  const double _t1179 = _t347*_t764;
  const double _t1180 = _t29*_t347;
  const double _t1181 = _t1180*_t781;
  const double _t1188 = _t357*_t780;
  const double _t1192 = _t132*_t321;
  const double _t1193 = (0.7e1 / 0.9e1)*_t256;
  const double _t1194 = (0.2e1 / 0.3e1)*_t714;
  const double _t1195 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1196 = (0.1e1 / 0.6e1)*_t352;
  const double _t1197 = _t1165*_t1196;
  const double _t1198 = (0.1e1 / 0.2e1)*_t50;
  const double _t1199 = _t297*_t823;
  const double _t1200 = _t823*_t825;
  const double _t1201 = _t828*_t829;
  const double _t1203 = (0.1e1 / 0.6e1)*_t1169;
  const double _t1204 = (0.1e1 / 0.6e1)*_t362;
  const double _t1205 = _t1204*_t99;
  const double _t1206 = (0.1e1 / 0.8e1)*_t132;
  const double _t1208 = _t1198*_t28;
  const double _t1209 = _t32*_t845;
  const double _t1212 = _t845*_t847;
  const double _t1213 = (0.1e1 / 0.2e1)*_t103;
  const double _t1214 = _t1213*_t31;
  const double _t1216 = _t29*_t823;
  const double _t1218 = (0.1e1 / 0.6e1)*_t1180;
  const double _t1219 = _t1195*_t1204;
  const double _t1220 = _t322*_t845;
  const double _t1225 = (0.3e1 / 0.8e1)*_t1199;
  const double _t1226 = (0.15e2 / 0.16e2)*_t29/pow(gaa, 0.7e1 / 0.2e1);
  const double _t1227 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1228 = (0.3e1 / 0.16e2)*_t1;
  const double _t1229 = (0.3e1 / 0.8e1)*_t1220;
  const double _t1230 = (0.15e2 / 0.16e2)*_t32/pow(gbb, 0.7e1 / 0.2e1);
  const double _t1231 = (0.1e1 / (gbb * gbb * gbb));
  const double _t868 = (0.256e3 / 0.27e2)*_t381;
  const double _t872 = (0.256e3 / 0.81e2)*_t44;
  const double _t874 = _hc4[10]*_t166 + _hc4[13]*_t483;
  const double _t876 = _hc4[13]*ta;
  const double _t877 = _hc3[9]*_t213;
  const double _t878 = _hc3[5]*_t213;
  const double _t879 = (0.16e2 / 0.3e1)*_t404;
  const double _t884 = _hc0[14]*_t38;
  const double _t885 = _hc0[12]*_t414;
  const double _t887 = _hc0[5]*_t189;
  const double _t889 = _t496*_t74;
  const double _t890 = 0.2e1*_t889;
  const double _t891 = _t177*_t425;
  const double _t908 = my_piecewise3(_t36, 0, _t177*(_t189 * _t189) + 0.2e1*_t178*_t413 + _t189*_t495 + _t189*_t890 + _t189*_t891 + _t229*_t892 + _t229*(_t423*_t434 - _t430 + _t73*_t895 + _t894) + _t417*_t886 + _t419*_t892 + _t425*_t495 + _t425*_t890 + _t495*(-_t184 + (0.3e1 / 0.2e1)*_t424 + _t888) + 0.2e1*_t64*_t885 + _t65*my_piecewise3(_t5, 0, _t63*_t883) + (_t74 * _t74 * _t74 * _t74)*_t884 + _t75*(_t188*_t899 + _t19*my_piecewise3(_t5, 0, -_t113*_t883 + (_t174 * _t174)*_t904 - 0.56e2 / 0.9e1*_t174*_t907 + (0.16e2 / 0.9e1)*_t412*_t905 + (_t60 * _t60 * _t60 * _t60)*_t902) - _t434*_t900 - _t73*_t898 + _t897) + _t886*_t887);
  const double _t910 = _hc1[14]*_t42;
  const double _t911 = _hc1[12]*_t440;
  const double _t913 = _hc1[5]*_t204;
  const double _t915 = _t517*_t89;
  const double _t916 = 0.2e1*_t915;
  const double _t917 = _t195*_t449;
  const double _t928 = my_piecewise3(_t40, 0, _t195*(_t204 * _t204) + 0.2e1*_t196*_t439 + _t204*_t516 + _t204*_t916 + _t204*_t917 + _t240*_t918 + _t240*(_t423*_t456 + _t451*_t895 - _t452 + _t919) + _t443*_t912 + _t445*_t918 + _t449*_t516 + _t449*_t916 + _t516*(-_t199 + (0.3e1 / 0.2e1)*_t448 + _t914) + 0.2e1*_t82*_t911 + _t83*my_piecewise3(_t21, 0, _t81*_t909) + (_t89 * _t89 * _t89 * _t89)*_t910 + _t90*(_t19*my_piecewise3(_t21, 0, -_t120*_t909 + (_t192 * _t192)*_t924 - 0.56e2 / 0.9e1*_t192*_t927 + (0.16e2 / 0.9e1)*_t438*_t925 + (_t78 * _t78 * _t78 * _t78)*_t922) + _t203*_t899 - _t451*_t898 - _t456*_t900 + _t920) + _t912*_t913);
  const double _t929 = _t896*_t93;
  const double _t931 = _t210*_t27;
  const double _t934 = _hc2[9]*_t933;
  const double _t935 = -_t934;
  const double _t936 = _hc2[12]*_t464;
  const double _t937 = -_hc2[14]*_t208;
  const double _t938 = -_hc2[13]*_t208;
  const double _t939 = _hc2[11]*_t59 + _t938;
  const double _t940 = _hc2[10]*_t464;
  const double _t941 = _hc2[11]*_t208;
  const double _t942 = _hc2[8]*_t59 - _t941;
  const double _t943 = _hc2[7]*_t173 - _t208*_t939 + _t59*_t942 + _t940;
  const double _t944 = _hc2[6]*_t933;
  const double _t945 = -_t944;
  const double _t946 = _hc2[7]*_t464;
  const double _t947 = -_hc2[8]*_t208;
  const double _t948 = _hc3[10]*_t377;
  const double _t949 = _hc3[13]*_t217;
  const double _t951 = _t217*_t96;
  const double _t952 = (0.64e2 / 0.9e1)*_t479;
  const double _t953 = _hc3[6]*_t374;
  const double _t954 = (0.16e2 / 0.3e1)*_t486;
  const double _t955 = _hc3[9]*_t249;
  const double _t960 = _hc0[12]*_t64;
  const double _t961 = _hc0[9]*_t175;
  const double _t963 = _hc0[5]*_t225;
  const double _t964 = (0.3e1 / 0.2e1)*_t501;
  const double _t965 = _hc0[9]*_t228*_t74;
  const double _t966 = _t115*_t496;
  const double _t967 = _t415*_t497;
  const double _t968 = _t177*_t189;
  const double _t978 = my_piecewise3(_t36, 0, _t115*_t414*_t884 + _t175*_t964 + _t189*_t965 + _t189*_t967 + _t225*_t418 + _t227*_t413 + _t228*_t885 + _t229*_t511 + _t229*(_t423*_t506 - 0.1e1 / 0.3e1*_t430 + _t567 + _t73*_t969 + _t970) + _t232*_t891 + _t232*_t968 + _t416*_t494 + (0.3e1 / 0.2e1)*_t419*_t511 + _t420*_t963 + _t420*_t966 + _t425*_t965 + _t425*_t967 + _t435*_t499 + _t435*_t500 + _t495*(-0.1e1 / 0.2e1*_t184 - 0.1e1 / 0.2e1*_t230 + (0.3e1 / 0.2e1)*_t502 + _t888) + (0.3e1 / 0.2e1)*_t503*_t889 + _t65*my_piecewise3(_t5, 0, _t63*_t958) + _t75*(-_t114*_t975 + _t188*_t633 + _t19*my_piecewise3(_t5, 0, _t111*_t412*_t972 + _t111*_t433*_t901 - _t113*_t958 + _t174*_t224*_t904 - _t174*_t974 + (0.4e1 / 0.3e1)*_t493*_t905 - _t907*_t971) - _t434*_t68 - _t506*_t976 - _t73*_t930 + _t977) + (0.3e1 / 0.2e1)*_t959*_t960 + _t961*_t962);
  const double _t980 = _hc1[9]*_t193;
  const double _t982 = _hc1[12]*_t82;
  const double _t984 = _hc1[5]*_t236;
  const double _t985 = (0.3e1 / 0.2e1)*_t522;
  const double _t986 = _hc1[9]*_t237*_t89;
  const double _t987 = _t122*_t517;
  const double _t988 = _t441*_t518;
  const double _t989 = _t195*_t204;
  const double _t996 = my_piecewise3(_t40, 0, _t122*_t440*_t910 + _t193*_t985 + _t204*_t986 + _t204*_t988 + _t236*_t444 + _t237*_t911 + _t239*_t439 + _t240*_t530 + _t240*(_t423*_t527 + _t451*_t969 - 0.1e1 / 0.3e1*_t452 + _t581 + _t990) + _t243*_t917 + _t243*_t989 + _t442*_t515 + (0.3e1 / 0.2e1)*_t445*_t530 + _t446*_t984 + _t446*_t987 + _t449*_t986 + _t449*_t988 + _t457*_t520 + _t457*_t521 + _t516*(-0.1e1 / 0.2e1*_t199 - 0.1e1 / 0.2e1*_t241 + (0.3e1 / 0.2e1)*_t523 + _t914) + (0.3e1 / 0.2e1)*_t524*_t915 + _t83*my_piecewise3(_t21, 0, _t81*_t979) + _t90*(-_t121*_t975 + _t19*my_piecewise3(_t21, 0, _t118*_t438*_t992 + _t118*_t455*_t921 - _t120*_t979 + _t192*_t235*_t924 - _t192*_t994 + (0.4e1 / 0.3e1)*_t514*_t925 - _t927*_t991) + _t203*_t633 - _t451*_t930 - _t456*_t68 - _t527*_t976 + _t995) + _t980*_t981 + (0.3e1 / 0.2e1)*_t982*_t983);
  const double _t997 = _hc2[8]*_t110 - _t941;
  const double _t998 = _hc2[11]*_t110 + _t938;
  const double _t999 = -_t208*_t998 + _t940;
  const double _t1000 = _hc2[7]*_t172 + _t59*_t997 + _t999;
  const double _t1001 = _hc2[4]*_t110 + _t947;
  const double _t1002 = -_t208*_t997 + _t946;
  const double _t1003 = -_t208*(_hc2[13]*_t110 + _t937) + _t936;
  const double _t1004 = _t462*_t536 + _t929;
  const double _t1005 = 0.8e1*_t249;
  const double _t1006 = _t163*_t482;
  const double _t1007 = _t485*_t951;
  const double _t1008 = (0.128e3 / 0.27e2)*_t479;
  const double _t1009 = _hc3[7]*_t44;
  const double _t1010 = _t1009*_t267;
  const double _t1011 = _t1010*_t147;
  const double _t1012 = _t1011*gbb;
  const double _t1013 = 0.4e1*_t105;
  const double _t1014 = (0.16e2 / 0.3e1)*_t622;
  const double _t1015 = _t485*_t546;
  const double _t1016 = _hc3[1]*_t213;
  const double _t1017 = _hc3[9]*_t292;
  const double _t1020 = _hc0[12]*_t112;
  const double _t1021 = _t115*_t561;
  const double _t1022 = _t561*_t74;
  const double _t1023 = _t177*_t232;
  const double _t1027 = my_piecewise3(_t36, 0, _hc0[5]*_t175*_t562 + _hc0[9]*_t1019*_t497 + _t1019*_t501 + _t1020*_t959 + _t1021*_t189 + _t1022*_t503 + _t1023*_t503 + _t176*_t276*_t884 + _t178*_t557 + _t189*_t560 + _t226*_t494 + _t229*(_t1024*_t969 + _t423*_t564 + _t508 - 0.1e1 / 0.3e1*_t565 + _t970) + 0.2e1*_t232*_t966 + _t276*_t74*_t960 + _t280*_t495 + _t280*_t889 + _t280*_t968 + _t417*_t558 + _t419*_t568 + _t498*_t511 + 0.2e1*_t503*_t967 + _t511*_t563 + _t558*_t887 + _t559*_t961 + _t65*my_piecewise3(_t5, 0, _t1018*_t63) + _t75*(-_t1024*_t893 + _t1025*_t231 + _t188*_t507 + _t19*my_piecewise3(_t5, 0, -_t1018*_t113 + _t1026*_t111*_t493 + _t1026*(_t224 * _t224) + _t174*_t274*_t972 - _t174*_t278*_t504 + _t187*_t278*_t902 - 0.112e3 / 0.27e2*_t224*_t973 - _t274*_t505 + (0.8e1 / 0.9e1)*_t556*_t905) + _t279*_t507 - _t506*_t509 - _t509*_t564 - _t73*_t893 + _t897));
  const double _t1030 = _hc1[12]*_t119;
  const double _t1031 = _t122*_t576;
  const double _t1032 = _t576*_t89;
  const double _t1033 = _t195*_t243;
  const double _t1036 = my_piecewise3(_t40, 0, _hc1[5]*_t193*_t577 + _hc1[9]*_t1029*_t518 + _t1029*_t522 + _t1030*_t983 + _t1031*_t204 + _t1032*_t524 + _t1033*_t524 + _t194*_t285*_t910 + _t196*_t572 + _t204*_t575 + _t238*_t515 + _t240*(_t1025*_t121 + _t423*_t579 + _t528 - 0.1e1 / 0.3e1*_t580 + _t990) + 0.2e1*_t243*_t987 + _t285*_t89*_t982 + _t289*_t516 + _t289*_t915 + _t289*_t989 + _t443*_t574 + _t445*_t582 + _t519*_t530 + 0.2e1*_t524*_t988 + _t530*_t578 + _t573*_t980 + _t574*_t913 + _t83*my_piecewise3(_t21, 0, _t1028*_t81) + _t90*(_t1025*_t242 - _t1034*_t893 + _t19*my_piecewise3(_t21, 0, -_t1028*_t120 + _t1035*_t118*_t514 + _t1035*(_t235 * _t235) + _t192*_t283*_t992 - _t192*_t287*_t525 + _t202*_t287*_t922 - 0.112e3 / 0.27e2*_t235*_t993 - _t283*_t526 + (0.8e1 / 0.9e1)*_t571*_t925) + _t203*_t507 + _t288*_t507 - _t451*_t893 - _t509*_t527 - _t509*_t579 + _t920));
  const double _t1037 = _hc2[1]*_t881;
  const double _t1038 = _hc2[7]*_t273 + _t110*_t997 + _t999;
  const double _t1039 = _t1038*_t208;
  const double _t1040 = _hc2[3]*_t273 + _t1001*_t110 + _t1002;
  const double _t1041 = _t247*_t27;
  const double _t1042 = _t208*(_hc2[10]*_t273 + _t1003 + _t110*_t998);
  const double _t1043 = _t1009*_t596;
  const double _t1045 = _t147*_t316;
  const double _t1046 = _hc3[8]*_t147;
  const double _t1048 = _hc3[2]*_t96;
  const double _t1049 = _hc3[7]*_t125;
  const double _t1050 = _hc3[1]*_t249;
  const double _t1055 = my_piecewise3(_t36, 0, _hc0[9]*_t225*_t629 + _hc0[9]*_t275*_t962 + _t1020*_t629*_t74 + _t1021*_t1053 + _t1022*_t630 + 0.3e1*_t1023*_t280 + _t1053*_t560 + (0.1e1 / 0.2e1)*_t178*_t626 + _t229*_t636 + _t275*_t964 + _t280*_t967 + (0.1e1 / 0.2e1)*_t419*_t636 + (0.3e1 / 0.2e1)*_t498*_t568 + 0.3e1*_t500*_t568 + _t557*_t628 + _t562*_t966 + _t627*_t74*_t884 + (0.1e1 / 0.2e1)*_t627*_t960 + _t630*_t963 + (0.1e1 / 0.2e1)*_t632*_t966 + _t632*_t967 + _t65*my_piecewise3(_t5, 0, _t1052*_t63) + _t75*(-_t1024*_t930 + _t19*my_piecewise3(_t5, 0, -_t1052*_t113 - _t1054*_t971 + _t111*_t556*_t904 + _t224*_t274*_t904 - _t274*_t974 + (0.4e1 / 0.9e1)*_t625*_t905 + _t634*_t71*_t901) + _t279*_t633 - _t427*_t73 - _t564*_t976 - _t635*_t68 + _t977));
  const double _t1059 = my_piecewise3(_t40, 0, _hc1[9]*_t236*_t642 + _hc1[9]*_t284*_t981 + _t1030*_t642*_t89 + _t1031*_t1057 + _t1032*_t644 + 0.3e1*_t1033*_t289 + _t1057*_t575 + (0.1e1 / 0.2e1)*_t196*_t640 + _t240*_t649 + _t284*_t985 + _t289*_t988 + (0.1e1 / 0.2e1)*_t445*_t649 + (0.3e1 / 0.2e1)*_t519*_t582 + 0.3e1*_t521*_t582 + _t572*_t643 + _t577*_t987 + _t641*_t89*_t910 + (0.1e1 / 0.2e1)*_t641*_t982 + _t644*_t984 + (0.1e1 / 0.2e1)*_t646*_t987 + _t646*_t988 + _t83*my_piecewise3(_t21, 0, _t1056*_t81) + _t90*(-_t1034*_t930 + _t19*my_piecewise3(_t21, 0, -_t1056*_t120 - _t1058*_t991 + _t118*_t571*_t924 + _t235*_t283*_t924 - _t283*_t994 + (0.4e1 / 0.9e1)*_t639*_t925 + _t647*_t86*_t921) + _t288*_t633 - _t427*_t451 - _t579*_t976 - _t648*_t68 + _t995));
  const double _t1061 = _hc2[2]*_t624 - _t1039 + _t1040*_t110 + _t1060*_t537 + _t462*_t533 + _t945;
  const double _t1062 = -_t1041*_t930 - _t208*(_hc2[6]*_t624 + _t1038*_t110 - _t1042 + _t1060*_t533 + _t462*_t534 + _t935) + _t585*_t932 + _t929;
  const double _t1065 = (0.256e3 / 0.27e2)*_t603;
  const double _t1068 = _hc5[10]*_t270 + _hc5[13]*_t266*_t267;
  const double _t1070 = _hc5[13]*tb;
  const double _t1071 = _hc3[2]*_t125;
  const double _t1072 = _hc3[1]*_t292;
  const double _t1076 = 0.2e1*_t1021;
  const double _t1078 = my_piecewise3(_t36, 0, _hc0[5]*_t1075*_t280 + _hc0[9]*_t1075*_t276 + 0.2e1*_t1020*_t627 + _t1076*_t280 + _t1076*_t632 + _t1077*_t498 + _t1077*_t500 + (_t115 * _t115 * _t115 * _t115)*_t884 + _t177*(_t280 * _t280) + _t177*_t280*_t632 + 0.2e1*_t226*_t626 + _t280*_t560 + _t500*(_t114*_t899 + _t423*_t635 - _t565 + _t894) + _t560*_t632 + _t560*(-_t230 + (0.3e1 / 0.2e1)*_t631 + _t888) + _t65*my_piecewise3(_t5, 0, _t1074*_t63) + _t75*(-_t1024*_t898 + _t19*my_piecewise3(_t5, 0, -0.56e2 / 0.9e1*_t1054*_t274 - _t1074*_t113 + (_t111 * _t111 * _t111 * _t111)*_t902 + (0.16e2 / 0.9e1)*_t111*_t625*_t903 + (_t274 * _t274)*_t904) + _t279*_t899 - _t635*_t900 + _t897));
  const double _t1081 = 0.2e1*_t1031;
  const double _t1083 = my_piecewise3(_t40, 0, _hc1[5]*_t1080*_t289 + _hc1[9]*_t1080*_t285 + 0.2e1*_t1030*_t641 + _t1081*_t289 + _t1081*_t646 + _t1082*_t519 + _t1082*_t521 + (_t122 * _t122 * _t122 * _t122)*_t910 + _t195*(_t289 * _t289) + _t195*_t289*_t646 + 0.2e1*_t238*_t640 + _t289*_t575 + _t521*(_t121*_t899 + _t423*_t648 - _t580 + _t919) + _t575*_t646 + _t575*(-_t241 + (0.3e1 / 0.2e1)*_t645 + _t914) + _t83*my_piecewise3(_t21, 0, _t1079*_t81) + _t90*(-_t1034*_t898 + _t19*my_piecewise3(_t21, 0, -0.56e2 / 0.9e1*_t1058*_t283 - _t1079*_t120 + (_t118 * _t118 * _t118 * _t118)*_t922 + (0.16e2 / 0.9e1)*_t118*_t639*_t923 + (_t283 * _t283)*_t924) + _t288*_t899 - _t648*_t900 + _t920));
  const double _t1084 = (0.8e1 / 0.3e1)*_t660;
  const double _t1085 = _t128*_t55;
  const double _t1087 = 0.6e1*_t76;
  const double _t1088 = (0.3e1 / 0.2e1)*_t130;
  const double _t1089 = (0.3e1 / 0.2e1)*_t213;
  const double _t1090 = (0.32e2 / 0.27e2)*_t44;
  const double _t1092 = -_hc4[10]*_t304 - _hc4[13]*_t295;
  const double _t1093 = _hc4[13]*_t128;
  const double _t1094 = 0.3e1*_t76;
  const double _t1095 = 0.3e1*_t190;
  const double _t1096 = (0.1e1 / 0.2e1)*_t475;
  const double _t1097 = (0.8e1 / 0.3e1)*_t479;
  const double _t1099 = (0.3e1 / 0.2e1)*_t138;
  const double _t1100 = _hc3[13]*_t140;
  const double _t1101 = _t140*_t213;
  const double _t1102 = _hc3[10]*_t163;
  const double _t1103 = (0.8e1 / 0.9e1)*_t125;
  const double _t1104 = (0.16e2 / 0.9e1)*_t680;
  const double _t1105 = (0.16e2 / 0.9e1)*_t683;
  const double _t1106 = 0.2e1*_t233;
  const double _t1107 = (0.1e1 / 0.2e1)*_t540;
  const double _t1108 = _t1104*_t218 + (0.16e2 / 0.9e1)*_t219*_t682 - _t223*_t657 - _t482*_t656 + 0.2e1*_t684 + _t687 + _t688 - _t702*_t96;
  const double _t1109 = _hc3[11]*_t253;
  const double _t1110 = _t1090*_t478;
  const double _t1111 = _t44*_t689;
  const double _t1113 = _hc3[10]*_t691;
  const double _t1114 = _t316*_t691;
  const double _t1115 = _t216*_t689;
  const double _t1116 = _t216*_t692;
  const double _t1117 = _hc3[6]*_t694;
  const double _t1118 = _hc3[6]*_t54;
  const double _t1119 = _t140*_t249;
  const double _t1120 = _t1111*_t216 + _t1114*_t216 - _t1118*_t694 - _t222*_t707 + 0.2e1*_t693 + _t696 + _t697 - _t706*_t96;
  const double _t1121 = _hc3[11]*_t149;
  const double _t1122 = _t1090*gbb;
  const double _t1123 = _t1122*_t267;
  const double _t1124 = _t44*_t680;
  const double _t1126 = _t316*_t682;
  const double _t1127 = (0.8e1 / 0.9e1)*_t96;
  const double _t1128 = _t685*_t96;
  const double _t1129 = (0.1e1 / 0.2e1)*_t588;
  const double _t1130 = 0.2e1*_t244;
  const double _t1131 = _t140*_t292;
  const double _t1132 = _t1010*_t132;
  const double _t1134 = 0.4e1*_t125;
  const double _t1135 = _t217*_t685;
  const double _t1136 = (0.3e1 / 0.2e1)*_t292;
  const double _t1138 = _hc3[8]*_t132;
  const double _t1139 = _t125*_t685;
  const double _t1140 = 0.2e1*_t292;
  const double _t1141 = (0.1e1 / 0.2e1)*_t653;
  const double _t1142 = 0.10e2*_t268;
  const double _t1143 = _t108*_t136;
  const double _t1146 = 0.6e1*_t123;
  const double _t1147 = _hc3[1]*_t691;
  const double _t1148 = -_hc5[10]*_t330 - _hc5[13]*_t321;
  const double _t1149 = _hc5[13]*_t136;
  const double _t1150 = 0.3e1*_t123;
  const double _t1151 = _hc3[3]*_t125;
  const double _t1152 = 0.3e1*_t290;
  const double _t1153 = 0.2e1*_t731 + 0.2e1*_t732;
  const double _t1154 = 0.2e1*_t733 + 0.2e1*_t734;
  const double _t1155 = _t39*_t748;
  const double _t1158 = _t1157*_t348;
  const double _t1160 = _t1159*_t759;
  const double _t1161 = _t168*_t347;
  const double _t1162 = _t352*_t401;
  const double _t1163 = (0.4e1 / 0.9e1)*_t44;
  const double _t1166 = _hc3[12]*_t96;
  const double _t1167 = _hc3[10]*_t295;
  const double _t1168 = (0.1e1 / 0.4e1)*_t685;
  const double _t1170 = _t1169*_t316;
  const double _t1172 = _t1171*_t358;
  const double _t1174 = _t1173*_t777;
  const double _t1177 = _t362*_t96;
  const double _t1178 = _t1177*_t769;
  const double _t1182 = _t1163*_t217;
  const double _t1183 = _hc3[10]*_t744;
  const double _t1184 = _hc3[12]*_t125;
  const double _t1185 = _t1163*_t149;
  const double _t1186 = _t1163*_t682;
  const double _t1187 = _t43*_t796;
  const double _t1189 = _hc3[2]*_t776;
  const double _t1190 = _hc3[3]*_t96;
  const double _t1191 = _t125*_t362;
  const double _t1202 = (0.1e1 / 0.6e1)*_t308;
  const double _t1207 = _t1206*_t770 - _t841;
  const double _t1210 = _t1009*_t850*_t99;
  const double _t1211 = (0.1e1 / 0.6e1)*_t44;
  const double _t1215 = _hc3[13]*_t820;
  const double _t1217 = _t1196*_t782;
  const double _t1221 = (0.1e1 / 0.4e1)*_t76;
  const double _t1222 = (0.1e1 / 0.4e1)*_t91;
  const double _t1223 = (0.1e1 / 0.4e1)*_t116;
  const double _t1224 = (0.1e1 / 0.4e1)*_t123;
  const double _t1232 = (0.3e1 / 0.8e1)*_t39;
  const double _t1233 = (0.3e1 / 0.8e1)*_t43;
  const double d4F_dna4 = _t1*(_hc3[0]*(_hc2[1]*_t882 + 0.3e1*_t173*_t474 - _t208*(_hc2[6]*_t411 - _t208*(_hc2[10]*_t173 - _t208*(_hc2[13]*_t59 + _t937) + _t59*_t939 + _t936) + _t462*_t467 + _t463*_t469 + _t59*_t943 + _t935) + 0.3e1*_t212*_t411 + _t470*_t932 + _t59*(_hc2[2]*_t411 - _t208*_t943 + _t462*_t469 + _t463*_t473 + _t59*(_hc2[3]*_t173 - _t208*_t942 + _t59*(_hc2[4]*_t59 + _t947) + _t946) + _t945) - _t908 - _t928 + _t929 - _t930*_t931) + _hc3[14]*_t827*_t872/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + _hc4[0]*_t908 + _hc5[0]*_t928 + 0.6e1*_t160*_t190 + (0.6832e4 / 0.81e2)*_t164*_t871*gaa - _t168*_t870 + _t28*_t55*_t873 + (0.896e3 / 0.27e2)*_t346*_t750/pow(na, 0.8e1) + (0.56e2 / 0.3e1)*_t374*_t878 - 0.448e3 / 0.9e1*_t377*_t401 + _t39*((0.6160e4 / 0.81e2)*_hc4[1]*_t376*ta + (0.40e2 / 0.3e1)*_t149*_t390*ta + (0.1760e4 / 0.27e2)*_t157*_t380 - 0.280e3 / 0.9e1*_t159*_t28*_t382 + _t375*_t397 + _t49*_t873 - _t54*(-_hc4[9]*_t384 + (0.56e2 / 0.9e1)*_t152*_t28*_t396 - _t385*_t664 - 0.320e3 / 0.27e2*_t393*_t659 - _t54*(_hc4[12]*_t166 + _t150*_t393 + _t394*_t876 - _t54*(-_hc4[13]*_t875 - _hc4[14]*_t54)) - _t874*_t875) - _t875*(-0.224e3 / 0.27e2*_hc4[10]*_t377 - _t156*_t383 - _t54*_t874)) + 0.4e1*_t398*_t76 + 0.4e1*_t436*_t52 - _t475*_t879 + (0.32e2 / 0.3e1)*_t478*_t877 - _t868*_t96) + (0.112e3 / 0.3e1)*_t168*_t374 - 0.16e2*_t213*_t404 - 0.448e3 / 0.9e1*_t378 + 0.4e1*_t399 + 0.12e2*_t400 + (0.64e2 / 0.3e1)*_t402*gaa + 0.12e2*_t403 + 0.4e1*_t437 - _t44*_t868 + 0.4e1*_t459 + 0.4e1*_t476 - _t55*_t870;
  const double d4F_dna3_dnb = _t1*(_hc3[0]*(_hc2[1]*_t957 + _t1004 + _t172*_t474 - _t208*(_hc2[6]*_t492 + _t1000*_t59 + _t172*_t469 + _t173*_t533 - _t208*(_hc2[10]*_t172 + _t1003 + _t59*_t998) + _t464*_t467 + _t464*_t534 + _t935) + 0.2e1*_t212*_t492 + _t246*_t411 - _t247*_t933 + _t463*_t539 + _t464*_t470 + _t59*(_hc2[2]*_t492 - _t1000*_t208 + _t172*_t473 + _t173*_t537 + _t464*_t469 + _t464*_t533 + _t59*(_hc2[3]*_t172 + _t1001*_t59 + _t1002) + _t945) - _t893*_t931 - _t978 - _t996) + _hc4[0]*_t978 + _hc5[0]*_t996 + _t105*_t458 + _t116*_t398 - 0.64e2 / 0.27e2*_t125*_t381 + 0.3e1*_t160*_t233 + _t163*_t373*_t955 + _t213*_t954 + (0.448e3 / 0.27e2)*_t218*_t948 + (0.1120e4 / 0.81e2)*_t219*_t869 - _t223*_t384 + _t375*_t490 - 0.112e3 / 0.9e1*_t377*_t482 - 0.4e1*_t404*_t540 - _t475*_t489 + 0.3e1*_t512*_t52 + _t872*_t949*_t950 - _t951*_t952 - 0.112e3 / 0.9e1*_t951*_t953) - _t1005*_t404 + _t1006*_t373 + (0.32e2 / 0.3e1)*_t1007 - _t218*_t952 + _t223*_t375 - _t405*_t622 + _t477 - 0.112e3 / 0.9e1*_t480 + 0.3e1*_t481 + 0.3e1*_t487 + 0.6e1*_t488 + 0.3e1*_t513 + 0.3e1*_t532 + 0.3e1*_t541;
  const double d4F_dna2_dnb2 = _t1*(_hc3[0]*(_t1004 - _t1027 - _t1036 + _t1037 - _t1041*_t893 + 0.4e1*_t170*_t539*_t8 - _t171*_t212 + _t173*_t587 - _t208*(-_hc2[6]*_t171 - _hc2[6]*_t409 + _t1038*_t59 - _t1042 + (0.4e1 / 0.9e1)*_t16*_t179*_t27*_t534 + 0.4e1*_t170*_t533*_t8 - _t934) - _t210*_t933 - _t212*_t409 + _t464*_t585 + _t492*_t652 + _t59*(-_hc2[2]*_t171 - _hc2[2]*_t409 - _t1039 + _t1040*_t59 + (0.4e1 / 0.9e1)*_t16*_t179*_t27*_t533 + 0.4e1*_t170*_t537*_t8 - _t944)) + _hc3[11]*_t478*_t543*_t872 - _hc3[5]*_t148*_t588 + _hc4[0]*_t1027 + _hc5[0]*_t1036 - _t1008*_t550 + (0.448e3 / 0.81e2)*_t1010*_t374*gbb - 0.224e3 / 0.27e2*_t1015*_t96 + _t1016*_t270 + _t1017*_t483 + _t160*_t281 + _t166*_t553 + _t205*_t264 + _t213*_t269 + (0.64e2 / 0.9e1)*_t249*_t486 + _t271*_t531 + (0.784e3 / 0.81e2)*_t374*_t547 + (0.448e3 / 0.81e2)*_t44*_t479*_t546 + 0.2e1*_t52*_t569 - _t540*_t554 - 0.128e3 / 0.27e2*_t545*_t96 - 0.224e3 / 0.27e2*_t550*_t953) + (0.32e2 / 0.9e1)*_t1006*gaa + (0.64e2 / 0.9e1)*_t1007 - _t1008*_t218 - 0.128e3 / 0.27e2*_t1012 + _t1013*_t244 - _t1014*_t249 - _t148*_t553 + (0.56e2 / 0.9e1)*_t152*_t223*_t28 - _t213*_t554 + (0.56e2 / 0.9e1)*_t222*_t256*_t31 - _t249*_t879 - 0.224e3 / 0.27e2*_t480 + 0.2e1*_t481 + _t484*_t590 + 0.2e1*_t487 + 0.4e1*_t488 + 0.2e1*_t513 + 0.2e1*_t532 + 0.2e1*_t541 - 0.224e3 / 0.27e2*_t548 + 0.2e1*_t549 + (0.64e2 / 0.9e1)*_t551 + 0.2e1*_t552 + 0.2e1*_t570 + 0.2e1*_t584 + 0.2e1*_t589;
  const double d4F_dna_dnb3 = _t1*(_hc3[0]*(_hc2[1]*_t956 + _t1037 - _t1055 - _t1059 + _t1061*_t59 + _t1062 - _t246*_t406 - 0.18e2*_t246*_t408 + _t406*_t587*_t8) - _hc3[5]*_t54*_t653 + _hc4[0]*_t1055 + _hc5[0]*_t1059 - 0.112e3 / 0.9e1*_t1015*_t125 + (0.448e3 / 0.27e2)*_t1043*_t147 + (0.1120e4 / 0.81e2)*_t1044*_t1045 + _t1046*_t1047*_t872 - _t1048*_t597 - 0.64e2 / 0.9e1*_t1049*_t147*_t543 + _t1050*_t592 - _t222*_t600 + _t244*_t619 + _t249*_t591 + _t292*_t954 + _t52*_t637 + _t583*_t620 - 0.4e1*_t588*_t622 - 0.64e2 / 0.27e2*_t603*_t96 + _t617*_t91) - _t1005*_t622 - 0.64e2 / 0.9e1*_t1012 + _t222*_t592 + _t244*_t593 - _t404*_t621 - 0.112e3 / 0.9e1*_t548 + 0.3e1*_t549 + (0.32e2 / 0.3e1)*_t551 + 0.3e1*_t552 + 0.3e1*_t570 + 0.3e1*_t584 + 0.3e1*_t589 + _t591*_t96 + _t655;
  const double d4F_dnb4 = _t1*(_hc3[0]*(_hc2[1]*_t1073 + _t1061*_t110 + _t1062 - _t1078 - _t1083 + 0.3e1*_t246*_t624 + 0.3e1*_t273*_t587) + _hc3[4]*_t849*_t872/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + _hc4[0]*_t1078 + _hc5[0]*_t1083 + _t1013*_t650 - _t1014*_t653 - _t1063*_t1071 - _t1064*_t272 - _t1065*_t125 + (0.6832e4 / 0.81e2)*_t1066*_t594*gbb + _t1067*_t108*_t31 + (0.56e2 / 0.3e1)*_t1072*_t546 + 0.4e1*_t123*_t617 + 0.6e1*_t264*_t290 + (0.32e2 / 0.3e1)*_t292*_t590 + _t43*((0.6160e4 / 0.81e2)*_hc5[1]*_t595*tb + _t102*_t1067 - _t1069*(-0.224e3 / 0.27e2*_hc5[10]*_t596 - _t1068*_t107 - _t260*_t599) - _t107*(-_hc5[9]*_t600 - _t1068*_t1069 - _t107*(_hc5[12]*_t270 - _t107*(-_hc5[13]*_t1069 - _hc5[14]*_t107) + _t1070*_t613 + _t254*_t612) + (0.56e2 / 0.9e1)*_t256*_t31*_t615 - _t604*_t713 - 0.320e3 / 0.27e2*_t612*_t710) + (0.40e2 / 0.3e1)*_t253*_t609*tb + (0.1760e4 / 0.27e2)*_t261*_t601 - 0.280e3 / 0.9e1*_t263*_t31*_t598 + _t592*_t616) + (0.896e3 / 0.27e2)*_t44*_t602/pow(nb, 0.8e1)) + 0.12e2*_t105*_t290 - _t1063*_t594 - _t1064*_t108 - _t1065*_t44 + 0.12e2*_t123*_t264 + (0.64e2 / 0.3e1)*_t125*_t590 + (0.112e3 / 0.3e1)*_t272*_t546 - 0.16e2*_t292*_t622 + 0.4e1*_t618 + 0.4e1*_t638 + 0.4e1*_t651 + 0.4e1*_t654;
  const double d4F_dna3_dgaa = _t1*(-_hc3[14]*_t1090*gaa/(na * na * na * na * na * na * na * na * POW_1_3(na)) + _t1084*_t96 - _t1085*_t1091 + _t1086*_t128*_t168 + _t1094*_t670 + _t1095*_t301 + _t1096*_t133 + _t131*_t436 - 0.2e1*_t149*_t877 - 0.476e3 / 0.27e2*_t164*_t376 - 0.88e2 / 0.9e1*_t28*_t380*_t750 + _t39*(-0.140e3 / 0.27e2*_hc4[9]*_t376 - _t1091*_t129 + (0.28e2 / 0.9e1)*_t128*_t152*_t159 + (0.80e2 / 0.9e1)*_t149*_t667*ta + (0.56e2 / 0.9e1)*_t152*_t28*_t669 - 0.220e3 / 0.27e2*_t300*_t387 - _t304*_t397 - _t54*(_hc4[12]*_t663 + _hc4[9]*_t662 - _t1092*_t875 - _t304*_t396 + _t393*_t666 - _t54*(-_hc4[12]*_t304 - _hc4[14]*_t295 - _t1093*_t298*ta)) - _t875*(-_t1092*_t54 + _t299*_t661 + (0.22e2 / 0.9e1)*_t389)) + 0.10e2*_t402 - 0.2e1*_t682*_t878) + _t1084*_t44 + _t1085*_t1086 + _t1087*_t301 + _t1088*_t190 + _t1089*_t133 - 0.4e1*_t149*_t401 + 0.10e2*_t165 - 0.4e1*_t168*_t682 + 0.3e1*_t671;
  const double d4F_dna3_dgbb = _t1*(-_t1090*_t1100*_t950 - _t1091*_t676 + _t1096*_t141 + _t1097*_t677 + _t1098*_t678 - 0.2e1*_t1101*_t485 + _t139*_t458 - 0.56e2 / 0.9e1*_t308*_t948) + _t1089*_t141 + _t1097*_t308 + _t1098*_t309 + _t1099*_t205 - 0.4e1*_t485*_t677;
  const double d4F_dna2_dnb_dgaa = _t1*((0.10e2 / 0.3e1)*_t1006 - _t1090*_t659*_t949 - 0.40e2 / 0.9e1*_t1102*_t218 + _t1103*_t660 + _t1104*_t951 + _t1105*_t951 + _t1106*_t301 + _t1107*_t133 + _t116*_t670 - 0.56e2 / 0.27e2*_t128*_t152*_t219 + _t131*_t512 - _t213*_t686 + _t223*_t662 - _t490*_t657 - _t656*_t955) + _t1108 + _t674;
  const double d4F_dna2_dnb_dgbb = _t1*(-_t1016*_t330 + _t1103*_t675 + _t1107*_t141 - _t1109*_t1110 - _t1110*_t1113 - _t1111*_t1112 - _t1112*_t1114 + _t1115*_t96 + _t1116*_t96 + _t1117*_t28*_t661 - _t1118*_t1119 + _t139*_t531 + _t205*_t326 - _t213*_t328) + _t1120 + _t679;
  const double d4F_dna_dnb2_dgaa = _t1*(-_hc3[7]*_t1123*_t682 - _t1017*_t295 + _t1104*_t550 + _t1105*_t550 - _t1121*_t1123 - _t1124*_t1125 - _t1125*_t1126 + _t1127*_t699 + _t1128*_t701 + _t1129*_t133 + _t131*_t569 - _t249*_t702 + _t281*_t301 - _t304*_t553) + _t1108 + _t704;
  const double d4F_dna_dnb2_dgbb = _t1*(-0.40e2 / 0.9e1*_t1011 - 0.56e2 / 0.27e2*_t1045*_t136*_t256 - _t1046*_t1090*_t710 - _t1050*_t707 + _t1115*_t125 + _t1116*_t125 + _t1127*_t711 + _t1129*_t141 + _t1130*_t326 - _t1131*_t695 + _t139*_t583 + _t222*_t709 - _t249*_t706 + _t708*_t96 + _t719*_t91) + _t1120 + _t722;
  const double d4F_dnb3_dgaa = _t1*(-0.56e2 / 0.9e1*_t1043*_t132 - _t1047*_t1090*_t1138 + (0.8e1 / 0.3e1)*_t1049*_t698 + _t1133*_t1139 - _t1135*_t1140 - _t1137*_t31*_t317 + _t1141*_t133 + _t131*_t637) + _t1088*_t281 + (0.8e1 / 0.3e1)*_t1132*gbb + _t1133*_t317 - _t1134*_t1135 + _t1136*_t133;
  const double d4F_dnb3_dgbb = _t1*(-_hc3[4]*_t1122/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t1137*_t1143 - _t1140*_t1147 - _t1140*_t705 + _t1141*_t141 + _t1142*_t125 + _t1144*_t136*_t272 + _t1145*_t1151 + _t1150*_t719 + _t1152*_t326 + _t139*_t650 - 0.88e2 / 0.9e1*_t31*_t601*_t800 + _t43*(-0.140e3 / 0.27e2*_hc5[9]*_t595 - _t1069*(-_t107*_t1148 + _t324*_t700 + (0.22e2 / 0.9e1)*_t608) - _t107*(_hc5[12]*_t712 + _hc5[9]*_t709 - _t1069*_t1148 - _t107*(-_hc5[12]*_t330 - _hc5[14]*_t321 - _t1149*_t323*tb) - _t330*_t615 + _t612*_t715) - _t1137*_t137 + (0.28e2 / 0.9e1)*_t136*_t256*_t263 + (0.80e2 / 0.9e1)*_t253*_t716*tb + (0.56e2 / 0.9e1)*_t256*_t31*_t718 - 0.220e3 / 0.27e2*_t325*_t606 - _t330*_t616) - 0.476e3 / 0.27e2*_t594*_t595) + _t1099*_t290 - _t1134*_t1147 - _t1134*_t705 + _t1136*_t141 + _t1142*_t44 + _t1143*_t1144 + _t1145*_t800 + _t1146*_t326 + 0.3e1*_t720;
  const double d4F_dna3_dta = _t1*(_t1094*_t726 + _t1095*_t335 + _t143*_t436 + _t39*((0.56e2 / 0.9e1)*_t152*_t28*_t725 - _t386 - 0.200e3 / 0.9e1*_t388 - _t391 - _t54*(_hc4[10]*_t28*_t723 + _t392 - _t54*(-_hc4[13]*_t724 - _t395)))) + _t1087*_t335 + 0.3e1*_t727 + 0.3e1*_t728;
  const double d4F_dna3_dtb = _t1*_t145*_t458 + 0.3e1*_t730;
  const double d4F_dna2_dnb_dta = _t1*(_t1106*_t335 + _t116*_t726 + _t143*_t512) + _t1153 + _t729;
  const double d4F_dna2_dnb_dtb = _t1*(_t145*_t531 + _t205*_t342) + _t1154 + _t730;
  const double d4F_dna_dnb2_dta = _t1*(_t143*_t569 + _t281*_t335) + _t1153 + _t735;
  const double d4F_dna_dnb2_dtb = _t1*(_t1130*_t342 + _t145*_t583 + _t739*_t91) + _t1154 + _t742;
  const double d4F_dnb3_dta = _t1*_t143*_t637 + 0.3e1*_t735;
  const double d4F_dnb3_dtb = _t1*(_t1150*_t739 + _t1152*_t342 + _t145*_t650 + _t43*(-_t107*(_hc5[10]*_t31*_t736 - _t107*(-_hc5[13]*_t737 - _t614) + _t611) + (0.56e2 / 0.9e1)*_t256*_t31*_t738 - _t605 - 0.200e3 / 0.9e1*_t607 - _t610)) + _t1146*_t342 + 0.3e1*_t740 + 0.3e1*_t741;
  const double d4F_dna2_dgaa2 = _t1*(_hc3[14]*_t1163/(na * na * na * na * na * na * na * POW_1_3(na)) - _t1156*_t1166 + _t1161*_t296 - _t1162*_t295 - _t1164*_t353 + (0.19e2 / 0.9e1)*_t128*_t387*_t750 + (0.7e1 / 0.9e1)*_t165*_t352 - _t190*_t350 + _t190*_t760 + _t39*((0.10e2 / 0.9e1)*_hc4[10]*_t1165*_t352*ta + (0.7e1 / 0.9e1)*_hc4[12]*_t128*_t387 + (0.7e1 / 0.9e1)*_hc4[9]*_t163*_t352 - _t1164*_t348 - 0.10e2 / 0.9e1*_t154*_t347*_t664 + (0.1e1 / 0.3e1)*_t159*_t347*_t50 - _t54*((0.5e1 / 0.12e2)*_hc4[10]*_t297*_t347*ta - _hc4[14]*_t749 + (0.1e1 / 0.3e1)*_hc4[9]*_t347*_t50 - _t743*_t744 - _t747*_t876) - _t657*_t669 - _t875*(-_hc4[10]*_t752 - _hc4[13]*_t749 + (0.1e1 / 0.3e1)*_hc4[6]*_t347*_t50)) + _t672*_t748 - _t755*_t878 + _t758*_t877) + 0.2e1*_t1155 - _t1156*_t750 - _t1157*_t1161 - _t1158*_t76 + _t1159*_t1162 + _t1160*_t76 + _t296*_t353 - _t303*_t352;
  const double d4F_dna2_dgaa_dgbb = (0.1e1 / 0.2e1)*_hc3[6]*_t128*_t136*_t29*_t32*_t96 + _t1*(_t1100*_t1163*_t659 + _t1101*_t1168 + (0.5e1 / 0.3e1)*_t1102*_t308 + _t1164*_t765 - _t1167*_t677 - _t304*_t678) - _t1167*_t308 - _t304*_t309;
  const double d4F_dna2_dgbb2 = _t1*((0.4e1 / 0.9e1)*_hc3[11]*_t163*_t362*_t44*_t99*gaa + (0.1e1 / 0.4e1)*_hc3[2]*_t213*_t362*_t99 + (0.2e1 / 0.3e1)*_hc3[6]*_t28*_t32*_t357*_t50*_t96 + (0.7e1 / 0.9e1)*_hc3[7]*_t152*_t28*_t362*_t44*_t99 + (0.1e1 / 0.4e1)*_hc5[9]*_t205*_t362*_t99 - _t1016*_t773 - _t1163*_t1169*_t479 - 0.7e1 / 0.9e1*_t1170*_t374 - _t1178*_t310 - _t205*_t360) + _t1048*_t1176 + _t1170*_t310 - _t1172*_t91 + _t1174*_t91 - _t1175*_t222 - _t310*_t770;
  const double d4F_dna_dnb_dgaa2 = _t1*(_hc3[6]*_t1181*_t96 - _hc3[6]*_t1182*_t347*_t50 + _t116*_t748 + _t1163*_t665*_t949 + _t1179*_t223 + _t1182*_t1183 - _t1184*_t749 - _t233*_t350 + _t233*_t760 - _t482*_t752 - _t490*_t755 + _t758*_t955 - _t781*_t834*_t96) + _t1155 + _t116*_t760 + _t1179*_t55 + _t1181*_t316 + _t401*_t758 + _t482*_t758 - _t751 - _t753 - _t754 - _t756 + _t76*_t760 - _t785 - _t786 - _t787;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*(_t1109*_t1185 + _t1113*_t1185 - _t1117*_t128*_t764 + _t1119*_t1168 - _t1128*_t789 + _t1186*_t689 + _t1186*_t692 - 0.1e1 / 0.3e1*_t125*_t763 - 0.1e1 / 0.3e1*_t788*_t96) - _t766 - _t790;
  const double d4F_dna_dnb_dgbb2 = _t1*(_hc3[6]*_t1169*_t125*_t767 - _t103*_t1163*_t357*_t485 + _t1046*_t1163*_t714 - _t1050*_t773 + _t1163*_t544*_t792 - _t1177*_t797 + _t1188*_t222 + _t1189*_t249 - _t1190*_t799 - _t1191*_t767*_t769 - _t244*_t360 + _t244*_t778 + _t796*_t91) + _t108*_t1188 + _t1170*_t767 + _t1187 + _t1189*_t125 + _t1189*_t96 + _t123*_t778 - _t771 - _t772 - _t774 + _t778*_t91 - _t798 - _t801 - _t802 - _t803;
  const double d4F_dnb2_dgaa2 = _t1*((0.7e1 / 0.9e1)*_hc3[10]*_t256*_t31*_t352*_t44*_t46 + (0.4e1 / 0.9e1)*_hc3[11]*_t267*_t352*_t44*_t46*gbb + (0.2e1 / 0.3e1)*_hc3[6]*_t103*_t125*_t29*_t31*_t347 - _hc3[7]*_t1163*_t1180*_t543 + (0.1e1 / 0.4e1)*_hc3[9]*_t292*_t352*_t46 + (0.1e1 / 0.4e1)*_hc4[9]*_t281*_t352*_t46 - 0.7e1 / 0.9e1*_t1180*_t547 - _t125*_t315*_t834 - _t281*_t350 - _t553*_t755) - _t1157*_t223*_t347 - _t1158*_t116 + _t1159*_t352*_t482 + _t116*_t1160 + _t1180*_t315*_t316 - _t315*_t784;
  const double d4F_dnb2_dgaa_dgbb = _t1*(-_t1049*_t1192 + _t1131*_t1168 + (0.5e1 / 0.3e1)*_t1132 + _t1138*_t1163*_t710 - _t1139*_t330 + _t1193*_t136*_t317) - _t1009*_t1192 - _t317*_t330 + (0.1e1 / 0.2e1)*_t685*_t694;
  const double d4F_dnb2_dgbb2 = _t1*(_hc3[4]*_t1163/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t1072*_t773 - _t1151*_t1194 + _t1189*_t292 - _t1191*_t328 - _t1193*_t363 + (0.19e2 / 0.9e1)*_t136*_t606*_t800 + (0.7e1 / 0.9e1)*_t268*_t768 + _t272*_t314*_t357 - _t290*_t360 + _t290*_t778 + _t43*((0.10e2 / 0.9e1)*_hc5[10]*_t1195*_t362*tb + (0.7e1 / 0.9e1)*_hc5[12]*_t136*_t606 + (0.7e1 / 0.9e1)*_hc5[9]*_t267*_t362 + (0.1e1 / 0.3e1)*_t103*_t263*_t357 - _t1069*(-0.1e1 / 0.3e1*_hc5[10]*_t792 - _hc5[13]*_t799 + (0.1e1 / 0.3e1)*_hc5[6]*_t103*_t357) - _t107*((0.5e1 / 0.12e2)*_hc5[10]*_t322*_t357*tb - _hc5[14]*_t799 + (0.1e1 / 0.3e1)*_hc5[9]*_t103*_t357 - _t1070*_t795 - _t791*_t792) - _t1193*_t358 - 0.10e2 / 0.9e1*_t258*_t357*_t713 - _t707*_t718) + _t721*_t796) + _t1071*_t1176 - _t1172*_t123 + _t1174*_t123 - _t1175*_t272 + 0.2e1*_t1187 - _t1194*_t800 + _t314*_t363 - _t329*_t362;
  const double d4F_dna2_dgaa_dta = _t1*(_t190*_t367 + _t39*((0.14e2 / 0.9e1)*_hc4[10]*_t1165 + (0.34e2 / 0.9e1)*_hc4[6]*_t128*_t154 - _t304*_t725 - _t54*(-_hc4[10]*_t128*_t805 - _hc4[13]*_t804) - _t668) + _t672*_t806) + 0.2e1*_t807 + _t808;
  const double d4F_dna2_dgbb_dtb = _t1*_t205*_t371 + _t810;
  const double d4F_dna_dnb_dgaa_dta = _t1*(_t116*_t806 + _t233*_t367) + _t809 + _t813;
  const double d4F_dna_dnb_dgbb_dtb = _t1*(_t244*_t371 + _t816*_t91) + _t811 + _t819;
  const double d4F_dnb2_dgaa_dta = _t1*_t281*_t367 + _t812;
  const double d4F_dnb2_dgbb_dtb = _t1*(_t290*_t371 + _t43*((0.14e2 / 0.9e1)*_hc5[10]*_t1195 + (0.34e2 / 0.9e1)*_hc5[6]*_t136*_t258 - _t107*(-_hc5[10]*_t136*_t815 - _hc5[13]*_t814) - _t330*_t738 - _t717) + _t721*_t816) + 0.2e1*_t817 + _t818;
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dtb2 = 0;
  const double d4F_dna_dgaa3 = _t1*(-_hc3[14]*_t1197*_t44 + _t1166*_t821 - _t1198*_t831 + _t1200*_t168 - _t1201*_t401 + (0.1e1 / 0.2e1)*_t149*_t832 + _t39*((0.5e1 / 0.8e1)*_hc4[10]*_t745*_t828*ta - _hc4[14]*_t1197 + (0.1e1 / 0.2e1)*_hc4[9]*_t149*_t828 - _t1198*_t824 - 0.5e1 / 0.8e1*_t1199*_t664 - 0.5e1 / 0.24e2*_t347*_t871*_t876) + _t76*_t822 + _t76*_t826 - _t76*_t830) + _t833;
  const double d4F_dna_dgaa2_dgbb = _t1*((0.1e1 / 0.8e1)*_hc3[10]*_t136*_t32*_t352*_t46*_t96 - _hc3[13]*_t1202*_t665 + (0.1e1 / 0.6e1)*_hc3[6]*_t136*_t32*_t347*_t44*_t50 - _t1183*_t1202 - _t678*_t837) + _t838;
  const double d4F_dna_dgaa_dgbb2 = _t1*(-_t1009*_t1205*_t682 - _t1121*_t1205*_t44 + _t1124*_t1203 + _t1126*_t1203 - _t1128*_t840 + _t1178*_t1206) + _t1207;
  const double d4F_dna_dgbb3 = _t1*(-_t1046*_t1211*_t842 - _t1048*_t854 + _t1190*_t843 - _t1208*_t1209*_t316 + _t1208*_t1210 + _t1212*_t222 + _t844*_t91 + _t848*_t91 - _t852*_t91) + _t855;
  const double d4F_dnb_dgaa3 = _t1*(_hc3[10]*_t1214*_t782*_t828 + _t116*_t822 + _t116*_t826 - _t116*_t830 + _t1184*_t821 + _t1200*_t223 - _t1201*_t482 - _t1214*_t1216*_t316 - 0.1e1 / 0.6e1*_t1215*_t218) + _t833;
  const double d4F_dnb_dgaa2_dgbb = _t1*(-_t1109*_t1217 + _t1111*_t1218 - _t1113*_t1217 + _t1114*_t1218 - _t1117*_t837 + _t694*_t835) + _t838;
  const double d4F_dnb_dgaa_dgbb2 = _t1*((0.1e1 / 0.6e1)*_hc3[6]*_t103*_t128*_t29*_t357*_t44 + (0.1e1 / 0.8e1)*_hc3[7]*_t125*_t128*_t29*_t362*_t99 - 0.1e1 / 0.6e1*_t1009*_t132*_t792 - _t1138*_t1211*_t714 - _t1139*_t840) + _t1207;
  const double d4F_dnb_dgbb3 = _t1*(-_hc3[4]*_t1219*_t44 - _t1071*_t854 + _t1151*_t843 + _t1212*_t272 - _t1213*_t853 + _t123*_t844 + _t123*_t848 - _t123*_t852 + _t134*_t705*_t850 + _t43*((0.5e1 / 0.8e1)*_hc5[10]*_t793*_t850*tb - _hc5[14]*_t1219 + (0.1e1 / 0.2e1)*_hc5[9]*_t253*_t850 - 0.5e1 / 0.24e2*_t1066*_t1070*_t357 - _t1213*_t846 - 0.5e1 / 0.8e1*_t1220*_t713)) + _t855;
  const double d4F_dna_dgaa2_dta = _t1*(_t1221*_t858 - _t1221*_t860 + _t39*(-0.3e1 / 0.4e1*_hc4[10]*_t746 + (0.3e1 / 0.4e1)*_hc4[6]*_t297*_t347 - 0.1e1 / 0.3e1*_t1093*_t871)) + _t861;
  const double d4F_dna_dgbb2_dtb = _t1*(_t1222*_t864 - _t1222*_t866) + _t867;
  const double d4F_dnb_dgaa2_dta = _t1*(_t1223*_t858 - _t1223*_t860) + _t861;
  const double d4F_dnb_dgbb2_dtb = _t1*(_t1224*_t864 - _t1224*_t866 + _t43*(-0.3e1 / 0.4e1*_hc5[10]*_t794 + (0.3e1 / 0.4e1)*_hc5[6]*_t322*_t357 - 0.1e1 / 0.3e1*_t1066*_t1149)) + _t867;
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dgbb_dtb2 = 0;
  const double d4F_dnb_dgaa_dta2 = 0;
  const double d4F_dnb_dgbb_dtb2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dtb3 = 0;
  const double d4F_dgaa4 = _t1*((0.1e1 / 0.16e2)*_hc3[14]*_t44*_t745*_t828 + (0.15e2 / 0.16e2)*_hc3[9]*_t1227*_t44*_t46 - _hc4[12]*_t1225*_t39 + (0.1e1 / 0.16e2)*_hc4[14]*_t39*_t745*_t828 - _hc4[5]*_t1226*_t39 + (0.15e2 / 0.16e2)*_hc4[9]*_t1227*_t39*_t46 - _t1225*_t750 - _t1226*_t55);
  const double d4F_dgaa3_dgbb = _t1*(-0.3e1 / 0.16e2*_hc3[10]*_t308*_t46*_t828 + (0.1e1 / 0.16e2)*_t1215*_t308 + (0.3e1 / 0.16e2)*_t1216*_t309);
  const double d4F_dgaa2_dgbb2 = _t1*((0.1e1 / 0.16e2)*_hc3[11]*_t352*_t362*_t44*_t46*_t99 + (0.1e1 / 0.16e2)*_hc3[6]*_t29*_t32*_t347*_t357*_t44 - 0.1e1 / 0.16e2*_t1169*_t784 - 0.1e1 / 0.16e2*_t1180*_t770);
  const double d4F_dgaa_dgbb3 = (0.1e1 / 0.16e2)*_t1*_t1138*_t44*_t842 + _t1209*_t1228*_t317 - _t1210*_t1228*_t132;
  const double d4F_dgbb4 = _t1*((0.15e2 / 0.16e2)*_hc3[2]*_t1231*_t44*_t99 + (0.1e1 / 0.16e2)*_hc3[4]*_t44*_t793*_t850 - _hc5[12]*_t1229*_t43 + (0.1e1 / 0.16e2)*_hc5[14]*_t43*_t793*_t850 - _hc5[5]*_t1230*_t43 + (0.15e2 / 0.16e2)*_hc5[9]*_t1231*_t43*_t99 - _t108*_t1230 - _t1229*_t800);
  const double d4F_dgaa3_dta = _t1*(_hc4[13]*_t376*_t39*_t836 + _t1232*_t823*_t859 - _t1232*_t828*_t857);
  const double d4F_dgbb3_dtb = _t1*(_hc5[13]*_t43*_t595*_t839 + _t1233*_t845*_t865 - _t1233*_t850*_t863);
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgbb2_dtb2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dgbb_dtb3 = 0;
  const double d4F_dta4 = 0;
  const double d4F_dtb4 = 0;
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
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif