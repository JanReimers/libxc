/*
  Generated from python/gga_exc/hyb_gga_xc_case21.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_case21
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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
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

static inline void case21_ux0(const xc_func_type *p, double s, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double _t1 = (s * s);
  const double _t2 = _t1*params->gammax;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (s * s * s);
  const double _t6 = ((params->gammax) * (params->gammax))/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (s * s * s * s);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t9 = ((params->gammax) * (params->gammax) * (params->gammax));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.24e2*_t6;
  const double _t12 = ((params->gammax) * (params->gammax) * (params->gammax) * (params->gammax))/(_t3 * _t3 * _t3 * _t3);
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2e1*_t4*params->gammax*s - 0.2e1*_t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.10e2*_t1*_t6 + 0.8e1*_t10*_t7 + 0.2e1*_t4*params->gammax;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_t11*s - 0.48e2*_t12*pow(s, 0.5e1) + 0.72e2*_t5*_t8*_t9;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.312e3*_t1*_t10 - _t11 - 0.672e3*_t12*_t7 + 0.384e3*pow(params->gammax, 0.5e1)*pow(s, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_ds4;
#endif
}

static inline void case21_fx(const xc_func_type *p, double x, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[5];
  gga_s(p, x, _hc0);
  double _hc1[5];
  case21_ux0(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = xbspline(_hc1[0], 0.1e1, params);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = ((_hc1[1]) * (_hc1[1]));
  const double _t4 = xbspline(_hc1[0], 0.2e1, params);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t6 = xbspline(_hc1[0], 0.3e1, params);
  const double _t7 = 0.3e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t8 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = xbspline(_hc1[0], 0, params);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1]*_t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[2]*_t1*_t2 + _t2*_t3*_t4;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t5*_t6 + _hc1[1]*_hc1[2]*_t5*_t7 + _hc1[3]*_t1*_t5;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t8*xbspline(_hc1[0], 0.4e1, params) + 0.4e1*_hc1[1]*_hc1[3]*_t4*_t8 + ((_hc1[2]) * (_hc1[2]))*_t7*_t8 + 0.6e1*_hc1[2]*_t3*_t6*_t8 + _hc1[4]*_t1*_t8;
  out[4] = d4f_dx4;
#endif
}

static inline void case21_t(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.3e1 / 0.16e2)*_t4;
  const double _t6 = (0.1e1 / (rs * rs * rs));
  const double _t7 = z + 0.1e1;
  const double _t8 = ((_t6*_t7) * POW_1_3(_t6*_t7));
  const double _t9 = _t8*xs0;
  const double _t10 = 0.1e1 - z;
  const double _t11 = ((_t10*_t6) * POW_1_3(_t10*_t6));
  const double _t12 = _t11*xs1;
  const double _t13 = _t12*_t5 + _t5*_t9;
  const double _t14 = _t7 <= p->zeta_threshold;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = _t10 <= p->zeta_threshold;
  const double _t17 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, (POW_1_3(_t7) * POW_1_3(_t7))) + (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t15, (POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = M_CBRT2;
  const double _t20 = pow(_t6, -0.7e1 / 0.6e1);
  const double _t21 = _t19*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t24 = (0.1e1 / 0.9e1)*_t23;
  const double _t25 = _t22*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / 0.16e2)*_t22;
  const double _t27 = _t11*_t26;
  const double _t28 = _t26*_t8;
  const double _t29 = (0.1e1 / 0.4e1)*_t4;
  const double _t30 = (0.1e1 / (_t7));
  const double _t31 = _t30*_t9;
  const double _t32 = (0.1e1 / (_t10));
  const double _t33 = _t12*_t32;
  const double _t34 = _t29*_t31 - _t29*_t33;
  const double _t35 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)/POW_1_3(_t7));
  const double _t36 = my_piecewise3(_t16, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t10));
  const double _t37 = -0.1e1 / 0.2e1*_t35 - 0.1e1 / 0.2e1*_t36;
  const double _t38 = (0.1e1 / (_t17 * _t17));
  const double _t39 = _t21*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = _t13*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / 0.12e2)*_t22;
  const double _t43 = _t11*_t32;
  const double _t44 = (0.1e1 / 0.16e2)*_t39;
  const double _t45 = _t11*_t37;
  const double _t46 = _t30*_t8;
  const double _t47 = _t44*_t8;
  const double _t48 = (0.1e1 / 0.12e2)*_t4;
  const double _t49 = (0.1e1 / (_t7 * _t7));
  const double _t50 = _t49*_t9;
  const double _t51 = (0.1e1 / (_t10 * _t10));
  const double _t52 = _t12*_t51;
  const double _t53 = _t48*_t50 + _t48*_t52;
  const double _t54 = my_piecewise3(_t14, 0, -(0.2e1 / 0.9e1)/(_t7 * POW_1_3(_t7)));
  const double _t55 = my_piecewise3(_t16, 0, -(0.2e1 / 0.9e1)/(_t10 * POW_1_3(_t10)));
  const double _t56 = -0.1e1 / 0.2e1*_t54 - 0.1e1 / 0.2e1*_t55;
  const double _t57 = _t39*_t56;
  const double _t58 = _t23*_t34;
  const double _t59 = (0.2e1 / 0.9e1)*_t40;
  const double _t60 = -_t35 - _t36;
  const double _t61 = _t21/(_t17 * _t17 * _t17);
  const double _t62 = _t60*_t61;
  const double _t63 = _t37*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.1e1 / 0.36e2)*_t22;
  const double _t65 = _t11*_t51;
  const double _t66 = _t11*_t44;
  const double _t67 = _t39*_t43;
  const double _t68 = (0.1e1 / 0.16e2)*_t62;
  const double _t69 = _t49*_t8;
  const double _t70 = _t39*_t46;
  const double _t71 = _t37*_t70;
  const double _t72 = _t37*_t8;
  const double _t73 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t74 = _t73*_t9;
  const double _t75 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t76 = (0.1e1 / 0.18e2)*_t1*_t11*_t3*_t75*xs1 - 0.1e1 / 0.18e2*_t4*_t74;
  const double _t77 = my_piecewise3(_t14, 0, (0.8e1 / 0.27e2)/(_t7 * _t7 * POW_1_3(_t7)));
  const double _t78 = my_piecewise3(_t16, 0, -(0.8e1 / 0.27e2)/(_t10 * _t10 * POW_1_3(_t10)));
  const double _t79 = -0.1e1 / 0.2e1*_t77 - 0.1e1 / 0.2e1*_t78;
  const double _t80 = _t39*_t41;
  const double _t81 = _t23*_t53;
  const double _t82 = (0.1e1 / 0.3e1)*_t40;
  const double _t83 = (0.1e1 / 0.3e1)*_t57;
  const double _t84 = -_t54 - _t55;
  const double _t85 = _t61*_t84;
  const double _t86 = _t37*_t41;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _t13*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _t56*_t87;
  const double _t89 = (0.2e1 / 0.9e1)*_t62;
  const double _t90 = (0.1e1 / 0.3e1)*_t63;
  const double _t91 = -0.3e1 / 0.2e1*_t35 - 0.3e1 / 0.2e1*_t36;
  const double _t92 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t93 = _t21*_t60*_t92;
  const double _t94 = _t91*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = (0.1e1 / 0.54e2)*_t22;
  const double _t96 = -0.1e1 / 0.24e2*_t35 - 0.1e1 / 0.24e2*_t36;
  const double _t97 = (0.1e1 / 0.16e2)*_t45;
  const double _t98 = _t11*_t56;
  const double _t99 = (0.1e1 / 0.8e1)*_t62;
  const double _t100 = (0.1e1 / 0.4e1)*_t63;
  const double _t101 = (0.1e1 / 0.16e2)*_t72;
  const double _t102 = _t56*_t8;
  const double _t103 = (0.5e1 / 0.54e2)*_t4;
  const double _t104 = _t23*_t76;
  const double _t105 = (0.2e1 / 0.3e1)*_t81;
  const double _t106 = _t39*_t79;
  const double _t107 = (0.4e1 / 0.9e1)*_t58;
  const double _t108 = (0.1e1 / 0.3e1)*_t88;
  const double _t109 = _t37*_t85;
  const double _t110 = _t21*_t91;
  const double _t111 = _t37*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = (0.1e1 / (rs));
  const double _t113 = _t112*_t22;
  const double _t114 = (0.7e1 / 0.18e2)*_t113;
  const double _t115 = _t112*_t4;
  const double _t116 = (0.3e1 / 0.4e1)*_t115;
  const double _t117 = -_t116*_t12 - _t116*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t118 = _t11*_t22;
  const double _t119 = (0.1e1 / 0.32e2)*_t112;
  const double _t120 = _t22*_t8;
  const double _t121 = _t1*_t11*_t112*_t3*_t32*xs1 - _t115*_t31;
  const double _t122 = _t112*_t40;
  const double _t123 = (0.7e1 / 0.18e2)*_t87;
  const double _t124 = _t117*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _t119*_t39;
  const double _t126 = (0.1e1 / 0.3e1)*_t115;
  const double _t127 = -_t126*_t50 - _t126*_t52;
  const double _t128 = _t112*_t57;
  const double _t129 = (0.7e1 / 0.9e1)*_t122;
  const double _t130 = _t121*_t23;
  const double _t131 = _t112*_t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = (0.1e1 / 0.72e2)*_t113;
  const double _t133 = _t119*_t62;
  const double _t134 = (0.2e1 / 0.9e1)*_t115;
  const double _t135 = (0.7e1 / 0.6e1)*_t122;
  const double _t136 = (0.7e1 / 0.6e1)*_t58;
  const double _t137 = _t127*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t138 = _t117*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _t112*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t140 = (0.1e1 / (rs * rs));
  const double _t141 = _t140*_t22;
  const double _t142 = (0.35e2 / 0.36e2)*_t141;
  const double _t143 = _t4*_t9;
  const double _t144 = (0.15e2 / 0.4e1)*_t140;
  const double _t145 = _t12*_t4;
  const double _t146 = _t143*_t144 + _t144*_t145;
  const double _t147 = (0.7e1 / 0.9e1)*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = (0.3e1 / 0.64e2)*_t140;
  const double _t149 = _t140*_t4;
  const double _t150 = 0.5e1*_t149;
  const double _t151 = _t150*_t31 - _t150*_t33;
  const double _t152 = _t140*_t40;
  const double _t153 = (0.35e2 / 0.36e2)*_t87;
  const double _t154 = _t146*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _t148*_t39;
  const double _t156 = (0.5e1 / 0.3e1)*_t149;
  const double _t157 = _t140*_t153;
  const double _t158 = (0.7e1 / 0.9e1)*_t138;
  const double _t159 = _t151*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _t22*_t6;
  const double _t161 = (0.35e2 / 0.24e2)*_t160;
  const double _t162 = (0.45e2 / 0.2e1)*_t6;
  const double _t163 = -_t143*_t162 - _t145*_t162;
  const double _t164 = (0.35e2 / 0.12e2)*_t141;
  const double _t165 = (0.7e1 / 0.6e1)*_t113;
  const double _t166 = _t146*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t167 = (0.15e2 / 0.128e3)*_t6;
  const double _t168 = (0.1e1 / (rs * rs * rs * rs));
  const double _t169 = (0.315e3 / 0.2e1)*_t168;
#endif

  const double f = _t13*_t25;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t27;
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
  const double df_dxs0 = _t28;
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
  const double df_dz = _t25*_t34 + _t40*_t41;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t42*_t43 + _t44*_t45;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t37*_t47 + _t42*_t46;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t25*_t53 + _t41*_t57 + _t41*_t63 + _t58*_t59;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t45*_t68 + _t56*_t66 + _t64*_t65 + _t67*((0.1e1 / 0.12e2)*_t35 + (0.1e1 / 0.12e2)*_t36);
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t47*_t56 + _t64*_t69 + _t68*_t72 + (0.1e1 / 0.6e1)*_t71;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t25*_t76 + _t58*_t83 + _t58*_t90 + _t79*_t80 + _t81*_t82 + _t85*_t86 + _t86*_t94 + _t88*_t89;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_t100*_t43 + _t11*_t75*_t95 + _t39*_t65*_t96 + _t66*_t79 + _t67*((0.1e1 / 0.8e1)*_t54 + (0.1e1 / 0.8e1)*_t55) + _t85*_t97 + _t94*_t97 + _t98*_t99;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t100*_t46 + _t101*_t85 + _t101*_t94 + _t102*_t99 + (0.1e1 / 0.12e2)*_t40*_t69 + _t47*_t79 + (0.1e1 / 0.4e1)*_t56*_t70 - _t73*_t8*_t95;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = (0.4e1 / 0.9e1)*_t104*_t40 + _t105*_t57 + _t105*_t63 + _t106*_t107 + _t107*_t109 + _t107*_t111 + _t108*_t85 + _t108*_t94 + (0.2e1 / 0.9e1)*_t110*_t37*_t84*_t87*_t92 + _t110*_t60*_t86*(-0.2e1*_t35 - 0.2e1*_t36)/pow(_t17, 0.5e1) + _t25*(_t103*_t9/(_t7 * _t7 * _t7 * _t7) + _t103*_t12/(_t10 * _t10 * _t10 * _t10)) + (0.8e1 / 0.9e1)*_t56*_t58*_t62 + _t61*_t86*(-_t77 - _t78) + (0.1e1 / 0.3e1)*_t62*_t79*_t87 + _t80*(-0.1e1 / 0.2e1*my_piecewise3(_t14, 0, -(0.56e2 / 0.81e2)/(_t7 * _t7 * _t7 * POW_1_3(_t7))) - 0.1e1 / 0.2e1*my_piecewise3(_t16, 0, -(0.56e2 / 0.81e2)/(_t10 * _t10 * _t10 * POW_1_3(_t10)))) + _t86*_t93*(-0.3e1 / 0.2e1*_t54 - 0.3e1 / 0.2e1*_t55);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t114*_t87 + _t117*_t25;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_t118*_t119;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_t119*_t120;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t114*_t58 + _t121*_t25 + _t122*_t123 + _t124*_t40;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = (0.1e1 / 0.24e2)*_t11*_t112*_t18*_t19*_t20*_t32 - _t125*_t45;
  out[46] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[47] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -0.1e1 / 0.24e2*_t113*_t46 - _t125*_t72;
  out[48] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[50] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t114*_t81 + _t123*_t128 + _t124*_t57 + _t124*_t63 + _t127*_t25 + _t129*_t58 + _t130*_t59 + _t131*_t63;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _t11*_t112*_t19*_t20*_t32*_t38*_t96 - _t125*_t98 - _t132*_t65 - _t133*_t45;
  out[52] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_t102*_t125 - 0.1e1 / 0.12e2*_t112*_t71 - _t132*_t69 - _t133*_t72;
  out[53] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz3 = _t104*_t114 + _t106*_t124 + _t106*_t131 + _t109*_t124 + _t109*_t131 + _t111*_t124 + _t111*_t131 + (0.7e1 / 0.9e1)*_t112*_t62*_t88 + _t128*_t136 + _t130*_t83 + _t130*_t90 + _t135*_t81 + _t136*_t139 + _t137*_t82 + _t138*_t56*_t89 + _t25*(-_t12*_t134*_t75 + _t134*_t74);
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t138*_t147 + _t142*_t87 + _t146*_t25;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _t118*_t148;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t120*_t148;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t129*_t138 + _t130*_t147 + _t142*_t58 + _t151*_t25 + _t152*_t153 + _t154*_t40;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_t140*_t27*_t32 + _t155*_t45;
  out[62] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _t140*_t28*_t30 + _t155*_t72;
  out[63] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz2 = (0.14e2 / 0.9e1)*_t122*_t130 + _t128*_t158 + _t137*_t147 + _t139*_t158 + _t142*_t81 + (0.35e2 / 0.18e2)*_t152*_t58 + _t154*_t57 + _t154*_t63 + _t157*_t57 + _t157*_t63 + _t159*_t59 + _t25*(_t156*_t50 + _t156*_t52);
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t138*_t164 + _t161*_t87 + _t163*_t25 + _t165*_t166;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = -_t118*_t167;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_t120*_t167;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dz = _t130*_t164 + _t135*_t166 + (0.35e2 / 0.12e2)*_t138*_t152 + _t159*_t165 + _t161*_t58 + _t163*_t24*_t40 + _t25*(0.30e2*_t1*_t11*_t3*_t32*_t6*xs1 - 0.30e2*_t31*_t4*_t6) + (0.35e2 / 0.24e2)*_t40*_t6*_t87;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = (0.14e2 / 0.9e1)*_t113*_t163*_t23 + (0.35e2 / 0.6e1)*_t138*_t160 + (0.35e2 / 0.6e1)*_t141*_t166 + (0.35e2 / 0.48e2)*_t168*_t22*_t87 + _t25*(_t143*_t169 + _t145*_t169);
  out[69] = d4f_drs4;
#endif
}

static inline void case21_uc(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[70];
  case21_t(p, rs, z, xs0, xs1, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = _t1*_t8;
  const double _t10 = _hc0[0]*params->gammac - _t9;
  const double _t11 = (0.1e1 / (_t10));
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = 0.2e1*_t8;
  const double _t13 = _t11*_t12;
  const double _t14 = _hc1[0]*_t13;
  const double _t15 = pow(_t7, 0.6e1);
  const double _t16 = (0.1e1 / (_t10 * _t10));
  const double _t17 = _t15*_t16;
  const double _t18 = _hc1[1]*_t17;
  const double _t19 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t20 = 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = ((_hc1[1]) * (_hc1[1]));
  const double _t22 = _t17*_t21;
  const double _t23 = 0.10e2*_t1;
  const double _t24 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t25 = _t21*_t24;
  const double _t26 = pow(_t7, 0.9e1);
  const double _t27 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t28 = _t26*_t27;
  const double _t29 = 0.8e1*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t31 = 0.24e2*_t17;
  const double _t32 = _t30*_t31;
  const double _t33 = _t28*_t30;
  const double _t34 = 0.72e2*_t19;
  const double _t35 = 0.48e2*_t30;
  const double _t36 = pow(_hc1[0], 0.5e1);
  const double _t37 = pow(_t7, 0.12e2);
  const double _t38 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t39 = _t37*_t38;
  const double _t40 = _t36*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t42 = 0.312e3*_t1;
  const double _t43 = _t28*_t42;
  const double _t44 = 0.672e3*_t39;
  const double _t45 = _t24*_t44;
  const double _t46 = pow(_t10, -0.5e1);
  const double _t47 = 0.384e3*pow(_hc1[0], 0.6e1)*_t46*pow(_t7, 0.15e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _hc1[5]*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc1[1]*_t13;
  const double _t50 = _hc1[5]*_t18;
  const double _t51 = _t24*_t29;
  const double _t52 = _hc1[1]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _t21*_t31;
  const double _t54 = _hc1[0]*_hc1[5];
  const double _t55 = _t28*_t34;
  const double _t56 = _hc1[5]*_t21;
  const double _t57 = 0.48e2*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _hc1[5]*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = ((_hc1[5]) * (_hc1[5]));
  const double _t60 = _t17*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc1[0]*_hc1[1];
  const double _t62 = _t59*_t61;
  const double _t63 = _hc1[1]*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t21*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t66 = _t31*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[1]*_t65;
  const double _t68 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t70 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t71 = (0.3e1 / 0.2e1)*_t69 + (0.3e1 / 0.2e1)*_t70;
  const double _t72 = (_t7 * _t7);
  const double _t73 = _t1*_t72;
  const double _t74 = _t71*_t73;
  const double _t75 = _hc0[1]*params->gammac;
  const double _t76 = _hc1[0]*_t12;
  const double _t77 = _hc1[15]*_t76;
  const double _t78 = _t74 - _t75 + _t77;
  const double _t79 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _hc1[15]*_t1;
  const double _t81 = 0.4e1*_t18;
  const double _t82 = 0.2e1*_t72;
  const double _t83 = _t71*_t82;
  const double _t84 = _hc1[0]*_t83;
  const double _t85 = _hc1[1]*_t84;
  const double _t86 = _hc1[1]*_t71;
  const double _t87 = pow(_t7, 0.5e1);
  const double _t88 = _t16*_t87;
  const double _t89 = _t20*_t88;
  const double _t90 = _hc1[1]*_t78;
  const double _t91 = _t16*_t76;
  const double _t92 = _t15*_t27;
  const double _t93 = 0.4e1*_t19;
  const double _t94 = _t92*_t93;
  const double _t95 = _hc1[16]*_t76;
  const double _t96 = _hc1[15]*_t12;
  const double _t97 = _hc1[1]*_t96;
  const double _t98 = _t85 + _t95 + _t97;
  const double _t99 = 0.4e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _hc1[16]*_t99;
  const double _t101 = _hc1[1]*_t100;
  const double _t102 = 0.12e2*_hc1[15];
  const double _t103 = _hc1[0]*_t22;
  const double _t104 = _hc1[1]*_hc1[16];
  const double _t105 = 0.8e1*_t104;
  const double _t106 = _t105*_t17;
  const double _t107 = 0.16e2*_hc1[15];
  const double _t108 = _t19*_t28;
  const double _t109 = _t108*_t21;
  const double _t110 = _t21*_t71;
  const double _t111 = _t110*_t82;
  const double _t112 = _t110*_t88;
  const double _t113 = pow(_t7, 0.8e1);
  const double _t114 = _t113*_t27;
  const double _t115 = 0.8e1*_t114;
  const double _t116 = _t110*_t24;
  const double _t117 = _t101 + _t111;
  const double _t118 = _t16*_t21;
  const double _t119 = _t12*_t78;
  const double _t120 = _t78*_t92;
  const double _t121 = _t1*_t21;
  const double _t122 = 0.20e2*_t121;
  const double _t123 = 0.24e2*_t78;
  const double _t124 = _t26*_t38;
  const double _t125 = _t124*_t25;
  const double _t126 = _hc1[1]*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t127 = _hc1[0]*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t127*_t16;
  const double _t129 = _t19*_t92;
  const double _t130 = 0.8e1*_t129;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = _t102*_t17;
  const double _t132 = 0.96e2*_t80;
  const double _t133 = 0.96e2*_hc1[15];
  const double _t134 = _t24*_t39;
  const double _t135 = _t133*_t134;
  const double _t136 = _t30*_t71;
  const double _t137 = 0.24e2*_hc1[0];
  const double _t138 = _t137*_t88;
  const double _t139 = _t114*_t34;
  const double _t140 = _t38*_t71;
  const double _t141 = _t36*pow(_t7, 0.11e2);
  const double _t142 = _t140*_t141;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = 0.6e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t143*_t16;
  const double _t145 = 0.12e2*_t129;
  const double _t146 = _hc1[0]*_t120;
  const double _t147 = _t30*_t78;
  const double _t148 = _t124*_t19;
  const double _t149 = 0.216e3*_t148;
  const double _t150 = 0.192e3*_t36*_t37*_t46;
  const double _t151 = _t118*_t143;
  const double _t152 = _t92*_t98;
  const double _t153 = 0.60e2*_t121;
  const double _t154 = 0.72e2*_t125;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t155 = _hc1[5]*_t13;
  const double _t156 = 0.4e1*_t48;
  const double _t157 = _hc1[5]*_t84;
  const double _t158 = _hc1[5]*_t89;
  const double _t159 = _hc1[5]*_t78;
  const double _t160 = _hc1[19]*_t76;
  const double _t161 = _hc1[5]*_t96;
  const double _t162 = _t157 + _t160 + _t161;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = _t18*_t54;
  const double _t164 = _hc1[19]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = _t1*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _t108*_t52;
  const double _t167 = _t52*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t168 = _t1*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = 0.10e2*_t168;
  const double _t170 = _t52*_t88;
  const double _t171 = _t24*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t172 = _hc1[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = _t159*_t16;
  const double _t174 = _t1*_t52;
  const double _t175 = 0.20e2*_t174;
  const double _t176 = _t124*_t171;
  const double _t177 = _hc1[19]*_t172;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t178 = _hc1[5]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = _hc1[16]*_t178;
  const double _t180 = _t167 + _t177 + _t179;
  const double _t181 = _hc1[1]*_t162;
  const double _t182 = _hc1[5]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = 0.12e2*_t103;
  const double _t184 = _hc1[5]*_t22;
  const double _t185 = 0.32e2*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t186 = 0.16e2*_t109;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t187 = _t132*_t28;
  const double _t188 = _hc1[5]*_t25*_t39;
  const double _t189 = 0.24e2*_t54;
  const double _t190 = _hc1[5]*_t110;
  const double _t191 = 0.48e2*_t38;
  const double _t192 = _hc1[5]*_t117;
  const double _t193 = 0.48e2*_t120;
  const double _t194 = _t21*_t54;
  const double _t195 = _t56*_t78;
  const double _t196 = _hc1[1]*_t180;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _hc1[1]*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t198 = _t16*_t197;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = _t118*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t200 = 0.40e2*_t174;
  const double _t201 = 0.48e2*_t176;
  const double _t202 = _t162*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = 0.24e2*_t125;
  const double _t204 = _hc1[19]*_t99;
  const double _t205 = _hc1[5]*_t204;
  const double _t206 = _hc1[0]*_t60;
  const double _t207 = 0.8e1*_t48;
  const double _t208 = _t108*_t59;
  const double _t209 = _t59*_t82;
  const double _t210 = _t209*_t71;
  const double _t211 = _t16*_t59;
  const double _t212 = _t211*_t87;
  const double _t213 = _t24*_t59;
  const double _t214 = _t115*_t213;
  const double _t215 = _t205 + _t210;
  const double _t216 = _t1*_t59;
  const double _t217 = 0.20e2*_t216;
  const double _t218 = _t124*_t213;
  const double _t219 = _hc1[5]*_t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _hc1[0]*_hc1[19];
  const double _t221 = 0.12e2*_t206;
  const double _t222 = _t18*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.16e2*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t224 = _t61*_t71;
  const double _t225 = _hc1[1]*_t215;
  const double _t226 = _t63*_t78;
  const double _t227 = _hc1[5]*_t180;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = _t12*_t211;
  const double _t229 = 0.24e2*_t218;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _t28*_t65;
  const double _t231 = _t65*_t71;
  const double _t232 = 0.48e2*_t65;
  const double _t233 = _t65*_t78;
  const double _t234 = _t143*_t211;
  const double _t235 = 0.60e2*_t216;
  const double _t236 = 0.72e2*_t218;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = ((_hc1[15]) * (_hc1[15]));
  const double _t238 = _t237*_t8;
  const double _t239 = 0.2e1*_t238;
  const double _t240 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t241 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t242 = (0.3e1 / 0.2e1)*_t240 + (0.3e1 / 0.2e1)*_t241;
  const double _t243 = _t242*_t73;
  const double _t244 = 0.4e1*_t72;
  const double _t245 = _t244*_t71;
  const double _t246 = _hc1[0]*_t245;
  const double _t247 = _hc1[15]*_t246;
  const double _t248 = _t69 + _t70;
  const double _t249 = _t248*_t7;
  const double _t250 = _t168*_t249;
  const double _t251 = _hc1[15]*_t99;
  const double _t252 = _hc1[0]*_t251;
  const double _t253 = _t16*_t78;
  const double _t254 = 0.2e1*_t74;
  const double _t255 = _t27*_t9;
  const double _t256 = _t252 + _t254 - 0.2e1*_t75;
  const double _t257 = _t256*_t78;
  const double _t258 = _hc0[2]*params->gammac;
  const double _t259 = _hc1[25]*_t76;
  const double _t260 = _t239 + _t243 + _t247 + _t250 - _t258 + _t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t261 = _hc1[15]*_t100;
  const double _t262 = 0.4e1*_t237;
  const double _t263 = _hc1[0]*_t262;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t264 = _t1*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = _t242*_t82;
  const double _t266 = _hc1[0]*_t265;
  const double _t267 = _hc1[1]*_t266;
  const double _t268 = _hc1[16]*_t246;
  const double _t269 = _hc1[15]*_t245;
  const double _t270 = _hc1[1]*_t269;
  const double _t271 = _hc1[1]*_t89;
  const double _t272 = 0.8e1*_hc1[1];
  const double _t273 = _t168*_t88;
  const double _t274 = _hc1[15]*_t273;
  const double _t275 = 0.2e1*_t249;
  const double _t276 = _t275*_t71;
  const double _t277 = _t276*_t61;
  const double _t278 = _t16*_t248;
  const double _t279 = (_t7 * _t7 * _t7 * _t7);
  const double _t280 = _t20*_t279;
  const double _t281 = _t280*_t86;
  const double _t282 = _hc1[0]*_t100;
  const double _t283 = _hc1[1]*_t251;
  const double _t284 = _t80*_t92;
  const double _t285 = 0.16e2*_t90;
  const double _t286 = _hc1[1]*_t246;
  const double _t287 = _t16*_t98;
  const double _t288 = _t19*_t90;
  const double _t289 = 0.8e1*_t71;
  const double _t290 = _t27*_t87;
  const double _t291 = _t289*_t290;
  const double _t292 = _t257*_t27;
  const double _t293 = _hc1[1]*_t76;
  const double _t294 = _t19*_t257;
  const double _t295 = _t15*_t38;
  const double _t296 = 0.6e1*_t295;
  const double _t297 = _t294*_t296;
  const double _t298 = _t282 + _t283 + _t286;
  const double _t299 = _t255*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t300 = _t255*_t256;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t301 = _t16*_t260;
  const double _t302 = _t301*_t76;
  const double _t303 = _t260*_t94;
  const double _t304 = _hc1[26]*_t76;
  const double _t305 = _hc1[25]*_t172;
  const double _t306 = _t261 + _t267 + _t268 + _t270 + _t277 + _t304 + _t305;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t307 = _hc1[26]*_t99;
  const double _t308 = _hc1[1]*_t307;
  const double _t309 = ((_hc1[16]) * (_hc1[16]))*_t99;
  const double _t310 = _hc1[0]*_t107;
  const double _t311 = 0.12e2*_hc1[25];
  const double _t312 = _hc1[0]*_t311;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t313 = _t1*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t314 = 0.8e1*_t313;
  const double _t315 = 0.16e2*_t28;
  const double _t316 = _t237*_t315;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t317 = _t71*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t318 = _t105*_t317;
  const double _t319 = _t21*_t265;
  const double _t320 = _hc1[15]*_t137;
  const double _t321 = 0.16e2*_t273;
  const double _t322 = _t23*_t242;
  const double _t323 = _t115*_t242;
  const double _t324 = _t114*_t19;
  const double _t325 = _t110*_t324;
  const double _t326 = 0.32e2*_hc1[15];
  const double _t327 = _t110*_t275;
  const double _t328 = _t278*_t279;
  const double _t329 = _t248*_t27;
  const double _t330 = _t329*pow(_t7, 0.7e1);
  const double _t331 = _t117*_t16;
  const double _t332 = 0.8e1*_t8;
  const double _t333 = _t104*_t332;
  const double _t334 = 0.48e2*_hc1[15];
  const double _t335 = _t146*_t334;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t336 = _t1*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = _t148*_t21;
  const double _t338 = _t133*_t78;
  const double _t339 = _t110*_t244;
  const double _t340 = _hc1[0]*_hc1[16];
  const double _t341 = _hc1[15]*_t332;
  const double _t342 = _t16*_t341;
  const double _t343 = _t1*_t110;
  const double _t344 = 0.40e2*_t290*_t78;
  const double _t345 = _t113*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t346 = 0.8e1*_t317;
  const double _t347 = _hc1[0]*_t346;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t348 = _t16*_t347;
  const double _t349 = _t19*_t290;
  const double _t350 = _t349*_t86;
  const double _t351 = _t333 + _t339;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t352 = _t256*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t353 = _t119*_t352;
  const double _t354 = 0.30e2*_t295;
  const double _t355 = _t257*_t354;
  const double _t356 = 0.48e2*_t26*_t46;
  const double _t357 = _t257*_t356;
  const double _t358 = _t27*_t90;
  const double _t359 = _t127*_t298;
  const double _t360 = _t127*_t352;
  const double _t361 = 0.12e2*_t295;
  const double _t362 = _t298*_t361;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t363 = _t19*_t256;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t364 = _t361*_t363;
  const double _t365 = _t255*_t98;
  const double _t366 = 0.2e1*_t298;
  const double _t367 = _t260*_t92;
  const double _t368 = _hc1[1]*_t306;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t369 = _hc1[15]*_t204;
  const double _t370 = _hc1[19]*_t246;
  const double _t371 = _hc1[5]*_t266;
  const double _t372 = _hc1[5]*_t269;
  const double _t373 = 0.8e1*_hc1[5];
  const double _t374 = _t276*_t54;
  const double _t375 = _hc1[5]*_t248;
  const double _t376 = _t16*_t71;
  const double _t377 = _t280*_t376;
  const double _t378 = _hc1[0]*_t204;
  const double _t379 = _hc1[5]*_t251;
  const double _t380 = 0.16e2*_hc1[5];
  const double _t381 = _t380*_t80;
  const double _t382 = _hc1[5]*_t246;
  const double _t383 = _t16*_t162;
  const double _t384 = _t19*_t291;
  const double _t385 = _hc1[5]*_t76;
  const double _t386 = _t378 + _t379 + _t382;
  const double _t387 = _hc1[28]*_t76;
  const double _t388 = _hc1[25]*_t178;
  const double _t389 = _t369 + _t370 + _t371 + _t372 + _t374 + _t387 + _t388;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t390 = _hc1[19]*_t100;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t391 = _hc1[0]*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t392 = 0.8e1*_t18;
  const double _t393 = _t391*_t392;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t394 = 0.16e2*_t166;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t395 = _hc1[1]*_t245;
  const double _t396 = _hc1[19]*_t395;
  const double _t397 = _t265*_t52;
  const double _t398 = _hc1[5]*_t245;
  const double _t399 = _hc1[16]*_t398;
  const double _t400 = _t272*_t273;
  const double _t401 = _hc1[16]*_t373;
  const double _t402 = _t324*_t71;
  const double _t403 = _t402*_t52;
  const double _t404 = _t276*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t405 = _t168*_t248;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t406 = _t279*_t405;
  const double _t407 = 0.10e2*_t406;
  const double _t408 = _t289*_t330;
  const double _t409 = _hc1[1]*_t204;
  const double _t410 = _hc1[5]*_t100;
  const double _t411 = _t285*_t92;
  const double _t412 = _t336*_t380;
  const double _t413 = _t148*_t52;
  const double _t414 = _t245*_t52;
  const double _t415 = _t16*_t180;
  const double _t416 = _t168*_t52;
  const double _t417 = 0.48e2*_t345;
  const double _t418 = _t140*_t171;
  const double _t419 = 0.8e1*_t350;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t420 = _hc1[5]*_t172;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t421 = _t409 + _t410 + _t414;
  const double _t422 = _t358*_t76;
  const double _t423 = _t159*_t298;
  const double _t424 = _t27*_t76;
  const double _t425 = _t352*_t76;
  const double _t426 = _t288*_t296;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t427 = _t19*_t296;
  const double _t428 = _t296*_t363;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t429 = _t162*_t255;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t430 = 0.24e2*_t176;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t431 = _hc1[1]*_t389;
  const double _t432 = _hc1[5]*_t306;
  const double _t433 = _hc1[28]*_t99;
  const double _t434 = _hc1[5]*_t433;
  const double _t435 = ((_hc1[19]) * (_hc1[19]))*_t99;
  const double _t436 = _t310*_t48;
  const double _t437 = _t1*_t207;
  const double _t438 = _hc1[19]*_hc1[5];
  const double _t439 = _t346*_t438;
  const double _t440 = _t209*_t242;
  const double _t441 = _t212*_t71;
  const double _t442 = _t402*_t59;
  const double _t443 = _t276*_t59;
  const double _t444 = _t16*_t215;
  const double _t445 = _hc1[19]*_t332;
  const double _t446 = _hc1[5]*_t445;
  const double _t447 = _t148*_t59;
  const double _t448 = _t245*_t59;
  const double _t449 = _t168*_t59;
  const double _t450 = _t140*_t213;
  const double _t451 = _hc1[5]*_t80;
  const double _t452 = _t349*_t71;
  const double _t453 = _t446 + _t448;
  const double _t454 = _t159*_t386;
  const double _t455 = _t127*_t27;
  const double _t456 = _t19*_t361;
  const double _t457 = 0.2e1*_t386;
  const double _t458 = _hc1[5]*_t389;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t459 = _hc1[15]*_t143;
  const double _t460 = _hc1[25]*_t459;
  const double _t461 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t462 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t463 = (0.3e1 / 0.2e1)*_t461 + (0.3e1 / 0.2e1)*_t462;
  const double _t464 = _t463*_t73;
  const double _t465 = _hc1[0]*_t72;
  const double _t466 = _hc1[15]*_t465;
  const double _t467 = 0.6e1*_t242;
  const double _t468 = _t466*_t467;
  const double _t469 = 0.6e1*_t71;
  const double _t470 = _t465*_t469;
  const double _t471 = _hc1[25]*_t470;
  const double _t472 = _t237*_t72;
  const double _t473 = _t469*_t472;
  const double _t474 = _t240 + _t241;
  const double _t475 = _t168*_t7;
  const double _t476 = _t474*_t475;
  const double _t477 = (0.1e1 / 0.2e1)*_t69 + (0.1e1 / 0.2e1)*_t70;
  const double _t478 = _t405*_t477;
  const double _t479 = _t249*_t469;
  const double _t480 = _t391*_t479;
  const double _t481 = _t1*_t242;
  const double _t482 = _t275*_t481;
  const double _t483 = _hc1[25]*_t143;
  const double _t484 = _hc1[0]*_t483;
  const double _t485 = 0.6e1*_t238;
  const double _t486 = _t16*_t485;
  const double _t487 = _t102*_t317;
  const double _t488 = _hc1[0]*_t487;
  const double _t489 = 0.3e1*_t243;
  const double _t490 = 0.3e1*_t250;
  const double _t491 = _hc1[0]*_t459;
  const double _t492 = 0.3e1*_t74;
  const double _t493 = _t38*_t9;
  const double _t494 = _t491 + _t492 - 0.3e1*_t75;
  const double _t495 = _t257*_t494;
  const double _t496 = 0.2e1*_t300;
  const double _t497 = _hc1[25]*_t99;
  const double _t498 = _hc1[0]*_t497 + _hc1[15]*_t347 + 0.4e1*_t238 + 0.2e1*_t243 + 0.2e1*_t250 - 0.2e1*_t258;
  const double _t499 = _hc0[3]*params->gammac;
  const double _t500 = _hc1[31]*_t76;
  const double _t501 = _t460 + _t464 + _t468 + _t471 + _t473 + _t476 + _t478 + _t480 + _t482 - _t499 + _t500;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t502 = _hc1[26]*_t459;
  const double _t503 = _hc1[16]*_t143;
  const double _t504 = _hc1[25]*_t503;
  const double _t505 = _hc1[15]*_hc1[25];
  const double _t506 = _hc1[0]*_t505;
  const double _t507 = 0.12e2*_t18;
  const double _t508 = _t463*_t82;
  const double _t509 = _t508*_t61;
  const double _t510 = _t465*_t467;
  const double _t511 = _hc1[16]*_t510;
  const double _t512 = _hc1[26]*_t470;
  const double _t513 = _hc1[1]*_t72;
  const double _t514 = _hc1[15]*_t467;
  const double _t515 = _t513*_t514;
  const double _t516 = _hc1[25]*_t469;
  const double _t517 = _t513*_t516;
  const double _t518 = _hc1[16]*_t487;
  const double _t519 = 0.12e2*_t237;
  const double _t520 = _t519*_t88;
  const double _t521 = _t481*_t88;
  const double _t522 = _hc1[1]*_t102;
  const double _t523 = _t273*_t311;
  const double _t524 = _t474*_t7;
  const double _t525 = 0.2e1*_t524;
  const double _t526 = _t224*_t525;
  const double _t527 = 0.4e1*_t249;
  const double _t528 = _t242*_t527;
  const double _t529 = _t528*_t61;
  const double _t530 = 0.2e1*_t477;
  const double _t531 = _t248*_t530;
  const double _t532 = _t224*_t531;
  const double _t533 = _t340*_t479;
  const double _t534 = _hc1[15]*_t479;
  const double _t535 = _hc1[1]*_t534;
  const double _t536 = _t242*_t93;
  const double _t537 = _t328*_t536;
  const double _t538 = _t16*_t406;
  const double _t539 = _t248*_t477;
  const double _t540 = _t19*_t376*_t539;
  const double _t541 = _hc1[0]*_t144*_t78;
  const double _t542 = _t16*_t90;
  const double _t543 = 0.12e2*_t8;
  const double _t544 = _hc1[15]*_t253*_t543;
  const double _t545 = _t123*_t92;
  const double _t546 = _t237*_t61;
  const double _t547 = _hc1[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t548 = _t90*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t549 = 0.12e2*_t253*_t317;
  const double _t550 = 0.12e2*_t242;
  const double _t551 = _t168*_t290;
  const double _t552 = _t334*_t551;
  const double _t553 = _t253*_t479;
  const double _t554 = 0.12e2*_t279*_t329*_t71;
  const double _t555 = _hc1[0]*_t503;
  const double _t556 = _hc1[1]*_t459;
  const double _t557 = _hc1[1]*_t80;
  const double _t558 = _t295*_t557;
  const double _t559 = 0.36e2*_t257;
  const double _t560 = _hc1[1]*_t470;
  const double _t561 = _t298*_t78;
  const double _t562 = _t27*_t561;
  const double _t563 = _t352*_t98;
  const double _t564 = _t86*_t87;
  const double _t565 = 0.18e2*_t294;
  const double _t566 = 0.24e2*_t367;
  const double _t567 = _t38*_t495;
  const double _t568 = _t15*_t46;
  const double _t569 = _t272*_t568;
  const double _t570 = _t19*_t495;
  const double _t571 = 0.12e2*_t260;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t572 = _t493*_t494;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t573 = _t555 + _t556 + _t560;
  const double _t574 = _t257*_t493;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t575 = _t256*_t572;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t576 = _t16*_t306;
  const double _t577 = _hc1[1]*_t260;
  const double _t578 = _t255*_t260;
  const double _t579 = _t242*_t244;
  const double _t580 = _hc1[15]*_t346;
  const double _t581 = _t249*_t71;
  const double _t582 = 0.4e1*_t581;
  const double _t583 = _hc1[0]*_t307 + _hc1[1]*_t497 + _hc1[1]*_t580 + _hc1[16]*_t341 + _hc1[16]*_t347 + _t579*_t61 + _t582*_t61;
  const double _t584 = _hc1[1]*_t501;
  const double _t585 = _hc1[28]*_t459;
  const double _t586 = _hc1[19]*_t143;
  const double _t587 = _hc1[25]*_t586;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t588 = 0.12e2*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t589 = _hc1[19]*_t510;
  const double _t590 = _hc1[28]*_t470;
  const double _t591 = _t508*_t54;
  const double _t592 = _hc1[19]*_t487;
  const double _t593 = _hc1[5]*_t72;
  const double _t594 = _t514*_t593;
  const double _t595 = _t516*_t593;
  const double _t596 = _t54*_t71;
  const double _t597 = _hc1[5]*_t521;
  const double _t598 = _hc1[0]*_t479;
  const double _t599 = _hc1[19]*_t598;
  const double _t600 = _t525*_t596;
  const double _t601 = _t528*_t54;
  const double _t602 = _t531*_t596;
  const double _t603 = _hc1[5]*_t534;
  const double _t604 = _hc1[5]*_t538;
  const double _t605 = _t237*_t54;
  const double _t606 = _hc1[0]*_t586;
  const double _t607 = _hc1[5]*_t459;
  const double _t608 = _t295*_t451;
  const double _t609 = _hc1[5]*_t470;
  const double _t610 = _t27*_t78;
  const double _t611 = _t386*_t610;
  const double _t612 = _t162*_t352;
  const double _t613 = _t140*_t87;
  const double _t614 = _t373*_t568;
  const double _t615 = _t386*_t572;
  const double _t616 = _t606 + _t607 + _t609;
  const double _t617 = _t16*_t389;
  const double _t618 = _hc1[5]*_t260;
  const double _t619 = _t159*_t498;
  const double _t620 = _hc1[0]*_t433 + _hc1[15]*_t445 + _hc1[19]*_t347 + _hc1[5]*_t497 + _hc1[5]*_t580 + _t54*_t579 + _t54*_t582;
  const double _t621 = _hc1[5]*_t501;
  const double _t622 = _hc1[31]*_t341;
  const double _t623 = ((_hc1[25]) * (_hc1[25]))*_t143;
  const double _t624 = _t73*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5))));
  const double _t625 = 0.8e1*_t463*_t466;
  const double _t626 = _t242*_t465;
  const double _t627 = _t311*_t626;
  const double _t628 = _hc1[31]*_t347;
  const double _t629 = 0.24e2*_t505;
  const double _t630 = _t317*_t629;
  const double _t631 = 0.12e2*_t472;
  const double _t632 = _t242*_t631;
  const double _t633 = _t475*(_t461 + _t462);
  const double _t634 = _t405*((0.1e1 / 0.2e1)*_t240 + (0.1e1 / 0.2e1)*_t241);
  const double _t635 = _t289*_t391;
  const double _t636 = _t524*_t635;
  const double _t637 = _t242*_t249*_t310;
  const double _t638 = _t539*_t635;
  const double _t639 = _t312*_t581;
  const double _t640 = 0.3e1*_t1*_t249*_t463;
  const double _t641 = 0.3e1*_t481;
  const double _t642 = _t524*_t641;
  const double _t643 = _t168*_t474*_t530;
  const double _t644 = _t539*_t641;
  const double _t645 = _t519*_t581;
  const double _t646 = _hc1[0]*_t332;
  const double _t647 = _t123*_t16;
  const double _t648 = _hc1[0]*_hc1[25];
  const double _t649 = 0.4e1*_t253;
  const double _t650 = _t543*_t648;
  const double _t651 = 0.12e2*_t238;
  const double _t652 = _t317*_t320;
  const double _t653 = 0.6e1*_t243;
  const double _t654 = 0.6e1*_t250;
  const double _t655 = _hc1[0]*_t341;
  const double _t656 = 0.4e1*_t74;
  const double _t657 = _t260*_t352;
  const double _t658 = _t498*_t610;
  const double _t659 = _t46*_t9;
  const double _t660 = _t659*(_t655 + _t656 - 0.4e1*_t75);
  const double _t661 = 0.3e1*_t575;
  const double _t662 = -0.3e1*_t258 + _t484 + _t485 + _t488 + _t489 + _t490;
  const double _t663 = 0.2e1*_t498;
  const double _t664 = 0.3e1*_t498;
  const double _t665 = _t16*_t501;
  const double _t666 = 0.3e1*_t300;
  const double _t667 = _hc1[0]*_t102*_t581 + _hc1[31]*_t127 + _t102*_t626 + _t312*_t317 + 0.2e1*_t464 + 0.2e1*_t476 + 0.2e1*_t478 + _t481*_t527 - 0.2e1*_t499 + _t505*_t543 + _t631*_t71;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t668 = _hc0[5]*params->gammac;
  const double _t669 = 0.2e1*_hc1[0]*_hc1[35]*_t8 - _t668;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t670 = _t16*_t669;
  const double _t671 = _t670*_t76;
  const double _t672 = _t669*_t94;
  const double _t673 = _hc1[36]*_t76;
  const double _t674 = _hc1[35]*_t172;
  const double _t675 = _t673 + _t674;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t676 = _hc1[36]*_t11;
  const double _t677 = 0.12e2*_hc1[35];
  const double _t678 = 0.12e2*_hc1[36];
  const double _t679 = _t669*_t92;
  const double _t680 = _t16*_t675;
  const double _t681 = _hc1[1]*_t680;
  const double _t682 = _hc1[1]*_t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t683 = _t17*_t677;
  const double _t684 = 0.96e2*_hc1[35];
  const double _t685 = _t1*_t684;
  const double _t686 = _t134*_t684;
  const double _t687 = _hc1[0]*_t679;
  const double _t688 = _t30*_t669;
  const double _t689 = _t675*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t690 = _hc1[39]*_t76;
  const double _t691 = _hc1[35]*_t178;
  const double _t692 = _t690 + _t691;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t693 = _hc1[39]*_t172;
  const double _t694 = _hc1[36]*_t178;
  const double _t695 = _t693 + _t694;
  const double _t696 = _t16*_t692;
  const double _t697 = _hc1[5]*_t680;
  const double _t698 = _hc1[1]*_t94;
  const double _t699 = _hc1[5]*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t700 = 0.32e2*_t163;
  const double _t701 = 0.48e2*_t166;
  const double _t702 = _t28*_t685;
  const double _t703 = 0.48e2*_t679;
  const double _t704 = _t56*_t669;
  const double _t705 = _t128*_t695;
  const double _t706 = _t692*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t707 = _hc1[5]*_t99;
  const double _t708 = _hc1[39]*_t11;
  const double _t709 = _hc1[39]*_t1;
  const double _t710 = _hc1[5]*_t696;
  const double _t711 = _hc1[5]*_t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t712 = _t63*_t669;
  const double _t713 = _t65*_t669;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t714 = _hc1[15]*_t13;
  const double _t715 = _hc1[35]*_t84;
  const double _t716 = _t16*_t74;
  const double _t717 = _hc1[35]*_t76;
  const double _t718 = _hc0[6]*params->gammac;
  const double _t719 = _hc1[35]*_t96 + _hc1[45]*_t76 + _t715 - _t718;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t720 = _hc1[35]*_t13;
  const double _t721 = _hc1[0]*_hc1[35];
  const double _t722 = _hc1[15]*_t721;
  const double _t723 = _hc1[35]*_t83;
  const double _t724 = _hc1[1]*_t723;
  const double _t725 = 0.4e1*_hc1[35];
  const double _t726 = _hc1[1]*_t273;
  const double _t727 = _t679*_t80;
  const double _t728 = _t27*_t669;
  const double _t729 = _t728*_t87;
  const double _t730 = _t86*_t93;
  const double _t731 = _hc1[35]*_t1;
  const double _t732 = 0.8e1*_t548;
  const double _t733 = _t16*_t719;
  const double _t734 = _t352*_t669;
  const double _t735 = _hc1[1]*_t669;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t736 = _t255*_t669;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t737 = _hc1[35]*_t12;
  const double _t738 = _hc1[16]*_t737 + _hc1[36]*_t84 + _hc1[36]*_t96 + _hc1[45]*_t172 + _hc1[46]*_t76 + _t724;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t739 = _hc1[46]*_t197;
  const double _t740 = _hc1[36]*_t100;
  const double _t741 = _hc1[36]*_t18;
  const double _t742 = _hc1[15]*_t725;
  const double _t743 = _hc1[35]*_t315*_t80;
  const double _t744 = _hc1[0]*_t677;
  const double _t745 = 0.16e2*_hc1[35];
  const double _t746 = _t320*_t679;
  const double _t747 = _t1*_t679;
  const double _t748 = 0.16e2*_t747;
  const double _t749 = _t334*_t669;
  const double _t750 = 0.20e2*_t729;
  const double _t751 = _t38*_t669;
  const double _t752 = 0.24e2*_t113;
  const double _t753 = 0.16e2*_t557;
  const double _t754 = _t545*_t721;
  const double _t755 = _t1*_t411;
  const double _t756 = 0.4e1*_t92;
  const double _t757 = _t256*_t756;
  const double _t758 = _hc1[1]*_hc1[36];
  const double _t759 = _t1*_t758;
  const double _t760 = 0.48e2*_hc1[35]*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t761 = _hc1[36]*_t127;
  const double _t762 = _hc1[35]*_t197;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t763 = _t731*_t92;
  const double _t764 = _t719*_t92;
  const double _t765 = _t12*_t734;
  const double _t766 = _t256*_t669;
  const double _t767 = _t354*_t766;
  const double _t768 = _t356*_t766;
  const double _t769 = _hc1[1]*_t728;
  const double _t770 = _hc1[1]*_t675;
  const double _t771 = _t19*_t735;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t772 = _t255*_t675;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t773 = _hc1[1]*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t774 = _hc1[5]*_t723;
  const double _t775 = _hc1[5]*_t273;
  const double _t776 = _hc1[5]*_t729;
  const double _t777 = _t71*_t93;
  const double _t778 = _t336*_t373;
  const double _t779 = _hc1[5]*_t669;
  const double _t780 = _hc1[19]*_t737 + _hc1[39]*_t84 + _hc1[39]*_t96 + _hc1[45]*_t178 + _hc1[48]*_t76 + _t774;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t781 = _hc1[39]*_t13;
  const double _t782 = _hc1[36]*_t13;
  const double _t783 = _hc1[19]*_t721;
  const double _t784 = _t156*_t721;
  const double _t785 = _hc1[1]*_t83;
  const double _t786 = _hc1[5]*_t83;
  const double _t787 = 0.4e1*_t726;
  const double _t788 = 0.4e1*_t775;
  const double _t789 = _t272*_t679;
  const double _t790 = _t16*_t695;
  const double _t791 = _t669*_t752;
  const double _t792 = _t272*_t80;
  const double _t793 = _t373*_t80;
  const double _t794 = _t290*_t730;
  const double _t795 = _hc1[5]*_t675;
  const double _t796 = _t290*_t777;
  const double _t797 = _t373*_t731;
  const double _t798 = _t386*_t728;
  const double _t799 = _t298*_t728;
  const double _t800 = _t352*_t692;
  const double _t801 = _t352*_t675;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t802 = _t427*_t735;
  const double _t803 = _t427*_t779;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t804 = _hc1[1]*_t428;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t805 = _t255*_t692;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t806 = _hc1[39]*_t12;
  const double _t807 = _hc1[36]*_t12;
  const double _t808 = _hc1[1]*_t91;
  const double _t809 = _hc1[5]*_t91;
  const double _t810 = _hc1[39]*_t204;
  const double _t811 = _hc1[48]*_t707;
  const double _t812 = _hc1[39]*_hc1[5];
  const double _t813 = _hc1[5]*_t692;
  const double _t814 = _hc1[5]*_t709;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t815 = _hc1[39]*_t127;
  const double _t816 = _hc1[35]*_t707;
  const double _t817 = _t380*_t731;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t818 = _hc1[5]*_t127;
  const double _t819 = _t456*_t779;
  const double _t820 = _hc1[5]*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t821 = _hc1[45]*_t251;
  const double _t822 = _hc1[35]*_t266;
  const double _t823 = _hc1[45]*_t246;
  const double _t824 = _hc1[35]*_t269;
  const double _t825 = _t276*_t721;
  const double _t826 = _hc1[45]*_t127;
  const double _t827 = _hc1[35]*_t251;
  const double _t828 = _hc1[35]*_t246;
  const double _t829 = _hc0[7]*params->gammac;
  const double _t830 = _hc1[25]*_t737 + _hc1[51]*_t76 + _t821 + _t822 + _t823 + _t824 + _t825 - _t829;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t831 = _hc1[46]*_t251;
  const double _t832 = _hc1[45]*_t100;
  const double _t833 = _hc1[46]*_t246;
  const double _t834 = _hc1[35]*_t265;
  const double _t835 = _hc1[1]*_t834;
  const double _t836 = _hc1[45]*_t395;
  const double _t837 = _hc1[35]*_t245;
  const double _t838 = _hc1[16]*_t837;
  const double _t839 = 0.8e1*_hc1[15]*_hc1[35]*_t88;
  const double _t840 = _hc1[1]*_t725;
  const double _t841 = 0.8e1*_t679;
  const double _t842 = _hc1[0]*_t276;
  const double _t843 = _hc1[35]*_t276;
  const double _t844 = _hc1[1]*_t843;
  const double _t845 = _hc1[1]*_t729;
  const double _t846 = _t107*_t168;
  const double _t847 = _t279*_t728;
  const double _t848 = _hc1[46]*_t127;
  const double _t849 = _hc1[45]*_t197;
  const double _t850 = _hc1[36]*_t251;
  const double _t851 = _hc1[35]*_t100;
  const double _t852 = _hc1[35]*_t107;
  const double _t853 = _t120*_t852;
  const double _t854 = _hc1[36]*_t246;
  const double _t855 = _hc1[35]*_t395;
  const double _t856 = 0.24e2*_t766;
  const double _t857 = 0.12e2*_t363;
  const double _t858 = _t1*_t295;
  const double _t859 = _t257*_t677*_t858;
  const double _t860 = _hc1[1]*_t719;
  const double _t861 = _t293*_t494;
  const double _t862 = _t38*_t766;
  const double _t863 = _t494*_t569;
  const double _t864 = _t363*_t669;
  const double _t865 = _t16*_t738;
  const double _t866 = _t255*_t719;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t867 = _t572*_t669;
  const double _t868 = _t493*_t669;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t869 = _t256*_t868;
  const double _t870 = _t498*_t728;
  const double _t871 = _hc1[48]*_t251;
  const double _t872 = _hc1[45]*_t204;
  const double _t873 = _hc1[45]*_t207;
  const double _t874 = _hc1[48]*_t246;
  const double _t875 = _hc1[19]*_t837;
  const double _t876 = _hc1[5]*_t834;
  const double _t877 = _hc1[45]*_t398;
  const double _t878 = _hc1[5]*_t843;
  const double _t879 = _hc1[48]*_t127;
  const double _t880 = _hc1[39]*_t251;
  const double _t881 = _hc1[35]*_t204;
  const double _t882 = _hc1[45]*_t707;
  const double _t883 = _hc1[39]*_t246;
  const double _t884 = _hc1[35]*_t398;
  const double _t885 = _hc1[5]*_t719;
  const double _t886 = _t494*_t862;
  const double _t887 = _t494*_t614;
  const double _t888 = _t16*_t780;
  const double _t889 = _hc1[51]*_t459;
  const double _t890 = _hc1[45]*_t483;
  const double _t891 = _t508*_t721;
  const double _t892 = _hc1[45]*_t510;
  const double _t893 = _hc1[51]*_t470;
  const double _t894 = _hc1[35]*_t72;
  const double _t895 = _t514*_t894;
  const double _t896 = _hc1[45]*_t487;
  const double _t897 = _t516*_t894;
  const double _t898 = _t71*_t721;
  const double _t899 = _t525*_t898;
  const double _t900 = _t528*_t721;
  const double _t901 = _t531*_t898;
  const double _t902 = _hc1[45]*_t598;
  const double _t903 = _hc1[35]*_t534;
  const double _t904 = _hc1[35]*_t253;
  const double _t905 = _hc1[45]*_t143;
  const double _t906 = _hc1[0]*_t905;
  const double _t907 = _hc1[35]*_t459;
  const double _t908 = _hc1[35]*_t470;
  const double _t909 = _t352*_t719;
  const double _t910 = _t494*_t660;
  const double _t911 = _t16*_t830;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t912 = _hc1[35]*_t127;
  const double _t913 = _hc1[0]*_hc1[55];
  const double _t914 = ((_hc1[35]) * (_hc1[35]));
  const double _t915 = _t12*_t914;
  const double _t916 = _hc0[9]*params->gammac;
  const double _t917 = _hc1[55]*_t76;
  const double _t918 = _t915 - _t916 + _t917;
  const double _t919 = 0.4e1*_hc1[0]*_hc1[35]*_t8 - 0.2e1*_t668;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t920 = _hc1[35]*_t99;
  const double _t921 = _hc1[36]*_t920;
  const double _t922 = 0.4e1*_t914;
  const double _t923 = _hc1[0]*_t922;
  const double _t924 = _hc1[1]*_t731;
  const double _t925 = 0.16e2*_t924;
  const double _t926 = _t16*_t918;
  const double _t927 = _t728*_t919;
  const double _t928 = _hc1[56]*_t76;
  const double _t929 = _hc1[55]*_t172;
  const double _t930 = _t921 + _t928 + _t929;
  const double _t931 = _t761 + _t762;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t932 = _hc1[56]*_t197;
  const double _t933 = ((_hc1[36]) * (_hc1[36]))*_t99;
  const double _t934 = 0.32e2*_t721;
  const double _t935 = 0.12e2*_t913;
  const double _t936 = _t315*_t914;
  const double _t937 = _t332*_t670;
  const double _t938 = _t703*_t721;
  const double _t939 = _t756*_t919;
  const double _t940 = _t669*_t684;
  const double _t941 = _hc1[35]*_t332;
  const double _t942 = _t918*_t92;
  const double _t943 = _t12*_t927;
  const double _t944 = _t669*_t919;
  const double _t945 = _t354*_t944;
  const double _t946 = _t356*_t944;
  const double _t947 = _t675*_t919;
  const double _t948 = _hc1[1]*_t947;
  const double _t949 = 0.2e1*_t931;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t950 = _hc1[39]*_t920;
  const double _t951 = _hc1[58]*_t76;
  const double _t952 = _hc1[55]*_t178;
  const double _t953 = _t950 + _t951 + _t952;
  const double _t954 = _t815 + _t816;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t955 = _hc1[36]*_t99;
  const double _t956 = _hc1[39]*_t955;
  const double _t957 = _t392*_t721;
  const double _t958 = _hc1[39]*_t197;
  const double _t959 = _hc1[36]*_t707;
  const double _t960 = _t380*_t747;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t961 = _t255*_t919;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t962 = _t692*_t919;
  const double _t963 = _t27*_t293;
  const double _t964 = _t728*_t954;
  const double _t965 = _t27*_t947;
  const double _t966 = _t728*_t931;
  const double _t967 = _hc1[1]*_t427;
  const double _t968 = _hc1[5]*_t427;
  const double _t969 = _hc1[58]*_t707;
  const double _t970 = ((_hc1[39]) * (_hc1[39]))*_t99;
  const double _t971 = _hc1[5]*_t731;
  const double _t972 = _hc1[5]*_t962;
  const double _t973 = 0.2e1*_t954;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t974 = _hc1[45]*_t920;
  const double _t975 = _t83*_t913;
  const double _t976 = _t83*_t914;
  const double _t977 = _t16*_t915;
  const double _t978 = -0.2e1*_t718 + _t826 + _t827 + _t828;
  const double _t979 = _hc0[10]*params->gammac;
  const double _t980 = _hc1[55]*_t96 + _hc1[61]*_t76 + _t974 + _t975 + _t976 - _t979;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t981 = _hc1[55]*_t13;
  const double _t982 = _hc1[46]*_t920;
  const double _t983 = _hc1[45]*_t955;
  const double _t984 = _hc1[15]*_t913;
  const double _t985 = _hc1[56]*_t84;
  const double _t986 = _hc1[55]*_t785;
  const double _t987 = _t88*_t922;
  const double _t988 = _t679*_t852;
  const double _t989 = _t16*_t77;
  const double _t990 = _t61*_t914;
  const double _t991 = 0.8e1*_t120;
  const double _t992 = _t469*_t87;
  const double _t993 = _t27*_t74;
  const double _t994 = _t728*_t74;
  const double _t995 = _t295*_t731;
  const double _t996 = _t735*_t995;
  const double _t997 = _t719*_t919;
  const double _t998 = _t728*_t978;
  const double _t999 = _t352*_t918;
  const double _t1000 = _t751*_t919;
  const double _t1001 = _t19*_t944;
  const double _t1002 = _t255*_t918;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1003 = _t868*_t919;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1004 = _hc1[55]*_t12;
  const double _t1005 = _hc1[48]*_t920;
  const double _t1006 = _hc1[39]*_hc1[45]*_t99;
  const double _t1007 = _hc1[58]*_t84;
  const double _t1008 = _hc1[55]*_t786;
  const double _t1009 = _t779*_t919;
  const double _t1010 = _hc1[5]*_t918;
  const double _t1011 = _t27*_t962;
  const double _t1012 = _t27*_t997;
  const double _t1013 = _t1000*_t494;
  const double _t1014 = _hc1[61]*_t251;
  const double _t1015 = _hc1[51]*_t920;
  const double _t1016 = ((_hc1[45]) * (_hc1[45]))*_t99;
  const double _t1017 = _t265*_t913;
  const double _t1018 = _hc1[61]*_t246;
  const double _t1019 = _hc1[55]*_t269;
  const double _t1020 = _hc1[35]*_hc1[45];
  const double _t1021 = _t1020*_t346;
  const double _t1022 = _t265*_t914;
  const double _t1023 = _hc1[51]*_t127;
  const double _t1024 = _hc1[45]*_t341;
  const double _t1025 = _hc1[35]*_t497;
  const double _t1026 = _t276*_t913;
  const double _t1027 = _t276*_t914;
  const double _t1028 = _t579*_t721;
  const double _t1029 = _hc1[45]*_t347;
  const double _t1030 = _hc1[35]*_t580;
  const double _t1031 = _t582*_t721;
  const double _t1032 = _hc1[61]*_t127;
  const double _t1033 = _hc1[55]*_t251;
  const double _t1034 = _hc1[45]*_t941;
  const double _t1035 = _t245*_t913;
  const double _t1036 = _t245*_t914;
  const double _t1037 = _hc1[45]*_t646;
  const double _t1038 = _hc1[35]*_t733;
  const double _t1039 = _hc1[35]*_t734;
  const double _t1040 = _t16*_t980;
  const double _t1041 = _hc1[0]*_t941;
  const double _t1042 = 0.2e1*_t978;
  const double _t1043 = 0.2e1*_t572;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1044 = _hc1[35]*_t143;
  const double _t1045 = _hc1[55]*_t1044;
  const double _t1046 = _t143*_t913;
  const double _t1047 = _t143*_t914;
  const double _t1048 = _hc0[12]*params->gammac;
  const double _t1049 = _hc1[65]*_t76;
  const double _t1050 = _t1045 - _t1048 + _t1049;
  const double _t1051 = _hc1[0]*_t1044;
  const double _t1052 = _hc1[55]*_t127 + _t914*_t99 - 0.2e1*_t916;
  const double _t1053 = 0.2e1*_t961;
  const double _t1054 = 0.6e1*_hc1[0]*_hc1[35]*_t8 - 0.3e1*_t668;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1055 = _hc1[56]*_t1044;
  const double _t1056 = _hc1[36]*_t143;
  const double _t1057 = _hc1[55]*_t1056;
  const double _t1058 = _hc1[35]*_hc1[55];
  const double _t1059 = _hc1[0]*_t1058;
  const double _t1060 = _t143*_t670;
  const double _t1061 = _hc1[0]*_t1060;
  const double _t1062 = _hc1[55]*_t1060;
  const double _t1063 = _t543*_t670;
  const double _t1064 = _hc1[35]*_t1063;
  const double _t1065 = 0.24e2*_hc1[55]*_t747;
  const double _t1066 = _hc1[0]*_t1056;
  const double _t1067 = _hc1[1]*_t1044;
  const double _t1068 = 0.24e2*_t942;
  const double _t1069 = _t1051*_t16;
  const double _t1070 = _hc1[1]*_t918;
  const double _t1071 = _t455*_t919;
  const double _t1072 = _t1052*_t728;
  const double _t1073 = _t456*_t919;
  const double _t1074 = _t1000*_t1054;
  const double _t1075 = _t1054*_t944;
  const double _t1076 = _t1075*_t19;
  const double _t1077 = _t1054*_t493;
  const double _t1078 = _t1054*_t868;
  const double _t1079 = _hc1[58]*_t1044;
  const double _t1080 = _hc1[39]*_t143;
  const double _t1081 = _hc1[55]*_t1080;
  const double _t1082 = _hc1[0]*_t1080;
  const double _t1083 = _hc1[5]*_t1044;
  const double _t1084 = _hc1[61]*_t1044;
  const double _t1085 = _hc1[55]*_t905;
  const double _t1086 = _hc1[65]*_t84;
  const double _t1087 = _t469*_t72;
  const double _t1088 = _t1058*_t1087;
  const double _t1089 = _t1087*_t670;
  const double _t1090 = _t918*_t919;
  const double _t1091 = _t1090*_t27;
  const double _t1092 = _hc1[65]*_t941;
  const double _t1093 = ((_hc1[55]) * (_hc1[55]))*_t143;
  const double _t1094 = _t543*_t926;
  const double _t1095 = _t543*_t927;
#endif

  const double f = -_t11*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc1[1]*_t14 - _t18*_t20;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t13*_t21 - _t22*_t23 - _t25*_t29;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_hc1[0]*_t32 - _t33*_t34 - _t35*_t40;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = -_t31*_t41 - _t41*_t43 - _t41*_t45 - _t41*_t47;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc1[5]*_t14 - _t20*_t48;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc1[5]*_t49 - _t23*_t50 - _t51*_t52;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_t53*_t54 - _t55*_t56 - _t56*_t57;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = -_hc1[5]*_t32 - _hc1[5]*_t33*_t42 - _t45*_t58 - _t47*_t58;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_t13*_t59 - _t23*_t60 - _t51*_t59;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_t31*_t62 - _t55*_t63 - _t57*_t63;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = -_t25*_t44*_t59 - _t43*_t64 - _t47*_t64 - _t53*_t59;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_hc1[0]*_t66 - _t55*_t65 - _t57*_t65;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = -_hc1[1]*_t66 - _t43*_t67 - _t45*_t67 - _t47*_t67;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_t31*_t68 - _t43*_t68 - _t45*_t68 - _t47*_t68;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc1[15]*_t14 - _t11*_t74 - _t78*_t79;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc1[15]*_t49 - _hc1[16]*_t14 - _t11*_t85 - _t79*_t98 - _t80*_t81 - _t86*_t89 - _t90*_t91 - _t90*_t94;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t1*_t106 - _t101*_t11 - _t102*_t103 - _t107*_t109 - _t11*_t111 - _t112*_t23 - _t115*_t116 - _t117*_t79 - _t118*_t119 - _t120*_t122 - _t123*_t125 - _t126*_t128 - _t126*_t130;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = -_hc1[1]*_t117*_t145 - 0.36e2*_hc1[16]*_t103 - 0.48e2*_hc1[16]*_t109 - _t117*_t144*_t61 - _t131*_t30 - _t132*_t33 - _t135*_t30 - _t136*_t138 - _t136*_t139 - _t142*_t35 - _t146*_t35 - _t147*_t149 - _t147*_t150 - _t151*_t98 - _t152*_t153 - _t154*_t98;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc1[15]*_t155 - _hc1[19]*_t14 - _t11*_t157 - _t156*_t80 - _t158*_t71 - _t159*_t91 - _t159*_t94 - _t162*_t79;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = -_hc1[16]*_t155 - _hc1[16]*_t165 - _hc1[19]*_t49 - _t102*_t163 - _t107*_t166 - _t11*_t167 - _t115*_t171*_t71 - _t120*_t175 - _t123*_t176 - _t164*_t81 - _t169*_t170 - _t172*_t173 - _t180*_t79 - _t181*_t91 - _t181*_t94 - _t182*_t91 - _t182*_t94;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = -_hc1[19]*_t183 - _hc1[19]*_t186 - _hc1[5]*_t108*_t185 - _t102*_t184 - _t104*_t31*_t54 - _t112*_t189 - _t122*_t202 - _t128*_t196 - _t130*_t196 - _t133*_t188 - _t139*_t190 - _t141*_t190*_t191 - _t149*_t195 - _t150*_t195 - _t152*_t200 - _t162*_t199 - _t162*_t203 - _t182*_t198 - _t187*_t56 - _t192*_t91 - _t192*_t94 - _t193*_t194 - _t201*_t98;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_t102*_t206 - _t107*_t208 - _t11*_t205 - _t11*_t210 - _t119*_t211 - _t120*_t217 - _t123*_t218 - _t128*_t219 - _t130*_t219 - _t164*_t207 - _t169*_t212 - _t214*_t71 - _t215*_t79;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = -_hc1[16]*_t221 - _hc1[16]*_t223 - 0.32e2*_hc1[19]*_t166 - _t102*_t222 - _t128*_t227 - _t130*_t227 - _t135*_t63 - _t139*_t63*_t71 - 0.48e2*_t142*_t63 - _t149*_t226 - _t150*_t226 - _t152*_t217 - _t162*_t201 - _t187*_t63 - _t193*_t62 - _t198*_t219 - _t200*_t202 - 0.24e2*_t212*_t224 - _t220*_t31*_t52 - _t225*_t91 - _t225*_t94 - _t228*_t98 - _t229*_t98;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = -0.36e2*_hc1[19]*_t206 - 0.48e2*_hc1[19]*_t208 - _hc1[5]*_t145*_t215 - _t131*_t65 - _t132*_t230 - _t135*_t65 - _t138*_t231 - _t139*_t231 - _t142*_t232 - _t144*_t215*_t54 - _t146*_t232 - _t149*_t233 - _t150*_t233 - _t162*_t234 - _t162*_t236 - _t202*_t235;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc1[25]*_t14 - _t11*_t239 - _t11*_t243 - _t11*_t247 - _t11*_t250 - _t252*_t253 - _t253*_t254 - _t255*_t257 - _t260*_t79;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_hc1[1]*_t297 - _hc1[1]*_t302 - _hc1[1]*_t303 - _hc1[25]*_t264 - _hc1[25]*_t49 - _hc1[26]*_t14 - _t11*_t261 - _t11*_t267 - _t11*_t268 - _t11*_t270 - _t11*_t277 - _t18*_t263 - _t242*_t271 - _t252*_t287 - _t253*_t282 - _t253*_t283 - _t253*_t286 - _t254*_t287 - _t272*_t274 - _t278*_t281 - _t284*_t285 - _t288*_t291 - _t292*_t293 - _t298*_t299 - _t300*_t98 - _t306*_t79;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_hc1[25]*_t186 - _hc1[26]*_t314 - _t104*_t17*_t310 - _t104*_t321 - _t11*_t308 - _t11*_t309 - _t11*_t318 - _t11*_t319 - _t11*_t327 - _t110*_t23*_t328 - _t112*_t320 - _t116*_t191*_t345 - 0.8e1*_t116*_t330 - _t117*_t300 - _t118*_t322*_t87 - _t121*_t316 - _t121*_t355 - _t122*_t367 - 0.32e2*_t126*_t284 - _t126*_t342 - _t126*_t348 - _t126*_t360 - _t126*_t364 - _t128*_t368 - _t130*_t368 - _t185*_t336 - _t199*_t260 - _t203*_t260 - _t21*_t335 - _t21*_t353 - _t22*_t262 - _t22*_t312 - _t25*_t323 - _t25*_t357 - _t252*_t331 - _t253*_t333 - _t253*_t339 - _t254*_t331 - _t287*_t332*_t340 - _t288*_t362 - _t299*_t351 - _t325*_t326 - _t337*_t338 - _t343*_t344 - 0.16e2*_t350*_t98 - _t358*_t359 - _t365*_t366 - _t79*(_t308 + _t309 + _t318 + _t319 + _t327);
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_hc1[25]*_t155 - _hc1[25]*_t165 - _hc1[28]*_t14 - _hc1[5]*_t297 - _hc1[5]*_t302 - _hc1[5]*_t303 - _t11*_t369 - _t11*_t370 - _t11*_t371 - _t11*_t372 - _t11*_t374 - _t120*_t381 - _t158*_t242 - _t159*_t384 - _t162*_t300 - _t252*_t383 - _t253*_t378 - _t253*_t379 - _t253*_t382 - _t254*_t383 - _t263*_t48 - _t274*_t373 - _t292*_t385 - _t299*_t386 - _t375*_t377 - _t389*_t79;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = -_hc1[15]*_t138*_t52*_t71 - _hc1[15]*_t207*_t340 - _hc1[16]*_t412 - _hc1[19]*_t393 - _hc1[19]*_t400 - _hc1[25]*_t394 - _hc1[26]*_t155 - _hc1[26]*_t165 - _hc1[28]*_t264 - _hc1[28]*_t49 - _t11*_t390 - _t11*_t396 - _t11*_t397 - _t11*_t399 - _t11*_t404 - _t152*_t381 - _t16*_t407*_t52 - _t162*_t419 - _t163*_t311 - _t164*_t411 - _t170*_t322 - _t171*_t323 - _t171*_t357 - _t171*_t408 - _t174*_t316 - _t174*_t355 - _t175*_t367 - _t180*_t300 - 0.16e2*_t181*_t284 - _t181*_t425 - _t181*_t428 - _t182*_t384 - _t182*_t425 - _t182*_t428 - _t252*_t415 - _t253*_t409 - _t253*_t410 - _t253*_t414 - _t254*_t415 - _t260*_t430 - _t262*_t50 - _t273*_t401 - _t282*_t383 - _t283*_t383 - _t286*_t383 - _t287*_t378 - _t287*_t379 - _t287*_t382 - _t292*_t420 - _t298*_t429 - _t299*_t421 - _t301*_t420 - _t326*_t403 - _t335*_t52 - _t338*_t413 - _t344*_t416 - _t365*_t386 - _t386*_t422 - _t386*_t426 - _t417*_t418 - _t423*_t424 - _t423*_t427 - _t431*_t91 - _t431*_t94 - _t432*_t91 - _t432*_t94 - _t79*(_hc1[26]*_t178 + _hc1[28]*_t172 + _t390 + _t396 + _t397 + _t399 + _t404);
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_hc1[0]*_t383*_t445 - _hc1[19]*_t436 - _hc1[25]*_t223 - _hc1[28]*_t437 - _t11*_t434 - _t11*_t435 - _t11*_t439 - _t11*_t440 - _t11*_t443 - _t128*_t458 - _t130*_t458 - 0.32e2*_t202*_t451 - _t211*_t407 - _t212*_t322 - _t213*_t357 - _t213*_t408 - _t214*_t242 - _t215*_t300 - _t216*_t316 - _t216*_t355 - _t217*_t367 - _t219*_t342 - _t219*_t348 - _t219*_t360 - _t219*_t364 - 0.16e2*_t219*_t452 - _t228*_t260 - _t229*_t260 - _t252*_t444 - _t253*_t446 - _t253*_t448 - _t254*_t444 - _t262*_t60 - _t299*_t453 - _t312*_t60 - _t320*_t441 - _t321*_t438 - _t326*_t442 - _t335*_t59 - 0.32e2*_t336*_t438 - _t338*_t447 - _t344*_t449 - _t353*_t59 - _t417*_t450 - _t429*_t457 - _t454*_t455 - _t454*_t456 - _t79*(_t434 + _t435 + _t439 + _t440 + _t443);
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc1[31]*_t14 - _t11*_t460 - _t11*_t464 - _t11*_t468 - _t11*_t471 - _t11*_t473 - _t11*_t476 - _t11*_t478 - _t11*_t480 - _t11*_t482 - _t253*_t484 - _t253*_t488 - _t253*_t489 - _t253*_t490 - _t260*_t496 - _t292*_t491 - _t292*_t492 - _t299*_t498 - _t301*_t491 - _t301*_t492 - _t486*_t78 - _t493*_t495 - _t501*_t79;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc1[1]*_t523 - _hc1[1]*_t537 - _hc1[16]*_t544 - _hc1[26]*_t541 - _hc1[31]*_t264 - _hc1[31]*_t49 - _hc1[32]*_t14 - _t11*_t502 - _t11*_t504 - _t11*_t509 - _t11*_t511 - _t11*_t512 - _t11*_t515 - _t11*_t517 - _t11*_t518 - _t11*_t526 - _t11*_t529 - _t11*_t532 - _t11*_t533 - _t11*_t535 - _t16*_t281*_t474 - _t172*_t540 - _t224*_t520 - _t271*_t463 - _t287*_t484 - _t287*_t488 - _t287*_t489 - _t287*_t490 - _t288*_t290*_t550 - _t288*_t554 - _t292*_t555 - _t292*_t556 - _t292*_t560 - _t293*_t567 - _t299*_t583 - _t301*_t555 - _t301*_t556 - _t301*_t560 - _t306*_t496 - _t340*_t549 - _t350*_t571 - _t360*_t577 - _t364*_t577 - _t365*_t498 - _t366*_t578 - _t38*_t564*_t565 - _t422*_t498 - _t426*_t498 - _t483*_t542 - _t486*_t98 - _t487*_t542 - _t491*_t562 - _t491*_t563 - _t491*_t576 - _t492*_t562 - _t492*_t563 - _t492*_t576 - _t506*_t507 - _t510*_t542 - _t521*_t522 - _t522*_t538 - _t545*_t546 - 0.24e2*_t547*_t548 - _t552*_t90 - _t553*_t61 - _t557*_t566 - _t558*_t559 - _t561*_t572 - _t569*_t570 - _t573*_t574 - _t575*_t98 - _t584*_t91 - _t584*_t94 - _t79*(_hc1[31]*_t172 + _hc1[32]*_t76 + _t502 + _t504 + _t509 + _t511 + _t512 + _t515 + _t517 + _t518 + _t526 + _t529 + _t532 + _t533 + _t535);
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_hc1[19]*_t544 - _hc1[28]*_t541 - _hc1[31]*_t155 - _hc1[31]*_t165 - _hc1[33]*_t14 - _hc1[5]*_t377*_t474 - _hc1[5]*_t452*_t571 - _hc1[5]*_t523 - _hc1[5]*_t537 - _hc1[5]*_t545*_t547 - _hc1[5]*_t565*_t613 - _t102*_t597 - _t102*_t604 - _t11*_t585 - _t11*_t587 - _t11*_t589 - _t11*_t590 - _t11*_t591 - _t11*_t592 - _t11*_t594 - _t11*_t595 - _t11*_t599 - _t11*_t600 - _t11*_t601 - _t11*_t602 - _t11*_t603 - _t158*_t463 - _t159*_t19*_t554 - _t159*_t349*_t550 - _t159*_t552 - _t162*_t486 - _t162*_t575 - _t173*_t483 - _t173*_t487 - _t173*_t510 - _t178*_t540 - _t220*_t549 - _t292*_t606 - _t292*_t607 - _t292*_t609 - _t299*_t620 - _t301*_t606 - _t301*_t607 - _t301*_t609 - _t360*_t618 - _t364*_t618 - _t383*_t484 - _t383*_t488 - _t383*_t489 - _t383*_t490 - _t385*_t567 - _t389*_t496 - _t424*_t619 - _t427*_t619 - _t429*_t498 - _t451*_t566 - _t457*_t578 - _t491*_t611 - _t491*_t612 - _t491*_t617 - _t492*_t611 - _t492*_t612 - _t492*_t617 - _t506*_t588 - _t520*_t596 - _t54*_t553 - _t545*_t605 - _t559*_t608 - _t570*_t614 - _t574*_t616 - _t615*_t78 - _t621*_t91 - _t621*_t94 - _t79*(_hc1[31]*_t178 + _hc1[33]*_t76 + _t585 + _t587 + _t589 + _t590 + _t591 + _t592 + _t594 + _t595 + _t599 + _t600 + _t601 + _t602 + _t603);
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = -_hc1[31]*_t253*_t646 - _hc1[34]*_t14 - _t11*_t622 - _t11*_t623 - _t11*_t624 - _t11*_t625 - _t11*_t627 - _t11*_t628 - _t11*_t630 - _t11*_t632 - _t11*_t633 - _t11*_t634 - _t11*_t636 - _t11*_t637 - _t11*_t638 - _t11*_t639 - _t11*_t640 - _t11*_t642 - _t11*_t643 - _t11*_t644 - _t11*_t645 - _t123*_t376*_t472 - _t242*_t466*_t647 - 0.8e1*_t249*_t253*_t481 - _t253*_t629*_t8 - _t260*_t661 - _t292*_t650 - _t292*_t651 - _t292*_t652 - _t292*_t653 - _t292*_t654 - _t299*_t667 - _t301*_t650 - _t301*_t651 - _t301*_t652 - _t301*_t653 - _t301*_t654 - _t310*_t657*_t8 - _t317*_t647*_t648 - _t391*_t581*_t647 - _t464*_t649 - _t476*_t649 - _t478*_t649 - _t495*_t660 - _t501*_t666 - _t567*_t655 - _t567*_t656 - _t572*_t663*_t78 - _t574*_t662 - _t578*_t664 - _t655*_t658 - _t655*_t665 - _t656*_t658 - _t656*_t665 - 0.8e1*_t657*_t74 - _t79*(-_hc0[4]*params->gammac + _hc1[34]*_t76 + _t622 + _t623 + _t624 + _t625 + _t627 + _t628 + _t630 + _t632 + _t633 + _t634 + _t636 + _t637 + _t638 + _t639 + _t640 + _t642 + _t643 + _t644 + _t645);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[35]*_t14 - _t669*_t79;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc1[1]*_t671 - _hc1[1]*_t672 - _hc1[35]*_t264 - _hc1[35]*_t49 - _hc1[36]*_t14 - _t675*_t79;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc1[35]*_t186 - _t103*_t677 - _t122*_t679 - _t127*_t681 - _t197*_t676 - _t199*_t669 - _t203*_t669 - _t313*_t678 - _t675*_t682;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = -0.60e2*_hc1[36]*_t103 - 0.96e2*_hc1[36]*_t109 - _t149*_t688 - _t150*_t688 - _t151*_t675 - _t153*_t689 - _t154*_t675 - _t30*_t683 - _t30*_t686 - _t33*_t685 - _t35*_t687;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc1[35]*_t155 - _hc1[35]*_t165 - _hc1[39]*_t14 - _hc1[5]*_t671 - _hc1[5]*_t672 - _t692*_t79;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = -_hc1[35]*_t394 - _hc1[36]*_t155 - _hc1[36]*_t165 - _hc1[39]*_t264 - _hc1[39]*_t49 - _t163*_t677 - _t175*_t679 - _t293*_t696 - _t420*_t670 - _t430*_t669 - _t675*_t699 - _t692*_t698 - _t695*_t79 - _t697*_t76;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = -_hc1[1]*_t705 - _hc1[36]*_t700 - _hc1[36]*_t701 - _hc1[39]*_t183 - _hc1[39]*_t186 - _t122*_t706 - _t149*_t704 - _t150*_t704 - _t184*_t677 - _t188*_t684 - _t194*_t703 - _t197*_t697 - _t199*_t692 - _t200*_t689 - _t201*_t675 - _t203*_t692 - _t56*_t702 - _t682*_t695;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc1[35]*_t223 - _t127*_t710 - _t206*_t677 - _t217*_t679 - _t228*_t669 - _t229*_t669 - _t588*_t709 - _t692*_t711 - _t707*_t708;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = -_hc1[36]*_t221 - _hc1[36]*_t223 - _hc1[39]*_t700 - _hc1[39]*_t701 - _hc1[5]*_t705 - _t149*_t712 - _t150*_t712 - _t197*_t710 - _t200*_t706 - _t201*_t692 - _t217*_t689 - _t222*_t677 - _t228*_t675 - _t229*_t675 - _t62*_t703 - _t63*_t686 - _t63*_t702 - _t695*_t711;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -0.60e2*_hc1[39]*_t206 - 0.96e2*_hc1[39]*_t208 - _t149*_t713 - _t150*_t713 - _t230*_t685 - _t232*_t687 - _t234*_t692 - _t235*_t706 - _t236*_t692 - _t65*_t683 - _t65*_t686;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc1[35]*_t714 - _hc1[45]*_t14 - _t11*_t715 - _t253*_t717 - _t300*_t669 - _t669*_t716 - _t670*_t77 - _t719*_t79;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc1[16]*_t720 - _hc1[36]*_t714 - _hc1[45]*_t264 - _hc1[45]*_t49 - _hc1[46]*_t14 - _t11*_t724 - _t253*_t673 - _t253*_t674 - _t272*_t727 - _t287*_t717 - _t293*_t733 - _t293*_t734 - _t298*_t736 - _t300*_t675 - _t428*_t735 - _t670*_t85 - _t670*_t95 - _t670*_t97 - _t675*_t716 - _t676*_t84 - _t680*_t77 - _t698*_t719 - _t722*_t81 - _t725*_t726 - _t729*_t730 - _t731*_t732 - _t738*_t79;
  out[46] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = -_hc1[36]*_t198*_t78 - _hc1[36]*_t755 - _hc1[45]*_t183 - _hc1[45]*_t186 - _hc1[46]*_t314 - _t101*_t670 - _t104*_t748 - _t106*_t721 - _t11*_t739 - _t11*_t740 - _t111*_t670 - _t112*_t744 - _t116*_t751*_t752 - _t121*_t767 - _t122*_t764 - 0.16e2*_t126*_t763 - _t199*_t719 - _t203*_t719 - _t21*_t743 - _t21*_t746 - _t21*_t754 - _t21*_t765 - _t22*_t742 - _t25*_t768 - _t282*_t680 - _t283*_t680 - _t286*_t680 - _t287*_t761 - _t287*_t762 - _t310*_t741 - _t325*_t745 - _t331*_t717 - _t337*_t749 - _t337*_t760 - _t343*_t750 - _t351*_t736 - _t359*_t769 - _t360*_t770 - _t362*_t771 - _t364*_t770 - _t366*_t772 - _t395*_t676 - _t419*_t675 - _t678*_t726 - _t682*_t738 - _t689*_t753 - _t738*_t773 - _t757*_t759 - _t79*(_hc1[36]*_t395 + _t739 + _t740);
  out[47] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc1[19]*_t720 - _hc1[35]*_t778 - _hc1[39]*_t714 - _hc1[45]*_t155 - _hc1[45]*_t165 - _hc1[48]*_t14 - _t11*_t774 - _t156*_t722 - _t157*_t670 - _t160*_t670 - _t161*_t670 - _t253*_t690 - _t253*_t691 - _t300*_t692 - _t373*_t727 - _t383*_t717 - _t385*_t733 - _t385*_t734 - _t386*_t736 - _t428*_t779 - _t692*_t716 - _t696*_t77 - _t699*_t719 - _t708*_t84 - _t725*_t775 - _t776*_t777 - _t780*_t79;
  out[48] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = -_hc1[16]*_t781 - _hc1[16]*_t784 - _hc1[19]*_t782 - _hc1[36]*_t156*_t391 - _hc1[36]*_t778 - _hc1[36]*_t788 - _hc1[39]*_t391*_t81 - _hc1[39]*_t787 - 0.12e2*_hc1[45]*_t163 - _hc1[45]*_t394 - _hc1[46]*_t155 - _hc1[46]*_t165 - _hc1[48]*_t264 - _hc1[48]*_t49 - _t152*_t797 - _t157*_t680 - _t160*_t680 - _t161*_t680 - _t164*_t789 - _t167*_t670 - _t170*_t71*_t744 - _t171*_t768 - _t174*_t767 - _t175*_t764 - _t177*_t670 - _t179*_t670 - 0.8e1*_t181*_t763 - _t253*_t693 - _t253*_t694 - _t287*_t690 - _t287*_t691 - _t293*_t798 - _t293*_t800 - _t298*_t803 - _t298*_t805 - _t300*_t695 - _t383*_t673 - _t383*_t674 - _t385*_t799 - _t385*_t801 - _t386*_t772 - _t386*_t802 - _t401*_t747 - _t403*_t745 - _t413*_t749 - _t413*_t760 - _t415*_t717 - _t416*_t750 - _t418*_t791 - _t420*_t733 - _t420*_t734 - _t421*_t736 - _t428*_t795 - _t430*_t719 - _t50*_t742 - _t52*_t743 - _t52*_t746 - _t52*_t754 - _t676*_t786 - _t689*_t793 - _t692*_t794 - _t692*_t804 - _t695*_t716 - _t696*_t85 - _t696*_t95 - _t696*_t97 - _t698*_t780 - _t699*_t738 - _t706*_t792 - _t708*_t785 - _t709*_t732 - _t738*_t809 - _t77*_t790 - _t780*_t808 - _t783*_t81 - _t79*(_hc1[16]*_t806 + _hc1[19]*_t807 + _hc1[36]*_t786 + _hc1[39]*_t785 + _hc1[46]*_t178 + _hc1[48]*_t172) - _t795*_t796;
  out[49] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_hc1[39]*_t253*_t707 - _hc1[39]*_t436 - _hc1[45]*_t221 - _hc1[45]*_t223 - _hc1[48]*_t437 - _t11*_t810 - _t11*_t811 - _t120*_t380*_t709 - _t202*_t817 - _t205*_t670 - _t207*_t783 - _t210*_t670 - _t213*_t768 - _t216*_t767 - _t217*_t764 - _t228*_t719 - _t229*_t719 - 0.12e2*_t273*_t812 - _t360*_t813 - _t364*_t813 - _t378*_t696 - _t379*_t696 - _t381*_t706 - _t382*_t696 - _t383*_t815 - _t383*_t816 - _t384*_t813 - _t386*_t819 - _t398*_t708 - _t438*_t748 - _t441*_t744 - _t442*_t745 - _t444*_t717 - _t447*_t749 - _t447*_t760 - _t449*_t750 - _t450*_t791 - _t453*_t736 - _t457*_t805 - _t59*_t743 - _t59*_t746 - _t59*_t754 - _t59*_t765 - _t60*_t742 - _t711*_t780 - _t757*_t814 - _t780*_t820 - _t79*(_hc1[39]*_t398 + _t810 + _t811) - _t798*_t818;
  out[50] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc1[25]*_t720 - _hc1[51]*_t14 - _t11*_t821 - _t11*_t822 - _t11*_t823 - _t11*_t824 - _t11*_t825 - _t239*_t670 - _t243*_t670 - _t247*_t670 - _t250*_t670 - _t252*_t733 - _t252*_t734 - _t253*_t826 - _t253*_t827 - _t253*_t828 - _t254*_t733 - _t254*_t734 - _t259*_t670 - _t292*_t717 - _t301*_t717 - _t496*_t719 - _t498*_t736 - _t575*_t669 - _t79*_t830;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = -_hc1[1]*_t859 - _hc1[25]*_t721*_t81 - _hc1[25]*_t782 - _hc1[26]*_t720 - _hc1[35]*_t285*_t551 - _hc1[45]*_t393 - _hc1[45]*_t400 - _hc1[45]*_t755 - _hc1[51]*_t264 - _hc1[51]*_t49 - _hc1[52]*_t14 - _t11*_t831 - _t11*_t832 - _t11*_t833 - _t11*_t835 - _t11*_t836 - _t11*_t838 - _t11*_t844 - _t224*_t839 - _t239*_t680 - _t243*_t680 - _t247*_t680 - _t248*_t730*_t847 - _t250*_t680 - _t252*_t799 - _t252*_t801 - _t252*_t865 - _t253*_t848 - _t253*_t849 - _t253*_t850 - _t253*_t851 - _t253*_t854 - _t253*_t855 - _t254*_t799 - _t254*_t801 - _t254*_t865 - _t259*_t680 - _t261*_t670 - _t266*_t676 - _t267*_t670 - _t268*_t670 - _t269*_t676 - _t270*_t670 - _t272*_t367*_t731 - _t277*_t670 - _t282*_t733 - _t282*_t734 - _t283*_t733 - _t283*_t734 - _t286*_t733 - _t286*_t734 - _t287*_t826 - _t287*_t827 - _t287*_t828 - _t292*_t673 - _t292*_t674 - _t293*_t870 - _t298*_t867 - _t301*_t673 - _t301*_t674 - _t304*_t670 - _t305*_t670 - _t360*_t860 - _t364*_t860 - _t366*_t866 - _t419*_t719 - _t496*_t738 - _t498*_t772 - _t498*_t802 - _t521*_t840 - _t536*_t845 - _t538*_t840 - _t546*_t841 - _t547*_t789 - _t558*_t856 - _t562*_t717 - _t563*_t717 - _t564*_t751*_t857 - _t573*_t869 - _t575*_t675 - _t576*_t717 - _t583*_t736 - _t61*_t853 - _t676*_t842 - _t698*_t830 - _t753*_t764 - _t79*(_hc1[25]*_t807 + _hc1[26]*_t737 + _hc1[36]*_t266 + _hc1[36]*_t269 + _hc1[36]*_t842 + _hc1[51]*_t172 + _hc1[52]*_t76 + _t831 + _t832 + _t833 + _t835 + _t836 + _t838 + _t844) - _t808*_t830 - _t845*_t846 - _t861*_t862 - _t863*_t864;
  out[52] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc1[25]*_t781 - _hc1[25]*_t784 - _hc1[28]*_t720 - _hc1[45]*_t273*_t373 - _hc1[45]*_t412 - _hc1[5]*_t859 - _hc1[51]*_t155 - _hc1[51]*_t165 - _hc1[53]*_t14 - _t11*_t871 - _t11*_t872 - _t11*_t874 - _t11*_t875 - _t11*_t876 - _t11*_t877 - _t11*_t878 - _t159*_t551*_t745 - _t239*_t696 - _t243*_t696 - _t247*_t696 - _t250*_t696 - _t252*_t798 - _t252*_t800 - _t252*_t888 - _t253*_t879 - _t253*_t880 - _t253*_t881 - _t253*_t882 - _t253*_t883 - _t253*_t884 - _t254*_t798 - _t254*_t800 - _t254*_t888 - _t259*_t696 - _t266*_t708 - _t269*_t708 - _t292*_t690 - _t292*_t691 - _t301*_t690 - _t301*_t691 - _t360*_t885 - _t364*_t885 - _t367*_t797 - _t369*_t670 - _t370*_t670 - _t371*_t670 - _t372*_t670 - _t373*_t547*_t679 - _t374*_t670 - _t375*_t777*_t847 - _t378*_t733 - _t378*_t734 - _t379*_t733 - _t379*_t734 - _t381*_t764 - _t382*_t733 - _t382*_t734 - _t383*_t826 - _t383*_t827 - _t383*_t828 - _t384*_t885 - _t385*_t870 - _t385*_t886 - _t387*_t670 - _t388*_t670 - _t391*_t873 - _t457*_t866 - _t496*_t780 - _t498*_t803 - _t498*_t805 - _t536*_t776 - _t54*_t853 - _t575*_t692 - _t596*_t839 - _t597*_t725 - _t604*_t725 - _t605*_t841 - _t608*_t856 - _t611*_t717 - _t612*_t717 - _t613*_t779*_t857 - _t615*_t669 - _t616*_t869 - _t617*_t717 - _t620*_t736 - _t699*_t830 - _t708*_t842 - _t776*_t846 - _t79*(_hc1[25]*_t806 + _hc1[28]*_t737 + _hc1[39]*_t266 + _hc1[39]*_t269 + _hc1[39]*_t842 + _hc1[51]*_t178 + _hc1[53]*_t76 + _t871 + _t872 + _t874 + _t875 + _t876 + _t877 + _t878) - _t809*_t830 - _t864*_t887;
  out[53] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz3 = -_hc1[0]*_hc1[45]*_t549 - _hc1[31]*_t720 - _hc1[45]*_t544 - _hc1[51]*_t541 - _hc1[54]*_t14 - _t11*_t889 - _t11*_t890 - _t11*_t891 - _t11*_t892 - _t11*_t893 - _t11*_t895 - _t11*_t896 - _t11*_t897 - _t11*_t899 - _t11*_t900 - _t11*_t901 - _t11*_t902 - _t11*_t903 - _t292*_t906 - _t292*_t907 - _t292*_t908 - _t301*_t906 - _t301*_t907 - _t301*_t908 - _t391*_t543*_t909 - _t460*_t670 - _t464*_t670 - _t468*_t670 - _t471*_t670 - _t473*_t670 - _t476*_t670 - _t478*_t670 - _t480*_t670 - _t482*_t670 - _t483*_t904 - _t484*_t733 - _t484*_t734 - _t485*_t734 - _t486*_t719 - _t487*_t904 - _t488*_t733 - _t488*_t734 - _t489*_t733 - _t489*_t734 - _t490*_t733 - _t490*_t734 - _t491*_t870 - _t491*_t886 - _t491*_t911 - _t492*_t870 - _t492*_t886 - _t492*_t911 - _t500*_t670 - _t510*_t904 - _t553*_t721 - _t567*_t717 - _t657*_t912 - _t658*_t717 - _t661*_t719 - _t662*_t869 - _t663*_t867 - _t664*_t866 - _t665*_t717 - _t666*_t830 - _t667*_t736 - 0.6e1*_t74*_t909 - _t766*_t910 - _t79*(-_hc0[8]*params->gammac + _hc1[31]*_t737 + _hc1[54]*_t76 + _t889 + _t890 + _t891 + _t892 + _t893 + _t895 + _t896 + _t897 + _t899 + _t900 + _t901 + _t902 + _t903);
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t11*_t915 - _t13*_t913 - _t670*_t912 - _t736*_t919 - _t79*_t918;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_hc1[55]*_t264 - _hc1[55]*_t49 - _hc1[56]*_t14 - _t11*_t921 - _t18*_t923 - _t293*_t926 - _t293*_t927 - _t670*_t761 - _t670*_t762 - _t679*_t925 - _t680*_t912 - _t698*_t918 - _t736*_t931 - _t772*_t919 - _t79*_t930 - _t802*_t919;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = -_hc1[36]*_t646*_t680 - _hc1[55]*_t186 - _hc1[56]*_t314 - _t11*_t932 - _t11*_t933 - _t121*_t936 - _t121*_t945 - _t122*_t942 - _t127*_t769*_t931 - _t199*_t918 - _t203*_t918 - _t21*_t938 - _t21*_t943 - _t22*_t922 - _t22*_t935 - _t25*_t946 - _t337*_t940 - _t455*_t948 - _t456*_t735*_t931 - _t456*_t948 - _t681*_t941 - _t682*_t930 - 0.32e2*_t689*_t924 - _t741*_t934 - 0.40e2*_t747*_t758 - _t758*_t937 - _t759*_t939 - _t772*_t949 - _t773*_t930 - _t79*(_t932 + _t933);
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc1[55]*_t155 - _hc1[55]*_t165 - _hc1[58]*_t14 - _t11*_t950 - _t385*_t926 - _t385*_t927 - _t48*_t923 - _t670*_t815 - _t670*_t816 - _t679*_t817 - _t696*_t912 - _t699*_t918 - _t736*_t954 - _t79*_t953 - _t803*_t919 - _t805*_t919;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = -0.16e2*_hc1[1]*_t679*_t709 - _hc1[36]*_t207*_t721 - _hc1[36]*_t960 - _hc1[39]*_t957 - _hc1[55]*_t394 - _hc1[56]*_t155 - _hc1[56]*_t165 - _hc1[58]*_t264 - _hc1[58]*_t49 - _t11*_t956 - _t171*_t946 - _t174*_t936 - _t174*_t945 - _t175*_t942 - _t293*_t964 - _t385*_t965 - _t385*_t966 - _t413*_t940 - _t420*_t926 - _t420*_t927 - _t430*_t918 - _t50*_t922 - _t50*_t935 - _t52*_t938 - _t670*_t958 - _t670*_t959 - _t680*_t815 - _t680*_t816 - _t689*_t817 - _t695*_t961 - _t696*_t761 - _t696*_t762 - _t698*_t953 - _t699*_t930 - _t706*_t925 - _t736*(_t958 + _t959) - _t772*_t954 - _t79*(_hc1[56]*_t178 + _hc1[58]*_t172 + _t956) - _t790*_t912 - _t802*_t954 - _t803*_t931 - _t805*_t931 - _t808*_t953 - _t809*_t930 - _t947*_t968 - _t962*_t963 - _t962*_t967;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_hc1[39]*_t48*_t934 - _hc1[39]*_t646*_t696 - _hc1[55]*_t223 - _hc1[58]*_t437 - _t11*_t969 - _t11*_t970 - _t213*_t946 - _t216*_t936 - _t216*_t945 - _t217*_t942 - _t228*_t918 - _t229*_t918 - _t447*_t940 - _t455*_t972 - _t456*_t972 - _t59*_t938 - _t59*_t943 - _t60*_t922 - _t60*_t935 - 0.40e2*_t679*_t814 - 0.32e2*_t706*_t971 - _t710*_t941 - _t711*_t953 - _t79*(_t969 + _t970) - _t805*_t973 - _t812*_t937 - _t814*_t939 - _t818*_t964 - _t819*_t954 - _t820*_t953;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc1[55]*_t714 - _hc1[61]*_t14 - _t11*_t974 - _t11*_t975 - _t11*_t976 - _t253*_t917 - _t300*_t918 - _t670*_t826 - _t670*_t827 - _t670*_t828 - _t716*_t918 - _t719*_t961 - _t733*_t912 - _t734*_t912 - _t736*_t978 - _t74*_t927 - _t77*_t926 - _t77*_t927 - _t78*_t977 - _t79*_t980 - _t867*_t919;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_hc1[1]*_hc1[45]*_t748 - _hc1[16]*_t981 - _hc1[45]*_t957 - _hc1[55]*_t1*_t732 - _hc1[55]*_t787 - _hc1[56]*_t714 - _hc1[61]*_t264 - _hc1[61]*_t49 - _hc1[62]*_t14 - _t1000*_t861 - _t1001*_t863 - _t1002*_t298 - _t1003*_t573 - _t11*_t982 - _t11*_t983 - _t11*_t985 - _t11*_t986 - _t168*_t745*_t845 - _t224*_t987 - _t253*_t921 - _t253*_t928 - _t253*_t929 - 0.24e2*_t256*_t996 - _t287*_t917 - _t293*_t998 - _t293*_t999 - _t300*_t930 - _t38*_t771*_t919*_t992 - _t522*_t858*_t944 - _t572*_t947 - _t61*_t988 - _t670*_t848 - _t670*_t849 - _t670*_t850 - _t670*_t851 - _t670*_t854 - _t670*_t855 - _t676*_t837 - _t680*_t826 - _t680*_t827 - _t680*_t828 - _t698*_t980 - _t716*_t930 - _t733*_t761 - _t733*_t762 - _t734*_t761 - _t734*_t762 - _t736*(_t848 + _t849 + _t850 + _t851 + _t854 + _t855) - _t738*_t961 - _t764*_t925 - _t77*_t965 - _t77*_t966 - _t772*_t978 - _t79*(_hc1[16]*_t1004 + _hc1[36]*_t837 + _hc1[56]*_t96 + _hc1[61]*_t172 + _hc1[62]*_t76 + _t982 + _t983 + _t985 + _t986) - _t792*_t942 - _t794*_t918 - _t799*_t912 - _t801*_t912 - _t802*_t978 - _t804*_t918 - _t808*_t980 - _t81*_t984 - _t85*_t926 - _t85*_t927 - _t865*_t912 - _t866*_t931 - _t867*_t931 - _t926*_t95 - _t926*_t97 - _t927*_t95 - _t927*_t97 - _t930*_t989 - _t931*_t994 - _t947*_t993 - _t963*_t997 - _t967*_t997 - _t977*_t98 - _t990*_t991;
  out[62] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = -_hc1[19]*_t981 - _hc1[35]*_t168*_t380*_t729 - _hc1[45]*_t960 - _hc1[5]*_t1000*_t19*_t992 - _hc1[55]*_t778 - _hc1[55]*_t788 - _hc1[58]*_t714 - _hc1[61]*_t155 - _hc1[61]*_t165 - _hc1[63]*_t14 - _t1001*_t887 - _t1002*_t386 - _t1003*_t616 - _t1005*_t11 - _t1006*_t11 - _t1007*_t11 - _t1008*_t11 - _t1009*_t102*_t858 - _t1010*_t428 - _t1010*_t796 - _t1011*_t77 - _t1012*_t385 - _t1013*_t385 - _t156*_t984 - _t157*_t926 - _t157*_t927 - _t160*_t926 - _t160*_t927 - _t161*_t926 - _t161*_t927 - _t162*_t977 - _t253*_t950 - _t253*_t951 - _t253*_t952 - _t295*_t856*_t971 - _t300*_t953 - _t383*_t917 - _t385*_t998 - _t385*_t999 - _t54*_t914*_t991 - _t54*_t988 - _t572*_t962 - _t596*_t987 - _t670*_t879 - _t670*_t880 - _t670*_t881 - _t670*_t882 - _t670*_t883 - _t670*_t884 - _t696*_t826 - _t696*_t827 - _t696*_t828 - _t699*_t980 - _t708*_t837 - _t716*_t953 - _t721*_t873 - _t733*_t815 - _t733*_t816 - _t734*_t815 - _t734*_t816 - _t736*(_t879 + _t880 + _t881 + _t882 + _t883 + _t884) - _t764*_t817 - _t77*_t964 - _t780*_t961 - _t79*(_hc1[19]*_t1004 + _hc1[39]*_t837 + _hc1[58]*_t96 + _hc1[61]*_t178 + _hc1[63]*_t76 + _t1005 + _t1006 + _t1007 + _t1008) - _t793*_t942 - _t798*_t912 - _t800*_t912 - _t803*_t978 - _t805*_t978 - _t809*_t980 - _t866*_t954 - _t867*_t954 - _t888*_t912 - _t953*_t989 - _t954*_t994 - _t962*_t993 - _t968*_t997;
  out[63] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz2 = -_hc1[25]*_t981 - _hc1[64]*_t14 - _t1002*_t498 - _t1003*_t662 - _t1012*_t252 - _t1012*_t254 - _t1013*_t252 - _t1013*_t254 - _t1014*_t11 - _t1015*_t11 - _t1016*_t11 - _t1017*_t11 - _t1018*_t11 - _t1019*_t11 - _t1021*_t11 - _t1022*_t11 - _t1023*_t670 - _t1024*_t670 - _t1025*_t670 - _t1026*_t11 - _t1027*_t11 - _t1028*_t670 - _t1029*_t670 - _t1030*_t670 - _t1031*_t670 - _t1032*_t253 - _t1033*_t253 - _t1034*_t253 - _t1035*_t253 - _t1036*_t253 - _t1037*_t733 - _t1037*_t734 - _t1038*_t341 - _t1038*_t347 - _t1039*_t341 - _t1039*_t347 - _t1040*_t252 - _t1040*_t254 - _t1041*_t909 - _t1042*_t866 - _t1042*_t867 - _t1043*_t997 - _t239*_t926 - _t239*_t927 - _t243*_t926 - _t243*_t927 - _t247*_t926 - _t247*_t927 - _t250*_t926 - _t250*_t927 - _t252*_t998 - _t252*_t999 - _t254*_t998 - _t254*_t999 - _t259*_t926 - _t259*_t927 - _t292*_t915 - _t292*_t917 - _t301*_t915 - _t301*_t917 - _t496*_t980 - _t575*_t918 - _t736*(_t1023 + _t1024 + _t1025 + _t1028 + _t1029 + _t1030 + _t1031 - 0.2e1*_t829) - _t79*(-_hc0[11]*params->gammac + _hc1[25]*_t1004 + _hc1[64]*_t76 + _t1014 + _t1015 + _t1016 + _t1017 + _t1018 + _t1019 + _t1021 + _t1022 + _t1026 + _t1027) - _t830*_t961 - _t870*_t912 - _t886*_t912 - _t910*_t944 - _t911*_t912;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[65]*_t14 - _t1003*_t1054 - _t1045*_t11 - _t1046*_t670 - _t1047*_t670 - _t1050*_t79 - _t1051*_t926 - _t1051*_t927 - _t1052*_t736 - _t1053*_t918;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = -_hc1[1]*_t1062 - _hc1[1]*_t1065 - _hc1[36]*_t1064 - _hc1[56]*_t1061 - _hc1[65]*_t264 - _hc1[65]*_t49 - _hc1[66]*_t14 - _t1002*_t949 - _t1003*(_t1066 + _t1067) - _t1046*_t680 - _t1047*_t680 - _t1050*_t698 - _t1050*_t808 - _t1051*_t965 - _t1051*_t966 - _t1052*_t772 - _t1052*_t802 - _t1053*_t930 - _t1055*_t11 - _t1057*_t11 - _t1059*_t507 - _t1066*_t926 - _t1066*_t927 - _t1067*_t926 - _t1067*_t927 - _t1068*_t924 - _t1069*_t930 - _t1070*_t1071 - _t1070*_t1073 - _t1072*_t293 - _t1074*_t293 - _t1076*_t569 - _t1077*_t947 - _t1078*_t931 - 0.24e2*_t679*_t990 - _t736*(_hc1[36]*_t941 + _hc1[55]*_t197 + _hc1[56]*_t127) - _t79*(_hc1[65]*_t172 + _hc1[66]*_t76 + _t1055 + _t1057) - 0.36e2*_t919*_t996;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc1[39]*_t1064 - _hc1[5]*_t1062 - _hc1[5]*_t1065 - _hc1[58]*_t1061 - _hc1[65]*_t155 - _hc1[65]*_t165 - _hc1[67]*_t14 - _t1002*_t973 - _t1003*(_t1082 + _t1083) - 0.36e2*_t1009*_t995 - _t1010*_t1071 - _t1010*_t1073 - _t1011*_t1051 - _t1046*_t696 - _t1047*_t696 - _t1050*_t699 - _t1050*_t809 - _t1051*_t964 - _t1052*_t803 - _t1052*_t805 - _t1053*_t953 - _t1059*_t588 - _t1068*_t971 - _t1069*_t953 - _t1072*_t385 - _t1074*_t385 - _t1076*_t614 - _t1077*_t962 - _t1078*_t954 - _t1079*_t11 - _t1081*_t11 - _t1082*_t926 - _t1082*_t927 - _t1083*_t926 - _t1083*_t927 - _t189*_t679*_t914 - _t736*(_hc1[39]*_t941 + _hc1[55]*_t707 + _hc1[58]*_t127) - _t79*(_hc1[65]*_t178 + _hc1[67]*_t76 + _t1079 + _t1081);
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dz = -_hc1[55]*_t459*_t670 - _hc1[61]*_t1061 - _hc1[65]*_t714 - _hc1[68]*_t14 - _t1002*_t1042 - _t1003*(-0.3e1*_t718 + _t906 + _t907 + _t908) - _t1012*_t1051 - _t1013*_t1051 - _t1020*_t1063 - _t1040*_t1051 - _t1043*_t1090 - _t1045*_t253 - _t1046*_t733 - _t1046*_t734 - _t1047*_t733 - _t1047*_t734 - _t1049*_t253 - _t1050*_t300 - _t1050*_t716 - _t1050*_t989 - _t1051*_t998 - _t1051*_t999 - _t1052*_t866 - _t1052*_t867 - _t1052*_t994 - _t1053*_t980 - _t1072*_t77 - _t1074*_t74 - _t1074*_t77 - _t1075*_t660 - _t1077*_t997 - _t1078*_t978 - _t1084*_t11 - _t1085*_t11 - _t1086*_t11 - _t1088*_t11 - _t1089*_t913 - _t1089*_t914 - _t1091*_t252 - _t1091*_t254 - _t736*(_t1032 + _t1033 + _t1034 + _t1035 + _t1036 - 0.2e1*_t979) - _t79*(-_hc0[13]*params->gammac + _hc1[65]*_t96 + _hc1[68]*_t76 + _t1084 + _t1085 + _t1086 + _t1088) - _t906*_t926 - _t906*_t927 - _t907*_t926 - _t907*_t927 - _t908*_t926 - _t908*_t927;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc1[65]*_t646*_t670 - _hc1[69]*_t14 - 0.3e1*_t1002*_t1052 - _t1003*(_t1046 + _t1047 - 0.3e1*_t916) - _t1041*_t1050*_t16 - _t1041*_t1072 - _t1041*_t1074 - 0.3e1*_t1050*_t961 - 0.2e1*_t1052*_t1078 - 0.24e2*_t1058*_t670*_t8 - _t1075*_t659*(0.8e1*_hc1[0]*_hc1[35]*_t8 - 0.4e1*_t668) - 0.3e1*_t1077*_t1090 - 0.16e2*_t1091*_t721*_t8 - _t1092*_t11 - _t1093*_t11 - _t1094*_t913 - _t1094*_t914 - _t1095*_t913 - _t1095*_t914 - _t736*(_hc1[65]*_t127 - 0.2e1*_t1048 + _t1058*_t543) - _t79*(-_hc0[14]*params->gammac + _hc1[69]*_t76 + _t1092 + _t1093);
  out[69] = d4f_drs4;
#endif
}

static inline void case21_Ec(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[70];
  case21_uc(p, rs, z, xs0, xs1, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = cbspline(_hc0[0], 0, params);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = cbspline(_hc0[0], 0.1e1, params);
  const double _t3 = _hc1[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = cbspline(_hc0[0], 0.2e1, params);
  const double _t6 = _hc1[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = cbspline(_hc0[0], 0.3e1, params);
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = 0.3e1*_t6;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[0]*cbspline(_hc0[0], 0.4e1, params);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.2e1*_t6;
  const double _t17 = _hc0[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc0[6]*_t10;
  const double _t19 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc0[1]*_hc0[5];
  const double _t21 = _t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[9]*_t6;
  const double _t25 = 0.2e1*_t15;
  const double _t26 = _t23*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t29 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t12*_t28;
  const double _t31 = _hc0[1]*_hc0[9];
  const double _t32 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[1]*_t2;
  const double _t34 = _hc0[15]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc1[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc0[1]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = 0.3e1*_t37;
  const double _t39 = _hc0[16]*_t10;
  const double _t40 = 0.3e1*_hc0[15];
  const double _t41 = _hc0[1]*_t9;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.3e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[5]*_t35;
  const double _t45 = _hc0[15]*_t9;
  const double _t46 = _hc0[2]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.2e1*_hc0[6];
  const double _t48 = _hc0[6]*_t16;
  const double _t49 = _hc0[2]*_hc0[5];
  const double _t50 = _hc0[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = 0.2e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc0[6]*_t51;
  const double _t53 = 0.2e1*_hc0[16];
  const double _t54 = _hc0[5]*_t27;
  const double _t55 = _hc0[1]*_t23;
  const double _t56 = 0.2e1*_hc0[19];
  const double _t57 = _t12*_t55;
  const double _t58 = _hc0[19]*_t10;
  const double _t59 = 0.3e1*_t44;
  const double _t60 = _t32*_t40;
  const double _t61 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = 0.2e1*_t33;
  const double _t63 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc1[2]*_t2;
  const double _t65 = _hc0[15]*_t16;
  const double _t66 = _t63*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[2]*_t5;
  const double _t68 = _t35*_t51;
  const double _t69 = 0.4e1*_hc0[15];
  const double _t70 = _hc0[16]*_t41;
  const double _t71 = _t36*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[6]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = 0.2e1*_t37;
  const double _t74 = _hc0[16]*_t16;
  const double _t75 = _t41*_t51;
  const double _t76 = _t32*_t51;
  const double _t77 = _t12*_t63;
  const double _t78 = _hc0[19]*_t32;
  const double _t79 = _t12*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = 0.3e1*_t64;
  const double _t81 = 0.3e1*_t33;
  const double _t82 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t83 = _hc0[15]*_t10;
  const double _t84 = 0.3e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc1[3]*_t2;
  const double _t86 = _t40*_t67;
  const double _t87 = _hc0[15]*_t35;
  const double _t88 = 0.6e1*_t87;
  const double _t89 = _t12*_t82;
  const double _t90 = _t36*_t84;
  const double _t91 = 0.6e1*_hc0[25];
  const double _t92 = 0.4e1*_hc0[31];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _hc1[5]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc1[5]*_t5;
  const double _t95 = _hc0[35]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _hc1[5]*_t8;
  const double _t97 = _hc0[2]*_t94;
  const double _t98 = _hc0[36]*_t10;
  const double _t99 = 0.3e1*_hc0[35];
  const double _t100 = _t41*_t99;
  const double _t101 = 0.3e1*_hc0[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc0[1]*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _hc0[35]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = 0.2e1*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _hc0[6]*_t104;
  const double _t106 = 0.2e1*_hc0[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc0[5]*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = 0.2e1*_hc0[39];
  const double _t109 = _hc0[39]*_t10;
  const double _t110 = 0.3e1*_t107;
  const double _t111 = _t32*_t99;
  const double _t112 = 0.3e1*_hc0[39];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc1[6]*_t2;
  const double _t114 = _hc0[15]*_t94;
  const double _t115 = _hc0[35]*_t35;
  const double _t116 = _hc0[35]*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc1[6]*_t5;
  const double _t118 = _hc0[15]*_t96;
  const double _t119 = _hc0[35]*_t36;
  const double _t120 = _hc0[15]*_hc0[35];
  const double _t121 = _hc0[39]*_t6;
  const double _t122 = _hc0[36]*_t6;
  const double _t123 = _hc0[1]*_t45;
  const double _t124 = _hc0[1]*_t103;
  const double _t125 = _hc0[5]*_t45;
  const double _t126 = _hc0[5]*_t103;
  const double _t127 = _hc0[19]*_t16;
  const double _t128 = 0.2e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = 0.2e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc1[7]*_t2;
  const double _t131 = _hc0[35]*_t67;
  const double _t132 = _t117*_t51;
  const double _t133 = _t63*_t96;
  const double _t134 = _t119*_t51;
  const double _t135 = _t103*_t51;
  const double _t136 = _hc0[35]*_t77;
  const double _t137 = 0.3e1*_t113;
  const double _t138 = 0.3e1*_hc0[25];
  const double _t139 = _hc0[45]*_t10;
  const double _t140 = _t103*_t40;
  const double _t141 = 0.3e1*_hc0[45];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = 0.2e1*_t93;
  const double _t143 = ((_hc0[35]) * (_hc0[35]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _hc1[9]*_t2;
  const double _t145 = _hc0[35]*_t16;
  const double _t146 = _t143*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc1[9]*_t5;
  const double _t148 = 0.4e1*_hc0[35];
  const double _t149 = _t104*_t96;
  const double _t150 = 0.2e1*_t102;
  const double _t151 = _t104*_t94;
  const double _t152 = _hc0[36]*_t16;
  const double _t153 = _t104*_t41;
  const double _t154 = _t104*_t32;
  const double _t155 = _t12*_t143;
  const double _t156 = _hc1[10]*_t2;
  const double _t157 = _hc0[15]*_t147;
  const double _t158 = _hc0[55]*_t6;
  const double _t159 = _t104*_t117;
  const double _t160 = _t143*_t36;
  const double _t161 = _t104*_t118;
  const double _t162 = _hc0[15]*_t155;
  const double _t163 = 0.4e1*_hc0[45];
  const double _t164 = _hc0[45]*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = 0.3e1*_t144;
  const double _t166 = 0.3e1*_t93;
  const double _t167 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]));
  const double _t168 = _hc0[35]*_t10;
  const double _t169 = 0.3e1*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _hc1[12]*_t2;
  const double _t171 = _t147*_t99;
  const double _t172 = 0.3e1*_hc0[55];
  const double _t173 = 0.6e1*_hc0[35];
  const double _t174 = _t173*_t94;
  const double _t175 = _t12*_t167;
  const double _t176 = _t169*_t96;
  const double _t177 = 0.6e1*_hc0[55];
  const double _t178 = 0.4e1*_hc0[65];
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t3;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2]*_t3 + _t4*_t6;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[2]*_t11 + _hc0[3]*_t3 + _t7*_t9;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t12 + ((_hc0[2]) * (_hc0[2]))*_t10 + 0.6e1*_hc0[2]*_t14 + 0.4e1*_hc0[3]*_t13 + _hc0[4]*_t3;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t3;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[1]*_t15 + _hc0[6]*_t3;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[2]*_t15 + _hc0[5]*_t14 + _hc0[6]*_t17 + _hc0[7]*_t3;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[2]*_t18 + 0.3e1*_hc0[2]*_t21 + _hc0[3]*_t15 + _hc0[5]*_t19 + _hc0[7]*_t11 + _hc0[8]*_t3 + _t14*_t22;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t3 + _t23*_t6;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[1]*_t24 + _hc0[1]*_t26 + _hc0[10]*_t3 + _hc0[6]*_t25;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[10]*_t17 + _hc0[11]*_t3 + _hc0[2]*_t24 + _hc0[2]*_t26 + ((_hc0[6]) * (_hc0[6]))*_t16 + 0.4e1*_hc0[6]*_t21 + _hc0[7]*_t25 + _hc0[9]*_t14 + _t23*_t27;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t3 + _hc0[9]*_t29 + _t28*_t9;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[1]*_t30 + _hc0[10]*_t29 + _hc0[12]*_t13 + _hc0[13]*_t3 + _hc0[9]*_t18 + _t22*_t26 + 0.3e1*_t31*_t32;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0.4e1*_hc0[12]*_t15 + _hc0[14]*_t3 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t12 + ((_hc0[9]) * (_hc0[9]))*_t10 + 0.6e1*_hc0[9]*_t26;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15]*_t3 + _hc1[1]*_t1;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[1]*_t33 + _hc0[15]*_t13 + _hc0[16]*_t3;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc0[15]*_t14 + _hc0[16]*_t17 + _hc0[17]*_t3 + _hc0[2]*_t33 + _hc0[2]*_t34 + _t35*_t4;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _hc0[15]*_t19 + _hc0[17]*_t11 + _hc0[18]*_t3 + _hc0[2]*_t38 + _hc0[2]*_t39 + _hc0[2]*_t42 + _hc0[3]*_t33 + _hc0[3]*_t34 + _t14*_t43 + _t36*_t7;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[15]*_t15 + _hc0[19]*_t3 + _hc0[5]*_t33;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc0[1]*_t44 + _hc0[16]*_t15 + _hc0[19]*_t13 + _hc0[20]*_t3 + _hc0[6]*_t33 + _hc0[6]*_t34 + _t20*_t45;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = _hc0[15]*_t54 + _hc0[16]*_t48 + _hc0[17]*_t15 + _hc0[19]*_t14 + _hc0[19]*_t46 + _hc0[2]*_t44 + _hc0[20]*_t17 + _hc0[21]*_t3 + _hc0[7]*_t33 + _hc0[7]*_t34 + _t21*_t53 + _t36*_t50 + _t37*_t47 + _t41*_t52 + _t45*_t49;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc0[15]*_t24 + _hc0[15]*_t26 + _hc0[19]*_t25 + _hc0[22]*_t3 + _hc0[9]*_t33 + _t23*_t35;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = _hc0[10]*_t33 + _hc0[10]*_t34 + _hc0[15]*_t57 + _hc0[16]*_t24 + _hc0[16]*_t26 + _hc0[19]*_t48 + _hc0[20]*_t25 + _hc0[22]*_t13 + _hc0[23]*_t3 + _t21*_t56 + _t31*_t35 + _t31*_t45 + _t32*_t52 + _t36*_t55 + _t44*_t47;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[12]*_t33 + _hc0[12]*_t34 + _hc0[15]*_t30 + _hc0[22]*_t29 + _hc0[24]*_t3 + _hc0[9]*_t58 + _hc0[9]*_t59 + _hc0[9]*_t60 + _t26*_t61 + _t28*_t36;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[15]*_t62 + _hc0[25]*_t3 + _hc1[2]*_t1 + _t6*_t63;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc0[1]*_t64 + _hc0[1]*_t66 + _hc0[16]*_t62 + _hc0[16]*_t65 + _hc0[25]*_t13 + _hc0[26]*_t3 + _t37*_t51;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = ((_hc0[16]) * (_hc0[16]))*_t16 + 0.4e1*_hc0[16]*_t37 + _hc0[17]*_t62 + _hc0[17]*_t65 + _hc0[2]*_t64 + _hc0[2]*_t66 + _hc0[2]*_t68 + _hc0[25]*_t14 + _hc0[25]*_t46 + _hc0[26]*_t17 + _hc0[27]*_t3 + _t27*_t63 + _t4*_t67 + _t4*_t71 + _t69*_t70;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[19]*_t62 + _hc0[19]*_t65 + _hc0[25]*_t15 + _hc0[28]*_t3 + _hc0[5]*_t64 + _hc0[5]*_t66 + _t44*_t51;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = _hc0[16]*_t76 + _hc0[19]*_t73 + _hc0[19]*_t74 + _hc0[19]*_t75 + _hc0[20]*_t62 + _hc0[20]*_t65 + _hc0[25]*_t21 + _hc0[25]*_t72 + _hc0[26]*_t15 + _hc0[28]*_t13 + _hc0[29]*_t3 + _hc0[6]*_t64 + _hc0[6]*_t66 + _hc0[6]*_t68 + _t20*_t67 + _t20*_t71 + _t20*_t77 + _t44*_t53;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = ((_hc0[19]) * (_hc0[19]))*_t16 + 0.4e1*_hc0[19]*_t44 + _hc0[22]*_t62 + _hc0[22]*_t65 + _hc0[25]*_t24 + _hc0[25]*_t26 + _hc0[28]*_t25 + _hc0[30]*_t3 + _hc0[9]*_t64 + _hc0[9]*_t66 + _hc0[9]*_t68 + _t23*_t67 + _t23*_t71 + _t63*_t79 + _t69*_t78;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[15]*_t80 + _hc0[25]*_t81 + _hc0[25]*_t83 + _hc0[31]*_t3 + _hc1[3]*_t1 + _t35*_t84 + _t82*_t9;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc0[1]*_t85 + _hc0[1]*_t86 + _hc0[1]*_t89 + _hc0[1]*_t90 + _hc0[16]*_t80 + _hc0[16]*_t88 + _hc0[25]*_t38 + _hc0[25]*_t39 + _hc0[25]*_t42 + _hc0[26]*_t81 + _hc0[26]*_t83 + _hc0[31]*_t13 + _hc0[32]*_t3 + _t43*_t66;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[19]*_t80 + _hc0[19]*_t88 + _hc0[25]*_t58 + _hc0[25]*_t59 + _hc0[25]*_t60 + _hc0[28]*_t81 + _hc0[28]*_t83 + _hc0[31]*_t15 + _hc0[33]*_t3 + _hc0[5]*_t85 + _hc0[5]*_t86 + _hc0[5]*_t89 + _hc0[5]*_t90 + _t61*_t66;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t12 + ((_hc0[25]) * (_hc0[25]))*_t10 + 0.12e2*_hc0[25]*_t87 + _hc0[34]*_t3 + _hc1[4]*_t1 + _t33*_t92 + _t34*_t92 + 0.4e1*_t36*_t82 + 0.6e1*_t63*_t67 + _t64*_t91 + _t66*_t91 + _t69*_t85;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35]*_t3 + _hc1[5]*_t1;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[1]*_t93 + _hc0[35]*_t13 + _hc0[36]*_t3;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[2]*_t93 + _hc0[35]*_t14 + _hc0[35]*_t46 + _hc0[36]*_t17 + _hc0[37]*_t3 + _t4*_t94;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0.3e1*_hc0[1]*_t97 + _hc0[2]*_t100 + _hc0[2]*_t98 + _hc0[3]*_t93 + _hc0[3]*_t95 + _hc0[35]*_t19 + _hc0[37]*_t11 + _hc0[38]*_t3 + _t101*_t14 + _t7*_t96;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[35]*_t15 + _hc0[39]*_t3 + _hc0[5]*_t93;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[35]*_t21 + _hc0[35]*_t72 + _hc0[36]*_t15 + _hc0[39]*_t13 + _hc0[40]*_t3 + _hc0[6]*_t93 + _t20*_t94;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[35]*_t54 + _hc0[36]*_t48 + _hc0[37]*_t15 + _hc0[39]*_t14 + _hc0[39]*_t46 + _hc0[40]*_t17 + _hc0[41]*_t3 + _hc0[5]*_t97 + _hc0[7]*_t93 + _hc0[7]*_t95 + _t102*_t47 + _t103*_t49 + _t105*_t41 + _t106*_t21 + _t50*_t96;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[35]*_t24 + _hc0[35]*_t26 + _hc0[39]*_t25 + _hc0[42]*_t3 + _hc0[9]*_t93 + _t23*_t94;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[10]*_t93 + _hc0[10]*_t95 + _hc0[35]*_t57 + _hc0[36]*_t24 + _hc0[36]*_t26 + _hc0[39]*_t48 + _hc0[40]*_t25 + _hc0[42]*_t13 + _hc0[43]*_t3 + _t103*_t31 + _t105*_t32 + _t107*_t47 + _t108*_t21 + _t31*_t94 + _t55*_t96;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[12]*_t93 + _hc0[12]*_t95 + _hc0[35]*_t30 + _hc0[42]*_t29 + _hc0[44]*_t3 + _hc0[9]*_t109 + _hc0[9]*_t110 + _hc0[9]*_t111 + _t112*_t26 + _t28*_t96;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t93 + _hc0[35]*_t33 + _hc0[35]*_t34 + _hc0[45]*_t3 + _hc1[6]*_t1;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc0[1]*_t113 + _hc0[1]*_t114 + _hc0[1]*_t115 + _hc0[1]*_t116 + _hc0[16]*_t93 + _hc0[16]*_t95 + _hc0[36]*_t33 + _hc0[36]*_t34 + _hc0[45]*_t13 + _hc0[46]*_t3;
  out[46] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _hc0[15]*_t97 + _hc0[17]*_t93 + _hc0[17]*_t95 + _hc0[2]*_t113 + _hc0[2]*_t115 + _hc0[2]*_t116 + _hc0[36]*_t73 + _hc0[36]*_t74 + _hc0[36]*_t75 + _hc0[37]*_t33 + _hc0[37]*_t34 + _hc0[45]*_t14 + _hc0[45]*_t46 + _hc0[46]*_t17 + _hc0[47]*_t3 + _t102*_t53 + _t104*_t70 + _t117*_t4 + _t118*_t4 + _t119*_t4 + _t120*_t27;
  out[47] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc0[19]*_t93 + _hc0[19]*_t95 + _hc0[35]*_t44 + _hc0[39]*_t33 + _hc0[39]*_t34 + _hc0[45]*_t15 + _hc0[48]*_t3 + _hc0[5]*_t113 + _hc0[5]*_t114 + _hc0[5]*_t116;
  out[48] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = _hc0[16]*_t107 + _hc0[16]*_t121 + _hc0[16]*_t126 + _hc0[19]*_t102 + _hc0[19]*_t122 + _hc0[19]*_t124 + _hc0[20]*_t93 + _hc0[20]*_t95 + _hc0[36]*_t125 + _hc0[36]*_t44 + _hc0[39]*_t123 + _hc0[39]*_t37 + _hc0[40]*_t33 + _hc0[40]*_t34 + _hc0[45]*_t21 + _hc0[45]*_t72 + _hc0[46]*_t15 + _hc0[48]*_t13 + _hc0[49]*_t3 + _hc0[6]*_t113 + _hc0[6]*_t114 + _hc0[6]*_t115 + _hc0[6]*_t116 + _t117*_t20 + _t118*_t20 + _t119*_t20 + _t12*_t120*_t20;
  out[49] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc0[22]*_t93 + _hc0[22]*_t95 + _hc0[39]*_t127 + _hc0[39]*_t128 + _hc0[39]*_t76 + _hc0[42]*_t33 + _hc0[42]*_t34 + _hc0[45]*_t24 + _hc0[45]*_t26 + _hc0[48]*_t25 + _hc0[50]*_t3 + _hc0[9]*_t113 + _hc0[9]*_t114 + _hc0[9]*_t115 + _hc0[9]*_t116 + _t104*_t78 + _t107*_t56 + _t117*_t23 + _t118*_t23 + _t119*_t23 + _t120*_t79;
  out[50] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t129 + _hc0[25]*_t93 + _hc0[25]*_t95 + _hc0[35]*_t64 + _hc0[35]*_t66 + _hc0[45]*_t62 + _hc0[45]*_t65 + _hc0[51]*_t3 + _hc1[7]*_t1 + _t115*_t51 + _t63*_t94;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc0[1]*_t130 + _hc0[1]*_t131 + _hc0[1]*_t132 + _hc0[1]*_t133 + _hc0[1]*_t134 + _hc0[1]*_t136 + _hc0[16]*_t129 + _hc0[16]*_t135 + _hc0[25]*_t102 + _hc0[25]*_t122 + _hc0[25]*_t124 + _hc0[26]*_t93 + _hc0[26]*_t95 + _hc0[36]*_t64 + _hc0[36]*_t66 + _hc0[36]*_t68 + _hc0[45]*_t73 + _hc0[45]*_t74 + _hc0[45]*_t75 + _hc0[46]*_t62 + _hc0[46]*_t65 + _hc0[51]*_t13 + _hc0[52]*_t3 + _t114*_t53 + _t115*_t53;
  out[52] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc0[19]*_t129 + _hc0[19]*_t135 + _hc0[25]*_t107 + _hc0[25]*_t121 + _hc0[25]*_t126 + _hc0[28]*_t93 + _hc0[28]*_t95 + _hc0[39]*_t64 + _hc0[39]*_t66 + _hc0[39]*_t68 + _hc0[45]*_t127 + _hc0[45]*_t128 + _hc0[45]*_t76 + _hc0[48]*_t62 + _hc0[48]*_t65 + _hc0[5]*_t130 + _hc0[5]*_t131 + _hc0[5]*_t132 + _hc0[5]*_t133 + _hc0[5]*_t134 + _hc0[5]*_t136 + _hc0[51]*_t15 + _hc0[53]*_t3 + _t114*_t56 + _t115*_t56;
  out[53] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz3 = _hc0[25]*_t137 + _hc0[25]*_t139 + _hc0[25]*_t140 + _hc0[31]*_t93 + _hc0[31]*_t95 + _hc0[35]*_t85 + _hc0[35]*_t89 + _hc0[45]*_t80 + _hc0[45]*_t88 + _hc0[51]*_t81 + _hc0[51]*_t83 + _hc0[54]*_t3 + _hc1[8]*_t1 + _t114*_t138 + _t115*_t138 + _t117*_t84 + _t119*_t84 + _t130*_t40 + _t131*_t40 + _t141*_t66 + _t82*_t96;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[35]*_t142 + _hc0[55]*_t3 + _hc1[9]*_t1 + _t143*_t6;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[1]*_t144 + _hc0[1]*_t146 + _hc0[36]*_t142 + _hc0[36]*_t145 + _hc0[55]*_t13 + _hc0[56]*_t3 + _t102*_t104;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[2]*_t144 + _hc0[2]*_t146 + ((_hc0[36]) * (_hc0[36]))*_t16 + 0.4e1*_hc0[36]*_t102 + _hc0[36]*_t148*_t41 + _hc0[37]*_t142 + _hc0[37]*_t145 + _hc0[55]*_t14 + _hc0[55]*_t46 + _hc0[56]*_t17 + _hc0[57]*_t3 + _t104*_t97 + _t143*_t27 + _t147*_t4 + _t149*_t4;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[39]*_t142 + _hc0[39]*_t145 + _hc0[5]*_t144 + _hc0[5]*_t146 + _hc0[55]*_t15 + _hc0[58]*_t3 + _t104*_t107;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[36]*_t154 + _hc0[39]*_t150 + _hc0[39]*_t152 + _hc0[39]*_t153 + _hc0[40]*_t142 + _hc0[40]*_t145 + _hc0[55]*_t21 + _hc0[55]*_t72 + _hc0[56]*_t15 + _hc0[58]*_t13 + _hc0[59]*_t3 + _hc0[6]*_t144 + _hc0[6]*_t146 + _hc0[6]*_t151 + _t106*_t107 + _t147*_t20 + _t149*_t20 + _t155*_t20;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = ((_hc0[39]) * (_hc0[39]))*_t16 + 0.4e1*_hc0[39]*_t107 + _hc0[39]*_t148*_t32 + _hc0[42]*_t142 + _hc0[42]*_t145 + _hc0[55]*_t24 + _hc0[55]*_t26 + _hc0[58]*_t25 + _hc0[60]*_t3 + _hc0[9]*_t144 + _hc0[9]*_t146 + _hc0[9]*_t151 + _t143*_t79 + _t147*_t23 + _t149*_t23;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t144 + _hc0[15]*_t146 + _hc0[35]*_t129 + _hc0[45]*_t142 + _hc0[45]*_t145 + _hc0[55]*_t33 + _hc0[55]*_t34 + _hc0[61]*_t3 + _hc1[10]*_t1 + _t104*_t114 + _t143*_t35;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _hc0[1]*_t156 + _hc0[1]*_t157 + _hc0[1]*_t159 + _hc0[1]*_t160 + _hc0[1]*_t161 + _hc0[1]*_t162 + _hc0[16]*_t144 + _hc0[16]*_t146 + _hc0[16]*_t151 + _hc0[16]*_t158 + _hc0[36]*_t129 + _hc0[36]*_t135 + _hc0[45]*_t150 + _hc0[45]*_t152 + _hc0[45]*_t153 + _hc0[46]*_t142 + _hc0[46]*_t145 + _hc0[55]*_t123 + _hc0[55]*_t37 + _hc0[56]*_t33 + _hc0[56]*_t34 + _hc0[61]*_t13 + _hc0[62]*_t3 + _t106*_t114 + _t106*_t115;
  out[62] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc0[19]*_t144 + _hc0[19]*_t146 + _hc0[19]*_t151 + _hc0[19]*_t158 + _hc0[39]*_hc0[45]*_t16 + _hc0[39]*_t129 + _hc0[39]*_t135 + 0.2e1*_hc0[45]*_t107 + _hc0[45]*_t154 + _hc0[48]*_t142 + _hc0[48]*_t145 + _hc0[5]*_t156 + _hc0[5]*_t157 + _hc0[5]*_t159 + _hc0[5]*_t160 + _hc0[5]*_t161 + _hc0[5]*_t162 + _hc0[55]*_t125 + _hc0[55]*_t44 + _hc0[58]*_t33 + _hc0[58]*_t34 + _hc0[61]*_t15 + _hc0[63]*_t3 + _t108*_t114 + _t108*_t115;
  out[63] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz2 = _hc0[25]*_t144 + _hc0[25]*_t146 + _hc0[25]*_t151 + _hc0[25]*_t158 + _hc0[35]*_t117*_t69 + ((_hc0[45]) * (_hc0[45]))*_t16 + _hc0[45]*_t103*_t69 + _hc0[51]*_t142 + _hc0[51]*_t145 + _hc0[55]*_t64 + _hc0[55]*_t66 + _hc0[55]*_t68 + _hc0[61]*_t62 + _hc0[61]*_t65 + _hc0[64]*_t3 + _hc1[11]*_t1 + _t104*_t130 + _t104*_t133 + _t113*_t163 + _t115*_t163 + _t143*_t67 + _t143*_t77 + _t147*_t63 + _t156*_t51 + _t160*_t51 + _t164*_t69;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[35]*_t165 + _hc0[55]*_t166 + _hc0[55]*_t168 + _hc0[65]*_t3 + _hc1[12]*_t1 + _t167*_t9 + _t169*_t94;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[1]*_t170 + _hc0[1]*_t171 + _hc0[1]*_t175 + _hc0[1]*_t176 + _hc0[36]*_t165 + _hc0[36]*_t174 + _hc0[55]*_t100 + _hc0[55]*_t98 + _hc0[56]*_t166 + _hc0[56]*_t168 + _hc0[65]*_t13 + _hc0[66]*_t3 + _t101*_t146 + _t102*_t172;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[39]*_t165 + _hc0[39]*_t174 + _hc0[5]*_t170 + _hc0[5]*_t171 + _hc0[5]*_t175 + _hc0[5]*_t176 + _hc0[55]*_t109 + _hc0[55]*_t110 + _hc0[55]*_t111 + _hc0[58]*_t166 + _hc0[58]*_t168 + _hc0[65]*_t15 + _hc0[67]*_t3 + _t112*_t146;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dz = _hc0[15]*_t170 + _hc0[15]*_t175 + _hc0[35]*_t147*_t40 + _hc0[45]*_t165 + _hc0[55]*_t137 + _hc0[55]*_t139 + _hc0[55]*_t140 + _hc0[61]*_t166 + _hc0[61]*_t168 + _hc0[65]*_t33 + _hc0[65]*_t34 + _hc0[68]*_t3 + _hc1[13]*_t1 + _t114*_t172 + _t115*_t172 + _t117*_t169 + _t118*_t169 + _t141*_t146 + _t156*_t99 + _t164*_t173 + _t167*_t36;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]) * (_hc0[35]))*_t12 + 0.12e2*_hc0[35]*_hc0[55]*_t94 + ((_hc0[55]) * (_hc0[55]))*_t10 + _hc0[69]*_t3 + _hc1[14]*_t1 + 0.6e1*_t143*_t147 + _t144*_t177 + _t146*_t177 + _t148*_t170 + 0.4e1*_t167*_t96 + _t178*_t93 + _t178*_t95;
  out[69] = d4f_drs4;
#endif
}

static inline void f_case21_rest(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[70];
  case21_Ec(p, rs, z, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc0[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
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
  const double d2f_dxt2 = 0;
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
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[16];
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc0[17];
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _hc0[18];
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[19];
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc0[20];
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = _hc0[21];
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc0[22];
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = _hc0[23];
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[24];
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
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
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[25];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc0[26];
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc0[27];
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[28];
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = _hc0[29];
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc0[30];
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[31];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc0[32];
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[33];
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[34];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[36];
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[37];
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc0[38];
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[39];
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[40];
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[41];
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[42];
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[43];
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[44];
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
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
  const double d3f_drs_dxt2 = 0;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc0[46];
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _hc0[47];
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc0[48];
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = _hc0[49];
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc0[50];
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[51];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc0[52];
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc0[53];
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[54];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[56];
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[57];
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[58];
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[59];
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[60];
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = 0;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[61];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _hc0[62];
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc0[63];
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[64];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[66];
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[67];
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = 0;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[68];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[69];
  out[125] = d4f_drs4;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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

static inline void case21_t_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = _t1*pow(_t2, 0.1e1 / 0.6e1)/((0.1e1 / 0.2e1)*_t1 + (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)));
  const double _t4 = (0.1e1 / 0.8e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.16e2)*_t3/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.3e1 / 0.32e2)*_t3/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = (0.15e2 / 0.64e2)*_t2*_t3;
#endif

  const double f = _t4*xs0;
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
  const double df_dxs0 = _t4;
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
  const double df_drs = -_t5*xs0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_t5;
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t6*xs0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t6;
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t7*xs0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_t7;
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t3*xs0/(rs * rs * rs * rs);
  out[34] = d4f_drs4;
#endif
}

static inline void case21_uc_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[5];
  f_pw_zeta1(p, rs, _hc0);
  double _hc1[35];
  case21_t_z1(p, rs, xs0, 0, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = _t1*_t3;
  const double _t5 = _hc0[0]*params->gammac - _t4;
  const double _t6 = (0.1e1 / (_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 0.2e1*_t3;
  const double _t8 = _t6*_t7;
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t11 = pow(_t2, 0.6e1);
  const double _t12 = (0.1e1 / (_t5 * _t5));
  const double _t13 = _t11*_t12;
  const double _t14 = _hc1[5]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = ((_hc1[5]) * (_hc1[5]));
  const double _t16 = _t13*_t15;
  const double _t17 = pow(_t2, 0.9e1);
  const double _t18 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t19 = _t17*_t18;
  const double _t20 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t21 = _t15*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t23 = 0.24e2*_t13;
  const double _t24 = _t10*_t19;
  const double _t25 = pow(_hc1[0], 0.5e1);
  const double _t26 = pow(_t2, 0.12e2);
  const double _t27 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t28 = _t26*_t27;
  const double _t29 = 0.48e2*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t31 = _t1*_t19;
  const double _t32 = _t20*_t28;
  const double _t33 = pow(_t5, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc0[1]*params->gammac;
  const double _t35 = 0.2e1*_hc1[0]*_hc1[15]*_t3 - _t34;
  const double _t36 = _t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc1[5]*_t8;
  const double _t38 = _t1*_t14;
  const double _t39 = 0.4e1*_t38;
  const double _t40 = _hc1[0]*_t7;
  const double _t41 = _hc1[5]*_t35;
  const double _t42 = _t12*_t41;
  const double _t43 = _t11*_t18;
  const double _t44 = _t10*_t43;
  const double _t45 = 0.4e1*_t44;
  const double _t46 = _hc1[5]*_t7;
  const double _t47 = _hc1[15]*_t46 + _hc1[19]*_t40;
  const double _t48 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[5]*_t48;
  const double _t50 = 0.12e2*_hc1[15];
  const double _t51 = _hc1[0]*_t16;
  const double _t52 = 0.12e2*_hc1[19];
  const double _t53 = _t15*_t24;
  const double _t54 = 0.16e2*_hc1[15];
  const double _t55 = _t12*_t15;
  const double _t56 = _t55*_t7;
  const double _t57 = _t35*_t43;
  const double _t58 = _t1*_t15;
  const double _t59 = 0.20e2*_t58;
  const double _t60 = _t27*_t35;
  const double _t61 = _t17*_t21;
  const double _t62 = 0.24e2*_t61;
  const double _t63 = _hc1[0]*_t48;
  const double _t64 = _hc1[5]*_t47;
  const double _t65 = _t12*_t64;
  const double _t66 = 0.8e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.96e2*_hc1[15];
  const double _t68 = _t22*_t67;
  const double _t69 = _hc1[0]*_t57;
  const double _t70 = _t10*_t17*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = 0.6e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _t27*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc1[0]*_hc1[25];
  const double _t74 = ((_hc1[15]) * (_hc1[15]));
  const double _t75 = _t3*_t74;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _hc1[15]*_t48;
  const double _t78 = _hc1[0]*_t12*_t77;
  const double _t79 = _hc0[2]*params->gammac;
  const double _t80 = _hc1[25]*_t40 + _t76 - _t79;
  const double _t81 = _t18*_t4;
  const double _t82 = 0.4e1*_hc1[0]*_hc1[15]*_t3 - 0.2e1*_t34;
  const double _t83 = _t35*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _hc1[19]*_t77;
  const double _t85 = 0.4e1*_t74;
  const double _t86 = _hc1[0]*_t14;
  const double _t87 = _hc1[19]*_t63;
  const double _t88 = _t12*_t35;
  const double _t89 = _hc1[5]*_t77;
  const double _t90 = _t1*_t43;
  const double _t91 = _t41*_t90;
  const double _t92 = _t12*_t80;
  const double _t93 = _hc1[5]*_t40;
  const double _t94 = _hc1[5]*_t45;
  const double _t95 = _t18*_t83;
  const double _t96 = _t27*_t83;
  const double _t97 = _t11*_t96;
  const double _t98 = _hc1[5]*_t10;
  const double _t99 = _hc1[25]*_t46 + _hc1[28]*_t40 + _t84;
  const double _t100 = _t47*_t81;
  const double _t101 = _t87 + _t89;
  const double _t102 = _t35*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _hc1[28]*_t49;
  const double _t104 = ((_hc1[19]) * (_hc1[19]))*_t48;
  const double _t105 = 0.32e2*_hc1[15];
  const double _t106 = 0.12e2*_hc1[25];
  const double _t107 = 0.8e1*_hc1[19];
  const double _t108 = _hc1[5]*_t82;
  const double _t109 = _t12*_t47;
  const double _t110 = _hc1[0]*_t3;
  const double _t111 = _hc1[15]*_t3;
  const double _t112 = 0.8e1*_t111;
  const double _t113 = _t43*_t80;
  const double _t114 = _t27*_t80;
  const double _t115 = _t33*_t83;
  const double _t116 = _hc1[5]*_t99;
  const double _t117 = _t64*_t82;
  const double _t118 = _t18*_t63;
  const double _t119 = _t101*_t41;
  const double _t120 = 0.12e2*_t11;
  const double _t121 = _t10*_t120*_t27;
  const double _t122 = 0.2e1*_t101;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _hc1[15]*_t71;
  const double _t124 = _hc1[25]*_t123;
  const double _t125 = _t71*_t73;
  const double _t126 = 0.6e1*_t75;
  const double _t127 = _t12*_t126;
  const double _t128 = _hc0[3]*params->gammac;
  const double _t129 = _hc1[31]*_t40 + _t124 - _t128;
  const double _t130 = _hc1[0]*_t123;
  const double _t131 = _hc1[25]*_t63 + 0.4e1*_t75 - 0.2e1*_t79;
  const double _t132 = _t80*_t81;
  const double _t133 = 0.2e1*_t82;
  const double _t134 = 0.6e1*_hc1[0]*_hc1[15]*_t3 - 0.3e1*_t34;
  const double _t135 = _t134*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = _hc1[28]*_t123;
  const double _t137 = _hc1[19]*_t71;
  const double _t138 = _hc1[25]*_t137;
  const double _t139 = _t111*_t88;
  const double _t140 = 0.24e2*_hc1[25];
  const double _t141 = _t12*_t129;
  const double _t142 = _hc1[0]*_t137;
  const double _t143 = _hc1[5]*_t123;
  const double _t144 = _hc1[15]*_hc1[5]*_t1;
  const double _t145 = _t130*_t18;
  const double _t146 = _t131*_t41;
  const double _t147 = _t134*_t96;
  const double _t148 = _t135*_t82;
  const double _t149 = _t135*_t60;
  const double _t150 = _t4*_t96;
  const double _t151 = _hc1[31]*_t112;
  const double _t152 = ((_hc1[25]) * (_hc1[25]))*_t71;
  const double _t153 = _hc1[0]*_t112;
  const double _t154 = _t106*_t110;
  const double _t155 = 0.12e2*_t75;
#endif

  const double f = -_t4*_t6;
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
  const double df_dxs0 = -_hc1[5]*_t9 - 0.2e1*_t10*_t14;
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
  const double d2f_dxs02 = -0.10e2*_t1*_t16 - _t15*_t8 - 0.8e1*_t19*_t21;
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
  const double d3f_dxs03 = -_hc1[0]*_t22*_t23 - 0.72e2*_t22*_t24 - _t25*_t28*_t29;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -0.384e3*pow(_hc1[0], 0.6e1)*pow(_t2, 0.15e2)*_t30*_t33 - _t23*_t30 - 0.312e3*_t30*_t31 - 0.672e3*_t30*_t32;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[15]*_t9 - _t35*_t36;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc1[15]*_t37 - _hc1[15]*_t39 - _hc1[19]*_t9 - _t36*_t47 - _t40*_t42 - _t41*_t45;
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc1[19]*_t49*_t6 - _t35*_t56 - _t38*_t52 - _t50*_t51 - _t53*_t54 - _t57*_t59 - _t60*_t62 - _t63*_t65 - _t64*_t66;
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -0.60e2*_hc1[19]*_t51 - 0.96e2*_hc1[19]*_t53 - _t13*_t22*_t50 - 0.192e3*_t22*_t25*_t26*_t33*_t35 - 0.216e3*_t22*_t70 - _t29*_t69 - _t31*_t68 - _t32*_t68 - 0.60e2*_t43*_t47*_t58 - _t47*_t55*_t71 - 0.72e2*_t61*_t72;
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t35*_t78 - _t36*_t80 - _t6*_t76 - _t73*_t8 - _t81*_t83;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc1[25]*_t37 - _hc1[25]*_t39 - _hc1[28]*_t9 - _t100*_t82 - _t101*_t102 - _t36*_t99 - _t47*_t78 - _t54*_t91 - _t6*_t84 - _t80*_t94 - _t85*_t86 - _t87*_t88 - _t88*_t89 - _t92*_t93 - _t93*_t95 - 0.6e1*_t97*_t98;
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -0.48e2*_hc1[15]*_t15*_t69 - _hc1[19]*_t105*_t86 - 0.4e1*_hc1[19]*_t108*_t90 - 0.40e2*_hc1[19]*_t91 - 0.16e2*_hc1[25]*_t53 - 0.8e1*_hc1[28]*_t38 - _t100*_t122 - _t103*_t6 - _t104*_t6 - _t105*_t64*_t90 - _t106*_t51 - _t107*_t109*_t110 - _t107*_t3*_t42 - _t112*_t65 - _t113*_t59 - _t114*_t62 - 0.48e2*_t115*_t61 - _t116*_t12*_t63 - _t116*_t66 - _t117*_t118 - _t117*_t121 - _t118*_t119 - _t119*_t121 - 0.16e2*_t15*_t31*_t74 - _t15*_t67*_t70 - _t15*_t7*_t95 - _t16*_t85 - _t36*(_t103 + _t104) - _t56*_t80 - 0.30e2*_t58*_t97;
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[31]*_t9 - _t102*_t131 - _t124*_t6 - _t125*_t88 - _t127*_t35 - _t129*_t36 - _t130*_t92 - _t130*_t95 - _t132*_t133 - _t135*_t96;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc1[0]*_hc1[28]*_t71*_t88 - 0.24e2*_hc1[0]*_t41*_t43*_t74 - _hc1[15]*_t106*_t86 - _hc1[25]*_t42*_t71 - _hc1[31]*_t37 - _hc1[31]*_t39 - _hc1[33]*_t9 - 0.6e1*_t10*_t11*_t146*_t27 - _t100*_t131 - _t101*_t145*_t35 - _t101*_t149 - _t102*(_hc1[19]*_t112 + _hc1[25]*_t49 + _hc1[28]*_t63) - _t108*_t118*_t80 - _t109*_t125 - 0.8e1*_t11*_t115*_t134*_t98 - 0.24e2*_t113*_t144 - _t114*_t120*_t82*_t98 - _t12*_t130*_t99 - _t122*_t132 - _t127*_t47 - _t129*_t94 - _t133*_t81*_t99 - _t136*_t6 - _t138*_t6 - _t139*_t52 - _t140*_t91 - _t141*_t93 - _t142*_t92 - _t142*_t95 - _t143*_t92 - _t143*_t95 - 0.36e2*_t144*_t97 - _t145*_t47*_t82 - _t146*_t18*_t40 - _t147*_t93 - _t148*_t72 - _t150*(_t142 + _t143) - _t36*(_hc1[31]*_t46 + _hc1[33]*_t40 + _t136 + _t138);
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = -0.16e2*_hc1[0]*_t111*_t18*_t80*_t82 - 0.8e1*_hc1[31]*_t110*_t88 - _hc1[34]*_t9 - _t102*(_hc1[31]*_t63 + _t106*_t111 - 0.2e1*_t128) - 0.3e1*_t114*_t148 - _t115*_t135*(0.8e1*_hc1[0]*_hc1[15]*_t3 - 0.4e1*_t34) - 0.3e1*_t129*_t81*_t82 - 0.3e1*_t131*_t132 - 0.2e1*_t131*_t149 - _t131*_t153*_t18*_t35 - _t139*_t140 - _t141*_t153 - _t147*_t153 - _t150*(_t125 + _t126 - 0.3e1*_t79) - _t151*_t6 - _t152*_t6 - _t154*_t92 - _t154*_t95 - _t155*_t92 - _t155*_t95 - _t36*(-_hc0[4]*params->gammac + _hc1[34]*_t40 + _t151 + _t152);
  out[34] = d4f_drs4;
#endif
}

static inline void case21_Ec_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[35];
  case21_uc_z1(p, rs, xs0, xs1, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, rs, _hc1);
  const double _t1 = cbspline(_hc0[0], 0, params);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = cbspline(_hc0[0], 0.1e1, params);
  const double _t3 = _hc1[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = cbspline(_hc0[0], 0.2e1, params);
  const double _t6 = _hc1[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = cbspline(_hc0[0], 0.3e1, params);
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = 0.3e1*_t6;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[0]*cbspline(_hc0[0], 0.4e1, params);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.2e1*_t6;
  const double _t17 = _hc0[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc0[6]*_t10;
  const double _t19 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _t20*_t9;
  const double _t22 = 0.3e1*_t21;
  const double _t23 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[9]*_t6;
  const double _t26 = 0.2e1*_t15;
  const double _t27 = _t24*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t30 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc0[15]*_t6;
  const double _t34 = _hc1[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[1]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.3e1*_t36;
  const double _t38 = _hc0[16]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[15]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _hc0[2]*_t39;
  const double _t41 = 0.3e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc0[5]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = _hc0[2]*_t6;
  const double _t44 = 0.2e1*_hc0[6];
  const double _t45 = _hc0[6]*_t16;
  const double _t46 = _t35*_t4;
  const double _t47 = _hc0[1]*_t39;
  const double _t48 = 0.2e1*_hc0[16];
  const double _t49 = _hc0[15]*_hc0[5];
  const double _t50 = _hc0[1]*_t24;
  const double _t51 = 0.2e1*_hc0[19];
  const double _t52 = _hc0[5]*_t39;
  const double _t53 = _hc0[19]*_t10;
  const double _t54 = 0.3e1*_t42;
  const double _t55 = 0.3e1*_t52;
  const double _t56 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = 0.2e1*_t32;
  const double _t58 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc1[2]*_t2;
  const double _t60 = 0.2e1*_hc0[15];
  const double _t61 = _hc0[15]*_t16;
  const double _t62 = _t58*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _hc1[2]*_t5;
  const double _t64 = _t34*_t60;
  const double _t65 = 0.4e1*_hc0[15];
  const double _t66 = _t65*_t9;
  const double _t67 = _hc0[15]*_t34;
  const double _t68 = _t35*_t60;
  const double _t69 = _t12*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = 0.3e1*_t59;
  const double _t71 = 0.3e1*_t32;
  const double _t72 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t73 = _hc0[15]*_t10;
  const double _t74 = 0.3e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _hc1[3]*_t2;
  const double _t76 = 0.3e1*_t63;
  const double _t77 = 0.6e1*_t67;
  const double _t78 = _t12*_t72;
  const double _t79 = _t35*_t74;
  const double _t80 = 0.6e1*_hc0[25];
  const double _t81 = 0.4e1*_hc0[31];
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t3;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2]*_t3 + _t4*_t6;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[2]*_t11 + _hc0[3]*_t3 + _t7*_t9;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t12 + ((_hc0[2]) * (_hc0[2]))*_t10 + 0.6e1*_hc0[2]*_t14 + 0.4e1*_hc0[3]*_t13 + _hc0[4]*_t3;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t3;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[1]*_t15 + _hc0[6]*_t3;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[2]*_t15 + _hc0[5]*_t14 + _hc0[6]*_t17 + _hc0[7]*_t3;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[2]*_t18 + _hc0[2]*_t22 + _hc0[3]*_t15 + _hc0[5]*_t19 + _hc0[7]*_t11 + _hc0[8]*_t3 + _t14*_t23;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t3 + _t24*_t6;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[1]*_t25 + _hc0[1]*_t27 + _hc0[10]*_t3 + _hc0[6]*_t26;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[10]*_t17 + _hc0[11]*_t3 + _hc0[2]*_t25 + _hc0[2]*_t27 + ((_hc0[6]) * (_hc0[6]))*_t16 + 0.4e1*_hc0[6]*_t21 + _hc0[7]*_t26 + _hc0[9]*_t14 + _t24*_t28;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t3 + _hc0[9]*_t30 + _t29*_t9;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[1]*_t31 + _hc0[10]*_t30 + _hc0[12]*_t13 + _hc0[13]*_t3 + _hc0[9]*_t18 + _hc0[9]*_t22 + _t23*_t27;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0.4e1*_hc0[12]*_t15 + _hc0[14]*_t3 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t12 + ((_hc0[9]) * (_hc0[9]))*_t10 + 0.6e1*_hc0[9]*_t27;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t3 + _hc1[1]*_t1;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[1]*_t32 + _hc0[15]*_t13 + _hc0[16]*_t3;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[15]*_t14 + _hc0[16]*_t17 + _hc0[17]*_t3 + _hc0[2]*_t32 + _hc0[2]*_t33 + _t34*_t4;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0.3e1*_hc0[1]*_t40 + _hc0[15]*_t19 + _hc0[17]*_t11 + _hc0[18]*_t3 + _hc0[2]*_t37 + _hc0[2]*_t38 + _hc0[3]*_t32 + _hc0[3]*_t33 + _t14*_t41 + _t35*_t7;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[15]*_t15 + _hc0[19]*_t3 + _hc0[5]*_t32;
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[1]*_t42 + _hc0[16]*_t15 + _hc0[19]*_t13 + _hc0[20]*_t3 + _hc0[6]*_t32 + _hc0[6]*_t33 + _t20*_t39;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[16]*_t45 + _hc0[17]*_t15 + _hc0[19]*_t14 + _hc0[19]*_t43 + _hc0[2]*_t42 + _hc0[20]*_t17 + _hc0[21]*_t3 + _hc0[5]*_t40 + _hc0[5]*_t46 + _hc0[7]*_t32 + _hc0[7]*_t33 + _t21*_t48 + _t28*_t49 + _t36*_t44 + _t44*_t47;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[15]*_t25 + _hc0[15]*_t27 + _hc0[19]*_t26 + _hc0[22]*_t3 + _hc0[9]*_t32 + _t24*_t34;
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[10]*_t32 + _hc0[10]*_t33 + _hc0[15]*_t12*_t50 + _hc0[16]*_t25 + _hc0[16]*_t27 + _hc0[19]*_t45 + _hc0[20]*_t26 + _hc0[22]*_t13 + _hc0[23]*_t3 + _hc0[9]*_t36 + _hc0[9]*_t47 + _t21*_t51 + _t35*_t50 + _t42*_t44 + _t44*_t52;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[12]*_t32 + _hc0[12]*_t33 + _hc0[15]*_t31 + _hc0[22]*_t30 + _hc0[24]*_t3 + _hc0[9]*_t53 + _hc0[9]*_t54 + _hc0[9]*_t55 + _t27*_t56 + _t29*_t35;
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_t57 + _hc0[25]*_t3 + _hc1[2]*_t1 + _t58*_t6;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[1]*_t59 + _hc0[1]*_t62 + _hc0[16]*_t57 + _hc0[16]*_t61 + _hc0[25]*_t13 + _hc0[26]*_t3 + _t36*_t60;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[1]*_hc0[16]*_t66 + ((_hc0[16]) * (_hc0[16]))*_t16 + 0.4e1*_hc0[16]*_t36 + _hc0[17]*_t57 + _hc0[17]*_t61 + _hc0[2]*_t59 + _hc0[2]*_t62 + _hc0[2]*_t64 + _hc0[25]*_t14 + _hc0[25]*_t43 + _hc0[26]*_t17 + _hc0[27]*_t3 + _t28*_t58 + _t4*_t63 + _t46*_t60;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[19]*_t57 + _hc0[19]*_t61 + _hc0[25]*_t15 + _hc0[28]*_t3 + _hc0[5]*_t59 + _hc0[5]*_t62 + _t42*_t60;
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[16]*_hc0[19]*_t16 + _hc0[20]*_t57 + _hc0[20]*_t61 + _hc0[25]*_hc0[6]*_t6 + _hc0[25]*_t21 + _hc0[26]*_t15 + _hc0[28]*_t13 + _hc0[29]*_t3 + _hc0[6]*_t59 + _hc0[6]*_t62 + _t20*_t63 + _t20*_t68 + _t20*_t69 + _t36*_t51 + _t42*_t48 + _t44*_t67 + _t47*_t51 + _t48*_t52;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = ((_hc0[19]) * (_hc0[19]))*_t16 + _hc0[19]*_hc0[5]*_t66 + 0.4e1*_hc0[19]*_t42 + _hc0[22]*_t57 + _hc0[22]*_t61 + _hc0[25]*_t25 + _hc0[25]*_t27 + _hc0[28]*_t26 + _hc0[30]*_t3 + _hc0[9]*_t59 + _hc0[9]*_t62 + _hc0[9]*_t64 + _t24*_t63 + _t24*_t68 + _t24*_t69;
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_t70 + _hc0[25]*_t71 + _hc0[25]*_t73 + _hc0[31]*_t3 + _hc1[3]*_t1 + _t34*_t74 + _t72*_t9;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[1]*_hc0[15]*_t76 + _hc0[1]*_t75 + _hc0[1]*_t78 + _hc0[1]*_t79 + _hc0[16]*_t70 + _hc0[16]*_t77 + _hc0[25]*_t37 + _hc0[25]*_t38 + 0.3e1*_hc0[25]*_t47 + _hc0[26]*_t71 + _hc0[26]*_t73 + _hc0[31]*_t13 + _hc0[32]*_t3 + _t41*_t62;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[19]*_t70 + _hc0[19]*_t77 + _hc0[25]*_t53 + _hc0[25]*_t54 + _hc0[25]*_t55 + _hc0[28]*_t71 + _hc0[28]*_t73 + _hc0[31]*_t15 + _hc0[33]*_t3 + _hc0[5]*_t75 + _hc0[5]*_t78 + _hc0[5]*_t79 + _t49*_t76 + _t56*_t62;
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t12 + ((_hc0[25]) * (_hc0[25]))*_t10 + 0.12e2*_hc0[25]*_t67 + _hc0[34]*_t3 + _hc1[4]*_t1 + _t32*_t81 + _t33*_t81 + 0.4e1*_t35*_t72 + 0.6e1*_t58*_t63 + _t59*_t80 + _t62*_t80 + _t65*_t75;
  out[34] = d4f_drs4;
#endif
}

static inline void f_case21_rest_z1_xt0(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[35];
  case21_Ec_z1(p, rs, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc0[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[16];
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[17];
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc0[18];
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[19];
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[20];
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[21];
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[22];
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[23];
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[24];
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[26];
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[27];
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[28];
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[29];
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[30];
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[32];
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[33];
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = _hc0[34];
  out[34] = d4f_drs4;
#endif
}

static inline void case21_Ex_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[5];
  case21_fx(p, xs0, _hc0);
  double _hc1[15];
  lda_x_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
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
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[0]);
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
  const double d2f_dxs02 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[0]);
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
  const double d3f_dxs03 = my_piecewise3(_t1, 0, _hc0[3]*_hc1[0]);
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = my_piecewise3(_t1, 0, _hc0[4]*_hc1[0]);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, _hc0[0]*_hc1[5]);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[5]);
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[5]);
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = my_piecewise3(_t1, 0, _hc0[3]*_hc1[5]);
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[9]);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[9]);
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[9]);
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[12]);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[12]);
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[14]);
  out[34] = d4f_drs4;
#endif
}

static inline void f_case21_z1_xt0(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[35];
  case21_Ex_z1(p, rs, xs0, 0, _hc0);
  double _hc1[35];
  case21_Ec_z1(p, rs, xs0, xs1, _hc1);
  const double _t1 = 0.1e1 - params->ax;

  const double f = _hc0[0]*_t1 + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc1[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc1[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t1 + _hc1[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc1[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc1[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc1[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t1 + _hc1[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc1[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc1[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t1 + _hc1[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc1[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14]*_t1 + _hc1[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t1 + _hc1[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc1[16];
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc1[17];
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc1[18];
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[19]*_t1 + _hc1[19];
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc1[20];
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc1[21];
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[22]*_t1 + _hc1[22];
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc1[23];
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[24]*_t1 + _hc1[24];
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1 + _hc1[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc1[26];
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc1[27];
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[28]*_t1 + _hc1[28];
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc1[29];
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[30]*_t1 + _hc1[30];
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t1 + _hc1[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc1[32];
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[33]*_t1 + _hc1[33];
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = _hc0[34]*_t1 + _hc1[34];
  out[34] = d4f_drs4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(n_s);
  const double _t6 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t7 = sqrt(sigma_ss);
  const double _t8 = _t6*_t7;
  const double _t9 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t7));
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t16 = (0.1e1 / 0.4e1)*_t15;
  const double _t17 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t27 = (0.3e1 / 0.8e1)*_t26;
  const double _t30 = _t27*_t6;
  const double _t32 = (0.1e1 / 0.2e1)*_t15;
  const double _t33 = _t32*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = (0.15e2 / 0.16e2)/pow(sigma_ss, 0.7e1 / 0.2e1);
  const double _t55 = _t54*_t6;
  const double _t57 = (0.9e1 / 0.8e1)*_t26;
  const double _t58 = _t57*_t6;
  const double _t59 = (0.3e1 / 0.4e1)*_t15*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t91 = (0.4e1 / 0.3e1)*_t7;
  const double _t92 = _t90*_t91;
  const double _t94 = (0.1e1 / 0.6e1)*_t6;
  const double _t95 = _t3*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = (0.2e1 / 0.3e1)*_t10;
  const double _t98 = _t90*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t15*_t90;
  const double _t102 = (0.1e1 / 0.3e1)*_t101;
  const double _t103 = _t10*_t90;
  const double _t104 = (0.4e1 / 0.3e1)*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = (0.1e1 / 0.2e1)*_t26;
  const double _t115 = _t113*_t90;
  const double _t116 = 0.2e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = (0.8e1 / 0.3e1)*_t7;
  const double _t134 = _t133*_t90;
  const double _t136 = (0.1e1 / 0.3e1)*_t6;
  const double _t137 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t139 = (0.28e2 / 0.9e1)*_t7;
  const double _t140 = _t137*_t139;
  const double _t141 = (0.2e1 / 0.9e1)*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t136*_t3;
  const double _t151 = (0.14e2 / 0.9e1)*_t10;
  const double _t152 = _t137*_t151;
  const double _t153 = _t141*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = (0.2e1 / 0.3e1)*_t101;
  const double _t165 = (0.8e1 / 0.3e1)*_t103;
  const double _t166 = (0.7e1 / 0.9e1)*_t15;
  const double _t167 = _t137*_t166;
  const double _t170 = (0.28e2 / 0.9e1)*_t10;
  const double _t171 = _t137*_t170;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = (0.28e2 / 0.3e1)*_t7;
  const double _t181 = _t137*_t180;
  const double _t182 = (0.2e1 / 0.3e1)*_t90;
  const double _t184 = 0.4e1*_t90;
  const double _t185 = _t184*_t7;
  const double _t187 = _t4*_t6;
  const double _t188 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t189 = (0.280e3 / 0.27e2)*_t7;
  const double _t190 = _t188*_t189;
  const double _t192 = (0.14e2 / 0.27e2)*_t137;
  const double _t193 = (0.56e2 / 0.9e1)*_t137;
  const double _t194 = _t193*_t7;
  const double _t195 = _t3*_t90;
  const double _t196 = (0.4e1 / 0.9e1)*_t195;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = (0.14e2 / 0.3e1)*_t10;
  const double _t224 = _t137*_t223;
  const double _t225 = (0.2e1 / 0.3e1)*_t195;
  const double _t226 = (0.140e3 / 0.27e2)*_t10;
  const double _t227 = _t188*_t226;
  const double _t228 = _t192*_t3;
  const double _t242 = (0.1120e4 / 0.27e2)*_t7;
  const double _t243 = _t188*_t242;
  const double _t244 = (0.56e2 / 0.27e2)*_t137;
  const double _t245 = (0.224e3 / 0.9e1)*_t137;
  const double _t246 = _t245*_t7;
  const double _t247 = (0.16e2 / 0.9e1)*_t195;
  const double _t248 = (0.16e2 / 0.3e1)*_t7*_t90;
  const double _t249 = (0.2e1 / 0.3e1)*_t3*_t6;
  const double _t250 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t251 = (0.3640e4 / 0.81e2)*_t250;
  const double _t252 = (0.280e3 / 0.9e1)*_t188;
#endif
  double _hc0[35];
  f_case21_rest_z1_xt0(p, _t5, _t8, _t8, _hc0);
  double _hc1[35];
  f_case21_z1_xt0(p, _t5, _t8, _t8, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _hc0[5]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc1[1]*_t6;
  const double _t19 = _hc0[6]*_t12;
  const double _t20 = _hc0[2]*_t12 + _t19;
  const double _t21 = _hc0[9]*_t12 + _t19;
  const double _t22 = _hc1[6]*_t12;
  const double _t23 = _hc1[2]*_t12 + _t22;
  const double _t24 = _hc1[9]*_t12 + _t22;
  const double _t25 = _hc0[1]*_t17 + _hc0[5]*_t17 - _hc1[5]*_t17 - _t12*_t20 - _t12*_t21 + _t12*_t23 + _t12*_t24 - _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[1]*_t6;
  const double _t29 = _t27*_t28;
  const double _t31 = _hc0[5]*_t30;
  const double _t34 = _t23*_t33;
  const double _t35 = _t24*_t33;
  const double _t36 = _hc0[7]*_t12;
  const double _t37 = _hc0[3]*_t12 + _t36;
  const double _t38 = _hc0[10]*_t12;
  const double _t39 = _t36 + _t38;
  const double _t40 = _hc0[6]*_t17 - 0.1e1 / 0.2e1*_t10*_t39*_t6;
  const double _t41 = -_hc0[2]*_t17 + (0.1e1 / 0.2e1)*_t10*_t37*_t6 - _t40;
  const double _t42 = _t12*_t41;
  const double _t43 = _hc0[12]*_t12 + _t38;
  const double _t44 = -_hc0[9]*_t17 + (0.1e1 / 0.2e1)*_t10*_t43*_t6 - _t40;
  const double _t45 = _t12*_t44;
  const double _t46 = _hc1[7]*_t12;
  const double _t47 = _hc1[3]*_t12 + _t46;
  const double _t48 = _hc1[10]*_t12;
  const double _t49 = _t46 + _t48;
  const double _t50 = _hc1[6]*_t17 - 0.1e1 / 0.2e1*_t10*_t49*_t6;
  const double _t51 = -_hc1[2]*_t17 + (0.1e1 / 0.2e1)*_t10*_t47*_t6 - _t50;
  const double _t52 = _hc1[12]*_t12 + _t48;
  const double _t53 = -_hc1[9]*_t17 + (0.1e1 / 0.2e1)*_t10*_t52*_t6 - _t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t20*_t6;
  const double _t60 = _hc0[8]*_t12;
  const double _t61 = _hc0[4]*_t12 + _t60;
  const double _t62 = _hc0[11]*_t12;
  const double _t63 = _t60 + _t62;
  const double _t64 = _hc0[7]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t63;
  const double _t65 = -_hc0[3]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t61 - _t64;
  const double _t66 = _hc0[13]*_t12;
  const double _t67 = _t62 + _t66;
  const double _t68 = _hc0[10]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t67;
  const double _t69 = -_t64 - _t68;
  const double _t70 = _hc0[6]*_t30 + _t12*_t69 - _t33*_t39;
  const double _t71 = _hc0[2]*_t30 + _t12*_t65 - _t33*_t37 + _t70;
  const double _t72 = _hc0[14]*_t12 + _t66;
  const double _t73 = -_hc0[12]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t72 - _t68;
  const double _t74 = _hc0[9]*_t30 + _t12*_t73 - _t33*_t43 + _t70;
  const double _t75 = _hc1[8]*_t12;
  const double _t76 = _hc1[4]*_t12 + _t75;
  const double _t77 = _hc1[11]*_t12;
  const double _t78 = _t75 + _t77;
  const double _t79 = _hc1[7]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t78;
  const double _t80 = -_hc1[3]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t76 - _t79;
  const double _t81 = _hc1[13]*_t12;
  const double _t82 = _t77 + _t81;
  const double _t83 = _hc1[10]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t82;
  const double _t84 = -_t79 - _t83;
  const double _t85 = _hc1[6]*_t30 + _t12*_t84 - _t33*_t49;
  const double _t86 = _hc1[2]*_t30 + _t12*_t80 - _t33*_t47 + _t85;
  const double _t87 = _hc1[14]*_t12 + _t81;
  const double _t88 = -_hc1[12]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t87 - _t83;
  const double _t89 = _hc1[9]*_t30 + _t12*_t88 - _t33*_t52 + _t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = _hc1[1]*_t90;
  const double _t96 = _hc1[15]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _hc0[16]*_t12 + _hc0[19]*_t12;
  const double _t100 = _hc1[16]*_t12 + _hc1[19]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[20]*_t12;
  const double _t106 = _hc0[17]*_t12 + _t105;
  const double _t107 = _hc0[22]*_t12 + _t105;
  const double _t108 = -_hc0[16]*_t17 - _hc0[19]*_t17 + (0.1e1 / 0.2e1)*_t10*_t106*_t6 + (0.1e1 / 0.2e1)*_t10*_t107*_t6;
  const double _t109 = _hc1[20]*_t12;
  const double _t110 = _hc1[17]*_t12 + _t109;
  const double _t111 = _hc1[22]*_t12 + _t109;
  const double _t112 = -_hc1[16]*_t17 - _hc1[19]*_t17 + (0.1e1 / 0.2e1)*_t10*_t110*_t6 + (0.1e1 / 0.2e1)*_t10*_t111*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _hc0[1]*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc0[21]*_t12;
  const double _t118 = _hc0[18]*_t12 + _t117;
  const double _t119 = _hc0[23]*_t12;
  const double _t120 = _t117 + _t119;
  const double _t121 = _hc0[20]*_t17 - 0.1e1 / 0.2e1*_t10*_t120*_t6;
  const double _t122 = -_hc0[17]*_t17 + (0.1e1 / 0.2e1)*_t10*_t118*_t6 - _t121;
  const double _t123 = _hc0[24]*_t12 + _t119;
  const double _t124 = -_hc0[22]*_t17 + (0.1e1 / 0.2e1)*_t10*_t123*_t6 - _t121;
  const double _t125 = _hc1[21]*_t12;
  const double _t126 = _hc1[18]*_t12 + _t125;
  const double _t127 = _hc1[23]*_t12;
  const double _t128 = _t125 + _t127;
  const double _t129 = _hc1[20]*_t17 - 0.1e1 / 0.2e1*_t10*_t128*_t6;
  const double _t130 = -_hc1[17]*_t17 + (0.1e1 / 0.2e1)*_t10*_t126*_t6 - _t129;
  const double _t131 = _hc1[24]*_t12 + _t127;
  const double _t132 = -_hc1[22]*_t17 + (0.1e1 / 0.2e1)*_t10*_t131*_t6 - _t129;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc0[15]*_t3;
  const double _t138 = _hc0[1]*_t137;
  const double _t142 = _hc0[6]*_t92;
  const double _t143 = -_hc0[16]*_t95 - _hc0[2]*_t92 - _t142;
  const double _t144 = -_hc0[19]*_t95 - _hc0[9]*_t92 - _t142;
  const double _t145 = _hc1[6]*_t92;
  const double _t146 = -_hc1[16]*_t95 - _hc1[2]*_t92 - _t145;
  const double _t147 = -_hc1[19]*_t95 - _hc1[9]*_t92 - _t145;
  const double _t148 = -_hc0[16]*_t92 - _hc0[19]*_t92 - _hc0[25]*_t95;
  const double _t149 = -_hc1[16]*_t92 - _hc1[19]*_t92 - _hc1[25]*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc0[6]*_t98 + _t39*_t92;
  const double _t155 = -_hc0[2]*_t98 - _t106*_t95 - _t154 - _t37*_t92;
  const double _t156 = -_hc0[9]*_t98 - _t107*_t95 - _t154 - _t43*_t92;
  const double _t157 = _hc1[6]*_t98 + _t49*_t92;
  const double _t158 = -_hc1[2]*_t98 - _t110*_t95 - _t157 - _t47*_t92;
  const double _t159 = -_hc1[9]*_t98 - _t111*_t95 - _t157 - _t52*_t92;
  const double _t160 = _hc0[26]*_t12 + _hc0[28]*_t12;
  const double _t161 = -_hc0[16]*_t98 - _hc0[19]*_t98 - _t106*_t92 - _t107*_t92 - _t160*_t95;
  const double _t162 = _hc1[26]*_t12 + _hc1[28]*_t12;
  const double _t163 = -_hc1[16]*_t98 - _hc1[19]*_t98 - _t110*_t92 - _t111*_t92 - _t162*_t95;
  const double _t168 = _hc1[1]*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t169 = _t137*_t20;
  const double _t172 = -0.1e1 / 0.3e1*_hc0[6]*_t15*_t90 + _t104*_t39 + _t69*_t92;
  const double _t173 = -0.1e1 / 0.3e1*_hc1[6]*_t15*_t90 + _t104*_t49 + _t84*_t92;
  const double _t174 = _hc0[29]*_t12;
  const double _t175 = _hc0[27]*_t12 + _t174;
  const double _t176 = _hc0[30]*_t12 + _t174;
  const double _t177 = _hc1[29]*_t12;
  const double _t178 = _hc1[27]*_t12 + _t177;
  const double _t179 = _hc1[30]*_t12 + _t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _t143*_t7;
  const double _t186 = _t146*_t7;
  const double _t191 = _hc1[1]*_t188;
  const double _t197 = _hc0[7]*_t92;
  const double _t198 = -_hc0[17]*_t95 - _hc0[3]*_t92 - _t197;
  const double _t199 = _hc0[20]*_t92;
  const double _t200 = -_hc0[17]*_t92 - _hc0[26]*_t95 - _t199;
  const double _t201 = _hc0[10]*_t92;
  const double _t202 = -_hc0[20]*_t95 - _t197 - _t201;
  const double _t203 = _hc0[6]*_t140 - _t202*_t92;
  const double _t204 = _hc0[16]*_t153 + _hc0[2]*_t140 - _t198*_t92 - _t200*_t95 + _t203;
  const double _t205 = -_hc0[12]*_t92 - _hc0[22]*_t95 - _t201;
  const double _t206 = -_hc0[22]*_t92 - _hc0[28]*_t95 - _t199;
  const double _t207 = _hc0[19]*_t153 + _hc0[9]*_t140 + _t203 - _t205*_t92 - _t206*_t95;
  const double _t208 = _hc1[7]*_t92;
  const double _t209 = -_hc1[17]*_t95 - _hc1[3]*_t92 - _t208;
  const double _t210 = _hc1[20]*_t92;
  const double _t211 = -_hc1[17]*_t92 - _hc1[26]*_t95 - _t210;
  const double _t212 = _hc1[10]*_t92;
  const double _t213 = -_hc1[20]*_t95 - _t208 - _t212;
  const double _t214 = _hc1[6]*_t140 - _t213*_t92;
  const double _t215 = _hc1[16]*_t153 + _hc1[2]*_t140 - _t209*_t92 - _t211*_t95 + _t214;
  const double _t216 = -_hc1[12]*_t92 - _hc1[22]*_t95 - _t212;
  const double _t217 = -_hc1[22]*_t92 - _hc1[28]*_t95 - _t210;
  const double _t218 = _hc1[19]*_t153 + _hc1[9]*_t140 + _t214 - _t216*_t92 - _t217*_t95;
  const double _t219 = -_hc0[26]*_t92 - _hc0[28]*_t92 - _hc0[31]*_t95;
  const double _t220 = _hc0[16]*_t140 + _hc0[19]*_t140 + _hc0[25]*_t153 - _t200*_t92 - _t206*_t92 - _t219*_t95;
  const double _t221 = -_hc1[26]*_t92 - _hc1[28]*_t92 - _hc1[31]*_t95;
  const double _t222 = _hc1[16]*_t140 + _hc1[19]*_t140 + _hc1[25]*_t153 - _t211*_t92 - _t217*_t92 - _t221*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc0[7]*_t98 + _t63*_t92;
  const double _t230 = _hc0[20]*_t98 + _t120*_t92;
  const double _t231 = -_hc0[17]*_t98 - _t118*_t92 - _t175*_t95 - _t230;
  const double _t232 = _hc0[10]*_t98 + _t67*_t92;
  const double _t233 = _hc0[6]*_t152 + _t140*_t39 - _t202*_t98 - _t92*(-_t120*_t95 - _t229 - _t232);
  const double _t234 = -_hc0[22]*_t98 - _t123*_t92 - _t176*_t95 - _t230;
  const double _t235 = _hc1[7]*_t98 + _t78*_t92;
  const double _t236 = _hc1[20]*_t98 + _t128*_t92;
  const double _t237 = -_hc1[17]*_t98 - _t126*_t92 - _t178*_t95 - _t236;
  const double _t238 = _hc1[10]*_t98 + _t82*_t92;
  const double _t239 = _hc1[6]*_t152 + _t140*_t49 - _t213*_t98 - _t92*(-_t128*_t95 - _t235 - _t238);
  const double _t240 = -_hc1[22]*_t98 - _t131*_t92 - _t179*_t95 - _t236;
  const double _t241 = _hc0[1]*_t7;
  const double _t253 = _hc0[8]*_t92;
  const double _t254 = _hc0[21]*_t92;
  const double _t255 = -_hc0[18]*_t92 - _hc0[27]*_t95 - _t254;
  const double _t256 = _hc0[11]*_t92;
  const double _t257 = _hc0[7]*_t140 - _t92*(-_hc0[21]*_t95 - _t253 - _t256);
  const double _t258 = _hc0[29]*_t92;
  const double _t259 = -_hc0[27]*_t92 - _hc0[32]*_t95 - _t258;
  const double _t260 = _hc0[23]*_t92;
  const double _t261 = -_hc0[29]*_t95 - _t254 - _t260;
  const double _t262 = _hc0[20]*_t140 - _t261*_t92;
  const double _t263 = _hc0[17]*_t140 + _hc0[26]*_t153 - _t255*_t92 - _t259*_t95 + _t262;
  const double _t264 = _hc0[13]*_t92;
  const double _t265 = _hc0[10]*_t140 - _t92*(-_hc0[23]*_t95 - _t256 - _t264);
  const double _t266 = _hc0[6]*_t190 - 0.56e2 / 0.9e1*_t137*_t202*_t7 + _t92*(_hc0[20]*_t153 + _t257 - _t261*_t95 + _t265);
  const double _t267 = -_hc0[24]*_t92 - _hc0[30]*_t95 - _t260;
  const double _t268 = -_hc0[30]*_t92 - _hc0[33]*_t95 - _t258;
  const double _t269 = _hc0[22]*_t140 + _hc0[28]*_t153 + _t262 - _t267*_t92 - _t268*_t95;
  const double _t270 = _hc1[8]*_t92;
  const double _t271 = _hc1[21]*_t92;
  const double _t272 = -_hc1[18]*_t92 - _hc1[27]*_t95 - _t271;
  const double _t273 = _hc1[11]*_t92;
  const double _t274 = _hc1[7]*_t140 - _t92*(-_hc1[21]*_t95 - _t270 - _t273);
  const double _t275 = _hc1[29]*_t92;
  const double _t276 = -_hc1[27]*_t92 - _hc1[32]*_t95 - _t275;
  const double _t277 = _hc1[23]*_t92;
  const double _t278 = -_hc1[29]*_t95 - _t271 - _t277;
  const double _t279 = _hc1[20]*_t140 - _t278*_t92;
  const double _t280 = _hc1[17]*_t140 + _hc1[26]*_t153 - _t272*_t92 - _t276*_t95 + _t279;
  const double _t281 = _hc1[13]*_t92;
  const double _t282 = _hc1[10]*_t140 - _t92*(-_hc1[23]*_t95 - _t273 - _t281);
  const double _t283 = _hc1[6]*_t190 - 0.56e2 / 0.9e1*_t137*_t213*_t7 + _t92*(_hc1[20]*_t153 + _t274 - _t278*_t95 + _t282);
  const double _t284 = -_hc1[24]*_t92 - _hc1[30]*_t95 - _t277;
  const double _t285 = -_hc1[30]*_t92 - _hc1[33]*_t95 - _t275;
  const double _t286 = _hc1[22]*_t140 + _hc1[28]*_t153 + _t279 - _t284*_t92 - _t285*_t95;
#endif

  const double f = my_piecewise3(_t9, 0, n_s*(-_hc0[0] + _hc1[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t9, 0, n_s*((0.1e1 / 0.2e1)*_hc1[1]*_t10*_t6 + (0.1e1 / 0.2e1)*_hc1[5]*_t10*_t6 - _t13 - _t14));
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t9, 0, _t25*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t9, 0, n_s*((0.3e1 / 0.8e1)*_hc1[1]*_t26*_t6 + (0.3e1 / 0.8e1)*_hc1[5]*_t26*_t6 + (0.1e1 / 0.2e1)*_t10*_t51*_t6 + (0.1e1 / 0.2e1)*_t10*_t53*_t6 + (0.1e1 / 0.2e1)*_t15*_t20*_t6 + (0.1e1 / 0.2e1)*_t15*_t21*_t6 - _t29 - _t31 - _t34 - _t35 - _t42 - _t45));
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t9, 0, n_s*(_hc0[5]*_t55 - _hc1[5]*_t55 - _t12*_t71 - _t12*_t74 + _t12*_t86 + _t12*_t89 - _t18*_t54 - _t21*_t58 + _t23*_t58 + _t24*_t58 + _t28*_t54 + _t41*_t59 + _t44*_t59 - _t51*_t59 - _t53*_t59 - _t56*_t57));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t9, 0, -_hc0[0] + _hc1[0] + n_s*(_hc0[1]*_t92 + _hc0[15]*_t95 + _hc0[5]*_t92 - _hc1[5]*_t92 - _t91*_t93 - _t94*_t96));
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t9, 0, _hc1[5]*_t12 + _t11*_t18 - _t13 - _t14 + n_s*(_hc0[1]*_t98 + _hc0[5]*_t98 - _hc1[5]*_t98 - _t100*_t95 + _t20*_t92 + _t21*_t92 - _t23*_t92 - _t24*_t92 - _t93*_t97 + _t95*_t99));
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t9, 0, _t25 + n_s*(-_hc0[1]*_t102 - _hc0[5]*_t102 + (0.1e1 / 0.3e1)*_hc1[1]*_t15*_t90 + (0.1e1 / 0.3e1)*_hc1[5]*_t15*_t90 + (0.1e1 / 0.6e1)*_t1*_t108*_t2*_t6 + (0.4e1 / 0.3e1)*_t10*_t20*_t90 + (0.4e1 / 0.3e1)*_t10*_t21*_t90 - _t104*_t23 - _t104*_t24 - _t112*_t95 + (0.4e1 / 0.3e1)*_t41*_t7*_t90 + (0.4e1 / 0.3e1)*_t44*_t7*_t90 - _t51*_t92 - _t53*_t92));
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t9, 0, _hc1[5]*_t30 + _t12*_t51 + _t12*_t53 + _t18*_t27 + _t21*_t33 - _t29 - _t31 + _t32*_t56 - _t34 - _t35 - _t42 - _t45 + n_s*(_hc0[5]*_t115 - _hc1[5]*_t115 - _t101*_t20 - _t101*_t21 + _t101*_t23 + _t101*_t24 + _t113*_t114 - _t113*_t93 + _t116*_t41 + _t116*_t44 - _t116*_t51 - _t116*_t53 + _t71*_t92 + _t74*_t92 - _t86*_t92 - _t89*_t92 + _t95*(_hc0[16]*_t30 + _hc0[19]*_t30 - _t106*_t33 - _t107*_t33 + _t12*_t122 + _t12*_t124) - _t95*(_hc1[16]*_t30 + _hc1[19]*_t30 - _t110*_t33 - _t111*_t33 + _t12*_t130 + _t12*_t132)));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t9, 0, _hc0[5]*_t134 - _hc1[5]*_t134 + _t114*_t133 - _t133*_t93 + _t135*_t136 - _t136*_t96 + n_s*(-_hc0[5]*_t140 + (0.28e2 / 0.9e1)*_hc1[1]*_t137*_t7 + (0.2e1 / 0.9e1)*_hc1[15]*_t1*_t2*_t90 + (0.28e2 / 0.9e1)*_hc1[5]*_t137*_t7 + (0.1e1 / 0.6e1)*_t1*_t148*_t2*_t6 - _t135*_t141 - _t138*_t139 + (0.4e1 / 0.3e1)*_t143*_t7*_t90 + (0.4e1 / 0.3e1)*_t144*_t7*_t90 - _t146*_t92 - _t147*_t92 - _t149*_t95));
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t9, 0, _hc0[1]*_t104 + _hc0[5]*_t104 - _hc1[5]*_t104 - 0.4e1 / 0.3e1*_t10*_t93 - _t100*_t150 + _t134*_t20 + _t134*_t21 - _t134*_t23 - _t134*_t24 + _t150*_t99 + n_s*(-_hc0[5]*_t152 + (0.14e2 / 0.9e1)*_hc1[1]*_t10*_t137 + (0.14e2 / 0.9e1)*_hc1[5]*_t10*_t137 + (0.2e1 / 0.9e1)*_t1*_t100*_t2*_t90 + (0.1e1 / 0.6e1)*_t1*_t161*_t2*_t6 + (0.2e1 / 0.3e1)*_t10*_t143*_t90 + (0.2e1 / 0.3e1)*_t10*_t144*_t90 + (0.28e2 / 0.9e1)*_t137*_t23*_t7 + (0.28e2 / 0.9e1)*_t137*_t24*_t7 - _t138*_t151 - _t140*_t20 - _t140*_t21 - _t146*_t98 - _t147*_t98 - _t153*_t99 + (0.4e1 / 0.3e1)*_t155*_t7*_t90 + (0.4e1 / 0.3e1)*_t156*_t7*_t90 - _t158*_t92 - _t159*_t92 - _t163*_t95));
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t9, 0, -_hc0[1]*_t164 - _hc0[5]*_t164 + _hc1[1]*_t164 + _hc1[5]*_t164 + _t108*_t150 - _t112*_t150 + _t134*_t41 + _t134*_t44 - _t134*_t51 - _t134*_t53 + _t165*_t20 + _t165*_t21 - _t165*_t23 - _t165*_t24 + n_s*(_hc0[5]*_t167 - _hc1[5]*_t167 - _t102*_t143 - _t102*_t144 + _t102*_t146 + _t102*_t147 + _t104*_t155 + _t104*_t156 - _t104*_t158 - _t104*_t159 - _t108*_t153 + _t112*_t153 + _t138*_t166 - _t140*_t41 - _t140*_t44 + _t140*_t51 + _t140*_t53 - _t166*_t168 - _t169*_t170 - _t171*_t21 + _t171*_t23 + _t171*_t24 + _t92*((0.1e1 / 0.3e1)*_hc0[2]*_t15*_t90 - _t104*_t37 - _t122*_t95 - _t172 - _t65*_t92) + _t92*((0.1e1 / 0.3e1)*_hc0[9]*_t15*_t90 - _t104*_t43 - _t124*_t95 - _t172 - _t73*_t92) - _t92*((0.1e1 / 0.3e1)*_hc1[2]*_t15*_t90 - _t104*_t47 - _t130*_t95 - _t173 - _t80*_t92) - _t92*((0.1e1 / 0.3e1)*_hc1[9]*_t15*_t90 - _t104*_t52 - _t132*_t95 - _t173 - _t88*_t92) + _t95*((0.1e1 / 0.3e1)*_hc0[16]*_t15*_t90 + (0.1e1 / 0.3e1)*_hc0[19]*_t15*_t90 - _t104*_t106 - _t104*_t107 - _t122*_t92 - _t124*_t92 - _t95*(-_hc0[26]*_t17 - _hc0[28]*_t17 + (0.1e1 / 0.2e1)*_t10*_t175*_t6 + (0.1e1 / 0.2e1)*_t10*_t176*_t6)) - _t95*((0.1e1 / 0.3e1)*_hc1[16]*_t15*_t90 + (0.1e1 / 0.3e1)*_hc1[19]*_t15*_t90 - _t104*_t110 - _t104*_t111 - _t130*_t92 - _t132*_t92 - _t95*(-_hc1[26]*_t17 - _hc1[28]*_t17 + (0.1e1 / 0.2e1)*_t10*_t178*_t6 + (0.1e1 / 0.2e1)*_t10*_t179*_t6))));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t9, 0, -_hc0[5]*_t181 + _hc1[5]*_t181 - _t135*_t182 - _t138*_t180 + _t144*_t185 - _t147*_t185 + _t148*_t187 - _t149*_t187 + _t168*_t180 + _t182*_t96 + _t183*_t184 - _t184*_t186 + n_s*(_hc0[1]*_t190 + _hc0[5]*_t190 - _hc1[5]*_t190 + _t135*_t192 - _t144*_t194 + _t146*_t194 + _t147*_t194 - _t148*_t196 + _t149*_t196 - _t183*_t193 - _t189*_t191 - _t192*_t96 + _t204*_t92 + _t207*_t92 - _t215*_t92 - _t218*_t92 + _t220*_t95 - _t222*_t95));
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t9, 0, -_hc0[5]*_t224 + _hc1[5]*_t224 + _t100*_t225 + _t116*_t143 + _t116*_t144 - _t116*_t146 - _t116*_t147 - _t138*_t223 + _t155*_t185 + _t156*_t185 - _t158*_t185 - _t159*_t185 + _t161*_t187 - _t163*_t187 + _t168*_t223 - _t169*_t180 - _t181*_t21 + _t181*_t23 + _t181*_t24 - _t225*_t99 + n_s*(_hc0[1]*_t227 + _hc0[5]*_t227 - _hc1[5]*_t227 - _t100*_t228 - _t143*_t171 - _t144*_t171 + _t146*_t171 + _t147*_t171 - _t155*_t194 - _t156*_t194 + _t158*_t194 + _t159*_t194 - _t161*_t196 + _t163*_t196 + _t190*_t20 + _t190*_t21 - _t190*_t23 - _t190*_t24 - _t191*_t226 + _t204*_t98 + _t207*_t98 - _t215*_t98 - _t218*_t98 + _t228*_t99 + _t92*(_hc0[2]*_t152 + _t106*_t153 + _t140*_t37 - _t198*_t98 - _t231*_t95 + _t233 - _t92*(-_hc0[3]*_t98 - _t118*_t95 - _t229 - _t61*_t92)) + _t92*(_hc0[9]*_t152 + _t107*_t153 + _t140*_t43 - _t205*_t98 + _t233 - _t234*_t95 - _t92*(-_hc0[12]*_t98 - _t123*_t95 - _t232 - _t72*_t92)) - _t92*(_hc1[2]*_t152 + _t110*_t153 + _t140*_t47 - _t209*_t98 - _t237*_t95 + _t239 - _t92*(-_hc1[3]*_t98 - _t126*_t95 - _t235 - _t76*_t92)) - _t92*(_hc1[9]*_t152 + _t111*_t153 + _t140*_t52 - _t216*_t98 + _t239 - _t240*_t95 - _t92*(-_hc1[12]*_t98 - _t131*_t95 - _t238 - _t87*_t92)) + _t95*(_hc0[16]*_t152 + _hc0[19]*_t152 + _t106*_t140 + _t107*_t140 + _t153*_t160 - _t200*_t98 - _t206*_t98 - _t231*_t92 - _t234*_t92 - _t95*(-_hc0[26]*_t98 - _hc0[28]*_t98 - _t175*_t92 - _t176*_t92 - _t95*(_hc0[32]*_t12 + _hc0[33]*_t12))) - _t95*(_hc1[16]*_t152 + _hc1[19]*_t152 + _t110*_t140 + _t111*_t140 + _t153*_t162 - _t211*_t98 - _t217*_t98 - _t237*_t92 - _t240*_t92 - _t95*(-_hc1[26]*_t98 - _hc1[28]*_t98 - _t178*_t92 - _t179*_t92 - _t95*(_hc1[32]*_t12 + _hc1[33]*_t12)))));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t9, 0, _hc0[5]*_t243 - _hc1[5]*_t243 + _t135*_t244 - _t144*_t246 + _t147*_t246 - _t148*_t247 + _t149*_t247 - _t183*_t245 + _t186*_t245 + (0.1120e4 / 0.27e2)*_t188*_t241 - _t191*_t242 + _t204*_t248 + _t207*_t248 - _t215*_t248 - _t218*_t248 + _t220*_t249 - _t222*_t249 - _t244*_t96 + n_s*(-_hc0[5]*_t251*_t7 + (0.3640e4 / 0.81e2)*_hc1[1]*_t250*_t7 + (0.140e3 / 0.81e2)*_hc1[15]*_t1*_t188*_t2 + (0.3640e4 / 0.81e2)*_hc1[5]*_t250*_t7 + (0.14e2 / 0.9e1)*_t1*_t137*_t148*_t2 + (0.2e1 / 0.3e1)*_t1*_t2*_t222*_t90 + (0.1e1 / 0.6e1)*_t1*_t2*_t6*(-_hc0[16]*_t190 - _hc0[19]*_t190 - _hc0[25]*_t228 + (0.4e1 / 0.9e1)*_t1*_t2*_t219*_t90 + (0.56e2 / 0.9e1)*_t137*_t200*_t7 + (0.56e2 / 0.9e1)*_t137*_t206*_t7 - _t263*_t92 - _t269*_t92 - _t95*(_hc0[26]*_t140 + _hc0[28]*_t140 + _hc0[31]*_t153 - _t259*_t92 - _t268*_t92 - _t95*(-_hc0[32]*_t92 - _hc0[33]*_t92 - _hc0[34]*_t95))) - 0.140e3 / 0.81e2*_t135*_t188 - 0.14e2 / 0.9e1*_t137*_t149*_t3 + (0.28e2 / 0.3e1)*_t137*_t215*_t7 + (0.28e2 / 0.3e1)*_t137*_t218*_t7 + (0.280e3 / 0.9e1)*_t143*_t188*_t7 + (0.280e3 / 0.9e1)*_t144*_t188*_t7 - _t147*_t252*_t7 - _t181*_t204 - _t181*_t207 - _t186*_t252 - _t220*_t225 - _t241*_t251 + (0.4e1 / 0.3e1)*_t7*_t90*(-_hc0[16]*_t228 - _hc0[2]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t200*_t90 + (0.56e2 / 0.9e1)*_t137*_t198*_t7 - _t263*_t95 - _t266 - _t92*(_hc0[17]*_t153 + _hc0[3]*_t140 - _t255*_t95 + _t257 - _t92*(-_hc0[18]*_t95 - _hc0[4]*_t92 - _t253))) + (0.4e1 / 0.3e1)*_t7*_t90*(-_hc0[19]*_t228 - _hc0[9]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t206*_t90 + (0.56e2 / 0.9e1)*_t137*_t205*_t7 - _t266 - _t269*_t95 - _t92*(_hc0[12]*_t140 + _hc0[22]*_t153 + _t265 - _t267*_t95 - _t92*(-_hc0[14]*_t92 - _hc0[24]*_t95 - _t264))) - _t92*(-_hc1[16]*_t228 - _hc1[2]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t211*_t90 + (0.56e2 / 0.9e1)*_t137*_t209*_t7 - _t280*_t95 - _t283 - _t92*(_hc1[17]*_t153 + _hc1[3]*_t140 - _t272*_t95 + _t274 - _t92*(-_hc1[18]*_t95 - _hc1[4]*_t92 - _t270))) - _t92*(-_hc1[19]*_t228 - _hc1[9]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t217*_t90 + (0.56e2 / 0.9e1)*_t137*_t216*_t7 - _t283 - _t286*_t95 - _t92*(_hc1[12]*_t140 + _hc1[22]*_t153 + _t282 - _t284*_t95 - _t92*(-_hc1[14]*_t92 - _hc1[24]*_t95 - _t281))) - _t95*(-_hc1[16]*_t190 - _hc1[19]*_t190 - _hc1[25]*_t228 + (0.4e1 / 0.9e1)*_t1*_t2*_t221*_t90 + (0.56e2 / 0.9e1)*_t137*_t211*_t7 + (0.56e2 / 0.9e1)*_t137*_t217*_t7 - _t280*_t92 - _t286*_t92 - _t95*(_hc1[26]*_t140 + _hc1[28]*_t140 + _hc1[31]*_t153 - _t276*_t92 - _t285*_t92 - _t95*(-_hc1[32]*_t92 - _hc1[33]*_t92 - _hc1[34]*_t95)))));
  out[14] = d4f_dn_s4;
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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na));
  double _hc1[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc1);

  const double zk = (0.2e1*_hc0[0] + _hc1[0]*na*cbspline(-_t2/(_hc1[0]*params->gammac - _t2), 0, params))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = _t1*_t4*gaa;
  const double _t6 = (0.1e1 / 0.48e2)/(na * na * POW_1_3(na));
  const double _t7 = _t5*_t6;
  const double _t14 = (0.1e1 / (na * na * na * POW_1_3(na)));
  double _hc1[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3, _hc1);
  const double _t8 = _hc1[0]*params->gammac - _t7;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = -_t7*_t9;
  const double _t11 = cbspline(_t10, 0, params);
  const double _t12 = _hc1[0]*_t11;
  const double _t13 = (0.1e1 / 0.6e1)*_hc1[1];
  const double _t15 = (0.1e1 / (_t8 * _t8));
  const double _t16 = _hc1[0]*na*cbspline(_t10, 0.1e1, params);

  const double zk = (0.2e1*_hc0[0] + _t12*na)/na;
  const double dF_dna = _hc0[5] - _t11*_t13*_t3 + _t12 + _t16*((0.7e1 / 0.144e3)*_t1*_t14*_t4*_t9*gaa - _t15*_t7*(_t13*_t2*params->gammac/(na * POW_1_3(na)) - 0.7e1 / 0.144e3*_t14*_t5));
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t16*(-_t1*_t4*_t6*_t9 - 0.1e1 / 0.768e3*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t15*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = _t1*_t4;
  const double _t6 = _t5*gaa;
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t8 = (0.1e1 / 0.48e2)*_t7;
  const double _t9 = _t6*_t8;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t18 = _t17*_t6;
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = _t2*params->gammac;
  const double _t21 = _t19*_t20;
  const double _t30 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = M_CBRT3;
  const double _t32 = (M_CBRTPI * M_CBRTPI);
  const double _t39 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  double _hc1[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3, _hc1);
  const double _t10 = _hc1[0]*params->gammac - _t9;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = -_t11*_t9;
  const double _t13 = cbspline(_t12, 0, params);
  const double _t14 = _hc1[0]*_t13;
  const double _t15 = (0.1e1 / 0.6e1)*_hc1[1];
  const double _t16 = _t15*_t3;
  const double _t22 = _t15*_t21 - 0.7e1 / 0.144e3*_t18;
  const double _t23 = (0.1e1 / (_t10 * _t10));
  const double _t24 = _t23*_t9;
  const double _t25 = (0.7e1 / 0.144e3)*_t1*_t11*_t17*_t4*gaa - _t22*_t24;
  const double _t26 = cbspline(_t12, 0.1e1, params);
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t11*_t5;
  const double _t33 = _t23*_t31*_t32;
  const double _t34 = _t30*_t33;
  const double _t35 = -_t29*_t8 - 0.1e1 / 0.768e3*_t34*gaa;
  const double _t36 = _t27*_t35;
  const double _t37 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/_t32;
  const double _t38 = _hc1[0]*na*cbspline(_t12, 0.2e1, params);
  const double _t40 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t41 = _hc1[1]*_t21;
  const double _t42 = _t27*na;
  const double _t43 = _t40*gaa;

  const double zk = (0.2e1*_hc0[0] + _t14*na)/na;
  const double dF_dna = _hc0[5] - _t13*_t16 + _t14 + _t28*na;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t36*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] - 0.1e1 / 0.9e1*_hc1[1]*_t13*_t19*_t2 - 0.1e1 / 0.3e1*_hc1[1]*_t25*_t26*_t3 + _t13*_t37/(na * POW_1_3(na) * POW_1_3(na)) + (_t25 * _t25)*_t38 + 0.2e1*_t28 + _t42*((0.7e1 / 0.72e2)*_t1*_t17*_t22*_t23*_t4*gaa - 0.35e2 / 0.216e3*_t11*_t39*_t6 - _t22*_t40*_t9*(-0.7e1 / 0.72e2*_t18 + (0.1e1 / 0.3e1)*_t41) - _t24*(-0.2e1 / 0.9e1*_hc1[1]*_t20*_t7 + (0.35e2 / 0.216e3)*_t1*_t39*_t4*gaa - _t37*params->gammac/(na * na * POW_1_3(na) * POW_1_3(na))));
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] - _t16*_t26*_t35 + _t25*_t35*_t38 + _t36 + _t42*((0.7e1 / 0.144e3)*_t17*_t29 - 0.1e1 / 0.384e3*_t22*_t30*_t31*_t32*_t43 + _t23*_t5*_t7*((0.7e1 / 0.6912e4)*_t1*_t17*_t4*gaa - 0.1e1 / 0.288e3*_t41) + (0.7e1 / 0.1152e4)*_t33*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + (_t35 * _t35)*_t38 + _t42*(-0.1e1 / 0.384e3*_t34 - 0.1e1 / 0.6144e4*M_PI*_t43/pow(na, 0.7e1));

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = _t1*_t5;
  const double _t7 = _t6*gaa;
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t9 = (0.1e1 / 0.48e2)*_t8;
  const double _t10 = _t7*_t9;
  const double _t18 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t19 = _t18*_t7;
  const double _t20 = (0.1e1 / (na * POW_1_3(na)));
  const double _t21 = _t2*params->gammac;
  const double _t22 = _t20*_t21;
  const double _t31 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = M_CBRT3;
  const double _t33 = (M_CBRTPI * M_CBRTPI);
  const double _t34 = _t32*_t33;
  const double _t40 = (0.1e1 / 0.9e1)*_t20;
  const double _t48 = (0.1e1 / 0.3e1)*_t3;
  const double _t51 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t52 = _t51*_t7;
  const double _t55 = (0.1e1 / 0.36e2)*params->gammac;
  const double _t69 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t76 = pow(na, -0.7e1);
  const double _t87 = (0.1e1 / 0.24e2)*_t7*_t8;
  const double _t89 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  double _hc1[5];
  f_pw_zeta0(p, _t4, _hc1);
  const double _t11 = _hc1[0]*params->gammac - _t10;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = -_t10*_t12;
  const double _t14 = cbspline(_t13, 0, params);
  const double _t15 = _hc1[0]*_t14;
  const double _t16 = (0.1e1 / 0.6e1)*_hc1[1];
  const double _t17 = _t16*_t3;
  const double _t23 = _t16*_t22 - 0.7e1 / 0.144e3*_t19;
  const double _t24 = (0.1e1 / (_t11 * _t11));
  const double _t25 = _t10*_t24;
  const double _t26 = (0.7e1 / 0.144e3)*_t1*_t12*_t18*_t5*gaa - _t23*_t25;
  const double _t27 = cbspline(_t13, 0.1e1, params);
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t12*_t6;
  const double _t35 = _t24*_t34;
  const double _t36 = _t31*_t35;
  const double _t37 = -_t30*_t9 - 0.1e1 / 0.768e3*_t36*gaa;
  const double _t38 = _t28*_t37;
  const double _t39 = _hc1[1]*_t14*_t2;
  const double _t41 = (0.1e1 / 0.36e2)*_t14;
  const double _t42 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/_t33;
  const double _t43 = _t42/(na * POW_1_3(na) * POW_1_3(na));
  const double _t44 = (_t26 * _t26);
  const double _t45 = cbspline(_t13, 0.2e1, params);
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _t44*_t46;
  const double _t49 = _hc1[1]*_t27;
  const double _t50 = _t26*_t49;
  const double _t53 = _hc1[1]*_t21;
  const double _t54 = _t53*_t8;
  const double _t56 = _t42/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t57 = (0.35e2 / 0.216e3)*_t1*_t5*_t51*gaa - 0.2e1 / 0.9e1*_t54 - _t55*_t56;
  const double _t58 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t59 = _hc1[1]*_t22;
  const double _t60 = -0.7e1 / 0.72e2*_t19 + (0.1e1 / 0.3e1)*_t59;
  const double _t61 = _t58*_t60;
  const double _t62 = _t23*_t61;
  const double _t63 = (0.7e1 / 0.72e2)*_t1*_t18*_t23*_t24*_t5*gaa - _t10*_t62 - 0.35e2 / 0.216e3*_t12*_t52 - _t25*_t57;
  const double _t64 = _t28*na;
  const double _t65 = _t27*_t37;
  const double _t66 = _t26*_t37;
  const double _t67 = _t46*na;
  const double _t68 = _t18*_t30;
  const double _t70 = _t35*_t69;
  const double _t71 = _t24*_t6*_t8;
  const double _t72 = _t23*gaa;
  const double _t73 = _t31*_t34*_t58;
  const double _t74 = (0.1e1 / 0.384e3)*_t73;
  const double _t75 = (0.7e1 / 0.144e3)*_t68 + (0.7e1 / 0.1152e4)*_t70*gaa + _t71*((0.7e1 / 0.6912e4)*_t1*_t18*_t5*gaa - 0.1e1 / 0.288e3*_t59) - _t72*_t74;
  const double _t77 = M_PI*_t58;
  const double _t78 = _t76*_t77;
  const double _t79 = _t78*gaa;
  const double _t80 = -0.1e1 / 0.384e3*_t36 - 0.1e1 / 0.6144e4*_t79;
  const double _t81 = _t28*_t80;
  const double _t82 = (_t37 * _t37);
  const double _t83 = _t46*_t82;
  const double _t84 = _hc1[3]/M_PI;
  const double _t85 = _hc1[0]*na*cbspline(_t13, 0.3e1, params);
  const double _t86 = _hc1[1]*_t45;
  const double _t88 = _t26*_t67;
  const double _t90 = _t56*params->gammac;
  const double _t91 = _t10*_t23;
  const double _t92 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t93 = 0.2e1*_t75;
  const double _t94 = (0.7e1 / 0.576e3)*_t70;
  const double _t95 = _t37*_t67;
  const double _t96 = _t92*gaa;
  const double _t97 = _t23*_t96;

  const double zk = (0.2e1*_hc0[0] + _t15*na)/na;
  const double dF_dna = _hc0[5] - _t14*_t17 + _t15 + _t29*na;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t38*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + 0.2e1*_t29 - _t39*_t40 + _t41*_t43 + _t47*na - _t48*_t50 + _t63*_t64;
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] - _t17*_t65 + _t38 + _t64*_t75 + _t66*_t67;
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + _t81*na + _t83*na;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12] - 0.1e1 / 0.3e1*_t2*_t20*_t50 + (_t26 * _t26 * _t26)*_t85 + (0.1e1 / 0.12e2)*_t26*_t27*_t43 + 0.3e1*_t28*_t63 + (0.4e1 / 0.27e2)*_t39*_t8 - _t4*_t44*_t86 - _t4*_t49*_t63 - _t41*_t56 - _t41*_t84/(na * na * na) + 0.3e1*_t47 + _t63*_t88 + _t64*((0.455e3 / 0.648e3)*_t1*_t12*_t5*_t89*gaa + (0.7e1 / 0.48e2)*_t1*_t18*_t23*_t5*_t58*_t60*gaa + (0.7e1 / 0.48e2)*_t1*_t18*_t24*_t5*_t57*gaa - 0.35e2 / 0.72e2*_t23*_t24*_t52 - _t25*((0.14e2 / 0.27e2)*_t18*_t53 + (0.1e1 / 0.9e1)*_t42*params->gammac/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t55*_t84/(na * na * na * na) - 0.455e3 / 0.648e3*_t7*_t89) - _t57*_t61*_t87 - _t58*_t91*((0.35e2 / 0.108e3)*_t1*_t5*_t51*gaa - 0.4e1 / 0.9e1*_t54 - 0.1e1 / 0.18e2*_t90) - _t60*_t91*_t92*(-0.7e1 / 0.48e2*_t19 + (0.1e1 / 0.2e1)*_t59)) + _t88*((0.7e1 / 0.36e2)*_t1*_t18*_t23*_t24*_t5*gaa - 0.35e2 / 0.108e3*_t12*_t52 - _t24*_t57*_t87 - _t62*_t87);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10] - _t2*_t37*_t40*_t49 + _t28*_t93 + _t37*_t44*_t85 + (0.1e1 / 0.36e2)*_t43*_t65 + 0.2e1*_t46*_t66 - _t48*_t49*_t75 - _t48*_t66*_t86 + _t63*_t95 + _t64*(_t1*_t18*_t24*_t5*(-0.49e2 / 0.10368e5*_t19 + (0.7e1 / 0.432e3)*_t59) + _t1*_t24*_t5*_t8*(-0.35e2 / 0.10368e5*_t52 + (0.1e1 / 0.216e3)*_t54 + (0.1e1 / 0.1728e4)*_t90) + (0.7e1 / 0.384e3)*_t23*_t32*_t33*_t58*_t69*gaa - 0.35e2 / 0.216e3*_t30*_t51 - 0.1e1 / 0.256e3*_t31*_t34*_t60*_t97 + (0.7e1 / 0.2304e4)*_t32*_t33*_t58*_t60*_t69*gaa - 0.119e3 / 0.3456e4*_t35*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t57*_t74*gaa - _t6*_t62*_t9) + _t88*((0.7e1 / 0.72e2)*_t68 + _t71*((0.7e1 / 0.3456e4)*_t1*_t18*_t5*gaa - 0.1e1 / 0.144e3*_t59) - 0.1e1 / 0.192e3*_t72*_t73 + _t94*gaa);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7] - _t17*_t27*_t80 - _t17*_t45*_t82 + _t26*_t82*_t85 + _t64*(_t73*((0.7e1 / 0.27648e5)*_t1*_t18*_t5*gaa - 0.1e1 / 0.1152e4*_t59) - 0.1e1 / 0.2048e4*M_PI*_t76*_t97 + (0.7e1 / 0.6144e4)*_t77*gaa/pow(na, 0.8e1) + _t94) + _t80*_t88 + _t81 + _t83 + _t93*_t95;
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3] + (_t37 * _t37 * _t37)*_t85 + _t64*(-0.1e1 / 0.98304e5*(M_PI * M_CBRTPI)*_t5*_t96/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.2048e4*_t78) + _t80*_t95 + _t95*(-0.1e1 / 0.192e3*_t36 - 0.1e1 / 0.3072e4*_t79);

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t2*_t6;
  const double _t8 = _t7*gaa;
  const double _t9 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t10 = (0.1e1 / 0.48e2)*_t9;
  const double _t11 = _t10*_t8;
  const double _t19 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t20 = _t19*_t8;
  const double _t21 = _t3/(na * POW_1_3(na));
  const double _t22 = _t21*params->gammac;
  const double _t31 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = M_CBRT3;
  const double _t33 = (M_CBRTPI * M_CBRTPI);
  const double _t34 = _t32*_t33;
  const double _t51 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t52 = _t51*_t8;
  const double _t53 = (0.2e1 / 0.9e1)*params->gammac;
  const double _t56 = (0.1e1 / 0.36e2)*params->gammac;
  const double _t70 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = pow(na, -0.7e1);
  const double _t102 = (0.1e1 / 0.24e2)*_t9;
  const double _t105 = _t102*_t8;
  const double _t108 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t109 = (0.35e2 / 0.72e2)*_t52;
  const double _t112 = _t108*_t8;
  const double _t115 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t145 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t152 = _t31*_t34;
  const double _t153 = (0.1e1 / 0.256e3)*_t152;
  const double _t158 = pow(na, -0.8e1);
  const double _t162 = (0.1e1 / 0.2048e4)*gaa;
  const double _t166 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t167 = (M_PI * M_CBRTPI);
  const double _t185 = (0.1e1 / 0.16e2)*_t9;
  const double _t187 = _t185*_t8;
  const double _t192 = (0.35e2 / 0.36e2)*_t52;
  const double _t193 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t206 = (0.1e1 / 0.128e3)*_t152;
  const double _t210 = _t34*_t70;
  double _hc1[5];
  f_pw_zeta0(p, _t5, _hc1);
  const double _t12 = _hc1[0]*params->gammac - _t11;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = -_t11*_t13;
  const double _t15 = cbspline(_t14, 0, params);
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = (0.1e1 / 0.6e1)*_hc1[1];
  const double _t18 = _t17*_t4;
  const double _t23 = _t17*_t22 - 0.7e1 / 0.144e3*_t20;
  const double _t24 = (0.1e1 / (_t12 * _t12));
  const double _t25 = _t11*_t24;
  const double _t26 = (0.7e1 / 0.144e3)*_t13*_t19*_t2*_t6*gaa - _t23*_t25;
  const double _t27 = cbspline(_t14, 0.1e1, params);
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t13*_t7;
  const double _t35 = _t24*_t34;
  const double _t36 = _t31*_t35;
  const double _t37 = -_t10*_t30 - 0.1e1 / 0.768e3*_t36*gaa;
  const double _t38 = _t28*_t37;
  const double _t39 = (0.1e1 / 0.9e1)*_t15;
  const double _t40 = _hc1[1]*_t21;
  const double _t41 = (0.1e1 / 0.36e2)*_t15;
  const double _t42 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/_t33;
  const double _t43 = _t42/(na * POW_1_3(na) * POW_1_3(na));
  const double _t44 = (_t26 * _t26);
  const double _t45 = cbspline(_t14, 0.2e1, params);
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = (0.1e1 / 0.3e1)*_t26;
  const double _t49 = _hc1[1]*_t27;
  const double _t50 = _t4*_t49;
  const double _t54 = _hc1[1]*_t3;
  const double _t55 = _t54*_t9;
  const double _t57 = _t42/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t58 = (0.35e2 / 0.216e3)*_t2*_t51*_t6*gaa - _t53*_t55 - _t56*_t57;
  const double _t59 = _hc1[1]*_t22;
  const double _t60 = -0.7e1 / 0.72e2*_t20 + (0.1e1 / 0.3e1)*_t59;
  const double _t61 = _t23*_t60;
  const double _t62 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t63 = _t11*_t62;
  const double _t64 = -0.35e2 / 0.216e3*_t13*_t52 + (0.7e1 / 0.72e2)*_t19*_t2*_t23*_t24*_t6*gaa - _t25*_t58 - _t61*_t63;
  const double _t65 = _t28*na;
  const double _t66 = _t27*_t37;
  const double _t67 = _t46*na;
  const double _t68 = _t26*_t67;
  const double _t69 = _t19*_t30;
  const double _t71 = _t35*_t70;
  const double _t72 = _t71*gaa;
  const double _t73 = _t24*_t7;
  const double _t74 = _t73*_t9;
  const double _t75 = _t23*gaa;
  const double _t76 = _t34*_t62;
  const double _t77 = _t31*_t76;
  const double _t78 = (0.1e1 / 0.384e3)*_t77;
  const double _t79 = (0.7e1 / 0.144e3)*_t69 + (0.7e1 / 0.1152e4)*_t72 + _t74*((0.7e1 / 0.6912e4)*_t19*_t2*_t6*gaa - 0.1e1 / 0.288e3*_t59) - _t75*_t78;
  const double _t81 = M_PI*_t62;
  const double _t82 = _t80*_t81;
  const double _t83 = _t82*gaa;
  const double _t84 = -0.1e1 / 0.384e3*_t36 - 0.1e1 / 0.6144e4*_t83;
  const double _t85 = _t28*_t84;
  const double _t86 = (_t37 * _t37);
  const double _t87 = _t46*_t86;
  const double _t88 = _hc1[3]/M_PI;
  const double _t89 = _t88/(na * na * na);
  const double _t90 = (0.4e1 / 0.27e2)*_t55;
  const double _t91 = (_t26 * _t26 * _t26);
  const double _t92 = cbspline(_t14, 0.3e1, params);
  const double _t93 = _hc1[0]*_t92;
  const double _t94 = _t91*_t93;
  const double _t95 = _t27*_t40;
  const double _t96 = _t27*_t43;
  const double _t97 = (0.1e1 / 0.12e2)*_t96;
  const double _t98 = _t44*_t45;
  const double _t99 = _hc1[1]*_t5;
  const double _t100 = 0.3e1*_t28;
  const double _t101 = _t49*_t5;
  const double _t103 = _t24*_t58;
  const double _t104 = _t103*_t8;
  const double _t106 = _t105*_t62;
  const double _t107 = -_t102*_t104 - _t106*_t61 - 0.35e2 / 0.108e3*_t13*_t52 + (0.7e1 / 0.36e2)*_t19*_t2*_t23*_t24*_t6*gaa;
  const double _t110 = _t23*_t24;
  const double _t111 = _t88/(na * na * na * na);
  const double _t113 = _t54*params->gammac;
  const double _t114 = _t113*_t19;
  const double _t116 = _t42*params->gammac;
  const double _t117 = _t115*_t116;
  const double _t118 = _t111*_t56 - 0.455e3 / 0.648e3*_t112 + (0.14e2 / 0.27e2)*_t114 + (0.1e1 / 0.9e1)*_t117;
  const double _t119 = _t55*params->gammac;
  const double _t120 = _t57*params->gammac;
  const double _t121 = -0.4e1 / 0.9e1*_t119 - 0.1e1 / 0.18e2*_t120 + (0.35e2 / 0.108e3)*_t2*_t51*_t6*gaa;
  const double _t122 = _t121*_t23;
  const double _t123 = _t58*_t60;
  const double _t124 = -0.7e1 / 0.48e2*_t20 + (0.1e1 / 0.2e1)*_t59;
  const double _t125 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t126 = _t125*_t61;
  const double _t127 = _t124*_t126;
  const double _t128 = -_t106*_t123 + (0.455e3 / 0.648e3)*_t108*_t13*_t2*_t6*gaa - _t109*_t110 - _t11*_t127 - _t118*_t25 - _t122*_t63 + (0.7e1 / 0.48e2)*_t19*_t2*_t23*_t6*_t60*_t62*gaa + (0.7e1 / 0.48e2)*_t19*_t2*_t24*_t58*_t6*gaa;
  const double _t129 = (0.1e1 / 0.9e1)*_t40;
  const double _t130 = (0.1e1 / 0.36e2)*_t37;
  const double _t131 = _t37*_t46;
  const double _t132 = 0.2e1*_t26;
  const double _t133 = _t93*na;
  const double _t134 = _t37*_t44;
  const double _t135 = _hc1[1]*_t4;
  const double _t136 = _t135*_t45;
  const double _t137 = _t37*_t48;
  const double _t138 = 0.2e1*_t28;
  const double _t139 = (0.1e1 / 0.3e1)*_t79;
  const double _t140 = (0.7e1 / 0.576e3)*_t71;
  const double _t141 = _t75*_t77;
  const double _t142 = _t140*gaa - 0.1e1 / 0.192e3*_t141 + (0.7e1 / 0.72e2)*_t69 + _t74*((0.7e1 / 0.3456e4)*_t19*_t2*_t6*gaa - 0.1e1 / 0.144e3*_t59);
  const double _t143 = _t37*_t67;
  const double _t144 = _t30*_t51;
  const double _t146 = _t145*_t35;
  const double _t147 = _t78*gaa;
  const double _t148 = _t62*_t7;
  const double _t149 = _t10*_t148;
  const double _t150 = _t125*_t75;
  const double _t151 = _t150*_t60;
  const double _t154 = -0.35e2 / 0.216e3*_t144 - 0.119e3 / 0.3456e4*_t146*gaa - _t147*_t58 - _t149*_t61 - _t151*_t153 + _t19*_t2*_t24*_t6*(-0.49e2 / 0.10368e5*_t20 + (0.7e1 / 0.432e3)*_t59) + _t2*_t24*_t6*_t9*((0.1e1 / 0.216e3)*_t119 + (0.1e1 / 0.1728e4)*_t120 - 0.35e2 / 0.10368e5*_t52) + (0.7e1 / 0.384e3)*_t23*_t32*_t33*_t62*_t70*gaa + (0.7e1 / 0.2304e4)*_t32*_t33*_t60*_t62*_t70*gaa;
  const double _t155 = _t18*_t27;
  const double _t156 = _t45*_t86;
  const double _t157 = _t133*_t86;
  const double _t159 = _t158*_t81*gaa;
  const double _t160 = M_PI*_t125*_t80;
  const double _t161 = _t160*_t23;
  const double _t163 = _t140 + (0.7e1 / 0.6144e4)*_t159 - _t161*_t162 + _t77*((0.7e1 / 0.27648e5)*_t19*_t2*_t6*gaa - 0.1e1 / 0.1152e4*_t59);
  const double _t164 = 0.2e1*_t143;
  const double _t165 = (0.1e1 / 0.2048e4)*_t82;
  const double _t168 = _t125*_t166*_t167*_t6;
  const double _t169 = _t168*gaa;
  const double _t170 = -_t165 - 0.1e1 / 0.98304e5*_t169;
  const double _t171 = _t170*_t28;
  const double _t172 = (_t37 * _t37 * _t37);
  const double _t173 = _t172*_t93;
  const double _t174 = -0.1e1 / 0.192e3*_t36 - 0.1e1 / 0.3072e4*_t83;
  const double _t175 = (0.1e1 / 0.216e3)*_hc1[4]*_t1/_t167;
  const double _t176 = _t115*_t42;
  const double _t177 = _hc1[0]*na*cbspline(_t14, 0.4e1, params);
  const double _t178 = _t27*_t89;
  const double _t179 = (0.1e1 / 0.9e1)*_t26;
  const double _t180 = _t27*_t57;
  const double _t181 = (0.2e1 / 0.3e1)*_t135;
  const double _t182 = (0.2e1 / 0.3e1)*_t64;
  const double _t183 = _t26*_t46;
  const double _t184 = 0.4e1*_t183;
  const double _t186 = _t61*_t62;
  const double _t188 = _t133*_t44;
  const double _t189 = _t107*_t26;
  const double _t190 = _t181*_t45;
  const double _t191 = _t107*_t67;
  const double _t194 = _t111*params->gammac;
  const double _t195 = _t187*_t62;
  const double _t196 = _t124*_t125;
  const double _t197 = pow(_t12, -0.5e1);
  const double _t198 = _t37*_t45;
  const double _t199 = _t45*_t99;
  const double _t200 = _t133*_t37;
  const double _t201 = _t200*_t26;
  const double _t202 = _t64*_t67;
  const double _t203 = (0.119e3 / 0.1728e4)*_t146;
  const double _t204 = _t58*gaa;
  const double _t205 = _t102*_t148;
  const double _t207 = _t145*_t76;
  const double _t208 = _t60*gaa;
  const double _t209 = _t70*_t76;
  const double _t211 = _t124*_t210;
  const double _t212 = _t125*_t208;
  const double _t213 = _t197*_t75;
  const double _t214 = _t213*_t60;
  const double _t215 = _t67*_t79;
  const double _t216 = _t18*_t198;

  const double zk = (0.2e1*_hc0[0] + _t16*na)/na;
  const double dF_dna = _hc0[5] - _t15*_t18 + _t16 + _t29*na;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t38*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + 0.2e1*_t29 - _t39*_t40 + _t41*_t43 + _t47*na - _t48*_t50 + _t64*_t65;
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] - _t18*_t66 + _t37*_t68 + _t38 + _t65*_t79;
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + _t85*na + _t87*na;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12] + _t100*_t64 - _t101*_t64 + _t107*_t68 + _t128*_t65 + _t15*_t90 + _t26*_t97 - _t41*_t57 - _t41*_t89 + 0.3e1*_t47 - _t48*_t95 + _t64*_t68 + _t94*na - _t98*_t99;
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10] - _t129*_t66 + _t130*_t96 + _t131*_t132 + _t133*_t134 - _t136*_t137 + _t138*_t79 - _t139*_t50 + _t142*_t68 + _t143*_t64 + _t154*_t65;
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7] - _t155*_t84 - _t156*_t18 + _t157*_t26 + _t163*_t65 + _t164*_t79 + _t68*_t84 + _t85 + _t87;
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3] + _t143*_t174 + _t143*_t84 + _t171*na + _t173*na;
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14] + _t107*_t184 + _t107*_t188 + _t111*_t39 + 0.4e1*_t128*_t28 - 0.2e1 / 0.3e1*_t128*_t50 + 0.2e1*_t128*_t68 - _t136*_t182*_t26 + _t15*_t175*_t51 + (0.4e1 / 0.81e2)*_t15*_t176 - 0.28e2 / 0.81e2*_t15*_t19*_t54 + _t177*(_t26 * _t26 * _t26 * _t26) - _t178*_t179 - _t179*_t180 - _t181*_t91*_t92 - _t182*_t95 + _t184*_t64 + _t188*_t64 + _t188*(-_t104*_t185 - _t109*_t13 - _t186*_t187 + (0.7e1 / 0.24e2)*_t19*_t2*_t23*_t24*_t6*gaa) - _t189*_t190 + _t191*_t64 + (0.16e2 / 0.27e2)*_t26*_t27*_t55 - 0.2e1 / 0.3e1*_t40*_t98 + (0.1e1 / 0.6e1)*_t43*_t98 + (_t64 * _t64)*_t67 + (0.1e1 / 0.6e1)*_t64*_t96 + _t65*(-_t103*_t192 - _t105*_t122*_t196 + (0.455e3 / 0.162e3)*_t108*_t2*_t23*_t24*_t6*gaa - _t11*_t124*_t197*_t61*(-0.7e1 / 0.36e2*_t20 + (0.2e1 / 0.3e1)*_t59) - _t11*_t126*(-0.2e1 / 0.3e1*_t119 - 0.1e1 / 0.12e2*_t120 + (0.35e2 / 0.72e2)*_t2*_t51*_t6*gaa) + (0.7e1 / 0.36e2)*_t118*_t19*_t2*_t24*_t6*gaa - _t118*_t195*_t60 + (0.7e1 / 0.36e2)*_t121*_t19*_t2*_t23*_t6*_t62*gaa - _t121*_t195*_t58 - _t123*_t187*_t196 + (0.7e1 / 0.36e2)*_t124*_t125*_t19*_t2*_t23*_t6*_t60*gaa - 0.910e3 / 0.243e3*_t13*_t193*_t8 - _t186*_t192 + (0.7e1 / 0.18e2)*_t19*_t2*_t58*_t6*_t60*_t62*gaa - _t23*_t63*(-0.455e3 / 0.324e3*_t112 + (0.28e2 / 0.27e2)*_t114 + _t176*_t53 + (0.1e1 / 0.18e2)*_t194) - _t25*(-_t108*_t175*params->gammac - 0.140e3 / 0.81e2*_t113*_t51 - 0.40e2 / 0.81e2*_t116*_t31 + (0.910e3 / 0.243e3)*_t193*_t2*_t6*gaa - _t53*_t88/pow(na, 0.5e1))) + _t68*(-_t105*_t118*_t24 - _t105*_t127 - _t106*_t122 + (0.455e3 / 0.324e3)*_t108*_t13*_t2*_t6*gaa - _t110*_t192 - 0.1e1 / 0.12e2*_t123*_t62*_t8*_t9 + (0.7e1 / 0.24e2)*_t19*_t2*_t23*_t6*_t60*_t62*gaa + (0.7e1 / 0.24e2)*_t19*_t2*_t24*_t58*_t6*gaa) + 0.4e1*_t94;
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13] + _t100*_t154 - _t101*_t154 + _t128*_t143 - _t130*_t178 - _t130*_t180 + 0.3e1*_t131*_t64 - _t134*_t92*_t99 + 0.3e1*_t134*_t93 - _t137*_t40*_t45 - _t139*_t95 + 0.3e1*_t142*_t183 - _t142*_t199*_t26 + _t154*_t68 + _t177*_t37*_t91 + _t188*(-0.1e1 / 0.128e3*_t141 + (0.7e1 / 0.48e2)*_t69 + (0.7e1 / 0.384e3)*_t72 + _t74*((0.7e1 / 0.2304e4)*_t19*_t2*_t6*gaa - 0.1e1 / 0.96e2*_t59)) + _t189*_t200 + _t191*_t79 + (0.1e1 / 0.12e2)*_t198*_t26*_t43 - _t199*_t37*_t64 + _t201*_t64 + _t202*_t79 + _t65*(-_t10*_t127*_t7 + (0.455e3 / 0.648e3)*_t108*_t30 - _t118*_t147 - _t121*_t150*_t153 + (0.7e1 / 0.2304e4)*_t121*_t209*gaa - _t122*_t149 - _t123*_t205 - 0.1e1 / 0.192e3*_t124*_t152*_t214 + (0.7e1 / 0.48e2)*_t148*_t19*_t61 + (0.7e1 / 0.1152e4)*_t150*_t211 + (0.7e1 / 0.192e3)*_t151*_t210 + _t19*_t73*(-0.7e1 / 0.216e3*_t119 - 0.7e1 / 0.1728e4*_t120 + (0.245e3 / 0.10368e5)*_t2*_t51*_t6*gaa) + (0.35e2 / 0.1152e4)*_t204*_t209 - _t206*_t212*_t58 - 0.287e3 / 0.6912e4*_t207*_t208 - 0.427e3 / 0.3456e4*_t207*_t75 + (0.7e1 / 0.2304e4)*_t211*_t212 + (0.595e3 / 0.2592e4)*_t35*gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t51*_t73*((0.245e3 / 0.10368e5)*_t19*_t2*_t6*gaa - 0.35e2 / 0.432e3*_t59) + _t74*((0.455e3 / 0.31104e5)*_t108*_t2*_t6*gaa - 0.7e1 / 0.648e3*_t114 - 0.1e1 / 0.432e3*_t117 - 0.1e1 / 0.1728e4*_t194)) + _t66*_t90 + _t68*(-0.35e2 / 0.108e3*_t144 - _t151*_t206 + _t19*_t2*_t24*_t6*(-0.49e2 / 0.5184e4*_t20 + (0.7e1 / 0.216e3)*_t59) + _t2*_t24*_t6*_t9*((0.1e1 / 0.108e3)*_t119 + (0.1e1 / 0.864e3)*_t120 - 0.35e2 / 0.5184e4*_t52) - _t203*gaa - 0.1e1 / 0.192e3*_t204*_t77 - _t205*_t61 + (0.7e1 / 0.192e3)*_t23*_t32*_t33*_t62*_t70*gaa + (0.7e1 / 0.1152e4)*_t32*_t33*_t60*_t62*_t70*gaa) + _t79*_t97;
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11] - _t129*_t156 + 0.4e1*_t131*_t79 + _t132*_t142*_t200 + _t132*_t46*_t84 + _t132*_t86*_t93 - _t135*_t48*_t86*_t92 - _t136*_t48*_t84 + _t138*_t163 + _t142*_t215 + _t154*_t164 + (0.1e1 / 0.36e2)*_t156*_t43 + _t157*_t64 - 0.1e1 / 0.3e1*_t163*_t50 + _t177*_t44*_t86 + _t188*_t84 - _t190*_t37*_t79 + _t202*_t84 + _t65*((0.7e1 / 0.1536e4)*M_PI*_t125*_t158*_t23*gaa + (0.7e1 / 0.6144e4)*M_PI*_t125*_t158*_t60*gaa - _t126*_t206 - _t160*_t162*_t58 - _t203 - 0.1e1 / 0.1024e4*M_PI*_t214*_t80 + _t31*_t32*_t33*_t62*((0.1e1 / 0.864e3)*_t119 + (0.1e1 / 0.6912e4)*_t120 - 0.35e2 / 0.41472e5*_t52) + _t32*_t33*_t62*_t70*(-0.49e2 / 0.27648e5*_t20 + (0.7e1 / 0.1152e4)*_t59) + _t32*_t33*_t62*_t70*(-0.49e2 / 0.82944e5*_t20 + (0.7e1 / 0.3456e4)*_t59) - 0.7e1 / 0.768e3*_t81*gaa/pow(na, 0.9e1)) + _t68*((0.7e1 / 0.3072e4)*_t159 - 0.1e1 / 0.1024e4*_t161*gaa + (0.7e1 / 0.288e3)*_t71 + _t77*((0.7e1 / 0.13824e5)*_t19*_t2*_t6*gaa - 0.1e1 / 0.576e3*_t59)) - 0.1e1 / 0.9e1*_t84*_t95 + (0.1e1 / 0.36e2)*_t84*_t96;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8] + _t131*_t174 + _t131*_t84 + 0.3e1*_t143*_t163 - _t155*_t170 + 0.3e1*_t157*_t79 + _t170*_t68 + _t171 + _t172*_t177*_t26 - _t172*_t18*_t92 + _t173 + _t174*_t201 - _t174*_t216 + _t201*_t84 + 0.3e1*_t215*_t84 - _t216*_t84 + _t65*((0.7e1 / 0.73728e5)*_t125*_t167*_t6*gaa/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.7e1 / 0.2048e4)*M_PI*_t158*_t62 - 0.3e1 / 0.2048e4*_t161 - 0.1e1 / 0.24576e5*_t166*_t167*_t213*_t6);
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4] + _t143*(-0.1e1 / 0.49152e5*_t169 - 0.1e1 / 0.1024e4*_t82) + _t157*_t174 + _t157*_t84 + _t157*(-_t165*gaa - 0.1e1 / 0.128e3*_t36) + _t164*_t170 + _t174*_t67*_t84 + _t177*(_t37 * _t37 * _t37 * _t37) + _t65*(-0.1e1 / 0.24576e5*_t168 - 0.1e1 / 0.393216e6*(M_PI * M_CBRTPI * M_CBRTPI)*_t197*_t32*gaa/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) + _t67*(_t84 * _t84);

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t7 = (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*((sqrt(gaa) + sqrt(gbb)) * (sqrt(gaa) + sqrt(gbb)))*((0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb))))/(_t2 * _t2 * POW_1_3(_t2));
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*(na - nb), _hc0);
  double _hc1[15];
  xchan(p, na, gaa, _hc1);
  double _hc2[15];
  xchan(p, nb, gbb, _hc2);

  const double zk = _t3*(_hc0[0]*_t2*cbspline(-_t7/(_hc0[0]*params->gammac - _t7), 0, params) + _hc1[0] + _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = sqrt(gaa);
  const double _t8 = sqrt(gbb);
  const double _t9 = _t7 + _t8;
  const double _t10 = (_t9 * _t9);
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t5*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t15*_t16;
  const double _t18 = _t5*(-_t11 + 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t13, _t17*_t19);
  const double _t21 = _t10*_t2*_t20*_t6;
  const double _t22 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t23 = (0.1e1 / 0.48e2)*_t22;
  const double _t24 = _t21*_t23;
  const double _t31 = _t4/(_t1 * _t1);
  const double _t34 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t36 = (0.2e1 / 0.3e1)*_t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t37 = _t19*_t36;
  const double _t38 = _t14*_t36;
  const double _t39 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16/POW_1_3(na) - _t38) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t37);
  const double _t40 = _t2*_t23*_t6;
  const double _t41 = _t10*_t40;
  const double _t42 = (0.7e1 / 0.144e3)*_t21*_t34;
  const double _t47 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, -_t38) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t15*_t16/POW_1_3(nb) - _t37);
  const double _t48 = (0.1e1 / (_t7));
  const double _t51 = (0.1e1 / (_t8));
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[15];
  xchan(p, na, gaa, _hc1);
  double _hc2[15];
  xchan(p, nb, gbb, _hc2);
  const double _t25 = _hc0[0]*params->gammac - _t24;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = -_t24*_t26;
  const double _t28 = cbspline(_t27, 0, params);
  const double _t29 = _hc0[0]*_t28;
  const double _t30 = -0.1e1 / 0.6e1*_hc0[5]*_t3/(_t1 * POW_1_3(_t1));
  const double _t32 = _hc0[1]*(-_t31 + _t5) + _t30;
  const double _t33 = _t1*_t28;
  const double _t35 = -0.7e1 / 0.144e3*_t10*_t2*_t20*_t26*_t34*_t6;
  const double _t43 = (0.1e1 / (_t25 * _t25));
  const double _t44 = _t24*_t43;
  const double _t45 = _hc0[0]*_t1*cbspline(_t27, 0.1e1, params);
  const double _t46 = _hc0[1]*(-_t31 - _t5) + _t30;
  const double _t49 = _t20*_t26*_t40*_t9;
  const double _t50 = (0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*(_t20 * _t20)*_t43*(_t9 * _t9 * _t9)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = _t5*(_hc1[0] + _hc2[0] + _t1*_t29);
  const double dF_dna = _hc1[5] + _t29 + _t32*_t33 + _t45*(-_t26*_t39*_t41 - _t35 - _t44*((0.1e1 / 0.48e2)*_t10*_t2*_t22*_t39*_t6 - _t32*params->gammac - _t42));
  const double dF_dnb = _hc2[5] + _t29 + _t33*_t46 + _t45*(-_t26*_t41*_t47 - _t35 - _t44*((0.1e1 / 0.48e2)*_t10*_t2*_t22*_t47*_t6 - _t42 - _t46*params->gammac));
  const double dF_dgaa = _hc1[1] + _t45*(-_t48*_t49 - _t48*_t50);
  const double dF_dgab = 0;
  const double dF_dgbb = _hc2[1] + _t45*(-_t49*_t51 - _t50*_t51);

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na) <= 0;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t12 = _t10*_t11;
  const double _t13 = _t5*(-_t6 + 0.2e1*nb) <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t8, _t12*_t14) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t12*_t9);
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = sqrt(gaa);
  const double _t18 = sqrt(gbb);
  const double _t19 = _t17 + _t18;
  const double _t20 = (_t19 * _t19);
  const double _t21 = _t16*_t2*_t20;
  const double _t22 = _t15*_t21;
  const double _t23 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t24 = (0.1e1 / 0.48e2)*_t23;
  const double _t25 = _t22*_t24;
  const double _t32 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t34 = (0.1e1 / (_t1 * _t1));
  const double _t35 = _t34*_t4;
  const double _t36 = -_t35 + _t5;
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t41 = _t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t42 = (0.2e1 / 0.3e1)*_t41;
  const double _t43 = _t14*_t42;
  const double _t44 = (0.1e1 / (POW_1_3(na)));
  const double _t45 = _t42*_t9;
  const double _t46 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, -_t43) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)*_t10*_t11*_t44 - _t45);
  const double _t47 = _t21*_t24;
  const double _t48 = _t46*_t47;
  const double _t50 = _t22*_t39;
  const double _t51 = (0.7e1 / 0.144e3)*_t50;
  const double _t59 = -_t35 - _t5;
  const double _t62 = (0.1e1 / (POW_1_3(nb)));
  const double _t63 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t10*_t11*_t62 - _t43) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t45);
  const double _t64 = _t47*_t63;
  const double _t69 = (0.1e1 / (_t17));
  const double _t70 = _t15*_t69;
  const double _t71 = _t16*_t19*_t2;
  const double _t72 = _t24*_t71;
  const double _t74 = M_CBRT3;
  const double _t75 = (M_CBRTPI * M_CBRTPI);
  const double _t76 = (_t19 * _t19 * _t19);
  const double _t77 = (_t15 * _t15);
  const double _t79 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t80 = (0.1e1 / 0.768e3)*_t79;
  const double _t83 = (0.1e1 / (_t18));
  const double _t84 = _t15*_t83;
  const double _t88 = 0.2e1*_t34;
  const double _t89 = 0.2e1*_t4/(_t1 * _t1 * _t1);
  const double _t90 = _t3*_t32;
  const double _t98 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t100 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t101 = (0.10e2 / 0.9e1)*_t10*_t100;
  const double _t102 = _t101*_t14;
  const double _t103 = (0.2e1 / 0.9e1)*_t12;
  const double _t104 = _t41*_t44;
  const double _t105 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, _t102) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.10e2 / 0.9e1)*_t10*_t100*_t9 - _t103/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t104);
  const double _t106 = _t21*_t46;
  const double _t107 = (0.1e1 / 0.24e2)*_t23;
  const double _t109 = -0.35e2 / 0.216e3*_t15*_t16*_t2*_t20*_t98;
  const double _t110 = _t106*_t39;
  const double _t111 = (0.7e1 / 0.72e2)*_t50;
  const double _t121 = _t101*_t9;
  const double _t122 = _t41*_t62;
  const double _t123 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, _t102 - 0.4e1 / 0.9e1*_t122) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -0.4e1 / 0.9e1*_t104 + _t121);
  const double _t126 = _t21*_t63;
  const double _t127 = (0.7e1 / 0.144e3)*_t39;
  const double _t129 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t10*_t100*_t14 - _t103/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t122) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t121);
  const double _t130 = _t46*_t72;
  const double _t131 = _t130*_t69;
  const double _t132 = _t127*_t71;
  const double _t133 = -_t132*_t70;
  const double _t135 = _t77*_t79;
  const double _t141 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t143 = _t130*_t83;
  const double _t144 = -_t132*_t84;
  const double _t147 = _t63*_t72;
  const double _t148 = _t147*_t69;
  const double _t152 = _t147*_t83;
  const double _t153 = (0.1e1 / (gaa));
  const double _t154 = _t16*_t2;
  const double _t157 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t159 = _t69*_t83;
  const double _t160 = (0.1e1 / (gbb));
  const double _t161 = pow(gbb, -0.3e1 / 0.2e1);
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[15];
  xchan(p, na, gaa, _hc1);
  double _hc2[15];
  xchan(p, nb, gbb, _hc2);
  const double _t26 = _hc0[0]*params->gammac - _t25;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = -_t25*_t27;
  const double _t29 = cbspline(_t28, 0, params);
  const double _t30 = _hc0[0]*_t29;
  const double _t31 = _hc0[5]*_t3;
  const double _t33 = -_t31*_t32;
  const double _t37 = _hc0[1]*_t36 + _t33;
  const double _t38 = _t29*_t37;
  const double _t40 = -0.7e1 / 0.144e3*_t15*_t16*_t2*_t20*_t27*_t39;
  const double _t49 = _t37*params->gammac;
  const double _t52 = (0.1e1 / 0.48e2)*_t16*_t2*_t20*_t23*_t46 - _t49 - _t51;
  const double _t53 = (0.1e1 / (_t26 * _t26));
  const double _t54 = _t25*_t53;
  const double _t55 = -_t27*_t48 - _t40 - _t52*_t54;
  const double _t56 = cbspline(_t28, 0.1e1, params);
  const double _t57 = _hc0[0]*_t56;
  const double _t58 = _t55*_t57;
  const double _t60 = _hc0[1]*_t59 + _t33;
  const double _t61 = _t29*_t60;
  const double _t65 = _t60*params->gammac;
  const double _t66 = (0.1e1 / 0.48e2)*_t16*_t2*_t20*_t23*_t63 - _t51 - _t65;
  const double _t67 = -_t27*_t64 - _t40 - _t54*_t66;
  const double _t68 = _t57*_t67;
  const double _t73 = _t27*_t72;
  const double _t78 = _t53*_t74*_t75*_t76*_t77;
  const double _t81 = -_t69*_t78*_t80 - _t70*_t73;
  const double _t82 = _t57*_t81;
  const double _t85 = -_t73*_t84 - _t78*_t80*_t83;
  const double _t86 = _t57*_t85;
  const double _t87 = (0.2e1 / 0.9e1)*_t23*_t31;
  const double _t91 = -_hc0[9]*_t90;
  const double _t92 = -_hc0[6]*_t90;
  const double _t93 = _hc0[1]*(-_t88 + _t89) + _t36*(_hc0[2]*_t36 + _t92) + _t87 - _t90*(_hc0[6]*_t36 + _t91);
  const double _t94 = _t1*_t29;
  const double _t95 = _hc0[0]*_t1*cbspline(_t28, 0.2e1, params);
  const double _t96 = _t1*_t56;
  const double _t97 = _t37*_t96;
  const double _t99 = (0.35e2 / 0.216e3)*_t22*_t27*_t98;
  const double _t108 = _t52*_t53;
  const double _t112 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t113 = _t112*_t25;
  const double _t114 = _t113*_t52;
  const double _t115 = _t1*_t57;
  const double _t116 = _hc0[2]*_t59 + _t92;
  const double _t117 = _t87 - _t90*(_hc0[6]*_t59 + _t91);
  const double _t118 = _hc0[1]*_t89 + _t116*_t36 + _t117;
  const double _t119 = _t60*_t96;
  const double _t120 = _t55*_t95;
  const double _t124 = _t53*_t66;
  const double _t125 = -_t111 + (0.1e1 / 0.24e2)*_t16*_t2*_t20*_t23*_t63 - 0.2e1*_t65;
  const double _t128 = _hc0[1]*(_t88 + _t89) + _t116*_t59 + _t117;
  const double _t134 = _t108*_t72;
  const double _t136 = (0.1e1 / 0.384e3)*_t112*_t135*_t74*_t75*_t76;
  const double _t137 = _t136*_t52;
  const double _t138 = _t53*_t74*_t75;
  const double _t139 = _t138*_t76*_t80;
  const double _t140 = _t139*_t46;
  const double _t142 = -0.7e1 / 0.2304e4*_t141*_t53*_t69*_t74*_t75*_t76*_t77 - 0.7e1 / 0.144e3*_t15*_t16*_t19*_t2*_t27*_t39*_t69;
  const double _t145 = -0.7e1 / 0.2304e4*_t141*_t53*_t74*_t75*_t76*_t77*_t83 - 0.7e1 / 0.144e3*_t15*_t16*_t19*_t2*_t27*_t39*_t83;
  const double _t146 = _t67*_t95;
  const double _t149 = _t124*_t72;
  const double _t150 = _t136*_t66;
  const double _t151 = _t139*_t63;
  const double _t155 = (0.1e1 / 0.96e2)*_t15*_t154*_t23*_t27;
  const double _t156 = (0.1e1 / 0.6144e4)*M_PI*_t112*(_t15 * _t15 * _t15)*(_t19 * _t19 * _t19 * _t19)/pow(_t1, 0.7e1);
  const double _t158 = (0.5e1 / 0.1536e4)*_t135*_t138*_t20;

  const double zk = _t5*(_hc1[0] + _hc2[0] + _t1*_t30);
  const double dF_dna = _hc1[5] + _t1*_t38 + _t1*_t58 + _t30;
  const double dF_dnb = _hc2[5] + _t1*_t61 + _t1*_t68 + _t30;
  const double dF_dgaa = _hc1[1] + _t1*_t82;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc2[1] + _t1*_t86;
  const double d2F_dna2 = _hc1[9] + _t115*(-_t105*_t27*_t47 - _t106*_t107*_t108 - _t114*(-_t111 + (0.1e1 / 0.24e2)*_t16*_t2*_t20*_t23*_t46 - 0.2e1*_t49) + (0.7e1 / 0.72e2)*_t15*_t16*_t2*_t20*_t39*_t52*_t53 + (0.7e1 / 0.72e2)*_t16*_t2*_t20*_t27*_t39*_t46 - _t54*((0.1e1 / 0.48e2)*_t105*_t16*_t2*_t20*_t23 - _t109 - 0.7e1 / 0.72e2*_t110 - _t93*params->gammac) - _t99) + 0.2e1*_t38 + (_t55 * _t55)*_t95 + 0.2e1*_t55*_t97 + 0.2e1*_t58 + _t93*_t94;
  const double d2F_dna_dnb = _t115*(-_t108*_t64 - _t114*_t125 - _t123*_t27*_t47 - _t124*_t48 + (0.7e1 / 0.144e3)*_t15*_t16*_t2*_t20*_t39*_t52*_t53 + (0.7e1 / 0.144e3)*_t15*_t16*_t2*_t20*_t39*_t53*_t66 + (0.7e1 / 0.144e3)*_t16*_t2*_t20*_t27*_t39*_t46 + (0.7e1 / 0.144e3)*_t16*_t2*_t20*_t27*_t39*_t63 - _t54*(-_t109 - 0.7e1 / 0.144e3*_t110 - _t118*params->gammac + (0.1e1 / 0.48e2)*_t123*_t16*_t2*_t20*_t23 - _t126*_t127) - _t99) + _t118*_t94 + _t119*_t55 + _t120*_t67 + _t38 + _t58 + _t61 + _t67*_t97 + _t68;
  const double d2F_dnb2 = _hc2[9] + _t115*(-_t107*_t124*_t126 - _t113*_t125*_t66 - _t129*_t27*_t47 + (0.7e1 / 0.72e2)*_t15*_t16*_t2*_t20*_t39*_t53*_t66 + (0.7e1 / 0.72e2)*_t16*_t2*_t20*_t27*_t39*_t63 - _t54*(-_t109 - 0.7e1 / 0.72e2*_t126*_t39 - _t128*params->gammac + (0.1e1 / 0.48e2)*_t129*_t16*_t2*_t20*_t23) - _t99) + 0.2e1*_t119*_t67 + _t128*_t94 + 0.2e1*_t61 + (_t67 * _t67)*_t95 + 0.2e1*_t68;
  const double d2F_dna_dgaa = _hc1[6] + _t115*(-_t131*_t27 - _t134*_t70 - _t137*_t69 - _t140*_t70 - _t142 - _t54*(_t131 + _t133)) + _t120*_t81 + _t81*_t97 + _t82;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t115*(-_t134*_t84 - _t137*_t83 - _t140*_t84 - _t143*_t27 - _t145 - _t54*(_t143 + _t144)) + _t120*_t85 + _t85*_t97 + _t86;
  const double d2F_dnb_dgaa = _t115*(-_t142 - _t148*_t27 - _t149*_t70 - _t150*_t69 - _t151*_t70 - _t54*(_t133 + _t148)) + _t119*_t81 + _t146*_t81 + _t82;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc2[6] + _t115*(-_t145 - _t149*_t84 - _t150*_t83 - _t151*_t84 - _t152*_t27 - _t54*(_t144 + _t152)) + _t119*_t85 + _t146*_t85 + _t86;
  const double d2F_dgaa2 = _hc1[2] + _t115*((0.1e1 / 0.96e2)*_t15*_t157*_t16*_t19*_t2*_t23*_t27 - _t153*_t155 - _t153*_t156 - _t153*_t158 + (0.1e1 / 0.1536e4)*_t157*_t53*_t74*_t75*_t76*_t77*_t79) + (_t81 * _t81)*_t95;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t115*(-0.1e1 / 0.96e2*_t154*_t23*_t27*_t70*_t83 - _t156*_t159 - _t158*_t159) + _t81*_t85*_t95;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc2[2] + _t115*((0.1e1 / 0.96e2)*_t15*_t16*_t161*_t19*_t2*_t23*_t27 - _t155*_t160 - _t156*_t160 - _t158*_t160 + (0.1e1 / 0.1536e4)*_t161*_t53*_t74*_t75*_t76*_t77*_t79) + (_t85 * _t85)*_t95;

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t7*(-_t8 + 0.2e1*na) <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = _t12*_t13;
  const double _t15 = my_piecewise3(_t9, _t10, _t11*_t14);
  const double _t16 = _t7*(-_t8 + 0.2e1*nb) <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = my_piecewise3(_t16, _t10, _t14*_t17);
  const double _t19 = (0.1e1 / 0.2e1)*_t15 + (0.1e1 / 0.2e1)*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = sqrt(gaa);
  const double _t22 = sqrt(gbb);
  const double _t23 = _t21 + _t22;
  const double _t24 = (_t23 * _t23);
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t26 = _t25*_t3;
  const double _t27 = _t24*_t26;
  const double _t28 = _t20*_t27;
  const double _t29 = (0.1e1 / 0.48e2)*_t28;
  const double _t30 = _t19*_t29;
  const double _t37 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t39 = -_t7;
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = _t40*_t6;
  const double _t42 = -_t39 - _t41;
  const double _t45 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t47 = _t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t48 = (0.2e1 / 0.3e1)*_t47;
  const double _t49 = _t17*_t48;
  const double _t50 = my_piecewise3(_t16, 0, -_t49);
  const double _t51 = (0.1e1 / (POW_1_3(na)));
  const double _t52 = _t11*_t48;
  const double _t53 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t51 - _t52);
  const double _t54 = (0.1e1 / 0.2e1)*_t50 + (0.1e1 / 0.2e1)*_t53;
  const double _t55 = _t29*_t54;
  const double _t57 = _t27*_t45;
  const double _t58 = _t19*_t57;
  const double _t59 = (0.7e1 / 0.144e3)*_t58;
  const double _t67 = -_t41 - _t7;
  const double _t70 = my_piecewise3(_t9, 0, -_t52);
  const double _t71 = (0.1e1 / (POW_1_3(nb)));
  const double _t72 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t71 - _t49);
  const double _t73 = (0.1e1 / 0.2e1)*_t70 + (0.1e1 / 0.2e1)*_t72;
  const double _t74 = _t29*_t73;
  const double _t79 = (0.1e1 / (_t21));
  const double _t80 = _t23*_t26;
  const double _t81 = _t79*_t80;
  const double _t82 = (0.1e1 / 0.48e2)*_t20;
  const double _t83 = _t81*_t82;
  const double _t85 = (_t23 * _t23 * _t23);
  const double _t86 = _t79*_t85;
  const double _t87 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t88 = M_CBRT3;
  const double _t89 = (M_CBRTPI * M_CBRTPI);
  const double _t90 = (_t19 * _t19);
  const double _t96 = (0.1e1 / (_t22));
  const double _t97 = _t80*_t96;
  const double _t98 = _t82*_t97;
  const double _t99 = _t85*_t96;
  const double _t102 = (0.2e1 / 0.9e1)*_t20;
  const double _t104 = 0.2e1*_t40;
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t106 = 0.2e1*_t105;
  const double _t107 = _t106*_t6;
  const double _t108 = -_t104 + _t107;
  const double _t109 = _t37*_t5;
  const double _t123 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t124 = (0.10e2 / 0.9e1)*_t123;
  const double _t125 = _t12*_t17;
  const double _t126 = _t124*_t125;
  const double _t127 = (0.1e1 / (na * POW_1_3(na)));
  const double _t128 = (0.2e1 / 0.9e1)*_t14;
  const double _t129 = _t47*_t51;
  const double _t130 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, _t126) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, (0.10e2 / 0.9e1)*_t11*_t12*_t123 - _t127*_t128 - 0.8e1 / 0.9e1*_t129);
  const double _t131 = _t130*_t29;
  const double _t132 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t133 = _t19*_t27;
  const double _t134 = _t132*_t133;
  const double _t135 = (0.35e2 / 0.216e3)*_t134;
  const double _t137 = (0.1e1 / 0.24e2)*_t28;
  const double _t138 = _t137*_t54;
  const double _t140 = -0.35e2 / 0.216e3*_t132*_t19*_t24*_t25*_t3;
  const double _t141 = _t54*_t57;
  const double _t142 = (0.7e1 / 0.72e2)*_t141;
  const double _t147 = (0.7e1 / 0.72e2)*_t58;
  const double _t162 = _t11*_t12;
  const double _t163 = _t124*_t162;
  const double _t164 = _t47*_t71;
  const double _t165 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, _t126 - 0.4e1 / 0.9e1*_t164) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, -0.4e1 / 0.9e1*_t129 + _t163);
  const double _t169 = _t57*_t73;
  const double _t174 = _t104 + _t107;
  const double _t181 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t182 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, (0.10e2 / 0.9e1)*_t12*_t123*_t17 - _t128*_t181 - 0.8e1 / 0.9e1*_t164) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t163);
  const double _t183 = _t182*_t29;
  const double _t184 = _t137*_t73;
  const double _t185 = (0.7e1 / 0.72e2)*_t169;
  const double _t195 = _t54*_t81;
  const double _t196 = _t195*_t82;
  const double _t197 = _t19*_t45;
  const double _t198 = (0.7e1 / 0.144e3)*_t197;
  const double _t199 = -_t198*_t81;
  const double _t200 = _t196 + _t199;
  const double _t202 = _t87*_t88*_t89;
  const double _t203 = _t202*_t86;
  const double _t204 = (0.1e1 / 0.384e3)*_t203;
  const double _t209 = _t203*_t54;
  const double _t210 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t218 = _t54*_t98;
  const double _t219 = -_t198*_t97;
  const double _t220 = _t218 + _t219;
  const double _t221 = _t202*_t99;
  const double _t222 = (0.1e1 / 0.384e3)*_t221;
  const double _t229 = _t73*_t83;
  const double _t230 = _t199 + _t229;
  const double _t239 = _t73*_t98;
  const double _t240 = _t219 + _t239;
  const double _t245 = (0.1e1 / (gaa));
  const double _t246 = _t245*_t26;
  const double _t247 = (0.1e1 / 0.96e2)*_t20;
  const double _t250 = pow(_t1, -0.7e1);
  const double _t251 = (_t23 * _t23 * _t23 * _t23);
  const double _t252 = (_t19 * _t19 * _t19);
  const double _t253 = M_PI*_t250*_t251*_t252;
  const double _t254 = (0.1e1 / 0.6144e4)*_t253;
  const double _t255 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t256 = _t24*_t245;
  const double _t260 = _t79*_t96;
  const double _t261 = _t26*_t260;
  const double _t263 = _t24*_t260;
  const double _t269 = (0.1e1 / (gbb));
  const double _t270 = _t26*_t269;
  const double _t272 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t273 = _t24*_t269;
  const double _t278 = 0.6e1*_t105;
  const double _t279 = 0.6e1*_t6/(_t1 * _t1 * _t1 * _t1);
  const double _t280 = (0.4e1 / 0.9e1)*_t20*_t5;
  const double _t281 = _t102*_t5;
  const double _t291 = -_t40*_t6;
  const double _t297 = (0.35e2 / 0.108e3)*_t134;
  const double _t299 = (0.1e1 / 0.12e2)*_t28;
  const double _t301 = _t137*_t19;
  const double _t304 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t306 = _t132*_t27;
  const double _t307 = _t306*_t54;
  const double _t308 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t309 = _t125*_t308;
  const double _t310 = -_t309;
  const double _t311 = (0.8e1 / 0.27e2)*_t14;
  const double _t312 = _t127*_t47;
  const double _t313 = _t12*_t123;
  const double _t314 = _t313*_t51;
  const double _t315 = _t162*_t308;
  const double _t316 = -_t315;
  const double _t317 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, _t310) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t311/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t312 + (0.20e2 / 0.9e1)*_t314 + _t316);
  const double _t318 = (0.35e2 / 0.72e2)*_t134;
  const double _t319 = (0.1e1 / 0.16e2)*_t28;
  const double _t320 = _t319*_t54;
  const double _t322 = -0.35e2 / 0.108e3*_t132*_t19*_t24*_t25*_t3;
  const double _t324 = (0.7e1 / 0.48e2)*_t58;
  const double _t328 = (0.455e3 / 0.648e3)*_t133*_t304;
  const double _t329 = _t130*_t57;
  const double _t336 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, (0.20e2 / 0.27e2)*_t12*_t123*_t71 - _t309) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, (0.4e1 / 0.27e2)*_t312 + (0.40e2 / 0.27e2)*_t314 + _t316);
  const double _t337 = _t306*_t73;
  const double _t338 = _t137*_t165;
  const double _t340 = (0.7e1 / 0.72e2)*_t165*_t57 + _t328;
  const double _t350 = (0.7e1 / 0.288e3)*_t15 + (0.7e1 / 0.288e3)*_t18;
  const double _t352 = (0.1e1 / 0.96e2)*_t70 + (0.1e1 / 0.96e2)*_t72;
  const double _t354 = -_t350*_t57;
  const double _t364 = _t181*_t47;
  const double _t365 = _t313*_t71;
  const double _t366 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, _t310 + (0.4e1 / 0.27e2)*_t364 + (0.40e2 / 0.27e2)*_t365) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, (0.20e2 / 0.27e2)*_t12*_t123*_t51 - _t315);
  const double _t368 = _t182*_t57;
  const double _t375 = (0.1e1 / 0.96e2)*_t50 + (0.1e1 / 0.96e2)*_t53;
  const double _t379 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, 0, _t310 + _t311/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t364 + (0.20e2 / 0.9e1)*_t365) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t316);
  const double _t380 = _t319*_t73;
  const double _t386 = (0.1e1 / 0.24e2)*_t20;
  const double _t387 = _t195*_t386;
  const double _t389 = _t19*_t81;
  const double _t390 = _t386*_t389;
  const double _t395 = _t130*_t83;
  const double _t396 = (0.35e2 / 0.216e3)*_t132;
  const double _t397 = _t389*_t396;
  const double _t398 = (0.7e1 / 0.72e2)*_t45;
  const double _t400 = (0.7e1 / 0.72e2)*_t197;
  const double _t401 = -_t400*_t81;
  const double _t404 = _t19*_t83;
  const double _t408 = (0.35e2 / 0.3456e4)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t411 = _t54*_t97;
  const double _t412 = _t386*_t411;
  const double _t414 = _t386*_t97;
  const double _t416 = _t130*_t98;
  const double _t417 = _t396*_t97;
  const double _t418 = _t19*_t417;
  const double _t419 = -_t400*_t97;
  const double _t420 = _t19*_t98;
  const double _t421 = (0.1e1 / 0.192e3)*_t221;
  const double _t426 = _t165*_t83;
  const double _t428 = (0.7e1 / 0.144e3)*_t45;
  const double _t429 = _t73*_t81;
  const double _t431 = _t386*_t429;
  const double _t432 = _t401 + _t431;
  const double _t439 = _t165*_t98;
  const double _t441 = _t73*_t97;
  const double _t442 = _t386*_t441;
  const double _t443 = _t419 + _t442;
  const double _t449 = _t182*_t83;
  const double _t452 = (0.1e1 / 0.192e3)*_t203;
  const double _t455 = _t182*_t98;
  const double _t456 = _t247*_t54;
  const double _t457 = _t246*_t456;
  const double _t458 = _t255*_t80;
  const double _t459 = (0.7e1 / 0.288e3)*_t197;
  const double _t460 = _t458*_t459;
  const double _t461 = -_t246*_t459 + _t460;
  const double _t462 = _t19*_t247;
  const double _t465 = (0.1e1 / 0.2048e4)*_t253;
  const double _t468 = M_PI*_t250;
  const double _t469 = (0.1e1 / 0.6144e4)*_t251*_t468;
  const double _t470 = _t469*_t54;
  const double _t472 = (0.5e1 / 0.768e3)*_t24;
  const double _t475 = pow(_t1, -0.8e1);
  const double _t476 = _t255*_t85;
  const double _t483 = -_t261*_t459;
  const double _t484 = _t261*_t456;
  const double _t494 = _t270*_t456;
  const double _t495 = _t272*_t80;
  const double _t496 = _t459*_t495;
  const double _t497 = -_t270*_t459 + _t496;
  const double _t500 = _t272*_t85;
  const double _t504 = _t247*_t73;
  const double _t505 = _t246*_t504;
  const double _t508 = _t469*_t73;
  const double _t513 = _t261*_t504;
  const double _t516 = _t270*_t504;
  const double _t518 = (0.1e1 / 0.3072e4)*_t253;
  const double _t520 = (0.1e1 / (gaa * gaa));
  const double _t521 = (0.3e1 / 0.4096e4)*_t252*_t468;
  const double _t522 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t524 = (0.1e1 / 0.256e3)*_t23;
  const double _t526 = (0.1e1 / 0.98304e5)*(M_PI * M_CBRTPI)*(_t19 * _t19 * _t19 * _t19)*pow(_t23, 0.5e1)*_t25/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t529 = (0.1e1 / (gbb * gbb));
  const double _t530 = pow(gbb, -0.5e1 / 0.2e1);
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1), _t6*_t7, _hc0);
  double _hc1[15];
  xchan(p, na, gaa, _hc1);
  double _hc2[15];
  xchan(p, nb, gbb, _hc2);
  const double _t31 = _hc0[0]*params->gammac - _t30;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = -_t30*_t32;
  const double _t34 = cbspline(_t33, 0, params);
  const double _t35 = _hc0[0]*_t34;
  const double _t36 = _hc0[5]*_t5;
  const double _t38 = -_t36*_t37;
  const double _t43 = _hc0[1]*_t42 + _t38;
  const double _t44 = _t34*_t43;
  const double _t46 = -0.7e1 / 0.144e3*_t19*_t24*_t25*_t3*_t32*_t45;
  const double _t56 = _t43*params->gammac;
  const double _t60 = (0.1e1 / 0.48e2)*_t20*_t24*_t25*_t3*_t54 - _t56 - _t59;
  const double _t61 = (0.1e1 / (_t31 * _t31));
  const double _t62 = _t30*_t61;
  const double _t63 = -_t32*_t55 - _t46 - _t60*_t62;
  const double _t64 = cbspline(_t33, 0.1e1, params);
  const double _t65 = _hc0[0]*_t64;
  const double _t66 = _t63*_t65;
  const double _t68 = _hc0[1]*_t67 + _t38;
  const double _t69 = _t34*_t68;
  const double _t75 = _t68*params->gammac;
  const double _t76 = (0.1e1 / 0.48e2)*_t20*_t24*_t25*_t3*_t73 - _t59 - _t75;
  const double _t77 = -_t32*_t74 - _t46 - _t62*_t76;
  const double _t78 = _t65*_t77;
  const double _t84 = _t19*_t32;
  const double _t91 = _t61*_t88*_t89*_t90;
  const double _t92 = _t87*_t91;
  const double _t93 = (0.1e1 / 0.768e3)*_t92;
  const double _t94 = -_t83*_t84 - _t86*_t93;
  const double _t95 = _t65*_t94;
  const double _t100 = -_t84*_t98 - _t93*_t99;
  const double _t101 = _t100*_t65;
  const double _t103 = _t102*_t36;
  const double _t110 = -_hc0[9]*_t109;
  const double _t111 = _hc0[6]*_t42 + _t110;
  const double _t112 = -_hc0[6]*_t109;
  const double _t113 = _hc0[2]*_t42 + _t112;
  const double _t114 = _hc0[1]*_t108 + _t103 - _t109*_t111 + _t113*_t42;
  const double _t115 = _t114*_t34;
  const double _t116 = (_t63 * _t63);
  const double _t117 = cbspline(_t33, 0.2e1, params);
  const double _t118 = _hc0[0]*_t117;
  const double _t119 = _t116*_t118;
  const double _t120 = _t1*_t64;
  const double _t121 = _t43*_t63;
  const double _t122 = 0.2e1*_t121;
  const double _t136 = _t135*_t32;
  const double _t139 = _t60*_t61;
  const double _t143 = _t114*params->gammac;
  const double _t144 = (0.1e1 / 0.48e2)*_t130*_t20*_t24*_t25*_t3 - _t140 - _t142 - _t143;
  const double _t145 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t146 = _t145*_t30;
  const double _t148 = -_t147 + (0.1e1 / 0.24e2)*_t20*_t24*_t25*_t3*_t54 - 0.2e1*_t56;
  const double _t149 = _t148*_t60;
  const double _t150 = -0.7e1 / 0.72e2*_t19*_t24*_t25*_t3*_t45*_t60*_t61 - 0.7e1 / 0.72e2*_t24*_t25*_t3*_t32*_t45*_t54;
  const double _t151 = -_t131*_t32 - _t136 - _t138*_t139 - _t144*_t62 - _t146*_t149 - _t150;
  const double _t152 = _t151*_t65;
  const double _t153 = _hc0[2]*_t67 + _t112;
  const double _t154 = _hc0[6]*_t67 + _t110;
  const double _t155 = _t103 - _t109*_t154;
  const double _t156 = _hc0[1]*_t107 + _t153*_t42 + _t155;
  const double _t157 = _t1*_t34;
  const double _t158 = _t63*_t68;
  const double _t159 = _t43*_t77;
  const double _t160 = _t63*_t77;
  const double _t161 = _t1*_t118;
  const double _t166 = _t61*_t76;
  const double _t167 = -_t147 + (0.1e1 / 0.24e2)*_t20*_t24*_t25*_t3*_t73 - 0.2e1*_t75;
  const double _t168 = _t146*_t167;
  const double _t170 = _t156*params->gammac;
  const double _t171 = -_t140 - 0.7e1 / 0.144e3*_t141 + (0.1e1 / 0.48e2)*_t165*_t20*_t24*_t25*_t3 - 0.7e1 / 0.144e3*_t169 - _t170;
  const double _t172 = -_t136 - _t139*_t74 - _t165*_t29*_t32 - _t166*_t55 - _t168*_t60 - _t171*_t62 + (0.7e1 / 0.144e3)*_t19*_t24*_t25*_t3*_t45*_t60*_t61 + (0.7e1 / 0.144e3)*_t19*_t24*_t25*_t3*_t45*_t61*_t76 + (0.7e1 / 0.144e3)*_t24*_t25*_t3*_t32*_t45*_t54 + (0.7e1 / 0.144e3)*_t24*_t25*_t3*_t32*_t45*_t73;
  const double _t173 = _t1*_t65;
  const double _t175 = _hc0[1]*_t174 + _t153*_t67 + _t155;
  const double _t176 = _t175*_t34;
  const double _t177 = (_t77 * _t77);
  const double _t178 = _t118*_t177;
  const double _t179 = _t120*_t68;
  const double _t180 = 0.2e1*_t179;
  const double _t186 = _t175*params->gammac;
  const double _t187 = -_t140 + (0.1e1 / 0.48e2)*_t182*_t20*_t24*_t25*_t3 - _t185 - _t186;
  const double _t188 = -0.7e1 / 0.72e2*_t19*_t24*_t25*_t3*_t45*_t61*_t76 - 0.7e1 / 0.72e2*_t24*_t25*_t3*_t32*_t45*_t73;
  const double _t189 = -_t136 - _t166*_t184 - _t168*_t76 - _t183*_t32 - _t187*_t62 - _t188;
  const double _t190 = _t189*_t65;
  const double _t191 = _t64*_t94;
  const double _t192 = _t191*_t43;
  const double _t193 = _t118*_t94;
  const double _t194 = _t193*_t63;
  const double _t201 = _t139*_t19;
  const double _t205 = _t145*_t60;
  const double _t206 = _t205*_t90;
  const double _t207 = _t19*_t61;
  const double _t208 = (0.1e1 / 0.768e3)*_t207;
  const double _t211 = -0.7e1 / 0.144e3*_t19*_t23*_t25*_t3*_t32*_t45*_t79 - 0.7e1 / 0.2304e4*_t210*_t61*_t79*_t85*_t88*_t89*_t90;
  const double _t212 = -_t196*_t32 - _t200*_t62 - _t201*_t83 - _t204*_t206 - _t208*_t209 - _t211;
  const double _t213 = _t212*_t65;
  const double _t214 = _t100*_t64;
  const double _t215 = _t214*_t43;
  const double _t216 = _t100*_t118;
  const double _t217 = _t216*_t63;
  const double _t223 = _t208*_t221;
  const double _t224 = -0.7e1 / 0.144e3*_t19*_t23*_t25*_t3*_t32*_t45*_t96 - 0.7e1 / 0.2304e4*_t210*_t61*_t85*_t88*_t89*_t90*_t96;
  const double _t225 = -_t201*_t98 - _t206*_t222 - _t218*_t32 - _t220*_t62 - _t223*_t54 - _t224;
  const double _t226 = _t225*_t65;
  const double _t227 = _t191*_t68;
  const double _t228 = _t193*_t77;
  const double _t231 = _t166*_t19;
  const double _t232 = _t145*_t76;
  const double _t233 = _t232*_t90;
  const double _t234 = _t203*_t208;
  const double _t235 = -_t204*_t233 - _t211 - _t229*_t32 - _t230*_t62 - _t231*_t83 - _t234*_t73;
  const double _t236 = _t235*_t65;
  const double _t237 = _t214*_t68;
  const double _t238 = _t216*_t77;
  const double _t241 = -_t222*_t233 - _t223*_t73 - _t224 - _t231*_t98 - _t239*_t32 - _t240*_t62;
  const double _t242 = _t241*_t65;
  const double _t243 = (_t94 * _t94);
  const double _t244 = _t118*_t243;
  const double _t248 = _t247*_t84;
  const double _t249 = _t145*_t245;
  const double _t257 = (0.5e1 / 0.1536e4)*_t92;
  const double _t258 = (0.1e1 / 0.96e2)*_t19*_t20*_t23*_t25*_t255*_t3*_t32 - _t246*_t248 - _t249*_t254 + (0.1e1 / 0.1536e4)*_t255*_t61*_t85*_t87*_t88*_t89*_t90 - _t256*_t257;
  const double _t259 = _t258*_t65;
  const double _t262 = _t145*_t260;
  const double _t264 = -_t248*_t261 - _t254*_t262 - _t257*_t263;
  const double _t265 = _t264*_t65;
  const double _t266 = _t100*_t193;
  const double _t267 = (_t100 * _t100);
  const double _t268 = _t118*_t267;
  const double _t271 = _t145*_t269;
  const double _t274 = (0.1e1 / 0.96e2)*_t19*_t20*_t23*_t25*_t272*_t3*_t32 - _t248*_t270 - _t254*_t271 - _t257*_t273 + (0.1e1 / 0.1536e4)*_t272*_t61*_t85*_t87*_t88*_t89*_t90;
  const double _t275 = _t274*_t65;
  const double _t276 = (0.14e2 / 0.27e2)*_t36*_t45;
  const double _t277 = -_t276;
  const double _t282 = _hc0[9]*_t281;
  const double _t283 = -_hc0[12]*_t109;
  const double _t284 = _hc0[10]*_t109;
  const double _t285 = _hc0[7]*_t42 - _t284;
  const double _t286 = _hc0[6]*_t281;
  const double _t287 = -_hc0[7]*_t109;
  const double _t288 = _hc0[1]*(_t278 - _t279) + 0.2e1*_t108*_t113 - _t109*(_hc0[6]*_t108 - _t109*(_hc0[10]*_t42 + _t283) + _t282 + _t285*_t42) + _t111*_t280 + _t277 + _t42*(_hc0[2]*_t108 - _t109*_t285 + _t286 + _t42*(_hc0[3]*_t42 + _t287));
  const double _t289 = _hc0[0]*_t1*cbspline(_t33, 0.3e1, params);
  const double _t290 = 0.6e1*_t64;
  const double _t292 = _hc0[1]*(_t291 + _t7) + _t38;
  const double _t293 = _t1*_t117;
  const double _t294 = _t292*_t293;
  const double _t295 = _t114*_t120;
  const double _t296 = _t120*_t43;
  const double _t298 = _t297*_t32;
  const double _t300 = _t144*_t61;
  const double _t302 = _t145*_t149;
  const double _t303 = _t161*_t63;
  const double _t305 = -0.455e3 / 0.648e3*_t19*_t24*_t25*_t3*_t304*_t32;
  const double _t321 = _t145*_t301;
  const double _t323 = _t146*_t60;
  const double _t325 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t326 = _t30*_t325;
  const double _t327 = _t149*_t326;
  const double _t330 = _hc0[7]*_t67 - _t284;
  const double _t331 = -_t109*(_hc0[10]*_t67 + _t283) + _t282;
  const double _t332 = _hc0[3]*_t67 + _t287;
  const double _t333 = -_t109*_t330 + _t286;
  const double _t334 = _hc0[1]*(0.2e1*_t105 - _t279) + _t107*_t113 + _t108*_t153 - _t109*(_hc0[6]*_t107 + _t330*_t42 + _t331) + _t111*_t281 + _t154*_t281 + _t277 + _t42*(_hc0[2]*_t107 + _t332*_t42 + _t333);
  const double _t335 = 0.2e1*_t64;
  const double _t339 = _t171*_t61;
  const double _t341 = _t167*_t205;
  const double _t342 = _t146*_t148;
  const double _t343 = (0.1e1 / 0.16e2)*_t20*_t24*_t25*_t3*_t73 - _t324 - 0.3e1*_t75;
  const double _t344 = -0.7e1 / 0.72e2*_t145*_t167*_t19*_t24*_t25*_t3*_t45*_t60 - 0.7e1 / 0.72e2*_t165*_t24*_t25*_t3*_t32*_t45 - 0.7e1 / 0.72e2*_t171*_t19*_t24*_t25*_t3*_t45*_t61 - 0.7e1 / 0.72e2*_t24*_t25*_t3*_t45*_t54*_t61*_t76 - 0.7e1 / 0.72e2*_t24*_t25*_t3*_t45*_t60*_t61*_t73 + _t305;
  const double _t345 = _hc0[1]*(_t291 + _t39) + _t38;
  const double _t346 = _t293*_t345;
  const double _t347 = 0.2e1*_t172;
  const double _t348 = 0.2e1*_t156;
  const double _t349 = _t120*_t63;
  const double _t351 = _t32*_t350*_t57;
  const double _t353 = _t28*_t32;
  const double _t355 = _t351 - _t352*_t353 - _t62*(_t28*_t352 - _t345*params->gammac + _t354);
  const double _t356 = _t116*_t289;
  const double _t357 = _t161*_t77;
  const double _t358 = 0.2e1*_t293;
  const double _t359 = 0.2e1*_t118*_t160 + _t158*_t335 + _t159*_t335 + _t34*_t348 + _t347*_t65;
  const double _t360 = _t109*(_hc0[6]*_t174 + _t330*_t67 + _t331);
  const double _t361 = _hc0[2]*_t174 + _t332*_t67 + _t333;
  const double _t362 = -_hc0[1]*_t106 - _hc0[1]*_t279 + 0.4e1*_t105*_t153*_t6 + (0.4e1 / 0.9e1)*_t154*_t2*_t20*_t4 - _t276 - _t360 + _t361*_t42;
  const double _t363 = _t68*_t77;
  const double _t367 = _t187*_t61;
  const double _t369 = _t167*_t321;
  const double _t370 = _t167*_t232;
  const double _t371 = -0.7e1 / 0.36e2*_t169 + (0.1e1 / 0.24e2)*_t182*_t20*_t24*_t25*_t3 - 0.2e1*_t186 - _t322;
  const double _t372 = _t167*_t60;
  const double _t373 = _t326*_t343;
  const double _t374 = _t120*_t77;
  const double _t376 = _t351 - _t353*_t375 - _t62*(_t28*_t375 - _t292*params->gammac + _t354);
  const double _t377 = _t177*_t289;
  const double _t378 = _hc0[1]*(-_t278 - _t279) + 0.2e1*_t153*_t174 + _t154*_t280 + _t277 - _t360 + _t361*_t67;
  const double _t381 = _t146*_t76;
  const double _t382 = _t167*_t76;
  const double _t383 = _t1*_t114;
  const double _t384 = _t293*_t94;
  const double _t385 = 0.2e1*_t296;
  const double _t388 = _t200*_t61;
  const double _t391 = (0.1e1 / 0.192e3)*_t206;
  const double _t392 = _t207*_t54;
  const double _t393 = -0.7e1 / 0.72e2*_t19*_t23*_t25*_t3*_t32*_t45*_t79 - 0.7e1 / 0.1152e4*_t210*_t61*_t79*_t85*_t88*_t89*_t90;
  const double _t394 = _t1*_t151;
  const double _t399 = _t19*_t300;
  const double _t402 = _t145*_t90;
  const double _t403 = _t144*_t402;
  const double _t405 = _t19*_t205;
  const double _t406 = (0.1e1 / 0.256e3)*_t325*_t90;
  const double _t407 = _t149*_t406;
  const double _t409 = _t396*_t81*_t84 + _t408*_t86*_t91;
  const double _t410 = _t100*_t293;
  const double _t413 = _t220*_t61;
  const double _t415 = -0.7e1 / 0.72e2*_t19*_t23*_t25*_t3*_t32*_t45*_t96 - 0.7e1 / 0.1152e4*_t210*_t61*_t85*_t88*_t89*_t90*_t96;
  const double _t422 = _t408*_t91*_t99 + _t417*_t84;
  const double _t423 = _t1*_t156;
  const double _t424 = _t289*_t94;
  const double _t425 = _t1*_t172;
  const double _t427 = _t230*_t61;
  const double _t430 = _t19*_t339;
  const double _t433 = _t171*_t402;
  const double _t434 = _t372*_t406;
  const double _t435 = _t405*_t73;
  const double _t436 = _t19*_t232;
  const double _t437 = _t436*_t54;
  const double _t438 = _t100*_t289;
  const double _t440 = _t240*_t61;
  const double _t444 = _t1*_t175;
  const double _t445 = 0.2e1*_t363;
  const double _t446 = (0.1e1 / 0.192e3)*_t233;
  const double _t447 = _t207*_t73;
  const double _t448 = _t1*_t189;
  const double _t450 = _t19*_t367;
  const double _t451 = _t187*_t402;
  const double _t453 = _t436*_t73;
  const double _t454 = _t382*_t406;
  const double _t463 = _t139*_t462;
  const double _t464 = _t245*_t325;
  const double _t466 = _t465*_t60;
  const double _t467 = _t249*_t90;
  const double _t471 = _t200*_t402;
  const double _t473 = _t202*_t472*_t60;
  const double _t474 = (0.5e1 / 0.1536e4)*_t202*_t392;
  const double _t477 = (0.7e1 / 0.4608e4)*_t210*_t91;
  const double _t478 = -0.7e1 / 0.18432e5*M_PI*_t145*_t245*_t251*_t252*_t475 - 0.7e1 / 0.288e3*_t19*_t245*_t25*_t3*_t32*_t45 - 0.35e2 / 0.4608e4*_t210*_t24*_t245*_t61*_t88*_t89*_t90 + _t32*_t460 + _t476*_t477;
  const double _t479 = _t289*_t376;
  const double _t480 = _t1*_t193;
  const double _t481 = 0.2e1*_t480;
  const double _t482 = _t244 + _t259;
  const double _t485 = _t19*_t413;
  const double _t486 = _t220*_t402;
  const double _t487 = _t260*_t325;
  const double _t488 = _t262*_t90;
  const double _t489 = -0.7e1 / 0.18432e5*M_PI*_t145*_t251*_t252*_t475*_t79*_t96 - 0.7e1 / 0.288e3*_t19*_t25*_t3*_t32*_t45*_t79*_t96 - 0.35e2 / 0.4608e4*_t210*_t24*_t61*_t79*_t88*_t89*_t90*_t96;
  const double _t490 = _t1*_t216;
  const double _t491 = _t100*_t384;
  const double _t492 = _t438*_t94;
  const double _t493 = _t265 + _t266;
  const double _t498 = _t269*_t325;
  const double _t499 = _t271*_t90;
  const double _t501 = -0.7e1 / 0.18432e5*M_PI*_t145*_t251*_t252*_t269*_t475 - 0.7e1 / 0.288e3*_t19*_t25*_t269*_t3*_t32*_t45 - 0.35e2 / 0.4608e4*_t210*_t24*_t269*_t61*_t88*_t89*_t90 + _t32*_t496 + _t477*_t500;
  const double _t502 = 0.2e1*_t490;
  const double _t503 = _t268 + _t275;
  const double _t506 = _t166*_t462;
  const double _t507 = _t465*_t76;
  const double _t509 = _t230*_t402;
  const double _t510 = _t202*_t472*_t76;
  const double _t511 = (0.5e1 / 0.1536e4)*_t202*_t447;
  const double _t512 = _t289*_t355;
  const double _t514 = _t19*_t440;
  const double _t515 = _t240*_t402;
  const double _t517 = _t82*_t84;
  const double _t519 = (0.5e1 / 0.768e3)*_t92;
  const double _t523 = (0.1e1 / 0.64e2)*_t20*_t80*_t84;
  const double _t525 = (0.1e1 / 0.1024e4)*_t85*_t92;
  const double _t527 = _t325*_t526;
  const double _t528 = _t524*_t92;

  const double zk = _t7*(_hc1[0] + _hc2[0] + _t1*_t35);
  const double dF_dna = _hc1[5] + _t1*_t44 + _t1*_t66 + _t35;
  const double dF_dnb = _hc2[5] + _t1*_t69 + _t1*_t78 + _t35;
  const double dF_dgaa = _hc1[1] + _t1*_t95;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc2[1] + _t1*_t101;
  const double d2F_dna2 = _hc1[9] + _t1*_t115 + _t1*_t119 + _t1*_t152 + _t120*_t122 + 0.2e1*_t44 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t120*_t158 + _t120*_t159 + _t156*_t157 + _t160*_t161 + _t172*_t173 + _t44 + _t66 + _t69 + _t78;
  const double d2F_dnb2 = _hc2[9] + _t1*_t176 + _t1*_t178 + _t1*_t190 + _t180*_t77 + 0.2e1*_t69 + 0.2e1*_t78;
  const double d2F_dna_dgaa = _hc1[6] + _t1*_t192 + _t1*_t194 + _t1*_t213 + _t95;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*_t215 + _t1*_t217 + _t1*_t226 + _t101;
  const double d2F_dnb_dgaa = _t1*_t227 + _t1*_t228 + _t1*_t236 + _t95;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc2[6] + _t1*_t237 + _t1*_t238 + _t1*_t242 + _t101;
  const double d2F_dgaa2 = _hc1[2] + _t1*_t244 + _t1*_t259;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t265 + _t1*_t266;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc2[2] + _t1*_t268 + _t1*_t275;
  const double d3F_dna3 = _hc1[12] + 0.3e1*_t115 + 0.3e1*_t116*_t294 + 0.3e1*_t119 + _t121*_t290 + 0.3e1*_t151*_t296 + _t151*_t303 + 0.3e1*_t152 + _t157*_t288 + _t173*(-_t130*_t139*_t319 + (0.7e1 / 0.48e2)*_t130*_t24*_t25*_t3*_t32*_t45 - _t139*_t318 - _t144*_t148*_t321 + (0.7e1 / 0.48e2)*_t144*_t19*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.48e2)*_t145*_t148*_t19*_t24*_t25*_t3*_t45*_t60 + (0.7e1 / 0.24e2)*_t24*_t25*_t3*_t45*_t54*_t60*_t61 - _t29*_t317*_t32 - _t300*_t320 - _t302*_t320 - _t305 - 0.35e2 / 0.72e2*_t307*_t32 - _t323*((0.1e1 / 0.24e2)*_t130*_t20*_t24*_t25*_t3 - 0.7e1 / 0.36e2*_t141 - 0.2e1*_t143 - _t322) - _t327*((0.1e1 / 0.16e2)*_t20*_t24*_t25*_t3*_t54 - _t324 - 0.3e1*_t56) - _t62*((0.35e2 / 0.72e2)*_t132*_t24*_t25*_t3*_t54 + (0.1e1 / 0.48e2)*_t20*_t24*_t25*_t3*_t317 - _t288*params->gammac - _t328 - 0.7e1 / 0.48e2*_t329)) + _t289*(_t63 * _t63 * _t63) + 0.3e1*_t295*_t63 + _t303*(-_t130*_t137*_t32 - _t139*_t299*_t54 + (0.7e1 / 0.36e2)*_t19*_t24*_t25*_t3*_t45*_t60*_t61 + (0.7e1 / 0.36e2)*_t24*_t25*_t3*_t32*_t45*_t54 - _t298 - _t300*_t301 - _t301*_t302);
  const double d3F_dna2_dnb = _t115 + _t116*_t346 + _t119 + _t121*_t335 + _t151*_t179 + _t151*_t357 + _t152 + _t157*_t334 + _t159*_t358*_t63 + _t173*((0.7e1 / 0.144e3)*_t130*_t24*_t25*_t3*_t32*_t45 - _t131*_t166 - _t135*_t166 - _t138*_t339 - _t138*_t341 - _t139*_t297 - _t139*_t338 - _t144*_t168 + (0.7e1 / 0.144e3)*_t144*_t19*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.144e3)*_t145*_t148*_t19*_t24*_t25*_t3*_t45*_t60 - _t171*_t342 + (0.7e1 / 0.72e2)*_t24*_t25*_t3*_t45*_t54*_t60*_t61 - _t29*_t32*_t336 - _t300*_t74 - _t302*_t74 - 0.35e2 / 0.108e3*_t307*_t32 - 0.35e2 / 0.216e3*_t32*_t337 - _t323*(-_t142 + (0.1e1 / 0.24e2)*_t165*_t20*_t24*_t25*_t3 - 0.2e1*_t170 - _t185 - _t322) - _t327*_t343 - _t344 - _t62*((0.35e2 / 0.108e3)*_t132*_t24*_t25*_t3*_t54 + (0.35e2 / 0.216e3)*_t132*_t24*_t25*_t3*_t73 + (0.1e1 / 0.48e2)*_t20*_t24*_t25*_t3*_t336 - 0.7e1 / 0.144e3*_t329 - _t334*params->gammac - _t340)) + _t295*_t77 + _t296*_t347 + _t303*(-_t138*_t166 - _t139*_t184 - _t150 - _t188 - _t298 - _t301*_t339 - _t301*_t341 - _t32*_t338) + _t348*_t349 + _t355*_t356 + _t359;
  const double d3F_dna_dnb2 = _t157*_t362 + _t158*_t358*_t77 + _t173*(-_t135*_t139 - _t139*_t183 + (0.7e1 / 0.144e3)*_t145*_t167*_t19*_t24*_t25*_t3*_t45*_t76 - _t166*_t297 - _t166*_t338 - _t171*_t369 + (0.7e1 / 0.144e3)*_t182*_t24*_t25*_t3*_t32*_t45 - _t184*_t339 - _t184*_t341 + (0.7e1 / 0.144e3)*_t187*_t19*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.72e2)*_t24*_t25*_t3*_t45*_t61*_t73*_t76 - _t29*_t32*_t366 - 0.35e2 / 0.216e3*_t307*_t32 - 0.35e2 / 0.108e3*_t32*_t337 - _t323*_t371 - _t344 - _t367*_t55 - _t370*_t55 - _t372*_t373 - _t62*((0.35e2 / 0.216e3)*_t132*_t24*_t25*_t3*_t54 + (0.35e2 / 0.108e3)*_t132*_t24*_t25*_t3*_t73 + (0.1e1 / 0.48e2)*_t20*_t24*_t25*_t3*_t366 - _t340 - _t362*params->gammac - 0.7e1 / 0.144e3*_t368)) + _t175*_t349 + _t176 + _t177*_t294 + _t178 + _t179*_t347 + _t189*_t296 + _t189*_t303 + _t190 + _t335*_t363 + _t347*_t357 + _t348*_t374 + _t359 + _t376*_t377;
  const double d3F_dnb3 = _hc2[12] + _t157*_t378 + _t173*((0.7e1 / 0.48e2)*_t145*_t167*_t19*_t24*_t25*_t3*_t45*_t76 - _t166*_t182*_t319 - _t166*_t318 + (0.7e1 / 0.48e2)*_t182*_t24*_t25*_t3*_t32*_t45 + (0.7e1 / 0.48e2)*_t187*_t19*_t24*_t25*_t3*_t45*_t61 - _t187*_t369 + (0.7e1 / 0.24e2)*_t24*_t25*_t3*_t45*_t61*_t73*_t76 - _t29*_t32*_t379 - _t305 - 0.35e2 / 0.72e2*_t32*_t337 - _t367*_t380 - _t370*_t380 - _t371*_t381 - _t373*_t382 - _t62*((0.35e2 / 0.72e2)*_t132*_t24*_t25*_t3*_t73 + (0.1e1 / 0.48e2)*_t20*_t24*_t25*_t3*_t379 - _t328 - 0.7e1 / 0.48e2*_t368 - _t378*params->gammac)) + 0.3e1*_t175*_t374 + 0.3e1*_t176 + 0.3e1*_t177*_t346 + 0.3e1*_t178 + 0.3e1*_t179*_t189 + _t189*_t357 + 0.3e1*_t190 + _t289*(_t77 * _t77 * _t77) + _t290*_t363 + _t357*(-_t137*_t182*_t32 - _t166*_t299*_t73 + (0.7e1 / 0.36e2)*_t19*_t24*_t25*_t3*_t45*_t61*_t76 + (0.7e1 / 0.36e2)*_t24*_t25*_t3*_t32*_t45*_t73 - _t298 - _t301*_t367 - _t301*_t370);
  const double d3F_dna2_dgaa = _hc1[10] + _t122*_t384 + _t173*(-_t130*_t234 - _t138*_t388 - _t139*_t387 + (0.7e1 / 0.576e3)*_t145*_t210*_t60*_t79*_t85*_t88*_t89*_t90 + (0.7e1 / 0.72e2)*_t19*_t200*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.1152e4)*_t19*_t210*_t54*_t61*_t79*_t85*_t88*_t89 + (0.7e1 / 0.72e2)*_t19*_t23*_t25*_t3*_t45*_t60*_t61*_t79 - _t200*_t342 - _t203*_t407 - _t204*_t403 - 0.1e1 / 0.192e3*_t209*_t405 + (0.7e1 / 0.72e2)*_t23*_t25*_t3*_t32*_t45*_t54*_t79 - _t302*_t404 - _t32*_t395 - _t323*(_t387 + _t401) - _t399*_t83 - _t409 - _t62*(-_t195*_t398 + _t395 + _t397)) + _t191*_t383 + 0.2e1*_t192 + _t193*_t394 + 0.2e1*_t194 + _t212*_t385 + 0.2e1*_t213 + _t303*(-_t139*_t390 - _t203*_t391 - _t204*_t392 - _t301*_t388 - _t32*_t387 - _t393) + _t356*_t94;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t100*_t356 + _t122*_t410 + _t173*(-_t130*_t223 - _t138*_t413 - _t139*_t412 + (0.7e1 / 0.576e3)*_t145*_t210*_t60*_t85*_t88*_t89*_t90*_t96 + (0.7e1 / 0.1152e4)*_t19*_t210*_t54*_t61*_t85*_t88*_t89*_t96 + (0.7e1 / 0.72e2)*_t19*_t220*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.72e2)*_t19*_t23*_t25*_t3*_t45*_t60*_t61*_t96 - _t220*_t342 - _t221*_t407 - _t222*_t403 + (0.7e1 / 0.72e2)*_t23*_t25*_t3*_t32*_t45*_t54*_t96 - _t302*_t420 - _t32*_t416 - _t323*(_t412 + _t419) - _t399*_t98 - _t405*_t421*_t54 - _t422 - _t62*(-_t398*_t411 + _t416 + _t418)) + _t214*_t383 + 0.2e1*_t215 + _t216*_t394 + 0.2e1*_t217 + _t225*_t385 + 0.2e1*_t226 + _t303*(-_t201*_t414 - _t221*_t391 - _t222*_t392 - _t301*_t413 - _t32*_t412 - _t415);
  const double d3F_dna_dnb_dgaa = _t158*_t384 + _t159*_t384 + _t160*_t424 + _t173*(-_t139*_t229 + (0.7e1 / 0.1152e4)*_t145*_t210*_t60*_t79*_t85*_t88*_t89*_t90 + (0.7e1 / 0.1152e4)*_t145*_t210*_t76*_t79*_t85*_t88*_t89*_t90 - _t165*_t234 - _t166*_t196 - _t168*_t200 + (0.7e1 / 0.144e3)*_t19*_t200*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.2304e4)*_t19*_t210*_t54*_t61*_t79*_t85*_t88*_t89 + (0.7e1 / 0.2304e4)*_t19*_t210*_t61*_t73*_t79*_t85*_t88*_t89 + (0.7e1 / 0.144e3)*_t19*_t23*_t25*_t3*_t45*_t60*_t61*_t79 + (0.7e1 / 0.144e3)*_t19*_t23*_t25*_t3*_t45*_t61*_t76*_t79 + (0.7e1 / 0.144e3)*_t19*_t230*_t24*_t25*_t3*_t45*_t61 - _t203*_t434 - _t204*_t433 - _t204*_t435 - _t204*_t437 + (0.7e1 / 0.144e3)*_t23*_t25*_t3*_t32*_t45*_t54*_t79 + (0.7e1 / 0.144e3)*_t23*_t25*_t3*_t32*_t45*_t73*_t79 - _t32*_t426 - _t323*_t432 - _t341*_t404 - _t388*_t74 - _t409 - _t427*_t55 - _t430*_t83 - _t62*(-_t195*_t428 + _t397 + _t426 - _t428*_t429)) + _t179*_t212 + _t191*_t423 + _t192 + _t193*_t425 + _t194 + _t212*_t357 + _t213 + _t227 + _t228 + _t235*_t296 + _t235*_t303 + _t236;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t158*_t410 + _t159*_t410 + _t160*_t438 + _t173*(-_t139*_t239 + (0.7e1 / 0.1152e4)*_t145*_t210*_t60*_t85*_t88*_t89*_t90*_t96 + (0.7e1 / 0.1152e4)*_t145*_t210*_t76*_t85*_t88*_t89*_t90*_t96 - _t165*_t223 - _t166*_t218 - _t168*_t220 + (0.7e1 / 0.2304e4)*_t19*_t210*_t54*_t61*_t85*_t88*_t89*_t96 + (0.7e1 / 0.2304e4)*_t19*_t210*_t61*_t73*_t85*_t88*_t89*_t96 + (0.7e1 / 0.144e3)*_t19*_t220*_t24*_t25*_t3*_t45*_t61 + (0.7e1 / 0.144e3)*_t19*_t23*_t25*_t3*_t45*_t60*_t61*_t96 + (0.7e1 / 0.144e3)*_t19*_t23*_t25*_t3*_t45*_t61*_t76*_t96 + (0.7e1 / 0.144e3)*_t19*_t24*_t240*_t25*_t3*_t45*_t61 - _t221*_t434 - _t222*_t433 - _t222*_t435 - _t222*_t437 + (0.7e1 / 0.144e3)*_t23*_t25*_t3*_t32*_t45*_t54*_t96 + (0.7e1 / 0.144e3)*_t23*_t25*_t3*_t32*_t45*_t73*_t96 - _t32*_t439 - _t323*_t443 - _t341*_t420 - _t413*_t74 - _t422 - _t430*_t98 - _t440*_t55 - _t62*(-_t411*_t428 + _t418 - _t428*_t441 + _t439)) + _t179*_t225 + _t214*_t423 + _t215 + _t216*_t425 + _t217 + _t225*_t357 + _t226 + _t237 + _t238 + _t241*_t296 + _t241*_t303 + _t242;
  const double d3F_dnb2_dgaa = _t173*((0.7e1 / 0.576e3)*_t145*_t210*_t76*_t79*_t85*_t88*_t89*_t90 - _t166*_t431 - _t168*_t230 - _t182*_t234 - _t184*_t427 + (0.7e1 / 0.1152e4)*_t19*_t210*_t61*_t73*_t79*_t85*_t88*_t89 + (0.7e1 / 0.72e2)*_t19*_t23*_t25*_t3*_t45*_t61*_t76*_t79 + (0.7e1 / 0.72e2)*_t19*_t230*_t24*_t25*_t3*_t45*_t61 - _t203*_t454 - _t204*_t451 + (0.7e1 / 0.72e2)*_t23*_t25*_t3*_t32*_t45*_t73*_t79 - _t32*_t449 - _t370*_t404 - _t381*_t432 - _t409 - _t450*_t83 - _t452*_t453 - _t62*(_t397 - _t398*_t429 + _t449)) + _t180*_t235 + _t191*_t444 + _t193*_t448 + 0.2e1*_t227 + 0.2e1*_t228 + 0.2e1*_t236 + _t357*(-_t166*_t390 - _t203*_t446 - _t204*_t447 - _t301*_t427 - _t32*_t431 - _t393) + _t377*_t94 + _t384*_t445;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc2[10] + _t100*_t377 + _t173*((0.7e1 / 0.576e3)*_t145*_t210*_t76*_t85*_t88*_t89*_t90*_t96 - _t166*_t442 - _t168*_t240 - _t182*_t223 - _t184*_t440 + (0.7e1 / 0.1152e4)*_t19*_t210*_t61*_t73*_t85*_t88*_t89*_t96 + (0.7e1 / 0.72e2)*_t19*_t23*_t25*_t3*_t45*_t61*_t76*_t96 + (0.7e1 / 0.72e2)*_t19*_t24*_t240*_t25*_t3*_t45*_t61 - _t221*_t454 - _t222*_t451 + (0.7e1 / 0.72e2)*_t23*_t25*_t3*_t32*_t45*_t73*_t96 - _t32*_t455 - _t370*_t420 - _t381*_t443 - _t421*_t453 - _t422 - _t450*_t98 - _t62*(-_t398*_t441 + _t418 + _t455)) + _t180*_t241 + _t214*_t444 + _t216*_t448 + 0.2e1*_t237 + 0.2e1*_t238 + 0.2e1*_t242 + _t357*(-_t221*_t446 - _t222*_t447 - _t231*_t414 - _t301*_t440 - _t32*_t442 - _t415) + _t410*_t445;
  const double d3F_dna_dgaa2 = _hc1[7] + _t173*((0.1e1 / 0.768e3)*_t145*_t255*_t60*_t85*_t87*_t88*_t89*_t90 + (0.1e1 / 0.96e2)*_t19*_t20*_t23*_t25*_t255*_t3*_t60*_t61 + (0.1e1 / 0.1536e4)*_t19*_t255*_t54*_t61*_t85*_t87*_t88*_t89 + (0.1e1 / 0.96e2)*_t20*_t23*_t25*_t255*_t3*_t32*_t54 - _t246*_t463 - _t256*_t474 - _t32*_t457 - _t388*_t390 - _t452*_t471 - _t464*_t466 - _t467*_t470 - _t467*_t473 - _t478 - _t62*(-_t456*_t458 + _t457 + _t461)) + _t212*_t481 + _t243*_t294 + _t243*_t479 + _t258*_t296 + _t258*_t303 + _t482;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = _t173*(-_t204*_t486 - _t222*_t471 - _t261*_t463 - _t263*_t474 - _t32*_t484 - _t388*_t420 - _t466*_t487 - _t470*_t488 - _t473*_t488 - _t485*_t83 - _t489 - _t62*(_t483 + _t484)) + _t212*_t490 + _t225*_t480 + _t264*_t296 + _t264*_t303 + _t43*_t491 + _t492*_t63 + _t493;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t173*((0.1e1 / 0.768e3)*_t145*_t272*_t60*_t85*_t87*_t88*_t89*_t90 + (0.1e1 / 0.96e2)*_t19*_t20*_t23*_t25*_t272*_t3*_t60*_t61 + (0.1e1 / 0.1536e4)*_t19*_t272*_t54*_t61*_t85*_t87*_t88*_t89 + (0.1e1 / 0.96e2)*_t20*_t23*_t25*_t272*_t3*_t32*_t54 - _t270*_t463 - _t273*_t474 - _t32*_t494 - _t414*_t485 - _t421*_t486 - _t466*_t498 - _t470*_t499 - _t473*_t499 - _t501 - _t62*(-_t456*_t495 + _t494 + _t497)) + _t225*_t502 + _t267*_t294 + _t267*_t479 + _t274*_t296 + _t274*_t303 + _t503;
  const double d3F_dnb_dgaa2 = _t173*((0.1e1 / 0.768e3)*_t145*_t255*_t76*_t85*_t87*_t88*_t89*_t90 + (0.1e1 / 0.96e2)*_t19*_t20*_t23*_t25*_t255*_t3*_t61*_t76 + (0.1e1 / 0.1536e4)*_t19*_t255*_t61*_t73*_t85*_t87*_t88*_t89 + (0.1e1 / 0.96e2)*_t20*_t23*_t25*_t255*_t3*_t32*_t73 - _t246*_t506 - _t256*_t511 - _t32*_t505 - _t390*_t427 - _t452*_t509 - _t464*_t507 - _t467*_t508 - _t467*_t510 - _t478 - _t62*(-_t458*_t504 + _t461 + _t505)) + _t179*_t258 + _t235*_t481 + _t243*_t346 + _t243*_t512 + _t258*_t357 + _t482;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = _t173*(-_t204*_t515 - _t222*_t509 - _t261*_t506 - _t263*_t511 - _t32*_t513 - _t420*_t427 - _t487*_t507 - _t488*_t508 - _t488*_t510 - _t489 - _t514*_t83 - _t62*(_t483 + _t513)) + _t179*_t264 + _t235*_t490 + _t241*_t480 + _t264*_t357 + _t491*_t68 + _t492*_t77 + _t493;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc2[7] + _t173*((0.1e1 / 0.768e3)*_t145*_t272*_t76*_t85*_t87*_t88*_t89*_t90 + (0.1e1 / 0.96e2)*_t19*_t20*_t23*_t25*_t272*_t3*_t61*_t76 + (0.1e1 / 0.1536e4)*_t19*_t272*_t61*_t73*_t85*_t87*_t88*_t89 + (0.1e1 / 0.96e2)*_t20*_t23*_t25*_t272*_t3*_t32*_t73 - _t270*_t506 - _t273*_t511 - _t32*_t516 - _t414*_t514 - _t421*_t515 - _t498*_t507 - _t499*_t508 - _t499*_t510 - _t501 - _t62*(-_t495*_t504 + _t497 + _t516)) + _t179*_t274 + _t241*_t502 + _t267*_t346 + _t267*_t512 + _t274*_t357 + _t503;
  const double d3F_dgaa3 = _hc1[3] + _t173*((0.1e1 / 0.4096e4)*M_PI*_t145*_t250*_t251*_t252*_t520 - _t145*_t476*_t521 + (0.1e1 / 0.64e2)*_t19*_t20*_t25*_t3*_t32*_t520 + (0.5e1 / 0.1024e4)*_t24*_t520*_t61*_t87*_t88*_t89*_t90 - _t255*_t524*_t92 - _t255*_t527 - _t522*_t523 - _t522*_t525) + _t258*_t480 + _t289*(_t94 * _t94 * _t94) + _t480*((0.1e1 / 0.48e2)*_t19*_t20*_t23*_t25*_t255*_t3*_t32 - _t246*_t517 - _t249*_t518 + (0.1e1 / 0.768e3)*_t255*_t61*_t85*_t87*_t88*_t89*_t90 - _t256*_t519);
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = _t173*((0.1e1 / 0.12288e5)*M_PI*_t145*_t250*_t251*_t252*_t255*_t96 + (0.1e1 / 0.192e3)*_t19*_t20*_t25*_t255*_t3*_t32*_t96 + (0.5e1 / 0.3072e4)*_t24*_t255*_t61*_t87*_t88*_t89*_t90*_t96 - _t245*_t528*_t96 - _t249*_t521*_t99 - _t464*_t526*_t96) + _t243*_t438 + _t258*_t490 + _t480*(-0.1e1 / 0.3072e4*_t145*_t253*_t260 - 0.5e1 / 0.768e3*_t24*_t260*_t92 - _t261*_t517);
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = _t173*((0.1e1 / 0.12288e5)*M_PI*_t145*_t250*_t251*_t252*_t272*_t79 + (0.1e1 / 0.192e3)*_t19*_t20*_t25*_t272*_t3*_t32*_t79 + (0.5e1 / 0.3072e4)*_t24*_t272*_t61*_t79*_t87*_t88*_t89*_t90 - _t269*_t528*_t79 - _t271*_t521*_t86 - _t498*_t526*_t79) + _t264*_t502 + _t267*_t424 + _t274*_t480;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc2[3] + (_t100 * _t100 * _t100)*_t289 + _t173*((0.1e1 / 0.4096e4)*M_PI*_t145*_t250*_t251*_t252*_t529 - _t145*_t500*_t521 + (0.1e1 / 0.64e2)*_t19*_t20*_t25*_t3*_t32*_t529 + (0.5e1 / 0.1024e4)*_t24*_t529*_t61*_t87*_t88*_t89*_t90 - _t272*_t527 - _t272*_t528 - _t523*_t530 - _t525*_t530) + _t274*_t490 + _t490*((0.1e1 / 0.48e2)*_t19*_t20*_t23*_t25*_t272*_t3*_t32 - _t270*_t517 - _t271*_t518 + (0.1e1 / 0.768e3)*_t272*_t61*_t85*_t87*_t88*_t89*_t90 - _t273*_t519);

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
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t7*(-_t8 + 0.2e1*na) <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = _t12*_t13;
  const double _t15 = my_piecewise3(_t9, _t10, _t11*_t14);
  const double _t16 = -0.2e1*nb;
  const double _t17 = _t7*(-_t16 - _t8) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = my_piecewise3(_t17, _t10, _t14*_t18);
  const double _t20 = (0.1e1 / 0.2e1)*_t15 + (0.1e1 / 0.2e1)*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t22 = sqrt(gaa);
  const double _t23 = sqrt(gbb);
  const double _t24 = _t22 + _t23;
  const double _t25 = (_t24 * _t24);
  const double _t26 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t27 = _t26*_t3;
  const double _t28 = _t25*_t27;
  const double _t29 = _t21*_t28;
  const double _t30 = (0.1e1 / 0.48e2)*_t29;
  const double _t31 = _t20*_t30;
  const double _t37 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t38 = _t37*_t5;
  const double _t39 = (0.1e1 / 0.6e1)*_t38;
  const double _t41 = -_t7;
  const double _t42 = (0.1e1 / (_t1 * _t1));
  const double _t43 = _t42*_t6;
  const double _t44 = -_t41 - _t43;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t49 = _t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t50 = (0.2e1 / 0.3e1)*_t49;
  const double _t51 = _t18*_t50;
  const double _t52 = my_piecewise3(_t17, 0, -_t51);
  const double _t53 = (0.1e1 / (POW_1_3(na)));
  const double _t54 = _t11*_t50;
  const double _t55 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t53 - _t54);
  const double _t56 = (0.1e1 / 0.2e1)*_t52 + (0.1e1 / 0.2e1)*_t55;
  const double _t57 = _t30*_t56;
  const double _t59 = _t28*_t47;
  const double _t60 = _t20*_t59;
  const double _t61 = (0.7e1 / 0.144e3)*_t60;
  const double _t69 = -_t43 - _t7;
  const double _t72 = my_piecewise3(_t9, 0, -_t54);
  const double _t73 = (0.1e1 / (POW_1_3(nb)));
  const double _t74 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t73 - _t51);
  const double _t75 = (0.1e1 / 0.2e1)*_t72 + (0.1e1 / 0.2e1)*_t74;
  const double _t76 = _t30*_t75;
  const double _t81 = (0.1e1 / (_t22));
  const double _t82 = _t24*_t27;
  const double _t83 = _t81*_t82;
  const double _t84 = _t21*_t83;
  const double _t87 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t88 = M_CBRT3;
  const double _t89 = (M_CBRTPI * M_CBRTPI);
  const double _t90 = _t88*_t89;
  const double _t94 = (_t24 * _t24 * _t24);
  const double _t95 = (_t20 * _t20);
  const double _t96 = _t94*_t95;
  const double _t97 = _t81*_t96;
  const double _t100 = (0.1e1 / (_t23));
  const double _t101 = _t100*_t82;
  const double _t102 = _t101*_t21;
  const double _t103 = _t100*_t96;
  const double _t107 = (0.2e1 / 0.9e1)*_t21;
  const double _t109 = 0.2e1*_t42;
  const double _t110 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t111 = 0.2e1*_t110;
  const double _t112 = _t111*_t6;
  const double _t113 = -_t109 + _t112;
  const double _t128 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = (0.10e2 / 0.9e1)*_t128;
  const double _t130 = _t12*_t18;
  const double _t131 = _t129*_t130;
  const double _t132 = my_piecewise3(_t17, 0, _t131);
  const double _t133 = (0.1e1 / (na * POW_1_3(na)));
  const double _t134 = (0.2e1 / 0.9e1)*_t14;
  const double _t135 = _t49*_t53;
  const double _t136 = my_piecewise3(_t9, 0, (0.10e2 / 0.9e1)*_t11*_t12*_t128 - _t133*_t134 - 0.8e1 / 0.9e1*_t135);
  const double _t137 = (0.1e1 / 0.2e1)*_t132 + (0.1e1 / 0.2e1)*_t136;
  const double _t138 = _t137*_t30;
  const double _t139 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t140 = _t139*_t28;
  const double _t141 = _t140*_t20;
  const double _t142 = (0.35e2 / 0.216e3)*_t141;
  const double _t144 = (0.1e1 / 0.24e2)*_t29;
  const double _t145 = _t144*_t56;
  const double _t147 = -0.35e2 / 0.216e3*_t139*_t20*_t25*_t26*_t3;
  const double _t148 = _t56*_t59;
  const double _t149 = (0.7e1 / 0.72e2)*_t148;
  const double _t154 = (0.7e1 / 0.72e2)*_t60;
  const double _t170 = _t11*_t12;
  const double _t171 = _t129*_t170;
  const double _t172 = my_piecewise3(_t9, 0, -0.4e1 / 0.9e1*_t135 + _t171);
  const double _t173 = _t49*_t73;
  const double _t174 = my_piecewise3(_t17, 0, _t131 - 0.4e1 / 0.9e1*_t173);
  const double _t175 = (0.1e1 / 0.2e1)*_t172 + (0.1e1 / 0.2e1)*_t174;
  const double _t179 = _t59*_t75;
  const double _t184 = _t109 + _t112;
  const double _t191 = my_piecewise3(_t9, 0, _t171);
  const double _t192 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t193 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t12*_t128*_t18 - _t134*_t192 - 0.8e1 / 0.9e1*_t173);
  const double _t194 = (0.1e1 / 0.2e1)*_t191 + (0.1e1 / 0.2e1)*_t193;
  const double _t195 = _t194*_t30;
  const double _t196 = _t144*_t75;
  const double _t197 = (0.7e1 / 0.72e2)*_t179;
  const double _t207 = (0.1e1 / 0.48e2)*_t20;
  const double _t213 = (0.1e1 / 0.48e2)*_t56;
  const double _t214 = _t21*_t213;
  const double _t215 = _t214*_t83;
  const double _t216 = _t20*_t47;
  const double _t217 = (0.7e1 / 0.144e3)*_t216;
  const double _t218 = -_t217*_t83;
  const double _t219 = _t215 + _t218;
  const double _t220 = _t81*_t94;
  const double _t223 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t232 = _t102*_t207;
  const double _t234 = _t101*_t214;
  const double _t235 = -_t101*_t217;
  const double _t236 = _t234 + _t235;
  const double _t237 = _t100*_t94;
  const double _t244 = _t207*_t84;
  const double _t246 = (0.1e1 / 0.48e2)*_t75;
  const double _t247 = _t21*_t246;
  const double _t248 = _t247*_t83;
  const double _t249 = _t218 + _t248;
  const double _t256 = _t101*_t247;
  const double _t257 = _t235 + _t256;
  const double _t263 = (0.1e1 / (gaa));
  const double _t264 = _t263*_t27;
  const double _t265 = _t20*_t264;
  const double _t266 = (0.1e1 / 0.96e2)*_t21;
  const double _t269 = pow(_t1, -0.7e1);
  const double _t270 = (_t24 * _t24 * _t24 * _t24);
  const double _t271 = (_t20 * _t20 * _t20);
  const double _t272 = M_PI*_t271;
  const double _t273 = _t270*_t272;
  const double _t274 = _t269*_t273;
  const double _t275 = (0.1e1 / 0.6144e4)*_t274;
  const double _t277 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t278 = _t25*_t263;
  const double _t284 = _t100*_t27;
  const double _t285 = _t284*_t81;
  const double _t289 = _t100*_t81;
  const double _t296 = (0.1e1 / (gbb));
  const double _t297 = _t27*_t296;
  const double _t298 = _t20*_t297;
  const double _t301 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t302 = _t25*_t296;
  const double _t306 = (0.14e2 / 0.27e2)*_t47;
  const double _t309 = 0.6e1*_t110;
  const double _t310 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t311 = _t310*_t6;
  const double _t312 = 0.6e1*_t311;
  const double _t313 = _t309 - _t312;
  const double _t315 = (0.4e1 / 0.9e1)*_t21;
  const double _t316 = 0.2e1*_t113;
  const double _t317 = _t107*_t5;
  const double _t336 = -_t42*_t6;
  const double _t337 = _t336 + _t7;
  const double _t345 = (0.35e2 / 0.108e3)*_t141;
  const double _t347 = _t137*_t144;
  const double _t348 = (0.1e1 / 0.12e2)*_t29;
  const double _t349 = _t348*_t56;
  const double _t351 = _t144*_t20;
  const double _t354 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t356 = _t140*_t56;
  const double _t357 = (0.35e2 / 0.72e2)*_t356;
  const double _t358 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t359 = (0.80e2 / 0.27e2)*_t358;
  const double _t360 = _t130*_t359;
  const double _t361 = -_t360;
  const double _t362 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t363 = (0.8e1 / 0.27e2)*_t14;
  const double _t364 = _t133*_t49;
  const double _t365 = _t12*_t128;
  const double _t366 = _t365*_t53;
  const double _t367 = _t170*_t359;
  const double _t368 = -_t367;
  const double _t369 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t361) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t362*_t363 + (0.4e1 / 0.9e1)*_t364 + (0.20e2 / 0.9e1)*_t366 + _t368);
  const double _t370 = _t30*_t369;
  const double _t371 = (0.35e2 / 0.72e2)*_t141;
  const double _t372 = (0.1e1 / 0.16e2)*_t29;
  const double _t373 = _t137*_t372;
  const double _t374 = _t372*_t56;
  const double _t377 = -0.35e2 / 0.108e3*_t139*_t20*_t25*_t26*_t3;
  const double _t380 = (0.7e1 / 0.48e2)*_t60;
  const double _t386 = _t28*_t354;
  const double _t387 = _t20*_t386;
  const double _t388 = (0.455e3 / 0.648e3)*_t387;
  const double _t389 = _t137*_t59;
  const double _t394 = 0.2e1*_t110 - _t312;
  const double _t405 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, (0.20e2 / 0.27e2)*_t12*_t128*_t73 - _t360) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, (0.4e1 / 0.27e2)*_t364 + (0.40e2 / 0.27e2)*_t366 + _t368);
  const double _t406 = _t140*_t75;
  const double _t407 = _t144*_t175;
  const double _t410 = -0.35e2 / 0.108e3*_t139*_t25*_t26*_t3*_t56;
  const double _t411 = _t175*_t59;
  const double _t412 = _t388 + (0.7e1 / 0.72e2)*_t411;
  const double _t420 = (0.35e2 / 0.108e3)*_t356;
  const double _t424 = _t336 + _t41;
  const double _t430 = (0.7e1 / 0.288e3)*_t15 + (0.7e1 / 0.288e3)*_t19;
  const double _t433 = (0.1e1 / 0.96e2)*_t72 + (0.1e1 / 0.96e2)*_t74;
  const double _t436 = -_t430*_t59;
  const double _t452 = _t192*_t49;
  const double _t453 = _t365*_t73;
  const double _t454 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t361 + (0.4e1 / 0.27e2)*_t452 + (0.40e2 / 0.27e2)*_t453) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, (0.20e2 / 0.27e2)*_t12*_t128*_t53 - _t367);
  const double _t457 = -0.35e2 / 0.108e3*_t139*_t25*_t26*_t3*_t75;
  const double _t458 = _t194*_t59;
  const double _t465 = (0.35e2 / 0.108e3)*_t406;
  const double _t472 = (0.1e1 / 0.96e2)*_t52 + (0.1e1 / 0.96e2)*_t55;
  const double _t480 = -_t309 - _t312;
  const double _t481 = _t315*_t5;
  const double _t491 = _t144*_t194;
  const double _t492 = _t348*_t75;
  const double _t494 = (0.35e2 / 0.72e2)*_t406;
  const double _t495 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t496 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t361 + _t363*_t495 + (0.4e1 / 0.9e1)*_t452 + (0.20e2 / 0.9e1)*_t453) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t368);
  const double _t497 = _t30*_t496;
  const double _t498 = _t194*_t372;
  const double _t499 = _t372*_t75;
  const double _t512 = (0.1e1 / 0.24e2)*_t56;
  const double _t513 = _t512*_t84;
  const double _t515 = (0.1e1 / 0.24e2)*_t20;
  const double _t517 = _t20*_t56;
  const double _t518 = _t220*_t517;
  const double _t523 = (0.1e1 / 0.48e2)*_t137;
  const double _t524 = _t523*_t84;
  const double _t525 = _t20*_t83;
  const double _t526 = (0.35e2 / 0.216e3)*_t139;
  const double _t527 = _t525*_t526;
  const double _t528 = (0.7e1 / 0.72e2)*_t83;
  const double _t529 = _t47*_t56;
  const double _t530 = -_t528*_t529;
  const double _t531 = _t524 + _t527 + _t530;
  const double _t532 = -_t216*_t528;
  const double _t533 = _t513 + _t532;
  const double _t537 = _t87*_t90;
  const double _t538 = (0.1e1 / 0.256e3)*_t537;
  const double _t539 = _t538*_t97;
  const double _t541 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t542 = (0.35e2 / 0.3456e4)*_t541;
  const double _t550 = _t102*_t512;
  const double _t552 = _t102*_t515;
  const double _t554 = _t237*_t517;
  const double _t558 = _t102*_t523;
  const double _t559 = _t101*_t20;
  const double _t560 = _t526*_t559;
  const double _t561 = (0.7e1 / 0.72e2)*_t101;
  const double _t562 = -_t529*_t561;
  const double _t563 = _t558 + _t560 + _t562;
  const double _t564 = -_t216*_t561;
  const double _t565 = _t550 + _t564;
  const double _t570 = _t103*_t538;
  const double _t581 = (0.1e1 / 0.48e2)*_t175;
  const double _t582 = _t581*_t84;
  const double _t584 = (0.7e1 / 0.144e3)*_t83;
  const double _t585 = _t47*_t75;
  const double _t586 = _t527 - _t529*_t584 + _t582 - _t584*_t585;
  const double _t587 = (0.1e1 / 0.24e2)*_t75;
  const double _t588 = _t587*_t84;
  const double _t589 = _t532 + _t588;
  const double _t592 = _t20*_t75;
  const double _t593 = _t220*_t592;
  const double _t597 = _t102*_t581;
  const double _t599 = (0.7e1 / 0.144e3)*_t101;
  const double _t600 = -_t529*_t599 + _t560 - _t585*_t599 + _t597;
  const double _t601 = _t102*_t587;
  const double _t602 = _t564 + _t601;
  const double _t603 = (0.1e1 / 0.384e3)*_t592;
  const double _t611 = _t515*_t84;
  const double _t615 = (0.1e1 / 0.48e2)*_t194;
  const double _t616 = _t615*_t84;
  const double _t617 = -_t528*_t585;
  const double _t618 = _t527 + _t616 + _t617;
  const double _t628 = _t237*_t592;
  const double _t631 = _t102*_t615;
  const double _t632 = -_t561*_t585;
  const double _t633 = _t560 + _t631 + _t632;
  const double _t634 = (0.1e1 / 0.192e3)*_t592;
  const double _t638 = _t266*_t56;
  const double _t639 = _t264*_t638;
  const double _t640 = _t277*_t82;
  const double _t641 = _t264*_t47;
  const double _t642 = (0.7e1 / 0.288e3)*_t20;
  const double _t643 = _t47*_t642;
  const double _t644 = _t640*_t643;
  const double _t645 = -_t641*_t642 + _t644;
  const double _t646 = -_t638*_t640 + _t639 + _t645;
  const double _t648 = (0.1e1 / 0.2048e4)*_t274;
  const double _t652 = M_PI*_t56;
  const double _t653 = _t270*_t95;
  const double _t654 = _t652*_t653;
  const double _t655 = (0.1e1 / 0.6144e4)*_t654;
  const double _t657 = _t25*_t95;
  const double _t662 = pow(_t1, -0.8e1);
  const double _t663 = _t277*_t94;
  const double _t664 = _t663*_t95;
  const double _t679 = -_t285*_t643;
  const double _t680 = _t285*_t638;
  const double _t681 = _t679 + _t680;
  const double _t686 = _t25*_t289;
  const double _t699 = _t297*_t638;
  const double _t700 = _t301*_t82;
  const double _t701 = _t297*_t47;
  const double _t702 = _t643*_t700;
  const double _t703 = -_t642*_t701 + _t702;
  const double _t704 = -_t638*_t700 + _t699 + _t703;
  const double _t709 = _t301*_t94;
  const double _t710 = _t709*_t95;
  const double _t723 = _t266*_t75;
  const double _t724 = _t264*_t723;
  const double _t725 = -_t640*_t723 + _t645 + _t724;
  const double _t728 = (0.1e1 / 0.6144e4)*_t653;
  const double _t729 = M_PI*_t75;
  const double _t731 = (0.5e1 / 0.768e3)*_t537;
  const double _t742 = _t285*_t723;
  const double _t743 = _t679 + _t742;
  const double _t752 = _t297*_t723;
  const double _t753 = -_t700*_t723 + _t703 + _t752;
  const double _t764 = (0.1e1 / 0.3072e4)*_t274;
  const double _t771 = (0.1e1 / (gaa * gaa));
  const double _t774 = (0.1e1 / 0.64e2)*_t21;
  const double _t776 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t777 = _t776*_t82;
  const double _t778 = _t24*_t277;
  const double _t780 = _t776*_t94;
  const double _t783 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t784 = (M_PI * M_CBRTPI);
  const double _t785 = pow(_t24, 0.5e1);
  const double _t786 = (_t20 * _t20 * _t20 * _t20);
  const double _t787 = _t26*_t783*_t784*_t785*_t786;
  const double _t788 = (0.1e1 / 0.98304e5)*_t787;
  const double _t792 = _t21*_t285;
  const double _t796 = _t272*_t94;
  const double _t797 = _t100*_t796;
  const double _t799 = _t100*_t263;
  const double _t807 = _t796*_t81;
  const double _t809 = _t296*_t81;
  const double _t822 = (0.1e1 / (gbb * gbb));
  const double _t823 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t824 = _t82*_t823;
  const double _t825 = _t24*_t301;
  const double _t826 = _t823*_t94;
  const double _t835 = _t16 + 0.2e1*na;
  const double _t841 = 0.24e2*_t310;
  const double _t842 = 0.24e2*_t6/pow(_t1, 0.5e1);
  const double _t844 = (0.2e1 / 0.3e1)*_t21*_t5;
  const double _t845 = _t306*_t5;
  const double _t866 = (0.7e1 / 0.24e2)*_t60;
  const double _t867 = (0.1e1 / 0.8e1)*_t29;
  const double _t868 = _t56*_t867;
  const double _t869 = (0.35e2 / 0.432e3)*_t15 + (0.35e2 / 0.432e3)*_t19;
  const double _t870 = _t140*_t869;
  const double _t871 = (0.7e1 / 0.144e3)*_t52 + (0.7e1 / 0.144e3)*_t55;
  const double _t872 = (0.1e1 / 0.96e2)*_t132 + (0.1e1 / 0.96e2)*_t136;
  const double _t875 = _t20*_t372;
  const double _t877 = _t59*(-0.7e1 / 0.144e3*_t15 - 0.7e1 / 0.144e3*_t19);
  const double _t880 = (0.7e1 / 0.36e2)*_t60;
  const double _t889 = (0.35e2 / 0.36e2)*_t356;
  const double _t890 = (0.35e2 / 0.36e2)*_t141;
  const double _t891 = _t137*_t867;
  const double _t894 = _t20*_t348;
  const double _t898 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t900 = _t137*_t140;
  const double _t901 = (0.880e3 / 0.81e2)*_t87;
  const double _t902 = _t130*_t901;
  const double _t903 = (0.56e2 / 0.81e2)*_t14;
  const double _t904 = _t362*_t49;
  const double _t905 = _t133*_t365;
  const double _t906 = _t12*_t358;
  const double _t907 = _t53*_t906;
  const double _t908 = -0.880e3 / 0.81e2*_t11*_t12*_t87;
  const double _t909 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t902) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, -_t903/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t904 - 0.40e2 / 0.27e2*_t905 - 0.640e3 / 0.81e2*_t907 - _t908);
  const double _t911 = (0.1e1 / 0.6e1)*_t29;
  const double _t916 = -0.35e2 / 0.72e2*_t139*_t20*_t25*_t26*_t3;
  const double _t921 = (0.455e3 / 0.324e3)*_t387;
  const double _t922 = -0.910e3 / 0.243e3*_t20*_t25*_t26*_t3*_t898;
  const double _t923 = _t386*_t56;
  const double _t924 = _t369*_t59;
  const double _t937 = 0.12e2*_t310;
  const double _t956 = (0.7e1 / 0.288e3)*_t72 + (0.7e1 / 0.288e3)*_t74;
  const double _t957 = (0.7e1 / 0.288e3)*_t52 + (0.7e1 / 0.288e3)*_t55;
  const double _t958 = (0.1e1 / 0.96e2)*_t172 + (0.1e1 / 0.96e2)*_t174;
  const double _t966 = _t144*_t405;
  const double _t967 = (0.35e2 / 0.54e2)*_t356;
  const double _t969 = (0.35e2 / 0.54e2)*_t141;
  const double _t973 = _t73*_t906;
  const double _t974 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, _t902 - 0.160e3 / 0.81e2*_t973) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, -0.16e2 / 0.81e2*_t904 - 0.20e2 / 0.27e2*_t905 - 0.160e3 / 0.27e2*_t907 - _t908);
  const double _t975 = _t175*_t372;
  const double _t976 = _t405*_t59;
  const double _t977 = _t386*_t75;
  const double _t978 = -0.35e2 / 0.72e2*_t139*_t175*_t25*_t26*_t3 + _t922;
  const double _t984 = (0.7e1 / 0.36e2)*_t411 + _t921;
  const double _t1016 = (0.7e1 / 0.144e3)*_t72 + (0.7e1 / 0.144e3)*_t74;
  const double _t1017 = (0.1e1 / 0.96e2)*_t191 + (0.1e1 / 0.96e2)*_t193;
  const double _t1030 = _t144*_t454;
  const double _t1031 = (0.35e2 / 0.54e2)*_t406;
  const double _t1032 = _t175*_t348;
  const double _t1037 = _t192*_t365;
  const double _t1038 = -0.880e3 / 0.81e2*_t12*_t18*_t87;
  const double _t1039 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, -0.20e2 / 0.81e2*_t1037 - _t1038 - 0.320e3 / 0.81e2*_t973) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, -0.20e2 / 0.81e2*_t905 - 0.320e3 / 0.81e2*_t907 - _t908);
  const double _t1050 = _t454*_t59;
  const double _t1053 = 0.2e1*_t184;
  const double _t1067 = _t170*_t901;
  const double _t1068 = _t49*_t495;
  const double _t1069 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, -0.20e2 / 0.27e2*_t1037 - _t1038 - 0.16e2 / 0.81e2*_t1068 - 0.160e3 / 0.27e2*_t973) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t1067 - 0.160e3 / 0.81e2*_t907);
  const double _t1071 = _t496*_t59;
  const double _t1072 = (0.35e2 / 0.36e2)*_t406;
  const double _t1073 = _t75*_t867;
  const double _t1088 = _t194*_t867;
  const double _t1091 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, 0, -0.40e2 / 0.27e2*_t1037 - _t1038 - 0.64e2 / 0.81e2*_t1068 - _t903/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t973) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, 0, _t1067);
  const double _t1101 = (0.1e1 / 0.16e2)*_t56;
  const double _t1102 = _t1101*_t84;
  const double _t1103 = _t59*((0.7e1 / 0.36864e5)*_t15 + (0.7e1 / 0.36864e5)*_t19);
  const double _t1105 = (0.1e1 / 0.16e2)*_t84;
  const double _t1112 = (0.1e1 / 0.24e2)*_t137;
  const double _t1113 = _t1112*_t84;
  const double _t1114 = (0.1e1 / 0.12e2)*_t56;
  const double _t1115 = _t137*_t20;
  const double _t1116 = _t1115*_t220;
  const double _t1118 = (0.1e1 / 0.128e3)*_t537;
  const double _t1119 = _t1118*_t97;
  const double _t1120 = (0.35e2 / 0.108e3)*_t139;
  const double _t1121 = _t1120*_t525;
  const double _t1122 = (0.35e2 / 0.1728e4)*_t541;
  const double _t1125 = (0.1e1 / 0.48e2)*_t369;
  const double _t1126 = _t1125*_t84;
  const double _t1127 = (0.455e3 / 0.648e3)*_t354;
  const double _t1128 = -_t1127*_t525;
  const double _t1129 = _t139*_t56;
  const double _t1130 = (0.35e2 / 0.72e2)*_t1129;
  const double _t1131 = _t1130*_t83;
  const double _t1132 = (0.7e1 / 0.48e2)*_t83;
  const double _t1133 = _t137*_t47;
  const double _t1134 = (0.1e1 / 0.16e2)*_t137;
  const double _t1138 = (0.7e1 / 0.36e2)*_t529;
  const double _t1140 = (0.35e2 / 0.72e2)*_t139;
  const double _t1143 = (0.35e2 / 0.576e3)*_t541;
  const double _t1146 = -_t1132*_t216;
  const double _t1150 = (0.1e1 / 0.192e3)*_t537;
  const double _t1155 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1158 = _t102*_t1101;
  const double _t1159 = (0.1e1 / 0.16e2)*_t102;
  const double _t1163 = _t102*_t1112;
  const double _t1165 = _t103*_t1118;
  const double _t1166 = _t1120*_t559;
  const double _t1169 = _t102*_t1125;
  const double _t1170 = -_t1127*_t559;
  const double _t1171 = _t101*_t1130;
  const double _t1172 = (0.7e1 / 0.48e2)*_t101;
  const double _t1175 = -_t1172*_t216;
  const double _t1180 = (0.1e1 / 0.48e2)*_t405;
  const double _t1181 = _t1180*_t84;
  const double _t1182 = (0.35e2 / 0.108e3)*_t1129;
  const double _t1183 = _t1182*_t83;
  const double _t1184 = _t526*_t75;
  const double _t1185 = _t1184*_t83;
  const double _t1186 = _t175*_t47;
  const double _t1187 = _t1128 - _t1186*_t528;
  const double _t1188 = (0.1e1 / 0.24e2)*_t175;
  const double _t1189 = _t1188*_t84;
  const double _t1198 = (0.35e2 / 0.864e3)*_t541;
  const double _t1203 = (0.1e1 / 0.16e2)*_t75;
  const double _t1204 = _t1203*_t84;
  const double _t1205 = _t1146 + _t1204;
  const double _t1207 = _t175*_t20;
  const double _t1208 = _t1207*_t220;
  const double _t1221 = _t59*((0.7e1 / 0.110592e6)*_t15 + (0.7e1 / 0.110592e6)*_t19);
  const double _t1238 = _t102*_t1180;
  const double _t1239 = _t101*_t1182;
  const double _t1240 = _t101*_t1184;
  const double _t1241 = _t1170 - _t1186*_t561;
  const double _t1242 = _t102*_t1188;
  const double _t1247 = _t102*_t1203;
  const double _t1248 = _t1175 + _t1247;
  const double _t1250 = (0.1e1 / 0.192e3)*_t1207;
  const double _t1262 = (0.1e1 / 0.48e2)*_t454;
  const double _t1263 = _t1262*_t84;
  const double _t1265 = _t194*_t47;
  const double _t1266 = _t1120*_t75;
  const double _t1267 = _t1266*_t83;
  const double _t1268 = _t526*_t56;
  const double _t1269 = _t1268*_t83;
  const double _t1276 = (0.7e1 / 0.36e2)*_t585;
  const double _t1277 = (0.1e1 / 0.24e2)*_t194;
  const double _t1278 = _t1277*_t84;
  const double _t1279 = _t1121 - _t1276*_t83 + _t1278;
  const double _t1284 = _t194*_t20;
  const double _t1285 = _t1284*_t220;
  const double _t1300 = _t102*_t1262;
  const double _t1302 = _t101*_t1266;
  const double _t1303 = _t101*_t1268;
  const double _t1306 = _t102*_t1277;
  const double _t1307 = -_t101*_t1276 + _t1166 + _t1306;
  const double _t1325 = (0.1e1 / 0.12e2)*_t84;
  const double _t1327 = (0.1e1 / 0.48e2)*_t496;
  const double _t1328 = _t1327*_t84;
  const double _t1329 = _t1140*_t75;
  const double _t1330 = _t1329*_t83;
  const double _t1341 = (0.1e1 / 0.12e2)*_t102;
  const double _t1342 = (0.1e1 / 0.96e2)*_t592;
  const double _t1343 = _t102*_t1327;
  const double _t1344 = _t101*_t1329;
  const double _t1349 = _t21*_t264;
  const double _t1350 = -0.1e1 / 0.192e3*_t15 - 0.1e1 / 0.192e3*_t19;
  const double _t1357 = _t1349*_t213;
  const double _t1358 = (0.1e1 / 0.48e2)*_t21;
  const double _t1361 = (0.1e1 / 0.1024e4)*_t274;
  const double _t1362 = (0.1e1 / 0.3072e4)*_t654;
  const double _t1363 = _t1325*_t20;
  const double _t1364 = _t219*_t97;
  const double _t1367 = _t217*_t640;
  const double _t1368 = (0.7e1 / 0.2304e4)*_t223;
  const double _t1372 = _t137*_t266;
  const double _t1373 = _t1372*_t264;
  const double _t1375 = (0.7e1 / 0.144e3)*_t641;
  const double _t1376 = (0.7e1 / 0.144e3)*_t529;
  const double _t1377 = _t1376*_t640;
  const double _t1378 = (0.35e2 / 0.432e3)*_t139;
  const double _t1379 = _t1378*_t265;
  const double _t1380 = _t1378*_t20;
  const double _t1381 = _t1379 - _t1380*_t640;
  const double _t1383 = M_PI*_t137;
  const double _t1386 = _t1367 - _t1375*_t20;
  const double _t1387 = _t265*_t266;
  const double _t1389 = (0.1e1 / 0.1024e4)*_t654;
  const double _t1400 = _t278*_t95;
  const double _t1402 = (0.35e2 / 0.27648e5)/pow(_t1, 0.9e1);
  const double _t1412 = _t214*_t285;
  const double _t1413 = _t207*_t792;
  const double _t1417 = _t1380*_t285;
  const double _t1418 = _t1372*_t285;
  const double _t1421 = -_t217*_t285;
  const double _t1423 = _t20*_t285;
  const double _t1424 = _t1423*_t266;
  const double _t1429 = _t289*_t657;
  const double _t1432 = _t21*_t297;
  const double _t1436 = _t1432*_t213;
  const double _t1438 = _t1341*_t20;
  const double _t1439 = _t103*_t236;
  const double _t1440 = _t217*_t700;
  const double _t1442 = _t1372*_t297;
  const double _t1444 = (0.7e1 / 0.144e3)*_t701;
  const double _t1445 = _t1376*_t700;
  const double _t1446 = _t1378*_t298;
  const double _t1447 = -_t1380*_t700 + _t1446;
  const double _t1449 = _t1440 - _t1444*_t20;
  const double _t1450 = _t266*_t298;
  const double _t1455 = _t302*_t95;
  const double _t1467 = _t175*_t266;
  const double _t1468 = _t1467*_t264;
  const double _t1470 = (0.7e1 / 0.288e3)*_t641;
  const double _t1471 = (0.7e1 / 0.288e3)*_t640;
  const double _t1472 = _t1471*_t585;
  const double _t1473 = _t1471*_t529;
  const double _t1475 = M_PI*_t175;
  const double _t1476 = _t1349*_t246;
  const double _t1477 = _t1386 + _t1476 - _t247*_t640;
  const double _t1478 = _t653*_t729;
  const double _t1479 = (0.1e1 / 0.2048e4)*_t1478;
  const double _t1482 = (0.1e1 / 0.2048e4)*_t654;
  const double _t1497 = (0.7e1 / 0.288e3)*_t285;
  const double _t1498 = _t1467*_t285;
  const double _t1499 = _t247*_t285;
  const double _t1500 = _t1421 + _t1499;
  const double _t1504 = (0.1e1 / 0.2048e4)*_t81;
  const double _t1505 = _t100*_t1504*_t269;
  const double _t1510 = _t1467*_t297;
  const double _t1512 = (0.7e1 / 0.288e3)*_t701;
  const double _t1513 = (0.7e1 / 0.288e3)*_t700;
  const double _t1514 = _t1513*_t585;
  const double _t1515 = _t1513*_t529;
  const double _t1516 = _t1432*_t246;
  const double _t1517 = _t1449 + _t1516 - _t247*_t700;
  const double _t1527 = _t249*_t97;
  const double _t1528 = (0.5e1 / 0.384e3)*_t537;
  const double _t1530 = _t194*_t266;
  const double _t1531 = _t1530*_t264;
  const double _t1532 = (0.7e1 / 0.144e3)*_t585;
  const double _t1533 = _t1532*_t640;
  const double _t1535 = M_PI*_t194;
  const double _t1536 = (0.1e1 / 0.1024e4)*_t1478;
  const double _t1545 = (0.1e1 / 0.3072e4)*_t1478;
  const double _t1546 = _t1530*_t285;
  const double _t1548 = _t103*_t257;
  const double _t1549 = _t1530*_t297;
  const double _t1550 = _t1532*_t700;
  const double _t1551 = (0.1e1 / 0.32e2)*_t21;
  const double _t1552 = _t1551*_t265;
  const double _t1553 = _t27*_t771;
  const double _t1554 = _t56*_t774;
  const double _t1555 = (0.7e1 / 0.192e3)*_t216;
  const double _t1556 = _t1555*_t777 - 0.7e1 / 0.192e3*_t20*_t26*_t3*_t47*_t771;
  const double _t1557 = (0.3e1 / 0.2048e4)*_t274;
  const double _t1560 = _t272*_t663;
  const double _t1561 = (0.9e1 / 0.4096e4)*_t269;
  const double _t1563 = _t1105*_t20;
  const double _t1564 = _t20*_t774;
  const double _t1575 = _t26*_t783*_t784;
  const double _t1576 = (0.1e1 / 0.98304e5)*_t1575*_t271*_t785;
  const double _t1577 = _t1576*_t56;
  const double _t1578 = (0.5e1 / 0.256e3)*_t537;
  const double _t1580 = _t273*_t662;
  const double _t1581 = (0.7e1 / 0.12288e5)*_t1580;
  const double _t1582 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1583 = _t25*_t771;
  const double _t1593 = -0.7e1 / 0.576e3*_t100*_t20*_t26*_t277*_t3*_t47;
  const double _t1594 = _t277*_t284;
  const double _t1595 = (0.1e1 / 0.192e3)*_t21;
  const double _t1596 = _t1595*_t56;
  const double _t1598 = _t1561*_t797;
  const double _t1603 = (0.7e1 / 0.576e3)*_t216;
  const double _t1604 = (0.7e1 / 0.36864e5)*_t1580;
  const double _t1605 = _t100*_t277;
  const double _t1610 = -0.7e1 / 0.576e3*_t20*_t26*_t3*_t301*_t47*_t81;
  const double _t1611 = _t301*_t81;
  const double _t1612 = _t1611*_t27;
  const double _t1614 = _t1561*_t807;
  const double _t1621 = _t1551*_t298;
  const double _t1622 = _t27*_t822;
  const double _t1623 = _t1555*_t824 - 0.7e1 / 0.192e3*_t20*_t26*_t3*_t47*_t822;
  const double _t1625 = _t272*_t709;
  const double _t1626 = _t1159*_t20;
  const double _t1629 = _t25*_t822;
  const double _t1635 = _t75*_t774;
  const double _t1645 = _t1576*_t75;
  const double _t1647 = _t1595*_t75;
  const double _t1650 = -0.1e1 / 0.64e2*_t15 - 0.1e1 / 0.64e2*_t19;
  const double _t1656 = -0.1e1 / 0.96e2*_t15 - 0.1e1 / 0.96e2*_t19;
  const double _t1662 = (0.1e1 / 0.49152e5)*_t787;
  const double _t1663 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1668 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1672 = (0.7e1 / 0.98304e5)*_t1575*_t270*_t786;
  const double _t1679 = _t277*_t301;
  const double _t1680 = _t263*_t296;
  const double _t1681 = _t81*_t823;
  const double _t1684 = (0.1e1 / (gbb * gbb * gbb));
  const double _t1685 = pow(gbb, -0.7e1 / 0.2e1);
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1), _t6*_t7, _hc0);
  double _hc1[15];
  xchan(p, na, gaa, _hc1);
  double _hc2[15];
  xchan(p, nb, gbb, _hc2);
  const double _t32 = _hc0[0]*params->gammac - _t31;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = -_t31*_t33;
  const double _t35 = cbspline(_t34, 0, params);
  const double _t36 = _hc0[0]*_t35;
  const double _t40 = -_hc0[5]*_t39;
  const double _t45 = _hc0[1]*_t44 + _t40;
  const double _t46 = _t35*_t45;
  const double _t48 = -0.7e1 / 0.144e3*_t20*_t25*_t26*_t3*_t33*_t47;
  const double _t58 = _t45*params->gammac;
  const double _t62 = (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t56 - _t58 - _t61;
  const double _t63 = (0.1e1 / (_t32 * _t32));
  const double _t64 = _t31*_t63;
  const double _t65 = -_t33*_t57 - _t48 - _t62*_t64;
  const double _t66 = cbspline(_t34, 0.1e1, params);
  const double _t67 = _hc0[0]*_t66;
  const double _t68 = _t65*_t67;
  const double _t70 = _hc0[1]*_t69 + _t40;
  const double _t71 = _t35*_t70;
  const double _t77 = _t70*params->gammac;
  const double _t78 = (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t75 - _t61 - _t77;
  const double _t79 = -_t33*_t76 - _t48 - _t64*_t78;
  const double _t80 = _t67*_t79;
  const double _t85 = _t20*_t33;
  const double _t86 = (0.1e1 / 0.48e2)*_t85;
  const double _t91 = _t63*_t90;
  const double _t92 = _t87*_t91;
  const double _t93 = (0.1e1 / 0.768e3)*_t92;
  const double _t98 = -_t84*_t86 - _t93*_t97;
  const double _t99 = _t67*_t98;
  const double _t104 = -_t102*_t86 - _t103*_t93;
  const double _t105 = _t104*_t67;
  const double _t106 = _hc0[5]*_t5;
  const double _t108 = _t106*_t107;
  const double _t114 = -_hc0[9]*_t39;
  const double _t115 = _hc0[6]*_t44 + _t114;
  const double _t116 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t117 = -_t116*_t38;
  const double _t118 = _hc0[2]*_t44 + _t117;
  const double _t119 = _hc0[1]*_t113 + _t108 - _t115*_t39 + _t118*_t44;
  const double _t120 = _t119*_t35;
  const double _t121 = (_t65 * _t65);
  const double _t122 = cbspline(_t34, 0.2e1, params);
  const double _t123 = _hc0[0]*_t122;
  const double _t124 = _t121*_t123;
  const double _t125 = _t45*_t65;
  const double _t126 = _t1*_t66;
  const double _t127 = 0.2e1*_t126;
  const double _t143 = _t142*_t33;
  const double _t146 = _t62*_t63;
  const double _t150 = _t119*params->gammac;
  const double _t151 = (0.1e1 / 0.48e2)*_t137*_t21*_t25*_t26*_t3 - _t147 - _t149 - _t150;
  const double _t152 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t153 = _t152*_t31;
  const double _t155 = -_t154 + (0.1e1 / 0.24e2)*_t21*_t25*_t26*_t3*_t56 - 0.2e1*_t58;
  const double _t156 = _t155*_t62;
  const double _t157 = -0.7e1 / 0.72e2*_t20*_t25*_t26*_t3*_t47*_t62*_t63 - 0.7e1 / 0.72e2*_t25*_t26*_t3*_t33*_t47*_t56;
  const double _t158 = -_t138*_t33 - _t143 - _t145*_t146 - _t151*_t64 - _t153*_t156 - _t157;
  const double _t159 = _t158*_t67;
  const double _t160 = _hc0[2]*_t69 + _t117;
  const double _t161 = _hc0[1]*_t112;
  const double _t162 = _hc0[6]*_t69 + _t114;
  const double _t163 = _t108 - _t162*_t39;
  const double _t164 = _t160*_t44 + _t161 + _t163;
  const double _t165 = _t164*_t35;
  const double _t166 = _t65*_t70;
  const double _t167 = _t45*_t79;
  const double _t168 = _t1*_t123;
  const double _t169 = _t168*_t65;
  const double _t176 = _t63*_t78;
  const double _t177 = -_t154 + (0.1e1 / 0.24e2)*_t21*_t25*_t26*_t3*_t75 - 0.2e1*_t77;
  const double _t178 = _t153*_t177;
  const double _t180 = _t164*params->gammac;
  const double _t181 = -_t147 - 0.7e1 / 0.144e3*_t148 + (0.1e1 / 0.48e2)*_t175*_t21*_t25*_t26*_t3 - 0.7e1 / 0.144e3*_t179 - _t180;
  const double _t182 = -_t143 - _t146*_t76 - _t175*_t30*_t33 - _t176*_t57 - _t178*_t62 - _t181*_t64 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t78 + (0.7e1 / 0.144e3)*_t25*_t26*_t3*_t33*_t47*_t56 + (0.7e1 / 0.144e3)*_t25*_t26*_t3*_t33*_t47*_t75;
  const double _t183 = _t182*_t67;
  const double _t185 = _hc0[1]*_t184 + _t160*_t69 + _t163;
  const double _t186 = _t185*_t35;
  const double _t187 = (_t79 * _t79);
  const double _t188 = _t123*_t187;
  const double _t189 = _t126*_t70;
  const double _t190 = 0.2e1*_t79;
  const double _t198 = _t185*params->gammac;
  const double _t199 = -_t147 + (0.1e1 / 0.48e2)*_t194*_t21*_t25*_t26*_t3 - _t197 - _t198;
  const double _t200 = -0.7e1 / 0.72e2*_t20*_t25*_t26*_t3*_t47*_t63*_t78 - 0.7e1 / 0.72e2*_t25*_t26*_t3*_t33*_t47*_t75;
  const double _t201 = -_t143 - _t176*_t196 - _t178*_t78 - _t195*_t33 - _t199*_t64 - _t200;
  const double _t202 = _t201*_t67;
  const double _t203 = _t66*_t98;
  const double _t204 = _t203*_t45;
  const double _t205 = _t123*_t98;
  const double _t206 = _t205*_t65;
  const double _t208 = _t146*_t84;
  const double _t209 = _t152*_t90;
  const double _t210 = _t209*_t87;
  const double _t211 = (0.1e1 / 0.384e3)*_t210;
  const double _t212 = _t62*_t97;
  const double _t221 = _t20*_t93;
  const double _t222 = _t221*_t56;
  const double _t224 = -0.7e1 / 0.144e3*_t20*_t24*_t26*_t3*_t33*_t47*_t81 - 0.7e1 / 0.2304e4*_t223*_t63*_t81*_t88*_t89*_t94*_t95;
  const double _t225 = _t215*_t33 + _t219*_t64 + _t220*_t222 + _t224;
  const double _t226 = -_t207*_t208 - _t211*_t212 - _t225;
  const double _t227 = _t226*_t67;
  const double _t228 = _t104*_t66;
  const double _t229 = _t228*_t45;
  const double _t230 = _t104*_t123;
  const double _t231 = _t230*_t65;
  const double _t233 = _t103*_t211;
  const double _t238 = -0.7e1 / 0.144e3*_t100*_t20*_t24*_t26*_t3*_t33*_t47 - 0.7e1 / 0.2304e4*_t100*_t223*_t63*_t88*_t89*_t94*_t95;
  const double _t239 = _t222*_t237 + _t234*_t33 + _t236*_t64 + _t238;
  const double _t240 = -_t146*_t232 - _t233*_t62 - _t239;
  const double _t241 = _t240*_t67;
  const double _t242 = _t203*_t70;
  const double _t243 = _t205*_t79;
  const double _t245 = _t211*_t97;
  const double _t250 = _t221*_t75;
  const double _t251 = _t220*_t250 + _t224 + _t248*_t33 + _t249*_t64;
  const double _t252 = -_t176*_t244 - _t245*_t78 - _t251;
  const double _t253 = _t252*_t67;
  const double _t254 = _t228*_t70;
  const double _t255 = _t230*_t79;
  const double _t258 = _t237*_t250 + _t238 + _t256*_t33 + _t257*_t64;
  const double _t259 = -_t176*_t232 - _t233*_t78 - _t258;
  const double _t260 = _t259*_t67;
  const double _t261 = (_t98 * _t98);
  const double _t262 = _t123*_t261;
  const double _t267 = _t266*_t33;
  const double _t268 = _t152*_t263;
  const double _t276 = _t268*_t275;
  const double _t279 = _t92*_t95;
  const double _t280 = (0.5e1 / 0.1536e4)*_t279;
  const double _t281 = _t278*_t280;
  const double _t282 = (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t26*_t277*_t3*_t33 - _t265*_t267 - _t276 + (0.1e1 / 0.1536e4)*_t277*_t63*_t87*_t88*_t89*_t94*_t95 - _t281;
  const double _t283 = _t282*_t67;
  const double _t286 = _t20*_t267;
  const double _t287 = _t100*_t152;
  const double _t288 = _t287*_t81;
  const double _t290 = _t25*_t280*_t289 + _t275*_t288;
  const double _t291 = -_t285*_t286 - _t290;
  const double _t292 = _t291*_t67;
  const double _t293 = _t104*_t205;
  const double _t294 = (_t104 * _t104);
  const double _t295 = _t123*_t294;
  const double _t299 = _t152*_t296;
  const double _t300 = _t275*_t299;
  const double _t303 = _t280*_t302;
  const double _t304 = (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t26*_t3*_t301*_t33 - _t267*_t298 - _t300 + (0.1e1 / 0.1536e4)*_t301*_t63*_t87*_t88*_t89*_t94*_t95 - _t303;
  const double _t305 = _t304*_t67;
  const double _t307 = _t106*_t306;
  const double _t308 = -_t307;
  const double _t314 = _t115*_t5;
  const double _t318 = _hc0[9]*_t317;
  const double _t319 = -_hc0[12]*_t39;
  const double _t320 = _hc0[10]*_t44 + _t319;
  const double _t321 = _hc0[10]*_t39;
  const double _t322 = _hc0[7]*_t44 - _t321;
  const double _t323 = _hc0[6]*_t113 + _t318 - _t320*_t39 + _t322*_t44;
  const double _t324 = _hc0[6]*_t317;
  const double _t325 = -_hc0[7]*_t39;
  const double _t326 = _hc0[3]*_t44 + _t325;
  const double _t327 = _hc0[2]*_t113 - _t322*_t39 + _t324 + _t326*_t44;
  const double _t328 = _hc0[1]*_t313 + _t118*_t316 + _t308 + _t314*_t315 - _t323*_t39 + _t327*_t44;
  const double _t329 = _t328*_t35;
  const double _t330 = (_t65 * _t65 * _t65);
  const double _t331 = cbspline(_t34, 0.3e1, params);
  const double _t332 = _hc0[0]*_t331;
  const double _t333 = _t330*_t332;
  const double _t334 = 0.6e1*_t66;
  const double _t335 = _t1*_t122;
  const double _t338 = _hc0[1]*_t337 + _t40;
  const double _t339 = _t121*_t338;
  const double _t340 = 0.3e1*_t339;
  const double _t341 = _t119*_t65;
  const double _t342 = 0.3e1*_t126;
  const double _t343 = _t126*_t45;
  const double _t344 = 0.3e1*_t158;
  const double _t346 = _t33*_t345;
  const double _t350 = _t151*_t63;
  const double _t352 = _t152*_t156;
  const double _t353 = -_t146*_t349 + (0.7e1 / 0.36e2)*_t20*_t25*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.36e2)*_t25*_t26*_t3*_t33*_t47*_t56 - _t33*_t347 - _t346 - _t350*_t351 - _t351*_t352;
  const double _t355 = -0.455e3 / 0.648e3*_t20*_t25*_t26*_t3*_t33*_t354;
  const double _t375 = _t152*_t351;
  const double _t376 = _t151*_t155;
  const double _t378 = (0.1e1 / 0.24e2)*_t137*_t21*_t25*_t26*_t3 - 0.7e1 / 0.36e2*_t148 - 0.2e1*_t150 - _t377;
  const double _t379 = _t153*_t62;
  const double _t381 = (0.1e1 / 0.16e2)*_t21*_t25*_t26*_t3*_t56 - _t380 - 0.3e1*_t58;
  const double _t382 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t383 = _t382*_t62;
  const double _t384 = _t31*_t383;
  const double _t385 = _t155*_t384;
  const double _t390 = _t328*params->gammac;
  const double _t391 = (0.35e2 / 0.72e2)*_t139*_t25*_t26*_t3*_t56 + (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t369 - _t388 - 0.7e1 / 0.48e2*_t389 - _t390;
  const double _t392 = (0.7e1 / 0.48e2)*_t137*_t25*_t26*_t3*_t33*_t47 - _t146*_t371 - _t146*_t373 + (0.7e1 / 0.48e2)*_t151*_t20*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.48e2)*_t152*_t155*_t20*_t25*_t26*_t3*_t47*_t62 + (0.7e1 / 0.24e2)*_t25*_t26*_t3*_t47*_t56*_t62*_t63 - _t33*_t357 - _t33*_t370 - _t350*_t374 - _t352*_t374 - _t355 - _t375*_t376 - _t378*_t379 - _t381*_t385 - _t391*_t64;
  const double _t393 = _t392*_t67;
  const double _t395 = _hc0[7]*_t69 - _t321;
  const double _t396 = _hc0[10]*_t69 + _t319;
  const double _t397 = _t318 - _t39*_t396;
  const double _t398 = _hc0[6]*_t112 + _t395*_t44 + _t397;
  const double _t399 = _hc0[3]*_t69 + _t325;
  const double _t400 = _t324 - _t39*_t395;
  const double _t401 = _hc0[2]*_t112 + _t399*_t44 + _t400;
  const double _t402 = _hc0[1]*_t394 + _t112*_t118 + _t113*_t160 + _t115*_t317 + _t162*_t317 + _t308 - _t39*_t398 + _t401*_t44;
  const double _t403 = _t1*_t35;
  const double _t404 = 0.2e1*_t66;
  const double _t408 = _t181*_t63;
  const double _t409 = _t402*params->gammac;
  const double _t413 = (0.35e2 / 0.216e3)*_t139*_t25*_t26*_t3*_t75 + (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t405 - 0.7e1 / 0.144e3*_t389 - _t409 - _t410 - _t412;
  const double _t414 = _t177*_t62;
  const double _t415 = _t152*_t414;
  const double _t416 = -_t149 + (0.1e1 / 0.24e2)*_t175*_t21*_t25*_t26*_t3 - 0.2e1*_t180 - _t197 - _t377;
  const double _t417 = _t153*_t155;
  const double _t418 = (0.1e1 / 0.16e2)*_t21*_t25*_t26*_t3*_t75 - _t380 - 0.3e1*_t77;
  const double _t419 = -0.7e1 / 0.72e2*_t152*_t177*_t20*_t25*_t26*_t3*_t47*_t62 - 0.7e1 / 0.72e2*_t175*_t25*_t26*_t3*_t33*_t47 - 0.7e1 / 0.72e2*_t181*_t20*_t25*_t26*_t3*_t47*_t63 - 0.7e1 / 0.72e2*_t25*_t26*_t3*_t47*_t56*_t63*_t78 - 0.7e1 / 0.72e2*_t25*_t26*_t3*_t47*_t62*_t63*_t75 + _t355;
  const double _t421 = _t146*_t345 + _t33*_t420;
  const double _t422 = (0.7e1 / 0.144e3)*_t137*_t25*_t26*_t3*_t33*_t47 - _t138*_t176 - _t142*_t176 - _t145*_t408 - _t145*_t415 - _t146*_t407 - _t151*_t178 + (0.7e1 / 0.144e3)*_t151*_t20*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.144e3)*_t152*_t155*_t20*_t25*_t26*_t3*_t47*_t62 - _t181*_t417 + (0.7e1 / 0.72e2)*_t25*_t26*_t3*_t47*_t56*_t62*_t63 - _t30*_t33*_t405 - 0.35e2 / 0.216e3*_t33*_t406 - _t350*_t76 - _t352*_t76 - _t379*_t416 - _t385*_t418 - _t413*_t64 - _t419 - _t421;
  const double _t423 = _t1*_t67;
  const double _t425 = _hc0[1]*_t424 + _t40;
  const double _t426 = _t121*_t425;
  const double _t427 = _t119*_t79;
  const double _t428 = 0.2e1*_t182;
  const double _t429 = _t164*_t65;
  const double _t431 = _t33*_t59;
  const double _t432 = _t430*_t431;
  const double _t434 = _t29*_t33;
  const double _t435 = _t425*params->gammac;
  const double _t437 = _t29*_t433 - _t435 + _t436;
  const double _t438 = _t432 - _t433*_t434 - _t437*_t64;
  const double _t439 = _t121*_t332;
  const double _t440 = _t1*_t439;
  const double _t441 = _t168*_t79;
  const double _t442 = -_t145*_t176 - _t146*_t196 - _t157 - _t200 - _t33*_t407 - _t346 - _t351*_t408 - _t375*_t414;
  const double _t443 = _t167*_t65;
  const double _t444 = 0.2e1*_t335;
  const double _t445 = _t123*_t65;
  const double _t446 = 0.2e1*_t165 + _t166*_t404 + _t167*_t404 + 0.2e1*_t183 + _t190*_t445;
  const double _t447 = _hc0[6]*_t184 + _t395*_t69 + _t397;
  const double _t448 = _t39*_t447;
  const double _t449 = _hc0[2]*_t184 + _t399*_t69 + _t400;
  const double _t450 = -_hc0[1]*_t111 - _hc0[1]*_t312 + 0.4e1*_t110*_t160*_t6 + (0.4e1 / 0.9e1)*_t162*_t2*_t21*_t4 - _t307 + _t44*_t449 - _t448;
  const double _t451 = _t70*_t79;
  const double _t455 = _t199*_t63;
  const double _t456 = _t450*params->gammac;
  const double _t459 = (0.35e2 / 0.216e3)*_t139*_t25*_t26*_t3*_t56 + (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t454 - _t412 - _t456 - _t457 - 0.7e1 / 0.144e3*_t458;
  const double _t460 = _t177*_t375;
  const double _t461 = _t152*_t177;
  const double _t462 = _t461*_t78;
  const double _t463 = -0.7e1 / 0.36e2*_t179 + (0.1e1 / 0.24e2)*_t194*_t21*_t25*_t26*_t3 - 0.2e1*_t198 - _t377;
  const double _t464 = _t177*_t418;
  const double _t466 = _t176*_t345 + _t33*_t465;
  const double _t467 = -_t142*_t146 - _t146*_t195 + (0.7e1 / 0.144e3)*_t152*_t177*_t20*_t25*_t26*_t3*_t47*_t78 - _t176*_t407 - _t181*_t460 + (0.7e1 / 0.144e3)*_t194*_t25*_t26*_t3*_t33*_t47 - _t196*_t408 - _t196*_t415 + (0.7e1 / 0.144e3)*_t199*_t20*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.72e2)*_t25*_t26*_t3*_t47*_t63*_t75*_t78 - _t30*_t33*_t454 - 0.35e2 / 0.216e3*_t33*_t356 - _t379*_t463 - _t384*_t464 - _t419 - _t455*_t57 - _t459*_t64 - _t462*_t57 - _t466;
  const double _t468 = _t187*_t338;
  const double _t469 = _t185*_t65;
  const double _t470 = _t126*_t79;
  const double _t471 = 0.2e1*_t164;
  const double _t473 = _t338*params->gammac;
  const double _t474 = _t29*_t472 + _t436 - _t473;
  const double _t475 = _t432 - _t434*_t472 - _t474*_t64;
  const double _t476 = _t187*_t332;
  const double _t477 = _t475*_t476;
  const double _t478 = _t168*_t182;
  const double _t479 = _t166*_t335;
  const double _t482 = 0.2e1*_t160;
  const double _t483 = _hc0[1]*_t480 + _t162*_t481 + _t184*_t482 + _t308 - _t448 + _t449*_t69;
  const double _t484 = _t35*_t483;
  const double _t485 = (_t79 * _t79 * _t79);
  const double _t486 = _t332*_t485;
  const double _t487 = _t187*_t335;
  const double _t488 = 0.3e1*_t487;
  const double _t489 = 0.3e1*_t470;
  const double _t490 = 0.3e1*_t201;
  const double _t493 = -_t176*_t492 + (0.7e1 / 0.36e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t78 + (0.7e1 / 0.36e2)*_t25*_t26*_t3*_t33*_t47*_t75 - _t33*_t491 - _t346 - _t351*_t455 - _t460*_t78;
  const double _t500 = _t153*_t78;
  const double _t501 = _t382*_t78;
  const double _t502 = _t31*_t464;
  const double _t503 = _t483*params->gammac;
  const double _t504 = (0.35e2 / 0.72e2)*_t139*_t25*_t26*_t3*_t75 + (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t496 - _t388 - 0.7e1 / 0.48e2*_t458 - _t503;
  const double _t505 = (0.7e1 / 0.48e2)*_t152*_t177*_t20*_t25*_t26*_t3*_t47*_t78 - _t176*_t371 - _t176*_t498 + (0.7e1 / 0.48e2)*_t194*_t25*_t26*_t3*_t33*_t47 + (0.7e1 / 0.48e2)*_t199*_t20*_t25*_t26*_t3*_t47*_t63 - _t199*_t460 + (0.7e1 / 0.24e2)*_t25*_t26*_t3*_t47*_t63*_t75*_t78 - _t33*_t494 - _t33*_t497 - _t355 - _t455*_t499 - _t462*_t499 - _t463*_t500 - _t501*_t502 - _t504*_t64;
  const double _t506 = _t505*_t67;
  const double _t507 = _t119*_t203;
  const double _t508 = _t439*_t98;
  const double _t509 = _t335*_t98;
  const double _t510 = 0.2e1*_t125;
  const double _t511 = 0.2e1*_t343;
  const double _t514 = _t219*_t63;
  const double _t516 = (0.1e1 / 0.192e3)*_t210;
  const double _t519 = (0.1e1 / 0.384e3)*_t92;
  const double _t520 = -0.7e1 / 0.72e2*_t20*_t24*_t26*_t3*_t33*_t47*_t81 - 0.7e1 / 0.1152e4*_t223*_t63*_t81*_t88*_t89*_t94*_t95;
  const double _t521 = -_t208*_t515 - _t212*_t516 - _t33*_t513 - _t351*_t514 - _t518*_t519 - _t520;
  const double _t522 = _t158*_t205;
  const double _t534 = _t137*_t221;
  const double _t535 = _t518*_t62;
  const double _t536 = _t155*_t383;
  const double _t540 = _t91*_t97;
  const double _t543 = _t33*_t527 + _t540*_t542;
  const double _t544 = -0.7e1 / 0.576e3*_t152*_t223*_t62*_t81*_t88*_t89*_t94*_t95 - 0.7e1 / 0.72e2*_t20*_t219*_t25*_t26*_t3*_t47*_t63 - 0.7e1 / 0.1152e4*_t20*_t223*_t56*_t63*_t81*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t20*_t24*_t26*_t3*_t47*_t62*_t63*_t81 - 0.7e1 / 0.72e2*_t24*_t26*_t3*_t33*_t47*_t56*_t81;
  const double _t545 = -_t145*_t514 - _t146*_t513 - _t151*_t245 - _t219*_t417 - _t220*_t534 - _t244*_t350 - _t244*_t352 - _t33*_t524 - _t379*_t533 - _t516*_t535 - _t531*_t64 - _t536*_t539 - _t543 - _t544;
  const double _t546 = _t545*_t67;
  const double _t547 = _t119*_t228;
  const double _t548 = _t104*_t439;
  const double _t549 = _t104*_t335;
  const double _t551 = _t236*_t63;
  const double _t553 = _t103*_t62;
  const double _t555 = -0.7e1 / 0.72e2*_t100*_t20*_t24*_t26*_t3*_t33*_t47 - 0.7e1 / 0.1152e4*_t100*_t223*_t63*_t88*_t89*_t94*_t95;
  const double _t556 = -_t146*_t552 - _t33*_t550 - _t351*_t551 - _t516*_t553 - _t519*_t554 - _t555;
  const double _t557 = _t158*_t230;
  const double _t566 = _t537*_t62;
  const double _t567 = _t287*_t94;
  const double _t568 = _t566*_t567;
  const double _t569 = _t517*_t568;
  const double _t571 = _t103*_t91;
  const double _t572 = _t33*_t560 + _t542*_t571;
  const double _t573 = -0.7e1 / 0.576e3*_t100*_t152*_t223*_t62*_t88*_t89*_t94*_t95 - 0.7e1 / 0.1152e4*_t100*_t20*_t223*_t56*_t63*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t100*_t20*_t24*_t26*_t3*_t47*_t62*_t63 - 0.7e1 / 0.72e2*_t100*_t24*_t26*_t3*_t33*_t47*_t56 - 0.7e1 / 0.72e2*_t20*_t236*_t25*_t26*_t3*_t47*_t63;
  const double _t574 = -_t145*_t551 - _t146*_t550 - _t151*_t233 - _t232*_t350 - _t232*_t352 - _t236*_t417 - _t237*_t534 - _t33*_t558 - _t379*_t565 - _t536*_t570 - _t563*_t64 - 0.1e1 / 0.192e3*_t569 - _t572 - _t573;
  const double _t575 = _t574*_t67;
  const double _t576 = _t1*_t164;
  const double _t577 = _t332*_t65;
  const double _t578 = _t1*_t577;
  const double _t579 = _t578*_t79;
  const double _t580 = _t1*_t182;
  const double _t583 = _t249*_t63;
  const double _t590 = _t175*_t221;
  const double _t591 = _t177*_t383;
  const double _t594 = _t211*_t593;
  const double _t595 = _t211*_t78;
  const double _t596 = -_t146*_t248 + (0.7e1 / 0.1152e4)*_t152*_t223*_t62*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.1152e4)*_t152*_t223*_t78*_t81*_t88*_t89*_t94*_t95 - _t176*_t215 - _t178*_t219 - _t181*_t245 + (0.7e1 / 0.144e3)*_t20*_t219*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.2304e4)*_t20*_t223*_t56*_t63*_t81*_t88*_t89*_t94 + (0.7e1 / 0.2304e4)*_t20*_t223*_t63*_t75*_t81*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t20*_t24*_t26*_t3*_t47*_t62*_t63*_t81 + (0.7e1 / 0.144e3)*_t20*_t24*_t26*_t3*_t47*_t63*_t78*_t81 + (0.7e1 / 0.144e3)*_t20*_t249*_t25*_t26*_t3*_t47*_t63 - _t220*_t590 + (0.7e1 / 0.144e3)*_t24*_t26*_t3*_t33*_t47*_t56*_t81 + (0.7e1 / 0.144e3)*_t24*_t26*_t3*_t33*_t47*_t75*_t81 - _t244*_t408 - _t244*_t415 - _t33*_t582 - _t379*_t589 - _t514*_t76 - _t518*_t595 - _t539*_t591 - _t543 - _t57*_t583 - _t586*_t64 - _t594*_t62;
  const double _t598 = _t257*_t63;
  const double _t604 = _t537*_t567*_t78;
  const double _t605 = (0.1e1 / 0.384e3)*_t604;
  const double _t606 = (0.7e1 / 0.1152e4)*_t100*_t152*_t223*_t62*_t88*_t89*_t94*_t95 + (0.7e1 / 0.1152e4)*_t100*_t152*_t223*_t78*_t88*_t89*_t94*_t95 + (0.7e1 / 0.2304e4)*_t100*_t20*_t223*_t56*_t63*_t88*_t89*_t94 + (0.7e1 / 0.2304e4)*_t100*_t20*_t223*_t63*_t75*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t100*_t20*_t24*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.144e3)*_t100*_t20*_t24*_t26*_t3*_t47*_t63*_t78 + (0.7e1 / 0.144e3)*_t100*_t24*_t26*_t3*_t33*_t47*_t56 + (0.7e1 / 0.144e3)*_t100*_t24*_t26*_t3*_t33*_t47*_t75 - _t146*_t256 - _t176*_t234 - _t178*_t236 - _t181*_t233 + (0.7e1 / 0.144e3)*_t20*_t236*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.144e3)*_t20*_t25*_t257*_t26*_t3*_t47*_t63 - _t232*_t408 - _t232*_t415 - _t237*_t590 - _t33*_t597 - _t379*_t602 - _t517*_t605 - _t551*_t76 - _t568*_t603 - _t57*_t598 - _t570*_t591 - _t572 - _t600*_t64;
  const double _t607 = _t185*_t203;
  const double _t608 = _t476*_t98;
  const double _t609 = 0.2e1*_t451;
  const double _t610 = 0.2e1*_t189;
  const double _t612 = _t78*_t97;
  const double _t613 = -_t176*_t611 - _t33*_t588 - _t351*_t583 - _t516*_t612 - _t519*_t593 - _t520;
  const double _t614 = _t201*_t205;
  const double _t619 = _t194*_t221;
  const double _t620 = _t516*_t593;
  const double _t621 = _t177*_t501;
  const double _t622 = -0.7e1 / 0.576e3*_t152*_t223*_t78*_t81*_t88*_t89*_t94*_t95 - 0.7e1 / 0.1152e4*_t20*_t223*_t63*_t75*_t81*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t20*_t24*_t26*_t3*_t47*_t63*_t78*_t81 - 0.7e1 / 0.72e2*_t20*_t249*_t25*_t26*_t3*_t47*_t63 - 0.7e1 / 0.72e2*_t24*_t26*_t3*_t33*_t47*_t75*_t81;
  const double _t623 = -_t176*_t588 - _t178*_t249 - _t196*_t583 - _t199*_t245 - _t220*_t619 - _t244*_t455 - _t244*_t462 - _t33*_t616 - _t500*_t589 - _t539*_t621 - _t543 - _t618*_t64 - _t620*_t78 - _t622;
  const double _t624 = _t623*_t67;
  const double _t625 = _t185*_t228;
  const double _t626 = _t104*_t476;
  const double _t627 = _t103*_t78;
  const double _t629 = -_t176*_t552 - _t33*_t601 - _t351*_t598 - _t516*_t627 - _t519*_t628 - _t555;
  const double _t630 = _t201*_t230;
  const double _t635 = -0.7e1 / 0.576e3*_t100*_t152*_t223*_t78*_t88*_t89*_t94*_t95 - 0.7e1 / 0.1152e4*_t100*_t20*_t223*_t63*_t75*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t100*_t20*_t24*_t26*_t3*_t47*_t63*_t78 - 0.7e1 / 0.72e2*_t100*_t24*_t26*_t3*_t33*_t47*_t75 - 0.7e1 / 0.72e2*_t20*_t25*_t257*_t26*_t3*_t47*_t63;
  const double _t636 = -_t176*_t601 - _t178*_t257 - _t196*_t598 - _t199*_t233 - _t232*_t455 - _t232*_t462 - _t237*_t619 - _t33*_t631 - _t500*_t602 - _t570*_t621 - _t572 - _t604*_t634 - _t633*_t64 - _t635;
  const double _t637 = _t636*_t67;
  const double _t647 = _t146*_t266;
  const double _t649 = _t382*_t648;
  const double _t650 = _t263*_t62;
  const double _t651 = _t268*_t269;
  const double _t656 = _t516*_t97;
  const double _t658 = _t268*_t657;
  const double _t659 = (0.5e1 / 0.768e3)*_t566;
  const double _t660 = _t517*_t92;
  const double _t661 = (0.5e1 / 0.1536e4)*_t660;
  const double _t665 = _t223*_t91;
  const double _t666 = (0.7e1 / 0.4608e4)*_t665;
  const double _t667 = -0.7e1 / 0.18432e5*M_PI*_t152*_t263*_t270*_t271*_t662 - 0.7e1 / 0.288e3*_t20*_t26*_t263*_t3*_t33*_t47 - 0.35e2 / 0.4608e4*_t223*_t25*_t263*_t63*_t88*_t89*_t95 + _t33*_t644 + _t664*_t666;
  const double _t668 = (0.1e1 / 0.768e3)*_t152*_t277*_t62*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t26*_t277*_t3*_t62*_t63 + (0.1e1 / 0.1536e4)*_t20*_t277*_t56*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t277*_t3*_t33*_t56 - _t219*_t656 - _t265*_t647 - _t278*_t661 - _t33*_t639 - _t514*_t611 - _t64*_t646 - _t649*_t650 - _t651*_t655 - _t658*_t659 - _t667;
  const double _t669 = _t668*_t67;
  const double _t670 = _t122*_t261;
  const double _t671 = _t338*_t670;
  const double _t672 = _t282*_t66;
  const double _t673 = _t45*_t672;
  const double _t674 = _t261*_t332;
  const double _t675 = _t475*_t674;
  const double _t676 = _t205*_t226;
  const double _t677 = 0.2e1*_t676;
  const double _t678 = _t262 + _t283;
  const double _t682 = _t289*_t649;
  const double _t683 = _t152*_t269;
  const double _t684 = _t289*_t683;
  const double _t685 = _t288*_t657;
  const double _t687 = -0.7e1 / 0.18432e5*M_PI*_t100*_t152*_t270*_t271*_t662*_t81 - 0.7e1 / 0.288e3*_t100*_t20*_t26*_t3*_t33*_t47*_t81 - 0.35e2 / 0.4608e4*_t100*_t223*_t25*_t63*_t81*_t88*_t89*_t95;
  const double _t688 = -_t20*_t285*_t647 - _t219*_t233 - _t232*_t514 - _t236*_t245 - _t244*_t551 - _t33*_t680 - _t62*_t682 - _t64*_t681 - _t655*_t684 - _t659*_t685 - _t661*_t686 - _t687;
  const double _t689 = _t67*_t688;
  const double _t690 = _t291*_t66;
  const double _t691 = _t45*_t690;
  const double _t692 = _t205*_t240;
  const double _t693 = _t226*_t230;
  const double _t694 = _t104*_t98;
  const double _t695 = _t335*_t694;
  const double _t696 = _t332*_t694;
  const double _t697 = _t65*_t696;
  const double _t698 = _t292 + _t293;
  const double _t705 = _t296*_t649;
  const double _t706 = _t269*_t299;
  const double _t707 = _t103*_t516;
  const double _t708 = _t299*_t657;
  const double _t711 = -0.7e1 / 0.18432e5*M_PI*_t152*_t270*_t271*_t296*_t662 - 0.7e1 / 0.288e3*_t20*_t26*_t296*_t3*_t33*_t47 - 0.35e2 / 0.4608e4*_t223*_t25*_t296*_t63*_t88*_t89*_t95 + _t33*_t702 + _t666*_t710;
  const double _t712 = (0.1e1 / 0.768e3)*_t152*_t301*_t62*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t26*_t3*_t301*_t62*_t63 + (0.1e1 / 0.1536e4)*_t20*_t301*_t56*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t3*_t301*_t33*_t56 - _t236*_t707 - _t298*_t647 - _t302*_t661 - _t33*_t699 - _t551*_t552 - _t62*_t705 - _t64*_t704 - _t655*_t706 - _t659*_t708 - _t711;
  const double _t713 = _t67*_t712;
  const double _t714 = _t122*_t294;
  const double _t715 = _t338*_t714;
  const double _t716 = _t304*_t66;
  const double _t717 = _t45*_t716;
  const double _t718 = _t294*_t332;
  const double _t719 = _t475*_t718;
  const double _t720 = _t1*_t230;
  const double _t721 = 0.2e1*_t720;
  const double _t722 = _t295 + _t305;
  const double _t726 = _t176*_t266;
  const double _t727 = _t263*_t649;
  const double _t730 = _t651*_t729;
  const double _t732 = _t658*_t78;
  const double _t733 = _t592*_t92;
  const double _t734 = (0.5e1 / 0.1536e4)*_t733;
  const double _t735 = (0.1e1 / 0.768e3)*_t152*_t277*_t78*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t26*_t277*_t3*_t63*_t78 + (0.1e1 / 0.1536e4)*_t20*_t277*_t63*_t75*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t277*_t3*_t33*_t75 - _t249*_t656 - _t265*_t726 - _t278*_t734 - _t33*_t724 - _t583*_t611 - _t64*_t725 - _t667 - _t727*_t78 - _t728*_t730 - _t731*_t732;
  const double _t736 = _t67*_t735;
  const double _t737 = _t425*_t670;
  const double _t738 = _t672*_t70;
  const double _t739 = _t438*_t674;
  const double _t740 = _t1*_t205;
  const double _t741 = 0.2e1*_t252;
  const double _t744 = _t683*_t729;
  const double _t745 = _t685*_t731;
  const double _t746 = -_t20*_t285*_t726 - _t232*_t583 - _t233*_t249 - _t244*_t598 - _t245*_t257 - _t289*_t728*_t744 - _t33*_t742 - _t64*_t743 - _t682*_t78 - _t686*_t734 - _t687 - _t745*_t78;
  const double _t747 = _t67*_t746;
  const double _t748 = _t690*_t70;
  const double _t749 = _t205*_t259;
  const double _t750 = _t230*_t252;
  const double _t751 = _t696*_t79;
  const double _t754 = _t706*_t728;
  const double _t755 = _t708*_t731;
  const double _t756 = (0.1e1 / 0.768e3)*_t152*_t301*_t78*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t26*_t3*_t301*_t63*_t78 + (0.1e1 / 0.1536e4)*_t20*_t301*_t63*_t75*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t3*_t301*_t33*_t75 - _t257*_t707 - _t298*_t726 - _t302*_t734 - _t33*_t752 - _t552*_t598 - _t64*_t753 - _t705*_t78 - _t711 - _t729*_t754 - _t755*_t78;
  const double _t757 = _t67*_t756;
  const double _t758 = _t425*_t714;
  const double _t759 = _t70*_t716;
  const double _t760 = _t438*_t718;
  const double _t761 = (_t98 * _t98 * _t98);
  const double _t762 = _t332*_t761;
  const double _t763 = (0.1e1 / 0.48e2)*_t21*_t33;
  const double _t765 = _t268*_t764;
  const double _t766 = (0.5e1 / 0.768e3)*_t279;
  const double _t767 = _t278*_t766;
  const double _t768 = (0.1e1 / 0.48e2)*_t20*_t21*_t24*_t26*_t277*_t3*_t33 - _t265*_t763 + (0.1e1 / 0.768e3)*_t277*_t63*_t87*_t88*_t89*_t94*_t95 - _t765 - _t767;
  const double _t769 = _t205*_t768;
  const double _t770 = _t205*_t282;
  const double _t772 = _t272*_t683;
  const double _t773 = (0.3e1 / 0.4096e4)*_t772;
  const double _t775 = _t774*_t85;
  const double _t779 = (0.1e1 / 0.256e3)*_t279;
  const double _t781 = (0.1e1 / 0.1024e4)*_t279;
  const double _t782 = _t277*_t382;
  const double _t789 = (0.1e1 / 0.4096e4)*M_PI*_t152*_t269*_t270*_t271*_t771 + (0.1e1 / 0.64e2)*_t20*_t21*_t26*_t3*_t33*_t771 + (0.5e1 / 0.1024e4)*_t25*_t63*_t771*_t87*_t88*_t89*_t95 - _t663*_t773 - _t775*_t777 - _t778*_t779 - _t780*_t781 - _t782*_t788;
  const double _t790 = _t67*_t789;
  const double _t791 = _t104*_t674;
  const double _t793 = -_t288*_t764 - _t686*_t766 - _t792*_t86;
  const double _t794 = _t205*_t793;
  const double _t795 = (0.3e1 / 0.4096e4)*_t651;
  const double _t798 = _t24*_t779;
  const double _t800 = _t263*_t382;
  const double _t801 = _t100*_t800;
  const double _t802 = (0.1e1 / 0.12288e5)*M_PI*_t100*_t152*_t269*_t270*_t271*_t277 + (0.1e1 / 0.192e3)*_t100*_t20*_t21*_t26*_t277*_t3*_t33 + (0.5e1 / 0.3072e4)*_t100*_t25*_t277*_t63*_t87*_t88*_t89*_t95 - _t788*_t801 - _t795*_t797 - _t798*_t799;
  const double _t803 = _t67*_t802;
  const double _t804 = _t230*_t282;
  const double _t805 = _t718*_t98;
  const double _t806 = 0.2e1*_t291;
  const double _t808 = (0.3e1 / 0.4096e4)*_t706;
  const double _t810 = _t296*_t382;
  const double _t811 = _t81*_t810;
  const double _t812 = (0.1e1 / 0.12288e5)*M_PI*_t152*_t269*_t270*_t271*_t301*_t81 + (0.1e1 / 0.192e3)*_t20*_t21*_t26*_t3*_t301*_t33*_t81 + (0.5e1 / 0.3072e4)*_t25*_t301*_t63*_t81*_t87*_t88*_t89*_t95 - _t788*_t811 - _t798*_t809 - _t807*_t808;
  const double _t813 = _t67*_t812;
  const double _t814 = _t205*_t304;
  const double _t815 = (_t104 * _t104 * _t104);
  const double _t816 = _t332*_t815;
  const double _t817 = _t299*_t764;
  const double _t818 = _t302*_t766;
  const double _t819 = (0.1e1 / 0.48e2)*_t20*_t21*_t24*_t26*_t3*_t301*_t33 - _t298*_t763 + (0.1e1 / 0.768e3)*_t301*_t63*_t87*_t88*_t89*_t94*_t95 - _t817 - _t818;
  const double _t820 = _t230*_t819;
  const double _t821 = _t230*_t304;
  const double _t827 = _t301*_t382;
  const double _t828 = (0.1e1 / 0.4096e4)*M_PI*_t152*_t269*_t270*_t271*_t822 + (0.1e1 / 0.64e2)*_t20*_t21*_t26*_t3*_t33*_t822 + (0.5e1 / 0.1024e4)*_t25*_t63*_t822*_t87*_t88*_t89*_t95 - _t709*_t773 - _t775*_t824 - _t779*_t825 - _t781*_t826 - _t788*_t827;
  const double _t829 = _t67*_t828;
  const double _t830 = _hc0[0]*_t1*cbspline(_t34, 0.4e1, params);
  const double _t831 = 0.12e2*_t122;
  const double _t832 = _t1*_t331;
  const double _t833 = _t338*_t832;
  const double _t834 = 0.12e2*_t66;
  const double _t836 = -0.1e1 / 0.36e2*_hc0[9]*_t2*_t37*_t4;
  const double _t837 = _hc0[1]*(-_t109 + _t110*_t835) + _t108 + _t337*(_hc0[2]*_t337 + _t117) + _t38*(-_t116*_t337 - _t836);
  const double _t838 = _t121*_t335;
  const double _t839 = _t126*_t65;
  const double _t840 = (0.140e3 / 0.81e2)*_t106*_t139;
  const double _t843 = _t314*_t47;
  const double _t846 = _hc0[9]*_t845;
  const double _t847 = -_t846;
  const double _t848 = _hc0[12]*_t317;
  const double _t849 = -_hc0[14]*_t39;
  const double _t850 = -_hc0[13]*_t39;
  const double _t851 = _hc0[11]*_t44 + _t850;
  const double _t852 = _hc0[10]*_t317;
  const double _t853 = _hc0[11]*_t39;
  const double _t854 = _hc0[8]*_t44 - _t853;
  const double _t855 = _hc0[7]*_t113 - _t39*_t851 + _t44*_t854 + _t852;
  const double _t856 = _hc0[6]*_t845;
  const double _t857 = -_t856;
  const double _t858 = _hc0[7]*_t317;
  const double _t859 = -_hc0[8]*_t39;
  const double _t860 = _hc0[1]*(-_t841 + _t842) + 0.3e1*_t113*_t327 + 0.3e1*_t118*_t313 + _t323*_t844 - _t39*(_hc0[6]*_t313 + _t316*_t322 + _t320*_t481 - _t39*(_hc0[10]*_t113 - _t39*(_hc0[13]*_t44 + _t849) + _t44*_t851 + _t848) + _t44*_t855 + _t847) + _t44*(_hc0[2]*_t313 + _t316*_t326 + _t322*_t481 - _t39*_t855 + _t44*(_hc0[3]*_t113 - _t39*_t854 + _t44*(_hc0[4]*_t44 + _t859) + _t858) + _t857) + _t840 - 0.14e2 / 0.9e1*_t843;
  const double _t861 = _t158*_t45;
  const double _t862 = _t119*_t126;
  const double _t863 = _t140*_t33;
  const double _t864 = _t863*(-0.35e2 / 0.144e3*_t15 - 0.35e2 / 0.144e3*_t19);
  const double _t865 = _t474*_t63;
  const double _t873 = _t29*_t872 - _t59*_t871 - _t837*params->gammac + _t870;
  const double _t874 = _t63*_t873;
  const double _t876 = _t152*_t875;
  const double _t878 = _t474*(_t29*((0.1e1 / 0.48e2)*_t52 + (0.1e1 / 0.48e2)*_t55) - 0.2e1*_t473 + _t877);
  const double _t879 = _t863*(-0.35e2 / 0.216e3*_t15 - 0.35e2 / 0.216e3*_t19);
  const double _t881 = -_t863*_t869;
  const double _t882 = -_t145*_t865 - _t153*_t878 + _t154*_t865 + _t431*_t871 - _t434*_t872 - _t64*_t873 + _t881;
  const double _t883 = _t353*_t445;
  const double _t884 = _t158*_t445;
  const double _t885 = _t125*_t335;
  const double _t886 = 0.4e1*_t885;
  const double _t887 = _t168*_t353;
  const double _t888 = -0.455e3 / 0.324e3*_t20*_t25*_t26*_t3*_t33*_t354;
  const double _t892 = _t350*_t867;
  const double _t893 = _t152*_t376;
  const double _t895 = _t375*_t62;
  const double _t896 = _t381*_t536;
  const double _t897 = _t391*_t63;
  const double _t899 = (0.910e3 / 0.243e3)*_t20*_t28*_t33*_t898;
  const double _t910 = _t146*_t348;
  const double _t912 = _t152*_t378;
  const double _t913 = _t62*_t912;
  const double _t914 = _t376*_t382;
  const double _t915 = _t351*_t383;
  const double _t917 = _t31*_t381;
  const double _t918 = pow(_t32, -0.5e1);
  const double _t919 = _t156*_t918;
  const double _t920 = _t917*_t919;
  const double _t925 = _t35*_t402;
  const double _t926 = 0.3e1*_t122;
  const double _t927 = _t425*_t832;
  const double _t928 = _hc0[2]*_t424 + _t117;
  const double _t929 = _t108 + _t38*(-_t116*_t424 - _t836);
  const double _t930 = _t161 + _t337*_t928 + _t929;
  const double _t931 = 0.3e1*_t66;
  const double _t932 = _t438*_t439;
  const double _t933 = _t330*_t830;
  const double _t934 = _t340*_t832;
  const double _t935 = 0.6e1*_t122;
  const double _t936 = 0.3e1*_t335;
  const double _t938 = _hc0[8]*_t69 - _t853;
  const double _t939 = _hc0[11]*_t69 + _t850;
  const double _t940 = -_t39*_t939 + _t852;
  const double _t941 = _hc0[7]*_t112 + _t44*_t938 + _t940;
  const double _t942 = _hc0[4]*_t69 + _t859;
  const double _t943 = -_t39*_t938 + _t858;
  const double _t944 = -_t39*(_hc0[13]*_t69 + _t849) + _t848;
  const double _t945 = _t398*_t481 + _t840;
  const double _t946 = _hc0[1]*(_t842 - _t937) + _t112*_t327 + 0.2e1*_t118*_t394 + _t160*_t313 - _t162*_t845 + _t316*_t401 + _t317*_t323 - _t39*(_hc0[6]*_t394 + _t112*_t322 + _t113*_t395 + _t317*_t320 + _t317*_t396 - _t39*(_hc0[10]*_t112 + _t44*_t939 + _t944) + _t44*_t941 + _t847) + _t44*(_hc0[2]*_t394 + _t112*_t326 + _t113*_t399 + _t317*_t322 + _t317*_t395 - _t39*_t941 + _t44*(_hc0[3]*_t112 + _t44*_t942 + _t943) + _t857) - 0.28e2 / 0.27e2*_t843 + _t945;
  const double _t947 = _t158*_t70;
  const double _t948 = _t126*_t164;
  const double _t949 = _t123*_t79;
  const double _t950 = _t167*_t335;
  const double _t951 = _t182*_t45;
  const double _t952 = 0.3e1*_t182;
  const double _t953 = _t437*_t63;
  const double _t954 = _t29*((0.1e1 / 0.48e2)*_t72 + (0.1e1 / 0.48e2)*_t74) - 0.2e1*_t435 + _t877;
  const double _t955 = _t474*_t954;
  const double _t959 = _t29*_t958 - _t59*_t956 - _t59*_t957 + _t870 - _t930*params->gammac;
  const double _t960 = _t63*_t875;
  const double _t961 = _t442*_t445;
  const double _t962 = 0.3e1*_t885;
  const double _t963 = _t158*_t168;
  const double _t964 = _t422*_t67;
  const double _t965 = 0.3e1*_t343;
  const double _t968 = _t413*_t63;
  const double _t970 = _t155*_t181;
  const double _t971 = _t418*_t536;
  const double _t972 = -0.7e1 / 0.36e2*_t152*_t177*_t20*_t25*_t26*_t3*_t47*_t62 - 0.7e1 / 0.36e2*_t175*_t25*_t26*_t3*_t33*_t47 - 0.7e1 / 0.36e2*_t181*_t20*_t25*_t26*_t3*_t47*_t63 - 0.7e1 / 0.36e2*_t25*_t26*_t3*_t47*_t56*_t63*_t78 - 0.7e1 / 0.36e2*_t25*_t26*_t3*_t47*_t62*_t63*_t75 + _t888;
  const double _t979 = _t152*_t374;
  const double _t980 = _t416*_t62;
  const double _t981 = _t151*_t461;
  const double _t982 = _t155*_t375;
  const double _t983 = _t375*_t416;
  const double _t985 = _t153*_t378;
  const double _t986 = _t351*_t418;
  const double _t987 = _t381*_t384;
  const double _t988 = _t384*_t418;
  const double _t989 = _t382*_t970;
  const double _t990 = (0.1e1 / 0.12e2)*_t21*_t25*_t26*_t3*_t75 - 0.4e1*_t77 - _t880;
  const double _t991 = _t175*_t863;
  const double _t992 = _t146*_t494 + _t176*_t357 + _t371*_t408 + _t371*_t415 + _t899 + (0.35e2 / 0.72e2)*_t991;
  const double _t993 = _t35*_t450;
  const double _t994 = 0.2e1*_t122;
  const double _t995 = 0.4e1*_t66;
  const double _t996 = _t164*_t79;
  const double _t997 = _hc0[1]*(_t109 + _t110*_t835) + _t424*_t928 + _t929;
  const double _t998 = _t121*_t830;
  const double _t999 = _t468*_t832;
  const double _t1000 = 0.2e1*_t475;
  const double _t1001 = 0.4e1*_t122;
  const double _t1002 = _t426*_t832;
  const double _t1003 = 0.2e1*_t438;
  const double _t1004 = _t166*_t79;
  const double _t1005 = _hc0[1]*_t842;
  const double _t1006 = _hc0[7]*_t184 + _t69*_t938 + _t940;
  const double _t1007 = _t1006*_t39;
  const double _t1008 = _hc0[3]*_t184 + _t69*_t942 + _t943;
  const double _t1009 = _t162*_t47*_t5;
  const double _t1010 = _t39*(_hc0[10]*_t184 + _t69*_t939 + _t944);
  const double _t1011 = _t1005 - 0.28e2 / 0.27e2*_t1009 + 0.4e1*_t110*_t401*_t6 - _t111*_t118 + _t113*_t449 - _t118*_t312 - _t306*_t314 + _t317*_t447 - _t39*(-_hc0[6]*_t111 - _hc0[6]*_t312 + _t1006*_t44 - _t1010 + 0.4e1*_t110*_t395*_t6 + (0.4e1 / 0.9e1)*_t2*_t21*_t396*_t4 - _t846) + _t394*_t482 + _t44*(-_hc0[2]*_t111 - _hc0[2]*_t312 - _t1007 + _t1008*_t44 + 0.4e1*_t110*_t399*_t6 + (0.4e1 / 0.9e1)*_t2*_t21*_t395*_t4 - _t856) + _t945;
  const double _t1012 = 0.4e1*_t335;
  const double _t1013 = _t201*_t45;
  const double _t1014 = _t126*_t185;
  const double _t1015 = _t1*_t476;
  const double _t1018 = -_t1016*_t59 + _t1017*_t29 + _t870 - _t997*params->gammac;
  const double _t1019 = _t437*_t954;
  const double _t1020 = _t1016*_t431 - _t1017*_t434 - _t1018*_t64 - _t1019*_t153 + _t154*_t953 - _t196*_t953 + _t881;
  const double _t1021 = 0.2e1*_t949;
  const double _t1022 = 0.2e1*_t445;
  const double _t1023 = _t444*_t451;
  const double _t1024 = _t125*_t444;
  const double _t1025 = _t182*_t70;
  const double _t1026 = 0.4e1*_t182;
  const double _t1027 = 0.2e1*_t479;
  const double _t1028 = _t168*_t442;
  const double _t1029 = _t467*_t67;
  const double _t1033 = _t459*_t63;
  const double _t1034 = _t181*_t461;
  const double _t1035 = _t168*_t190;
  const double _t1036 = _t194*_t863;
  const double _t1040 = _t152*_t463;
  const double _t1041 = _t1040*_t62;
  const double _t1042 = _t383*_t464;
  const double _t1043 = _t152*_t196;
  const double _t1044 = _t151*_t153;
  const double _t1045 = _t382*_t502;
  const double _t1046 = -0.7e1 / 0.24e2*_t179 + (0.1e1 / 0.16e2)*_t194*_t21*_t25*_t26*_t3 - 0.3e1*_t198 - _t916;
  const double _t1047 = _t31*_t418;
  const double _t1048 = _t1047*_t990;
  const double _t1049 = _t418*_t915;
  const double _t1051 = _t187*_t425;
  const double _t1052 = _t185*_t79;
  const double _t1054 = _hc0[2]*_t480 - _t1007 + _t1008*_t69 + _t1053*_t399 + _t395*_t481 + _t857;
  const double _t1055 = -0.14e2 / 0.9e1*_t1009 - _t39*(_hc0[6]*_t480 + _t1006*_t69 - _t1010 + _t1053*_t395 + _t396*_t481 + _t847) + _t447*_t844 + _t840;
  const double _t1056 = _hc0[1]*_t937 + _t1005 + _t1054*_t44 + _t1055 - _t160*_t309 - 0.18e2*_t160*_t311 + _t309*_t449*_t6;
  const double _t1057 = _t485*_t830;
  const double _t1058 = _t475*_t927;
  const double _t1059 = 0.3e1*_t187;
  const double _t1060 = _t201*_t70;
  const double _t1061 = _t493*_t949;
  const double _t1062 = _t201*_t949;
  const double _t1063 = -_t153*_t955 + _t431*_t956 + _t431*_t957 - _t434*_t958 - _t57*_t953 + _t61*_t865 + _t61*_t953 - _t64*_t959 - _t76*_t865 + _t881;
  const double _t1064 = 0.6e1*_t182;
  const double _t1065 = _t335*_t451;
  const double _t1066 = 0.3e1*_t189;
  const double _t1070 = _t504*_t63;
  const double _t1074 = _t461*_t875;
  const double _t1075 = _t463*_t876;
  const double _t1076 = _t199*_t461;
  const double _t1077 = _t1040*_t78;
  const double _t1078 = (0.35e2 / 0.36e2)*_t139*_t25*_t26*_t3*_t75 + (0.1e1 / 0.24e2)*_t21*_t25*_t26*_t3*_t496 - 0.7e1 / 0.24e2*_t458 - 0.2e1*_t503 - _t921;
  const double _t1079 = _t181*_t382;
  const double _t1080 = _t464*_t875;
  const double _t1081 = _t464*_t501;
  const double _t1082 = _t177*_t384;
  const double _t1083 = _t1048*_t918;
  const double _t1084 = _hc0[1]*(_t841 + _t842) + _t1054*_t69 + _t1055 + 0.3e1*_t160*_t480 + 0.3e1*_t184*_t449;
  const double _t1085 = _t351*_t63;
  const double _t1086 = _t1012*_t451;
  const double _t1087 = _t168*_t201;
  const double _t1089 = _t455*_t867;
  const double _t1090 = _t375*_t78;
  const double _t1092 = _t199*_t382;
  const double _t1093 = _t463*_t501;
  const double _t1094 = _t31*_t621;
  const double _t1095 = _t177*_t78;
  const double _t1096 = _t1*_t328;
  const double _t1097 = _t125*_t935;
  const double _t1098 = 0.3e1*_t509;
  const double _t1099 = _t334*_t45;
  const double _t1100 = 0.3e1*_t862;
  const double _t1104 = _t1103 + _t29*(-0.1e1 / 0.12288e5*_t52 - 0.1e1 / 0.12288e5*_t55) + (0.1e1 / 0.128e3)*_t473;
  const double _t1106 = _t20*_t865;
  const double _t1107 = (0.1e1 / 0.256e3)*_t92;
  const double _t1108 = -0.7e1 / 0.48e2*_t20*_t24*_t26*_t3*_t33*_t47*_t81 - 0.7e1 / 0.768e3*_t223*_t63*_t81*_t88*_t89*_t94*_t95;
  const double _t1109 = _t445*_t521;
  const double _t1110 = _t578*_t98;
  const double _t1111 = _t1*_t392;
  const double _t1117 = (0.1e1 / 0.96e2)*_t210;
  const double _t1123 = _t1121*_t33 + _t1122*_t540;
  const double _t1124 = _t531*_t63;
  const double _t1135 = _t62*_t979;
  const double _t1136 = _t155*_t219;
  const double _t1137 = _t151*_t375;
  const double _t1139 = _t221*_t369;
  const double _t1141 = _t1140*_t146;
  const double _t1142 = _t209*_t212;
  const double _t1144 = _t541*_t91;
  const double _t1145 = (0.35e2 / 0.1152e4)*_t1144;
  const double _t1147 = _t382*_t917;
  const double _t1148 = (0.1e1 / 0.128e3)*_t210;
  const double _t1149 = _t378*_t383;
  const double _t1151 = _t1150*_t919;
  const double _t1152 = _t1151*_t381;
  const double _t1153 = _t536*_t537;
  const double _t1154 = (0.3e1 / 0.256e3)*_t1153;
  const double _t1156 = -0.455e3 / 0.10368e5*_t1155*_t63*_t81*_t88*_t89*_t94*_t95 - 0.455e3 / 0.648e3*_t20*_t24*_t26*_t3*_t33*_t354*_t81;
  const double _t1157 = 0.3e1*_t549;
  const double _t1160 = -0.7e1 / 0.48e2*_t100*_t20*_t24*_t26*_t3*_t33*_t47 - 0.7e1 / 0.768e3*_t100*_t223*_t63*_t88*_t89*_t94*_t95;
  const double _t1161 = _t445*_t556;
  const double _t1162 = _t104*_t578;
  const double _t1164 = _t102*_t146;
  const double _t1167 = _t1122*_t571 + _t1166*_t33;
  const double _t1168 = _t563*_t63;
  const double _t1173 = _t155*_t236;
  const double _t1174 = _t209*_t553;
  const double _t1176 = _t517*_t567;
  const double _t1177 = -0.455e3 / 0.10368e5*_t100*_t1155*_t63*_t88*_t89*_t94*_t95 - 0.455e3 / 0.648e3*_t100*_t20*_t24*_t26*_t3*_t33*_t354;
  const double _t1178 = _t404*_t45;
  const double _t1179 = _t586*_t63;
  const double _t1190 = _t152*_t62;
  const double _t1191 = _t1190*_t145;
  const double _t1192 = _t219*_t461;
  const double _t1193 = _t1190*_t533;
  const double _t1194 = _t1136*_t152;
  const double _t1195 = _t153*_t181;
  const double _t1196 = _t153*_t416;
  const double _t1197 = _t221*_t405;
  const double _t1199 = _t1122*_t209;
  const double _t1200 = _t1122*_t91;
  const double _t1201 = _t542*_t91;
  const double _t1202 = _t152*_t244;
  const double _t1206 = _t1136*_t382;
  const double _t1209 = _t1208*_t516;
  const double _t1210 = _t516*_t518;
  const double _t1211 = _t383*_t416;
  const double _t1212 = _t177*_t382;
  const double _t1213 = _t1212*_t538;
  const double _t1214 = _t1118*_t591;
  const double _t1215 = _t1151*_t418;
  const double _t1216 = _t536*_t538;
  const double _t1217 = _t1156 - 0.7e1 / 0.72e2*_t152*_t177*_t20*_t219*_t25*_t26*_t3*_t47 - 0.7e1 / 0.72e2*_t152*_t177*_t20*_t24*_t26*_t3*_t47*_t62*_t81 - 0.7e1 / 0.576e3*_t152*_t181*_t223*_t81*_t88*_t89*_t94*_t95 - 0.7e1 / 0.576e3*_t152*_t20*_t223*_t56*_t78*_t81*_t88*_t89*_t94 - 0.7e1 / 0.576e3*_t152*_t20*_t223*_t62*_t75*_t81*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t152*_t20*_t25*_t26*_t3*_t47*_t589*_t62 - 0.7e1 / 0.1152e4*_t175*_t20*_t223*_t63*_t81*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t175*_t24*_t26*_t3*_t33*_t47*_t81 - 0.7e1 / 0.384e3*_t177*_t223*_t382*_t62*_t81*_t88*_t89*_t94*_t95 - 0.7e1 / 0.72e2*_t181*_t20*_t24*_t26*_t3*_t47*_t63*_t81 - 0.7e1 / 0.72e2*_t20*_t25*_t26*_t3*_t47*_t586*_t63 - 0.7e1 / 0.72e2*_t219*_t25*_t26*_t3*_t47*_t63*_t75 - 0.7e1 / 0.72e2*_t24*_t26*_t3*_t47*_t56*_t63*_t78*_t81 - 0.7e1 / 0.72e2*_t24*_t26*_t3*_t47*_t62*_t63*_t75*_t81 - 0.7e1 / 0.72e2*_t249*_t25*_t26*_t3*_t47*_t56*_t63;
  const double _t1218 = _t1*_t402;
  const double _t1219 = _t126*_t471;
  const double _t1220 = _t98*_t994;
  const double _t1222 = _t1221 + _t29*(-0.1e1 / 0.36864e5*_t72 - 0.1e1 / 0.36864e5*_t74) + (0.1e1 / 0.384e3)*_t435;
  const double _t1223 = _t1222*_t152*_t81*_t87*_t88*_t89*_t94*_t95 - _t244*_t953 - _t251;
  const double _t1224 = _t1*_t422;
  const double _t1225 = 0.2e1*_t509;
  const double _t1226 = 0.2e1*_t950;
  const double _t1227 = _t438*_t998;
  const double _t1228 = _t332*_t98;
  const double _t1229 = _t1*_t158;
  const double _t1230 = _t1229*_t79;
  const double _t1231 = _t832*_t98;
  const double _t1232 = 0.2e1*_t443;
  const double _t1233 = 0.2e1*_t67;
  const double _t1234 = _t404*_t70;
  const double _t1235 = _t190*_t577;
  const double _t1236 = _t1021*_t226 + _t1022*_t252 + _t1178*_t252 + _t1220*_t166 + _t1220*_t167 + _t1233*_t596 + _t1234*_t226 + _t1235*_t98 + _t203*_t471 + _t205*_t428;
  const double _t1237 = _t600*_t63;
  const double _t1243 = _t236*_t461;
  const double _t1244 = _t1190*_t565;
  const double _t1245 = _t1173*_t152;
  const double _t1246 = _t152*_t232;
  const double _t1249 = _t1173*_t382;
  const double _t1251 = _t181*_t537;
  const double _t1252 = (0.1e1 / 0.192e3)*_t1176;
  const double _t1253 = _t537*_t567;
  const double _t1254 = _t1253*_t603;
  const double _t1255 = -0.7e1 / 0.72e2*_t100*_t152*_t177*_t20*_t24*_t26*_t3*_t47*_t62 - 0.7e1 / 0.576e3*_t100*_t152*_t181*_t223*_t88*_t89*_t94*_t95 - 0.7e1 / 0.576e3*_t100*_t152*_t20*_t223*_t56*_t78*_t88*_t89*_t94 - 0.7e1 / 0.576e3*_t100*_t152*_t20*_t223*_t62*_t75*_t88*_t89*_t94 - 0.7e1 / 0.1152e4*_t100*_t175*_t20*_t223*_t63*_t88*_t89*_t94 - 0.7e1 / 0.72e2*_t100*_t175*_t24*_t26*_t3*_t33*_t47 - 0.7e1 / 0.384e3*_t100*_t177*_t223*_t382*_t62*_t88*_t89*_t94*_t95 - 0.7e1 / 0.72e2*_t100*_t181*_t20*_t24*_t26*_t3*_t47*_t63 - 0.7e1 / 0.72e2*_t100*_t24*_t26*_t3*_t47*_t56*_t63*_t78 - 0.7e1 / 0.72e2*_t100*_t24*_t26*_t3*_t47*_t62*_t63*_t75 + _t1177 - 0.7e1 / 0.72e2*_t152*_t177*_t20*_t236*_t25*_t26*_t3*_t47 - 0.7e1 / 0.72e2*_t152*_t20*_t25*_t26*_t3*_t47*_t602*_t62 - 0.7e1 / 0.72e2*_t20*_t25*_t26*_t3*_t47*_t600*_t63 - 0.7e1 / 0.72e2*_t236*_t25*_t26*_t3*_t47*_t63*_t75 - 0.7e1 / 0.72e2*_t25*_t257*_t26*_t3*_t47*_t56*_t63;
  const double _t1256 = _t104*_t994;
  const double _t1257 = _t100*_t1222*_t152*_t87*_t88*_t89*_t94*_t95 - _t232*_t953 - _t258;
  const double _t1258 = 0.2e1*_t549;
  const double _t1259 = _t104*_t332;
  const double _t1260 = _t104*_t832;
  const double _t1261 = _t1021*_t240 + _t1022*_t259 + _t104*_t1235 + _t1178*_t259 + _t1233*_t606 + _t1234*_t240 + _t1256*_t166 + _t1256*_t167 + _t228*_t471 + _t230*_t428;
  const double _t1264 = _t618*_t63;
  const double _t1270 = _t1043*_t62;
  const double _t1271 = _t181*_t375;
  const double _t1272 = _t152*_t78;
  const double _t1273 = _t1272*_t589;
  const double _t1274 = _t249*_t461;
  const double _t1275 = _t153*_t463;
  const double _t1280 = _t221*_t454;
  const double _t1281 = _t1198*_t209;
  const double _t1282 = _t1079*_t177;
  const double _t1283 = _t383*_t463;
  const double _t1286 = _t211*_t518;
  const double _t1287 = _t1150*_t918;
  const double _t1288 = _t1287*_t464;
  const double _t1289 = _t538*_t621;
  const double _t1290 = _t613*_t949;
  const double _t1291 = _t1*_t450;
  const double _t1292 = _t1221 + _t29*(-0.1e1 / 0.36864e5*_t52 - 0.1e1 / 0.36864e5*_t55) + (0.1e1 / 0.384e3)*_t473;
  const double _t1293 = _t1292*_t152*_t81*_t87*_t88*_t89*_t94*_t95 - _t225 - _t244*_t865;
  const double _t1294 = _t1*_t467;
  const double _t1295 = _t168*_t252;
  const double _t1296 = _t187*_t830;
  const double _t1297 = _t1296*_t475;
  const double _t1298 = _t190*_t580;
  const double _t1299 = _t166*_t190;
  const double _t1301 = _t63*_t633;
  const double _t1304 = _t1272*_t602;
  const double _t1305 = _t257*_t461;
  const double _t1308 = _t1176*_t537;
  const double _t1309 = (0.1e1 / 0.384e3)*_t1308;
  const double _t1310 = _t629*_t949;
  const double _t1311 = _t100*_t1292*_t152*_t87*_t88*_t89*_t94*_t95 - _t232*_t865 - _t239;
  const double _t1312 = _t168*_t259;
  const double _t1313 = _t1*_t483;
  const double _t1314 = _t451*_t935;
  const double _t1315 = _t1059*_t927;
  const double _t1316 = _t334*_t70;
  const double _t1317 = 0.3e1*_t1014;
  const double _t1318 = _t1103 + _t29*(-0.1e1 / 0.12288e5*_t72 - 0.1e1 / 0.12288e5*_t74) + (0.1e1 / 0.128e3)*_t435;
  const double _t1319 = _t20*_t953;
  const double _t1320 = _t451*_t936;
  const double _t1321 = _t1*_t79;
  const double _t1322 = _t1228*_t1321;
  const double _t1323 = _t168*_t493;
  const double _t1324 = _t1*_t505;
  const double _t1326 = _t176*_t75;
  const double _t1331 = _t176*_t194;
  const double _t1332 = _t199*_t375;
  const double _t1333 = _t221*_t496;
  const double _t1334 = _t1140*_t176;
  const double _t1335 = _t1143*_t209;
  const double _t1336 = _t1047*_t501;
  const double _t1337 = _t1092*_t177;
  const double _t1338 = _t537*_t621;
  const double _t1339 = (0.3e1 / 0.256e3)*_t1338;
  const double _t1340 = _t1259*_t1321;
  const double _t1345 = _t1*_t837;
  const double _t1346 = _t1*_t119;
  const double _t1347 = _t1000*_t833;
  const double _t1348 = _t282*_t445;
  const double _t1351 = _t1350*_t33;
  const double _t1352 = (0.1e1 / 0.1536e4)*_t279;
  const double _t1353 = _t1349*_t1351 + _t1352*_t663 - _t276 - _t281 + _t286*_t640;
  const double _t1354 = _t45*_t509;
  const double _t1355 = _t1*_t882;
  const double _t1356 = _t168*_t521;
  const double _t1359 = _t1358*_t146;
  const double _t1360 = _t382*_t650;
  const double _t1365 = (0.5e1 / 0.384e3)*_t566;
  const double _t1366 = (0.5e1 / 0.768e3)*_t660;
  const double _t1369 = _t1368*_t91;
  const double _t1370 = _t1367*_t33 + _t1369*_t664 - 0.7e1 / 0.9216e4*M_PI*_t152*_t263*_t270*_t271*_t662 - 0.7e1 / 0.144e3*_t20*_t26*_t263*_t3*_t33*_t47 - 0.35e2 / 0.2304e4*_t223*_t25*_t263*_t63*_t88*_t89*_t95;
  const double _t1371 = 0.2e1*_t740;
  const double _t1374 = _t63*_t646;
  const double _t1382 = _t266*_t350;
  const double _t1384 = _t651*_t728;
  const double _t1385 = _t219*_t375;
  const double _t1388 = _t1360*_t269;
  const double _t1390 = _t1361*_t918;
  const double _t1391 = _t1390*_t650;
  const double _t1392 = _t658*_t731;
  const double _t1393 = (0.5e1 / 0.1536e4)*_t1115*_t92;
  const double _t1394 = (0.7e1 / 0.1152e4)*_t209*_t223;
  const double _t1395 = _t62*_t664;
  const double _t1396 = _t1369*_t517;
  const double _t1397 = _t383*_t533;
  const double _t1398 = _t25*_t268;
  const double _t1399 = _t1365*_t517;
  const double _t1401 = (0.5e1 / 0.512e3)*_t1153;
  const double _t1403 = (0.175e3 / 0.6912e4)*_t1144;
  const double _t1404 = _t1379*_t33 - 0.35e2 / 0.432e3*_t139*_t20*_t24*_t26*_t277*_t3*_t33 + _t1400*_t1403 + _t1402*_t268*_t273 - 0.35e2 / 0.6912e4*_t277*_t541*_t63*_t88*_t89*_t94*_t95;
  const double _t1405 = _t694*_t994;
  const double _t1406 = _t291*_t445;
  const double _t1407 = _t100*_t1350*_t21*_t26*_t3*_t33*_t81 - _t290;
  const double _t1408 = _t694*_t832;
  const double _t1409 = 0.2e1*_t240;
  const double _t1410 = _t45*_t549;
  const double _t1411 = 0.2e1*_t226;
  const double _t1414 = _t289*_t383;
  const double _t1415 = -0.7e1 / 0.9216e4*M_PI*_t100*_t152*_t270*_t271*_t662*_t81 - 0.7e1 / 0.144e3*_t100*_t20*_t26*_t3*_t33*_t47*_t81 - 0.35e2 / 0.2304e4*_t100*_t223*_t25*_t63*_t81*_t88*_t89*_t95;
  const double _t1416 = _t63*_t681;
  const double _t1419 = _t153*_t236;
  const double _t1420 = _t153*_t219;
  const double _t1422 = _t684*_t728;
  const double _t1425 = _t1252*_t537;
  const double _t1426 = _t383*_t565;
  const double _t1427 = _t1390*_t289;
  const double _t1428 = _t25*_t288;
  const double _t1430 = _t1378*_t285*_t85 + _t1402*_t273*_t288 + _t1403*_t1429;
  const double _t1431 = _t304*_t445;
  const double _t1433 = _t1351*_t1432 + _t1352*_t709 + _t286*_t700 - _t300 - _t303;
  const double _t1434 = _t230*_t240;
  const double _t1435 = _t168*_t240;
  const double _t1437 = _t62*_t810;
  const double _t1441 = _t1369*_t710 + _t1440*_t33 - 0.7e1 / 0.9216e4*M_PI*_t152*_t270*_t271*_t296*_t662 - 0.7e1 / 0.144e3*_t20*_t26*_t296*_t3*_t33*_t47 - 0.35e2 / 0.2304e4*_t223*_t25*_t296*_t63*_t88*_t89*_t95;
  const double _t1443 = _t63*_t704;
  const double _t1448 = _t236*_t375;
  const double _t1451 = _t1437*_t269;
  const double _t1452 = _t1390*_t296;
  const double _t1453 = _t62*_t710;
  const double _t1454 = _t25*_t299;
  const double _t1456 = -0.35e2 / 0.432e3*_t139*_t20*_t24*_t26*_t3*_t301*_t33 + _t1402*_t273*_t299 + _t1403*_t1455 + _t1446*_t33 - 0.35e2 / 0.6912e4*_t301*_t541*_t63*_t88*_t89*_t94*_t95;
  const double _t1457 = _t1*_t930;
  const double _t1458 = _t438*_t833;
  const double _t1459 = _t282*_t949;
  const double _t1460 = _t475*_t830;
  const double _t1461 = _t1460*_t438;
  const double _t1462 = _t205*_t252;
  const double _t1463 = _t509*_t70;
  const double _t1464 = _t1*_t190;
  const double _t1465 = _t1228*_t1464;
  const double _t1466 = _t1*_t1063;
  const double _t1469 = _t63*_t725;
  const double _t1474 = _t266*_t408;
  const double _t1480 = _t78*_t800;
  const double _t1481 = _t1480*_t269;
  const double _t1483 = (0.5e1 / 0.1536e4)*_t1207*_t92;
  const double _t1484 = _t1368*_t209;
  const double _t1485 = _t1484*_t78;
  const double _t1486 = _t663*_t666;
  const double _t1487 = _t1190*_t589;
  const double _t1488 = _t383*_t589;
  const double _t1489 = _t1118*_t1212;
  const double _t1490 = (0.5e1 / 0.512e3)*_t537*_t591;
  const double _t1491 = _t592*_t659;
  const double _t1492 = _t517*_t731*_t78;
  const double _t1493 = _t122*_t694;
  const double _t1494 = _t291*_t949;
  const double _t1495 = _t549*_t70;
  const double _t1496 = _t63*_t743;
  const double _t1501 = _t1190*_t602;
  const double _t1502 = _t383*_t602;
  const double _t1503 = _t1212*_t539;
  const double _t1506 = _t304*_t949;
  const double _t1507 = _t230*_t259;
  const double _t1508 = 0.2e1*_t259;
  const double _t1509 = _t1259*_t1464;
  const double _t1511 = _t63*_t753;
  const double _t1518 = _t78*_t810;
  const double _t1519 = _t1518*_t269;
  const double _t1520 = _t666*_t709;
  const double _t1521 = _t1253*_t634;
  const double _t1522 = _t1*_t997;
  const double _t1523 = _t1*_t185;
  const double _t1524 = _t1003*_t927;
  const double _t1525 = _t1*_t1020;
  const double _t1526 = _t1358*_t176;
  const double _t1529 = (0.5e1 / 0.768e3)*_t733;
  const double _t1534 = _t266*_t455;
  const double _t1537 = _t1095*_t1390;
  const double _t1538 = (0.5e1 / 0.1536e4)*_t1284*_t92;
  const double _t1539 = _t1369*_t592;
  const double _t1540 = _t501*_t589;
  const double _t1541 = _t1528*_t592*_t78;
  const double _t1542 = (0.5e1 / 0.512e3)*_t1338;
  const double _t1543 = _t1*_t696;
  const double _t1544 = _t289*_t501;
  const double _t1547 = _t501*_t602;
  const double _t1558 = _t1557*_t800;
  const double _t1559 = (0.3e1 / 0.4096e4)*_t652*_t683;
  const double _t1562 = _t1561*_t383;
  const double _t1565 = _t146*_t1564;
  const double _t1566 = _t62*_t95;
  const double _t1567 = _t1148*_t1566;
  const double _t1568 = _t1148*_t97;
  const double _t1569 = (0.1e1 / 0.256e3)*_t660;
  const double _t1570 = (0.1e1 / 0.512e3)*_t210;
  const double _t1571 = _t1566*_t1570;
  const double _t1572 = (0.1e1 / 0.1024e4)*_t660;
  const double _t1573 = (0.1e1 / 0.24576e5)*_t787*_t918;
  const double _t1574 = _t1573*_t62;
  const double _t1579 = _t1578*_t658;
  const double _t1584 = _t665*_t95;
  const double _t1585 = (0.35e2 / 0.3072e4)*_t1584;
  const double _t1586 = _t152*_t1581*_t771 - 0.7e1 / 0.4096e4*M_PI*_t152*_t271*_t277*_t662*_t94 + _t1553*_t1555*_t33 - 0.7e1 / 0.294912e6*_t1582*_t26*_t277*_t382*_t784*_t785*_t786 + _t1583*_t1585 - 0.7e1 / 0.192e3*_t20*_t24*_t26*_t3*_t33*_t47*_t776 - 0.7e1 / 0.768e3*_t223*_t24*_t277*_t63*_t88*_t89*_t95 - 0.7e1 / 0.3072e4*_t223*_t63*_t776*_t88*_t89*_t94*_t95;
  const double _t1587 = _t1*_t674;
  const double _t1588 = 0.3e1*_t1587;
  const double _t1589 = 0.3e1*_t740;
  const double _t1590 = _t168*_t226;
  const double _t1591 = 0.3e1*_t282;
  const double _t1592 = _t762 + _t769 + _t770 + _t790;
  const double _t1597 = _t1361*_t289*_t382;
  const double _t1599 = _t100*_t24*_t268;
  const double _t1600 = (0.1e1 / 0.128e3)*_t566*_t95;
  const double _t1601 = _t1569*_t24;
  const double _t1602 = _t1528*_t685;
  const double _t1606 = (0.35e2 / 0.9216e4)*_t1584;
  const double _t1607 = -0.7e1 / 0.4096e4*M_PI*_t100*_t152*_t263*_t271*_t662*_t94 - 0.7e1 / 0.294912e6*_t100*_t1582*_t26*_t263*_t382*_t784*_t785*_t786 - 0.7e1 / 0.768e3*_t100*_t223*_t24*_t263*_t63*_t88*_t89*_t95 + _t1594*_t1603*_t33 + _t1604*_t277*_t287 + _t1605*_t1606*_t25;
  const double _t1608 = _t104*_t261;
  const double _t1609 = _t791 + _t794 + _t803 + _t804;
  const double _t1613 = _t808*_t97;
  const double _t1615 = _t24*_t299*_t81;
  const double _t1616 = _t152*_t1604*_t1611 - 0.7e1 / 0.4096e4*M_PI*_t152*_t271*_t296*_t662*_t81*_t94 - 0.7e1 / 0.294912e6*_t1582*_t26*_t296*_t382*_t784*_t785*_t786*_t81 + _t1603*_t1612*_t33 + _t1606*_t1611*_t25 - 0.7e1 / 0.768e3*_t223*_t24*_t296*_t63*_t81*_t88*_t89*_t95;
  const double _t1617 = _t1*_t718;
  const double _t1618 = _t168*_t304;
  const double _t1619 = _t294*_t98;
  const double _t1620 = _t230*_t806 + _t805 + _t813 + _t814;
  const double _t1624 = _t1557*_t810;
  const double _t1627 = _t103*_t1148;
  const double _t1628 = _t1578*_t708;
  const double _t1630 = _t152*_t1581*_t822 - 0.7e1 / 0.4096e4*M_PI*_t152*_t271*_t301*_t662*_t94 + _t1555*_t1622*_t33 - 0.7e1 / 0.294912e6*_t1582*_t26*_t301*_t382*_t784*_t785*_t786 + _t1585*_t1629 - 0.7e1 / 0.192e3*_t20*_t24*_t26*_t3*_t33*_t47*_t823 - 0.7e1 / 0.768e3*_t223*_t24*_t301*_t63*_t88*_t89*_t95 - 0.7e1 / 0.3072e4*_t223*_t63*_t823*_t88*_t89*_t94*_t95;
  const double _t1631 = 0.3e1*_t1617;
  const double _t1632 = 0.3e1*_t720;
  const double _t1633 = 0.3e1*_t304;
  const double _t1634 = _t816 + _t820 + _t821 + _t829;
  const double _t1636 = (0.3e1 / 0.4096e4)*_t744;
  const double _t1637 = _t1561*_t501;
  const double _t1638 = _t1564*_t176;
  const double _t1639 = _t78*_t95;
  const double _t1640 = _t1148*_t1639;
  const double _t1641 = (0.1e1 / 0.256e3)*_t733;
  const double _t1642 = _t1570*_t1639;
  const double _t1643 = (0.1e1 / 0.1024e4)*_t733;
  const double _t1644 = _t1573*_t78;
  const double _t1646 = _t438*_t830;
  const double _t1648 = _t1118*_t1639;
  const double _t1649 = _t1641*_t24;
  const double _t1651 = _t1349*_t33;
  const double _t1652 = _t21*_t85;
  const double _t1653 = (0.1e1 / 0.32e2)*_t1652;
  const double _t1654 = (0.1e1 / 0.512e3)*_t92;
  const double _t1655 = (0.5e1 / 0.512e3)*_t279;
  const double _t1657 = (0.1e1 / 0.48e2)*_t1652;
  const double _t1658 = _t168*_t768;
  const double _t1659 = (0.3e1 / 0.2048e4)*_t772;
  const double _t1660 = (0.1e1 / 0.128e3)*_t279;
  const double _t1661 = _t1654*_t95;
  const double _t1664 = (0.5e1 / 0.128e3)*_t1652*_t27;
  const double _t1665 = _t152*_t274;
  const double _t1666 = (0.5e1 / 0.8192e4)*_t1665;
  const double _t1667 = (0.13e2 / 0.8192e4)*_t772;
  const double _t1669 = _t25*_t279;
  const double _t1670 = (0.25e2 / 0.2048e4)*_t1669;
  const double _t1671 = (0.1e1 / 0.393216e6)*(M_PI * M_CBRTPI * M_CBRTPI)*pow(_t20, 0.5e1)*pow(_t24, 0.6e1)*_t88*_t918/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1673 = _t100*_t1665;
  const double _t1674 = _t168*_t291;
  const double _t1675 = (0.1e1 / 0.128e3)*_t24*_t279;
  const double _t1676 = (0.1e1 / 0.128e3)*_t1652;
  const double _t1677 = _t1667*_t25;
  const double _t1678 = (0.5e1 / 0.2048e4)*_t1669;
  const double _t1682 = _t1672*_t382;
  const double _t1683 = _t1432*_t33;

  const double zk = _t7*(_hc1[0] + _hc2[0] + _t1*_t36);
  const double dF_dna = _hc1[5] + _t1*_t46 + _t1*_t68 + _t36;
  const double dF_dnb = _hc2[5] + _t1*_t71 + _t1*_t80 + _t36;
  const double dF_dgaa = _hc1[1] + _t1*_t99;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc2[1] + _t1*_t105;
  const double d2F_dna2 = _hc1[9] + _t1*_t120 + _t1*_t124 + _t1*_t159 + _t125*_t127 + 0.2e1*_t46 + 0.2e1*_t68;
  const double d2F_dna_dnb = _t1*_t165 + _t1*_t183 + _t126*_t166 + _t126*_t167 + _t169*_t79 + _t46 + _t68 + _t71 + _t80;
  const double d2F_dnb2 = _hc2[9] + _t1*_t186 + _t1*_t188 + _t1*_t202 + _t189*_t190 + 0.2e1*_t71 + 0.2e1*_t80;
  const double d2F_dna_dgaa = _hc1[6] + _t1*_t204 + _t1*_t206 + _t1*_t227 + _t99;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*_t229 + _t1*_t231 + _t1*_t241 + _t105;
  const double d2F_dnb_dgaa = _t1*_t242 + _t1*_t243 + _t1*_t253 + _t99;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc2[6] + _t1*_t254 + _t1*_t255 + _t1*_t260 + _t105;
  const double d2F_dgaa2 = _hc1[2] + _t1*_t262 + _t1*_t283;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t292 + _t1*_t293;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc2[2] + _t1*_t295 + _t1*_t305;
  const double d3F_dna3 = _hc1[12] + _t1*_t329 + _t1*_t333 + _t1*_t393 + 0.3e1*_t120 + 0.3e1*_t124 + _t125*_t334 + _t158*_t169 + 0.3e1*_t159 + _t169*_t353 + _t335*_t340 + _t341*_t342 + _t343*_t344;
  const double d3F_dna2_dnb = _t120 + _t124 + _t125*_t404 + _t126*_t427 + _t127*_t429 + _t158*_t189 + _t158*_t441 + _t159 + _t169*_t442 + _t335*_t426 + _t343*_t428 + _t402*_t403 + _t422*_t423 + _t438*_t440 + _t443*_t444 + _t446;
  const double d3F_dna_dnb2 = _t1*_t477 + _t126*_t469 + _t169*_t201 + _t186 + _t188 + _t189*_t428 + _t190*_t478 + _t190*_t479 + _t201*_t343 + _t202 + _t335*_t468 + _t403*_t450 + _t404*_t451 + _t423*_t467 + _t446 + _t470*_t471;
  const double d3F_dnb3 = _hc2[12] + _t1*_t484 + _t1*_t486 + _t1*_t506 + _t185*_t489 + 0.3e1*_t186 + 0.3e1*_t188 + _t189*_t490 + _t201*_t441 + 0.3e1*_t202 + _t334*_t451 + _t425*_t488 + _t441*_t493;
  const double d3F_dna2_dgaa = _hc1[10] + _t1*_t507 + _t1*_t508 + _t1*_t522 + _t1*_t546 + _t169*_t521 + 0.2e1*_t204 + 0.2e1*_t206 + _t226*_t511 + 0.2e1*_t227 + _t509*_t510;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t1*_t547 + _t1*_t548 + _t1*_t557 + _t1*_t575 + _t169*_t556 + 0.2e1*_t229 + 0.2e1*_t231 + _t240*_t511 + 0.2e1*_t241 + _t510*_t549;
  const double d3F_dna_dnb_dgaa = _t166*_t509 + _t167*_t509 + _t169*_t252 + _t189*_t226 + _t203*_t576 + _t204 + _t205*_t580 + _t206 + _t226*_t441 + _t227 + _t242 + _t243 + _t252*_t343 + _t253 + _t423*_t596 + _t579*_t98;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t104*_t579 + _t166*_t549 + _t167*_t549 + _t169*_t259 + _t189*_t240 + _t228*_t576 + _t229 + _t230*_t580 + _t231 + _t240*_t441 + _t241 + _t254 + _t255 + _t259*_t343 + _t260 + _t423*_t606;
  const double d3F_dnb2_dgaa = _t1*_t607 + _t1*_t608 + _t1*_t614 + _t1*_t624 + 0.2e1*_t242 + 0.2e1*_t243 + _t252*_t610 + 0.2e1*_t253 + _t441*_t613 + _t509*_t609;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc2[10] + _t1*_t625 + _t1*_t626 + _t1*_t630 + _t1*_t637 + 0.2e1*_t254 + 0.2e1*_t255 + _t259*_t610 + 0.2e1*_t260 + _t441*_t629 + _t549*_t609;
  const double d3F_dna_dgaa2 = _hc1[7] + _t1*_t669 + _t1*_t671 + _t1*_t673 + _t1*_t675 + _t1*_t677 + _t169*_t282 + _t678;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = _t1*_t689 + _t1*_t691 + _t1*_t692 + _t1*_t693 + _t1*_t697 + _t169*_t291 + _t45*_t695 + _t698;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t1*_t713 + _t1*_t715 + _t1*_t717 + _t1*_t719 + _t169*_t304 + _t240*_t721 + _t722;
  const double d3F_dnb_dgaa2 = _t1*_t736 + _t1*_t737 + _t1*_t738 + _t1*_t739 + _t282*_t441 + _t678 + _t740*_t741;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = _t1*_t747 + _t1*_t748 + _t1*_t749 + _t1*_t750 + _t1*_t751 + _t291*_t441 + _t695*_t70 + _t698;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc2[7] + _t1*_t757 + _t1*_t758 + _t1*_t759 + _t1*_t760 + _t259*_t721 + _t304*_t441 + _t722;
  const double d3F_dgaa3 = _hc1[3] + _t1*_t762 + _t1*_t769 + _t1*_t770 + _t1*_t790;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = _t1*_t791 + _t1*_t794 + _t1*_t803 + _t1*_t804;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = _t1*_t805 + _t1*_t813 + _t1*_t814 + _t720*_t806;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc2[3] + _t1*_t816 + _t1*_t820 + _t1*_t821 + _t1*_t829;
  const double d4F_dna4 = _hc1[14] + (_t158 * _t158)*_t168 + 0.6e1*_t158*_t862 + _t158*_t886 + _t158*_t887 + 0.2e1*_t169*_t392 + _t169*((0.7e1 / 0.24e2)*_t137*_t25*_t26*_t3*_t33*_t47 - _t144*_t33*_t369 - _t146*_t890 - _t146*_t891 + (0.7e1 / 0.24e2)*_t151*_t20*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.24e2)*_t152*_t155*_t20*_t25*_t26*_t3*_t47*_t62 + (0.7e1 / 0.12e2)*_t25*_t26*_t3*_t47*_t56*_t62*_t63 - _t33*_t889 - _t351*_t896 - _t351*_t897 - _t352*_t868 - _t378*_t895 - _t56*_t892 - _t888 - _t893*_t894) + 0.4e1*_t328*_t839 + 0.4e1*_t329 + 0.4e1*_t330*_t833 + 0.4e1*_t333 + _t339*_t831 + _t341*_t834 + 0.4e1*_t343*_t392 + _t353*_t886 + 0.4e1*_t393 + _t403*_t860 + _t423*((0.7e1 / 0.12e2)*_t137*_t25*_t26*_t3*_t47*_t62*_t63 - _t137*_t892 - 0.35e2 / 0.18e2*_t146*_t356 + (0.7e1 / 0.18e2)*_t151*_t152*_t155*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.12e2)*_t151*_t25*_t26*_t3*_t47*_t56*_t63 - _t151*_t875*_t912 + (0.7e1 / 0.12e2)*_t152*_t155*_t25*_t26*_t3*_t47*_t56*_t62 + (0.7e1 / 0.36e2)*_t152*_t20*_t25*_t26*_t3*_t378*_t47*_t62 + (0.7e1 / 0.36e2)*_t155*_t20*_t25*_t26*_t3*_t381*_t382*_t47*_t62 - _t155*_t391*_t876 + (0.455e3 / 0.162e3)*_t20*_t25*_t26*_t3*_t354*_t62*_t63 + (0.7e1 / 0.36e2)*_t20*_t25*_t26*_t3*_t391*_t47*_t63 + (0.455e3 / 0.162e3)*_t25*_t26*_t3*_t33*_t354*_t56 + (0.7e1 / 0.36e2)*_t25*_t26*_t3*_t33*_t369*_t47 - _t30*_t33*_t909 - 0.35e2 / 0.36e2*_t33*_t900 - _t349*_t896 - _t349*_t897 - _t349*_t913 - _t350*_t890 - _t352*_t890 - _t352*_t891 - _t369*_t910 - _t378*_t381*_t915 - _t379*((0.35e2 / 0.36e2)*_t139*_t25*_t26*_t3*_t56 + (0.1e1 / 0.24e2)*_t21*_t25*_t26*_t3*_t369 - 0.7e1 / 0.24e2*_t389 - 0.2e1*_t390 - _t921) - _t381*_t875*_t914 - _t385*((0.1e1 / 0.16e2)*_t137*_t21*_t25*_t26*_t3 - 0.7e1 / 0.24e2*_t148 - 0.3e1*_t150 - _t916) - _t56*_t893*_t911 - _t64*((0.35e2 / 0.36e2)*_t137*_t139*_t25*_t26*_t3 + (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t909 - _t860*params->gammac - _t922 - 0.455e3 / 0.162e3*_t923 - 0.7e1 / 0.36e2*_t924) - _t899 - _t920*((0.1e1 / 0.12e2)*_t21*_t25*_t26*_t3*_t56 - 0.4e1*_t58 - _t880)) + _t440*_t882 + _t440*(-_t349*_t865 - _t351*_t874 - _t375*_t878 + _t431*((0.7e1 / 0.72e2)*_t52 + (0.7e1 / 0.72e2)*_t55) + _t434*(-0.1e1 / 0.48e2*_t132 - 0.1e1 / 0.48e2*_t136) + _t865*_t880 + _t879) + _t440*(_t431*((0.7e1 / 0.48e2)*_t52 + (0.7e1 / 0.48e2)*_t55) + _t434*(-0.1e1 / 0.32e2*_t132 - 0.1e1 / 0.32e2*_t136) + _t864 + _t865*_t866 - _t865*_t868 - _t874*_t875 - _t876*_t878) + (_t65 * _t65 * _t65 * _t65)*_t830 + _t834*_t861 + 0.6e1*_t837*_t838 + 0.4e1*_t883 + 0.4e1*_t884;
  const double d4F_dna3_dnb = _t158*_t479 + _t158*_t579 + _t169*_t422 + _t169*((0.7e1 / 0.72e2)*_t137*_t25*_t26*_t3*_t33*_t47 - _t146*_t969 + (0.7e1 / 0.72e2)*_t151*_t20*_t25*_t26*_t3*_t47*_t63 - _t151*_t460 + (0.7e1 / 0.72e2)*_t152*_t155*_t20*_t25*_t26*_t3*_t47*_t62 - _t175*_t910 - _t176*_t347 - _t196*_t350 - _t196*_t352 + (0.7e1 / 0.36e2)*_t25*_t26*_t3*_t47*_t56*_t62*_t63 - _t33*_t966 - _t33*_t967 - _t349*_t408 - _t349*_t415 - _t351*_t968 - _t351*_t971 - _t375*_t970 - _t416*_t895 - _t466 - _t972) + _t182*_t887 + _t182*_t963 + _t189*_t392 + _t328*_t470 + _t329 + _t330*_t927 + _t333 + _t334*_t429 + _t334*_t951 + _t339*_t926 + _t341*_t931 + _t344*_t948 + _t344*_t949 + _t344*_t950 + _t353*_t479 + _t353*_t579 + _t392*_t441 + _t393 + 0.3e1*_t402*_t839 + _t403*_t946 + _t422*_t965 + _t423*((0.7e1 / 0.48e2)*_t137*_t25*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.48e2)*_t137*_t25*_t26*_t3*_t47*_t63*_t78 - _t146*_t372*_t405 - _t146*_t889 + (0.7e1 / 0.72e2)*_t151*_t152*_t155*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t151*_t152*_t177*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t151*_t25*_t26*_t3*_t47*_t56*_t63 + (0.7e1 / 0.48e2)*_t151*_t25*_t26*_t3*_t47*_t63*_t75 - _t151*_t983 + (0.7e1 / 0.48e2)*_t152*_t155*_t181*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t152*_t155*_t25*_t26*_t3*_t47*_t56*_t62 + (0.7e1 / 0.48e2)*_t152*_t155*_t25*_t26*_t3*_t47*_t62*_t75 + (0.7e1 / 0.24e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t56*_t62 + (0.7e1 / 0.144e3)*_t152*_t20*_t25*_t26*_t3*_t378*_t47*_t62 + (0.7e1 / 0.48e2)*_t152*_t20*_t25*_t26*_t3*_t416*_t47*_t62 + (0.7e1 / 0.144e3)*_t155*_t20*_t25*_t26*_t3*_t381*_t382*_t47*_t62 + (0.7e1 / 0.48e2)*_t155*_t20*_t25*_t26*_t3*_t382*_t418*_t47*_t62 + (0.7e1 / 0.24e2)*_t175*_t25*_t26*_t3*_t47*_t62*_t63 - _t176*_t370 - _t178*_t391 + (0.7e1 / 0.24e2)*_t181*_t25*_t26*_t3*_t47*_t56*_t63 - _t181*_t985 - _t196*_t893 + (0.455e3 / 0.216e3)*_t20*_t25*_t26*_t3*_t354*_t62*_t63 + (0.455e3 / 0.648e3)*_t20*_t25*_t26*_t3*_t354*_t63*_t78 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t391*_t47*_t63 + (0.7e1 / 0.48e2)*_t20*_t25*_t26*_t3*_t413*_t47*_t63 + (0.455e3 / 0.216e3)*_t25*_t26*_t3*_t33*_t354*_t56 + (0.455e3 / 0.648e3)*_t25*_t26*_t3*_t33*_t354*_t75 + (0.7e1 / 0.144e3)*_t25*_t26*_t3*_t33*_t369*_t47 + (0.7e1 / 0.48e2)*_t25*_t26*_t3*_t33*_t405*_t47 - _t30*_t33*_t974 - 0.35e2 / 0.72e2*_t33*_t900 - _t350*_t371 - _t350*_t975 - _t352*_t371 - _t352*_t975 - _t373*_t408 - _t373*_t415 - _t374*_t968 - _t374*_t971 - _t374*_t981 - _t378*_t988 - _t379*((0.35e2 / 0.54e2)*_t139*_t25*_t26*_t3*_t56 + (0.1e1 / 0.24e2)*_t21*_t25*_t26*_t3*_t405 - 0.7e1 / 0.72e2*_t389 - 0.2e1*_t409 - _t457 - _t984) - _t385*(-0.7e1 / 0.48e2*_t148 + (0.1e1 / 0.16e2)*_t175*_t21*_t25*_t26*_t3 - 0.7e1 / 0.48e2*_t179 - 0.3e1*_t180 - _t916) - _t413*_t982 - _t416*_t987 - _t64*((0.35e2 / 0.72e2)*_t137*_t139*_t25*_t26*_t3 + (0.1e1 / 0.48e2)*_t21*_t25*_t26*_t3*_t974 - 0.455e3 / 0.216e3*_t923 - 0.7e1 / 0.144e3*_t924 - _t946*params->gammac - 0.7e1 / 0.48e2*_t976 - 0.455e3 / 0.648e3*_t977 - _t978) - _t76*_t896 - _t76*_t897 - _t76*_t913 - _t914*_t986 - _t917*_t989 - _t920*_t990 - _t970*_t979 - _t979*_t980 - _t992) + _t426*_t926 + _t427*_t65*_t936 + _t427*_t931 + _t438*_t933 + _t438*_t934 + _t440*(-_t374*_t953 + _t380*_t865 + _t380*_t953 + _t431*((0.7e1 / 0.96e2)*_t52 + (0.7e1 / 0.96e2)*_t55) + _t431*((0.7e1 / 0.96e2)*_t72 + (0.7e1 / 0.96e2)*_t74) + _t434*(-0.1e1 / 0.32e2*_t172 - 0.1e1 / 0.32e2*_t174) - _t499*_t865 + _t864 - _t876*_t955 - _t959*_t960) + _t442*_t962 + _t443*_t935 + 0.3e1*_t838*_t930 + _t861*_t931 + _t862*_t952 + _t883 + _t884 + 0.3e1*_t925 + _t931*_t947 + 0.3e1*_t932 + 0.3e1*_t961 + 0.3e1*_t964;
  const double d4F_dna2_dnb2 = _t1000*_t999 + _t1001*_t1004 + _t1001*_t443 + _t1002*_t1003 + _t1011*_t403 + _t1012*_t429*_t79 + _t1013*_t404 + _t1014*_t158 + _t1015*_t882 + _t1020*_t440 + _t1021*_t158 + _t1022*_t201 + _t1023*_t158 + _t1024*_t201 + _t1025*_t995 + _t1026*_t948 + _t1026*_t949 + _t1026*_t950 + _t1027*_t442 + _t1028*_t182 + 0.2e1*_t1029 + _t1035*_t422 + _t169*(-_t1030*_t33 - _t1031*_t33 - _t1032*_t176 - _t1033*_t351 - _t1034*_t894 - _t145*_t455 - _t145*_t462 - _t146*_t491 + (0.7e1 / 0.72e2)*_t152*_t177*_t20*_t25*_t26*_t3*_t47*_t78 - _t176*_t969 + (0.7e1 / 0.72e2)*_t194*_t25*_t26*_t3*_t33*_t47 + (0.7e1 / 0.72e2)*_t199*_t20*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.36e2)*_t25*_t26*_t3*_t47*_t63*_t75*_t78 - _t408*_t492 - _t415*_t492 - _t421 - _t463*_t895 - _t464*_t915 - _t972) + _t187*_t998 + _t190*_t442*_t578 + _t201*_t862 + _t201*_t963 + 0.2e1*_t402*_t470 + _t404*_t427 + _t404*_t469 + _t404*_t947 + _t422*_t610 + _t423*(-_t1030*_t146 - _t1031*_t146 - _t1032*_t408 - _t1032*_t415 - _t1033*_t145 - _t1034*_t349 - 0.35e2 / 0.216e3*_t1036 - _t1039*_t30*_t33 - _t1041*_t145 - _t1042*_t145 - _t1043*_t970 - _t1043*_t980 - _t1044*_t463 - _t1045*_t151 - _t1046*_t385 - _t1048*_t919 - _t1049*_t416 + (0.7e1 / 0.72e2)*_t137*_t25*_t26*_t3*_t47*_t63*_t78 - _t138*_t455 - _t138*_t462 - _t142*_t350 - _t142*_t352 - _t142*_t455 - _t142*_t462 - _t146*_t420 + (0.7e1 / 0.72e2)*_t151*_t152*_t177*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.72e2)*_t151*_t25*_t26*_t3*_t47*_t63*_t75 + (0.7e1 / 0.72e2)*_t152*_t155*_t181*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.72e2)*_t152*_t155*_t25*_t26*_t3*_t47*_t62*_t75 + (0.7e1 / 0.36e2)*_t152*_t177*_t181*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.36e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t56*_t62 + (0.7e1 / 0.72e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t56*_t78 + (0.7e1 / 0.36e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t62*_t75 + (0.7e1 / 0.72e2)*_t152*_t20*_t25*_t26*_t3*_t416*_t47*_t62 + (0.7e1 / 0.72e2)*_t152*_t20*_t25*_t26*_t3*_t463*_t47*_t62 + (0.7e1 / 0.72e2)*_t155*_t20*_t25*_t26*_t3*_t382*_t418*_t47*_t62 + (0.7e1 / 0.36e2)*_t175*_t25*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.36e2)*_t175*_t25*_t26*_t3*_t47*_t63*_t78 - _t176*_t465 - _t176*_t966 - _t176*_t967 + (0.7e1 / 0.72e2)*_t177*_t20*_t25*_t26*_t3*_t382*_t418*_t47*_t62 + (0.7e1 / 0.36e2)*_t181*_t25*_t26*_t3*_t47*_t56*_t63 + (0.7e1 / 0.36e2)*_t181*_t25*_t26*_t3*_t47*_t63*_t75 - _t181*_t983 + (0.7e1 / 0.72e2)*_t194*_t25*_t26*_t3*_t47*_t62*_t63 - _t195*_t350 - _t195*_t352 - _t196*_t968 - _t196*_t971 - _t196*_t981 + (0.7e1 / 0.72e2)*_t199*_t25*_t26*_t3*_t47*_t56*_t63 + (0.455e3 / 0.324e3)*_t20*_t25*_t26*_t3*_t354*_t62*_t63 + (0.455e3 / 0.324e3)*_t20*_t25*_t26*_t3*_t354*_t63*_t78 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t413*_t47*_t63 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t459*_t47*_t63 + (0.455e3 / 0.324e3)*_t25*_t26*_t3*_t33*_t354*_t56 + (0.455e3 / 0.324e3)*_t25*_t26*_t3*_t33*_t354*_t75 + (0.7e1 / 0.72e2)*_t25*_t26*_t3*_t33*_t405*_t47 + (0.7e1 / 0.72e2)*_t25*_t26*_t3*_t33*_t454*_t47 - 0.35e2 / 0.216e3*_t33*_t900 - _t379*((0.35e2 / 0.54e2)*_t139*_t25*_t26*_t3*_t75 + (0.1e1 / 0.24e2)*_t21*_t25*_t26*_t3*_t454 - _t410 - 0.2e1*_t456 - 0.7e1 / 0.72e2*_t458 - _t984) - _t408*_t969 - _t413*_t460 - _t415*_t969 - _t417*_t459 - _t64*(-_t1011*params->gammac + (0.1e1 / 0.48e2)*_t1039*_t21*_t25*_t26*_t3 - 0.7e1 / 0.72e2*_t1050 + (0.35e2 / 0.216e3)*_t137*_t139*_t25*_t26*_t3 + (0.35e2 / 0.54e2)*_t139*_t175*_t25*_t26*_t3 + (0.35e2 / 0.216e3)*_t139*_t194*_t25*_t26*_t3 - _t922 - 0.455e3 / 0.324e3*_t923 - 0.7e1 / 0.72e2*_t976 - 0.455e3 / 0.324e3*_t977) - _t899 - _t986*_t989 - 0.35e2 / 0.54e2*_t991) + _t426*_t994 + _t429*_t995 + 0.2e1*_t450*_t839 + _t467*_t511 + _t468*_t994 + 0.2e1*_t477 + _t487*_t837 + _t838*_t997 + 0.2e1*_t925 + 0.2e1*_t932 + _t951*_t995 + 0.2e1*_t961 + 0.2e1*_t964 + 0.2e1*_t993 + _t995*_t996;
  const double d4F_dna_dnb3 = _t1004*_t935 + _t1013*_t931 + _t1014*_t952 + 0.3e1*_t1015*_t1063 + _t1025*_t334 + 0.3e1*_t1029 + _t1051*_t926 + _t1052*_t931 + _t1056*_t403 + _t1057*_t475 + _t1058*_t1059 + _t1060*_t931 + _t1061 + _t1062 + _t1064*_t1065 + _t1064*_t949 + _t1066*_t467 + _t164*_t201*_t342 + _t169*_t505 + _t201*_t579 + _t201*_t950 + _t334*_t996 + _t343*_t505 + _t423*(-_t1033*_t499 - _t1034*_t1073 - 0.35e2 / 0.72e2*_t1036 - _t1041*_t499 - _t1042*_t499 - _t1046*_t1082 - _t1049*_t463 - _t1069*_t30*_t33 - _t1070*_t57 - _t1072*_t176 - _t1074*_t459 - _t1075*_t181 - _t1076*_t145 - _t1077*_t57 - _t1078*_t379 - _t1079*_t1080 - _t1081*_t57 - _t1083*_t414 - _t146*_t497 + (0.7e1 / 0.24e2)*_t152*_t177*_t181*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.72e2)*_t152*_t177*_t199*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t56*_t78 + (0.7e1 / 0.24e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t62*_t75 + (0.7e1 / 0.48e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t75*_t78 + (0.7e1 / 0.48e2)*_t152*_t20*_t25*_t26*_t3*_t463*_t47*_t62 + (0.7e1 / 0.144e3)*_t152*_t20*_t25*_t26*_t3*_t463*_t47*_t78 + (0.7e1 / 0.24e2)*_t175*_t25*_t26*_t3*_t47*_t63*_t78 - _t176*_t372*_t454 + (0.7e1 / 0.48e2)*_t177*_t20*_t25*_t26*_t3*_t382*_t418*_t47*_t62 + (0.7e1 / 0.144e3)*_t177*_t20*_t25*_t26*_t3*_t382*_t418*_t47*_t78 + (0.7e1 / 0.24e2)*_t181*_t25*_t26*_t3*_t47*_t63*_t75 + (0.7e1 / 0.48e2)*_t194*_t25*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.48e2)*_t194*_t25*_t26*_t3*_t47*_t63*_t78 + (0.7e1 / 0.48e2)*_t199*_t25*_t26*_t3*_t47*_t56*_t63 + (0.7e1 / 0.48e2)*_t199*_t25*_t26*_t3*_t47*_t63*_t75 + (0.455e3 / 0.648e3)*_t20*_t25*_t26*_t3*_t354*_t62*_t63 + (0.455e3 / 0.216e3)*_t20*_t25*_t26*_t3*_t354*_t63*_t78 + (0.7e1 / 0.48e2)*_t20*_t25*_t26*_t3*_t459*_t47*_t63 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t504*_t63 + (0.455e3 / 0.648e3)*_t25*_t26*_t3*_t33*_t354*_t56 + (0.455e3 / 0.216e3)*_t25*_t26*_t3*_t33*_t354*_t75 + (0.7e1 / 0.48e2)*_t25*_t26*_t3*_t33*_t454*_t47 + (0.7e1 / 0.144e3)*_t25*_t26*_t3*_t33*_t47*_t496 - _t371*_t455 - _t371*_t462 - _t408*_t498 - _t415*_t498 - _t455*_t975 - _t462*_t975 - _t64*(-0.7e1 / 0.48e2*_t1050 - _t1056*params->gammac + (0.1e1 / 0.48e2)*_t1069*_t21*_t25*_t26*_t3 - 0.7e1 / 0.144e3*_t1071 + (0.35e2 / 0.72e2)*_t139*_t194*_t25*_t26*_t3 - 0.455e3 / 0.648e3*_t923 - 0.455e3 / 0.216e3*_t977 - _t978) - _t992) + 0.3e1*_t441*_t467 + _t445*_t490 + _t450*_t489 + _t468*_t926 + _t469*_t79*_t936 + _t469*_t931 + 0.3e1*_t477 + _t478*_t490 + _t479*_t490 + _t483*_t839 + _t484 + _t485*_t833 + _t486 + _t488*_t930 + _t493*_t579 + _t493*_t950 + _t506 + 0.3e1*_t993;
  const double d4F_dnb4 = _hc2[14] + 0.6e1*_t1014*_t201 + _t1015*_t1020 + _t1015*(-_t1018*_t1085 - _t1019*_t375 + _t431*((0.7e1 / 0.72e2)*_t72 + (0.7e1 / 0.72e2)*_t74) + _t434*(-0.1e1 / 0.48e2*_t191 - 0.1e1 / 0.48e2*_t193) - _t492*_t953 + _t879 + _t880*_t953) + _t1015*(-_t1018*_t960 - _t1019*_t876 - _t1073*_t953 + _t431*((0.7e1 / 0.48e2)*_t72 + (0.7e1 / 0.48e2)*_t74) + _t434*(-0.1e1 / 0.32e2*_t191 - 0.1e1 / 0.32e2*_t193) + _t864 + _t866*_t953) + _t1035*_t505 + _t1051*_t831 + _t1052*_t834 + _t1060*_t834 + 0.4e1*_t1061 + 0.4e1*_t1062 + _t1084*_t403 + _t1086*_t201 + _t1086*_t493 + _t1087*_t493 + _t168*(_t201 * _t201) + 0.4e1*_t189*_t505 + _t423*(-0.35e2 / 0.36e2*_t1036 - _t1046*_t1094 - _t1070*_t492 - _t1074*_t504 - _t1075*_t199 - _t1076*_t75*_t911 - _t1077*_t492 - _t1078*_t500 - _t1080*_t1092 - _t1081*_t492 - _t1083*_t1095 - _t1088*_t462 - _t1089*_t194 - _t1091*_t30*_t33 - _t1093*_t986 + (0.7e1 / 0.18e2)*_t152*_t177*_t199*_t20*_t25*_t26*_t3*_t47 + (0.7e1 / 0.12e2)*_t152*_t177*_t25*_t26*_t3*_t47*_t75*_t78 + (0.7e1 / 0.36e2)*_t152*_t20*_t25*_t26*_t3*_t463*_t47*_t78 - _t176*_t348*_t496 - 0.35e2 / 0.18e2*_t176*_t406 + (0.7e1 / 0.36e2)*_t177*_t20*_t25*_t26*_t3*_t382*_t418*_t47*_t78 + (0.7e1 / 0.12e2)*_t194*_t25*_t26*_t3*_t47*_t63*_t78 + (0.7e1 / 0.12e2)*_t199*_t25*_t26*_t3*_t47*_t63*_t75 + (0.455e3 / 0.162e3)*_t20*_t25*_t26*_t3*_t354*_t63*_t78 + (0.7e1 / 0.36e2)*_t20*_t25*_t26*_t3*_t47*_t504*_t63 + (0.455e3 / 0.162e3)*_t25*_t26*_t3*_t33*_t354*_t75 + (0.7e1 / 0.36e2)*_t25*_t26*_t3*_t33*_t47*_t496 - _t455*_t890 - _t462*_t890 - _t64*(-0.7e1 / 0.36e2*_t1071 - _t1084*params->gammac + (0.1e1 / 0.48e2)*_t1091*_t21*_t25*_t26*_t3 + (0.35e2 / 0.36e2)*_t139*_t194*_t25*_t26*_t3 - _t922 - 0.455e3 / 0.162e3*_t977) - _t899) + _t441*(-_t1070*_t351 - _t1072*_t33 - _t1073*_t462 - _t1076*_t894 - _t1081*_t351 - _t1088*_t176 - _t1089*_t75 - _t1090*_t463 - _t144*_t33*_t496 + (0.7e1 / 0.24e2)*_t152*_t177*_t20*_t25*_t26*_t3*_t47*_t78 - _t176*_t890 + (0.7e1 / 0.24e2)*_t194*_t25*_t26*_t3*_t33*_t47 + (0.7e1 / 0.24e2)*_t199*_t20*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.12e2)*_t25*_t26*_t3*_t47*_t63*_t75*_t78 - _t888) + 0.4e1*_t470*_t483 + 0.4e1*_t484 + 0.4e1*_t485*_t927 + 0.4e1*_t486 + 0.6e1*_t487*_t997 + 0.4e1*_t506 + (_t79 * _t79 * _t79 * _t79)*_t830;
  const double d4F_dna3_dgaa = _hc1[13] + _t1096*_t203 + _t1097*_t98 + _t1098*_t341 + _t1098*_t861 + _t1099*_t226 + _t1100*_t226 + 0.3e1*_t1109 + _t1110*_t158 + _t1110*_t353 + _t1111*_t205 + _t169*_t545 + _t169*(-_t1085*_t531 - _t1113*_t33 - _t1114*_t208 - _t1116*_t519 - _t1117*_t535 - _t1119*_t536 - _t1123 - _t151*_t656 + (0.7e1 / 0.288e3)*_t152*_t223*_t62*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.36e2)*_t20*_t219*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.576e3)*_t20*_t223*_t56*_t63*_t81*_t88*_t89*_t94 + (0.7e1 / 0.36e2)*_t20*_t24*_t26*_t3*_t47*_t62*_t63*_t81 - _t219*_t982 + (0.7e1 / 0.36e2)*_t24*_t26*_t3*_t33*_t47*_t56*_t81 - _t349*_t514 - _t350*_t611 - _t352*_t611 - _t533*_t895) + _t226*_t887 + _t226*_t963 + _t423*(-_t1102*_t350 - _t1102*_t352 - _t1116*_t1148*_t62 - _t1119*_t914 - _t1124*_t374 - _t1126*_t33 - _t1131*_t33 - _t1134*_t208 - _t1135*_t533 - _t1136*_t1147 - _t1136*_t979 - _t1137*_t533 - _t1139*_t220 - _t1141*_t525 - _t1142*_t1143 - _t1145*_t518 - _t1148*_t151*_t518 - _t1149*_t539 - _t1152*_t97 - _t1154*_t518 - _t1156 + (0.7e1 / 0.768e3)*_t137*_t20*_t223*_t63*_t81*_t88*_t89*_t94 + (0.7e1 / 0.48e2)*_t137*_t24*_t26*_t3*_t33*_t47*_t81 + (0.7e1 / 0.384e3)*_t151*_t152*_t223*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.48e2)*_t151*_t20*_t24*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.48e2)*_t152*_t155*_t20*_t219*_t25*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t152*_t155*_t20*_t24*_t26*_t3*_t47*_t62*_t81 + (0.7e1 / 0.192e3)*_t152*_t20*_t223*_t56*_t62*_t81*_t88*_t89*_t94 + (0.7e1 / 0.48e2)*_t152*_t20*_t25*_t26*_t3*_t47*_t533*_t62 + (0.7e1 / 0.256e3)*_t155*_t223*_t382*_t62*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.48e2)*_t20*_t25*_t26*_t3*_t47*_t531*_t63 + (0.7e1 / 0.24e2)*_t219*_t25*_t26*_t3*_t47*_t56*_t63 - _t219*_t985 + (0.7e1 / 0.24e2)*_t24*_t26*_t3*_t47*_t56*_t62*_t63*_t81 - _t244*_t896 - _t244*_t897 - _t244*_t913 - _t245*_t391 - _t371*_t514 - _t373*_t514 - _t379*(_t1113 + _t1121 - _t1138*_t83) - _t385*(_t1102 + _t1146) - _t531*_t982 - _t533*_t987 - _t611*_t893 - _t64*(_t1126 + _t1128 + _t1131 - _t1132*_t1133)) + _t440*(-_t1102*_t33 + _t1104*_t152*_t81*_t87*_t88*_t89*_t94*_t95 - _t1105*_t1106 - _t1107*_t518 - _t1108 - _t514*_t875) + 0.3e1*_t507 + 0.3e1*_t508 + _t521*_t962 + 0.3e1*_t522 + _t545*_t965 + 0.3e1*_t546 + _t933*_t98 + _t934*_t98;
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = _t104*_t1097 + _t104*_t933 + _t104*_t934 + _t1096*_t228 + _t1099*_t240 + _t1100*_t240 + _t1111*_t230 + _t1157*_t341 + _t1157*_t861 + 0.3e1*_t1161 + _t1162*_t158 + _t1162*_t353 + _t169*_t574 + _t169*((0.7e1 / 0.288e3)*_t100*_t152*_t223*_t62*_t88*_t89*_t94*_t95 + (0.7e1 / 0.576e3)*_t100*_t20*_t223*_t56*_t63*_t88*_t89*_t94 + (0.7e1 / 0.36e2)*_t100*_t20*_t24*_t26*_t3*_t47*_t62*_t63 + (0.7e1 / 0.36e2)*_t100*_t24*_t26*_t3*_t33*_t47*_t56 - _t1085*_t563 - _t1114*_t1164 - _t1115*_t237*_t519 - _t1163*_t33 - _t1165*_t536 - _t1167 - _t151*_t707 + (0.7e1 / 0.36e2)*_t20*_t236*_t25*_t26*_t3*_t47*_t63 - _t236*_t982 - _t349*_t551 - _t350*_t552 - _t352*_t552 - _t565*_t895 - 0.1e1 / 0.96e2*_t569) + _t240*_t887 + _t240*_t963 + _t423*((0.7e1 / 0.768e3)*_t100*_t137*_t20*_t223*_t63*_t88*_t89*_t94 + (0.7e1 / 0.48e2)*_t100*_t137*_t24*_t26*_t3*_t33*_t47 + (0.7e1 / 0.384e3)*_t100*_t151*_t152*_t223*_t88*_t89*_t94*_t95 + (0.7e1 / 0.48e2)*_t100*_t151*_t20*_t24*_t26*_t3*_t47*_t63 + (0.7e1 / 0.48e2)*_t100*_t152*_t155*_t20*_t24*_t26*_t3*_t47*_t62 + (0.7e1 / 0.192e3)*_t100*_t152*_t20*_t223*_t56*_t62*_t88*_t89*_t94 + (0.7e1 / 0.256e3)*_t100*_t155*_t223*_t382*_t62*_t88*_t89*_t94*_t95 + (0.7e1 / 0.24e2)*_t100*_t24*_t26*_t3*_t47*_t56*_t62*_t63 - _t103*_t1152 - 0.1e1 / 0.128e3*_t1115*_t568 - _t1118*_t1176*_t151 - _t1134*_t1164 - _t1135*_t565 - _t1137*_t565 - _t1139*_t237 - _t1141*_t559 - _t1143*_t1174 - _t1145*_t554 - _t1147*_t1173 - _t1149*_t570 - _t1154*_t554 - _t1158*_t350 - _t1158*_t352 - _t1165*_t914 - _t1168*_t374 - _t1169*_t33 - _t1171*_t33 - _t1173*_t979 - _t1177 + (0.7e1 / 0.48e2)*_t152*_t155*_t20*_t236*_t25*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t152*_t20*_t25*_t26*_t3*_t47*_t565*_t62 + (0.7e1 / 0.48e2)*_t20*_t25*_t26*_t3*_t47*_t563*_t63 - _t232*_t896 - _t232*_t897 - _t232*_t913 - _t233*_t391 + (0.7e1 / 0.24e2)*_t236*_t25*_t26*_t3*_t47*_t56*_t63 - _t236*_t985 - _t371*_t551 - _t373*_t551 - _t379*(-_t101*_t1138 + _t1163 + _t1166) - _t385*(_t1158 + _t1175) - _t552*_t893 - _t563*_t982 - _t565*_t987 - _t64*(-_t1133*_t1172 + _t1169 + _t1170 + _t1171)) + _t440*(_t100*_t1104*_t152*_t87*_t88*_t89*_t94*_t95 - _t1106*_t1159 - _t1107*_t554 - _t1158*_t33 - _t1160 - _t551*_t875) + 0.3e1*_t547 + 0.3e1*_t548 + _t556*_t962 + 0.3e1*_t557 + _t574*_t965 + 0.3e1*_t575;
  const double d4F_dna2_dnb_dgaa = _t1002*_t98 + _t1024*_t252 + _t1028*_t226 + _t1109 + _t1110*_t442 + _t1178*_t226 + _t1218*_t203 + _t1219*_t226 + _t1220*_t125 + _t1223*_t440 + _t1224*_t205 + _t1225*_t429 + _t1225*_t951 + _t1226*_t226 + _t1227*_t98 + _t1228*_t1230 + _t1231*_t1232 + _t1236 + _t169*(-_t1085*_t586 - _t1119*_t591 - _t1123 - _t1189*_t33 - _t1208*_t519 - _t1210*_t78 - _t145*_t583 - _t146*_t588 - _t176*_t513 - _t181*_t656 - _t196*_t514 - _t219*_t460 - _t408*_t611 - _t415*_t611 - _t544 - _t589*_t895 - _t62*_t620 - _t622) + _t189*_t545 + _t252*_t862 + _t252*_t963 + _t423*(-_t1044*_t589 - _t1047*_t1206 - _t1116*_t595 - _t1121*_t146 - _t1124*_t76 - _t1142*_t1198 - _t1179*_t145 - _t1181*_t33 - _t1183*_t33 - _t1185*_t33 - _t1189*_t146 - _t1191*_t589 - _t1192*_t145 - _t1193*_t76 - _t1194*_t76 - _t1195*_t533 - _t1196*_t219 - _t1197*_t220 - _t1199*_t612 - _t1200*_t518 - _t1201*_t593 - _t1202*_t970 - _t1202*_t980 - _t1205*_t385 - _t1209*_t62 - _t1210*_t181 - _t1211*_t539 - _t1213*_t151*_t97 - _t1214*_t518 - _t1215*_t97 - _t1216*_t593 - _t1217 + (0.7e1 / 0.2304e4)*_t137*_t20*_t223*_t63*_t81*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t137*_t24*_t26*_t3*_t33*_t47*_t81 - _t138*_t583 - _t142*_t583 + (0.7e1 / 0.1152e4)*_t151*_t152*_t223*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.144e3)*_t151*_t20*_t24*_t26*_t3*_t47*_t63*_t81 - _t151*_t594 + (0.7e1 / 0.144e3)*_t152*_t155*_t20*_t219*_t25*_t26*_t3*_t47 + (0.7e1 / 0.144e3)*_t152*_t155*_t20*_t24*_t26*_t3*_t47*_t62*_t81 + (0.7e1 / 0.576e3)*_t152*_t20*_t223*_t56*_t62*_t81*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t152*_t20*_t25*_t26*_t3*_t47*_t533*_t62 + (0.7e1 / 0.768e3)*_t155*_t223*_t382*_t62*_t81*_t88*_t89*_t94*_t95 - _t176*_t524 - _t176*_t527 - _t178*_t531 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t531*_t63 + (0.7e1 / 0.72e2)*_t219*_t25*_t26*_t3*_t47*_t56*_t63 + (0.7e1 / 0.72e2)*_t24*_t26*_t3*_t47*_t56*_t62*_t63*_t81 - _t244*_t968 - _t244*_t971 - _t244*_t981 - _t245*_t413 - _t248*_t350 - _t248*_t352 - _t345*_t514 - _t379*(_t1121 + _t1189 + _t530 + _t617) - _t407*_t514 - _t408*_t513 - _t415*_t513 - _t417*_t586 - _t533*_t988 - _t539*_t989 - _t64*(-_t1133*_t584 + _t1181 + _t1183 + _t1185 + _t1187)) + _t427*_t509 + _t441*_t545 + _t479*_t521 + _t507 + _t508 + _t509*_t947 + _t511*_t596 + _t521*_t579 + _t522 + _t546;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = _t1002*_t104 + _t1024*_t259 + _t1028*_t240 + _t104*_t1227 + _t1161 + _t1162*_t442 + _t1178*_t240 + _t1218*_t228 + _t1219*_t240 + _t1224*_t230 + _t1226*_t240 + _t1230*_t1259 + _t1232*_t1260 + _t125*_t1256 + _t1257*_t440 + _t1258*_t429 + _t1258*_t951 + _t1261 + _t169*(-_t1085*_t600 - _t1165*_t591 - _t1167 - _t1207*_t237*_t519 - _t1242*_t33 - _t145*_t598 - _t146*_t601 - _t176*_t550 - _t181*_t707 - _t196*_t551 - _t236*_t460 - _t408*_t552 - _t415*_t552 - 0.1e1 / 0.192e3*_t517*_t604 - _t568*_t634 - _t573 - _t602*_t895 - _t635) + _t189*_t574 + _t259*_t862 + _t259*_t963 + _t423*((0.7e1 / 0.2304e4)*_t100*_t137*_t20*_t223*_t63*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t100*_t137*_t24*_t26*_t3*_t33*_t47 + (0.7e1 / 0.1152e4)*_t100*_t151*_t152*_t223*_t88*_t89*_t94*_t95 + (0.7e1 / 0.144e3)*_t100*_t151*_t20*_t24*_t26*_t3*_t47*_t63 + (0.7e1 / 0.144e3)*_t100*_t152*_t155*_t20*_t24*_t26*_t3*_t47*_t62 + (0.7e1 / 0.576e3)*_t100*_t152*_t20*_t223*_t56*_t62*_t88*_t89*_t94 + (0.7e1 / 0.768e3)*_t100*_t155*_t223*_t382*_t62*_t88*_t89*_t94*_t95 + (0.7e1 / 0.72e2)*_t100*_t24*_t26*_t3*_t47*_t56*_t62*_t63 - _t103*_t1213*_t151 - _t103*_t1215 - _t1044*_t602 - _t1047*_t1249 - _t1115*_t605 - _t1166*_t146 - _t1168*_t76 - _t1174*_t1198 - _t1191*_t602 - _t1195*_t565 - _t1196*_t236 - _t1197*_t237 - _t1199*_t627 - _t1200*_t554 - _t1201*_t628 - _t1211*_t570 - _t1214*_t554 - _t1216*_t628 - _t1237*_t145 - _t1238*_t33 - _t1239*_t33 - _t1240*_t33 - _t1242*_t146 - _t1243*_t145 - _t1244*_t76 - _t1245*_t76 - _t1246*_t970 - _t1246*_t980 - _t1248*_t385 - _t1250*_t568 - _t1251*_t1252 - _t1254*_t151 - _t1255 - _t138*_t598 - _t142*_t598 + (0.7e1 / 0.144e3)*_t152*_t155*_t20*_t236*_t25*_t26*_t3*_t47 + (0.7e1 / 0.144e3)*_t152*_t20*_t25*_t26*_t3*_t47*_t565*_t62 - _t176*_t558 - _t176*_t560 - _t178*_t563 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t563*_t63 - _t232*_t968 - _t232*_t971 - _t232*_t981 - _t233*_t413 + (0.7e1 / 0.72e2)*_t236*_t25*_t26*_t3*_t47*_t56*_t63 - _t256*_t350 - _t256*_t352 - _t345*_t551 - _t379*(_t1166 + _t1242 + _t562 + _t632) - _t407*_t551 - _t408*_t550 - _t415*_t550 - _t417*_t600 - _t565*_t988 - _t570*_t989 - _t64*(-_t1133*_t599 + _t1238 + _t1239 + _t1240 + _t1241)) + _t427*_t549 + _t441*_t574 + _t479*_t556 + _t511*_t606 + _t547 + _t548 + _t549*_t947 + _t556*_t579 + _t557 + _t575;
  const double d4F_dna_dnb2_dgaa = _t1013*_t509 + _t1014*_t226 + _t1015*_t1293 + _t1023*_t226 + _t1025*_t1225 + _t1035*_t596 + _t1087*_t226 + _t1110*_t201 + _t1219*_t252 + _t1220*_t451 + _t1225*_t996 + _t1228*_t1298 + _t1231*_t1299 + _t1234*_t252 + _t1236 + _t1290 + _t1291*_t203 + _t1294*_t205 + _t1295*_t428 + _t1297*_t98 + _t169*_t623 + _t343*_t623 + _t423*(-_t1033*_t244 - _t1034*_t611 - _t1041*_t244 - _t1042*_t244 - _t1045*_t219 - _t1082*_t1205 - _t1119*_t1282 - _t1121*_t176 - _t1122*_t1142 - _t1179*_t196 - _t1189*_t176 - _t1192*_t196 - _t1200*_t593 - _t1201*_t518 - _t1209*_t78 - _t1214*_t593 - _t1217 - _t1263*_t33 - _t1264*_t57 - _t1267*_t33 - _t1269*_t33 - _t1270*_t589 - _t1271*_t589 - _t1273*_t57 - _t1274*_t57 - _t1275*_t219 - _t1279*_t379 - _t1280*_t220 - _t1281*_t612 - _t1283*_t539 - _t1285*_t211*_t62 - _t1286*_t199 - _t1288*_t212 - _t1289*_t518 - _t142*_t514 - _t146*_t527 - _t146*_t616 + (0.7e1 / 0.144e3)*_t152*_t177*_t20*_t24*_t26*_t3*_t47*_t78*_t81 + (0.7e1 / 0.144e3)*_t152*_t177*_t20*_t249*_t25*_t26*_t3*_t47 + (0.7e1 / 0.1152e4)*_t152*_t199*_t223*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.576e3)*_t152*_t20*_t223*_t75*_t78*_t81*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t152*_t20*_t25*_t26*_t3*_t47*_t589*_t78 + (0.7e1 / 0.768e3)*_t177*_t223*_t382*_t78*_t81*_t88*_t89*_t94*_t95 - _t181*_t620 + (0.7e1 / 0.2304e4)*_t194*_t20*_t223*_t63*_t81*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t194*_t24*_t26*_t3*_t33*_t47*_t81 - _t195*_t514 + (0.7e1 / 0.144e3)*_t199*_t20*_t24*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t618*_t63 - _t215*_t455 - _t215*_t462 + (0.7e1 / 0.72e2)*_t24*_t26*_t3*_t47*_t63*_t75*_t78*_t81 - _t245*_t459 + (0.7e1 / 0.72e2)*_t249*_t25*_t26*_t3*_t47*_t63*_t75 - _t345*_t583 - _t407*_t583 - _t408*_t588 - _t415*_t588 - _t460*_t586 - _t589*_t988 - _t64*(_t1187 + _t1263 - _t1265*_t584 + _t1267 + _t1269)) + _t469*_t509 + _t479*_t741 + _t579*_t613 + _t596*_t610 + _t607 + _t608 + _t613*_t950 + _t614 + _t624 + _t98*_t999;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = _t1013*_t549 + _t1014*_t240 + _t1015*_t1311 + _t1023*_t240 + _t1025*_t1258 + _t1027*_t259 + _t1035*_t606 + _t104*_t1297 + _t104*_t999 + _t1087*_t240 + _t1162*_t201 + _t1219*_t259 + _t1234*_t259 + _t1256*_t451 + _t1258*_t996 + _t1259*_t1298 + _t1260*_t1299 + _t1261 + _t1291*_t228 + _t1294*_t230 + _t1310 + _t1312*_t428 + _t169*_t636 + _t343*_t636 + _t423*((0.7e1 / 0.144e3)*_t100*_t152*_t177*_t20*_t24*_t26*_t3*_t47*_t78 + (0.7e1 / 0.1152e4)*_t100*_t152*_t199*_t223*_t88*_t89*_t94*_t95 + (0.7e1 / 0.576e3)*_t100*_t152*_t20*_t223*_t75*_t78*_t88*_t89*_t94 + (0.7e1 / 0.768e3)*_t100*_t177*_t223*_t382*_t78*_t88*_t89*_t94*_t95 + (0.7e1 / 0.2304e4)*_t100*_t194*_t20*_t223*_t63*_t88*_t89*_t94 + (0.7e1 / 0.144e3)*_t100*_t194*_t24*_t26*_t3*_t33*_t47 + (0.7e1 / 0.144e3)*_t100*_t199*_t20*_t24*_t26*_t3*_t47*_t63 + (0.7e1 / 0.72e2)*_t100*_t24*_t26*_t3*_t47*_t63*_t75*_t78 - _t103*_t1287*_t414*_t418 - _t1033*_t232 - _t1034*_t552 - _t1041*_t232 - _t1042*_t232 - _t1045*_t236 - _t1082*_t1248 - _t1122*_t1174 - _t1165*_t1282 - _t1166*_t176 - _t1200*_t628 - _t1201*_t554 - _t1214*_t628 - _t1237*_t196 - _t1242*_t176 - _t1243*_t196 - _t1250*_t604 - _t1251*_t567*_t634 - _t1255 - _t1270*_t602 - _t1271*_t602 - _t1275*_t236 - _t1280*_t237 - _t1281*_t627 - _t1283*_t570 - 0.1e1 / 0.384e3*_t1284*_t568 - _t1289*_t554 - _t1300*_t33 - _t1301*_t57 - _t1302*_t33 - _t1303*_t33 - _t1304*_t57 - _t1305*_t57 - _t1307*_t379 - _t1309*_t199 - _t142*_t551 - _t146*_t560 - _t146*_t631 + (0.7e1 / 0.144e3)*_t152*_t177*_t20*_t25*_t257*_t26*_t3*_t47 + (0.7e1 / 0.144e3)*_t152*_t20*_t25*_t26*_t3*_t47*_t602*_t78 - _t195*_t551 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t633 - _t233*_t459 - _t234*_t455 - _t234*_t462 + (0.7e1 / 0.72e2)*_t25*_t257*_t26*_t3*_t47*_t63*_t75 - _t345*_t598 - _t407*_t598 - _t408*_t601 - _t415*_t601 - _t460*_t600 - _t602*_t988 - _t64*(_t1241 - _t1265*_t599 + _t1300 + _t1302 + _t1303)) + _t469*_t549 + _t579*_t629 + _t606*_t610 + _t625 + _t626 + _t629*_t950 + _t630 + _t637;
  const double d4F_dnb3_dgaa = _t1015*(-_t1105*_t1319 - _t1107*_t593 - _t1108 - _t1204*_t33 + _t1318*_t152*_t81*_t87*_t88*_t89*_t94*_t95 - _t583*_t875) + _t1052*_t1098 + _t1057*_t98 + _t1060*_t1098 + _t1066*_t623 + _t1087*_t252 + 0.3e1*_t1290 + _t1313*_t203 + _t1314*_t98 + _t1315*_t98 + _t1316*_t252 + _t1317*_t252 + _t1320*_t613 + _t1322*_t201 + _t1322*_t493 + _t1323*_t252 + _t1324*_t205 + _t423*(-_t1045*_t249 - _t1070*_t244 - _t1076*_t611 - _t1077*_t244 - _t1081*_t244 - _t1093*_t539 - _t1094*_t1205 - _t1105*_t1331 - _t1119*_t1337 - _t1145*_t593 - _t1148*_t1285*_t78 - _t1148*_t199*_t593 - _t1156 - _t1204*_t455 - _t1204*_t462 - _t1264*_t499 - _t1273*_t499 - _t1274*_t499 - _t1275*_t249 - _t1279*_t500 - _t1288*_t612 - _t1328*_t33 - _t1330*_t33 - _t1332*_t589 - _t1333*_t220 - _t1334*_t525 - _t1335*_t612 - _t1336*_t589 - _t1339*_t593 + (0.7e1 / 0.48e2)*_t152*_t177*_t20*_t24*_t26*_t3*_t47*_t78*_t81 + (0.7e1 / 0.48e2)*_t152*_t177*_t20*_t249*_t25*_t26*_t3*_t47 + (0.7e1 / 0.384e3)*_t152*_t199*_t223*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.192e3)*_t152*_t20*_t223*_t75*_t78*_t81*_t88*_t89*_t94 + (0.7e1 / 0.48e2)*_t152*_t20*_t25*_t26*_t3*_t47*_t589*_t78 + (0.7e1 / 0.256e3)*_t177*_t223*_t382*_t78*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.768e3)*_t194*_t20*_t223*_t63*_t81*_t88*_t89*_t94 + (0.7e1 / 0.48e2)*_t194*_t24*_t26*_t3*_t33*_t47*_t81 + (0.7e1 / 0.48e2)*_t199*_t20*_t24*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.48e2)*_t20*_t25*_t26*_t3*_t47*_t618*_t63 + (0.7e1 / 0.24e2)*_t24*_t26*_t3*_t47*_t63*_t75*_t78*_t81 - _t245*_t504 + (0.7e1 / 0.24e2)*_t249*_t25*_t26*_t3*_t47*_t63*_t75 - _t371*_t583 - _t460*_t618 - _t498*_t583 - _t64*(_t1128 - _t1132*_t1265 + _t1328 + _t1330)) + _t441*_t623 + _t441*(-_t1085*_t618 - _t1090*_t589 - _t1117*_t593*_t78 - _t1119*_t621 - _t1123 - _t1278*_t33 - _t1285*_t519 - _t1325*_t1326 + (0.7e1 / 0.288e3)*_t152*_t223*_t78*_t81*_t88*_t89*_t94*_t95 - _t199*_t656 + (0.7e1 / 0.576e3)*_t20*_t223*_t63*_t75*_t81*_t88*_t89*_t94 + (0.7e1 / 0.36e2)*_t20*_t24*_t26*_t3*_t47*_t63*_t78*_t81 + (0.7e1 / 0.36e2)*_t20*_t249*_t25*_t26*_t3*_t47*_t63 + (0.7e1 / 0.36e2)*_t24*_t26*_t3*_t33*_t47*_t75*_t81 - _t249*_t460 - _t455*_t611 - _t462*_t611 - _t492*_t583) + 0.3e1*_t607 + 0.3e1*_t608 + 0.3e1*_t614 + 0.3e1*_t624;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = _hc2[13] + _t1015*(_t100*_t1318*_t152*_t87*_t88*_t89*_t94*_t95 - _t1107*_t628 - _t1159*_t1319 - _t1160 - _t1247*_t33 - _t598*_t875) + _t104*_t1057 + _t104*_t1314 + _t104*_t1315 + _t1052*_t1157 + _t1060*_t1157 + _t1066*_t636 + _t1087*_t259 + 0.3e1*_t1310 + _t1313*_t228 + _t1316*_t259 + _t1317*_t259 + _t1320*_t629 + _t1323*_t259 + _t1324*_t230 + _t1340*_t201 + _t1340*_t493 + _t423*((0.7e1 / 0.48e2)*_t100*_t152*_t177*_t20*_t24*_t26*_t3*_t47*_t78 + (0.7e1 / 0.384e3)*_t100*_t152*_t199*_t223*_t88*_t89*_t94*_t95 + (0.7e1 / 0.192e3)*_t100*_t152*_t20*_t223*_t75*_t78*_t88*_t89*_t94 + (0.7e1 / 0.256e3)*_t100*_t177*_t223*_t382*_t78*_t88*_t89*_t94*_t95 + (0.7e1 / 0.768e3)*_t100*_t194*_t20*_t223*_t63*_t88*_t89*_t94 + (0.7e1 / 0.48e2)*_t100*_t194*_t24*_t26*_t3*_t33*_t47 + (0.7e1 / 0.48e2)*_t100*_t199*_t20*_t24*_t26*_t3*_t47*_t63 + (0.7e1 / 0.24e2)*_t100*_t24*_t26*_t3*_t47*_t63*_t75*_t78 - _t1045*_t257 - _t1070*_t232 - _t1076*_t552 - _t1077*_t232 - _t1081*_t232 - _t1093*_t570 - _t1094*_t1248 - _t1118*_t199*_t567*_t592 - _t1145*_t628 - _t1159*_t1331 - _t1165*_t1337 - _t1177 - _t1247*_t455 - _t1247*_t462 - _t1275*_t257 - 0.1e1 / 0.128e3*_t1284*_t604 - _t1288*_t627 - _t1301*_t499 - _t1304*_t499 - _t1305*_t499 - _t1307*_t500 - _t1332*_t602 - _t1333*_t237 - _t1334*_t559 - _t1335*_t627 - _t1336*_t602 - _t1339*_t628 - _t1343*_t33 - _t1344*_t33 + (0.7e1 / 0.48e2)*_t152*_t177*_t20*_t25*_t257*_t26*_t3*_t47 + (0.7e1 / 0.48e2)*_t152*_t20*_t25*_t26*_t3*_t47*_t602*_t78 + (0.7e1 / 0.48e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t633 - _t233*_t504 + (0.7e1 / 0.24e2)*_t25*_t257*_t26*_t3*_t47*_t63*_t75 - _t371*_t598 - _t460*_t633 - _t498*_t598 - _t64*(_t1170 - _t1172*_t1265 + _t1343 + _t1344)) + _t441*_t636 + _t441*((0.7e1 / 0.288e3)*_t100*_t152*_t223*_t78*_t88*_t89*_t94*_t95 + (0.7e1 / 0.576e3)*_t100*_t20*_t223*_t63*_t75*_t88*_t89*_t94 + (0.7e1 / 0.36e2)*_t100*_t20*_t24*_t26*_t3*_t47*_t63*_t78 + (0.7e1 / 0.36e2)*_t100*_t24*_t26*_t3*_t33*_t47*_t75 - _t1085*_t633 - _t1090*_t602 - _t1165*_t621 - _t1167 - _t1284*_t237*_t519 - _t1306*_t33 - _t1326*_t1341 - _t1342*_t604 - _t199*_t707 + (0.7e1 / 0.36e2)*_t20*_t25*_t257*_t26*_t3*_t47*_t63 - _t257*_t460 - _t455*_t552 - _t462*_t552 - _t492*_t598) + 0.3e1*_t625 + 0.3e1*_t626 + 0.3e1*_t630 + 0.3e1*_t637;
  const double d4F_dna2_dgaa2 = _hc1[11] + _t1024*_t282 + 0.2e1*_t1110*_t521 + _t1345*_t670 + _t1346*_t672 + _t1347*_t261 + 0.2e1*_t1348 + _t1353*_t440 + 0.4e1*_t1354*_t226 + _t1355*_t674 + _t1356*_t226 + _t1371*_t545 + _t169*(-_t1085*_t646 - _t1117*_t1364 - _t1357*_t33 - _t1359*_t265 - _t1360*_t1361 - _t1362*_t651 - _t1363*_t514 - _t1365*_t658 - _t1366*_t278 - _t1370 + (0.1e1 / 0.384e3)*_t152*_t277*_t62*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.48e2)*_t20*_t21*_t24*_t26*_t277*_t3*_t62*_t63 + (0.1e1 / 0.768e3)*_t20*_t277*_t56*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t277*_t3*_t33*_t56) + _t261*_t998 + _t282*_t963 + _t423*(-_t1114*_t514*_t84 - _t1117*_t219*_t518 - _t1119*_t1206 - _t1119*_t1397 - _t1124*_t611 - _t1193*_t611 - _t1194*_t611 - _t1357*_t146 - _t1367*_t146 + (0.1e1 / 0.1536e4)*_t137*_t20*_t277*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t137*_t21*_t24*_t26*_t277*_t3*_t33 - _t1373*_t33 - _t1374*_t145 - _t1377*_t33 - _t1382*_t265 - _t1383*_t1384 - _t1385*_t533 - _t1387*_t352 - _t1388*_t1389 - _t1391*_t155 - _t1392*_t151 - _t1393*_t278 - _t1394*_t1395 - _t1396*_t663 - _t1398*_t1399 - _t1400*_t1401 - _t1404 + (0.1e1 / 0.768e3)*_t151*_t152*_t277*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.96e2)*_t151*_t20*_t21*_t24*_t26*_t277*_t3*_t63 - _t151*_t727 + (0.1e1 / 0.96e2)*_t152*_t155*_t20*_t21*_t24*_t26*_t277*_t3*_t62 + (0.1e1 / 0.384e3)*_t152*_t20*_t277*_t56*_t62*_t87*_t88*_t89*_t94 + (0.7e1 / 0.288e3)*_t152*_t219*_t223*_t81*_t88*_t89*_t94*_t95 + (0.35e2 / 0.1152e4)*_t152*_t223*_t25*_t263*_t62*_t88*_t89*_t95 + (0.7e1 / 0.9216e4)*M_PI*_t152*_t263*_t270*_t56*_t662*_t95 + (0.1e1 / 0.512e3)*_t155*_t277*_t382*_t62*_t87*_t88*_t89*_t94*_t95 + (0.7e1 / 0.36e2)*_t20*_t219*_t24*_t26*_t3*_t47*_t63*_t81 + (0.35e2 / 0.2304e4)*_t20*_t223*_t25*_t263*_t56*_t63*_t88*_t89 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t646 + (0.7e1 / 0.144e3)*_t20*_t26*_t263*_t3*_t47*_t62*_t63 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t277*_t3*_t56*_t62*_t63 + (0.7e1 / 0.144e3)*_t26*_t263*_t3*_t33*_t47*_t56 + (0.7e1 / 0.3072e4)*M_PI*_t263*_t270*_t271*_t382*_t62*_t662 - _t379*(_t1357 + _t1386 - _t214*_t640) - _t417*_t646 - _t531*_t656 - _t64*(-_t1372*_t640 + _t1373 - _t1375*_t56 + _t1377 + _t1381)) + _t511*_t668 + 0.2e1*_t669 + 0.2e1*_t671 + 0.2e1*_t673 + 0.2e1*_t675 + 0.4e1*_t676;
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = _t1110*_t556 + _t1162*_t521 + _t119*_t695 + _t1229*_t696 + _t1346*_t690 + _t1354*_t1409 + _t1356*_t240 + _t1405*_t45 + 0.2e1*_t1406 + _t1407*_t440 + _t1408*_t510 + _t1410*_t1411 + _t169*(-_t1085*_t681 - _t1361*_t1414 - _t1362*_t684 - _t1365*_t685 - _t1366*_t686 - _t1412*_t33 - _t1413*_t146 - _t1415 - _t219*_t707 - _t236*_t656 - _t514*_t552 - _t551*_t611) + _t291*_t963 + _t423*((0.7e1 / 0.576e3)*_t100*_t152*_t219*_t223*_t88*_t89*_t94*_t95 + (0.35e2 / 0.1152e4)*_t100*_t152*_t223*_t25*_t62*_t81*_t88*_t89*_t95 + (0.7e1 / 0.9216e4)*M_PI*_t100*_t152*_t270*_t56*_t662*_t81*_t95 + (0.7e1 / 0.72e2)*_t100*_t20*_t219*_t24*_t26*_t3*_t47*_t63 + (0.35e2 / 0.2304e4)*_t100*_t20*_t223*_t25*_t56*_t63*_t81*_t88*_t89 + (0.7e1 / 0.144e3)*_t100*_t20*_t26*_t3*_t47*_t62*_t63*_t81 + (0.7e1 / 0.144e3)*_t100*_t26*_t3*_t33*_t47*_t56*_t81 + (0.7e1 / 0.3072e4)*M_PI*_t100*_t270*_t271*_t382*_t62*_t662*_t81 - _t1124*_t232 - _t1168*_t244 - _t1193*_t232 - _t1194*_t232 - _t1206*_t570 - _t1210*_t236 - _t1244*_t244 - _t1245*_t244 - _t1249*_t539 - _t1382*_t20*_t285 - _t1383*_t1422 - _t1389*_t1414*_t269 - _t1393*_t686 - _t1397*_t570 - _t1399*_t1428 - _t1401*_t1429 - _t1412*_t146 - _t1416*_t145 - _t1418*_t33 - _t1419*_t533 - _t1420*_t565 - _t1424*_t352 - _t1425*_t219 - _t1426*_t539 - _t1427*_t156 - _t1430 - _t151*_t682 - _t151*_t745 + (0.7e1 / 0.576e3)*_t152*_t223*_t236*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.72e2)*_t20*_t236*_t24*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t681 - _t233*_t531 - _t245*_t563 - _t379*(_t1412 + _t1421) - _t417*_t681 - _t513*_t551 - _t514*_t550 - _t64*(-_t1376*_t285 + _t1417 + _t1418)) + _t511*_t688 + _t545*_t720 + _t574*_t740 + 0.2e1*_t689 + 0.2e1*_t691 + 0.2e1*_t692 + 0.2e1*_t693 + _t694*_t998 + 0.2e1*_t697 + _t806*_t885;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = _t1024*_t304 + 0.2e1*_t1162*_t556 + _t1345*_t714 + _t1346*_t716 + _t1347*_t294 + _t1355*_t718 + 0.4e1*_t1410*_t240 + 0.2e1*_t1431 + _t1433*_t440 + 0.4e1*_t1434 + _t1435*_t556 + _t169*(-_t1085*_t704 - _t1117*_t1439 - _t1359*_t298 - _t1361*_t1437 - _t1362*_t706 - _t1365*_t708 - _t1366*_t302 - _t1436*_t33 - _t1438*_t551 - _t1441 + (0.1e1 / 0.384e3)*_t152*_t301*_t62*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.48e2)*_t20*_t21*_t24*_t26*_t3*_t301*_t62*_t63 + (0.1e1 / 0.768e3)*_t20*_t301*_t56*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t3*_t301*_t33*_t56) + _t294*_t998 + _t304*_t963 + _t423*((0.7e1 / 0.288e3)*_t100*_t152*_t223*_t236*_t88*_t89*_t94*_t95 + (0.7e1 / 0.36e2)*_t100*_t20*_t236*_t24*_t26*_t3*_t47*_t63 - _t102*_t1114*_t551 - _t1165*_t1249 - _t1165*_t1426 - _t1168*_t552 - _t1244*_t552 - _t1245*_t552 - 0.1e1 / 0.96e2*_t1308*_t236 + (0.1e1 / 0.1536e4)*_t137*_t20*_t301*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t137*_t21*_t24*_t26*_t3*_t301*_t33 - _t1382*_t298 - _t1383*_t754 - _t1389*_t1451 - _t1393*_t302 - _t1394*_t1453 - _t1396*_t709 - _t1399*_t1454 - _t1401*_t1455 - _t1436*_t146 - _t1440*_t146 - _t1442*_t33 - _t1443*_t145 - _t1445*_t33 - _t1448*_t565 - _t1450*_t352 - _t1452*_t156 - _t1456 + (0.1e1 / 0.768e3)*_t151*_t152*_t301*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.96e2)*_t151*_t20*_t21*_t24*_t26*_t3*_t301*_t63 - _t151*_t705 - _t151*_t755 + (0.1e1 / 0.96e2)*_t152*_t155*_t20*_t21*_t24*_t26*_t3*_t301*_t62 + (0.1e1 / 0.384e3)*_t152*_t20*_t301*_t56*_t62*_t87*_t88*_t89*_t94 + (0.35e2 / 0.1152e4)*_t152*_t223*_t25*_t296*_t62*_t88*_t89*_t95 + (0.7e1 / 0.9216e4)*M_PI*_t152*_t270*_t296*_t56*_t662*_t95 + (0.1e1 / 0.512e3)*_t155*_t301*_t382*_t62*_t87*_t88*_t89*_t94*_t95 + (0.35e2 / 0.2304e4)*_t20*_t223*_t25*_t296*_t56*_t63*_t88*_t89 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t704 + (0.7e1 / 0.144e3)*_t20*_t26*_t296*_t3*_t47*_t62*_t63 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t3*_t301*_t56*_t62*_t63 + (0.7e1 / 0.144e3)*_t26*_t296*_t3*_t33*_t47*_t56 + (0.7e1 / 0.3072e4)*M_PI*_t270*_t271*_t296*_t382*_t62*_t662 - _t379*(_t1436 + _t1449 - _t214*_t700) - _t417*_t704 - _t563*_t707 - _t64*(-_t1372*_t700 + _t1442 - _t1444*_t56 + _t1445 + _t1447)) + _t511*_t712 + _t574*_t721 + 0.2e1*_t713 + 0.2e1*_t715 + 0.2e1*_t717 + 0.2e1*_t719;
  const double d4F_dna_dnb_dgaa2 = _t1058*_t261 + _t1110*_t741 + _t1295*_t1411 + _t1348 + _t1354*_t741 + _t1371*_t596 + _t1411*_t1463 + _t1457*_t670 + _t1458*_t261 + _t1459 + _t1461*_t261 + 0.2e1*_t1462 + _t1465*_t226 + _t1466*_t674 + _t169*_t735 + _t189*_t668 + _t282*_t478 + _t282*_t479 + _t282*_t579 + _t282*_t950 + _t343*_t735 + _t423*(-_t1119*_t1488 - _t1179*_t611 - _t1192*_t611 - _t1210*_t249 - _t1364*_t1489 - _t1374*_t76 - _t1384*_t1475 - _t1385*_t589 - _t1387*_t415 - _t1388*_t1479 - _t1391*_t177 - _t1392*_t181 - _t1395*_t1484 - _t1398*_t1491 - _t1398*_t1492 - _t1400*_t1490 - _t1404 - _t146*_t644 - _t146*_t724 - _t1468*_t33 - _t1469*_t57 - _t1472*_t33 - _t1473*_t33 - _t1474*_t265 - _t1477*_t379 - _t1481*_t1482 - _t1483*_t278 - _t1485*_t664 - _t1486*_t517 - _t1486*_t592 - _t1487*_t611 + (0.1e1 / 0.96e2)*_t152*_t177*_t20*_t21*_t24*_t26*_t277*_t3*_t62 + (0.1e1 / 0.768e3)*_t152*_t181*_t277*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.768e3)*_t152*_t20*_t277*_t56*_t78*_t87*_t88*_t89*_t94 + (0.1e1 / 0.768e3)*_t152*_t20*_t277*_t62*_t75*_t87*_t88*_t89*_t94 + (0.7e1 / 0.576e3)*_t152*_t219*_t223*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.576e3)*_t152*_t223*_t249*_t81*_t88*_t89*_t94*_t95 + (0.35e2 / 0.2304e4)*_t152*_t223*_t25*_t263*_t62*_t88*_t89*_t95 + (0.35e2 / 0.2304e4)*_t152*_t223*_t25*_t263*_t78*_t88*_t89*_t95 + (0.7e1 / 0.18432e5)*M_PI*_t152*_t263*_t270*_t56*_t662*_t95 + (0.7e1 / 0.18432e5)*M_PI*_t152*_t263*_t270*_t662*_t75*_t95 + (0.1e1 / 0.1536e4)*_t175*_t20*_t277*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t175*_t21*_t24*_t26*_t277*_t3*_t33 - _t176*_t639 - _t176*_t644 + (0.1e1 / 0.512e3)*_t177*_t277*_t382*_t62*_t87*_t88*_t89*_t94*_t95 - _t178*_t646 + (0.1e1 / 0.96e2)*_t181*_t20*_t21*_t24*_t26*_t277*_t3*_t63 - _t181*_t727 + (0.7e1 / 0.72e2)*_t20*_t219*_t24*_t26*_t3*_t47*_t63*_t81 + (0.35e2 / 0.4608e4)*_t20*_t223*_t25*_t263*_t56*_t63*_t88*_t89 + (0.35e2 / 0.4608e4)*_t20*_t223*_t25*_t263*_t63*_t75*_t88*_t89 + (0.7e1 / 0.72e2)*_t20*_t24*_t249*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t646 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t725 + (0.7e1 / 0.288e3)*_t20*_t26*_t263*_t3*_t47*_t62*_t63 + (0.7e1 / 0.288e3)*_t20*_t26*_t263*_t3*_t47*_t63*_t78 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t277*_t3*_t56*_t63*_t78 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t277*_t3*_t62*_t63*_t75 - _t219*_t620 + (0.7e1 / 0.288e3)*_t26*_t263*_t3*_t33*_t47*_t56 + (0.7e1 / 0.288e3)*_t26*_t263*_t3*_t33*_t47*_t75 + (0.7e1 / 0.6144e4)*M_PI*_t263*_t270*_t271*_t382*_t62*_t662 + (0.7e1 / 0.6144e4)*M_PI*_t263*_t270*_t271*_t382*_t662*_t78 - _t513*_t583 - _t514*_t588 - _t586*_t656 - _t64*(_t1381 - _t1467*_t640 + _t1468 - _t1470*_t56 - _t1470*_t75 + _t1472 + _t1473)) + _t441*_t668 + _t576*_t672 + _t669 + _t671 + _t673 + _t675 + _t677 + _t736 + _t737 + _t738 + _t739;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = _t1110*_t259 + _t1162*_t252 + _t1312*_t226 + _t1322*_t240 + _t1340*_t226 + _t1354*_t259 + _t1406 + _t1408*_t166 + _t1408*_t167 + _t1410*_t252 + _t1435*_t252 + _t1463*_t240 + _t1493*_t45 + _t1493*_t70 + _t1494 + _t1495*_t226 + _t164*_t695 + _t169*_t746 + _t189*_t688 + _t291*_t478 + _t291*_t479 + _t291*_t579 + _t291*_t950 + _t343*_t746 + _t423*((0.7e1 / 0.1152e4)*_t100*_t152*_t219*_t223*_t88*_t89*_t94*_t95 + (0.7e1 / 0.1152e4)*_t100*_t152*_t223*_t249*_t88*_t89*_t94*_t95 + (0.35e2 / 0.2304e4)*_t100*_t152*_t223*_t25*_t62*_t81*_t88*_t89*_t95 + (0.35e2 / 0.2304e4)*_t100*_t152*_t223*_t25*_t78*_t81*_t88*_t89*_t95 + (0.7e1 / 0.18432e5)*M_PI*_t100*_t152*_t270*_t56*_t662*_t81*_t95 + (0.7e1 / 0.18432e5)*M_PI*_t100*_t152*_t270*_t662*_t75*_t81*_t95 + (0.7e1 / 0.144e3)*_t100*_t20*_t219*_t24*_t26*_t3*_t47*_t63 + (0.35e2 / 0.4608e4)*_t100*_t20*_t223*_t25*_t56*_t63*_t81*_t88*_t89 + (0.35e2 / 0.4608e4)*_t100*_t20*_t223*_t25*_t63*_t75*_t81*_t88*_t89 + (0.7e1 / 0.144e3)*_t100*_t20*_t24*_t249*_t26*_t3*_t47*_t63 + (0.7e1 / 0.288e3)*_t100*_t20*_t26*_t3*_t47*_t62*_t63*_t81 + (0.7e1 / 0.288e3)*_t100*_t20*_t26*_t3*_t47*_t63*_t78*_t81 + (0.7e1 / 0.288e3)*_t100*_t26*_t3*_t33*_t47*_t56*_t81 + (0.7e1 / 0.288e3)*_t100*_t26*_t3*_t33*_t47*_t75*_t81 + (0.7e1 / 0.6144e4)*M_PI*_t100*_t270*_t271*_t382*_t62*_t662*_t81 + (0.7e1 / 0.6144e4)*M_PI*_t100*_t270*_t271*_t382*_t662*_t78*_t81 - _t103*_t1213*_t219 - _t1179*_t232 - _t1192*_t232 - _t1237*_t244 - _t1243*_t244 - _t1254*_t219 - _t1286*_t257 - _t1309*_t249 - _t1416*_t76 - _t1419*_t589 - _t1420*_t602 - _t1422*_t1475 - _t1423*_t1474 - _t1424*_t415 - _t1427*_t414 - _t1428*_t1491 - _t1428*_t1492 - _t1429*_t1490 - _t1430 - _t146*_t742 - _t1478*_t1505*_t383 - _t1483*_t686 - _t1487*_t232 - _t1488*_t570 - _t1496*_t57 - _t1498*_t33 - _t1500*_t379 - _t1501*_t244 - _t1502*_t539 - _t1503*_t236 - _t1505*_t501*_t654 + (0.7e1 / 0.1152e4)*_t152*_t223*_t236*_t81*_t88*_t89*_t94*_t95 + (0.7e1 / 0.1152e4)*_t152*_t223*_t257*_t81*_t88*_t89*_t94*_t95 - _t176*_t680 - _t178*_t681 - _t181*_t682 - _t181*_t745 + (0.7e1 / 0.144e3)*_t20*_t236*_t24*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.144e3)*_t20*_t24*_t257*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t681 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t743 - _t215*_t598 - _t233*_t586 - _t234*_t583 - _t236*_t594 - _t245*_t600 - _t248*_t551 - _t256*_t514 - _t64*(_t1417 - _t1497*_t529 - _t1497*_t585 + _t1498)) + _t441*_t688 + _t576*_t690 + _t580*_t696 + _t596*_t720 + _t606*_t740 + _t65*_t694*_t79*_t830 + _t689 + _t691 + _t692 + _t693 + _t697 + _t747 + _t748 + _t749 + _t750 + _t751;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = _t1058*_t294 + _t1162*_t1508 + _t1409*_t1495 + _t1410*_t1508 + _t1431 + 0.2e1*_t1434 + _t1435*_t1508 + _t1457*_t714 + _t1458*_t294 + _t1461*_t294 + _t1466*_t718 + _t1506 + 0.2e1*_t1507 + _t1509*_t240 + _t169*_t756 + _t189*_t712 + _t304*_t478 + _t304*_t479 + _t304*_t579 + _t304*_t950 + _t343*_t756 + _t423*((0.7e1 / 0.576e3)*_t100*_t152*_t223*_t236*_t88*_t89*_t94*_t95 + (0.7e1 / 0.576e3)*_t100*_t152*_t223*_t257*_t88*_t89*_t94*_t95 + (0.7e1 / 0.72e2)*_t100*_t20*_t236*_t24*_t26*_t3*_t47*_t63 + (0.7e1 / 0.72e2)*_t100*_t20*_t24*_t257*_t26*_t3*_t47*_t63 - _t1165*_t1502 - _t1237*_t552 - _t1243*_t552 - _t1425*_t257 - _t1439*_t1489 - _t1443*_t76 - _t1448*_t602 - _t1450*_t415 - _t1451*_t1479 - _t1452*_t414 - _t1453*_t1484 - _t1454*_t1491 - _t1454*_t1492 - _t1455*_t1490 - _t1456 - _t146*_t702 - _t146*_t752 - _t1474*_t298 - _t1475*_t754 - _t1482*_t1519 - _t1483*_t302 - _t1485*_t710 - _t1501*_t552 - _t1510*_t33 - _t1511*_t57 - _t1514*_t33 - _t1515*_t33 - _t1517*_t379 + (0.1e1 / 0.96e2)*_t152*_t177*_t20*_t21*_t24*_t26*_t3*_t301*_t62 + (0.1e1 / 0.768e3)*_t152*_t181*_t301*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.768e3)*_t152*_t20*_t301*_t56*_t78*_t87*_t88*_t89*_t94 + (0.1e1 / 0.768e3)*_t152*_t20*_t301*_t62*_t75*_t87*_t88*_t89*_t94 + (0.35e2 / 0.2304e4)*_t152*_t223*_t25*_t296*_t62*_t88*_t89*_t95 + (0.35e2 / 0.2304e4)*_t152*_t223*_t25*_t296*_t78*_t88*_t89*_t95 + (0.7e1 / 0.18432e5)*M_PI*_t152*_t270*_t296*_t56*_t662*_t95 + (0.7e1 / 0.18432e5)*M_PI*_t152*_t270*_t296*_t662*_t75*_t95 - _t1520*_t517 - _t1520*_t592 - _t1521*_t236 + (0.1e1 / 0.1536e4)*_t175*_t20*_t301*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t175*_t21*_t24*_t26*_t3*_t301*_t33 - _t176*_t699 - _t176*_t702 + (0.1e1 / 0.512e3)*_t177*_t301*_t382*_t62*_t87*_t88*_t89*_t94*_t95 - _t178*_t704 + (0.1e1 / 0.96e2)*_t181*_t20*_t21*_t24*_t26*_t3*_t301*_t63 - _t181*_t705 - _t181*_t755 + (0.35e2 / 0.4608e4)*_t20*_t223*_t25*_t296*_t56*_t63*_t88*_t89 + (0.35e2 / 0.4608e4)*_t20*_t223*_t25*_t296*_t63*_t75*_t88*_t89 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t704 + (0.7e1 / 0.144e3)*_t20*_t25*_t26*_t3*_t47*_t63*_t753 + (0.7e1 / 0.288e3)*_t20*_t26*_t296*_t3*_t47*_t62*_t63 + (0.7e1 / 0.288e3)*_t20*_t26*_t296*_t3*_t47*_t63*_t78 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t3*_t301*_t56*_t63*_t78 + (0.1e1 / 0.96e2)*_t21*_t24*_t26*_t3*_t301*_t62*_t63*_t75 + (0.7e1 / 0.288e3)*_t26*_t296*_t3*_t33*_t47*_t56 + (0.7e1 / 0.288e3)*_t26*_t296*_t3*_t33*_t47*_t75 + (0.7e1 / 0.6144e4)*M_PI*_t270*_t271*_t296*_t382*_t62*_t662 + (0.7e1 / 0.6144e4)*M_PI*_t270*_t271*_t296*_t382*_t662*_t78 - _t550*_t598 - _t551*_t601 - _t600*_t707 - _t64*(_t1447 - _t1467*_t700 + _t1510 - _t1512*_t56 - _t1512*_t75 + _t1514 + _t1515)) + _t441*_t712 + _t576*_t716 + _t606*_t721 + _t713 + _t715 + _t717 + _t719 + _t757 + _t758 + _t759 + _t760;
  const double d4F_dnb2_dgaa2 = _t1015*_t1353 + _t1023*_t282 + _t1087*_t282 + _t1295*_t613 + _t1296*_t261 + _t1371*_t623 + 0.2e1*_t1459 + 0.4e1*_t1462 + 0.4e1*_t1463*_t252 + _t1465*_t613 + _t1522*_t670 + _t1523*_t672 + _t1524*_t261 + _t1525*_t674 + _t423*(-_t1117*_t249*_t593 - _t1119*_t1540 - _t1264*_t611 - _t1273*_t611 - _t1274*_t611 - _t1325*_t583*_t75 - _t1367*_t176 - _t1384*_t1535 - _t1387*_t462 - _t1392*_t199 - _t1394*_t664*_t78 - _t1398*_t1541 - _t1400*_t1542 - _t1404 - _t1469*_t196 - _t1476*_t176 - _t1477*_t500 - _t1481*_t1536 - _t1489*_t1527 + (0.1e1 / 0.96e2)*_t152*_t177*_t20*_t21*_t24*_t26*_t277*_t3*_t78 + (0.1e1 / 0.768e3)*_t152*_t199*_t277*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.384e3)*_t152*_t20*_t277*_t75*_t78*_t87*_t88*_t89*_t94 + (0.7e1 / 0.288e3)*_t152*_t223*_t249*_t81*_t88*_t89*_t94*_t95 + (0.35e2 / 0.1152e4)*_t152*_t223*_t25*_t263*_t78*_t88*_t89*_t95 + (0.7e1 / 0.9216e4)*M_PI*_t152*_t263*_t270*_t662*_t75*_t95 - _t1531*_t33 - _t1533*_t33 - _t1534*_t265 - _t1537*_t263 - _t1538*_t278 - _t1539*_t663 + (0.1e1 / 0.512e3)*_t177*_t277*_t382*_t78*_t87*_t88*_t89*_t94*_t95 - _t178*_t725 + (0.1e1 / 0.1536e4)*_t194*_t20*_t277*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t194*_t21*_t24*_t26*_t277*_t3*_t33 + (0.1e1 / 0.96e2)*_t199*_t20*_t21*_t24*_t26*_t277*_t3*_t63 - _t199*_t727 + (0.35e2 / 0.2304e4)*_t20*_t223*_t25*_t263*_t63*_t75*_t88*_t89 + (0.7e1 / 0.36e2)*_t20*_t24*_t249*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t725 + (0.7e1 / 0.144e3)*_t20*_t26*_t263*_t3*_t47*_t63*_t78 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t277*_t3*_t63*_t75*_t78 - _t249*_t375*_t589 + (0.7e1 / 0.144e3)*_t26*_t263*_t3*_t33*_t47*_t75 + (0.7e1 / 0.3072e4)*M_PI*_t263*_t270*_t271*_t382*_t662*_t78 - _t618*_t656 - _t64*(-_t1375*_t75 + _t1381 - _t1530*_t640 + _t1531 + _t1533)) + _t441*(-_t1085*_t725 - _t1117*_t1527 - _t1361*_t1480 - _t1363*_t583 - _t1370 - _t1476*_t33 + (0.1e1 / 0.384e3)*_t152*_t277*_t78*_t87*_t88*_t89*_t94*_t95 - _t1526*_t265 - _t1528*_t732 - _t1529*_t278 + (0.1e1 / 0.48e2)*_t20*_t21*_t24*_t26*_t277*_t3*_t63*_t78 + (0.1e1 / 0.768e3)*_t20*_t277*_t63*_t75*_t87*_t88*_t89*_t94 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t277*_t3*_t33*_t75 - 0.1e1 / 0.3072e4*_t653*_t730) + _t610*_t735 + 0.2e1*_t736 + 0.2e1*_t737 + 0.2e1*_t738 + 0.2e1*_t739;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = _t1015*_t1407 + _t1065*_t806 + _t1087*_t291 + _t1296*_t694 + _t1312*_t613 + _t1322*_t629 + _t1340*_t613 + _t1405*_t70 + _t1408*_t609 + _t1463*_t1508 + 0.2e1*_t1494 + _t1495*_t741 + _t1523*_t690 + _t1543*_t201 + _t185*_t695 + _t190*_t696 + _t423*((0.7e1 / 0.576e3)*_t100*_t152*_t223*_t249*_t88*_t89*_t94*_t95 + (0.35e2 / 0.1152e4)*_t100*_t152*_t223*_t25*_t78*_t81*_t88*_t89*_t95 + (0.7e1 / 0.9216e4)*M_PI*_t100*_t152*_t270*_t662*_t75*_t81*_t95 + (0.35e2 / 0.2304e4)*_t100*_t20*_t223*_t25*_t63*_t75*_t81*_t88*_t89 + (0.7e1 / 0.72e2)*_t100*_t20*_t24*_t249*_t26*_t3*_t47*_t63 + (0.7e1 / 0.144e3)*_t100*_t20*_t26*_t3*_t47*_t63*_t78*_t81 + (0.7e1 / 0.144e3)*_t100*_t26*_t3*_t33*_t47*_t75*_t81 + (0.7e1 / 0.3072e4)*M_PI*_t100*_t270*_t271*_t382*_t662*_t78*_t81 - _t103*_t1213*_t249 - _t1264*_t232 - _t1273*_t232 - _t1274*_t232 - _t1301*_t244 - _t1304*_t244 - _t1305*_t244 - _t1422*_t1535 - _t1423*_t1534 - _t1424*_t462 - _t1428*_t1541 - _t1429*_t1542 - _t1430 - _t1496*_t196 - _t1499*_t176 - _t1500*_t500 - _t1503*_t257 + (0.7e1 / 0.576e3)*_t152*_t223*_t257*_t81*_t88*_t89*_t94*_t95 - _t1521*_t249 - _t153*_t249*_t602 - _t153*_t257*_t589 - _t1536*_t1544*_t269 - _t1537*_t289 - _t1538*_t686 - _t1540*_t570 - _t1546*_t33 - _t1547*_t539 - _t178*_t743 - _t199*_t682 - _t199*_t745 + (0.7e1 / 0.72e2)*_t20*_t24*_t257*_t26*_t3*_t47*_t63*_t81 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t743 - _t233*_t618 - _t245*_t633 - _t257*_t620 - _t583*_t601 - _t588*_t598 - _t64*(_t1417 - _t1532*_t285 + _t1546)) + _t441*(-_t1085*_t743 - _t1361*_t1544 - _t1413*_t176 - _t1415 - _t1499*_t33 - _t1528*_t685*_t78 - _t1529*_t686 - _t1545*_t684 - _t249*_t707 - _t257*_t656 - _t552*_t583 - _t598*_t611) + _t610*_t746 + _t623*_t720 + _t636*_t740 + 0.2e1*_t747 + 0.2e1*_t748 + 0.2e1*_t749 + 0.2e1*_t750;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _hc2[11] + _t1015*_t1433 + _t1023*_t304 + _t1087*_t304 + _t1296*_t294 + _t1312*_t629 + 0.4e1*_t1495*_t259 + 0.2e1*_t1506 + 0.4e1*_t1507 + _t1509*_t629 + _t1522*_t714 + _t1523*_t716 + _t1524*_t294 + _t1525*_t718 + _t423*((0.7e1 / 0.288e3)*_t100*_t152*_t223*_t257*_t88*_t89*_t94*_t95 + (0.7e1 / 0.36e2)*_t100*_t20*_t24*_t257*_t26*_t3*_t47*_t63 - _t1095*_t1452 - _t1165*_t1547 - _t1253*_t1342*_t257 - _t1301*_t552 - _t1304*_t552 - _t1305*_t552 - _t1341*_t598*_t75 - _t1394*_t710*_t78 - _t1440*_t176 - _t1450*_t462 - _t1454*_t1541 - _t1455*_t1542 - _t1456 - _t1489*_t1548 - _t1511*_t196 - _t1516*_t176 - _t1517*_t500 - _t1519*_t1536 + (0.1e1 / 0.96e2)*_t152*_t177*_t20*_t21*_t24*_t26*_t3*_t301*_t78 + (0.1e1 / 0.768e3)*_t152*_t199*_t301*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.384e3)*_t152*_t20*_t301*_t75*_t78*_t87*_t88*_t89*_t94 + (0.35e2 / 0.1152e4)*_t152*_t223*_t25*_t296*_t78*_t88*_t89*_t95 + (0.7e1 / 0.9216e4)*M_PI*_t152*_t270*_t296*_t662*_t75*_t95 - _t1534*_t298 - _t1535*_t754 - _t1538*_t302 - _t1539*_t709 - _t1549*_t33 - _t1550*_t33 + (0.1e1 / 0.512e3)*_t177*_t301*_t382*_t78*_t87*_t88*_t89*_t94*_t95 - _t178*_t753 + (0.1e1 / 0.1536e4)*_t194*_t20*_t301*_t63*_t87*_t88*_t89*_t94 + (0.1e1 / 0.96e2)*_t194*_t21*_t24*_t26*_t3*_t301*_t33 + (0.1e1 / 0.96e2)*_t199*_t20*_t21*_t24*_t26*_t3*_t301*_t63 - _t199*_t705 - _t199*_t755 + (0.35e2 / 0.2304e4)*_t20*_t223*_t25*_t296*_t63*_t75*_t88*_t89 + (0.7e1 / 0.72e2)*_t20*_t25*_t26*_t3*_t47*_t63*_t753 + (0.7e1 / 0.144e3)*_t20*_t26*_t296*_t3*_t47*_t63*_t78 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t3*_t301*_t63*_t75*_t78 - _t257*_t375*_t602 + (0.7e1 / 0.144e3)*_t26*_t296*_t3*_t33*_t47*_t75 + (0.7e1 / 0.3072e4)*M_PI*_t270*_t271*_t296*_t382*_t662*_t78 - _t633*_t707 - _t64*(-_t1444*_t75 + _t1447 - _t1530*_t700 + _t1549 + _t1550)) + _t441*(-_t1085*_t753 - _t1117*_t1548 - _t1361*_t1518 - _t1438*_t598 - _t1441 - _t1516*_t33 + (0.1e1 / 0.384e3)*_t152*_t301*_t78*_t87*_t88*_t89*_t94*_t95 - _t1526*_t298 - _t1528*_t708*_t78 - _t1529*_t302 - _t1545*_t706 + (0.1e1 / 0.48e2)*_t20*_t21*_t24*_t26*_t3*_t301*_t63*_t78 + (0.1e1 / 0.768e3)*_t20*_t301*_t63*_t75*_t87*_t88*_t89*_t94 + (0.1e1 / 0.48e2)*_t21*_t24*_t26*_t3*_t301*_t33*_t75) + _t610*_t756 + _t636*_t721 + 0.2e1*_t757 + 0.2e1*_t758 + 0.2e1*_t759 + 0.2e1*_t760;
  const double d4F_dna_dgaa3 = _hc1[8] + _t1110*_t282 + _t1110*_t768 + _t1293*_t1588 + _t1354*_t282 + _t1354*_t768 + _t1460*_t761 + _t1589*_t668 + _t1590*_t1591 + _t1592 + _t169*_t789 + _t343*_t789 + _t423*(-_t1374*_t1563 + (0.1e1 / 0.256e3)*_t152*_t219*_t277*_t87*_t88*_t89*_t94*_t95 + (0.5e1 / 0.512e3)*_t152*_t25*_t62*_t771*_t87*_t88*_t89*_t95 + (0.1e1 / 0.4096e4)*M_PI*_t152*_t269*_t270*_t56*_t771*_t95 - _t1552*_t514 - _t1554*_t33*_t777 - _t1558*_t219 - _t1559*_t664 - _t1560*_t1562 - _t1565*_t777 - _t1567*_t778 - _t1568*_t646 - _t1569*_t778 - _t1571*_t780 - _t1572*_t780 - _t1574*_t277 - _t1577*_t782 - _t1579*_t219 - _t1586 + (0.1e1 / 0.32e2)*_t20*_t21*_t219*_t24*_t26*_t277*_t3*_t63 + (0.1e1 / 0.64e2)*_t20*_t21*_t26*_t3*_t62*_t63*_t771 + (0.5e1 / 0.1024e4)*_t20*_t25*_t56*_t63*_t771*_t87*_t88*_t89 + (0.1e1 / 0.64e2)*_t21*_t26*_t3*_t33*_t56*_t771 + (0.3e1 / 0.4096e4)*M_PI*_t269*_t270*_t271*_t382*_t62*_t771 - _t64*(-_t1553*_t1554 - _t1556 + (0.1e1 / 0.64e2)*_t21*_t24*_t26*_t3*_t56*_t776)) + _t761*_t833;
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = _t1110*_t793 + _t1162*_t282 + _t1311*_t1587 + _t1354*_t793 + _t1371*_t688 + _t1410*_t282 + _t1411*_t1543 + _t1435*_t282 + _t1460*_t1608 + _t1590*_t806 + _t1608*_t833 + _t1609 + _t169*_t802 + _t343*_t802 + _t423*((0.5e1 / 0.1536e4)*_t100*_t152*_t25*_t277*_t62*_t87*_t88*_t89*_t95 + (0.1e1 / 0.12288e5)*M_PI*_t100*_t152*_t269*_t270*_t277*_t56*_t95 - _t100*_t1573*_t650 + (0.1e1 / 0.192e3)*_t100*_t20*_t21*_t26*_t277*_t3*_t62*_t63 + (0.5e1 / 0.3072e4)*_t100*_t20*_t25*_t277*_t56*_t63*_t87*_t88*_t89 + (0.1e1 / 0.192e3)*_t100*_t21*_t26*_t277*_t3*_t33*_t56 + (0.1e1 / 0.4096e4)*M_PI*_t100*_t269*_t270*_t271*_t277*_t382*_t62 - _t103*_t652*_t795 - _t1360*_t1598 - _t1374*_t232 - _t1387*_t551 - _t1392*_t236 - _t1413*_t514 - _t1416*_t611 + (0.1e1 / 0.768e3)*_t152*_t236*_t277*_t87*_t88*_t89*_t94*_t95 - _t1577*_t801 - _t1597*_t219 - _t1599*_t1600 - _t1601*_t799 - _t1602*_t219 - _t1607 + (0.1e1 / 0.96e2)*_t20*_t21*_t236*_t24*_t26*_t277*_t3*_t63 - _t233*_t646 - _t236*_t727 - _t64*(-_t1593 - _t1594*_t1596) - _t656*_t681) + _t668*_t720;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = _t1110*_t304 + _t1162*_t806 + _t1293*_t1617 + _t1354*_t304 + _t1409*_t1543 + _t1410*_t806 + _t1435*_t806 + _t1460*_t1619 + _t1618*_t226 + _t1619*_t833 + _t1620 + _t169*_t812 + _t343*_t812 + _t423*(-_t1413*_t551 - _t1416*_t552 - _t1437*_t1614 - _t1443*_t244 - _t1450*_t514 + (0.1e1 / 0.768e3)*_t152*_t219*_t301*_t87*_t88*_t89*_t94*_t95 + (0.5e1 / 0.1536e4)*_t152*_t25*_t301*_t62*_t81*_t87*_t88*_t89*_t95 + (0.1e1 / 0.12288e5)*M_PI*_t152*_t269*_t270*_t301*_t56*_t81*_t95 - _t1574*_t809 - _t1577*_t811 - _t1597*_t236 - _t1600*_t1615 - _t1601*_t809 - _t1602*_t236 - _t1613*_t652 - _t1616 + (0.1e1 / 0.96e2)*_t20*_t21*_t219*_t24*_t26*_t3*_t301*_t63 + (0.1e1 / 0.192e3)*_t20*_t21*_t26*_t3*_t301*_t62*_t63*_t81 + (0.5e1 / 0.3072e4)*_t20*_t25*_t301*_t56*_t63*_t81*_t87*_t88*_t89 + (0.1e1 / 0.192e3)*_t21*_t26*_t3*_t301*_t33*_t56*_t81 - _t219*_t705 - _t219*_t755 - _t245*_t704 + (0.1e1 / 0.4096e4)*M_PI*_t269*_t270*_t271*_t301*_t382*_t62*_t81 - _t64*(-_t1596*_t1612 - _t1610) - _t681*_t707) + _t688*_t721 + _t712*_t740;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = _t1162*_t304 + _t1162*_t819 + _t1311*_t1631 + _t1410*_t304 + _t1410*_t819 + _t1435*_t1633 + _t1460*_t815 + _t1632*_t712 + _t1634 + _t169*_t828 + _t343*_t828 + _t423*(-_t1443*_t1626 + (0.1e1 / 0.256e3)*_t152*_t236*_t301*_t87*_t88*_t89*_t94*_t95 + (0.5e1 / 0.512e3)*_t152*_t25*_t62*_t822*_t87*_t88*_t89*_t95 + (0.1e1 / 0.4096e4)*M_PI*_t152*_t269*_t270*_t56*_t822*_t95 - _t1554*_t33*_t824 - _t1559*_t710 - _t1562*_t1625 - _t1565*_t824 - _t1567*_t825 - _t1569*_t825 - _t1571*_t826 - _t1572*_t826 - _t1574*_t301 - _t1577*_t827 - _t1621*_t551 - _t1624*_t236 - _t1627*_t704 - _t1628*_t236 - _t1630 + (0.1e1 / 0.32e2)*_t20*_t21*_t236*_t24*_t26*_t3*_t301*_t63 + (0.1e1 / 0.64e2)*_t20*_t21*_t26*_t3*_t62*_t63*_t822 + (0.5e1 / 0.1024e4)*_t20*_t25*_t56*_t63*_t822*_t87*_t88*_t89 + (0.1e1 / 0.64e2)*_t21*_t26*_t3*_t33*_t56*_t822 + (0.3e1 / 0.4096e4)*M_PI*_t269*_t270*_t271*_t382*_t62*_t822 - _t64*(-_t1554*_t1622 - _t1623 + (0.1e1 / 0.64e2)*_t21*_t24*_t26*_t3*_t56*_t823)) + _t815*_t833;
  const double d4F_dnb_dgaa3 = _t1223*_t1588 + _t1295*_t1591 + _t1322*_t282 + _t1322*_t768 + _t1463*_t282 + _t1463*_t768 + _t1589*_t735 + _t1592 + _t1646*_t761 + _t189*_t789 + _t423*(-_t1469*_t1563 + (0.1e1 / 0.256e3)*_t152*_t249*_t277*_t87*_t88*_t89*_t94*_t95 + (0.5e1 / 0.512e3)*_t152*_t25*_t771*_t78*_t87*_t88*_t89*_t95 + (0.1e1 / 0.4096e4)*M_PI*_t152*_t269*_t270*_t75*_t771*_t95 - _t1552*_t583 - _t1558*_t249 - _t1560*_t1637 - _t1568*_t725 - _t1579*_t249 - _t1586 - _t1635*_t33*_t777 - _t1636*_t664 - _t1638*_t777 - _t1640*_t778 - _t1641*_t778 - _t1642*_t780 - _t1643*_t780 - _t1644*_t277 - _t1645*_t782 + (0.1e1 / 0.32e2)*_t20*_t21*_t24*_t249*_t26*_t277*_t3*_t63 + (0.1e1 / 0.64e2)*_t20*_t21*_t26*_t3*_t63*_t771*_t78 + (0.5e1 / 0.1024e4)*_t20*_t25*_t63*_t75*_t771*_t87*_t88*_t89 + (0.1e1 / 0.64e2)*_t21*_t26*_t3*_t33*_t75*_t771 + (0.3e1 / 0.4096e4)*M_PI*_t269*_t270*_t271*_t382*_t771*_t78 - _t64*(-_t1553*_t1635 - _t1556 + (0.1e1 / 0.64e2)*_t21*_t24*_t26*_t3*_t75*_t776)) + _t441*_t789 + _t761*_t927;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = _t1257*_t1587 + _t1295*_t806 + _t1312*_t282 + _t1322*_t793 + _t1340*_t282 + _t1371*_t746 + _t1463*_t793 + _t1495*_t282 + _t1543*_t741 + _t1608*_t1646 + _t1608*_t927 + _t1609 + _t189*_t802 + _t423*((0.5e1 / 0.1536e4)*_t100*_t152*_t25*_t277*_t78*_t87*_t88*_t89*_t95 + (0.1e1 / 0.12288e5)*M_PI*_t100*_t152*_t269*_t270*_t277*_t75*_t95 + (0.1e1 / 0.192e3)*_t100*_t20*_t21*_t26*_t277*_t3*_t63*_t78 + (0.5e1 / 0.3072e4)*_t100*_t20*_t25*_t277*_t63*_t75*_t87*_t88*_t89 + (0.1e1 / 0.192e3)*_t100*_t21*_t26*_t277*_t3*_t33*_t75 + (0.1e1 / 0.4096e4)*M_PI*_t100*_t269*_t270*_t271*_t277*_t382*_t78 - 0.3e1 / 0.4096e4*_t103*_t730 - _t1387*_t598 - _t1392*_t257 - _t1413*_t583 - _t1469*_t232 - _t1480*_t1598 - _t1496*_t611 + (0.1e1 / 0.768e3)*_t152*_t257*_t277*_t87*_t88*_t89*_t94*_t95 - _t1597*_t249 - _t1599*_t1648 - _t1602*_t249 - _t1607 - _t1644*_t799 - _t1645*_t801 - _t1649*_t799 + (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t257*_t26*_t277*_t3*_t63 - _t233*_t725 - _t257*_t727 - _t64*(-_t1593 - _t1594*_t1647) - _t656*_t743) + _t441*_t802 + _t720*_t735;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = _t1223*_t1617 + _t1295*_t304 + _t1312*_t806 + _t1322*_t304 + _t1463*_t304 + _t1495*_t806 + _t1508*_t1543 + _t1509*_t291 + _t1619*_t1646 + _t1619*_t927 + _t1620 + _t189*_t812 + _t423*(-_t1413*_t598 - _t1450*_t583 - _t1496*_t552 - _t1511*_t244 - _t1518*_t1614 + (0.1e1 / 0.768e3)*_t152*_t249*_t301*_t87*_t88*_t89*_t94*_t95 + (0.5e1 / 0.1536e4)*_t152*_t25*_t301*_t78*_t81*_t87*_t88*_t89*_t95 + (0.1e1 / 0.12288e5)*M_PI*_t152*_t269*_t270*_t301*_t75*_t81*_t95 - _t1597*_t257 - _t1602*_t257 - _t1613*_t729 - _t1615*_t1648 - _t1616 - _t1644*_t809 - _t1645*_t811 - _t1649*_t809 + (0.1e1 / 0.96e2)*_t20*_t21*_t24*_t249*_t26*_t3*_t301*_t63 + (0.1e1 / 0.192e3)*_t20*_t21*_t26*_t3*_t301*_t63*_t78*_t81 + (0.5e1 / 0.3072e4)*_t20*_t25*_t301*_t63*_t75*_t81*_t87*_t88*_t89 + (0.1e1 / 0.192e3)*_t21*_t26*_t3*_t301*_t33*_t75*_t81 - _t245*_t753 - _t249*_t705 - _t249*_t755 + (0.1e1 / 0.4096e4)*M_PI*_t269*_t270*_t271*_t301*_t382*_t78*_t81 - _t64*(-_t1610 - _t1612*_t1647) - _t707*_t743) + _t441*_t812 + _t721*_t746 + _t740*_t756;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _hc2[8] + _t1257*_t1631 + _t1312*_t1633 + _t1340*_t304 + _t1340*_t819 + _t1495*_t304 + _t1495*_t819 + _t1632*_t756 + _t1634 + _t1646*_t815 + _t189*_t828 + _t423*(-_t1511*_t1626 + (0.5e1 / 0.512e3)*_t152*_t25*_t78*_t822*_t87*_t88*_t89*_t95 + (0.1e1 / 0.256e3)*_t152*_t257*_t301*_t87*_t88*_t89*_t94*_t95 + (0.1e1 / 0.4096e4)*M_PI*_t152*_t269*_t270*_t75*_t822*_t95 - _t1621*_t598 - _t1624*_t257 - _t1625*_t1637 - _t1627*_t753 - _t1628*_t257 - _t1630 - _t1635*_t33*_t824 - _t1636*_t710 - _t1638*_t824 - _t1640*_t825 - _t1641*_t825 - _t1642*_t826 - _t1643*_t826 - _t1644*_t301 - _t1645*_t827 + (0.1e1 / 0.32e2)*_t20*_t21*_t24*_t257*_t26*_t3*_t301*_t63 + (0.1e1 / 0.64e2)*_t20*_t21*_t26*_t3*_t63*_t78*_t822 + (0.5e1 / 0.1024e4)*_t20*_t25*_t63*_t75*_t822*_t87*_t88*_t89 + (0.1e1 / 0.64e2)*_t21*_t26*_t3*_t33*_t75*_t822 + (0.3e1 / 0.4096e4)*M_PI*_t269*_t270*_t271*_t382*_t78*_t822 - _t64*(-_t1622*_t1635 - _t1623 + (0.1e1 / 0.64e2)*_t21*_t24*_t26*_t3*_t75*_t823)) + _t441*_t828 + _t815*_t927;
  const double d4F_dgaa4 = _hc1[4] + _t1353*_t1587 + _t1371*_t789 + _t1587*(_t1650*_t1651 + _t1653*_t640 + _t1654*_t664 - _t1655*_t278 - _t268*_t648) + _t1587*(_t1651*_t1656 + _t1657*_t640 + _t664*_t93 - _t765 - _t767) + _t1658*_t282 + _t168*(_t282 * _t282) + _t423*((0.9e1 / 0.4096e4)*M_PI*_t152*_t269*_t271*_t776*_t94 - _t1583*_t1667 - _t1654*_t771*_t95 - _t1663*_t1664 - _t1663*_t1666 - _t1663*_t1670 + (0.5e1 / 0.128e3)*_t1668*_t20*_t21*_t24*_t26*_t3*_t33 + (0.5e1 / 0.2048e4)*_t1668*_t63*_t87*_t88*_t89*_t94*_t95 - _t1671*_t771 - _t1672*_t382*_t771 + (0.3e1 / 0.256e3)*_t24*_t63*_t776*_t87*_t88*_t89*_t95 + (0.1e1 / 0.32768e5)*_t26*_t382*_t776*_t783*_t784*_t785*_t786) + _t740*((0.1e1 / 0.2048e4)*M_PI*_t152*_t269*_t270*_t271*_t771 - _t1653*_t777 - _t1659*_t663 - _t1660*_t778 - _t1661*_t780 - _t1662*_t782 + (0.1e1 / 0.32e2)*_t20*_t21*_t26*_t3*_t33*_t771 + (0.5e1 / 0.512e3)*_t25*_t63*_t771*_t87*_t88*_t89*_t95) + _t830*(_t98 * _t98 * _t98 * _t98);
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = _t104*_t761*_t830 + _t1543*_t282 + _t1543*_t768 + _t1587*(_t100*_t1650*_t21*_t26*_t3*_t33*_t81 - _t1504*_t1673 - 0.5e1 / 0.512e3*_t1669*_t289) + _t1658*_t291 + _t1674*_t282 + _t423*((0.9e1 / 0.8192e4)*M_PI*_t100*_t152*_t269*_t271*_t771*_t94 - _t100*_t1672*_t782 - _t100*_t1678*_t776 + (0.3e1 / 0.512e3)*_t100*_t24*_t63*_t771*_t87*_t88*_t89*_t95 + (0.1e1 / 0.65536e5)*_t100*_t26*_t382*_t771*_t783*_t784*_t785*_t786 - _t1605*_t1661 - _t1605*_t1671 - _t1605*_t1677 - 0.1e1 / 0.8192e4*_t1673*_t776 - _t1676*_t284*_t776) + _t720*_t789 + _t740*_t802 + _t740*((0.1e1 / 0.6144e4)*M_PI*_t100*_t152*_t269*_t270*_t271*_t277 + (0.1e1 / 0.96e2)*_t100*_t20*_t21*_t26*_t277*_t3*_t33 + (0.5e1 / 0.1536e4)*_t100*_t25*_t277*_t63*_t87*_t88*_t89*_t95 - _t1662*_t801 - _t1675*_t799 - 0.3e1 / 0.2048e4*_t651*_t797);
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = _t1353*_t1617 + _t1433*_t1587 + 0.2e1*_t1543*_t793 + _t1618*_t282 + _t1674*_t793 + _t261*_t294*_t830 + _t423*((0.3e1 / 0.8192e4)*M_PI*_t152*_t263*_t269*_t271*_t301*_t94 + (0.3e1 / 0.8192e4)*M_PI*_t152*_t269*_t271*_t277*_t296*_t94 - 0.1e1 / 0.384e3*_t1652*_t1679*_t27 - _t1661*_t1680 - 0.1e1 / 0.24576e5*_t1665*_t1679 - 0.5e1 / 0.6144e4*_t1669*_t1679 - _t1671*_t1680 - _t1672*_t263*_t810 + (0.1e1 / 0.512e3)*_t24*_t263*_t301*_t63*_t87*_t88*_t89*_t95 + (0.1e1 / 0.512e3)*_t24*_t277*_t296*_t63*_t87*_t88*_t89*_t95 + (0.1e1 / 0.196608e6)*_t26*_t263*_t301*_t382*_t783*_t784*_t785*_t786 + (0.1e1 / 0.196608e6)*_t26*_t277*_t296*_t382*_t783*_t784*_t785*_t786 - 0.13e2 / 0.8192e4*_t272*_t302*_t651) + _t721*_t802 + _t740*((0.1e1 / 0.6144e4)*M_PI*_t152*_t269*_t270*_t271*_t301*_t81 - _t1662*_t811 - _t1675*_t809 + (0.1e1 / 0.96e2)*_t20*_t21*_t26*_t3*_t301*_t33*_t81 + (0.5e1 / 0.1536e4)*_t25*_t301*_t63*_t81*_t87*_t88*_t89*_t95 - 0.3e1 / 0.2048e4*_t706*_t807);
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = _t1407*_t1631 + _t1543*_t304 + _t1543*_t819 + 0.3e1*_t1618*_t291 + _t1632*_t812 + _t423*((0.9e1 / 0.8192e4)*M_PI*_t152*_t269*_t271*_t81*_t822*_t94 - _t1611*_t1661 - _t1611*_t1671 - _t1611*_t1677 - _t1611*_t1682 - 0.1e1 / 0.8192e4*_t1665*_t1681 - _t1676*_t1681*_t27 - _t1678*_t1681 + (0.3e1 / 0.512e3)*_t24*_t63*_t81*_t822*_t87*_t88*_t89*_t95 + (0.1e1 / 0.65536e5)*_t26*_t382*_t783*_t784*_t785*_t786*_t81*_t822) + _t740*_t828 + _t815*_t830*_t98;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = _hc2[4] + (_t104 * _t104 * _t104 * _t104)*_t830 + _t1433*_t1617 + _t1617*(_t1650*_t1683 + _t1653*_t700 + _t1654*_t710 - _t1655*_t302 - _t299*_t648) + _t1617*(_t1656*_t1683 + _t1657*_t700 + _t710*_t93 - _t817 - _t818) + _t1618*_t819 + _t168*(_t304 * _t304) + _t423*((0.9e1 / 0.4096e4)*M_PI*_t152*_t269*_t271*_t823*_t94 - _t1629*_t1667 - _t1654*_t822*_t95 - _t1664*_t1684 - _t1666*_t1684 - _t1670*_t1684 - _t1671*_t822 - _t1682*_t822 + (0.5e1 / 0.128e3)*_t1685*_t20*_t21*_t24*_t26*_t3*_t33 + (0.5e1 / 0.2048e4)*_t1685*_t63*_t87*_t88*_t89*_t94*_t95 + (0.3e1 / 0.256e3)*_t24*_t63*_t823*_t87*_t88*_t89*_t95 + (0.1e1 / 0.32768e5)*_t26*_t382*_t783*_t784*_t785*_t786*_t823) + _t720*((0.1e1 / 0.2048e4)*M_PI*_t152*_t269*_t270*_t271*_t822 - _t1653*_t824 - _t1659*_t709 - _t1660*_t825 - _t1661*_t826 - _t1662*_t827 + (0.1e1 / 0.32e2)*_t20*_t21*_t26*_t3*_t33*_t822 + (0.5e1 / 0.512e3)*_t25*_t63*_t822*_t87*_t88*_t89*_t95) + _t721*_t828;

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
