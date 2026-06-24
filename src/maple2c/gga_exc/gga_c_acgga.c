/*
  Generated from python/gga_exc/gga_c_acgga.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acgga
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

static inline void bcgp_pt(const xc_func_type *p, double t, double *out) {

  const double _t1 = t + 4.5;
  const double _t2 = 1.4670000000000001*t;
  const double _t3 = _t2 + 4.5;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = sqrt(_t1*_t4);
  const double _t6 = _t5*t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (_t3 * _t3);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = -0.73350000000000004*_t1*_t10 + (0.1e1 / 0.2e1)*_t4;
  const double _t12 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t5*_t7;
  const double _t14 = _t11*_t13;
  const double _t15 = 1.4670000000000001*_t10;
  const double _t16 = (_t3 * _t3 * _t3);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t1*_t17;
  const double _t19 = -_t15 + 2.1520890000000001*_t18;
  const double _t20 = _t19*_t8;
  const double _t21 = 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = _t22*_t6;
  const double _t24 = _t12*_t23;
  const double _t25 = (_t11 * _t11);
  const double _t26 = _t25*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t11*_t23;
  const double _t28 = _t13*_t19;
  const double _t29 = 0.3e1*_t3;
  const double _t30 = (_t3 * _t3 * _t3 * _t3);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t1*_t31;
  const double _t33 = 6.4562670000000004*_t17 - 9.4713436889999993*_t32;
  const double _t34 = _t3*_t33;
  const double _t35 = _t22*_t5;
  const double _t36 = _t11*_t35;
  const double _t37 = _t19*_t23;
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t39 = _t38*_t6;
  const double _t40 = 4.3041780000000003*t;
  const double _t41 = _t40 + 13.203000000000001;
  const double _t42 = _t23*_t25;
  const double _t43 = _t25*_t35;
  const double _t44 = _t2*_t3;
  const double _t45 = (_t11 * _t11 * _t11);
  const double _t46 = _t16*_t45;
  const double _t47 = _t27*_t9;
  const double _t48 = 2.9340000000000002*_t10;
  const double _t49 = 4.3041780000000003*_t18 - _t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t11*_t39;
  const double _t51 = _t19*_t3;
  const double _t52 = _t38*_t5;
  const double _t53 = _t6/(_t1 * _t1 * _t1 * _t1);
  const double _t54 = 0.6e1*_t53;
  const double _t55 = _t25*_t39;
  const double _t56 = _t39*_t45;
  const double _t57 = _t27*_t41;
  const double _t58 = _t49*_t9;
  const double _t59 = 0.4e1*_t36*_t9;
  const double _t60 = _t16*_t55;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t12*_t8 + _t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t14*_t2 + _t14*_t21 + _t20*_t3 + _t23*_t26 - _t24;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.2e1*_t12*_t39 + 4.4009999999999998*_t14 + _t19*_t47 + 2.9340000000000002*_t20 - _t21*_t37 - 0.3e1*_t26*_t39 - 2.9340000000000002*_t27 + _t28*_t29 - _t29*_t36 + _t34*_t8 + _t39*_t46 + _t41*_t42 + _t43*_t44 + 0.3e1*_t43*_t9 + _t47*_t49;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (_t11 * _t11 * _t11 * _t11)*_t30*_t53 + 0.8e1*_t12*_t52 - _t12*_t54 + 0.4e1*_t13*_t34 + (_t19 * _t19)*_t23*_t9 + 2.9340000000000002*_t19*_t24 - 0.4e1*_t19*_t50*_t9 + _t19*_t57 + _t19*_t59 - _t23*_t29*_t33 - 0.12e2*_t26*_t52 + 0.11e2*_t26*_t53 + 11.736000000000001*_t28 + _t3*_t41*_t56 - 5.8680000000000003*_t3*_t55 + _t3*_t8*(55.577844767051999*_t1/pow(_t3, 0.5e1) - 37.885374755999997*_t31) + 0.2e1*_t33*_t47 + 4.4009999999999998*_t33*_t8 - 0.8e1*_t35*_t51 + _t36*_t44*_t49 - 11.736000000000001*_t36 + _t37*_t58 - 8.8019999999999996*_t37 + 0.6e1*_t39*_t51 - 0.5e1*_t41*_t55 + 6.4562670000000004*_t42 + _t43*(8.6083560000000006*t + 26.406000000000002) + _t43*(17.216712000000001*t + 52.812000000000005) + 0.4e1*_t46*_t52 - _t46*_t54 + _t47*(12.912534000000001*_t17 - 18.942687377999999*_t32) + 0.2e1*_t49*_t57 + _t49*_t59 - 0.5e1*_t50*_t58 + 8.8019999999999996*_t50 + 5.8680000000000003*_t56*_t9 + _t60*(-4.4009999999999998*_t10 + _t17*(6.4562670000000004*t + 29.0532015)) + _t60*(-_t15 + _t17*(2.1520890000000001*t + 9.6844005000000006)) + _t60*(_t17*(_t40 + 19.368801000000001) - _t48);
  out[4] = d4f_dt4;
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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {


  const double f = 0.06672455060314922;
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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, (POW_1_3(_t4) * POW_1_3(_t4))) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t6, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t10 = _t3/_t9;
  const double _t11 = _t10*xt;
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / (_t9 * _t9));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (0.1e1 / (_t9 * _t9 * _t9));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / 0.128e3)*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = (0.1e1 / 0.1024e4)*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t28 = my_piecewise3(_t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t7));
  const double _t29 = -0.1e1 / 0.2e1*_t27 - 0.1e1 / 0.2e1*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t18*_t29;
  const double _t36 = (0.1e1 / 0.32e2)*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _t22*_t29;
  const double _t40 = _t39*xt;
  const double _t45 = pow(_t9, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t29*_t45;
  const double _t47 = _t46*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t49 = my_piecewise3(_t8, 0, -(0.2e1 / 0.9e1)/(_t7 * POW_1_3(_t7)));
  const double _t50 = -0.1e1 / 0.2e1*_t48 - 0.1e1 / 0.2e1*_t49;
  const double _t53 = (xt * xt);
  const double _t54 = (_t29 * _t29);
  const double _t55 = _t22*_t54;
  const double _t56 = _t53*_t55;
  const double _t57 = -_t27 - _t28;
  const double _t59 = _t2*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t18*_t50;
  const double _t62 = _t45*_t54;
  const double _t63 = _t53*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _t22*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = pow(_t9, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _t54*_t68;
  const double _t70 = _t53*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = my_piecewise3(_t5, 0, (0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t74 = my_piecewise3(_t8, 0, -(0.8e1 / 0.27e2)/(_t7 * _t7 * POW_1_3(_t7)));
  const double _t75 = -0.1e1 / 0.2e1*_t73 - 0.1e1 / 0.2e1*_t74;
  const double _t77 = (xt * xt * xt);
  const double _t78 = (_t29 * _t29 * _t29);
  const double _t79 = _t68*_t78;
  const double _t80 = _t77*_t79;
  const double _t81 = -_t48 - _t49;
  const double _t84 = _t1*_t61;
  const double _t86 = _t39*_t53;
  const double _t88 = -0.2e1*_t27 - 0.2e1*_t28;
  const double _t90 = -0.3e1 / 0.2e1*_t27 - 0.3e1 / 0.2e1*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t18*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.1e1 / 0.1024e4)*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t78/pow(_t9, 0.7e1);
  const double _t96 = _t46*_t53;
  const double _t98 = _t40*_t81;
  const double _t101 = _t62*xt;
  const double _t103 = _t46*_t57;
  const double _t104 = _t22*_t53;
  const double _t106 = (xt * xt * xt * xt);
  const double _t107 = -_t73 - _t74;
  const double _t108 = (0.3e1 / 0.8e1)*xt;
  const double _t111 = -0.3e1 / 0.2e1*_t48 - 0.3e1 / 0.2e1*_t49;
  const double _t112 = _t69*_t77;
  const double _t113 = _t77*_t95;
  const double _t114 = _t81*_t96;
  const double _t116 = -0.5e1 / 0.2e1*_t27 - 0.5e1 / 0.2e1*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = (0.1e1 / 0.16e2)*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = (0.1e1 / 0.64e2)*_t24;
  const double _t122 = pow(rs, -0.5e1 / 0.2e1);
  const double _t124 = (0.1e1 / (rs * rs * rs));
  const double _t129 = _t121*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = (0.3e1 / 0.64e2)*xt;
  const double _t135 = _t62*_t77;
  const double _t138 = _t118*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t90*_t96;
  const double _t145 = _t40*_t90;
  const double _t149 = _t46*_t77;
  const double _t151 = _t77*_t90;
  const double _t153 = _t104*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t155 = (0.3e1 / 0.32e2)*_t122;
  const double _t157 = (0.1e1 / 0.128e3)*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = pow(rs, -0.7e1 / 0.2e1);
  const double _t160 = (0.1e1 / 0.512e3)*_t53;
  const double _t161 = (0.1e1 / (rs * rs * rs * rs));
  const double _t165 = (0.1e1 / 0.512e3)*_t77;
  const double _t171 = (0.3e1 / 0.128e3)*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = (0.3e1 / 0.256e3)*_t53;
  const double _t174 = (0.3e1 / 0.128e3)*_t124;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = pow(rs, -0.9e1 / 0.2e1);
  const double _t178 = (0.15e2 / 0.64e2)*_t158;
  const double _t180 = (0.9e1 / 0.256e3)*_t161;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = pow(rs, -0.5e1);
  const double _t183 = (0.1e1 / 0.8192e4)*_t182;
  const double _t185 = (0.9e1 / 0.1024e4)*_t77;
#endif
  double _hc0[5];
  bcgp_pt(p, _t11*_t2, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = M_CBRT2*_hc0[2];
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.32e2)*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[3]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = _hc0[4]*_t3;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc0[1]*_t3;
  const double _t31 = _t14*_t30;
  const double _t32 = _t2*_t31;
  const double _t33 = _t29*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t13*_t15;
  const double _t37 = _t35*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3]*_t21;
  const double _t41 = (0.1e1 / 0.16e2)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[3]*_t20;
  const double _t43 = (0.3e1 / 0.128e3)*_t42;
  const double _t44 = (0.1e1 / 0.1024e4)*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _t32*_t50;
  const double _t52 = (0.1e1 / 0.32e2)*_t35;
  const double _t58 = _t30*_t57;
  const double _t60 = _t58*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t41*_t55;
  const double _t65 = _t52*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _t38*_t50;
  const double _t71 = _t38*_t57;
  const double _t72 = _t41*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t32*_t75;
  const double _t82 = _t30*_t59;
  const double _t83 = _t81*_t82;
  const double _t85 = (0.1e1 / 0.4e1)*_t58*_t84;
  const double _t87 = _t52*_t86;
  const double _t89 = _t52*_t63;
  const double _t91 = _t2*_t58;
  const double _t92 = _t90*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _t38*_t81;
  const double _t99 = _t50*_t72;
  const double _t100 = _t38*_t88;
  const double _t102 = _t41*_t88;
  const double _t105 = _t104*_t52;
  const double _t109 = _t1*_t58;
  const double _t110 = _t30*_t81;
  const double _t115 = _t52*_t88;
  const double _t117 = _t65*_t70;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _hc0[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = _t16*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _t122*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = (0.1e1 / 0.2048e4)*_t124*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _t118*_t31;
  const double _t127 = _t126*_t29;
  const double _t128 = _t15*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _hc0[3]*_t122;
  const double _t131 = (0.1e1 / 0.256e3)*_t130;
  const double _t132 = _t128*_t24;
  const double _t134 = _t126*_t50;
  const double _t136 = _t15*_t61;
  const double _t137 = _t15*_t56;
  const double _t139 = _t138*_t58;
  const double _t140 = _t121*_t15;
  const double _t141 = _t140*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t131*_t50;
  const double _t143 = _t15*_t24;
  const double _t146 = (0.1e1 / 0.32e2)*_t143;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _t15*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _t121*_t147;
  const double _t150 = _t58*xt;
  const double _t152 = _t15*_t81;
  const double _t154 = _t140*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = _t124*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t158*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = (0.1e1 / 0.4096e4)*_t161*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = _hc0[3]*_t158;
  const double _t164 = _t163*_t39;
  const double _t166 = _t155*_t31;
  const double _t167 = _t166*_t29;
  const double _t168 = _t147*_t18;
  const double _t169 = _t124*_t168;
  const double _t170 = _t124*_t128;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _t163*_t22;
  const double _t175 = _t163*_t165;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t176*_t19;
  const double _t179 = _t16*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = _t22*_t25;
  const double _t184 = _hc0[3]*_t176;
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t12*_t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t13*_t17;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t19*_t21;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = _t23*_t26;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t33*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t33 + _t34*_t37;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t34*_t41 + _t38*_t40;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _t39*_t43 + _t44*_t47;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t51*xt + _t52*_t56 + _t60*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t37*_t61 + _t38*_t63 + _t40*_t65 + _t51 + _t60 + _t64*xt;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = _t36*_t42*_t62 + _t39*_t72 + _t41*_t61 + _t44*_t70 + _t47*_t71 + _t64 + _t66*_t67;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t38*_t80 + _t40*_t92 + _t50*_t87 + _t63*_t65 + _t76*xt + _t81*_t87 + _t83*xt + _t85*xt + _t88*_t89;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t100*_t70 + _t101*_t102 + _t101*_t72 + _t103*_t37*_t90 + _t26*_t94*_t95 + (0.3e1 / 0.32e2)*_t35*_t98 + _t37*_t93 + _t39*_t92 + _t40*_t41*_t50 + _t43*_t53*_t79 + _t66*_t99 + _t67*_t96 + _t70*_t71 + _t76 + _t83 + _t85 + _t96*_t97;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.1e1 / 0.4e1)*_t1*_t30*_t90*_t98 + _t100*_t113 + _t102*_t114 + _t105*(_t50 * _t50) + _t105*_t50*_t81 + _t106*(_t29 * _t29 * _t29 * _t29)*_t44/pow(_t9, 0.8e1) + _t107*_t82*xt + _t107*_t87 + _t108*_t109*_t93 + _t108*_t110*_t84 + (0.3e1 / 0.8e1)*_t109*_t50*_t66*_t90 + _t111*_t112*_t38 + _t111*_t40*_t91 + _t112*_t67 + _t112*_t97 + _t113*_t38*(-0.3e1*_t27 - 0.3e1*_t28) + _t113*_t71 + _t114*_t65 + _t115*_t116*_t70 + _t115*_t50*_t96 + _t116*_t117 + _t117*_t90 + _t32*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4))) - 0.1e1 / 0.2e1*my_piecewise3(_t8, 0, -(0.56e2 / 0.81e2)/(_t7 * _t7 * _t7 * POW_1_3(_t7)))) + _t41*_t63*_t81 + _t41*_t75*_t86 + _t47*_t88*_t92 + _t89*(-0.2e1*_t48 - 0.2e1*_t49) + _t96*_t99;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t118*_t119;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t118*_t12 - _t120*_t121;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -0.1e1 / 0.256e3*_t123*xt - _t17*_t24;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = -0.3e1 / 0.256e3*_t123 - _t125*_t66;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t127*xt - _t128*_t129;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t127 - _t131*_t86 - _t132*_t133;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = -_t125*_t96 - 0.5e1 / 0.256e3*_t130*_t40 - 0.1e1 / 0.16e2*_t132;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t121*_t137 - _t129*_t136 - _t131*_t135 - _t134*xt - _t139*xt - _t141*_t90;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t104*_t142 - _t112*_t125 - 0.1e1 / 0.64e2*_t130*_t63 - _t131*_t144 - _t133*_t136*_t24 - _t134 - _t139 - _t143*_t36*_t55 - _t145*_t146 - _t148*_t40;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -_t106*_t125*_t95 - _t110*_t138*xt - _t111*_t141 - _t112*_t116*_t131 - _t118*_t145*_t58 - _t121*_t152*_t86 - _t126*_t75*xt - _t129*_t15*_t93 - _t131*_t149*_t81 - _t131*_t151*_t69 - _t131*_t80 - _t141*_t50 - _t142*_t149 - _t144*_t154 - _t146*_t153*_t50 - _t148*_t63 - 0.1e1 / 0.8e1*_t150*_t20*_t61 - _t154*_t63;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t119*_t155 + _t156*_t157;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t12*_t155 + (0.5e1 / 0.128e3)*_t156*xt + _t159*_t160;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _t104*_t162 + (0.1e1 / 0.16e2)*_t156 + (0.7e1 / 0.512e3)*_t159*xt;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t157*_t169 + _t164*_t165 + _t167*xt + _t170*_t171;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t149*_t162 + _t160*_t172*_t57 + _t164*_t173 + _t167 + (0.1e1 / 0.64e2)*_t169*xt + (0.9e1 / 0.128e3)*_t170*xt;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t103*_t175 + _t106*_t162*_t69 + _t124*_t136*_t171 + (0.1e1 / 0.128e3)*_t124*_t147*_t153 + _t124*_t152*_t157*_t18 + (0.3e1 / 0.512e3)*_t135*_t163 + _t137*_t174 + _t15*_t174*_t86*_t90 + _t150*_t155*_t34 + _t165*_t172*_t50 + _t166*_t50*xt + _t175*_t46*_t88;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t119*_t178 - _t177*_t94 - _t179*_t180;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t12*_t178 - 0.33e2 / 0.256e3*_t120*_t161 - _t173*_t177 - _t181*_t183*_t77;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t106*_t183*_t25*_t46 - 0.15e2 / 0.256e3*_t128*_t161*_t53 - _t151*_t184*_t23 - _t168*_t180*_t53 - _t178*_t29*_t31*xt - _t184*_t185*_t39;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.1e1 / 0.16384e5)*_t106*_t181/pow(rs, 0.6e1) + (0.105e3 / 0.128e3)*_t119*_t176 + (0.87e2 / 0.512e3)*_t179*_t182 + _t185*_t19/pow(rs, 0.11e2 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = _hc1[0]*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t13 + 0.1e1;
  const double _t16 = _t15/(_t13 * _t13);
  const double _t17 = _hc0[1]*_t12;
  const double _t18 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t19 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t20 = -0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19;
  const double _t21 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t22 = _t11*_t21;
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = -_t17 - _t24;
  const double _t26 = _t14*_t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (_t25 * _t25);
  const double _t28 = _t14*_t16;
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t31 = (_t15 * _t15);
  const double _t32 = _hc0[2]*_t12;
  const double _t33 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t34 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t35 = -0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34;
  const double _t36 = _t23*_t35;
  const double _t37 = _hc0[1]*_t22;
  const double _t38 = 0.2e1*_t20;
  const double _t39 = pow(_t6, -0.5e1);
  const double _t40 = _t20*_t39;
  const double _t41 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t42 = _hc0[0]*_t11;
  const double _t43 = _t41*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = -_t32 - _t36 - _t37*_t38 - _t44;
  const double _t46 = _t28*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (_t25 * _t25 * _t25);
  const double _t48 = (_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t49 = 0.6e1*_t48;
  const double _t50 = _t14*_t47*_t49;
  const double _t51 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t52 = 0.4e1*_t37;
  const double _t53 = _t39*_t43;
  const double _t54 = -_t20*_t52 - 0.2e1*_t32 - 0.2e1*_t36 - _t38*_t53;
  const double _t55 = _hc0[3]*_t12;
  const double _t56 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t57 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t58 = -0.3e1 / 0.2e1*_t56 - 0.3e1 / 0.2e1*_t57;
  const double _t59 = _t23*_t58;
  const double _t60 = _t35*_t37;
  const double _t61 = _hc0[2]*_t22;
  const double _t62 = 0.3e1*_t20;
  const double _t63 = -0.2e1*_t33 - 0.2e1*_t34;
  const double _t64 = _t40*_t42;
  const double _t65 = _t35*_t53;
  const double _t66 = _hc0[1]*_t11;
  const double _t67 = _t40*_t41;
  const double _t68 = 0.3e1*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = -0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19;
  const double _t71 = _t69*_t70;
  const double _t72 = _t20*_t43;
  const double _t73 = -_t55 - _t59 - 0.3e1*_t60 - _t61*_t62 - _t63*_t64 - 0.2e1*_t65 - _t66*_t68 - _t71*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = (_t25 * _t25 * _t25 * _t25);
  const double _t75 = pow(_t13, -0.5e1);
  const double _t76 = (_t15 * _t15 * _t15 * _t15);
  const double _t77 = -0.3e1*_t17 - 0.3e1*_t24;
  const double _t78 = (_t51 * _t51);
  const double _t79 = (_t45 * _t45);
  const double _t80 = 0.6e1*_t20;
  const double _t81 = -0.3e1*_t32 - 0.3e1*_t36 - _t37*_t80 - 0.3e1*_t44;
  const double _t82 = _t14*_t27*_t49;
  const double _t83 = 0.6e1*_t61;
  const double _t84 = _t42*_t63;
  const double _t85 = _t38*_t84;
  const double _t86 = 0.6e1*_t67;
  const double _t87 = _t43*_t71;
  const double _t88 = -_t20*_t83 - _t38*_t87 - _t39*_t85 - 0.2e1*_t55 - 0.2e1*_t59 - 0.6e1*_t60 - 0.4e1*_t65 - _t66*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = 0.4e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t35*_t39;
  const double _t91 = _t40*_t63;
  const double _t92 = _t41*_t66;
  const double _t93 = 0.3e1*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = pow(_t6, -0.7e1);
  const double _t95 = -0.3e1*_t18 - 0.3e1*_t19;
  const double _t96 = _t94*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc1[0]*_t16;
  const double _t98 = _hc0[5]*_t97;
  const double _t99 = (M_PI * M_PI * M_PI * M_PI)/(_t9 * _t9);
  const double _t100 = _t7*_t99;
  const double _t101 = _t100*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = _t100*_t97;
  const double _t103 = _hc0[6]*_t102;
  const double _t104 = _t21*_t99;
  const double _t105 = _t104*_t98;
  const double _t106 = _t101*_t25;
  const double _t107 = _t30*_t31;
  const double _t108 = 0.2e1*_t107;
  const double _t109 = _t108*_t25;
  const double _t110 = _hc1[0]*_t100;
  const double _t111 = _hc0[5]*_t110;
  const double _t112 = _t109*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc0[7]*_t102;
  const double _t114 = _t104*_t97;
  const double _t115 = _hc0[6]*_t114;
  const double _t116 = _t98*_t99;
  const double _t117 = 0.2e1*_t25;
  const double _t118 = _hc0[6]*_t110;
  const double _t119 = 0.4e1*_t107;
  const double _t120 = _t119*_t25;
  const double _t121 = _t108*_t111;
  const double _t122 = _t121*_t27;
  const double _t123 = _t111*_t49;
  const double _t124 = _t123*_t27;
  const double _t125 = _t105*_t25;
  const double _t126 = _hc0[5]*_t107;
  const double _t127 = _hc1[0]*_t104;
  const double _t128 = _t127*_t25;
  const double _t129 = _t128*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _t116*_t41;
  const double _t131 = _t97*_t99;
  const double _t132 = 0.3e1*_t25;
  const double _t133 = 0.3e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = 0.6e1*_t107;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t134*_t25;
  const double _t136 = 0.24e2*_t75*_t76;
  const double _t137 = _t118*_t134;
  const double _t138 = 0.18e2*_t48;
  const double _t139 = _t138*_t27;
  const double _t140 = _hc0[5]*_t127;
  const double _t141 = _t105*_t62;
  const double _t142 = _t126*_t80;
  const double _t143 = _t127*_t142;
  const double _t144 = _t119*_t51;
  const double _t145 = _t123*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t146 = _hc0[9]*_t102;
  const double _t147 = ((_hc0[5]) * (_hc0[5]));
  const double _t148 = _t147*_t97;
  const double _t149 = pow(M_PI, 0.6e1)/(_t9 * _t9 * _t9);
  const double _t150 = _t149*_t69;
  const double _t151 = _t148*_t150;
  const double _t152 = _hc1[0]*_t150;
  const double _t153 = _t147*_t152;
  const double _t154 = _t108*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _hc0[10]*_t102;
  const double _t156 = _t150*_t98;
  const double _t157 = 0.2e1*_t156;
  const double _t158 = _t119*_t152;
  const double _t159 = _hc0[5]*_t158;
  const double _t160 = _hc0[9]*_t114;
  const double _t161 = _t148*_t149;
  const double _t162 = _t161*_t96;
  const double _t163 = _t149*_t96;
  const double _t164 = _hc1[0]*_t147;
  const double _t165 = _t108*_t164;
  const double _t166 = _hc0[9]*_t110;
  const double _t167 = _t109*_t166;
  const double _t168 = _t154*_t25;
  const double _t169 = _t153*_t49;
  const double _t170 = _t169*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = ((_hc0[6]) * (_hc0[6]));
  const double _t172 = _t150*_t97;
  const double _t173 = _hc0[6]*_t163;
  const double _t174 = _t94*(-0.3e1*_t33 - 0.3e1*_t34);
  const double _t175 = 0.8e1*_t126;
  const double _t176 = _t149*_t165;
  const double _t177 = _t95*(-0.7e1 / 0.2e1*_t18 - 0.7e1 / 0.2e1*_t19)/pow(_t6, 0.8e1);
  const double _t178 = 0.4e1*_t156;
  const double _t179 = _hc0[6]*_t25;
  const double _t180 = _t152*_t175;
  const double _t181 = _t25*_t48;
  const double _t182 = _hc0[5]*_t152;
  const double _t183 = _t108*_t166;
  const double _t184 = _t163*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = _hc0[12]*_t102;
  const double _t186 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t187 = pow(M_PI, 0.8e1);
  const double _t188 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t189 = _t187*_t188/pow(_t6, 0.9e1);
  const double _t190 = _t186*_t189;
  const double _t191 = _t190*_t97;
  const double _t192 = 0.3e1*_t156;
  const double _t193 = _t134*_t152;
  const double _t194 = _hc0[5]*_t193;
  const double _t195 = _hc0[9]*_t194;
  const double _t196 = _hc1[0]*_t190;
  const double _t197 = _t134*_t196;
  const double _t198 = _t196*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = 0.3e1*_t172;
  const double _t200 = _hc0[6]*_hc0[9];
  const double _t201 = _hc0[6]*_t189;
  const double _t202 = _t164*_t201;
  const double _t203 = _t186*_t187*_t188*(-0.9e1 / 0.2e1*_t18 - 0.9e1 / 0.2e1*_t19)/pow(_t6, 0.10e2);
  const double _t204 = _hc0[9]*_t163;
  const double _t205 = _hc1[0]*_t203;
  const double _t206 = _t196*_t25;
  const double _t207 = ((_hc0[9]) * (_hc0[9]));
  const double _t208 = pow(M_PI, 0.10e2)*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))/(pow(_t6, 0.12e2)*pow(_t9, 0.5e1));
  const double _t209 = _hc0[9]*_t189;
  const double _t210 = _hc1[0]*_t208;
  const double _t211 = 0.36e2*_t48;
  const double _t212 = _t164*_t209;
#endif

  const double f = _t14/_t13;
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
  const double df_dz = -_t26;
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
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t27*_t30*_t31*_t8 - _t29 - _t46;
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
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t45*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t54*_t8 + 0.2e1*_hc1[0]*_t10*_t27*_t30*_t31*_t51*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t47*_t8 - _t26*_t45 - _t26*_t54 - _t28*_t47 - _t28*_t73 - _t50;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t45*_t51*_t8 + 0.4e1*_hc1[0]*_t10*_t25*_t30*_t31*_t51*_t54*_t8 + 0.4e1*_hc1[0]*_t10*_t25*_t30*_t31*_t73*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t8*_t88 + 0.2e1*_hc1[0]*_t10*_t27*_t30*_t31*_t45*_t8 + 0.4e1*_hc1[0]*_t10*_t27*_t30*_t31*_t54*_t8 + 0.2e1*_hc1[0]*_t10*_t27*_t30*_t31*_t78*_t8 + 0.2e1*_hc1[0]*_t10*_t27*_t30*_t31*_t8*_t81 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t45*_t54*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t47*_t51*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t74*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t79*_t8 + 0.24e2*_hc1[0]*_t10*_t74*_t75*_t76*_t8 - _t14*_t49*_t74 - 0.2e1*_t26*_t73 - _t26*_t88 - _t28*_t74 - _t28*_t79 - _t28*(-_hc0[2]*_t11*_t86 - _hc0[3]*_t22*_t89 - _hc0[4]*_t12 - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) - _t35*_t83 - _t52*_t58 - 0.3e1*_t53*_t58 - _t64*(-0.2e1*_t56 - 0.2e1*_t57) - 0.4e1*_t66*_t91 - _t69*_t72*(-0.5e1 / 0.2e1*_t33 - 0.5e1 / 0.2e1*_t34) - _t70*_t72*_t96 - _t71*_t85 - _t71*_t89*_t92 - 0.3e1*_t84*_t90 - _t87*_t93 - 0.8e1*_t90*_t92) - _t29*_t45 - _t29*_t54 - _t29*_t81 - _t45*_t82 - _t46*_t54 - _t50*_t51 - _t50*_t77 - _t54*_t82 - _t81*_t82;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t101;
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
  const double d2f_drs_dz = _t103 + _t105*_t20 + _t106 - _t112;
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
  const double d3f_drs_dz2 = _t101*_t27 + _t101*_t45 + _t103*_t117 + _t105*_t35 - _t112*_t51 + _t113 + _t115*_t38 + _t116*_t67 - _t118*_t120 - _t121*_t45 - _t122 + _t124 + _t125*_t38 - _t126*_t129;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -0.12e2*_hc0[6]*_t107*_t128*_t20 + _hc0[6]*_t131*_t68 - _hc0[7]*_t110*_t135 + _hc0[7]*_t114*_t62 + _hc0[8]*_t102 - _hc1[0]*_t126*_t25*_t86*_t99 + _t101*_t47 + _t101*_t73 + _t105*_t58 + _t106*_t45 + _t106*_t54 - _t111*_t119*_t25*_t54 - _t111*_t136*_t47 - _t111*_t144*_t45 - _t112*_t45 - _t112*_t78 + _t113*_t132 + _t115*_t25*_t80 + _t115*_t93 + _t116*_t25*_t68 + _t116*_t91 + _t118*_t139 - _t121*_t47 - _t121*_t73 - _t122*_t51 + _t123*_t47 + _t124*_t51 + _t124*_t77 + _t125*_t93 - _t128*_t142*_t51 + _t130*_t20*_t71 + 0.2e1*_t130*_t90 + _t133*_t27 + _t133*_t45 - _t135*_t140*_t35 - _t137*_t25*_t51 - _t137*_t27 - _t137*_t45 + _t139*_t140*_t20 + _t141*_t27 + _t141*_t45 - _t143*_t27 - _t143*_t45 + _t145*_t45 + _t145*_t54;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t146 - _t151 + _t154;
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
  const double d3f_drs2_dz = -_hc0[6]*_t157 + _hc0[6]*_t159 + _t146*_t25 - _t151*_t25 + _t154*_t51 + _t155 + _t160*_t20 - _t162 + _t163*_t165 - _t167 + _t168 - _t170;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_hc0[10]*_t110*_t120 + _hc0[10]*_t114*_t38 + _hc0[11]*_t102 + _hc0[6]*_t180*_t51 - 0.24e2*_hc0[6]*_t181*_t182 - _hc0[7]*_t157 + _hc0[7]*_t159 - _hc0[9]*_t107*_t129 + _hc0[9]*_t131*_t67 + _hc1[0]*_t173*_t175 + _t117*_t155 - _t117*_t162 + _t120*_t184 + _t136*_t153*_t27 + _t144*_t184 + _t146*_t27 + _t146*_t45 - _t151*_t27 - _t151*_t45 + _t154*_t27 + _t154*_t45 + _t154*_t54 + _t154*_t78 + _t158*_t171 + _t160*_t25*_t38 + _t160*_t35 - _t161*_t174 - _t161*_t177 + _t166*_t27*_t49 - _t167*_t51 + _t168*_t51 - _t169*_t27 - _t169*_t45 - _t170*_t51 - _t170*_t77 - 0.2e1*_t171*_t172 - 0.4e1*_t173*_t98 + _t174*_t176 + _t176*_t177 - _t178*_t179 + _t179*_t180 - 0.12e2*_t181*_t184 - _t183*_t27 - _t183*_t45;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[9]*_t192 + _t185 + _t191 + _t195 - _t197 + _t198;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_hc0[10]*_t192 + _hc0[10]*_t194 - _hc0[12]*_t109*_t110 + _hc0[12]*_t114*_t20 + _hc0[13]*_t102 + _hc0[5]*_hc1[0]*_t134*_t204 - _hc0[9]*_t132*_t156 - _hc0[9]*_t138*_t182*_t25 - 0.18e2*_t107*_t202 - _t109*_t196 - _t134*_t205 - _t136*_t206 + _t138*_t202 + _t138*_t206 + 0.3e1*_t148*_t201 + _t185*_t25 + _t191*_t25 + _t193*_t200 + _t195*_t25 + _t195*_t51 - _t197*_t51 + _t198*_t77 - _t199*_t200 + _t203*_t97 - 0.3e1*_t204*_t98 + _t205*_t49;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[12]*_t178 + _hc0[12]*_t180 + _hc0[14]*_t102 + 0.14e2*_t107*_t210 - 0.36e2*_t107*_t212 + _t136*_t210 + 0.6e1*_t148*_t209 + _t193*_t207 - _t199*_t207 - _t208*_t97 - _t210*_t211 + _t211*_t212;
  out[34] = d4f_drs4;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[35];
  f1(p, rs, z, t, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)*_hc2[0]/(0.1e1 - M_LN2);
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

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (M_PI * M_PI));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = _t12*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t18;
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t22 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t23 = _t12*_t22;
  const double _t24 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.6e1*_t12/(_t13 * _t13 * _t13 * _t13);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t28 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t29 = (0.3e1 / 0.2e1)*_t27 + (0.3e1 / 0.2e1)*_t28;
  const double _t30 = (_t7 * _t7);
  const double _t31 = _t11*_t30;
  const double _t32 = _t1*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc0[5]*_t18;
  const double _t34 = _t29*_t31;
  const double _t35 = _hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.2e1*_t18;
  const double _t37 = _hc0[1]*_t36;
  const double _t38 = _t16*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t14*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t16*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[6]*_t19;
  const double _t42 = _t21*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.3e1*_t34;
  const double _t44 = _hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc0[5]) * (_hc0[5]));
  const double _t47 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t48 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t49 = (0.3e1 / 0.2e1)*_t47 + (0.3e1 / 0.2e1)*_t48;
  const double _t50 = 0.2e1*_t39;
  const double _t51 = _t27 + _t28;
  const double _t52 = _t11*_t29*_t51;
  const double _t53 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[9]*_t18;
  const double _t55 = 0.2e1*_t33;
  const double _t56 = _t24*_t46;
  const double _t57 = _t31*_t49;
  const double _t58 = _t34*_t44;
  const double _t59 = 0.2e1*_hc0[5];
  const double _t60 = _t52*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _t16*_t26;
  const double _t62 = _hc0[2]*_t17;
  const double _t63 = _t34*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc0[5]*_t19;
  const double _t65 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t66 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t67 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t68 = (0.3e1 / 0.2e1)*_t66 + (0.3e1 / 0.2e1)*_t67;
  const double _t69 = _t14*_t57;
  const double _t70 = 0.3e1*_t69;
  const double _t71 = 0.3e1*_t39;
  const double _t72 = _t17*_t46;
  const double _t73 = _t47 + _t48;
  const double _t74 = _t11*_t53;
  const double _t75 = _t29*_t74;
  const double _t76 = (0.1e1 / 0.2e1)*_t27 + (0.1e1 / 0.2e1)*_t28;
  const double _t77 = _t1*_t52;
  const double _t78 = _t49*_t51;
  const double _t79 = 0.2e1*_t78;
  const double _t80 = _t14*_t60;
  const double _t81 = 0.3e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = 0.6e1*_hc0[9];
  const double _t83 = _hc0[5]*_t82;
  const double _t84 = _t26*_t65;
  const double _t85 = 0.6e1*_hc0[6];
  const double _t86 = _t23*_t46;
  const double _t87 = _t31*_t68;
  const double _t88 = _t44*_t57;
  const double _t89 = _hc0[5]*_t17*_t34;
  const double _t90 = _t22*_t34;
  const double _t91 = _t46*_t90;
  const double _t92 = _t29*_t73;
  const double _t93 = _t11*_t7;
  const double _t94 = _t35*_t93;
  const double _t95 = _t52*_t76;
  const double _t96 = 0.3e1*_t80;
  const double _t97 = _t44*_t60;
  const double _t98 = 0.4e1*_hc0[12];
  const double _t99 = 0.12e2*_hc0[9];
  const double _t100 = _t14*_t87;
  const double _t101 = 0.4e1*_hc0[5];
  const double _t102 = 0.6e1*_t72;
  const double _t103 = 0.3e1*_t74;
  const double _t104 = _t1*_t11*_t76;
  const double _t105 = _t92*_t93;
  const double _t106 = _t101*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc0[15]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc0[16]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _hc0[15]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _hc0[2]*_t18;
  const double _t111 = _hc0[6]*_t36;
  const double _t112 = 0.2e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t109*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t26*_t46;
  const double _t115 = 0.2e1*_t113;
  const double _t116 = _t17*_t63;
  const double _t117 = _hc0[19]*_t19;
  const double _t118 = 0.6e1*_hc0[19];
  const double _t119 = _hc0[15]*_t17;
  const double _t120 = _t119*_t81;
  const double _t121 = _hc0[15]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t122 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _hc0[15]*_t36;
  const double _t124 = _t122*_t24;
  const double _t125 = _t122*_t17;
  const double _t126 = _hc0[15]*_t19;
  const double _t127 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t127*_t26;
#endif

  const double f = _t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t15;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t10*_t14*_t8*_t9 - _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t20 + _hc0[3]*_t15 + _t21*_t24;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t26 - ((_hc0[2]) * (_hc0[2]))*_t19 + 0.12e2*_hc0[2]*_t10*_t16*_t22*_t8*_t9 - 0.4e1*_hc0[3]*_t25 + _hc0[4]*_t10*_t14*_t8*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t15 + _t29*_t32;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t33 + _hc0[6]*_t15 + _t34*_t35;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t33 + _hc0[2]*_t39 + _hc0[5]*_t38 - _hc0[6]*_t37 + _hc0[7]*_t15 - _t34*_t40;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t10*_t22*_t8*_t9 - _hc0[2]*_t41 - _hc0[2]*_t45 + _hc0[3]*_t10*_t14*_t29*_t30*_t9 - _hc0[3]*_t33 - _hc0[5]*_t42 + 0.6e1*_hc0[6]*_t10*_t16*_t22*_t8*_t9 - _hc0[7]*_t20 + _hc0[8]*_t10*_t14*_t8*_t9 + 0.2e1*_t10*_t21*_t22*_t29*_t30*_t9;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_t50 + _hc0[9]*_t15 - _t18*_t46 + _t32*_t49 + _t52*_t53;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[1]*_t54 + _hc0[1]*_t56 + _hc0[10]*_t15 + _hc0[6]*_t50 - _hc0[6]*_t55 + _t35*_t57 + _t35*_t60 - _t58*_t59;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t10*_t22*_t8*_t9 - _hc0[10]*_t37 + _hc0[11]*_t10*_t14*_t8*_t9 + _hc0[2]*_t10*_t14*_t29*_t51*_t7*_t9 + _hc0[2]*_t10*_t14*_t30*_t49*_t9 + 0.2e1*_hc0[2]*_t10*_t22*_t46*_t8*_t9 - _hc0[2]*_t54 + 0.4e1*_hc0[5]*_t10*_t16*_t22*_t29*_t30*_t9 - ((_hc0[6]) * (_hc0[6]))*_t36 - 0.4e1*_hc0[6]*_t58 + 0.2e1*_hc0[7]*_t10*_t14*_t29*_t30*_t9 - _hc0[7]*_t55 + 0.2e1*_hc0[9]*_t10*_t16*_t22*_t8*_t9 - _t40*_t57 - _t40*_t60 - _t46*_t61 - _t62*_t63;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t15 + _hc0[5]*_t70 - _hc0[9]*_t64 + _hc0[9]*_t71 + _t24*_t65 + _t32*_t68 - _t43*_t72 + _t73*_t75 + _t74*_t79 + _t76*_t77 + _t80*_t81;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[1]*_t23*_t83 - _hc0[1]*_t84 + 0.6e1*_hc0[1]*_t91 - _hc0[10]*_t64 + _hc0[10]*_t71 - _hc0[12]*_t25 + _hc0[13]*_t15 + _hc0[6]*_t70 + _hc0[6]*_t96 - _hc0[9]*_t41 - _hc0[9]*_t45 + _t35*_t87 + _t35*_t95 + _t79*_t94 - _t81*_t88 - _t81*_t97 + _t85*_t86 - _t85*_t89 + _t92*_t94;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t15 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t26 + 0.8e1*_hc0[5]*_t14*_t78*_t93 - ((_hc0[9]) * (_hc0[9]))*_t19 + _t100*_t101 - _t102*_t57 - _t102*_t60 + _t103*_t49*_t73 + _t103*_t51*_t68 + 0.3e1*_t104*_t78 + 0.2e1*_t104*_t92 + _t105*_t106 + _t106*_t95 + _t32*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5)))) - _t33*_t98 + _t39*_t98 + 0.8e1*_t65*_t90 + _t69*_t82 + _t75*(_t66 + _t67) + _t77*((0.1e1 / 0.2e1)*_t47 + (0.1e1 / 0.2e1)*_t48) + _t80*_t82 + _t86*_t99 - _t89*_t99;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t15;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[15]*_t25 + _hc0[16]*_t10*_t14*_t8*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t38 - _hc0[16]*_t37 + _hc0[17]*_t15 - _hc0[2]*_t107;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc0[2]*_t10*_t22*_t8*_t9 - _hc0[15]*_t42 + 0.6e1*_hc0[16]*_t10*_t16*_t22*_t8*_t9 - _hc0[17]*_t20 + _hc0[18]*_t10*_t14*_t8*_t9 - _hc0[2]*_t108 - _hc0[3]*_t107;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[15]*_t33 + _hc0[15]*_t39 + _hc0[19]*_t15;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc0[5]*_t10*_t22*_t8*_t9 + _hc0[16]*_t10*_t14*_t29*_t30*_t9 - _hc0[16]*_t33 - _hc0[19]*_t25 + _hc0[20]*_t10*_t14*_t8*_t9 - _hc0[6]*_t107 - _t109*_t44;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc0[6]*_t10*_t22*_t8*_t9 + 0.4e1*_hc0[1]*_hc0[16]*_hc0[5]*_t10*_t22*_t8*_t9 + 0.2e1*_hc0[15]*_hc0[2]*_hc0[5]*_t10*_t22*_t8*_t9 - _hc0[15]*_hc0[5]*_t61 + 0.2e1*_hc0[15]*_t10*_t16*_t22*_t29*_t30*_t9 - _hc0[16]*_t111 - _hc0[16]*_t112 + _hc0[17]*_t10*_t14*_t29*_t30*_t9 - _hc0[17]*_t33 + 0.2e1*_hc0[19]*_t10*_t16*_t22*_t8*_t9 - _hc0[19]*_t110 - _hc0[20]*_t37 + _hc0[21]*_t10*_t14*_t8*_t9 - _hc0[7]*_t107 - _t109*_t62;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[15]*_t54 + _hc0[15]*_t56 + _hc0[15]*_t69 + _hc0[15]*_t80 + _hc0[19]*_t50 - _hc0[19]*_t55 + _hc0[22]*_t15 - _t113*_t59;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc0[5]*_t10*_t22*_t29*_t30*_t9 + 0.2e1*_hc0[1]*_hc0[15]*_hc0[9]*_t10*_t22*_t8*_t9 - _hc0[1]*_hc0[15]*_t114 + 0.4e1*_hc0[1]*_hc0[19]*_hc0[5]*_t10*_t22*_t8*_t9 - _hc0[10]*_t107 + 0.4e1*_hc0[15]*_hc0[5]*_hc0[6]*_t10*_t22*_t8*_t9 - _hc0[15]*_t88 - _hc0[15]*_t97 + _hc0[16]*_t10*_t14*_t29*_t51*_t7*_t9 + _hc0[16]*_t10*_t14*_t30*_t49*_t9 + 0.2e1*_hc0[16]*_t10*_t22*_t46*_t8*_t9 - _hc0[16]*_t116 - _hc0[16]*_t54 - _hc0[19]*_t111 - _hc0[19]*_t112 + 0.2e1*_hc0[20]*_t10*_t14*_t29*_t30*_t9 - _hc0[20]*_t55 - _hc0[22]*_t25 + _hc0[23]*_t10*_t14*_t8*_t9 - _hc0[6]*_t115;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t107 - _hc0[15]*_hc0[9]*_t17*_t43 + _hc0[15]*_t100 + _hc0[15]*_t23*_t83 - _hc0[15]*_t84 + 0.6e1*_hc0[15]*_t91 + _hc0[19]*_t70 + _hc0[19]*_t96 - _hc0[22]*_t64 + _hc0[22]*_t71 + _hc0[24]*_t15 - _hc0[9]*_t117 + _t105*_t121 + _t118*_t86 - _t118*_t89 - _t120*_t57 - _t120*_t60 + _t121*_t79*_t93 + _t121*_t95;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t10*_t14*_t8*_t9 - _t122*_t18;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t124 - _hc0[16]*_t123 - _hc0[25]*_t25 + _hc0[26]*_t15;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc0[16]*_t10*_t22*_t8*_t9 - ((_hc0[16]) * (_hc0[16]))*_t36 - _hc0[17]*_t123 + 0.2e1*_hc0[2]*_t10*_t122*_t22*_t8*_t9 + 0.2e1*_hc0[25]*_t10*_t16*_t22*_t8*_t9 - _hc0[25]*_t110 - _hc0[26]*_t37 + _hc0[27]*_t10*_t14*_t8*_t9 - _t122*_t61;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t123 - _hc0[25]*_t33 + _hc0[25]*_t39 + _hc0[28]*_t15 + _hc0[5]*_t124 - _t125*_t34;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc0[19]*_t10*_t22*_t8*_t9 + 0.2e1*_hc0[1]*_hc0[25]*_hc0[5]*_t10*_t22*_t8*_t9 - _hc0[1]*_hc0[5]*_t122*_t26 + 0.2e1*_hc0[1]*_t10*_t122*_t22*_t29*_t30*_t9 + 0.4e1*_hc0[15]*_hc0[16]*_hc0[5]*_t10*_t22*_t8*_t9 - _hc0[16]*_hc0[19]*_t36 - _hc0[16]*_t115 - _hc0[20]*_t123 - _hc0[25]*_hc0[6]*_t18 - _hc0[25]*_t58 + _hc0[26]*_t10*_t14*_t29*_t30*_t9 - _hc0[26]*_t33 - _hc0[28]*_t25 + _hc0[29]*_t10*_t14*_t8*_t9 + 0.2e1*_hc0[6]*_t10*_t122*_t22*_t8*_t9;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc0[5]*_t10*_t22*_t8*_t9 - ((_hc0[19]) * (_hc0[19]))*_t36 - 0.4e1*_hc0[19]*_t113 - _hc0[22]*_t123 + _hc0[25]*_t10*_t14*_t29*_t51*_t7*_t9 + _hc0[25]*_t10*_t14*_t30*_t49*_t9 + 0.2e1*_hc0[25]*_t10*_t22*_t46*_t8*_t9 - _hc0[25]*_t116 - _hc0[25]*_t54 + 0.2e1*_hc0[28]*_t10*_t14*_t29*_t30*_t9 - _hc0[28]*_t55 + _hc0[30]*_t10*_t14*_t8*_t9 + 0.4e1*_hc0[5]*_t10*_t122*_t22*_t29*_t30*_t9 + 0.2e1*_hc0[9]*_t10*_t122*_t22*_t8*_t9 - _t114*_t122 - _t125*_t57 - _t125*_t60;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[25]*_t126 + _hc0[31]*_t15 + _t127*_t24;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc0[25]*_t10*_t22*_t8*_t9 - _hc0[1]*_t128 + 0.6e1*_hc0[16]*_t10*_t122*_t22*_t8*_t9 - _hc0[25]*_t108 - _hc0[26]*_t126 - _hc0[31]*_t25 + _hc0[32]*_t10*_t14*_t8*_t9;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc0[15]*_hc0[25]*_hc0[5]*_t10*_t22*_t8*_t9 + 0.6e1*_hc0[19]*_t10*_t122*_t22*_t8*_t9 - _hc0[25]*_t117 - _hc0[25]*_t119*_t43 - _hc0[28]*_t126 + _hc0[31]*_t10*_t14*_t29*_t30*_t9 - _hc0[31]*_t33 + _hc0[33]*_t10*_t14*_t8*_t9 - _hc0[5]*_t128 + 0.2e1*_t10*_t127*_t22*_t29*_t30*_t9;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t26 - ((_hc0[25]) * (_hc0[25]))*_t19 + 0.12e2*_hc0[25]*_t10*_t122*_t22*_t8*_t9 - 0.4e1*_hc0[31]*_t107 + _hc0[34]*_t10*_t14*_t8*_t9;
  out[34] = d4f_drs4;
#endif
}

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t3 = 0.3e1*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc0[6]*_hc1[2];
  const double _t6 = 0.2e1*_hc0[1];
  const double _t7 = _hc0[5]*_hc1[3];
  const double _t8 = _hc0[1]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = 0.3e1*_hc0[2];
  const double _t10 = _hc0[7]*_hc1[2];
  const double _t11 = 0.3e1*_hc0[1];
  const double _t12 = _hc0[5]*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc0[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[6]*_hc1[3];
  const double _t15 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[6] + _t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[9]*_hc1[2];
  const double _t18 = _t13 + _t5 + _t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[2]*_hc1[7];
  const double _t20 = _hc0[10]*_hc1[2];
  const double _t21 = _hc1[8]*_t1;
  const double _t22 = _hc0[9]*_hc1[3];
  const double _t23 = 0.2e1*_t18;
  const double _t24 = _hc0[2]*_t7 + _t1*_t12 + _t10 + _t14*_t6 + _t19 + _t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t26 = 0.2e1*_t16;
  const double _t27 = _hc1[7] + _t7;
  const double _t28 = _hc0[5]*_t27 + _t17 + _t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _hc0[12]*_hc1[2];
  const double _t30 = _hc0[1]*_hc1[11];
  const double _t31 = _hc0[1]*_hc1[8];
  const double _t32 = _hc0[5]*_t31 + _hc0[6]*_hc1[7] + _t30;
  const double _t33 = _hc0[1]*_t12 + _t14 + _t31;
  const double _t34 = _hc0[1]*_t22 + _hc0[5]*_t33 + _hc0[6]*_t27 + _t20 + _t32;
  const double _t35 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t36 = 0.3e1*_t16;
  const double _t37 = 0.2e1*_hc0[9];
  const double _t38 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t39 = _hc0[5]*_t38 + _hc0[9]*_hc1[7] + _t35;
  const double _t40 = 0.3e1*_t28;
  const double _t41 = _hc1[8] + _t12;
  const double _t42 = _hc0[5]*_t41 + _t22 + _t38;
  const double _t43 = _hc0[5]*_t42 + _t27*_t37 + _t29 + _t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc0[16]*_hc1[2];
  const double _t46 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _hc0[17]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[1]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc0[15]*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc0[1]*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[19]*_hc1[2];
  const double _t53 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _hc0[20]*_hc1[2];
  const double _t55 = _hc0[6]*_hc1[17];
  const double _t56 = _hc0[19]*_hc1[3];
  const double _t57 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc1[20] + _t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[22]*_hc1[2];
  const double _t60 = _hc0[1]*_hc1[21];
  const double _t61 = _hc0[9]*_hc1[17];
  const double _t62 = _hc0[1]*_t57 + _t55 + _t60;
  const double _t63 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t64 = _hc1[21] + _t57;
  const double _t65 = _hc0[5]*_t64 + _t61 + _t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc1[16] + _t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc0[25]*_hc1[2];
  const double _t68 = _t45 + _t48 + _t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _hc0[2]*_hc1[17];
  const double _t70 = _hc0[26]*_hc1[2];
  const double _t71 = _hc1[18]*_t1;
  const double _t72 = _hc0[25]*_hc1[3];
  const double _t73 = 0.2e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc0[15]*_t27 + _t52 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _hc0[28]*_hc1[2];
  const double _t76 = _hc0[5]*_hc1[27];
  const double _t77 = _hc1[29] + _t76;
  const double _t78 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t80 = 0.2e1*_t66;
  const double _t81 = _hc1[17] + _t46;
  const double _t82 = _hc0[15]*_t81 + _t67 + _t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc0[1]*_hc1[27];
  const double _t84 = _hc0[31]*_hc1[2];
  const double _t85 = _hc0[1]*_hc1[18];
  const double _t86 = _hc0[15]*_t85 + _hc0[16]*_hc1[17] + _t83;
  const double _t87 = _hc0[15]*_t64 + _hc0[19]*_hc1[17] + _t77;
  const double _t88 = 0.2e1*_hc0[25];
  const double _t89 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t90 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t91 = _hc0[15]*_t90 + _hc0[25]*_hc1[17] + _t89;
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
  const double d2f_dxt2 = _hc0[2]*_hc1[1] + _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc0[1]*_hc0[2]*_t3 + _hc0[3]*_hc1[1] + _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4] + 0.4e1*_hc0[1]*_hc0[3]*_hc1[2] + ((_hc0[2]) * (_hc0[2]))*_t3 + 0.6e1*_hc0[2]*_hc1[3]*_t1 + _hc0[4]*_hc1[1];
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
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t4 + _hc0[6]*_hc1[1];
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
  const double d3f_dz_dxt2 = _hc0[2]*_hc1[6] + _hc0[2]*_t4 + _hc0[7]*_hc1[1] + _hc1[7]*_t1 + _t1*_t7 + _t5*_t6;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[3]*_hc1[6] + _hc0[3]*_t4 + _hc0[8]*_hc1[1] + _hc1[8]*_t2 + _t10*_t11 + _t12*_t2 + _t13*_t9 + _t14*_t15 + _t5*_t9 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t16 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t17 + _hc0[10]*_hc1[1] + _hc0[5]*_t18 + _hc0[5]*_t8 + _hc0[6]*_hc1[6] + _hc0[6]*_t16;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[11]*_hc1[1] + _hc0[2]*_hc1[10] + _hc0[2]*_t17 + _hc0[5]*_t19 + _hc0[5]*_t21 + _hc0[5]*_t24 + _hc0[6]*_t23 + 0.2e1*_hc0[6]*_t8 + _hc0[7]*_hc1[6] + _hc0[7]*_t16 + _hc1[11]*_t1 + _t1*_t22 + _t20*_t6;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[9]*_hc1[6] + _hc0[9]*_t26 + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t29 + _hc0[10]*_hc1[6] + _hc0[10]*_t26 + _hc0[13]*_hc1[1] + _hc0[5]*_t30 + _hc0[5]*_t32 + _hc0[5]*_t34 + _hc0[6]*_hc1[10] + _hc0[6]*_t25 + _hc0[6]*_t28 + _hc0[9]*_t23 + _hc0[9]*_t8;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t36 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t35 + _hc0[5]*_t39 + _hc0[5]*_t43 + _hc0[9]*_hc1[10] + _hc0[9]*_t40 + _hc1[14] + _t25*_t37;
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t44 + _hc0[16]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc0[17]*_hc1[1] + _hc0[2]*_hc1[16] + _hc0[2]*_t44 + _hc1[17]*_t1 + _t1*_t46 + _t45*_t6;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[18]*_hc1[1] + _hc0[3]*_hc1[16] + _hc0[3]*_t44 + _hc1[18]*_t2 + _t11*_t47 + _t15*_t51 + _t2*_t49 + _t45*_t9 + _t48*_t9 + _t50*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t16 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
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
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t52 + _hc0[1]*_t53 + _hc0[15]*_t18 + _hc0[16]*_t16 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t24 + _hc0[16]*_t23 + _hc0[17]*_t16 + _hc0[2]*_hc1[20] + _hc0[2]*_t52 + _hc0[2]*_t53 + _hc0[21]*_hc1[1] + _hc0[7]*_hc1[16] + _hc1[21]*_t1 + _t1*_t56 + _t1*_t57 + _t54*_t6 + _t55*_t6;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t28 + _hc0[19]*_t26 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t58 + _hc0[9]*_hc1[16] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t59 + _hc0[1]*_t61 + _hc0[10]*_hc1[16] + _hc0[15]*_t34 + _hc0[16]*_t28 + _hc0[19]*_t23 + _hc0[20]*_t26 + _hc0[23]*_hc1[1] + _hc0[5]*_t60 + _hc0[5]*_t62 + _hc0[6]*_hc1[20] + _hc0[6]*_t58;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t43 + _hc0[19]*_t40 + _hc0[22]*_t36 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t63 + _hc0[5]*_t65 + _hc0[9]*_hc1[20] + _hc1[24] + _t37*_t58;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t66 + _hc0[25]*_hc1[1] + _hc1[25];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t67 + _hc0[15]*_t48 + _hc0[15]*_t68 + _hc0[16]*_hc1[16] + _hc0[16]*_t66 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t69 + _hc0[15]*_t71 + _hc0[15]*(_hc0[2]*_t46 + _t1*_t49 + _t47 + _t51*_t6 + _t69 + _t71) + 0.2e1*_hc0[16]*_t48 + _hc0[16]*_t73 + _hc0[17]*_hc1[16] + _hc0[17]*_t66 + _hc0[2]*_hc1[26] + _hc0[2]*_t67 + _hc0[27]*_hc1[1] + _hc1[27]*_t1 + _t1*_t72 + _t6*_t70;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t58 + _hc0[15]*_t74 + _hc0[19]*_hc1[16] + _hc0[19]*_t66 + _hc0[25]*_t16 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t75 + _hc0[1]*_t76 + _hc0[15]*_t62 + _hc0[15]*(_hc0[1]*_t56 + _hc0[15]*_t33 + _hc0[16]*_t27 + _t54 + _t62) + _hc0[16]*_t58 + _hc0[16]*_t74 + _hc0[19]*_t48 + _hc0[19]*_t68 + _hc0[20]*_hc1[16] + _hc0[20]*_t66 + _hc0[25]*_t18 + _hc0[26]*_t16 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t65 + _hc0[15]*(_hc0[15]*_t42 + _t27*_t78 + _t59 + _t65) + _hc0[22]*_hc1[16] + _hc0[22]*_t66 + _hc0[25]*_t28 + _hc0[28]*_t26 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t77 + _hc0[9]*_hc1[26] + _hc1[30] + _t58*_t78 + _t74*_t78;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t79 + _hc0[15]*_t82 + _hc0[25]*_hc1[16] + _hc0[25]*_t80 + _hc0[31]*_hc1[1] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t84 + _hc0[15]*_t83 + _hc0[15]*_t86 + _hc0[15]*(_hc0[1]*_t72 + _hc0[15]*(_hc0[1]*_t49 + _t51 + _t85) + _hc0[16]*_t81 + _t70 + _t86) + _hc0[16]*_hc1[26] + _hc0[16]*_t79 + _hc0[16]*_t82 + _hc0[25]*_t48 + _hc0[25]*_t73 + _hc0[26]*_hc1[16] + _hc0[26]*_t80 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t77 + _hc0[15]*_t87 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t41 + _t56 + _t64) + _hc0[19]*_t81 + _hc0[25]*_t27 + _t75 + _t87) + _hc0[19]*_hc1[26] + _hc0[19]*_t79 + _hc0[19]*_t82 + _hc0[25]*_t58 + _hc0[28]*_hc1[16] + _hc0[28]*_t80 + _hc0[31]*_t16 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t74*_t88;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t89 + _hc0[15]*_t91 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t49) + _t72 + _t90) + _t81*_t88 + _t84 + _t91) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t82 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t66 + _hc0[34]*_hc1[1] + _hc1[34] + _t79*_t88;
  out[125] = d4f_drs4;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);
  double _hc1[5];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = _t1/_t2;
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = _t4/xc_expm1(-_hc0[0]*_t3);
  const double _t6 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t5 + ((_hc1[0]) * (_hc1[0]));

  const double zk = _hc0[0] + _t2*xc_log1p(_t4*_t6/(_t5*_t6 + 0.1e1))/_t1;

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t4 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = pow(na, -0.7e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.12e2)*_t8;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t24 = (0.1e1 / (_t11));
  const double _t25 = _t12*_t24;
  const double _t29 = pow(na, -0.13e2 / 0.6e1);
  const double _t32 = (0.1e1 / (_t12 * _t12));
  const double _t36 = _t4/_t5;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[5];
  bcgp_pt(p, _t7*_t9, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t10 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t15 = xc_expm1(-_hc0[0]*_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc2[0]*_t14;
  const double _t18 = _t16*_t17;
  const double _t19 = ((_hc1[0]) * (_hc1[0])) + _t10*_t18;
  const double _t20 = _t18*_t19 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t17*_t21;
  const double _t23 = _t19*_t22;
  const double _t26 = _hc0[0] + _t25*xc_log1p(_t23);
  const double _t27 = (0.1e1 / 0.6e1)*_hc0[1]/(na * POW_1_3(na));
  const double _t28 = (0.1e1 / ((_t23 + 0.1e1)));
  const double _t30 = _hc1[0]*_hc1[1];
  const double _t31 = pow(M_PI, 0.13e2 / 0.6e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_hc1[1]*_hc2[0]*_t13*_t16;
  const double _t33 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc2[0]*_t1*_t27*_t32*(_t15 + 0.1e1)/(_t15 * _t15);
  const double _t34 = -_t10*_t33 - 0.7e1 / 0.36e2*_t29*_t30*_t7 - 0.7e1 / 0.18e2*_t29*_t31*_t6;
  const double _t35 = _t19/(_t20 * _t20);
  const double _t37 = _t3*_t30*_t36*_t9 + (0.1e1 / 0.6e1)*_t31*_t36*_t8;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t12*_t24*_t28*(_t17*_t35*(-_t18*_t34 + _t19*_t33) + _t22*_t34) - _t2*_t27);
  const double dF_dgaa = _t25*_t28*na*(-(M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t16*_t32*_t35*_t37 + _hc2[0]*_t11*_t13*_t21*_t37);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = pow(na, -0.7e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.12e2)*_t8;
  const double _t12 = (M_PI * M_PI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t25 = (0.1e1 / (_t12));
  const double _t26 = _t13*_t25;
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t35 = pow(na, -0.13e2 / 0.6e1);
  const double _t36 = (0.7e1 / 0.36e2)*_t35;
  const double _t45 = (0.1e1 / (_t13 * _t13));
  const double _t49 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t52 = (0.1e1 / 0.6e1)*_t28;
  const double _t63 = (0.1e1 / (_t4));
  const double _t76 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t77 = (0.2e1 / 0.9e1)*_t76;
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = _t78*_t79;
  const double _t81 = (0.1e1 / 0.36e2)*_t80;
  const double _t87 = gaa/(na * na * na * na * POW_1_3(na));
  const double _t88 = (0.49e2 / 0.864e3)*_t87;
  const double _t89 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t90 = _t2*_t89;
  const double _t94 = pow(na, -0.19e2 / 0.6e1);
  const double _t100 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t102 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t113 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t114 = (0.7e1 / 0.288e3)*_t113;
  const double _t119 = _t76/gaa;
  const double _t120 = (0.1e1 / 0.96e2)*_t119;
  const double _t121 = pow(gaa, -0.3e1 / 0.2e1);
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[5];
  bcgp_pt(p, _t7*_t9, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t10 = ((_hc1[0]) * (_hc1[0]));
  const double _t11 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t16 = xc_expm1(-_hc0[0]*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _hc2[0]*_t15;
  const double _t19 = _t17*_t18;
  const double _t20 = _t10 + _t11*_t19;
  const double _t21 = _t19*_t20 + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t18*_t22;
  const double _t24 = _t20*_t23;
  const double _t27 = _hc0[0] + _t26*xc_log1p(_t24);
  const double _t29 = _hc0[1]*_t3;
  const double _t30 = _t28*_t29;
  const double _t31 = _t24 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _hc1[0]*_hc1[1];
  const double _t34 = _t33*_t7;
  const double _t37 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t38 = _hc1[1]*_t37;
  const double _t39 = (0.7e1 / 0.18e2)*_t38*_t4;
  const double _t40 = _hc2[0]*_t14*_t17;
  const double _t41 = pow(M_PI, 0.13e2 / 0.6e1)*_t40*_t5;
  const double _t42 = _t16 + 0.1e1;
  const double _t43 = _hc2[0]*_t11;
  const double _t44 = _t42*_t43;
  const double _t46 = (0.1e1 / (_t16 * _t16));
  const double _t47 = _t45*_t46;
  const double _t48 = _t44*_t47;
  const double _t50 = _hc0[1]*_t1*_t49;
  const double _t51 = _t48*_t50;
  const double _t53 = -_t34*_t36 - _t35*_t39*_t41 - _t51*_t52;
  const double _t54 = _hc2[0]*_t20;
  const double _t55 = _t42*_t47*_t54;
  const double _t56 = _t50*_t52;
  const double _t57 = _t19*_t53;
  const double _t58 = _t55*_t56 - _t57;
  const double _t59 = (0.1e1 / (_t21 * _t21));
  const double _t60 = _t20*_t59;
  const double _t61 = _t18*_t60;
  const double _t62 = _t23*_t53 + _t58*_t61;
  const double _t64 = _t33*_t6;
  const double _t65 = _t63*_t64;
  const double _t66 = _t38*_t41;
  const double _t67 = _t63*_t66;
  const double _t68 = _t65*_t9 + (0.1e1 / 0.6e1)*_t67*_t8;
  const double _t69 = _t45*_t68;
  const double _t70 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t17;
  const double _t71 = _t60*_t70;
  const double _t72 = -_hc2[0]*_t12*_t14*_t22*_t68 + _t69*_t71;
  const double _t73 = -_t72;
  const double _t74 = _t26*_t32;
  const double _t75 = _t73*_t74;
  const double _t82 = _hc0[2]*_t81;
  const double _t83 = _t26/(_t31 * _t31);
  const double _t84 = _t62*_t83;
  const double _t85 = _t18*_t58;
  const double _t86 = 0.2e1*_t59;
  const double _t91 = _hc1[0]*_hc1[2]*_t90;
  const double _t92 = ((_hc1[1]) * (_hc1[1]));
  const double _t93 = _t90*_t92;
  const double _t95 = _hc1[2]*_t37;
  const double _t96 = (M_PI * M_PI * M_CBRTPI)*_t40*_t89;
  const double _t97 = _t87*_t96;
  const double _t98 = _t10*_t92;
  const double _t99 = (M_PI * M_PI * M_PI * M_CBRTPI)*_t82;
  const double _t101 = _t100*_t46;
  const double _t103 = ((_hc0[1]) * (_hc0[1]));
  const double _t104 = _t102*_t103;
  const double _t105 = (0.1e1 / 0.18e2)*_t100*_t104*(_t42 * _t42)*_t80/(_t16 * _t16 * _t16);
  const double _t106 = _hc2[0]*_t42;
  const double _t107 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.23e2 / 0.6e1)*_hc0[1]*_t106*_t47;
  const double _t108 = -_t101*_t104*_t44*_t81 + _t105*_t43 + _t107*_t39/pow(na, 0.7e1 / 0.2e1) + (0.91e2 / 0.216e3)*_t34*_t94 + (0.91e2 / 0.108e3)*_t4*_t66*_t94 + _t48*_t99 + _t51*_t77 + _t88*_t91 + _t88*_t93 + (0.49e2 / 0.432e3)*_t95*_t97 + (0.49e2 / 0.144e3)*_t97*_t98;
  const double _t109 = _t50*_t55;
  const double _t110 = _t20/(_t21 * _t21 * _t21);
  const double _t111 = _t59*_t68;
  const double _t112 = _t45*_t70;
  const double _t115 = _t113*_t96;
  const double _t116 = -0.1e1 / 0.12e2*_t107*_t38*_t63/pow(na, 0.5e1 / 0.2e1) - _t114*_t91 - _t114*_t93 - 0.7e1 / 0.144e3*_t115*_t95 - 0.7e1 / 0.48e2*_t115*_t98 - 0.7e1 / 0.72e2*_t35*_t65 - _t36*_t67;
  const double _t117 = 0.2e1*_t110;
  const double _t118 = (_t68 * _t68);
  const double _t122 = _t119*_t96;
  const double _t123 = _t120*_t91 + _t120*_t93 - 0.1e1 / 0.24e2*_t121*_t64*_t8 - _t121*_t66*_t9 + (0.1e1 / 0.48e2)*_t122*_t95 + (0.1e1 / 0.16e2)*_t122*_t98;

  const double zk = _t27;
  const double dF_dna = _t27 + na*(_t13*_t25*_t32*_t62 - 0.1e1 / 0.6e1*_t30);
  const double dF_dgaa = _t75*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t30 + 0.2e1*_t62*_t74 + na*(_t29*_t77 - _t62*_t84 + _t74*(_t108*_t23 + _t110*_t85*((0.1e1 / 0.3e1)*_t109*_t28 - 0.2e1*_t57) + _t53*_t85*_t86 + _t61*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t28*_t42*_t45*_t46*_t49*_t53 + (0.1e1 / 0.36e2)*_hc2[0]*_t100*_t102*_t103*_t20*_t42*_t46*_t78*_t79 - _t105*_t54 - _t108*_t19 - _t109*_t77 - _t55*_t99)) + _t82/(M_CBRTPI * M_CBRTPI));
  const double d2F_dna_dgaa = _t75 + na*(_t72*_t84 + _t74*(-_t111*_t112*_t53 + _t111*_t85 + _t116*_t23 - _t117*_t58*_t69*_t70 + _t61*(_t106*_t46*_t56*_t69 - _t116*_t19)));
  const double d2F_dgaa2 = _t72*_t73*_t83*na + _t74*na*(pow(M_PI, 0.6e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t101*_t117*_t118 - _t112*_t118*_t86 + _t123*_t23 - _t123*_t45*_t71);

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = pow(na, -0.7e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.12e2)*_t9;
  const double _t13 = (M_PI * M_PI);
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t26 = (0.1e1 / (_t13));
  const double _t27 = _t14*_t26;
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = pow(na, -0.13e2 / 0.6e1);
  const double _t37 = (0.7e1 / 0.36e2)*_t36;
  const double _t40 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t47 = (0.1e1 / (_t14 * _t14));
  const double _t52 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t53 = _t1*_t52;
  const double _t54 = _t29*_t53;
  const double _t68 = (0.1e1 / (_t4));
  const double _t74 = (M_PI * M_PI * M_PI * M_PI);
  const double _t83 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t86 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t87 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = _t86*_t87;
  const double _t89 = (0.1e1 / 0.36e2)*_t88;
  const double _t96 = (0.49e2 / 0.864e3)*gaa;
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t98 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t99 = _t2*_t98;
  const double _t106 = pow(na, -0.19e2 / 0.6e1);
  const double _t107 = (0.91e2 / 0.216e3)*_t106;
  const double _t118 = _t53*_t83;
  const double _t119 = (0.2e1 / 0.9e1)*_t118;
  const double _t122 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t126 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t129 = (0.1e1 / 0.18e2)*_t88;
  const double _t135 = pow(na, -0.7e1 / 0.2e1);
  const double _t136 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t137 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t138 = M_CBRT2;
  const double _t147 = (0.1e1 / 0.3e1)*_t54;
  const double _t162 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t163 = (0.7e1 / 0.288e3)*_t162;
  const double _t169 = pow(na, -0.5e1 / 0.2e1);
  const double _t186 = pow(M_PI, 0.6e1);
  const double _t189 = (0.1e1 / 0.96e2)*_t83;
  const double _t190 = (0.1e1 / (gaa));
  const double _t192 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t193 = (0.1e1 / (_t192));
  const double _t195 = _t190*_t83;
  const double _t202 = (0.1e1 / 0.12e2)*_t88;
  const double _t203 = (0.1e1 / (na * na * na * na));
  const double _t204 = (0.1e1 / 0.36e2)*_t203;
  const double _t206 = (0.14e2 / 0.27e2)*_t162;
  const double _t207 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t208 = _t207*_t86;
  const double _t209 = (0.1e1 / 0.9e1)*_t208;
  const double _t217 = (0.1e1 / 0.2e1)*_t54;
  const double _t221 = gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t222 = (0.637e3 / 0.1728e4)*_t221;
  const double _t223 = sqrt(0.3e1);
  const double _t224 = sqrt(M_PI)*_t223;
  const double _t225 = _t192/pow(na, 0.13e2 / 0.2e1);
  const double _t226 = _t224*_t225;
  const double _t229 = pow(na, -0.25e2 / 0.6e1);
  const double _t230 = pow(M_PI, 0.5e1 / 0.2e1)*_t223;
  const double _t231 = _t225*_t230;
  const double _t237 = pow(M_PI, 0.5e1);
  const double _t238 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t239 = pow(M_PI, 0.7e1);
  const double _t243 = _t206*_t53;
  const double _t251 = (0.2e1 / 0.9e1)*_t208;
  const double _t252 = pow(na, -0.9e1 / 0.2e1);
  const double _t253 = pow(na, -0.29e2 / 0.6e1);
  const double _t254 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t259 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t273 = _t4/pow(na, 0.11e2 / 0.2e1);
  const double _t276 = _t230*_t273;
  const double _t287 = _t252*_t68;
  const double _t288 = (0.7e1 / 0.576e3)*_t162;
  const double _t289 = _t230*_t287;
  const double _t295 = _t135*_t193;
  const double _t296 = _t83/(gaa * gaa);
  const double _t297 = (0.1e1 / 0.64e2)*_t296;
  const double _t298 = _t9/pow(gaa, 0.5e1 / 0.2e1);
  const double _t299 = _t230*_t295;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[5];
  bcgp_pt(p, _t10*_t8, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t11 = ((_hc1[0]) * (_hc1[0]));
  const double _t12 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _hc2[0]*_t16;
  const double _t20 = _t18*_t19;
  const double _t21 = _t11 + _t12*_t20;
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t19*_t23;
  const double _t25 = _t21*_t24;
  const double _t28 = _hc0[0] + _t27*xc_log1p(_t25);
  const double _t30 = _hc0[1]*_t3;
  const double _t31 = _t29*_t30;
  const double _t32 = _t25 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _hc1[0]*_hc1[1];
  const double _t35 = _t34*_t8;
  const double _t38 = _hc1[1]*_t4;
  const double _t39 = (0.7e1 / 0.18e2)*_t38;
  const double _t41 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t42 = _hc2[0]*_t15*_t18;
  const double _t43 = _t41*_t42;
  const double _t44 = _t40*_t43*_t5;
  const double _t45 = _hc2[0]*_t12;
  const double _t46 = (0.1e1 / 0.6e1)*_t45;
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = (0.1e1 / (_t17 * _t17));
  const double _t50 = _t17 + 0.1e1;
  const double _t51 = _t49*_t50;
  const double _t55 = _t51*_t54;
  const double _t56 = _t48*_t55;
  const double _t57 = -_t35*_t37 - _t36*_t39*_t44 - _t46*_t56;
  const double _t58 = _t24*_t57;
  const double _t59 = (0.1e1 / (_t22 * _t22));
  const double _t60 = _t19*_t59;
  const double _t61 = _t21*_t47;
  const double _t62 = (0.1e1 / 0.6e1)*_hc2[0];
  const double _t63 = _t20*_t57;
  const double _t64 = _hc0[1]*_t55*_t61*_t62 - _t63;
  const double _t65 = _t21*_t64;
  const double _t66 = _t60*_t65;
  const double _t67 = _t58 + _t66;
  const double _t69 = _t34*_t7;
  const double _t70 = _t68*_t69;
  const double _t71 = _hc1[1]*_t44;
  const double _t72 = _t68*_t71;
  const double _t73 = _t10*_t70 + (0.1e1 / 0.6e1)*_t72*_t9;
  const double _t75 = ((_hc2[0]) * (_hc2[0]))*_t18*_t74;
  const double _t76 = _t59*_t75;
  const double _t77 = _t73*_t76;
  const double _t78 = _t61*_t77;
  const double _t79 = -_hc2[0]*_t13*_t15*_t23*_t73 + _t78;
  const double _t80 = -_t79;
  const double _t81 = _t27*_t33;
  const double _t82 = _t80*_t81;
  const double _t84 = _t30*_t83;
  const double _t85 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t90 = -_t67;
  const double _t91 = _t27/(_t32 * _t32);
  const double _t92 = _t67*_t91;
  const double _t93 = _t90*_t92;
  const double _t94 = _t60*_t64;
  const double _t95 = 0.2e1*_t94;
  const double _t100 = _hc1[0]*_t99;
  const double _t101 = _hc1[2]*_t100;
  const double _t102 = _t101*_t97;
  const double _t103 = ((_hc1[1]) * (_hc1[1]));
  const double _t104 = _t103*_t99;
  const double _t105 = _t104*_t97;
  const double _t108 = _hc1[2]*_t41;
  const double _t109 = (M_PI * M_PI * M_CBRTPI)*_t42*_t98;
  const double _t110 = _t109*_t97;
  const double _t111 = _t108*_t110;
  const double _t112 = _t103*_t11;
  const double _t113 = _t110*_t112;
  const double _t114 = _t38*_t44;
  const double _t115 = _t45*_t51;
  const double _t116 = _t115*_t47;
  const double _t117 = _hc0[1]*_t116;
  const double _t120 = (M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[2];
  const double _t121 = _t120*_t89;
  const double _t123 = ((_hc0[1]) * (_hc0[1]));
  const double _t124 = _t122*_t123;
  const double _t125 = _t124*_t45;
  const double _t127 = _t126*_t49;
  const double _t128 = _t127*_t50;
  const double _t130 = (_t50 * _t50);
  const double _t131 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t132 = _t126*_t131;
  const double _t133 = _t130*_t132;
  const double _t134 = _t125*_t133;
  const double _t139 = _hc2[0]*_t51;
  const double _t140 = _t139*_t48;
  const double _t141 = _t138*_t140;
  const double _t142 = _t136*_t137*_t141*_t41;
  const double _t143 = _t135*_t142;
  const double _t144 = _t102*_t96 + _t105*_t96 + (0.91e2 / 0.108e3)*_t106*_t114 + _t107*_t35 + (0.49e2 / 0.432e3)*_t111*gaa + (0.49e2 / 0.144e3)*_t113*gaa + _t116*_t121 + _t117*_t119 - _t125*_t128*_t89 + _t129*_t134 + _t143*_t39;
  const double _t145 = _t139*_t61;
  const double _t146 = _hc0[1]*_t145;
  const double _t148 = _t146*_t147 - 0.2e1*_t63;
  const double _t149 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t150 = _t149*_t65;
  const double _t151 = _t150*_t19;
  const double _t152 = _t124*_t133;
  const double _t153 = _hc2[0]*_t21;
  const double _t154 = _t152*_t153;
  const double _t155 = _t144*_t20;
  const double _t156 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t47*_t49*_t50*_t52*_t57 + (0.1e1 / 0.36e2)*_hc2[0]*_t122*_t123*_t126*_t21*_t49*_t50*_t86*_t87 - _t119*_t146 - _t121*_t145 - _t129*_t154 - _t155;
  const double _t157 = _t21*_t60;
  const double _t158 = _t144*_t24 + _t148*_t151 + _t156*_t157 + _t57*_t95;
  const double _t159 = _t158*_t81;
  const double _t160 = _t79*_t92;
  const double _t161 = _t47*_t77;
  const double _t164 = _hc1[2]*_t163;
  const double _t165 = _t109*_t162;
  const double _t166 = (0.7e1 / 0.144e3)*_t108;
  const double _t167 = (0.7e1 / 0.48e2)*_t112;
  const double _t168 = _hc1[1]*_t68;
  const double _t170 = -_t100*_t164 - _t104*_t163 - 0.1e1 / 0.12e2*_t142*_t168*_t169 - _t165*_t166 - _t165*_t167 - 0.7e1 / 0.72e2*_t36*_t70 - _t37*_t72;
  const double _t171 = _t60*_t73;
  const double _t172 = _t47*_t75;
  const double _t173 = _t172*_t73;
  const double _t174 = 0.2e1*_t150;
  const double _t175 = _t56*_t62;
  const double _t176 = _t170*_t20;
  const double _t177 = _t175*_t73 - _t176;
  const double _t178 = _t157*_t177 - _t161*_t57 + _t170*_t24 + _t171*_t64 - _t173*_t174;
  const double _t179 = _t178*_t81;
  const double _t180 = _t79*_t91;
  const double _t181 = _t180*_t80;
  const double _t182 = _t47*_t76;
  const double _t183 = (_t73 * _t73);
  const double _t184 = 0.2e1*_t183;
  const double _t185 = _t149*_t21;
  const double _t187 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t188 = _t127*_t186*_t187;
  const double _t191 = _t101*_t190;
  const double _t194 = _t104*_t190;
  const double _t196 = _t108*_t109;
  const double _t197 = _t109*_t112;
  const double _t198 = -_t10*_t193*_t71 + _t189*_t191 + _t189*_t194 - 0.1e1 / 0.24e2*_t193*_t69*_t9 + (0.1e1 / 0.48e2)*_t195*_t196 + (0.1e1 / 0.16e2)*_t195*_t197;
  const double _t199 = _t61*_t76;
  const double _t200 = -_t182*_t184 + _t184*_t185*_t188 - _t198*_t199 + _t198*_t24;
  const double _t201 = _t200*_t81;
  const double _t205 = _hc0[3]*_t204;
  const double _t210 = _t27/(_t32 * _t32 * _t32);
  const double _t211 = _t210*_t67;
  const double _t212 = _t211*_t90;
  const double _t213 = _t90*_t91;
  const double _t214 = _t148*_t19;
  const double _t215 = _t149*_t64;
  const double _t216 = _t214*_t215;
  const double _t218 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t219 = _t218*_t65;
  const double _t220 = _t57*_t60;
  const double _t227 = _hc1[0]*_hc1[3];
  const double _t228 = _hc1[1]*_hc1[2];
  const double _t232 = _t231*_t42;
  const double _t233 = _hc1[0]*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t234 = _hc1[3]*_t43;
  const double _t235 = _t11*_t228;
  const double _t236 = (M_PI * M_PI * M_PI)*_t205;
  const double _t240 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t241 = _t238*_t239*_t240;
  const double _t242 = _t204*_t241;
  const double _t244 = _t120*_t209;
  const double _t245 = _t203*_t46;
  const double _t246 = _hc0[1]*_hc0[2]*_t237;
  const double _t247 = _t132*_t246;
  const double _t248 = _t241*(_t50 * _t50 * _t50)/(_t17 * _t17 * _t17 * _t17);
  const double _t249 = _t141*_t74;
  const double _t250 = _t249*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t255 = _t223*_t254*_t41;
  const double _t256 = _t253*_t255*_t38;
  const double _t257 = _t139*_t47;
  const double _t258 = pow(M_PI, 0.7e1 / 0.2e1)*_hc0[2]*_t257;
  const double _t260 = _hc2[0]*_t123*_t259;
  const double _t261 = _t133*_t260;
  const double _t262 = (0.1e1 / 0.12e2)*_hc0[1]*_hc0[2]*_hc2[0]*_t12*_t126*_t203*_t237*_t49*_t50 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t123*_t126*_t223*_t253*_t254*_t259*_t4*_t41*_t49*_t50 + (0.1e1 / 0.9e1)*_hc2[0]*_t12*_t122*_t123*_t126*_t207*_t49*_t50*_t86 + (0.1e1 / 0.6e1)*_hc2[0]*_t12*_t130*_t131*_t203*_t238*_t239*_t240 - _t101*_t222 - _t104*_t222 - 0.49e2 / 0.288e3*_t108*_t250 - 0.49e2 / 0.96e2*_t112*_t250 - 0.1729e4 / 0.648e3*_t114*_t229 - _t115*_t242 - _t116*_t236 - _t116*_t244 - _t117*_t243 - _t130*_t245*_t247 - _t134*_t251 - 0.49e2 / 0.24e2*_t142*_t252*_t38 - 0.637e3 / 0.864e3*_t196*_t221 - 0.637e3 / 0.288e3*_t197*_t221 - 0.343e3 / 0.20736e5*_t226*_t227 - 0.343e3 / 0.6912e4*_t226*_t228 - 0.1729e4 / 0.1296e4*_t229*_t35 - 0.343e3 / 0.10368e5*_t231*_t234 - 0.343e3 / 0.1728e4*_t232*_t233 - 0.343e3 / 0.1152e4*_t232*_t235 - _t245*_t248 - 0.7e1 / 0.72e2*_t256*_t258 - 0.7e1 / 0.36e2*_t256*_t261;
  const double _t263 = _t185*_t214;
  const double _t264 = 0.2e1*_t156;
  const double _t265 = _t203*_t62;
  const double _t266 = _t130*_t265;
  const double _t267 = _t131*_t21*_t238;
  const double _t268 = _t139*_t57;
  const double _t269 = -0.2e1*_t24*_t73 + 0.2e1*_t78;
  const double _t270 = 0.4e1*_t172*_t215;
  const double _t271 = 0.2e1*_t177;
  const double _t272 = _t140*_t73;
  const double _t274 = _t224*_t227;
  const double _t275 = _t224*_t228;
  const double _t277 = _t233*_t42;
  const double _t278 = _t235*_t42;
  const double _t279 = _t249/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t280 = _t168*_t255/pow(na, 0.23e2 / 0.6e1);
  const double _t281 = (0.1e1 / 0.72e2)*_t280;
  const double _t282 = (0.7e1 / 0.64e2)*_t102 + (0.7e1 / 0.64e2)*_t105 + (0.91e2 / 0.432e3)*_t106*_t70 + _t107*_t72 + (0.7e1 / 0.32e2)*_t111 + (0.21e2 / 0.32e2)*_t113 - _t128*_t260*_t281 + (0.11e2 / 0.36e2)*_t143*_t168 + _t166*_t279 + _t167*_t279 + (0.49e2 / 0.3456e4)*_t234*_t276 + _t258*_t281 + (0.1e1 / 0.36e2)*_t261*_t280 + (0.49e2 / 0.6912e4)*_t273*_t274 + (0.49e2 / 0.2304e4)*_t273*_t275 + (0.49e2 / 0.576e3)*_t276*_t277 + (0.49e2 / 0.384e3)*_t276*_t278;
  const double _t283 = _t149*_t61*_t73*_t75;
  const double _t284 = _t269*_t79;
  const double _t285 = -_t200;
  const double _t286 = 0.2e1*_t180;
  const double _t290 = _t112*_t190;
  const double _t291 = _t207*_t249;
  const double _t292 = (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_hc2[0]*_t136*_t137*_t138*_t169*_t193*_t41*_t47*_t49*_t50 + (0.7e1 / 0.144e3)*_hc1[0]*_hc1[1]*_t193*_t36*_t5*_t6 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t15*_t18*_t193*_t36*_t40*_t41*_t5 - 0.1e1 / 0.96e2*_t108*_t190*_t291 - _t109*_t164*_t190*_t41 - 0.7e1 / 0.96e2*_t165*_t290 - _t191*_t288 - _t194*_t288 - 0.7e1 / 0.1152e4*_t234*_t289 - 0.7e1 / 0.2304e4*_t274*_t287 - 0.7e1 / 0.768e3*_t275*_t287 - 0.7e1 / 0.192e3*_t277*_t289 - 0.7e1 / 0.128e3*_t278*_t289 - 0.1e1 / 0.32e2*_t290*_t291;
  const double _t293 = _t80*na;
  const double _t294 = (_t73 * _t73 * _t73);
  const double _t300 = -_t101*_t297 - _t104*_t297 - 0.1e1 / 0.32e2*_t196*_t296 - 0.3e1 / 0.32e2*_t197*_t296 + (0.1e1 / 0.384e3)*_t234*_t299 + (0.1e1 / 0.768e3)*_t274*_t295 + (0.1e1 / 0.256e3)*_t275*_t295 + (0.1e1 / 0.64e2)*_t277*_t299 + (0.3e1 / 0.128e3)*_t278*_t299 + (0.1e1 / 0.16e2)*_t298*_t69 + (0.1e1 / 0.8e1)*_t298*_t71;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(_t14*_t26*_t33*_t67 - 0.1e1 / 0.6e1*_t31);
  const double dF_dgaa = _t82*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t31 + 0.2e1*_t67*_t81 + na*(_t159 + (0.2e1 / 0.9e1)*_t84 + _t85*_t89 + _t93);
  const double d2F_dna_dgaa = _t82 + na*(_t160 + _t179);
  const double d2F_dgaa2 = _t181*na + _t201*na;
  const double d3F_dna3 = 0.3e1*_t159 + _t202*_t85 + (0.2e1 / 0.3e1)*_t84 + 0.3e1*_t93 + na*(0.2e1*_t158*_t213 - _t158*_t92 - _t205/M_PI - _t206*_t30 - _t209*_t85 + _t212*(-0.2e1*_t58 - 0.2e1*_t66) + _t81*(0.3e1*_t144*_t94 + _t151*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t47*_t49*_t50*_t52*_t57 + (0.1e1 / 0.18e2)*_hc2[0]*_t122*_t123*_t126*_t21*_t49*_t50*_t86*_t87 - 0.4e1 / 0.9e1*_t118*_t146 - _t120*_t129*_t145 - 0.1e1 / 0.9e1*_t154*_t88 - 0.2e1*_t155) + 0.3e1*_t156*_t220 + _t157*(_hc2[0]*_t124*_t128*_t202*_t57 - 0.2e1 / 0.3e1*_t118*_t268*_t48 - _t120*_t202*_t268*_t47 - _t124*_t128*_t153*_t209 - 0.1e1 / 0.12e2*_t128*_t153*_t203*_t246 + _t139*_t21*_t242 + _t140*_t144*_t217 + _t145*_t236 + _t145*_t244 + _t146*_t243 - _t152*_t57*_t62*_t88 + _t154*_t251 - _t20*_t262 + _t21*_t247*_t266 + _t21*_t248*_t265 - _t239*_t240*_t266*_t267) + _t214*_t219*(_t146*_t217 - 0.3e1*_t63) + 0.3e1*_t216*_t57 + _t24*_t262 + _t263*_t264));
  const double d3F_dna2_dgaa = 0.2e1*_t160 + 0.2e1*_t179 + na*(_t158*_t180 + _t178*_t213 - _t178*_t92 + _t212*_t269 + _t81*(-_t144*_t161 - 0.3e1*_t148*_t173*_t219 + _t151*(_t147*_t272 - 0.2e1*_t176) + _t156*_t171 + _t157*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t170*_t29*_t47*_t49*_t50*_t52 + (0.1e1 / 0.36e2)*_hc2[0]*_t122*_t123*_t126*_t49*_t50*_t73*_t86*_t87 - _hc2[0]*_t129*_t152*_t73 - _t119*_t272 - _t121*_t257*_t73 - _t20*_t282) + _t170*_t95 + _t177*_t263 + _t216*_t73 + _t220*_t271 + _t24*_t282 - _t264*_t283 - _t270*_t57*_t73));
  const double d3F_dna_dgaa2 = _t181 + _t201 + na*(_t178*_t286 + _t211*_t284 + _t285*_t92 + _t81*(_t149*_t184*_t188*_t57 + _t157*(_t175*_t198 - _t20*_t292) - 0.2e1*_t161*_t170 + _t171*_t271 - _t172*_t174*_t198 - 0.4e1*_t177*_t283 - _t182*_t198*_t57 + 0.6e1*_t183*_t188*_t219 - _t183*_t270 + _t198*_t94 + _t24*_t292));
  const double d3F_dgaa3 = _t200*_t286*na + _t210*_t284*_t293 + _t285*_t293*_t91 + _t81*na*(-0.6e1*pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t218*_t267*_t294 + _hc2[0]*_t13*_t15*_t23*_t300 + 0.6e1*_t126*_t149*_t186*_t187*_t198*_t21*_t49*_t73 + 0.6e1*_t126*_t149*_t186*_t187*_t294*_t49 - 0.6e1*_t161*_t198 - _t199*_t300);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = pow(na, -0.7e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.12e2)*_t9;
  const double _t13 = (M_PI * M_PI);
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t26 = (0.1e1 / (_t13));
  const double _t27 = _t14*_t26;
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = pow(na, -0.13e2 / 0.6e1);
  const double _t37 = (0.7e1 / 0.36e2)*_t36;
  const double _t40 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t49 = (0.1e1 / (_t14 * _t14));
  const double _t54 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t71 = (0.1e1 / (_t4));
  const double _t77 = (M_PI * M_PI * M_PI * M_PI);
  const double _t87 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t90 = (M_CBRTPI * M_CBRTPI);
  const double _t91 = (0.1e1 / (_t90));
  const double _t92 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t93 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = _t92*_t93;
  const double _t95 = _t91*_t94;
  const double _t102 = (0.49e2 / 0.864e3)*gaa;
  const double _t103 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t104 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t105 = _t104*_t2;
  const double _t112 = pow(na, -0.19e2 / 0.6e1);
  const double _t113 = (0.91e2 / 0.216e3)*_t112;
  const double _t115 = (M_PI * M_PI * M_CBRTPI);
  const double _t116 = _t104*_t115;
  const double _t117 = _t103*_t116;
  const double _t126 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t129 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t133 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t141 = pow(na, -0.7e1 / 0.2e1);
  const double _t145 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t146 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t147 = M_CBRT2;
  const double _t172 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t173 = (0.7e1 / 0.288e3)*_t172;
  const double _t175 = _t116*_t172;
  const double _t178 = pow(na, -0.5e1 / 0.2e1);
  const double _t201 = pow(M_PI, 0.6e1);
  const double _t206 = (0.1e1 / 0.96e2)*_t87;
  const double _t207 = (0.1e1 / (gaa));
  const double _t209 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t210 = (0.1e1 / (_t209));
  const double _t213 = _t116*_t207;
  const double _t214 = _t213*_t87;
  const double _t223 = (0.1e1 / (na * na * na * na));
  const double _t224 = (0.1e1 / 0.36e2)*_t223;
  const double _t227 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t228 = _t227*_t92;
  const double _t229 = (0.1e1 / 0.9e1)*_t228;
  const double _t249 = (0.637e3 / 0.1728e4)*gaa;
  const double _t250 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t253 = pow(na, -0.13e2 / 0.2e1);
  const double _t254 = sqrt(0.3e1);
  const double _t255 = sqrt(M_PI)*_t254;
  const double _t256 = _t209*_t255;
  const double _t257 = _t253*_t256;
  const double _t260 = pow(na, -0.25e2 / 0.6e1);
  const double _t261 = (0.1729e4 / 0.1296e4)*_t260;
  const double _t262 = _t116*_t250;
  const double _t264 = (0.343e3 / 0.1728e4)*_t209;
  const double _t266 = pow(M_PI, 0.5e1 / 0.2e1)*_t254;
  const double _t269 = _t209*_t253;
  const double _t274 = (M_PI * M_PI * M_PI);
  const double _t279 = pow(M_PI, 0.5e1);
  const double _t280 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t281 = pow(M_PI, 0.7e1);
  const double _t300 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t304 = (0.49e2 / 0.288e3)*gaa;
  const double _t310 = pow(na, -0.9e1 / 0.2e1);
  const double _t311 = pow(na, -0.29e2 / 0.6e1);
  const double _t312 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t313 = _t254*_t312;
  const double _t317 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t333 = (0.1e1 / 0.6e1)*_t223;
  const double _t374 = pow(na, -0.11e2 / 0.2e1);
  const double _t375 = _t374*_t4;
  const double _t378 = (0.91e2 / 0.432e3)*_t112;
  const double _t379 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t383 = pow(na, -0.23e2 / 0.6e1);
  const double _t413 = _t310*_t71;
  const double _t414 = (0.7e1 / 0.576e3)*_t172;
  const double _t415 = _t207*_t227;
  const double _t432 = pow(M_PI, 0.8e1);
  const double _t437 = _t141*_t210;
  const double _t438 = (0.1e1 / 0.64e2)*_t87;
  const double _t439 = (gaa * gaa);
  const double _t440 = (0.1e1 / (_t439));
  const double _t441 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t443 = _t440*_t87;
  const double _t450 = (0.4e1 / 0.9e1)*_t228;
  const double _t451 = pow(na, -0.5e1);
  const double _t452 = (0.2e1 / 0.9e1)*_t451;
  const double _t453 = _t1*_t250;
  const double _t454 = (0.1e1 / 0.216e3)*_t453;
  const double _t456 = (0.140e3 / 0.81e2)*_t103;
  const double _t457 = _t379*_t92;
  const double _t458 = (0.40e2 / 0.81e2)*_t457;
  const double _t481 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t482 = (0.73255e5 / 0.31104e5)*_t481;
  const double _t484 = M_CBRT3;
  const double _t485 = _t484*_t90;
  const double _t486 = _t439/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t487 = _t485*_t486;
  const double _t489 = pow(na, -0.15e2 / 0.2e1);
  const double _t490 = _t256*_t489;
  const double _t491 = pow(na, -0.31e2 / 0.6e1);
  const double _t499 = _t209*_t489;
  const double _t510 = (0.4e1 / 0.3e1)*_t451;
  const double _t512 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t513 = _t453*_t512;
  const double _t518 = pow(_t14, -0.5e1);
  const double _t519 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t523 = POW_1_3(0.12e2);
  const double _t524 = pow(na, -0.7e1);
  const double _t525 = _t524*gaa;
  const double _t526 = _t523*_t525;
  const double _t527 = (0.49e2 / 0.1728e4)*_t526;
  const double _t530 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t531 = _t530*gaa;
  const double _t533 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t545 = (0.49e2 / 0.576e3)*_t526;
  const double _t547 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t557 = _t312*_t484;
  const double _t558 = _t525*_t557;
  const double _t559 = (0.49e2 / 0.1728e4)*_t558;
  const double _t561 = pow(M_PI, 0.31e2 / 0.6e1);
  const double _t566 = _t523*_t524;
  const double _t569 = pow(M_PI, 0.43e2 / 0.6e1);
  const double _t573 = pow(na, -0.47e2 / 0.6e1);
  const double _t574 = _t209*_t573;
  const double _t579 = (0.49e2 / 0.576e3)*_t558;
  const double _t580 = pow(na, -0.35e2 / 0.6e1);
  const double _t589 = _t524*_t557;
  const double _t592 = (0.2e1 / 0.9e1)*_t228;
  const double _t593 = (0.1e1 / 0.3e1)*_t223;
  const double _t612 = gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t613 = _t485*_t612;
  const double _t614 = _t253*_t4;
  const double _t616 = pow(na, -0.6e1);
  const double _t617 = _t557*_t616;
  const double _t622 = _t4/pow(na, 0.41e2 / 0.6e1);
  const double _t637 = _t485*_t530;
  const double _t638 = _t374*_t71;
  const double _t639 = (0.91e2 / 0.3456e4)*_t207;
  const double _t642 = _t207*_t451*_t557;
  const double _t643 = (0.1e1 / 0.576e3)*_t642;
  const double _t646 = (0.1e1 / 0.192e3)*_t642;
  const double _t653 = _t207*_t300;
  const double _t654 = _t485*_t653;
  const double _t656 = _t210*_t311;
  const double _t665 = _t379*_t440;
  const double _t666 = _t485*_t665;
  const double _t667 = _t141*_t441;
  const double _t668 = _t87/(gaa * gaa * gaa);
  const double _t669 = (0.5e1 / 0.128e3)*_t668;
  const double _t670 = _t9/pow(gaa, 0.7e1 / 0.2e1);
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[5];
  bcgp_pt(p, _t10*_t8, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t11 = ((_hc1[0]) * (_hc1[0]));
  const double _t12 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _hc2[0]*_t16;
  const double _t20 = _t18*_t19;
  const double _t21 = _t11 + _t12*_t20;
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t19*_t23;
  const double _t25 = _t21*_t24;
  const double _t28 = _hc0[0] + _t27*xc_log1p(_t25);
  const double _t30 = _hc0[1]*_t3;
  const double _t31 = _t29*_t30;
  const double _t32 = _t25 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _hc1[0]*_hc1[1];
  const double _t35 = _t34*_t8;
  const double _t38 = _hc1[1]*_t5;
  const double _t39 = _t38*_t4;
  const double _t41 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t42 = _t15*_t18;
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t40*_t44;
  const double _t46 = _t39*_t45;
  const double _t47 = _hc2[0]*_t12;
  const double _t48 = (0.1e1 / 0.6e1)*_t47;
  const double _t50 = (0.1e1 / (_t17 * _t17));
  const double _t51 = _t17 + 0.1e1;
  const double _t52 = _t50*_t51;
  const double _t53 = _t49*_t52;
  const double _t55 = _hc0[1]*_t1*_t54;
  const double _t56 = _t29*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = -_t35*_t37 - 0.7e1 / 0.18e2*_t36*_t46 - _t48*_t57;
  const double _t59 = _t24*_t58;
  const double _t60 = (0.1e1 / (_t22 * _t22));
  const double _t61 = _t19*_t60;
  const double _t62 = _t21*_t49;
  const double _t63 = _hc2[0]*_t62;
  const double _t64 = _t52*_t63;
  const double _t65 = _t56*_t64;
  const double _t66 = _t20*_t58;
  const double _t67 = (0.1e1 / 0.6e1)*_t65 - _t66;
  const double _t68 = _t21*_t67;
  const double _t69 = _t61*_t68;
  const double _t70 = _t59 + _t69;
  const double _t72 = _t34*_t7;
  const double _t73 = _t71*_t72;
  const double _t74 = _t38*_t45;
  const double _t75 = _t71*_t74;
  const double _t76 = _t10*_t73 + (0.1e1 / 0.6e1)*_t75*_t9;
  const double _t78 = ((_hc2[0]) * (_hc2[0]));
  const double _t79 = _t18*_t77*_t78;
  const double _t80 = _t60*_t79;
  const double _t81 = _t76*_t80;
  const double _t82 = _t62*_t81;
  const double _t83 = -_hc2[0]*_t13*_t15*_t23*_t76 + _t82;
  const double _t84 = -_t83;
  const double _t85 = _t27*_t33;
  const double _t86 = _t84*_t85;
  const double _t88 = _t30*_t87;
  const double _t89 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t96 = -_t70;
  const double _t97 = _t27/(_t32 * _t32);
  const double _t98 = _t70*_t97;
  const double _t99 = _t96*_t98;
  const double _t100 = _t61*_t67;
  const double _t101 = 0.2e1*_t100;
  const double _t106 = _hc1[0]*_t105;
  const double _t107 = _hc1[2]*_t106;
  const double _t108 = _t103*_t107;
  const double _t109 = ((_hc1[1]) * (_hc1[1]));
  const double _t110 = _t105*_t109;
  const double _t111 = _t103*_t110;
  const double _t114 = _hc1[2]*_t44;
  const double _t118 = _t114*_t117;
  const double _t119 = _t109*_t11;
  const double _t120 = _t119*_t43;
  const double _t121 = _t117*_t120;
  const double _t122 = (0.2e1 / 0.9e1)*_t47;
  const double _t123 = _t55*_t87;
  const double _t124 = _t123*_t53;
  const double _t125 = _t47*_t94;
  const double _t127 = _t126*_t89;
  const double _t128 = _t127*_t53;
  const double _t130 = ((_hc0[1]) * (_hc0[1]));
  const double _t131 = _t129*_t130;
  const double _t132 = _t125*_t131;
  const double _t134 = _t133*_t50;
  const double _t135 = _t134*_t51;
  const double _t136 = (_t51 * _t51);
  const double _t137 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t138 = _t133*_t137;
  const double _t139 = _t136*_t138;
  const double _t140 = (0.1e1 / 0.18e2)*_t139;
  const double _t142 = _hc2[0]*_t41;
  const double _t143 = _hc1[1]*_t142;
  const double _t144 = _t143*_t4;
  const double _t148 = _hc0[1]*_t147;
  const double _t149 = _t148*_t53;
  const double _t150 = _t145*_t146*_t149;
  const double _t151 = _t144*_t150;
  const double _t152 = _t102*_t108 + _t102*_t111 + (0.91e2 / 0.108e3)*_t112*_t46 + _t113*_t35 + (0.49e2 / 0.432e3)*_t118*gaa + (0.49e2 / 0.144e3)*_t121*gaa + _t122*_t124 + _t125*_t128 - 0.1e1 / 0.36e2*_t132*_t135 + _t132*_t140 + (0.7e1 / 0.18e2)*_t141*_t151;
  const double _t153 = _t152*_t24;
  const double _t154 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t155 = _t154*_t19;
  const double _t156 = (0.1e1 / 0.3e1)*_t65 - 0.2e1*_t66;
  const double _t157 = _t156*_t68;
  const double _t158 = _t155*_t157;
  const double _t159 = _t123*_t64;
  const double _t160 = _t64*_t94;
  const double _t161 = _hc2[0]*_t21;
  const double _t162 = _t131*_t94;
  const double _t163 = _t161*_t162;
  const double _t164 = _t152*_t20;
  const double _t165 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t49*_t50*_t51*_t54*_t58 + (0.1e1 / 0.36e2)*_hc2[0]*_t129*_t130*_t133*_t21*_t50*_t51*_t92*_t93 - _t127*_t160 - _t140*_t163 - 0.2e1 / 0.9e1*_t159 - _t164;
  const double _t166 = _t21*_t61;
  const double _t167 = _t165*_t166;
  const double _t168 = _t101*_t58 + _t153 + _t158 + _t167;
  const double _t169 = _t168*_t85;
  const double _t170 = _t83*_t98;
  const double _t171 = _t49*_t81;
  const double _t174 = _hc1[2]*_t173;
  const double _t176 = (0.7e1 / 0.48e2)*_t43;
  const double _t177 = _t119*_t175;
  const double _t179 = _t143*_t71;
  const double _t180 = _t150*_t179;
  const double _t181 = -_t106*_t174 - _t110*_t173 - 0.7e1 / 0.144e3*_t114*_t175 - _t176*_t177 - 0.1e1 / 0.12e2*_t178*_t180 - 0.7e1 / 0.72e2*_t36*_t73 - _t37*_t75;
  const double _t182 = _t181*_t24;
  const double _t183 = _t61*_t76;
  const double _t184 = _t183*_t67;
  const double _t185 = _t154*_t79;
  const double _t186 = _t185*_t49;
  const double _t187 = _t186*_t76;
  const double _t188 = 0.2e1*_t68;
  const double _t189 = _hc2[0]*_t76;
  const double _t190 = _t189*_t57;
  const double _t191 = _t181*_t20;
  const double _t192 = (0.1e1 / 0.6e1)*_t190 - _t191;
  const double _t193 = _t166*_t192;
  const double _t194 = -_t171*_t58 + _t182 + _t184 - _t187*_t188 + _t193;
  const double _t195 = _t194*_t85;
  const double _t196 = _t83*_t97;
  const double _t197 = _t196*_t84;
  const double _t198 = _t49*_t80;
  const double _t199 = (_t76 * _t76);
  const double _t200 = 0.2e1*_t199;
  const double _t202 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t203 = _t134*_t201*_t202;
  const double _t204 = _t154*_t203;
  const double _t205 = _t200*_t204;
  const double _t208 = _t107*_t207;
  const double _t211 = _t210*_t72;
  const double _t212 = _t110*_t207;
  const double _t215 = _t210*_t74;
  const double _t216 = -_t10*_t215 + (0.1e1 / 0.48e2)*_t114*_t214 + (0.1e1 / 0.16e2)*_t120*_t214 + _t206*_t208 + _t206*_t212 - 0.1e1 / 0.24e2*_t211*_t9;
  const double _t217 = _t216*_t24;
  const double _t218 = _t62*_t80;
  const double _t219 = -_t198*_t200 + _t205*_t21 - _t216*_t218 + _t217;
  const double _t220 = _t219*_t85;
  const double _t221 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t222 = _hc0[3]/M_PI;
  const double _t225 = _t172*_t30;
  const double _t226 = _hc0[2]*_t91;
  const double _t230 = -0.2e1*_t59 - 0.2e1*_t69;
  const double _t231 = _t27/(_t32 * _t32 * _t32);
  const double _t232 = _t231*_t70;
  const double _t233 = _t232*_t96;
  const double _t234 = _t230*_t233;
  const double _t235 = _t96*_t97;
  const double _t236 = _t168*_t235;
  const double _t237 = -_t168;
  const double _t238 = _t237*_t98;
  const double _t239 = _t155*_t156;
  const double _t240 = _t239*_t67;
  const double _t241 = 0.3e1*_t240;
  const double _t242 = 0.3e1*_t100;
  const double _t243 = (0.1e1 / 0.2e1)*_t65 - 0.3e1*_t66;
  const double _t244 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t245 = _t157*_t244;
  const double _t246 = _t19*_t245;
  const double _t247 = _t58*_t61;
  const double _t248 = 0.3e1*_t165;
  const double _t251 = _t107*_t250;
  const double _t252 = _t110*_t250;
  const double _t258 = _hc1[0]*_hc1[3];
  const double _t259 = _hc1[1]*_hc1[2];
  const double _t263 = _t114*_t262;
  const double _t265 = _hc1[0]*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t267 = _t266*_t43;
  const double _t268 = _t265*_t267;
  const double _t270 = _hc1[3]*_t266*_t44;
  const double _t271 = _t120*_t262;
  const double _t272 = _t11*_t259;
  const double _t273 = _t267*_t272;
  const double _t275 = _t224*_t52;
  const double _t276 = _t274*_t275;
  const double _t277 = _hc0[3]*_t47;
  const double _t278 = _t277*_t49;
  const double _t282 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t283 = _t281*_t282;
  const double _t284 = _t280*_t283;
  const double _t285 = _t275*_t284;
  const double _t286 = _t47*_t53;
  const double _t287 = _t172*_t55;
  const double _t288 = (0.14e2 / 0.27e2)*_t287;
  const double _t289 = _hc0[2]*_t126;
  const double _t290 = _t229*_t289;
  const double _t291 = _t223*_t48;
  const double _t292 = _hc0[1]*_t279;
  const double _t293 = _hc0[2]*_t292;
  const double _t294 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t295 = (_t51 * _t51 * _t51);
  const double _t296 = _t284*_t295;
  const double _t297 = _t294*_t296;
  const double _t298 = _hc1[2]*_t142;
  const double _t299 = _t298*_t53;
  const double _t301 = _t148*_t77;
  const double _t302 = _t300*_t301;
  const double _t303 = _t299*_t302;
  const double _t305 = _t131*_t139;
  const double _t306 = _t228*_t305;
  const double _t307 = _hc2[0]*_t119;
  const double _t308 = _t307*_t53;
  const double _t309 = _t302*_t308;
  const double _t314 = _t144*_t313;
  const double _t315 = _t311*_t314;
  const double _t316 = pow(M_PI, 0.7e1 / 0.2e1)*_hc0[2]*_t53;
  const double _t318 = _t130*_t317;
  const double _t319 = _t139*_t318;
  const double _t320 = (0.1e1 / 0.12e2)*_hc0[1]*_hc0[2]*_hc2[0]*_t12*_t133*_t223*_t279*_t50*_t51 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t130*_t133*_t254*_t311*_t312*_t317*_t4*_t41*_t50*_t51 + (0.1e1 / 0.9e1)*_hc2[0]*_t12*_t129*_t130*_t133*_t227*_t50*_t51*_t92 + (0.1e1 / 0.6e1)*_hc2[0]*_t12*_t136*_t137*_t223*_t280*_t281*_t282 - _t122*_t306 - _t136*_t138*_t291*_t293 - 0.49e2 / 0.24e2*_t151*_t310 - _t249*_t251 - _t249*_t252 - _t253*_t264*_t268 - 0.343e3 / 0.20736e5*_t257*_t258 - 0.343e3 / 0.6912e4*_t257*_t259 - 0.1729e4 / 0.648e3*_t260*_t46 - _t261*_t35 - 0.637e3 / 0.864e3*_t263*gaa - 0.343e3 / 0.10368e5*_t269*_t270 - 0.343e3 / 0.1152e4*_t269*_t273 - 0.637e3 / 0.288e3*_t271*gaa - _t276*_t278 - _t285*_t47 - _t286*_t288 - _t286*_t290 - _t291*_t297 - _t303*_t304 - 0.49e2 / 0.96e2*_t309*gaa - 0.7e1 / 0.72e2*_t315*_t316 - 0.7e1 / 0.36e2*_t315*_t319;
  const double _t321 = (0.1e1 / 0.18e2)*_t52;
  const double _t322 = _t289*_t94;
  const double _t323 = _t321*_t322;
  const double _t324 = (0.1e1 / 0.9e1)*_t139;
  const double _t325 = (0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t49*_t50*_t51*_t54*_t58 + (0.1e1 / 0.18e2)*_hc2[0]*_t129*_t130*_t133*_t21*_t50*_t51*_t92*_t93 - 0.4e1 / 0.9e1*_t159 - _t163*_t324 - 0.2e1*_t164 - _t323*_t63;
  const double _t326 = _t155*_t68;
  const double _t327 = _t21*_t239;
  const double _t328 = 0.2e1*_t165;
  const double _t329 = _hc0[3]*_hc2[0];
  const double _t330 = _t329*_t62;
  const double _t331 = _t221*_t223*_t292;
  const double _t332 = _t135*_t161;
  const double _t334 = _t139*_t293;
  const double _t335 = _t161*_t334;
  const double _t336 = _t137*_t280;
  const double _t337 = _t136*_t283*_t336;
  const double _t338 = _t161*_t337;
  const double _t339 = _hc2[0]*_t333;
  const double _t340 = _t21*_t294;
  const double _t341 = _t296*_t340;
  const double _t342 = _t131*_t229;
  const double _t343 = (0.2e1 / 0.9e1)*_t306;
  const double _t344 = _hc2[0]*_t58;
  const double _t345 = (0.2e1 / 0.3e1)*_t344;
  const double _t346 = _t126*_t221;
  const double _t347 = _t344*_t53*_t94;
  const double _t348 = _t162*_t344;
  const double _t349 = _t135*_t348;
  const double _t350 = (0.1e1 / 0.6e1)*_t139;
  const double _t351 = _hc2[0]*_t152;
  const double _t352 = _t351*_t53;
  const double _t353 = _t352*_t56;
  const double _t354 = _t20*_t320;
  const double _t355 = -_t124*_t345 + _t161*_t285 + _t161*_t343 + _t276*_t330 + _t288*_t64 + _t290*_t64 - _t331*_t332 - _t332*_t342 + _t333*_t335 - _t333*_t338 + _t339*_t341 - _t346*_t347 - _t348*_t350 + (0.1e1 / 0.12e2)*_t349 + (0.1e1 / 0.2e1)*_t353 - _t354;
  const double _t356 = _t152*_t242 + _t166*_t355 + _t24*_t320 + _t241*_t58 + _t243*_t246 + _t247*_t248 + _t325*_t326 + _t327*_t328;
  const double _t357 = _t356*_t85;
  const double _t358 = _t24*_t76;
  const double _t359 = -0.2e1*_t358 + 0.2e1*_t82;
  const double _t360 = _t233*_t359;
  const double _t361 = _t194*_t97;
  const double _t362 = _t361*_t96;
  const double _t363 = -_t194;
  const double _t364 = _t363*_t98;
  const double _t365 = _t168*_t196;
  const double _t366 = _t67*_t76;
  const double _t367 = _t186*_t366;
  const double _t368 = 0.2e1*_t192;
  const double _t369 = _t49*_t79;
  const double _t370 = _t369*_t76;
  const double _t371 = 0.3e1*_t370;
  const double _t372 = (0.1e1 / 0.3e1)*_t190 - 0.2e1*_t191;
  const double _t373 = _t192*_t21;
  const double _t376 = _t255*_t258;
  const double _t377 = _t255*_t259;
  const double _t380 = _t301*_t379;
  const double _t381 = _t299*_t380;
  const double _t382 = _t308*_t380;
  const double _t384 = _t179*_t313;
  const double _t385 = _t383*_t384;
  const double _t386 = (0.1e1 / 0.72e2)*_t385;
  const double _t387 = _t135*_t318;
  const double _t388 = (0.1e1 / 0.36e2)*_t139;
  const double _t389 = (0.7e1 / 0.64e2)*_t108 + (0.7e1 / 0.64e2)*_t111 + _t113*_t75 + (0.7e1 / 0.32e2)*_t118 + (0.21e2 / 0.32e2)*_t121 + (0.11e2 / 0.36e2)*_t141*_t180 + (0.49e2 / 0.576e3)*_t268*_t375 + (0.49e2 / 0.3456e4)*_t270*_t375 + (0.49e2 / 0.384e3)*_t273*_t375 + _t316*_t386 + _t318*_t385*_t388 + (0.49e2 / 0.6912e4)*_t375*_t376 + (0.49e2 / 0.2304e4)*_t375*_t377 + _t378*_t73 + (0.7e1 / 0.144e3)*_t381 + (0.7e1 / 0.48e2)*_t382 - _t386*_t387;
  const double _t390 = _t185*_t62;
  const double _t391 = _t390*_t76;
  const double _t392 = _t124*_t189;
  const double _t393 = _t128*_t94;
  const double _t394 = _t162*_t189;
  const double _t395 = _t20*_t389;
  const double _t396 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t181*_t29*_t49*_t50*_t51*_t54 + (0.1e1 / 0.36e2)*_hc2[0]*_t129*_t130*_t133*_t50*_t51*_t76*_t92*_t93 - _t140*_t394 - _t189*_t393 - 0.2e1 / 0.9e1*_t392 - _t395;
  const double _t397 = _t101*_t181 - _t152*_t171 + _t165*_t183 + _t166*_t396 + _t239*_t366 + _t239*_t373 + _t24*_t389 - _t245*_t371 + _t247*_t368 + _t326*_t372 - _t328*_t391 - 0.4e1*_t367*_t58;
  const double _t398 = _t397*_t85;
  const double _t399 = _t232*_t359;
  const double _t400 = _t399*_t83;
  const double _t401 = -_t219;
  const double _t402 = _t401*_t98;
  const double _t403 = 0.2e1*_t196;
  const double _t404 = 0.2e1*_t171;
  const double _t405 = _t198*_t216;
  const double _t406 = 0.4e1*_t199;
  const double _t407 = _t186*_t406;
  const double _t408 = 0.6e1*_t199;
  const double _t409 = _t244*_t68;
  const double _t410 = _t216*_t61;
  const double _t411 = _t186*_t216;
  const double _t412 = 0.4e1*_t192;
  const double _t416 = _t299*_t301;
  const double _t417 = _t301*_t308;
  const double _t418 = (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_hc2[0]*_t145*_t146*_t147*_t178*_t210*_t41*_t49*_t50*_t51 + (0.7e1 / 0.144e3)*_hc1[0]*_hc1[1]*_t210*_t36*_t5*_t6 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t15*_t18*_t210*_t36*_t40*_t41*_t5 - _t174*_t213*_t44 - 0.7e1 / 0.96e2*_t177*_t207*_t43 - _t208*_t414 - _t212*_t414 - 0.7e1 / 0.192e3*_t268*_t413 - 0.7e1 / 0.1152e4*_t270*_t413 - 0.7e1 / 0.128e3*_t273*_t413 - 0.7e1 / 0.2304e4*_t376*_t413 - 0.7e1 / 0.768e3*_t377*_t413 - 0.1e1 / 0.96e2*_t415*_t416 - 0.1e1 / 0.32e2*_t415*_t417;
  const double _t419 = _hc2[0]*_t57;
  const double _t420 = _t216*_t419;
  const double _t421 = _t20*_t418;
  const double _t422 = (0.1e1 / 0.6e1)*_t420 - _t421;
  const double _t423 = _t166*_t422 - _t181*_t404 + _t183*_t368 - _t188*_t411 + _t203*_t408*_t409 + _t205*_t58 + _t24*_t418 - _t391*_t412 - _t405*_t58 - _t407*_t67 + _t410*_t67;
  const double _t424 = _t423*_t85;
  const double _t425 = _t359*_t83;
  const double _t426 = _t231*_t84;
  const double _t427 = _t425*_t426;
  const double _t428 = _t401*_t97;
  const double _t429 = _t428*_t84;
  const double _t430 = _t219*_t403;
  const double _t431 = (_t76 * _t76 * _t76);
  const double _t433 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t434 = _t244*_t336*_t432*_t433;
  const double _t435 = 0.6e1*_t431*_t434;
  const double _t436 = 0.6e1*_t216;
  const double _t442 = _t441*_t72;
  const double _t444 = _t114*_t116;
  const double _t445 = _t116*_t120;
  const double _t446 = -_t107*_t438*_t440 - _t110*_t438*_t440 + (0.1e1 / 0.64e2)*_t268*_t437 + (0.1e1 / 0.384e3)*_t270*_t437 + (0.3e1 / 0.128e3)*_t273*_t437 + (0.1e1 / 0.768e3)*_t376*_t437 + (0.1e1 / 0.256e3)*_t377*_t437 + (0.1e1 / 0.8e1)*_t441*_t74*_t9 + (0.1e1 / 0.16e2)*_t442*_t9 - 0.1e1 / 0.32e2*_t443*_t444 - 0.3e1 / 0.32e2*_t443*_t445;
  const double _t447 = -_hc2[0]*_t13*_t15*_t23*_t446 - 0.6e1*_t133*_t154*_t201*_t202*_t21*_t216*_t50*_t76 - 0.6e1*_t133*_t154*_t201*_t202*_t431*_t50 + _t171*_t436 + _t21*_t435 + _t218*_t446;
  const double _t448 = -_t447;
  const double _t449 = _t448*_t85;
  const double _t455 = _hc0[4]*_t454;
  const double _t459 = _t230*_t96;
  const double _t460 = _t27/(_t32 * _t32 * _t32 * _t32);
  const double _t461 = _t460*_t70;
  const double _t462 = _t459*_t461;
  const double _t463 = _t168*_t231;
  const double _t464 = 0.4e1*_t100;
  const double _t465 = _t230*_t232;
  const double _t466 = _t168*_t97;
  const double _t467 = _t58*_t67;
  const double _t468 = 0.4e1*_t467;
  const double _t469 = _t19*_t243;
  const double _t470 = _t156*_t244;
  const double _t471 = _t469*_t470;
  const double _t472 = 0.6e1*_t152;
  const double _t473 = pow(_t22, -0.5e1);
  const double _t474 = _t157*_t473;
  const double _t475 = _t155*_t325;
  const double _t476 = _t239*_t58;
  const double _t477 = _t152*_t61;
  const double _t478 = 0.6e1*_t165;
  const double _t479 = _t325*_t409;
  const double _t480 = _t21*_t248;
  const double _t483 = _hc1[0]*_hc1[4];
  const double _t488 = _hc1[1]*_hc1[3];
  const double _t492 = ((_hc1[2]) * (_hc1[2]));
  const double _t493 = _t485*_t492;
  const double _t494 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc2[0];
  const double _t495 = _t42*_t484*_t494;
  const double _t496 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t495;
  const double _t497 = _hc1[4]*_t41;
  const double _t498 = _t486*_t495;
  const double _t500 = _hc1[0]*_hc1[2]*_t109;
  const double _t501 = _t11*_t488;
  const double _t502 = _t11*_t492;
  const double _t503 = _t452*_t52;
  const double _t504 = _t274*_t503;
  const double _t505 = _t135*_t47;
  const double _t506 = _t284*_t503;
  const double _t507 = _t455*_t494;
  const double _t508 = _t456*_t55;
  const double _t509 = _t289*_t458;
  const double _t511 = _t47*_t510;
  const double _t514 = _hc0[1]*_t513;
  const double _t515 = _t277*_t514;
  const double _t516 = ((_hc0[2]) * (_hc0[2]));
  const double _t517 = _t513*_t516;
  const double _t520 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t521 = _t518*_t519*_t520;
  const double _t522 = _t47*_t521;
  const double _t528 = _hc0[2]*_t54;
  const double _t529 = _t299*_t528;
  const double _t532 = (0.1e1 / 0.27e2)*_t139;
  const double _t534 = _t130*_t533;
  const double _t535 = _t280*_t52;
  const double _t536 = _t453*_t534*_t535*_t89;
  const double _t537 = _t388*_t517;
  const double _t538 = _t453*_t522;
  const double _t539 = (0.7e1 / 0.108e3)*_t136*_t137;
  const double _t540 = _t453*_t48;
  const double _t541 = _t294*_t295;
  const double _t542 = _t540*_t541;
  const double _t543 = (0.1e1 / 0.9e1)*(_t51 * _t51 * _t51 * _t51)/pow(_t17, 0.5e1);
  const double _t544 = (0.80e2 / 0.81e2)*_t305*_t457;
  const double _t546 = _t308*_t528;
  const double _t548 = _t130*_t547;
  const double _t549 = _t298*_t548;
  const double _t550 = _t135*_t549;
  const double _t551 = _t39/pow(na, 0.37e2 / 0.6e1);
  const double _t552 = _t329*_t49;
  const double _t553 = pow(M_PI, 0.19e2 / 0.6e1)*_t52*_t552;
  const double _t554 = _t136*_t336;
  const double _t555 = _hc0[2]*_t534;
  const double _t556 = _t280*_t555;
  const double _t560 = _t142*_t551;
  const double _t562 = _hc0[1]*_t561;
  const double _t563 = _hc0[2]*_t562;
  const double _t564 = _t307*_t548;
  const double _t565 = _t135*_t564;
  const double _t567 = _t139*_t549;
  const double _t568 = _t102*_t567;
  const double _t570 = _t282*_t569;
  const double _t571 = _t535*_t570;
  const double _t572 = _t143*_t150;
  const double _t575 = pow(M_PI, 0.25e2 / 0.6e1)*_t149*_t5;
  const double _t576 = _t265*_t575;
  const double _t577 = _hc2[0]*_t576;
  const double _t578 = _hc1[3]*_t142*_t575;
  const double _t581 = _t314*_t580;
  const double _t582 = (0.203e3 / 0.216e3)*_t581;
  const double _t583 = (0.7e1 / 0.27e2)*_t560;
  const double _t584 = _t139*_t564;
  const double _t585 = _t304*_t584;
  const double _t586 = _t280*_t541*_t570;
  const double _t587 = _t272*_t575;
  const double _t588 = _hc2[0]*_t587;
  const double _t590 = _t107*_t482 + _t110*_t482 + _t12*_t507*_t53 - _t131*_t458*_t505 - 0.1e1 / 0.54e2*_t135*_t515 - 0.7e1 / 0.54e2*_t135*_t560*_t563 + _t139*_t563*_t583 + (0.4459e4 / 0.20736e5)*_t258*_t490 + (0.4459e4 / 0.6912e4)*_t259*_t490 + _t264*_t573*_t588 + (0.4459e4 / 0.1728e4)*_t268*_t499 + (0.4459e4 / 0.10368e5)*_t270*_t499 + (0.4459e4 / 0.1152e4)*_t273*_t499 + _t278*_t504 + _t286*_t508 + _t286*_t509 - 0.2e1 / 0.3e1*_t293*_t451*_t505 + _t297*_t511 + _t316*_t582 + (0.203e3 / 0.108e3)*_t319*_t581 + _t334*_t511 - _t337*_t511 + (0.43225e5 / 0.7776e4)*_t35*_t491 + (0.3605e4 / 0.324e3)*_t375*_t572 - _t387*_t582 + (0.7e1 / 0.162e3)*_t41*_t551*_t553 + (0.833e3 / 0.432e3)*_t416*_t531 + (0.833e3 / 0.144e3)*_t417*_t531 + (0.73255e5 / 0.15552e5)*_t444*_t481 + (0.73255e5 / 0.5184e4)*_t445*_t481 - _t454*_t52*_t522 + (0.43225e5 / 0.3888e4)*_t46*_t491 + _t47*_t506 + _t47*_t536 + _t47*_t537 + _t47*_t544 + (0.2401e4 / 0.497664e6)*_t483*_t487 + (0.2401e4 / 0.165888e6)*_t486*_t493 + (0.2401e4 / 0.41472e5)*_t486*_t496 + (0.2401e4 / 0.124416e6)*_t487*_t488 + (0.2401e4 / 0.248832e6)*_t497*_t498 + (0.2401e4 / 0.6912e4)*_t498*_t500 + (0.2401e4 / 0.20736e5)*_t498*_t501 + (0.2401e4 / 0.27648e5)*_t498*_t502 - 0.1e1 / 0.72e2*_t505*_t517 + _t515*_t532 - _t521*_t542 + _t527*_t529 - _t527*_t550 + _t529*_t559 + _t538*_t539 + _t538*_t543 - _t540*_t554*_t555 + _t542*_t556 + _t545*_t546 - _t545*_t565 + _t546*_t579 - _t550*_t559 - _t554*_t570*_t583 + (0.7e1 / 0.162e3)*_t560*_t571 - _t565*_t579 + _t566*_t568 + _t566*_t585 + _t568*_t589 + (0.343e3 / 0.2592e4)*_t574*_t577 + (0.343e3 / 0.15552e5)*_t574*_t578 + _t583*_t586 + _t585*_t589;
  const double _t591 = _t223*_t321;
  const double _t594 = _hc2[0]*_t341;
  const double _t595 = (0.1e1 / 0.3e1)*_t139;
  const double _t596 = _t161*_t453*_t521;
  const double _t597 = _t135*_t344;
  const double _t598 = -0.3e1*_t358 + 0.3e1*_t82;
  const double _t599 = _t194*_t231;
  const double _t600 = _t359*_t96;
  const double _t601 = 0.2e1*_t600;
  const double _t602 = 0.2e1*_t363;
  const double _t603 = _t369*_t470;
  const double _t604 = _t155*_t372;
  const double _t605 = 0.3e1*_t192;
  const double _t606 = _t372*_t409;
  const double _t607 = _t181*_t61;
  const double _t608 = _t239*_t76;
  const double _t609 = _t470*_t62*_t76*_t79;
  const double _t610 = _t21*_t604;
  const double _t611 = 0.2e1*_t396;
  const double _t615 = _t495*_t612;
  const double _t618 = _t38*_t41;
  const double _t619 = _t491*_t618;
  const double _t620 = _hc2[0]*_t71;
  const double _t621 = _t619*_t620;
  const double _t623 = _t311*_t384;
  const double _t624 = (0.1e1 / 0.72e2)*_hc0[1]*_hc0[2]*_hc1[1]*_hc2[0]*_t133*_t41*_t491*_t5*_t50*_t51*_t561*_t71 + (0.5e1 / 0.48e2)*_hc1[1]*_hc2[0]*_t130*_t133*_t254*_t311*_t312*_t317*_t41*_t50*_t51*_t71 + (0.1e1 / 0.36e2)*_hc1[1]*_hc2[0]*_t136*_t137*_t280*_t282*_t41*_t491*_t5*_t569*_t71 + (0.7e1 / 0.576e3)*_hc1[2]*_hc2[0]*_t130*_t133*_t312*_t41*_t484*_t50*_t51*_t547*_t616 + (0.7e1 / 0.192e3)*_hc2[0]*_t109*_t11*_t130*_t133*_t312*_t484*_t50*_t51*_t547*_t616 - _t139*_t562*_t621*_t89 - 0.5551e4 / 0.10368e5*_t251 - 0.5551e4 / 0.10368e5*_t252 - 0.1729e4 / 0.2592e4*_t260*_t73 - _t261*_t75 - 0.5551e4 / 0.5184e4*_t263 - 0.245e3 / 0.288e3*_t268*_t614 - 0.245e3 / 0.1728e4*_t270*_t614 - 0.5551e4 / 0.1728e4*_t271 - 0.245e3 / 0.192e3*_t273*_t614 - 0.245e3 / 0.576e3*_t303 - 0.245e3 / 0.192e3*_t309 - 0.5e1 / 0.48e2*_t316*_t623 - 0.5e1 / 0.24e2*_t319*_t623 - 0.245e3 / 0.3456e4*_t376*_t614 - 0.245e3 / 0.1152e4*_t377*_t614 - 0.553e3 / 0.432e3*_t413*_t572 - 0.343e3 / 0.165888e6*_t483*_t613 - 0.343e3 / 0.41472e5*_t488*_t613 - 0.343e3 / 0.55296e5*_t493*_t612 - 0.343e3 / 0.13824e5*_t496*_t612 - 0.343e3 / 0.82944e5*_t497*_t615 - 0.343e3 / 0.2304e4*_t500*_t615 - 0.343e3 / 0.6912e4*_t501*_t615 - 0.343e3 / 0.9216e4*_t502*_t615 - 0.7e1 / 0.576e3*_t529*_t617 - 0.7e1 / 0.192e3*_t546*_t617 - 0.1e1 / 0.216e3*_t553*_t619*_t71 - 0.7e1 / 0.288e3*_t567*_t617 - 0.1e1 / 0.216e3*_t571*_t621 - 0.49e2 / 0.1152e4*_t577*_t622 - 0.49e2 / 0.6912e4*_t578*_t622 - 0.7e1 / 0.96e2*_t584*_t617 - 0.1e1 / 0.36e2*_t586*_t621 - 0.49e2 / 0.768e3*_t588*_t622;
  const double _t625 = _t135*_t189;
  const double _t626 = _t189*_t53;
  const double _t627 = _t339*_t76;
  const double _t628 = _hc2[0]*_t181;
  const double _t629 = _t162*_t628;
  const double _t630 = _t461*_t598;
  const double _t631 = _t204*_t21;
  const double _t632 = 0.4e1*_t18*_t199*_t49*_t60*_t77*_t78 + 0.2e1*_t18*_t21*_t216*_t49*_t60*_t77*_t78 - 0.2e1*_t217 - _t406*_t631;
  const double _t633 = 0.12e2*_t199;
  const double _t634 = _t203*_t244;
  const double _t635 = _t186*_t192;
  const double _t636 = _t199*_t21;
  const double _t640 = _t495*_t530;
  const double _t641 = _t580*_t620;
  const double _t644 = _t143*_t210*_t313*_t383;
  const double _t645 = (0.1e1 / 0.144e3)*_t644;
  const double _t647 = _t108*_t639 + _t111*_t639 - 0.91e2 / 0.864e3*_t112*_t211 + (0.91e2 / 0.1728e4)*_t118*_t207 + (0.91e2 / 0.576e3)*_t121*_t207 + (0.11e2 / 0.288e3)*_t207*_t381 + (0.11e2 / 0.96e2)*_t207*_t382 - _t215*_t378 + (0.119e3 / 0.576e3)*_t268*_t638 + (0.119e3 / 0.3456e4)*_t270*_t638 + (0.119e3 / 0.384e3)*_t273*_t638 - _t316*_t645 - 0.1e1 / 0.72e2*_t319*_t644 + (0.119e3 / 0.6912e4)*_t376*_t638 + (0.119e3 / 0.2304e4)*_t377*_t638 + _t387*_t645 - 0.11e2 / 0.72e2*_t437*_t572 + (0.49e2 / 0.55296e5)*_t483*_t637 + (0.49e2 / 0.13824e5)*_t488*_t637 + (0.49e2 / 0.18432e5)*_t493*_t530 + (0.49e2 / 0.4608e4)*_t496*_t530 + (0.49e2 / 0.27648e5)*_t497*_t640 + (0.49e2 / 0.768e3)*_t500*_t640 + (0.49e2 / 0.2304e4)*_t501*_t640 + (0.49e2 / 0.3072e4)*_t502*_t640 + _t529*_t643 + _t546*_t646 - _t550*_t643 - _t565*_t646 + (0.1e1 / 0.288e3)*_t567*_t642 + (0.7e1 / 0.576e3)*_t576*_t641 + (0.7e1 / 0.3456e4)*_t578*_t580*_t71 + (0.1e1 / 0.96e2)*_t584*_t642 + (0.7e1 / 0.384e3)*_t587*_t641;
  const double _t648 = _hc2[0]*_t216;
  const double _t649 = _t632*_t83;
  const double _t650 = 0.2e1*_t401;
  const double _t651 = 0.3e1*_t425;
  const double _t652 = 0.3e1*_t196;
  const double _t655 = _t495*_t653;
  const double _t657 = (0.1e1 / 0.64e2)*_hc0[1]*_hc1[2]*_hc2[0]*_t147*_t227*_t41*_t440*_t49*_t50*_t51*_t77 + (0.3e1 / 0.64e2)*_hc0[1]*_hc2[0]*_t109*_t11*_t147*_t227*_t440*_t49*_t50*_t51*_t77 + (0.7e1 / 0.384e3)*_hc1[0]*_hc1[2]*_t104*_t172*_t2*_t440 + (0.7e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t104*_t115*_t15*_t172*_t18*_t41*_t440 + (0.7e1 / 0.64e2)*_hc2[0]*_t104*_t109*_t11*_t115*_t15*_t172*_t18*_t440 + (0.7e1 / 0.384e3)*_t104*_t109*_t172*_t2*_t440 - _t176*_t36*_t40*_t441*_t618 - 0.1e1 / 0.16e2*_t178*_t441*_t572 - 0.7e1 / 0.96e2*_t36*_t442 - 0.7e1 / 0.18432e5*_t483*_t654 - 0.7e1 / 0.4608e4*_t488*_t654 - 0.7e1 / 0.6144e4*_t493*_t653 - 0.7e1 / 0.1536e4*_t496*_t653 - 0.7e1 / 0.9216e4*_t497*_t655 - 0.7e1 / 0.256e3*_t500*_t655 - 0.7e1 / 0.768e3*_t501*_t655 - 0.7e1 / 0.1024e4*_t502*_t655 - 0.1e1 / 0.384e3*_t577*_t656 - 0.1e1 / 0.2304e4*_t578*_t656 - 0.1e1 / 0.256e3*_t588*_t656;
  const double _t658 = _t84*na;
  const double _t659 = _t426*na;
  const double _t660 = _t219*na;
  const double _t661 = 0.24e2*(_t76 * _t76 * _t76 * _t76);
  const double _t662 = 0.6e1*(_t216 * _t216);
  const double _t663 = 0.36e2*_t216;
  const double _t664 = 0.8e1*_t446;
  const double _t671 = _t495*_t665;
  const double _t672 = _t107*_t669 + _t110*_t669 - 0.3e1 / 0.64e2*_t268*_t667 - 0.1e1 / 0.128e3*_t270*_t667 - 0.9e1 / 0.128e3*_t273*_t667 - 0.1e1 / 0.256e3*_t376*_t667 - 0.3e1 / 0.256e3*_t377*_t667 + (0.5e1 / 0.64e2)*_t444*_t668 + (0.15e2 / 0.64e2)*_t445*_t668 + (0.1e1 / 0.6144e4)*_t483*_t666 + (0.1e1 / 0.1536e4)*_t488*_t666 + (0.1e1 / 0.2048e4)*_t493*_t665 + (0.1e1 / 0.512e3)*_t496*_t665 + (0.1e1 / 0.3072e4)*_t497*_t671 + (0.3e1 / 0.256e3)*_t500*_t671 + (0.1e1 / 0.256e3)*_t501*_t671 + (0.3e1 / 0.1024e4)*_t502*_t671 - 0.5e1 / 0.32e2*_t670*_t72 - 0.5e1 / 0.16e2*_t670*_t74;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(_t14*_t26*_t33*_t70 - 0.1e1 / 0.6e1*_t31);
  const double dF_dgaa = _t86*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t31 + 0.2e1*_t70*_t85 + na*(_t169 + (0.2e1 / 0.9e1)*_t88 + _t89*_t95 + _t99);
  const double d2F_dna_dgaa = _t86 + na*(_t170 + _t195);
  const double d2F_dgaa2 = _t197*na + _t220*na;
  const double d3F_dna3 = 0.3e1*_t169 + _t221*_t95 + (0.2e1 / 0.3e1)*_t88 + 0.3e1*_t99 + na*(-_t222*_t224 - 0.14e2 / 0.27e2*_t225 - _t226*_t229 + _t234 + 0.2e1*_t236 + _t238 + _t357);
  const double d3F_dna2_dgaa = 0.2e1*_t170 + 0.2e1*_t195 + na*(_t360 + _t362 + _t364 + _t365 + _t398);
  const double d3F_dna_dgaa2 = _t197 + _t220 + na*(_t194*_t403 + _t400 + _t402 + _t424);
  const double d3F_dgaa3 = _t427*na + _t429*na + _t430*na + _t449*na;
  const double d4F_dna4 = -0.1e1 / 0.9e1*_t222*_t223 - 0.56e2 / 0.27e2*_t225 - _t226*_t450 + 0.4e1*_t234 + 0.8e1*_t236 + 0.4e1*_t238 + 0.4e1*_t357 + na*(_t222*_t452 + _t226*_t458 + _t233*(-0.2e1*_t153 - 0.2e1*_t158 - 0.2e1*_t167 - _t464*_t58) + 0.3e1*_t235*_t356 + 0.2e1*_t237*_t465 + 0.3e1*_t237*_t466 + _t30*_t456 - _t356*_t98 + _t455/(M_PI * M_CBRTPI) + 0.3e1*_t459*_t463 + _t462*(-0.3e1*_t59 - 0.3e1*_t69) + _t85*(0.8e1*_t165*_t476 + _t166*((0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc2[0]*_t133*_t136*_t137*_t223*_t279*_t58 + (0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc2[0]*_t133*_t21*_t279*_t451*_t50*_t51 + (0.1e1 / 0.54e2)*_hc0[1]*_hc0[3]*_hc2[0]*_t1*_t133*_t21*_t250*_t50*_t51*_t512 + (0.56e2 / 0.27e2)*_hc0[1]*_hc2[0]*_t1*_t172*_t49*_t50*_t51*_t54*_t58 + (0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t320*_t49*_t50*_t51*_t54 + (0.1e1 / 0.6e1)*_hc0[2]*_hc2[0]*_t1*_t130*_t136*_t137*_t21*_t250*_t280*_t533 + (0.4e1 / 0.9e1)*_hc0[2]*_hc2[0]*_t126*_t227*_t49*_t50*_t51*_t58*_t92 + (0.1e1 / 0.9e1)*_hc0[3]*_hc2[0]*_t223*_t274*_t49*_t50*_t51*_t58 - _hc0[3]*_t161*_t514*_t532 + (0.1e1 / 0.72e2)*_hc2[0]*_t1*_t133*_t21*_t250*_t50*_t51*_t512*_t516 + (0.1e1 / 0.6e1)*_hc2[0]*_t1*_t21*_t250*_t294*_t295*_t518*_t519*_t520 + (0.1e1 / 0.216e3)*_hc2[0]*_t1*_t21*_t250*_t50*_t51*_t518*_t519*_t520 + (0.8e1 / 0.9e1)*_hc2[0]*_t129*_t130*_t133*_t136*_t137*_t227*_t58*_t92 + (0.1e1 / 0.6e1)*_hc2[0]*_t129*_t130*_t133*_t152*_t50*_t51*_t92*_t93 + (0.40e2 / 0.81e2)*_hc2[0]*_t129*_t130*_t133*_t21*_t379*_t50*_t51*_t92 + (0.4e1 / 0.3e1)*_hc2[0]*_t136*_t137*_t21*_t280*_t281*_t282*_t451 + (0.2e1 / 0.3e1)*_hc2[0]*_t223*_t280*_t281*_t282*_t294*_t295*_t58 + (0.1e1 / 0.9e1)*_hc2[0]*_t223*_t280*_t281*_t282*_t50*_t51*_t58 - 0.1e1 / 0.6e1*_hc2[0]*_t295*_t340*_t453*_t556 - 0.4e1 / 0.3e1*_t123*_t352 - _t131*_t450*_t597 - _t161*_t506 - _t161*_t536 - _t161*_t537 - _t161*_t544 - _t162*_t351*_t595 - _t20*_t590 - _t223*_t337*_t345 - _t293*_t593*_t597 - 0.1e1 / 0.6e1*_t322*_t352 - _t330*_t504 - _t335*_t510 - _t507*_t52*_t62 - _t508*_t64 - _t509*_t64 - _t510*_t594 - _t539*_t596 - _t543*_t596) + _t24*_t590 + _t240*_t472 + _t246*(_hc0[1]*_hc2[0]*_t1*_t29*_t49*_t50*_t51*_t54*_t58 + (0.1e1 / 0.12e2)*_hc2[0]*_t129*_t130*_t133*_t21*_t50*_t51*_t92*_t93 - 0.2e1 / 0.3e1*_t159 - _t160*_t346 - _t163*_t350 - 0.3e1*_t164) + 0.4e1*_t247*_t355 + _t320*_t464 + _t326*(-0.4e1 / 0.3e1*_t124*_t344 - _t131*_t332*_t592 + _t161*_t284*_t591 + _t161*_t305*_t450 + _t274*_t330*_t591 + (0.28e2 / 0.27e2)*_t287*_t64 - 0.1e1 / 0.6e1*_t289*_t347 + _t289*_t592*_t64 - _t293*_t332*_t333 + _t335*_t593 - _t338*_t593 - _t348*_t595 + (0.1e1 / 0.6e1)*_t349 + _t353 - 0.2e1*_t354 + _t593*_t594) + 0.3e1*_t327*_t355 + _t468*_t471 + _t468*_t475 + _t469*_t474*((0.2e1 / 0.3e1)*_t65 - 0.4e1*_t66) + 0.2e1*_t469*_t479 + _t471*_t480 + _t475*_t480 + _t477*_t478));
  const double d4F_dna3_dgaa = 0.3e1*_t360 + 0.3e1*_t362 + 0.3e1*_t364 + 0.3e1*_t365 + 0.3e1*_t398 + na*(_t196*_t356 + _t233*(0.4e1*_t154*_t18*_t21*_t49*_t67*_t76*_t77*_t78 + 0.2e1*_t18*_t49*_t58*_t60*_t76*_t77*_t78 - 0.2e1*_t182 - 0.2e1*_t184 - 0.2e1*_t193) + 0.2e1*_t235*_t397 + _t237*_t361 + _t237*_t399 + _t363*_t465 - _t397*_t98 + _t459*_t599 + _t462*_t598 + _t463*_t601 + _t466*_t602 + _t85*(_t166*(-0.2e1 / 0.3e1*_t124*_t628 + (0.1e1 / 0.12e2)*_t135*_t629 + _t189*_t285 + _t189*_t343 - _t20*_t624 + _t276*_t552*_t76 + _t288*_t626 + _t290*_t626 + _t297*_t627 - _t331*_t625 + _t334*_t627 - _t337*_t627 - _t342*_t625 - _t346*_t53*_t628*_t94 - _t350*_t629 + (0.1e1 / 0.2e1)*_t389*_t419) - _t171*_t320 + _t181*_t241 + _t183*_t355 - _t187*_t478*_t58 + _t24*_t624 + _t242*_t389 - 0.4e1*_t243*_t370*_t474 + _t246*((0.1e1 / 0.2e1)*_t190 - 0.3e1*_t191) + 0.3e1*_t247*_t396 + _t248*_t607 + _t326*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t181*_t29*_t49*_t50*_t51*_t54 + (0.1e1 / 0.18e2)*_hc2[0]*_t129*_t130*_t133*_t50*_t51*_t76*_t92*_t93 - _t189*_t323*_t49 - _t324*_t394 - 0.4e1 / 0.9e1*_t392 - 0.2e1*_t395) + _t327*_t611 + _t328*_t608 + _t328*_t610 - 0.2e1*_t355*_t391 + _t366*_t471 + _t366*_t475 - 0.9e1*_t366*_t58*_t603 - _t367*_t472 - _t371*_t479 + _t373*_t471 + _t373*_t475 + 0.3e1*_t467*_t604 + _t469*_t606 + _t476*_t605 + _t477*_t605 - _t478*_t609));
  const double d4F_dna2_dgaa2 = 0.4e1*_t194*_t196 + 0.2e1*_t400 + 0.2e1*_t402 + 0.2e1*_t424 + na*(_t168*_t428 + _t233*_t632 + _t235*_t423 + _t361*_t602 + _t397*_t403 + _t399*_t602 - _t423*_t98 + _t425*_t463 + _t599*_t601 + _t600*_t630 + _t85*(_t101*_t418 + _t152*_t205 - _t152*_t405 - _t165*_t407 + _t165*_t410 + _t166*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t418*_t49*_t50*_t51*_t54 + (0.1e1 / 0.36e2)*_hc2[0]*_t129*_t130*_t133*_t216*_t50*_t51*_t92*_t93 - 0.2e1 / 0.9e1*_t124*_t648 - _t140*_t162*_t648 - _t20*_t647 - _t393*_t648) - 0.8e1*_t181*_t367 + _t183*_t611 - 0.6e1*_t192*_t609 + _t203*_t474*_t633 + _t216*_t240 - 0.3e1*_t216*_t245*_t369 - _t216*_t328*_t390 + _t24*_t647 + 0.2e1*_t247*_t422 + _t326*((0.1e1 / 0.3e1)*_t420 - 0.2e1*_t421) + _t327*_t422 + 0.2e1*_t366*_t604 + _t368*_t608 + _t368*_t610 - 0.6e1*_t370*_t606 - _t389*_t404 - 0.4e1*_t391*_t396 - _t408*_t603*_t67 - _t411*_t468 + _t412*_t607 + _t467*_t633*_t634 + _t478*_t634*_t636 - 0.8e1*_t58*_t635*_t76));
  const double d4F_dna_dgaa3 = _t427 + _t429 + _t430 + _t449 + na*(_t232*_t649 + 0.3e1*_t361*_t401 + _t399*_t650 + _t423*_t652 + _t425*_t630 + _t447*_t98 + _t599*_t651 + _t85*(0.3e1*_hc2[0]*_t13*_t15*_t192*_t216*_t60 + _hc2[0]*_t13*_t15*_t21*_t60*(-_t20*_t657 + (0.1e1 / 0.6e1)*_t419*_t446) + _hc2[0]*_t13*_t15*_t23*_t657 + 0.3e1*_hc2[0]*_t13*_t15*_t422*_t60*_t76 + _hc2[0]*_t13*_t15*_t446*_t60*_t67 + 0.6e1*_t133*_t154*_t181*_t199*_t201*_t202*_t50 + 0.6e1*_t133*_t154*_t201*_t202*_t216*_t50*_t58*_t76 + 0.18e2*_t133*_t192*_t199*_t201*_t202*_t21*_t244*_t50 + 0.18e2*_t133*_t201*_t202*_t21*_t216*_t244*_t50*_t67*_t76 + 0.18e2*_t133*_t201*_t202*_t244*_t431*_t50*_t67 - 0.3e1*_t171*_t418 - 0.3e1*_t181*_t405 - _t186*_t188*_t446 - _t192*_t390*_t436 - _t198*_t446*_t58 - 0.12e2*_t216*_t367 - 0.24e2*_t336*_t431*_t432*_t433*_t473*_t68 - 0.6e1*_t391*_t422 - _t435*_t58 - _t633*_t635));
  const double d4F_dgaa4 = _t231*_t651*_t660 + _t359*_t650*_t659 + _t425*_t460*_t598*_t658 + 0.3e1*_t428*_t660 + _t447*_t658*_t97 + _t448*_t652*na + _t649*_t659 + _t85*na*(pow(M_PI, 0.10e2)*pow(_hc2[0], 0.5e1)*_t340*_t473*_t518*_t661 - _t171*_t664 - _t198*_t662 + _t199*_t204*_t663 - _t218*_t672 + _t24*_t672 - _t434*_t636*_t663 - _t434*_t661 + _t631*_t662 + _t631*_t664*_t76);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*na) <= 0, _t4, _t5*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*nb) <= 0, _t4, _t5*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t7 = (M_PI * M_PI);
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = (_t6 * _t6 * _t6);
  const double _t10 = _t7/_t8;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2*(na - nb), _hc0);
  double _hc1[5];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*_t6), _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11/xc_expm1(-_hc0[0]*_t10/_t9);
  const double _t13 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t12 + ((_hc1[0]) * (_hc1[0]));

  const double zk = _hc0[0] + _t8*_t9*xc_log1p(_t11*_t13/(_t12*_t13 + 0.1e1))/_t7;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t4*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t4*(-_t7 + 0.2e1*nb) <= 0;
  const double _t15 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t9, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t10*_t13);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t17*_t5*_t6;
  const double _t19 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t20 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t21 = _t19*_t20;
  const double _t22 = (0.1e1 / 0.12e2)*_t21;
  const double _t24 = (_t16 * _t16 * _t16);
  const double _t25 = (M_PI * M_PI);
  const double _t26 = 0.1e1 - M_LN2;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t25*_t27;
  const double _t29 = _t28/_t24;
  const double _t40 = (0.1e1 / (_t25));
  const double _t41 = _t24*_t26*_t40;
  const double _t43 = -0.7e1 / 0.72e2*_t17*_t21*_t5/pow(_t1, 0.13e2 / 0.6e1);
  const double _t44 = (0.2e1 / 0.3e1)*_t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t45 = _t15*_t44;
  const double _t46 = my_piecewise3(_t14, 0, -_t45);
  const double _t47 = _t10*_t44;
  const double _t48 = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)*_t11*_t12/POW_1_3(na) - _t47);
  const double _t49 = (_t16 * _t16);
  const double _t50 = _t22*_t5*_t6/_t49;
  const double _t56 = _t3/(_t1 * _t1);
  const double _t58 = (0.3e1 / 0.2e1)*_t46 + (0.3e1 / 0.2e1)*_t48;
  const double _t69 = my_piecewise3(_t8, 0, -_t47);
  const double _t70 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t11*_t12/POW_1_3(nb) - _t45);
  const double _t73 = (0.3e1 / 0.2e1)*_t69 + (0.3e1 / 0.2e1)*_t70;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3*_t4, _hc0);
  double _hc1[5];
  bcgp_pt(p, _t18*_t22, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t23 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t30 = xc_expm1(-_hc0[0]*_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _hc2[0]*_t28;
  const double _t33 = _t31*_t32;
  const double _t34 = ((_hc1[0]) * (_hc1[0])) + _t23*_t33;
  const double _t35 = _t33*_t34 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t32*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = xc_log1p(_t38);
  const double _t42 = _hc0[0] + _t39*_t41;
  const double _t51 = _hc1[1]*(_t43 + _t50*(-0.1e1 / 0.2e1*_t46 - 0.1e1 / 0.2e1*_t48));
  const double _t52 = 0.2e1*_hc1[0];
  const double _t53 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t54 = 0.4e1*_t33*_t53;
  const double _t55 = -0.1e1 / 0.6e1*_hc0[5]*_t2/(_t1 * POW_1_3(_t1));
  const double _t57 = _hc0[1]*(_t4 - _t56) + _t55;
  const double _t59 = _hc0[0]*_t28/(_t16 * _t16 * _t16 * _t16);
  const double _t60 = (_t30 + 0.1e1)/(_t30 * _t30);
  const double _t61 = _t60*(-_t29*_t57 + _t58*_t59);
  const double _t62 = _t23*_t32;
  const double _t63 = _t51*_t52 + _t51*_t54 - _t61*_t62;
  const double _t64 = _t32*_t34;
  const double _t65 = (0.1e1 / (_t35 * _t35));
  const double _t66 = _t64*_t65;
  const double _t67 = _t41/(_t38 + 0.1e1);
  const double _t68 = _t26*_t39*_t40*_t49;
  const double _t71 = _hc1[1]*(_t43 + _t50*(-0.1e1 / 0.2e1*_t69 - 0.1e1 / 0.2e1*_t70));
  const double _t72 = _hc0[1]*(-_t4 - _t56) + _t55;
  const double _t74 = _t60*(-_t29*_t72 + _t59*_t73);
  const double _t75 = _t52*_t71 + _t54*_t71 - _t62*_t74;
  const double _t76 = _hc1[1]*_t18/_t20;
  const double _t77 = _hc1[0]*_t19*_t76;
  const double _t78 = pow(M_PI, 0.13e2 / 0.6e1)*_hc2[0]*_t27*_t31*_t53*_t76;
  const double _t79 = (0.1e1 / 0.12e2)*_t77 + (0.1e1 / 0.6e1)*_t78;
  const double _t80 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t31*_t34*_t65/(_t26 * _t26);
  const double _t81 = _t1*_t67;
  const double _t82 = _t81*(_hc2[0]*_t25*_t27*_t36*_t79 - _t79*_t80);
  const double _t83 = (0.1e1 / 0.6e1)*_t77 + (0.1e1 / 0.3e1)*_t78;

  const double zk = _t42;
  const double dF_dna = _t1*(_t57 + _t58*_t68 + _t67*(_t37*_t63 + _t66*(-_t33*_t63 + _t61*_t64))) + _t42;
  const double dF_dnb = _t1*(_t67*(_t37*_t75 + _t66*(-_t33*_t75 + _t64*_t74)) + _t68*_t73 + _t72) + _t42;
  const double dF_dgaa = _t82;
  const double dF_dgab = _t81*(_hc2[0]*_t25*_t27*_t36*_t83 - _t80*_t83);
  const double dF_dgbb = _t82;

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t5*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t5*(-_t10 + 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t20*_t8*_t9;
  const double _t22 = _t21*_t7;
  const double _t23 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t24 = (0.1e1 / 0.12e2)*_t23;
  const double _t27 = (_t19 * _t19 * _t19);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t29*_t31;
  const double _t33 = _t28*_t32;
  const double _t44 = _t30/_t29;
  const double _t45 = _t27*_t44;
  const double _t48 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t49 = (0.1e1 / 0.6e1)*_t48;
  const double _t51 = (0.1e1 / (_t1 * _t1));
  const double _t52 = _t4*_t51;
  const double _t53 = _t5 - _t52;
  const double _t57 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t58 = (0.7e1 / 0.72e2)*_t57;
  const double _t59 = -_t22*_t58;
  const double _t60 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t61 = (0.2e1 / 0.3e1)*_t60;
  const double _t62 = _t18*_t61;
  const double _t63 = my_piecewise3(_t17, 0, -_t62);
  const double _t64 = (0.1e1 / (POW_1_3(na)));
  const double _t65 = _t13*_t61;
  const double _t66 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t64 - _t65);
  const double _t67 = -0.1e1 / 0.2e1*_t63 - 0.1e1 / 0.2e1*_t66;
  const double _t68 = _t24*_t8;
  const double _t69 = (_t19 * _t19);
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t70*_t9;
  const double _t72 = _t7*_t71;
  const double _t73 = _t68*_t72;
  const double _t74 = _t59 + _t67*_t73;
  const double _t82 = (0.3e1 / 0.2e1)*_t63 + (0.3e1 / 0.2e1)*_t66;
  const double _t83 = -_t82;
  const double _t84 = _t32/(_t19 * _t19 * _t19 * _t19);
  const double _t104 = _t44*_t69;
  const double _t108 = -_t5 - _t52;
  const double _t111 = my_piecewise3(_t11, 0, -_t65);
  const double _t112 = (0.1e1 / (POW_1_3(nb)));
  const double _t113 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t112*_t14*_t15 - _t62);
  const double _t114 = -0.1e1 / 0.2e1*_t111 - 0.1e1 / 0.2e1*_t113;
  const double _t115 = _t114*_t73 + _t59;
  const double _t119 = (0.3e1 / 0.2e1)*_t111 + (0.3e1 / 0.2e1)*_t113;
  const double _t120 = -_t119;
  const double _t132 = (0.1e1 / (_t7));
  const double _t133 = _t132*_t21;
  const double _t134 = _t133*_t24;
  const double _t136 = (0.1e1 / 0.6e1)*_t23;
  const double _t137 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t141 = _t132*_t8;
  const double _t151 = _t133*_t136;
  const double _t152 = (0.1e1 / 0.3e1)*_t23;
  const double _t164 = (_t74 * _t74);
  const double _t174 = (0.91e2 / 0.432e3)*_t22/pow(_t1, 0.19e2 / 0.6e1);
  const double _t175 = _t72*_t8;
  const double _t176 = _t175*_t67;
  const double _t177 = (0.7e1 / 0.36e2)*_t57;
  const double _t178 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t179 = (0.10e2 / 0.9e1)*_t14*_t178;
  const double _t180 = _t179*_t18;
  const double _t181 = my_piecewise3(_t17, 0, _t180);
  const double _t182 = (0.2e1 / 0.9e1)*_t16;
  const double _t183 = _t60*_t64;
  const double _t184 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t178 - _t182/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t183);
  const double _t185 = _t63 + _t66;
  const double _t186 = _t28*_t68*_t7*_t9;
  const double _t187 = _t186*_t67;
  const double _t188 = _t174 - _t176*_t177 - _t185*_t187 + _t73*(-0.1e1 / 0.2e1*_t181 - 0.1e1 / 0.2e1*_t184);
  const double _t190 = (0.3e1 / 0.2e1)*_t181 + (0.3e1 / 0.2e1)*_t184;
  const double _t192 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t194 = 0.2e1*_t51;
  const double _t195 = 0.2e1*_t4/(_t1 * _t1 * _t1);
  const double _t196 = _t3*_t49;
  const double _t213 = _t115*_t74;
  const double _t217 = _t114*_t175;
  const double _t218 = _t13*_t179;
  const double _t219 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t183 + _t218);
  const double _t220 = _t112*_t60;
  const double _t221 = my_piecewise3(_t17, 0, _t180 - 0.4e1 / 0.9e1*_t220);
  const double _t222 = _t111 + _t113;
  const double _t223 = -_t222;
  const double _t224 = _t174 - _t176*_t58 + _t187*_t223 - _t217*_t58 + _t73*(-0.1e1 / 0.2e1*_t219 - 0.1e1 / 0.2e1*_t221);
  const double _t225 = (0.3e1 / 0.2e1)*_t219 + (0.3e1 / 0.2e1)*_t221;
  const double _t230 = -0.2e1*_t111 - 0.2e1*_t113;
  const double _t237 = (_t115 * _t115);
  const double _t240 = my_piecewise3(_t11, 0, _t218);
  const double _t241 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t14*_t178*_t18 - _t182/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t220);
  const double _t242 = _t114*_t186*_t223 + _t174 - _t177*_t217 + _t73*(-0.1e1 / 0.2e1*_t240 - 0.1e1 / 0.2e1*_t241);
  const double _t243 = (0.3e1 / 0.2e1)*_t240 + (0.3e1 / 0.2e1)*_t241;
  const double _t252 = -0.7e1 / 0.144e3*_t133*_t57;
  const double _t253 = _t132*_t71;
  const double _t254 = _t253*_t67;
  const double _t255 = (0.1e1 / 0.24e2)*_t23;
  const double _t256 = _t255*_t8;
  const double _t257 = _t252 + _t254*_t256;
  const double _t261 = _t137*_t141*_t20;
  const double _t262 = _t261*_t74;
  const double _t272 = -_t133*_t58;
  const double _t273 = _t254*_t68 + _t272;
  const double _t275 = _t114*_t253;
  const double _t276 = _t252 + _t256*_t275;
  const double _t279 = _t115*_t261;
  const double _t285 = _t272 + _t275*_t68;
  const double _t293 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t192*_t70/_t6;
  const double _t294 = _t2*_t293;
  const double _t296 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t299 = (M_PI * M_PI * M_CBRTPI)*_t293;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[5];
  bcgp_pt(p, _t22*_t24, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t25 = ((_hc1[0]) * (_hc1[0]));
  const double _t26 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t34 = xc_expm1(-_hc0[0]*_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _hc2[0]*_t32;
  const double _t37 = _t35*_t36;
  const double _t38 = _t25 + _t26*_t37;
  const double _t39 = _t37*_t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t36*_t40;
  const double _t42 = _t38*_t41;
  const double _t43 = xc_log1p(_t42);
  const double _t46 = _hc0[0] + _t43*_t45;
  const double _t47 = _hc0[5]*_t3;
  const double _t50 = -_t47*_t49;
  const double _t54 = _hc0[1]*_t53;
  const double _t55 = _t50 + _t54;
  const double _t56 = 0.2e1*_hc1[0];
  const double _t75 = _hc1[1]*_t74;
  const double _t76 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t77 = _t75*_t76;
  const double _t78 = 0.4e1*_t37;
  const double _t79 = (0.1e1 / (_t34 * _t34));
  const double _t80 = _t34 + 0.1e1;
  const double _t81 = _t79*_t80;
  const double _t85 = _hc0[0]*_t84;
  const double _t86 = -_t33*_t55 - _t83*_t85;
  const double _t87 = _t26*_t36;
  const double _t88 = _t86*_t87;
  const double _t89 = _t81*_t88;
  const double _t90 = _t56*_t75 + _t77*_t78 - _t89;
  const double _t91 = (0.1e1 / (_t39 * _t39));
  const double _t92 = _t36*_t91;
  const double _t93 = _t36*_t81;
  const double _t94 = _t38*_t93;
  const double _t95 = _t86*_t94;
  const double _t96 = _t37*_t90;
  const double _t97 = _t95 - _t96;
  const double _t98 = _t38*_t97;
  const double _t99 = _t41*_t90 + _t92*_t98;
  const double _t100 = _t42 + 0.1e1;
  const double _t101 = (0.1e1 / (_t100));
  const double _t102 = _t101*_t45;
  const double _t103 = _t102*_t99;
  const double _t105 = _t104*_t43;
  const double _t106 = _t105*_t82;
  const double _t107 = _t103 + _t106;
  const double _t109 = _hc0[1]*_t108;
  const double _t110 = _t109 + _t50;
  const double _t116 = _hc1[1]*_t56;
  const double _t117 = _t76*_t78;
  const double _t118 = _hc1[1]*_t117;
  const double _t121 = -_t110*_t33 - _t120*_t85;
  const double _t122 = _t81*_t87;
  const double _t123 = _t115*_t116 + _t115*_t118 - _t121*_t122;
  const double _t124 = _t121*_t94;
  const double _t125 = _t123*_t37;
  const double _t126 = _t124 - _t125;
  const double _t127 = _t38*_t92;
  const double _t128 = _t123*_t41 + _t126*_t127;
  const double _t129 = _t102*_t128;
  const double _t130 = _t105*_t119;
  const double _t131 = _t129 + _t130;
  const double _t135 = _hc1[0]*_hc1[1];
  const double _t138 = _hc1[1]*_t76;
  const double _t139 = _hc2[0]*_t31*_t35;
  const double _t140 = _t137*_t138*_t139*_t20;
  const double _t142 = _t140*_t141;
  const double _t143 = _t134*_t135 + _t136*_t142;
  const double _t144 = _t143*_t38;
  const double _t145 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t35/(_t30 * _t30);
  const double _t146 = _t145*_t91;
  const double _t147 = -_hc2[0]*_t143*_t29*_t31*_t40 + _t144*_t146;
  const double _t148 = -_t147;
  const double _t149 = _t102*_t148;
  const double _t150 = _t1*_t149;
  const double _t153 = _t135*_t151 + _t142*_t152;
  const double _t154 = _t146*_t153;
  const double _t155 = -_hc2[0]*_t153*_t29*_t31*_t40 + _t154*_t38;
  const double _t156 = -_t155;
  const double _t157 = _t102*_t156;
  const double _t158 = -0.1e1 / 0.3e1*_t47*_t48;
  const double _t159 = _t92*_t97;
  const double _t160 = 0.2e1*_t90;
  const double _t161 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t162 = _t161*_t36;
  const double _t163 = _t162*_t98;
  const double _t165 = _hc1[2]*_t56;
  const double _t166 = ((_hc1[1]) * (_hc1[1]));
  const double _t167 = 0.2e1*_t166;
  const double _t168 = _hc1[2]*_t117;
  const double _t169 = _t166*_t25;
  const double _t170 = 0.12e2*_t169*_t37;
  const double _t171 = (_t86 * _t86);
  const double _t172 = 0.2e1*(_t80 * _t80)/(_t34 * _t34 * _t34);
  const double _t173 = _t171*_t172;
  const double _t189 = _t86*_t93;
  const double _t191 = _t55*_t84;
  const double _t193 = (0.2e1 / 0.9e1)*_t192*_t47;
  const double _t197 = -_hc0[9]*_t196;
  const double _t198 = -_hc0[6]*_t196;
  const double _t199 = _hc0[1]*(-_t194 + _t195) + _t193 - _t196*(_hc0[6]*_t53 + _t197) + _t53*(_hc0[2]*_t53 + _t198);
  const double _t200 = _hc0[0]*_t32/pow(_t19, 0.5e1);
  const double _t201 = _t200*_t83;
  const double _t202 = _t190*_t85 - 0.2e1*_t191*_t83 - _t199*_t33 - _t201*(-0.2e1*_t63 - 0.2e1*_t66);
  const double _t203 = _t116*_t188 + _t118*_t188 - _t122*_t171 - _t122*_t202 + _t164*_t165 + _t164*_t167 + _t164*_t168 + _t164*_t170 + _t173*_t87 - 0.8e1*_t189*_t77;
  const double _t204 = _t36*_t38;
  const double _t205 = _t45/(_t100 * _t100);
  const double _t206 = _t205*_t99;
  const double _t207 = _t19*_t43*_t44;
  const double _t208 = _t207*_t82;
  const double _t209 = _t101*_t104;
  const double _t210 = _t209*_t82;
  const double _t211 = _t126*_t92;
  const double _t212 = 0.2e1*_t124 - 0.2e1*_t125;
  const double _t214 = _t115*_t138;
  const double _t215 = _t121*_t93;
  const double _t216 = _t121*_t172;
  const double _t226 = _t110*_t84;
  const double _t227 = _hc0[2]*_t108 + _t198;
  const double _t228 = _t193 - _t196*(_hc0[6]*_t108 + _t197);
  const double _t229 = _hc0[1]*_t195 + _t227*_t53 + _t228;
  const double _t231 = -_t120*_t191 - _t201*_t230 + _t225*_t85 - _t226*_t83 - _t229*_t33;
  const double _t232 = _t116*_t224 + _t118*_t224 - _t121*_t89 - _t122*_t231 + _t165*_t213 + _t167*_t213 + _t168*_t213 + _t170*_t213 - 0.4e1*_t189*_t214 - 0.4e1*_t215*_t77 + _t216*_t88;
  const double _t233 = _t119*_t209;
  const double _t234 = -_t128;
  const double _t235 = 0.2e1*_t123;
  const double _t236 = _t126*_t38;
  const double _t238 = (_t121 * _t121);
  const double _t239 = _t172*_t238;
  const double _t244 = _hc0[1]*(_t194 + _t195) + _t108*_t227 + _t228;
  const double _t245 = -_t120*_t200*_t230 - 0.2e1*_t120*_t226 + _t243*_t85 - _t244*_t33;
  const double _t246 = _t116*_t242 + _t118*_t242 - _t122*_t238 - _t122*_t245 + _t165*_t237 + _t167*_t237 + _t168*_t237 + _t170*_t237 - 0.8e1*_t214*_t215 + _t239*_t87;
  const double _t247 = _t128*_t205;
  const double _t248 = _t143*_t146;
  const double _t249 = 0.2e1*_t161;
  const double _t250 = _t145*_t249;
  const double _t251 = _t250*_t98;
  const double _t258 = _hc1[0]*_hc1[2];
  const double _t259 = _t258*_t74;
  const double _t260 = _t166*_t74;
  const double _t263 = _hc1[2]*_t139*_t76;
  const double _t264 = _t262*_t263;
  const double _t265 = _t139*_t169;
  const double _t266 = _t23*_t265;
  const double _t267 = _t262*_t266;
  const double _t268 = _hc2[0]*_t138*_t261*_t31*_t81;
  const double _t269 = _t268*_t86;
  const double _t270 = _t116*_t257 + _t118*_t257 + _t134*_t259 + _t134*_t260 + _t136*_t264 - _t136*_t269 + (0.1e1 / 0.2e1)*_t267;
  const double _t271 = _t1*(_t102*(_t127*(_t143*_t189 - _t270*_t37) + _t143*_t159 - _t143*_t251 - _t248*_t90 + _t270*_t41) + _t147*_t206 + _t148*_t210) + _t149;
  const double _t274 = _t116*_t273 + _t118*_t273 + _t151*_t259 + _t151*_t260 + _t152*_t264 - _t152*_t269 + _t267;
  const double _t277 = _t115*_t258;
  const double _t278 = _t115*_t166;
  const double _t280 = _t263*_t279;
  const double _t281 = _t266*_t279;
  const double _t282 = _t121*_t268;
  const double _t283 = _t116*_t276 + _t118*_t276 + _t134*_t277 + _t134*_t278 + _t136*_t280 - _t136*_t282 + (0.1e1 / 0.2e1)*_t281;
  const double _t284 = _t1*(_t102*(-_t123*_t248 - _t126*_t144*_t250 + _t127*(_t143*_t215 - _t283*_t37) + _t143*_t211 + _t283*_t41) + _t147*_t247 + _t148*_t233) + _t149;
  const double _t286 = _t116*_t285 + _t118*_t285 + _t151*_t277 + _t151*_t278 + _t152*_t280 - _t152*_t282 + _t281;
  const double _t287 = _t1*_t205;
  const double _t288 = _t148*_t287;
  const double _t289 = (_t143 * _t143);
  const double _t290 = 0.2e1*_t146;
  const double _t291 = pow(M_PI, 0.6e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t249*_t79/(_t30 * _t30 * _t30);
  const double _t292 = _t291*_t38;
  const double _t295 = _t258*_t294;
  const double _t297 = _t135*_t21*_t296;
  const double _t298 = _t166*_t294;
  const double _t300 = _t263*_t299;
  const double _t301 = _t140*_t296;
  const double _t302 = _t265*_t299;
  const double _t303 = -_t255*_t297 + (0.1e1 / 0.96e2)*_t295 + (0.1e1 / 0.96e2)*_t298 + (0.1e1 / 0.48e2)*_t300 - _t301*_t68 + (0.1e1 / 0.16e2)*_t302;
  const double _t304 = _t146*_t38;
  const double _t305 = _t1*_t102;
  const double _t306 = _t147*_t288 + _t305*(-_t289*_t290 + _t289*_t292 - _t303*_t304 + _t303*_t41);
  const double _t307 = _t301*_t8;
  const double _t308 = -_t136*_t307 - _t24*_t297 + (0.1e1 / 0.48e2)*_t295 + (0.1e1 / 0.48e2)*_t298 + (0.1e1 / 0.24e2)*_t300 + (0.1e1 / 0.8e1)*_t302;
  const double _t309 = _t305*(-0.2e1*_t143*_t154 + _t144*_t153*_t291 - _t304*_t308 + _t308*_t41);
  const double _t310 = _t156*_t287;
  const double _t311 = (_t153 * _t153);
  const double _t312 = -_t136*_t297 - _t152*_t307 + (0.1e1 / 0.24e2)*_t295 + (0.1e1 / 0.24e2)*_t298 + (0.1e1 / 0.12e2)*_t300 + (0.1e1 / 0.4e1)*_t302;

  const double zk = _t46;
  const double dF_dna = _t1*(_t107 + _t55) + _t46;
  const double dF_dnb = _t1*(_t110 + _t131) + _t46;
  const double dF_dgaa = _t150;
  const double dF_dgab = _t1*_t157;
  const double dF_dgbb = _t150;
  const double d2F_dna2 = _t1*(_t102*(_t127*(_t160*_t189 + _t171*_t94 - _t173*_t204 + _t202*_t94 - _t203*_t37) + _t159*_t160 + _t163*(0.2e1*_t95 - 0.2e1*_t96) + _t203*_t41) + _t105*_t190 + _t185*_t208 + _t199 - _t206*_t99 + 0.2e1*_t210*_t99) + 0.2e1*_t103 + 0.2e1*_t106 + _t158 + 0.2e1*_t54;
  const double d2F_dna_dnb = _t1*(_t102*(_t123*_t159 + _t127*(_t121*_t95 + _t123*_t189 - _t204*_t216*_t86 + _t215*_t90 + _t231*_t94 - _t232*_t37) + _t163*_t212 + _t211*_t90 + _t232*_t41) + _t105*_t225 + _t128*_t210 + _t206*_t234 + _t208*_t222 + _t229 + _t233*_t99) + _t107 + _t109 + _t131 + _t158 + _t54;
  const double d2F_dnb2 = _t1*(_t102*(_t127*(-_t204*_t239 + _t215*_t235 + _t238*_t94 + _t245*_t94 - _t246*_t37) + _t162*_t212*_t236 + _t211*_t235 + _t246*_t41) + _t105*_t243 + _t119*_t207*_t222 + 0.2e1*_t128*_t233 + _t234*_t247 + _t244) + 0.2e1*_t109 + 0.2e1*_t129 + 0.2e1*_t130 + _t158;
  const double d2F_dna_dgaa = _t271;
  const double d2F_dna_dgab = _t1*(_t102*(_t127*(_t153*_t189 - _t274*_t37) + _t153*_t159 - _t153*_t251 - _t154*_t90 + _t274*_t41) + _t155*_t206 + _t156*_t210) + _t157;
  const double d2F_dna_dgbb = _t271;
  const double d2F_dnb_dgaa = _t284;
  const double d2F_dnb_dgab = _t1*(_t102*(-_t123*_t154 + _t127*(_t153*_t215 - _t286*_t37) + _t153*_t211 - _t153*_t236*_t250 + _t286*_t41) + _t155*_t247 + _t156*_t233) + _t157;
  const double d2F_dnb_dgbb = _t284;
  const double d2F_dgaa2 = _t306;
  const double d2F_dgaa_dgab = _t155*_t288 + _t309;
  const double d2F_dgaa_dgbb = _t306;
  const double d2F_dgab2 = _t155*_t310 + _t305*(-_t290*_t311 + _t292*_t311 - _t304*_t312 + _t312*_t41);
  const double d2F_dgab_dgbb = _t147*_t310 + _t309;
  const double d2F_dgbb2 = _t306;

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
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
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t8*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t15*_t16;
  const double _t18 = _t8*(-_t11 + 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t13, _t17*_t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t23 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t10*_t25;
  const double _t27 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t28 = (0.1e1 / 0.12e2)*_t27;
  const double _t31 = (_t20 * _t20 * _t20);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (M_PI * M_PI);
  const double _t34 = 0.1e1 - M_LN2;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t33*_t35;
  const double _t37 = _t32*_t36;
  const double _t48 = _t34/_t33;
  const double _t49 = _t31*_t48;
  const double _t52 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.6e1)*_t52;
  const double _t55 = -_t8;
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = _t56*_t7;
  const double _t58 = -_t55 - _t57;
  const double _t62 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t63 = (0.7e1 / 0.72e2)*_t62;
  const double _t64 = -_t26*_t63;
  const double _t65 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t19*_t66;
  const double _t68 = my_piecewise3(_t18, 0, -_t67);
  const double _t69 = (0.1e1 / (POW_1_3(na)));
  const double _t70 = _t14*_t66;
  const double _t71 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t69 - _t70);
  const double _t72 = (0.1e1 / 0.2e1)*_t68 + (0.1e1 / 0.2e1)*_t71;
  const double _t73 = -_t72;
  const double _t74 = (_t20 * _t20);
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t24*_t75;
  const double _t77 = _t10*_t76;
  const double _t78 = _t28*_t77;
  const double _t79 = _t64 + _t73*_t78;
  const double _t87 = (0.3e1 / 0.2e1)*_t68 + (0.3e1 / 0.2e1)*_t71;
  const double _t88 = -_t87;
  const double _t89 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t90 = _t36*_t89;
  const double _t113 = _t48*_t74;
  const double _t117 = -_t57 - _t8;
  const double _t120 = my_piecewise3(_t12, 0, -_t70);
  const double _t121 = (0.1e1 / (POW_1_3(nb)));
  const double _t122 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t121*_t15*_t16 - _t67);
  const double _t123 = (0.1e1 / 0.2e1)*_t120 + (0.1e1 / 0.2e1)*_t122;
  const double _t124 = -_t123;
  const double _t125 = _t124*_t78 + _t64;
  const double _t127 = 0.4e1*_t125;
  const double _t130 = (0.3e1 / 0.2e1)*_t120 + (0.3e1 / 0.2e1)*_t122;
  const double _t131 = -_t130;
  const double _t147 = (0.1e1 / (_t10));
  const double _t148 = _t147*_t25;
  const double _t149 = _t148*_t28;
  const double _t151 = (0.1e1 / 0.6e1)*_t27;
  const double _t155 = pow(M_PI, 0.13e2 / 0.6e1)*_t21*_t22;
  const double _t168 = _t148*_t151;
  const double _t169 = (0.1e1 / 0.3e1)*_t27;
  const double _t176 = (0.1e1 / 0.3e1)*_t52;
  const double _t178 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t179 = (0.2e1 / 0.9e1)*_t178;
  const double _t181 = 0.2e1*_t56;
  const double _t182 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t183 = 0.2e1*_t182;
  const double _t184 = _t183*_t7;
  const double _t185 = -_t181 + _t184;
  const double _t187 = _t5*_t53;
  const double _t202 = (_t79 * _t79);
  const double _t207 = 0.12e2*_t202;
  const double _t217 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t218 = _t217*_t26;
  const double _t219 = (0.91e2 / 0.432e3)*_t218;
  const double _t220 = _t73*_t77;
  const double _t221 = (0.7e1 / 0.36e2)*_t62;
  const double _t222 = -_t220*_t221;
  const double _t223 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t224 = (0.10e2 / 0.9e1)*_t223;
  const double _t225 = _t15*_t19;
  const double _t226 = _t224*_t225;
  const double _t227 = my_piecewise3(_t18, 0, _t226);
  const double _t228 = (0.1e1 / (na * POW_1_3(na)));
  const double _t229 = (0.2e1 / 0.9e1)*_t17;
  const double _t230 = _t65*_t69;
  const double _t231 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t223 - _t228*_t229 - 0.8e1 / 0.9e1*_t230);
  const double _t232 = -0.1e1 / 0.2e1*_t227 - 0.1e1 / 0.2e1*_t231;
  const double _t233 = _t24*_t32;
  const double _t234 = _t10*_t233;
  const double _t235 = _t234*_t28;
  const double _t236 = _t68 + _t71;
  const double _t237 = -_t236;
  const double _t238 = _t237*_t73;
  const double _t239 = _t219 + _t222 + _t232*_t78 + _t235*_t238;
  const double _t245 = (0.3e1 / 0.2e1)*_t227 + (0.3e1 / 0.2e1)*_t231;
  const double _t246 = -_t245;
  const double _t251 = -0.2e1*_t68 - 0.2e1*_t71;
  const double _t252 = _t36/pow(_t20, 0.5e1);
  const double _t298 = _t124*_t77;
  const double _t299 = _t14*_t15;
  const double _t300 = _t224*_t299;
  const double _t301 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t230 + _t300);
  const double _t302 = _t121*_t65;
  const double _t303 = my_piecewise3(_t18, 0, _t226 - 0.4e1 / 0.9e1*_t302);
  const double _t304 = -0.1e1 / 0.2e1*_t301 - 0.1e1 / 0.2e1*_t303;
  const double _t305 = _t120 + _t122;
  const double _t306 = -_t305;
  const double _t307 = _t235*_t306;
  const double _t308 = _t219 - _t220*_t63 - _t298*_t63 + _t304*_t78 + _t307*_t73;
  const double _t309 = (0.3e1 / 0.2e1)*_t301 + (0.3e1 / 0.2e1)*_t303;
  const double _t310 = -_t309;
  const double _t312 = _t131*_t90;
  const double _t322 = -0.2e1*_t120 - 0.2e1*_t122;
  const double _t343 = _t181 + _t184;
  const double _t350 = (_t125 * _t125);
  const double _t355 = -_t221*_t298;
  const double _t356 = my_piecewise3(_t12, 0, _t300);
  const double _t357 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t358 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t15*_t19*_t223 - _t229*_t357 - 0.8e1 / 0.9e1*_t302);
  const double _t359 = -0.1e1 / 0.2e1*_t356 - 0.1e1 / 0.2e1*_t358;
  const double _t360 = _t124*_t307 + _t219 + _t355 + _t359*_t78;
  const double _t361 = 0.8e1*_t125;
  const double _t363 = (0.3e1 / 0.2e1)*_t356 + (0.3e1 / 0.2e1)*_t358;
  const double _t364 = -_t363;
  const double _t366 = 0.2e1*_t312;
  const double _t393 = _t148*_t62;
  const double _t394 = -0.7e1 / 0.144e3*_t393;
  const double _t395 = (0.1e1 / 0.24e2)*_t27;
  const double _t396 = _t147*_t76;
  const double _t397 = _t396*_t73;
  const double _t398 = _t394 + _t395*_t397;
  const double _t424 = -_t148*_t63;
  const double _t425 = _t28*_t397 + _t424;
  const double _t436 = _t124*_t396;
  const double _t437 = _t394 + _t395*_t436;
  const double _t456 = _t28*_t436 + _t424;
  const double _t468 = pow(M_PI, 0.6e1);
  const double _t470 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t473 = (0.1e1 / (_t9));
  const double _t474 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t178*_t75;
  const double _t475 = _t3*_t474;
  const double _t478 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t479 = _t25*_t478;
  const double _t483 = (M_PI * M_PI * M_CBRTPI)*_t474;
  const double _t484 = _t473*_t483;
  const double _t514 = _t52*_t6;
  const double _t528 = (_t79 * _t79 * _t79);
  const double _t544 = _t27*_t77;
  const double _t545 = _t544*(-0.1e1 / 0.24e2*_t68 - 0.1e1 / 0.24e2*_t71) + _t64;
  const double _t550 = -_t56*_t7;
  const double _t553 = (0.91e2 / 0.216e3)*_t218;
  const double _t554 = (0.7e1 / 0.18e2)*_t62;
  const double _t555 = (0.1e1 / 0.6e1)*_t544;
  const double _t556 = _t234*_t238;
  const double _t557 = _t151*_t556 - _t220*_t554 + _t232*_t555 + _t553;
  const double _t561 = -0.1729e4 / 0.2592e4*_t26/pow(_t1, 0.25e2 / 0.6e1);
  const double _t562 = _t217*_t220;
  const double _t563 = _t232*_t77;
  const double _t564 = (0.7e1 / 0.24e2)*_t62;
  const double _t565 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t566 = _t225*_t565;
  const double _t567 = -_t566;
  const double _t568 = my_piecewise3(_t18, 0, _t567);
  const double _t569 = (0.8e1 / 0.27e2)*_t17;
  const double _t570 = _t228*_t65;
  const double _t571 = _t15*_t223;
  const double _t572 = _t571*_t69;
  const double _t573 = _t299*_t565;
  const double _t574 = -_t573;
  const double _t575 = my_piecewise3(_t12, 0, _t569/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t570 + (0.20e2 / 0.9e1)*_t572 + _t574);
  const double _t576 = _t151*_t234;
  const double _t577 = _t227 + _t231;
  const double _t578 = _t235*_t73;
  const double _t579 = _t10*_t24*_t28*_t89;
  const double _t580 = _t238*_t579;
  const double _t581 = _t232*_t237*_t576 - _t556*_t564 + _t561 + (0.91e2 / 0.144e3)*_t562 - _t563*_t564 - _t577*_t578 + _t580*_t88 + _t78*(-0.1e1 / 0.2e1*_t568 - 0.1e1 / 0.2e1*_t575);
  const double _t582 = (0.3e1 / 0.2e1)*_t568 + (0.3e1 / 0.2e1)*_t575;
  const double _t584 = _t251*_t88;
  const double _t586 = _t88*_t90;
  const double _t591 = 0.6e1*_t182;
  const double _t592 = 0.6e1*_t7/(_t1 * _t1 * _t1 * _t1);
  const double _t593 = (0.4e1 / 0.9e1)*_t178*_t5;
  const double _t594 = _t179*_t5;
  const double _t630 = _t125*_t202;
  const double _t632 = _t544*(-0.1e1 / 0.24e2*_t120 - 0.1e1 / 0.24e2*_t122) + _t64;
  const double _t643 = _t361*_t79;
  const double _t644 = 0.24e2*_t125;
  const double _t650 = _t306*_t73;
  const double _t651 = _t222 + _t304*_t555 + _t355 + _t553 + _t576*_t650;
  const double _t658 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t121*_t15*_t223 - _t566);
  const double _t659 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t570 + (0.40e2 / 0.27e2)*_t572 + _t574);
  const double _t660 = _t217*_t298;
  const double _t661 = _t301 + _t303;
  const double _t662 = -_t221*_t234*_t650 - _t221*_t304*_t77 + _t561;
  const double _t663 = _t131*_t580 + _t232*_t307 + _t235*_t237*_t304 - _t556*_t63 + (0.91e2 / 0.216e3)*_t562 - _t563*_t63 - _t578*_t661 + (0.91e2 / 0.432e3)*_t660 + _t662 + _t78*(-0.1e1 / 0.2e1*_t658 - 0.1e1 / 0.2e1*_t659);
  const double _t664 = (0.3e1 / 0.2e1)*_t658 + (0.3e1 / 0.2e1)*_t659;
  const double _t665 = 0.2e1*_t310;
  const double _t666 = _t322*_t88;
  const double _t667 = 0.2e1*_t666;
  const double _t669 = -0.5e1 / 0.2e1*_t120 - 0.5e1 / 0.2e1*_t122;
  const double _t692 = 0.4e1*_t182*_t7;
  const double _t705 = _t350*_t79;
  const double _t709 = 0.12e2*_t350;
  const double _t722 = _t359*_t77;
  const double _t723 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t223*_t69 - _t573);
  const double _t724 = _t357*_t65;
  const double _t725 = _t121*_t571;
  const double _t726 = my_piecewise3(_t18, 0, _t567 + (0.4e1 / 0.27e2)*_t724 + (0.40e2 / 0.27e2)*_t725);
  const double _t727 = _t124*_t306;
  const double _t728 = _t234*_t727;
  const double _t729 = _t306*_t576;
  const double _t730 = _t356 + _t358;
  const double _t731 = -_t730;
  const double _t732 = _t131*_t579;
  const double _t733 = _t304*_t729 + (0.91e2 / 0.432e3)*_t562 + _t578*_t731 - _t63*_t722 - _t63*_t728 + _t650*_t732 + (0.91e2 / 0.216e3)*_t660 + _t662 + _t78*(-0.1e1 / 0.2e1*_t723 - 0.1e1 / 0.2e1*_t726);
  const double _t734 = (0.3e1 / 0.2e1)*_t723 + (0.3e1 / 0.2e1)*_t726;
  const double _t735 = -0.2e1*_t356 - 0.2e1*_t358;
  const double _t736 = _t131*_t322;
  const double _t744 = _t123*_t305;
  const double _t759 = (_t125 * _t125 * _t125);
  const double _t762 = -_t298*_t554 + _t359*_t555 + _t553 + _t576*_t727;
  const double _t765 = my_piecewise3(_t12, 0, _t574);
  const double _t766 = my_piecewise3(_t18, 0, _t567 + _t569/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t724 + (0.20e2 / 0.9e1)*_t725);
  const double _t767 = _t124*_t235*_t731 + _t359*_t729 + _t561 - _t564*_t722 - _t564*_t728 + (0.91e2 / 0.144e3)*_t660 + _t727*_t732 + _t78*(-0.1e1 / 0.2e1*_t765 - 0.1e1 / 0.2e1*_t766);
  const double _t768 = (0.3e1 / 0.2e1)*_t765 + (0.3e1 / 0.2e1)*_t766;
  const double _t785 = _t148*_t27;
  const double _t796 = _t148*_t217;
  const double _t797 = (0.91e2 / 0.864e3)*_t796;
  const double _t798 = -_t397*_t63;
  const double _t799 = _t232*_t396;
  const double _t800 = _t147*_t233;
  const double _t801 = _t238*_t800;
  const double _t802 = _t395*_t799 + _t395*_t801 + _t797 + _t798;
  const double _t805 = _t147*_t155;
  const double _t818 = -0.7e1 / 0.36e2*_t393;
  const double _t819 = _t151*_t397 + _t818;
  const double _t821 = (0.91e2 / 0.432e3)*_t796;
  const double _t822 = -_t221*_t397 + _t28*_t799 + _t28*_t801 + _t821;
  const double _t837 = _t125*_t79;
  const double _t839 = (0.1e1 / 0.4e1)*_t125;
  const double _t854 = (0.7e1 / 0.144e3)*_t62;
  const double _t855 = _t304*_t396;
  const double _t856 = _t650*_t800;
  const double _t857 = _t395*_t855 + _t395*_t856 - _t397*_t854 - _t436*_t854 + _t797;
  const double _t866 = (0.1e1 / 0.2e1)*_t125;
  const double _t867 = -_t436*_t63;
  const double _t868 = _t28*_t855 + _t28*_t856 + _t798 + _t821 + _t867;
  const double _t882 = _t359*_t396;
  const double _t883 = _t727*_t800;
  const double _t884 = _t395*_t882 + _t395*_t883 + _t797 + _t867;
  const double _t893 = _t151*_t436 + _t818;
  const double _t894 = -_t221*_t436 + _t28*_t882 + _t28*_t883 + _t821;
  const double _t910 = -0.7e1 / 0.288e3*_t21*_t22*_t23*_t478*_t62;
  const double _t911 = _t478*_t76;
  const double _t912 = _t73*_t911;
  const double _t913 = (0.1e1 / 0.48e2)*_t27;
  const double _t914 = -_t910 - _t912*_t913;
  const double _t917 = _t473*_t475;
  const double _t918 = (0.1e1 / 0.32e2)*_t917;
  const double _t926 = _t484*_t79;
  const double _t951 = -0.7e1 / 0.144e3*_t21*_t22*_t23*_t478*_t62;
  const double _t952 = -_t395*_t912 - _t951;
  const double _t967 = -0.7e1 / 0.72e2*_t21*_t22*_t23*_t478*_t62;
  const double _t968 = -_t28*_t912 - _t967;
  const double _t969 = (0.1e1 / 0.3e1)*_t785;
  const double _t982 = _t124*_t911;
  const double _t983 = -_t910 - _t913*_t982;
  const double _t990 = _t125*_t484;
  const double _t999 = -_t395*_t982 - _t951;
  const double _t1007 = -_t28*_t982 - _t967;
  const double _t1017 = sqrt(0.3e1)*_t32*_t478/pow(_t1, 0.7e1 / 0.2e1);
  const double _t1018 = sqrt(M_PI)*_t1017;
  const double _t1021 = (0.1e1 / (_t9 * _t9));
  const double _t1023 = _t27/pow(_t9, 0.5e1 / 0.2e1);
  const double _t1026 = pow(M_PI, 0.5e1 / 0.2e1)*_t1017;
  const double _t1029 = _t1021*_t483;
  double _hc0[15];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[5];
  bcgp_pt(p, _t26*_t28, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t29 = ((_hc1[0]) * (_hc1[0]));
  const double _t30 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t38 = xc_expm1(-_hc0[0]*_t37);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _hc2[0]*_t36;
  const double _t41 = _t39*_t40;
  const double _t42 = _t29 + _t30*_t41;
  const double _t43 = _t41*_t42 + 0.1e1;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t40*_t44;
  const double _t46 = _t42*_t45;
  const double _t47 = xc_log1p(_t46);
  const double _t50 = _hc0[0] + _t47*_t49;
  const double _t51 = _hc0[5]*_t5;
  const double _t54 = -_t51*_t53;
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = _t54 + _t59;
  const double _t61 = 0.2e1*_hc1[0];
  const double _t80 = _hc1[1]*_t79;
  const double _t81 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t82 = _t41*_t81;
  const double _t83 = 0.4e1*_t82;
  const double _t84 = (0.1e1 / (_t38 * _t38));
  const double _t85 = _t38 + 0.1e1;
  const double _t86 = _t84*_t85;
  const double _t91 = _hc0[0]*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = -_t37*_t60 - _t92;
  const double _t94 = _t30*_t40;
  const double _t95 = _t93*_t94;
  const double _t96 = _t86*_t95;
  const double _t97 = _t61*_t80 + _t80*_t83 - _t96;
  const double _t98 = _t45*_t97;
  const double _t99 = (0.1e1 / (_t43 * _t43));
  const double _t100 = _t40*_t99;
  const double _t101 = _t40*_t86;
  const double _t102 = _t101*_t42;
  const double _t103 = _t102*_t93;
  const double _t104 = _t41*_t97;
  const double _t105 = _t103 - _t104;
  const double _t106 = _t105*_t42;
  const double _t107 = _t100*_t106;
  const double _t108 = _t107 + _t98;
  const double _t109 = _t46 + 0.1e1;
  const double _t110 = (0.1e1 / (_t109));
  const double _t111 = _t110*_t49;
  const double _t112 = _t108*_t111;
  const double _t114 = _t113*_t47;
  const double _t115 = _t114*_t87;
  const double _t116 = _t112 + _t115;
  const double _t118 = _hc0[1]*_t117;
  const double _t119 = _t118 + _t54;
  const double _t126 = _hc1[1]*_t61;
  const double _t128 = _t127*_t82;
  const double _t129 = _t119*_t37;
  const double _t132 = _t131*_t91;
  const double _t133 = -_t129 - _t132;
  const double _t134 = _t86*_t94;
  const double _t135 = _t133*_t134;
  const double _t136 = _hc1[1]*_t128 + _t125*_t126 - _t135;
  const double _t137 = _t136*_t45;
  const double _t138 = _t102*_t133;
  const double _t139 = _t136*_t41;
  const double _t140 = _t138 - _t139;
  const double _t141 = _t100*_t42;
  const double _t142 = _t140*_t141;
  const double _t143 = _t137 + _t142;
  const double _t144 = _t111*_t143;
  const double _t145 = _t114*_t130;
  const double _t146 = _t144 + _t145;
  const double _t150 = _hc1[0]*_hc1[1];
  const double _t152 = _hc1[1]*_t81;
  const double _t153 = _hc2[0]*_t35;
  const double _t154 = _t153*_t39;
  const double _t156 = _t154*_t155;
  const double _t157 = _t152*_t156;
  const double _t158 = _t147*_t157;
  const double _t159 = _t149*_t150 + _t151*_t158;
  const double _t160 = _t159*_t42;
  const double _t161 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t39/(_t34 * _t34);
  const double _t162 = _t161*_t99;
  const double _t163 = _t160*_t162;
  const double _t164 = -_hc2[0]*_t159*_t33*_t35*_t44 + _t163;
  const double _t165 = -_t164;
  const double _t166 = _t111*_t165;
  const double _t167 = _t1*_t166;
  const double _t170 = _t150*_t168 + _t158*_t169;
  const double _t171 = _t162*_t170;
  const double _t172 = _t171*_t42;
  const double _t173 = -_hc2[0]*_t170*_t33*_t35*_t44 + _t172;
  const double _t174 = -_t173;
  const double _t175 = _t111*_t174;
  const double _t177 = -_t176*_t51;
  const double _t180 = _t179*_t51;
  const double _t186 = _hc0[1]*_t185;
  const double _t188 = -_hc0[6]*_t187;
  const double _t189 = _hc0[2]*_t58 + _t188;
  const double _t190 = _t189*_t58;
  const double _t191 = -_hc0[9]*_t187;
  const double _t192 = _hc0[6]*_t58 + _t191;
  const double _t193 = _t186 - _t187*_t192 + _t190;
  const double _t194 = _t180 + _t193;
  const double _t195 = _t100*_t105;
  const double _t196 = 0.2e1*_t195;
  const double _t197 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t198 = _t197*_t40;
  const double _t199 = 0.2e1*_t103;
  const double _t200 = -0.2e1*_t104 + _t199;
  const double _t201 = _t106*_t200;
  const double _t203 = _hc1[2]*_t61;
  const double _t204 = ((_hc1[1]) * (_hc1[1]));
  const double _t205 = 0.2e1*_t204;
  const double _t206 = _hc1[2]*_t83;
  const double _t208 = _t29*_t41;
  const double _t209 = _t204*_t208;
  const double _t210 = (_t93 * _t93);
  const double _t211 = _t134*_t210;
  const double _t212 = _t210*_t94;
  const double _t213 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t214 = _t213*(_t85 * _t85);
  const double _t215 = 0.2e1*_t214;
  const double _t216 = _t212*_t215;
  const double _t240 = _t101*_t93;
  const double _t241 = _t240*_t81;
  const double _t242 = 0.8e1*_t241;
  const double _t243 = _t242*_t80;
  const double _t244 = _hc1[1]*_t83;
  const double _t247 = _t246*_t91;
  const double _t248 = _t60*_t90;
  const double _t249 = _t248*_t88;
  const double _t250 = _t194*_t37;
  const double _t253 = _hc0[0]*_t252;
  const double _t254 = _t253*_t88;
  const double _t255 = _t251*_t254;
  const double _t256 = -_t247 - 0.2e1*_t249 - _t250 - _t255;
  const double _t257 = _t126*_t239 - _t134*_t256 + _t202*_t203 + _t202*_t205 + _t202*_t206 + _t207*_t209 - _t211 + _t216 + _t239*_t244 - _t243;
  const double _t258 = _t102*_t210;
  const double _t259 = _t210*_t40;
  const double _t260 = _t215*_t42;
  const double _t261 = _t259*_t260;
  const double _t262 = _t102*_t256;
  const double _t263 = _t240*_t97;
  const double _t264 = 0.2e1*_t263;
  const double _t265 = _t257*_t41;
  const double _t266 = _t258 - _t261 + _t262 + _t264 - _t265;
  const double _t267 = _t141*_t266 + _t196*_t97 + _t198*_t201 + _t257*_t45;
  const double _t268 = _t111*_t267;
  const double _t269 = _t114*_t245;
  const double _t270 = -_t108;
  const double _t271 = (0.1e1 / (_t109 * _t109));
  const double _t272 = _t271*_t49;
  const double _t273 = _t108*_t272;
  const double _t274 = _t270*_t273;
  const double _t275 = _t47*_t48;
  const double _t276 = _t20*_t275;
  const double _t277 = _t276*_t87;
  const double _t278 = _t236*_t277;
  const double _t279 = _t110*_t113;
  const double _t280 = _t279*_t87;
  const double _t281 = _t108*_t280;
  const double _t282 = _t268 + _t269 + _t274 + _t278 + 0.2e1*_t281;
  const double _t283 = _t100*_t140;
  const double _t284 = 0.2e1*_t138;
  const double _t285 = -0.2e1*_t139 + _t284;
  const double _t286 = _t198*_t285;
  const double _t287 = _t203*_t79;
  const double _t288 = _t205*_t79;
  const double _t289 = _hc1[2]*_t128;
  const double _t290 = 0.12e2*_t209;
  const double _t291 = _t290*_t79;
  const double _t292 = _hc1[1]*_t241;
  const double _t293 = _t101*_t133;
  const double _t294 = _t293*_t81;
  const double _t295 = 0.4e1*_t294;
  const double _t296 = _t215*_t95;
  const double _t297 = _t133*_t296;
  const double _t311 = _t310*_t91;
  const double _t313 = _t312*_t60;
  const double _t314 = _t119*_t90;
  const double _t315 = _t314*_t88;
  const double _t316 = _hc0[2]*_t117 + _t188;
  const double _t317 = _t316*_t58;
  const double _t318 = _hc0[6]*_t117 + _t191;
  const double _t319 = _t180 - _t187*_t318;
  const double _t320 = _hc0[1]*_t184 + _t317 + _t319;
  const double _t321 = _t320*_t37;
  const double _t323 = _t254*_t322;
  const double _t324 = -_t311 - _t313 - _t315 - _t321 - _t323;
  const double _t325 = _t125*_t287 + _t125*_t288 + _t125*_t291 + _t126*_t308 - _t127*_t292 - _t133*_t96 - _t134*_t324 + _t244*_t308 + _t289*_t79 - _t295*_t80 + _t297;
  const double _t326 = _t260*_t40;
  const double _t327 = _t326*_t93;
  const double _t328 = _t133*_t327;
  const double _t329 = _t102*_t324;
  const double _t330 = _t293*_t97;
  const double _t331 = _t136*_t240;
  const double _t332 = _t325*_t41;
  const double _t333 = _t103*_t133 - _t328 + _t329 + _t330 + _t331 - _t332;
  const double _t334 = _t106*_t286 + _t136*_t195 + _t141*_t333 + _t283*_t97 + _t325*_t45;
  const double _t335 = _t111*_t334;
  const double _t336 = _t114*_t309;
  const double _t337 = _t130*_t279;
  const double _t338 = _t108*_t337;
  const double _t339 = _t143*_t280;
  const double _t340 = -_t143;
  const double _t341 = _t273*_t340;
  const double _t342 = _t277*_t305;
  const double _t344 = _hc0[1]*_t343;
  const double _t345 = _t117*_t316;
  const double _t346 = _t344 + _t345;
  const double _t347 = _t319 + _t346;
  const double _t348 = 0.2e1*_t283;
  const double _t349 = _t286*_t42;
  const double _t351 = (_t133 * _t133);
  const double _t352 = _t134*_t351;
  const double _t353 = _t215*_t94;
  const double _t354 = _t351*_t353;
  const double _t362 = _hc1[1]*_t294;
  const double _t365 = _t364*_t91;
  const double _t367 = _t347*_t37;
  const double _t368 = _t253*_t322;
  const double _t369 = _t131*_t368;
  const double _t370 = -_t119*_t366 - _t365 - _t367 - _t369;
  const double _t371 = _t126*_t360 - _t134*_t370 + _t203*_t350 + _t205*_t350 + _t206*_t350 + _t244*_t360 + _t290*_t350 - _t352 + _t354 - _t361*_t362;
  const double _t372 = _t102*_t351;
  const double _t373 = _t326*_t351;
  const double _t374 = _t102*_t370;
  const double _t375 = 0.2e1*_t293;
  const double _t376 = _t371*_t41;
  const double _t377 = _t136*_t375 + _t372 - _t373 + _t374 - _t376;
  const double _t378 = _t136*_t348 + _t140*_t349 + _t141*_t377 + _t371*_t45;
  const double _t379 = _t111*_t378;
  const double _t380 = _t114*_t363;
  const double _t381 = _t143*_t272;
  const double _t382 = _t340*_t381;
  const double _t383 = _t276*_t305;
  const double _t384 = _t130*_t383;
  const double _t385 = 0.2e1*_t337;
  const double _t386 = _t143*_t385 + _t379 + _t380 + _t382 + _t384;
  const double _t387 = _t165*_t280;
  const double _t388 = _t164*_t273;
  const double _t389 = _t159*_t162;
  const double _t390 = _t161*_t197;
  const double _t391 = 0.2e1*_t390;
  const double _t392 = _t106*_t159;
  const double _t399 = _hc1[0]*_hc1[2];
  const double _t400 = _t399*_t79;
  const double _t401 = _t204*_t79;
  const double _t402 = _t147*_t156;
  const double _t403 = _hc1[2]*_t81;
  const double _t404 = _t402*_t403;
  const double _t405 = _t404*_t79;
  const double _t406 = _t29*_t401;
  const double _t407 = _t27*_t402;
  const double _t408 = _t406*_t407;
  const double _t409 = _t153*_t86;
  const double _t410 = _t409*_t93;
  const double _t411 = _t147*_t152*_t155;
  const double _t412 = _t410*_t411;
  const double _t413 = _t126*_t398 + _t149*_t400 + _t149*_t401 + _t151*_t405 - _t151*_t412 + _t244*_t398 + (0.1e1 / 0.2e1)*_t408;
  const double _t414 = _t159*_t240;
  const double _t415 = _t41*_t413;
  const double _t416 = _t414 - _t415;
  const double _t417 = _t141*_t416 + _t159*_t195 - _t389*_t97 - _t391*_t392 + _t413*_t45;
  const double _t418 = _t111*_t417;
  const double _t419 = _t387 + _t388 + _t418;
  const double _t420 = _t1*_t419 + _t166;
  const double _t421 = _t174*_t280;
  const double _t422 = _t173*_t273;
  const double _t423 = _t170*_t391;
  const double _t426 = _t126*_t425 + _t168*_t400 + _t168*_t401 + _t169*_t405 - _t169*_t412 + _t244*_t425 + _t408;
  const double _t427 = _t170*_t240;
  const double _t428 = _t41*_t426;
  const double _t429 = _t427 - _t428;
  const double _t430 = -_t106*_t423 + _t141*_t429 + _t170*_t195 - _t171*_t97 + _t426*_t45;
  const double _t431 = _t111*_t430;
  const double _t432 = _t421 + _t422 + _t431;
  const double _t433 = _t165*_t337;
  const double _t434 = _t164*_t381;
  const double _t435 = _t160*_t391;
  const double _t438 = _t125*_t399;
  const double _t439 = _t125*_t204;
  const double _t440 = _t125*_t404;
  const double _t441 = _t29*_t407;
  const double _t442 = _t439*_t441;
  const double _t443 = _t409*_t411;
  const double _t444 = _t133*_t443;
  const double _t445 = _t126*_t437 + _t149*_t438 + _t149*_t439 + _t151*_t440 - _t151*_t444 + _t244*_t437 + (0.1e1 / 0.2e1)*_t442;
  const double _t446 = _t159*_t293;
  const double _t447 = _t41*_t445;
  const double _t448 = _t446 - _t447;
  const double _t449 = -_t136*_t389 - _t140*_t435 + _t141*_t448 + _t159*_t283 + _t445*_t45;
  const double _t450 = _t111*_t449;
  const double _t451 = _t433 + _t434 + _t450;
  const double _t452 = _t1*_t451 + _t166;
  const double _t453 = _t174*_t337;
  const double _t454 = _t173*_t381;
  const double _t455 = _t140*_t42;
  const double _t457 = _t126*_t456 + _t168*_t438 + _t168*_t439 + _t169*_t440 - _t169*_t444 + _t244*_t456 + _t442;
  const double _t458 = _t170*_t293;
  const double _t459 = _t41*_t457;
  const double _t460 = _t458 - _t459;
  const double _t461 = -_t136*_t171 + _t141*_t460 + _t170*_t283 - _t423*_t455 + _t45*_t457;
  const double _t462 = _t111*_t461;
  const double _t463 = _t453 + _t454 + _t462;
  const double _t464 = _t164*_t272;
  const double _t465 = _t165*_t464;
  const double _t466 = (_t159 * _t159);
  const double _t467 = 0.2e1*_t162;
  const double _t469 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t471 = 0.2e1*_t197*_t468*_t469*_t470*_t84;
  const double _t472 = _t42*_t466;
  const double _t476 = _t399*_t475;
  const double _t477 = _t473*_t476;
  const double _t480 = _t150*_t479;
  const double _t481 = _t204*_t475;
  const double _t482 = _t473*_t481;
  const double _t485 = _t154*_t81;
  const double _t486 = _hc1[2]*_t485;
  const double _t487 = _t484*_t486;
  const double _t488 = _t157*_t478;
  const double _t489 = (0.1e1 / 0.16e2)*_t154;
  const double _t490 = _t204*_t29;
  const double _t491 = _t484*_t490;
  const double _t492 = -_t28*_t488 - _t395*_t480 + (0.1e1 / 0.96e2)*_t477 + (0.1e1 / 0.96e2)*_t482 + (0.1e1 / 0.48e2)*_t487 + _t489*_t491;
  const double _t493 = _t162*_t42;
  const double _t494 = _t45*_t492 - _t466*_t467 + _t471*_t472 - _t492*_t493;
  const double _t495 = _t111*_t494;
  const double _t496 = _t1*_t465 + _t1*_t495;
  const double _t497 = _t173*_t272;
  const double _t498 = _t165*_t497;
  const double _t499 = 0.2e1*_t171;
  const double _t500 = _t170*_t471;
  const double _t501 = _t154*_t491;
  const double _t502 = -_t151*_t488 - _t28*_t480 + (0.1e1 / 0.48e2)*_t477 + (0.1e1 / 0.48e2)*_t482 + (0.1e1 / 0.24e2)*_t487 + (0.1e1 / 0.8e1)*_t501;
  const double _t503 = -_t159*_t499 + _t160*_t500 + _t45*_t502 - _t493*_t502;
  const double _t504 = _t111*_t503;
  const double _t505 = _t1*_t504;
  const double _t506 = _t174*_t497;
  const double _t507 = (_t170 * _t170);
  const double _t508 = _t471*_t507;
  const double _t509 = -_t151*_t480 - _t169*_t488 + (0.1e1 / 0.24e2)*_t477 + (0.1e1 / 0.24e2)*_t482 + (0.1e1 / 0.12e2)*_t487 + (0.1e1 / 0.4e1)*_t501;
  const double _t510 = _t42*_t508 + _t45*_t509 - _t467*_t507 - _t493*_t509;
  const double _t511 = _t111*_t510;
  const double _t512 = _t174*_t464;
  const double _t513 = (0.2e1 / 0.3e1)*_t178*_t51;
  const double _t515 = 0.3e1*_t97;
  const double _t516 = _t198*_t200;
  const double _t517 = _t105*_t516;
  const double _t518 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t519 = _t40*_t518;
  const double _t520 = _t201*_t519;
  const double _t521 = 0.3e1*_t257;
  const double _t522 = _t100*_t266;
  const double _t523 = _t214*_t259;
  const double _t524 = 0.4e1*_t42;
  const double _t525 = _t106*_t198;
  const double _t526 = _t42*_t516;
  const double _t527 = 0.2e1*_t266;
  const double _t529 = _hc1[3]*_t61;
  const double _t530 = 0.6e1*_hc1[2];
  const double _t531 = _hc1[1]*_t530;
  const double _t532 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t533 = _hc1[0]*_t532;
  const double _t534 = 0.24e2*_t41*_t533;
  const double _t535 = _hc1[3]*_t83;
  const double _t536 = _hc1[1]*_hc1[2];
  const double _t537 = 0.36e2*_t208;
  const double _t538 = _t536*_t537;
  const double _t539 = (_t93 * _t93 * _t93);
  const double _t540 = 0.6e1*(_t85 * _t85 * _t85)/(_t38 * _t38 * _t38 * _t38);
  const double _t541 = _t539*_t540;
  const double _t542 = _t101*_t210;
  const double _t543 = 0.12e2*_t81;
  const double _t546 = _hc1[1]*_t545;
  const double _t547 = _hc1[2]*_t241;
  const double _t548 = _t523*_t81;
  const double _t549 = _t240*_t490;
  const double _t551 = _hc0[1]*(_t550 + _t8);
  const double _t552 = _t32*_t33*_t35*(-_t177 - 0.2e1*_t551) - 0.2e1*_t92;
  const double _t558 = _t206*_t79;
  const double _t559 = _t101*_t256;
  const double _t560 = -0.2e1*_t247 - 0.4e1*_t249 - 0.2e1*_t250 - 0.2e1*_t255;
  const double _t583 = _t251*_t253;
  const double _t585 = _t252*_t60;
  const double _t587 = _hc0[0]*_t36/pow(_t20, 0.6e1);
  const double _t588 = _t584*_t587;
  const double _t589 = (0.14e2 / 0.27e2)*_t51/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t590 = -_t589;
  const double _t595 = _hc0[9]*_t594;
  const double _t596 = -_hc0[12]*_t187;
  const double _t597 = _hc0[10]*_t187;
  const double _t598 = _hc0[7]*_t58 - _t597;
  const double _t599 = _hc0[6]*_t594;
  const double _t600 = -_hc0[7]*_t187;
  const double _t601 = _hc0[1]*(_t591 - _t592) + 0.2e1*_t185*_t189 - _t187*(_hc0[6]*_t185 - _t187*(_hc0[10]*_t58 + _t596) + _t58*_t598 + _t595) + _t192*_t593 + _t58*(_hc0[2]*_t185 - _t187*_t598 + _t58*(_hc0[3]*_t58 + _t600) + _t599) + _t590;
  const double _t602 = -0.3e1*_t194*_t586 - 0.3e1*_t246*_t248 - 0.2e1*_t246*_t583 - _t254*(-0.2e1*_t227 - 0.2e1*_t231) - _t37*_t601 + _t582*_t91 - 0.3e1*_t584*_t585 - _t588*(-0.5e1 / 0.2e1*_t68 - 0.5e1 / 0.2e1*_t71);
  const double _t603 = _t126*_t581 - _t134*_t539 - _t134*_t602 - 0.36e2*_t202*_t549 - _t207*_t547 + _t216*_t552 + _t239*_t287 + _t239*_t288 + _t239*_t291 - 0.12e2*_t239*_t292 + _t239*_t558 + _t244*_t581 + _t256*_t296 - _t256*_t96 + _t287*_t557 + _t288*_t557 + _t291*_t557 + _t296*_t560 + _t353*_t539 + _t528*_t529 + _t528*_t531 + _t528*_t534 + _t528*_t535 + _t528*_t538 - _t541*_t94 - _t542*_t543*_t546 - _t543*_t559*_t80 + 0.24e2*_t546*_t548 + _t557*_t558 - _t560*_t96;
  const double _t604 = _t40*_t42;
  const double _t605 = _t32*_t33*_t35*(-_t54 - _t551) - _t92;
  const double _t606 = _t126*_t545 - _t134*_t605 + _t244*_t545;
  const double _t607 = _t275*_t87;
  const double _t608 = _t236*_t607;
  const double _t609 = _t267*_t272;
  const double _t610 = _t236*_t276;
  const double _t611 = _t245*_t279;
  const double _t612 = 0.3e1*_t108;
  const double _t613 = _t108*_t270;
  const double _t614 = _t49/(_t109 * _t109 * _t109);
  const double _t615 = _t613*_t614;
  const double _t616 = _t110*_t20*_t48;
  const double _t617 = _t236*_t616;
  const double _t618 = _t617*_t87;
  const double _t619 = _t113*_t271;
  const double _t620 = _t619*_t87;
  const double _t621 = _t105*_t286;
  const double _t622 = 0.2e1*_t97;
  const double _t623 = 0.3e1*_t138 - 0.3e1*_t139;
  const double _t624 = _t100*_t97;
  const double _t625 = 0.2e1*_t333;
  const double _t626 = 0.4e1*_t214;
  const double _t627 = _t133*_t626;
  const double _t628 = _t627*_t93;
  const double _t629 = 0.2e1*_t331;
  const double _t631 = _hc1[3]*_t202;
  const double _t633 = _t152*_t632;
  const double _t634 = _hc1[1]*_t632;
  const double _t635 = _t293*_t490;
  const double _t636 = _hc0[1]*(_t55 + _t550);
  const double _t637 = -_t132 + _t32*_t33*_t35*(-_t54 - _t636);
  const double _t638 = 0.2e1*_t132;
  const double _t639 = _t32*_t33*_t35*(-_t177 - 0.2e1*_t636) - _t638;
  const double _t640 = _t540*_t637;
  const double _t641 = _t125*_t203;
  const double _t642 = _t125*_t205;
  const double _t645 = _t406*_t644;
  const double _t646 = _t133*_t93;
  const double _t647 = _t40*_t646;
  const double _t648 = 0.16e2*_t214*_t647;
  const double _t649 = _t125*_t290;
  const double _t652 = _hc1[1]*_t295;
  const double _t653 = _t133*_t256;
  const double _t654 = _hc1[1]*_t242;
  const double _t655 = _t101*_t324;
  const double _t656 = _t655*_t81;
  const double _t657 = -0.2e1*_t311 - 0.2e1*_t313 - 0.2e1*_t315 - 0.2e1*_t321 - 0.2e1*_t323;
  const double _t668 = _t119*_t252;
  const double _t670 = _hc0[7]*_t117 - _t597;
  const double _t671 = -_t187*(_hc0[10]*_t117 + _t596) + _t595;
  const double _t672 = _hc0[3]*_t117 + _t600;
  const double _t673 = -_t187*_t670 + _t599;
  const double _t674 = _hc0[1]*(0.2e1*_t182 - _t592) + _t184*_t189 + _t185*_t316 - _t187*(_hc0[6]*_t184 + _t58*_t670 + _t671) + _t192*_t594 + _t318*_t594 + _t58*(_hc0[2]*_t184 + _t58*_t672 + _t673) + _t590;
  const double _t675 = -_t194*_t312 - _t246*_t314 - _t246*_t368 - _t248*_t665 - _t254*(-0.2e1*_t301 - 0.2e1*_t303) - _t310*_t583 - 0.2e1*_t320*_t586 - _t37*_t674 - _t584*_t668 - _t585*_t667 - _t588*_t669 + _t664*_t91;
  const double _t676 = -_hc1[2]*_t202*_t295 + _t126*_t663 - _t127*_t152*_t559 + _t128*_t631 - _t133*_t243 - _t134*_t675 - _t135*_t256 - _t207*_t635 - _t211*_t637 - _t212*_t640 + _t216*_t637 + _t216*_t639 + _t239*_t289 + _t239*_t641 + _t239*_t642 + _t239*_t649 - _t239*_t652 - _t240*_t645 + _t244*_t663 + _t287*_t651 + _t288*_t651 + _t291*_t651 + _t296*_t657 - _t308*_t654 + _t353*_t653 + _t529*_t630 + _t531*_t630 + _t534*_t630 + _t538*_t630 - 0.4e1*_t542*_t633 - _t547*_t643 + 0.8e1*_t548*_t634 + _t558*_t651 + _t648*_t80*_t81 - 0.8e1*_t656*_t80 - _t657*_t96;
  const double _t677 = _t126*_t632 - _t134*_t637 + _t244*_t632;
  const double _t678 = _t215*_t259;
  const double _t679 = _t40*_t628;
  const double _t680 = 0.2e1*_t240;
  const double _t681 = _t270*_t272;
  const double _t682 = _t279*_t309;
  const double _t683 = 0.2e1*_t682;
  const double _t684 = 0.2e1*_t280;
  const double _t685 = _t143*_t87;
  const double _t686 = -0.2e1*_t137 - 0.2e1*_t142;
  const double _t687 = _t130*_t619;
  const double _t688 = _t305*_t616;
  const double _t689 = _t688*_t87;
  const double _t690 = 0.2e1*_t108;
  const double _t691 = 0.2e1*_t340;
  const double _t693 = _hc0[1]*_t692 + 0.2e1*_t317 + 0.2e1*_t335 + 0.2e1*_t336 + 0.2e1*_t338 + 0.2e1*_t339 + 0.2e1*_t341 + 0.2e1*_t342;
  const double _t694 = _hc0[2]*_t343 + _t117*_t672 + _t673;
  const double _t695 = _hc0[1]*_t183;
  const double _t696 = _hc0[1]*_t592;
  const double _t697 = 0.2e1*_t136;
  const double _t698 = _t140*_t286;
  const double _t699 = _t106*_t285;
  const double _t700 = _t519*_t623;
  const double _t701 = _t351*_t604;
  const double _t702 = 0.4e1*_t136;
  const double _t703 = _t293*_t702 + 0.2e1*_t372 + 0.2e1*_t374 - 0.2e1*_t376 - _t626*_t701;
  const double _t704 = _t100*_t136;
  const double _t706 = _t350*_t80;
  const double _t707 = _t101*_t351;
  const double _t708 = 0.4e1*_t81;
  const double _t710 = _t351*_t40;
  const double _t711 = _t214*_t710;
  const double _t712 = _t540*_t605;
  const double _t713 = _hc1[2]*_t294;
  const double _t714 = -0.2e1*_t129 - _t638;
  const double _t715 = _t308*_t399;
  const double _t716 = _t204*_t308;
  const double _t717 = 0.4e1*_t292;
  const double _t718 = _hc1[2]*_t308;
  const double _t719 = _t101*_t370;
  const double _t720 = 0.8e1*_t362;
  const double _t721 = _t324*_t627;
  const double _t737 = _t587*_t669;
  const double _t738 = _t187*(_hc0[6]*_t343 + _t117*_t670 + _t671);
  const double _t739 = -_t248*_t364 - _t254*_t735 - _t314*_t665 - _t320*_t366 - _t347*_t586 - _t368*_t665 - _t37*((0.4e1 / 0.9e1)*_t178*_t2*_t318*_t4 + 0.4e1*_t182*_t316*_t7 + _t58*_t694 - _t589 - _t695 - _t696 - _t738) - _t585*_t736 - _t666*_t737 - _t667*_t668 + _t734*_t91;
  const double _t740 = -_hc1[1]*_t361*_t656 + _hc1[2]*_t537*_t706 + _t125*_t152*_t648 + _t126*_t733 + _t127*_t715 + _t127*_t716 - _t133*_t292*_t361 - _t134*_t739 - 0.2e1*_t135*_t324 + _t208*_t644*_t716 + _t244*_t733 + _t287*_t360 + _t288*_t360 + _t291*_t360 - _t293*_t645 + _t296*_t370 + _t297*_t714 - _t308*_t720 - 0.4e1*_t350*_t547 - _t351*_t712*_t94 - _t352*_t605 + _t354*_t605 + _t360*_t558 - _t360*_t717 + _t361*_t718*_t82 - _t370*_t96 + _t529*_t705 + _t530*_t706 + _t534*_t705 + _t535*_t705 - _t546*_t707*_t708 + 0.8e1*_t546*_t711*_t81 - _t549*_t709 - _t643*_t713 - _t708*_t719*_t80 + _t721*_t94;
  const double _t741 = _t215*_t710;
  const double _t742 = _t279*_t363;
  const double _t743 = -_t378;
  const double _t745 = _t272*_t334;
  const double _t746 = 0.2e1*_t383;
  const double _t747 = _t130*_t688;
  const double _t748 = _t340*_t614;
  const double _t749 = _t686*_t748;
  const double _t750 = _t619*_t685;
  const double _t751 = _t108*_t687;
  const double _t752 = _t318*_t593 + _t590 - _t738;
  const double _t753 = -_t318*_t514 + _t513;
  const double _t754 = 0.3e1*_t136;
  const double _t755 = _t285*_t455;
  const double _t756 = 0.3e1*_t371;
  const double _t757 = _t198*_t455;
  const double _t758 = 0.2e1*_t377;
  const double _t760 = (_t133 * _t133 * _t133);
  const double _t761 = _t540*_t760;
  const double _t763 = -0.4e1*_t119*_t312 - 0.2e1*_t365 - 0.2e1*_t367 - 0.2e1*_t369;
  const double _t764 = _t133*_t353;
  const double _t769 = _hc0[1]*(-_t591 - _t592) + _t117*_t694 + 0.2e1*_t316*_t343 + _t752;
  const double _t770 = -_t131*_t253*_t735 - 0.3e1*_t312*_t347 - 0.3e1*_t314*_t364 - 0.2e1*_t364*_t368 - _t37*_t769 - 0.3e1*_t668*_t736 - _t736*_t737 + _t768*_t91;
  const double _t771 = -_hc1[1]*_t125*_t543*_t719 + _t126*_t767 - _t134*_t760 - _t134*_t770 - _t135*_t370 - _t135*_t763 + _t244*_t767 + _t289*_t360 + _t289*_t762 - 0.36e2*_t350*_t635 + _t353*_t760 + _t354*_t639 - 0.12e2*_t360*_t362 + _t360*_t641 + _t360*_t642 + _t360*_t649 + _t370*_t764 + _t529*_t759 + _t531*_t759 + _t534*_t759 + _t535*_t759 + _t538*_t759 - _t543*_t634*_t707 + 0.24e2*_t633*_t711 + _t641*_t762 + _t642*_t762 + _t649*_t762 - _t709*_t713 - _t761*_t94 + _t763*_t764;
  const double _t772 = _t133*_t326;
  const double _t773 = _t272*_t340;
  const double _t774 = 0.3e1*_t143;
  const double _t775 = -0.2e1*_t159*_t45 + 0.2e1*_t163;
  const double _t776 = 0.4e1*_t390;
  const double _t777 = _t105*_t776;
  const double _t778 = _t777*_t97;
  const double _t779 = 0.3e1*_t161*_t518;
  const double _t780 = _t201*_t779;
  const double _t781 = 0.2e1*_t624;
  const double _t782 = _t390*_t527;
  const double _t783 = _hc1[0]*_hc1[3];
  const double _t784 = _t202*_t783;
  const double _t786 = _t536*_t785;
  const double _t787 = _t202*_t786;
  const double _t788 = _t407*_t533;
  const double _t789 = _t402*_t81;
  const double _t790 = _t631*_t789;
  const double _t791 = _t441*_t536;
  const double _t792 = _t202*_t791;
  const double _t793 = _t151*_t443;
  const double _t794 = _t169*_t210;
  const double _t795 = _t153*_t214*_t411;
  const double _t803 = _t239*_t399;
  const double _t804 = _t204*_t239;
  const double _t806 = _t410*_t805;
  const double _t807 = _t79*_t806;
  const double _t808 = _t169*_t403;
  const double _t809 = _t27*_t406;
  const double _t810 = _t239*_t404;
  const double _t811 = _t441*_t804;
  const double _t812 = _t126*_t802 + _t149*_t784 + _t149*_t803 + _t149*_t804 + _t151*_t790 + _t151*_t810 + _t202*_t788 - _t210*_t793 + _t244*_t802 - _t256*_t793 + _t287*_t425 + _t288*_t425 + _t291*_t425 - _t398*_t654 + _t425*_t558 + (0.1e1 / 0.4e1)*_t787 + (0.3e1 / 0.2e1)*_t792 + _t794*_t795 - _t806*_t809 - _t807*_t808 + (0.1e1 / 0.2e1)*_t811;
  const double _t813 = _t1*(_t111*(_t141*(_t159*_t542 + _t159*_t559 - _t159*_t678 - _t41*_t812 + _t413*_t680) + _t159*_t517 + _t159*_t522 - _t159*_t778 - _t159*_t780 - _t160*_t782 + _t196*_t413 - _t257*_t389 + _t416*_t526 + _t416*_t781 + _t45*_t812 + _t525*(0.2e1*_t414 - 0.2e1*_t415)) + _t164*_t609 + _t164*_t620*_t690 + _t165*_t611 + _t165*_t618 - _t273*_t417 + _t417*_t681 + _t417*_t684 + _t615*_t775) + 0.2e1*_t387 + 0.2e1*_t388 + 0.2e1*_t418;
  const double _t814 = _t173*_t620;
  const double _t815 = -0.2e1*_t170*_t45 + 0.2e1*_t172;
  const double _t816 = _t170*_t42;
  const double _t817 = _t407*_t532*_t61;
  const double _t820 = (0.2e1 / 0.3e1)*_t27*_t795;
  const double _t823 = (0.2e1 / 0.3e1)*_t403;
  const double _t824 = _t27*_t823;
  const double _t825 = _t27*_t29;
  const double _t826 = _t169*_t443;
  const double _t827 = _t126*_t822 + _t168*_t784 + _t168*_t803 + _t168*_t804 + _t169*_t790 + _t169*_t810 + _t202*_t817 + _t210*_t820 + _t244*_t822 - _t256*_t826 + _t287*_t819 - _t288*_t806*_t825 + _t288*_t819 + _t291*_t819 - _t425*_t654 - _t443*_t794 + _t558*_t819 + (0.1e1 / 0.2e1)*_t787 + 0.3e1*_t792 - _t807*_t824 + _t811;
  const double _t828 = _t108*_t748;
  const double _t829 = -_t449;
  const double _t830 = _t159*_t390;
  const double _t831 = _t105*_t697;
  const double _t832 = _t140*_t622;
  const double _t833 = _t699*_t779;
  const double _t834 = 0.2e1*_t446 - 0.2e1*_t447;
  const double _t835 = _t100*_t333;
  const double _t836 = _t390*_t625;
  const double _t838 = _t783*_t837;
  const double _t840 = _hc1[2]*_t80;
  const double _t841 = _t785*_t840;
  const double _t842 = _hc1[3]*_t789;
  const double _t843 = _t837*_t842;
  const double _t844 = _t125*_t441*_t840;
  const double _t845 = _t151*_t403;
  const double _t846 = _t125*_t806;
  const double _t847 = _t439*_t825;
  const double _t848 = _t806*_t847;
  const double _t849 = _t133*_t409;
  const double _t850 = _t805*_t849;
  const double _t851 = _t79*_t850;
  const double _t852 = _t809*_t850;
  const double _t853 = _t169*_t795;
  const double _t858 = _t718*_t789;
  const double _t859 = _t441*_t716;
  const double _t860 = _t126*_t857 + _t149*_t715 + _t149*_t716 + _t149*_t838 + _t151*_t843 + _t151*_t858 + _t244*_t857 + _t287*_t437 + _t288*_t437 + _t289*_t398 + _t291*_t437 - _t324*_t793 + _t398*_t641 + _t398*_t642 + _t398*_t649 - _t398*_t652 + _t437*_t558 - _t437*_t717 - _t646*_t793 + _t646*_t853 + _t788*_t837 + _t839*_t841 + (0.3e1 / 0.2e1)*_t844 - _t845*_t846 - _t845*_t851 - 0.1e1 / 0.2e1*_t848 - 0.1e1 / 0.2e1*_t852 + (0.1e1 / 0.2e1)*_t859;
  const double _t861 = _t215*_t647;
  const double _t862 = _t1*(_t111*(_t141*(_t133*_t414 + _t159*_t655 - _t159*_t861 + _t240*_t445 + _t293*_t413 - _t41*_t860) + _t159*_t621 - _t159*_t833 + _t159*_t835 - _t160*_t836 + _t195*_t445 + _t283*_t413 - _t325*_t389 + _t349*_t416 + _t416*_t704 + _t448*_t624 + _t45*_t860 + _t525*_t834 - _t830*_t831 - _t830*_t832) + _t164*_t745 + _t164*_t750 + _t164*_t751 + _t165*_t682 + _t165*_t689 + _t273*_t829 + _t280*_t449 + _t337*_t417 + _t417*_t773 + _t775*_t828) + _t419 + _t451;
  const double _t863 = -_t461;
  const double _t864 = _t170*_t390;
  const double _t865 = 0.2e1*_t458 - 0.2e1*_t459;
  const double _t869 = _t126*_t868 + _t168*_t715 + _t168*_t716 + _t168*_t838 + _t169*_t843 + _t169*_t858 + _t244*_t868 + _t287*_t456 + _t288*_t456 + _t289*_t425 + _t291*_t456 - _t324*_t826 + _t425*_t641 + _t425*_t642 + _t425*_t649 - _t425*_t652 + _t456*_t558 - _t456*_t717 + _t646*_t820 - _t646*_t826 - _t808*_t846 - _t808*_t851 + _t817*_t837 + _t841*_t866 + 0.3e1*_t844 - _t848 - _t852 + _t859;
  const double _t870 = 0.2e1*_t143;
  const double _t871 = _t143*_t748;
  const double _t872 = _t272*_t378;
  const double _t873 = _t140*_t702;
  const double _t874 = _t140*_t160;
  const double _t875 = 0.2e1*_t704;
  const double _t876 = _t100*_t377;
  const double _t877 = _t390*_t758;
  const double _t878 = _t350*_t783;
  const double _t879 = _t350*_t786;
  const double _t880 = _t350*_t842;
  const double _t881 = _t350*_t791;
  const double _t885 = _t360*_t399;
  const double _t886 = _t204*_t360;
  const double _t887 = _t125*_t850;
  const double _t888 = _t360*_t404;
  const double _t889 = _t441*_t886;
  const double _t890 = _t126*_t884 + _t149*_t878 + _t149*_t885 + _t149*_t886 + _t151*_t880 + _t151*_t888 + _t244*_t884 + _t289*_t456 + _t350*_t788 - _t351*_t793 + _t351*_t853 - _t370*_t793 - _t437*_t720 + _t456*_t641 + _t456*_t642 + _t456*_t649 - _t808*_t887 - _t847*_t850 + (0.1e1 / 0.4e1)*_t879 + (0.3e1 / 0.2e1)*_t881 + (0.1e1 / 0.2e1)*_t889;
  const double _t891 = _t1*(_t111*(_t141*(_t159*_t707 + _t159*_t719 - _t159*_t741 + _t375*_t445 - _t41*_t890) + _t159*_t698 + _t159*_t876 - _t160*_t877 - _t285*_t779*_t874 + _t348*_t445 + _t349*_t448 - _t371*_t389 + _t448*_t875 + _t45*_t890 + _t757*_t834 - _t830*_t873) + _t164*_t687*_t870 + _t164*_t872 + _t165*_t742 + _t165*_t747 + _t381*_t829 + _t385*_t449 + _t449*_t773 + _t775*_t871) + 0.2e1*_t433 + 0.2e1*_t434 + 0.2e1*_t450;
  const double _t892 = _t173*_t687;
  const double _t895 = _t126*_t894 + _t168*_t878 + _t168*_t885 + _t168*_t886 + _t169*_t880 + _t169*_t888 + _t244*_t894 + _t289*_t893 + _t350*_t817 + _t351*_t820 - _t351*_t826 - _t370*_t826 - _t456*_t720 + _t641*_t893 - _t642*_t825*_t850 + _t642*_t893 + _t649*_t893 - _t824*_t887 + (0.1e1 / 0.2e1)*_t879 + 0.3e1*_t881 + _t889;
  const double _t896 = _t164*_t165;
  const double _t897 = _t108*_t614;
  const double _t898 = _t164*_t897;
  const double _t899 = -_t494;
  const double _t900 = 0.2e1*_t464;
  const double _t901 = _t466*_t471;
  const double _t902 = _t162*_t97;
  const double _t903 = 0.6e1*_t468*_t469*_t470*_t518*_t84;
  const double _t904 = _t106*_t903;
  const double _t905 = _t106*_t391;
  const double _t906 = 0.2e1*_t389;
  const double _t907 = _t100*_t159;
  const double _t908 = 0.2e1*_t907;
  const double _t909 = _t160*_t776;
  const double _t915 = _t401*_t479;
  const double _t916 = _t400*_t479;
  const double _t919 = _t783*_t917;
  const double _t920 = _t79*_t919;
  const double _t921 = _t156*_t478;
  const double _t922 = _t809*_t921;
  const double _t923 = _t403*_t921;
  const double _t924 = _t79*_t923;
  const double _t925 = _t154*_t533;
  const double _t927 = _t925*_t926;
  const double _t928 = _hc1[3]*_t485;
  const double _t929 = _t926*_t928;
  const double _t930 = _t410*_t491;
  const double _t931 = _t403*_t484;
  const double _t932 = _t410*_t931;
  const double _t933 = _t152*_t155*_t478;
  const double _t934 = _t410*_t933;
  const double _t935 = _t154*_t29;
  const double _t936 = _t484*_t935;
  const double _t937 = _t840*_t936;
  const double _t938 = _t168*_t204;
  const double _t939 = _t168*_t399;
  const double _t940 = _t407*_t490;
  const double _t941 = _t169*_t404;
  const double _t942 = _t398*_t938 + _t398*_t939 + _t398*_t940 + _t398*_t941;
  const double _t943 = _t126*_t914 + _t244*_t914 - _t28*_t924 + _t28*_t934 - _t395*_t915 - _t395*_t916 + _t840*_t918 + (0.1e1 / 0.96e2)*_t920 - 0.1e1 / 0.4e1*_t922 + (0.1e1 / 0.8e1)*_t927 + (0.1e1 / 0.48e2)*_t929 - 0.1e1 / 0.16e2*_t930 - 0.1e1 / 0.48e2*_t932 + (0.3e1 / 0.16e2)*_t937 + _t942;
  const double _t944 = _t465 + _t495;
  const double _t945 = _t1*(_t111*(_t141*(_t240*_t492 - _t41*_t943) + _t195*_t492 - _t413*_t906 + _t416*_t908 - _t416*_t909 + _t45*_t943 - _t466*_t777 + _t466*_t904 - _t492*_t902 - _t492*_t905 + _t901*_t97) + _t273*_t899 + _t280*_t494 + _t417*_t900 + _t620*_t896 + _t775*_t898) + _t944;
  const double _t946 = _t159*_t500;
  const double _t947 = _t159*_t170;
  const double _t948 = _t170*_t903;
  const double _t949 = _t100*_t170;
  const double _t950 = _t42*_t423;
  const double _t953 = _t204*_t425;
  const double _t954 = _t399*_t425;
  const double _t955 = _t840*_t917;
  const double _t956 = (0.1e1 / 0.2e1)*_t441;
  const double _t957 = _t151*_t404;
  const double _t958 = _t126*_t952 + _t149*_t953 + _t149*_t954 - _t151*_t924 + _t151*_t934 + _t244*_t952 - _t28*_t915 - _t28*_t916 + _t425*_t957 + (0.1e1 / 0.48e2)*_t920 - 0.1e1 / 0.2e1*_t922 + (0.1e1 / 0.4e1)*_t927 + (0.1e1 / 0.24e2)*_t929 - 0.1e1 / 0.8e1*_t930 - 0.1e1 / 0.24e2*_t932 + (0.3e1 / 0.8e1)*_t937 + _t942 + _t953*_t956 + (0.1e1 / 0.16e2)*_t955;
  const double _t959 = -_t503;
  const double _t960 = _t111*(_t141*(_t240*_t502 - _t41*_t958) - _t171*_t413 + _t195*_t502 - _t389*_t426 + _t392*_t948 + _t416*_t949 - _t416*_t950 - _t429*_t435 + _t429*_t907 + _t45*_t958 - _t502*_t902 - _t502*_t905 - _t777*_t947 + _t946*_t97) + _t273*_t959 + _t280*_t503 + _t417*_t497 + _t430*_t464;
  const double _t961 = _t498 + _t504;
  const double _t962 = _t173*_t897;
  const double _t963 = -_t510;
  const double _t964 = 0.2e1*_t497;
  const double _t965 = 0.2e1*_t949;
  const double _t966 = _t524*_t864;
  const double _t970 = _t407*_t823;
  const double _t971 = _t205*_t441;
  const double _t972 = _t126*_t968 - _t151*_t915 - _t151*_t916 - _t169*_t924 + _t169*_t934 + _t244*_t968 + _t425*_t970 + _t425*_t971 + (0.1e1 / 0.24e2)*_t920 - _t922 + (0.1e1 / 0.2e1)*_t927 + (0.1e1 / 0.12e2)*_t929 - 0.1e1 / 0.4e1*_t930 - 0.1e1 / 0.12e2*_t932 + (0.3e1 / 0.4e1)*_t937 + _t953*_t969 + _t954*_t969 + (0.1e1 / 0.8e1)*_t955;
  const double _t973 = _t506 + _t511;
  const double _t974 = _t164*_t174;
  const double _t975 = _t504 + _t512;
  const double _t976 = _t143*_t614;
  const double _t977 = _t164*_t976;
  const double _t978 = _t136*_t162;
  const double _t979 = _t140*_t776;
  const double _t980 = _t455*_t903;
  const double _t981 = _t391*_t455;
  const double _t984 = _t439*_t479;
  const double _t985 = _t438*_t479;
  const double _t986 = _t125*_t536;
  const double _t987 = _t125*_t919;
  const double _t988 = _t847*_t921;
  const double _t989 = _t125*_t923;
  const double _t991 = _t928*_t990;
  const double _t992 = _t491*_t849;
  const double _t993 = _t849*_t931;
  const double _t994 = _t849*_t933;
  const double _t995 = _t936*_t986;
  const double _t996 = _t437*_t938 + _t437*_t939 + _t437*_t940 + _t437*_t941;
  const double _t997 = _t126*_t983 + _t244*_t983 - _t28*_t989 + _t28*_t994 - _t395*_t984 - _t395*_t985 + _t918*_t986 + (0.1e1 / 0.8e1)*_t925*_t990 + (0.1e1 / 0.96e2)*_t987 - 0.1e1 / 0.4e1*_t988 + (0.1e1 / 0.48e2)*_t991 - 0.1e1 / 0.16e2*_t992 - 0.1e1 / 0.48e2*_t993 + (0.3e1 / 0.16e2)*_t995 + _t996;
  const double _t998 = _t1*(_t111*(_t136*_t901 + _t141*(_t293*_t492 - _t41*_t997) + _t283*_t492 - _t445*_t906 + _t448*_t908 - _t448*_t909 + _t45*_t997 - _t466*_t979 + _t466*_t980 - _t492*_t978 - _t492*_t981) + _t337*_t494 + _t381*_t899 + _t449*_t900 + _t687*_t896 + _t775*_t977) + _t944;
  const double _t1000 = _t204*_t456;
  const double _t1001 = _t399*_t456;
  const double _t1002 = _t917*_t986;
  const double _t1003 = _t484*_t925;
  const double _t1004 = _t1000*_t149 + _t1000*_t956 + _t1001*_t149 + (0.1e1 / 0.16e2)*_t1002 + _t1003*_t839 + _t126*_t999 - _t151*_t989 + _t151*_t994 + _t244*_t999 - _t28*_t984 - _t28*_t985 + _t456*_t957 + (0.1e1 / 0.48e2)*_t987 - 0.1e1 / 0.2e1*_t988 + (0.1e1 / 0.24e2)*_t991 - 0.1e1 / 0.8e1*_t992 - 0.1e1 / 0.24e2*_t993 + (0.3e1 / 0.8e1)*_t995 + _t996;
  const double _t1005 = _t111*(_t1004*_t45 + _t136*_t946 + _t141*(-_t1004*_t41 + _t293*_t502) - _t171*_t445 + _t283*_t502 - _t389*_t457 - _t435*_t460 + _t448*_t949 - _t448*_t950 + _t460*_t907 - _t502*_t978 - _t502*_t981 + _t874*_t948 - _t947*_t979) + _t337*_t503 + _t381*_t959 + _t449*_t497 + _t461*_t464;
  const double _t1006 = _t173*_t976;
  const double _t1008 = _t1000*_t969 + _t1001*_t969 + (0.1e1 / 0.8e1)*_t1002 + _t1003*_t866 + _t1007*_t126 + _t1007*_t244 - _t151*_t984 - _t151*_t985 - _t169*_t989 + _t169*_t994 + _t456*_t970 + _t456*_t971 + (0.1e1 / 0.24e2)*_t987 - _t988 + (0.1e1 / 0.12e2)*_t991 - 0.1e1 / 0.4e1*_t992 - 0.1e1 / 0.12e2*_t993 + (0.3e1 / 0.4e1)*_t995;
  const double _t1009 = _t1*_t614;
  const double _t1010 = _t1009*_t896;
  const double _t1011 = _t1*_t272;
  const double _t1012 = _t1011*_t165;
  const double _t1013 = _t1*_t900;
  const double _t1014 = (_t159 * _t159 * _t159);
  const double _t1015 = pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t213*_t518/(_t34 * _t34 * _t34 * _t34);
  const double _t1016 = _t1015*_t42;
  const double _t1019 = _t1018*_t783;
  const double _t1020 = _t1018*_t536;
  const double _t1022 = _t1021*_t476;
  const double _t1024 = _t1023*_t150*_t25;
  const double _t1025 = _t1021*_t481;
  const double _t1027 = _t1026*_t925;
  const double _t1028 = _t1026*_t928;
  const double _t1030 = _t1029*_t486;
  const double _t1031 = _t1023*_t157;
  const double _t1032 = _t1026*_t536;
  const double _t1033 = _t1032*_t935;
  const double _t1034 = (0.3e1 / 0.32e2)*_t154;
  const double _t1035 = _t1029*_t490;
  const double _t1036 = (0.1e1 / 0.768e3)*_t1019 + (0.1e1 / 0.256e3)*_t1020 - 0.1e1 / 0.64e2*_t1022 + (0.1e1 / 0.16e2)*_t1024 - 0.1e1 / 0.64e2*_t1025 + (0.1e1 / 0.64e2)*_t1027 + (0.1e1 / 0.384e3)*_t1028 - 0.1e1 / 0.32e2*_t1030 + (0.1e1 / 0.8e1)*_t1031 + (0.3e1 / 0.128e3)*_t1033 - _t1034*_t1035;
  const double _t1037 = _t1*_t111;
  const double _t1038 = _t1010*_t775 + _t1012*_t899 + _t1013*_t494 + _t1037*(_hc2[0]*_t1036*_t33*_t35*_t44 - 0.6e1*_t1014*_t1016 + 0.6e1*_t1014*_t197*_t468*_t469*_t470*_t84 - _t1036*_t493 + 0.6e1*_t159*_t197*_t42*_t468*_t469*_t470*_t492*_t84 - 0.6e1*_t389*_t492);
  const double _t1039 = 0.6e1*_t1015;
  const double _t1040 = 0.4e1*_t502;
  const double _t1041 = _t1035*_t154;
  const double _t1042 = (0.1e1 / 0.384e3)*_t1019 + (0.1e1 / 0.128e3)*_t1020 - 0.1e1 / 0.32e2*_t1022 + (0.1e1 / 0.8e1)*_t1024 - 0.1e1 / 0.32e2*_t1025 + (0.1e1 / 0.32e2)*_t1027 + (0.1e1 / 0.192e3)*_t1028 - _t1029*_t403*_t489 + (0.1e1 / 0.4e1)*_t1031 + (0.3e1 / 0.64e2)*_t1033 - 0.3e1 / 0.16e2*_t1041;
  const double _t1043 = _t1037*(_hc2[0]*_t1042*_t33*_t35*_t44 - _t1039*_t170*_t472 - _t1040*_t389 - _t1042*_t493 + 0.4e1*_t159*_t197*_t42*_t468*_t469*_t470*_t502*_t84 + 0.2e1*_t170*_t197*_t42*_t468*_t469*_t470*_t492*_t84 + 0.6e1*_t170*_t197*_t466*_t468*_t469*_t470*_t84 - _t492*_t499);
  const double _t1044 = _t1*_t497;
  const double _t1045 = _t1*_t464;
  const double _t1046 = _t1012*_t959 + _t1043 + _t1044*_t494 + _t1045*_t503;
  const double _t1047 = _t1009*_t173;
  const double _t1048 = _t1047*_t165;
  const double _t1049 = _t1*_t964;
  const double _t1050 = (0.1e1 / 0.192e3)*_t1019 + (0.1e1 / 0.64e2)*_t1020 - 0.1e1 / 0.16e2*_t1022 + (0.1e1 / 0.4e1)*_t1024 - 0.1e1 / 0.16e2*_t1025 + _t1026*_t489*_t533 + (0.1e1 / 0.96e2)*_t1028 - 0.1e1 / 0.8e1*_t1030 + (0.1e1 / 0.2e1)*_t1031 + _t1032*_t1034*_t29 - 0.3e1 / 0.8e1*_t1041;
  const double _t1051 = _t1037*(_hc2[0]*_t1050*_t33*_t35*_t44 - _t1039*_t160*_t507 - _t1040*_t171 - _t1050*_t493 + 0.2e1*_t159*_t197*_t42*_t468*_t469*_t470*_t509*_t84 + 0.6e1*_t159*_t197*_t468*_t469*_t470*_t507*_t84 + 0.4e1*_t170*_t197*_t42*_t468*_t469*_t470*_t502*_t84 - _t509*_t906);
  const double _t1052 = _t1047*_t174;
  const double _t1053 = _t1011*_t174;
  const double _t1054 = (_t170 * _t170 * _t170);
  const double _t1055 = (0.1e1 / 0.96e2)*_t1019 + (0.1e1 / 0.32e2)*_t1020 - 0.1e1 / 0.8e1*_t1022 + (0.1e1 / 0.2e1)*_t1024 - 0.1e1 / 0.8e1*_t1025 + (0.1e1 / 0.8e1)*_t1027 + (0.1e1 / 0.48e2)*_t1028 - 0.1e1 / 0.4e1*_t1030 + _t1031 + (0.3e1 / 0.16e2)*_t1033 - 0.3e1 / 0.4e1*_t1041;

  const double zk = _t50;
  const double dF_dna = _t1*(_t116 + _t60) + _t50;
  const double dF_dnb = _t1*(_t119 + _t146) + _t50;
  const double dF_dgaa = _t167;
  const double dF_dgab = _t1*_t175;
  const double dF_dgbb = _t167;
  const double d2F_dna2 = _t1*(_t194 + _t282) + 0.2e1*_t112 + 0.2e1*_t115 + _t177 + 0.2e1*_t59;
  const double d2F_dna_dnb = _t1*(_t320 + _t335 + _t336 + _t338 + _t339 + _t341 + _t342) + _t116 + _t118 + _t146 + _t177 + _t59;
  const double d2F_dnb2 = _t1*(_t347 + _t386) + 0.2e1*_t118 + 0.2e1*_t144 + 0.2e1*_t145 + _t177;
  const double d2F_dna_dgaa = _t420;
  const double d2F_dna_dgab = _t1*_t432 + _t175;
  const double d2F_dna_dgbb = _t420;
  const double d2F_dnb_dgaa = _t452;
  const double d2F_dnb_dgab = _t1*_t463 + _t175;
  const double d2F_dnb_dgbb = _t452;
  const double d2F_dgaa2 = _t496;
  const double d2F_dgaa_dgab = _t1*_t498 + _t505;
  const double d2F_dgaa_dgbb = _t496;
  const double d2F_dgab2 = _t1*_t506 + _t1*_t511;
  const double d2F_dgab_dgbb = _t1*_t512 + _t505;
  const double d2F_dgbb2 = _t496;
  const double d3F_dna3 = _t1*(_t111*(_t141*(_t102*_t539 + _t102*_t602 + _t103*_t256 + _t103*_t560 + _t240*_t521 - _t256*_t327 - _t261*_t552 - _t326*_t539 - _t327*_t560 - _t41*_t603 + _t515*_t559 - 0.6e1*_t523*_t606 + _t541*_t604 + 0.3e1*_t542*_t606) + _t195*_t521 + _t45*_t603 + _t515*_t517 + _t515*_t522 + _t520*(0.3e1*_t103 - 0.3e1*_t104) + _t525*(0.2e1*_t258 + 0.2e1*_t262 + 0.4e1*_t263 - 0.2e1*_t265 - _t523*_t524) + _t526*_t527) + _t114*_t582 + 0.2e1*_t245*_t610 - _t267*_t273 + 0.3e1*_t267*_t280 + 0.2e1*_t270*_t609 + _t270*_t612*_t620 + _t277*_t577 + _t601 + _t608*_t72 + _t611*_t612 + _t612*_t618 + _t615*(-0.2e1*_t107 - 0.2e1*_t98)) + 0.3e1*_t186 + 0.3e1*_t190 - _t192*_t514 + 0.3e1*_t268 + 0.3e1*_t269 + 0.3e1*_t274 + 0.3e1*_t278 + 0.6e1*_t281 + _t513;
  const double d3F_dna2_dnb = _t1*(_t108*_t620*_t691 + _t108*_t683 + _t111*(_t136*_t517 + _t136*_t522 + _t141*(_t102*_t675 + _t103*_t657 + _t133*_t264 + _t136*_t559 + _t138*_t256 + _t257*_t293 + _t258*_t637 + _t259*_t42*_t640 - _t261*_t637 - _t261*_t639 + _t325*_t680 - _t326*_t653 - _t327*_t657 - _t41*_t676 + _t542*_t677 + _t622*_t655 - _t677*_t678 - _t679*_t97) + _t196*_t325 + _t257*_t283 + _t266*_t349 + _t333*_t526 + _t45*_t676 + _t520*_t623 + _t525*(_t133*_t199 + 0.2e1*_t329 + 0.2e1*_t330 - 0.2e1*_t332 - _t604*_t628 + _t629) + _t621*_t622 + _t624*_t625) + _t114*_t664 + _t123*_t608 + _t143*_t611 + _t245*_t383 + _t267*_t337 - _t273*_t334 + _t277*_t661 + _t309*_t610 + _t334*_t681 + _t334*_t684 + _t340*_t609 + _t613*_t687 + _t615*_t686 + _t617*_t685 + _t674 + _t689*_t690) - _t176*_t318*_t5 + _t193 + _t282 + _t513 + _t693;
  const double d3F_dna_dnb2 = _t1*(_t108*_t742 + _t108*_t747 + _t108*_t749 + _t111*(_t141*(_t102*_t739 + _t103*_t370 + _t133*_t629 - _t136*_t679 + _t240*_t371 + _t284*_t324 + _t325*_t375 - _t327*_t370 - _t328*_t714 + _t372*_t605 - _t373*_t605 - _t41*_t740 - _t604*_t721 + _t606*_t707 - _t606*_t741 + _t655*_t697 + _t701*_t712 + _t719*_t97) + _t195*_t371 + _t325*_t348 + _t349*_t625 + _t377*_t624 + _t45*_t740 + _t525*_t703 + _t621*_t697 + _t625*_t704 + _t698*_t97 + _t699*_t700) + _t114*_t734 + _t143*_t683 + _t273*_t743 + _t277*_t730 + _t280*_t378 + _t309*_t746 + _t316*_t692 + _t334*_t385 + _t340*_t750 + _t58*_t694 + _t607*_t744 + 0.2e1*_t685*_t688 + _t691*_t745 + _t691*_t751 - _t695 - _t696 + _t752) + _t346 + _t386 + _t693 + _t753;
  const double d3F_dnb3 = _t1*(_t111*(_t141*(_t102*_t760 + _t102*_t770 + _t138*_t370 + _t138*_t763 + _t293*_t756 - _t326*_t760 - _t370*_t772 - _t373*_t639 - _t41*_t771 + _t604*_t761 + 0.3e1*_t677*_t707 - 0.6e1*_t677*_t711 + _t719*_t754 - _t763*_t772) + _t283*_t756 + _t349*_t758 + 0.3e1*_t377*_t704 + _t45*_t771 + _t698*_t754 + _t700*_t755 + _t703*_t757) + _t114*_t768 + _t130*_t275*_t744 + _t130*_t276*_t730 + _t143*_t749 + 0.3e1*_t337*_t378 + _t340*_t687*_t774 + _t363*_t746 + 0.2e1*_t378*_t773 + _t381*_t743 + _t742*_t774 + _t747*_t774 + _t769) + 0.6e1*_t143*_t337 + 0.3e1*_t344 + 0.3e1*_t345 + 0.3e1*_t379 + 0.3e1*_t380 + 0.3e1*_t382 + 0.3e1*_t384 + _t753;
  const double d3F_dna2_dgaa = _t813;
  const double d3F_dna2_dgab = _t1*(_t111*(_t141*(_t170*_t542 + _t170*_t559 - _t170*_t678 - _t41*_t827 + _t426*_t680) + _t170*_t517 + _t170*_t522 - _t170*_t778 - _t170*_t780 - _t171*_t257 + _t196*_t426 + _t429*_t526 + _t429*_t781 + _t45*_t827 + _t525*(0.2e1*_t427 - 0.2e1*_t428) - _t782*_t816) + _t173*_t609 + _t174*_t611 + _t174*_t618 - _t273*_t430 + _t430*_t681 + _t430*_t684 + _t615*_t815 + _t690*_t814) + 0.2e1*_t421 + 0.2e1*_t422 + 0.2e1*_t431;
  const double d3F_dna2_dgbb = _t813;
  const double d3F_dna_dnb_dgaa = _t862;
  const double d3F_dna_dnb_dgab = _t1*(_t111*(_t141*(_t133*_t427 + _t170*_t655 - _t170*_t861 + _t240*_t457 + _t293*_t426 - _t41*_t869) + _t170*_t621 - _t170*_t833 + _t170*_t835 - _t171*_t325 + _t195*_t457 + _t283*_t426 + _t349*_t429 + _t429*_t704 + _t45*_t869 + _t460*_t624 + _t525*_t865 - _t816*_t836 - _t831*_t864 - _t832*_t864) + _t173*_t745 + _t173*_t750 + _t173*_t751 + _t174*_t682 + _t174*_t689 + _t273*_t863 + _t280*_t461 + _t337*_t430 + _t430*_t773 + _t815*_t828) + _t432 + _t463;
  const double d3F_dna_dnb_dgbb = _t862;
  const double d3F_dnb2_dgaa = _t891;
  const double d3F_dnb2_dgab = _t1*(_t111*(_t141*(_t170*_t707 + _t170*_t719 - _t170*_t741 + _t375*_t457 - _t41*_t895) + _t170*_t698 - _t170*_t755*_t779 + _t170*_t876 - _t171*_t371 + _t348*_t457 + _t349*_t460 + _t45*_t895 + _t460*_t875 + _t757*_t865 - _t816*_t877 - _t864*_t873) + _t173*_t872 + _t174*_t742 + _t174*_t747 + _t381*_t863 + _t385*_t461 + _t461*_t773 + _t815*_t871 + _t870*_t892) + 0.2e1*_t453 + 0.2e1*_t454 + 0.2e1*_t462;
  const double d3F_dnb2_dgbb = _t891;
  const double d3F_dna_dgaa2 = _t945;
  const double d3F_dna_dgaa_dgab = _t1*(_t165*_t814 + _t815*_t898 + _t960) + _t961;
  const double d3F_dna_dgaa_dgbb = _t945;
  const double d3F_dna_dgab2 = _t1*(_t111*(_t141*(_t240*_t509 - _t41*_t972) + _t195*_t509 - _t426*_t499 + _t429*_t965 - _t429*_t966 + _t45*_t972 - _t507*_t777 + _t507*_t904 + _t508*_t97 - _t509*_t902 - _t509*_t905) + _t174*_t814 + _t273*_t963 + _t280*_t510 + _t430*_t964 + _t815*_t962) + _t973;
  const double d3F_dna_dgab_dgbb = _t1*(_t620*_t974 + _t775*_t962 + _t960) + _t975;
  const double d3F_dna_dgbb2 = _t945;
  const double d3F_dnb_dgaa2 = _t998;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1005 + _t165*_t892 + _t815*_t977) + _t961;
  const double d3F_dnb_dgaa_dgbb = _t998;
  const double d3F_dnb_dgab2 = _t1*(_t1006*_t815 + _t111*(_t1008*_t45 + _t136*_t508 + _t141*(-_t1008*_t41 + _t293*_t509) + _t283*_t509 - _t457*_t499 + _t460*_t965 - _t460*_t966 - _t507*_t979 + _t507*_t980 - _t509*_t978 - _t509*_t981) + _t174*_t892 + _t337*_t510 + _t381*_t963 + _t461*_t964) + _t973;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1005 + _t1006*_t775 + _t687*_t974) + _t975;
  const double d3F_dnb_dgbb2 = _t998;
  const double d3F_dgaa3 = _t1038;
  const double d3F_dgaa2_dgab = _t1010*_t815 + _t1046;
  const double d3F_dgaa2_dgbb = _t1038;
  const double d3F_dgaa_dgab2 = _t1012*_t963 + _t1048*_t815 + _t1049*_t503 + _t1051;
  const double d3F_dgaa_dgab_dgbb = _t1046 + _t1048*_t775;
  const double d3F_dgaa_dgbb2 = _t1038;
  const double d3F_dgab3 = _t1037*(_hc2[0]*_t1055*_t33*_t35*_t44 - 0.6e1*_t1016*_t1054 + 0.6e1*_t1054*_t197*_t468*_t469*_t470*_t84 - _t1055*_t493 + 0.6e1*_t170*_t197*_t42*_t468*_t469*_t470*_t509*_t84 - 0.6e1*_t171*_t509) + _t1049*_t510 + _t1052*_t815 + _t1053*_t963;
  const double d3F_dgab2_dgbb = _t1044*_t503 + _t1045*_t510 + _t1051 + _t1052*_t775 + _t1053*_t959;
  const double d3F_dgab_dgbb2 = _t1009*_t775*_t974 + _t1013*_t503 + _t1043 + _t1053*_t899;
  const double d3F_dgbb3 = _t1038;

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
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
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t8*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t15*_t16;
  const double _t18 = -0.2e1*nb;
  const double _t19 = _t8*(-_t11 - _t18) <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t13, _t17*_t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t24 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t25 = _t23*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = _t10*_t26;
  const double _t28 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t29 = (0.1e1 / 0.12e2)*_t28;
  const double _t32 = (_t21 * _t21 * _t21);
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = (M_PI * M_PI);
  const double _t35 = 0.1e1 - M_LN2;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t34*_t36;
  const double _t38 = _t33*_t37;
  const double _t49 = _t35/_t34;
  const double _t50 = _t32*_t49;
  const double _t52 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t53 = _t5*_t52;
  const double _t54 = (0.1e1 / 0.6e1)*_t53;
  const double _t56 = -_t8;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = _t57*_t7;
  const double _t59 = -_t56 - _t58;
  const double _t63 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t64 = (0.7e1 / 0.72e2)*_t63;
  const double _t65 = -_t27*_t64;
  const double _t66 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t67 = (0.2e1 / 0.3e1)*_t66;
  const double _t68 = _t20*_t67;
  const double _t69 = my_piecewise3(_t19, 0, -_t68);
  const double _t70 = (0.1e1 / (POW_1_3(na)));
  const double _t71 = _t14*_t67;
  const double _t72 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t70 - _t71);
  const double _t73 = (0.1e1 / 0.2e1)*_t69 + (0.1e1 / 0.2e1)*_t72;
  const double _t74 = -_t73;
  const double _t75 = (_t21 * _t21);
  const double _t76 = (0.1e1 / (_t75));
  const double _t77 = _t25*_t76;
  const double _t78 = _t10*_t77;
  const double _t79 = _t29*_t78;
  const double _t80 = _t65 + _t74*_t79;
  const double _t89 = (0.3e1 / 0.2e1)*_t69 + (0.3e1 / 0.2e1)*_t72;
  const double _t90 = -_t89;
  const double _t91 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t92 = _t37*_t91;
  const double _t115 = _t49*_t75;
  const double _t119 = -_t58 - _t8;
  const double _t122 = my_piecewise3(_t12, 0, -_t71);
  const double _t123 = (0.1e1 / (POW_1_3(nb)));
  const double _t124 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t123*_t15*_t16 - _t68);
  const double _t125 = (0.1e1 / 0.2e1)*_t122 + (0.1e1 / 0.2e1)*_t124;
  const double _t126 = -_t125;
  const double _t127 = _t126*_t79 + _t65;
  const double _t132 = (0.3e1 / 0.2e1)*_t122 + (0.3e1 / 0.2e1)*_t124;
  const double _t133 = -_t132;
  const double _t150 = (0.1e1 / (_t10));
  const double _t151 = _t150*_t26;
  const double _t152 = _t151*_t29;
  const double _t157 = pow(M_PI, 0.13e2 / 0.6e1)*_t22*_t23;
  const double _t158 = _t157*_t28;
  const double _t159 = _t150*_t158;
  const double _t160 = (0.1e1 / 0.6e1)*_t159;
  const double _t163 = (M_PI * M_PI * M_PI * M_PI);
  const double _t165 = (0.1e1 / (_t35 * _t35));
  const double _t173 = _t151*_t28;
  const double _t175 = (0.1e1 / 0.3e1)*_t28;
  const double _t184 = (0.1e1 / 0.3e1)*_t53;
  const double _t187 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t188 = (0.2e1 / 0.9e1)*_t187;
  const double _t190 = 0.2e1*_t57;
  const double _t191 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t192 = 0.2e1*_t191;
  const double _t193 = _t192*_t7;
  const double _t194 = -_t190 + _t193;
  const double _t211 = _t63*_t78;
  const double _t212 = (0.7e1 / 0.36e2)*_t211;
  const double _t213 = -_t212*_t74;
  const double _t214 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t215 = (0.10e2 / 0.9e1)*_t214;
  const double _t216 = _t15*_t20;
  const double _t217 = _t215*_t216;
  const double _t218 = my_piecewise3(_t19, 0, _t217);
  const double _t219 = (0.1e1 / (na * POW_1_3(na)));
  const double _t220 = (0.2e1 / 0.9e1)*_t17;
  const double _t221 = _t66*_t70;
  const double _t222 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t214 - _t219*_t220 - 0.8e1 / 0.9e1*_t221);
  const double _t223 = (0.1e1 / 0.2e1)*_t218 + (0.1e1 / 0.2e1)*_t222;
  const double _t224 = -_t223;
  const double _t225 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t226 = _t225*_t27;
  const double _t227 = (0.91e2 / 0.432e3)*_t226;
  const double _t228 = _t29*_t74;
  const double _t229 = _t69 + _t72;
  const double _t230 = -_t229;
  const double _t231 = _t25*_t33;
  const double _t232 = _t10*_t231;
  const double _t233 = _t230*_t232;
  const double _t234 = _t227 + _t228*_t233;
  const double _t235 = _t213 + _t224*_t79 + _t234;
  const double _t237 = _t90*_t92;
  const double _t239 = (0.3e1 / 0.2e1)*_t218 + (0.3e1 / 0.2e1)*_t222;
  const double _t240 = -_t239;
  const double _t242 = pow(_t21, -0.5e1);
  const double _t243 = _t242*_t37;
  const double _t245 = -0.2e1*_t69 - 0.2e1*_t72;
  const double _t246 = _t245*_t90;
  const double _t256 = (_t80 * _t80);
  const double _t268 = 0.12e2*_t256;
  const double _t294 = _t229*_t89;
  const double _t309 = _t127*_t80;
  const double _t320 = _t64*_t78;
  const double _t321 = _t14*_t15;
  const double _t322 = _t215*_t321;
  const double _t323 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t221 + _t322);
  const double _t324 = _t123*_t66;
  const double _t325 = my_piecewise3(_t19, 0, _t217 - 0.4e1 / 0.9e1*_t324);
  const double _t326 = (0.1e1 / 0.2e1)*_t323 + (0.1e1 / 0.2e1)*_t325;
  const double _t327 = -_t326;
  const double _t328 = _t122 + _t124;
  const double _t329 = -_t328;
  const double _t330 = _t232*_t329;
  const double _t331 = _t227 + _t228*_t330;
  const double _t332 = -_t126*_t320 - _t320*_t74 + _t327*_t79 + _t331;
  const double _t340 = _t133*_t92;
  const double _t344 = (0.3e1 / 0.2e1)*_t323 + (0.3e1 / 0.2e1)*_t325;
  const double _t345 = -_t344;
  const double _t347 = -0.2e1*_t122 - 0.2e1*_t124;
  const double _t376 = _t190 + _t193;
  const double _t384 = -_t126*_t212;
  const double _t385 = my_piecewise3(_t12, 0, _t322);
  const double _t386 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t387 = my_piecewise3(_t19, 0, (0.10e2 / 0.9e1)*_t15*_t20*_t214 - _t220*_t386 - 0.8e1 / 0.9e1*_t324);
  const double _t388 = (0.1e1 / 0.2e1)*_t385 + (0.1e1 / 0.2e1)*_t387;
  const double _t389 = -_t388;
  const double _t390 = _t29*_t330;
  const double _t391 = _t126*_t390 + _t227;
  const double _t392 = _t384 + _t389*_t79 + _t391;
  const double _t394 = 0.2e1*_t340;
  const double _t395 = (0.3e1 / 0.2e1)*_t385 + (0.3e1 / 0.2e1)*_t387;
  const double _t396 = -_t395;
  const double _t404 = (_t127 * _t127);
  const double _t436 = (0.7e1 / 0.144e3)*_t63;
  const double _t437 = -_t151*_t436;
  const double _t438 = _t150*_t77;
  const double _t439 = _t28*_t438;
  const double _t440 = (0.1e1 / 0.24e2)*_t439;
  const double _t441 = _t437 + _t440*_t74;
  const double _t470 = -_t151*_t64;
  const double _t471 = _t29*_t438;
  const double _t472 = _t470 + _t471*_t74;
  const double _t473 = (0.1e1 / 0.6e1)*_t173;
  const double _t477 = _t150*_t175;
  const double _t478 = _t157*_t477;
  const double _t495 = _t126*_t440 + _t437;
  const double _t517 = _t126*_t471 + _t470;
  const double _t532 = pow(M_PI, 0.6e1);
  const double _t534 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t539 = (0.1e1 / (_t9));
  const double _t540 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t187*_t76;
  const double _t541 = _t3*_t540;
  const double _t542 = _t539*_t541;
  const double _t543 = (0.1e1 / 0.96e2)*_t542;
  const double _t544 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t545 = _t26*_t544;
  const double _t547 = (0.1e1 / 0.24e2)*_t28;
  const double _t550 = (M_PI * M_PI * M_CBRTPI)*_t540;
  const double _t551 = _t539*_t550;
  const double _t552 = (0.1e1 / 0.48e2)*_t551;
  const double _t553 = _t29*_t544;
  const double _t569 = _t158*_t544;
  const double _t570 = (0.1e1 / 0.6e1)*_t569;
  const double _t580 = _t28*_t545;
  const double _t586 = (0.2e1 / 0.3e1)*_t187;
  const double _t588 = _t52*_t6;
  const double _t589 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t590 = (0.14e2 / 0.27e2)*_t589;
  const double _t594 = (0.4e1 / 0.9e1)*_t187;
  const double _t596 = 0.6e1*_t191;
  const double _t597 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t598 = _t597*_t7;
  const double _t599 = 0.6e1*_t598;
  const double _t600 = _t596 - _t599;
  const double _t602 = _t188*_t5;
  const double _t610 = 0.2e1*_t194;
  const double _t636 = (_t80 * _t80 * _t80);
  const double _t655 = -0.1e1 / 0.24e2*_t69 - 0.1e1 / 0.24e2*_t72;
  const double _t656 = _t28*_t78;
  const double _t657 = _t65 + _t655*_t656;
  const double _t669 = 0.36e2*_t256;
  const double _t671 = -_t57*_t7;
  const double _t672 = _t671 + _t8;
  const double _t677 = (0.91e2 / 0.216e3)*_t226;
  const double _t678 = (0.7e1 / 0.18e2)*_t211;
  const double _t679 = (0.1e1 / 0.6e1)*_t656;
  const double _t680 = _t28*_t74;
  const double _t681 = (0.1e1 / 0.6e1)*_t233;
  const double _t682 = _t224*_t679 + _t677 - _t678*_t74 + _t680*_t681;
  const double _t694 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t695 = _t27*_t694;
  const double _t696 = -0.1729e4 / 0.2592e4*_t695;
  const double _t697 = _t225*_t78;
  const double _t698 = _t697*_t74;
  const double _t699 = (0.7e1 / 0.24e2)*_t211;
  const double _t700 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t701 = (0.80e2 / 0.27e2)*_t700;
  const double _t702 = _t216*_t701;
  const double _t703 = -_t702;
  const double _t704 = my_piecewise3(_t19, 0, _t703);
  const double _t705 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t706 = (0.8e1 / 0.27e2)*_t17;
  const double _t707 = _t219*_t66;
  const double _t708 = _t15*_t214;
  const double _t709 = _t70*_t708;
  const double _t710 = _t321*_t701;
  const double _t711 = -_t710;
  const double _t712 = my_piecewise3(_t12, 0, _t705*_t706 + (0.4e1 / 0.9e1)*_t707 + (0.20e2 / 0.9e1)*_t709 + _t711);
  const double _t713 = -0.1e1 / 0.2e1*_t704 - 0.1e1 / 0.2e1*_t712;
  const double _t714 = (0.7e1 / 0.24e2)*_t63;
  const double _t715 = _t233*_t74;
  const double _t716 = _t224*_t28;
  const double _t717 = _t218 + _t222;
  const double _t718 = -_t717;
  const double _t719 = _t228*_t232;
  const double _t720 = _t25*_t91;
  const double _t721 = _t10*_t720;
  const double _t722 = _t228*_t721;
  const double _t723 = _t230*_t722;
  const double _t724 = -_t224*_t699 + _t681*_t716 + _t696 + (0.91e2 / 0.144e3)*_t698 + _t713*_t79 - _t714*_t715 + _t718*_t719 + _t723*_t90;
  const double _t725 = (0.3e1 / 0.2e1)*_t704 + (0.3e1 / 0.2e1)*_t712;
  const double _t726 = -_t725;
  const double _t728 = _t240*_t92;
  const double _t730 = -0.2e1*_t218 - 0.2e1*_t222;
  const double _t738 = -0.5e1 / 0.2e1*_t69 - 0.5e1 / 0.2e1*_t72;
  const double _t739 = _t37/pow(_t21, 0.6e1);
  const double _t811 = _t127*_t256;
  const double _t816 = -0.1e1 / 0.24e2*_t122 - 0.1e1 / 0.24e2*_t124;
  const double _t817 = _t65 + _t656*_t816;
  const double _t824 = _t56 + _t671;
  const double _t837 = 0.24e2*_t127;
  const double _t844 = _t127*_t235;
  const double _t845 = (0.1e1 / 0.6e1)*_t330;
  const double _t846 = _t213 + _t327*_t679 + _t384 + _t677 + _t680*_t845;
  const double _t857 = (0.91e2 / 0.216e3)*_t698;
  const double _t858 = my_piecewise3(_t19, 0, (0.20e2 / 0.27e2)*_t123*_t15*_t214 - _t702);
  const double _t859 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t707 + (0.40e2 / 0.27e2)*_t709 + _t711);
  const double _t860 = -0.1e1 / 0.2e1*_t858 - 0.1e1 / 0.2e1*_t859;
  const double _t861 = _t126*_t697;
  const double _t862 = _t323 + _t325;
  const double _t863 = -_t862;
  const double _t864 = _t233*_t327;
  const double _t865 = (0.7e1 / 0.36e2)*_t63;
  const double _t866 = _t330*_t74;
  const double _t867 = -_t212*_t327 + _t696 - _t865*_t866;
  const double _t868 = _t133*_t723 - _t224*_t320 + _t224*_t390 + _t29*_t864 - _t64*_t715 + _t719*_t863 + _t79*_t860 + _t857 + (0.91e2 / 0.432e3)*_t861 + _t867;
  const double _t869 = (0.3e1 / 0.2e1)*_t858 + (0.3e1 / 0.2e1)*_t859;
  const double _t870 = -_t869;
  const double _t874 = 0.2e1*_t345;
  const double _t876 = -0.2e1*_t323 - 0.2e1*_t325;
  const double _t879 = 0.2e1*_t347;
  const double _t883 = 0.2e1*_t237;
  const double _t885 = -0.5e1 / 0.2e1*_t122 - 0.5e1 / 0.2e1*_t124;
  const double _t887 = 0.2e1*_t191 - _t599;
  const double _t929 = _t229*_t344;
  const double _t945 = 0.4e1*_t191;
  const double _t953 = _t7*_t945;
  const double _t972 = 0.12e2*_t404;
  const double _t985 = _t127*_t332;
  const double _t996 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t214*_t70 - _t710);
  const double _t997 = _t386*_t66;
  const double _t998 = _t123*_t708;
  const double _t999 = my_piecewise3(_t19, 0, _t703 + (0.4e1 / 0.27e2)*_t997 + (0.40e2 / 0.27e2)*_t998);
  const double _t1000 = -0.1e1 / 0.2e1*_t996 - 0.1e1 / 0.2e1*_t999;
  const double _t1001 = (0.91e2 / 0.216e3)*_t861;
  const double _t1002 = _t126*_t330;
  const double _t1003 = _t28*_t845;
  const double _t1004 = _t385 + _t387;
  const double _t1005 = -_t1004;
  const double _t1006 = _t133*_t329;
  const double _t1007 = _t1000*_t79 + _t1001 - _t1002*_t64 + _t1003*_t327 + _t1005*_t719 + _t1006*_t722 - _t320*_t389 + (0.91e2 / 0.432e3)*_t698 + _t867;
  const double _t1008 = (0.3e1 / 0.2e1)*_t996 + (0.3e1 / 0.2e1)*_t999;
  const double _t1009 = -_t1008;
  const double _t1011 = _t396*_t92;
  const double _t1013 = -0.2e1*_t385 - 0.2e1*_t387;
  const double _t1015 = _t133*_t347;
  const double _t1020 = _t347*_t90;
  const double _t1048 = _t125*_t328;
  const double _t1061 = _t5*_t594;
  const double _t1064 = -_t596 - _t599;
  const double _t1079 = (_t127 * _t127 * _t127);
  const double _t1090 = 0.36e2*_t404;
  const double _t1091 = _t126*_t28;
  const double _t1092 = _t1091*_t845 - _t126*_t678 + _t389*_t679 + _t677;
  const double _t1096 = 0.4e1*_t340;
  const double _t1101 = my_piecewise3(_t12, 0, _t711);
  const double _t1102 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t1103 = my_piecewise3(_t19, 0, _t1102*_t706 + _t703 + (0.4e1 / 0.9e1)*_t997 + (0.20e2 / 0.9e1)*_t998);
  const double _t1104 = -0.1e1 / 0.2e1*_t1101 - 0.1e1 / 0.2e1*_t1103;
  const double _t1105 = _t126*_t29;
  const double _t1106 = _t1005*_t232;
  const double _t1107 = _t1006*_t721;
  const double _t1108 = -_t1002*_t714 + _t1003*_t389 + _t1104*_t79 + _t1105*_t1106 + _t1105*_t1107 - _t389*_t699 + _t696 + (0.91e2 / 0.144e3)*_t861;
  const double _t1109 = (0.3e1 / 0.2e1)*_t1101 + (0.3e1 / 0.2e1)*_t1103;
  const double _t1110 = -_t1109;
  const double _t1117 = 0.3e1*_t340;
  const double _t1179 = (0.1e1 / 0.4e1)*_t256;
  const double _t1191 = _t151*_t225;
  const double _t1192 = (0.91e2 / 0.864e3)*_t1191;
  const double _t1193 = _t438*_t74;
  const double _t1194 = -_t1193*_t64;
  const double _t1195 = _t230*_t680;
  const double _t1196 = _t150*_t231;
  const double _t1197 = (0.1e1 / 0.24e2)*_t1196;
  const double _t1198 = _t1192 + _t1194 + _t1195*_t1197 + _t224*_t440;
  const double _t1245 = _t151*_t63;
  const double _t1246 = -0.7e1 / 0.36e2*_t1245;
  const double _t1247 = (0.1e1 / 0.6e1)*_t439;
  const double _t1248 = _t1246 + _t1247*_t74;
  const double _t1254 = (0.91e2 / 0.432e3)*_t1191;
  const double _t1255 = -_t1193*_t865;
  const double _t1256 = _t1196*_t228;
  const double _t1257 = _t1254 + _t1255 + _t1256*_t230 + _t224*_t471;
  const double _t1319 = _t126*_t438;
  const double _t1320 = _t1197*_t329;
  const double _t1321 = _t1192 - _t1193*_t436 - _t1319*_t436 + _t1320*_t680 + _t327*_t440;
  const double _t1353 = -_t1319*_t64;
  const double _t1354 = _t1194 + _t1254 + _t1256*_t329 + _t1353 + _t327*_t471;
  const double _t1382 = (0.1e1 / 0.4e1)*_t404;
  const double _t1387 = _t1091*_t1320 + _t1192 + _t1353 + _t389*_t440;
  const double _t1412 = _t1246 + _t1247*_t126;
  const double _t1414 = -_t1319*_t865;
  const double _t1415 = _t1196*_t329;
  const double _t1416 = _t1105*_t1415 + _t1254 + _t1414 + _t389*_t471;
  const double _t1449 = -0.7e1 / 0.288e3*_t22*_t23*_t24*_t544*_t63;
  const double _t1450 = _t544*_t77;
  const double _t1451 = _t1450*_t680;
  const double _t1452 = -_t1449 - 0.1e1 / 0.48e2*_t1451;
  const double _t1453 = _t545*_t547;
  const double _t1466 = _t157*_t553;
  const double _t1468 = (0.3e1 / 0.16e2)*_t551;
  const double _t1496 = -0.7e1 / 0.144e3*_t22*_t23*_t24*_t544*_t63;
  const double _t1497 = -0.1e1 / 0.24e2*_t1451 - _t1496;
  const double _t1498 = _t29*_t545;
  const double _t1504 = (0.1e1 / 0.24e2)*_t551;
  const double _t1535 = -0.7e1 / 0.72e2*_t22*_t23*_t24*_t544*_t63;
  const double _t1536 = _t1450*_t29;
  const double _t1537 = -_t1535 - _t1536*_t74;
  const double _t1538 = (0.1e1 / 0.3e1)*_t173;
  const double _t1539 = (0.1e1 / 0.6e1)*_t580;
  const double _t1541 = (0.1e1 / 0.12e2)*_t551;
  const double _t1544 = _t175*_t544;
  const double _t1547 = _t1544*_t157;
  const double _t1575 = _t1450*_t28;
  const double _t1576 = _t126*_t1575;
  const double _t1577 = -_t1449 - 0.1e1 / 0.48e2*_t1576;
  const double _t1578 = _t127*_t542;
  const double _t1589 = _t127*_t1468;
  const double _t1610 = -_t1496 - 0.1e1 / 0.24e2*_t1576;
  const double _t1635 = -_t126*_t1536 - _t1535;
  const double _t1654 = pow(M_PI, 0.8e1);
  const double _t1656 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t1660 = sqrt(0.3e1)*_t33/pow(_t1, 0.7e1 / 0.2e1);
  const double _t1661 = sqrt(M_PI)*_t1660;
  const double _t1662 = _t1661*_t544;
  const double _t1665 = (0.1e1 / 0.256e3)*_t1661;
  const double _t1666 = (0.1e1 / (_t9 * _t9));
  const double _t1669 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t1670 = _t1669*_t26;
  const double _t1671 = _t1670*_t28;
  const double _t1674 = pow(M_PI, 0.5e1 / 0.2e1)*_t1660;
  const double _t1675 = _t1674*_t544;
  const double _t1676 = (0.1e1 / 0.64e2)*_t1675;
  const double _t1679 = _t1666*_t550;
  const double _t1747 = (0.2e1 / 0.3e1)*_t53;
  const double _t1772 = (_t80 * _t80 * _t80 * _t80);
  const double _t1790 = (_t235 * _t235);
  const double _t1803 = 0.72e2*_t256;
  const double _t1811 = (0.91e2 / 0.144e3)*_t226;
  const double _t1812 = (0.7e1 / 0.12e2)*_t211;
  const double _t1813 = (0.1e1 / 0.4e1)*_t656;
  const double _t1814 = (0.1e1 / 0.4e1)*_t233;
  const double _t1815 = _t1811 - _t1812*_t74 + _t1813*_t224 + _t1814*_t680;
  const double _t1822 = _t211*((0.7e1 / 0.72e2)*_t69 + (0.7e1 / 0.72e2)*_t72) + _t234 + _t656*(-0.1e1 / 0.24e2*_t218 - 0.1e1 / 0.24e2*_t222);
  const double _t1826 = _t18 + 0.2e1*na;
  const double _t1835 = 0.4e1*_t237;
  const double _t1846 = _t235*_t682;
  const double _t1856 = _t724*_t80;
  const double _t1858 = -0.1729e4 / 0.1296e4*_t695;
  const double _t1859 = (0.7e1 / 0.12e2)*_t63;
  const double _t1860 = _t232*_t718;
  const double _t1861 = (0.1e1 / 0.6e1)*_t680;
  const double _t1862 = (0.1e1 / 0.6e1)*_t1195;
  const double _t1863 = _t721*_t90;
  const double _t1864 = -_t1812*_t224 + _t1858 - _t1859*_t715 + _t1860*_t1861 + _t1862*_t1863 + (0.1e1 / 0.3e1)*_t233*_t716 + _t679*_t713 + (0.91e2 / 0.72e2)*_t698;
  const double _t1870 = (0.43225e5 / 0.15552e5)*_t27/pow(_t1, 0.31e2 / 0.6e1);
  const double _t1871 = _t694*_t78;
  const double _t1872 = _t1871*_t74;
  const double _t1873 = _t224*_t697;
  const double _t1874 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1875 = (0.880e3 / 0.81e2)*_t1874;
  const double _t1876 = _t1875*_t216;
  const double _t1877 = my_piecewise3(_t19, 0, _t1876);
  const double _t1878 = (0.56e2 / 0.81e2)*_t17;
  const double _t1879 = _t66*_t705;
  const double _t1880 = _t219*_t708;
  const double _t1881 = _t15*_t700;
  const double _t1882 = _t1881*_t70;
  const double _t1883 = -0.880e3 / 0.81e2*_t14*_t15*_t1874;
  const double _t1884 = my_piecewise3(_t12, 0, -_t1878/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t1879 - 0.40e2 / 0.27e2*_t1880 - 0.640e3 / 0.81e2*_t1882 - _t1883);
  const double _t1885 = _t225*_t715;
  const double _t1886 = _t224*_t233;
  const double _t1887 = (0.7e1 / 0.9e1)*_t63;
  const double _t1888 = (0.7e1 / 0.18e2)*_t63;
  const double _t1889 = _t1888*_t74;
  const double _t1890 = _t704 + _t712;
  const double _t1891 = (0.1e1 / 0.4e1)*_t716;
  const double _t1892 = _t1863*_t230;
  const double _t1893 = _t228*_t230;
  const double _t1894 = _t10*_t242*_t25;
  const double _t1895 = _t1893*_t1894;
  const double _t1896 = _t1814*_t28*_t713 - _t1860*_t1889 + _t1860*_t1891 + _t1861*_t1863*_t718 + _t1870 - 0.1729e4 / 0.648e3*_t1872 + (0.91e2 / 0.72e2)*_t1873 + (0.91e2 / 0.72e2)*_t1885 - _t1886*_t1887 - _t1889*_t1892 - _t1890*_t719 + _t1891*_t1892 + _t1895*_t246 + _t240*_t723 - _t678*_t713 + _t79*(-0.1e1 / 0.2e1*_t1877 - 0.1e1 / 0.2e1*_t1884);
  const double _t1897 = (0.3e1 / 0.2e1)*_t1877 + (0.3e1 / 0.2e1)*_t1884;
  const double _t1905 = _t246*_t738;
  const double _t1907 = _t243*_t246;
  const double _t1911 = 0.24e2*_t597;
  const double _t1912 = 0.24e2*_t7/pow(_t1, 0.5e1);
  const double _t1914 = _t5*_t586;
  const double _t1915 = _t5*_t590;
  const double _t1944 = 0.3e1*_t239;
  const double _t1993 = _t127*_t636;
  const double _t2001 = _t657*_t817;
  const double _t2004 = 0.72e2*_t811;
  const double _t2005 = 0.36e2*_t2001;
  const double _t2010 = (0.1e1 / 0.4e1)*_t330;
  const double _t2011 = -_t126*_t699 + _t1811 + _t1813*_t327 + _t2010*_t680 - _t699*_t74;
  const double _t2013 = _t127*_t682;
  const double _t2015 = _t211*((0.7e1 / 0.144e3)*_t122 + (0.7e1 / 0.144e3)*_t124) + _t211*((0.7e1 / 0.144e3)*_t69 + (0.7e1 / 0.144e3)*_t72) + _t331 + _t656*(-0.1e1 / 0.24e2*_t323 - 0.1e1 / 0.24e2*_t325);
  const double _t2041 = _t80*_t846;
  const double _t2050 = _t232*_t863;
  const double _t2051 = _t28*_t681;
  const double _t2052 = _t133*_t721;
  const double _t2053 = _t1858 - _t1888*_t866 - _t327*_t678;
  const double _t2054 = _t1001 + _t1861*_t2050 + _t1862*_t2052 + _t2051*_t327 + _t2053 - _t212*_t224 + _t679*_t860 + (0.91e2 / 0.108e3)*_t698 - _t715*_t865 + _t716*_t845;
  const double _t2058 = _t126*_t1871;
  const double _t2059 = _t123*_t1881;
  const double _t2060 = my_piecewise3(_t19, 0, _t1876 - 0.160e3 / 0.81e2*_t2059);
  const double _t2061 = my_piecewise3(_t12, 0, -0.16e2 / 0.81e2*_t1879 - 0.20e2 / 0.27e2*_t1880 - 0.160e3 / 0.27e2*_t1882 - _t1883);
  const double _t2062 = _t224*_t330;
  const double _t2063 = _t714*_t74;
  const double _t2064 = _t64*_t74;
  const double _t2065 = (0.1e1 / 0.6e1)*_t2050;
  const double _t2066 = _t858 + _t859;
  const double _t2067 = _t29*_t327;
  const double _t2068 = _t2052*_t230;
  const double _t2069 = (0.1e1 / 0.6e1)*_t716;
  const double _t2070 = _t327*_t697;
  const double _t2071 = _t225*_t866;
  const double _t2072 = _t1870 + (0.91e2 / 0.144e3)*_t2070 + (0.91e2 / 0.144e3)*_t2071;
  const double _t2073 = _t1020*_t1895 + _t133*_t718*_t722 - _t1860*_t2064 + _t1860*_t2067 - 0.1729e4 / 0.864e3*_t1872 + (0.91e2 / 0.144e3)*_t1873 + (0.91e2 / 0.144e3)*_t1885 - _t1886*_t865 - _t1892*_t2064 + _t1892*_t2067 - _t2050*_t2063 + _t2051*_t860 - 0.1729e4 / 0.2592e4*_t2058 - _t2062*_t714 - _t2063*_t2068 + _t2065*_t716 - _t2066*_t719 + _t2068*_t2069 + _t2072 - _t320*_t713 + _t345*_t723 + _t390*_t713 - _t699*_t860 - _t714*_t864 + _t722*_t863*_t90 + _t79*(-0.1e1 / 0.2e1*_t2060 - 0.1e1 / 0.2e1*_t2061);
  const double _t2074 = (0.3e1 / 0.2e1)*_t2060 + (0.3e1 / 0.2e1)*_t2061;
  const double _t2075 = 0.2e1*_t876;
  const double _t2076 = 0.2e1*_t870;
  const double _t2077 = 0.3e1*_t347;
  const double _t2078 = _t245*_t345;
  const double _t2080 = 0.2e1*_t245;
  const double _t2082 = _t345*_t92;
  const double _t2088 = _t1020*_t243;
  const double _t2089 = -0.3e1*_t122 - 0.3e1*_t124;
  const double _t2090 = 0.12e2*_t597;
  const double _t2119 = 0.2e1*_t239;
  const double _t2120 = _t2119*_t229;
  const double _t2136 = 0.3e1*_t344;
  const double _t2147 = _t596*_t7;
  const double _t2153 = _t191*_t7;
  const double _t2181 = _t256*_t404;
  const double _t2191 = _t404*_t80;
  const double _t2203 = _t211*((0.7e1 / 0.72e2)*_t122 + (0.7e1 / 0.72e2)*_t124) + _t391 + _t656*(-0.1e1 / 0.24e2*_t385 - 0.1e1 / 0.24e2*_t387);
  const double _t2216 = _t127*_t846;
  const double _t2219 = _t392*_t80;
  const double _t2222 = _t235*_t392;
  const double _t2224 = _t2216*_t80;
  const double _t2241 = _t327*_t330;
  const double _t2242 = _t1000*_t679 - _t1002*_t865 + _t1106*_t1861 + _t1107*_t1861 + _t175*_t2241 + _t2053 - _t212*_t389 + _t857 + (0.91e2 / 0.108e3)*_t861;
  const double _t2249 = 0.4e1*_t345;
  const double _t2251 = _t389*_t697;
  const double _t2252 = my_piecewise3(_t12, 0, -0.20e2 / 0.81e2*_t1880 - 0.320e3 / 0.81e2*_t1882 - _t1883);
  const double _t2253 = _t386*_t708;
  const double _t2254 = -0.880e3 / 0.81e2*_t15*_t1874*_t20;
  const double _t2255 = my_piecewise3(_t19, 0, -0.320e3 / 0.81e2*_t2059 - 0.20e2 / 0.81e2*_t2253 - _t2254);
  const double _t2256 = _t1002*_t225;
  const double _t2257 = _t74*_t865;
  const double _t2258 = _t224*_t29;
  const double _t2259 = _t996 + _t999;
  const double _t2260 = _t28*_t327;
  const double _t2261 = _t1861*_t2052;
  const double _t2262 = -_t1000*_t212 + _t1000*_t233*_t29 + _t1003*_t860 + _t1015*_t1895 - _t1106*_t2257 + _t1106*_t2258 - _t1107*_t2257 + _t1107*_t2258 + _t1870 - 0.1729e4 / 0.1296e4*_t1872 + (0.91e2 / 0.432e3)*_t1873 + (0.91e2 / 0.432e3)*_t1885 - _t1888*_t2241 - _t2050*_t2257 - 0.1729e4 / 0.1296e4*_t2058 - _t2062*_t865 + _t2065*_t2260 - _t2068*_t2257 + (0.1e1 / 0.6e1)*_t2068*_t2260 + (0.91e2 / 0.108e3)*_t2070 + (0.91e2 / 0.108e3)*_t2071 - _t212*_t860 + (0.91e2 / 0.432e3)*_t2251 + (0.91e2 / 0.432e3)*_t2256 - _t2259*_t719 + _t2261*_t863 + _t396*_t723 + _t79*(-0.1e1 / 0.2e1*_t2252 - 0.1e1 / 0.2e1*_t2255) - _t864*_t865;
  const double _t2263 = (0.3e1 / 0.2e1)*_t2252 + (0.3e1 / 0.2e1)*_t2255;
  const double _t2265 = _t245*_t874;
  const double _t2267 = -0.5e1 / 0.2e1*_t385 - 0.5e1 / 0.2e1*_t387;
  const double _t2268 = _t246*_t885;
  const double _t2269 = _t1015*_t243;
  const double _t2284 = 0.2e1*_t125;
  const double _t2285 = 0.2e1*_t344;
  const double _t2317 = _t1079*_t80;
  const double _t2328 = _t332*_t404;
  const double _t2336 = _t127*_t392;
  const double _t2337 = _t1092*_t127;
  const double _t2347 = _t332*_t392;
  const double _t2360 = _t1007*_t127;
  const double _t2364 = _t1875*_t321;
  const double _t2365 = my_piecewise3(_t12, 0, -0.160e3 / 0.81e2*_t1882 + _t2364);
  const double _t2366 = _t1102*_t66;
  const double _t2367 = my_piecewise3(_t19, 0, -0.160e3 / 0.27e2*_t2059 - 0.20e2 / 0.27e2*_t2253 - _t2254 - 0.16e2 / 0.81e2*_t2366);
  const double _t2368 = _t330*_t389;
  const double _t2369 = _t1106*_t126;
  const double _t2370 = _t2010*_t28;
  const double _t2371 = (0.1e1 / 0.4e1)*_t1106;
  const double _t2372 = _t1101 + _t1103;
  const double _t2373 = -_t2372;
  const double _t2374 = _t1107*_t126;
  const double _t2375 = (0.1e1 / 0.4e1)*_t1107;
  const double _t2376 = _t329*_t396;
  const double _t2377 = _t1015*_t1894*_t329;
  const double _t2378 = _t1000*_t2370 - _t1000*_t699 + _t1005*_t2261 - _t1104*_t320 - _t1106*_t2063 - _t1107*_t2063 - _t1859*_t2241 - 0.1729e4 / 0.2592e4*_t1872 - 0.1729e4 / 0.864e3*_t2058 + _t2072 + (0.91e2 / 0.144e3)*_t2251 + (0.91e2 / 0.144e3)*_t2256 + _t2260*_t2371 + _t2260*_t2375 + _t228*_t2377 - _t2368*_t865 - _t2369*_t64 + _t2373*_t719 - _t2374*_t64 + _t2376*_t722 + _t79*(-0.1e1 / 0.2e1*_t2365 - 0.1e1 / 0.2e1*_t2367);
  const double _t2379 = (0.3e1 / 0.2e1)*_t2365 + (0.3e1 / 0.2e1)*_t2367;
  const double _t2380 = -0.2e1*_t1101 - 0.2e1*_t1103;
  const double _t2381 = 0.3e1*_t1013;
  const double _t2387 = _t1015*_t885;
  const double _t2388 = _t1020*_t885;
  const double _t2389 = 0.2e1*_t376;
  const double _t2391 = 0.18e2*_t598;
  const double _t2405 = _t328*_t388;
  const double _t2406 = _t1004*_t2284;
  const double _t2430 = (_t127 * _t127 * _t127 * _t127);
  const double _t2433 = (_t392 * _t392);
  const double _t2437 = _t1091*_t2010 - _t126*_t1812 + _t1811 + _t1813*_t389;
  const double _t2445 = _t1092*_t392;
  const double _t2449 = (0.1e1 / 0.6e1)*_t1091;
  const double _t2450 = -_t1002*_t1859 + _t1104*_t679 + _t1106*_t2449 + _t1107*_t2449 + _t175*_t2368 - _t1812*_t389 + _t1858 + (0.91e2 / 0.72e2)*_t861;
  const double _t2453 = my_piecewise3(_t12, 0, _t2364);
  const double _t2454 = my_piecewise3(_t19, 0, -_t1878/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t2059 - 0.40e2 / 0.27e2*_t2253 - _t2254 - 0.64e2 / 0.81e2*_t2366);
  const double _t2455 = _t28*_t389;
  const double _t2456 = _t1005*_t2052*_t2449 + _t1104*_t2370 - _t1104*_t678 + _t1105*_t232*_t2373 + _t1105*_t2376*_t721 + _t1105*_t2377 + _t1870 - _t1887*_t2368 - _t1888*_t2369 - _t1888*_t2374 - 0.1729e4 / 0.648e3*_t2058 + (0.91e2 / 0.72e2)*_t2251 + (0.91e2 / 0.72e2)*_t2256 + _t2371*_t2455 + _t2375*_t2455 + _t79*(-0.1e1 / 0.2e1*_t2453 - 0.1e1 / 0.2e1*_t2454);
  const double _t2457 = (0.3e1 / 0.2e1)*_t2453 + (0.3e1 / 0.2e1)*_t2454;
  const double _t2458 = _t1013*_t133;
  const double _t2466 = 0.3e1*_t395;
  const double _t2471 = 0.8e1*_t395;
  const double _t2505 = _t151*_t694;
  const double _t2506 = -0.1729e4 / 0.5184e4*_t2505;
  const double _t2507 = _t1193*_t225;
  const double _t2508 = _t224*_t438;
  const double _t2509 = (0.7e1 / 0.48e2)*_t63;
  const double _t2510 = _t1196*_t230;
  const double _t2511 = _t2510*_t74;
  const double _t2512 = _t1197*_t680;
  const double _t2513 = _t150*_t720;
  const double _t2514 = _t2513*_t90;
  const double _t2515 = (0.1e1 / 0.24e2)*_t1195;
  const double _t2516 = _t2258*_t2510 + _t2506 + (0.91e2 / 0.288e3)*_t2507 - _t2508*_t2509 - _t2509*_t2511 + _t2512*_t718 + _t2514*_t2515 + _t440*_t713;
  const double _t2517 = -0.7e1 / 0.48e2*_t1245;
  const double _t2518 = _t439*_t74;
  const double _t2519 = _t2517 + (0.1e1 / 0.8e1)*_t2518;
  const double _t2528 = _t437 + _t439*(-0.1e1 / 0.48e2*_t69 - 0.1e1 / 0.48e2*_t72);
  const double _t2574 = _t27*_t63;
  const double _t2575 = -0.7e1 / 0.864e3*_t2574;
  const double _t2589 = -0.1729e4 / 0.2592e4*_t2505;
  const double _t2590 = _t1256*_t718 + _t1893*_t2514 - _t2063*_t2510 + _t2069*_t2510 + (0.91e2 / 0.144e3)*_t2507 - _t2508*_t714 + _t2589 + _t471*_t713;
  const double _t2591 = (0.91e2 / 0.216e3)*_t1191;
  const double _t2592 = -_t1193*_t1888 + _t1196*_t1862 + _t1247*_t224 + _t2591;
  const double _t2593 = -0.7e1 / 0.24e2*_t1245;
  const double _t2594 = (0.1e1 / 0.4e1)*_t2518 + _t2593;
  const double _t2597 = (0.2e1 / 0.3e1)*_t173;
  const double _t2599 = _t439*_t655 + _t470;
  const double _t2613 = -0.7e1 / 0.432e3*_t2574;
  const double _t2651 = _t437 + _t439*(-0.1e1 / 0.48e2*_t122 - 0.1e1 / 0.48e2*_t124);
  const double _t2662 = _t127*_t472;
  const double _t2664 = _t127*_t441;
  const double _t2670 = _t235*_t495;
  const double _t2683 = _t332*_t478;
  const double _t2688 = (0.91e2 / 0.432e3)*_t2507;
  const double _t2689 = _t1319*_t225;
  const double _t2690 = _t133*_t2513;
  const double _t2691 = _t327*_t438;
  const double _t2692 = -_t1415*_t2064 + _t2506 - _t2691*_t64;
  const double _t2693 = _t1415*_t224*_t547 - _t2508*_t436 + _t2510*_t327*_t547 - _t2511*_t436 + _t2512*_t863 + _t2515*_t2690 + _t2688 + (0.91e2 / 0.864e3)*_t2689 + _t2692 + _t440*_t860;
  const double _t2716 = _t439*_t816 + _t470;
  const double _t2719 = _t235*_t517;
  const double _t2724 = _t1247*_t327 + _t1255 + _t1414 + _t1415*_t1861 + _t2591;
  const double _t2725 = (0.2e1 / 0.3e1)*_t332;
  const double _t2728 = (0.91e2 / 0.432e3)*_t2689;
  const double _t2729 = -_t1415*_t2257 + _t2589 - _t2691*_t865;
  const double _t2730 = _t1256*_t863 + _t1415*_t2258 + _t1893*_t2690 - _t2064*_t2510 + _t2067*_t2510 + (0.91e2 / 0.216e3)*_t2507 - _t2508*_t64 + _t2728 + _t2729 + _t471*_t860;
  const double _t2773 = (0.3e1 / 0.2e1)*_t404;
  const double _t2786 = _t127*_t517;
  const double _t2808 = _t389*_t438;
  const double _t2809 = _t126*_t1415;
  const double _t2810 = _t1006*_t2513;
  const double _t2811 = (0.1e1 / 0.24e2)*_t2810;
  const double _t2812 = _t1000*_t440 + _t1005*_t2512 + _t1415*_t2067 + (0.91e2 / 0.864e3)*_t2507 + _t2692 + _t2728 - _t2808*_t436 - _t2809*_t436 + _t2811*_t680;
  const double _t2825 = (0.1e1 / 0.2e1)*_t404;
  const double _t2827 = 0.3e1*_t404;
  const double _t2830 = _t127*_t1412;
  const double _t2835 = (0.1e1 / 0.6e1)*_t1415;
  const double _t2836 = _t1000*_t471 + _t1005*_t1256 + _t2260*_t2835 + _t228*_t2810 + _t2688 + (0.91e2 / 0.216e3)*_t2689 + _t2729 - _t2808*_t64 - _t2809*_t64;
  const double _t2857 = _t1005*_t1091*_t1197 + _t1091*_t2811 + _t1104*_t440 + _t1415*_t29*_t389 + _t2506 - _t2509*_t2808 - _t2509*_t2809 + (0.91e2 / 0.288e3)*_t2689;
  const double _t2860 = _t126*_t439;
  const double _t2861 = _t2517 + (0.1e1 / 0.8e1)*_t2860;
  const double _t2904 = _t1005*_t1105*_t1196 + _t1104*_t471 + _t1105*_t2810 + _t2455*_t2835 + _t2589 + (0.91e2 / 0.144e3)*_t2689 - _t2808*_t714 - _t2809*_t714;
  const double _t2905 = _t1247*_t389 - _t1319*_t1888 + _t1415*_t2449 + _t2591;
  const double _t2906 = _t2593 + (0.1e1 / 0.4e1)*_t2860;
  const double _t2946 = _t225*_t545;
  const double _t2947 = (0.91e2 / 0.1728e4)*_t2946;
  const double _t2948 = -0.7e1 / 0.144e3*_t23*_t24*_t544*_t63*_t74*_t76;
  const double _t2949 = _t1575*_t224;
  const double _t2950 = _t231*_t544;
  const double _t2951 = _t1195*_t2950;
  const double _t2952 = -_t2947 - _t2948 - 0.1e1 / 0.48e2*_t2949 - 0.1e1 / 0.48e2*_t2951;
  const double _t2956 = (0.1e1 / 0.8e1)*_t580;
  const double _t2957 = _t256*_t542;
  const double _t2959 = _t235*_t542;
  const double _t2971 = _t256*_t551;
  const double _t2992 = (0.1e1 / 0.4e1)*_t551;
  const double _t2997 = (0.3e1 / 0.8e1)*_t551;
  const double _t3003 = (_t472 * _t472);
  const double _t3004 = (0.91e2 / 0.864e3)*_t2946;
  const double _t3005 = -0.7e1 / 0.72e2*_t23*_t24*_t544*_t63*_t74*_t76;
  const double _t3006 = -0.1e1 / 0.24e2*_t2949 - 0.1e1 / 0.24e2*_t2951 - _t3004 - _t3005;
  const double _t3022 = (0.3e1 / 0.4e1)*_t551;
  const double _t3061 = (0.1e1 / 0.2e1)*_t580;
  const double _t3063 = -0.7e1 / 0.36e2*_t22*_t23*_t24*_t544*_t63;
  const double _t3064 = -0.1e1 / 0.6e1*_t1451 - _t3063;
  const double _t3067 = (0.1e1 / 0.6e1)*_t551;
  const double _t3069 = (0.2e1 / 0.3e1)*_t569;
  const double _t3071 = (0.91e2 / 0.432e3)*_t2946;
  const double _t3072 = _t228*_t2950;
  const double _t3073 = -_t1536*_t224 + (0.7e1 / 0.36e2)*_t23*_t24*_t544*_t63*_t74*_t76 - _t230*_t3072 - _t3071;
  const double _t3078 = (0.3e1 / 0.2e1)*_t551;
  const double _t3104 = _t1575*_t327;
  const double _t3105 = _t2950*_t329;
  const double _t3106 = _t3105*_t680;
  const double _t3107 = (0.7e1 / 0.288e3)*_t126*_t23*_t24*_t544*_t63*_t76 + (0.7e1 / 0.288e3)*_t23*_t24*_t544*_t63*_t74*_t76 - _t2947 - 0.1e1 / 0.48e2*_t3104 - 0.1e1 / 0.48e2*_t3106;
  const double _t3108 = _t441*_t495;
  const double _t3109 = _t332*_t542;
  const double _t3118 = (0.1e1 / 0.48e2)*_t309;
  const double _t3153 = -0.7e1 / 0.144e3*_t126*_t23*_t24*_t544*_t63*_t76;
  const double _t3154 = -_t2948 - _t3004 - 0.1e1 / 0.24e2*_t3104 - 0.1e1 / 0.24e2*_t3106 - _t3153;
  const double _t3160 = (0.1e1 / 0.24e2)*_t309;
  const double _t3162 = _t127*_t551;
  const double _t3163 = (0.3e1 / 0.8e1)*_t3162;
  const double _t3179 = _t472*_t517;
  const double _t3186 = -0.7e1 / 0.72e2*_t126*_t23*_t24*_t544*_t63*_t76;
  const double _t3187 = -_t1536*_t327 - _t3005 - _t3071 - _t3072*_t329 - _t3186;
  const double _t3205 = _t1575*_t389;
  const double _t3206 = _t1091*_t3105;
  const double _t3207 = -_t2947 - _t3153 - 0.1e1 / 0.48e2*_t3205 - 0.1e1 / 0.48e2*_t3206;
  const double _t3210 = _t404*_t542;
  const double _t3212 = _t392*_t542;
  const double _t3217 = _t404*_t551;
  const double _t3232 = (_t517 * _t517);
  const double _t3233 = -_t3004 - _t3186 - 0.1e1 / 0.24e2*_t3205 - 0.1e1 / 0.24e2*_t3206;
  const double _t3255 = -0.1e1 / 0.6e1*_t1576 - _t3063;
  const double _t3256 = -_t1105*_t3105 + (0.7e1 / 0.36e2)*_t126*_t23*_t24*_t544*_t63*_t76 - _t1536*_t389 - _t3071;
  const double _t3259 = _t1412*_t495;
  const double _t3280 = _t1670*_t63;
  const double _t3281 = -0.7e1 / 0.192e3*_t3280;
  const double _t3282 = _t1669*_t77;
  const double _t3283 = _t3282*_t680;
  const double _t3284 = _t3281 + (0.1e1 / 0.32e2)*_t3283;
  const double _t3286 = (0.1e1 / 0.192e3)*_t1662;
  const double _t3287 = _t441*_t542;
  const double _t3289 = _t1666*_t541;
  const double _t3297 = _t1665*_t544;
  const double _t3306 = _t441*_t551;
  const double _t3326 = _t158*_t1669;
  const double _t3344 = -0.7e1 / 0.96e2*_t3280;
  const double _t3345 = (0.1e1 / 0.16e2)*_t3283 + _t3344;
  const double _t3347 = _t472*_t542;
  const double _t3376 = -0.7e1 / 0.48e2*_t3280;
  const double _t3377 = (0.1e1 / 0.8e1)*_t3283 + _t3376;
  const double _t3396 = -0.7e1 / 0.24e2*_t3280;
  const double _t3397 = (0.1e1 / 0.4e1)*_t3283 + _t3396;
  const double _t3414 = _t1091*_t3282;
  const double _t3415 = _t3281 + (0.1e1 / 0.32e2)*_t3414;
  const double _t3419 = _t495*_t542;
  const double _t3420 = _t127*_t3289;
  const double _t3432 = _t495*_t551;
  const double _t3457 = _t3344 + (0.1e1 / 0.16e2)*_t3414;
  const double _t3459 = _t517*_t542;
  const double _t3476 = _t3376 + (0.1e1 / 0.8e1)*_t3414;
  const double _t3485 = _t3396 + (0.1e1 / 0.4e1)*_t3414;
  const double _t3509 = M_CBRT3*_t1666*_t1874*_t91;
  const double _t3510 = (M_CBRTPI * M_CBRTPI)*_t3509;
  const double _t3512 = (0.1e1 / 0.1536e4)*_t3510;
  const double _t3513 = _t1661*_t1669;
  const double _t3515 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t3517 = _t28/pow(_t9, 0.7e1 / 0.2e1);
  const double _t3521 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t3509;
  const double _t3528 = _t3515*_t550;
  double _hc0[15];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[5];
  bcgp_pt(p, _t27*_t29, _hc1);
  double _hc2[15];
  mbeta(p, 0, 0, _hc2);
  const double _t30 = ((_hc1[0]) * (_hc1[0]));
  const double _t31 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t39 = xc_expm1(-_hc0[0]*_t38);
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _hc2[0]*_t37;
  const double _t42 = _t40*_t41;
  const double _t43 = _t30 + _t31*_t42;
  const double _t44 = _t42*_t43 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t41*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = xc_log1p(_t47);
  const double _t51 = _hc0[0] + _t48*_t50;
  const double _t55 = -_hc0[5]*_t54;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _t55 + _t60;
  const double _t62 = 0.2e1*_hc1[0];
  const double _t81 = _hc1[1]*_t80;
  const double _t82 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t83 = _t42*_t82;
  const double _t84 = 0.4e1*_t81;
  const double _t85 = (0.1e1 / (_t39 * _t39));
  const double _t86 = _t39 + 0.1e1;
  const double _t87 = _t85*_t86;
  const double _t88 = _t38*_t61;
  const double _t93 = _hc0[0]*_t92;
  const double _t94 = _t90*_t93;
  const double _t95 = -_t88 - _t94;
  const double _t96 = _t31*_t41;
  const double _t97 = _t95*_t96;
  const double _t98 = _t87*_t97;
  const double _t99 = _t62*_t81 + _t83*_t84 - _t98;
  const double _t100 = _t46*_t99;
  const double _t101 = (0.1e1 / (_t44 * _t44));
  const double _t102 = _t101*_t41;
  const double _t103 = _t41*_t87;
  const double _t104 = _t103*_t43;
  const double _t105 = _t104*_t95;
  const double _t106 = _t42*_t99;
  const double _t107 = _t105 - _t106;
  const double _t108 = _t107*_t43;
  const double _t109 = _t102*_t108;
  const double _t110 = _t100 + _t109;
  const double _t111 = _t47 + 0.1e1;
  const double _t112 = (0.1e1 / (_t111));
  const double _t113 = _t112*_t50;
  const double _t114 = _t110*_t113;
  const double _t116 = _t115*_t48;
  const double _t117 = _t116*_t89;
  const double _t118 = _t114 + _t117;
  const double _t120 = _hc0[1]*_t119;
  const double _t121 = _t120 + _t55;
  const double _t128 = _hc1[1]*_t62;
  const double _t129 = 0.4e1*_t83;
  const double _t130 = _hc1[1]*_t127;
  const double _t131 = _t121*_t38;
  const double _t134 = _t133*_t93;
  const double _t135 = -_t131 - _t134;
  const double _t136 = _t87*_t96;
  const double _t137 = _t135*_t136;
  const double _t138 = _t127*_t128 + _t129*_t130 - _t137;
  const double _t139 = _t138*_t46;
  const double _t140 = _t104*_t135;
  const double _t141 = _t138*_t42;
  const double _t142 = _t140 - _t141;
  const double _t143 = _t102*_t43;
  const double _t144 = _t142*_t143;
  const double _t145 = _t139 + _t144;
  const double _t146 = _t113*_t145;
  const double _t147 = _t116*_t132;
  const double _t148 = _t146 + _t147;
  const double _t149 = _hc1[0]*_hc1[1];
  const double _t153 = _hc1[1]*_t82;
  const double _t154 = _hc2[0]*_t36;
  const double _t155 = _t154*_t40;
  const double _t156 = _t153*_t155;
  const double _t161 = _t149*_t152 + _t156*_t160;
  const double _t162 = _t161*_t43;
  const double _t164 = ((_hc2[0]) * (_hc2[0]));
  const double _t166 = _t163*_t164*_t165*_t40;
  const double _t167 = _t101*_t166;
  const double _t168 = _t162*_t167;
  const double _t169 = -_hc2[0]*_t161*_t34*_t36*_t45 + _t168;
  const double _t170 = -_t169;
  const double _t171 = _t113*_t170;
  const double _t172 = _t1*_t171;
  const double _t174 = (0.1e1 / 0.6e1)*_t149;
  const double _t176 = _t156*_t157;
  const double _t177 = _t175*_t176;
  const double _t178 = _t150*_t177 + _t173*_t174;
  const double _t179 = _t167*_t178;
  const double _t180 = _t179*_t43;
  const double _t181 = -_hc2[0]*_t178*_t34*_t36*_t45 + _t180;
  const double _t182 = -_t181;
  const double _t183 = _t113*_t182;
  const double _t185 = -_hc0[5]*_t184;
  const double _t186 = _hc0[5]*_t5;
  const double _t189 = _t186*_t188;
  const double _t195 = _hc0[1]*_t194;
  const double _t196 = -_hc0[6]*_t54;
  const double _t197 = _hc0[2]*_t59 + _t196;
  const double _t198 = _t197*_t59;
  const double _t199 = -_hc0[9]*_t54;
  const double _t200 = _hc0[6]*_t59 + _t199;
  const double _t201 = _t195 + _t198 - _t200*_t54;
  const double _t202 = _t189 + _t201;
  const double _t203 = _t102*_t107;
  const double _t204 = 0.2e1*_t203;
  const double _t205 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t206 = _t205*_t41;
  const double _t207 = 0.2e1*_t105;
  const double _t208 = -0.2e1*_t106 + _t207;
  const double _t209 = _t108*_t208;
  const double _t210 = _t206*_t209;
  const double _t236 = _t202*_t38;
  const double _t238 = _t237*_t61;
  const double _t241 = _t240*_t93;
  const double _t244 = _hc0[0]*_t243;
  const double _t247 = _t244*_t246;
  const double _t248 = _t241 + _t247;
  const double _t249 = -_t236 - 0.2e1*_t238 - _t248;
  const double _t250 = _t136*_t249;
  const double _t251 = _hc1[1]*_t129;
  const double _t252 = _t103*_t95;
  const double _t253 = 0.8e1*_t82;
  const double _t254 = _t252*_t253;
  const double _t255 = _t254*_t81;
  const double _t257 = ((_hc1[1]) * (_hc1[1]));
  const double _t258 = 0.2e1*_t257;
  const double _t259 = _hc1[2]*_t62;
  const double _t260 = (_t95 * _t95);
  const double _t261 = _t136*_t260;
  const double _t262 = _t260*_t96;
  const double _t263 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t264 = _t263*(_t86 * _t86);
  const double _t265 = 0.2e1*_t264;
  const double _t266 = _t262*_t265;
  const double _t267 = _hc1[2]*_t129;
  const double _t269 = _t30*_t42;
  const double _t270 = _t257*_t269;
  const double _t271 = _t256*_t258 + _t256*_t259 + _t256*_t267 - _t261 + _t266 + _t268*_t270;
  const double _t272 = _t128*_t235 + _t235*_t251 - _t250 - _t255 + _t271;
  const double _t273 = _t272*_t46;
  const double _t274 = _t104*_t260;
  const double _t275 = _t260*_t41;
  const double _t276 = _t265*_t43;
  const double _t277 = _t275*_t276;
  const double _t278 = _t104*_t249;
  const double _t279 = _t252*_t99;
  const double _t280 = 0.2e1*_t279;
  const double _t281 = _t272*_t42;
  const double _t282 = _t274 - _t277 + _t278 + _t280 - _t281;
  const double _t283 = _t143*_t282;
  const double _t284 = _t204*_t99 + _t210 + _t273 + _t283;
  const double _t285 = _t113*_t284;
  const double _t286 = _t116*_t239;
  const double _t287 = (0.1e1 / (_t111 * _t111));
  const double _t288 = _t287*_t50;
  const double _t289 = -_t110;
  const double _t290 = _t110*_t289;
  const double _t291 = _t288*_t290;
  const double _t292 = _t48*_t49;
  const double _t293 = _t21*_t292;
  const double _t295 = _t293*_t294;
  const double _t296 = _t112*_t115;
  const double _t297 = _t296*_t89;
  const double _t298 = _t110*_t297;
  const double _t299 = _t285 + _t286 + _t291 + _t295 + 0.2e1*_t298;
  const double _t300 = _t138*_t203;
  const double _t301 = _t102*_t142;
  const double _t302 = _t301*_t99;
  const double _t303 = 0.2e1*_t140;
  const double _t304 = -0.2e1*_t141 + _t303;
  const double _t305 = _t206*_t304;
  const double _t306 = _t108*_t305;
  const double _t307 = _t259*_t80;
  const double _t308 = _t258*_t80;
  const double _t310 = 0.12e2*_t270;
  const double _t311 = 0.4e1*_t252;
  const double _t312 = _t130*_t82;
  const double _t313 = _t311*_t312;
  const double _t314 = _t103*_t135;
  const double _t315 = _t82*_t84;
  const double _t316 = _t314*_t315;
  const double _t317 = _t135*_t98;
  const double _t318 = _t265*_t97;
  const double _t319 = _t135*_t318;
  const double _t333 = _hc0[2]*_t119 + _t196;
  const double _t334 = _t333*_t59;
  const double _t335 = _hc0[1]*_t193;
  const double _t336 = _hc0[6]*_t119 + _t199;
  const double _t337 = _t189 - _t336*_t54;
  const double _t338 = _t334 + _t335 + _t337;
  const double _t339 = _t338*_t38;
  const double _t341 = _t340*_t61;
  const double _t342 = _t121*_t92;
  const double _t343 = _t342*_t90;
  const double _t346 = _t345*_t93;
  const double _t348 = _t244*_t347;
  const double _t349 = _t348*_t90;
  const double _t350 = _t346 + _t349;
  const double _t351 = -_t339 - _t341 - _t343 - _t350;
  const double _t352 = _t136*_t351;
  const double _t353 = _t127*_t307 + _t127*_t308 + _t128*_t332 + _t251*_t332 + _t267*_t309 + _t309*_t310 - _t313 - _t316 - _t317 + _t319 - _t352;
  const double _t354 = _t353*_t46;
  const double _t355 = _t105*_t135;
  const double _t356 = _t276*_t41;
  const double _t357 = _t356*_t95;
  const double _t358 = _t135*_t357;
  const double _t359 = _t104*_t351;
  const double _t360 = _t314*_t99;
  const double _t361 = _t138*_t252;
  const double _t362 = _t353*_t42;
  const double _t363 = _t355 - _t358 + _t359 + _t360 + _t361 - _t362;
  const double _t364 = _t143*_t363;
  const double _t365 = _t300 + _t302 + _t306 + _t354 + _t364;
  const double _t366 = _t113*_t365;
  const double _t367 = _t116*_t344;
  const double _t368 = _t110*_t132;
  const double _t369 = _t296*_t368;
  const double _t370 = _t145*_t297;
  const double _t371 = -_t145;
  const double _t372 = _t288*_t371;
  const double _t373 = _t110*_t372;
  const double _t374 = _t293*_t328;
  const double _t375 = _t374*_t89;
  const double _t377 = _hc0[1]*_t376;
  const double _t378 = _t119*_t333;
  const double _t379 = _t377 + _t378;
  const double _t380 = _t337 + _t379;
  const double _t381 = 0.2e1*_t301;
  const double _t382 = _t305*_t43;
  const double _t383 = _t142*_t382;
  const double _t393 = _t38*_t380;
  const double _t397 = _t396*_t93;
  const double _t398 = _t133*_t348;
  const double _t399 = _t397 + _t398;
  const double _t400 = -_t121*_t394 - _t393 - _t399;
  const double _t401 = _t136*_t400;
  const double _t402 = _t253*_t314;
  const double _t403 = _t130*_t402;
  const double _t405 = (_t135 * _t135);
  const double _t406 = _t136*_t405;
  const double _t407 = _t265*_t96;
  const double _t408 = _t405*_t407;
  const double _t409 = _t258*_t404 + _t259*_t404 + _t267*_t404 + _t310*_t404 - _t406 + _t408;
  const double _t410 = _t128*_t392 + _t251*_t392 - _t401 - _t403 + _t409;
  const double _t411 = _t410*_t46;
  const double _t412 = _t104*_t405;
  const double _t413 = _t356*_t405;
  const double _t414 = _t104*_t400;
  const double _t415 = 0.2e1*_t138;
  const double _t416 = _t314*_t415;
  const double _t417 = _t410*_t42;
  const double _t418 = _t412 - _t413 + _t414 + _t416 - _t417;
  const double _t419 = _t143*_t418;
  const double _t420 = _t138*_t381 + _t383 + _t411 + _t419;
  const double _t421 = _t113*_t420;
  const double _t422 = _t116*_t395;
  const double _t423 = _t145*_t372;
  const double _t424 = _t132*_t374;
  const double _t425 = _t132*_t296;
  const double _t426 = 0.2e1*_t425;
  const double _t427 = _t145*_t426 + _t421 + _t422 + _t423 + _t424;
  const double _t428 = _t170*_t297;
  const double _t429 = _t110*_t288;
  const double _t430 = _t169*_t429;
  const double _t431 = _t161*_t167;
  const double _t432 = _t161*_t203;
  const double _t433 = 0.2e1*_t161;
  const double _t434 = _t166*_t205;
  const double _t435 = _t108*_t434;
  const double _t442 = _hc1[0]*_hc1[2];
  const double _t443 = _t442*_t80;
  const double _t444 = _t152*_t257;
  const double _t445 = _hc1[2]*_t82;
  const double _t446 = _t155*_t445;
  const double _t447 = _t446*_t80;
  const double _t448 = _t257*_t80;
  const double _t449 = _t30*_t448;
  const double _t450 = _t155*_t159;
  const double _t451 = _t449*_t450;
  const double _t452 = _t153*_t154;
  const double _t453 = _t452*_t87;
  const double _t454 = _t453*_t95;
  const double _t455 = _t160*_t454;
  const double _t456 = _t128*_t441 + _t152*_t443 + _t160*_t447 + _t251*_t441 + _t444*_t80 + (0.1e1 / 0.2e1)*_t451 - _t455;
  const double _t457 = _t456*_t46;
  const double _t458 = _t161*_t252;
  const double _t459 = _t42*_t456;
  const double _t460 = _t458 - _t459;
  const double _t461 = _t143*_t460;
  const double _t462 = -_t431*_t99 + _t432 - _t433*_t435 + _t457 + _t461;
  const double _t463 = _t113*_t462;
  const double _t464 = _t428 + _t430 + _t463;
  const double _t465 = _t1*_t464 + _t171;
  const double _t466 = _t182*_t297;
  const double _t467 = _t181*_t429;
  const double _t468 = _t178*_t203;
  const double _t469 = 0.2e1*_t178;
  const double _t474 = _t173*_t257;
  const double _t475 = (0.1e1 / 0.6e1)*_t474;
  const double _t476 = _t157*_t447;
  const double _t479 = _t454*_t478;
  const double _t480 = _t128*_t472 + _t251*_t472 + _t443*_t473 + _t451 + _t475*_t80 + _t476*_t477 - _t479;
  const double _t481 = _t46*_t480;
  const double _t482 = _t178*_t252;
  const double _t483 = _t42*_t480;
  const double _t484 = _t482 - _t483;
  const double _t485 = _t143*_t484;
  const double _t486 = -_t179*_t99 - _t435*_t469 + _t468 + _t481 + _t485;
  const double _t487 = _t113*_t486;
  const double _t488 = _t466 + _t467 + _t487;
  const double _t489 = _t170*_t425;
  const double _t490 = _t145*_t288;
  const double _t491 = _t169*_t490;
  const double _t492 = _t161*_t301;
  const double _t493 = _t142*_t434;
  const double _t494 = 0.2e1*_t162;
  const double _t496 = _t127*_t442;
  const double _t497 = _t127*_t446;
  const double _t498 = _t127*_t257;
  const double _t499 = _t30*_t450;
  const double _t500 = _t498*_t499;
  const double _t501 = _t135*_t453;
  const double _t502 = _t160*_t501;
  const double _t503 = _t127*_t444 + _t128*_t495 + _t152*_t496 + _t160*_t497 + _t251*_t495 + (0.1e1 / 0.2e1)*_t500 - _t502;
  const double _t504 = _t46*_t503;
  const double _t505 = _t161*_t314;
  const double _t506 = _t42*_t503;
  const double _t507 = _t505 - _t506;
  const double _t508 = _t143*_t507;
  const double _t509 = -_t138*_t431 + _t492 - _t493*_t494 + _t504 + _t508;
  const double _t510 = _t113*_t509;
  const double _t511 = _t489 + _t491 + _t510;
  const double _t512 = _t1*_t511 + _t171;
  const double _t513 = _t182*_t425;
  const double _t514 = _t181*_t490;
  const double _t515 = _t178*_t301;
  const double _t516 = _t43*_t493;
  const double _t518 = _t478*_t501;
  const double _t519 = _t127*_t475 + _t128*_t517 + _t251*_t517 + _t473*_t496 + _t478*_t497 + _t500 - _t518;
  const double _t520 = _t46*_t519;
  const double _t521 = _t178*_t314;
  const double _t522 = _t42*_t519;
  const double _t523 = _t521 - _t522;
  const double _t524 = _t143*_t523;
  const double _t525 = -_t138*_t179 - _t469*_t516 + _t515 + _t520 + _t524;
  const double _t526 = _t113*_t525;
  const double _t527 = _t513 + _t514 + _t526;
  const double _t528 = _t169*_t288;
  const double _t529 = _t170*_t528;
  const double _t530 = (_t161 * _t161);
  const double _t531 = 0.2e1*_t167;
  const double _t533 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t535 = _t532*_t533*_t534*_t85;
  const double _t536 = _t205*_t535;
  const double _t537 = 0.2e1*_t536;
  const double _t538 = _t43*_t530;
  const double _t546 = _t149*_t545;
  const double _t548 = _t257*_t541;
  const double _t549 = _t539*_t548;
  const double _t554 = (0.1e1 / 0.16e2)*_t155;
  const double _t555 = _t257*_t30;
  const double _t556 = _t551*_t555;
  const double _t557 = -_t176*_t553 + _t442*_t543 + _t446*_t552 - _t546*_t547 + (0.1e1 / 0.96e2)*_t549 + _t554*_t556;
  const double _t558 = _t46*_t557;
  const double _t559 = _t167*_t43;
  const double _t560 = -_t530*_t531 + _t537*_t538 - _t557*_t559 + _t558;
  const double _t561 = _t113*_t560;
  const double _t562 = _t1*_t529 + _t1*_t561;
  const double _t563 = _t181*_t288;
  const double _t564 = _t170*_t563;
  const double _t565 = 0.2e1*_t179;
  const double _t566 = _t178*_t537;
  const double _t567 = _t442*_t542;
  const double _t568 = _t446*_t551;
  const double _t571 = _t155*_t556;
  const double _t572 = -_t156*_t570 - _t29*_t546 + (0.1e1 / 0.48e2)*_t549 + (0.1e1 / 0.48e2)*_t567 + (0.1e1 / 0.24e2)*_t568 + (0.1e1 / 0.8e1)*_t571;
  const double _t573 = _t46*_t572;
  const double _t574 = -_t161*_t565 + _t162*_t566 - _t559*_t572 + _t573;
  const double _t575 = _t113*_t574;
  const double _t576 = _t1*_t575;
  const double _t577 = _t182*_t563;
  const double _t578 = (_t178 * _t178);
  const double _t579 = _t537*_t578;
  const double _t581 = -_t174*_t580 - _t177*_t544 + (0.1e1 / 0.24e2)*_t549 + (0.1e1 / 0.24e2)*_t567 + (0.1e1 / 0.12e2)*_t568 + (0.1e1 / 0.4e1)*_t571;
  const double _t582 = _t46*_t581;
  const double _t583 = _t43*_t579 - _t531*_t578 - _t559*_t581 + _t582;
  const double _t584 = _t113*_t583;
  const double _t585 = _t182*_t528;
  const double _t587 = _t186*_t586;
  const double _t591 = _t186*_t590;
  const double _t592 = -_t591;
  const double _t593 = _t200*_t5;
  const double _t595 = _t593*_t594;
  const double _t601 = _hc0[1]*_t600;
  const double _t603 = _hc0[6]*_t602;
  const double _t604 = _hc0[10]*_t54;
  const double _t605 = _hc0[7]*_t59 - _t604;
  const double _t606 = -_hc0[7]*_t54;
  const double _t607 = _hc0[3]*_t59 + _t606;
  const double _t608 = _hc0[2]*_t194 - _t54*_t605 + _t59*_t607 + _t603;
  const double _t609 = _t59*_t608;
  const double _t611 = _hc0[9]*_t602;
  const double _t612 = -_hc0[12]*_t54;
  const double _t613 = _hc0[10]*_t59 + _t612;
  const double _t614 = _hc0[6]*_t194 - _t54*_t613 + _t59*_t605 + _t611;
  const double _t615 = _t197*_t610 - _t54*_t614 + _t601 + _t609;
  const double _t616 = _t592 + _t595 + _t615;
  const double _t617 = _t206*_t208;
  const double _t618 = _t107*_t617;
  const double _t619 = 0.3e1*_t99;
  const double _t620 = (0.1e1 / (_t44 * _t44 * _t44 * _t44));
  const double _t621 = _t41*_t620;
  const double _t622 = 0.3e1*_t105 - 0.3e1*_t106;
  const double _t623 = _t209*_t622;
  const double _t624 = 0.3e1*_t203;
  const double _t625 = _t102*_t282;
  const double _t626 = 0.3e1*_t625;
  const double _t627 = 0.2e1*_t274;
  const double _t628 = _t264*_t275;
  const double _t629 = _t43*_t628;
  const double _t630 = 0.4e1*_t629;
  const double _t631 = 0.4e1*_t279;
  const double _t632 = 0.2e1*_t278 - 0.2e1*_t281 + _t627 - _t630 + _t631;
  const double _t633 = _t108*_t206;
  const double _t634 = _t43*_t617;
  const double _t635 = 0.2e1*_t634;
  const double _t637 = _hc1[3]*_t62;
  const double _t638 = 0.6e1*_hc1[2];
  const double _t639 = _hc1[1]*_t636;
  const double _t640 = 0.24e2*_t42;
  const double _t641 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t642 = _hc1[0]*_t641;
  const double _t643 = _t640*_t642;
  const double _t644 = _hc1[3]*_t129;
  const double _t645 = 0.36e2*_t269;
  const double _t646 = _hc1[2]*_t639;
  const double _t647 = (_t95 * _t95 * _t95);
  const double _t648 = _t136*_t647;
  const double _t649 = _t407*_t647;
  const double _t650 = _t647*_t96;
  const double _t651 = (0.1e1 / (_t39 * _t39 * _t39 * _t39));
  const double _t652 = _t651*(_t86 * _t86 * _t86);
  const double _t653 = 0.6e1*_t652;
  const double _t654 = _t650*_t653;
  const double _t658 = _hc1[1]*_t657;
  const double _t659 = _t103*_t260;
  const double _t660 = 0.12e2*_t82;
  const double _t661 = _t659*_t660;
  const double _t662 = _t658*_t661;
  const double _t663 = _t268*_t445;
  const double _t664 = _t252*_t663;
  const double _t665 = _t658*_t82;
  const double _t666 = 0.24e2*_t628;
  const double _t667 = _t665*_t666;
  const double _t668 = _t252*_t555;
  const double _t670 = _t668*_t669;
  const double _t673 = _hc0[1]*_t672;
  const double _t674 = 0.2e1*_t94;
  const double _t675 = _t33*_t34*_t36*(-_t185 - 0.2e1*_t673) - _t674;
  const double _t676 = _t266*_t675;
  const double _t683 = _t267*_t80;
  const double _t684 = _t310*_t80;
  const double _t685 = _hc1[1]*_t235;
  const double _t686 = _t252*_t660;
  const double _t687 = _t685*_t686;
  const double _t688 = _t103*_t249;
  const double _t689 = _t660*_t81;
  const double _t690 = 0.2e1*_t241 + 0.2e1*_t247;
  const double _t691 = -0.2e1*_t236 - 0.4e1*_t238 - _t690;
  const double _t692 = _t318*_t691;
  const double _t693 = _t249*_t318;
  const double _t727 = _t726*_t93;
  const double _t729 = _t61*_t728;
  const double _t731 = _t244*_t90;
  const double _t732 = _t730*_t731;
  const double _t733 = _t244*_t245;
  const double _t734 = _t240*_t733;
  const double _t735 = _t243*_t61;
  const double _t736 = _t246*_t735;
  const double _t737 = _t202*_t237;
  const double _t740 = _hc0[0]*_t739;
  const double _t741 = _t246*_t740;
  const double _t742 = _t738*_t741;
  const double _t743 = _t38*_t616;
  const double _t744 = -_t727 - 0.3e1*_t729 - _t732 - 0.2e1*_t734 - 0.3e1*_t736 - 0.3e1*_t737 - _t742 - _t743;
  const double _t745 = _t128*_t724 - _t136*_t744 + _t235*_t307 + _t235*_t308 + _t235*_t683 + _t235*_t684 - _t249*_t98 + _t251*_t724 + _t307*_t682 + _t308*_t682 + _t636*_t637 + _t636*_t643 + _t636*_t644 + _t638*_t639 + _t645*_t646 - _t648 + _t649 - _t654 - _t662 - _t664 + _t667 - _t670 + _t676 + _t682*_t683 + _t682*_t684 - _t687 - _t688*_t689 - _t691*_t98 + _t692 + _t693;
  const double _t746 = _t104*_t647;
  const double _t747 = _t356*_t647;
  const double _t748 = _t41*_t43;
  const double _t749 = _t653*_t748;
  const double _t750 = _t647*_t749;
  const double _t751 = _t277*_t675;
  const double _t752 = _t357*_t691;
  const double _t753 = _t249*_t357;
  const double _t754 = _t55 + _t673;
  const double _t755 = -_t33*_t34*_t36*_t754 - _t94;
  const double _t756 = _t136*_t755;
  const double _t757 = _t128*_t657 + _t251*_t657 - _t756;
  const double _t758 = 0.3e1*_t659;
  const double _t759 = _t757*_t758;
  const double _t760 = 0.6e1*_t757;
  const double _t761 = _t628*_t760;
  const double _t762 = _t104*_t744;
  const double _t763 = 0.3e1*_t252;
  const double _t764 = _t272*_t763;
  const double _t765 = _t42*_t745;
  const double _t766 = _t105*_t249 + _t105*_t691 + _t619*_t688 + _t746 - _t747 + _t750 - _t751 - _t752 - _t753 + _t759 - _t761 + _t762 + _t764 - _t765;
  const double _t767 = _t143*_t766 + _t272*_t624 + _t282*_t635 + _t46*_t745 + _t618*_t619 + _t621*_t623 + _t626*_t99 + _t632*_t633;
  const double _t768 = _t113*_t767;
  const double _t769 = _t116*_t725;
  const double _t770 = -_t284;
  const double _t771 = _t429*_t770;
  const double _t772 = _t292*_t294;
  const double _t773 = _t73*_t772;
  const double _t774 = _t293*_t89;
  const double _t775 = _t717*_t774;
  const double _t776 = _t288*_t289;
  const double _t777 = _t284*_t776;
  const double _t778 = _t229*_t293;
  const double _t779 = _t239*_t778;
  const double _t780 = _t284*_t297;
  const double _t781 = _t239*_t296;
  const double _t782 = _t110*_t781;
  const double _t783 = -0.2e1*_t100 - 0.2e1*_t109;
  const double _t784 = (0.1e1 / (_t111 * _t111 * _t111));
  const double _t785 = _t50*_t784;
  const double _t786 = _t290*_t785;
  const double _t787 = _t783*_t786;
  const double _t788 = _t112*_t49;
  const double _t789 = _t21*_t788;
  const double _t790 = _t294*_t789;
  const double _t791 = 0.3e1*_t110;
  const double _t792 = _t115*_t287;
  const double _t793 = _t792*_t89;
  const double _t794 = _t290*_t793;
  const double _t795 = _t768 + _t769 + _t771 + _t773 + _t775 + 0.2e1*_t777 + 0.2e1*_t779 + 0.3e1*_t780 + 0.3e1*_t782 + _t787 + _t790*_t791 + 0.3e1*_t794;
  const double _t796 = _t107*_t305;
  const double _t797 = 0.2e1*_t99;
  const double _t798 = 0.3e1*_t140;
  const double _t799 = -0.3e1*_t141 + _t798;
  const double _t800 = _t621*_t799;
  const double _t801 = _t102*_t99;
  const double _t802 = 0.2e1*_t363;
  const double _t803 = _t363*_t43;
  const double _t804 = _t135*_t207;
  const double _t805 = 0.4e1*_t264;
  const double _t806 = _t135*_t805;
  const double _t807 = _t748*_t806;
  const double _t808 = _t807*_t95;
  const double _t809 = 0.2e1*_t361;
  const double _t810 = 0.2e1*_t359 + 0.2e1*_t360 - 0.2e1*_t362 + _t804 - _t808 + _t809;
  const double _t812 = _hc1[1]*_t638;
  const double _t813 = _hc1[1]*_hc1[2];
  const double _t814 = _t645*_t813;
  const double _t815 = 0.4e1*_t82;
  const double _t818 = _hc1[1]*_t817;
  const double _t819 = _t659*_t818;
  const double _t820 = _t253*_t818;
  const double _t821 = 0.4e1*_t314;
  const double _t822 = _t256*_t445;
  const double _t823 = _t314*_t555;
  const double _t825 = _hc0[1]*_t824;
  const double _t826 = _t55 + _t825;
  const double _t827 = -_t134 - _t33*_t34*_t36*_t826;
  const double _t828 = 0.2e1*_t134;
  const double _t829 = _t33*_t34*_t36*(-_t185 - 0.2e1*_t825) - _t828;
  const double _t830 = _t266*_t827;
  const double _t831 = _t653*_t827;
  const double _t832 = _t262*_t831;
  const double _t833 = _t127*_t259;
  const double _t834 = _t127*_t258;
  const double _t835 = _hc1[2]*_t309;
  const double _t836 = _t252*_t449;
  const double _t838 = _t41*_t95;
  const double _t839 = _t135*_t838;
  const double _t840 = _t264*_t839;
  const double _t841 = 0.16e2*_t82;
  const double _t842 = _t81*_t841;
  const double _t843 = _t840*_t842;
  const double _t847 = _t82*_t821;
  const double _t848 = 0.4e1*_t312;
  const double _t849 = _t135*_t249;
  const double _t850 = _t407*_t849;
  const double _t851 = _hc1[1]*_t332;
  const double _t852 = _t103*_t351;
  const double _t853 = _t253*_t852;
  const double _t854 = 0.2e1*_t346 + 0.2e1*_t349;
  const double _t855 = -0.2e1*_t339 - 0.2e1*_t341 - 0.2e1*_t343 - _t854;
  const double _t856 = _t318*_t855;
  const double _t871 = _t870*_t93;
  const double _t872 = _t240*_t342;
  const double _t873 = _t61*_t92;
  const double _t875 = _t240*_t348;
  const double _t877 = _t731*_t876;
  const double _t878 = _t244*_t345;
  const double _t880 = _t735*_t90;
  const double _t881 = _t121*_t243;
  const double _t882 = _t246*_t881;
  const double _t884 = _t202*_t340;
  const double _t886 = _t741*_t885;
  const double _t888 = _hc0[1]*_t887;
  const double _t889 = _t194*_t333;
  const double _t890 = _hc0[7]*_t119 - _t604;
  const double _t891 = _hc0[10]*_t119 + _t612;
  const double _t892 = -_t54*_t891 + _t611;
  const double _t893 = _hc0[6]*_t193 + _t59*_t890 + _t892;
  const double _t894 = _hc0[3]*_t119 + _t606;
  const double _t895 = -_t54*_t890 + _t603;
  const double _t896 = _hc0[2]*_t193 + _t59*_t894 + _t895;
  const double _t897 = _t59*_t896;
  const double _t898 = _t193*_t197 + _t200*_t602 + _t336*_t602 - _t54*_t893 + _t592 + _t888 + _t889 + _t897;
  const double _t899 = _t38*_t898;
  const double _t900 = -_t245*_t878 - _t338*_t883 - _t871 - _t872 - _t873*_t874 - _t875 - _t877 - _t879*_t880 - _t882 - _t884 - _t886 - _t899;
  const double _t901 = _t128*_t868 - _t135*_t255 - _t136*_t900 - _t137*_t249 + _t235*_t833 + _t235*_t834 + _t251*_t868 - _t254*_t835 - _t254*_t851 - _t261*_t827 + _t266*_t829 + _t267*_t844 - _t268*_t823 + _t307*_t846 + _t308*_t846 + _t310*_t844 + _t628*_t820 + _t637*_t811 + _t643*_t811 + _t644*_t811 + _t683*_t846 + _t684*_t846 - _t685*_t847 - _t688*_t848 - _t81*_t853 + _t811*_t812 + _t811*_t814 - _t815*_t819 - _t821*_t822 + _t830 - _t832 - _t836*_t837 + _t843 + _t850 - _t855*_t98 + _t856;
  const double _t902 = _t277*_t827;
  const double _t903 = _t275*_t43;
  const double _t904 = _t831*_t903;
  const double _t905 = _t356*_t849;
  const double _t906 = _t128*_t817 - _t136*_t827 + _t251*_t817;
  const double _t907 = _t659*_t906;
  const double _t908 = _t265*_t275;
  const double _t909 = _t906*_t908;
  const double _t910 = _t357*_t855;
  const double _t911 = _t838*_t99;
  const double _t912 = _t806*_t911;
  const double _t913 = _t138*_t688;
  const double _t914 = _t104*_t900;
  const double _t915 = _t272*_t314;
  const double _t916 = 0.2e1*_t353;
  const double _t917 = _t42*_t901;
  const double _t918 = _t105*_t855 + _t135*_t280 + _t140*_t249 + _t252*_t916 + _t274*_t827 - _t277*_t829 + _t797*_t852 - _t902 + _t904 - _t905 + _t907 - _t909 - _t910 - _t912 + _t913 + _t914 + _t915 - _t917;
  const double _t919 = _t138*_t618 + _t138*_t625 + _t143*_t918 + _t204*_t353 + _t209*_t800 + _t272*_t301 + _t282*_t382 + _t46*_t901 + _t617*_t803 + _t633*_t810 + _t796*_t797 + _t801*_t802;
  const double _t920 = _t113*_t919;
  const double _t921 = _t116*_t869;
  const double _t922 = _t284*_t425;
  const double _t923 = _t145*_t781;
  const double _t924 = -_t365;
  const double _t925 = _t429*_t924;
  const double _t926 = _t284*_t372;
  const double _t927 = _t365*_t776;
  const double _t928 = _t125*_t772;
  const double _t930 = _t293*_t929;
  const double _t931 = _t774*_t862;
  const double _t932 = _t239*_t374;
  const double _t933 = _t296*_t344;
  const double _t934 = 0.2e1*_t933;
  const double _t935 = 0.2e1*_t365;
  const double _t936 = _t145*_t790;
  const double _t937 = -0.2e1*_t139 - 0.2e1*_t144;
  const double _t938 = _t786*_t937;
  const double _t939 = _t132*_t792;
  const double _t940 = _t290*_t939;
  const double _t941 = _t328*_t789;
  const double _t942 = _t89*_t941;
  const double _t943 = 0.2e1*_t110;
  const double _t944 = _t371*_t793;
  const double _t946 = _hc0[1]*_t945;
  const double _t947 = _t7*_t946;
  const double _t948 = 0.2e1*_t334 + 0.2e1*_t366 + 0.2e1*_t367 + 0.2e1*_t369 + 0.2e1*_t370 + 0.2e1*_t373 + 0.2e1*_t375 + _t947;
  const double _t949 = _hc0[2]*_t376 + _t119*_t894 + _t895;
  const double _t950 = _t59*_t949;
  const double _t951 = _hc0[1]*_t192;
  const double _t952 = _hc0[1]*_t599;
  const double _t954 = _t142*_t305;
  const double _t955 = _t108*_t800;
  const double _t956 = _t405*_t748;
  const double _t957 = _t805*_t956;
  const double _t958 = 0.4e1*_t138;
  const double _t959 = _t314*_t958;
  const double _t960 = 0.2e1*_t412 + 0.2e1*_t414 - 0.2e1*_t417 - _t957 + _t959;
  const double _t961 = _t102*_t138;
  const double _t962 = _t404*_t637;
  const double _t963 = _t638*_t81;
  const double _t964 = _t404*_t643;
  const double _t965 = _hc1[3]*_t80;
  const double _t966 = _t129*_t965;
  const double _t967 = _hc1[2]*_t81;
  const double _t968 = _t645*_t967;
  const double _t969 = _t404*_t445;
  const double _t970 = _t103*_t405;
  const double _t971 = 0.4e1*_t665;
  const double _t973 = _t405*_t41;
  const double _t974 = 0.8e1*_t264;
  const double _t975 = _t973*_t974;
  const double _t976 = _t408*_t755;
  const double _t977 = _t653*_t96;
  const double _t978 = _t405*_t755;
  const double _t979 = _t977*_t978;
  const double _t980 = _t314*_t449;
  const double _t981 = _t130*_t254;
  const double _t982 = 0.16e2*_t312;
  const double _t983 = -0.2e1*_t131 - _t828;
  const double _t984 = 0.4e1*_hc1[0];
  const double _t986 = _hc1[2]*_t985;
  const double _t987 = 0.4e1*_t257;
  const double _t988 = _hc1[1]*_t392;
  const double _t989 = _t311*_t82;
  const double _t990 = 0.8e1*_t83;
  const double _t991 = _t30*_t640;
  const double _t992 = _t257*_t991;
  const double _t993 = _t103*_t400;
  const double _t994 = 0.2e1*_t137;
  const double _t995 = _t806*_t96;
  const double _t1010 = _t1009*_t93;
  const double _t1012 = _t1011*_t61;
  const double _t1014 = _t1013*_t731;
  const double _t1016 = _t1015*_t735;
  const double _t1017 = _t881*_t90;
  const double _t1018 = _t237*_t380;
  const double _t1019 = _t740*_t885;
  const double _t1021 = _hc0[6]*_t376 + _t119*_t890 + _t892;
  const double _t1022 = _t1021*_t54;
  const double _t1023 = -_t1022 + (0.4e1 / 0.9e1)*_t187*_t2*_t336*_t4 + 0.4e1*_t191*_t333*_t7 + _t59*_t949 - _t591 - _t951 - _t952;
  const double _t1024 = _t1023*_t38;
  const double _t1025 = -_t1010 - _t1012 - _t1014 - _t1016 - _t1017*_t879 - _t1018 - _t1019*_t1020 - _t1024 - _t338*_t394 - _t342*_t874 - _t348*_t874;
  const double _t1026 = _t1007*_t128 + _t1007*_t251 - _t1025*_t136 - _t130*_t853 - _t135*_t981 + _t307*_t392 + _t308*_t392 - _t311*_t969 - _t315*_t993 + _t318*_t400 + _t319*_t983 - _t351*_t994 + _t351*_t995 + _t392*_t683 + _t392*_t684 - _t400*_t98 - _t402*_t835 - _t402*_t851 + _t404*_t963 + _t404*_t966 + _t404*_t968 - _t406*_t755 + _t665*_t975 - _t668*_t972 + _t80*_t962 + _t80*_t964 - _t837*_t980 + _t840*_t982 - _t970*_t971 + _t976 - _t979 + _t984*_t986 + _t985*_t987 + _t985*_t992 + _t986*_t990 - _t988*_t989;
  const double _t1027 = _t412*_t755;
  const double _t1028 = _t413*_t755;
  const double _t1029 = _t749*_t978;
  const double _t1030 = _t757*_t970;
  const double _t1031 = _t265*_t973;
  const double _t1032 = _t1031*_t757;
  const double _t1033 = _t138*_t838;
  const double _t1034 = _t99*_t993;
  const double _t1035 = _t1025*_t104;
  const double _t1036 = _t252*_t410;
  const double _t1037 = _t1026*_t42;
  const double _t1038 = _t1027 - _t1028 + _t1029 + _t1030 - _t1032 - _t1033*_t806 + _t1034 + _t1035 + _t1036 - _t1037 + _t105*_t400 + _t135*_t809 + _t303*_t351 + _t314*_t916 - _t351*_t807 - _t357*_t400 - _t358*_t983 + _t415*_t852;
  const double _t1039 = _t1026*_t46 + _t1038*_t143 + _t203*_t410 + _t304*_t955 + _t353*_t381 + _t382*_t802 + _t415*_t796 + _t418*_t801 + _t633*_t960 + _t802*_t961 + _t954*_t99;
  const double _t1040 = _t1039*_t113;
  const double _t1041 = _t1008*_t116;
  const double _t1042 = _t296*_t395;
  const double _t1043 = _t1042*_t110;
  const double _t1044 = _t297*_t420;
  const double _t1045 = -_t420;
  const double _t1046 = _t1045*_t429;
  const double _t1047 = _t292*_t89;
  const double _t1049 = _t1047*_t1048;
  const double _t1050 = _t1004*_t774;
  const double _t1051 = 0.2e1*_t374;
  const double _t1052 = _t368*_t941;
  const double _t1053 = _t371*_t785;
  const double _t1054 = _t1053*_t937;
  const double _t1055 = _t1054*_t110;
  const double _t1056 = _t145*_t371;
  const double _t1057 = _t1056*_t793;
  const double _t1058 = 0.2e1*_t145;
  const double _t1059 = _t368*_t792;
  const double _t1060 = 0.2e1*_t371;
  const double _t1062 = -_t1022 + _t1061*_t336 + _t592;
  const double _t1063 = -_t336*_t588 + _t587;
  const double _t1065 = _hc0[1]*_t1064;
  const double _t1066 = _t119*_t949;
  const double _t1067 = 0.2e1*_t333;
  const double _t1068 = _t1065 + _t1066 + _t1067*_t376;
  const double _t1069 = _t1062 + _t1068;
  const double _t1070 = 0.3e1*_t138;
  const double _t1071 = _t142*_t304;
  const double _t1072 = _t620*_t748;
  const double _t1073 = _t1072*_t799;
  const double _t1074 = 0.3e1*_t301;
  const double _t1075 = 0.3e1*_t961;
  const double _t1076 = _t206*_t43;
  const double _t1077 = _t142*_t960;
  const double _t1078 = 0.2e1*_t382;
  const double _t1080 = (_t135 * _t135 * _t135);
  const double _t1081 = _t1080*_t407;
  const double _t1082 = _t1080*_t977;
  const double _t1083 = _t660*_t970;
  const double _t1084 = _t1083*_t818;
  const double _t1085 = _t314*_t660;
  const double _t1086 = _hc1[2]*_t404;
  const double _t1087 = 0.24e2*_t82;
  const double _t1088 = _t264*_t973;
  const double _t1089 = _t1087*_t1088;
  const double _t1093 = _t127*_t267;
  const double _t1094 = _t127*_t310;
  const double _t1095 = 0.12e2*_t312;
  const double _t1097 = 0.2e1*_t397 + 0.2e1*_t398;
  const double _t1098 = -_t1096*_t121 - _t1097 - 0.2e1*_t393;
  const double _t1099 = _t135*_t407;
  const double _t1100 = _t1099*_t400;
  const double _t1111 = _t1110*_t93;
  const double _t1112 = 0.3e1*_t342;
  const double _t1113 = _t1013*_t244;
  const double _t1114 = _t1113*_t133;
  const double _t1115 = _t348*_t396;
  const double _t1116 = _t1015*_t881;
  const double _t1118 = _t1015*_t1019;
  const double _t1119 = _t1069*_t38;
  const double _t1120 = -_t1111 - _t1112*_t396 - _t1114 - 0.2e1*_t1115 - 0.3e1*_t1116 - _t1117*_t380 - _t1118 - _t1119;
  const double _t1121 = _t1079*_t637 + _t1079*_t643 + _t1079*_t644 + _t1079*_t812 + _t1079*_t814 - _t1080*_t136 + _t1081 - _t1082 - _t1084 - _t1085*_t1086 - _t1085*_t988 + _t1089*_t818 - _t1090*_t823 + _t1092*_t1093 + _t1092*_t1094 + _t1092*_t833 + _t1092*_t834 + _t1093*_t392 + _t1094*_t392 - _t1095*_t993 + _t1098*_t1099 - _t1098*_t137 + _t1100 + _t1108*_t128 + _t1108*_t251 - _t1120*_t136 - _t137*_t400 + _t392*_t833 + _t392*_t834 + _t408*_t829;
  const double _t1122 = _t104*_t1080;
  const double _t1123 = _t1080*_t356;
  const double _t1124 = _t1080*_t749;
  const double _t1125 = _t135*_t356;
  const double _t1126 = _t1125*_t400;
  const double _t1127 = 0.3e1*_t970;
  const double _t1128 = _t1127*_t906;
  const double _t1129 = 0.6e1*_t264;
  const double _t1130 = _t906*_t973;
  const double _t1131 = _t1129*_t1130;
  const double _t1132 = _t104*_t1120;
  const double _t1133 = 0.3e1*_t314;
  const double _t1134 = _t1121*_t42;
  const double _t1135 = _t1070*_t993 - _t1098*_t1125 + _t1098*_t140 + _t1122 - _t1123 + _t1124 - _t1126 + _t1128 - _t1131 + _t1132 + _t1133*_t410 - _t1134 + _t140*_t400 - _t413*_t829;
  const double _t1136 = _t1070*_t954 + _t1071*_t1073 + _t1074*_t410 + _t1075*_t418 + _t1076*_t1077 + _t1078*_t418 + _t1121*_t46 + _t1135*_t143;
  const double _t1137 = _t113*_t1136;
  const double _t1138 = _t1109*_t116;
  const double _t1139 = _t1045*_t490;
  const double _t1140 = _t1048*_t292;
  const double _t1141 = _t1140*_t132;
  const double _t1142 = _t1004*_t293;
  const double _t1143 = _t1142*_t132;
  const double _t1144 = 0.2e1*_t372;
  const double _t1145 = 0.3e1*_t425;
  const double _t1146 = 0.3e1*_t1042;
  const double _t1147 = _t1054*_t145;
  const double _t1148 = _t132*_t941;
  const double _t1149 = 0.3e1*_t145;
  const double _t1150 = _t1056*_t939;
  const double _t1151 = _t1051*_t395 + _t1137 + _t1138 + _t1139 + _t1141 + _t1143 + _t1144*_t420 + _t1145*_t420 + _t1146*_t145 + _t1147 + _t1148*_t1149 + 0.3e1*_t1150;
  const double _t1152 = 0.6e1*_t425;
  const double _t1153 = _t170*_t781;
  const double _t1154 = _t170*_t790;
  const double _t1155 = _t169*_t793;
  const double _t1156 = _t161*_t46;
  const double _t1157 = -0.2e1*_t1156 + 0.2e1*_t168;
  const double _t1158 = _t1157*_t786;
  const double _t1159 = 0.2e1*_t297;
  const double _t1160 = _t462*_t776;
  const double _t1161 = -_t462;
  const double _t1162 = _t1161*_t429;
  const double _t1163 = _t284*_t288;
  const double _t1164 = _t1163*_t169;
  const double _t1165 = _t161*_t434;
  const double _t1166 = 0.4e1*_t107;
  const double _t1167 = _t1166*_t99;
  const double _t1168 = _t166*_t620;
  const double _t1169 = 0.3e1*_t1168;
  const double _t1170 = _t161*_t209;
  const double _t1171 = 0.2e1*_t801;
  const double _t1172 = 0.2e1*_t458;
  const double _t1173 = _t1172 - 0.2e1*_t459;
  const double _t1174 = 0.2e1*_t282;
  const double _t1175 = _t1174*_t434;
  const double _t1176 = _hc1[0]*_hc1[3];
  const double _t1177 = _t1176*_t256;
  const double _t1178 = _t173*_t813;
  const double _t1180 = _t450*_t642;
  const double _t1181 = _hc1[3]*_t82;
  const double _t1182 = _t1181*_t155;
  const double _t1183 = _t1182*_t256;
  const double _t1184 = _t256*_t813;
  const double _t1185 = _t1184*_t499;
  const double _t1186 = _t160*_t453;
  const double _t1187 = _t1186*_t260;
  const double _t1188 = _t260*_t478;
  const double _t1189 = _t264*_t452;
  const double _t1190 = _t1188*_t1189;
  const double _t1199 = _hc1[1]*_t254;
  const double _t1200 = _t1199*_t441;
  const double _t1201 = _t235*_t442;
  const double _t1202 = _t445*_t80;
  const double _t1203 = _t154*_t87;
  const double _t1204 = _t1203*_t95;
  const double _t1205 = _t1204*_t478;
  const double _t1206 = _t1202*_t1205;
  const double _t1207 = _t1203*_t159;
  const double _t1208 = _t1207*_t95;
  const double _t1209 = _t1208*_t449;
  const double _t1210 = _t235*_t446;
  const double _t1211 = _t235*_t257;
  const double _t1212 = _t1211*_t499;
  const double _t1213 = _t1177*_t152 + _t1178*_t1179 + _t1180*_t256 + _t1183*_t160 + (0.3e1 / 0.2e1)*_t1185 - _t1186*_t249 - _t1187 + _t1190 + _t1198*_t128 + _t1198*_t251 - _t1200 + _t1201*_t152 - _t1206 - _t1209 + _t1210*_t160 + (0.1e1 / 0.2e1)*_t1212 + _t235*_t444 + _t307*_t472 + _t308*_t472 + _t472*_t683 + _t472*_t684;
  const double _t1214 = _t161*_t659;
  const double _t1215 = _t161*_t908;
  const double _t1216 = _t161*_t688;
  const double _t1217 = 0.2e1*_t456;
  const double _t1218 = _t1217*_t252;
  const double _t1219 = _t1213*_t42;
  const double _t1220 = _t1214 - _t1215 + _t1216 + _t1218 - _t1219;
  const double _t1221 = -_t1165*_t1167 - _t1169*_t1170 + _t1171*_t460 + _t1173*_t633 - _t1175*_t162 + _t1213*_t46 + _t1220*_t143 + _t161*_t618 + _t161*_t625 + _t204*_t456 - _t272*_t431 + _t460*_t634;
  const double _t1222 = _t113*_t1221;
  const double _t1223 = _t1153 + _t1154 + _t1155*_t943 + _t1158 + _t1159*_t462 + _t1160 + _t1162 + _t1164 + _t1222;
  const double _t1224 = _t1*_t1223 + 0.2e1*_t428 + 0.2e1*_t430 + 0.2e1*_t463;
  const double _t1225 = _t182*_t781;
  const double _t1226 = _t182*_t790;
  const double _t1227 = _t181*_t793;
  const double _t1228 = _t178*_t46;
  const double _t1229 = -0.2e1*_t1228 + 0.2e1*_t180;
  const double _t1230 = _t1229*_t786;
  const double _t1231 = _t486*_t776;
  const double _t1232 = -_t486;
  const double _t1233 = _t1232*_t429;
  const double _t1234 = _t1163*_t181;
  const double _t1235 = 0.4e1*_t99;
  const double _t1236 = _t107*_t178;
  const double _t1237 = _t1236*_t434;
  const double _t1238 = _t1169*_t178;
  const double _t1239 = 0.2e1*_t482;
  const double _t1240 = _t1239 - 0.2e1*_t483;
  const double _t1241 = _t178*_t43;
  const double _t1242 = (0.1e1 / 0.2e1)*_t1178;
  const double _t1243 = _t62*_t641;
  const double _t1244 = _t1243*_t450;
  const double _t1249 = _t1188*_t453;
  const double _t1250 = _t260*_t264;
  const double _t1251 = _t159*_t452;
  const double _t1252 = (0.2e1 / 0.3e1)*_t1251;
  const double _t1253 = _t1250*_t1252;
  const double _t1258 = _t1199*_t472;
  const double _t1259 = (0.2e1 / 0.3e1)*_t1202;
  const double _t1260 = _t1208*_t1259;
  const double _t1261 = _t1208*_t30;
  const double _t1262 = _t1261*_t308;
  const double _t1263 = _t453*_t478;
  const double _t1264 = _t1177*_t473 + _t1183*_t478 + 0.3e1*_t1185 + _t1201*_t473 + _t1210*_t478 + _t1212 + _t1242*_t256 + _t1244*_t256 + _t1248*_t307 + _t1248*_t308 + _t1248*_t683 + _t1248*_t684 - _t1249 + _t1253 + _t1257*_t128 + _t1257*_t251 - _t1258 - _t1260 - _t1262 - _t1263*_t249 + _t235*_t475;
  const double _t1265 = _t178*_t659;
  const double _t1266 = _t178*_t908;
  const double _t1267 = _t178*_t688;
  const double _t1268 = 0.2e1*_t252;
  const double _t1269 = _t1268*_t480;
  const double _t1270 = _t1264*_t42;
  const double _t1271 = _t1265 - _t1266 + _t1267 + _t1269 - _t1270;
  const double _t1272 = _t1171*_t484 - _t1175*_t1241 - _t1235*_t1237 - _t1238*_t209 + _t1240*_t633 + _t1264*_t46 + _t1271*_t143 + _t178*_t618 + _t178*_t625 - _t179*_t272 + _t204*_t480 + _t484*_t634;
  const double _t1273 = _t113*_t1272;
  const double _t1274 = _t1159*_t486 + _t1225 + _t1226 + _t1227*_t943 + _t1230 + _t1231 + _t1233 + _t1234 + _t1273;
  const double _t1275 = _t170*_t933;
  const double _t1276 = _t170*_t942;
  const double _t1277 = _t1059*_t169;
  const double _t1278 = _t145*_t793;
  const double _t1279 = _t1278*_t169;
  const double _t1280 = _t1053*_t110;
  const double _t1281 = _t1157*_t1280;
  const double _t1282 = _t425*_t462;
  const double _t1283 = _t297*_t509;
  const double _t1284 = _t372*_t462;
  const double _t1285 = -_t509;
  const double _t1286 = _t1285*_t429;
  const double _t1287 = _t288*_t365;
  const double _t1288 = _t1287*_t169;
  const double _t1289 = _t107*_t138;
  const double _t1290 = _t1289*_t434;
  const double _t1291 = _t493*_t797;
  const double _t1292 = _t108*_t304;
  const double _t1293 = _t1169*_t161;
  const double _t1294 = 0.2e1*_t505;
  const double _t1295 = _t1294 - 0.2e1*_t506;
  const double _t1296 = _t102*_t363;
  const double _t1297 = _t434*_t802;
  const double _t1298 = _t1176*_t309;
  const double _t1299 = _t173*_t967;
  const double _t1300 = _t127*_t1299;
  const double _t1301 = _t82*_t965;
  const double _t1302 = _t1301*_t155;
  const double _t1303 = _t127*_t1302;
  const double _t1304 = _t127*_t967;
  const double _t1305 = _t1304*_t499;
  const double _t1306 = _hc1[1]*_t989;
  const double _t1307 = _hc1[1]*_t847;
  const double _t1308 = _t127*_t445;
  const double _t1309 = _t1308*_t160;
  const double _t1310 = _t30*_t498;
  const double _t1311 = _t1208*_t1310;
  const double _t1312 = _t1203*_t135;
  const double _t1313 = _t1202*_t1312;
  const double _t1314 = _t1207*_t135;
  const double _t1315 = _t1314*_t449;
  const double _t1316 = _t1189*_t478;
  const double _t1317 = _t135*_t95;
  const double _t1318 = _t1316*_t1317;
  const double _t1322 = _t332*_t442;
  const double _t1323 = _t332*_t446;
  const double _t1324 = _t257*_t332;
  const double _t1325 = _t1324*_t499;
  const double _t1326 = _t1093*_t441 + _t1094*_t441 + _t1180*_t309 - _t1186*_t351 - _t1204*_t1309 + _t128*_t1321 + _t1298*_t152 + (0.1e1 / 0.4e1)*_t1300 + _t1303*_t160 + (0.3e1 / 0.2e1)*_t1305 - _t1306*_t495 - _t1307*_t441 - 0.1e1 / 0.2e1*_t1311 - _t1313*_t160 - 0.1e1 / 0.2e1*_t1315 + _t1318 + _t1321*_t251 + _t1322*_t152 + _t1323*_t160 + (0.1e1 / 0.2e1)*_t1325 - _t135*_t455 + _t307*_t495 + _t308*_t495 + _t332*_t444 + _t441*_t833 + _t441*_t834 + _t495*_t683 + _t495*_t684;
  const double _t1327 = _t161*_t265;
  const double _t1328 = _t1327*_t839;
  const double _t1329 = _t161*_t852;
  const double _t1330 = _t314*_t456;
  const double _t1331 = _t252*_t503;
  const double _t1332 = _t1326*_t42;
  const double _t1333 = -_t1328 + _t1329 + _t1330 + _t1331 - _t1332 + _t135*_t458;
  const double _t1334 = -_t1290*_t433 - _t1291*_t161 - _t1292*_t1293 + _t1295*_t633 + _t1296*_t161 - _t1297*_t162 + _t1326*_t46 + _t1333*_t143 + _t161*_t796 + _t203*_t503 + _t301*_t456 - _t353*_t431 + _t382*_t460 + _t460*_t961 + _t507*_t801;
  const double _t1335 = _t113*_t1334;
  const double _t1336 = _t1*(_t1275 + _t1276 + _t1277 + _t1279 + _t1281 + _t1282 + _t1283 + _t1284 + _t1286 + _t1288 + _t1335) + _t464 + _t511;
  const double _t1337 = _t182*_t933;
  const double _t1338 = _t182*_t942;
  const double _t1339 = _t1059*_t181;
  const double _t1340 = _t1278*_t181;
  const double _t1341 = _t1229*_t1280;
  const double _t1342 = _t425*_t486;
  const double _t1343 = _t297*_t525;
  const double _t1344 = _t372*_t486;
  const double _t1345 = -_t525;
  const double _t1346 = _t1345*_t429;
  const double _t1347 = _t1287*_t181;
  const double _t1348 = 0.2e1*_t521;
  const double _t1349 = _t1348 - 0.2e1*_t522;
  const double _t1350 = _t1205*_t1308;
  const double _t1351 = _t1252*_t264;
  const double _t1352 = _t1317*_t1351;
  const double _t1355 = _t1093*_t472 + _t1094*_t472 + _t1244*_t309 - _t1263*_t351 + _t128*_t1354 + _t1298*_t473 + (0.1e1 / 0.2e1)*_t1300 + _t1303*_t478 + 0.3e1*_t1305 - _t1306*_t517 - _t1307*_t472 - _t1311 - _t1313*_t478 - _t1315 + _t1322*_t473 + _t1323*_t478 + _t1325 - _t135*_t479 - _t1350 + _t1352 + _t1354*_t251 + _t307*_t517 + _t308*_t517 + _t332*_t475 + _t472*_t833 + _t472*_t834 + _t517*_t683 + _t517*_t684;
  const double _t1356 = _t178*_t265;
  const double _t1357 = _t1356*_t839;
  const double _t1358 = _t178*_t852;
  const double _t1359 = _t314*_t480;
  const double _t1360 = _t252*_t519;
  const double _t1361 = _t1355*_t42;
  const double _t1362 = _t135*_t482 - _t1357 + _t1358 + _t1359 + _t1360 - _t1361;
  const double _t1363 = -_t1238*_t1292 - _t1241*_t1297 - _t1290*_t469 - _t1291*_t178 + _t1296*_t178 + _t1349*_t633 + _t1355*_t46 + _t1362*_t143 + _t178*_t796 - _t179*_t353 + _t203*_t519 + _t301*_t480 + _t382*_t484 + _t484*_t961 + _t523*_t801;
  const double _t1364 = _t113*_t1363;
  const double _t1365 = _t1042*_t170;
  const double _t1366 = _t1148*_t170;
  const double _t1367 = _t169*_t939;
  const double _t1368 = _t1053*_t145;
  const double _t1369 = _t1157*_t1368;
  const double _t1370 = _t372*_t509;
  const double _t1371 = _t1285*_t490;
  const double _t1372 = _t288*_t420;
  const double _t1373 = _t1372*_t169;
  const double _t1374 = _t493*_t958;
  const double _t1375 = _t1071*_t1169;
  const double _t1376 = 0.2e1*_t961;
  const double _t1377 = _t1076*_t142;
  const double _t1378 = _t102*_t418;
  const double _t1379 = 0.2e1*_t418;
  const double _t1380 = _t1379*_t434;
  const double _t1381 = _t1176*_t404;
  const double _t1383 = _t1182*_t404;
  const double _t1384 = _t404*_t813;
  const double _t1385 = _t1384*_t499;
  const double _t1386 = _t1316*_t405;
  const double _t1388 = _hc1[1]*_t402;
  const double _t1389 = _t392*_t442;
  const double _t1390 = _t1308*_t478;
  const double _t1391 = _t392*_t446;
  const double _t1392 = _t257*_t392;
  const double _t1393 = _t1392*_t499;
  const double _t1394 = _t1093*_t517 + _t1094*_t517 + _t1178*_t1382 + _t1180*_t404 - _t1186*_t400 - _t1186*_t405 + _t128*_t1387 - _t1310*_t1314 - _t1312*_t1390 + _t1381*_t152 + _t1383*_t160 + (0.3e1 / 0.2e1)*_t1385 + _t1386 + _t1387*_t251 - _t1388*_t495 + _t1389*_t152 + _t1391*_t160 + (0.1e1 / 0.2e1)*_t1393 + _t392*_t444 + _t517*_t833 + _t517*_t834;
  const double _t1395 = _t161*_t970;
  const double _t1396 = _t1031*_t161;
  const double _t1397 = _t161*_t993;
  const double _t1398 = 0.2e1*_t503;
  const double _t1399 = _t1394*_t42;
  const double _t1400 = _t1395 - _t1396 + _t1397 + _t1398*_t314 - _t1399;
  const double _t1401 = _t1295*_t1377 - _t1374*_t161 - _t1375*_t162 + _t1376*_t507 + _t1378*_t161 - _t1380*_t162 + _t1394*_t46 + _t1400*_t143 + _t161*_t954 + _t381*_t503 + _t382*_t507 - _t410*_t431;
  const double _t1402 = _t113*_t1401;
  const double _t1403 = _t1058*_t1367 + _t1365 + _t1366 + _t1369 + _t1370 + _t1371 + _t1373 + _t1402 + _t426*_t509;
  const double _t1404 = _t1*_t1403 + 0.2e1*_t489 + 0.2e1*_t491 + 0.2e1*_t510;
  const double _t1405 = _t1042*_t182;
  const double _t1406 = _t1148*_t182;
  const double _t1407 = _t181*_t939;
  const double _t1408 = _t1229*_t1368;
  const double _t1409 = _t372*_t525;
  const double _t1410 = _t1345*_t490;
  const double _t1411 = _t1372*_t181;
  const double _t1413 = _t1351*_t405;
  const double _t1417 = (0.2e1 / 0.3e1)*_t1308;
  const double _t1418 = _t1314*_t30;
  const double _t1419 = _t1093*_t1412 + _t1094*_t1412 + _t1242*_t404 + _t1244*_t404 - _t1263*_t400 - _t1263*_t405 + _t128*_t1416 - _t1314*_t1417 + _t1381*_t473 + _t1383*_t478 + 0.3e1*_t1385 - _t1388*_t517 + _t1389*_t473 + _t1391*_t478 + _t1393 + _t1412*_t833 + _t1412*_t834 + _t1413 + _t1416*_t251 - _t1418*_t834 + _t392*_t475;
  const double _t1420 = _t178*_t970;
  const double _t1421 = _t1031*_t178;
  const double _t1422 = _t178*_t993;
  const double _t1423 = 0.2e1*_t519;
  const double _t1424 = _t1419*_t42;
  const double _t1425 = _t1420 - _t1421 + _t1422 + _t1423*_t314 - _t1424;
  const double _t1426 = -_t1241*_t1375 - _t1241*_t1380 + _t1349*_t1377 - _t1374*_t178 + _t1376*_t523 + _t1378*_t178 + _t1419*_t46 + _t1425*_t143 + _t178*_t954 - _t179*_t410 + _t381*_t519 + _t382*_t523;
  const double _t1427 = _t113*_t1426;
  const double _t1428 = _t1058*_t1407 + _t1405 + _t1406 + _t1408 + _t1409 + _t1410 + _t1411 + _t1427 + _t426*_t525;
  const double _t1429 = _t170*_t793;
  const double _t1430 = _t1429*_t169;
  const double _t1431 = _t297*_t560;
  const double _t1432 = _t110*_t785;
  const double _t1433 = _t1157*_t169;
  const double _t1434 = _t1432*_t1433;
  const double _t1435 = -_t560;
  const double _t1436 = _t1435*_t429;
  const double _t1437 = 0.2e1*_t528;
  const double _t1438 = _t530*_t537;
  const double _t1439 = _t167*_t99;
  const double _t1440 = _t434*_t530;
  const double _t1441 = _t535*_t620;
  const double _t1442 = 0.6e1*_t1441;
  const double _t1443 = _t108*_t530;
  const double _t1444 = 0.2e1*_t435;
  const double _t1445 = _t102*_t161;
  const double _t1446 = 0.2e1*_t1445;
  const double _t1447 = 0.4e1*_t434;
  const double _t1448 = _t162*_t460;
  const double _t1454 = _t542*_t967;
  const double _t1455 = _t1176*_t80;
  const double _t1456 = _t155*_t569;
  const double _t1457 = _t1456*_t449;
  const double _t1458 = _t155*_t642;
  const double _t1459 = _t1458*_t551;
  const double _t1460 = _t1459*_t80;
  const double _t1461 = _t155*_t552;
  const double _t1462 = _t1204*_t556;
  const double _t1463 = (0.1e1 / 0.16e2)*_t1462;
  const double _t1464 = _t1204*_t445;
  const double _t1465 = _t1464*_t552;
  const double _t1467 = _t1466*_t454;
  const double _t1469 = _t155*_t30;
  const double _t1470 = _t1469*_t967;
  const double _t1471 = _t442*_t473;
  const double _t1472 = _t257*_t441;
  const double _t1473 = _t446*_t478;
  const double _t1474 = _t1471*_t441 + _t1472*_t499 + _t1473*_t441 + _t441*_t475;
  const double _t1475 = _t128*_t1452 + _t1301*_t1461 + _t1452*_t251 - _t1453*_t443 - _t1453*_t448 + (0.1e1 / 0.32e2)*_t1454 + _t1455*_t543 - 0.1e1 / 0.4e1*_t1457 + (0.1e1 / 0.8e1)*_t1460 - _t1463 - _t1465 + _t1467 + _t1468*_t1470 + _t1474 - _t476*_t553;
  const double _t1476 = _t252*_t557;
  const double _t1477 = _t1475*_t42;
  const double _t1478 = _t1476 - _t1477;
  const double _t1479 = -_t1166*_t1440 - _t1217*_t431 + _t143*_t1478 + _t1438*_t99 - _t1439*_t557 + _t1442*_t1443 - _t1444*_t557 + _t1446*_t460 - _t1447*_t1448 + _t1475*_t46 + _t203*_t557;
  const double _t1480 = _t113*_t1479;
  const double _t1481 = _t1430 + _t1431 + _t1434 + _t1436 + _t1437*_t462 + _t1480;
  const double _t1482 = _t529 + _t561;
  const double _t1483 = _t1*_t1481 + _t1482;
  const double _t1484 = _t1229*_t1432;
  const double _t1485 = _t1484*_t169;
  const double _t1486 = _t1429*_t181;
  const double _t1487 = _t161*_t566;
  const double _t1488 = _t161*_t178;
  const double _t1489 = _t1442*_t1488;
  const double _t1490 = 0.2e1*_t572;
  const double _t1491 = _t102*_t178;
  const double _t1492 = _t434*_t494;
  const double _t1493 = _t178*_t460;
  const double _t1494 = _t43*_t434;
  const double _t1495 = 0.2e1*_t1494;
  const double _t1499 = _t442*_t472;
  const double _t1500 = _t1455*_t542;
  const double _t1501 = _t257*_t472;
  const double _t1502 = (0.1e1 / 0.2e1)*_t499;
  const double _t1503 = _t160*_t446;
  const double _t1505 = (0.1e1 / 0.8e1)*_t1462;
  const double _t1506 = _t1464*_t1504;
  const double _t1507 = _t454*_t570;
  const double _t1508 = _t1470*_t551;
  const double _t1509 = _t128*_t1497 + _t1302*_t1504 + (0.1e1 / 0.16e2)*_t1454 - 0.1e1 / 0.2e1*_t1457 + (0.1e1 / 0.4e1)*_t1460 + _t1474 + _t1497*_t251 - _t1498*_t443 - _t1498*_t448 + _t1499*_t152 + (0.1e1 / 0.48e2)*_t1500 + _t1501*_t1502 + _t1503*_t472 - _t1505 - _t1506 + _t1507 + (0.3e1 / 0.8e1)*_t1508 + _t444*_t472 - _t447*_t570;
  const double _t1510 = _t252*_t572;
  const double _t1511 = _t1509*_t42;
  const double _t1512 = _t1510 - _t1511;
  const double _t1513 = _t108*_t1489 - 0.4e1*_t1165*_t1236 + _t143*_t1512 - _t1439*_t572 + _t1445*_t484 + _t1487*_t99 - _t1490*_t435 + _t1491*_t460 - _t1492*_t484 - _t1493*_t1495 + _t1509*_t46 - _t179*_t456 + _t203*_t572 - _t431*_t480;
  const double _t1514 = _t113*_t1513;
  const double _t1515 = _t297*_t574;
  const double _t1516 = -_t574;
  const double _t1517 = _t1516*_t429;
  const double _t1518 = _t462*_t563;
  const double _t1519 = _t486*_t528;
  const double _t1520 = _t1514 + _t1515 + _t1517 + _t1518 + _t1519;
  const double _t1521 = _t1485 + _t1486 + _t1520;
  const double _t1522 = _t564 + _t575;
  const double _t1523 = _t182*_t793;
  const double _t1524 = _t1523*_t181;
  const double _t1525 = _t297*_t583;
  const double _t1526 = _t1484*_t181;
  const double _t1527 = -_t583;
  const double _t1528 = _t1527*_t429;
  const double _t1529 = 0.2e1*_t563;
  const double _t1530 = _t434*_t578;
  const double _t1531 = _t1442*_t578;
  const double _t1532 = 0.2e1*_t1491;
  const double _t1533 = _t178*_t484;
  const double _t1534 = _t1533*_t43;
  const double _t1540 = (0.1e1 / 0.3e1)*_t474;
  const double _t1542 = _t445*_t450;
  const double _t1543 = (0.2e1 / 0.3e1)*_t1542;
  const double _t1545 = _t258*_t472;
  const double _t1546 = _t1464*_t1541;
  const double _t1548 = _t1547*_t454;
  const double _t1549 = (0.1e1 / 0.4e1)*_t1462;
  const double _t1550 = _t128*_t1537 + _t1302*_t1541 + (0.1e1 / 0.8e1)*_t1454 - _t1457 + (0.1e1 / 0.2e1)*_t1460 + _t1499*_t1538 + (0.1e1 / 0.24e2)*_t1500 + (0.3e1 / 0.4e1)*_t1508 + _t1537*_t251 - _t1539*_t443 - _t1539*_t448 + _t1540*_t472 + _t1543*_t472 - _t1544*_t476 + _t1545*_t499 - _t1546 + _t1548 - _t1549;
  const double _t1551 = _t252*_t581;
  const double _t1552 = _t1550*_t42;
  const double _t1553 = _t1551 - _t1552;
  const double _t1554 = _t108*_t1531 - _t1166*_t1530 + _t143*_t1553 - _t1439*_t581 - _t1444*_t581 - _t1447*_t1534 + _t1532*_t484 + _t1550*_t46 + _t203*_t581 - _t480*_t565 + _t579*_t99;
  const double _t1555 = _t113*_t1554;
  const double _t1556 = _t1524 + _t1525 + _t1526 + _t1528 + _t1529*_t486 + _t1555;
  const double _t1557 = _t577 + _t584;
  const double _t1558 = _t1157*_t181;
  const double _t1559 = _t1432*_t1558;
  const double _t1560 = _t1523*_t169;
  const double _t1561 = _t1520 + _t1559 + _t1560;
  const double _t1562 = _t575 + _t585;
  const double _t1563 = _t170*_t939;
  const double _t1564 = _t1563*_t169;
  const double _t1565 = _t425*_t560;
  const double _t1566 = _t145*_t785;
  const double _t1567 = _t1433*_t1566;
  const double _t1568 = _t1435*_t490;
  const double _t1569 = _t415*_t536;
  const double _t1570 = _t138*_t167;
  const double _t1571 = 0.4e1*_t142;
  const double _t1572 = _t1442*_t538;
  const double _t1573 = 0.2e1*_t516;
  const double _t1574 = _t1447*_t162;
  const double _t1579 = _t1578*_t813;
  const double _t1580 = _t1176*_t543;
  const double _t1581 = _t1310*_t1456;
  const double _t1582 = _t157*_t497;
  const double _t1583 = _t127*_t1459;
  const double _t1584 = _t1182*_t127;
  const double _t1585 = _t1312*_t556;
  const double _t1586 = _t1312*_t445;
  const double _t1587 = _t30*_t813;
  const double _t1588 = _t155*_t1587;
  const double _t1590 = _t257*_t495;
  const double _t1591 = _t1471*_t495 + _t1473*_t495 + _t1590*_t499 + _t475*_t495;
  const double _t1592 = _t127*_t1580 + _t128*_t1577 - _t1453*_t496 - _t1453*_t498 + _t1466*_t501 + _t1577*_t251 + (0.1e1 / 0.32e2)*_t1579 - 0.1e1 / 0.4e1*_t1581 - _t1582*_t553 + (0.1e1 / 0.8e1)*_t1583 + _t1584*_t552 - 0.1e1 / 0.16e2*_t1585 - _t1586*_t552 + _t1588*_t1589 + _t1591;
  const double _t1593 = _t314*_t557;
  const double _t1594 = _t1592*_t42;
  const double _t1595 = _t1593 - _t1594;
  const double _t1596 = -_t1398*_t431 + _t142*_t1572 + _t143*_t1595 - _t1440*_t1571 + _t1446*_t507 + _t1569*_t530 - _t1570*_t557 - _t1573*_t557 - _t1574*_t507 + _t1592*_t46 + _t301*_t557;
  const double _t1597 = _t113*_t1596;
  const double _t1598 = _t1437*_t509 + _t1564 + _t1565 + _t1567 + _t1568 + _t1597;
  const double _t1599 = _t1*_t1598 + _t1482;
  const double _t1600 = _t1229*_t1566;
  const double _t1601 = _t1600*_t169;
  const double _t1602 = _t1563*_t181;
  const double _t1603 = _t1165*_t178;
  const double _t1604 = _t142*_t162;
  const double _t1605 = _t1442*_t178;
  const double _t1606 = 0.2e1*_t523;
  const double _t1607 = _t162*_t434;
  const double _t1608 = 0.2e1*_t507;
  const double _t1609 = _t1241*_t434;
  const double _t1611 = _t442*_t517;
  const double _t1612 = _t1176*_t1578;
  const double _t1613 = _t257*_t517;
  const double _t1614 = _t1588*_t551;
  const double _t1615 = _t127*_t1614;
  const double _t1616 = _t128*_t1610 - _t1498*_t496 - _t1498*_t498 + _t1502*_t1613 + _t1503*_t517 + _t1504*_t1584 - _t1504*_t1586 + _t152*_t1611 + (0.1e1 / 0.16e2)*_t1579 - 0.1e1 / 0.2e1*_t1581 + (0.1e1 / 0.4e1)*_t1583 - 0.1e1 / 0.8e1*_t1585 + _t1591 + _t1610*_t251 + (0.1e1 / 0.48e2)*_t1612 + (0.3e1 / 0.8e1)*_t1615 + _t444*_t517 - _t497*_t570 + _t501*_t570;
  const double _t1617 = _t314*_t572;
  const double _t1618 = _t1616*_t42;
  const double _t1619 = _t1617 - _t1618;
  const double _t1620 = _t143*_t1619 + _t1445*_t523 + _t1488*_t1569 - _t1490*_t516 + _t1491*_t507 - _t1570*_t572 - _t1571*_t1603 + _t1604*_t1605 - _t1606*_t1607 - _t1608*_t1609 + _t1616*_t46 - _t179*_t503 + _t301*_t572 - _t431*_t519;
  const double _t1621 = _t113*_t1620;
  const double _t1622 = _t425*_t574;
  const double _t1623 = _t1516*_t490;
  const double _t1624 = _t509*_t563;
  const double _t1625 = _t525*_t528;
  const double _t1626 = _t1621 + _t1622 + _t1623 + _t1624 + _t1625;
  const double _t1627 = _t1601 + _t1602 + _t1626;
  const double _t1628 = _t182*_t939;
  const double _t1629 = _t1628*_t181;
  const double _t1630 = _t425*_t583;
  const double _t1631 = _t1600*_t181;
  const double _t1632 = _t1527*_t490;
  const double _t1633 = _t1531*_t43;
  const double _t1634 = _t1241*_t1447;
  const double _t1636 = _t258*_t517;
  const double _t1637 = _t128*_t1635 + _t1538*_t1611 - _t1539*_t496 - _t1539*_t498 + _t1540*_t517 + _t1541*_t1584 - _t1541*_t1586 + _t1543*_t517 - _t1544*_t1582 + _t1547*_t501 + (0.1e1 / 0.8e1)*_t1579 - _t1581 + (0.1e1 / 0.2e1)*_t1583 - 0.1e1 / 0.4e1*_t1585 + (0.1e1 / 0.24e2)*_t1612 + (0.3e1 / 0.4e1)*_t1615 + _t1635*_t251 + _t1636*_t499;
  const double _t1638 = _t314*_t581;
  const double _t1639 = _t1637*_t42;
  const double _t1640 = _t1638 - _t1639;
  const double _t1641 = _t142*_t1633 - _t1423*_t179 + _t143*_t1640 - _t1530*_t1571 + _t1532*_t523 + _t1569*_t578 - _t1570*_t581 - _t1573*_t581 - _t1634*_t523 + _t1637*_t46 + _t301*_t581;
  const double _t1642 = _t113*_t1641;
  const double _t1643 = _t1529*_t525 + _t1629 + _t1630 + _t1631 + _t1632 + _t1642;
  const double _t1644 = _t1558*_t1566;
  const double _t1645 = _t1628*_t169;
  const double _t1646 = _t1626 + _t1644 + _t1645;
  const double _t1647 = _t1433*_t785;
  const double _t1648 = _t1647*_t170;
  const double _t1649 = _t170*_t288;
  const double _t1650 = _t1435*_t1649;
  const double _t1651 = _t1437*_t560;
  const double _t1652 = (_t161 * _t161 * _t161);
  const double _t1653 = 0.6e1*_t1652;
  const double _t1655 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t1657 = _t1654*_t1655*_t1656*_t263*_t620;
  const double _t1658 = _t1657*_t43;
  const double _t1659 = 0.6e1*_t431;
  const double _t1663 = _t1176*_t1662;
  const double _t1664 = _t544*_t813;
  const double _t1667 = _t442*_t541;
  const double _t1668 = _t1666*_t1667;
  const double _t1672 = _t149*_t1671;
  const double _t1673 = _t1666*_t548;
  const double _t1677 = _t155*_t1675;
  const double _t1678 = _t1181*_t1677;
  const double _t1680 = _t1679*_t446;
  const double _t1681 = _t155*_t1669;
  const double _t1682 = _t158*_t1681;
  const double _t1683 = _t153*_t1682;
  const double _t1684 = _t1664*_t1674;
  const double _t1685 = _t1469*_t1684;
  const double _t1686 = (0.3e1 / 0.32e2)*_t155;
  const double _t1687 = _t1679*_t555;
  const double _t1688 = _t1458*_t1676 + (0.1e1 / 0.768e3)*_t1663 + _t1664*_t1665 - 0.1e1 / 0.64e2*_t1668 + (0.1e1 / 0.16e2)*_t1672 - 0.1e1 / 0.64e2*_t1673 + (0.1e1 / 0.384e3)*_t1678 - 0.1e1 / 0.32e2*_t1680 + (0.1e1 / 0.8e1)*_t1683 + (0.3e1 / 0.128e3)*_t1685 - _t1686*_t1687;
  const double _t1689 = -_hc2[0]*_t1688*_t34*_t36*_t45 - 0.6e1*_t161*_t205*_t43*_t532*_t533*_t534*_t557*_t85 - 0.6e1*_t1652*_t205*_t532*_t533*_t534*_t85 + _t1653*_t1658 + _t1659*_t557 + _t1688*_t559;
  const double _t1690 = -_t1689;
  const double _t1691 = _t113*_t1690;
  const double _t1692 = _t1*_t1648 + _t1*_t1650 + _t1*_t1651 + _t1*_t1691;
  const double _t1693 = _t169*_t170;
  const double _t1694 = _t1229*_t785;
  const double _t1695 = _t1693*_t1694;
  const double _t1696 = 0.6e1*_t1657;
  const double _t1697 = _t178*_t538;
  const double _t1698 = 0.4e1*_t572;
  const double _t1699 = _t1661*_t1664;
  const double _t1700 = _t1458*_t1675;
  const double _t1701 = _t1679*_t554;
  const double _t1702 = _t155*_t1687;
  const double _t1703 = (0.1e1 / 0.384e3)*_t1663 - 0.1e1 / 0.32e2*_t1668 + (0.1e1 / 0.8e1)*_t1672 - 0.1e1 / 0.32e2*_t1673 + (0.1e1 / 0.192e3)*_t1678 + (0.1e1 / 0.4e1)*_t1683 + (0.3e1 / 0.64e2)*_t1685 + (0.1e1 / 0.128e3)*_t1699 + (0.1e1 / 0.32e2)*_t1700 - _t1701*_t445 - 0.3e1 / 0.16e2*_t1702;
  const double _t1704 = -_hc2[0]*_t1703*_t34*_t36*_t45 - 0.4e1*_t161*_t205*_t43*_t532*_t533*_t534*_t572*_t85 + _t1696*_t1697 + _t1698*_t431 + _t1703*_t559 - 0.2e1*_t178*_t205*_t43*_t532*_t533*_t534*_t557*_t85 - 0.6e1*_t178*_t205*_t530*_t532*_t533*_t534*_t85 + _t557*_t565;
  const double _t1705 = -_t1704;
  const double _t1706 = _t113*_t1705;
  const double _t1707 = _t1*_t1706;
  const double _t1708 = _t1516*_t1649;
  const double _t1709 = _t560*_t563;
  const double _t1710 = _t528*_t574;
  const double _t1711 = _t1*_t1710;
  const double _t1712 = _t1*_t1708 + _t1*_t1709 + _t1707 + _t1711;
  const double _t1713 = _t1694*_t181;
  const double _t1714 = _t170*_t1713;
  const double _t1715 = _t1527*_t1649;
  const double _t1716 = _t563*_t574;
  const double _t1717 = _t1*_t1716;
  const double _t1718 = _t162*_t578;
  const double _t1719 = 0.2e1*_t431;
  const double _t1720 = _t1675*_t642;
  const double _t1721 = _t1686*_t30;
  const double _t1722 = (0.1e1 / 0.192e3)*_t1663 - 0.1e1 / 0.16e2*_t1668 + (0.1e1 / 0.4e1)*_t1672 - 0.1e1 / 0.16e2*_t1673 + (0.1e1 / 0.96e2)*_t1678 - 0.1e1 / 0.8e1*_t1680 + (0.1e1 / 0.2e1)*_t1683 + _t1684*_t1721 + (0.1e1 / 0.64e2)*_t1699 - 0.3e1 / 0.8e1*_t1702 + _t1720*_t554;
  const double _t1723 = -_hc2[0]*_t1722*_t34*_t36*_t45 - 0.2e1*_t161*_t205*_t43*_t532*_t533*_t534*_t581*_t85 - 0.6e1*_t161*_t205*_t532*_t533*_t534*_t578*_t85 + _t1696*_t1718 + _t1698*_t179 + _t1719*_t581 + _t1722*_t559 - 0.4e1*_t178*_t205*_t43*_t532*_t533*_t534*_t572*_t85;
  const double _t1724 = -_t1723;
  const double _t1725 = _t113*_t1724;
  const double _t1726 = _t1*_t1725;
  const double _t1727 = _t1558*_t785;
  const double _t1728 = _t170*_t1727;
  const double _t1729 = _t1713*_t182;
  const double _t1730 = _t182*_t288;
  const double _t1731 = _t1527*_t1730;
  const double _t1732 = _t1529*_t583;
  const double _t1733 = (_t178 * _t178 * _t178);
  const double _t1734 = 0.6e1*_t1733;
  const double _t1735 = 0.6e1*_t179;
  const double _t1736 = (0.1e1 / 0.96e2)*_t1663 - 0.1e1 / 0.8e1*_t1668 + (0.1e1 / 0.2e1)*_t1672 - 0.1e1 / 0.8e1*_t1673 + (0.1e1 / 0.48e2)*_t1678 - 0.1e1 / 0.4e1*_t1680 + _t1683 + (0.3e1 / 0.16e2)*_t1685 + (0.1e1 / 0.32e2)*_t1699 + (0.1e1 / 0.8e1)*_t1700 - 0.3e1 / 0.4e1*_t1702;
  const double _t1737 = -_hc2[0]*_t1736*_t34*_t36*_t45 + _t1658*_t1734 - 0.6e1*_t1733*_t205*_t532*_t533*_t534*_t85 + _t1735*_t581 + _t1736*_t559 - 0.6e1*_t178*_t205*_t43*_t532*_t533*_t534*_t581*_t85;
  const double _t1738 = -_t1737;
  const double _t1739 = _t113*_t1738;
  const double _t1740 = _t1727*_t182;
  const double _t1741 = _t528*_t583;
  const double _t1742 = _t1516*_t1730;
  const double _t1743 = _t1647*_t182;
  const double _t1744 = _t1435*_t1730;
  const double _t1745 = -0.56e2 / 0.27e2*_t186*_t589;
  const double _t1746 = _t187*_t593;
  const double _t1748 = _t621*_t622;
  const double _t1749 = _t1748*_t208;
  const double _t1750 = pow(_t44, -0.5e1);
  const double _t1751 = _t1750*_t41;
  const double _t1752 = _t1751*_t623;
  const double _t1753 = 0.6e1*_t272;
  const double _t1754 = _t282*_t617;
  const double _t1755 = 0.8e1*_t99;
  const double _t1756 = _t206*_t632;
  const double _t1757 = _t107*_t1756;
  const double _t1758 = _t209*_t621;
  const double _t1759 = _t1072*_t622;
  const double _t1760 = _t208*_t282;
  const double _t1761 = _t108*_t1748;
  const double _t1762 = _t1076*_t282;
  const double _t1763 = 0.3e1*_t632;
  const double _t1764 = 0.4e1*_t203;
  const double _t1765 = _t647*_t748;
  const double _t1766 = 0.12e2*_t652;
  const double _t1767 = _t748*_t95;
  const double _t1768 = _t1767*_t805;
  const double _t1769 = _t1768*_t691;
  const double _t1770 = 0.12e2*_t628;
  const double _t1771 = 0.6e1*_t99;
  const double _t1773 = _hc1[4]*_t62;
  const double _t1774 = 0.8e1*_hc1[3];
  const double _t1775 = _hc1[1]*_t1774;
  const double _t1776 = ((_hc1[2]) * (_hc1[2]));
  const double _t1777 = 0.6e1*_t1776;
  const double _t1778 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t1779 = _t1778*_t640;
  const double _t1780 = _hc1[4]*_t129;
  const double _t1781 = 0.144e3*_t257;
  const double _t1782 = _t1781*_t42*_t442;
  const double _t1783 = _hc1[1]*_hc1[3];
  const double _t1784 = 0.48e2*_t269;
  const double _t1785 = _t1783*_t1784;
  const double _t1786 = _t1776*_t645;
  const double _t1787 = (_t95 * _t95 * _t95 * _t95);
  const double _t1788 = 0.24e2*(_t86 * _t86 * _t86 * _t86)/pow(_t39, 0.5e1);
  const double _t1789 = _t1787*_t1788;
  const double _t1791 = _t103*_t647;
  const double _t1792 = 0.16e2*_t665;
  const double _t1793 = _t252*_t636;
  const double _t1794 = 0.96e2*_t642;
  const double _t1795 = _hc1[3]*_t841;
  const double _t1796 = _t41*_t647;
  const double _t1797 = _t1796*_t264;
  const double _t1798 = 0.32e2*_t665;
  const double _t1799 = 0.96e2*_t652;
  const double _t1800 = _t30*_t646;
  const double _t1801 = 0.24e2*_t822;
  const double _t1802 = _t555*_t659;
  const double _t1804 = 0.48e2*_t628;
  const double _t1805 = _t1781*_t30;
  const double _t1806 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t52;
  const double _t1807 = _t33*_t34*_t36*(-_t1806 - 0.3e1*_t673) - 0.3e1*_t94;
  const double _t1808 = -_t674 - 0.2e1*_t88;
  const double _t1809 = (_t1808 * _t1808);
  const double _t1810 = _t256*_t637;
  const double _t1816 = _t256*_t812;
  const double _t1817 = _t628*_t675;
  const double _t1818 = (_t249 * _t249);
  const double _t1819 = _t256*_t643;
  const double _t1820 = _t256*_t644;
  const double _t1821 = _t256*_t814;
  const double _t1823 = _hc1[1]*_t659;
  const double _t1824 = _t153*_t1822;
  const double _t1825 = _t555*_t688;
  const double _t1827 = _hc0[1]*(_t1826*_t191 - _t190);
  const double _t1828 = _hc0[9]*_t53;
  const double _t1829 = -0.1e1 / 0.12e2*_t1828;
  const double _t1830 = _hc0[6]*_t672;
  const double _t1831 = _t672*(_hc0[2]*_t672 + _t196);
  const double _t1832 = -0.6e1*_t237*_t754 - 0.3e1*_t241 - 0.3e1*_t247 + _t33*_t34*_t36*(-0.3e1*_t1827 - 0.3e1*_t1831 + _t2*_t4*_t52*(_t1829 + (0.1e1 / 0.2e1)*_t1830) - _t587);
  const double _t1833 = _t186*_t594;
  const double _t1834 = -0.1e1 / 0.18e2*_t1828;
  const double _t1836 = -_t1835*_t754 + _t33*_t34*_t36*(-0.2e1*_t1827 - 0.2e1*_t1831 - _t1833 + _t2*_t4*_t52*((0.1e1 / 0.3e1)*_t1830 + _t1834)) - _t690;
  const double _t1837 = -0.1e1 / 0.36e2*_t1828;
  const double _t1838 = -_t248 + _t33*_t34*_t36*(-_t1827 - _t1831 - _t189 + _t2*_t4*_t52*((0.1e1 / 0.6e1)*_t1830 + _t1837)) - _t754*_t883;
  const double _t1839 = _t262*_t653;
  const double _t1840 = _t259*_t682;
  const double _t1841 = _t258*_t682;
  const double _t1842 = 0.16e2*_t252;
  const double _t1843 = _t1202*_t235;
  const double _t1844 = _t1202*_t682;
  const double _t1845 = 0.48e2*_t836;
  const double _t1847 = _t252*_t842;
  const double _t1848 = _t691*_t838;
  const double _t1849 = 0.32e2*_t264;
  const double _t1850 = _t81*_t82;
  const double _t1851 = _t1849*_t1850;
  const double _t1852 = _t249*_t838;
  const double _t1853 = _t691*_t97;
  const double _t1854 = _t1087*_t685;
  const double _t1855 = _t249*_t691;
  const double _t1857 = _hc1[2]*_t984;
  const double _t1865 = _hc1[2]*_t990;
  const double _t1866 = 0.16e2*_t153;
  const double _t1867 = _t103*_t744;
  const double _t1868 = -0.2e1*_t727 - 0.6e1*_t729 - 0.2e1*_t732 - 0.4e1*_t734 - 0.6e1*_t736 - 0.6e1*_t737 - 0.2e1*_t742 - 0.2e1*_t743;
  const double _t1869 = _t744*_t805;
  const double _t1898 = 0.4e1*_t873;
  const double _t1899 = _t240*_t244;
  const double _t1900 = _t240*_t735;
  const double _t1901 = 0.4e1*_t880;
  const double _t1902 = 0.6e1*_t202;
  const double _t1903 = _t738*_t740;
  const double _t1904 = _t1903*_t90;
  const double _t1906 = _t61*_t739;
  const double _t1908 = _hc0[0]*_t37/pow(_t21, 0.7e1);
  const double _t1909 = _t1905*_t1908;
  const double _t1910 = (0.140e3 / 0.81e2)*_t186/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1913 = _t589*_t593;
  const double _t1916 = _hc0[9]*_t1915;
  const double _t1917 = -_t1916;
  const double _t1918 = _hc0[12]*_t602;
  const double _t1919 = -_hc0[14]*_t54;
  const double _t1920 = -_hc0[13]*_t54;
  const double _t1921 = _hc0[11]*_t59 + _t1920;
  const double _t1922 = _hc0[10]*_t602;
  const double _t1923 = _hc0[11]*_t54;
  const double _t1924 = _hc0[8]*_t59 - _t1923;
  const double _t1925 = _hc0[7]*_t194 - _t1921*_t54 + _t1922 + _t1924*_t59;
  const double _t1926 = _hc0[6]*_t1915;
  const double _t1927 = -_t1926;
  const double _t1928 = _hc0[7]*_t602;
  const double _t1929 = -_hc0[8]*_t54;
  const double _t1930 = _hc0[1]*(-_t1911 + _t1912) + _t1910 - 0.14e2 / 0.9e1*_t1913 + _t1914*_t614 + 0.3e1*_t194*_t608 + 0.3e1*_t197*_t600 - _t54*(_hc0[6]*_t600 + _t1061*_t613 + _t1917 + _t1925*_t59 - _t54*(_hc0[10]*_t194 + _t1918 + _t1921*_t59 - _t54*(_hc0[13]*_t59 + _t1919)) + _t605*_t610) + _t59*(_hc0[2]*_t600 + _t1061*_t605 - _t1925*_t54 + _t1927 + _t59*(_hc0[3]*_t194 - _t1924*_t54 + _t1928 + _t59*(_hc0[4]*_t59 + _t1929)) + _t607*_t610);
  const double _t1931 = -_t1835*_t616 + _t1897*_t93 - _t1898*_t726 - 0.3e1*_t1899*_t730 - 0.8e1*_t1900*_t245 - _t1901*_t730 - _t1902*_t1907 - _t1902*_t728 - 0.3e1*_t1903*_t240*_t245 - 0.2e1*_t1904*_t730 - 0.4e1*_t1905*_t1906 - _t1909*(-0.3e1*_t69 - 0.3e1*_t72) - _t1930*_t38 - 0.3e1*_t726*_t733 - _t731*(-0.2e1*_t704 - 0.2e1*_t712) - _t741*(-0.5e1 / 0.2e1*_t218 - 0.5e1 / 0.2e1*_t222);
  const double _t1932 = -_t1087*_t1822*_t1823 + _t128*_t1896 - _t136*_t1787 - _t136*_t1818 - _t136*_t1931 + _t1772*_t1773 + _t1772*_t1775 + _t1772*_t1777 + _t1772*_t1779 + _t1772*_t1780 + _t1772*_t1782 + _t1772*_t1785 + _t1772*_t1786 + _t1787*_t407 - _t1787*_t977 + _t1789*_t96 + _t1790*_t258 + _t1790*_t259 + _t1790*_t267 + _t1790*_t310 - _t1791*_t1792 - _t1793*_t1794 - _t1793*_t1795 - _t1796*_t1799*_t665 + _t1797*_t1798 + _t1798*_t1817 - 0.144e3*_t1800*_t252 - _t1801*_t659 - _t1801*_t688 - _t1802*_t1803 - _t1803*_t1825 + _t1804*_t1824 + _t1804*_t822 + _t1805*_t256*_t628 - _t1807*_t654 + _t1808*_t1853*_t805 + _t1808*_t693 + _t1809*_t266 + _t1810*_t1815 + _t1810*_t235 + _t1810*_t682 + _t1815*_t1816 + _t1815*_t1819 + _t1815*_t1820 + _t1815*_t1821 + _t1816*_t235 + _t1816*_t682 + _t1818*_t407 + _t1819*_t235 + _t1819*_t682 + _t1820*_t235 + _t1820*_t682 + _t1821*_t235 + _t1821*_t682 - _t1832*_t1839 - _t1832*_t261 + _t1832*_t266 - _t1836*_t1839 - _t1836*_t261 + _t1836*_t262*_t805 - _t1838*_t1839 - _t1838*_t261 + _t1838*_t266 + _t1840*_t235 + _t1841*_t235 - _t1842*_t1843 - _t1842*_t1844 - _t1845*_t235 - _t1845*_t682 + _t1846*_t267 + _t1846*_t310 - _t1847*_t249 - _t1847*_t691 + _t1848*_t1851 + _t1851*_t1852 - _t1854*_t688 + _t1855*_t407 + _t1856*_t1857 + _t1856*_t1865 + _t1856*_t987 + _t1856*_t992 + _t1864*_t307 + _t1864*_t308 + _t1864*_t683 + _t1864*_t684 - _t1866*_t252*_t724 - _t1867*_t842 + _t1868*_t318 - _t1868*_t98 + _t1869*_t97 + _t1896*_t251 - _t250*_t691 + _t649*_t675 - _t654*_t675 - 0.2e1*_t744*_t98;
  const double _t1933 = _t653*_t903;
  const double _t1934 = 0.4e1*_t1791;
  const double _t1935 = 0.8e1*_t757;
  const double _t1936 = 0.24e2*_t652;
  const double _t1937 = _t1796*_t1936;
  const double _t1938 = _t1755*_t264;
  const double _t1939 = _t103*_t755;
  const double _t1940 = _t253*_t658;
  const double _t1941 = _t128*_t1822 - _t136*_t1838 + _t1822*_t251 - _t1939*_t1940 + _t271;
  const double _t1942 = _t1047*_t717;
  const double _t1943 = _t292*_t73;
  const double _t1945 = _t293*_t717;
  const double _t1946 = 0.4e1*_t297;
  const double _t1947 = _t296*_t725;
  const double _t1948 = 0.4e1*_t110;
  const double _t1949 = 0.6e1*_t284;
  const double _t1950 = _t1432*_t770;
  const double _t1951 = _t289*_t785;
  const double _t1952 = _t1951*_t783;
  const double _t1953 = 0.3e1*_t284;
  const double _t1954 = _t294*_t788;
  const double _t1955 = _t1954*_t73;
  const double _t1956 = _t789*_t89;
  const double _t1957 = _t1956*_t717;
  const double _t1958 = _t239*_t792;
  const double _t1959 = 0.6e1*_t290;
  const double _t1960 = _t289*_t793;
  const double _t1961 = _t290*_t783;
  const double _t1962 = _t50/(_t111 * _t111 * _t111 * _t111);
  const double _t1963 = _t1961*_t1962;
  const double _t1964 = _t115*_t784;
  const double _t1965 = _t1964*_t89;
  const double _t1966 = _t21*_t287*_t49;
  const double _t1967 = _t1966*_t294;
  const double _t1968 = _t208*_t800;
  const double _t1969 = 0.4e1*_t140;
  const double _t1970 = -0.4e1*_t141 + _t1969;
  const double _t1971 = 0.3e1*_t272;
  const double _t1972 = 0.3e1*_t353;
  const double _t1973 = _t138*_t617;
  const double _t1974 = _t282*_t305;
  const double _t1975 = _t1073*_t208;
  const double _t1976 = _t363*_t617;
  const double _t1977 = _t206*_t99;
  const double _t1978 = _t107*_t1977;
  const double _t1979 = 0.3e1*_t810;
  const double _t1980 = _t1129*_t135;
  const double _t1981 = 0.3e1*_t359;
  const double _t1982 = 0.3e1*_t360;
  const double _t1983 = 0.3e1*_t361;
  const double _t1984 = 0.3e1*_t1296;
  const double _t1985 = 0.2e1*_t810;
  const double _t1986 = 0.3e1*_t801;
  const double _t1987 = 0.2e1*_t907;
  const double _t1988 = 0.4e1*_t906;
  const double _t1989 = _t1988*_t628;
  const double _t1990 = _t1768*_t855;
  const double _t1991 = 0.4e1*_t353;
  const double _t1992 = _t1991*_t252;
  const double _t1994 = _t127*_t639;
  const double _t1995 = _hc1[3]*_t1784;
  const double _t1996 = _t818*_t82;
  const double _t1997 = 0.24e2*_t642;
  const double _t1998 = 0.36e2*_t314;
  const double _t1999 = -0.3e1*_t134 + _t33*_t34*_t36*(-_t1806 - 0.3e1*_t825);
  const double _t2000 = _t1788*_t827;
  const double _t2002 = _hc1[2]*_t2001;
  const double _t2003 = _t252*_t642;
  const double _t2006 = _t2001*_t445;
  const double _t2007 = 0.72e2*_t2001*_t555;
  const double _t2008 = _t275*_t827;
  const double _t2009 = _t2008*_t652;
  const double _t2012 = _t637*_t80;
  const double _t2014 = _t643*_t80;
  const double _t2016 = _hc1[1]*_t2015;
  const double _t2017 = _t153*_t666;
  const double _t2018 = _hc1[2]*_t686;
  const double _t2019 = 0.12e2*_t980;
  const double _t2020 = _t555*_t852;
  const double _t2021 = _t340*_t754;
  const double _t2022 = _t237*_t826;
  const double _t2023 = _hc0[2]*_t824 + _t196;
  const double _t2024 = _t2023*_t672;
  const double _t2025 = _hc0[1]*_t596;
  const double _t2026 = _hc0[6]*_t824;
  const double _t2027 = -_t2*_t4*_t52*(_t1829 + (0.1e1 / 0.2e1)*_t2026) + _t587;
  const double _t2028 = -0.3e1*_t2021 - 0.3e1*_t2022 + _t33*_t34*_t36*(-0.3e1*_t2024 - _t2025*_t7 - _t2027) - 0.3e1*_t346 - 0.3e1*_t349;
  const double _t2029 = _t1833 - _t2*_t4*_t52*(_t1834 + (0.1e1 / 0.3e1)*_t2026);
  const double _t2030 = -0.2e1*_t2021 - 0.2e1*_t2022 + _t33*_t34*_t36*(-0.2e1*_t2024 - _t2029 - _t947) - _t854;
  const double _t2031 = _t660*_t688;
  const double _t2032 = _t127*_t449;
  const double _t2033 = 0.36e2*_t2032;
  const double _t2034 = _t312*_t974;
  const double _t2035 = _t1087*_t81;
  const double _t2036 = _t41*_t849;
  const double _t2037 = _t2036*_t264;
  const double _t2038 = _t235*_t259;
  const double _t2039 = _t235*_t258;
  const double _t2040 = _t653*_t97;
  const double _t2042 = 0.36e2*_t836;
  const double _t2043 = _t267*_t332;
  const double _t2044 = _t310*_t332;
  const double _t2045 = _t838*_t855;
  const double _t2046 = _t2045*_t264;
  const double _t2047 = _t660*_t851;
  const double _t2048 = _t660*_t852;
  const double _t2049 = _t351*_t407;
  const double _t2055 = _hc1[1]*_t686;
  const double _t2056 = _t103*_t900;
  const double _t2057 = -_t1835*_t338 - _t1898*_t345 - _t1901*_t347 - _t733*_t874 - 0.2e1*_t871 - 0.2e1*_t872 - 0.2e1*_t875 - 0.2e1*_t877 - 0.2e1*_t882 - 0.2e1*_t884 - 0.2e1*_t886 - 0.2e1*_t899;
  const double _t2079 = _t240*_t881;
  const double _t2081 = 0.3e1*_t338;
  const double _t2083 = 0.3e1*_t202;
  const double _t2084 = _t1019*_t90;
  const double _t2085 = _t1019*_t240;
  const double _t2086 = _t1906*_t885;
  const double _t2087 = _t121*_t739;
  const double _t2091 = _hc0[8]*_t119 - _t1923;
  const double _t2092 = _hc0[11]*_t119 + _t1920;
  const double _t2093 = _t1922 - _t2092*_t54;
  const double _t2094 = _hc0[7]*_t193 + _t2091*_t59 + _t2093;
  const double _t2095 = _hc0[4]*_t119 + _t1929;
  const double _t2096 = _t1928 - _t2091*_t54;
  const double _t2097 = _t1918 - _t54*(_hc0[13]*_t119 + _t1919);
  const double _t2098 = _t1061*_t893 + _t1910;
  const double _t2099 = _hc0[1]*(_t1912 - _t2090) - 0.28e2 / 0.27e2*_t1913 - _t1915*_t336 + _t193*_t608 + 0.2e1*_t197*_t887 + _t2098 + _t333*_t600 - _t54*(_hc0[6]*_t887 + _t1917 + _t193*_t605 + _t194*_t890 + _t2094*_t59 - _t54*(_hc0[10]*_t193 + _t2092*_t59 + _t2097) + _t602*_t613 + _t602*_t891) + _t59*(_hc0[2]*_t887 + _t1927 + _t193*_t607 + _t194*_t894 - _t2094*_t54 + _t59*(_hc0[3]*_t193 + _t2095*_t59 + _t2096) + _t602*_t605 + _t602*_t890) + _t602*_t614 + _t610*_t896;
  const double _t2100 = -_t1017*_t730 - _t1899*_t2075 - _t1900*_t2077 - _t1903*_t2078 - _t1904*_t876 - _t1905*_t2087 - _t1907*_t2081 - _t1909*_t2089 + _t2074*_t93 - _t2076*_t733 - 0.3e1*_t2078*_t735 - _t2079*_t2080 - _t2080*_t2085 - _t2081*_t728 - _t2082*_t2083 - _t2083*_t2088 - _t2084*_t730 - 0.3e1*_t2086*_t246 - _t2099*_t38 - 0.3e1*_t237*_t898 - _t340*_t616 - _t342*_t726 - _t348*_t726 - _t730*_t878 - _t731*(-0.2e1*_t858 - 0.2e1*_t859) - _t741*(-0.5e1 / 0.2e1*_t323 - 0.5e1 / 0.2e1*_t325) - 0.3e1*_t870*_t873 - 0.3e1*_t876*_t880;
  const double _t2101 = -_hc1[3]*_t636*_t847 - _hc1[3]*_t686*_t811 + _t1093*_t724 + _t1094*_t724 + _t1099*_t744 + _t128*_t2073 - _t1307*_t724 - _t135*_t1853*_t653 - _t135*_t664 - _t135*_t670 - _t135*_t687 - _t136*_t2100 - _t137*_t744 - 0.108e3*_t1587*_t252*_t811 + _t1773*_t1993 + _t1774*_t1994 + _t1777*_t1993 + _t1779*_t1993 + _t1780*_t1993 + _t1782*_t1993 + _t1786*_t1993 + _t1797*_t820 - _t1800*_t1998 + _t1801*_t840 - _t1802*_t2005 + _t1803*_t555*_t840 + _t1808*_t856 + _t1810*_t2011 + _t1816*_t2011 + _t1817*_t820 + _t1819*_t2011 + _t1820*_t2011 + _t1821*_t2011 - _t1839*_t2028 + _t1840*_t332 + _t1841*_t332 - _t1843*_t821 - _t1844*_t821 + _t1848*_t2034 + _t1852*_t2034 + _t1854*_t840 - _t1867*_t848 - _t1934*_t1996 - _t1937*_t1996 + _t1994*_t1995 - _t1997*_t314*_t636 - _t1999*_t654 + _t2000*_t650 - _t2002*_t661 - _t2003*_t2004 + _t2006*_t666 + _t2007*_t628 - 0.72e2*_t2009*_t665 + _t2012*_t2013 + _t2012*_t844 + _t2013*_t2014 + _t2013*_t963 + _t2013*_t966 + _t2013*_t968 + _t2014*_t844 + _t2015*_t2017 - _t2016*_t661 - _t2018*_t2041 - _t2018*_t844 - _t2019*_t235 - _t2019*_t682 - _t2020*_t669 - _t2028*_t261 + _t2028*_t266 + _t2030*_t266 - _t2031*_t835 - _t2033*_t688 + _t2035*_t2037 + _t2035*_t2046 + _t2038*_t332 + _t2039*_t332 - _t2040*_t849 - _t2042*_t846 + _t2043*_t235 + _t2043*_t682 + _t2044*_t235 + _t2044*_t682 - _t2047*_t688 - _t2048*_t685 + _t2049*_t249 + _t2049*_t691 + _t2054*_t307 + _t2054*_t308 + _t2054*_t683 + _t2054*_t684 - _t2055*_t868 - _t2056*_t689 + _t2057*_t318 - _t2057*_t98 + _t2073*_t251 - _t249*_t313 - _t249*_t314*_t689 - _t249*_t317 + _t249*_t319 - _t250*_t351 + _t307*_t868 + _t308*_t868 - _t313*_t691 - _t317*_t691 + _t318*_t900 + _t319*_t691 - _t352*_t691 - _t648*_t827 + _t649*_t827 + _t649*_t829 - _t654*_t827 - _t662*_t827 - _t663*_t852 + _t667*_t827 + _t667*_t829 - 0.36e2*_t668*_t844 - _t675*_t832 + _t676*_t829 + _t683*_t868 + _t684*_t868 - _t686*_t81*_t855 + _t692*_t983 + _t693*_t983 + _t724*_t833 + _t724*_t834 + _t844*_t963 + _t844*_t966 + _t844*_t968 - _t900*_t98;
  const double _t2102 = _t1796*_t906;
  const double _t2103 = _t749*_t95;
  const double _t2104 = _t135*_t2103;
  const double _t2105 = 0.18e2*_t652;
  const double _t2106 = _t351*_t356;
  const double _t2107 = _t1033*_t265;
  const double _t2108 = _t103*_t827;
  const double _t2109 = _t755*_t827;
  const double _t2110 = _t2109*_t407;
  const double _t2111 = _t189 - _t2*_t4*_t52*(_t1837 + (0.1e1 / 0.6e1)*_t2026);
  const double _t2112 = -_t2021 - _t2022 + _t33*_t34*_t36*(-_t2024 - _t2111 - _t335) - _t350;
  const double _t2113 = _t128*_t2015 - _t136*_t2112 - _t1939*_t815*_t818 + _t2001*_t258 + _t2001*_t259 + _t2001*_t267 + _t2001*_t310 + _t2015*_t251 - _t2108*_t971 + _t2110 - _t756*_t827;
  const double _t2114 = 0.6e1*_t628;
  const double _t2115 = _t1047*_t862;
  const double _t2116 = 0.2e1*_t776;
  const double _t2117 = 0.2e1*_t924;
  const double _t2118 = _t125*_t292;
  const double _t2121 = _t293*_t862;
  const double _t2122 = 0.3e1*_t933;
  const double _t2123 = 0.3e1*_t297;
  const double _t2124 = _t296*_t869;
  const double _t2125 = 0.3e1*_t781;
  const double _t2126 = _t1432*_t783;
  const double _t2127 = _t2120*_t789;
  const double _t2128 = _t1951*_t937;
  const double _t2129 = 0.2e1*_t284;
  const double _t2130 = _t284*_t939;
  const double _t2131 = _t125*_t1954;
  const double _t2132 = _t789*_t929;
  const double _t2133 = _t1956*_t862;
  const double _t2134 = 0.3e1*_t365;
  const double _t2135 = _t110*_t1944;
  const double _t2137 = _t2136*_t792;
  const double _t2138 = _t791*_t793;
  const double _t2139 = _t2135*_t792;
  const double _t2140 = -0.3e1*_t139 - 0.3e1*_t144;
  const double _t2141 = _t132*_t1964;
  const double _t2142 = _t1965*_t937;
  const double _t2143 = 0.3e1*_t290;
  const double _t2144 = _t371*_t791;
  const double _t2145 = _t1966*_t328;
  const double _t2146 = _t2145*_t290;
  const double _t2148 = 0.6e1*_t933;
  const double _t2149 = 0.6e1*_t365;
  const double _t2150 = 0.6e1*_t110;
  const double _t2151 = _hc0[1]*_t2090;
  const double _t2152 = 0.8e1*_t333;
  const double _t2154 = _t336*_t5;
  const double _t2155 = _t187*_t2154;
  const double _t2156 = _t344*_t374;
  const double _t2157 = 0.4e1*_t145;
  const double _t2158 = _t1059*_t371;
  const double _t2159 = 0.4e1*_t365;
  const double _t2160 = _t304*_t800;
  const double _t2161 = _t1970*_t799;
  const double _t2162 = _t1751*_t2161;
  const double _t2163 = 0.2e1*_t1978;
  const double _t2164 = _t1073*_t304;
  const double _t2165 = 0.3e1*_t412;
  const double _t2166 = _t1129*_t956;
  const double _t2167 = 0.6e1*_t138;
  const double _t2168 = _t2167*_t314;
  const double _t2169 = _t2165 - _t2166 + _t2168 + 0.3e1*_t414 - 0.3e1*_t417;
  const double _t2170 = _t305*_t99;
  const double _t2171 = 0.4e1*_t363;
  const double _t2172 = _t1289*_t206;
  const double _t2173 = _t1076*_t810;
  const double _t2174 = _t1766*_t755;
  const double _t2175 = _t1768*_t400;
  const double _t2176 = 0.2e1*_t1030;
  const double _t2177 = _t805*_t973;
  const double _t2178 = _t2177*_t757;
  const double _t2179 = _t135*_t351;
  const double _t2180 = _t135*_t974;
  const double _t2182 = 0.4e1*_t969;
  const double _t2183 = 0.4e1*_t822;
  const double _t2184 = _t253*_t628;
  const double _t2185 = _t268*_t555;
  const double _t2186 = _t404*_t555;
  const double _t2187 = 0.24e2*_t1088;
  const double _t2188 = (_t983 * _t983);
  const double _t2189 = _t1788*_t405;
  const double _t2190 = _t404*_t812;
  const double _t2192 = _t1774*_t82;
  const double _t2193 = _t30*_t967;
  const double _t2194 = _t2193*_t404;
  const double _t2195 = _t314*_t811;
  const double _t2196 = _t818*_t841;
  const double _t2197 = _t2196*_t628;
  const double _t2198 = _t755*_t973;
  const double _t2199 = _t2198*_t264;
  const double _t2200 = _t2198*_t652;
  const double _t2201 = _t404*_t644;
  const double _t2202 = _t404*_t814;
  const double _t2204 = _t1823*_t815;
  const double _t2205 = _hc1[1]*_t970;
  const double _t2206 = _t2205*_t815;
  const double _t2207 = _hc1[1]*_t2184;
  const double _t2208 = _t309*_t445;
  const double _t2209 = _t127*_t135;
  const double _t2210 = 0.32e2*_t840;
  const double _t2211 = _t1838*_t405;
  const double _t2212 = _hc0[1]*(_t1826*_t191 + _t190);
  const double _t2213 = _t2023*_t824;
  const double _t2214 = _t33*_t34*_t36*(-_t2111 - _t2212 - _t2213) - _t394*_t826 - _t399;
  const double _t2215 = -_t1096*_t826 - _t1097 + _t33*_t34*_t36*(-_t2029 - 0.2e1*_t2212 - 0.2e1*_t2213);
  const double _t2217 = _t2216*_t967;
  const double _t2218 = _hc1[2]*_t254;
  const double _t2220 = 0.24e2*_t836;
  const double _t2221 = _hc1[2]*_t402;
  const double _t2223 = _t42*_t642;
  const double _t2225 = _t400*_t838;
  const double _t2226 = _t2225*_t264;
  const double _t2227 = 0.24e2*_t980;
  const double _t2228 = _t841*_t851;
  const double _t2229 = _t688*_t815;
  const double _t2230 = _t815*_t993;
  const double _t2231 = 0.16e2*_t445;
  const double _t2232 = _t259*_t846;
  const double _t2233 = _t258*_t846;
  const double _t2234 = _t314*_t351;
  const double _t2235 = _t2179*_t41;
  const double _t2236 = _t805*_t855;
  const double _t2237 = _t97*_t983;
  const double _t2238 = _t855*_t97;
  const double _t2239 = _t135*_t1766;
  const double _t2240 = _t249*_t400;
  const double _t2243 = _t127*_t1857;
  const double _t2244 = _t127*_t987;
  const double _t2245 = _t127*_t1865;
  const double _t2246 = _t498*_t991;
  const double _t2247 = _t1025*_t103;
  const double _t2248 = 0.4e1*_t342;
  const double _t2250 = -0.2e1*_t1010 - 0.2e1*_t1012 - 0.2e1*_t1014 - 0.2e1*_t1016 - 0.4e1*_t1017*_t347 - 0.2e1*_t1018 - 0.2e1*_t1024 - _t1096*_t338 - _t2084*_t879 - _t2248*_t345 - _t2249*_t348;
  const double _t2264 = _t1013*_t735;
  const double _t2266 = 0.4e1*_t338;
  const double _t2270 = _t1908*_t2089;
  const double _t2271 = _hc0[1]*_t1912;
  const double _t2272 = _hc0[7]*_t376 + _t119*_t2091 + _t2093;
  const double _t2273 = _t2272*_t54;
  const double _t2274 = _hc0[3]*_t376 + _t119*_t2095 + _t2096;
  const double _t2275 = _t2154*_t589;
  const double _t2276 = _t54*(_hc0[10]*_t376 + _t119*_t2092 + _t2097);
  const double _t2277 = _t1021*_t602 + _t1067*_t887 - _t192*_t197 + _t194*_t949 - _t197*_t599 + _t2098 + _t2271 - 0.28e2 / 0.27e2*_t2275 - _t54*(-_hc0[6]*_t192 - _hc0[6]*_t599 + (0.4e1 / 0.9e1)*_t187*_t2*_t4*_t891 + 0.4e1*_t191*_t7*_t890 - _t1916 + _t2272*_t59 - _t2276) + _t59*(-_hc0[2]*_t192 - _hc0[2]*_t599 + (0.4e1 / 0.9e1)*_t187*_t2*_t4*_t890 + 0.4e1*_t191*_t7*_t894 - _t1926 - _t2273 + _t2274*_t59) - _t590*_t593 + _t896*_t953;
  const double _t2278 = -_t1009*_t733 - 0.2e1*_t1009*_t873 - _t1011*_t202 - _t1017*_t2075 - _t1019*_t2265 - _t1023*_t883 - _t1113*_t240 - _t1907*_t380 - _t202*_t2269 - _t2075*_t2084 - _t2076*_t342 - _t2076*_t348 - _t2079*_t879 - _t2082*_t2266 - _t2085*_t347 - _t2086*_t879*_t90 - 0.2e1*_t2087*_t2268 - _t2088*_t2266 - _t2249*_t347*_t735 + _t2263*_t93 - 0.2e1*_t2264*_t90 - _t2265*_t881 - _t2267*_t741 - _t2268*_t2270 - _t2277*_t38 - _t244*_t874*_t876 - _t380*_t728 - _t394*_t898 - _t731*(-0.2e1*_t996 - 0.2e1*_t999);
  const double _t2279 = -_t1007*_t1199 + _t1086*_t2184 + _t128*_t2262 - _t130*_t2056*_t253 - _t135*_t1842*_t2208 - _t135*_t2228*_t252 - _t136*_t2278 - _t1388*_t868 - _t1587*_t2004*_t314 + _t1773*_t2181 + _t1774*_t2224*_t83 + _t1775*_t2181 + _t1777*_t2181 + _t1779*_t2181 + _t1780*_t2181 + _t1782*_t2181 + _t1785*_t2181 + _t1786*_t2181 + _t1792*_t2199 - _t1802*_t972 + _t1810*_t392 + _t1816*_t392 + _t1819*_t392 + _t1820*_t392 + _t1821*_t392 - _t1822*_t2206 + _t1824*_t975 - _t1825*_t972 - _t1838*_t406 + _t1838*_t408 - _t1839*_t2214 - _t1839*_t405 - _t1845*_t2209 + _t1851*_t2235 - _t1940*_t755*_t970 - 0.48e2*_t1996*_t2009 - _t1999*_t832 - 0.48e2*_t2003*_t2191 + 0.96e2*_t2032*_t840 - 0.48e2*_t2032*_t852 + _t2037*_t982 + _t2038*_t392 + _t2039*_t392 - _t2041*_t2221 + _t2043*_t846 + _t2044*_t846 + _t2046*_t982 + _t2049*_t855 - _t2182*_t659 - _t2182*_t688 - _t2183*_t970 - _t2183*_t993 - _t2185*_t970 - _t2185*_t993 + _t2186*_t666 + _t2187*_t256*_t555 + _t2188*_t266 + _t2189*_t262 + _t2190*_t235 - _t2191*_t2192*_t252 - _t2192*_t2195 - 0.72e2*_t2194*_t252 - 0.48e2*_t2195*_t642 + _t2197*_t827 + _t2197*_t829 - 0.48e2*_t2200*_t665 + _t2201*_t235 + _t2202*_t235 - _t2203*_t2204 + _t2203*_t2207 + _t2208*_t2210 + _t2210*_t82*_t851 - _t2211*_t977 - _t2214*_t261 + _t2214*_t266 + _t2215*_t266 + _t2216*_t965*_t984 + 0.72e2*_t2217*_t269 + 0.12e2*_t2217 - _t2218*_t2219 - _t2220*_t392 - _t2221*_t844 + _t2222*_t267 + _t2222*_t310 + 0.48e2*_t2223*_t2224 + _t2226*_t842 - _t2227*_t846 - _t2228*_t852 - _t2229*_t988 - _t2230*_t685 - _t2231*_t309*_t852 + _t2232*_t332 + _t2233*_t332 - _t2234*_t842 + _t2236*_t2237 - _t2238*_t2239 + _t2238*_t806 + _t2240*_t407 + _t2242*_t307 + _t2242*_t308 + _t2242*_t683 + _t2242*_t684 + _t2243*_t868 + _t2244*_t868 + _t2245*_t868 + _t2246*_t868 - _t2247*_t253*_t81 + _t2250*_t318 - _t2250*_t98 + _t2262*_t251 + _t235*_t962 + _t235*_t964 - _t249*_t403 - _t250*_t400 - _t252*_t841*_t986 - _t253*_t819*_t827 - _t255*_t400 - _t261*_t405 + _t266*_t405 - 0.2e1*_t317*_t855 - _t352*_t855 - 0.48e2*_t668*_t985 + _t822*_t975 - 0.24e2*_t823*_t844 + _t829*_t830 - _t829*_t832 + _t843*_t983 + _t850*_t983 - _t855*_t981 - _t900*_t994 + _t900*_t995;
  const double _t2280 = _t400*_t805;
  const double _t2281 = _t128*_t2203 - _t136*_t2214 - _t2108*_t820 + _t2203*_t251 + _t409;
  const double _t2282 = 0.2e1*_t314;
  const double _t2283 = _t1008*_t296;
  const double _t2286 = 0.4e1*_t301;
  const double _t2287 = -_t138*_t2286 - 0.2e1*_t383 - 0.2e1*_t411 - 0.2e1*_t419;
  const double _t2288 = _t395*_t792;
  const double _t2289 = _t1048*_t788;
  const double _t2290 = _t2289*_t89;
  const double _t2291 = _t1004*_t1956;
  const double _t2292 = _t145*_t941;
  const double _t2293 = _t1432*_t937;
  const double _t2294 = _t289*_t939;
  const double _t2295 = _t793*_t943;
  const double _t2296 = _t344*_t792;
  const double _t2297 = _t1948*_t371;
  const double _t2298 = _t1962*_t937;
  const double _t2299 = _t2140*_t2298;
  const double _t2300 = _t2141*_t290;
  const double _t2301 = _t371*_t943;
  const double _t2302 = _t2145*_t89;
  const double _t2303 = 0.3e1*_t2160;
  const double _t2304 = _t1071*_t800;
  const double _t2305 = 0.3e1*_t410;
  const double _t2306 = 0.3e1*_t960;
  const double _t2307 = 0.2e1*_t2170;
  const double _t2308 = _t1292*_t621;
  const double _t2309 = 0.3e1*_t1378;
  const double _t2310 = _t1080*_t748;
  const double _t2311 = _t1098*_t807;
  const double _t2312 = 0.6e1*_t970;
  const double _t2313 = 0.12e2*_t264;
  const double _t2314 = 0.6e1*_t410;
  const double _t2315 = _t1098*_t303 + 0.2e1*_t1122 - _t1130*_t2313 + 0.2e1*_t1132 - 0.2e1*_t1134 + _t1766*_t2310 + _t2167*_t993 - _t2310*_t805 - _t2311 + _t2312*_t906 + _t2314*_t314 + _t303*_t400 - _t400*_t807 - _t829*_t957;
  const double _t2316 = 0.3e1*_t382;
  const double _t2318 = _t1079*_t81;
  const double _t2319 = _t1079*_t252;
  const double _t2320 = _t103*_t1080;
  const double _t2321 = _t1080*_t41;
  const double _t2322 = _t2321*_t665;
  const double _t2323 = _t1788*_t755;
  const double _t2324 = _t135*_t686;
  const double _t2325 = _t829*_t974;
  const double _t2326 = 0.24e2*_t969;
  const double _t2327 = 0.72e2*_t2186;
  const double _t2329 = _t2328*_t813;
  const double _t2330 = _t127*_t2012;
  const double _t2331 = _t127*_t963;
  const double _t2332 = 0.12e2*_t83;
  const double _t2333 = 0.24e2*_t312;
  const double _t2334 = _t309*_t643;
  const double _t2335 = _t127*_t966;
  const double _t2338 = _t311*_t445;
  const double _t2339 = 0.12e2*_t252;
  const double _t2340 = _t1310*_t392;
  const double _t2341 = _t1092*_t1310;
  const double _t2342 = _hc1[2]*_t1085;
  const double _t2343 = _t1087*_t988;
  const double _t2344 = _t405*_t96;
  const double _t2345 = _t2105*_t2112;
  const double _t2346 = _t660*_t993;
  const double _t2348 = _hc1[0]*_t638;
  const double _t2349 = 0.6e1*_t257;
  const double _t2350 = _t1098*_t41;
  const double _t2351 = _t1850*_t2180;
  const double _t2352 = _t400*_t41;
  const double _t2353 = _t135*_t2040;
  const double _t2354 = _hc1[2]*_t2332;
  const double _t2355 = 0.36e2*_t270;
  const double _t2356 = _t351*_t96;
  const double _t2357 = _t1980*_t983;
  const double _t2358 = 0.3e1*_t400;
  const double _t2359 = _t1129*_t400;
  const double _t2361 = _t103*_t1120;
  const double _t2362 = _hc1[1]*_t1085;
  const double _t2363 = _t1025*_t1980;
  const double _t2382 = 0.3e1*_t348;
  const double _t2383 = _t347*_t881;
  const double _t2384 = 0.3e1*_t380;
  const double _t2385 = _t2267*_t740;
  const double _t2386 = _t1019*_t2077;
  const double _t2390 = _hc0[2]*_t1064 + _t1061*_t890 + _t119*_t2274 + _t1927 - _t2273 + _t2389*_t894;
  const double _t2392 = _t1021*_t1914 + _t1910 - 0.14e2 / 0.9e1*_t2275 - _t54*(_hc0[6]*_t1064 + _t1061*_t891 + _t119*_t2272 + _t1917 - _t2276 + _t2389*_t890);
  const double _t2393 = _t2147*_t949 + _t2151 + _t2271 + _t2390*_t59 - _t2391*_t333 + _t2392 - _t333*_t596;
  const double _t2394 = -_t1009*_t1112 - _t1009*_t2382 - _t1011*_t2081 - 0.2e1*_t1013*_t2084 - _t1017*_t2381 - _t1020*_t2385 - _t1023*_t1117 - _t1069*_t237 - _t1110*_t873 - _t133*_t2264 - _t1906*_t2387 - _t2081*_t2269 - _t2082*_t2384 - 0.3e1*_t2087*_t2388 - _t2088*_t2384 - _t2270*_t2388 + _t2379*_t93 - _t2380*_t731 - _t2381*_t878 - 0.6e1*_t2383*_t345 - _t2386*_t345 - _t2393*_t38 - _t396*_t735*_t879;
  const double _t2395 = -_hc1[3]*_t1079*_t989 + _hc1[3]*_t2328*_t2332 - _t1007*_t2362 - 0.3e1*_t1025*_t137 + _t1080*_t2323*_t96 - _t1080*_t756 + _t1081*_t755 - _t1082*_t755 - _t1083*_t2002 - _t1083*_t2016 - _t1084*_t755 - _t1085*_t404*_t965 - _t1086*_t2048 - _t1086*_t2324 + _t1087*_t2199*_t818 - _t1087*_t314*_t986 + _t1088*_t2007 + _t1089*_t2016 - _t1090*_t135*_t668 - _t1090*_t2020 + _t1092*_t2330 + _t1092*_t2331 + _t1092*_t2334 + _t1092*_t2335 - _t1095*_t2247 - _t1095*_t252*_t400 - _t1098*_t2353 - _t1098*_t316 - _t1098*_t317 + _t1098*_t806*_t97 - _t1108*_t1306 + _t1108*_t307 + _t1108*_t308 + _t1108*_t683 + _t1108*_t684 + _t1120*_t318 - _t1120*_t98 + _t1129*_t2112*_t2344 + 0.6e1*_t1176*_t2328 + _t128*_t2378 - _t136*_t2394 - 0.36e2*_t1587*_t2319 + _t1773*_t2317 + _t1774*_t2318 + _t1777*_t2317 + _t1779*_t2317 + _t1780*_t2317 + _t1782*_t2317 + _t1786*_t2317 - _t1936*_t2322 + _t1995*_t2318 - 0.72e2*_t1996*_t2200 - _t1997*_t2319 - _t1999*_t979 - _t2005*_t555*_t970 + _t2006*_t2187 - _t2033*_t993 - _t2047*_t993 - _t2048*_t988 + _t2110*_t2188 - 0.3e1*_t2112*_t406 - 0.72e2*_t2191*_t314*_t642 - 0.108e3*_t2194*_t314 - _t2219*_t2342 + 0.72e2*_t2223*_t2328 + _t2226*_t2333 - _t2234*_t2333 + 0.48e2*_t2235*_t264*_t312 + _t2237*_t2280 - _t2320*_t971 + _t2322*_t974 - _t2324*_t988 + _t2325*_t665*_t973 + _t2326*_t840 + _t2327*_t840 + 0.108e3*_t2329*_t269 + 0.18e2*_t2329 + _t2330*_t392 + _t2331*_t392 + _t2333*_t840*_t983 + _t2334*_t392 + _t2335*_t392 - _t2336*_t2338 + _t2336*_t968 - _t2337*_t2338 + _t2337*_t968 - _t2339*_t2340 - _t2339*_t2341 + _t2343*_t840 - _t2344*_t2345 - _t2346*_t835 + _t2347*_t2348 + _t2347*_t2349 + _t2347*_t2354 + _t2347*_t2355 + _t2348*_t2360 + _t2349*_t2360 + _t2350*_t2351 + _t2351*_t2352 - _t2353*_t400 + _t2354*_t2360 + _t2355*_t2360 + _t2356*_t2357 + _t2356*_t2359 - _t2358*_t352 - _t2361*_t315 + _t2363*_t96 + _t2378*_t251 - _t316*_t400 - _t317*_t400 + _t319*_t400 - 0.36e2*_t392*_t980 - 0.72e2*_t823*_t985 + _t829*_t976 - _t829*_t979;
  const double _t2396 = _t2321*_t757;
  const double _t2397 = _t351*_t748;
  const double _t2398 = _t265*_t99;
  const double _t2399 = _t135*_t2350;
  const double _t2400 = _t135*_t2352;
  const double _t2401 = 0.3e1*_t135;
  const double _t2402 = _t1129*_t973;
  const double _t2403 = _t1109*_t296;
  const double _t2404 = -_t1136;
  const double _t2407 = 0.3e1*_t372;
  const double _t2408 = 0.3e1*_t1045;
  const double _t2409 = 0.3e1*_t374;
  const double _t2410 = _t1004*_t789;
  const double _t2411 = _t395*_t941;
  const double _t2412 = 0.2e1*_t1045;
  const double _t2413 = _t420*_t793;
  const double _t2414 = 0.3e1*_t420;
  const double _t2415 = _t371*_t939;
  const double _t2416 = _t110*_t371;
  const double _t2417 = _t1056*_t937;
  const double _t2418 = _t1964*_t368;
  const double _t2419 = 0.3e1*_t371;
  const double _t2420 = _t2145*_t368;
  const double _t2421 = 0.3e1*_t1056;
  const double _t2422 = 0.6e1*_t145;
  const double _t2423 = -_t1021*_t1747 + _t1745 + (0.16e2 / 0.9e1)*_t2155;
  const double _t2424 = _t1071*_t1750;
  const double _t2425 = 0.8e1*_t138;
  const double _t2426 = _t1077*_t206;
  const double _t2427 = _t1071*_t1072;
  const double _t2428 = 0.3e1*_t418;
  const double _t2429 = _t1076*_t960;
  const double _t2431 = (_t135 * _t135 * _t135 * _t135);
  const double _t2432 = _t1788*_t2431;
  const double _t2434 = _t1079*_t314;
  const double _t2435 = _t1996*_t2321;
  const double _t2436 = 0.48e2*_t1088;
  const double _t2438 = (_t400 * _t400);
  const double _t2439 = _t33*_t34*_t36*(-_t2027 - 0.3e1*_t2212 - 0.3e1*_t2213) - 0.6e1*_t340*_t826 - 0.3e1*_t397 - 0.3e1*_t398;
  const double _t2440 = _t405*_t977;
  const double _t2441 = _t259*_t392;
  const double _t2442 = _t258*_t392;
  const double _t2443 = _t2231*_t314;
  const double _t2444 = 0.48e2*_t314;
  const double _t2446 = _t314*_t982;
  const double _t2447 = _t1849*_t312;
  const double _t2448 = _t1098*_t400;
  const double _t2451 = 0.6e1*_t380;
  const double _t2452 = -0.2e1*_t1111 - 0.2e1*_t1114 - 0.4e1*_t1115 - 0.6e1*_t1116 - 0.2e1*_t1118 - 0.2e1*_t1119 - _t2451*_t340 - 0.6e1*_t342*_t396;
  const double _t2459 = _hc0[1]*(_t1911 + _t1912) + 0.3e1*_t1064*_t333 + _t119*_t2390 + _t2392 + 0.3e1*_t376*_t949;
  const double _t2460 = -_t1011*_t2451 - _t1015*_t2385 - 0.2e1*_t1019*_t2458 - _t1069*_t1096 - _t1110*_t2248 - _t1110*_t2382 - 0.3e1*_t1113*_t396 - _t133*_t2380*_t244 - 0.4e1*_t2087*_t2387 - _t2269*_t2451 - _t2270*_t2387 - 0.8e1*_t2383*_t396 - _t2386*_t396 + _t2457*_t93 - 0.4e1*_t2458*_t881 - _t2459*_t38;
  const double _t2461 = _t1081*_t829 - _t1082*_t1999 - _t1082*_t829 - _t1087*_t2203*_t2205 + _t1088*_t1805*_t404 + 0.32e2*_t1088*_t1996*_t829 + _t1092*_t2190 + _t1092*_t2201 + _t1092*_t2202 + _t1092*_t2441 + _t1092*_t2442 + _t1092*_t962 + _t1092*_t964 + _t1093*_t2450 + _t1094*_t2450 - _t1098*_t2446 - _t1098*_t401 + _t1098*_t983*_t995 + _t1099*_t2452 + _t1100*_t983 - _t1108*_t1866*_t314 + _t1108*_t2243 + _t1108*_t2244 + _t1108*_t2245 + _t1108*_t2246 - _t1120*_t994 + _t1120*_t995 + _t128*_t2456 - _t136*_t2431 - _t136*_t2438 - _t136*_t2460 - _t137*_t2452 + _t153*_t2203*_t2436 - 0.144e3*_t1587*_t2434 + _t1773*_t2430 + _t1775*_t2430 + _t1777*_t2430 + _t1779*_t2430 + _t1780*_t2430 + _t1782*_t2430 + _t1785*_t2430 + _t1786*_t2430 - _t1794*_t2434 - _t1795*_t2434 - _t1799*_t2435 + _t1849*_t2435 + _t2188*_t408 + _t2190*_t2437 + _t2190*_t392 - _t2196*_t2320 + _t2201*_t2437 + _t2201*_t392 + _t2202*_t2437 + _t2202*_t392 - _t2214*_t2440 - _t2214*_t406 + _t2214*_t408 + _t2215*_t2344*_t805 - _t2215*_t2440 - _t2215*_t406 - _t2326*_t970 - _t2326*_t993 - _t2327*_t970 - _t2327*_t993 - _t2336*_t2443 - _t2337*_t2443 - _t2340*_t2444 - _t2341*_t2444 - _t2343*_t993 - _t2361*_t982 + _t2399*_t2447 + _t2400*_t2447 + _t2431*_t407 - _t2431*_t977 + _t2432*_t96 + _t2433*_t258 + _t2433*_t259 + _t2433*_t267 + _t2433*_t310 + _t2436*_t969 + _t2437*_t962 + _t2437*_t964 + _t2438*_t407 - _t2439*_t2440 - _t2439*_t406 + _t2439*_t408 + _t2445*_t267 + _t2445*_t310 - _t2446*_t400 + _t2448*_t407 + _t2450*_t833 + _t2450*_t834 + _t2456*_t251 + _t392*_t962 + _t392*_t964;
  const double _t2462 = _t405*_t749;
  const double _t2463 = _t2321*_t906;
  const double _t2464 = _t138*_t2180;
  const double _t2465 = _t132*_t292;
  const double _t2467 = 0.6e1*_t420;
  const double _t2468 = _t1566*_t937;
  const double _t2469 = _t132*_t2157;
  const double _t2470 = 0.6e1*_t1056;
  const double _t2472 = 0.8e1*_t420;
  const double _t2473 = _t132*_t2145;
  const double _t2474 = 0.12e2*_t145;
  const double _t2475 = 0.6e1*_t297;
  const double _t2476 = _t1157*_t1965;
  const double _t2477 = -0.3e1*_t1156 + 0.3e1*_t168;
  const double _t2478 = 0.3e1*_t462;
  const double _t2479 = _t1951*_t2129;
  const double _t2480 = _t288*_t770;
  const double _t2481 = 0.2e1*_t1163;
  const double _t2482 = _t107*_t161;
  const double _t2483 = _t1168*_t2482;
  const double _t2484 = 0.9e1*_t208*_t99;
  const double _t2485 = 0.4e1*_t166;
  const double _t2486 = _t1750*_t2485;
  const double _t2487 = _t2486*_t623;
  const double _t2488 = 0.3e1*_t456;
  const double _t2489 = 0.3e1*_t1978;
  const double _t2490 = _t617*_t619;
  const double _t2491 = _t208*_t460;
  const double _t2492 = _t2482*_t434;
  const double _t2493 = _t102*_t272;
  const double _t2494 = 0.3e1*_t2493;
  const double _t2495 = _t1771*_t282;
  const double _t2496 = 0.2e1*_t1754;
  const double _t2497 = 0.6e1*_t1168;
  const double _t2498 = _t1760*_t2497;
  const double _t2499 = _t108*_t1168;
  const double _t2500 = _t1763*_t2499;
  const double _t2501 = _t1076*_t632;
  const double _t2502 = 0.2e1*_t1762;
  const double _t2503 = 0.4e1*_t628;
  const double _t2504 = 0.4e1*_t456;
  const double _t2520 = _t173*_t1776;
  const double _t2521 = _t2520*_t636;
  const double _t2522 = _t267*_t441;
  const double _t2523 = _t310*_t441;
  const double _t2524 = _hc1[3]*_t639;
  const double _t2525 = _t152*_t442;
  const double _t2526 = _hc1[0]*_hc1[4];
  const double _t2527 = _t2526*_t636;
  const double _t2529 = _hc1[1]*_t661;
  const double _t2530 = _hc1[1]*_t441;
  const double _t2531 = (0.1e1 / 0.4e1)*_t1299;
  const double _t2532 = _t1455*_t152;
  const double _t2533 = _t155*_t1778;
  const double _t2534 = _t159*_t2533;
  const double _t2535 = _t2534*_t636;
  const double _t2536 = _t2018*_t80;
  const double _t2537 = _t450*_t555;
  const double _t2538 = _t2537*_t724;
  const double _t2539 = _hc1[4]*_t82;
  const double _t2540 = _t155*_t2539;
  const double _t2541 = _t2540*_t636;
  const double _t2542 = _t1776*_t499;
  const double _t2543 = _t2542*_t636;
  const double _t2544 = _t1180*_t80;
  const double _t2545 = _t1251*_t652;
  const double _t2546 = _t2545*_t647;
  const double _t2547 = _t2524*_t499;
  const double _t2548 = _t450*_t636;
  const double _t2549 = _t2348*_t257;
  const double _t2550 = _t1302*_t160;
  const double _t2551 = _t445*_t657;
  const double _t2552 = _t1250*_t154;
  const double _t2553 = _t159*_t2552;
  const double _t2554 = _t1208*_t256;
  const double _t2555 = _t2554*_t642;
  const double _t2556 = _t555*_t657;
  const double _t2557 = 0.3e1*_t2556;
  const double _t2558 = _t1207*_t260;
  const double _t2559 = _t1211*_t1261;
  const double _t2560 = _t1207*_t249;
  const double _t2561 = _t2560*_t449;
  const double _t2562 = _t2551*_t2558;
  const double _t2563 = _t1208*_t445;
  const double _t2564 = _t235*_t2563;
  const double _t2565 = _t1202*_t2560;
  const double _t2566 = _t1181*_t2554;
  const double _t2567 = _t1316*_t95;
  const double _t2568 = _t499*_t967;
  const double _t2569 = (0.3e1 / 0.2e1)*_t2568;
  const double _t2570 = _t1184*_t1261;
  const double _t2571 = _t1257*_t307 + _t1257*_t308 + _t1257*_t683 + _t1257*_t684;
  const double _t2572 = -_t1186*_t647 - _t1186*_t744 + _t1190*_t675 - _t1198*_t2055 + _t1198*_t307 + _t1198*_t308 + _t1198*_t683 + _t1198*_t684 + _t128*_t2516 + _t1316*_t647 + _t1503*_t724 + _t152*_t2527 + _t1538*_t2524 + _t160*_t2541 + _t1810*_t2519 + _t1816*_t2519 + _t1819*_t2519 + _t1820*_t2519 + _t1821*_t2519 + _t1840*_t441 + _t1841*_t441 + _t2017*_t2528 - _t2031*_t2530 + _t2038*_t441 + _t2039*_t441 - _t2042*_t472 + _t235*_t2522 + _t235*_t2523 + _t235*_t2531 + _t235*_t2532 + _t235*_t2544 + _t235*_t2550 + _t235*_t2569 + _t249*_t2567 - _t249*_t455 + _t251*_t2516 + (0.1e1 / 0.4e1)*_t2521 + _t2522*_t682 + _t2523*_t682 + _t2525*_t724 - _t2528*_t2529 + _t2531*_t682 + _t2532*_t682 + _t2535 - _t2536*_t472 + (0.1e1 / 0.2e1)*_t2538 + (0.3e1 / 0.2e1)*_t2543 + _t2544*_t682 - _t2546 + 0.2e1*_t2547 + _t2548*_t2549 + _t2550*_t682 + _t2551*_t2553 + _t2553*_t2557 - 0.3e1*_t2555 - 0.3e1 / 0.2e1*_t2556*_t2558 - 0.3e1 / 0.2e1*_t2559 - 0.3e1 / 0.2e1*_t2561 - 0.1e1 / 0.2e1*_t2562 - 0.1e1 / 0.2e1*_t2564 - 0.1e1 / 0.2e1*_t2565 - 0.1e1 / 0.2e1*_t2566 + _t2567*_t691 + _t2569*_t682 - 0.9e1 / 0.2e1*_t2570 + _t2571 + _t444*_t724 - _t455*_t691;
  const double _t2573 = _t161*_t1796;
  const double _t2576 = _t2537*_t657;
  const double _t2577 = -_t1186*_t755 + _t128*_t2528 + _t1503*_t657 + _t251*_t2528 + _t2525*_t657 + (0.1e1 / 0.2e1)*_t2576 + _t474*(_t2575 + _t656*(-0.1e1 / 0.288e3*_t69 - 0.1e1 / 0.288e3*_t72));
  const double _t2578 = _t1*(_t113*(-_t1165*_t2495 + _t1173*_t1761 + _t1173*_t2489 + _t1173*_t2502 + _t1213*_t624 + _t1220*_t1986 + _t1220*_t635 + _t143*(_t1213*_t763 - _t1215*_t675 - _t1327*_t1848 - _t1327*_t1852 + _t161*_t1791 + _t161*_t1867 - _t2114*_t2577 + _t2488*_t688 + _t249*_t458 - _t2572*_t42 - _t2573*_t265 + _t2573*_t653 + _t2577*_t758 + _t458*_t691) + _t1445*_t766 - _t1492*_t766 + _t161*_t1757 - _t161*_t2487 + _t161*_t2496 - _t161*_t2500 - _t162*_t2498 + _t1749*_t2482 - _t1753*_t2492 + _t1758*(0.3e1*_t458 - 0.3e1*_t459) + _t1759*_t2491 - _t2483*_t2484 + _t2488*_t618 + _t2490*_t460 + _t2494*_t460 + _t2501*_t460 + _t2572*_t46 - _t431*_t745 + _t456*_t626 + _t633*(0.2e1*_t1214 + 0.2e1*_t1216 - 0.2e1*_t1219 - _t161*_t2503 + _t2504*_t252)) + _t1155*_t1953 + _t1157*_t1950 + _t1157*_t2479 + _t1161*_t2126 + _t1161*_t2138 + _t1161*_t2481 + _t1221*_t2116 + _t1221*_t2123 - _t1221*_t429 + _t169*_t1967*_t791 + _t169*_t2139 + _t170*_t1947 + _t170*_t1955 + _t170*_t1957 + _t170*_t2127 + _t1952*_t462 + _t1960*_t2478 + _t1963*_t2477 + _t2125*_t462 + _t2143*_t2476 + _t2478*_t790 + _t2480*_t462 + _t528*_t767 + _t786*(0.2e1*_t101*_t161*_t163*_t164*_t165*_t40*_t99 + 0.4e1*_t107*_t161*_t163*_t164*_t165*_t205*_t40*_t43 - 0.2e1*_t432 - 0.2e1*_t457 - 0.2e1*_t461)) + 0.3e1*_t1153 + 0.3e1*_t1154 + _t1155*_t2150 + 0.3e1*_t1158 + 0.3e1*_t1160 + 0.3e1*_t1162 + 0.3e1*_t1164 + 0.3e1*_t1222 + _t2475*_t462;
  const double _t2579 = _t181*_t1967;
  const double _t2580 = _t1229*_t1965;
  const double _t2581 = -0.3e1*_t1228 + 0.3e1*_t180;
  const double _t2582 = 0.3e1*_t486;
  const double _t2583 = _t1168*_t1236;
  const double _t2584 = 0.3e1*_t480;
  const double _t2585 = _t208*_t484;
  const double _t2586 = _t178*_t434;
  const double _t2587 = 0.4e1*_t480;
  const double _t2588 = _t1494*_t469;
  const double _t2595 = _t267*_t472;
  const double _t2596 = _t310*_t472;
  const double _t2598 = (0.1e1 / 0.2e1)*_t1299;
  const double _t2600 = _hc1[1]*_t472;
  const double _t2601 = _t1455*_t473;
  const double _t2602 = _t1244*_t80;
  const double _t2603 = _t257*_t442;
  const double _t2604 = 0.12e2*_t2603;
  const double _t2605 = _t1302*_t478;
  const double _t2606 = _t154*_t159;
  const double _t2607 = _t2606*_t265;
  const double _t2608 = 0.3e1*_t2568;
  const double _t2609 = _t2553*_t30;
  const double _t2610 = _t1351*_t95;
  const double _t2611 = -_t1248*_t2042 - _t1248*_t2536 + _t1253*_t675 - _t1257*_t2055 - _t1263*_t647 - _t1263*_t744 + _t128*_t2590 + _t1351*_t647 + _t1471*_t724 + _t1473*_t724 + _t1810*_t2594 + _t1816*_t2594 + _t1819*_t2594 + _t1820*_t2594 + _t1821*_t2594 + _t1840*_t472 + _t1841*_t472 + _t2017*_t2599 - _t2031*_t2600 + _t2038*_t472 + _t2039*_t472 + _t2349*_t2609*_t657 + _t235*_t2595 + _t235*_t2596 + _t235*_t2598 + _t235*_t2601 + _t235*_t2602 + _t235*_t2605 + _t235*_t2608 + _t249*_t2610 - _t249*_t479 + _t251*_t2590 + (0.1e1 / 0.2e1)*_t2521 + _t2524*_t2597 + _t2527*_t473 - _t2529*_t2599 + 0.2e1*_t2535 + _t2538 + _t2541*_t478 + 0.3e1*_t2543 - 0.2e1*_t2546 + 0.4e1*_t2547 + _t2548*_t2604 + _t2551*_t260*_t2607 - 0.6e1*_t2555 - _t2557*_t2558 - 0.3e1*_t2559 - 0.3e1*_t2561 - _t2562 - _t2564 - _t2565 - _t2566 - 0.9e1*_t2570 + _t2571 + _t2592*_t307 + _t2592*_t308 + _t2592*_t683 + _t2592*_t684 + _t2595*_t682 + _t2596*_t682 + _t2598*_t682 + _t2601*_t682 + _t2602*_t682 + _t2605*_t682 + _t2608*_t682 + _t2610*_t691 + _t475*_t724 - _t479*_t691;
  const double _t2612 = _t178*_t1796;
  const double _t2614 = -_t1263*_t755 + _t128*_t2599 + _t1471*_t657 + _t1473*_t657 + _t251*_t2599 + _t2576 + _t474*(_t2613 + _t656*(-0.1e1 / 0.144e3*_t69 - 0.1e1 / 0.144e3*_t72));
  const double _t2615 = _t239*_t941;
  const double _t2616 = _t169*_t2296;
  const double _t2617 = _t145*_t1958;
  const double _t2618 = _t169*_t2302;
  const double _t2619 = _t145*_t1967;
  const double _t2620 = _t2298*_t290;
  const double _t2621 = 0.2e1*_t462;
  const double _t2622 = 0.2e1*_t101*_t138*_t161*_t163*_t164*_t165*_t40 + 0.4e1*_t142*_t161*_t163*_t164*_t165*_t205*_t40*_t43 - 0.2e1*_t492 - 0.2e1*_t504 - 0.2e1*_t508;
  const double _t2623 = _t1053*_t284;
  const double _t2624 = _t1951*_t365;
  const double _t2625 = _t1157*_t1432;
  const double _t2626 = _t288*_t924;
  const double _t2627 = _t1289*_t208;
  const double _t2628 = _t1771*_t304;
  const double _t2629 = _t1173*_t206;
  const double _t2630 = 0.3e1*_t505 - 0.3e1*_t506;
  const double _t2631 = _t272*_t493;
  const double _t2632 = _t282*_t415;
  const double _t2633 = _t1169*_t162;
  const double _t2634 = _t282*_t304;
  const double _t2635 = _t102*_t460;
  const double _t2636 = _t1235*_t363;
  const double _t2637 = _t107*_t206;
  const double _t2638 = _t161*_t810;
  const double _t2639 = _t108*_t1169;
  const double _t2640 = 0.2e1*_t1296;
  const double _t2641 = _t806*_t838;
  const double _t2642 = 0.2e1*_t1331;
  const double _t2643 = _t2526*_t811;
  const double _t2644 = _t1783*_t811;
  const double _t2645 = _t2520*_t811;
  const double _t2646 = _t2534*_t811;
  const double _t2647 = _t2540*_t811;
  const double _t2648 = _t450*_t811;
  const double _t2649 = _t2644*_t499;
  const double _t2650 = _t2542*_t811;
  const double _t2652 = _t1203*_t260;
  const double _t2653 = _t445*_t817;
  const double _t2654 = _t555*_t817;
  const double _t2655 = _t2558*_t2654;
  const double _t2656 = _t154*_t264;
  const double _t2657 = _t1188*_t2653;
  const double _t2658 = _t1314*_t256;
  const double _t2659 = _t1181*_t1312*_t256;
  const double _t2660 = (0.3e1 / 0.2e1)*_t1418;
  const double _t2661 = _t2545*_t260*_t827;
  const double _t2663 = _t2218*_t80;
  const double _t2665 = 0.24e2*_t1310;
  const double _t2666 = _t252*_t2665;
  const double _t2667 = _t1202*_t821;
  const double _t2668 = _t1866*_t840;
  const double _t2669 = _t1176*_t844;
  const double _t2671 = _t1208*_t309;
  const double _t2672 = _t2606*_t264;
  const double _t2673 = _t1317*_t2672;
  const double _t2674 = _t30*_t308;
  const double _t2675 = _t1182*_t844;
  const double _t2676 = _t499*_t813;
  const double _t2677 = _t2676*_t844;
  const double _t2678 = _t1586*_t235;
  const double _t2679 = _t1211*_t1418;
  const double _t2680 = _hc1[1]*_t2229;
  const double _t2681 = _t1203*_t249;
  const double _t2682 = _t1310*_t2560;
  const double _t2684 = _t1324*_t30;
  const double _t2685 = _t1203*_t351;
  const double _t2686 = _t1202*_t478;
  const double _t2687 = _t1207*_t351;
  const double _t2694 = _t2537*_t868;
  const double _t2695 = _t1093*_t1198 + _t1094*_t1198 + (0.1e1 / 0.4e1)*_t1178*_t844 + _t1180*_t2041 + _t1180*_t844 - _t1184*_t2660 - _t1186*_t849 - _t1186*_t900 - _t1187*_t827 + _t1190*_t827 + _t1190*_t829 - _t1198*_t1307 + _t1198*_t833 + _t1198*_t834 - _t1199*_t1321 - _t1200*_t135 - _t1205*_t127*_t1301 - _t1206*_t135 - _t1208*_t2684 - _t1209*_t135 - _t1243*_t2671 + _t1259*_t2673 - 0.3e1*_t1261*_t1304 + _t128*_t2693 - _t1309*_t2681 + _t1316*_t849 + _t1354*_t307 + _t1354*_t308 + _t1354*_t683 + _t1354*_t684 - _t1464*_t2683 + _t1503*_t868 + _t152*_t2643 + _t152*_t2669 + _t1538*_t2644 + _t160*_t2647 - _t160*_t2652*_t2653 - _t160*_t2659 + _t160*_t2675 - _t160*_t2678 + _t1810*_t495 + _t1816*_t495 + _t1819*_t495 + _t1820*_t495 + _t1821*_t495 - _t2019*_t472 + _t2038*_t495 + _t2039*_t495 - _t2204*_t2651 + _t2207*_t2651 - _t2218*_t2664 - _t2220*_t495 + _t2232*_t441 + _t2233*_t441 + _t2330*_t472 + _t2331*_t472 + _t2334*_t472 + _t2335*_t472 + _t251*_t2693 + _t2522*_t846 + _t2523*_t846 + _t2525*_t868 - _t2530*_t853 + _t2531*_t846 + _t2532*_t846 + _t2549*_t2648 + _t2550*_t846 + _t2553*_t2654 + _t2567*_t855 + _t2569*_t846 + (0.1e1 / 0.4e1)*_t2645 + _t2646 + 0.2e1*_t2649 + (0.3e1 / 0.2e1)*_t2650 - 0.1e1 / 0.2e1*_t2655 + _t2656*_t2657 - _t2658*_t642 - _t2661 + _t2662*_t968 - _t2663*_t495 - _t2666*_t441 - _t2667*_t472 + _t2668*_t441 + _t267*_t2670 + _t2670*_t310 + _t2673*_t2674 + (0.3e1 / 0.2e1)*_t2677 - 0.1e1 / 0.2e1*_t2679 - _t2680*_t495 - 0.1e1 / 0.2e1*_t2682 - _t2685*_t2686 - _t2687*_t449 + (0.1e1 / 0.2e1)*_t2694 + _t444*_t868 - _t455*_t855;
  const double _t2696 = _t275*_t831;
  const double _t2697 = _t2537*_t817;
  const double _t2698 = -_t1186*_t827 + _t128*_t2651 + _t1503*_t817 + _t251*_t2651 + _t2525*_t817 + (0.1e1 / 0.2e1)*_t2697 + _t474*(_t2575 + _t656*(-0.1e1 / 0.288e3*_t122 - 0.1e1 / 0.288e3*_t124));
  const double _t2699 = 0.2e1*_t1275 + 0.2e1*_t1276 + 0.2e1*_t1277 + 0.2e1*_t1279 + 0.2e1*_t1281 + 0.2e1*_t1282 + 0.2e1*_t1283 + 0.2e1*_t1284 + 0.2e1*_t1286 + 0.2e1*_t1288 + 0.2e1*_t1335;
  const double _t2700 = _t1*(_t1059*_t1161 + _t113*(_t1073*_t2491 - _t1165*_t2632 - _t1165*_t2636 - _t1170*_t2486*_t799 + _t1171*_t1333 + _t1173*_t955 + _t1213*_t301 + _t1217*_t796 + _t1220*_t382 + _t1220*_t961 + _t1289*_t2629 - _t1293*_t2627 + _t1295*_t1762 + _t1295*_t2163 + _t1326*_t204 + _t1333*_t634 + _t143*(_t1213*_t314 + _t1214*_t827 - _t1215*_t827 - _t1215*_t829 + _t1217*_t852 + _t1218*_t135 + _t1268*_t1326 - _t1327*_t2036 - _t1327*_t2045 + _t161*_t2056 + _t161*_t2696 + _t249*_t505 - _t2504*_t840 - _t2695*_t42 + _t2698*_t659 - _t2698*_t908 + _t458*_t855 + _t503*_t688) + _t1445*_t918 - _t1492*_t918 + _t161*_t1974 + _t161*_t1976 + _t1758*_t2630 + _t1968*_t2482 + _t1973*_t460 - _t1991*_t2492 - _t208*_t2633*_t363 + _t2173*_t460 + _t2307*_t460 - _t2483*_t2628 + _t2493*_t507 + _t2629*_t803 - _t2631*_t433 - _t2633*_t2634 + _t2635*_t916 + _t2637*_t2638 - _t2638*_t2639 + _t2640*_t456 + _t2695*_t46 - _t431*_t901 + _t503*_t618 + _t503*_t625 + _t633*(_t1172*_t135 + 0.2e1*_t1329 + 0.2e1*_t1330 - 0.2e1*_t1332 - _t161*_t2641 + _t2642)) + _t1155*_t935 + _t1157*_t2300 + _t1157*_t2623 + _t1157*_t2624 + _t1159*_t1334 + _t1161*_t1287 + _t1161*_t2293 + _t1163*_t1285 + _t1221*_t372 + _t1221*_t425 + _t1285*_t2295 - _t1334*_t429 + _t1334*_t776 + _t169*_t2130 + _t169*_t2617 + _t169*_t2619 + _t170*_t2124 + _t170*_t2131 + _t170*_t2132 + _t170*_t2133 + _t170*_t2615 + _t2128*_t462 + _t2294*_t462 + _t2301*_t2476 + _t2477*_t2620 + _t2616*_t943 + _t2618*_t943 + _t2621*_t942 + _t2621*_t944 + _t2622*_t786 + _t2625*_t924 + _t2626*_t462 + _t462*_t934 + _t509*_t781 + _t509*_t790 + _t528*_t919) + _t1223 + _t2699;
  const double _t2701 = _t181*_t2296;
  const double _t2702 = _t181*_t2302;
  const double _t2703 = 0.2e1*_t486;
  const double _t2704 = 0.2e1*_t101*_t138*_t163*_t164*_t165*_t178*_t40 + 0.4e1*_t142*_t163*_t164*_t165*_t178*_t205*_t40*_t43 - 0.2e1*_t515 - 0.2e1*_t520 - 0.2e1*_t524;
  const double _t2705 = _t1750*_t209;
  const double _t2706 = _t2485*_t799;
  const double _t2707 = _t178*_t2706;
  const double _t2708 = 0.2e1*_t480;
  const double _t2709 = _t1240*_t206;
  const double _t2710 = 0.3e1*_t521 - 0.3e1*_t522;
  const double _t2711 = _t1169*_t1241;
  const double _t2712 = _t102*_t484;
  const double _t2713 = _t178*_t2637;
  const double _t2714 = _t178*_t2499;
  const double _t2715 = 0.2e1*_t1360;
  const double _t2717 = _t1207*_t2401;
  const double _t2718 = _t2717*_t30;
  const double _t2720 = _t641*_t984;
  const double _t2721 = (0.2e1 / 0.3e1)*_t1301;
  const double _t2722 = (0.4e1 / 0.3e1)*_t2673;
  const double _t2723 = _t2673*_t30;
  const double _t2726 = _t258*_t332;
  const double _t2727 = _t2687*_t30;
  const double _t2731 = _t1093*_t1257 + _t1094*_t1257 - _t1184*_t2718 - _t1199*_t1354 + _t1202*_t2722 - _t1203*_t2657 - _t1208*_t127*_t2721 + _t1242*_t844 - _t1243*_t2658 + _t1244*_t2041 + _t1244*_t844 + _t1248*_t127*_t968 - _t1248*_t2019 + _t1248*_t2330 + _t1248*_t2331 + _t1248*_t2334 + _t1248*_t2335 - _t1248*_t2667 - _t1249*_t827 + _t1253*_t827 + _t1253*_t829 - _t1257*_t1307 + _t1257*_t833 + _t1257*_t834 - _t1258*_t135 - _t1259*_t2687 - _t1260*_t135 - _t1261*_t2331 - _t1261*_t2726 - _t1262*_t135 - _t1263*_t849 - _t1263*_t900 + _t128*_t2730 + _t1351*_t849 - _t1390*_t2681 + _t1471*_t868 + _t1473*_t868 + _t1810*_t517 + _t1816*_t517 + _t1819*_t517 + _t1820*_t517 + _t1821*_t517 + _t2038*_t517 + _t2039*_t517 - _t2204*_t2716 + _t2207*_t2716 - _t2218*_t2662 - _t2220*_t517 + _t2232*_t472 + _t2233*_t472 + _t251*_t2730 + (0.2e1 / 0.3e1)*_t2553*_t2653 - _t2563*_t2725 + _t258*_t2609*_t817 + _t2595*_t846 + _t2596*_t846 + _t2597*_t2644 + _t2598*_t846 - _t2600*_t853 + _t2601*_t846 + _t2604*_t2648 + _t2605*_t846 + _t2608*_t846 + _t2610*_t855 + _t2643*_t473 + (0.1e1 / 0.2e1)*_t2645 + 0.2e1*_t2646 + _t2647*_t478 + 0.4e1*_t2649 + 0.3e1*_t2650 - _t2655 - _t2659*_t478 - 0.2e1*_t2661 - _t2663*_t517 - _t2666*_t472 + _t2668*_t472 + _t2669*_t473 + _t267*_t2719 - _t2671*_t2720 + _t2675*_t478 + 0.3e1*_t2677 - _t2678*_t478 - _t2679 - _t2680*_t517 - _t2682 + _t2694 + _t2719*_t310 + _t2723*_t80*_t987 + _t2724*_t307 + _t2724*_t308 + _t2724*_t683 + _t2724*_t684 - _t2727*_t308 + _t475*_t868 - _t479*_t855;
  const double _t2732 = -_t1263*_t827 + _t128*_t2716 + _t1471*_t817 + _t1473*_t817 + _t251*_t2716 + _t2697 + _t474*(_t2613 + _t656*(-0.1e1 / 0.144e3*_t122 - 0.1e1 / 0.144e3*_t124));
  const double _t2733 = 0.2e1*_t1337 + 0.2e1*_t1338 + 0.2e1*_t1339 + 0.2e1*_t1340 + 0.2e1*_t1341 + 0.2e1*_t1342 + 0.2e1*_t1343 + 0.2e1*_t1344 + 0.2e1*_t1346 + 0.2e1*_t1347 + 0.2e1*_t1364;
  const double _t2734 = _t2285*_t941;
  const double _t2735 = _t110*_t2288;
  const double _t2736 = _t1060*_t2418;
  const double _t2737 = _t1056*_t1965;
  const double _t2738 = _t2298*_t2416;
  const double _t2739 = 0.2e1*_t942;
  const double _t2740 = _t1060*_t939;
  const double _t2741 = 0.2e1*_t1059;
  const double _t2742 = _t1045*_t288;
  const double _t2743 = _t1053*_t1157;
  const double _t2744 = 0.2e1*_t1287;
  const double _t2745 = -_t1401;
  const double _t2746 = _t2497*_t304;
  const double _t2747 = _t1289*_t2746;
  const double _t2748 = _t1071*_t1168;
  const double _t2749 = _t2748*_t619;
  const double _t2750 = _t1292*_t1750;
  const double _t2751 = _t305*_t415;
  const double _t2752 = 0.2e1*_t2172;
  const double _t2753 = _t142*_t1977;
  const double _t2754 = 0.2e1*_t2482;
  const double _t2755 = _t102*_t410;
  const double _t2756 = _t1991*_t493;
  const double _t2757 = _t418*_t797;
  const double _t2758 = _t161*_t2637;
  const double _t2759 = _t102*_t507;
  const double _t2760 = _t363*_t958;
  const double _t2761 = _t161*_t305;
  const double _t2762 = _t162*_t2746;
  const double _t2763 = _t1076*_t1295;
  const double _t2764 = 0.4e1*_t503;
  const double _t2765 = 0.2e1*_t1395 + 0.2e1*_t1397 - 0.2e1*_t1399 - _t161*_t2177 + _t2764*_t314;
  const double _t2766 = _t2526*_t80;
  const double _t2767 = _t2766*_t404;
  const double _t2768 = _hc1[3]*_t81;
  const double _t2769 = _t2768*_t404;
  const double _t2770 = _t2520*_t80;
  const double _t2771 = _t2191*_t2534;
  const double _t2772 = _t2191*_t2540;
  const double _t2774 = _t1776*_t80;
  const double _t2775 = _t2774*_t499;
  const double _t2776 = _t153*_t975;
  const double _t2777 = _t1208*_t404;
  const double _t2778 = _t1181*_t404;
  const double _t2779 = _t1203*_t405;
  const double _t2780 = _t2551*_t2779;
  const double _t2781 = _t1261*_t1384;
  const double _t2782 = _t2556*_t405;
  const double _t2783 = _t1207*_t2782;
  const double _t2784 = _t2656*_t405;
  const double _t2785 = _t2545*_t978;
  const double _t2787 = _t1310*_t2339;
  const double _t2788 = _t2221*_t80;
  const double _t2789 = _t2665*_t314;
  const double _t2790 = _t1199*_t135;
  const double _t2791 = _t1314*_t309;
  const double _t2792 = _t1203*_t2209;
  const double _t2793 = _t30*_t834;
  const double _t2794 = _t1857*_t332;
  const double _t2795 = _t332*_t987;
  const double _t2796 = _t1176*_t985;
  const double _t2797 = _hc1[1]*_t986;
  const double _t2798 = _t173*_t2797;
  const double _t2799 = _t1865*_t332;
  const double _t2800 = _t1324*_t991;
  const double _t2801 = _t1464*_t392;
  const double _t2802 = _t1261*_t1392;
  const double _t2803 = _t1182*_t478;
  const double _t2804 = _t1203*_t400;
  const double _t2805 = _t1207*_t400;
  const double _t2806 = _t2805*_t449;
  const double _t2807 = _hc1[1]*_t853;
  const double _t2813 = _t1007*_t2537;
  const double _t2814 = _t1007*_t1503 + _t1007*_t2525 + _t1007*_t444 - _t1025*_t1186 + _t1180*_t2219 - _t1186*_t978 - _t1202*_t160*_t2804 - _t1204*_t160*_t2778 - _t1243*_t2791 + _t1244*_t985 - _t1263*_t2179 + _t128*_t2812 - _t1301*_t2792*_t478 - _t1304*_t2718 - _t1306*_t1387 - _t1310*_t2687 - _t1311*_t135 - _t1314*_t2684 + _t1316*_t978 + _t1318*_t983 - _t1321*_t1388 + _t1321*_t2243 + _t1321*_t2244 + _t1321*_t2245 + _t1321*_t2246 - _t135*_t1350 + _t1351*_t2179 + _t1382*_t2770 + _t1387*_t307 + _t1387*_t308 + _t1387*_t683 + _t1387*_t684 - _t1390*_t2685 + _t1417*_t2673 + _t152*_t2767 + _t1538*_t2769 - _t1586*_t2683 + _t160*_t2772 - _t160*_t2780 - _t160*_t2801 + _t2190*_t441 + _t2201*_t441 + _t2202*_t441 - _t2206*_t2528 - _t2221*_t2664 - _t2227*_t495 - _t2230*_t2530 + _t2330*_t517 + _t2331*_t517 + _t2334*_t517 + _t2335*_t517 - _t2338*_t2786 + _t2348*_t404*_t448*_t450 + _t2441*_t441 + _t2442*_t441 + _t251*_t2812 + _t2522*_t392 + _t2523*_t392 + _t2528*_t2776 + _t2531*_t392 + _t2532*_t392 + _t2550*_t392 + _t2551*_t2784*_t478 + _t2567*_t400 + _t2569*_t392 + _t2668*_t495 + _t2672*_t2782 + _t2673*_t2793 + 0.2e1*_t2769*_t499 + _t2771 + _t2773*_t2775 - _t2777*_t642 - 0.3e1 / 0.2e1*_t2781 - 0.1e1 / 0.2e1*_t2783 - _t2785 + _t2786*_t968 - _t2787*_t517 - _t2788*_t495 - _t2789*_t441 - _t2790*_t495 + _t2794*_t495 + _t2795*_t495 + _t2796*_t473 + 0.3e1*_t2797*_t499 + (0.1e1 / 0.2e1)*_t2798 + _t2799*_t495 + _t2800*_t495 - 0.1e1 / 0.2e1*_t2802 + _t2803*_t985 - 0.1e1 / 0.2e1*_t2806 - _t2807*_t495 + (0.1e1 / 0.2e1)*_t2813 - _t400*_t455 + _t441*_t962 + _t441*_t964;
  const double _t2815 = _t2198*_t653;
  const double _t2816 = _t351*_t41*_t806;
  const double _t2817 = _t1*(_t1039*_t528 + _t1042*_t462 + _t1045*_t2625 + _t1054*_t462 + _t1058*_t2616 + _t1058*_t2618 + _t113*(-_t1026*_t431 + _t1038*_t1445 - _t1038*_t1492 + _t1078*_t1333 - _t1165*_t2757 - _t1165*_t2760 + _t1295*_t2752 + _t1295*_t2753 + _t1295*_t955 + _t1326*_t381 + _t1333*_t1376 + _t1378*_t456 + _t1394*_t203 + _t1398*_t796 + _t1400*_t801 + _t143*(-_t1031*_t2577 + _t1294*_t351 + _t1326*_t2282 - _t1327*_t2225 - _t1328*_t983 + _t135*_t2642 + _t1394*_t252 + _t1395*_t755 - _t1396*_t755 + _t1398*_t852 + _t161*_t2247 + _t161*_t2815 - _t161*_t2816 + _t2577*_t970 - _t2764*_t840 - _t2814*_t42 + _t400*_t458 + _t456*_t993) - _t161*_t2306*_t2499 - _t161*_t2706*_t2750 - _t161*_t2747 - _t161*_t2749 - _t161*_t2756 + _t2160*_t2482 + _t2164*_t460 + _t2170*_t507 + _t2308*_t2630 + _t2429*_t460 + _t2640*_t503 + _t2751*_t460 - _t2754*_t410*_t434 + _t2755*_t460 + _t2758*_t960 + _t2759*_t916 + _t2761*_t802 - _t2762*_t363 + _t2763*_t802 + _t2765*_t633 + _t2814*_t46 + _t456*_t954) + _t1144*_t1334 + _t1148*_t462 + _t1157*_t2736 + _t1157*_t2737 + _t1278*_t1285 + _t1280*_t2622 + _t1285*_t2293 + _t1285*_t2741 + _t1285*_t2744 + _t1334*_t426 + _t1367*_t935 + _t1401*_t297 + _t169*_t2413 + _t169*_t2420 + _t169*_t2735 + _t170*_t2283 + _t170*_t2290 + _t170*_t2291 + _t170*_t2734 + _t2477*_t2738 + _t2739*_t509 + _t2740*_t462 + _t2742*_t462 + _t2743*_t935 + _t2745*_t429 + _t509*_t934 + _t509*_t944) + _t1403 + _t2699;
  const double _t2818 = _t1053*_t1229;
  const double _t2819 = -_t1426;
  const double _t2820 = _t102*_t523;
  const double _t2821 = _t178*_t305;
  const double _t2822 = _t1076*_t1349;
  const double _t2823 = 0.4e1*_t519;
  const double _t2824 = 0.2e1*_t1420 + 0.2e1*_t1422 - 0.2e1*_t1424 - _t178*_t2177 + _t2823*_t314;
  const double _t2826 = _t442*_t448;
  const double _t2828 = _t2672*_t405;
  const double _t2829 = _t2828*_t30;
  const double _t2831 = _t450*_t985;
  const double _t2832 = (0.2e1 / 0.3e1)*_t1181;
  const double _t2833 = _t499*_t812;
  const double _t2834 = _t1314*_t445;
  const double _t2837 = _hc1[3]*_t404*_t499*_t84 + _t1007*_t1471 + _t1007*_t1473 + _t1007*_t475 - _t1025*_t1263 - _t1205*_t2778 - _t1207*_t2209*_t2721 - _t1208*_t135*_t1417 - _t1243*_t2777 + _t1244*_t2219 + (0.4e1 / 0.3e1)*_t1251*_t2179*_t264 - _t1252*_t2179*_t87 - _t1261*_t135*_t834 - _t1263*_t978 + _t128*_t2836 - _t1306*_t1416 + _t1308*_t2722 + _t1351*_t978 + _t1352*_t983 - _t1354*_t1388 + _t1354*_t2243 + _t1354*_t2244 + _t1354*_t2245 + _t1354*_t2246 + _t1412*_t2330 + _t1412*_t2331 + _t1412*_t2334 + _t1412*_t2335 - _t1412*_t2787 + _t1416*_t307 + _t1416*_t308 + _t1416*_t683 + _t1416*_t684 - _t1417*_t2687 - _t1418*_t2331 - _t1418*_t2726 + _t1538*_t2796 + _t2190*_t472 + _t2201*_t472 + _t2202*_t472 - _t2206*_t2599 - _t2221*_t2662 - _t2227*_t517 - _t2230*_t2600 + _t2244*_t2723 - _t2338*_t2830 + _t2441*_t472 + _t2442*_t472 + _t251*_t2836 + (0.2e1 / 0.3e1)*_t2551*_t2828 + _t258*_t2829*_t657 + _t2595*_t392 + _t2596*_t392 + _t2597*_t2769 + _t2598*_t392 + _t2599*_t2776 + _t2601*_t392 + _t2605*_t392 + _t2608*_t392 + _t2610*_t400 + _t2668*_t517 - _t2686*_t2804 - _t2720*_t2791 + _t2720*_t2831 - _t2725*_t2834 - _t2727*_t834 + _t2767*_t473 + _t2770*_t2825 + 0.2e1*_t2771 + _t2772*_t478 + _t2775*_t2827 - _t2780*_t478 - 0.3e1*_t2781 - _t2783 - 0.2e1*_t2785 - _t2788*_t517 - _t2789*_t472 - _t2790*_t517 + _t2794*_t517 + _t2795*_t517 + _t2798 + _t2799*_t517 + _t2800*_t517 - _t2801*_t478 - _t2802 - _t2806 - _t2807*_t517 + _t2813 + _t2826*_t450*_t972 + _t2830*_t968 + _t2831*_t2832 + _t2833*_t985 - _t400*_t479 + _t472*_t962 + _t472*_t964;
  const double _t2838 = _t132*_t170;
  const double _t2839 = 0.2e1*_t2411;
  const double _t2840 = _t1149*_t169;
  const double _t2841 = _t2141*_t2421;
  const double _t2842 = _t1056*_t2298;
  const double _t2843 = 0.3e1*_t509;
  const double _t2844 = _t1149*_t939;
  const double _t2845 = 0.2e1*_t420;
  const double _t2846 = _t1157*_t1566;
  const double _t2847 = 0.2e1*_t1372;
  const double _t2848 = 0.9e1*_t2748;
  const double _t2849 = 0.3e1*_t503;
  const double _t2850 = _t142*_t206;
  const double _t2851 = _t1295*_t2850;
  const double _t2852 = _t1070*_t305;
  const double _t2853 = _t1073*_t142;
  const double _t2854 = _t2314*_t493;
  const double _t2855 = 0.3e1*_t2755;
  const double _t2856 = _t2167*_t418;
  const double _t2858 = _t1092*_t258;
  const double _t2859 = _t1092*_t259;
  const double _t2862 = _t1079*_t2520;
  const double _t2863 = _t267*_t495;
  const double _t2864 = _t310*_t495;
  const double _t2865 = _t1079*_t1783;
  const double _t2866 = _t1079*_t2526;
  const double _t2867 = _hc1[1]*_t2651;
  const double _t2868 = _hc1[1]*_t2346;
  const double _t2869 = _t1178*_t127;
  const double _t2870 = (0.1e1 / 0.4e1)*_t2869;
  const double _t2871 = _t1176*_t152;
  const double _t2872 = _t1079*_t2534;
  const double _t2873 = _t1310*_t1998;
  const double _t2874 = _t1108*_t2537;
  const double _t2875 = _t1079*_t2540;
  const double _t2876 = _t1079*_t2542;
  const double _t2877 = _t1080*_t2545;
  const double _t2878 = _t2865*_t499;
  const double _t2879 = _t1079*_t450;
  const double _t2880 = _t1182*_t160;
  const double _t2881 = _t405*_t445;
  const double _t2882 = _t2881*_t817;
  const double _t2883 = _t404*_t642;
  const double _t2884 = 0.3e1*_t2654;
  const double _t2885 = _t1207*_t405;
  const double _t2886 = _t1207*_t2882;
  const double _t2887 = _t2834*_t392;
  const double _t2888 = _t1308*_t2805;
  const double _t2889 = _t1316*_t135;
  const double _t2890 = (0.3e1 / 0.2e1)*_t2676;
  const double _t2891 = _t1384*_t1418;
  const double _t2892 = _t1093*_t1416 + _t1094*_t1416 + _t1416*_t833 + _t1416*_t834;
  const double _t2893 = -_t1080*_t1186 + _t1080*_t1316 - _t1083*_t2867 + _t1089*_t2867 + _t1092*_t2863 + _t1092*_t2864 + _t1092*_t2870 + _t1093*_t1387 + _t1094*_t1387 + _t1098*_t2889 - _t1098*_t502 + _t1108*_t1503 + _t1108*_t2525 + _t1108*_t444 - _t1120*_t1186 + _t1180*_t2336 + _t1180*_t2337 - _t1181*_t1314*_t2825 + _t128*_t2857 - 0.3e1 / 0.2e1*_t1310*_t2805 + _t1386*_t829 - _t1387*_t2362 + _t1387*_t833 + _t1387*_t834 - _t1392*_t2660 + _t152*_t2866 + _t1538*_t2865 + _t160*_t2875 + _t2190*_t2861 + _t2201*_t2861 + _t2202*_t2861 + _t2336*_t2871 + _t2336*_t2880 + _t2336*_t2890 + _t2337*_t2871 + _t2337*_t2880 + _t2337*_t2890 - _t2342*_t2786 + _t2441*_t495 + _t2442*_t495 + _t251*_t2857 + _t2549*_t2879 - 0.3e1 / 0.2e1*_t2654*_t2885 + _t2672*_t2882 - _t2717*_t2883 + _t2828*_t2884 + _t2858*_t495 + _t2859*_t495 + _t2861*_t962 + _t2861*_t964 + (0.1e1 / 0.4e1)*_t2862 + _t2863*_t392 + _t2864*_t392 - _t2868*_t495 + _t2870*_t392 + _t2872 - _t2873*_t517 + (0.1e1 / 0.2e1)*_t2874 + (0.3e1 / 0.2e1)*_t2876 - _t2877 + 0.2e1*_t2878 - 0.1e1 / 0.2e1*_t2886 - 0.1e1 / 0.2e1*_t2887 - 0.1e1 / 0.2e1*_t2888 + _t2889*_t400 - 0.9e1 / 0.2e1*_t2891 + _t2892 - _t400*_t502;
  const double _t2894 = _t161*_t2321;
  const double _t2895 = _t1*(_t1045*_t2846 + _t1054*_t509 + _t113*(_t1070*_t2851 + _t1074*_t1394 + _t1075*_t1400 - _t1077*_t2633 + _t1078*_t1400 - _t1121*_t431 + _t1135*_t1445 - _t1135*_t1492 - _t1165*_t2856 + _t1295*_t2853 + _t1377*_t2765 + _t1379*_t2761 + _t1379*_t2763 - _t138*_t161*_t2848 + _t143*(_t1098*_t505 + _t1127*_t2698 + _t1133*_t1394 - _t1327*_t2399 - _t1327*_t2400 - _t1396*_t829 + _t161*_t2320 + _t161*_t2361 - _t2402*_t2698 - _t265*_t2894 + _t2849*_t993 - _t2893*_t42 + _t2894*_t653 + _t400*_t505) + _t161*_t2304 + _t161*_t2426 - _t161*_t2854 - _t162*_t2424*_t2706 + _t2164*_t507 + _t2309*_t503 + _t2427*_t2630 + _t2429*_t507 - _t2762*_t418 + _t2849*_t954 + _t2852*_t507 + _t2855*_t507 + _t2893*_t46) + _t1136*_t528 + _t1144*_t1401 + _t1145*_t1401 + _t1146*_t509 + _t1148*_t2843 + _t1157*_t2841 + _t1285*_t2468 + _t1285*_t2844 + _t1285*_t2847 + _t1367*_t2414 + _t1368*_t2622 + _t170*_t2403 + _t170*_t2839 + _t2288*_t2840 + _t2289*_t2838 + _t2410*_t2838 + _t2415*_t2843 + _t2473*_t2840 + _t2477*_t2842 + _t2742*_t509 + _t2743*_t2845 + _t2745*_t490) + _t1152*_t509 + 0.3e1*_t1365 + 0.3e1*_t1366 + _t1367*_t2422 + 0.3e1*_t1369 + 0.3e1*_t1370 + 0.3e1*_t1371 + 0.3e1*_t1373 + 0.3e1*_t1402;
  const double _t2896 = _t132*_t182;
  const double _t2897 = _t181*_t2288;
  const double _t2898 = 0.3e1*_t525;
  const double _t2899 = _t1750*_t43;
  const double _t2900 = _t1071*_t2899;
  const double _t2901 = 0.3e1*_t519;
  const double _t2902 = _t1349*_t2850;
  const double _t2903 = _t1241*_t2746;
  const double _t2907 = _t267*_t517;
  const double _t2908 = _t310*_t517;
  const double _t2909 = _hc1[1]*_t2716;
  const double _t2910 = _t1176*_t473;
  const double _t2911 = 0.3e1*_t2676;
  const double _t2912 = _t135*_t1351;
  const double _t2913 = -_t1080*_t1263 + _t1080*_t1351 - _t1083*_t2909 + _t1089*_t2909 + _t1092*_t2907 + _t1092*_t2908 + _t1093*_t2905 + _t1094*_t2905 + _t1098*_t2912 - _t1098*_t518 + _t1108*_t1471 + _t1108*_t1473 + _t1108*_t475 - _t1120*_t1263 - _t1207*_t1310*_t2358 + _t1242*_t2336 + _t1242*_t2337 + _t1244*_t2336 + _t1244*_t2337 + _t128*_t2904 - _t1314*_t2778 - 0.6e1*_t1314*_t2883 - _t1392*_t2718 - _t1412*_t2873 + _t1413*_t829 - _t1416*_t2362 + _t2190*_t2906 + _t2201*_t2906 + _t2202*_t2906 + _t2336*_t2803 + _t2336*_t2910 + _t2336*_t2911 + _t2337*_t2803 + _t2337*_t2910 + _t2337*_t2911 - _t2342*_t2830 + _t2349*_t2829*_t817 + _t2441*_t517 + _t2442*_t517 + _t251*_t2904 + _t2597*_t2865 + _t2604*_t2879 + _t2607*_t2882 + _t2858*_t517 + _t2859*_t517 + (0.1e1 / 0.2e1)*_t2862 + _t2866*_t473 - _t2868*_t517 + 0.2e1*_t2872 + _t2874 + _t2875*_t478 + 0.3e1*_t2876 - 0.2e1*_t2877 + 0.4e1*_t2878 - _t2884*_t2885 - _t2886 - _t2887 - _t2888 - 0.9e1*_t2891 + _t2892 + _t2905*_t833 + _t2905*_t834 + _t2906*_t962 + _t2906*_t964 + _t2907*_t392 + _t2908*_t392 + _t2912*_t400 - _t400*_t518;
  const double _t2914 = _t178*_t2321;
  const double _t2915 = 0.4e1*_t528;
  const double _t2916 = _t170*_t1958;
  const double _t2917 = _t1965*_t943;
  const double _t2918 = _t1962*_t290;
  const double _t2919 = _t1157*_t2918;
  const double _t2920 = 0.4e1*_t536;
  const double _t2921 = 0.2e1*_t101*_t163*_t164*_t165*_t40*_t43*_t557 + 0.4e1*_t101*_t163*_t164*_t165*_t40*_t530 - _t2920*_t538 - 0.2e1*_t558;
  const double _t2922 = 0.2e1*_t2625;
  const double _t2923 = _t284*_t785;
  const double _t2924 = _t288*_t462;
  const double _t2925 = 0.2e1*_t2924;
  const double _t2926 = _t107*_t530;
  const double _t2927 = 0.12e2*_t1441;
  const double _t2928 = _t2927*_t99;
  const double _t2929 = _t1167*_t434;
  const double _t2930 = _t208*_t2497;
  const double _t2931 = 0.12e2*_t535;
  const double _t2932 = _t2705*_t2931;
  const double _t2933 = 0.3e1*_t557;
  const double _t2934 = _t1168*_t209;
  const double _t2935 = 0.8e1*_t2492;
  const double _t2936 = _t161*_t460;
  const double _t2937 = _t1755*_t434;
  const double _t2938 = 0.2e1*_t617;
  const double _t2939 = _t108*_t1173;
  const double _t2940 = _t161*_t2497;
  const double _t2941 = _t167*_t272;
  const double _t2942 = _t1076*_t460;
  const double _t2943 = 0.2e1*_t2942;
  const double _t2944 = 0.4e1*_t282;
  const double _t2945 = _t43*_t557;
  const double _t2953 = _t259*_t472;
  const double _t2954 = _t1776*_t542;
  const double _t2955 = _t256*_t2954;
  const double _t2958 = _t1783*_t2957;
  const double _t2960 = _t2959*_t813;
  const double _t2961 = _t2526*_t543;
  const double _t2962 = _t2533*_t551;
  const double _t2963 = _t256*_t2962;
  const double _t2964 = _t1456*_t642;
  const double _t2965 = _t256*_t2964;
  const double _t2966 = _t1456*_t30;
  const double _t2967 = _t1211*_t2966;
  const double _t2968 = _t1459*_t235;
  const double _t2969 = _t1182*_t235;
  const double _t2970 = _t1461*_t2539;
  const double _t2972 = _t1776*_t30;
  const double _t2973 = _t155*_t2972;
  const double _t2974 = _t2971*_t2973;
  const double _t2975 = (0.3e1 / 0.4e1)*_t1469;
  const double _t2976 = _t158*_t1664;
  const double _t2977 = _t256*_t2976;
  const double _t2978 = _t1189*_t260;
  const double _t2979 = (0.1e1 / 0.16e2)*_t556;
  const double _t2980 = _t445*_t552;
  const double _t2981 = _t1469*_t1783;
  const double _t2982 = _t2981*_t551;
  const double _t2983 = (0.1e1 / 0.8e1)*_t556;
  const double _t2984 = _t1466*_t453;
  const double _t2985 = _t1504*_t445;
  const double _t2986 = _t155*_t2603;
  const double _t2987 = _t2971*_t2986;
  const double _t2988 = _t1468*_t1588;
  const double _t2989 = _t1204*_t569;
  const double _t2990 = _t2989*_t449;
  const double _t2991 = _t1204*_t80;
  const double _t2993 = _t2992*_t642;
  const double _t2994 = _t1204*_t1301;
  const double _t2995 = _t1202*_t1204;
  const double _t2996 = _t1204*_t2193;
  const double _t2998 = _t258*_t441;
  const double _t2999 = (0.2e1 / 0.3e1)*_t2563;
  const double _t3000 = _t1198*_t1471 + _t1198*_t1473 + _t1198*_t2537 + _t1198*_t475 - _t1261*_t2998 + _t2598*_t472 + _t2601*_t472 + _t2602*_t472 + _t2605*_t472 + _t2608*_t472 - _t2999*_t441;
  const double _t3001 = -_t1177*_t1453 + _t1179*_t2982 - _t1183*_t1466 - _t1184*_t2956 - _t1199*_t1452 - _t1201*_t1453 - _t1210*_t1466 - _t1211*_t1453 + _t128*_t2952 + _t1497*_t307 + _t1497*_t308 + _t1497*_t683 + _t1497*_t684 - _t1504*_t2994 + _t1545*_t441 + _t1580*_t235 + _t235*_t2988 + _t249*_t2984 + _t251*_t2952 + _t2522*_t472 + _t2523*_t472 + _t2552*_t2983 + _t2552*_t2985 + _t256*_t2961 + _t256*_t2970 + _t260*_t2984 - _t2652*_t2979 - _t2652*_t2980 - _t2681*_t2979 - _t2681*_t2980 + _t2953*_t441 + (0.1e1 / 0.32e2)*_t2955 + (0.1e1 / 0.24e2)*_t2958 + (0.1e1 / 0.32e2)*_t2960 + (0.1e1 / 0.8e1)*_t2963 - 0.1e1 / 0.2e1*_t2965 - 0.1e1 / 0.4e1*_t2967 + (0.1e1 / 0.8e1)*_t2968 + _t2969*_t552 + (0.3e1 / 0.16e2)*_t2974 - _t2975*_t2977 - _t2978*_t570 + (0.3e1 / 0.4e1)*_t2987 + (0.1e1 / 0.2e1)*_t2990 - _t2991*_t2993 + _t2995*_t570 - _t2996*_t2997 + _t3000;
  const double _t3002 = _t1*(_t113*(_t1171*_t1478 + _t1173*_t2943 - _t1175*_t2945 - _t1213*_t1719 + _t1220*_t1446 - _t1220*_t1574 + _t143*(_t1268*_t1475 - _t3001*_t42 + _t557*_t659 + _t557*_t688 - _t557*_t908) + _t1438*_t272 - _t1440*_t2944 + _t1475*_t204 + _t1478*_t634 + _t1572*_t282 - _t162*_t2491*_t2497 + _t2504*_t2635 + _t2629*_t2754 + _t2926*_t2928 - _t2926*_t2930 - _t2929*_t557 + _t2932*_t530 - _t2933*_t2934 - _t2935*_t456 - _t2936*_t2937 + _t2936*_t2938 - _t2939*_t2940 - _t2941*_t557 + _t3001*_t46 + _t557*_t618 + _t557*_t625 + _t633*(0.2e1*_t1476 - 0.2e1*_t1477)) + 0.4e1*_t1155*_t462 + _t1157*_t1951*_t2621 + _t1159*_t1479 + _t1161*_t2922 + _t1161*_t2925 + _t1163*_t1435 + _t1221*_t1437 + _t1433*_t2917 + _t1433*_t2923 + _t1435*_t2295 - _t1479*_t429 + _t1479*_t776 + _t169*_t2916 + _t1693*_t1967 + _t2477*_t2919 + _t2921*_t786 + _t560*_t781 + _t560*_t790) + 0.2e1*_t1430 + 0.2e1*_t1431 + 0.2e1*_t1434 + 0.2e1*_t1436 + 0.2e1*_t1480 + _t2915*_t462;
  const double _t3007 = _t580*_t813;
  const double _t3008 = _t1176*_t2959;
  const double _t3009 = _t2526*_t2957;
  const double _t3010 = _t1248*_t1299;
  const double _t3011 = (0.1e1 / 0.2e1)*_t2537;
  const double _t3012 = _t2540*_t256;
  const double _t3013 = _t2971*_t2981;
  const double _t3014 = _t1469*_t2977;
  const double _t3015 = _t2552*_t556;
  const double _t3016 = _t453*_t570;
  const double _t3017 = _t1541*_t445;
  const double _t3018 = _t1614*_t235;
  const double _t3019 = _t551*_t642;
  const double _t3020 = _t2991*_t3019;
  const double _t3021 = _t1464*_t478;
  const double _t3023 = -_t1177*_t1498 + _t1179*_t2962 - _t1179*_t3007 - _t1183*_t570 - _t1199*_t1497 - _t1201*_t1498 - _t1210*_t570 - _t1211*_t1498 + _t1248*_t2532 + _t1248*_t2544 + _t1248*_t2550 + _t1248*_t2569 + _t1257*_t1503 + _t1257*_t2525 + _t1257*_t3011 + _t1257*_t444 - _t1261*_t1501 + _t128*_t3006 + _t1504*_t2969 + _t1504*_t3012 + _t1537*_t307 + _t1537*_t308 + _t1537*_t683 + _t1537*_t684 - _t1541*_t2994 - _t1547*_t2978 + _t1547*_t2995 + _t249*_t3016 + _t251*_t3006 + _t2552*_t3017 + _t260*_t3016 - _t2652*_t2983 - _t2652*_t2985 - _t2681*_t2983 - _t2681*_t2985 + (0.1e1 / 0.16e2)*_t2955 + (0.1e1 / 0.12e2)*_t2958 + (0.1e1 / 0.16e2)*_t2960 - _t2965 - 0.1e1 / 0.2e1*_t2967 + (0.1e1 / 0.4e1)*_t2968 + (0.3e1 / 0.8e1)*_t2974 + (0.3e1 / 0.2e1)*_t2987 + _t2990 - _t2996*_t3022 + _t3000 + (0.1e1 / 0.48e2)*_t3008 + (0.1e1 / 0.48e2)*_t3009 + (0.1e1 / 0.4e1)*_t3010 + (0.1e1 / 0.2e1)*_t3013 - 0.3e1 / 0.2e1*_t3014 + (0.1e1 / 0.4e1)*_t3015 + (0.3e1 / 0.8e1)*_t3018 - 0.1e1 / 0.2e1*_t3020 - _t3021*_t472;
  const double _t3024 = _t258*_t3003 + _t259*_t3003 + _t267*_t3003 + _t3003*_t310 + _t3023;
  const double _t3025 = _t1268*_t1509 - _t1490*_t628 + _t572*_t659 + _t572*_t688;
  const double _t3026 = 0.2e1*_t2635;
  const double _t3027 = _t1076*_t484;
  const double _t3028 = _t161*_t484;
  const double _t3029 = _t1235*_t434;
  const double _t3030 = _t1490*_t1494;
  const double _t3031 = _t1236*_t161;
  const double _t3032 = _t1169*_t572;
  const double _t3033 = _t108*_t1240;
  const double _t3034 = _t1169*_t1493*_t43;
  const double _t3035 = _t1605*_t162;
  const double _t3036 = _t1171*_t1512 + _t1173*_t3027 - _t1213*_t179 + _t1217*_t2712 + _t1220*_t1491 - _t1220*_t2588 + _t1236*_t2629 - _t1237*_t2504 - _t1238*_t2939 + _t1240*_t2758 + _t1240*_t2942 - _t1264*_t431 + _t1271*_t1445 - _t1271*_t1492 - _t1293*_t3033 + _t1487*_t272 + _t1488*_t2932 - _t1493*_t3029 + _t1493*_t617 + _t1509*_t204 + _t1512*_t634 - _t1603*_t2944 - _t208*_t3034 - _t209*_t3032 - _t2492*_t2587 - _t2585*_t2633 - _t282*_t3030 + _t282*_t3035 + _t2928*_t3031 - _t2929*_t572 - _t2930*_t3031 - _t2941*_t572 + _t3026*_t480 - _t3028*_t3029 + _t3028*_t617 + _t572*_t618 + _t572*_t625 + _t633*(0.2e1*_t1510 - 0.2e1*_t1511);
  const double _t3037 = _t1229*_t2923;
  const double _t3038 = _t1229*_t169;
  const double _t3039 = _t288*_t486;
  const double _t3040 = _t162*_t2920;
  const double _t3041 = 0.4e1*_t101*_t161*_t163*_t164*_t165*_t178*_t40 + 0.2e1*_t101*_t163*_t164*_t165*_t40*_t43*_t572 - _t178*_t3040 - 0.2e1*_t573;
  const double _t3042 = _t1229*_t462;
  const double _t3043 = _t1157*_t486;
  const double _t3044 = _t1155*_t2703 + _t1159*_t1513 + _t1161*_t1484 + _t1161*_t3039 + _t1163*_t1516 + _t1221*_t563 + _t1227*_t2621 + _t1232*_t2625 + _t1232*_t2924 + _t1272*_t528 - _t1513*_t429 + _t1513*_t776 + _t1516*_t2295 + _t1951*_t3042 + _t1951*_t3043 + _t3041*_t786 + _t574*_t781 + _t574*_t790;
  const double _t3045 = 0.2e1*_t1514 + 0.2e1*_t1515 + 0.2e1*_t1517 + 0.2e1*_t1518 + 0.2e1*_t1519;
  const double _t3046 = 0.4e1*_t563;
  const double _t3047 = _t182*_t1958;
  const double _t3048 = _t1229*_t181;
  const double _t3049 = _t1229*_t2918;
  const double _t3050 = _t2920*_t43;
  const double _t3051 = 0.2e1*_t101*_t163*_t164*_t165*_t40*_t43*_t581 + 0.4e1*_t101*_t163*_t164*_t165*_t40*_t578 - _t3050*_t578 - 0.2e1*_t582;
  const double _t3052 = 0.2e1*_t1484;
  const double _t3053 = 0.2e1*_t3039;
  const double _t3054 = _t107*_t578;
  const double _t3055 = 0.3e1*_t581;
  const double _t3056 = 0.8e1*_t1237;
  const double _t3057 = 0.2e1*_t1240;
  const double _t3058 = _t178*_t2497;
  const double _t3059 = _t1241*_t2497;
  const double _t3060 = _t43*_t581;
  const double _t3062 = _t1243*_t1456;
  const double _t3065 = _t1547*_t453;
  const double _t3066 = (0.1e1 / 0.4e1)*_t556;
  const double _t3068 = _t3067*_t445;
  const double _t3070 = _t1455*_t1538;
  const double _t3074 = _t1248*_t450;
  const double _t3075 = _t2720*_t80;
  const double _t3076 = _t499*_t963;
  const double _t3077 = _t1538*_t442;
  const double _t3079 = _t258*_t499;
  const double _t3080 = -_t1177*_t1539 - _t1183*_t1547 - _t1184*_t3061 - _t1199*_t1537 - _t1201*_t1539 - _t1210*_t1547 - _t1211*_t1539 + _t1248*_t1545 + _t1248*_t2595 + _t1248*_t2596 + _t1248*_t2953 + _t1248*_t3070 + _t1248*_t3076 + _t1257*_t1540 + _t1257*_t1543 + _t1257*_t3077 + _t1257*_t3079 + _t1259*_t2989 - _t1261*_t472*_t987 + _t128*_t3073 + _t1541*_t2969 + _t1541*_t3012 + _t249*_t3065 + _t251*_t3073 + _t2552*_t3068 - _t256*_t3062 - 0.4e1 / 0.3e1*_t2563*_t472 + _t260*_t3065 - _t2652*_t3017 - _t2652*_t3066 + _t2674*_t2989 - _t2681*_t3017 - _t2681*_t3066 + _t2721*_t3074 + (0.1e1 / 0.8e1)*_t2955 + (0.1e1 / 0.6e1)*_t2958 + (0.1e1 / 0.8e1)*_t2960 + (0.1e1 / 0.2e1)*_t2963 - _t2967 + (0.1e1 / 0.2e1)*_t2968 + (0.3e1 / 0.4e1)*_t2974 - _t2978*_t3069 + 0.3e1*_t2987 - _t2994*_t3067 - _t2996*_t3078 + (0.1e1 / 0.24e2)*_t3008 + (0.1e1 / 0.24e2)*_t3009 + _t3010 + _t3013 - 0.3e1*_t3014 + (0.1e1 / 0.2e1)*_t3015 + (0.3e1 / 0.4e1)*_t3018 - _t3020 + _t3064*_t307 + _t3064*_t308 + _t3064*_t683 + _t3064*_t684 + _t3074*_t3075;
  const double _t3081 = _t259*_t441;
  const double _t3082 = _t1248*_t2522 + _t1248*_t2523 + _t1248*_t2998 + _t1248*_t3081 + _t3023;
  const double _t3083 = _t169*_t182;
  const double _t3084 = _t145*_t1965;
  const double _t3085 = _t1962*_t2416;
  const double _t3086 = _t1157*_t3085;
  const double _t3087 = 0.2e1*_t509;
  const double _t3088 = _t365*_t785;
  const double _t3089 = -_t1596;
  const double _t3090 = _t1442*_t530;
  const double _t3091 = _t142*_t530;
  const double _t3092 = _t1441*_t1771;
  const double _t3093 = 0.2e1*_t1290;
  const double _t3094 = _t2750*_t2931;
  const double _t3095 = _t1168*_t1292;
  const double _t3096 = _t161*_t493;
  const double _t3097 = _t434*_t958;
  const double _t3098 = _t1165*_t507;
  const double _t3099 = 0.2e1*_t2761;
  const double _t3100 = _t108*_t1295;
  const double _t3101 = _t536*_t916;
  const double _t3102 = _t167*_t353;
  const double _t3103 = 0.2e1*_t1593 - 0.2e1*_t1594;
  const double _t3110 = _t3109*_t813;
  const double _t3111 = _t2954*_t309;
  const double _t3112 = _t1578*_t2768;
  const double _t3113 = _t1324*_t2966;
  const double _t3114 = _t1459*_t332;
  const double _t3115 = (0.1e1 / 0.8e1)*_t2962;
  const double _t3116 = _t1182*_t332;
  const double _t3117 = _t2964*_t309;
  const double _t3119 = _t2540*_t551;
  const double _t3120 = _t1469*_t2774;
  const double _t3121 = _t1304*_t2966;
  const double _t3122 = _t1189*_t1317;
  const double _t3123 = (0.1e1 / 0.8e1)*_t3019;
  const double _t3124 = _t1204*_t127;
  const double _t3125 = _t1312*_t80;
  const double _t3126 = _t1181*_t127;
  const double _t3127 = _t1204*_t3126;
  const double _t3128 = _t1301*_t1312;
  const double _t3129 = _t1469*_t2768;
  const double _t3130 = _t1310*_t2989;
  const double _t3131 = _t1312*_t569;
  const double _t3132 = _t3131*_t449;
  const double _t3133 = _t1317*_t2656;
  const double _t3134 = _t1204*_t1308;
  const double _t3135 = _t155*_t448*_t496;
  const double _t3136 = _t1204*_t1587;
  const double _t3137 = _t1312*_t2193;
  const double _t3138 = _t1586*_t478;
  const double _t3139 = _t1242*_t2664 + _t1244*_t2664 - _t1261*_t1590 + _t1321*_t1471 + _t1321*_t1473 + _t1321*_t2537 + _t1321*_t475 - _t1418*_t1472 + _t2598*_t495 + _t2601*_t495 + _t2602*_t495 + _t2605*_t495 + _t2608*_t495 + _t2664*_t2803 + _t2664*_t2910 + _t2664*_t2911 - _t3021*_t495 - _t3138*_t441;
  const double _t3140 = _t1093*_t1452 + _t1094*_t1452 + _t127*_t2992*_t3129 + _t128*_t3107 - _t1298*_t1453 - _t1303*_t1466 - _t1304*_t2956 - _t1306*_t1577 - _t1307*_t1452 + _t1313*_t1466 - _t1322*_t1453 - _t1323*_t1466 - _t1324*_t1453 - _t135*_t1463 - _t135*_t1465 + _t135*_t1467 + _t1452*_t833 + _t1452*_t834 + _t1466*_t3134 - _t1468*_t3137 + _t1577*_t307 + _t1577*_t308 + _t1577*_t683 + _t1577*_t684 + _t1580*_t332 + _t1589*_t3120 - _t1589*_t3136 + _t1857*_t3108 + _t1865*_t3108 + _t251*_t3107 - _t2685*_t2979 - _t2685*_t2980 + _t2961*_t309 + _t2983*_t3133 + _t2984*_t351 + _t2985*_t3133 + _t2988*_t332 + _t3022*_t3135 + _t309*_t3115 + _t3108*_t987 + _t3108*_t992 + (0.1e1 / 0.32e2)*_t3110 + (0.1e1 / 0.32e2)*_t3111 + (0.1e1 / 0.24e2)*_t3112 - 0.1e1 / 0.4e1*_t3113 + (0.1e1 / 0.8e1)*_t3114 + _t3116*_t552 - 0.1e1 / 0.2e1*_t3117 + _t3118*_t3119 - 0.3e1 / 0.4e1*_t3121 - _t3122*_t570 - _t3123*_t3124 - _t3123*_t3125 - _t3127*_t552 - _t3128*_t552 + (0.1e1 / 0.4e1)*_t3130 + (0.1e1 / 0.4e1)*_t3132 + _t3139;
  const double _t3141 = _t265*_t839;
  const double _t3142 = _t1*(_t1059*_t1435 + _t113*(_t1217*_t2759 - _t1235*_t3098 + _t1289*_t3090 - _t1291*_t557 + 0.2e1*_t1295*_t2758 + _t1295*_t2943 + _t1296*_t557 - _t1297*_t2945 - _t1326*_t1719 + _t1333*_t1446 - _t1333*_t1574 + _t143*(_t135*_t1476 + _t1475*_t314 + _t1592*_t252 - _t3140*_t42 - _t3141*_t557 + _t557*_t852) - _t1440*_t2171 - _t1448*_t2746 + _t1475*_t301 + _t1478*_t382 + _t1478*_t961 + _t1592*_t203 + _t1595*_t801 - _t2492*_t2764 - _t2504*_t3096 - _t2746*_t2926 - _t2933*_t3095 - _t2936*_t3097 - _t2940*_t3100 + _t3026*_t503 + _t3090*_t803 + _t3091*_t3092 - _t3093*_t557 + _t3094*_t530 + _t3099*_t460 + _t3101*_t530 - _t3102*_t557 + _t3103*_t633 + _t3140*_t46 + _t557*_t796) + _t1155*_t3087 + _t1278*_t1435 + _t1280*_t2921 + _t1285*_t2922 + _t1285*_t2925 + _t1287*_t1435 + _t1334*_t1437 + _t1367*_t2621 + _t1433*_t2418 + _t1433*_t3084 + _t1433*_t3088 + _t1479*_t372 + _t1479*_t425 + _t1596*_t297 + _t1693*_t2296 + _t1693*_t2302 + _t2477*_t3086 + _t2621*_t2743 + _t3089*_t429 + _t560*_t933 + _t560*_t942) + _t1481 + _t1598;
  const double _t3143 = _t1229*_t3088;
  const double _t3144 = _t142*_t1488;
  const double _t3145 = _t178*_t493;
  const double _t3146 = _t415*_t434;
  const double _t3147 = _t1165*_t523;
  const double _t3148 = _t2586*_t507;
  const double _t3149 = _t2633*_t304;
  const double _t3150 = _t1349*_t161;
  const double _t3151 = 0.2e1*_t1617 - 0.2e1*_t1618;
  const double _t3152 = _t43*_t572;
  const double _t3155 = _t1176*_t3109;
  const double _t3156 = _t2869*_t472;
  const double _t3157 = _t1299*_t517;
  const double _t3158 = _t2526*_t542;
  const double _t3159 = _t2962*_t309;
  const double _t3161 = _t1614*_t332;
  const double _t3164 = _t3129*_t3162;
  const double _t3165 = _t3135*_t551;
  const double _t3166 = _t1093*_t1497 + _t1094*_t1497 + _t1180*_t2662 - 0.1e1 / 0.2e1*_t1261*_t1613 + _t128*_t3154 - _t1298*_t1498 - _t1303*_t570 - 0.1e1 / 0.4e1*_t1304*_t580 - _t1306*_t1610 - _t1307*_t1497 + _t1313*_t570 - _t1322*_t1498 - _t1323*_t570 - _t1324*_t1498 - _t135*_t1505 - _t135*_t1506 + _t135*_t1507 + _t1354*_t1503 + _t1354*_t2525 + _t1354*_t3011 + _t1354*_t444 - 0.1e1 / 0.2e1*_t1418*_t1501 - _t1464*_t160*_t517 + _t1497*_t833 + _t1497*_t834 + _t1504*_t3116 - _t1504*_t3127 - _t1504*_t3128 + _t1545*_t495 - _t1547*_t3122 - _t1586*_t160*_t472 + _t1610*_t307 + _t1610*_t308 + _t1610*_t683 + _t1610*_t684 + _t251*_t3154 + _t2522*_t517 + _t2523*_t517 + _t2532*_t517 + _t2544*_t517 + _t2550*_t517 + _t2569*_t517 + _t2595*_t495 + _t2596*_t495 + _t2662*_t2871 + _t2662*_t2880 + _t2662*_t2890 - _t2685*_t2983 - _t2685*_t2985 + _t2953*_t495 - _t2993*_t3124 - _t2993*_t3125 - _t2997*_t3137 + _t2998*_t517 + _t3016*_t351 + _t3017*_t3133 + _t3066*_t3133 + _t3081*_t517 + (0.1e1 / 0.16e2)*_t3110 + (0.1e1 / 0.16e2)*_t3111 + (0.1e1 / 0.12e2)*_t3112 - 0.1e1 / 0.2e1*_t3113 + (0.1e1 / 0.4e1)*_t3114 - _t3117 + _t3118*_t3158 + _t3119*_t3160 + _t3120*_t3163 - 0.3e1 / 0.2e1*_t3121 + (0.1e1 / 0.2e1)*_t3130 + (0.1e1 / 0.2e1)*_t3132 + _t3134*_t570 - _t3136*_t3163 + _t3139 + (0.1e1 / 0.48e2)*_t3155 + (0.1e1 / 0.4e1)*_t3156 + (0.1e1 / 0.4e1)*_t3157 + (0.1e1 / 0.4e1)*_t3159 + (0.3e1 / 0.8e1)*_t3161 + (0.1e1 / 0.2e1)*_t3164 + (0.3e1 / 0.2e1)*_t3165;
  const double _t3167 = _t1490*_t264;
  const double _t3168 = -_t1620;
  const double _t3169 = _t1053*_t3042 + _t1053*_t3043 + _t1059*_t1516 + _t113*(-_t1217*_t3145 - _t1237*_t1398 - _t1238*_t3100 + _t1289*_t1489 - _t1290*_t1490 - _t1292*_t3032 + _t1295*_t2713 + _t1295*_t3027 + _t1296*_t572 - _t1297*_t3152 - _t1326*_t179 + _t1333*_t1491 - _t1333*_t2588 + _t1349*_t2758 + _t1349*_t2942 - _t1355*_t431 + _t1362*_t1445 - _t1362*_t1492 - _t1423*_t2492 + _t143*(_t135*_t1510 + _t1509*_t314 + _t1616*_t252 - _t3166*_t42 - _t3167*_t839 + _t572*_t852) + _t1488*_t3094 + _t1488*_t3101 - _t1490*_t493*_t99 + _t1493*_t305 - _t1493*_t3146 + _t1509*_t301 + _t1512*_t382 + _t1512*_t961 - _t1603*_t2171 + _t1616*_t203 + _t1619*_t801 + _t2635*_t519 - _t2639*_t3150 - _t2708*_t3096 + _t2712*_t503 - _t2746*_t3031 + _t2759*_t480 + _t2820*_t456 + _t3028*_t305 - _t3028*_t3146 - _t3034*_t304 + _t3035*_t363 + _t3092*_t3144 - _t3102*_t572 - _t3147*_t797 - _t3148*_t797 - _t3149*_t484 + _t3151*_t633 + _t3166*_t46 + _t572*_t796) + _t1155*_t525 + _t1227*_t509 + _t1278*_t1516 + _t1280*_t3041 + _t1285*_t1484 + _t1285*_t3039 + _t1287*_t1516 + _t1334*_t563 + _t1345*_t2625 + _t1345*_t2924 + _t1363*_t528 + _t1367*_t486 + _t1407*_t462 + _t1513*_t372 + _t1513*_t425 + _t1620*_t297 + _t3168*_t429 + _t574*_t933 + _t574*_t942;
  const double _t3170 = _t1229*_t3085;
  const double _t3171 = 0.2e1*_t525;
  const double _t3172 = -_t1641;
  const double _t3173 = _t142*_t578;
  const double _t3174 = _t2586*_t523;
  const double _t3175 = 0.2e1*_t2821;
  const double _t3176 = 0.2e1*_t1349;
  const double _t3177 = 0.2e1*_t2820;
  const double _t3178 = 0.2e1*_t1638 - 0.2e1*_t1639;
  const double _t3180 = _t1176*_t1538;
  const double _t3181 = _t450*_t517;
  const double _t3182 = _t2662*_t450;
  const double _t3183 = (0.1e1 / 0.2e1)*_t3019;
  const double _t3184 = (0.2e1 / 0.3e1)*_t2834;
  const double _t3185 = (0.1e1 / 0.2e1)*_t556;
  const double _t3188 = _t1093*_t1537 + _t1094*_t1537 - _t1261*_t1636 + _t128*_t3187 - _t1298*_t1539 - _t1303*_t1547 - _t1304*_t3061 - _t1306*_t1635 - _t1307*_t1537 + _t1313*_t1547 - _t1322*_t1539 - _t1323*_t1547 - _t1324*_t1539 - _t135*_t1546 + _t135*_t1548 - _t135*_t1549 + _t1354*_t1540 + _t1354*_t1543 + _t1354*_t3077 + _t1354*_t3079 - _t1418*_t1545 + _t1537*_t833 + _t1537*_t834 + _t1541*_t2540*_t309 + _t1541*_t3116 - _t1541*_t3127 - _t1541*_t3128 + _t1547*_t3134 + _t1635*_t307 + _t1635*_t308 + _t1635*_t683 + _t1635*_t684 + _t1857*_t3179 + _t1865*_t3179 + _t251*_t3187 + _t2662*_t2833 + _t2662*_t3180 - _t2685*_t3017 - _t2685*_t3066 + _t2720*_t3182 + _t2721*_t3181 + _t2774*_t2975*_t3162 + _t2832*_t3182 - _t2999*_t517 - _t3022*_t3137 - _t3062*_t309 + _t3065*_t351 + _t3068*_t3133 - _t3069*_t3122 + _t3070*_t517 + _t3075*_t3181 + _t3076*_t517 + (0.1e1 / 0.8e1)*_t3110 + (0.1e1 / 0.8e1)*_t3111 + (0.1e1 / 0.6e1)*_t3112 - _t3113 + (0.1e1 / 0.2e1)*_t3114 - 0.3e1*_t3121 - _t3124*_t3183 - _t3125*_t3183 + _t3130 + _t3132 + _t3133*_t3185 - 0.3e1 / 0.4e1*_t3136*_t3162 + (0.1e1 / 0.24e2)*_t3155 + _t3156 + _t3157 + _t3158*_t3160 + (0.1e1 / 0.2e1)*_t3159 + (0.3e1 / 0.4e1)*_t3161 + _t3164 + 0.3e1*_t3165 + _t3179*_t987 + _t3179*_t992 - _t3184*_t472;
  const double _t3189 = _t2145*_t2838;
  const double _t3190 = _t1058*_t2141;
  const double _t3191 = _t1058*_t939;
  const double _t3192 = _t1056*_t1962;
  const double _t3193 = _t1157*_t3192;
  const double _t3194 = 0.2e1*_t2846;
  const double _t3195 = _t420*_t785;
  const double _t3196 = _t288*_t509;
  const double _t3197 = 0.2e1*_t3196;
  const double _t3198 = _t138*_t2927;
  const double _t3199 = _t1071*_t2497;
  const double _t3200 = _t2424*_t2931;
  const double _t3201 = _t2748*_t43;
  const double _t3202 = 0.8e1*_t3096;
  const double _t3203 = _t167*_t410;
  const double _t3204 = 0.4e1*_t418;
  const double _t3208 = _t259*_t517;
  const double _t3209 = _t2954*_t404;
  const double _t3211 = _t1783*_t3210;
  const double _t3213 = _t3212*_t813;
  const double _t3214 = _t1392*_t2966;
  const double _t3215 = _t1459*_t392;
  const double _t3216 = _t1182*_t392;
  const double _t3218 = _t2973*_t3217;
  const double _t3219 = _t1189*_t405;
  const double _t3220 = _t1203*_t2979;
  const double _t3221 = _t1203*_t2881;
  const double _t3222 = _t2983*_t405;
  const double _t3223 = _t2656*_t2881;
  const double _t3224 = _t2986*_t3217;
  const double _t3225 = _t1310*_t3131;
  const double _t3226 = _t1181*_t2792;
  const double _t3227 = _t1308*_t1312;
  const double _t3228 = _t1587*_t2792;
  const double _t3229 = _t1242*_t2786 + _t1244*_t2786 + _t1387*_t1471 + _t1387*_t1473 + _t1387*_t2537 + _t1387*_t475 - _t1418*_t258*_t495 + _t2786*_t2803 + _t2786*_t2910 + _t2786*_t2911 - _t3184*_t495;
  const double _t3230 = _t1093*_t1610 + _t1094*_t1610 + _t128*_t3207 - _t1381*_t1453 + _t1382*_t2982 - _t1383*_t1466 - _t1384*_t2956 - _t1388*_t1577 - _t1389*_t1453 - _t1391*_t1466 - _t1392*_t1453 + _t1504*_t3223 - _t1504*_t3226 + _t1580*_t392 + _t1610*_t833 + _t1610*_t834 + _t1636*_t495 + _t251*_t3207 + _t2656*_t3222 - _t2792*_t2993 - _t2804*_t2980 - _t2825*_t2964 + _t2863*_t517 + _t2864*_t517 + _t2961*_t404 + _t2970*_t404 - _t2975*_t2976*_t404 + _t2984*_t400 + _t2984*_t405 + _t2988*_t392 - _t2997*_t3228 + _t3115*_t404 + _t3208*_t495 + (0.1e1 / 0.32e2)*_t3209 + (0.1e1 / 0.24e2)*_t3211 + (0.1e1 / 0.32e2)*_t3213 - 0.1e1 / 0.4e1*_t3214 + (0.1e1 / 0.8e1)*_t3215 + _t3216*_t552 + (0.3e1 / 0.16e2)*_t3218 - _t3219*_t570 - _t3220*_t400 - _t3220*_t405 - _t3221*_t552 + (0.3e1 / 0.4e1)*_t3224 + (0.1e1 / 0.2e1)*_t3225 + _t3227*_t570 + _t3229;
  const double _t3231 = _t1*(_t1042*_t560 + _t113*(-_t1295*_t1604*_t2497 - _t1374*_t557 + _t1376*_t1595 + _t1377*_t3103 + _t1378*_t557 - _t1380*_t2945 - _t1394*_t1719 + _t1400*_t1446 - _t1400*_t1574 + _t143*(-_t1031*_t557 + _t1592*_t2282 - _t3230*_t42 + _t557*_t970 + _t557*_t993) + _t1438*_t410 - _t1440*_t3204 + _t1572*_t418 + _t1592*_t381 + _t1595*_t382 + _t1608*_t2763 - _t2425*_t3098 + _t2759*_t2764 - _t2762*_t507 + _t2851*_t433 - _t2933*_t3201 + _t3091*_t3198 + _t3099*_t507 - _t3199*_t530 + _t3200*_t538 - _t3202*_t503 - _t3203*_t557 + _t3230*_t46 + _t557*_t954) + _t1148*_t560 + _t1285*_t3194 + _t1285*_t3197 + 0.4e1*_t1367*_t509 + _t1368*_t2921 + _t1372*_t1435 + _t1401*_t1437 + _t1433*_t3190 + _t1433*_t3195 + _t1435*_t3191 + _t1596*_t372 + _t1596*_t426 + _t169*_t3189 + _t1693*_t2288 + _t2477*_t3193 + _t2743*_t3087 + _t3089*_t490) + 0.2e1*_t1564 + 0.2e1*_t1565 + 0.2e1*_t1567 + 0.2e1*_t1568 + 0.2e1*_t1597 + _t2915*_t509;
  const double _t3234 = _t1176*_t3212;
  const double _t3235 = _t2526*_t3210;
  const double _t3236 = _t1412*_t2869;
  const double _t3237 = _t2540*_t404;
  const double _t3238 = _t1469*_t2976;
  const double _t3239 = _t1614*_t392;
  const double _t3240 = _t2792*_t3019;
  const double _t3241 = _t1093*_t1635 + _t1094*_t1635 + _t1180*_t2830 - _t1203*_t3222 + _t128*_t3233 - _t1381*_t1498 + _t1382*_t2962 - _t1382*_t3007 - _t1383*_t570 - _t1388*_t1610 - _t1389*_t1498 - _t1391*_t570 - _t1392*_t1498 + _t1416*_t1503 + _t1416*_t2525 + _t1416*_t3011 + _t1416*_t444 - _t1418*_t1613 + _t1504*_t3216 - _t1504*_t3221 + _t1504*_t3237 + _t1541*_t3223 - _t1541*_t3226 - _t1547*_t3219 + _t1547*_t3227 + _t1635*_t833 + _t1635*_t834 + _t251*_t3233 - _t2773*_t3238 + _t2784*_t3066 - _t2804*_t2983 - _t2804*_t2985 + _t2825*_t2982 + _t2830*_t2871 + _t2830*_t2880 + _t2830*_t2890 - _t2964*_t404 + _t3016*_t400 + _t3016*_t405 - _t3022*_t3228 - _t3138*_t517 + (0.1e1 / 0.16e2)*_t3209 + (0.1e1 / 0.12e2)*_t3211 + (0.1e1 / 0.16e2)*_t3213 - 0.1e1 / 0.2e1*_t3214 + (0.1e1 / 0.4e1)*_t3215 + (0.3e1 / 0.8e1)*_t3218 + (0.3e1 / 0.2e1)*_t3224 + _t3225 + _t3229 + (0.1e1 / 0.48e2)*_t3234 + (0.1e1 / 0.48e2)*_t3235 + (0.1e1 / 0.4e1)*_t3236 + (0.3e1 / 0.8e1)*_t3239 - 0.1e1 / 0.2e1*_t3240;
  const double _t3242 = _t258*_t3232 + _t259*_t3232 + _t267*_t3232 + _t310*_t3232 + _t3241;
  const double _t3243 = _t1616*_t2282 - _t3167*_t973 + _t572*_t970 + _t572*_t993;
  const double _t3244 = -_t1169*_t1349*_t1604 - _t1295*_t142*_t2711 - _t1374*_t572 - _t1375*_t3152 + _t1376*_t1619 + _t1377*_t3151 + _t1378*_t572 - _t1394*_t179 + _t1400*_t1491 - _t1400*_t2588 - _t1419*_t431 + _t1423*_t2759 + _t1425*_t1445 - _t1425*_t1492 + _t1487*_t410 - _t1488*_t3199 - _t1603*_t3204 + _t1616*_t381 + _t1619*_t382 + _t162*_t178*_t3200 + _t178*_t2851 - _t2711*_t304*_t507 + _t2761*_t523 + _t2763*_t523 - _t2764*_t3145 + _t2821*_t507 + _t2822*_t507 - _t2823*_t3096 + _t2850*_t3150 - _t3030*_t418 + _t3035*_t418 + _t3144*_t3198 - _t3147*_t958 - _t3148*_t958 - _t3149*_t523 + _t3177*_t503 - _t3203*_t572 + _t572*_t954;
  const double _t3245 = _t1229*_t3195;
  const double _t3246 = _t288*_t525;
  const double _t3247 = _t1229*_t509;
  const double _t3248 = _t1042*_t574 + _t1053*_t3247 + _t1148*_t574 + _t1285*_t1600 + _t1285*_t3246 + _t1345*_t2846 + _t1345*_t3196 + _t1367*_t3171 + _t1368*_t3041 + _t1372*_t1516 + _t1401*_t563 + _t1407*_t3087 + _t1426*_t528 + _t1516*_t3191 + _t1620*_t372 + _t1620*_t426 + _t2743*_t525 + _t3168*_t490;
  const double _t3249 = 0.2e1*_t1621 + 0.2e1*_t1622 + 0.2e1*_t1623 + 0.2e1*_t1624 + 0.2e1*_t1625;
  const double _t3250 = _t2145*_t2896;
  const double _t3251 = _t1229*_t3192;
  const double _t3252 = 0.2e1*_t1600;
  const double _t3253 = 0.2e1*_t3246;
  const double _t3254 = 0.8e1*_t3145;
  const double _t3257 = _t2830*_t450;
  const double _t3258 = _t1093*_t3255 + _t1094*_t3255 + _t128*_t3256 - _t1381*_t1539 - _t1383*_t1547 - _t1384*_t3061 - _t1388*_t1635 - _t1389*_t1539 - _t1391*_t1547 - _t1392*_t1539 + _t1412*_t1636 + _t1412*_t2907 + _t1412*_t2908 + _t1412*_t3208 + _t1416*_t1540 + _t1416*_t1543 + _t1416*_t3077 + _t1416*_t3079 - _t1418*_t517*_t987 + _t1541*_t3216 - _t1541*_t3221 + _t1541*_t3237 + _t251*_t3256 + _t2720*_t3257 - _t2779*_t3066 + _t2784*_t3185 + _t2793*_t3131 - _t2804*_t3017 - _t2804*_t3066 + _t2825*_t2962 - _t2827*_t3238 + _t2830*_t2833 + _t2830*_t3180 + _t2832*_t3257 - 0.4e1 / 0.3e1*_t2834*_t517 + _t2981*_t3217 - _t3062*_t404 + _t3065*_t400 + _t3065*_t405 + _t3067*_t3223 - _t3067*_t3226 - _t3069*_t3219 + _t3069*_t3227 - _t3078*_t3228 + (0.1e1 / 0.8e1)*_t3209 + (0.1e1 / 0.6e1)*_t3211 + (0.1e1 / 0.8e1)*_t3213 - _t3214 + (0.1e1 / 0.2e1)*_t3215 + (0.3e1 / 0.4e1)*_t3218 + 0.3e1*_t3224 + (0.1e1 / 0.24e2)*_t3234 + (0.1e1 / 0.24e2)*_t3235 + _t3236 + (0.3e1 / 0.4e1)*_t3239 - _t3240 + _t3255*_t833 + _t3255*_t834;
  const double _t3260 = _t258*_t3259 + _t259*_t3259 + _t267*_t3259 + _t310*_t3259 + _t3241;
  const double _t3261 = _t170*_t1965;
  const double _t3262 = 0.2e1*_t560;
  const double _t3263 = _t110*_t1962;
  const double _t3264 = _t1433*_t3263;
  const double _t3265 = _t1432*_t169;
  const double _t3266 = 0.3e1*_t1435;
  const double _t3267 = 0.3e1*_t528;
  const double _t3268 = _t1657*_t99;
  const double _t3269 = _t1654*_t1655*_t1656*_t263;
  const double _t3270 = _t1652*_t3269;
  const double _t3271 = 0.24e2*_t1750;
  const double _t3272 = _t108*_t3271;
  const double _t3273 = 0.12e2*_t557;
  const double _t3274 = _t167*_t2933;
  const double _t3275 = 0.12e2*_t1440;
  const double _t3276 = _t1494*_t460;
  const double _t3277 = 0.6e1*_t557;
  const double _t3278 = 0.3e1*_t431;
  const double _t3279 = 0.6e1*_t1607;
  const double _t3285 = _t1662*_t2766;
  const double _t3288 = (0.1e1 / 0.32e2)*_t1176;
  const double _t3290 = _t1455*_t3289;
  const double _t3291 = _t3287*_t813;
  const double _t3292 = _t3289*_t967;
  const double _t3293 = _t173*_t442;
  const double _t3294 = (0.1e1 / 0.4e1)*_t3293;
  const double _t3295 = _t441*_t442;
  const double _t3296 = _t1671*_t443;
  const double _t3298 = (0.1e1 / 0.4e1)*_t474;
  const double _t3299 = _t1671*_t448;
  const double _t3300 = _t2533*_t80;
  const double _t3301 = _t1677*_t2539;
  const double _t3302 = _t3301*_t80;
  const double _t3303 = _t1459*_t441;
  const double _t3304 = _t1458*_t1679;
  const double _t3305 = _t3304*_t80;
  const double _t3307 = _t1181*_t554;
  const double _t3308 = _t1302*_t1679;
  const double _t3309 = (0.1e1 / 0.2e1)*_t1542;
  const double _t3310 = _t446*_t569;
  const double _t3311 = (0.1e1 / 0.4e1)*_t3310;
  const double _t3312 = _t1202*_t1682;
  const double _t3313 = _t1675*_t1686;
  const double _t3314 = _t1677*_t30;
  const double _t3315 = _t2768*_t3314;
  const double _t3316 = _t1588*_t3306;
  const double _t3317 = _t1470*_t1679;
  const double _t3318 = _t2774*_t3314;
  const double _t3319 = _t1452*_t2537;
  const double _t3320 = _t1472*_t2966;
  const double _t3321 = _t1682*_t449;
  const double _t3322 = _t1676*_t642;
  const double _t3323 = _t1181*_t1675;
  const double _t3324 = _t1204*_t3323;
  const double _t3325 = _t1464*_t1679;
  const double _t3327 = _t3326*_t454;
  const double _t3328 = _t1684*_t30;
  const double _t3329 = _t1204*_t3328;
  const double _t3330 = _t1204*_t1687;
  const double _t3331 = -_t1204*_t3322 + _t128*_t3284 + _t1452*_t3294 + _t1452*_t3298 + _t1452*_t3309 - _t1472*_t2956 + _t1676*_t3300 + _t251*_t3284 + _t2768*_t3286 + _t2774*_t3297 + _t2826*_t3313 - _t2956*_t3295 + (0.1e1 / 0.768e3)*_t3285 + _t3287*_t3288 - 0.1e1 / 0.64e2*_t3290 + (0.3e1 / 0.32e2)*_t3291 - 0.3e1 / 0.64e2*_t3292 + (0.1e1 / 0.16e2)*_t3296 + (0.1e1 / 0.16e2)*_t3299 + (0.1e1 / 0.384e3)*_t3302 + (0.3e1 / 0.8e1)*_t3303 - 0.3e1 / 0.16e2*_t3305 + _t3306*_t3307 - 0.1e1 / 0.32e2*_t3308 - _t3311*_t441 + (0.1e1 / 0.8e1)*_t3312 + (0.1e1 / 0.32e2)*_t3315 + (0.9e1 / 0.16e2)*_t3316 - 0.9e1 / 0.32e2*_t3317 + (0.3e1 / 0.128e3)*_t3318 + (0.3e1 / 0.2e1)*_t3319 - 0.3e1 / 0.4e1*_t3320 + (0.3e1 / 0.8e1)*_t3321 - 0.1e1 / 0.384e3*_t3324 + (0.1e1 / 0.32e2)*_t3325 - 0.1e1 / 0.8e1*_t3327 - 0.3e1 / 0.128e3*_t3329 + (0.3e1 / 0.32e2)*_t3330;
  const double _t3332 = _t1648 + _t1650 + _t1651 + _t1691;
  const double _t3333 = _t1*(_t113*(_hc2[0]*_t101*_t107*_t1688*_t34*_t36 + 0.3e1*_hc2[0]*_t101*_t1478*_t161*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1688*_t252 - _t3331*_t42) + 0.3e1*_hc2[0]*_t101*_t34*_t36*_t460*_t557 + _hc2[0]*_t3331*_t34*_t36*_t45 + 0.18e2*_t107*_t161*_t43*_t532*_t533*_t534*_t557*_t620*_t85 + 0.18e2*_t107*_t1652*_t532*_t533*_t534*_t620*_t85 - _t1439*_t1688 - _t1444*_t1688 - _t1475*_t3278 - _t1478*_t3279 + 0.6e1*_t161*_t205*_t532*_t533*_t534*_t557*_t85*_t99 - _t1653*_t3268 + 0.6e1*_t205*_t456*_t530*_t532*_t533*_t534*_t85 - _t2492*_t3273 - _t3270*_t3272 - _t3274*_t456 - _t3275*_t460 - _t3276*_t3277 + 0.18e2*_t43*_t460*_t530*_t532*_t533*_t534*_t620*_t85) + _t1155*_t3262 + _t1429*_t1435 + _t1433*_t3261 + _t1435*_t2922 + _t1479*_t3267 + _t1647*_t2478 + _t1689*_t429 + _t1690*_t297 + _t2477*_t3264 + _t2921*_t3265 + _t2924*_t3266) + _t3332;
  const double _t3334 = _t3042*_t785;
  const double _t3335 = _t169*_t3334;
  const double _t3336 = _t1516*_t2625;
  const double _t3337 = _t1155*_t574;
  const double _t3338 = _t1657*_t1771;
  const double _t3339 = _t178*_t530;
  const double _t3340 = _t3269*_t3271;
  const double _t3341 = _t167*_t557;
  const double _t3342 = _t531*_t572;
  const double _t3343 = 0.4e1*_t1440;
  const double _t3346 = _t1662*_t2774;
  const double _t3348 = _t3347*_t813;
  const double _t3349 = _t1662*_t2768;
  const double _t3350 = _t1675*_t3300;
  const double _t3351 = _t1501*_t2966;
  const double _t3352 = _t1466*_t446;
  const double _t3353 = _t1459*_t472;
  const double _t3354 = _t1182*_t472;
  const double _t3355 = _t1204*_t1720;
  const double _t3356 = _t1675*_t30*_t554;
  const double _t3357 = _t1677*_t2826;
  const double _t3358 = (0.1e1 / 0.24e2)*_t1176;
  const double _t3359 = _t1547*_t446;
  const double _t3360 = _t1182*_t1541;
  const double _t3361 = -_t1472*_t1539 - _t1539*_t3295 + _t3287*_t3358 + (0.1e1 / 0.8e1)*_t3291 + (0.1e1 / 0.2e1)*_t3303 + (0.3e1 / 0.4e1)*_t3316 - _t3320 - _t3359*_t441 + _t3360*_t441;
  const double _t3362 = _t128*_t3345 - _t1301*_t1701 + _t1452*_t1471 + _t1452*_t1473 + _t1452*_t475 - _t1453*_t1499 - _t1453*_t1501 + _t1471*_t1497 + _t1473*_t1497 + _t1497*_t2537 + _t1497*_t475 + _t1580*_t472 + _t251*_t3345 + _t2768*_t3356 + _t2988*_t472 + (0.1e1 / 0.384e3)*_t3285 - 0.1e1 / 0.32e2*_t3290 - 0.3e1 / 0.32e2*_t3292 + (0.1e1 / 0.8e1)*_t3296 + (0.1e1 / 0.8e1)*_t3299 + (0.1e1 / 0.192e3)*_t3302 - 0.3e1 / 0.8e1*_t3305 + (0.1e1 / 0.4e1)*_t3312 - 0.9e1 / 0.16e2*_t3317 + (0.3e1 / 0.64e2)*_t3318 + _t3319 + (0.3e1 / 0.4e1)*_t3321 - 0.1e1 / 0.192e3*_t3324 + (0.1e1 / 0.16e2)*_t3325 - 0.1e1 / 0.4e1*_t3327 - 0.3e1 / 0.64e2*_t3329 + (0.3e1 / 0.16e2)*_t3330 + (0.1e1 / 0.128e3)*_t3346 + (0.1e1 / 0.32e2)*_t3348 + (0.1e1 / 0.96e2)*_t3349 + (0.1e1 / 0.32e2)*_t3350 - 0.1e1 / 0.4e1*_t3351 - _t3352*_t472 + (0.1e1 / 0.8e1)*_t3353 + _t3354*_t552 - 0.1e1 / 0.32e2*_t3355 + (0.3e1 / 0.16e2)*_t3357 + _t3361;
  const double _t3363 = _t113*(_hc2[0]*_t101*_t107*_t1703*_t34*_t36 + _hc2[0]*_t101*_t1478*_t178*_t34*_t36 + 0.2e1*_hc2[0]*_t101*_t1512*_t161*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1703*_t252 - _t3362*_t42) + 0.2e1*_hc2[0]*_t101*_t34*_t36*_t460*_t572 + _hc2[0]*_t101*_t34*_t36*_t484*_t557 + _hc2[0]*_t3362*_t34*_t36*_t45 + 0.12e2*_t107*_t161*_t43*_t532*_t533*_t534*_t572*_t620*_t85 + 0.6e1*_t107*_t178*_t43*_t532*_t533*_t534*_t557*_t620*_t85 + 0.18e2*_t107*_t178*_t530*_t532*_t533*_t534*_t620*_t85 - 0.8e1*_t1165*_t1493 - 0.4e1*_t1237*_t557 - _t1439*_t1703 - _t1443*_t178*_t3340 - _t1444*_t1703 - _t1475*_t179 - _t1478*_t2588 - _t1495*_t484*_t557 - _t1509*_t1719 - _t1512*_t1574 + 0.4e1*_t161*_t178*_t205*_t456*_t532*_t533*_t534*_t85 + 0.12e2*_t161*_t178*_t43*_t460*_t532*_t533*_t534*_t620*_t85 + 0.4e1*_t161*_t205*_t532*_t533*_t534*_t572*_t85*_t99 - _t1698*_t3276 + 0.2e1*_t178*_t205*_t532*_t533*_t534*_t557*_t85*_t99 + 0.2e1*_t205*_t480*_t530*_t532*_t533*_t534*_t85 - _t2935*_t572 - _t3338*_t3339 - _t3341*_t480 - _t3342*_t456 - _t3343*_t484 + 0.6e1*_t43*_t484*_t530*_t532*_t533*_t534*_t620*_t85) + _t1435*_t3039 + _t1437*_t1513 + _t1479*_t563 + _t1516*_t2925 + _t1647*_t486 + _t1704*_t429 + _t1705*_t297;
  const double _t3364 = _t1227*_t560 + _t1429*_t1516 + _t1435*_t1484 + _t3041*_t3265 + _t3336 + _t3337 + _t3363;
  const double _t3365 = _t1706 + _t1708 + _t1709 + _t1710;
  const double _t3366 = _t1695 + _t3365;
  const double _t3367 = _t1484*_t1516;
  const double _t3368 = _t169*_t1694;
  const double _t3369 = _t1227*_t574;
  const double _t3370 = _t3038*_t3263;
  const double _t3371 = _t161*_t578;
  const double _t3372 = _t1165*_t581;
  const double _t3373 = _t167*_t581;
  const double _t3374 = 0.4e1*_t1530;
  const double _t3375 = _t1494*_t484;
  const double _t3378 = _t1675*_t1721;
  const double _t3379 = _t1614*_t472;
  const double _t3380 = _t128*_t3377 + _t1497*_t1540 + _t1497*_t1543 + _t1497*_t3077 + _t1497*_t3079 - _t1499*_t1539 - _t1501*_t1539 + _t1503*_t1537 + _t1537*_t2525 + _t1537*_t3011 + _t1537*_t444 + _t251*_t3377 + _t2766*_t3286 + _t2774*_t3378 - 0.1e1 / 0.16e2*_t3290 - 0.3e1 / 0.16e2*_t3292 + (0.1e1 / 0.4e1)*_t3296 + (0.1e1 / 0.4e1)*_t3299 + (0.1e1 / 0.96e2)*_t3302 - 0.3e1 / 0.4e1*_t3305 - 0.1e1 / 0.8e1*_t3308 + (0.1e1 / 0.2e1)*_t3312 + (0.1e1 / 0.8e1)*_t3315 - 0.9e1 / 0.8e1*_t3317 + (0.3e1 / 0.2e1)*_t3321 - 0.1e1 / 0.96e2*_t3324 + (0.1e1 / 0.8e1)*_t3325 - 0.1e1 / 0.2e1*_t3327 - 0.3e1 / 0.32e2*_t3329 + (0.3e1 / 0.8e1)*_t3330 + (0.1e1 / 0.64e2)*_t3346 + _t3347*_t3358 + (0.1e1 / 0.8e1)*_t3348 + (0.1e1 / 0.48e2)*_t3349 + (0.1e1 / 0.16e2)*_t3350 - _t3351 + (0.1e1 / 0.2e1)*_t3353 - 0.1e1 / 0.16e2*_t3355 + (0.3e1 / 0.8e1)*_t3357 - _t3359*_t472 + _t3360*_t472 + _t3361 + (0.3e1 / 0.4e1)*_t3379;
  const double _t3381 = _t113*(_hc2[0]*_t101*_t107*_t1722*_t34*_t36 + 0.2e1*_hc2[0]*_t101*_t1512*_t178*_t34*_t36 + _hc2[0]*_t101*_t1553*_t161*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1722*_t252 - _t3380*_t42) + _hc2[0]*_t101*_t34*_t36*_t460*_t581 + 0.2e1*_hc2[0]*_t101*_t34*_t36*_t484*_t572 + _hc2[0]*_t3380*_t34*_t36*_t45 + 0.6e1*_t107*_t161*_t43*_t532*_t533*_t534*_t581*_t620*_t85 + 0.18e2*_t107*_t161*_t532*_t533*_t534*_t578*_t620*_t85 + 0.12e2*_t107*_t178*_t43*_t532*_t533*_t534*_t572*_t620*_t85 - _t1166*_t3372 - _t1439*_t1722 - _t1444*_t1722 - _t1492*_t1553 - _t1495*_t460*_t581 - _t1509*_t565 - _t1512*_t1634 - _t1550*_t431 + 0.4e1*_t161*_t178*_t205*_t480*_t532*_t533*_t534*_t85 + 0.12e2*_t161*_t178*_t43*_t484*_t532*_t533*_t534*_t620*_t85 + 0.2e1*_t161*_t205*_t532*_t533*_t534*_t581*_t85*_t99 - _t1698*_t3375 + 0.4e1*_t178*_t205*_t532*_t533*_t534*_t572*_t85*_t99 + 0.2e1*_t205*_t456*_t532*_t533*_t534*_t578*_t85 - 0.8e1*_t2586*_t3028 - _t3056*_t572 - _t3269*_t3272*_t3371 - _t3338*_t3371 - _t3342*_t480 - _t3373*_t456 - _t3374*_t460 + 0.6e1*_t43*_t460*_t532*_t533*_t534*_t578*_t620*_t85) + _t1513*_t1529 + _t1516*_t3053 + _t1527*_t2924 + _t1554*_t528 + _t1723*_t429 + _t1724*_t297 + _t181*_t3334;
  const double _t3382 = _t1714 + _t1715 + 0.2e1*_t1716 + _t1725;
  const double _t3383 = _t1727*_t462;
  const double _t3384 = _t1728 + _t3365;
  const double _t3385 = _t182*_t1965;
  const double _t3386 = 0.2e1*_t583;
  const double _t3387 = _t3048*_t3263;
  const double _t3388 = _t1432*_t181;
  const double _t3389 = 0.3e1*_t1527;
  const double _t3390 = 0.3e1*_t563;
  const double _t3391 = _t1733*_t3269;
  const double _t3392 = 0.12e2*_t1530;
  const double _t3393 = 0.6e1*_t581;
  const double _t3394 = 0.3e1*_t179;
  const double _t3395 = 0.6e1*_t1609;
  const double _t3398 = (0.1e1 / 0.8e1)*_t1176;
  const double _t3399 = (0.1e1 / 0.2e1)*_t3293;
  const double _t3400 = (0.1e1 / 0.2e1)*_t474;
  const double _t3401 = 0.3e1*_t2537;
  const double _t3402 = _t128*_t3397 - _t1499*_t3061 - _t1501*_t3061 + _t1537*_t1542 + _t1537*_t3399 + _t1537*_t3400 + _t1537*_t3401 + _t251*_t3397 + _t2992*_t3354 + (0.1e1 / 0.96e2)*_t3285 - 0.1e1 / 0.8e1*_t3290 - 0.3e1 / 0.8e1*_t3292 + (0.1e1 / 0.2e1)*_t3296 + (0.1e1 / 0.2e1)*_t3299 + (0.1e1 / 0.48e2)*_t3302 - 0.3e1 / 0.2e1*_t3305 - 0.1e1 / 0.4e1*_t3308 - _t3310*_t472 + _t3312 + (0.1e1 / 0.4e1)*_t3315 - 0.9e1 / 0.4e1*_t3317 + (0.3e1 / 0.16e2)*_t3318 + 0.3e1*_t3321 - 0.1e1 / 0.48e2*_t3324 + (0.1e1 / 0.4e1)*_t3325 - _t3327 - 0.3e1 / 0.16e2*_t3329 + (0.3e1 / 0.4e1)*_t3330 + (0.1e1 / 0.32e2)*_t3346 + _t3347*_t3398 + (0.3e1 / 0.8e1)*_t3348 + (0.1e1 / 0.24e2)*_t3349 + (0.1e1 / 0.8e1)*_t3350 - 0.3e1*_t3351 + (0.3e1 / 0.2e1)*_t3353 - 0.1e1 / 0.8e1*_t3355 + (0.3e1 / 0.4e1)*_t3357 + (0.9e1 / 0.4e1)*_t3379;
  const double _t3403 = _t1729 + _t1731 + _t1732 + _t1739;
  const double _t3404 = _t1716 + _t1725 + _t1740 + _t1741 + _t1742;
  const double _t3405 = _t1558*_t2477;
  const double _t3406 = _t1706 + 0.2e1*_t1710 + _t1743 + _t1744;
  const double _t3407 = _t1964*_t2838;
  const double _t3408 = _t145*_t1962;
  const double _t3409 = _t1433*_t3408;
  const double _t3410 = _t1566*_t169;
  const double _t3411 = _t138*_t1657;
  const double _t3412 = 0.24e2*_t142*_t2899;
  const double _t3413 = _t1494*_t507;
  const double _t3416 = _t127*_t2526;
  const double _t3417 = _t1662*_t3416;
  const double _t3418 = _hc1[3]*_t130;
  const double _t3421 = _t1176*_t3420;
  const double _t3422 = _t3419*_t813;
  const double _t3423 = _t3420*_t813;
  const double _t3424 = _t442*_t495;
  const double _t3425 = _t1671*_t496;
  const double _t3426 = _t127*_t1776;
  const double _t3427 = _t1671*_t498;
  const double _t3428 = _t127*_t2533;
  const double _t3429 = _t127*_t3301;
  const double _t3430 = _t1459*_t495;
  const double _t3431 = _t127*_t3304;
  const double _t3433 = _t1584*_t1679;
  const double _t3434 = _t1308*_t1682;
  const double _t3435 = _t442*_t498;
  const double _t3436 = _t3314*_t3418;
  const double _t3437 = _t1588*_t3432;
  const double _t3438 = _t127*_t1588*_t1679;
  const double _t3439 = _t3314*_t3426;
  const double _t3440 = _t1577*_t2537;
  const double _t3441 = _t1590*_t2966;
  const double _t3442 = _t1310*_t1682;
  const double _t3443 = _t1312*_t3323;
  const double _t3444 = _t1586*_t1679;
  const double _t3445 = _t3326*_t501;
  const double _t3446 = _t1312*_t3328;
  const double _t3447 = _t1312*_t1687;
  const double _t3448 = _t128*_t3415 - _t1312*_t3322 + _t1577*_t3294 + _t1577*_t3298 + _t1577*_t3309 - _t1590*_t2956 + _t1676*_t3428 + _t251*_t3415 - _t2956*_t3424 + _t3286*_t3418 + _t3288*_t3419 + _t3297*_t3426 + _t3307*_t3432 - _t3311*_t495 + _t3313*_t3435 + (0.1e1 / 0.768e3)*_t3417 - 0.1e1 / 0.64e2*_t3421 + (0.3e1 / 0.32e2)*_t3422 - 0.3e1 / 0.64e2*_t3423 + (0.1e1 / 0.16e2)*_t3425 + (0.1e1 / 0.16e2)*_t3427 + (0.1e1 / 0.384e3)*_t3429 + (0.3e1 / 0.8e1)*_t3430 - 0.3e1 / 0.16e2*_t3431 - 0.1e1 / 0.32e2*_t3433 + (0.1e1 / 0.8e1)*_t3434 + (0.1e1 / 0.32e2)*_t3436 + (0.9e1 / 0.16e2)*_t3437 - 0.9e1 / 0.32e2*_t3438 + (0.3e1 / 0.128e3)*_t3439 + (0.3e1 / 0.2e1)*_t3440 - 0.3e1 / 0.4e1*_t3441 + (0.3e1 / 0.8e1)*_t3442 - 0.1e1 / 0.384e3*_t3443 + (0.1e1 / 0.32e2)*_t3444 - 0.1e1 / 0.8e1*_t3445 - 0.3e1 / 0.128e3*_t3446 + (0.3e1 / 0.32e2)*_t3447;
  const double _t3449 = _t1*(_t113*(_hc2[0]*_t101*_t142*_t1688*_t34*_t36 + 0.3e1*_hc2[0]*_t101*_t1595*_t161*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1688*_t314 - _t3448*_t42) + 0.3e1*_hc2[0]*_t101*_t34*_t36*_t507*_t557 + _hc2[0]*_t34*_t3448*_t36*_t45 + 0.6e1*_t138*_t161*_t205*_t532*_t533*_t534*_t557*_t85 + 0.18e2*_t142*_t161*_t43*_t532*_t533*_t534*_t557*_t620*_t85 + 0.18e2*_t142*_t1652*_t532*_t533*_t534*_t620*_t85 - _t1570*_t1688 - _t1573*_t1688 - _t1592*_t3278 - _t1595*_t3279 - _t1653*_t3411 + 0.6e1*_t205*_t503*_t530*_t532*_t533*_t534*_t85 - _t3096*_t3273 - _t3270*_t3412 - _t3274*_t503 - _t3275*_t507 - _t3277*_t3413 + 0.18e2*_t43*_t507*_t530*_t532*_t533*_t534*_t620*_t85) + _t1367*_t3262 + _t1433*_t3407 + _t1435*_t1563 + _t1435*_t3194 + _t1596*_t3267 + _t1647*_t2843 + _t1689*_t490 + _t1690*_t425 + _t2477*_t3409 + _t2921*_t3410 + _t3196*_t3266) + _t3332;
  const double _t3450 = _t3247*_t785;
  const double _t3451 = _t169*_t3450;
  const double _t3452 = _t1516*_t2846;
  const double _t3453 = _t1367*_t574;
  const double _t3454 = _t1657*_t2167;
  const double _t3455 = _t142*_t3340;
  const double _t3456 = 0.8e1*_t1603;
  const double _t3458 = _t1662*_t3426;
  const double _t3460 = _t3459*_t813;
  const double _t3461 = _t1662*_t3418;
  const double _t3462 = _t1675*_t3428;
  const double _t3463 = _t1613*_t2966;
  const double _t3464 = _t1459*_t517;
  const double _t3465 = _t1182*_t517;
  const double _t3466 = _t1312*_t1720;
  const double _t3467 = _t1677*_t3435;
  const double _t3468 = -_t1539*_t1590 - _t1539*_t3424 + _t3358*_t3419 - _t3359*_t495 + _t3360*_t495 + (0.1e1 / 0.8e1)*_t3422 + (0.1e1 / 0.2e1)*_t3430 + (0.3e1 / 0.4e1)*_t3437 - _t3441;
  const double _t3469 = _t128*_t3457 - _t1453*_t1611 - _t1453*_t1613 + _t1471*_t1577 + _t1471*_t1610 + _t1473*_t1577 + _t1473*_t1610 + _t1577*_t475 + _t1580*_t517 + _t1610*_t2537 + _t1610*_t475 - _t1701*_t3126 + _t251*_t3457 + _t2988*_t517 - _t3288*_t3420 - _t3352*_t517 + _t3356*_t3418 + (0.1e1 / 0.384e3)*_t3417 - 0.3e1 / 0.32e2*_t3423 + (0.1e1 / 0.8e1)*_t3425 + (0.1e1 / 0.8e1)*_t3427 + (0.1e1 / 0.192e3)*_t3429 - 0.3e1 / 0.8e1*_t3431 + (0.1e1 / 0.4e1)*_t3434 - 0.9e1 / 0.16e2*_t3438 + (0.3e1 / 0.64e2)*_t3439 + _t3440 + (0.3e1 / 0.4e1)*_t3442 - 0.1e1 / 0.192e3*_t3443 + (0.1e1 / 0.16e2)*_t3444 - 0.1e1 / 0.4e1*_t3445 - 0.3e1 / 0.64e2*_t3446 + (0.3e1 / 0.16e2)*_t3447 + (0.1e1 / 0.128e3)*_t3458 + (0.1e1 / 0.32e2)*_t3460 + (0.1e1 / 0.96e2)*_t3461 + (0.1e1 / 0.32e2)*_t3462 - 0.1e1 / 0.4e1*_t3463 + (0.1e1 / 0.8e1)*_t3464 + _t3465*_t552 - 0.1e1 / 0.32e2*_t3466 + (0.3e1 / 0.16e2)*_t3467 + _t3468;
  const double _t3470 = _t113*(_hc2[0]*_t101*_t142*_t1703*_t34*_t36 + _hc2[0]*_t101*_t1595*_t178*_t34*_t36 + 0.2e1*_hc2[0]*_t101*_t161*_t1619*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1703*_t314 - _t3469*_t42) + 0.2e1*_hc2[0]*_t101*_t34*_t36*_t507*_t572 + _hc2[0]*_t101*_t34*_t36*_t523*_t557 + _hc2[0]*_t34*_t3469*_t36*_t45 + 0.4e1*_t138*_t161*_t205*_t532*_t533*_t534*_t572*_t85 + 0.2e1*_t138*_t178*_t205*_t532*_t533*_t534*_t557*_t85 + 0.12e2*_t142*_t161*_t43*_t532*_t533*_t534*_t572*_t620*_t85 + 0.6e1*_t142*_t178*_t43*_t532*_t533*_t534*_t557*_t620*_t85 + 0.18e2*_t142*_t178*_t530*_t532*_t533*_t534*_t620*_t85 - _t1494*_t1606*_t557 - _t1570*_t1703 - _t1571*_t2586*_t557 - _t1573*_t1703 - _t1574*_t1619 - _t1592*_t179 - _t1595*_t2588 + 0.4e1*_t161*_t178*_t205*_t503*_t532*_t533*_t534*_t85 + 0.12e2*_t161*_t178*_t43*_t507*_t532*_t533*_t534*_t620*_t85 - _t1616*_t1719 - _t1697*_t3455 - _t1698*_t3413 + 0.2e1*_t205*_t519*_t530*_t532*_t533*_t534*_t85 - _t3202*_t572 - _t3339*_t3454 - _t3341*_t519 - _t3342*_t503 - _t3343*_t523 - _t3456*_t507 + 0.6e1*_t43*_t523*_t530*_t532*_t533*_t534*_t620*_t85) + _t1435*_t3246 + _t1437*_t1620 + _t1516*_t3197 + _t1596*_t563 + _t1647*_t525 + _t1704*_t490 + _t1705*_t425;
  const double _t3471 = _t1407*_t560 + _t1435*_t1600 + _t1516*_t1563 + _t3041*_t3410 + _t3452 + _t3453 + _t3470;
  const double _t3472 = _t1516*_t1600;
  const double _t3473 = _t1407*_t574;
  const double _t3474 = _t3038*_t3408;
  const double _t3475 = _t1494*_t523;
  const double _t3477 = _t1614*_t517;
  const double _t3478 = _t128*_t3476 + _t1503*_t1635 - _t1539*_t1611 - _t1539*_t1613 + _t1540*_t1610 + _t1543*_t1610 + _t1610*_t3077 + _t1610*_t3079 + _t1635*_t2525 + _t1635*_t3011 + _t1635*_t444 + _t251*_t3476 + _t3286*_t3416 + _t3358*_t3459 - _t3359*_t517 + _t3360*_t517 + _t3378*_t3426 - 0.1e1 / 0.16e2*_t3421 - 0.3e1 / 0.16e2*_t3423 + (0.1e1 / 0.4e1)*_t3425 + (0.1e1 / 0.4e1)*_t3427 + (0.1e1 / 0.96e2)*_t3429 - 0.3e1 / 0.4e1*_t3431 - 0.1e1 / 0.8e1*_t3433 + (0.1e1 / 0.2e1)*_t3434 + (0.1e1 / 0.8e1)*_t3436 - 0.9e1 / 0.8e1*_t3438 + (0.3e1 / 0.2e1)*_t3442 - 0.1e1 / 0.96e2*_t3443 + (0.1e1 / 0.8e1)*_t3444 - 0.1e1 / 0.2e1*_t3445 - 0.3e1 / 0.32e2*_t3446 + (0.3e1 / 0.8e1)*_t3447 + (0.1e1 / 0.64e2)*_t3458 + (0.1e1 / 0.8e1)*_t3460 + (0.1e1 / 0.48e2)*_t3461 + (0.1e1 / 0.16e2)*_t3462 - _t3463 + (0.1e1 / 0.2e1)*_t3464 - 0.1e1 / 0.16e2*_t3466 + (0.3e1 / 0.8e1)*_t3467 + _t3468 + (0.3e1 / 0.4e1)*_t3477;
  const double _t3479 = _t113*(_hc2[0]*_t101*_t142*_t1722*_t34*_t36 + _hc2[0]*_t101*_t161*_t1640*_t34*_t36 + 0.2e1*_hc2[0]*_t101*_t1619*_t178*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1722*_t314 - _t3478*_t42) + _hc2[0]*_t101*_t34*_t36*_t507*_t581 + 0.2e1*_hc2[0]*_t101*_t34*_t36*_t523*_t572 + _hc2[0]*_t34*_t3478*_t36*_t45 + 0.2e1*_t138*_t161*_t205*_t532*_t533*_t534*_t581*_t85 + 0.4e1*_t138*_t178*_t205*_t532*_t533*_t534*_t572*_t85 + 0.6e1*_t142*_t161*_t43*_t532*_t533*_t534*_t581*_t620*_t85 + 0.18e2*_t142*_t161*_t532*_t533*_t534*_t578*_t620*_t85 + 0.12e2*_t142*_t178*_t43*_t532*_t533*_t534*_t572*_t620*_t85 - _t1492*_t1640 - _t1494*_t1608*_t581 - _t1570*_t1722 - _t1571*_t3372 - _t1573*_t1722 + 0.4e1*_t161*_t178*_t205*_t519*_t532*_t533*_t534*_t85 + 0.12e2*_t161*_t178*_t43*_t523*_t532*_t533*_t534*_t620*_t85 - _t1616*_t565 - _t1619*_t1634 - _t1637*_t431 - _t1698*_t3475 - _t1718*_t3455 + 0.2e1*_t205*_t503*_t532*_t533*_t534*_t578*_t85 - _t3254*_t572 - _t3342*_t519 - _t3371*_t3454 - _t3373*_t503 - _t3374*_t507 - _t3456*_t523 + 0.6e1*_t43*_t507*_t532*_t533*_t534*_t578*_t620*_t85) + _t1516*_t3253 + _t1527*_t3196 + _t1529*_t1620 + _t1641*_t528 + _t1723*_t490 + _t1724*_t425 + _t181*_t3450;
  const double _t3480 = _t1727*_t509;
  const double _t3481 = _t1964*_t2896;
  const double _t3482 = _t3048*_t3408;
  const double _t3483 = _t1566*_t181;
  const double _t3484 = _t178*_t581;
  const double _t3486 = _t128*_t3485 + _t1542*_t1635 - _t1611*_t3061 - _t1613*_t3061 + _t1635*_t3399 + _t1635*_t3400 + _t1635*_t3401 + _t251*_t3485 + _t2992*_t3465 - _t3310*_t517 - _t3398*_t3420 + _t3398*_t3459 + (0.1e1 / 0.96e2)*_t3417 - 0.3e1 / 0.8e1*_t3423 + (0.1e1 / 0.2e1)*_t3425 + (0.1e1 / 0.2e1)*_t3427 + (0.1e1 / 0.48e2)*_t3429 - 0.3e1 / 0.2e1*_t3431 - 0.1e1 / 0.4e1*_t3433 + _t3434 + (0.1e1 / 0.4e1)*_t3436 - 0.9e1 / 0.4e1*_t3438 + (0.3e1 / 0.16e2)*_t3439 + 0.3e1*_t3442 - 0.1e1 / 0.48e2*_t3443 + (0.1e1 / 0.4e1)*_t3444 - _t3445 - 0.3e1 / 0.16e2*_t3446 + (0.3e1 / 0.4e1)*_t3447 + (0.1e1 / 0.32e2)*_t3458 + (0.3e1 / 0.8e1)*_t3460 + (0.1e1 / 0.24e2)*_t3461 + (0.1e1 / 0.8e1)*_t3462 - 0.3e1*_t3463 + (0.3e1 / 0.2e1)*_t3464 - 0.1e1 / 0.8e1*_t3466 + (0.3e1 / 0.4e1)*_t3467 + (0.9e1 / 0.4e1)*_t3477;
  const double _t3487 = _t1*_t1962;
  const double _t3488 = _t2477*_t3487;
  const double _t3489 = _t1433*_t170;
  const double _t3490 = _t1*_t785;
  const double _t3491 = _t1693*_t3490;
  const double _t3492 = _t1435*_t170;
  const double _t3493 = _t1*_t560;
  const double _t3494 = _t1*_t288;
  const double _t3495 = _t3494*_t560;
  const double _t3496 = _t1*_t1649;
  const double _t3497 = _t1*_t3267;
  const double _t3498 = 0.24e2*(_t161 * _t161 * _t161 * _t161);
  const double _t3499 = pow(M_PI, 0.10e2)*pow(_hc2[0], 0.5e1)*_t651/pow(_t35, 0.5e1);
  const double _t3500 = _t2899*_t3499;
  const double _t3501 = (_t557 * _t557);
  const double _t3502 = 0.6e1*_t167;
  const double _t3503 = 0.6e1*_t536;
  const double _t3504 = _t3503*_t43;
  const double _t3505 = _t530*_t536;
  const double _t3506 = 0.36e2*_t557;
  const double _t3507 = _t1657*_t538;
  const double _t3508 = 0.8e1*_t1688;
  const double _t3511 = _t2526*_t3510;
  const double _t3514 = _t3513*_t813;
  const double _t3516 = _t1667*_t3515;
  const double _t3518 = _t149*_t26*_t3517;
  const double _t3519 = _t1776*_t3510;
  const double _t3520 = _t3515*_t548;
  const double _t3522 = _t2533*_t3521;
  const double _t3523 = _t155*_t3521;
  const double _t3524 = _t2539*_t3523;
  const double _t3525 = _t1674*_t1681;
  const double _t3526 = _t3525*_t642;
  const double _t3527 = _t1181*_t3525;
  const double _t3529 = _t3528*_t446;
  const double _t3530 = _t176*_t3517;
  const double _t3531 = _t2603*_t3523;
  const double _t3532 = _t1783*_t30;
  const double _t3533 = _t3523*_t3532;
  const double _t3534 = _t1587*_t3525;
  const double _t3535 = _t2972*_t3523;
  const double _t3536 = _t155*_t3528*_t555;
  const double _t3537 = -_t1176*_t1665*_t1669 + _t1783*_t3512 + (0.1e1 / 0.6144e4)*_t3511 - 0.3e1 / 0.256e3*_t3514 + (0.5e1 / 0.128e3)*_t3516 - 0.5e1 / 0.32e2*_t3518 + (0.1e1 / 0.2048e4)*_t3519 + (0.5e1 / 0.128e3)*_t3520 + (0.1e1 / 0.512e3)*_t3522 + (0.1e1 / 0.3072e4)*_t3524 - 0.3e1 / 0.64e2*_t3526 - 0.1e1 / 0.128e3*_t3527 + (0.5e1 / 0.64e2)*_t3529 - 0.5e1 / 0.16e2*_t3530 + (0.3e1 / 0.256e3)*_t3531 + (0.1e1 / 0.256e3)*_t3533 - 0.9e1 / 0.128e3*_t3534 + (0.3e1 / 0.1024e4)*_t3535 + (0.15e2 / 0.64e2)*_t3536;
  const double _t3538 = _t1*_t113;
  const double _t3539 = 0.2e1*_t1157*_t3490*_t3492 + 0.3e1*_t1647*_t3493 + _t1689*_t3496 + _t1690*_t3497 + _t2921*_t3491 + _t3266*_t3495 + _t3488*_t3489 + _t3538*(_t162*_t3508*_t536 - _t1657*_t3498 + _t3498*_t3500 - _t3501*_t3502 + _t3501*_t3504 + _t3505*_t3506 - _t3506*_t3507 - _t3508*_t431 + _t3537*_t46 - _t3537*_t559);
  const double _t3540 = _t1*_t3262;
  const double _t3541 = _t2581*_t3487;
  const double _t3542 = _t1*_t1694;
  const double _t3543 = _t170*_t3490;
  const double _t3544 = _t1157*_t3543;
  const double _t3545 = 0.24e2*_t1657;
  const double _t3546 = _t1652*_t178;
  const double _t3547 = 0.24e2*_t3500;
  const double _t3548 = 0.18e2*_t572;
  const double _t3549 = _t1488*_t536;
  const double _t3550 = 0.18e2*_t3549;
  const double _t3551 = 0.18e2*_t162*_t1657;
  const double _t3552 = 0.6e1*_t572;
  const double _t3553 = _t3504*_t572;
  const double _t3554 = _t1783*_t3510;
  const double _t3555 = _t1176*_t3513;
  const double _t3556 = (0.1e1 / 0.3072e4)*_t3511 - 0.3e1 / 0.128e3*_t3514 + (0.5e1 / 0.64e2)*_t3516 - 0.5e1 / 0.16e2*_t3518 + (0.1e1 / 0.1024e4)*_t3519 + (0.5e1 / 0.64e2)*_t3520 + (0.1e1 / 0.256e3)*_t3522 + (0.1e1 / 0.1536e4)*_t3524 - 0.3e1 / 0.32e2*_t3526 - 0.1e1 / 0.64e2*_t3527 + (0.5e1 / 0.32e2)*_t3529 - 0.5e1 / 0.8e1*_t3530 + (0.3e1 / 0.128e3)*_t3531 + (0.1e1 / 0.128e3)*_t3533 - 0.9e1 / 0.64e2*_t3534 + (0.3e1 / 0.512e3)*_t3535 + (0.15e2 / 0.32e2)*_t3536 + (0.1e1 / 0.768e3)*_t3554 - 0.1e1 / 0.128e3*_t3555;
  const double _t3557 = _t3538*(_t162*_t1703*_t3503 - _t1659*_t1703 + _t1688*_t43*_t566 - _t1688*_t565 - _t178*_t3551*_t557 - _t3341*_t3552 + _t3505*_t3548 - _t3507*_t3548 - _t3545*_t3546 + _t3546*_t3547 + _t3550*_t557 + _t3553*_t557 + _t3556*_t46 - _t3556*_t559);
  const double _t3558 = _t1*_t563;
  const double _t3559 = _t3494*_t574;
  const double _t3560 = _t1*_t1705;
  const double _t3561 = 0.2e1*_t1516;
  const double _t3562 = _t1*_t574;
  const double _t3563 = _t1647*_t3562;
  const double _t3564 = _t1435*_t3559 + _t1437*_t3560 + _t1690*_t3558 + _t1704*_t3496 + _t3495*_t3561 + _t3557 + _t3563;
  const double _t3565 = _t1516*_t3544 + _t3041*_t3491 + _t3492*_t3542 + _t3564;
  const double _t3566 = _t170*_t3542;
  const double _t3567 = 0.2e1*_t3562;
  const double _t3568 = _t1229*_t1693;
  const double _t3569 = _t1*_t528;
  const double _t3570 = _t3271*_t3499;
  const double _t3571 = (_t572 * _t572);
  const double _t3572 = _t1658*_t578;
  const double _t3573 = _t557*_t581;
  const double _t3574 = _t2526*_t3512 - 0.3e1 / 0.64e2*_t3514 + (0.5e1 / 0.32e2)*_t3516 - 0.5e1 / 0.8e1*_t3518 + (0.1e1 / 0.512e3)*_t3519 + (0.5e1 / 0.32e2)*_t3520 + (0.1e1 / 0.128e3)*_t3522 + (0.1e1 / 0.768e3)*_t3524 - 0.3e1 / 0.16e2*_t3526 - 0.1e1 / 0.32e2*_t3527 + (0.5e1 / 0.16e2)*_t3529 - 0.5e1 / 0.4e1*_t3530 + (0.3e1 / 0.64e2)*_t3531 + (0.1e1 / 0.64e2)*_t3533 - 0.9e1 / 0.32e2*_t3534 + (0.3e1 / 0.256e3)*_t3535 + (0.15e2 / 0.16e2)*_t3536 + (0.1e1 / 0.384e3)*_t3554 - 0.1e1 / 0.64e2*_t3555;
  const double _t3575 = _t3538*(-_t162*_t178*_t3545*_t572 - 0.4e1*_t167*_t3571 - _t1696*_t538*_t581 + _t1703*_t178*_t3050 - 0.4e1*_t1703*_t179 + _t1722*_t3040 - 0.4e1*_t1722*_t431 + _t3050*_t3571 - _t3277*_t3572 + _t3503*_t530*_t581 + _t3503*_t557*_t578 - _t3545*_t530*_t578 + 0.24e2*_t3549*_t572 + _t3570*_t538*_t578 + _t3573*_t43*_t537 - _t3573*_t531 + _t3574*_t46 - _t3574*_t559) + _t3559*_t3561;
  const double _t3576 = _t1527*_t3495 + _t1529*_t3560 + _t1713*_t3493 + _t1723*_t3496 + _t1724*_t3569 + _t3575;
  const double _t3577 = _t170*_t3048;
  const double _t3578 = _t181*_t3543;
  const double _t3579 = 0.2e1*_t1527;
  const double _t3580 = _t1713*_t3562;
  const double _t3581 = _t1*_t3390;
  const double _t3582 = _t536*_t578;
  const double _t3583 = _t1686*_t2603*_t3521 + (0.1e1 / 0.768e3)*_t3511 - 0.3e1 / 0.32e2*_t3514 + (0.5e1 / 0.16e2)*_t3516 - 0.5e1 / 0.4e1*_t3518 + (0.1e1 / 0.256e3)*_t3519 + (0.5e1 / 0.16e2)*_t3520 + (0.1e1 / 0.64e2)*_t3522 + (0.1e1 / 0.384e3)*_t3524 - 0.3e1 / 0.8e1*_t3526 - 0.1e1 / 0.16e2*_t3527 + (0.5e1 / 0.8e1)*_t3529 - 0.5e1 / 0.2e1*_t3530 + (0.1e1 / 0.32e2)*_t3533 - 0.9e1 / 0.16e2*_t3534 + (0.3e1 / 0.128e3)*_t3535 + (0.15e2 / 0.8e1)*_t3536 + (0.1e1 / 0.192e3)*_t3554 - 0.1e1 / 0.32e2*_t3555;
  const double _t3584 = _t3538*(-_t161*_t1733*_t3545 + _t162*_t1733*_t3570 + _t162*_t1736*_t537 - _t1719*_t1736 - _t1722*_t1735 + _t1722*_t178*_t3504 - _t3373*_t3552 - _t3484*_t3551 - _t3548*_t3572 + _t3548*_t3582 + _t3550*_t581 + _t3553*_t581 + _t3583*_t46 - _t3583*_t559);
  const double _t3585 = _t1727*_t3567;
  const double _t3586 = _t1516*_t3542;
  const double _t3587 = _t3405*_t3487;
  const double _t3588 = _t182*_t3048;
  const double _t3589 = _t182*_t3490;
  const double _t3590 = _t181*_t3589;
  const double _t3591 = _t1*_t583;
  const double _t3592 = _t3494*_t583;
  const double _t3593 = _t1*_t1730;
  const double _t3594 = (_t178 * _t178 * _t178 * _t178);
  const double _t3595 = (_t581 * _t581);
  const double _t3596 = 0.36e2*_t581;
  const double _t3597 = 0.8e1*_t1736;
  const double _t3598 = (0.1e1 / 0.384e3)*_t3511 - 0.3e1 / 0.16e2*_t3514 + (0.5e1 / 0.8e1)*_t3516 - 0.5e1 / 0.2e1*_t3518 + (0.1e1 / 0.128e3)*_t3519 + (0.5e1 / 0.8e1)*_t3520 + _t3521*_t3532*_t554 + (0.1e1 / 0.32e2)*_t3522 + (0.1e1 / 0.192e3)*_t3524 - 0.3e1 / 0.4e1*_t3526 - 0.1e1 / 0.8e1*_t3527 + (0.5e1 / 0.4e1)*_t3529 - 0.5e1*_t3530 + (0.3e1 / 0.16e2)*_t3531 - 0.9e1 / 0.8e1*_t3534 + (0.3e1 / 0.64e2)*_t3535 + (0.15e2 / 0.4e1)*_t3536 + (0.1e1 / 0.96e2)*_t3554 - 0.1e1 / 0.16e2*_t3555;
  const double _t3599 = _t1157*_t3589;
  const double _t3600 = _t1*_t1724;

  const double zk = _t51;
  const double dF_dna = _t1*(_t118 + _t61) + _t51;
  const double dF_dnb = _t1*(_t121 + _t148) + _t51;
  const double dF_dgaa = _t172;
  const double dF_dgab = _t1*_t183;
  const double dF_dgbb = _t172;
  const double d2F_dna2 = _t1*(_t202 + _t299) + 0.2e1*_t114 + 0.2e1*_t117 + _t185 + 0.2e1*_t60;
  const double d2F_dna_dnb = _t1*(_t338 + _t366 + _t367 + _t369 + _t370 + _t373 + _t375) + _t118 + _t120 + _t148 + _t185 + _t60;
  const double d2F_dnb2 = _t1*(_t380 + _t427) + 0.2e1*_t120 + 0.2e1*_t146 + 0.2e1*_t147 + _t185;
  const double d2F_dna_dgaa = _t465;
  const double d2F_dna_dgab = _t1*_t488 + _t183;
  const double d2F_dna_dgbb = _t465;
  const double d2F_dnb_dgaa = _t512;
  const double d2F_dnb_dgab = _t1*_t527 + _t183;
  const double d2F_dnb_dgbb = _t512;
  const double d2F_dgaa2 = _t562;
  const double d2F_dgaa_dgab = _t1*_t564 + _t576;
  const double d2F_dgaa_dgbb = _t562;
  const double d2F_dgab2 = _t1*_t577 + _t1*_t584;
  const double d2F_dgab_dgbb = _t1*_t585 + _t576;
  const double d2F_dgbb2 = _t562;
  const double d3F_dna3 = _t1*(_t616 + _t795) + 0.3e1*_t195 + 0.3e1*_t198 - _t200*_t588 + 0.3e1*_t285 + 0.3e1*_t286 + 0.3e1*_t291 + 0.3e1*_t295 + 0.6e1*_t298 + _t587;
  const double d3F_dna2_dnb = _t1*(_t110*_t934 + _t297*_t935 + _t898 + _t920 + _t921 + _t922 + _t923 + _t925 + _t926 + _t927 + _t928 + _t930 + _t931 + _t932 + _t936 + _t938 + _t940 + _t942*_t943 + _t943*_t944) - _t184*_t336 + _t201 + _t299 + _t587 + _t948;
  const double d3F_dna_dnb2 = _t1*(_t1040 + _t1041 + _t1043 + _t1044 + _t1046 + _t1049 + _t1050 + _t1051*_t344 + _t1052 + _t1055 + _t1057 + _t1058*_t942 + _t1059*_t1060 + _t1062 + _t145*_t934 + _t333*_t953 + _t365*_t426 + _t372*_t935 + _t950 - _t951 - _t952) + _t1063 + _t379 + _t427 + _t948;
  const double d3F_dnb3 = _t1*(_t1069 + _t1151) + _t1063 + _t1152*_t145 + 0.3e1*_t377 + 0.3e1*_t378 + 0.3e1*_t421 + 0.3e1*_t422 + 0.3e1*_t423 + 0.3e1*_t424;
  const double d3F_dna2_dgaa = _t1224;
  const double d3F_dna2_dgab = _t1*_t1274 + 0.2e1*_t466 + 0.2e1*_t467 + 0.2e1*_t487;
  const double d3F_dna2_dgbb = _t1224;
  const double d3F_dna_dnb_dgaa = _t1336;
  const double d3F_dna_dnb_dgab = _t1*(_t1337 + _t1338 + _t1339 + _t1340 + _t1341 + _t1342 + _t1343 + _t1344 + _t1346 + _t1347 + _t1364) + _t488 + _t527;
  const double d3F_dna_dnb_dgbb = _t1336;
  const double d3F_dnb2_dgaa = _t1404;
  const double d3F_dnb2_dgab = _t1*_t1428 + 0.2e1*_t513 + 0.2e1*_t514 + 0.2e1*_t526;
  const double d3F_dnb2_dgbb = _t1404;
  const double d3F_dna_dgaa2 = _t1483;
  const double d3F_dna_dgaa_dgab = _t1*_t1521 + _t1522;
  const double d3F_dna_dgaa_dgbb = _t1483;
  const double d3F_dna_dgab2 = _t1*_t1556 + _t1557;
  const double d3F_dna_dgab_dgbb = _t1*_t1561 + _t1562;
  const double d3F_dna_dgbb2 = _t1483;
  const double d3F_dnb_dgaa2 = _t1599;
  const double d3F_dnb_dgaa_dgab = _t1*_t1627 + _t1522;
  const double d3F_dnb_dgaa_dgbb = _t1599;
  const double d3F_dnb_dgab2 = _t1*_t1643 + _t1557;
  const double d3F_dnb_dgab_dgbb = _t1*_t1646 + _t1562;
  const double d3F_dnb_dgbb2 = _t1599;
  const double d3F_dgaa3 = _t1692;
  const double d3F_dgaa2_dgab = _t1*_t1695 + _t1712;
  const double d3F_dgaa2_dgbb = _t1692;
  const double d3F_dgaa_dgab2 = _t1*_t1714 + _t1*_t1715 + 0.2e1*_t1717 + _t1726;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1728 + _t1712;
  const double d3F_dgaa_dgbb2 = _t1692;
  const double d3F_dgab3 = _t1*_t1729 + _t1*_t1731 + _t1*_t1732 + _t1*_t1739;
  const double d3F_dgab2_dgbb = _t1*_t1740 + _t1*_t1741 + _t1*_t1742 + _t1717 + _t1726;
  const double d3F_dgab_dgbb2 = _t1*_t1743 + _t1*_t1744 + _t1707 + 0.2e1*_t1711;
  const double d3F_dgbb3 = _t1692;
  const double d4F_dna4 = _t1*(0.8e1*_t110*_t229*_t239*_t789 + _t113*(_t1167*_t1749 + _t1235*_t1757 + _t143*(_t104*_t1787 + _t104*_t1818 + _t104*_t1931 + _t105*_t1868 + _t1235*_t1867 + _t1753*_t688 - _t1767*_t1869 - _t1769*_t1808 - _t1770*_t1941 - _t1787*_t356 + _t1787*_t749 - _t1789*_t748 - _t1797*_t1935 + _t1807*_t750 - _t1808*_t753 - _t1809*_t277 - _t1817*_t1935 - _t1818*_t356 + _t1832*_t1933 + _t1832*_t274 - _t1832*_t277 + _t1836*_t1933 + _t1836*_t274 - _t1836*_t630 + _t1838*_t1933 + _t1838*_t274 - _t1838*_t277 - _t1848*_t1938 - _t1852*_t1938 - _t1855*_t356 - _t1868*_t357 - _t1932*_t42 + _t1934*_t757 + _t1937*_t757 + 0.6e1*_t1941*_t659 + _t207*_t744 + _t249*_t631 + _t278*_t691 + _t311*_t745 + _t631*_t691 - _t675*_t747 + _t675*_t750) + _t1752*(0.4e1*_t105 - 0.4e1*_t106) + _t1753*_t618 + _t1753*_t625 + _t1754*_t1755 + _t1758*(0.3e1*_t274 + 0.3e1*_t278 + 0.6e1*_t279 - 0.3e1*_t281 - 0.6e1*_t629) + 0.3e1*_t1759*_t1760 + 0.2e1*_t1761*_t632 + _t1762*_t1763 + _t1764*_t745 + _t1932*_t46 + _t633*(_t1753*_t252 + _t1765*_t1766 - _t1765*_t805 - _t1768*_t249 - _t1769 - _t1770*_t757 + _t1771*_t688 + _t207*_t249 + _t207*_t691 - _t630*_t675 + _t659*_t760 + 0.2e1*_t746 + 0.2e1*_t762 - 0.2e1*_t765) + 0.3e1*_t634*_t766 + 0.4e1*_t766*_t801) + _t116*_t1897 + 0.3e1*_t1163*_t770 + _t1890*_t774 + _t1930 + 0.2e1*_t1942*_t73 + _t1943*_t1944*_t229 + _t1944*_t1945 + _t1946*_t767 + _t1947*_t1948 + _t1948*_t1955 + _t1948*_t1957 + _t1948*_t770*_t793 + _t1949*_t781 + _t1949*_t790 + 0.2e1*_t1950*_t783 + _t1952*_t1953 + _t1958*_t1959 + _t1959*_t1967 + 0.8e1*_t1960*_t284 + 0.4e1*_t1961*_t1965 + _t1963*(-0.3e1*_t100 - 0.3e1*_t109) + _t223*_t772 - _t429*_t767 + 0.3e1*_t725*_t778 + 0.3e1*_t767*_t776 + _t786*(-_t1764*_t99 - 0.2e1*_t210 - 0.2e1*_t273 - 0.2e1*_t283)) + 0.12e2*_t110*_t790 + _t1745 + (0.16e2 / 0.9e1)*_t1746 - _t1747*_t614 + 0.8e1*_t194*_t197 + 0.4e1*_t601 + 0.4e1*_t609 + 0.4e1*_t768 + 0.4e1*_t769 + 0.4e1*_t771 + 0.4e1*_t773 + 0.4e1*_t775 + 0.8e1*_t777 + 0.8e1*_t779 + 0.12e2*_t780 + 0.12e2*_t782 + 0.4e1*_t787 + 0.12e2*_t794;
  const double d4F_dna3_dnb = _t1*(_t1059*_t770 + _t113*(_t107*_t1968*_t619 + _t1174*_t1973 + _t1174*_t1975 + _t1289*_t1749 + _t138*_t1757 + _t143*(_t104*_t2100 + _t105*_t2057 + _t105*_t900 - _t1125*_t744 - _t1129*_t2036*_t99 - _t1129*_t855*_t911 + _t135*_t764 + _t138*_t1867 + _t140*_t744 - _t1753*_t840 - _t1765*_t2000 + _t1791*_t906 - _t1808*_t910 + _t1933*_t2028 + _t1971*_t852 + _t1972*_t688 + _t1982*_t249 + _t1999*_t750 + _t2008*_t2105*_t757 + _t2028*_t274 - _t2028*_t277 - _t2030*_t277 + _t2056*_t619 - _t2057*_t357 - _t2101*_t42 - _t2102*_t265 + _t2102*_t653 + _t2103*_t849 + _t2104*_t691 - _t2106*_t249 - _t2106*_t691 - _t2107*_t249 - _t2107*_t691 - _t2113*_t2114 + _t2113*_t758 + _t249*_t355 - _t249*_t358 + _t249*_t361 + _t278*_t351 + 0.3e1*_t279*_t855 + _t314*_t745 + _t355*_t691 - _t357*_t900 - _t358*_t691 + _t359*_t691 + _t361*_t691 + _t675*_t904 - _t675*_t909 + _t746*_t827 - _t747*_t827 - _t747*_t829 + _t750*_t827 - _t751*_t829 - _t752*_t983 - _t753*_t983 + _t759*_t827 - _t761*_t827 - _t761*_t829 + _t763*_t901) + _t1749*_t803 + _t1752*_t1970 + _t1756*_t803 + _t1758*(-_t1767*_t1980 + _t1981 + _t1982 + _t1983 + 0.3e1*_t355 - 0.3e1*_t362) + _t1761*_t810 + _t1762*_t1985 + _t1971*_t796 + _t1972*_t618 + _t1974*_t619 + _t1976*_t619 + _t1978*_t1979 + _t1984*_t272 + _t1986*_t918 + _t2101*_t46 + _t301*_t745 + _t353*_t626 + _t382*_t766 + _t624*_t901 + _t632*_t955 + _t633*(_t1235*_t852 + _t135*_t631 + _t1766*_t827*_t903 - _t1938*_t839 + _t1987 - _t1989 - _t1990 + _t1992 + _t207*_t855 + _t249*_t303 + _t627*_t827 - _t630*_t827 - _t630*_t829 - _t748*_t805*_t849 + 0.2e1*_t913 + 0.2e1*_t914 + 0.2e1*_t915 - 0.2e1*_t917) + _t635*_t918 + _t766*_t961) + _t116*_t2074 + _t1163*_t2117 + _t125*_t1942 + _t1287*_t770 + _t145*_t1947 + _t145*_t1955 + _t145*_t1957 + _t145*_t2127 + _t1943*_t929 + _t1945*_t344 + _t1950*_t937 + _t1952*_t365 + _t1953*_t942 + _t1953*_t944 + _t1960*_t2134 + _t1961*_t2141 + _t1963*_t2140 + _t1967*_t2144 + _t2066*_t774 + _t2099 + _t2115*_t73 + _t2116*_t919 + _t2118*_t2120 + _t2119*_t2121 + _t2122*_t284 + _t2123*_t919 + _t2124*_t791 + _t2125*_t365 + _t2126*_t924 + _t2128*_t2129 + 0.2e1*_t2130*_t289 + _t2131*_t791 + _t2132*_t791 + _t2133*_t791 + _t2134*_t790 + _t2135*_t941 + _t2137*_t290 + _t2138*_t924 + _t2139*_t371 + _t2142*_t2143 + 0.3e1*_t2146*_t89 + _t326*_t772 + _t372*_t767 + _t374*_t725 + _t425*_t767 - _t429*_t919 + 0.2e1*_t778*_t869 + _t786*(-0.2e1*_t300 - 0.2e1*_t302 - 0.2e1*_t306 - 0.2e1*_t354 - 0.2e1*_t364)) + _t110*_t2148 + _t1745 + (0.10e2 / 0.9e1)*_t1746 + _t1914*_t336 + _t197*_t2147 + _t2149*_t297 + _t2150*_t942 + _t2150*_t944 - _t588*_t893 + _t615 + _t795 + 0.3e1*_t888 + 0.3e1*_t889 + 0.3e1*_t897 + 0.3e1*_t920 + 0.3e1*_t921 + 0.3e1*_t922 + 0.3e1*_t923 + 0.3e1*_t925 + 0.3e1*_t926 + 0.3e1*_t927 + 0.3e1*_t928 + 0.3e1*_t930 + 0.3e1*_t931 + 0.3e1*_t932 + 0.3e1*_t936 + 0.3e1*_t938 + 0.3e1*_t940;
  const double d4F_dna2_dnb2 = _t1*(_t1008*_t778 + _t1039*_t1159 - _t1039*_t429 + _t1039*_t776 + _t1042*_t284 + _t1045*_t1163 + _t1045*_t2295 + _t1051*_t869 + _t1054*_t284 + _t1056*_t1958 + _t1056*_t1967 + _t1058*_t2124 + _t1058*_t2131 + _t1058*_t2132 + _t1058*_t2133 + _t1059*_t2117 + _t1060*_t2130 + _t113*(_t1026*_t204 + _t1038*_t1171 + _t1038*_t634 + _t107*_t2160*_t797 + _t1078*_t918 + 0.2e1*_t1289*_t1968 + _t1296*_t1991 + _t1376*_t918 + _t1378*_t272 + _t143*(_t1026*_t1268 - _t1031*_t1941 - _t1033*_t2236 + _t104*_t2278 + _t105*_t2250 + _t135*_t1992 - _t138*_t2036*_t805 + _t1766*_t2008*_t906 + _t1767*_t2239*_t855 + _t1838*_t412 - _t1838*_t413 + _t1933*_t2214 + _t1933*_t405 - _t1938*_t2235 + _t1941*_t970 + _t1987*_t827 - _t1989*_t827 - _t1989*_t829 - _t1990*_t983 + _t1991*_t852 + _t1999*_t904 + _t2056*_t415 - _t2106*_t855 + _t2174*_t757*_t973 + _t2176*_t755 - _t2178*_t755 - _t2188*_t277 - _t2189*_t903 + _t2211*_t749 + _t2214*_t274 - _t2214*_t277 - _t2215*_t277 - _t2240*_t356 + _t2247*_t797 - _t2250*_t357 - _t2279*_t42 - _t2280*_t911 + _t2281*_t659 - _t2281*_t908 + _t2282*_t901 + _t249*_t416 + _t272*_t993 + _t274*_t405 - _t277*_t405 + _t278*_t400 + _t280*_t400 + _t303*_t900 + 0.4e1*_t351*_t360 - _t353*_t839*_t974 + _t359*_t855 + _t410*_t688 + _t804*_t855 - _t807*_t900 - _t808*_t855 + _t809*_t855 - _t829*_t902 + _t829*_t904 - _t905*_t983 - _t912*_t983) + _t1758*_t2169 + _t1762*_t960 + _t1973*_t802 + _t1974*_t415 + _t1975*_t802 + _t1985*_t2172 + _t1985*_t955 + _t1991*_t796 + _t209*_t2162 + _t2163*_t960 + _t2164*_t282 + _t2170*_t2171 + _t2173*_t802 + _t2279*_t46 + _t272*_t954 + _t381*_t901 + _t410*_t618 + _t410*_t625 + _t633*(0.2e1*_t1027 - _t1033*_t2180 + 0.2e1*_t1034 + 0.2e1*_t1035 + 0.2e1*_t1036 - 0.2e1*_t1037 + 0.4e1*_t135*_t361 + _t1969*_t351 + _t1991*_t314 + _t207*_t400 + _t2174*_t956 - _t2175 + _t2176 - _t2178 - _t2179*_t748*_t974 - _t755*_t957 - _t808*_t983 + _t852*_t958)) + _t1140*_t239 + _t1142*_t239 + _t1144*_t919 + _t1148*_t284 + _t116*_t2263 + _t1287*_t2117 + _t132*_t2146 + _t1948*_t344*_t941 + _t2115*_t2284 + _t2117*_t2293 + 0.2e1*_t2118*_t929 + _t2119*_t2292 + _t2121*_t2285 + _t2128*_t935 + _t2142*_t2301 + _t2159*_t933 + _t2159*_t942 + _t2159*_t944 + _t2259*_t774 + _t2277 + _t2283*_t943 + _t2287*_t786 + _t2288*_t290 + _t2290*_t943 + _t2291*_t943 + _t2294*_t935 + _t2296*_t2297 + _t2297*_t2302 + _t2299*_t290 + 0.2e1*_t2300*_t937 + _t388*_t772 + _t420*_t781 + _t420*_t790 + _t426*_t919) - _t1021*_t184 + 0.2e1*_t1040 + 0.2e1*_t1041 + 0.2e1*_t1043 + 0.2e1*_t1044 + 0.2e1*_t1046 + 0.2e1*_t1049 + 0.2e1*_t1050 + 0.2e1*_t1052 + 0.2e1*_t1055 + 0.2e1*_t1057 + _t1745 - _t184*_t893 + _t1946*_t365 + _t1948*_t933 + _t1948*_t942 + _t1948*_t944 + _t197*_t953 - _t2151*_t7 + _t2152*_t2153 + (0.4e1 / 0.3e1)*_t2155 + 0.4e1*_t2156 + _t2157*_t933 + _t2157*_t942 + 0.4e1*_t2158 + _t2159*_t372 + _t2159*_t425 + _t595 + 0.2e1*_t888 + 0.2e1*_t889 + 0.2e1*_t897 + 0.2e1*_t920 + 0.2e1*_t921 + 0.2e1*_t922 + 0.2e1*_t923 + 0.2e1*_t925 + 0.2e1*_t926 + 0.2e1*_t927 + 0.2e1*_t928 + 0.2e1*_t930 + 0.2e1*_t931 + 0.2e1*_t932 + 0.2e1*_t936 + 0.2e1*_t938 + 0.2e1*_t940 - _t946 + 0.2e1*_t950;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2391 + _t1*(_t1008*_t2409 + _t1039*_t1145 + _t1039*_t2407 + _t1045*_t1278 + _t1047*_t2405 + _t1047*_t2406 + _t1054*_t2134 + _t1056*_t2137 + _t1059*_t2408 + _t1060*_t2413 + _t110*_t2403 + _t113*(_t1026*_t1074 + _t1038*_t1075 + _t1038*_t2316 + _t1077*_t1977 + _t1121*_t203 + _t1135*_t801 + _t1289*_t2303 + _t1292*_t2162 + _t143*(_t1025*_t798 + _t1026*_t1133 - _t1028*_t829 + _t1029*_t1999 + _t1029*_t829 - _t1032*_t829 - _t1033*_t2357 - _t1033*_t2359 + _t1036*_t2401 + _t104*_t2394 + _t105*_t1120 + _t1070*_t2247 + _t1098*_t2104 + _t1098*_t355 + _t1098*_t360 - _t1098*_t808 - _t1120*_t357 + _t1121*_t252 + _t1122*_t755 - _t1123*_t755 + _t1124*_t755 + _t1127*_t2113 + _t1128*_t755 + _t1130*_t2105*_t755 - _t1131*_t755 - _t138*_t2235*_t2313 + _t1972*_t993 + _t1981*_t400 + _t1983*_t400 + _t2104*_t400 - _t2109*_t2188*_t356 + _t2112*_t2165 - _t2112*_t2166 - _t2113*_t2402 + _t2168*_t351 - _t2175*_t983 + _t2305*_t852 - _t2310*_t2323 - _t2314*_t840 + _t2320*_t757 + _t2345*_t956 - _t2357*_t2397 - _t2359*_t2397 + _t2361*_t99 - _t2363*_t748 - _t2395*_t42 - _t2396*_t265 + _t2396*_t653 - _t2398*_t2399 - _t2398*_t2400 + _t355*_t400 - _t358*_t400 + _t360*_t400) + _t1972*_t954 + _t1984*_t410 + _t206*_t2306*_t803 + _t2167*_t305*_t363 + _t2169*_t2308 + _t2172*_t2306 + _t2303*_t803 + _t2304*_t99 + _t2305*_t796 + _t2307*_t418 + _t2309*_t353 + _t2315*_t633 + _t2395*_t46 + 0.2e1*_t955*_t960) + _t1136*_t297 + _t1140*_t2136 + _t1142*_t2136 + _t1146*_t365 + _t1148*_t2134 + _t1149*_t2283 + _t1149*_t2290 + _t1149*_t2291 + _t116*_t2379 + _t1280*_t2287 + _t1287*_t2408 + _t1965*_t2417 + _t2122*_t420 + _t2144*_t2288 + _t2149*_t2415 + _t2289*_t368 + 0.6e1*_t2292*_t344 + _t2293*_t2412 + _t2299*_t2416 + _t2302*_t2421 + _t2372*_t774 + _t2393 + _t2404*_t429 + _t2410*_t368 + _t2411*_t943 + _t2414*_t942 + _t2418*_t2419*_t937 + _t2419*_t2420) + 0.3e1*_t1040 + 0.3e1*_t1041 + 0.3e1*_t1043 + 0.3e1*_t1044 + 0.3e1*_t1046 + 0.3e1*_t1049 + 0.3e1*_t1050 + 0.3e1*_t1052 + 0.3e1*_t1055 + 0.3e1*_t1057 + _t1068 + _t1151 + _t1152*_t365 + _t145*_t2148 - _t2025 + _t2149*_t372 + 0.12e2*_t2153*_t333 + 0.6e1*_t2156 + 0.6e1*_t2158 + _t2422*_t942 + _t2423 + 0.3e1*_t950;
  const double d4F_dnb4 = _t1*(_t1042*_t2467 + _t1045*_t2157*_t939 + _t1054*_t2414 + _t1056*_t2299 + _t1109*_t2409 + _t113*(0.2e1*_t1073*_t1077 + _t1121*_t2286 + _t1135*_t2316 + 0.4e1*_t1135*_t961 + _t1377*_t2315 + _t1378*_t2314 + _t143*(_t104*_t2431 + _t104*_t2438 + _t104*_t2460 + _t1098*_t414 + _t1098*_t959 + _t1120*_t303 - _t1120*_t807 + _t1121*_t821 - _t1123*_t829 + _t1124*_t1999 + _t1124*_t829 - _t1125*_t2452 - _t1126*_t983 - _t1130*_t2325 + _t140*_t2452 + _t1936*_t2463 + _t1988*_t2320 - _t2188*_t413 + _t2214*_t2462 + _t2214*_t412 - _t2214*_t413 + _t2215*_t2462 + _t2215*_t412 - _t2215*_t957 + _t2281*_t2312 - _t2281*_t2313*_t973 - _t2311*_t983 + _t2314*_t993 - _t2350*_t2464 - _t2352*_t2464 + _t2361*_t958 - _t2431*_t356 + _t2431*_t749 - _t2432*_t748 - _t2438*_t356 + _t2439*_t2462 + _t2439*_t412 - _t2439*_t413 - _t2448*_t356 - _t2461*_t42 - _t2463*_t974 + _t400*_t959) + _t2161*_t2424*_t748 + _t2164*_t2428 + _t2169*_t2427 + _t2304*_t958 + _t2314*_t954 + _t2425*_t305*_t418 + _t2426*_t958 + _t2428*_t2429 + _t2461*_t46) + _t1136*_t2407 + 0.4e1*_t1136*_t425 + _t1140*_t2466 + _t1142*_t2466 + _t1148*_t2467 + _t116*_t2457 + _t132*_t2372*_t293 + _t1368*_t2287 + _t1372*_t2408 + 0.4e1*_t2141*_t2417 + _t2157*_t2403 + _t2288*_t2470 + _t2289*_t2469 + _t2292*_t2471 + _t2404*_t490 + _t2405*_t2465 + _t2406*_t2465 + _t2410*_t2469 + _t2412*_t2468 + _t2415*_t2472 + _t2459 + _t2470*_t2473) + _t1042*_t2474 + 0.4e1*_t1065 + 0.4e1*_t1066 + 0.4e1*_t1137 + 0.4e1*_t1138 + 0.4e1*_t1139 + 0.4e1*_t1141 + 0.4e1*_t1143 + 0.4e1*_t1147 + _t1148*_t2474 + 0.12e2*_t1150 + _t2152*_t376 + _t2423 + _t2471*_t374 + _t2472*_t372 + 0.12e2*_t420*_t425;
  const double d4F_dna3_dgaa = _t2578;
  const double d4F_dna3_dgab = _t1*(_t113*(_t1236*_t1749 - _t1237*_t1753 + _t1240*_t1761 + _t1240*_t2489 + _t1240*_t2502 - _t1241*_t2498 + _t1264*_t624 + _t1271*_t1986 + _t1271*_t635 + _t143*(_t1264*_t763 - _t1266*_t675 - _t1356*_t1848 - _t1356*_t1852 + _t178*_t1791 + _t178*_t1867 - _t2114*_t2614 + _t249*_t482 + _t2584*_t688 - _t2611*_t42 - _t2612*_t265 + _t2612*_t653 + _t2614*_t758 + _t482*_t691) + _t1491*_t766 + _t1757*_t178 + _t1758*(0.3e1*_t482 - 0.3e1*_t483) + _t1759*_t2585 - _t178*_t2487 + _t178*_t2496 - _t178*_t2500 - _t179*_t745 - _t2484*_t2583 + _t2490*_t484 + _t2494*_t484 - _t2495*_t2586 + _t2501*_t484 + _t2584*_t618 - _t2588*_t766 + _t2611*_t46 + _t480*_t626 + _t633*(0.2e1*_t1265 + 0.2e1*_t1267 - 0.2e1*_t1270 - _t178*_t2503 + _t252*_t2587)) + _t1227*_t1953 + _t1229*_t2479 + _t1232*_t2126 + _t1232*_t2138 + _t1232*_t2481 + _t1272*_t2116 + _t1272*_t2123 - _t1272*_t429 + _t1484*_t770 + _t181*_t2139 + _t182*_t1947 + _t182*_t1955 + _t182*_t1957 + _t182*_t2127 + _t1952*_t486 + _t1960*_t2582 + _t1963*_t2581 + _t2125*_t486 + _t2143*_t2580 + _t2480*_t486 + _t2579*_t791 + _t2582*_t790 + _t563*_t767 + _t786*(0.2e1*_t101*_t163*_t164*_t165*_t178*_t40*_t99 + 0.4e1*_t107*_t163*_t164*_t165*_t178*_t205*_t40*_t43 - 0.2e1*_t468 - 0.2e1*_t481 - 0.2e1*_t485)) + 0.3e1*_t1225 + 0.3e1*_t1226 + _t1227*_t2150 + 0.3e1*_t1230 + 0.3e1*_t1231 + 0.3e1*_t1233 + 0.3e1*_t1234 + 0.3e1*_t1273 + _t2475*_t486;
  const double d4F_dna3_dgbb = _t2578;
  const double d4F_dna2_dnb_dgaa = _t2700;
  const double d4F_dna2_dnb_dgab = _t1*(_t1059*_t1232 + _t113*(_t1073*_t2585 + _t1171*_t1362 + _t1236*_t1968 - _t1237*_t1991 - _t1238*_t208*_t803 - _t1238*_t2627 + _t1240*_t955 + _t1264*_t301 + _t1271*_t382 + _t1271*_t961 + _t1289*_t2709 + _t1349*_t1762 + _t1349*_t2163 + _t1355*_t204 + _t1362*_t634 + _t143*(_t1264*_t314 + _t1265*_t827 - _t1266*_t827 - _t1266*_t829 + _t1268*_t1355 + _t1269*_t135 - _t1356*_t2036 - _t1356*_t2045 + _t178*_t2056 + _t178*_t2696 + _t249*_t521 - _t2587*_t840 + _t2708*_t852 - _t2731*_t42 + _t2732*_t659 - _t2732*_t908 + _t482*_t855 + _t519*_t688) + _t1491*_t918 + _t1758*_t2710 + _t178*_t1974 + _t178*_t1976 - _t179*_t901 + _t1973*_t484 - _t1979*_t2714 + _t2173*_t484 + _t2307*_t484 + _t2493*_t523 - _t2583*_t2628 - _t2586*_t2632 - _t2586*_t2636 - _t2588*_t918 - _t2631*_t469 - _t2634*_t2711 + _t2640*_t480 - _t2705*_t2707 + _t2708*_t796 + _t2709*_t803 + _t2712*_t916 + _t2713*_t810 + _t2731*_t46 + _t519*_t618 + _t519*_t625 + _t633*(_t1239*_t135 + 0.2e1*_t1358 + 0.2e1*_t1359 - 0.2e1*_t1361 - _t178*_t2641 + _t2715)) + _t1159*_t1363 + _t1163*_t1345 + _t1227*_t935 + _t1229*_t2300 + _t1229*_t2623 + _t1229*_t2624 + _t1232*_t1287 + _t1232*_t2293 + _t1272*_t372 + _t1272*_t425 + _t1345*_t2295 - _t1363*_t429 + _t1363*_t776 + _t1484*_t924 + _t181*_t2130 + _t181*_t2617 + _t181*_t2619 + _t182*_t2124 + _t182*_t2131 + _t182*_t2132 + _t182*_t2133 + _t182*_t2615 + _t2128*_t486 + _t2294*_t486 + _t2301*_t2580 + _t2581*_t2620 + _t2626*_t486 + _t2701*_t943 + _t2702*_t943 + _t2703*_t942 + _t2703*_t944 + _t2704*_t786 + _t486*_t934 + _t525*_t781 + _t525*_t790 + _t563*_t919) + _t1274 + _t2733;
  const double d4F_dna2_dnb_dgbb = _t2700;
  const double d4F_dna_dnb2_dgaa = _t2817;
  const double d4F_dna_dnb2_dgab = _t1*(_t1039*_t563 + _t1042*_t486 + _t1045*_t1484 + _t1054*_t486 + _t1058*_t2701 + _t1058*_t2702 + _t113*(-_t1026*_t179 + _t1038*_t1491 - _t1038*_t2588 + _t1078*_t1362 + _t1236*_t2160 - 0.2e1*_t1237*_t410 + _t1349*_t2752 + _t1349*_t2753 + _t1349*_t955 + _t1355*_t381 + _t1362*_t1376 + _t1378*_t480 + _t1419*_t203 + _t1423*_t796 + _t1425*_t801 + _t143*(-_t1031*_t2614 + _t1348*_t351 + _t135*_t2715 + _t1355*_t2282 - _t1356*_t2225 - _t1357*_t983 + _t1419*_t252 + _t1420*_t755 - _t1421*_t755 + _t1423*_t852 + _t178*_t2247 + _t178*_t2815 - _t178*_t2816 + _t2614*_t970 - _t2823*_t840 - _t2837*_t42 + _t400*_t482 + _t480*_t993) - _t178*_t2746*_t803 - _t178*_t2747 - _t178*_t2749 - _t178*_t2756 + _t2164*_t484 + _t2170*_t523 - _t2306*_t2714 + _t2308*_t2710 + _t2429*_t484 - _t2586*_t2757 - _t2586*_t2760 + _t2640*_t519 - _t2707*_t2750 + _t2713*_t960 + _t2751*_t484 + _t2755*_t484 + _t2820*_t916 + _t2821*_t802 + _t2822*_t802 + _t2824*_t633 + _t2837*_t46 + _t480*_t954) + _t1144*_t1363 + _t1148*_t486 + _t1229*_t2736 + _t1229*_t2737 + _t1278*_t1345 + _t1280*_t2704 + _t1345*_t2293 + _t1345*_t2741 + _t1345*_t2744 + _t1363*_t426 + _t1407*_t935 + _t1426*_t297 + _t181*_t2413 + _t181*_t2420 + _t181*_t2735 + _t182*_t2283 + _t182*_t2290 + _t182*_t2291 + _t182*_t2734 + _t2581*_t2738 + _t2739*_t525 + _t2740*_t486 + _t2742*_t486 + _t2818*_t935 + _t2819*_t429 + _t525*_t934 + _t525*_t944) + _t1428 + _t2733;
  const double d4F_dna_dnb2_dgbb = _t2817;
  const double d4F_dnb3_dgaa = _t2895;
  const double d4F_dnb3_dgab = _t1*(_t1045*_t1600 + _t1054*_t525 + _t113*(_t1070*_t2902 + _t1074*_t1419 + _t1075*_t1425 - _t1077*_t2711 + _t1078*_t1425 - _t1121*_t179 + _t1135*_t1491 - _t1135*_t2588 + _t1349*_t2853 + _t1377*_t2824 + _t1379*_t2821 + _t1379*_t2822 - _t138*_t178*_t2848 + _t143*(_t1098*_t521 + _t1127*_t2732 + _t1133*_t1419 - _t1356*_t2399 - _t1356*_t2400 - _t1421*_t829 + _t178*_t2320 + _t178*_t2361 - _t2402*_t2732 - _t265*_t2914 + _t2901*_t993 - _t2913*_t42 + _t2914*_t653 + _t400*_t521) + _t178*_t2304 + _t178*_t2426 - _t178*_t2854 + _t2164*_t523 + _t2309*_t519 + _t2427*_t2710 + _t2429*_t523 - _t2586*_t2856 - _t2707*_t2900 + _t2852*_t523 + _t2855*_t523 + _t2901*_t954 - _t2903*_t418 + _t2913*_t46) + _t1136*_t563 + _t1144*_t1426 + _t1145*_t1426 + _t1146*_t525 + _t1148*_t2898 + _t1149*_t181*_t2473 + _t1149*_t2897 + _t1229*_t2841 + _t1345*_t2468 + _t1345*_t2844 + _t1345*_t2847 + _t1368*_t2704 + _t1407*_t2414 + _t182*_t2403 + _t182*_t2839 + _t2289*_t2896 + _t2410*_t2896 + _t2415*_t2898 + _t2581*_t2842 + _t2742*_t525 + _t2818*_t2845 + _t2819*_t490) + _t1152*_t525 + 0.3e1*_t1405 + 0.3e1*_t1406 + _t1407*_t2422 + 0.3e1*_t1408 + 0.3e1*_t1409 + 0.3e1*_t1410 + 0.3e1*_t1411 + 0.3e1*_t1427;
  const double d4F_dnb3_dgbb = _t2895;
  const double d4F_dna2_dgaa2 = _t3002;
  const double d4F_dna2_dgaa_dgab = _t1*(_t113*(_t143*(-_t3024*_t42 + _t3025) + _t3024*_t46 + _t3036) + _t169*_t3037 + _t170*_t2579 + _t181*_t2916 + _t2581*_t2919 + _t2917*_t3038 + _t3044) + 0.2e1*_t1485 + 0.2e1*_t1486 + _t3045;
  const double d4F_dna2_dgaa_dgbb = _t3002;
  const double d4F_dna2_dgab2 = _t1*(_t113*(_t1171*_t1553 - _t1175*_t3060 - _t1264*_t565 + _t1271*_t1532 - _t1271*_t1634 + _t143*(_t1268*_t1550 - _t3080*_t42 + _t581*_t659 + _t581*_t688 - _t581*_t908) - _t1530*_t2944 - _t1533*_t2937 + _t1533*_t2938 + _t1550*_t204 + _t1553*_t634 + _t1633*_t282 - _t2585*_t3059 + _t2587*_t2712 + _t2713*_t3057 + _t272*_t579 + _t2928*_t3054 - _t2929*_t581 - _t2930*_t3054 + _t2932*_t578 - _t2934*_t3055 - _t2941*_t581 + _t3027*_t3057 - _t3033*_t3058 - _t3056*_t480 + _t3080*_t46 + _t581*_t618 + _t581*_t625 + _t633*(0.2e1*_t1551 - 0.2e1*_t1552)) + _t1159*_t1554 + _t1163*_t1527 + 0.4e1*_t1227*_t486 + _t1229*_t1951*_t2703 + _t1232*_t3052 + _t1232*_t3053 + _t1272*_t1529 + _t1527*_t2295 - _t1554*_t429 + _t1554*_t776 + _t181*_t3037 + _t181*_t3047 + _t182*_t2579 + _t2581*_t3049 + _t2917*_t3048 + _t3051*_t786 + _t583*_t781 + _t583*_t790) + 0.2e1*_t1524 + 0.2e1*_t1525 + 0.2e1*_t1526 + 0.2e1*_t1528 + 0.2e1*_t1555 + _t3046*_t486;
  const double d4F_dna2_dgab_dgbb = _t1*(_t113*(_t143*(_t3025 - _t3082*_t42) + _t3036 + _t3082*_t46) + _t1558*_t2917 + _t1558*_t2923 + _t169*_t3047 + _t1967*_t3083 + _t2477*_t3049 + _t3044) + 0.2e1*_t1559 + 0.2e1*_t1560 + _t3045;
  const double d4F_dna2_dgbb2 = _t3002;
  const double d4F_dna_dnb_dgaa2 = _t3142;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t169*_t3143 + _t170*_t2701 + _t170*_t2702 + _t2418*_t3038 + _t2581*_t3086 + _t3038*_t3084 + _t3169) + _t1521 + _t1627;
  const double d4F_dna_dnb_dgaa_dgbb = _t3142;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1059*_t1527 + _t113*(-_t108*_t1349*_t3058 - _t1235*_t3174 - _t1237*_t2823 + _t1289*_t1531 - _t1291*_t581 + _t1296*_t581 - _t1297*_t3060 - _t1355*_t565 + _t1362*_t1532 - _t1362*_t1634 + _t1423*_t2712 + _t143*(_t135*_t1551 + _t1550*_t314 + _t1637*_t252 - _t3141*_t581 - _t3188*_t42 + _t581*_t852) - _t1530*_t2171 + _t1531*_t803 - _t1533*_t3097 - _t1534*_t2746 + _t1550*_t301 + _t1553*_t382 + _t1553*_t961 + _t1637*_t203 + _t1640*_t801 - _t2587*_t3145 + _t2713*_t3176 - _t2746*_t3054 + _t3027*_t3176 - _t3055*_t3095 + _t3092*_t3173 - _t3093*_t581 + _t3094*_t578 + _t3101*_t578 - _t3102*_t581 + _t3175*_t484 + _t3177*_t480 + _t3178*_t633 + _t3188*_t46 + _t581*_t796) + _t1227*_t3171 + _t1278*_t1527 + _t1280*_t3051 + _t1287*_t1527 + _t1345*_t3052 + _t1345*_t3053 + _t1363*_t1529 + _t1407*_t2703 + _t1554*_t372 + _t1554*_t425 + _t1641*_t297 + _t181*_t3143 + _t182*_t2701 + _t182*_t2702 + _t2418*_t3048 + _t2581*_t3170 + _t2703*_t2818 + _t3048*_t3084 + _t3172*_t429 + _t583*_t933 + _t583*_t942) + _t1556 + _t1643;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1558*_t2418 + _t1558*_t3084 + _t1558*_t3088 + _t2296*_t3083 + _t2302*_t3083 + _t2477*_t3170 + _t3169) + _t1561 + _t1646;
  const double d4F_dna_dnb_dgbb2 = _t3142;
  const double d4F_dnb2_dgaa2 = _t3231;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t113*(_t143*(-_t3242*_t42 + _t3243) + _t3242*_t46 + _t3244) + _t169*_t3245 + _t170*_t2897 + _t181*_t3189 + _t2581*_t3193 + _t3038*_t3190 + _t3248) + 0.2e1*_t1601 + 0.2e1*_t1602 + _t3249;
  const double d4F_dnb2_dgaa_dgbb = _t3231;
  const double d4F_dnb2_dgab2 = _t1*(_t1042*_t583 + _t113*(-_t1349*_t142*_t3059 - _t1374*_t581 + _t1376*_t1640 + _t1377*_t3178 + _t1378*_t581 - _t1380*_t3060 - _t1419*_t565 + _t1425*_t1532 - _t1425*_t1634 + _t143*(-_t1031*_t581 + _t1637*_t2282 - _t3258*_t42 + _t581*_t970 + _t581*_t993) - _t1530*_t3204 + _t1606*_t2822 + _t1633*_t418 + _t1637*_t381 + _t1640*_t382 - _t2425*_t3174 + _t2820*_t2823 + _t2900*_t2931*_t578 + _t2902*_t469 - _t2903*_t523 - _t3055*_t3201 + _t3173*_t3198 + _t3175*_t523 - _t3199*_t578 - _t3203*_t581 - _t3254*_t519 + _t3258*_t46 + _t410*_t579 + _t581*_t954) + _t1148*_t583 + _t1345*_t3252 + _t1345*_t3253 + _t1368*_t3051 + _t1372*_t1527 + 0.4e1*_t1407*_t525 + _t1426*_t1529 + _t1527*_t3191 + _t1641*_t372 + _t1641*_t426 + _t181*_t3245 + _t181*_t3250 + _t182*_t2897 + _t2581*_t3251 + _t2818*_t3171 + _t3048*_t3190 + _t3172*_t490) + 0.2e1*_t1629 + 0.2e1*_t1630 + 0.2e1*_t1631 + 0.2e1*_t1632 + 0.2e1*_t1642 + _t3046*_t525;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t113*(_t143*(_t3243 - _t3260*_t42) + _t3244 + _t3260*_t46) + _t1558*_t3190 + _t1558*_t3195 + _t169*_t3250 + _t2288*_t3083 + _t2477*_t3251 + _t3248) + 0.2e1*_t1644 + 0.2e1*_t1645 + _t3249;
  const double d4F_dnb2_dgbb2 = _t3231;
  const double d4F_dna_dgaa3 = _t3333;
  const double d4F_dna_dgaa2_dgab = _t1*(_t1693*_t2580 + _t2581*_t3264 + 0.2e1*_t3335 + _t3364) + _t3366;
  const double d4F_dna_dgaa2_dgbb = _t3333;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t1429*_t1527 + _t2581*_t3370 + _t2703*_t3368 + _t3048*_t3261 + _t3051*_t3265 + 0.2e1*_t3367 + 0.2e1*_t3369 + _t3381) + _t3382;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t1558*_t3261 + _t2477*_t3370 + _t3335 + _t3364 + _t3383) + _t3384;
  const double d4F_dna_dgaa_dgbb2 = _t3333;
  const double d4F_dna_dgab3 = _t1*(_t113*(_hc2[0]*_t101*_t107*_t1736*_t34*_t36 + 0.3e1*_hc2[0]*_t101*_t1553*_t178*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1736*_t252 - _t3402*_t42) + 0.3e1*_hc2[0]*_t101*_t34*_t36*_t484*_t581 + _hc2[0]*_t34*_t3402*_t36*_t45 + 0.18e2*_t107*_t1733*_t532*_t533*_t534*_t620*_t85 + 0.18e2*_t107*_t178*_t43*_t532*_t533*_t534*_t581*_t620*_t85 - 0.12e2*_t1237*_t581 - _t1439*_t1736 - _t1444*_t1736 - _t1550*_t3394 - _t1553*_t3395 - _t1734*_t3268 + 0.6e1*_t178*_t205*_t532*_t533*_t534*_t581*_t85*_t99 + 0.6e1*_t205*_t480*_t532*_t533*_t534*_t578*_t85 - _t2584*_t3373 - _t3272*_t3391 - _t3375*_t3393 - _t3392*_t484 + 0.18e2*_t43*_t484*_t532*_t533*_t534*_t578*_t620*_t85) + _t1227*_t3386 + _t1523*_t1527 + _t1527*_t3052 + _t1554*_t3390 + _t1713*_t2582 + _t1737*_t429 + _t1738*_t297 + _t2581*_t3387 + _t3039*_t3389 + _t3048*_t3385 + _t3051*_t3388) + _t3403;
  const double d4F_dna_dgab2_dgbb = _t1*(_t1155*_t583 + _t1516*_t1523 + _t1527*_t2625 + _t1558*_t3385 + _t1727*_t2703 + _t2477*_t3387 + _t3041*_t3388 + _t3367 + _t3369 + _t3381) + _t3404;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t1433*_t3385 + _t1435*_t1523 + _t2921*_t3388 + _t3263*_t3405 + 0.2e1*_t3336 + 0.2e1*_t3337 + _t3363 + 0.2e1*_t3383) + _t3406;
  const double d4F_dna_dgbb3 = _t3333;
  const double d4F_dnb_dgaa3 = _t3449;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t2581*_t3409 + _t3038*_t3407 + 0.2e1*_t3451 + _t3471) + _t3366;
  const double d4F_dnb_dgaa2_dgbb = _t3449;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t1527*_t1563 + _t2581*_t3474 + _t3048*_t3407 + _t3051*_t3410 + _t3171*_t3368 + 0.2e1*_t3472 + 0.2e1*_t3473 + _t3479) + _t3382;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t1558*_t3407 + _t2477*_t3474 + _t3451 + _t3471 + _t3480) + _t3384;
  const double d4F_dnb_dgaa_dgbb2 = _t3449;
  const double d4F_dnb_dgab3 = _t1*(_t113*(_hc2[0]*_t101*_t142*_t1736*_t34*_t36 + 0.3e1*_hc2[0]*_t101*_t1640*_t178*_t34*_t36 + _hc2[0]*_t101*_t34*_t36*_t43*(_t1736*_t314 - _t3486*_t42) + 0.3e1*_hc2[0]*_t101*_t34*_t36*_t523*_t581 + _hc2[0]*_t34*_t3486*_t36*_t45 + 0.6e1*_t138*_t178*_t205*_t532*_t533*_t534*_t581*_t85 + 0.18e2*_t142*_t1733*_t532*_t533*_t534*_t620*_t85 + 0.18e2*_t142*_t178*_t43*_t532*_t533*_t534*_t581*_t620*_t85 - _t1570*_t1736 - _t1573*_t1736 - _t1637*_t3394 - _t1640*_t3395 - _t1734*_t3411 + 0.6e1*_t205*_t519*_t532*_t533*_t534*_t578*_t85 - _t2901*_t3373 - _t3391*_t3412 - _t3392*_t523 - _t3393*_t3475 - 0.12e2*_t3484*_t493 + 0.18e2*_t43*_t523*_t532*_t533*_t534*_t578*_t620*_t85) + _t1407*_t3386 + _t1527*_t1628 + _t1527*_t3252 + _t1641*_t3390 + _t1713*_t2898 + _t1737*_t490 + _t1738*_t425 + _t2581*_t3482 + _t3048*_t3481 + _t3051*_t3483 + _t3246*_t3389) + _t3403;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t1367*_t583 + _t1516*_t1628 + _t1527*_t2846 + _t1558*_t3481 + _t1727*_t3171 + _t2477*_t3482 + _t3041*_t3483 + _t3472 + _t3473 + _t3479) + _t3404;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t1433*_t3481 + _t1435*_t1628 + _t2921*_t3483 + _t3405*_t3408 + 0.2e1*_t3452 + 0.2e1*_t3453 + _t3470 + 0.2e1*_t3480) + _t3406;
  const double d4F_dnb_dgbb3 = _t3449;
  const double d4F_dgaa4 = _t3539;
  const double d4F_dgaa3_dgab = _t3368*_t3540 + _t3489*_t3541 + _t3565;
  const double d4F_dgaa3_dgbb = _t3539;
  const double d4F_dgaa2_dgab2 = _t3051*_t3491 + _t3368*_t3567 + _t3541*_t3568 + _t3561*_t3566 + _t3576;
  const double d4F_dgaa2_dgab_dgbb = _t1727*_t3493 + _t3368*_t3493 + _t3488*_t3568 + _t3565;
  const double d4F_dgaa2_dgbb2 = _t3539;
  const double d4F_dgaa_dgab3 = _t1724*_t3581 + _t1737*_t3496 + _t3051*_t3578 + _t3389*_t3559 + _t3541*_t3577 + _t3566*_t3579 + 0.3e1*_t3580 + _t3584;
  const double d4F_dgaa_dgab2_dgbb = _t1527*_t3544 + _t170*_t3586 + _t3041*_t3578 + _t3488*_t3577 + _t3576 + _t3585;
  const double d4F_dgaa_dgab_dgbb2 = _t170*_t3587 + _t1727*_t3540 + _t2921*_t3578 + _t3544*_t3561 + _t3564;
  const double d4F_dgaa_dgbb3 = _t3539;
  const double d4F_dgab4 = 0.3e1*_t1713*_t3591 + _t1737*_t3593 + _t1738*_t3581 + _t182*_t3542*_t3579 + _t3051*_t3590 + _t3389*_t3592 + _t3538*(_t1241*_t3597*_t536 - _t179*_t3597 - _t3502*_t3595 + _t3504*_t3595 - _t3545*_t3594 + _t3547*_t3594 - _t3572*_t3596 + _t3582*_t3596 + _t3598*_t46 - _t3598*_t559) + _t3541*_t3588;
  const double d4F_dgab3_dgbb = _t1*_t1727*_t3386 + _t1527*_t3559 + _t1527*_t3599 + _t1529*_t3600 + _t1723*_t3593 + _t1738*_t3569 + _t182*_t3586 + _t3041*_t3590 + _t3488*_t3588 + _t3561*_t3592 + _t3580 + _t3584;
  const double d4F_dgab2_dgbb2 = _t1435*_t3592 + _t1437*_t3600 + _t1647*_t3591 + _t1704*_t3593 + _t1705*_t3558 + _t182*_t3587 + _t2921*_t3590 + _t3561*_t3599 + _t3575 + _t3585;
  const double d4F_dgab_dgbb3 = _t1433*_t182*_t3488 + 0.2e1*_t1435*_t3599 + _t1689*_t3593 + _t1705*_t3497 + _t2921*_t3083*_t3490 + _t3266*_t3559 + _t3557 + 0.3e1*_t3563;
  const double d4F_dgbb4 = _t3539;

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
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
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
