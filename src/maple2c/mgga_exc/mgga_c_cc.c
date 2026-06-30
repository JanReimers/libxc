/*
  Generated from python/mgga_exc/mgga_c_cc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cc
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

static inline void cc_one_minus_z(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = _t1 + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = _t3*ts0;
  const double _t5 = 0.1e1 / 0.2e1 - _t1;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = 0.8e1*_t6;
  const double _t8 = 0.8e1*_t4 + _t7*ts1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (xt * xt);
  const double _t11 = -_t10 + _t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t6*ts1;
  const double _t13 = (0.1e1 / (_t8 * _t8));
  const double _t14 = _t13*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (_t5 * _t5 * _t5 * POW_1_3(_t5));
  const double _t16 = 0.128e3*_t13;
  const double _t17 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t18 = -0.128e3*_t10 + 0.1024e4*_t12 + 0.1024e4*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = pow(_t5, 0.5e1);
  const double _t20 = 0.3072e4*_t17;
  const double _t21 = 0.3072e4*_t10 - 0.24576e5*_t12 - 0.24576e5*_t4;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t23 = _t19*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = (_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t25 = 0.98304e5*_t22;
  const double _t26 = pow(_t8, -0.5e1);
  const double _t27 = -0.98304e5*_t10 + 0.786432e6*_t12 + 0.786432e6*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = 0.8e1*_t3;
  const double _t29 = _t11*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t15*_t17;
  const double _t31 = _t21*_t22;
  const double _t32 = _t15*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = (_t2 * _t2 * _t2 * POW_1_3(_t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t33*_t6;
  const double _t35 = pow(_t2, 0.5e1);
  const double _t36 = _t22*_t35;
  const double _t37 = 0.3072e4*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 0.2e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = 0.16e2*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.256e3*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = 0.6144e4*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _t13*_t3;
  const double _t44 = 0.16e2*_t43;
  const double _t45 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t3*_t45;
  const double _t47 = 0.256e3*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _t22*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t17*_t33;
  const double _t50 = 0.256e3*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t22*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t53 = _t52*ts0;
  const double _t54 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t55 = (0.20e2 / 0.3e1)*_t54;
  const double _t56 = (0.20e2 / 0.3e1)*_t53 - _t55*ts1;
  const double _t57 = -_t56;
  const double _t58 = _t13*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = 0.2e1*_t14;
  const double _t60 = _t13*_t54;
  const double _t61 = _t11*_t57;
  const double _t62 = 0.16e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = (_t5 * _t5 * POW_1_3(_t5));
  const double _t64 = (0.640e3 / 0.3e1)*_t13;
  const double _t65 = _t54*ts1;
  const double _t66 = (0.2560e4 / 0.3e1)*_t53 - 0.2560e4 / 0.3e1*_t65;
  const double _t67 = (0.5120e4 / 0.3e1)*_t53 - 0.5120e4 / 0.3e1*_t65;
  const double _t68 = _t17*_t63;
  const double _t69 = _t15*_t22;
  const double _t70 = 0.384e3*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (_t5 * _t5 * _t5 * _t5);
  const double _t72 = -0.61440e5*_t53 + 0.61440e5*_t54*ts1;
  const double _t73 = -0.20480e5*_t53 + 0.20480e5*_t54*ts1;
  const double _t74 = _t11*_t26;
  const double _t75 = 0.12288e5*_t57*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _t13*_t28;
  const double _t77 = (0.20e2 / 0.3e1)*_t52;
  const double _t78 = _t17*_t3;
  const double _t79 = _t57*_t78;
  const double _t80 = 0.16e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = -0.320e3 / 0.3e1*_t10 + (0.2560e4 / 0.3e1)*_t12 + (0.2560e4 / 0.3e1)*_t4;
  const double _t82 = _t54*_t78;
  const double _t83 = _t45*_t52;
  const double _t84 = _t22*_t6;
  const double _t85 = _t3*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = -0.5120e4*_t10 + 0.40960e5*_t12 + 0.40960e5*_t4;
  const double _t87 = _t22*_t63;
  const double _t88 = -0.2560e4*_t10 + 0.20480e5*_t12 + 0.20480e5*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = (_t2 * _t2 * POW_1_3(_t2));
  const double _t90 = 0.128e3*_t49;
  const double _t91 = _t17*_t89;
  const double _t92 = _t22*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = (_t2 * _t2 * _t2 * _t2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t11*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = 0.2e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = (0.40e2 / 0.3e1)*_t60;
  const double _t97 = 0.32e2*_t45;
  const double _t98 = _t57*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = 0.768e3*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = (0.40e2 / 0.3e1)*_t52;
  const double _t101 = _t100*_t13;
  const double _t102 = 0.32e2*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = 0.768e3*_t3;
  const double _t104 = 0.768e3*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = (0.1e1 / (POW_1_3(_t2)));
  const double _t106 = _t105*ts0;
  const double _t107 = (0.1e1 / (POW_1_3(_t5)));
  const double _t108 = (0.20e2 / 0.9e1)*_t107;
  const double _t109 = (0.20e2 / 0.9e1)*_t106 + _t108*ts1;
  const double _t110 = -_t109;
  const double _t111 = _t110*_t13;
  const double _t112 = _t11*_t17;
  const double _t113 = -0.40e2 / 0.3e1*_t53 + (0.40e2 / 0.3e1)*_t54*ts1;
  const double _t114 = _t113*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = 0.2e1*_t60;
  const double _t116 = _t107*ts1;
  const double _t117 = (_t56 * _t56);
  const double _t118 = _t107*_t13;
  const double _t119 = _t114*_t17;
  const double _t120 = _t112*_t113;
  const double _t121 = _t112*_t57;
  const double _t122 = (0.40e2 / 0.3e1)*_t54;
  const double _t123 = _t11*_t110;
  const double _t124 = _t11*_t84;
  const double _t125 = (_t5 * POW_1_3(_t5));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = (0.2240e4 / 0.9e1)*_t13;
  const double _t127 = (0.12800e5 / 0.9e1)*_t53 - 0.12800e5 / 0.9e1*_t54*ts1;
  const double _t128 = -_t127;
  const double _t129 = (0.2560e4 / 0.9e1)*_t106 + (0.2560e4 / 0.9e1)*_t116;
  const double _t130 = (0.5120e4 / 0.9e1)*_t106 + (0.5120e4 / 0.9e1)*_t116;
  const double _t131 = 0.384e3*_t69;
  const double _t132 = _t11*_t87;
  const double _t133 = 0.320e3*_t113;
  const double _t134 = 0.640e3*_t57;
  const double _t135 = _t114*_t74;
  const double _t136 = 0.768e3*_t135;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _t110*_t78;
  const double _t138 = _t114*_t94;
  const double _t139 = 0.24e2*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t140 = (0.6400e4 / 0.3e1)*_t53 - 0.6400e4 / 0.3e1*_t65;
  const double _t141 = (0.6400e4 / 0.9e1)*_t53 - 0.6400e4 / 0.9e1*_t65;
  const double _t142 = _t117*_t84;
  const double _t143 = -0.320e3 / 0.9e1*_t10 + (0.2560e4 / 0.9e1)*_t12 + (0.2560e4 / 0.9e1)*_t4;
  const double _t144 = _t17*_t54;
  const double _t145 = 0.384e3*_t85;
  const double _t146 = _t3*_t54;
  const double _t147 = 0.160e3*_t113;
  const double _t148 = _t57*_t94;
  const double _t149 = _t61*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = (_t2 * POW_1_3(_t2));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = 0.384e3*_t92;
  const double _t152 = _t56*_t57;
  const double _t153 = _t89*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = 0.2e1*_t111;
  const double _t155 = 0.2e1*_t119;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = (0.40e2 / 0.9e1)*xt;
  const double _t157 = _t113*xt;
  const double _t158 = (0.80e2 / 0.3e1)*_t98;
  const double _t159 = _t110*xt;
  const double _t160 = 0.48e2*_t84;
  const double _t161 = _t114*xt;
  const double _t162 = _t105*_t13;
  const double _t163 = _t17*_t52;
  const double _t164 = _t22*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.1e1 / (_t150));
  const double _t166 = _t165*ts0;
  const double _t167 = (0.1e1 / (_t125));
  const double _t168 = (0.10e2 / 0.27e2)*_t166 - 0.10e2 / 0.27e2*_t167*ts1;
  const double _t169 = -_t168;
  const double _t170 = 0.3e1*_t56;
  const double _t171 = -0.40e2 / 0.9e1*_t106 - 0.40e2 / 0.9e1*_t116;
  const double _t172 = -0.20e2*_t53 + 0.20e2*_t54*ts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _t167*ts1;
  const double _t174 = 0.20e2*_t144;
  const double _t175 = _t113*_t56;
  const double _t176 = _t171*_t57;
  const double _t177 = _t17*_t176;
  const double _t178 = _t110*_t113;
  const double _t179 = 0.48e2*_t45;
  const double _t180 = _t110*_t56;
  const double _t181 = (0.40e2 / 0.9e1)*_t107;
  const double _t182 = _t112*_t171;
  const double _t183 = (0.80e2 / 0.3e1)*_t110*_t112;
  const double _t184 = _t114*_t172*_t22;
  const double _t185 = _t172*_t94;
  const double _t186 = _t113*_t185;
  const double _t187 = _t148*_t172;
  const double _t188 = _t135*_t172;
  const double _t189 = 0.32e2*_t188;
  const double _t190 = 0.20e2*_t52;
  const double _t191 = (0.40e2 / 0.9e1)*_t105;
  const double _t192 = _t13*_t168;
  const double _t193 = 0.2e1*xt;
  const double _t194 = _t113*_t17;
  const double _t195 = (0.20e2 / 0.81e2)*ts0/_t89 + (0.20e2 / 0.81e2)*ts1/_t63;
  const double _t196 = 0.4e1*_t56;
  const double _t197 = 0.6e1*_t109;
#endif

  const double f = _t11*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t14*(0.8e1*_t10 - 0.64e2*_t12 - 0.64e2*_t4) + _t7*_t9;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = -_t15*_t16 + _t15*_t17*_t18;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t19*_t20 + _t21*_t23;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = -_t24*_t25 + _t24*_t26*_t27;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_t28*_t29 + _t28*_t9;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = -0.128e3*_t14*_t3 + _t17*_t18*_t3*_t6;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0.3072e4*_t3*_t30 + _t31*_t32;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _t19*_t26*_t27*_t3 - 0.98304e5*_t23*_t3;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0.128e3*_t11*_t17*_t33 - _t16*_t33;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t20*_t34 + _t31*_t34;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = -_t15*_t25*_t33 + _t15*_t26*_t27*_t33;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = -_t11*_t37 + _t20*_t35;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = -_t25*_t35*_t6 + _t26*_t27*_t35*_t6;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0.98304e5*_t11*_t26*_t38 - _t25*_t38;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t39*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t40*xt;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = -_t41*xt;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _t23*_t42;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t44*xt;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = -_t47*xt;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _t42*_t48;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = -_t50*xt;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _t42*_t51;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _t36*_t42;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t39;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t40;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = -_t41;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _t44;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = -_t47;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = -_t50;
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
  const double df_dz = _t11*_t58 + _t56*_t9;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_t55*_t9 + _t59*(-0.160e3 / 0.3e1*_t53 + (0.160e3 / 0.3e1)*_t54*ts1) + _t60*(-0.20e2 / 0.3e1*_t10 + (0.160e3 / 0.3e1)*_t12 + (0.160e3 / 0.3e1)*_t4) - _t61*_t62;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t30*_t66 + _t30*_t67 + _t63*_t64 + _t68*((0.640e3 / 0.3e1)*_t10 - 0.5120e4 / 0.3e1*_t12 - 0.5120e4 / 0.3e1*_t4) + _t69*_t70;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = -0.7680e4*_t17*_t71 - _t19*_t75 + _t22*_t71*(-0.7680e4*_t10 + 0.61440e5*_t12 + 0.61440e5*_t4) + _t23*_t72 + _t23*_t73;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = 0.8e1*_t13*_t3*_t57 - _t29*_t77 + (0.20e2 / 0.3e1)*_t52*_t9 - _t56*_t76 - _t79*_t80;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = -0.320e3 / 0.3e1*_t14*_t52 + (0.320e3 / 0.3e1)*_t43*_t54 + _t46*_t66 + _t46*_t67 + _t70*_t85 - _t81*_t82 + _t81*_t83;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = -0.5120e4*_t3*_t68 + _t3*_t86*_t87 + 0.2560e4*_t30*_t52 - _t32*_t75 + _t48*_t72 + _t48*_t73 - _t52*_t69*_t88;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = (0.640e3 / 0.3e1)*_t11*_t91 - _t50*_t57 + _t56*_t90 - _t64*_t89 + _t70*_t92;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = -_t34*_t75 + 0.5120e4*_t45*_t89 - 0.2560e4*_t49*_t54 + _t51*_t72 + _t51*_t73 + _t54*_t88*_t92 - _t84*_t86*_t89;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = 0.7680e4*_t17*_t93 + 0.9216e4*_t22*_t35*_t57 - _t35*_t75 - _t37*_t56 - 0.7680e4*_t93*_t94;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t95*xt;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = -_t96*xt + _t97*_t98;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = (0.1280e4 / 0.3e1)*_t17*_t63*xt - _t98*_t99;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _t101*xt + _t102*xt;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = -_t103*_t84*_t98 + (0.640e3 / 0.3e1)*_t17*_t3*_t54*xt - 0.640e3 / 0.3e1*_t83*xt;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = -_t104*_t98 - 0.1280e4 / 0.3e1*_t91*xt;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = -_t95;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _t45*(-0.640e3 / 0.3e1*_t53 + (0.640e3 / 0.3e1)*_t54*ts1) - _t96;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _t101 + _t102;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t109*_t9 + _t11*_t111 + _t112*_t114 + _t56*_t95;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t108*_t9 - 0.24e2*_t114*_t124 + _t115*((0.800e3 / 0.9e1)*_t53 - 0.800e3 / 0.9e1*_t65) + _t117*_t97 + _t118*((0.20e2 / 0.9e1)*_t10 - 0.160e3 / 0.9e1*_t12 - 0.160e3 / 0.9e1*_t4) + _t119*_t7 + _t120*_t55 + _t121*_t122 - _t123*_t62 + _t59*(-0.160e3 / 0.9e1*_t106 - 0.160e3 / 0.9e1*_t116);
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = -_t114*_t131 - _t117*_t99 + _t123*_t131 - _t125*_t126 + _t125*_t17*(-0.2240e4 / 0.9e1*_t10 + (0.17920e5 / 0.9e1)*_t12 + (0.17920e5 / 0.9e1)*_t4) + _t128*_t68 + _t129*_t30 + _t130*_t30 - _t132*_t133 - _t132*_t134 + _t136*_t15 + _t68*(-0.12800e5 / 0.3e1*_t53 + (0.12800e5 / 0.3e1)*_t54*ts1) + _t68*(-0.25600e5 / 0.9e1*_t53 + (0.25600e5 / 0.9e1)*_t54*ts1);
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = -_t100*_t121 - _t101*_t56 - _t102*_t56 - 0.20e2 / 0.9e1*_t105*_t29 + (0.20e2 / 0.9e1)*_t105*_t9 - _t109*_t76 + 0.8e1*_t110*_t13*_t3 + 0.8e1*_t113*_t17*_t3*_t57 - _t120*_t77 + (0.40e2 / 0.3e1)*_t13*_t52*_t57 - _t137*_t80 - _t138*_t139;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _t103*_t135*_t6 - _t103*_t142 - 0.320e3 / 0.9e1*_t105*_t14 + _t105*_t143*_t45 + _t107*_t143*_t78 - 0.320e3 / 0.9e1*_t107*_t43 - _t114*_t145 + _t123*_t145 + _t124*_t147*_t52 + _t127*_t83 + _t128*_t82 + _t129*_t46 + _t130*_t46 - _t140*_t82 + _t140*_t83 - _t141*_t82 + _t141*_t83 + _t144*_t52*((0.1600e4 / 0.9e1)*_t10 - 0.12800e5 / 0.9e1*_t12 - 0.12800e5 / 0.9e1*_t4) - _t146*_t147*_t94 - 0.320e3*_t146*_t148 + 0.320e3*_t149*_t52 + (0.1600e4 / 0.9e1)*_t52*_t60;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _t104*_t152 + _t109*_t90 - _t110*_t50 + (0.2240e4 / 0.9e1)*_t112*_t150 - 0.320e3 / 0.3e1*_t113*_t91 - _t114*_t151 + _t123*_t151 - _t126*_t150 + _t133*_t153 + _t134*_t153 - _t134*_t91 + _t136*_t33 + (0.1280e4 / 0.3e1)*_t56*_t91;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t154*xt - _t155*xt;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _t118*_t156 - 0.40e2 / 0.3e1*_t144*_t157 - _t144*_t158 + _t159*_t97 + _t160*_t161;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _t100*_t157*_t17 + 0.32e2*_t137*xt + _t156*_t162 + _t158*_t163 + 0.48e2*_t161*_t164;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = -_t154 - _t155;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_t109*_t58 + 0.2e1*_t110*_t120 + _t111*_t170 + _t119*_t170 + _t121*_t171 + _t138*_t172 + _t168*_t29 + _t169*_t9;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = -_t109*_t179*_t57 - _t11*_t168*_t62 - _t113*_t123*_t160 - _t114*_t174 + _t115*((0.400e3 / 0.9e1)*_t106 + (0.400e3 / 0.9e1)*_t116) - 0.40e2*_t117*_t144 + 0.2e1*_t118*(-0.400e3 / 0.9e1*_t53 + (0.400e3 / 0.9e1)*_t54*ts1) - _t120*_t181 - _t121*_t181 + _t122*_t187 + _t13*_t167*((0.10e2 / 0.27e2)*_t10 - 0.80e2 / 0.27e2*_t12 - 0.80e2 / 0.27e2*_t4) + 0.20e2*_t138*_t54 + _t142*(-0.960e3*_t53 + 0.960e3*_t54*ts1) - 0.24e2*_t149*_t171 + (0.10e2 / 0.27e2)*_t167*_t9 + _t174*_t175 + _t177*_t7 + _t178*_t62 - _t179*_t180 + _t182*_t55 + _t183*_t54 + _t184*_t7 + _t186*_t55 - _t189*_t6 + _t59*((0.80e2 / 0.27e2)*_t166 - 0.80e2 / 0.27e2*_t173);
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = -_t100*_t187 + (0.20e2 / 0.3e1)*_t105*_t13*_t57 - _t109*_t13*_t190 - 0.48e2*_t109*_t79 + (0.10e2 / 0.27e2)*_t11*_t13*_t165 + 0.16e2*_t110*_t113*_t17*_t3 + 0.20e2*_t110*_t13*_t52 + 0.20e2*_t113*_t17*_t52*_t57 + 0.8e1*_t113*_t172*_t22*_t3*_t57 - 0.72e2*_t114*_t164*_t56 - _t120*_t191 - _t121*_t191 + 0.8e1*_t13*_t168*_t3 - 0.48e2*_t137*_t56 - _t138*_t190 - _t139*_t176*_t94 - 0.40e2*_t152*_t163 - 0.20e2 / 0.3e1*_t162*_t56 - 0.10e2 / 0.27e2*_t165*_t9 - _t168*_t78*_t80 - _t169*_t76 + 0.8e1*_t17*_t171*_t3*_t57 - _t17*_t175*_t190 - 0.48e2*_t178*_t3*_t94 - _t182*_t77 - _t183*_t52 - _t186*_t77 - _t189*_t3;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = -0.4e1*_t159*_t194 - _t177*_t193 - _t184*_t193 - _t192*_t193;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = 0.3e1*_t110*_t182 + _t111*_t197 + _t119*_t197 + 0.3e1*_t120*_t168 + _t121*((0.20e2 / 0.27e2)*_t166 - 0.20e2 / 0.27e2*_t173) + _t138*(-0.20e2 / 0.3e1*_t106 - 0.20e2 / 0.3e1*_t116) + 0.4e1*_t169*_t58 + 0.2e1*_t176*_t185 + _t177*_t196 + 0.3e1*_t178*_t185 + 0.8e1*_t180*_t194 + _t184*_t196 + _t188*(-0.80e2 / 0.3e1*_t53 + (0.80e2 / 0.3e1)*_t54*ts1) + _t192*_t196 - _t195*_t29 + _t195*_t9;
  out[69] = d4f_dz4;
#endif
}

static inline void f_cc(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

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
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];

  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t2, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t2;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t1/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t3/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*_hc0[2]*_t5*_t6/(na * POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[2]*_t5*_t6/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[3]/(M_PI*(na * na * na));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double _t5 = _hc0[1]*_t3;
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / (_t2 * _t2));
  double _hc0[70];
  cc_one_minus_z(p, _t3, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);
  double _hc1[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2)), _t3, _hc1);

  const double zk = _hc1[0]*(_hc0[0]*(_t1 * _t1)*_t4 + 0.4e1*_t4*na*nb);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t10 = (0.1e1 / (_t2 * _t2));
  const double _t11 = 0.4e1*_t10;
  const double _t12 = _t11*nb;
  const double _t13 = (_t1 * _t1);
  const double _t18 = _t1*_t10;
  const double _t19 = -_t18 + _t3;
  const double _t21 = 0.2e1*na - 0.2e1*nb;
  const double _t24 = _t10*_t13;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = -_t18 - _t3;
  double _hc0[70];
  cc_one_minus_z(p, _t4, _t5*_t6, _t7*ta, _t8*tb, _hc0);
  double _hc1[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t9/POW_1_3(_t2), _t4, _hc1);
  const double _t14 = _hc0[0]*_t10;
  const double _t15 = _t12*na + _t13*_t14;
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = -0.1e1 / 0.6e1*_hc1[5]*_t5*_t9;
  const double _t20 = _t15*_t2;
  const double _t22 = _hc0[15]/(_t2 * _t2 * POW_1_3(_t2));
  const double _t23 = (0.4e1 / 0.3e1)*_t22*_t6;
  const double _t26 = -0.2e1*_hc0[0]*_t13*_t25 - 0.8e1*_t25*na*nb;
  const double _t27 = _hc1[0]*_t2;
  const double _t29 = _hc1[0]*_t13;
  const double _t30 = _t22*_t29/_t6;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = _t29*_t3;

  const double zk = _t16;
  const double dF_dna = _t16 + _t20*(_hc1[1]*_t19 + _t17) + _t27*(_t12 + _t14*_t21 + _t24*(_hc0[35]*_t19 - 0.5e1 / 0.3e1*_hc0[5]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t23) + _t26);
  const double dF_dnb = _t16 + _t20*(_hc1[1]*_t28 + _t17) + _t27*(_t11*na - _t14*_t21 + _t24*(-0.5e1 / 0.3e1*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[35]*_t28 - _t23) + _t26);
  const double dF_dgaa = _t31;
  const double dF_dgab = _t30;
  const double dF_dgbb = _t31;
  const double dF_dta = _hc0[5]*_t32*_t7;
  const double dF_dtb = _hc0[1]*_t32*_t8;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*ta;
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = _t10*tb;
  const double _t12 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t13 = (0.1e1 / (_t2 * _t2));
  const double _t14 = 0.4e1*_t13;
  const double _t15 = _t14*nb;
  const double _t16 = (_t1 * _t1);
  const double _t21 = (0.1e1 / 0.6e1)*_t5;
  const double _t23 = _t1*_t13;
  const double _t24 = -_t23 + _t3;
  const double _t27 = 0.2e1*na - 0.2e1*nb;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t33 = (0.4e1 / 0.3e1)*_t32;
  const double _t36 = _t13*_t16;
  const double _t37 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t38 = _t37*nb;
  const double _t39 = 0.8e1*_t38;
  const double _t40 = 0.2e1*_t37;
  const double _t45 = -_t23 - _t3;
  const double _t48 = -_t27;
  const double _t49 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t50 = (0.5e1 / 0.3e1)*_t49;
  const double _t55 = (0.1e1 / (_t7));
  const double _t66 = 0.2e1*_t13;
  const double _t67 = _t1*_t40;
  const double _t68 = -_t66 + _t67;
  const double _t69 = _t12*_t21;
  const double _t73 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t75 = _t29*ta;
  const double _t76 = _t33*_t7;
  const double _t81 = 0.4e1*_t37;
  const double _t85 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t91 = _t37*na;
  const double _t94 = _t50*tb;
  const double _t99 = _t66 + _t67;
  const double _t110 = _t5*_t55;
  const double _t111 = (0.5e1 / 0.6e1)*_t110;
  const double _t112 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t125 = _t13*_t27;
  const double _t134 = _t13*_t48;
  const double _t137 = (0.1e1 / (_t6));
  double _hc0[70];
  cc_one_minus_z(p, _t4, _t5*_t7, _t9, _t11, _hc0);
  double _hc1[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t12/POW_1_3(_t2), _t4, _hc1);
  double _hc2[70];
  cc_one_minus_z(p, _t4, 0, _t9, _t11, _hc2);
  const double _t17 = _hc0[0]*_t13;
  const double _t18 = _t15*na + _t16*_t17;
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = _hc1[5]*_t12;
  const double _t22 = -_t20*_t21;
  const double _t25 = _hc1[1]*_t24 + _t22;
  const double _t26 = _t18*_t25;
  const double _t30 = _hc0[5]*_t29;
  const double _t31 = _hc0[15]*_t7;
  const double _t34 = _t31*_t33;
  const double _t35 = _hc0[35]*_t24 - _t30*ta - _t34;
  const double _t41 = _hc0[0]*_t16;
  const double _t42 = -_t39*na - _t40*_t41;
  const double _t43 = _t15 + _t17*_t27 + _t35*_t36 + _t42;
  const double _t44 = _hc1[0]*_t43;
  const double _t46 = _hc1[1]*_t45 + _t22;
  const double _t47 = _t18*_t46;
  const double _t51 = _hc0[1]*_t50;
  const double _t52 = _hc0[35]*_t45 - _t34 - _t51*tb;
  const double _t53 = _t14*na + _t17*_t48 + _t36*_t52 + _t42;
  const double _t54 = _hc1[0]*_t53;
  const double _t56 = _hc0[15]*_t55;
  const double _t57 = _t32*_t56;
  const double _t58 = _hc1[0]*_t16;
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / 0.2e1)*_t59;
  const double _t61 = _hc0[5]*_t8;
  const double _t62 = _t3*_t58;
  const double _t63 = _hc0[1]*_t10;
  const double _t64 = _t2*_t25;
  const double _t65 = (0.2e1 / 0.9e1)*_t20*_t32;
  const double _t70 = -_hc1[9]*_t69;
  const double _t71 = -_hc1[6]*_t69;
  const double _t72 = _t18*_t2;
  const double _t74 = (0.28e2 / 0.9e1)*_t31*_t73;
  const double _t77 = _hc0[19]*_t76;
  const double _t78 = _hc0[19]*_t75;
  const double _t79 = _hc2[25]*_t76;
  const double _t80 = _hc0[45]*_t76;
  const double _t82 = _hc0[0]*_t27;
  const double _t83 = _t16*_t35;
  const double _t84 = _hc0[0]*_t66;
  const double _t86 = 0.6e1*_t41*_t85 + _t84 + 0.24e2*_t85*na*nb;
  const double _t87 = _hc1[0]*_t2;
  const double _t88 = _t2*_t46;
  const double _t89 = _hc1[2]*_t45 + _t71;
  const double _t90 = _t65 - _t69*(_hc1[6]*_t45 + _t70);
  const double _t92 = _hc0[0]*_t48;
  const double _t93 = _t16*_t52;
  const double _t95 = -_hc0[36]*_t94 + _hc0[55]*_t45 - _t80;
  const double _t96 = _hc0[6]*_t94;
  const double _t97 = _hc0[16]*_t94;
  const double _t98 = _t74 - _t76*(_hc0[45]*_t45 - _t79 - _t97);
  const double _t100 = _hc0[16]*_t76;
  const double _t101 = _t16*_t56;
  const double _t102 = _hc1[0]*_t101*_t73;
  const double _t103 = (0.1e1 / 0.2e1)*_t102;
  const double _t104 = _t16*_t57;
  const double _t105 = _t104*_t25;
  const double _t106 = _t101/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t107 = -_t106;
  const double _t108 = _t56*_t73;
  const double _t109 = _t108*_t27;
  const double _t113 = _hc2[25]*_t112;
  const double _t114 = (0.2e1 / 0.3e1)*_t113 + (0.2e1 / 0.3e1)*_t57;
  const double _t115 = _t103 + (0.1e1 / 0.2e1)*_t105 + _t87*(_t107 + (0.1e1 / 0.2e1)*_t109 + _t36*(-_hc0[19]*_t111*_t28*ta + (0.1e1 / 0.2e1)*_hc0[45]*_t24*_t5*_t55 - _t114));
  const double _t116 = -0.2e1*_t106;
  const double _t117 = (0.4e1 / 0.3e1)*_t113 + _t33*_t56;
  const double _t118 = _t104*_t46;
  const double _t119 = _t108*_t48;
  const double _t120 = _t103 + (0.1e1 / 0.2e1)*_t118 + _t87*(_t107 + (0.1e1 / 0.2e1)*_t119 + _t36*(-_hc0[16]*_t111*_t49*tb + (0.1e1 / 0.2e1)*_hc0[45]*_t45*_t5*_t55 - _t114));
  const double _t121 = _hc1[0]*_t36;
  const double _t122 = _t121*_t61;
  const double _t123 = _t16*_t61;
  const double _t124 = _t25*_t3;
  const double _t126 = -_t123*_t40;
  const double _t127 = _t77*_t8;
  const double _t128 = _t121*_t63;
  const double _t129 = _t16*_t63;
  const double _t130 = -_t129*_t40;
  const double _t131 = _hc0[6]*_t10;
  const double _t132 = _t10*_t100;
  const double _t133 = _t3*_t46;
  const double _t135 = _t32*_t58;
  const double _t136 = _hc0[15]*_t135/pow(_t6, 0.3e1 / 0.2e1);
  const double _t138 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t112*_t137*_t16 - 0.1e1 / 0.4e1*_t136;
  const double _t139 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[25]*_t112*_t137*_t16 - 0.1e1 / 0.2e1*_t136;
  const double _t140 = _t135*_t55;
  const double _t141 = _hc0[19]*_t140*_t8;
  const double _t142 = (0.1e1 / 0.2e1)*_t141;
  const double _t143 = _hc0[16]*_t10*_t140;
  const double _t144 = (0.1e1 / 0.2e1)*_t143;

  const double zk = _t19;
  const double dF_dna = _t19 + _t2*_t26 + _t2*_t44;
  const double dF_dnb = _t19 + _t2*_t47 + _t2*_t54;
  const double dF_dgaa = _t60;
  const double dF_dgab = _t59;
  const double dF_dgbb = _t60;
  const double dF_dta = _t61*_t62;
  const double dF_dtb = _t62*_t63;
  const double d2F_dna2 = 0.2e1*_t26 + 0.2e1*_t43*_t64 + 0.2e1*_t44 + _t72*(_hc1[1]*_t68 + _t24*(_hc1[2]*_t24 + _t71) + _t65 - _t69*(_hc1[6]*_t24 + _t70)) + _t87*(_t27*_t35*_t66 + _t36*(_hc0[35]*_t68 + (0.40e2 / 0.9e1)*_hc0[5]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t24*(-_hc0[39]*_t75 + _hc0[55]*_t24 - _t80) + _t74 - _t75*(_hc0[39]*_t24 - _hc0[9]*_t75 - _t77) - _t76*(_hc0[45]*_t24 - _t78 - _t79)) - 0.16e2*_t38 - _t81*_t82 - _t81*_t83 + _t86);
  const double d2F_dna_dnb = _t26 + _t43*_t88 + _t44 + _t47 + _t53*_t64 + _t54 + _t72*(_hc1[1]*_t67 + _t24*_t89 + _t90) + _t87*(0.6e1*_hc0[0]*_t16*_t85 + _t13*_t16*(_hc0[35]*_t67 + _t24*_t95 - _t75*(_hc0[39]*_t45 - _t77 - _t96) + _t98) + _t13*_t27*_t52 + _t13*_t35*_t48 + 0.4e1*_t13 - _t39 - _t40*_t82 - _t40*_t83 - _t40*_t92 - _t40*_t93 - _t84 + 0.24e2*_t85*na*nb - 0.8e1*_t91);
  const double d2F_dnb2 = 0.2e1*_t47 + 0.2e1*_t53*_t88 + 0.2e1*_t54 + _t72*(_hc1[1]*_t99 + _t45*_t89 + _t90) + _t87*(_t36*((0.40e2 / 0.9e1)*_hc0[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[35]*_t99 + _t45*_t95 - _t94*(-_hc0[2]*_t94 + _hc0[36]*_t45 - _t100) + _t98) + _t48*_t52*_t66 - _t81*_t92 - _t81*_t93 + _t86 - 0.16e2*_t91);
  const double d2F_dna_dgaa = _t115;
  const double d2F_dna_dgab = _t102 + _t105 + _t87*(_t109 + _t116 + _t36*(_hc0[45]*_t24*_t5*_t55 - _t110*_t78 - _t117));
  const double d2F_dna_dgbb = _t115;
  const double d2F_dnb_dgaa = _t120;
  const double d2F_dnb_dgab = _t102 + _t118 + _t87*(_t116 + _t119 + _t36*(_hc0[45]*_t45*_t5*_t55 - _t110*_t97 - _t117));
  const double d2F_dnb_dgbb = _t120;
  const double d2F_dna_dta = _t122 + _t123*_t124 + _t87*(_t125*_t61 + _t126 + _t36*(_hc0[39]*_t24*_t8 - 0.5e1 / 0.3e1*_hc0[9]*ta/(na * na * na * na * POW_1_3(na)) - _t127 - _t30));
  const double d2F_dna_dtb = _t124*_t129 + _t128 + _t87*(_t125*_t63 + _t130 + _t36*(_hc0[36]*_t10*_t24 - _t131*_t75 - _t132));
  const double d2F_dnb_dta = _t122 + _t123*_t133 + _t87*(_t126 + _t134*_t61 + _t36*(_hc0[39]*_t45*_t8 - _t127 - _t8*_t96));
  const double d2F_dnb_dtb = _t128 + _t129*_t133 + _t87*(_t130 + _t134*_t63 + _t36*(-0.5e1 / 0.3e1*_hc0[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) + _hc0[36]*_t10*_t45 - _t132 - _t51));
  const double d2F_dgaa2 = _t138;
  const double d2F_dgaa_dgab = _t139;
  const double d2F_dgaa_dgbb = _t138;
  const double d2F_dgab2 = _hc1[0]*_hc2[25]*_t112*_t137*_t16 - _t136;
  const double d2F_dgab_dgbb = _t139;
  const double d2F_dgbb2 = _t138;
  const double d2F_dgaa_dta = _t142;
  const double d2F_dgaa_dtb = _t144;
  const double d2F_dgab_dta = _t141;
  const double d2F_dgab_dtb = _t143;
  const double d2F_dgbb_dta = _t142;
  const double d2F_dgbb_dtb = _t144;
  const double d2F_dta2 = _hc0[9]*_t62/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t131*_t62*_t8;
  const double d2F_dtb2 = _hc0[2]*_t62/(nb * nb * nb * POW_1_3(nb));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*ta;
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = _t10*tb;
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t16 = 0.4e1*_t15;
  const double _t17 = _t16*nb;
  const double _t18 = (_t1 * _t1);
  const double _t23 = (0.1e1 / 0.6e1)*_t5;
  const double _t25 = _t1*_t15;
  const double _t26 = -_t25 + _t3;
  const double _t29 = 0.2e1*na - 0.2e1*nb;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t33 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t35 = (0.4e1 / 0.3e1)*_t7;
  const double _t38 = _t15*_t18;
  const double _t39 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t40 = 0.8e1*_t39;
  const double _t41 = _t40*na;
  const double _t42 = 0.2e1*_t39;
  const double _t47 = -_t25 - _t3;
  const double _t50 = -_t29;
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t52 = (0.5e1 / 0.3e1)*_t51;
  const double _t57 = (0.1e1 / (_t7));
  const double _t67 = (0.2e1 / 0.9e1)*_t33;
  const double _t69 = 0.2e1*_t15;
  const double _t70 = _t1*_t42;
  const double _t71 = -_t69 + _t70;
  const double _t72 = _t14*_t23;
  const double _t79 = 0.16e2*_t39;
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (0.40e2 / 0.9e1)*_t80;
  const double _t83 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t85 = (0.28e2 / 0.9e1)*_t7;
  const double _t88 = _t33*_t35;
  const double _t103 = 0.4e1*_t39;
  const double _t106 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t107 = 0.6e1*_t106;
  const double _t108 = _t106*nb;
  const double _t109 = 0.24e2*_t108;
  const double _t137 = _t69 + _t70;
  const double _t144 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t145 = (0.40e2 / 0.9e1)*_t144;
  const double _t156 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t158 = _t18*_t57;
  const double _t162 = _t5*_t57;
  const double _t163 = (0.5e1 / 0.6e1)*_t162;
  const double _t166 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t182 = _t163*_t51;
  const double _t193 = _t18*_t3;
  const double _t195 = _t15*_t29;
  const double _t196 = _t18*_t42;
  const double _t198 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t200 = (0.5e1 / 0.3e1)*ta;
  const double _t208 = _t31*ta;
  const double _t215 = _t15*_t50;
  const double _t219 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t221 = (0.5e1 / 0.3e1)*tb;
  const double _t225 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t228 = (0.1e1 / (_t6));
  const double _t240 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t243 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t249 = 0.6e1*_t39;
  const double _t250 = _t1*_t107;
  const double _t251 = _t249 - _t250;
  const double _t252 = (0.4e1 / 0.9e1)*_t14*_t33;
  const double _t253 = 0.2e1*_t71;
  const double _t254 = _t14*_t67;
  const double _t263 = _t80*ta;
  const double _t264 = (0.56e2 / 0.9e1)*_t7*_t83;
  const double _t265 = _t81*ta;
  const double _t267 = _t83*_t85;
  const double _t285 = 0.12e2*_t39;
  const double _t287 = 0.18e2*_t106;
  const double _t289 = pow(_t2, -0.5e1);
  const double _t292 = _t106*na;
  const double _t293 = -_t250 + 0.2e1*_t39;
  const double _t294 = _t52*tb;
  const double _t310 = 0.12e2*_t106;
  const double _t311 = _t103*_t18;
  const double _t312 = _t103*_t50;
  const double _t313 = _t103*_t29;
  const double _t328 = _t145*tb;
  const double _t342 = -_t249 - _t250;
  const double _t343 = 0.2e1*_t137;
  const double _t344 = _t144*tb;
  const double _t352 = _t30*ta;
  const double _t353 = _t163*_t352;
  const double _t354 = (0.2e1 / 0.3e1)*_t166;
  const double _t355 = _t33*_t57;
  const double _t356 = (0.2e1 / 0.3e1)*_t355;
  const double _t363 = (0.20e2 / 0.9e1)*_t162;
  const double _t366 = _t29*_t69;
  const double _t370 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t376 = (0.4e1 / 0.3e1)*_t166;
  const double _t377 = (0.4e1 / 0.3e1)*_t355;
  const double _t388 = _t182*tb;
  const double _t401 = _t50*_t69;
  const double _t408 = _t198*_t200;
  const double _t413 = _t107*_t18;
  const double _t418 = _t10*_t208;
  const double _t430 = _t219*_t221;
  const double _t435 = _t225*_t5;
  const double _t437 = _t228/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t439 = (0.5e1 / 0.12e2)*_t437;
  const double _t441 = (0.5e1 / 0.12e2)*_t435;
  const double _t449 = _t18*_t225;
  const double _t451 = _t18*_t228;
  const double _t461 = (0.5e1 / 0.6e1)*_t437;
  const double _t462 = (0.5e1 / 0.6e1)*_t435;
  const double _t472 = _t51*tb;
  const double _t485 = _t156*_t158;
  const double _t488 = _t57*_t83;
  const double _t489 = _t29*_t488;
  const double _t509 = _t488*_t50;
  double _hc0[70];
  cc_one_minus_z(p, _t4, _t5*_t7, _t9, _t11, _hc0);
  double _hc1[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t14/POW_1_3(_t2), _t4, _hc1);
  double _hc2[70];
  cc_one_minus_z(p, _t4, 0, _t9, _t11, _hc2);
  const double _t19 = _hc0[0]*_t15;
  const double _t20 = _t17*na + _t18*_t19;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = _hc1[5]*_t14;
  const double _t24 = -_t22*_t23;
  const double _t27 = _hc1[1]*_t26 + _t24;
  const double _t28 = _t20*_t27;
  const double _t32 = _hc0[5]*_t31;
  const double _t34 = _hc0[15]*_t33;
  const double _t36 = _t34*_t35;
  const double _t37 = _hc0[35]*_t26 - _t32*ta - _t36;
  const double _t43 = _hc0[0]*_t18;
  const double _t44 = -_t41*nb - _t42*_t43;
  const double _t45 = _t17 + _t19*_t29 + _t37*_t38 + _t44;
  const double _t46 = _hc1[0]*_t45;
  const double _t48 = _hc1[1]*_t47 + _t24;
  const double _t49 = _t20*_t48;
  const double _t53 = _hc0[1]*_t52;
  const double _t54 = _hc0[35]*_t47 - _t36 - _t53*tb;
  const double _t55 = _t16*na + _t19*_t50 + _t38*_t54 + _t44;
  const double _t56 = _hc1[0]*_t55;
  const double _t58 = _t34*_t57;
  const double _t59 = _hc1[0]*_t18;
  const double _t60 = _t58*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t62 = _hc0[5]*_t8;
  const double _t63 = _t3*_t59;
  const double _t64 = _hc0[1]*_t10;
  const double _t65 = _t27*_t45;
  const double _t66 = 0.2e1*_t65;
  const double _t68 = _t22*_t67;
  const double _t73 = -_hc1[9]*_t72;
  const double _t74 = _hc1[6]*_t26 + _t73;
  const double _t75 = -_hc1[6]*_t72;
  const double _t76 = _hc1[2]*_t26 + _t75;
  const double _t77 = _hc1[1]*_t71 + _t26*_t76 + _t68 - _t72*_t74;
  const double _t78 = _t20*_t77;
  const double _t82 = _hc0[5]*_t81;
  const double _t84 = _hc0[15]*_t83;
  const double _t86 = _t84*_t85;
  const double _t87 = _hc0[9]*_t31;
  const double _t89 = _hc0[19]*_t88;
  const double _t90 = _hc0[39]*_t26 - _t87*ta - _t89;
  const double _t91 = _t31*_t90;
  const double _t92 = _hc0[19]*_t31;
  const double _t93 = _t92*ta;
  const double _t94 = _hc2[25]*_t88;
  const double _t95 = _hc0[45]*_t26 - _t93 - _t94;
  const double _t96 = _hc0[39]*_t31;
  const double _t97 = _hc0[45]*_t88;
  const double _t98 = _hc0[55]*_t26 - _t96*ta - _t97;
  const double _t99 = _hc0[35]*_t71 + _t26*_t98 + _t82*ta + _t86 - _t88*_t95 - _t91*ta;
  const double _t100 = _hc0[0]*_t39;
  const double _t101 = 0.4e1*_t100;
  const double _t102 = _t18*_t37;
  const double _t104 = _t37*_t69;
  const double _t105 = _hc0[0]*_t69;
  const double _t110 = _t105 + _t107*_t43 + _t109*na;
  const double _t111 = -_t101*_t29 - _t102*_t103 + _t104*_t29 + _t110 + _t38*_t99 - _t79*nb;
  const double _t112 = _hc1[0]*_t111;
  const double _t113 = _t45*_t48;
  const double _t114 = _t27*_t55;
  const double _t115 = _hc1[2]*_t47 + _t75;
  const double _t116 = _hc1[6]*_t47 + _t73;
  const double _t117 = -_t116*_t72 + _t68;
  const double _t118 = _hc1[1]*_t70 + _t115*_t26 + _t117;
  const double _t119 = _t2*_t20;
  const double _t120 = _hc0[0]*_t42;
  const double _t121 = _t18*_t54;
  const double _t122 = _hc0[36]*_t52;
  const double _t123 = _hc0[55]*_t47 - _t122*tb - _t97;
  const double _t124 = _hc0[6]*_t52;
  const double _t125 = _t124*tb;
  const double _t126 = _hc0[39]*_t47 - _t125 - _t89;
  const double _t127 = _t126*_t31;
  const double _t128 = _hc0[16]*_t52;
  const double _t129 = _t128*tb;
  const double _t130 = _hc0[45]*_t47 - _t129 - _t94;
  const double _t131 = -_t130*_t88 + _t86;
  const double _t132 = _hc0[35]*_t70 + _t123*_t26 - _t127*ta + _t131;
  const double _t133 = 0.6e1*_hc0[0]*_t106*_t18 - _t102*_t42 - _t105 + 0.24e2*_t106*na*nb - _t120*_t29 - _t120*_t50 - _t121*_t42 + _t132*_t15*_t18 + _t15*_t29*_t54 + _t15*_t37*_t50 + 0.4e1*_t15 - _t40*nb - _t41;
  const double _t134 = _hc1[0]*_t2;
  const double _t135 = _t2*_t48;
  const double _t136 = 0.2e1*_t135;
  const double _t138 = _hc1[1]*_t137 + _t115*_t47 + _t117;
  const double _t139 = _t138*_t20;
  const double _t140 = _hc0[2]*_t52;
  const double _t141 = _hc0[16]*_t88;
  const double _t142 = _hc0[36]*_t47 - _t140*tb - _t141;
  const double _t143 = _t142*_t52;
  const double _t146 = _hc0[1]*_t145;
  const double _t147 = _hc0[35]*_t137 + _t123*_t47 + _t131 - _t143*tb + _t146*tb;
  const double _t148 = _t54*_t69;
  const double _t149 = -_t101*_t50 - _t103*_t121 + _t110 + _t147*_t38 + _t148*_t50 - _t79*na;
  const double _t150 = _hc1[0]*_t149;
  const double _t151 = _t57*_t84;
  const double _t152 = _t151*_t59;
  const double _t153 = (0.1e1 / 0.2e1)*_t152;
  const double _t154 = _t18*_t58;
  const double _t155 = _t154*_t27;
  const double _t157 = _hc0[15]*_t156;
  const double _t159 = _t157*_t158;
  const double _t160 = -_t159;
  const double _t161 = _t151*_t29;
  const double _t164 = _hc0[19]*_t30;
  const double _t165 = _t163*_t164;
  const double _t167 = _hc2[25]*_t166;
  const double _t168 = (0.2e1 / 0.3e1)*_t167;
  const double _t169 = _t168 + (0.2e1 / 0.3e1)*_t58;
  const double _t170 = (0.1e1 / 0.2e1)*_hc0[45]*_t26*_t5*_t57 - _t165*ta - _t169;
  const double _t171 = _t160 + (0.1e1 / 0.2e1)*_t161 + _t170*_t38;
  const double _t172 = _hc1[0]*_t171;
  const double _t173 = _t153 + (0.1e1 / 0.2e1)*_t155 + _t172*_t2;
  const double _t174 = -0.2e1*_t159;
  const double _t175 = (0.4e1 / 0.3e1)*_t167;
  const double _t176 = _t175 + (0.4e1 / 0.3e1)*_t58;
  const double _t177 = _hc0[45]*_t26*_t5*_t57 - _t162*_t93 - _t176;
  const double _t178 = _t161 + _t174 + _t177*_t38;
  const double _t179 = _hc1[0]*_t178;
  const double _t180 = _t154*_t48;
  const double _t181 = _t151*_t50;
  const double _t183 = _hc0[16]*_t182;
  const double _t184 = (0.1e1 / 0.2e1)*_hc0[45]*_t47*_t5*_t57 - _t169 - _t183*tb;
  const double _t185 = _t160 + (0.1e1 / 0.2e1)*_t181 + _t184*_t38;
  const double _t186 = _hc1[0]*_t185;
  const double _t187 = _t153 + (0.1e1 / 0.2e1)*_t180 + _t186*_t2;
  const double _t188 = _hc0[45]*_t47*_t5*_t57 - _t129*_t162 - _t176;
  const double _t189 = _t174 + _t181 + _t188*_t38;
  const double _t190 = _hc1[0]*_t189;
  const double _t191 = _hc1[0]*_t38;
  const double _t192 = _t191*_t62;
  const double _t194 = _t27*_t62;
  const double _t197 = -_t196*_t62;
  const double _t199 = _hc0[9]*_t198;
  const double _t201 = _t8*_t89;
  const double _t202 = _hc0[39]*_t26*_t8 - _t199*_t200 - _t201 - _t32;
  const double _t203 = _t195*_t62 + _t197 + _t202*_t38;
  const double _t204 = _hc1[0]*_t203;
  const double _t205 = _t191*_t64;
  const double _t206 = _t193*_t64;
  const double _t207 = -_t196*_t64;
  const double _t209 = _hc0[6]*_t10;
  const double _t210 = _t10*_t141;
  const double _t211 = _hc0[36]*_t10*_t26 - _t208*_t209 - _t210;
  const double _t212 = _t195*_t64 + _t207 + _t211*_t38;
  const double _t213 = _hc1[0]*_t212;
  const double _t214 = _t193*_t62;
  const double _t216 = _hc0[39]*_t47*_t8 - _t125*_t8 - _t201;
  const double _t217 = _t197 + _t215*_t62 + _t216*_t38;
  const double _t218 = _hc1[0]*_t217;
  const double _t220 = _hc0[2]*_t219;
  const double _t222 = _hc0[36]*_t10*_t47 - _t210 - _t220*_t221 - _t53;
  const double _t223 = _t207 + _t215*_t64 + _t222*_t38;
  const double _t224 = _hc1[0]*_t223;
  const double _t226 = _t225*_t34;
  const double _t227 = _t226*_t59;
  const double _t229 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t166*_t18*_t228 - 0.1e1 / 0.4e1*_t227;
  const double _t230 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[25]*_t166*_t18*_t228 - 0.1e1 / 0.2e1*_t227;
  const double _t231 = _hc1[0]*_t158;
  const double _t232 = _hc0[19]*_t8;
  const double _t233 = _t232*_t33;
  const double _t234 = _t231*_t233;
  const double _t235 = (0.1e1 / 0.2e1)*_t234;
  const double _t236 = _hc0[16]*_t10;
  const double _t237 = _t231*_t236;
  const double _t238 = _t237*_t33;
  const double _t239 = (0.1e1 / 0.2e1)*_t238;
  const double _t241 = _hc0[9]*_t240;
  const double _t242 = _t209*_t8;
  const double _t244 = _hc0[2]*_t243;
  const double _t245 = _t2*_t77;
  const double _t246 = _t2*_t27;
  const double _t247 = (0.14e2 / 0.27e2)*_t22*_t83;
  const double _t248 = -_t247;
  const double _t255 = _hc1[9]*_t254;
  const double _t256 = -_hc1[12]*_t72;
  const double _t257 = _hc1[10]*_t72;
  const double _t258 = _hc1[7]*_t26 - _t257;
  const double _t259 = _hc1[6]*_t254;
  const double _t260 = -_hc1[7]*_t72;
  const double _t261 = (0.280e3 / 0.27e2)*_t157*_t7;
  const double _t262 = -_t261;
  const double _t266 = _hc0[19]*_t265;
  const double _t268 = _hc2[25]*_t267;
  const double _t269 = _hc0[45]*_t71;
  const double _t270 = _hc2[28]*_t208;
  const double _t271 = _hc0[22]*_t208;
  const double _t272 = _hc2[28]*_t88;
  const double _t273 = _hc0[48]*_t26 - _t271 - _t272;
  const double _t274 = _hc0[48]*_t208;
  const double _t275 = _hc2[51]*_t88;
  const double _t276 = _hc0[61]*_t26 - _t274 - _t275;
  const double _t277 = _hc0[19]*_t267;
  const double _t278 = _hc0[39]*_t71;
  const double _t279 = _hc0[22]*_t88;
  const double _t280 = _hc0[48]*_t88;
  const double _t281 = -_hc0[42]*_t208 + _hc0[58]*_t26 - _t280;
  const double _t282 = _hc0[45]*_t267;
  const double _t283 = _hc0[61]*_t88;
  const double _t284 = _t29*_t37;
  const double _t286 = _t18*_t99;
  const double _t288 = _hc0[0]*_t29;
  const double _t290 = -0.24e2*_t289*_t43 - 0.96e2*_t289*na*nb;
  const double _t291 = -0.12e2*_t100 + _t290;
  const double _t295 = _hc0[46]*_t294;
  const double _t296 = _hc0[61]*_t47 - _t275 - _t295;
  const double _t297 = _hc0[20]*_t294;
  const double _t298 = _hc0[48]*_t47 - _t272 - _t297;
  const double _t299 = _hc2[26]*_t294;
  const double _t300 = _t268 - _t88*(_hc2[51]*_t47 - _t299);
  const double _t301 = _hc0[40]*_t294;
  const double _t302 = _hc0[58]*_t47 - _t280 - _t301;
  const double _t303 = _hc0[39]*_t70;
  const double _t304 = _hc0[10]*_t294;
  const double _t305 = _t277 - _t298*_t88;
  const double _t306 = -_hc0[56]*_t294 + _hc0[65]*_t47 - _t283;
  const double _t307 = _t282 - _t296*_t88;
  const double _t308 = _t132*_t69;
  const double _t309 = _hc0[0]*_t50;
  const double _t314 = _t101 - _t132*_t311 + _t290 - _t312*_t37 - _t313*_t54 - _t79;
  const double _t315 = _hc1[7]*_t47 - _t257;
  const double _t316 = _t255 - _t72*(_hc1[10]*_t47 + _t256);
  const double _t317 = _hc1[3]*_t47 + _t260;
  const double _t318 = _t259 - _t315*_t72;
  const double _t319 = 0.2e1*_t133;
  const double _t320 = 0.2e1*_t118;
  const double _t321 = _t2*_t45;
  const double _t322 = _hc1[0]*_t319 + 0.2e1*_t113 + 0.2e1*_t114 + _t20*_t320;
  const double _t323 = _t48*_t55;
  const double _t324 = _hc0[45]*_t137;
  const double _t325 = _hc0[17]*_t294;
  const double _t326 = _hc2[26]*_t88;
  const double _t327 = _hc0[46]*_t47 - _t325 - _t326;
  const double _t329 = _hc0[16]*_t328;
  const double _t330 = _t88*(-_t294*_t327 + _t296*_t47 + _t300 + _t324 + _t329);
  const double _t331 = _hc0[39]*_t137;
  const double _t332 = _hc0[7]*_t294;
  const double _t333 = _hc0[20]*_t88;
  const double _t334 = _hc0[6]*_t328;
  const double _t335 = _hc0[46]*_t88;
  const double _t336 = -_hc0[37]*_t294 + _hc0[56]*_t47 - _t335;
  const double _t337 = _hc0[36]*_t328 + _hc0[55]*_t137 - _t294*_t336 + _t306*_t47 + _t307;
  const double _t338 = _t147*_t18;
  const double _t339 = _t72*(_hc1[6]*_t137 + _t315*_t47 + _t316);
  const double _t340 = _hc1[2]*_t137 + _t317*_t47 + _t318;
  const double _t341 = _t2*_t55;
  const double _t345 = _hc0[16]*_t267;
  const double _t346 = _hc0[36]*_t137;
  const double _t347 = _hc0[17]*_t88;
  const double _t348 = _t151*_t18;
  const double _t349 = _t27*_t348;
  const double _t350 = _t154*_t77;
  const double _t351 = 0.2e1*_t246;
  const double _t357 = _hc0[45]*_t356 + _hc2[51]*_t354;
  const double _t358 = _hc2[28]*_t354;
  const double _t359 = _hc0[19]*_t356;
  const double _t360 = _t358 + _t359;
  const double _t361 = _hc2[25]*_t356;
  const double _t362 = _t162*_t269;
  const double _t364 = _hc2[25]/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t365 = (0.14e2 / 0.9e1)*_t151 + (0.14e2 / 0.9e1)*_t364;
  const double _t367 = _t157*_t57;
  const double _t368 = _t29*_t367;
  const double _t369 = 0.2e1*_t368;
  const double _t371 = _hc0[15]*_t158*_t370;
  const double _t372 = _t151 + 0.3e1*_t371;
  const double _t373 = _t134*(-_t170*_t311 + _t170*_t366 - _t369 + _t372 + _t38*(_hc0[19]*_t263*_t363 - _t208*(-_hc0[22]*_t353 + (0.1e1 / 0.2e1)*_hc0[48]*_t26*_t5*_t57 - _t360) + _t26*(-_hc0[48]*_t353 + (0.1e1 / 0.2e1)*_hc0[61]*_t26*_t5*_t57 - _t357) - _t356*_t95 + (0.1e1 / 0.2e1)*_t362 + _t365 - _t88*(-_hc2[28]*_t353 + (0.1e1 / 0.2e1)*_hc2[51]*_t26*_t5*_t57 - _t361))) + _t171*_t351 + 0.2e1*_t172 + _t349 + (0.1e1 / 0.2e1)*_t350;
  const double _t374 = 0.2e1*_t151;
  const double _t375 = _t18*_t27;
  const double _t378 = _hc0[45]*_t377 + _hc2[51]*_t376;
  const double _t379 = _hc2[28]*_t376;
  const double _t380 = _hc0[19]*_t377;
  const double _t381 = _t379 + _t380;
  const double _t382 = _hc2[25]*_t377;
  const double _t383 = (0.28e2 / 0.9e1)*_t151 + (0.28e2 / 0.9e1)*_t364;
  const double _t384 = 0.6e1*_t371 + _t374;
  const double _t385 = _t348*_t48;
  const double _t386 = _t118*_t154;
  const double _t387 = _t367*_t50;
  const double _t389 = -_hc0[46]*_t388 + (0.1e1 / 0.2e1)*_hc0[61]*_t47*_t5*_t57 - _t357;
  const double _t390 = _hc0[20]*_t388;
  const double _t391 = _hc0[45]*_t1*_t156*_t57;
  const double _t392 = -_t130*_t356 + _t365 - _t88*(-_hc2[26]*_t388 + (0.1e1 / 0.2e1)*_hc2[51]*_t47*_t5*_t57 - _t361);
  const double _t393 = _t134*(0.3e1*_hc0[15]*_t18*_t370*_t57 + _t15*_t170*_t50 + _t15*_t18*(-_t208*((0.1e1 / 0.2e1)*_hc0[48]*_t47*_t5*_t57 - _t360 - _t390) + _t26*_t389 + _t391 + _t392) + _t15*_t184*_t29 - _t151 - _t170*_t196 - _t184*_t196 - _t368 - _t387) + _t135*_t171 + _t172 + _t185*_t246 + _t186 + (0.1e1 / 0.2e1)*_t349 + (0.1e1 / 0.2e1)*_t385 + (0.1e1 / 0.2e1)*_t386;
  const double _t394 = 0.2e1*_t387;
  const double _t395 = _hc0[61]*_t47*_t5*_t57 - _t162*_t295 - _t378;
  const double _t396 = -_t130*_t377 + _t383 - _t88*(_hc2[51]*_t47*_t5*_t57 - _t162*_t299 - _t382);
  const double _t397 = _t138*_t154;
  const double _t398 = _hc2[26]*_t354;
  const double _t399 = _hc0[16]*_t356;
  const double _t400 = _t162*_t324;
  const double _t402 = _t134*(-_t184*_t311 + _t184*_t401 + _t372 + _t38*(_hc0[16]*_t344*_t363 - _t294*(-_hc0[17]*_t388 + (0.1e1 / 0.2e1)*_hc0[46]*_t47*_t5*_t57 - _t398 - _t399) + _t389*_t47 + _t392 + (0.1e1 / 0.2e1)*_t400) - _t394) + _t136*_t185 + 0.2e1*_t186 + _t385 + (0.1e1 / 0.2e1)*_t397;
  const double _t403 = _t18*_t48;
  const double _t404 = _hc2[26]*_t376;
  const double _t405 = _hc0[16]*_t377;
  const double _t406 = _t62*_t69;
  const double _t407 = _t277*_t8;
  const double _t409 = _t279*_t8;
  const double _t410 = _hc0[22]*_t408;
  const double _t411 = _t272*_t8;
  const double _t412 = _t280*_t8;
  const double _t414 = _t406 + _t413*_t62;
  const double _t415 = _t64*_t69;
  const double _t416 = _t10*_t345;
  const double _t417 = _hc0[36]*_t10;
  const double _t419 = _t10*_t333;
  const double _t420 = _hc0[20]*_t418;
  const double _t421 = _t10*_t326;
  const double _t422 = _t10*_t335;
  const double _t423 = _t413*_t64 + _t415;
  const double _t424 = _t38*_t48;
  const double _t425 = _t42*_t62;
  const double _t426 = _hc0[58]*_t47*_t8 - _t301*_t8 - _t412;
  const double _t427 = _t297*_t8;
  const double _t428 = _t407 - _t88*(_hc0[48]*_t47*_t8 - _t411 - _t427);
  const double _t429 = _t42*_t64;
  const double _t431 = -_hc0[37]*_t430 + _hc0[56]*_t10*_t47 - _t122 - _t422;
  const double _t432 = _hc0[7]*_t430;
  const double _t433 = _hc0[17]*_t430;
  const double _t434 = _t416 - _t88*(_hc0[46]*_t10*_t47 - _t128 - _t421 - _t433);
  const double _t436 = _hc0[45]*_t26*_t435;
  const double _t438 = _hc2[51]*_t26*_t437;
  const double _t440 = _hc2[28]*_t352;
  const double _t442 = _t164*ta;
  const double _t443 = _t167*_t228;
  const double _t444 = (0.1e1 / 0.3e1)*_t226 - 0.1e1 / 0.3e1*_t443;
  const double _t445 = _t225*_t84;
  const double _t446 = _t29*_t445;
  const double _t447 = _t228*_t364;
  const double _t448 = _t29*_t447;
  const double _t450 = _t157*_t449;
  const double _t452 = _hc2[25]*_t451/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t453 = (0.1e1 / 0.2e1)*_t450 - 0.1e1 / 0.2e1*_t452;
  const double _t454 = _t226*_t375;
  const double _t455 = _t375*_t443;
  const double _t456 = _hc1[0]*_t449;
  const double _t457 = _t456*_t84;
  const double _t458 = _hc1[0]*_t364*_t451;
  const double _t459 = -0.1e1 / 0.4e1*_t457 + (0.1e1 / 0.4e1)*_t458;
  const double _t460 = _t134*(_t38*(-0.1e1 / 0.4e1*_t436 + (0.1e1 / 0.4e1)*_t438 - _t439*_t440 + _t441*_t442 + _t444) - 0.1e1 / 0.4e1*_t446 + (0.1e1 / 0.4e1)*_t448 + _t453) - 0.1e1 / 0.4e1*_t454 + (0.1e1 / 0.4e1)*_t455 + _t459;
  const double _t463 = -_t168*_t228 + (0.2e1 / 0.3e1)*_t226;
  const double _t464 = _t450 - _t452;
  const double _t465 = -0.1e1 / 0.2e1*_t457 + (0.1e1 / 0.2e1)*_t458;
  const double _t466 = _t134*(_t38*(-0.1e1 / 0.2e1*_t436 + (0.1e1 / 0.2e1)*_t438 - _t440*_t461 + _t442*_t462 + _t463) - 0.1e1 / 0.2e1*_t446 + (0.1e1 / 0.2e1)*_t448 + _t464) - 0.1e1 / 0.2e1*_t454 + (0.1e1 / 0.2e1)*_t455 + _t465;
  const double _t467 = -_t175*_t228 + (0.4e1 / 0.3e1)*_t226;
  const double _t468 = 0.2e1*_t450 - 0.2e1*_t452;
  const double _t469 = -_t457 + _t458;
  const double _t470 = _hc0[45]*_t435*_t47;
  const double _t471 = _hc2[51]*_t437*_t47;
  const double _t473 = _hc2[26]*_t472;
  const double _t474 = _hc0[16]*_t472;
  const double _t475 = _t445*_t50;
  const double _t476 = _t447*_t50;
  const double _t477 = _t226*_t403;
  const double _t478 = _t403*_t443;
  const double _t479 = _t134*(_t38*(-_t439*_t473 + _t441*_t474 + _t444 - 0.1e1 / 0.4e1*_t470 + (0.1e1 / 0.4e1)*_t471) + _t453 - 0.1e1 / 0.4e1*_t475 + (0.1e1 / 0.4e1)*_t476) + _t459 - 0.1e1 / 0.4e1*_t477 + (0.1e1 / 0.4e1)*_t478;
  const double _t480 = _t134*(_t38*(-_t461*_t473 + _t462*_t474 + _t463 - 0.1e1 / 0.2e1*_t470 + (0.1e1 / 0.2e1)*_t471) + _t464 - 0.1e1 / 0.2e1*_t475 + (0.1e1 / 0.2e1)*_t476) + _t465 - 0.1e1 / 0.2e1*_t477 + (0.1e1 / 0.2e1)*_t478;
  const double _t481 = _t231*_t232*_t83;
  const double _t482 = (0.1e1 / 0.2e1)*_t481;
  const double _t483 = _t158*_t27;
  const double _t484 = _t233*_t483;
  const double _t486 = _t232*_t485;
  const double _t487 = -_t486;
  const double _t490 = _t232*_t489;
  const double _t491 = _t358*_t8 + _t359*_t8;
  const double _t492 = _t134*(_t38*(-_hc0[22]*_t163*_t198*ta + (0.1e1 / 0.2e1)*_hc0[48]*_t26*_t5*_t57*_t8 - _t165 - _t491) + _t487 + (0.1e1 / 0.2e1)*_t490) + _t482 + (0.1e1 / 0.2e1)*_t484;
  const double _t493 = _t237*_t83;
  const double _t494 = (0.1e1 / 0.2e1)*_t493;
  const double _t495 = _t236*_t33;
  const double _t496 = _t483*_t495;
  const double _t497 = _t236*_t485;
  const double _t498 = -_t497;
  const double _t499 = _t236*_t489;
  const double _t500 = _hc0[20]*_t10;
  const double _t501 = _t10*_t398 + _t10*_t399;
  const double _t502 = _t134*(_t38*((0.1e1 / 0.2e1)*_hc0[46]*_t10*_t26*_t5*_t57 - _t353*_t500 - _t501) + _t498 + (0.1e1 / 0.2e1)*_t499) + _t494 + (0.1e1 / 0.2e1)*_t496;
  const double _t503 = -0.2e1*_t486;
  const double _t504 = _t379*_t8 + _t380*_t8;
  const double _t505 = -0.2e1*_t497;
  const double _t506 = _t10*_t404 + _t10*_t405;
  const double _t507 = _t158*_t48;
  const double _t508 = _t233*_t507;
  const double _t510 = _t232*_t509;
  const double _t511 = _t134*(_t38*((0.1e1 / 0.2e1)*_hc0[48]*_t47*_t5*_t57*_t8 - _t390*_t8 - _t491) + _t487 + (0.1e1 / 0.2e1)*_t510) + _t482 + (0.1e1 / 0.2e1)*_t508;
  const double _t512 = _t495*_t507;
  const double _t513 = _t236*_t509;
  const double _t514 = _t134*(_t38*(-_hc0[17]*_t163*_t219*tb + (0.1e1 / 0.2e1)*_hc0[46]*_t10*_t47*_t5*_t57 - _t183 - _t501) + _t498 + (0.1e1 / 0.2e1)*_t513) + _t494 + (0.1e1 / 0.2e1)*_t512;
  const double _t515 = _t191*_t241;
  const double _t516 = _t193*_t27;
  const double _t517 = -_t196*_t241;
  const double _t518 = _t240*_t279;
  const double _t519 = _t191*_t242;
  const double _t520 = -_t196*_t242;
  const double _t521 = _hc0[10]*_t10;
  const double _t522 = _t419*_t8;
  const double _t523 = _t191*_t244;
  const double _t524 = -_t196*_t244;
  const double _t525 = _hc0[7]*_t243;
  const double _t526 = _t243*_t347;
  const double _t527 = _t193*_t48;
  const double _t528 = (0.3e1 / 0.8e1)*_t59;
  const double _t529 = _t34/pow(_t6, 0.5e1 / 0.2e1);
  const double _t530 = _t167/(_t6 * _t6);
  const double _t531 = _t528*_t529 - _t528*_t530;
  const double _t532 = (0.3e1 / 0.4e1)*_t59;
  const double _t533 = _t529*_t532 - _t530*_t532;
  const double _t534 = (0.3e1 / 0.2e1)*_t59;
  const double _t535 = _t529*_t534 - _t530*_t534;
  const double _t536 = 0.3e1*_t59;
  const double _t537 = _t233*_t456;
  const double _t538 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[28]*_t166*_t18*_t228*_t8 - 0.1e1 / 0.4e1*_t537;
  const double _t539 = _t456*_t495;
  const double _t540 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[26]*_t10*_t166*_t18*_t228 - 0.1e1 / 0.4e1*_t539;
  const double _t541 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[28]*_t166*_t18*_t228*_t8 - 0.1e1 / 0.2e1*_t537;
  const double _t542 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[26]*_t10*_t166*_t18*_t228 - 0.1e1 / 0.2e1*_t539;
  const double _t543 = _t231*_t33;
  const double _t544 = _hc0[22]*_t240*_t543;
  const double _t545 = (0.1e1 / 0.2e1)*_t544;
  const double _t546 = _t500*_t543*_t8;
  const double _t547 = (0.1e1 / 0.2e1)*_t546;
  const double _t548 = _hc0[17]*_t243*_t543;
  const double _t549 = (0.1e1 / 0.2e1)*_t548;

  const double zk = _t21;
  const double dF_dna = _t2*_t28 + _t2*_t46 + _t21;
  const double dF_dnb = _t2*_t49 + _t2*_t56 + _t21;
  const double dF_dgaa = _t61;
  const double dF_dgab = _t60;
  const double dF_dgbb = _t61;
  const double dF_dta = _t62*_t63;
  const double dF_dtb = _t63*_t64;
  const double d2F_dna2 = _t112*_t2 + _t2*_t66 + _t2*_t78 + 0.2e1*_t28 + 0.2e1*_t46;
  const double d2F_dna_dnb = _t113*_t2 + _t114*_t2 + _t118*_t119 + _t133*_t134 + _t28 + _t46 + _t49 + _t56;
  const double d2F_dnb2 = _t136*_t55 + _t139*_t2 + _t150*_t2 + 0.2e1*_t49 + 0.2e1*_t56;
  const double d2F_dna_dgaa = _t173;
  const double d2F_dna_dgab = _t152 + _t155 + _t179*_t2;
  const double d2F_dna_dgbb = _t173;
  const double d2F_dnb_dgaa = _t187;
  const double d2F_dnb_dgab = _t152 + _t180 + _t190*_t2;
  const double d2F_dnb_dgbb = _t187;
  const double d2F_dna_dta = _t192 + _t193*_t194 + _t2*_t204;
  const double d2F_dna_dtb = _t2*_t213 + _t205 + _t206*_t27;
  const double d2F_dnb_dta = _t192 + _t2*_t218 + _t214*_t48;
  const double d2F_dnb_dtb = _t2*_t224 + _t205 + _t206*_t48;
  const double d2F_dgaa2 = _t229;
  const double d2F_dgaa_dgab = _t230;
  const double d2F_dgaa_dgbb = _t229;
  const double d2F_dgab2 = _hc1[0]*_hc2[25]*_t166*_t18*_t228 - _t227;
  const double d2F_dgab_dgbb = _t230;
  const double d2F_dgbb2 = _t229;
  const double d2F_dgaa_dta = _t235;
  const double d2F_dgaa_dtb = _t239;
  const double d2F_dgab_dta = _t234;
  const double d2F_dgab_dtb = _t238;
  const double d2F_dgbb_dta = _t235;
  const double d2F_dgbb_dtb = _t239;
  const double d2F_dta2 = _t241*_t63;
  const double d2F_dta_dtb = _t242*_t63;
  const double d2F_dtb2 = _t244*_t63;
  const double d3F_dna3 = 0.3e1*_t111*_t246 + 0.3e1*_t112 + _t119*(_hc1[1]*_t251 + _t248 + _t252*_t74 + _t253*_t76 + _t26*(_hc1[2]*_t71 - _t258*_t72 + _t259 + _t26*(_hc1[3]*_t26 + _t260)) - _t72*(_hc1[6]*_t71 + _t255 + _t258*_t26 - _t72*(_hc1[10]*_t26 + _t256))) + _t134*(_t102*_t287 + 0.72e2*_t108 + 0.6e1*_t15*_t37 + 0.3e1*_t195*_t99 - _t249*_t286 - _t284*_t285 + _t287*_t288 + _t291 + _t38*(_hc0[35]*_t251 - 0.440e3 / 0.27e2*_hc0[5]*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t208*(_hc0[9]*_t265 - _t208*(-_hc0[12]*_t208 + _hc0[42]*_t26 - _t279) + _t26*_t281 - _t273*_t88 + _t277 + _t278) + _t253*_t98 + _t26*(_hc0[39]*_t265 + _hc0[55]*_t71 - _t208*_t281 + _t26*(-_hc0[58]*_t208 + _hc0[65]*_t26 - _t283) - _t276*_t88 + _t282) + _t262 + (0.80e2 / 0.9e1)*_t263*_t90 + _t264*_t95 - _t88*(-_t208*_t273 + _t26*_t276 + _t266 + _t268 + _t269 - _t88*(_hc2[51]*_t26 - _t270)))) + 0.3e1*_t245*_t45 + 0.6e1*_t65 + 0.3e1*_t78;
  const double d3F_dna2_dnb = _t111*_t135 + _t112 + _t119*(_hc1[1]*_t293 + _t115*_t71 + _t116*_t254 + _t248 + _t254*_t74 + _t26*(_hc1[2]*_t70 + _t26*_t317 + _t318) + _t70*_t76 - _t72*(_hc1[6]*_t70 + _t26*_t315 + _t316)) + _t134*(_t102*_t310 - _t103*_t284 + _t107*_t121 + _t107*_t309 + 0.48e2*_t108 + _t148 - _t16*_t37 + _t215*_t99 - _t286*_t42 + _t288*_t310 + _t29*_t308 + 0.24e2*_t292 + _t314 + _t38*(_hc0[35]*_t293 + _t123*_t71 + _t126*_t265 + _t130*_t267 - _t208*(-_t208*(_hc0[42]*_t47 - _t279 - _t304) + _t26*_t302 + _t303 + _t305) + _t26*(_hc0[55]*_t70 - _t208*_t302 + _t26*_t306 + _t307) + _t262 + _t267*_t95 + _t70*_t98 - _t88*(_hc0[45]*_t70 - _t208*_t298 + _t26*_t296 + _t300))) + _t245*_t55 + _t246*_t319 + _t320*_t321 + _t322 + _t66 + _t78;
  const double d3F_dna_dnb2 = _t119*(-_hc1[1]*_t250 - _hc1[1]*_t42 + 0.4e1*_t1*_t115*_t39 + (0.4e1 / 0.9e1)*_t116*_t12*_t13*_t33 - _t247 + _t26*_t340 - _t339) + _t134*(_t102*_t107 + _t104 + _t107*_t288 + _t109 + _t121*_t310 + _t147*_t195 - _t16*_t54 + 0.48e2*_t292 + _t308*_t50 + _t309*_t310 - _t312*_t54 + _t314 - _t338*_t42 + _t38*(-_hc0[35]*_t250 - _hc0[35]*_t42 + 0.4e1*_t1*_t123*_t39 + (0.56e2 / 0.9e1)*_t130*_t7*_t83 - _t208*(-_t294*(_hc0[40]*_t47 - _t332 - _t333) + _t302*_t47 + _t305 + _t331 + _t334) + _t26*_t337 - _t261 - _t330)) + _t135*_t319 + _t138*_t321 + _t139 + _t149*_t246 + _t150 + _t320*_t341 + _t322 + 0.2e1*_t323;
  const double d3F_dnb3 = _t119*(_hc1[1]*_t342 + _t115*_t343 + _t116*_t252 + _t248 - _t339 + _t340*_t47) + _t134*(_t121*_t287 + 0.3e1*_t147*_t215 + 0.6e1*_t15*_t54 - _t249*_t338 - _t285*_t50*_t54 + _t287*_t309 + _t291 + 0.72e2*_t292 + _t38*(-0.440e3 / 0.27e2*_hc0[1]*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[35]*_t342 + _t123*_t343 + _t130*_t264 + (0.80e2 / 0.9e1)*_t142*_t344 + _t262 - _t294*(_hc0[2]*_t328 - _t294*(-_hc0[3]*_t294 + _hc0[37]*_t47 - _t347) - _t327*_t88 + _t336*_t47 + _t345 + _t346) - _t330 + _t337*_t47)) + 0.3e1*_t135*_t149 + 0.3e1*_t138*_t341 + 0.3e1*_t139 + 0.3e1*_t150 + 0.6e1*_t323;
  const double d3F_dna2_dgaa = _t373;
  const double d3F_dna2_dgab = _t134*(-_t177*_t311 + _t177*_t366 - 0.4e1*_t368 + _t38*(_t162*_t266 - _t208*(_hc0[48]*_t26*_t5*_t57 - _t162*_t271 - _t381) + _t26*(_hc0[61]*_t26*_t5*_t57 - _t162*_t274 - _t378) + _t362 - _t377*_t95 + _t383 - _t88*(_hc2[51]*_t26*_t5*_t57 - _t162*_t270 - _t382)) + _t384) + _t178*_t351 + 0.2e1*_t179 + _t350 + _t374*_t375;
  const double d3F_dna2_dgbb = _t373;
  const double d3F_dna_dnb_dgaa = _t393;
  const double d3F_dna_dnb_dgab = _t134*(0.6e1*_hc0[15]*_t18*_t370*_t57 + _t15*_t177*_t50 + _t15*_t18*(-_t208*(_hc0[48]*_t47*_t5*_t57 - _t162*_t297 - _t381) + _t26*_t395 + 0.2e1*_t391 + _t396) + _t15*_t188*_t29 - _t177*_t196 - _t188*_t196 - _t369 - _t374 - _t394) + _t135*_t178 + _t179 + _t189*_t246 + _t190 + _t349 + _t385 + _t386;
  const double d3F_dna_dnb_dgbb = _t393;
  const double d3F_dnb2_dgaa = _t402;
  const double d3F_dnb2_dgab = _t134*(-_t188*_t311 + _t188*_t401 + _t38*(_t162*_t329 - _t294*(_hc0[46]*_t47*_t5*_t57 - _t162*_t325 - _t404 - _t405) + _t395*_t47 + _t396 + _t400) + _t384 - 0.4e1*_t387) + _t136*_t189 + 0.2e1*_t190 + _t374*_t403 + _t397;
  const double d3F_dnb2_dgbb = _t402;
  const double d3F_dna2_dta = _t134*(-_t202*_t311 + _t202*_t366 - _t313*_t62 + _t38*((0.40e2 / 0.9e1)*_hc0[9]*ta/(na * na * na * na * na * POW_1_3(na)) - _t208*(-_hc0[12]*_t408 + _hc0[42]*_t26*_t8 - _t409 - _t87) + _t26*(-_hc0[42]*_t408 + _hc0[58]*_t26*_t8 - _t412 - _t96) + _t278*_t8 + _t407 + _t82 - _t88*(_hc0[48]*_t26*_t8 - _t410 - _t411 - _t92) - _t91) + _t414) + _t203*_t351 + 0.2e1*_t204 + _t214*_t77 + _t375*_t406;
  const double d3F_dna2_dtb = _t134*(-_t211*_t311 + _t211*_t366 - _t313*_t64 + _t38*(-_t208*(-_hc0[10]*_t418 + _hc0[40]*_t10*_t26 - _t419) + _t209*_t265 + _t26*(-_hc0[40]*_t418 + _hc0[56]*_t10*_t26 - _t422) + _t416 + _t417*_t71 - _t88*(_hc0[46]*_t10*_t26 - _t420 - _t421)) + _t423) + _t206*_t77 + _t212*_t351 + 0.2e1*_t213 + _t375*_t415;
  const double d3F_dna_dnb_dta = _t118*_t214 + _t134*(0.6e1*_hc0[5]*_t106*_t18*_t8 + _t15*_t18*(-_t127 - _t208*(_hc0[42]*_t47*_t8 - _t304*_t8 - _t409) + _t26*_t426 + _t303*_t8 + _t428) + _t15*_t202*_t50 + _t15*_t216*_t29 - _t196*_t202 - _t196*_t216 - _t29*_t425 - _t406 - _t425*_t50) + _t135*_t203 + _t194*_t38 + _t204 + _t217*_t246 + _t218 + _t424*_t62;
  const double d3F_dna_dnb_dtb = _t118*_t206 + _t134*(0.6e1*_hc0[1]*_t10*_t106*_t18 + _t15*_t18*(-_t208*(_hc0[40]*_t10*_t47 - _t124 - _t419 - _t432) + _t26*_t431 + _t417*_t70 + _t434) + _t15*_t211*_t50 + _t15*_t222*_t29 - _t196*_t211 - _t196*_t222 - _t29*_t429 - _t415 - _t429*_t50) + _t135*_t212 + _t213 + _t223*_t246 + _t224 + _t27*_t38*_t64 + _t424*_t64;
  const double d3F_dnb2_dta = _t134*(-_t216*_t311 + _t216*_t401 - _t312*_t62 + _t38*(-_t294*(_hc0[40]*_t47*_t8 - _t332*_t8 - _t333*_t8) + _t331*_t8 + _t334*_t8 + _t426*_t47 + _t428) + _t414) + _t136*_t217 + _t138*_t214 + 0.2e1*_t218 + _t403*_t406;
  const double d3F_dnb2_dtb = _t134*(-_t222*_t311 + _t222*_t401 - _t312*_t64 + _t38*((0.40e2 / 0.9e1)*_hc0[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) + _t10*_t346 - _t143 + _t146 - _t294*(-_hc0[3]*_t430 + _hc0[37]*_t10*_t47 - _t10*_t347 - _t140) + _t431*_t47 + _t434) + _t423) + _t136*_t223 + _t138*_t206 + 0.2e1*_t224 + _t403*_t415;
  const double d3F_dna_dgaa2 = _t460;
  const double d3F_dna_dgaa_dgab = _t466;
  const double d3F_dna_dgaa_dgbb = _t460;
  const double d3F_dna_dgab2 = _t134*(_t38*(-_t270*_t437 + _t435*_t93 - _t436 + _t438 + _t467) - _t446 + _t448 + _t468) - _t454 + _t455 + _t469;
  const double d3F_dna_dgab_dgbb = _t466;
  const double d3F_dna_dgbb2 = _t460;
  const double d3F_dnb_dgaa2 = _t479;
  const double d3F_dnb_dgaa_dgab = _t480;
  const double d3F_dnb_dgaa_dgbb = _t479;
  const double d3F_dnb_dgab2 = _t134*(_t38*(_t129*_t435 - _t299*_t437 + _t467 - _t470 + _t471) + _t468 - _t475 + _t476) + _t469 - _t477 + _t478;
  const double d3F_dnb_dgab_dgbb = _t480;
  const double d3F_dnb_dgbb2 = _t479;
  const double d3F_dna_dgaa_dta = _t492;
  const double d3F_dna_dgaa_dtb = _t502;
  const double d3F_dna_dgab_dta = _t134*(_t38*(_hc0[48]*_t26*_t5*_t57*_t8 - _t162*_t410 - _t162*_t92 - _t504) + _t490 + _t503) + _t481 + _t484;
  const double d3F_dna_dgab_dtb = _t134*(_t38*(_hc0[46]*_t10*_t26*_t5*_t57 - _t162*_t420 - _t506) + _t499 + _t505) + _t493 + _t496;
  const double d3F_dna_dgbb_dta = _t492;
  const double d3F_dna_dgbb_dtb = _t502;
  const double d3F_dnb_dgaa_dta = _t511;
  const double d3F_dnb_dgaa_dtb = _t514;
  const double d3F_dnb_dgab_dta = _t134*(_t38*(_hc0[48]*_t47*_t5*_t57*_t8 - _t162*_t427 - _t504) + _t503 + _t510) + _t481 + _t508;
  const double d3F_dnb_dgab_dtb = _t134*(_t38*(_hc0[46]*_t10*_t47*_t5*_t57 - _t128*_t162 - _t162*_t433 - _t506) + _t505 + _t513) + _t493 + _t512;
  const double d3F_dnb_dgbb_dta = _t511;
  const double d3F_dnb_dgbb_dtb = _t514;
  const double d3F_dna_dta2 = _t134*(_t195*_t241 + _t38*(-_hc0[12]*_t200/pow(na, 0.6e1) + _hc0[42]*_t240*_t26 - 0.10e2 / 0.3e1*_t199 - _t518) + _t517) + _t241*_t516 + _t515;
  const double d3F_dna_dta_dtb = _t134*(_t195*_t242 + _t38*(_hc0[40]*_t10*_t26*_t8 - _t209*_t31 - _t408*_t521 - _t522) + _t520) + _t242*_t516 + _t519;
  const double d3F_dna_dtb2 = _t134*(_t195*_t244 + _t38*(_hc0[37]*_t243*_t26 - _t208*_t525 - _t526) + _t524) + _t244*_t516 + _t523;
  const double d3F_dnb_dta2 = _t134*(_t215*_t241 + _t38*(_hc0[42]*_t240*_t47 - _t240*_t304 - _t518) + _t517) + _t241*_t527 + _t515;
  const double d3F_dnb_dta_dtb = _t134*(_t215*_t242 + _t38*(_hc0[40]*_t10*_t47*_t8 - _t124*_t8 - _t432*_t8 - _t522) + _t520) + _t242*_t527 + _t519;
  const double d3F_dnb_dtb2 = _t134*(_t215*_t244 + _t38*(-_hc0[3]*_t221/pow(nb, 0.6e1) + _hc0[37]*_t243*_t47 - 0.10e2 / 0.3e1*_t220 - _t526) + _t524) + _t244*_t527 + _t523;
  const double d3F_dgaa3 = _t531;
  const double d3F_dgaa2_dgab = _t533;
  const double d3F_dgaa2_dgbb = _t531;
  const double d3F_dgaa_dgab2 = _t535;
  const double d3F_dgaa_dgab_dgbb = _t533;
  const double d3F_dgaa_dgbb2 = _t531;
  const double d3F_dgab3 = _t529*_t536 - _t530*_t536;
  const double d3F_dgab2_dgbb = _t535;
  const double d3F_dgab_dgbb2 = _t533;
  const double d3F_dgbb3 = _t531;
  const double d3F_dgaa2_dta = _t538;
  const double d3F_dgaa2_dtb = _t540;
  const double d3F_dgaa_dgab_dta = _t541;
  const double d3F_dgaa_dgab_dtb = _t542;
  const double d3F_dgaa_dgbb_dta = _t538;
  const double d3F_dgaa_dgbb_dtb = _t540;
  const double d3F_dgab2_dta = _hc1[0]*_hc2[28]*_t166*_t18*_t228*_t8 - _t537;
  const double d3F_dgab2_dtb = _hc1[0]*_hc2[26]*_t10*_t166*_t18*_t228 - _t539;
  const double d3F_dgab_dgbb_dta = _t541;
  const double d3F_dgab_dgbb_dtb = _t542;
  const double d3F_dgbb2_dta = _t538;
  const double d3F_dgbb2_dtb = _t540;
  const double d3F_dgaa_dta2 = _t545;
  const double d3F_dgaa_dta_dtb = _t547;
  const double d3F_dgaa_dtb2 = _t549;
  const double d3F_dgab_dta2 = _t544;
  const double d3F_dgab_dta_dtb = _t546;
  const double d3F_dgab_dtb2 = _t548;
  const double d3F_dgbb_dta2 = _t545;
  const double d3F_dgbb_dta_dtb = _t547;
  const double d3F_dgbb_dtb2 = _t549;
  const double d3F_dta3 = _hc0[12]*_t63/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t240*_t521*_t63;
  const double d3F_dta_dtb2 = _t525*_t63*_t8;
  const double d3F_dtb3 = _hc0[3]*_t63/pow(nb, 0.5e1);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*ta;
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = _t10*tb;
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t16 = 0.4e1*_t15;
  const double _t17 = _t16*nb;
  const double _t18 = (_t1 * _t1);
  const double _t23 = (0.1e1 / 0.6e1)*_t5;
  const double _t25 = _t1*_t15;
  const double _t26 = -_t25 + _t3;
  const double _t29 = 0.2e1*na - 0.2e1*nb;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t33 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t35 = (0.4e1 / 0.3e1)*_t7;
  const double _t38 = _t15*_t18;
  const double _t39 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t40 = 0.8e1*_t39;
  const double _t41 = _t40*na;
  const double _t42 = 0.2e1*_t39;
  const double _t47 = -_t25 - _t3;
  const double _t50 = -_t29;
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t52 = (0.5e1 / 0.3e1)*_t51;
  const double _t57 = (0.1e1 / (_t7));
  const double _t67 = (0.2e1 / 0.9e1)*_t33;
  const double _t69 = 0.2e1*_t15;
  const double _t70 = _t1*_t42;
  const double _t71 = -_t69 + _t70;
  const double _t72 = _t14*_t23;
  const double _t79 = 0.16e2*_t39;
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (0.40e2 / 0.9e1)*_t80;
  const double _t83 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t85 = (0.28e2 / 0.9e1)*_t7;
  const double _t88 = _t33*_t35;
  const double _t103 = 0.4e1*_t18;
  const double _t106 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t107 = 0.6e1*_t106;
  const double _t108 = 0.24e2*_t106;
  const double _t109 = _t108*na;
  const double _t121 = _t18*_t42;
  const double _t137 = _t69 + _t70;
  const double _t144 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t145 = (0.40e2 / 0.9e1)*_t144;
  const double _t157 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t158 = _t157*_t57;
  const double _t163 = _t5*_t57;
  const double _t164 = (0.5e1 / 0.6e1)*_t163;
  const double _t167 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t183 = _t164*_t51;
  const double _t194 = _t18*_t3;
  const double _t196 = _t15*_t29;
  const double _t198 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t199 = (0.5e1 / 0.3e1)*ta;
  const double _t200 = _t198*_t199;
  const double _t208 = _t31*ta;
  const double _t215 = _t15*_t50;
  const double _t219 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t220 = (0.5e1 / 0.3e1)*tb;
  const double _t221 = _t219*_t220;
  const double _t225 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t228 = (0.1e1 / (_t6));
  const double _t232 = _t33*_t57;
  const double _t239 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t242 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t248 = (0.14e2 / 0.27e2)*_t83;
  const double _t251 = 0.6e1*_t39;
  const double _t252 = _t1*_t107;
  const double _t253 = _t251 - _t252;
  const double _t255 = (0.4e1 / 0.9e1)*_t33;
  const double _t256 = 0.2e1*_t71;
  const double _t257 = _t14*_t67;
  const double _t270 = 0.72e2*_t106;
  const double _t271 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t272 = (0.440e3 / 0.27e2)*_t271;
  const double _t275 = (0.280e3 / 0.27e2)*_t7;
  const double _t278 = (0.80e2 / 0.9e1)*_t80;
  const double _t280 = (0.56e2 / 0.9e1)*_t83;
  const double _t283 = _t83*_t85;
  const double _t320 = _t18*_t251;
  const double _t321 = 0.3e1*_t196;
  const double _t322 = 0.18e2*_t106;
  const double _t325 = pow(_t2, -0.5e1);
  const double _t326 = _t325*nb;
  const double _t327 = 0.96e2*_t326;
  const double _t328 = 0.24e2*_t325;
  const double _t333 = 0.48e2*_t106;
  const double _t334 = -_t252 + 0.2e1*_t39;
  const double _t369 = 0.12e2*_t106;
  const double _t370 = _t103*_t39;
  const double _t387 = 0.2e1*_t2;
  const double _t427 = -_t251 - _t252;
  const double _t428 = _t14*_t255;
  const double _t429 = 0.2e1*_t137;
  const double _t432 = 0.6e1*_t15;
  const double _t433 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t434 = (0.440e3 / 0.27e2)*_t433;
  const double _t436 = (0.80e2 / 0.9e1)*_t144;
  const double _t437 = _t280*_t7;
  const double _t449 = 0.3e1*_t215;
  const double _t455 = _t164*_t30;
  const double _t457 = (0.2e1 / 0.3e1)*_t167;
  const double _t459 = (0.2e1 / 0.3e1)*_t232;
  const double _t472 = _t80*ta;
  const double _t473 = (0.20e2 / 0.9e1)*_t163;
  const double _t475 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t482 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t484 = _t18*_t57;
  const double _t491 = (0.4e1 / 0.3e1)*_t167;
  const double _t493 = (0.4e1 / 0.3e1)*_t232;
  const double _t542 = _t144*tb;
  const double _t560 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t562 = (0.40e2 / 0.9e1)*ta;
  const double _t573 = 0.4e1*_t39;
  const double _t574 = _t29*_t573;
  const double _t575 = _t107*_t18;
  const double _t580 = _t81*ta;
  const double _t582 = _t10*_t71;
  const double _t587 = _t10*_t208;
  const double _t624 = _t50*_t573;
  const double _t628 = _t52*tb;
  const double _t629 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t631 = (0.40e2 / 0.9e1)*tb;
  const double _t636 = _t225*_t5;
  const double _t639 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t640 = _t228*_t639;
  const double _t642 = (0.5e1 / 0.12e2)*_t640;
  const double _t647 = (0.1e1 / 0.3e1)*_t228;
  const double _t656 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t670 = (0.5e1 / 0.6e1)*_t640;
  const double _t693 = (0.5e1 / 0.12e2)*_t636;
  const double _t705 = (0.5e1 / 0.6e1)*_t636;
  const double _t714 = _t57*_t83;
  const double _t720 = _t158*_t18;
  const double _t725 = _t164*ta;
  const double _t739 = _t455*ta;
  const double _t769 = _t164*tb;
  const double _t783 = (0.10e2 / 0.3e1)*_t198;
  const double _t784 = pow(na, -0.6e1);
  const double _t792 = _t10*_t31;
  const double _t811 = (0.10e2 / 0.3e1)*_t219;
  const double _t812 = pow(nb, -0.6e1);
  const double _t817 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t820 = (0.1e1 / (_t6 * _t6));
  const double _t828 = _t225*_t33;
  const double _t845 = pow(na, -0.5e1);
  const double _t849 = pow(nb, -0.5e1);
  const double _t855 = _t1*_t328;
  const double _t856 = -_t108 + _t855;
  const double _t858 = 0.3e1*_t253;
  const double _t859 = (0.2e1 / 0.3e1)*_t14*_t33;
  const double _t860 = 0.3e1*_t71;
  const double _t861 = _t14*_t248;
  const double _t876 = 0.12e2*_t15;
  const double _t878 = _t271*ta;
  const double _t880 = (0.28e2 / 0.3e1)*_t7*_t83;
  const double _t881 = _t272*ta;
  const double _t883 = _t157*_t275;
  const double _t886 = _t278*ta;
  const double _t926 = 0.96e2*_t325;
  const double _t927 = _t29*_t39;
  const double _t928 = _t18*_t40;
  const double _t930 = 0.36e2*_t106;
  const double _t932 = pow(_t2, -0.6e1);
  const double _t941 = -_t369 + _t855;
  const double _t948 = 0.2e1*_t334;
  const double _t952 = _t325*na;
  const double _t985 = 0.72e2*_t325;
  const double _t996 = _t1*_t573;
  const double _t1004 = _t145*tb;
  const double _t1037 = 0.48e2*_t325;
  const double _t1040 = _t50*_t69;
  const double _t1041 = _t29*_t69;
  const double _t1047 = _t1*_t251;
  const double _t1049 = _t434*tb;
  const double _t1050 = _t436*tb;
  const double _t1073 = _t39*_t50;
  const double _t1074 = _t108 + _t855;
  const double _t1075 = 0.3e1*_t427;
  const double _t1076 = 0.3e1*_t137;
  const double _t1077 = _t433*tb;
  const double _t1094 = _t472*_t473;
  const double _t1095 = (0.14e2 / 0.9e1)*_t475;
  const double _t1096 = (0.14e2 / 0.9e1)*_t714;
  const double _t1109 = (0.220e3 / 0.27e2)*_t163;
  const double _t1113 = 0.12e2*_t927;
  const double _t1114 = _t18*_t322;
  const double _t1128 = (0.28e2 / 0.9e1)*_t475;
  const double _t1129 = (0.28e2 / 0.9e1)*_t714;
  const double _t1146 = _t183*tb;
  const double _t1150 = _t1*_t158;
  const double _t1161 = _t18*_t369;
  const double _t1186 = _t473*_t542;
  const double _t1193 = 0.3e1*_t482;
  const double _t1209 = 0.6e1*_t482;
  const double _t1221 = 0.12e2*_t1073;
  const double _t1230 = _t560*_t562;
  const double _t1247 = _t29*_t322;
  const double _t1248 = 0.12e2*_t39;
  const double _t1249 = _t18*_t328;
  const double _t1255 = _t10*_t580;
  const double _t1286 = _t107*_t50;
  const double _t1287 = _t29*_t369;
  const double _t1294 = _t10*_t70;
  const double _t1313 = _t107*_t29;
  const double _t1314 = _t369*_t50;
  const double _t1317 = _t629*_t631;
  const double _t1330 = _t322*_t50;
  const double _t1333 = _t30*ta;
  const double _t1334 = _t1333*_t642;
  const double _t1335 = _t1333*_t693;
  const double _t1336 = _t167*_t647;
  const double _t1337 = (0.1e1 / 0.3e1)*_t828;
  const double _t1356 = (0.3e1 / 0.2e1)*_t18;
  const double _t1366 = _t1333*_t670;
  const double _t1367 = _t1333*_t705;
  const double _t1368 = (0.2e1 / 0.3e1)*_t828;
  const double _t1375 = 0.3e1*_t18;
  const double _t1383 = (0.4e1 / 0.3e1)*_t828;
  const double _t1388 = (0.8e1 / 0.3e1)*_t232;
  const double _t1392 = 0.6e1*_t18;
  const double _t1401 = _t51*tb;
  const double _t1402 = _t1401*_t642;
  const double _t1403 = _t1401*_t693;
  const double _t1411 = _t157*_t225;
  const double _t1420 = _t1401*_t670;
  const double _t1421 = _t1401*_t705;
  const double _t1452 = _t198*_t725;
  const double _t1461 = _t1193*_t484;
  const double _t1466 = _t10*_t739;
  const double _t1484 = _t1209*_t484;
  const double _t1504 = _t219*_t769;
  const double _t1526 = (0.10e2 / 0.3e1)*_t30;
  const double _t1527 = _t199*_t784;
  const double _t1536 = _t10*_t200;
  const double _t1546 = _t208*_t242;
  const double _t1564 = _t220*_t812;
  const double _t1572 = (0.3e1 / 0.8e1)*_t820;
  const double _t1574 = _t5*_t817;
  const double _t1575 = (0.5e1 / 0.8e1)*_t1574;
  const double _t1579 = (0.3e1 / 0.8e1)*_t817;
  const double _t1581 = (0.3e1 / 0.4e1)*_t18;
  const double _t1590 = (0.3e1 / 0.4e1)*_t820;
  const double _t1593 = (0.3e1 / 0.4e1)*_t817;
  const double _t1598 = (0.3e1 / 0.2e1)*_t820;
  const double _t1600 = (0.3e1 / 0.2e1)*_t817;
  const double _t1605 = 0.3e1*_t820;
  const double _t1607 = 0.3e1*_t817;
  const double _t1628 = _t225*_t83;
  const double _t1629 = _t1628*_t29;
  const double _t1632 = _t228*_t475;
  const double _t1633 = _t1632*_t29;
  const double _t1635 = _t1411*_t18;
  const double _t1637 = _t18*_t228*_t656;
  const double _t1642 = _t167*_t228;
  const double _t1651 = _t10*_t26;
  const double _t1685 = _t1628*_t50;
  const double _t1687 = _t1632*_t50;
  const double _t1711 = _t29*_t714;
  const double _t1713 = (0.5e1 / 0.3e1)*_t163;
  const double _t1741 = _t50*_t714;
  const double _t1766 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t1773 = _t1572*_t167;
  const double _t1777 = _t1590*_t167;
  const double _t1781 = _t1598*_t167;
  const double _t1785 = _t1605*_t167;
  double _hc0[70];
  cc_one_minus_z(p, _t4, _t5*_t7, _t9, _t11, _hc0);
  double _hc1[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t14/POW_1_3(_t2), _t4, _hc1);
  double _hc2[70];
  cc_one_minus_z(p, _t4, 0, _t9, _t11, _hc2);
  const double _t19 = _hc0[0]*_t15;
  const double _t20 = _t17*na + _t18*_t19;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = _hc1[5]*_t14;
  const double _t24 = -_t22*_t23;
  const double _t27 = _hc1[1]*_t26 + _t24;
  const double _t28 = _t20*_t27;
  const double _t32 = _hc0[5]*_t31;
  const double _t34 = _hc0[15]*_t33;
  const double _t36 = _t34*_t35;
  const double _t37 = _hc0[35]*_t26 - _t32*ta - _t36;
  const double _t43 = _hc0[0]*_t18;
  const double _t44 = -_t41*nb - _t42*_t43;
  const double _t45 = _t17 + _t19*_t29 + _t37*_t38 + _t44;
  const double _t46 = _hc1[0]*_t45;
  const double _t48 = _hc1[1]*_t47 + _t24;
  const double _t49 = _t20*_t48;
  const double _t53 = _hc0[1]*_t52;
  const double _t54 = _hc0[35]*_t47 - _t36 - _t53*tb;
  const double _t55 = _t16*na + _t19*_t50 + _t38*_t54 + _t44;
  const double _t56 = _hc1[0]*_t55;
  const double _t58 = _t34*_t57;
  const double _t59 = _hc1[0]*_t18;
  const double _t60 = _t58*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t62 = _hc0[5]*_t8;
  const double _t63 = _t3*_t59;
  const double _t64 = _hc0[1]*_t10;
  const double _t65 = _t27*_t45;
  const double _t66 = 0.2e1*_t65;
  const double _t68 = _t22*_t67;
  const double _t73 = -_hc1[9]*_t72;
  const double _t74 = _hc1[6]*_t26 + _t73;
  const double _t75 = -_hc1[6]*_t72;
  const double _t76 = _hc1[2]*_t26 + _t75;
  const double _t77 = _hc1[1]*_t71 + _t26*_t76 + _t68 - _t72*_t74;
  const double _t78 = _t20*_t77;
  const double _t82 = _hc0[5]*_t81;
  const double _t84 = _hc0[15]*_t83;
  const double _t86 = _t84*_t85;
  const double _t87 = _hc0[9]*_t31;
  const double _t89 = _hc0[19]*_t88;
  const double _t90 = _hc0[39]*_t26 - _t87*ta - _t89;
  const double _t91 = _t31*_t90;
  const double _t92 = _hc0[19]*_t31;
  const double _t93 = _t92*ta;
  const double _t94 = _hc2[25]*_t88;
  const double _t95 = _hc0[45]*_t26 - _t93 - _t94;
  const double _t96 = _hc0[39]*_t31;
  const double _t97 = _hc0[45]*_t88;
  const double _t98 = _hc0[55]*_t26 - _t96*ta - _t97;
  const double _t99 = _hc0[35]*_t71 + _t26*_t98 + _t82*ta + _t86 - _t88*_t95 - _t91*ta;
  const double _t100 = _hc0[0]*_t39;
  const double _t101 = 0.4e1*_t100;
  const double _t102 = _t37*_t39;
  const double _t104 = _t37*_t69;
  const double _t105 = _hc0[0]*_t69;
  const double _t110 = _t105 + _t107*_t43 + _t109*nb;
  const double _t111 = -_t101*_t29 - _t102*_t103 + _t104*_t29 + _t110 + _t38*_t99 - _t79*nb;
  const double _t112 = _hc1[0]*_t111;
  const double _t113 = _t45*_t48;
  const double _t114 = _t27*_t55;
  const double _t115 = _hc1[2]*_t47 + _t75;
  const double _t116 = _hc1[6]*_t47 + _t73;
  const double _t117 = -_t116*_t72 + _t68;
  const double _t118 = _hc1[1]*_t70 + _t115*_t26 + _t117;
  const double _t119 = _t118*_t20;
  const double _t120 = _hc0[0]*_t42;
  const double _t122 = _hc0[36]*_t52;
  const double _t123 = _hc0[55]*_t47 - _t122*tb - _t97;
  const double _t124 = _hc0[6]*_t52;
  const double _t125 = _t124*tb;
  const double _t126 = _hc0[39]*_t47 - _t125 - _t89;
  const double _t127 = _t126*_t31;
  const double _t128 = _hc0[16]*_t52;
  const double _t129 = _t128*tb;
  const double _t130 = _hc0[45]*_t47 - _t129 - _t94;
  const double _t131 = -_t130*_t88 + _t86;
  const double _t132 = _hc0[35]*_t70 + _t123*_t26 - _t127*ta + _t131;
  const double _t133 = 0.6e1*_hc0[0]*_t106*_t18 - _t105 + 0.24e2*_t106*na*nb - _t120*_t29 - _t120*_t50 - _t121*_t37 - _t121*_t54 + _t132*_t15*_t18 + _t15*_t29*_t54 + _t15*_t37*_t50 + 0.4e1*_t15 - _t40*nb - _t41;
  const double _t134 = _hc1[0]*_t133;
  const double _t135 = _t2*_t48;
  const double _t136 = 0.2e1*_t135;
  const double _t138 = _hc1[1]*_t137 + _t115*_t47 + _t117;
  const double _t139 = _t138*_t20;
  const double _t140 = _hc0[2]*_t52;
  const double _t141 = _hc0[16]*_t88;
  const double _t142 = _hc0[36]*_t47 - _t140*tb - _t141;
  const double _t143 = _t142*_t52;
  const double _t146 = _hc0[1]*_t145;
  const double _t147 = _hc0[35]*_t137 + _t123*_t47 + _t131 - _t143*tb + _t146*tb;
  const double _t148 = _t39*_t54;
  const double _t149 = _t54*_t69;
  const double _t150 = -_t101*_t50 - _t103*_t148 + _t110 + _t147*_t38 + _t149*_t50 - _t79*na;
  const double _t151 = _hc1[0]*_t150;
  const double _t152 = _t57*_t84;
  const double _t153 = _t152*_t59;
  const double _t154 = (0.1e1 / 0.2e1)*_t153;
  const double _t155 = _t18*_t58;
  const double _t156 = _t155*_t27;
  const double _t159 = _hc0[15]*_t158;
  const double _t160 = _t159*_t18;
  const double _t161 = -_t160;
  const double _t162 = _t152*_t29;
  const double _t165 = _hc0[19]*_t30;
  const double _t166 = _t164*_t165;
  const double _t168 = _hc2[25]*_t167;
  const double _t169 = (0.2e1 / 0.3e1)*_t168;
  const double _t170 = _t169 + (0.2e1 / 0.3e1)*_t58;
  const double _t171 = (0.1e1 / 0.2e1)*_hc0[45]*_t26*_t5*_t57 - _t166*ta - _t170;
  const double _t172 = _t161 + (0.1e1 / 0.2e1)*_t162 + _t171*_t38;
  const double _t173 = _hc1[0]*_t172;
  const double _t174 = _t154 + (0.1e1 / 0.2e1)*_t156 + _t173*_t2;
  const double _t175 = -0.2e1*_t160;
  const double _t176 = (0.4e1 / 0.3e1)*_t168;
  const double _t177 = _t176 + (0.4e1 / 0.3e1)*_t58;
  const double _t178 = _hc0[45]*_t26*_t5*_t57 - _t163*_t93 - _t177;
  const double _t179 = _t162 + _t175 + _t178*_t38;
  const double _t180 = _hc1[0]*_t179;
  const double _t181 = _t155*_t48;
  const double _t182 = _t152*_t50;
  const double _t184 = _hc0[16]*_t183;
  const double _t185 = (0.1e1 / 0.2e1)*_hc0[45]*_t47*_t5*_t57 - _t170 - _t184*tb;
  const double _t186 = _t161 + (0.1e1 / 0.2e1)*_t182 + _t185*_t38;
  const double _t187 = _hc1[0]*_t186;
  const double _t188 = _t154 + (0.1e1 / 0.2e1)*_t181 + _t187*_t2;
  const double _t189 = _hc0[45]*_t47*_t5*_t57 - _t129*_t163 - _t177;
  const double _t190 = _t175 + _t182 + _t189*_t38;
  const double _t191 = _hc1[0]*_t190;
  const double _t192 = _hc1[0]*_t38;
  const double _t193 = _t192*_t62;
  const double _t195 = _t27*_t62;
  const double _t197 = -_t121*_t62;
  const double _t201 = _t8*_t89;
  const double _t202 = _hc0[39]*_t26*_t8 - _hc0[9]*_t200 - _t201 - _t32;
  const double _t203 = _t196*_t62 + _t197 + _t202*_t38;
  const double _t204 = _hc1[0]*_t203;
  const double _t205 = _t192*_t64;
  const double _t206 = _t194*_t64;
  const double _t207 = -_t121*_t64;
  const double _t209 = _hc0[6]*_t10;
  const double _t210 = _t10*_t141;
  const double _t211 = _hc0[36]*_t10*_t26 - _t208*_t209 - _t210;
  const double _t212 = _t196*_t64 + _t207 + _t211*_t38;
  const double _t213 = _hc1[0]*_t212;
  const double _t214 = _t194*_t62;
  const double _t216 = _hc0[39]*_t47*_t8 - _t125*_t8 - _t201;
  const double _t217 = _t197 + _t215*_t62 + _t216*_t38;
  const double _t218 = _hc1[0]*_t217;
  const double _t222 = -_hc0[2]*_t221 + _hc0[36]*_t10*_t47 - _t210 - _t53;
  const double _t223 = _t207 + _t215*_t64 + _t222*_t38;
  const double _t224 = _hc1[0]*_t223;
  const double _t226 = _t225*_t34;
  const double _t227 = _t226*_t59;
  const double _t229 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t167*_t18*_t228 - 0.1e1 / 0.4e1*_t227;
  const double _t230 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[25]*_t167*_t18*_t228 - 0.1e1 / 0.2e1*_t227;
  const double _t231 = _hc0[19]*_t8;
  const double _t233 = _t232*_t59;
  const double _t234 = _t231*_t233;
  const double _t235 = (0.1e1 / 0.2e1)*_t234;
  const double _t236 = _hc0[16]*_t10;
  const double _t237 = _t233*_t236;
  const double _t238 = (0.1e1 / 0.2e1)*_t237;
  const double _t240 = _hc0[9]*_t239;
  const double _t241 = _t209*_t8;
  const double _t243 = _hc0[2]*_t242;
  const double _t244 = _t45*_t77;
  const double _t245 = 0.3e1*_t244;
  const double _t246 = _t2*_t27;
  const double _t247 = 0.3e1*_t246;
  const double _t249 = _t22*_t248;
  const double _t250 = -_t249;
  const double _t254 = _t14*_t74;
  const double _t258 = _hc1[9]*_t257;
  const double _t259 = -_hc1[12]*_t72;
  const double _t260 = _hc1[10]*_t26 + _t259;
  const double _t261 = _hc1[10]*_t72;
  const double _t262 = _hc1[7]*_t26 - _t261;
  const double _t263 = _hc1[6]*_t71 + _t258 + _t26*_t262 - _t260*_t72;
  const double _t264 = _hc1[6]*_t257;
  const double _t265 = -_hc1[7]*_t72;
  const double _t266 = _hc1[3]*_t26 + _t265;
  const double _t267 = _hc1[2]*_t71 + _t26*_t266 - _t262*_t72 + _t264;
  const double _t268 = _hc1[1]*_t253 + _t250 + _t254*_t255 + _t256*_t76 + _t26*_t267 - _t263*_t72;
  const double _t269 = _t20*_t268;
  const double _t273 = _hc0[5]*_t272;
  const double _t274 = _hc0[15]*_t157;
  const double _t276 = _t274*_t275;
  const double _t277 = -_t276;
  const double _t279 = _t7*_t95;
  const double _t281 = _hc0[19]*_t81;
  const double _t282 = _t281*ta;
  const double _t284 = _hc2[25]*_t283;
  const double _t285 = _hc0[45]*_t71;
  const double _t286 = _hc2[28]*_t31;
  const double _t287 = _t286*ta;
  const double _t288 = _hc2[51]*_t26 - _t287;
  const double _t289 = _hc0[22]*_t31;
  const double _t290 = _t289*ta;
  const double _t291 = _hc2[28]*_t88;
  const double _t292 = _hc0[48]*_t26 - _t290 - _t291;
  const double _t293 = _t292*_t31;
  const double _t294 = _hc0[48]*_t31;
  const double _t295 = _t294*ta;
  const double _t296 = _hc2[51]*_t88;
  const double _t297 = _hc0[61]*_t26 - _t295 - _t296;
  const double _t298 = _t26*_t297 + _t282 + _t284 + _t285 - _t288*_t88 - _t293*ta;
  const double _t299 = _hc0[9]*_t81;
  const double _t300 = _hc0[19]*_t283;
  const double _t301 = _hc0[39]*_t71;
  const double _t302 = _hc0[12]*_t31;
  const double _t303 = _hc0[22]*_t88;
  const double _t304 = _hc0[42]*_t26 - _t302*ta - _t303;
  const double _t305 = _t304*_t31;
  const double _t306 = _hc0[42]*_t31;
  const double _t307 = _hc0[48]*_t88;
  const double _t308 = _hc0[58]*_t26 - _t306*ta - _t307;
  const double _t309 = _t26*_t308 - _t292*_t88 + _t299*ta + _t300 + _t301 - _t305*ta;
  const double _t310 = _t309*_t31;
  const double _t311 = _hc0[39]*_t81;
  const double _t312 = _hc0[45]*_t283;
  const double _t313 = _t308*_t31;
  const double _t314 = _hc0[58]*_t31;
  const double _t315 = _hc0[61]*_t88;
  const double _t316 = _hc0[65]*_t26 - _t314*ta - _t315;
  const double _t317 = _hc0[55]*_t71 + _t26*_t316 - _t297*_t88 + _t311*ta + _t312 - _t313*ta;
  const double _t318 = _hc0[35]*_t253 + _t256*_t98 + _t26*_t317 - _t273*ta + _t277 + _t278*_t90*ta + _t279*_t280 - _t298*_t88 - _t310*ta;
  const double _t319 = 0.12e2*_t102;
  const double _t323 = _hc0[0]*_t29;
  const double _t324 = _t18*_t37;
  const double _t329 = -_t327*na - _t328*_t43;
  const double _t330 = -0.12e2*_t100 + _t329;
  const double _t331 = 0.6e1*_t15*_t37 + _t270*nb - _t29*_t319 + _t318*_t38 - _t320*_t99 + _t321*_t99 + _t322*_t323 + _t322*_t324 + _t330;
  const double _t332 = _hc1[0]*_t331;
  const double _t335 = _t126*_t81;
  const double _t336 = _hc0[46]*_t52;
  const double _t337 = _t336*tb;
  const double _t338 = _hc0[61]*_t47 - _t296 - _t337;
  const double _t339 = _hc0[20]*_t52;
  const double _t340 = _t339*tb;
  const double _t341 = _hc0[48]*_t47 - _t291 - _t340;
  const double _t342 = _t31*_t341;
  const double _t343 = _hc2[26]*_t52;
  const double _t344 = _t343*tb;
  const double _t345 = _hc2[51]*_t47 - _t344;
  const double _t346 = _t284 - _t345*_t88;
  const double _t347 = _hc0[45]*_t70 + _t26*_t338 - _t342*ta + _t346;
  const double _t348 = _hc0[40]*_t52;
  const double _t349 = _t348*tb;
  const double _t350 = _hc0[58]*_t47 - _t307 - _t349;
  const double _t351 = _hc0[39]*_t70;
  const double _t352 = _hc0[10]*_t52;
  const double _t353 = _t352*tb;
  const double _t354 = _hc0[42]*_t47 - _t303 - _t353;
  const double _t355 = _t31*_t354;
  const double _t356 = _t300 - _t341*_t88;
  const double _t357 = _t26*_t350 + _t351 - _t355*ta + _t356;
  const double _t358 = _t31*_t357;
  const double _t359 = _hc0[56]*_t52;
  const double _t360 = _hc0[65]*_t47 - _t315 - _t359*tb;
  const double _t361 = _t31*_t350;
  const double _t362 = _t312 - _t338*_t88;
  const double _t363 = _hc0[55]*_t70 + _t26*_t360 - _t361*ta + _t362;
  const double _t364 = _hc0[35]*_t334 + _t123*_t71 + _t130*_t283 + _t26*_t363 + _t277 + _t283*_t95 + _t335*ta - _t347*_t88 - _t358*ta + _t70*_t98;
  const double _t365 = 0.4e1*_t102;
  const double _t366 = _t132*_t69;
  const double _t367 = _hc0[0]*_t50;
  const double _t368 = _t18*_t54;
  const double _t371 = 0.4e1*_t148;
  const double _t372 = _t101 - _t132*_t370 - _t29*_t371 + _t329 - _t365*_t50 - _t79;
  const double _t373 = _t107*_t367 + _t107*_t368 + _t109 - _t121*_t99 + _t149 - _t16*_t37 + _t215*_t99 - _t29*_t365 + _t29*_t366 + _t323*_t369 + _t324*_t369 + _t333*nb + _t364*_t38 + _t372;
  const double _t374 = _hc1[0]*_t2;
  const double _t375 = _hc1[7]*_t47 - _t261;
  const double _t376 = _hc1[10]*_t47 + _t259;
  const double _t377 = _t258 - _t376*_t72;
  const double _t378 = _hc1[6]*_t70 + _t26*_t375 + _t377;
  const double _t379 = _hc1[3]*_t47 + _t265;
  const double _t380 = _t264 - _t375*_t72;
  const double _t381 = _hc1[2]*_t70 + _t26*_t379 + _t380;
  const double _t382 = _hc1[1]*_t334 + _t115*_t71 + _t116*_t257 + _t250 + _t257*_t74 + _t26*_t381 - _t378*_t72 + _t70*_t76;
  const double _t383 = _t2*_t20;
  const double _t384 = _t55*_t77;
  const double _t385 = 0.2e1*_t246;
  const double _t386 = _t118*_t45;
  const double _t388 = 0.2e1*_t113 + 0.2e1*_t114 + 0.2e1*_t119 + 0.2e1*_t134;
  const double _t389 = _t48*_t55;
  const double _t390 = _hc0[45]*_t137;
  const double _t391 = _hc0[17]*_t52;
  const double _t392 = _t391*tb;
  const double _t393 = _hc2[26]*_t88;
  const double _t394 = _hc0[46]*_t47 - _t392 - _t393;
  const double _t395 = _t394*_t52;
  const double _t396 = _hc0[16]*_t145;
  const double _t397 = _t396*tb;
  const double _t398 = _t338*_t47 + _t346 + _t390 - _t395*tb + _t397;
  const double _t399 = _t398*_t88;
  const double _t400 = _hc0[39]*_t137;
  const double _t401 = _hc0[7]*_t52;
  const double _t402 = _t401*tb;
  const double _t403 = _hc0[20]*_t88;
  const double _t404 = _hc0[40]*_t47 - _t402 - _t403;
  const double _t405 = _t404*_t52;
  const double _t406 = _hc0[6]*_t145;
  const double _t407 = _t406*tb;
  const double _t408 = _t350*_t47 + _t356 + _t400 - _t405*tb + _t407;
  const double _t409 = _t31*_t408;
  const double _t410 = _hc0[37]*_t52;
  const double _t411 = _hc0[46]*_t88;
  const double _t412 = _hc0[56]*_t47 - _t410*tb - _t411;
  const double _t413 = _t412*_t52;
  const double _t414 = _hc0[36]*_t145;
  const double _t415 = _hc0[55]*_t137 + _t360*_t47 + _t362 - _t413*tb + _t414*tb;
  const double _t416 = -_hc0[35]*_t252 - _hc0[35]*_t42 + 0.4e1*_t1*_t123*_t39 + (0.56e2 / 0.9e1)*_t130*_t7*_t83 + _t26*_t415 - _t276 - _t399 - _t409*ta;
  const double _t417 = _t104 + _t107*_t323 + _t107*_t324 + _t108*nb - _t121*_t147 + _t147*_t196 - _t16*_t54 + _t333*na + _t366*_t50 + _t367*_t369 + _t368*_t369 - _t371*_t50 + _t372 + _t38*_t416;
  const double _t418 = _hc1[6]*_t137 + _t375*_t47 + _t377;
  const double _t419 = _t418*_t72;
  const double _t420 = _hc1[2]*_t137 + _t379*_t47 + _t380;
  const double _t421 = -_hc1[1]*_t252 - _hc1[1]*_t42 + 0.4e1*_t1*_t115*_t39 + (0.4e1 / 0.9e1)*_t116*_t12*_t13*_t33 - _t249 + _t26*_t420 - _t419;
  const double _t422 = _t138*_t45;
  const double _t423 = _t2*_t55;
  const double _t424 = 0.2e1*_t423;
  const double _t425 = 0.3e1*_t423;
  const double _t426 = 0.3e1*_t135;
  const double _t430 = _hc1[1]*_t427 + _t115*_t429 + _t116*_t428 + _t250 - _t419 + _t420*_t47;
  const double _t431 = _t20*_t430;
  const double _t435 = _hc0[1]*_t434;
  const double _t438 = _hc0[2]*_t145;
  const double _t439 = _hc0[16]*_t283;
  const double _t440 = _hc0[36]*_t137;
  const double _t441 = _hc0[3]*_t52;
  const double _t442 = _hc0[17]*_t88;
  const double _t443 = _hc0[37]*_t47 - _t441*tb - _t442;
  const double _t444 = _t443*_t52;
  const double _t445 = -_t394*_t88 + _t412*_t47 + _t438*tb + _t439 + _t440 - _t444*tb;
  const double _t446 = _t445*_t52;
  const double _t447 = _hc0[35]*_t427 + _t123*_t429 + _t130*_t437 + _t142*_t436*tb + _t277 - _t399 + _t415*_t47 - _t435*tb - _t446*tb;
  const double _t448 = 0.12e2*_t148;
  const double _t450 = -_t147*_t320 + _t147*_t449 + _t270*na + _t322*_t367 + _t322*_t368 + _t330 + _t38*_t447 + _t432*_t54 - _t448*_t50;
  const double _t451 = _hc1[0]*_t450;
  const double _t452 = _t152*_t18;
  const double _t453 = _t27*_t452;
  const double _t454 = _t155*_t77;
  const double _t456 = _hc0[48]*_t455;
  const double _t458 = _hc2[51]*_t457;
  const double _t460 = _hc0[45]*_t459 + _t458;
  const double _t461 = (0.1e1 / 0.2e1)*_hc0[61]*_t26*_t5*_t57 - _t456*ta - _t460;
  const double _t462 = _hc0[22]*_t455;
  const double _t463 = _hc2[28]*_t457;
  const double _t464 = _hc0[19]*_t459;
  const double _t465 = _t463 + _t464;
  const double _t466 = (0.1e1 / 0.2e1)*_hc0[48]*_t26*_t5*_t57 - _t462*ta - _t465;
  const double _t467 = _t31*_t466;
  const double _t468 = _hc2[25]*_t459;
  const double _t469 = _hc2[28]*_t455;
  const double _t470 = (0.1e1 / 0.2e1)*_hc2[51]*_t26*_t5*_t57 - _t468 - _t469*ta;
  const double _t471 = _t163*_t285;
  const double _t474 = _hc0[19]*_t473;
  const double _t476 = _hc2[25]*_t475;
  const double _t477 = (0.14e2 / 0.9e1)*_t152 + (0.14e2 / 0.9e1)*_t476;
  const double _t478 = _t26*_t461 - _t459*_t95 - _t467*ta - _t470*_t88 + (0.1e1 / 0.2e1)*_t471 + _t472*_t474 + _t477;
  const double _t479 = _t171*_t69;
  const double _t480 = _t159*_t29;
  const double _t481 = 0.2e1*_t480;
  const double _t483 = _hc0[15]*_t482;
  const double _t485 = _t483*_t484;
  const double _t486 = _t152 + 0.3e1*_t485;
  const double _t487 = -_t171*_t370 + _t29*_t479 + _t38*_t478 - _t481 + _t486;
  const double _t488 = _hc1[0]*_t487;
  const double _t489 = _t172*_t385 + 0.2e1*_t173 + _t2*_t488 + _t453 + (0.1e1 / 0.2e1)*_t454;
  const double _t490 = 0.2e1*_t27;
  const double _t492 = _hc2[51]*_t491;
  const double _t494 = _hc0[45]*_t493 + _t492;
  const double _t495 = _hc0[61]*_t26*_t5*_t57 - _t163*_t295 - _t494;
  const double _t496 = _hc2[28]*_t491;
  const double _t497 = _hc0[19]*_t493;
  const double _t498 = _t496 + _t497;
  const double _t499 = _hc0[48]*_t26*_t5*_t57 - _t163*_t290 - _t498;
  const double _t500 = _t31*_t499;
  const double _t501 = _hc2[25]*_t493;
  const double _t502 = _hc2[51]*_t26*_t5*_t57 - _t163*_t287 - _t501;
  const double _t503 = (0.28e2 / 0.9e1)*_t152 + (0.28e2 / 0.9e1)*_t476;
  const double _t504 = _t163*_t282 + _t26*_t495 + _t471 - _t493*_t95 - _t500*ta - _t502*_t88 + _t503;
  const double _t505 = _t178*_t69;
  const double _t506 = 0.2e1*_t152;
  const double _t507 = 0.6e1*_t485 + _t506;
  const double _t508 = -_t178*_t370 + _t29*_t505 + _t38*_t504 - 0.4e1*_t480 + _t507;
  const double _t509 = _hc1[0]*_t508;
  const double _t510 = _t452*_t48;
  const double _t511 = _t118*_t155;
  const double _t512 = _t159*_t50;
  const double _t513 = _hc0[46]*_t183;
  const double _t514 = (0.1e1 / 0.2e1)*_hc0[61]*_t47*_t5*_t57 - _t460 - _t513*tb;
  const double _t515 = _hc0[20]*_t183;
  const double _t516 = _t515*tb;
  const double _t517 = (0.1e1 / 0.2e1)*_hc0[48]*_t47*_t5*_t57 - _t465 - _t516;
  const double _t518 = _t31*_t517;
  const double _t519 = _hc0[45]*_t158;
  const double _t520 = _t1*_t519;
  const double _t521 = _hc2[26]*_t183;
  const double _t522 = (0.1e1 / 0.2e1)*_hc2[51]*_t47*_t5*_t57 - _t468 - _t521*tb;
  const double _t523 = -_t130*_t459 + _t477 - _t522*_t88;
  const double _t524 = _t26*_t514 - _t518*ta + _t520 + _t523;
  const double _t525 = 0.3e1*_hc0[15]*_t18*_t482*_t57 - _t121*_t171 - _t121*_t185 + _t15*_t171*_t50 + _t15*_t18*_t524 + _t15*_t185*_t29 - _t152 - _t480 - _t512;
  const double _t526 = _t135*_t172 + _t173 + _t186*_t246 + _t187 + _t374*_t525 + (0.1e1 / 0.2e1)*_t453 + (0.1e1 / 0.2e1)*_t510 + (0.1e1 / 0.2e1)*_t511;
  const double _t527 = 0.2e1*_t512;
  const double _t528 = _hc0[61]*_t47*_t5*_t57 - _t163*_t337 - _t494;
  const double _t529 = _hc0[48]*_t47*_t5*_t57 - _t163*_t340 - _t498;
  const double _t530 = _t31*_t529;
  const double _t531 = _hc2[51]*_t47*_t5*_t57 - _t163*_t344 - _t501;
  const double _t532 = -_t130*_t493 + _t503 - _t531*_t88;
  const double _t533 = _t26*_t528 + 0.2e1*_t520 - _t530*ta + _t532;
  const double _t534 = 0.6e1*_hc0[15]*_t18*_t482*_t57 - _t121*_t178 - _t121*_t189 + _t15*_t178*_t50 + _t15*_t18*_t533 + _t15*_t189*_t29 - _t481 - _t506 - _t527;
  const double _t535 = _t138*_t155;
  const double _t536 = _hc2[26]*_t457;
  const double _t537 = _hc0[16]*_t459;
  const double _t538 = _hc0[17]*_t183;
  const double _t539 = (0.1e1 / 0.2e1)*_hc0[46]*_t47*_t5*_t57 - _t536 - _t537 - _t538*tb;
  const double _t540 = _t52*_t539;
  const double _t541 = _t163*_t390;
  const double _t543 = _hc0[16]*_t473;
  const double _t544 = _t47*_t514 + _t523 - _t540*tb + (0.1e1 / 0.2e1)*_t541 + _t542*_t543;
  const double _t545 = _t185*_t69;
  const double _t546 = -_t185*_t370 + _t38*_t544 + _t486 + _t50*_t545 - _t527;
  const double _t547 = _hc1[0]*_t546;
  const double _t548 = _t136*_t186 + 0.2e1*_t187 + _t2*_t547 + _t510 + (0.1e1 / 0.2e1)*_t535;
  const double _t549 = 0.2e1*_t48;
  const double _t550 = _hc2[26]*_t491;
  const double _t551 = _hc0[16]*_t493;
  const double _t552 = _hc0[46]*_t47*_t5*_t57 - _t163*_t392 - _t550 - _t551;
  const double _t553 = _t52*_t552;
  const double _t554 = _t163*_t397 + _t47*_t528 + _t532 + _t541 - _t553*tb;
  const double _t555 = _t189*_t69;
  const double _t556 = -_t189*_t370 + _t38*_t554 + _t50*_t555 + _t507 - 0.4e1*_t512;
  const double _t557 = _hc1[0]*_t556;
  const double _t558 = _t62*_t69;
  const double _t559 = _t18*_t27;
  const double _t561 = _hc0[9]*_t560;
  const double _t563 = _t300*_t8;
  const double _t564 = _t303*_t8;
  const double _t565 = -_hc0[12]*_t200 + _hc0[42]*_t26*_t8 - _t564 - _t87;
  const double _t566 = _hc0[22]*_t200;
  const double _t567 = _t291*_t8;
  const double _t568 = _hc0[48]*_t26*_t8 - _t566 - _t567 - _t92;
  const double _t569 = _t307*_t8;
  const double _t570 = -_hc0[42]*_t200 + _hc0[58]*_t26*_t8 - _t569 - _t96;
  const double _t571 = -_t208*_t565 + _t26*_t570 + _t301*_t8 + _t561*_t562 + _t563 - _t568*_t88 + _t82 - _t91;
  const double _t572 = _t202*_t69;
  const double _t576 = _t558 + _t575*_t62;
  const double _t577 = -_t202*_t370 + _t29*_t572 + _t38*_t571 - _t574*_t62 + _t576;
  const double _t578 = _hc1[0]*_t577;
  const double _t579 = _t64*_t69;
  const double _t581 = _t10*_t439;
  const double _t583 = _hc0[10]*_t10;
  const double _t584 = _t10*_t403;
  const double _t585 = _hc0[40]*_t10*_t26 - _t208*_t583 - _t584;
  const double _t586 = _t31*_t585;
  const double _t588 = _hc0[20]*_t587;
  const double _t589 = _t10*_t393;
  const double _t590 = _hc0[46]*_t10*_t26 - _t588 - _t589;
  const double _t591 = _t10*_t411;
  const double _t592 = -_hc0[40]*_t587 + _hc0[56]*_t10*_t26 - _t591;
  const double _t593 = _hc0[36]*_t582 + _t209*_t580 + _t26*_t592 + _t581 - _t586*ta - _t590*_t88;
  const double _t594 = _t211*_t69;
  const double _t595 = _t575*_t64 + _t579;
  const double _t596 = -_t211*_t370 + _t29*_t594 + _t38*_t593 - _t574*_t64 + _t595;
  const double _t597 = _hc1[0]*_t596;
  const double _t598 = _t38*_t48;
  const double _t599 = _t42*_t62;
  const double _t600 = _hc0[58]*_t47*_t8 - _t349*_t8 - _t569;
  const double _t601 = _hc0[42]*_t47*_t8 - _t353*_t8 - _t564;
  const double _t602 = _t340*_t8;
  const double _t603 = _hc0[48]*_t47*_t8 - _t567 - _t602;
  const double _t604 = _t563 - _t603*_t88;
  const double _t605 = -_t127 - _t208*_t601 + _t26*_t600 + _t351*_t8 + _t604;
  const double _t606 = 0.6e1*_hc0[5]*_t106*_t18*_t8 - _t121*_t202 - _t121*_t216 + _t15*_t18*_t605 + _t15*_t202*_t50 + _t15*_t216*_t29 - _t29*_t599 - _t50*_t599 - _t558;
  const double _t607 = _t38*_t64;
  const double _t608 = _t42*_t64;
  const double _t609 = -_hc0[37]*_t221 + _hc0[56]*_t10*_t47 - _t122 - _t591;
  const double _t610 = _hc0[7]*_t221;
  const double _t611 = _hc0[40]*_t10*_t47 - _t124 - _t584 - _t610;
  const double _t612 = _t31*_t611;
  const double _t613 = _hc0[36]*_t10;
  const double _t614 = _hc0[17]*_t221;
  const double _t615 = _hc0[46]*_t10*_t47 - _t128 - _t589 - _t614;
  const double _t616 = _t581 - _t615*_t88;
  const double _t617 = _t26*_t609 - _t612*ta + _t613*_t70 + _t616;
  const double _t618 = 0.6e1*_hc0[1]*_t10*_t106*_t18 - _t121*_t211 - _t121*_t222 + _t15*_t18*_t617 + _t15*_t211*_t50 + _t15*_t222*_t29 - _t29*_t608 - _t50*_t608 - _t579;
  const double _t619 = _t18*_t48;
  const double _t620 = _hc0[40]*_t47*_t8 - _t402*_t8 - _t403*_t8;
  const double _t621 = _t52*_t620;
  const double _t622 = _t400*_t8 + _t407*_t8 + _t47*_t600 + _t604 - _t621*tb;
  const double _t623 = _t216*_t69;
  const double _t625 = -_t216*_t370 + _t38*_t622 + _t50*_t623 + _t576 - _t62*_t624;
  const double _t626 = _hc1[0]*_t625;
  const double _t627 = -_hc0[3]*_t221 + _hc0[37]*_t10*_t47 - _t10*_t442 - _t140;
  const double _t630 = _hc0[2]*_t629;
  const double _t632 = _t10*_t440 - _t143 + _t146 + _t47*_t609 + _t616 - _t627*_t628 + _t630*_t631;
  const double _t633 = _t222*_t69;
  const double _t634 = -_t222*_t370 + _t38*_t632 + _t50*_t633 + _t595 - _t624*_t64;
  const double _t635 = _hc1[0]*_t634;
  const double _t637 = _hc0[45]*_t26*_t636;
  const double _t638 = _hc2[51]*_t26;
  const double _t641 = _t638*_t640;
  const double _t643 = _hc2[28]*_t30;
  const double _t644 = _t642*_t643;
  const double _t645 = _t165*_t636;
  const double _t646 = (0.5e1 / 0.12e2)*_t645;
  const double _t648 = -_t168*_t647 + (0.1e1 / 0.3e1)*_t226;
  const double _t649 = -0.1e1 / 0.4e1*_t637 + (0.1e1 / 0.4e1)*_t641 - _t644*ta + _t646*ta + _t648;
  const double _t650 = _t225*_t84;
  const double _t651 = _t29*_t650;
  const double _t652 = _t228*_t476;
  const double _t653 = _t29*_t652;
  const double _t654 = _t225*_t274;
  const double _t655 = _t18*_t654;
  const double _t657 = _hc2[25]*_t656;
  const double _t658 = _t228*_t657;
  const double _t659 = _t18*_t658;
  const double _t660 = (0.1e1 / 0.2e1)*_t655 - 0.1e1 / 0.2e1*_t659;
  const double _t661 = _t38*_t649 - 0.1e1 / 0.4e1*_t651 + (0.1e1 / 0.4e1)*_t653 + _t660;
  const double _t662 = _hc1[0]*_t661;
  const double _t663 = _t226*_t559;
  const double _t664 = _t168*_t228;
  const double _t665 = _t559*_t664;
  const double _t666 = _t59*_t650;
  const double _t667 = _t59*_t652;
  const double _t668 = -0.1e1 / 0.4e1*_t666 + (0.1e1 / 0.4e1)*_t667;
  const double _t669 = _t2*_t662 - 0.1e1 / 0.4e1*_t663 + (0.1e1 / 0.4e1)*_t665 + _t668;
  const double _t671 = _t643*_t670;
  const double _t672 = (0.5e1 / 0.6e1)*_t645;
  const double _t673 = -_t169*_t228 + (0.2e1 / 0.3e1)*_t226;
  const double _t674 = -0.1e1 / 0.2e1*_t637 + (0.1e1 / 0.2e1)*_t641 - _t671*ta + _t672*ta + _t673;
  const double _t675 = _t655 - _t659;
  const double _t676 = _t38*_t674 - 0.1e1 / 0.2e1*_t651 + (0.1e1 / 0.2e1)*_t653 + _t675;
  const double _t677 = _hc1[0]*_t676;
  const double _t678 = (0.1e1 / 0.2e1)*_t652;
  const double _t679 = (0.1e1 / 0.2e1)*_t650;
  const double _t680 = _t59*_t678 - _t59*_t679;
  const double _t681 = _t2*_t677 - 0.1e1 / 0.2e1*_t663 + (0.1e1 / 0.2e1)*_t665 + _t680;
  const double _t682 = -_t176*_t228 + (0.4e1 / 0.3e1)*_t226;
  const double _t683 = -_t287*_t640 + _t636*_t93 - _t637 + _t641 + _t682;
  const double _t684 = 0.2e1*_t655 - 0.2e1*_t659;
  const double _t685 = _t38*_t683 - _t651 + _t653 + _t684;
  const double _t686 = _hc1[0]*_t685;
  const double _t687 = -_t666 + _t667;
  const double _t688 = _hc0[45]*_t47*_t636;
  const double _t689 = _hc2[51]*_t47;
  const double _t690 = _t640*_t689;
  const double _t691 = _hc2[26]*_t51;
  const double _t692 = _t642*_t691;
  const double _t694 = _hc0[16]*_t51;
  const double _t695 = _t693*_t694;
  const double _t696 = _t648 - 0.1e1 / 0.4e1*_t688 + (0.1e1 / 0.4e1)*_t690 - _t692*tb + _t695*tb;
  const double _t697 = _t50*_t650;
  const double _t698 = _t50*_t652;
  const double _t699 = _t38*_t696 + _t660 - 0.1e1 / 0.4e1*_t697 + (0.1e1 / 0.4e1)*_t698;
  const double _t700 = _hc1[0]*_t699;
  const double _t701 = _t226*_t619;
  const double _t702 = _t619*_t664;
  const double _t703 = _t2*_t700 + _t668 - 0.1e1 / 0.4e1*_t701 + (0.1e1 / 0.4e1)*_t702;
  const double _t704 = _t670*_t691;
  const double _t706 = _t694*_t705;
  const double _t707 = _t673 - 0.1e1 / 0.2e1*_t688 + (0.1e1 / 0.2e1)*_t690 - _t704*tb + _t706*tb;
  const double _t708 = _t38*_t707 + _t675 - 0.1e1 / 0.2e1*_t697 + (0.1e1 / 0.2e1)*_t698;
  const double _t709 = _hc1[0]*_t708;
  const double _t710 = _t2*_t709 + _t680 - 0.1e1 / 0.2e1*_t701 + (0.1e1 / 0.2e1)*_t702;
  const double _t711 = _t129*_t636 - _t344*_t640 + _t682 - _t688 + _t690;
  const double _t712 = _t38*_t711 + _t684 - _t697 + _t698;
  const double _t713 = _hc1[0]*_t712;
  const double _t715 = _t231*_t714;
  const double _t716 = _t59*_t715;
  const double _t717 = (0.1e1 / 0.2e1)*_t716;
  const double _t718 = _t232*_t559;
  const double _t719 = _t231*_t718;
  const double _t721 = _t231*_t720;
  const double _t722 = -_t721;
  const double _t723 = _t29*_t715;
  const double _t724 = _hc0[22]*_t198;
  const double _t726 = _t463*_t8;
  const double _t727 = _t464*_t8 + _t726;
  const double _t728 = (0.1e1 / 0.2e1)*_hc0[48]*_t26*_t5*_t57*_t8 - _t166 - _t724*_t725 - _t727;
  const double _t729 = _t38*_t728 + _t722 + (0.1e1 / 0.2e1)*_t723;
  const double _t730 = _hc1[0]*_t729;
  const double _t731 = _t2*_t730 + _t717 + (0.1e1 / 0.2e1)*_t719;
  const double _t732 = _t236*_t714;
  const double _t733 = _t59*_t732;
  const double _t734 = (0.1e1 / 0.2e1)*_t733;
  const double _t735 = _t236*_t718;
  const double _t736 = _t236*_t720;
  const double _t737 = -_t736;
  const double _t738 = _t29*_t732;
  const double _t740 = _hc0[20]*_t10;
  const double _t741 = _t10*_t536;
  const double _t742 = _t10*_t537 + _t741;
  const double _t743 = (0.1e1 / 0.2e1)*_hc0[46]*_t10*_t26*_t5*_t57 - _t739*_t740 - _t742;
  const double _t744 = _t38*_t743 + _t737 + (0.1e1 / 0.2e1)*_t738;
  const double _t745 = _hc1[0]*_t744;
  const double _t746 = _t2*_t745 + _t734 + (0.1e1 / 0.2e1)*_t735;
  const double _t747 = -0.2e1*_t721;
  const double _t748 = _t496*_t8;
  const double _t749 = _t497*_t8 + _t748;
  const double _t750 = _hc0[48]*_t26*_t5*_t57*_t8 - _t163*_t566 - _t163*_t92 - _t749;
  const double _t751 = _t38*_t750 + _t723 + _t747;
  const double _t752 = _hc1[0]*_t751;
  const double _t753 = -0.2e1*_t736;
  const double _t754 = _t10*_t550;
  const double _t755 = _t10*_t551 + _t754;
  const double _t756 = _hc0[46]*_t10*_t26*_t5*_t57 - _t163*_t588 - _t755;
  const double _t757 = _t38*_t756 + _t738 + _t753;
  const double _t758 = _hc1[0]*_t757;
  const double _t759 = _t232*_t619;
  const double _t760 = _t231*_t759;
  const double _t761 = _t50*_t715;
  const double _t762 = (0.1e1 / 0.2e1)*_hc0[48]*_t47*_t5*_t57*_t8 - _t516*_t8 - _t727;
  const double _t763 = _t38*_t762 + _t722 + (0.1e1 / 0.2e1)*_t761;
  const double _t764 = _hc1[0]*_t763;
  const double _t765 = _t2*_t764 + _t717 + (0.1e1 / 0.2e1)*_t760;
  const double _t766 = _t236*_t759;
  const double _t767 = _t50*_t732;
  const double _t768 = _hc0[17]*_t219;
  const double _t770 = (0.1e1 / 0.2e1)*_hc0[46]*_t10*_t47*_t5*_t57 - _t184 - _t742 - _t768*_t769;
  const double _t771 = _t38*_t770 + _t737 + (0.1e1 / 0.2e1)*_t767;
  const double _t772 = _hc1[0]*_t771;
  const double _t773 = _t2*_t772 + _t734 + (0.1e1 / 0.2e1)*_t766;
  const double _t774 = _hc0[48]*_t47*_t5*_t57*_t8 - _t163*_t602 - _t749;
  const double _t775 = _t38*_t774 + _t747 + _t761;
  const double _t776 = _hc1[0]*_t775;
  const double _t777 = _hc0[46]*_t10*_t47*_t5*_t57 - _t128*_t163 - _t163*_t614 - _t755;
  const double _t778 = _t38*_t777 + _t753 + _t767;
  const double _t779 = _hc1[0]*_t778;
  const double _t780 = _t192*_t240;
  const double _t781 = _t194*_t27;
  const double _t782 = -_t121*_t240;
  const double _t785 = _hc0[12]*_t784;
  const double _t786 = _t239*_t303;
  const double _t787 = _hc0[42]*_t239*_t26 - _hc0[9]*_t783 - _t199*_t785 - _t786;
  const double _t788 = _t196*_t240 + _t38*_t787 + _t782;
  const double _t789 = _hc1[0]*_t788;
  const double _t790 = _t192*_t241;
  const double _t791 = -_t121*_t241;
  const double _t793 = _t584*_t8;
  const double _t794 = _hc0[40]*_t10*_t26*_t8 - _hc0[6]*_t792 - _t200*_t583 - _t793;
  const double _t795 = _t196*_t241 + _t38*_t794 + _t791;
  const double _t796 = _hc1[0]*_t795;
  const double _t797 = _t192*_t243;
  const double _t798 = -_t121*_t243;
  const double _t799 = _hc0[7]*_t242;
  const double _t800 = _t242*_t442;
  const double _t801 = _hc0[37]*_t242*_t26 - _t208*_t799 - _t800;
  const double _t802 = _t196*_t243 + _t38*_t801 + _t798;
  const double _t803 = _hc1[0]*_t802;
  const double _t804 = _t194*_t48;
  const double _t805 = _hc0[42]*_t239*_t47 - _t239*_t353 - _t786;
  const double _t806 = _t215*_t240 + _t38*_t805 + _t782;
  const double _t807 = _hc1[0]*_t806;
  const double _t808 = _hc0[40]*_t10*_t47*_t8 - _t124*_t8 - _t610*_t8 - _t793;
  const double _t809 = _t215*_t241 + _t38*_t808 + _t791;
  const double _t810 = _hc1[0]*_t809;
  const double _t813 = _hc0[3]*_t812;
  const double _t814 = -_hc0[2]*_t811 + _hc0[37]*_t242*_t47 - _t220*_t813 - _t800;
  const double _t815 = _t215*_t243 + _t38*_t814 + _t798;
  const double _t816 = _hc1[0]*_t815;
  const double _t818 = _t34*_t817;
  const double _t819 = (0.3e1 / 0.8e1)*_t59;
  const double _t821 = _t168*_t820;
  const double _t822 = _t818*_t819 - _t819*_t821;
  const double _t823 = (0.3e1 / 0.4e1)*_t59;
  const double _t824 = _t818*_t823 - _t821*_t823;
  const double _t825 = (0.3e1 / 0.2e1)*_t59;
  const double _t826 = _t818*_t825 - _t821*_t825;
  const double _t827 = 0.3e1*_t59;
  const double _t829 = _t59*_t828;
  const double _t830 = _t231*_t829;
  const double _t831 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[28]*_t167*_t18*_t228*_t8 - 0.1e1 / 0.4e1*_t830;
  const double _t832 = _t236*_t829;
  const double _t833 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[26]*_t10*_t167*_t18*_t228 - 0.1e1 / 0.4e1*_t832;
  const double _t834 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[28]*_t167*_t18*_t228*_t8 - 0.1e1 / 0.2e1*_t830;
  const double _t835 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[26]*_t10*_t167*_t18*_t228 - 0.1e1 / 0.2e1*_t832;
  const double _t836 = _hc0[22]*_t239;
  const double _t837 = _t233*_t836;
  const double _t838 = (0.1e1 / 0.2e1)*_t837;
  const double _t839 = _t740*_t8;
  const double _t840 = _t233*_t839;
  const double _t841 = (0.1e1 / 0.2e1)*_t840;
  const double _t842 = _hc0[17]*_t242;
  const double _t843 = _t233*_t842;
  const double _t844 = (0.1e1 / 0.2e1)*_t843;
  const double _t846 = _hc0[12]*_t845;
  const double _t847 = _t239*_t583;
  const double _t848 = _t799*_t8;
  const double _t850 = _hc0[3]*_t849;
  const double _t851 = _t111*_t27;
  const double _t852 = _t2*_t77;
  const double _t853 = _t2*_t45;
  const double _t854 = (0.140e3 / 0.81e2)*_t157*_t22;
  const double _t857 = _t254*_t83;
  const double _t862 = _hc1[9]*_t861;
  const double _t863 = -_t862;
  const double _t864 = _hc1[12]*_t257;
  const double _t865 = -_hc1[14]*_t72;
  const double _t866 = -_hc1[13]*_t72;
  const double _t867 = _hc1[11]*_t26 + _t866;
  const double _t868 = _hc1[10]*_t257;
  const double _t869 = _hc1[11]*_t72;
  const double _t870 = _hc1[8]*_t26 - _t869;
  const double _t871 = _hc1[7]*_t71 + _t26*_t870 - _t72*_t867 + _t868;
  const double _t872 = _hc1[6]*_t861;
  const double _t873 = -_t872;
  const double _t874 = _hc1[7]*_t257;
  const double _t875 = -_hc1[8]*_t72;
  const double _t877 = (0.3640e4 / 0.81e2)*_t483*_t7;
  const double _t879 = _t157*_t279;
  const double _t882 = _hc0[19]*_t881;
  const double _t884 = _hc2[25]*_t883;
  const double _t885 = -_t884;
  const double _t887 = _hc2[28]*_t580;
  const double _t888 = _hc2[51]*_t71;
  const double _t889 = _hc2[30]*_t208;
  const double _t890 = _hc2[53]*_t26 - _t889;
  const double _t891 = _hc2[53]*_t208;
  const double _t892 = _hc2[64]*_t26 - _t891;
  const double _t893 = _hc0[22]*_t580;
  const double _t894 = _hc2[28]*_t283;
  const double _t895 = _hc0[48]*_t71;
  const double _t896 = _hc0[24]*_t208;
  const double _t897 = _hc2[30]*_t88;
  const double _t898 = _hc0[50]*_t26 - _t896 - _t897;
  const double _t899 = _hc0[50]*_t208;
  const double _t900 = _hc2[53]*_t88;
  const double _t901 = _hc0[63]*_t26 - _t899 - _t900;
  const double _t902 = -_t208*_t898 + _t26*_t901 - _t88*_t890 + _t893 + _t894 + _t895;
  const double _t903 = _hc0[48]*_t580;
  const double _t904 = _hc2[51]*_t283;
  const double _t905 = _hc0[61]*_t71;
  const double _t906 = _hc0[63]*_t208;
  const double _t907 = _hc2[64]*_t88;
  const double _t908 = _hc0[68]*_t26 - _t906 - _t907;
  const double _t909 = -_t208*_t901 + _t26*_t908 - _t88*_t892 + _t903 + _t904 + _t905;
  const double _t910 = _hc0[19]*_t883;
  const double _t911 = -_t910;
  const double _t912 = _hc0[22]*_t283;
  const double _t913 = _hc0[42]*_t71;
  const double _t914 = _hc0[24]*_t88;
  const double _t915 = _hc0[50]*_t88;
  const double _t916 = -_hc0[44]*_t208 + _hc0[60]*_t26 - _t915;
  const double _t917 = _hc0[48]*_t283;
  const double _t918 = _hc0[58]*_t71;
  const double _t919 = _hc0[63]*_t88;
  const double _t920 = -_hc0[60]*_t208 + _hc0[67]*_t26 - _t919;
  const double _t921 = _hc0[42]*_t580 - _t208*_t916 + _t26*_t920 - _t88*_t901 + _t917 + _t918;
  const double _t922 = _hc0[45]*_t883;
  const double _t923 = -_t922;
  const double _t924 = _hc0[61]*_t283;
  const double _t925 = _hc0[68]*_t88;
  const double _t929 = _t18*_t99;
  const double _t931 = _t29*_t37;
  const double _t933 = 0.120e3*_t43*_t932 + 0.480e3*_t932*na*nb;
  const double _t934 = _hc0[0]*_t270 + _t933;
  const double _t935 = _t111*_t48;
  const double _t936 = _t118*_t2;
  const double _t937 = 0.3e1*_t936;
  const double _t938 = _t20*_t382;
  const double _t939 = _t133*_t27;
  const double _t940 = 0.3e1*_t133;
  const double _t942 = _hc1[8]*_t47 - _t869;
  const double _t943 = _hc1[11]*_t47 + _t866;
  const double _t944 = -_t72*_t943 + _t868;
  const double _t945 = _hc1[7]*_t70 + _t26*_t942 + _t944;
  const double _t946 = _hc1[4]*_t47 + _t875;
  const double _t947 = -_t72*_t942 + _t874;
  const double _t949 = -_t72*(_hc1[13]*_t47 + _t865) + _t864;
  const double _t950 = _t378*_t428 + _t854;
  const double _t951 = _hc1[0]*_t373;
  const double _t953 = _t347*_t437;
  const double _t954 = _hc0[45]*_t334;
  const double _t955 = _hc2[29]*_t628;
  const double _t956 = _hc2[53]*_t47 - _t955;
  const double _t957 = _hc2[52]*_t628;
  const double _t958 = _hc2[64]*_t47 - _t957;
  const double _t959 = _hc0[49]*_t628;
  const double _t960 = _hc0[63]*_t47 - _t900 - _t959;
  const double _t961 = _hc0[48]*_t70;
  const double _t962 = _hc0[23]*_t628;
  const double _t963 = _hc0[50]*_t47 - _t897 - _t962;
  const double _t964 = -_t88*_t956 + _t894;
  const double _t965 = -_t208*_t963 + _t26*_t960 + _t961 + _t964;
  const double _t966 = _hc0[62]*_t628;
  const double _t967 = _hc0[68]*_t47 - _t907 - _t966;
  const double _t968 = -_t88*_t958 + _t904;
  const double _t969 = _hc0[61]*_t70 - _t208*_t960 + _t26*_t967 + _t968;
  const double _t970 = _hc0[39]*_t334;
  const double _t971 = _hc0[43]*_t628;
  const double _t972 = _hc0[60]*_t47 - _t915 - _t971;
  const double _t973 = _hc0[42]*_t70;
  const double _t974 = _hc0[13]*_t628;
  const double _t975 = -_t88*_t963 + _t912;
  const double _t976 = _hc0[59]*_t628;
  const double _t977 = _hc0[67]*_t47 - _t919 - _t976;
  const double _t978 = _hc0[58]*_t70;
  const double _t979 = -_t88*_t960 + _t917;
  const double _t980 = -_t208*_t972 + _t26*_t977 + _t978 + _t979;
  const double _t981 = -_hc0[66]*_t628 + _hc0[69]*_t47 - _t925;
  const double _t982 = -_t88*_t967 + _t924;
  const double _t983 = _t251*_t99;
  const double _t984 = 0.12e2*_t132;
  const double _t986 = -0.120e3*_hc0[0]*_t18*_t932 - 0.18e2*_t106*_t132*_t18 - 0.18e2*_t106*_t29*_t54 - 0.18e2*_t106*_t37*_t50 - 0.72e2*_t106 - 0.6e1*_t132*_t15 - 0.480e3*_t932*na*nb;
  const double _t987 = _t118*_t55;
  const double _t988 = _t150*_t27;
  const double _t989 = _t20*_t421;
  const double _t990 = _t138*_t2;
  const double _t991 = _t133*_t48;
  const double _t992 = _hc1[1]*_t855;
  const double _t993 = _hc1[7]*_t137 + _t47*_t942 + _t944;
  const double _t994 = _t72*_t993;
  const double _t995 = _hc1[3]*_t137 + _t47*_t946 + _t947;
  const double _t997 = _t116*_t14*_t83;
  const double _t998 = _t72*(_hc1[10]*_t137 + _t47*_t943 + _t949);
  const double _t999 = _hc1[0]*_t417;
  const double _t1000 = _hc0[61]*_t137;
  const double _t1001 = _hc0[47]*_t628;
  const double _t1002 = _hc2[52]*_t88;
  const double _t1003 = _hc0[62]*_t47 - _t1001 - _t1002;
  const double _t1005 = _hc0[46]*_t1004;
  const double _t1006 = _t1000 - _t1003*_t628 + _t1005 + _t47*_t967 + _t968;
  const double _t1007 = _t1006*_t88;
  const double _t1008 = _hc0[58]*_t137;
  const double _t1009 = _hc0[41]*_t628;
  const double _t1010 = _hc0[49]*_t88;
  const double _t1011 = _hc0[59]*_t47 - _t1009 - _t1010;
  const double _t1012 = _hc0[40]*_t1004;
  const double _t1013 = _t1008 - _t1011*_t628 + _t1012 + _t47*_t977 + _t979;
  const double _t1014 = _hc0[62]*_t88;
  const double _t1015 = -_hc0[57]*_t628 + _hc0[66]*_t47 - _t1014;
  const double _t1016 = _hc0[56]*_t1004 + _hc0[65]*_t137 - _t1015*_t628 + _t47*_t981 + _t982;
  const double _t1017 = _t130*_t157*_t7;
  const double _t1018 = _hc0[39]*_t42;
  const double _t1019 = _hc0[39]*_t252;
  const double _t1020 = _hc0[48]*_t137;
  const double _t1021 = _hc0[21]*_t628;
  const double _t1022 = _hc2[29]*_t88;
  const double _t1023 = _hc0[49]*_t47 - _t1021 - _t1022;
  const double _t1024 = _hc0[20]*_t1004;
  const double _t1025 = _t1020 - _t1023*_t628 + _t1024 + _t47*_t960 + _t964;
  const double _t1026 = _t1025*_t88;
  const double _t1027 = _hc0[42]*_t137;
  const double _t1028 = _hc0[11]*_t628;
  const double _t1029 = _hc0[23]*_t88;
  const double _t1030 = _hc0[10]*_t1004;
  const double _t1031 = _hc2[26]*_t1004;
  const double _t1032 = _hc2[51]*_t137;
  const double _t1033 = _hc2[27]*_t628;
  const double _t1034 = _hc2[52]*_t47 - _t1033;
  const double _t1035 = _t88*(_t1031 + _t1032 - _t1034*_t628 + _t47*_t958);
  const double _t1036 = _hc0[35]*_t855 + _t877;
  const double _t1038 = _t132*_t40;
  const double _t1039 = _t147*_t29;
  const double _t1042 = _t147*_t18;
  const double _t1043 = _t50*_t54;
  const double _t1044 = _t138*_t55;
  const double _t1045 = _t150*_t48;
  const double _t1046 = _hc1[2]*_t427 + _t375*_t428 + _t379*_t429 + _t47*_t995 + _t873 - _t994;
  const double _t1048 = _t418*_t859 - _t72*(_hc1[6]*_t427 + _t375*_t429 + _t376*_t428 + _t47*_t993 + _t863 - _t998) + _t854 - 0.14e2 / 0.9e1*_t997;
  const double _t1051 = _hc0[46]*_t283;
  const double _t1052 = _hc0[56]*_t137;
  const double _t1053 = _hc0[47]*_t88;
  const double _t1054 = -_hc0[38]*_t628 + _hc0[57]*_t47 - _t1053;
  const double _t1055 = _hc0[37]*_t1004 - _t1003*_t88 + _t1015*_t47 + _t1051 + _t1052 - _t1054*_t628;
  const double _t1056 = -_hc0[36]*_t1049 + _hc0[55]*_t427 - _t1007 + _t1016*_t47 + _t1050*_t412 - _t1055*_t628 + _t338*_t437 + _t360*_t429 + _t923;
  const double _t1057 = _hc0[6]*_t1049;
  const double _t1058 = _hc0[39]*_t427;
  const double _t1059 = _hc0[7]*_t1004;
  const double _t1060 = _hc0[20]*_t283;
  const double _t1061 = _hc0[40]*_t137;
  const double _t1062 = _hc0[8]*_t628;
  const double _t1063 = _hc0[21]*_t88;
  const double _t1064 = _hc0[16]*_t1049;
  const double _t1065 = _hc0[17]*_t1004;
  const double _t1066 = _hc2[26]*_t283;
  const double _t1067 = _hc0[46]*_t137;
  const double _t1068 = _hc0[18]*_t628;
  const double _t1069 = _hc2[27]*_t88;
  const double _t1070 = _hc0[47]*_t47 - _t1068 - _t1069;
  const double _t1071 = _t1003*_t47 - _t1034*_t88 + _t1065 + _t1066 + _t1067 - _t1070*_t628;
  const double _t1072 = -0.280e3 / 0.9e1*_t1017 + _t398*_t880 - _t88*(_hc0[45]*_t427 + _t1006*_t47 - _t1035 + _t1050*_t394 - _t1064 - _t1071*_t628 + _t338*_t429 + _t345*_t437 + _t885);
  const double _t1078 = _hc0[16]*_t883;
  const double _t1079 = _hc0[17]*_t283;
  const double _t1080 = _hc0[37]*_t137;
  const double _t1081 = _hc0[18]*_t88;
  const double _t1082 = _t452*_t77;
  const double _t1083 = 0.6e1*_t27;
  const double _t1084 = 0.3e1*_t852;
  const double _t1085 = _t155*_t268;
  const double _t1086 = _hc0[61]*_t459 + _hc2[64]*_t457;
  const double _t1087 = _hc2[53]*_t457;
  const double _t1088 = _hc0[48]*_t459;
  const double _t1089 = _t1087 + _t1088;
  const double _t1090 = -_hc0[50]*_t739 + (0.1e1 / 0.2e1)*_hc0[63]*_t26*_t5*_t57 - _t1089;
  const double _t1091 = _hc2[51]*_t459;
  const double _t1092 = -_hc2[53]*_t739 + (0.1e1 / 0.2e1)*_hc2[64]*_t26*_t5*_t57 - _t1091;
  const double _t1093 = _t163*_t905;
  const double _t1097 = _hc0[45]*_t1096 + _hc2[51]*_t1095;
  const double _t1098 = _hc2[25]*_t1096;
  const double _t1099 = _t163*_t888;
  const double _t1100 = _hc2[28]*_t459;
  const double _t1101 = -_hc2[30]*_t739 + (0.1e1 / 0.2e1)*_hc2[53]*_t26*_t5*_t57 - _t1100;
  const double _t1102 = _hc2[30]*_t457;
  const double _t1103 = _hc0[22]*_t459;
  const double _t1104 = _t1102 + _t1103;
  const double _t1105 = _t163*_t895;
  const double _t1106 = _hc2[28]*_t1095;
  const double _t1107 = _hc0[19]*_t1096;
  const double _t1108 = _t1106 + _t1107;
  const double _t1110 = (0.140e3 / 0.27e2)*_t657;
  const double _t1111 = (0.140e3 / 0.27e2)*_t159;
  const double _t1112 = _t1110 + _t1111;
  const double _t1115 = _t483*_t57;
  const double _t1116 = _t1115*_t29;
  const double _t1117 = _hc0[15]*_t484/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1118 = -0.12e2*_t1117;
  const double _t1119 = _t1118 - 0.6e1*_t159;
  const double _t1120 = (0.3e1 / 0.2e1)*_t1082 + _t1083*_t172 + _t1084*_t172 + (0.1e1 / 0.2e1)*_t1085 + _t247*_t487 + _t374*(-_t1113*_t171 + _t1114*_t171 + 0.9e1*_t1116 + _t1119 + _t171*_t432 - _t320*_t478 + _t321*_t478 + _t38*(-_hc0[19]*_t1109*_t878 + (0.1e1 / 0.2e1)*_hc0[45]*_t253*_t5*_t57 - _t1112 - _t208*(_hc0[22]*_t1094 + _t1090*_t26 - _t1101*_t88 + (0.1e1 / 0.2e1)*_t1105 + _t1108 - _t208*(-_hc0[24]*_t739 + (0.1e1 / 0.2e1)*_hc0[50]*_t26*_t5*_t57 - _t1104) - _t292*_t459) + _t26*(_hc0[48]*_t1094 - _t1090*_t208 - _t1092*_t88 + (0.1e1 / 0.2e1)*_t1093 + _t1097 + _t26*(-_hc0[63]*_t739 + (0.1e1 / 0.2e1)*_hc0[68]*_t26*_t5*_t57 - _t1086) - _t297*_t459) - _t298*_t459 + 0.2e1*_t461*_t71 + (0.80e2 / 0.9e1)*_t466*_t80*ta + (0.56e2 / 0.9e1)*_t470*_t7*_t83 + (0.28e2 / 0.9e1)*_t57*_t83*_t95 - _t88*(_hc2[28]*_t1094 + _t1092*_t26 + _t1098 + (0.1e1 / 0.2e1)*_t1099 - _t1101*_t208 - _t288*_t459))) + 0.3e1*_t488;
  const double _t1121 = _hc0[61]*_t493 + _hc2[64]*_t491;
  const double _t1122 = _hc2[53]*_t491;
  const double _t1123 = _hc0[48]*_t493;
  const double _t1124 = _t1122 + _t1123;
  const double _t1125 = _hc0[63]*_t26*_t5*_t57 - _t1124 - _t163*_t899;
  const double _t1126 = _hc2[51]*_t493;
  const double _t1127 = _hc2[64]*_t26*_t5*_t57 - _t1126 - _t163*_t891;
  const double _t1130 = _hc0[45]*_t1129 + _hc2[51]*_t1128;
  const double _t1131 = _hc2[25]*_t1129;
  const double _t1132 = _hc2[28]*_t493;
  const double _t1133 = _hc2[53]*_t26*_t5*_t57 - _t1132 - _t163*_t889;
  const double _t1134 = _hc2[30]*_t491;
  const double _t1135 = _hc0[22]*_t493;
  const double _t1136 = _t1134 + _t1135;
  const double _t1137 = _hc2[28]*_t1128;
  const double _t1138 = _hc0[19]*_t1129;
  const double _t1139 = _t1137 + _t1138;
  const double _t1140 = (0.280e3 / 0.27e2)*_t657;
  const double _t1141 = (0.280e3 / 0.27e2)*_t159;
  const double _t1142 = _t1140 + _t1141;
  const double _t1143 = -0.24e2*_t1117;
  const double _t1144 = _t1143 - 0.12e2*_t159;
  const double _t1145 = _t163*_t954;
  const double _t1147 = -_hc2[52]*_t1146 + (0.1e1 / 0.2e1)*_hc2[64]*_t47*_t5*_t57 - _t1091;
  const double _t1148 = _hc2[29]*_t1146;
  const double _t1149 = (0.1e1 / 0.2e1)*_hc2[53]*_t47*_t5*_t57 - _t1100 - _t1148;
  const double _t1151 = _hc2[51]*_t1150;
  const double _t1152 = _t1098 - _t345*_t459;
  const double _t1153 = _hc0[49]*_t1146;
  const double _t1154 = (0.1e1 / 0.2e1)*_hc0[63]*_t47*_t5*_t57 - _t1089 - _t1153;
  const double _t1155 = _hc0[23]*_t1146;
  const double _t1156 = _hc0[48]*_t1150;
  const double _t1157 = _t1108 - _t1149*_t88 - _t341*_t459;
  const double _t1158 = -_hc0[62]*_t1146 + (0.1e1 / 0.2e1)*_hc0[68]*_t47*_t5*_t57 - _t1086;
  const double _t1159 = _hc0[61]*_t1150;
  const double _t1160 = _t1097 - _t1147*_t88 - _t338*_t459;
  const double _t1162 = _t1115*_t50;
  const double _t1163 = 0.6e1*_t1116;
  const double _t1164 = _t1118 + 0.2e1*_t159 - _t171*_t624 - _t185*_t574 - _t370*_t524;
  const double _t1165 = _t118*_t387;
  const double _t1166 = _t155*_t382;
  const double _t1167 = 0.2e1*_hc1[0];
  const double _t1168 = _t1167*_t525 + _t118*_t452 + _t172*_t549 + _t186*_t490;
  const double _t1169 = (0.1e1 / 0.2e1)*_t1082 + _t1165*_t172 + (0.1e1 / 0.2e1)*_t1166 + _t1168 + _t135*_t487 + _t172*_t490 + _t186*_t852 + _t374*(_t1041*_t524 + _t1161*_t171 + 0.3e1*_t1162 + _t1163 + _t1164 - _t121*_t478 - _t16*_t171 - _t171*_t574 + _t185*_t575 + _t215*_t478 + _t38*(_t1096*_t130 + _t1096*_t95 - _t1110 - _t1111 + (0.1e1 / 0.2e1)*_t1145 - _t208*(_t1154*_t26 + _t1156 + _t1157 - _t208*((0.1e1 / 0.2e1)*_hc0[50]*_t47*_t5*_t57 - _t1104 - _t1155)) + _t26*(-_t1154*_t208 + _t1158*_t26 + _t1159 + _t1160) + _t283*_t470 + _t283*_t522 - _t347*_t459 + _t461*_t70 + _t514*_t71 + _t517*_t580 - _t88*(_t1147*_t26 - _t1149*_t208 + _t1151 + _t1152)) + _t545) + _t385*_t525 + _t488;
  const double _t1170 = _hc2[64]*_t47*_t5*_t57 - _t1126 - _t163*_t957;
  const double _t1171 = _hc2[53]*_t47*_t5*_t57 - _t1132 - _t163*_t955;
  const double _t1172 = _t1131 - _t345*_t493;
  const double _t1173 = _hc0[63]*_t47*_t5*_t57 - _t1124 - _t163*_t959;
  const double _t1174 = 0.2e1*_t1156;
  const double _t1175 = _t1139 - _t1171*_t88 - _t341*_t493;
  const double _t1176 = _hc0[68]*_t47*_t5*_t57 - _t1121 - _t163*_t966;
  const double _t1177 = _t1130 - _t1170*_t88 - _t338*_t493;
  const double _t1178 = 0.6e1*_t1162;
  const double _t1179 = _t1143 + 0.4e1*_t159 - _t178*_t624 - _t189*_t574 - _t370*_t533;
  const double _t1180 = _t118*_t18;
  const double _t1181 = _t1167*_t534 + _t1180*_t506 + _t179*_t549 + _t190*_t490;
  const double _t1182 = _hc2[52]*_t457;
  const double _t1183 = _hc0[46]*_t459;
  const double _t1184 = -_hc0[47]*_t1146 + (0.1e1 / 0.2e1)*_hc0[62]*_t47*_t5*_t57 - _t1182 - _t1183;
  const double _t1185 = _t1000*_t163;
  const double _t1187 = _hc0[46]*_t1186 + _t1158*_t47 + _t1160 - _t1184*_t628 + (0.1e1 / 0.2e1)*_t1185;
  const double _t1188 = _hc2[29]*_t457;
  const double _t1189 = _hc0[20]*_t459;
  const double _t1190 = _hc0[21]*_t1146;
  const double _t1191 = _t1020*_t163;
  const double _t1192 = _hc0[20]*_t1186;
  const double _t1194 = _hc0[45]*_t1;
  const double _t1195 = _t1194*_t57;
  const double _t1196 = _hc2[26]*_t459;
  const double _t1197 = -_hc2[27]*_t1146 + (0.1e1 / 0.2e1)*_hc2[52]*_t47*_t5*_t57 - _t1196;
  const double _t1198 = _t1032*_t163;
  const double _t1199 = _t1112 - 0.28e2 / 0.9e1*_t130*_t57*_t83 + _t398*_t459 - 0.56e2 / 0.9e1*_t522*_t7*_t83 + _t88*(_hc2[26]*_t1186 + _t1147*_t47 + _t1152 - _t1197*_t628 + (0.1e1 / 0.2e1)*_t1198);
  const double _t1200 = _t138*_t452;
  const double _t1201 = _t155*_t421;
  const double _t1202 = _t1165*_t186 + _t1168 + (0.1e1 / 0.2e1)*_t1200 + (0.1e1 / 0.2e1)*_t1201 + _t136*_t525 + _t172*_t990 + _t186*_t549 + _t246*_t546 + _t374*(_t1040*_t524 + 0.3e1*_t1116 + _t1161*_t185 + _t1164 + _t1178 - _t121*_t544 - _t16*_t185 + _t171*_t575 - _t185*_t624 + _t196*_t544 + _t38*(0.4e1*_t1*_t39*_t514 + _t1187*_t26 - _t1193*_t1195 - _t1199 - _t208*(_t1154*_t47 + _t1157 + (0.1e1 / 0.2e1)*_t1191 + _t1192 - _t628*((0.1e1 / 0.2e1)*_hc0[49]*_t47*_t5*_t57 - _t1188 - _t1189 - _t1190)) - _t519) + _t479) + _t547;
  const double _t1203 = _hc2[52]*_t491;
  const double _t1204 = _hc0[46]*_t493;
  const double _t1205 = _hc0[62]*_t47*_t5*_t57 - _t1001*_t163 - _t1203 - _t1204;
  const double _t1206 = _t1005*_t163 + _t1176*_t47 + _t1177 + _t1185 - _t1205*_t628;
  const double _t1207 = _hc2[29]*_t491;
  const double _t1208 = _hc0[20]*_t493;
  const double _t1210 = _hc2[26]*_t493;
  const double _t1211 = _hc2[52]*_t47*_t5*_t57 - _t1033*_t163 - _t1210;
  const double _t1212 = _t1142 - 0.56e2 / 0.9e1*_t130*_t57*_t83 + _t398*_t493 - 0.56e2 / 0.9e1*_t531*_t7*_t83 + _t88*(_t1031*_t163 + _t1170*_t47 + _t1172 + _t1198 - _t1211*_t628);
  const double _t1213 = 0.6e1*_t48;
  const double _t1214 = 0.3e1*_t990;
  const double _t1215 = _t155*_t430;
  const double _t1216 = _hc2[26]*_t1095;
  const double _t1217 = _hc0[16]*_t1096;
  const double _t1218 = _t1067*_t163;
  const double _t1219 = _hc2[27]*_t457;
  const double _t1220 = _hc0[17]*_t459;
  const double _t1222 = (0.3e1 / 0.2e1)*_t1200 + _t1213*_t186 + _t1214*_t186 + (0.1e1 / 0.2e1)*_t1215 + _t374*(_t1114*_t185 + _t1119 + 0.9e1*_t1162 - _t1221*_t185 + _t185*_t432 - _t320*_t544 + _t38*(-_hc0[16]*_t1077*_t1109 + (0.1e1 / 0.2e1)*_hc0[45]*_t427*_t5*_t57 + _t1187*_t47 - _t1199 + 0.2e1*_t137*_t514 + (0.80e2 / 0.9e1)*_t144*_t539*tb - _t628*(_hc0[17]*_t1186 + _t1184*_t47 - _t1197*_t88 + _t1216 + _t1217 + (0.1e1 / 0.2e1)*_t1218 - _t394*_t459 - _t628*(-_hc0[18]*_t1146 + (0.1e1 / 0.2e1)*_hc0[47]*_t47*_t5*_t57 - _t1219 - _t1220))) + _t449*_t544) + _t426*_t546 + 0.3e1*_t547;
  const double _t1223 = _hc2[26]*_t1128;
  const double _t1224 = _hc0[16]*_t1129;
  const double _t1225 = _hc2[27]*_t491;
  const double _t1226 = _hc0[17]*_t493;
  const double _t1227 = _t38*_t62;
  const double _t1228 = _t1227*_t77;
  const double _t1229 = _t8*_t910;
  const double _t1231 = _hc0[22]*_t1230;
  const double _t1232 = _t8*_t894;
  const double _t1233 = _t8*_t895;
  const double _t1234 = _hc2[30]*_t200;
  const double _t1235 = _hc0[24]*_t200;
  const double _t1236 = _t8*_t897;
  const double _t1237 = _hc0[50]*_t26*_t8 - _t1235 - _t1236 - _t289;
  const double _t1238 = _hc0[50]*_t200;
  const double _t1239 = _t8*_t900;
  const double _t1240 = _hc0[63]*_t26*_t8 - _t1238 - _t1239 - _t294;
  const double _t1241 = _t8*_t912;
  const double _t1242 = _t8*_t914;
  const double _t1243 = _t8*_t915;
  const double _t1244 = -_hc0[44]*_t200 + _hc0[60]*_t26*_t8 - _t1243 - _t306;
  const double _t1245 = _t8*_t917;
  const double _t1246 = _t8*_t919;
  const double _t1250 = -_t1249*_t62;
  const double _t1251 = -_t1248*_t62 + _t1250;
  const double _t1252 = _t607*_t77;
  const double _t1253 = _t10*_t1078;
  const double _t1254 = -_t1253;
  const double _t1256 = _hc0[20]*_t1255;
  const double _t1257 = _t10*_t1066;
  const double _t1258 = _hc0[46]*_t582;
  const double _t1259 = _hc2[29]*_t587;
  const double _t1260 = _hc0[23]*_t587;
  const double _t1261 = _t10*_t1022;
  const double _t1262 = _hc0[49]*_t10*_t26 - _t1260 - _t1261;
  const double _t1263 = _hc0[49]*_t587;
  const double _t1264 = _t10*_t1002;
  const double _t1265 = _hc0[62]*_t10*_t26 - _t1263 - _t1264;
  const double _t1266 = _t10*_t1060;
  const double _t1267 = _hc0[40]*_t582;
  const double _t1268 = _t10*_t1029;
  const double _t1269 = _t10*_t1010;
  const double _t1270 = -_hc0[43]*_t587 + _hc0[59]*_t10*_t26 - _t1269;
  const double _t1271 = _t10*_t1051;
  const double _t1272 = _t10*_t1014;
  const double _t1273 = -_t1249*_t64;
  const double _t1274 = -_t1248*_t64 + _t1273;
  const double _t1275 = -_t1229;
  const double _t1276 = _t8*_t959;
  const double _t1277 = _hc0[63]*_t47*_t8 - _t1239 - _t1276;
  const double _t1278 = _t8*_t962;
  const double _t1279 = _hc0[50]*_t47*_t8 - _t1236 - _t1278;
  const double _t1280 = _t8*_t955;
  const double _t1281 = _t1232 - _t88*(_hc2[53]*_t47*_t8 - _t1280);
  const double _t1282 = _hc0[60]*_t47*_t8 - _t1243 - _t8*_t971;
  const double _t1283 = _t1241 - _t1279*_t88;
  const double _t1284 = _hc0[67]*_t47*_t8 - _t1246 - _t8*_t976;
  const double _t1285 = _t1245 - _t1277*_t88;
  const double _t1288 = _t1250 - _t202*_t624 - _t216*_t574 - _t370*_t605 + _t573*_t62;
  const double _t1289 = _t1167*_t606 + _t1180*_t558 + _t203*_t549 + _t217*_t490;
  const double _t1290 = _hc0[47]*_t221;
  const double _t1291 = _hc0[62]*_t10*_t47 - _t1264 - _t1290 - _t336;
  const double _t1292 = _hc0[21]*_t221;
  const double _t1293 = _hc0[49]*_t10*_t47 - _t1261 - _t1292 - _t339;
  const double _t1295 = _hc2[27]*_t221;
  const double _t1296 = _t1257 - _t88*(_hc2[52]*_t10*_t47 - _t1295 - _t343);
  const double _t1297 = _hc0[41]*_t221;
  const double _t1298 = _hc0[59]*_t10*_t47 - _t1269 - _t1297 - _t348;
  const double _t1299 = _hc0[11]*_t221;
  const double _t1300 = _hc0[40]*_t1294;
  const double _t1301 = _t1266 - _t1293*_t88;
  const double _t1302 = -_hc0[57]*_t221 + _hc0[66]*_t10*_t47 - _t1272 - _t359;
  const double _t1303 = _t1271 - _t1291*_t88;
  const double _t1304 = _t1273 - _t211*_t624 - _t222*_t574 - _t370*_t617 + _t573*_t64;
  const double _t1305 = _t1167*_t618 + _t1180*_t579 + _t212*_t549 + _t223*_t490;
  const double _t1306 = _t1020*_t8;
  const double _t1307 = _t1021*_t8;
  const double _t1308 = _hc0[49]*_t47*_t8 - _t1022*_t8 - _t1307;
  const double _t1309 = _t1024*_t8;
  const double _t1310 = _t88*(_t1277*_t47 + _t1281 + _t1306 - _t1308*_t628 + _t1309);
  const double _t1311 = _hc0[59]*_t47*_t8 - _t1009*_t8 - _t1010*_t8;
  const double _t1312 = _t1008*_t8 + _t1012*_t8 + _t1284*_t47 + _t1285 - _t1311*_t628;
  const double _t1315 = _t1227*_t138;
  const double _t1316 = -_hc0[38]*_t221 + _hc0[57]*_t10*_t47 - _t10*_t1053 - _t410;
  const double _t1318 = _hc0[37]*_t1317 + _t10*_t1052 + _t1302*_t47 + _t1303 - _t1316*_t628 - _t413 + _t414;
  const double _t1319 = _t10*_t1061;
  const double _t1320 = _hc0[8]*_t221;
  const double _t1321 = _t10*_t1063;
  const double _t1322 = _hc0[7]*_t1317;
  const double _t1323 = _t10*_t1067;
  const double _t1324 = _hc0[18]*_t221;
  const double _t1325 = _hc0[47]*_t10*_t47 - _t10*_t1069 - _t1324 - _t391;
  const double _t1326 = _hc0[17]*_t1317;
  const double _t1327 = _t1253 - 0.56e2 / 0.9e1*_t615*_t7*_t83 + _t88*(_t1291*_t47 + _t1296 + _t1323 - _t1325*_t628 + _t1326 - _t395 + _t396);
  const double _t1328 = _t138*_t607;
  const double _t1329 = _t1063*_t8;
  const double _t1331 = _hc0[61]*_t26*_t636;
  const double _t1332 = _hc2[64]*_t26*_t640;
  const double _t1338 = _hc0[45]*_t1337 - _hc2[51]*_t1336;
  const double _t1339 = _hc2[25]*_t1337;
  const double _t1340 = _t643*ta;
  const double _t1341 = _t636*_t638;
  const double _t1342 = _t470*_t493;
  const double _t1343 = _hc0[48]*_t26;
  const double _t1344 = _t1343*_t636;
  const double _t1345 = _hc2[53]*_t26;
  const double _t1346 = _t1345*_t640;
  const double _t1347 = _hc2[28]*_t1336;
  const double _t1348 = _hc0[19]*_t1337;
  const double _t1349 = -_t1347 + _t1348;
  const double _t1350 = _t285*_t636;
  const double _t1351 = _hc0[19]*_t636;
  const double _t1352 = -0.7e1 / 0.9e1*_hc2[25]*_t228*_t475 + (0.7e1 / 0.9e1)*_t650;
  const double _t1353 = _t29*_t654;
  const double _t1354 = _t29*_t658;
  const double _t1355 = _t1353 - _t1354;
  const double _t1357 = _t225*_t483;
  const double _t1358 = _hc2[25]*_t228/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t1359 = -_t1356*_t1357 + _t1356*_t1358;
  const double _t1360 = _t1359 + _t678 - _t679;
  const double _t1361 = _t18*_t77;
  const double _t1362 = _t1361*_t226;
  const double _t1363 = _t1361*_t664;
  const double _t1364 = _t559*_t678 - _t559*_t679;
  const double _t1365 = -0.1e1 / 0.4e1*_t1362 + (0.1e1 / 0.4e1)*_t1363 + _t1364 + _t374*(_t1041*_t649 + _t1355 + _t1360 - _t370*_t649 + _t38*((0.10e2 / 0.9e1)*_hc2[28]*_t228*_t639*_t80*ta + (0.1e1 / 0.4e1)*_hc2[51]*_t228*_t639*_t71 - _t1342 - 0.1e1 / 0.4e1*_t1350 - 0.10e2 / 0.9e1*_t1351*_t472 - _t1352 - _t208*(_hc0[22]*_t1335 - _hc2[30]*_t1334 - 0.1e1 / 0.4e1*_t1344 + (0.1e1 / 0.4e1)*_t1346 + _t1349) + (0.1e1 / 0.3e1)*_t225*_t33*_t95 + _t26*(_hc0[48]*_t1335 - _hc2[53]*_t1334 - 0.1e1 / 0.4e1*_t1331 + (0.1e1 / 0.4e1)*_t1332 + _t1338) - _t88*(_t1339 + _t1340*_t693 - 0.1e1 / 0.4e1*_t1341))) + _t385*_t661 + 0.2e1*_t662;
  const double _t1369 = _hc0[45]*_t1368 - _t228*_t458;
  const double _t1370 = _hc2[25]*_t1368;
  const double _t1371 = _hc0[19]*_t1368;
  const double _t1372 = _t1371 - _t228*_t463;
  const double _t1373 = -0.14e2 / 0.9e1*_hc2[25]*_t228*_t475 + (0.14e2 / 0.9e1)*_t650;
  const double _t1374 = 0.2e1*_t1353 - 0.2e1*_t1354;
  const double _t1376 = -_t1357*_t1375 + _t1358*_t1375;
  const double _t1377 = _t1376 - _t650 + _t652;
  const double _t1378 = _t559*_t652;
  const double _t1379 = _t559*_t650;
  const double _t1380 = _t1378 - _t1379;
  const double _t1381 = -0.1e1 / 0.2e1*_t1362 + (0.1e1 / 0.2e1)*_t1363 + _t1380 + _t374*(_t1041*_t674 + _t1374 + _t1377 - _t370*_t674 + _t38*((0.20e2 / 0.9e1)*_hc2[28]*_t228*_t639*_t80*ta + (0.1e1 / 0.2e1)*_hc2[51]*_t228*_t639*_t71 - _t1342 - 0.1e1 / 0.2e1*_t1350 - 0.20e2 / 0.9e1*_t1351*_t472 - _t1373 - _t208*(_hc0[22]*_t1367 - _hc2[30]*_t1366 - 0.1e1 / 0.2e1*_t1344 + (0.1e1 / 0.2e1)*_t1346 + _t1372) + (0.2e1 / 0.3e1)*_t225*_t33*_t95 + _t26*(_hc0[48]*_t1367 - _hc2[53]*_t1366 - 0.1e1 / 0.2e1*_t1331 + (0.1e1 / 0.2e1)*_t1332 + _t1369) - _t459*_t502 - _t88*(_t1340*_t705 - 0.1e1 / 0.2e1*_t1341 + _t1370))) + _t385*_t676 + 0.2e1*_t677;
  const double _t1382 = _t18*_t490;
  const double _t1384 = _hc0[45]*_t1383 - _t228*_t492;
  const double _t1385 = _hc2[25]*_t1383;
  const double _t1386 = _hc0[19]*_t1383;
  const double _t1387 = _t1386 - _t228*_t496;
  const double _t1389 = -0.28e2 / 0.9e1*_hc2[25]*_t228*_t475 + (0.28e2 / 0.9e1)*_t650;
  const double _t1390 = 0.2e1*_t650;
  const double _t1391 = 0.2e1*_t652;
  const double _t1393 = -_t1357*_t1392 + _t1358*_t1392;
  const double _t1394 = -_t1390 + _t1391 + _t1393;
  const double _t1395 = _t619*_t650;
  const double _t1396 = _t619*_t652;
  const double _t1397 = _t1180*_t226;
  const double _t1398 = _t1180*_t664;
  const double _t1399 = _hc0[61]*_t47*_t636;
  const double _t1400 = _hc2[64]*_t47*_t640;
  const double _t1404 = _hc0[46]*_t1403 - _hc2[52]*_t1402 + _t1338 - 0.1e1 / 0.4e1*_t1399 + (0.1e1 / 0.4e1)*_t1400;
  const double _t1405 = _hc0[48]*_t47;
  const double _t1406 = _t1405*_t636;
  const double _t1407 = _hc2[53]*_t47;
  const double _t1408 = _t1407*_t640;
  const double _t1409 = _hc2[29]*_t1402;
  const double _t1410 = _hc0[20]*_t1403;
  const double _t1412 = _t1194*_t1411;
  const double _t1413 = _t691*tb;
  const double _t1414 = _t636*_t689;
  const double _t1415 = _t493*_t522;
  const double _t1416 = -0.1e1 / 0.3e1*_t130*_t225*_t33 + _t1352 + _t1415 + _t88*(_t1339 + _t1413*_t693 - 0.1e1 / 0.4e1*_t1414);
  const double _t1417 = _t50*_t654;
  const double _t1418 = _t50*_t658;
  const double _t1419 = _t135*_t661 + (0.1e1 / 0.4e1)*_t1378 - 0.1e1 / 0.4e1*_t1379 - 0.1e1 / 0.4e1*_t1395 + (0.1e1 / 0.4e1)*_t1396 - 0.1e1 / 0.4e1*_t1397 + (0.1e1 / 0.4e1)*_t1398 + _t246*_t699 + _t374*(-_t121*_t649 - _t121*_t696 + (0.1e1 / 0.2e1)*_t1353 - 0.1e1 / 0.2e1*_t1354 + _t1359 + (0.1e1 / 0.2e1)*_t1417 - 0.1e1 / 0.2e1*_t1418 + _t196*_t696 + _t215*_t649 + _t38*((0.1e1 / 0.2e1)*_hc2[51]*_t1*_t228*_t656 + _t1404*_t26 - 0.1e1 / 0.2e1*_t1412 - _t1416 - _t208*(_t1349 - 0.1e1 / 0.4e1*_t1406 + (0.1e1 / 0.4e1)*_t1408 - _t1409 + _t1410)) - _t678 + _t679) + _t662 + _t700;
  const double _t1422 = _hc0[46]*_t1421 - _hc2[52]*_t1420 + _t1369 - 0.1e1 / 0.2e1*_t1399 + (0.1e1 / 0.2e1)*_t1400;
  const double _t1423 = _hc2[29]*_t1420;
  const double _t1424 = _hc0[20]*_t1421;
  const double _t1425 = -0.2e1 / 0.3e1*_t130*_t225*_t33 + _t1373 + _t1415 + _t459*_t531 + _t88*(_t1370 + _t1413*_t705 - 0.1e1 / 0.2e1*_t1414);
  const double _t1426 = _t1417 - _t1418;
  const double _t1427 = _t619*_t678 - _t619*_t679;
  const double _t1428 = _t135*_t676 + _t1364 - 0.1e1 / 0.2e1*_t1397 + (0.1e1 / 0.2e1)*_t1398 + _t1427 + _t246*_t708 + _t374*(-_t121*_t674 - _t121*_t707 + _t1355 + _t1376 + _t1426 + _t196*_t707 + _t215*_t674 + _t38*(_hc2[51]*_t1*_t228*_t656 - _t1412 + _t1422*_t26 - _t1425 - _t208*(_t1372 - 0.1e1 / 0.2e1*_t1406 + (0.1e1 / 0.2e1)*_t1408 - _t1423 + _t1424)) + _t650 - _t652) + _t677 + _t709;
  const double _t1429 = _t1384 - _t1399 + _t1400 + _t337*_t636 - _t640*_t957;
  const double _t1430 = -0.4e1 / 0.3e1*_t130*_t225*_t33 + _t1388*_t531 + _t1389 + _t88*(_t1385 - _t1414 + _t344*_t636);
  const double _t1431 = 0.2e1*_t1417 - 0.2e1*_t1418;
  const double _t1432 = -_t1395 + _t1396;
  const double _t1433 = _hc0[16]*_t1337;
  const double _t1434 = _hc2[26]*_t1336;
  const double _t1435 = _hc0[46]*_t47;
  const double _t1436 = _t1435*_t636;
  const double _t1437 = _hc2[52]*_t47;
  const double _t1438 = _t1437*_t640;
  const double _t1439 = _t390*_t636;
  const double _t1440 = _hc0[16]*_t636;
  const double _t1441 = _t138*_t18;
  const double _t1442 = _t1441*_t226;
  const double _t1443 = _t1441*_t664;
  const double _t1444 = _t136*_t699 + _t1427 - 0.1e1 / 0.4e1*_t1442 + (0.1e1 / 0.4e1)*_t1443 + _t374*(_t1040*_t696 + _t1360 + _t1426 - _t370*_t696 + _t38*((0.10e2 / 0.9e1)*_hc2[26]*_t144*_t228*_t639*tb + (0.1e1 / 0.4e1)*_hc2[51]*_t137*_t228*_t639 + _t1404*_t47 - _t1416 - 0.1e1 / 0.4e1*_t1439 - 0.10e2 / 0.9e1*_t1440*_t542 - _t628*(_hc0[17]*_t1403 - _hc2[27]*_t1402 + _t1433 - _t1434 - 0.1e1 / 0.4e1*_t1436 + (0.1e1 / 0.4e1)*_t1438))) + 0.2e1*_t700;
  const double _t1445 = _hc0[16]*_t1368;
  const double _t1446 = _t136*_t708 + _t1432 - 0.1e1 / 0.2e1*_t1442 + (0.1e1 / 0.2e1)*_t1443 + _t374*(_t1040*_t707 + _t1377 + _t1431 - _t370*_t707 + _t38*((0.20e2 / 0.9e1)*_hc2[26]*_t144*_t228*_t639*tb + (0.1e1 / 0.2e1)*_hc2[51]*_t137*_t228*_t639 + _t1422*_t47 - _t1425 - 0.1e1 / 0.2e1*_t1439 - 0.20e2 / 0.9e1*_t1440*_t542 - _t628*(_hc0[17]*_t1421 - _hc2[27]*_t1420 - 0.1e1 / 0.2e1*_t1436 + (0.1e1 / 0.2e1)*_t1438 + _t1445 - _t228*_t536))) + 0.2e1*_t709;
  const double _t1447 = _t18*_t549;
  const double _t1448 = _hc0[16]*_t1383;
  const double _t1449 = _t559*_t715;
  const double _t1450 = _t1361*_t232;
  const double _t1451 = _t1450*_t231;
  const double _t1453 = _t1087*_t8 + _t1088*_t8;
  const double _t1454 = _t1102*_t8 + _t1103*_t8;
  const double _t1455 = _t1100*_t8;
  const double _t1456 = _t1233*_t163;
  const double _t1457 = _t1106*_t8 + _t1107*_t8;
  const double _t1458 = _t158*_t231;
  const double _t1459 = _t1458*_t29;
  const double _t1460 = 0.2e1*_t1459;
  const double _t1462 = _t1461*_t231 + _t715;
  const double _t1463 = _t1449 + (0.1e1 / 0.2e1)*_t1451 + _t374*(_t1041*_t728 - _t1460 + _t1462 - _t370*_t728 + _t38*(_hc0[22]*_t473*_t560*ta + (0.1e1 / 0.2e1)*_t1456 + _t1457 - _t208*(-_hc0[24]*_t1452 + (0.1e1 / 0.2e1)*_hc0[50]*_t26*_t5*_t57*_t8 - _t1454 - _t462) + _t26*(-_hc0[50]*_t1452 + (0.1e1 / 0.2e1)*_hc0[63]*_t26*_t5*_t57*_t8 - _t1453 - _t456) - _t459*_t568 - _t467 + _t474*_t80 - _t88*(-_hc2[30]*_t1452 + (0.1e1 / 0.2e1)*_hc2[53]*_t26*_t5*_t57*_t8 - _t1455 - _t469))) + _t385*_t729 + 0.2e1*_t730;
  const double _t1464 = _t559*_t732;
  const double _t1465 = _t1450*_t236;
  const double _t1467 = _t10*_t1182 + _t10*_t1183;
  const double _t1468 = _t10*_t1188;
  const double _t1469 = _t10*_t1189;
  const double _t1470 = _t1468 + _t1469;
  const double _t1471 = _t10*_t1196;
  const double _t1472 = _t1258*_t163;
  const double _t1473 = _t10*_t1216 + _t10*_t1217;
  const double _t1474 = _t158*_t236;
  const double _t1475 = _t1474*_t29;
  const double _t1476 = 0.2e1*_t1475;
  const double _t1477 = _t1461*_t236 + _t732;
  const double _t1478 = _t1464 + (0.1e1 / 0.2e1)*_t1465 + _t374*(_t1041*_t743 - _t1476 + _t1477 - _t370*_t743 + _t38*(_t1094*_t740 + (0.1e1 / 0.2e1)*_t1472 + _t1473 - _t208*(-_hc0[23]*_t1466 + (0.1e1 / 0.2e1)*_hc0[49]*_t10*_t26*_t5*_t57 - _t1470) + _t26*(-_hc0[49]*_t1466 + (0.1e1 / 0.2e1)*_hc0[62]*_t10*_t26*_t5*_t57 - _t1467) - _t459*_t590 - _t88*(-_hc2[29]*_t1466 + (0.1e1 / 0.2e1)*_hc2[52]*_t10*_t26*_t5*_t57 - _t1471))) + _t385*_t744 + 0.2e1*_t745;
  const double _t1479 = _t1122*_t8 + _t1123*_t8;
  const double _t1480 = _t1134*_t8 + _t1135*_t8;
  const double _t1481 = _t1132*_t8;
  const double _t1482 = _t1137*_t8 + _t1138*_t8;
  const double _t1483 = 0.2e1*_t715;
  const double _t1485 = _t1483 + _t1484*_t231;
  const double _t1486 = _t10*_t1203 + _t10*_t1204;
  const double _t1487 = _t10*_t1207;
  const double _t1488 = _t10*_t1208;
  const double _t1489 = _t1487 + _t1488;
  const double _t1490 = _t10*_t1210;
  const double _t1491 = _t10*_t1223 + _t10*_t1224;
  const double _t1492 = 0.2e1*_t732;
  const double _t1493 = _t1484*_t236 + _t1492;
  const double _t1494 = _t619*_t715;
  const double _t1495 = _t1180*_t232;
  const double _t1496 = _t1495*_t231;
  const double _t1497 = _t1458*_t50;
  const double _t1498 = (0.1e1 / 0.2e1)*_hc0[63]*_t47*_t5*_t57*_t8 - _t1153*_t8 - _t1453;
  const double _t1499 = _t1457 - _t459*_t603 - _t88*((0.1e1 / 0.2e1)*_hc2[53]*_t47*_t5*_t57*_t8 - _t1148*_t8 - _t1455);
  const double _t1500 = _t135*_t729 + (0.1e1 / 0.2e1)*_t1449 + (0.1e1 / 0.2e1)*_t1494 + (0.1e1 / 0.2e1)*_t1496 + _t246*_t763 + _t374*(0.3e1*_hc0[19]*_t18*_t482*_t57*_t8 - _t121*_t728 - _t121*_t762 - _t1459 - _t1497 + _t15*_t18*(_t1156*_t8 + _t1498*_t26 + _t1499 - _t208*((0.1e1 / 0.2e1)*_hc0[50]*_t47*_t5*_t57*_t8 - _t1155*_t8 - _t1454) - _t518) + _t15*_t29*_t762 + _t15*_t50*_t728 - _t715) + _t730 + _t764;
  const double _t1501 = _t619*_t732;
  const double _t1502 = _t1495*_t236;
  const double _t1503 = _t1474*_t50;
  const double _t1505 = -_hc0[47]*_t1504 + (0.1e1 / 0.2e1)*_hc0[62]*_t10*_t47*_t5*_t57 - _t1467 - _t513;
  const double _t1506 = _hc0[21]*_t1504;
  const double _t1507 = _hc0[46]*_t10*_t1150;
  const double _t1508 = _t1473 - _t459*_t615 - _t88*(-_hc2[27]*_t1504 + (0.1e1 / 0.2e1)*_hc2[52]*_t10*_t47*_t5*_t57 - _t1471 - _t521);
  const double _t1509 = _t135*_t744 + (0.1e1 / 0.2e1)*_t1464 + (0.1e1 / 0.2e1)*_t1501 + (0.1e1 / 0.2e1)*_t1502 + _t246*_t771 + _t374*(0.3e1*_hc0[16]*_t10*_t18*_t482*_t57 - _t121*_t743 - _t121*_t770 - _t1475 + _t15*_t18*(_t1505*_t26 + _t1507 + _t1508 - _t208*((0.1e1 / 0.2e1)*_hc0[49]*_t10*_t47*_t5*_t57 - _t1470 - _t1506 - _t515)) + _t15*_t29*_t770 + _t15*_t50*_t743 - _t1503 - _t732) + _t745 + _t772;
  const double _t1510 = 0.2e1*_t1497;
  const double _t1511 = _hc0[63]*_t47*_t5*_t57*_t8 - _t1276*_t163 - _t1479;
  const double _t1512 = _t1482 - _t493*_t603 - _t88*(_hc2[53]*_t47*_t5*_t57*_t8 - _t1280*_t163 - _t1481);
  const double _t1513 = 0.2e1*_t1503;
  const double _t1514 = _hc0[62]*_t10*_t47*_t5*_t57 - _t1290*_t163 - _t1486 - _t163*_t336;
  const double _t1515 = _t1491 - _t493*_t615 - _t88*(_hc2[52]*_t10*_t47*_t5*_t57 - _t1295*_t163 - _t1490 - _t163*_t343);
  const double _t1516 = _t1441*_t232;
  const double _t1517 = _t1516*_t231;
  const double _t1518 = _t1306*_t163;
  const double _t1519 = _t136*_t763 + _t1494 + (0.1e1 / 0.2e1)*_t1517 + _t374*(_t1040*_t762 + _t1462 - _t1510 - _t370*_t762 + _t38*(_t1192*_t8 + _t1498*_t47 + _t1499 + (0.1e1 / 0.2e1)*_t1518 - _t628*((0.1e1 / 0.2e1)*_hc0[49]*_t47*_t5*_t57*_t8 - _t1188*_t8 - _t1189*_t8 - _t1190*_t8))) + 0.2e1*_t764;
  const double _t1520 = _t1516*_t236;
  const double _t1521 = _t1323*_t163;
  const double _t1522 = _t136*_t771 + _t1501 + (0.1e1 / 0.2e1)*_t1520 + _t374*(_t1040*_t770 + _t1477 - _t1513 - _t370*_t770 + _t38*(_hc0[17]*_t473*_t629*tb + _t144*_t543 + _t1505*_t47 + _t1508 + (0.1e1 / 0.2e1)*_t1521 - _t540 - _t628*(-_hc0[18]*_t1504 + (0.1e1 / 0.2e1)*_hc0[47]*_t10*_t47*_t5*_t57 - _t10*_t1219 - _t10*_t1220 - _t538))) + 0.2e1*_t772;
  const double _t1523 = _t240*_t69;
  const double _t1524 = _t194*_t77;
  const double _t1525 = _t239*_t912;
  const double _t1528 = _t239*_t914;
  const double _t1529 = _hc0[22]*_t783;
  const double _t1530 = _hc0[24]*_t1527;
  const double _t1531 = _t239*_t897;
  const double _t1532 = _t239*_t915;
  const double _t1533 = _t1523 + _t240*_t575;
  const double _t1534 = _t241*_t69;
  const double _t1535 = _t1266*_t8;
  const double _t1537 = _t1268*_t8;
  const double _t1538 = _hc0[20]*_t792;
  const double _t1539 = _hc0[23]*_t1536;
  const double _t1540 = _t1261*_t8;
  const double _t1541 = _t1269*_t8;
  const double _t1542 = _t1534 + _t241*_t575;
  const double _t1543 = _t243*_t69;
  const double _t1544 = _t1079*_t242;
  const double _t1545 = _hc0[37]*_t242;
  const double _t1547 = _t1063*_t242;
  const double _t1548 = _hc0[21]*_t1546;
  const double _t1549 = _t1069*_t242;
  const double _t1550 = _t1053*_t242;
  const double _t1551 = _t1543 + _t243*_t575;
  const double _t1552 = _t27*_t38;
  const double _t1553 = _t118*_t194;
  const double _t1554 = _t240*_t42;
  const double _t1555 = _hc0[60]*_t239*_t47 - _t1532 - _t239*_t971;
  const double _t1556 = _t239*_t962;
  const double _t1557 = _t1525 - _t88*(_hc0[50]*_t239*_t47 - _t1531 - _t1556);
  const double _t1558 = _t241*_t42;
  const double _t1559 = _hc0[59]*_t10*_t47*_t8 - _t1297*_t8 - _t1541 - _t348*_t8;
  const double _t1560 = _t339*_t8;
  const double _t1561 = _t1292*_t8;
  const double _t1562 = _t1535 - _t88*(_hc0[49]*_t10*_t47*_t8 - _t1540 - _t1560 - _t1561);
  const double _t1563 = _t243*_t42;
  const double _t1565 = -_hc0[37]*_t811 - _hc0[38]*_t1564 + _hc0[57]*_t242*_t47 - _t1550;
  const double _t1566 = _hc0[7]*_t811;
  const double _t1567 = _hc0[8]*_t1564;
  const double _t1568 = _hc0[17]*_t811;
  const double _t1569 = _hc0[18]*_t1564;
  const double _t1570 = _t1544 - _t88*(_hc0[47]*_t242*_t47 - _t1549 - _t1568 - _t1569);
  const double _t1571 = _t138*_t194;
  const double _t1573 = _t638*_t639;
  const double _t1576 = _t165*ta;
  const double _t1577 = -0.1e1 / 0.2e1*_hc2[25]*_t167*_t820 + (0.1e1 / 0.2e1)*_t818;
  const double _t1578 = _t29*_t476;
  const double _t1580 = _t29*_t84;
  const double _t1582 = _t274*_t817;
  const double _t1583 = _t657*_t820;
  const double _t1584 = -_t1581*_t1582 + _t1581*_t1583;
  const double _t1585 = (0.3e1 / 0.8e1)*_t559;
  const double _t1586 = _t476*_t59;
  const double _t1587 = _t59*_t84;
  const double _t1588 = -_t1572*_t1586 + _t1579*_t1587;
  const double _t1589 = _t1585*_t818 - _t1585*_t821 + _t1588 + _t374*(-_t1572*_t1578 + _t1579*_t1580 + _t1584 + _t38*((0.3e1 / 0.8e1)*_hc0[45]*_t26*_t5*_t817 + (0.5e1 / 0.8e1)*_hc2[28]*_t30*_t639*_t820*ta - _t1572*_t1573 - _t1575*_t1576 - _t1577));
  const double _t1591 = _t1574*_t1576;
  const double _t1592 = -_hc2[25]*_t167*_t820 + _t818;
  const double _t1594 = -_t1356*_t1582 + _t1356*_t1583;
  const double _t1595 = (0.3e1 / 0.4e1)*_t559;
  const double _t1596 = -_t1586*_t1590 + _t1587*_t1593;
  const double _t1597 = _t1595*_t818 - _t1595*_t821 + _t1596 + _t374*(-_t1578*_t1590 + _t1580*_t1593 + _t1594 + _t38*((0.3e1 / 0.4e1)*_hc0[45]*_t26*_t5*_t817 + (0.5e1 / 0.4e1)*_hc2[28]*_t30*_t639*_t820*ta - _t1573*_t1590 - 0.5e1 / 0.4e1*_t1591 - _t1592));
  const double _t1599 = -0.2e1*_hc2[25]*_t167*_t820 + 0.2e1*_t818;
  const double _t1601 = -_t1375*_t1582 + _t1375*_t1583;
  const double _t1602 = (0.3e1 / 0.2e1)*_t559;
  const double _t1603 = -_t1586*_t1598 + _t1587*_t1600;
  const double _t1604 = _t1602*_t818 - _t1602*_t821 + _t1603 + _t374*(-_t1578*_t1598 + _t1580*_t1600 + _t1601 + _t38*((0.3e1 / 0.2e1)*_hc0[45]*_t26*_t5*_t817 + (0.5e1 / 0.2e1)*_hc2[28]*_t30*_t639*_t820*ta - _t1573*_t1598 - 0.5e1 / 0.2e1*_t1591 - _t1599));
  const double _t1606 = -0.4e1*_hc2[25]*_t167*_t820 + 0.4e1*_t818;
  const double _t1608 = -_t1392*_t1582 + _t1392*_t1583;
  const double _t1609 = 0.3e1*_t559;
  const double _t1610 = -_t1586*_t1605 + _t1587*_t1607;
  const double _t1611 = _t639*_t689;
  const double _t1612 = _t694*tb;
  const double _t1613 = _t476*_t50;
  const double _t1614 = _t50*_t84;
  const double _t1615 = (0.3e1 / 0.8e1)*_t619;
  const double _t1616 = _t1588 + _t1615*_t818 - _t1615*_t821 + _t374*(-_t1572*_t1613 + _t1579*_t1614 + _t1584 + _t38*((0.3e1 / 0.8e1)*_hc0[45]*_t47*_t5*_t817 + (0.5e1 / 0.8e1)*_hc2[26]*_t51*_t639*_t820*tb - _t1572*_t1611 - _t1575*_t1612 - _t1577));
  const double _t1617 = _t1574*_t1612;
  const double _t1618 = (0.3e1 / 0.4e1)*_t619;
  const double _t1619 = _t1596 + _t1618*_t818 - _t1618*_t821 + _t374*(-_t1590*_t1613 + _t1593*_t1614 + _t1594 + _t38*((0.3e1 / 0.4e1)*_hc0[45]*_t47*_t5*_t817 + (0.5e1 / 0.4e1)*_hc2[26]*_t51*_t639*_t820*tb - _t1590*_t1611 - _t1592 - 0.5e1 / 0.4e1*_t1617));
  const double _t1620 = (0.3e1 / 0.2e1)*_t619;
  const double _t1621 = _t1603 + _t1620*_t818 - _t1620*_t821 + _t374*(-_t1598*_t1613 + _t1600*_t1614 + _t1601 + _t38*((0.3e1 / 0.2e1)*_hc0[45]*_t47*_t5*_t817 + (0.5e1 / 0.2e1)*_hc2[26]*_t51*_t639*_t820*tb - _t1598*_t1611 - _t1599 - 0.5e1 / 0.2e1*_t1617));
  const double _t1622 = 0.3e1*_t619;
  const double _t1623 = _hc2[30]*_t198*ta;
  const double _t1624 = _t1343*_t636*_t8;
  const double _t1625 = _t1345*_t640*_t8;
  const double _t1626 = _t724*ta;
  const double _t1627 = -_t1347*_t8 + _t1348*_t8;
  const double _t1630 = _t1629*_t231;
  const double _t1631 = _hc2[28]*_t8;
  const double _t1634 = _t1631*_t1633;
  const double _t1636 = _t1635*_t231;
  const double _t1638 = _t1631*_t1637;
  const double _t1639 = (0.1e1 / 0.2e1)*_t1636 - 0.1e1 / 0.2e1*_t1638;
  const double _t1640 = _t559*_t828;
  const double _t1641 = _t1640*_t231;
  const double _t1643 = _t1642*_t559;
  const double _t1644 = _t1631*_t1643;
  const double _t1645 = _t1628*_t59;
  const double _t1646 = _t1645*_t231;
  const double _t1647 = _t1631*_t59;
  const double _t1648 = _t1632*_t1647;
  const double _t1649 = -0.1e1 / 0.4e1*_t1646 + (0.1e1 / 0.4e1)*_t1648;
  const double _t1650 = -0.1e1 / 0.4e1*_t1641 + (0.1e1 / 0.4e1)*_t1644 + _t1649 + _t374*(-0.1e1 / 0.4e1*_t1630 + (0.1e1 / 0.4e1)*_t1634 + _t1639 + _t38*(-_t1623*_t642 - 0.1e1 / 0.4e1*_t1624 + (0.1e1 / 0.4e1)*_t1625 + _t1626*_t693 + _t1627 - _t644 + _t646));
  const double _t1652 = _hc0[46]*_t1651*_t636;
  const double _t1653 = _hc2[52]*_t1651*_t640;
  const double _t1654 = _hc2[29]*_t10;
  const double _t1655 = _t10*_t1433 - _t10*_t1434;
  const double _t1656 = _t1629*_t236;
  const double _t1657 = _hc2[26]*_t10;
  const double _t1658 = _t1633*_t1657;
  const double _t1659 = _t1635*_t236;
  const double _t1660 = _t1637*_t1657;
  const double _t1661 = (0.1e1 / 0.2e1)*_t1659 - 0.1e1 / 0.2e1*_t1660;
  const double _t1662 = _t1640*_t236;
  const double _t1663 = _t1643*_t1657;
  const double _t1664 = _t1645*_t236;
  const double _t1665 = _t1657*_t59;
  const double _t1666 = _t1632*_t1665;
  const double _t1667 = -0.1e1 / 0.4e1*_t1664 + (0.1e1 / 0.4e1)*_t1666;
  const double _t1668 = -0.1e1 / 0.4e1*_t1662 + (0.1e1 / 0.4e1)*_t1663 + _t1667 + _t374*(-0.1e1 / 0.4e1*_t1656 + (0.1e1 / 0.4e1)*_t1658 + _t1661 + _t38*(-_t1334*_t1654 + _t1335*_t740 - 0.1e1 / 0.4e1*_t1652 + (0.1e1 / 0.4e1)*_t1653 + _t1655));
  const double _t1669 = _t1371*_t8 - _t228*_t726;
  const double _t1670 = _t1636 - _t1638;
  const double _t1671 = -0.1e1 / 0.2e1*_t1646 + (0.1e1 / 0.2e1)*_t1648;
  const double _t1672 = -0.1e1 / 0.2e1*_t1641 + (0.1e1 / 0.2e1)*_t1644 + _t1671 + _t374*(-0.1e1 / 0.2e1*_t1630 + (0.1e1 / 0.2e1)*_t1634 + _t1670 + _t38*(-_t1623*_t670 - 0.1e1 / 0.2e1*_t1624 + (0.1e1 / 0.2e1)*_t1625 + _t1626*_t705 + _t1669 - _t671 + _t672));
  const double _t1673 = _t10*_t1445 - _t228*_t741;
  const double _t1674 = _t1659 - _t1660;
  const double _t1675 = -0.1e1 / 0.2e1*_t1664 + (0.1e1 / 0.2e1)*_t1666;
  const double _t1676 = -0.1e1 / 0.2e1*_t1662 + (0.1e1 / 0.2e1)*_t1663 + _t1675 + _t374*(-0.1e1 / 0.2e1*_t1656 + (0.1e1 / 0.2e1)*_t1658 + _t1674 + _t38*(-_t1366*_t1654 + _t1367*_t740 - 0.1e1 / 0.2e1*_t1652 + (0.1e1 / 0.2e1)*_t1653 + _t1673));
  const double _t1677 = _t1386*_t8 - _t228*_t748;
  const double _t1678 = 0.2e1*_t1636 - 0.2e1*_t1638;
  const double _t1679 = -_t1646 + _t1648;
  const double _t1680 = _t10*_t1448 - _t228*_t754;
  const double _t1681 = 0.2e1*_t1659 - 0.2e1*_t1660;
  const double _t1682 = -_t1664 + _t1666;
  const double _t1683 = _t1405*_t636*_t8;
  const double _t1684 = _t1407*_t640*_t8;
  const double _t1686 = _t1685*_t231;
  const double _t1688 = _t1631*_t1687;
  const double _t1689 = _t619*_t828;
  const double _t1690 = _t1689*_t231;
  const double _t1691 = _t1642*_t619;
  const double _t1692 = _t1631*_t1691;
  const double _t1693 = _t1649 - 0.1e1 / 0.4e1*_t1690 + (0.1e1 / 0.4e1)*_t1692 + _t374*(_t1639 - 0.1e1 / 0.4e1*_t1686 + (0.1e1 / 0.4e1)*_t1688 + _t38*(-_t1409*_t8 + _t1410*_t8 + _t1627 - 0.1e1 / 0.4e1*_t1683 + (0.1e1 / 0.4e1)*_t1684));
  const double _t1694 = _hc2[27]*_t219*tb;
  const double _t1695 = _t10*_t1435*_t636;
  const double _t1696 = _t10*_t1437*_t640;
  const double _t1697 = _t768*tb;
  const double _t1698 = _t1685*_t236;
  const double _t1699 = _t1657*_t1687;
  const double _t1700 = _t1689*_t236;
  const double _t1701 = _t1657*_t1691;
  const double _t1702 = _t1667 - 0.1e1 / 0.4e1*_t1700 + (0.1e1 / 0.4e1)*_t1701 + _t374*(_t1661 - 0.1e1 / 0.4e1*_t1698 + (0.1e1 / 0.4e1)*_t1699 + _t38*(_t1655 - _t1694*_t642 - 0.1e1 / 0.4e1*_t1695 + (0.1e1 / 0.4e1)*_t1696 + _t1697*_t693 - _t692 + _t695));
  const double _t1703 = _t1671 - 0.1e1 / 0.2e1*_t1690 + (0.1e1 / 0.2e1)*_t1692 + _t374*(_t1670 - 0.1e1 / 0.2e1*_t1686 + (0.1e1 / 0.2e1)*_t1688 + _t38*(-_t1423*_t8 + _t1424*_t8 + _t1669 - 0.1e1 / 0.2e1*_t1683 + (0.1e1 / 0.2e1)*_t1684));
  const double _t1704 = _t1675 - 0.1e1 / 0.2e1*_t1700 + (0.1e1 / 0.2e1)*_t1701 + _t374*(_t1674 - 0.1e1 / 0.2e1*_t1698 + (0.1e1 / 0.2e1)*_t1699 + _t38*(_t1673 - _t1694*_t670 - 0.1e1 / 0.2e1*_t1695 + (0.1e1 / 0.2e1)*_t1696 + _t1697*_t705 - _t704 + _t706));
  const double _t1705 = _t59*_t714;
  const double _t1706 = _t1705*_t836;
  const double _t1707 = (0.1e1 / 0.2e1)*_t1706;
  const double _t1708 = _t718*_t836;
  const double _t1709 = _t720*_t836;
  const double _t1710 = -_t1709;
  const double _t1712 = _t1711*_t836;
  const double _t1714 = _t1102*_t239 + _t1103*_t239;
  const double _t1715 = _t1707 + (0.1e1 / 0.2e1)*_t1708 + _t374*(_t1710 + (0.1e1 / 0.2e1)*_t1712 + _t38*(-_hc0[24]*_t725*_t784 + (0.1e1 / 0.2e1)*_hc0[50]*_t239*_t26*_t5*_t57 - _t1713*_t724 - _t1714));
  const double _t1716 = _t1705*_t839;
  const double _t1717 = (0.1e1 / 0.2e1)*_t1716;
  const double _t1718 = _t718*_t839;
  const double _t1719 = _t720*_t839;
  const double _t1720 = -_t1719;
  const double _t1721 = _t1711*_t839;
  const double _t1722 = _hc0[23]*_t10;
  const double _t1723 = _t1468*_t8 + _t1469*_t8;
  const double _t1724 = _t1717 + (0.1e1 / 0.2e1)*_t1718 + _t374*(_t1720 + (0.1e1 / 0.2e1)*_t1721 + _t38*((0.1e1 / 0.2e1)*_hc0[49]*_t10*_t26*_t5*_t57*_t8 - _t1452*_t1722 - _t1723 - _t455*_t740));
  const double _t1725 = _t1705*_t842;
  const double _t1726 = (0.1e1 / 0.2e1)*_t1725;
  const double _t1727 = _t718*_t842;
  const double _t1728 = _t720*_t842;
  const double _t1729 = -_t1728;
  const double _t1730 = _t1711*_t842;
  const double _t1731 = _hc0[21]*_t242;
  const double _t1732 = _t1219*_t242 + _t1220*_t242;
  const double _t1733 = _t1726 + (0.1e1 / 0.2e1)*_t1727 + _t374*(_t1729 + (0.1e1 / 0.2e1)*_t1730 + _t38*((0.1e1 / 0.2e1)*_hc0[47]*_t242*_t26*_t5*_t57 - _t1731*_t739 - _t1732));
  const double _t1734 = -0.2e1*_t1709;
  const double _t1735 = _t1134*_t239 + _t1135*_t239;
  const double _t1736 = -0.2e1*_t1719;
  const double _t1737 = _t1487*_t8 + _t1488*_t8;
  const double _t1738 = -0.2e1*_t1728;
  const double _t1739 = _t1225*_t242 + _t1226*_t242;
  const double _t1740 = _t759*_t836;
  const double _t1742 = _t1741*_t836;
  const double _t1743 = _t1707 + (0.1e1 / 0.2e1)*_t1740 + _t374*(_t1710 + (0.1e1 / 0.2e1)*_t1742 + _t38*((0.1e1 / 0.2e1)*_hc0[50]*_t239*_t47*_t5*_t57 - _t1155*_t239 - _t1714));
  const double _t1744 = _t759*_t839;
  const double _t1745 = _t1741*_t839;
  const double _t1746 = _t1717 + (0.1e1 / 0.2e1)*_t1744 + _t374*(_t1720 + (0.1e1 / 0.2e1)*_t1745 + _t38*((0.1e1 / 0.2e1)*_hc0[49]*_t10*_t47*_t5*_t57*_t8 - _t1506*_t8 - _t1723 - _t515*_t8));
  const double _t1747 = _t759*_t842;
  const double _t1748 = _t1741*_t842;
  const double _t1749 = _t1726 + (0.1e1 / 0.2e1)*_t1747 + _t374*(_t1729 + (0.1e1 / 0.2e1)*_t1748 + _t38*(-_hc0[18]*_t769*_t812 + (0.1e1 / 0.2e1)*_hc0[47]*_t242*_t47*_t5*_t57 - _t1713*_t768 - _t1732));
  const double _t1750 = _t192*_t846;
  const double _t1751 = -_t121*_t846;
  const double _t1752 = _t845*_t914;
  const double _t1753 = _t192*_t847;
  const double _t1754 = -_t121*_t847;
  const double _t1755 = _hc0[13]*_t10;
  const double _t1756 = _t1268*_t239;
  const double _t1757 = _t192*_t848;
  const double _t1758 = -_t121*_t848;
  const double _t1759 = _hc0[11]*_t242;
  const double _t1760 = _t1329*_t242;
  const double _t1761 = _t192*_t850;
  const double _t1762 = -_t121*_t850;
  const double _t1763 = _hc0[8]*_t849;
  const double _t1764 = _t1081*_t849;
  const double _t1765 = _t34/pow(_t6, 0.7e1 / 0.2e1);
  const double _t1767 = (0.15e2 / 0.16e2)*_hc1[0]*_hc2[25]*_t167*_t1766*_t18 - 0.15e2 / 0.16e2*_t1765*_t59;
  const double _t1768 = (0.15e2 / 0.8e1)*_hc1[0]*_hc2[25]*_t167*_t1766*_t18 - 0.15e2 / 0.8e1*_t1765*_t59;
  const double _t1769 = (0.15e2 / 0.4e1)*_hc1[0]*_hc2[25]*_t167*_t1766*_t18 - 0.15e2 / 0.4e1*_t1765*_t59;
  const double _t1770 = (0.15e2 / 0.2e1)*_hc1[0]*_hc2[25]*_t167*_t1766*_t18 - 0.15e2 / 0.2e1*_t1765*_t59;
  const double _t1771 = _t33*_t59;
  const double _t1772 = _t1579*_t1771;
  const double _t1774 = -_t1647*_t1773 + _t1772*_t231;
  const double _t1775 = -_t1665*_t1773 + _t1772*_t236;
  const double _t1776 = _t1593*_t1771;
  const double _t1778 = -_t1647*_t1777 + _t1776*_t231;
  const double _t1779 = -_t1665*_t1777 + _t1776*_t236;
  const double _t1780 = _t1600*_t1771;
  const double _t1782 = -_t1647*_t1781 + _t1780*_t231;
  const double _t1783 = -_t1665*_t1781 + _t1780*_t236;
  const double _t1784 = _t1607*_t1771;
  const double _t1786 = _t829*_t836;
  const double _t1787 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[30]*_t167*_t18*_t228*_t239 - 0.1e1 / 0.4e1*_t1786;
  const double _t1788 = _t829*_t839;
  const double _t1789 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[29]*_t10*_t167*_t18*_t228*_t8 - 0.1e1 / 0.4e1*_t1788;
  const double _t1790 = _t829*_t842;
  const double _t1791 = (0.1e1 / 0.4e1)*_hc1[0]*_hc2[27]*_t167*_t18*_t228*_t242 - 0.1e1 / 0.4e1*_t1790;
  const double _t1792 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[30]*_t167*_t18*_t228*_t239 - 0.1e1 / 0.2e1*_t1786;
  const double _t1793 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[29]*_t10*_t167*_t18*_t228*_t8 - 0.1e1 / 0.2e1*_t1788;
  const double _t1794 = (0.1e1 / 0.2e1)*_hc1[0]*_hc2[27]*_t167*_t18*_t228*_t242 - 0.1e1 / 0.2e1*_t1790;
  const double _t1795 = _hc0[24]*_t233*_t845;
  const double _t1796 = (0.1e1 / 0.2e1)*_t1795;
  const double _t1797 = _t1722*_t233*_t239;
  const double _t1798 = (0.1e1 / 0.2e1)*_t1797;
  const double _t1799 = _t1731*_t233*_t8;
  const double _t1800 = (0.1e1 / 0.2e1)*_t1799;
  const double _t1801 = _hc0[18]*_t233*_t849;
  const double _t1802 = (0.1e1 / 0.2e1)*_t1801;

  const double zk = _t21;
  const double dF_dna = _t2*_t28 + _t2*_t46 + _t21;
  const double dF_dnb = _t2*_t49 + _t2*_t56 + _t21;
  const double dF_dgaa = _t61;
  const double dF_dgab = _t60;
  const double dF_dgbb = _t61;
  const double dF_dta = _t62*_t63;
  const double dF_dtb = _t63*_t64;
  const double d2F_dna2 = _t112*_t2 + _t2*_t66 + _t2*_t78 + 0.2e1*_t28 + 0.2e1*_t46;
  const double d2F_dna_dnb = _t113*_t2 + _t114*_t2 + _t119*_t2 + _t134*_t2 + _t28 + _t46 + _t49 + _t56;
  const double d2F_dnb2 = _t136*_t55 + _t139*_t2 + _t151*_t2 + 0.2e1*_t49 + 0.2e1*_t56;
  const double d2F_dna_dgaa = _t174;
  const double d2F_dna_dgab = _t153 + _t156 + _t180*_t2;
  const double d2F_dna_dgbb = _t174;
  const double d2F_dnb_dgaa = _t188;
  const double d2F_dnb_dgab = _t153 + _t181 + _t191*_t2;
  const double d2F_dnb_dgbb = _t188;
  const double d2F_dna_dta = _t193 + _t194*_t195 + _t2*_t204;
  const double d2F_dna_dtb = _t2*_t213 + _t205 + _t206*_t27;
  const double d2F_dnb_dta = _t193 + _t2*_t218 + _t214*_t48;
  const double d2F_dnb_dtb = _t2*_t224 + _t205 + _t206*_t48;
  const double d2F_dgaa2 = _t229;
  const double d2F_dgaa_dgab = _t230;
  const double d2F_dgaa_dgbb = _t229;
  const double d2F_dgab2 = _hc1[0]*_hc2[25]*_t167*_t18*_t228 - _t227;
  const double d2F_dgab_dgbb = _t230;
  const double d2F_dgbb2 = _t229;
  const double d2F_dgaa_dta = _t235;
  const double d2F_dgaa_dtb = _t238;
  const double d2F_dgab_dta = _t234;
  const double d2F_dgab_dtb = _t237;
  const double d2F_dgbb_dta = _t235;
  const double d2F_dgbb_dtb = _t238;
  const double d2F_dta2 = _t240*_t63;
  const double d2F_dta_dtb = _t241*_t63;
  const double d2F_dtb2 = _t243*_t63;
  const double d3F_dna3 = _t111*_t247 + 0.3e1*_t112 + _t2*_t245 + _t2*_t269 + _t2*_t332 + 0.6e1*_t65 + 0.3e1*_t78;
  const double d3F_dna2_dnb = _t111*_t135 + _t112 + _t133*_t385 + _t2*_t384 + _t373*_t374 + _t382*_t383 + _t386*_t387 + _t388 + _t66 + _t78;
  const double d3F_dna_dnb2 = _t118*_t424 + _t133*_t136 + _t139 + _t150*_t246 + _t151 + _t2*_t422 + _t374*_t417 + _t383*_t421 + _t388 + 0.2e1*_t389;
  const double d3F_dnb3 = _t138*_t425 + 0.3e1*_t139 + _t150*_t426 + 0.3e1*_t151 + _t2*_t431 + _t2*_t451 + 0.6e1*_t389;
  const double d3F_dna2_dgaa = _t489;
  const double d3F_dna2_dgab = _t179*_t385 + 0.2e1*_t180 + _t2*_t509 + _t452*_t490 + _t454;
  const double d3F_dna2_dgbb = _t489;
  const double d3F_dna_dnb_dgaa = _t526;
  const double d3F_dna_dnb_dgab = _t135*_t179 + _t180 + _t190*_t246 + _t191 + _t374*_t534 + _t453 + _t510 + _t511;
  const double d3F_dna_dnb_dgbb = _t526;
  const double d3F_dnb2_dgaa = _t548;
  const double d3F_dnb2_dgab = _t136*_t190 + 0.2e1*_t191 + _t2*_t557 + _t452*_t549 + _t535;
  const double d3F_dnb2_dgbb = _t548;
  const double d3F_dna2_dta = _t2*_t578 + _t203*_t385 + 0.2e1*_t204 + _t214*_t77 + _t558*_t559;
  const double d3F_dna2_dtb = _t2*_t597 + _t206*_t77 + _t212*_t385 + 0.2e1*_t213 + _t559*_t579;
  const double d3F_dna_dnb_dta = _t118*_t214 + _t135*_t203 + _t195*_t38 + _t204 + _t217*_t246 + _t218 + _t374*_t606 + _t598*_t62;
  const double d3F_dna_dnb_dtb = _t118*_t206 + _t135*_t212 + _t213 + _t223*_t246 + _t224 + _t27*_t607 + _t374*_t618 + _t598*_t64;
  const double d3F_dnb2_dta = _t136*_t217 + _t138*_t214 + _t2*_t626 + 0.2e1*_t218 + _t558*_t619;
  const double d3F_dnb2_dtb = _t136*_t223 + _t138*_t206 + _t2*_t635 + 0.2e1*_t224 + _t579*_t619;
  const double d3F_dna_dgaa2 = _t669;
  const double d3F_dna_dgaa_dgab = _t681;
  const double d3F_dna_dgaa_dgbb = _t669;
  const double d3F_dna_dgab2 = _t2*_t686 - _t663 + _t665 + _t687;
  const double d3F_dna_dgab_dgbb = _t681;
  const double d3F_dna_dgbb2 = _t669;
  const double d3F_dnb_dgaa2 = _t703;
  const double d3F_dnb_dgaa_dgab = _t710;
  const double d3F_dnb_dgaa_dgbb = _t703;
  const double d3F_dnb_dgab2 = _t2*_t713 + _t687 - _t701 + _t702;
  const double d3F_dnb_dgab_dgbb = _t710;
  const double d3F_dnb_dgbb2 = _t703;
  const double d3F_dna_dgaa_dta = _t731;
  const double d3F_dna_dgaa_dtb = _t746;
  const double d3F_dna_dgab_dta = _t2*_t752 + _t716 + _t719;
  const double d3F_dna_dgab_dtb = _t2*_t758 + _t733 + _t735;
  const double d3F_dna_dgbb_dta = _t731;
  const double d3F_dna_dgbb_dtb = _t746;
  const double d3F_dnb_dgaa_dta = _t765;
  const double d3F_dnb_dgaa_dtb = _t773;
  const double d3F_dnb_dgab_dta = _t2*_t776 + _t716 + _t760;
  const double d3F_dnb_dgab_dtb = _t2*_t779 + _t733 + _t766;
  const double d3F_dnb_dgbb_dta = _t765;
  const double d3F_dnb_dgbb_dtb = _t773;
  const double d3F_dna_dta2 = _t2*_t789 + _t240*_t781 + _t780;
  const double d3F_dna_dta_dtb = _t2*_t796 + _t241*_t781 + _t790;
  const double d3F_dna_dtb2 = _t2*_t803 + _t243*_t781 + _t797;
  const double d3F_dnb_dta2 = _t2*_t807 + _t240*_t804 + _t780;
  const double d3F_dnb_dta_dtb = _t2*_t810 + _t241*_t804 + _t790;
  const double d3F_dnb_dtb2 = _t2*_t816 + _t243*_t804 + _t797;
  const double d3F_dgaa3 = _t822;
  const double d3F_dgaa2_dgab = _t824;
  const double d3F_dgaa2_dgbb = _t822;
  const double d3F_dgaa_dgab2 = _t826;
  const double d3F_dgaa_dgab_dgbb = _t824;
  const double d3F_dgaa_dgbb2 = _t822;
  const double d3F_dgab3 = _t818*_t827 - _t821*_t827;
  const double d3F_dgab2_dgbb = _t826;
  const double d3F_dgab_dgbb2 = _t824;
  const double d3F_dgbb3 = _t822;
  const double d3F_dgaa2_dta = _t831;
  const double d3F_dgaa2_dtb = _t833;
  const double d3F_dgaa_dgab_dta = _t834;
  const double d3F_dgaa_dgab_dtb = _t835;
  const double d3F_dgaa_dgbb_dta = _t831;
  const double d3F_dgaa_dgbb_dtb = _t833;
  const double d3F_dgab2_dta = _hc1[0]*_hc2[28]*_t167*_t18*_t228*_t8 - _t830;
  const double d3F_dgab2_dtb = _hc1[0]*_hc2[26]*_t10*_t167*_t18*_t228 - _t832;
  const double d3F_dgab_dgbb_dta = _t834;
  const double d3F_dgab_dgbb_dtb = _t835;
  const double d3F_dgbb2_dta = _t831;
  const double d3F_dgbb2_dtb = _t833;
  const double d3F_dgaa_dta2 = _t838;
  const double d3F_dgaa_dta_dtb = _t841;
  const double d3F_dgaa_dtb2 = _t844;
  const double d3F_dgab_dta2 = _t837;
  const double d3F_dgab_dta_dtb = _t840;
  const double d3F_dgab_dtb2 = _t843;
  const double d3F_dgbb_dta2 = _t838;
  const double d3F_dgbb_dta_dtb = _t841;
  const double d3F_dgbb_dtb2 = _t844;
  const double d3F_dta3 = _t63*_t846;
  const double d3F_dta2_dtb = _t63*_t847;
  const double d3F_dta_dtb2 = _t63*_t848;
  const double d3F_dtb3 = _t63*_t850;
  const double d4F_dna4 = 0.6e1*_t111*_t852 + 0.12e2*_t244 + 0.4e1*_t246*_t331 + 0.4e1*_t268*_t853 + 0.4e1*_t269 + 0.4e1*_t332 + _t374*(-0.48e2*_t102 + _t16*_t29*_t318 + _t270*_t931 - _t318*_t928 - _t323*_t926 - _t324*_t926 - 0.384e3*_t326 + _t38*(_hc0[35]*_t856 + (0.6160e4 / 0.81e2)*_hc0[5]*ta/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t208*(_hc0[39]*_t253 - _hc0[9]*_t881 - _t208*(_hc0[12]*_t580 - _t208*(-_hc0[14]*_t208 + _hc0[44]*_t26 - _t914) + _t26*_t916 - _t88*_t898 + _t912 + _t913) + _t256*_t308 + _t26*_t921 + _t292*_t437 + _t304*_t886 - _t88*_t902 + _t911) + _t26*(-_hc0[39]*_t881 + _hc0[55]*_t253 - _t208*_t921 + _t256*_t316 + _t26*(_hc0[58]*_t580 + _hc0[65]*_t71 - _t208*_t920 + _t26*(-_hc0[67]*_t208 + _hc0[69]*_t26 - _t925) - _t88*_t908 + _t924) + _t297*_t437 + _t308*_t886 - _t88*_t909 + _t923) + _t298*_t880 + (0.40e2 / 0.3e1)*_t309*_t472 + _t317*_t860 + _t858*_t98 + _t877 - 0.440e3 / 0.9e1*_t878*_t90 - 0.280e3 / 0.9e1*_t879 - _t88*(_hc0[45]*_t253 - _t208*_t902 + _t256*_t297 + _t26*_t909 + _t288*_t437 + _t292*_t886 - _t88*(-_t208*_t890 + _t26*_t892 + _t887 + _t888) - _t882 + _t885)) + _t876*_t99 - 0.24e2*_t927*_t99 + _t929*_t930 + _t934) + _t383*(_hc1[1]*_t856 + _t26*(_hc1[2]*_t253 + _t256*_t266 + _t26*(_hc1[3]*_t71 + _t26*(_hc1[4]*_t26 + _t875) - _t72*_t870 + _t874) + _t262*_t428 - _t72*_t871 + _t873) + _t263*_t859 + _t267*_t860 - _t72*(_hc1[6]*_t253 + _t256*_t262 + _t26*_t871 + _t260*_t428 - _t72*(_hc1[10]*_t71 + _t26*_t867 - _t72*(_hc1[13]*_t26 + _t865) + _t864) + _t863) + _t76*_t858 + _t854 - 0.14e2 / 0.9e1*_t857) + 0.12e2*_t851;
  const double d4F_dna3_dnb = _t111*_t937 + _t135*_t331 + _t245 + _t247*_t373 + _t268*_t423 + _t269 + _t332 + _t374*(0.18e2*_t106*_t18*_t99 + 0.36e2*_t106*_t29*_t37 - _t121*_t318 + _t15*_t18*(_hc0[35]*_t941 + _t123*_t253 - _t126*_t881 - _t130*_t883 - _t208*(-_t208*(-_t208*(_hc0[44]*_t47 - _t914 - _t974) + _t26*_t972 + _t973 + _t975) + _t26*_t980 + _t283*_t292 + _t283*_t341 + _t308*_t70 + _t350*_t71 + _t354*_t580 - _t88*_t965 + _t911 + _t970) + _t256*_t363 + _t26*(_hc0[55]*_t334 - _t208*_t980 + _t26*(_hc0[65]*_t70 - _t208*_t977 + _t26*_t981 + _t982) + _t283*_t297 + _t283*_t338 + _t316*_t70 + _t350*_t580 + _t360*_t71 - _t88*_t969 + _t923) + _t283*_t298 + _t317*_t70 + _t357*_t886 + _t877 - 0.560e3 / 0.27e2*_t879 - _t88*(-_t208*_t965 + _t26*_t969 + _t283*_t288 + _t283*_t345 + _t297*_t70 + _t338*_t71 + _t341*_t580 - _t88*(_hc2[51]*_t70 - _t208*_t956 + _t26*_t958) + _t885 + _t954) + _t948*_t98 + _t953) + 0.3e1*_t15*_t29*_t364 + _t15*_t318*_t50 - _t29*_t983 + _t319 - _t320*_t364 - _t323*_t985 - _t324*_t985 - 0.288e3*_t326 - _t328*_t367 - _t328*_t368 - _t432*_t99 - _t448 - _t50*_t983 - _t927*_t984 - 0.96e2*_t952 - _t986) + 0.3e1*_t382*_t853 + _t383*(_hc1[1]*_t941 + _t115*_t253 - _t116*_t861 + _t256*_t381 + _t257*_t263 + _t26*(_hc1[2]*_t334 + _t257*_t262 + _t257*_t375 + _t26*(_hc1[3]*_t70 + _t26*_t946 + _t947) + _t266*_t70 + _t379*_t71 - _t72*_t945 + _t873) + _t267*_t70 - _t72*(_hc1[6]*_t334 + _t257*_t260 + _t257*_t376 + _t26*_t945 + _t262*_t70 + _t375*_t71 - _t72*(_hc1[10]*_t70 + _t26*_t943 + _t949) + _t863) + _t76*_t948 - 0.28e2 / 0.27e2*_t857 + _t950) + 0.3e1*_t384 + 0.6e1*_t386 + 0.3e1*_t851 + _t852*_t940 + 0.3e1*_t935 + 0.3e1*_t938 + 0.6e1*_t939 + 0.3e1*_t951;
  const double d4F_dna2_dnb2 = _t111*_t990 + 0.4e1*_t133*_t936 + _t136*_t373 + _t150*_t852 + _t374*(-_hc0[0]*_t108 - _t1037*_t323 - _t1037*_t324 - _t1037*_t367 - _t1037*_t368 - _t1038*_t29 - _t1038*_t50 - _t1039*_t573 + _t1040*_t364 + _t1041*_t416 + _t1042*_t107 + _t1043*_t369 + 0.96e2*_t106 + _t107*_t929 + _t108*_t132*_t18 + _t108*_t29*_t54 + _t108*_t37*_t50 - 0.8e1*_t132*_t15 + _t147*_t69 - 0.192e3*_t326 - _t364*_t370 + _t369*_t931 + _t37*_t40 - _t370*_t416 + _t38*(-0.560e3 / 0.27e2*_t1017 + _t1036 + _t123*_t948 - _t208*(0.4e1*_t1*_t350*_t39 + _t1013*_t26 - _t1018 - _t1019 - _t1026 - _t208*(_t1027 + _t1030 + _t47*_t972 - _t628*(_hc0[43]*_t47 - _t1028 - _t1029) + _t975) + (0.56e2 / 0.9e1)*_t341*_t7*_t83 - _t910) - _t252*_t98 + _t26*(-_hc0[55]*_t252 - _hc0[55]*_t42 + 0.4e1*_t1*_t360*_t39 - _t1007 - _t1013*_t208 + _t1016*_t26 + (0.56e2 / 0.9e1)*_t338*_t7*_t83 - _t922) + _t283*_t398 + _t363*_t996 + _t408*_t580 + _t415*_t71 - _t42*_t98 - _t88*(-_hc0[45]*_t252 - _hc0[45]*_t42 + 0.4e1*_t1*_t338*_t39 + _t1006*_t26 - _t1025*_t208 - _t1035 + (0.56e2 / 0.9e1)*_t345*_t7*_t83 - _t884) - _t883*_t95 + _t953) + _t40*_t54 - _t624*_t99 + _t69*_t99 + _t933 - 0.192e3*_t952) + _t382*_t424 + _t383*(_t115*_t948 - _t248*_t254 - _t252*_t76 + _t257*_t418 + _t26*(-_hc1[2]*_t252 - _hc1[2]*_t42 + 0.4e1*_t1*_t379*_t39 + (0.4e1 / 0.9e1)*_t12*_t13*_t33*_t375 + _t26*_t995 - _t872 - _t994) + _t381*_t996 - _t42*_t76 + _t420*_t71 - _t72*(-_hc1[6]*_t252 - _hc1[6]*_t42 + 0.4e1*_t1*_t375*_t39 + (0.4e1 / 0.9e1)*_t12*_t13*_t33*_t376 + _t26*_t993 - _t862 - _t998) + _t950 + _t992 - 0.28e2 / 0.27e2*_t997) + 0.2e1*_t384 + _t385*_t417 + 0.4e1*_t386 + 0.2e1*_t421*_t853 + 0.2e1*_t422 + 0.2e1*_t935 + 0.2e1*_t938 + 0.4e1*_t939 + 0.2e1*_t951 + 0.4e1*_t987 + 0.2e1*_t988 + 0.2e1*_t989 + 0.4e1*_t991 + 0.2e1*_t999;
  const double d4F_dna_dnb3 = 0.3e1*_t1044 + 0.3e1*_t1045 + _t150*_t937 + _t246*_t450 + _t374*(-_t1039*_t251 + 0.18e2*_t106*_t147*_t18 + 0.36e2*_t106*_t50*_t54 - _t1073*_t984 - _t121*_t447 - _t147*_t251*_t50 - _t147*_t432 + _t15*_t18*(_hc0[35]*_t369 - _t1*_t123*_t322 + _t1036 + _t1047*_t415 + _t1056*_t26 + _t1072 - _t123*_t251 - _t208*(_t1013*_t47 - _t1026 + _t1050*_t404 - _t1057 + _t1058 + _t341*_t437 + _t350*_t429 - _t628*(_t1011*_t47 - _t1023*_t88 + _t1059 + _t1060 + _t1061 - _t628*(_hc0[41]*_t47 - _t1062 - _t1063)) + _t911)) + _t15*_t29*_t447 + 0.3e1*_t15*_t416*_t50 - _t319 - _t320*_t416 - _t323*_t328 - _t324*_t328 - _t327 - _t367*_t985 - _t368*_t985 + _t448 - 0.288e3*_t952 - _t986) + _t383*(_hc1[1]*_t369 - _t1*_t115*_t322 + _t1046*_t26 + _t1047*_t420 + _t1048 - _t115*_t251 + _t992) + _t417*_t426 + _t421*_t425 + 0.3e1*_t422 + _t430*_t853 + _t431 + _t451 + _t940*_t990 + 0.6e1*_t987 + 0.3e1*_t988 + 0.3e1*_t989 + 0.6e1*_t991 + 0.3e1*_t999;
  const double d4F_dnb4 = 0.12e2*_t1044 + 0.12e2*_t1045 + 0.4e1*_t135*_t450 + 0.6e1*_t150*_t990 + _t374*(_t1042*_t930 + _t1043*_t270 - 0.24e2*_t1073*_t147 + _t147*_t876 - 0.48e2*_t148 + _t16*_t447*_t50 - _t367*_t926 - _t368*_t926 + _t38*((0.6160e4 / 0.81e2)*_hc0[1]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[35]*_t1074 + _t1056*_t47 + _t1072 + _t1075*_t123 + _t1076*_t415 - 0.440e3 / 0.9e1*_t1077*_t142 + (0.40e2 / 0.3e1)*_t445*_t542 - _t628*(-_hc0[2]*_t1049 + _hc0[36]*_t427 + _t1050*_t443 + _t1055*_t47 - _t1071*_t88 - _t1078 + _t394*_t437 + _t412*_t429 - _t628*(_hc0[3]*_t1004 + _t1054*_t47 - _t1070*_t88 + _t1079 + _t1080 - _t628*(_hc0[38]*_t47 - _hc0[4]*_t628 - _t1081))) + _t877) - _t447*_t928 + _t934 - 0.384e3*_t952) + _t383*(_hc1[1]*_t1074 + _t1046*_t47 + _t1048 + _t1075*_t115 + _t1076*_t420) + 0.4e1*_t423*_t430 + 0.4e1*_t431 + 0.4e1*_t451;
  const double d4F_dna3_dgaa = _t1120;
  const double d4F_dna3_dgab = 0.3e1*_t1082 + _t1083*_t179 + _t1084*_t179 + _t1085 + _t247*_t508 + _t374*(-_t1113*_t178 + _t1114*_t178 + 0.18e2*_t1116 + _t1144 + _t178*_t432 - _t320*_t504 + _t321*_t504 + _t38*(_hc0[45]*_t253*_t5*_t57 - _t1142 - _t163*_t882 - _t208*(_t1105 + _t1125*_t26 - _t1133*_t88 + _t1139 + _t163*_t893 - _t208*(_hc0[50]*_t26*_t5*_t57 - _t1136 - _t163*_t896) - _t292*_t493) + _t26*(_t1093 - _t1125*_t208 - _t1127*_t88 + _t1130 + _t163*_t903 + _t26*(_hc0[68]*_t26*_t5*_t57 - _t1121 - _t163*_t906) - _t297*_t493) - _t298*_t493 + 0.2e1*_t495*_t71 + (0.80e2 / 0.9e1)*_t499*_t80*ta + (0.56e2 / 0.9e1)*_t502*_t7*_t83 + (0.56e2 / 0.9e1)*_t57*_t83*_t95 - _t88*(_t1099 + _t1127*_t26 + _t1131 - _t1133*_t208 + _t163*_t887 - _t288*_t493))) + 0.3e1*_t509;
  const double d4F_dna3_dgbb = _t1120;
  const double d4F_dna2_dnb_dgaa = _t1169;
  const double d4F_dna2_dnb_dgab = _t1082 + _t1165*_t179 + _t1166 + _t1181 + _t135*_t508 + _t179*_t490 + _t190*_t852 + _t374*(_t1041*_t533 + 0.12e2*_t1116 + _t1161*_t178 + _t1178 + _t1179 - _t121*_t504 - _t16*_t178 - _t178*_t574 + _t189*_t575 + _t215*_t504 + _t38*(_t1129*_t130 + _t1129*_t95 - _t1140 - _t1141 + _t1145 - _t208*(_t1173*_t26 + _t1174 + _t1175 - _t208*(_hc0[50]*_t47*_t5*_t57 - _t1136 - _t163*_t962)) + _t26*(0.2e1*_t1159 - _t1173*_t208 + _t1176*_t26 + _t1177) + _t283*_t502 + _t283*_t531 - _t347*_t493 + _t495*_t70 + _t528*_t71 + _t529*_t580 - _t88*(0.2e1*_t1151 + _t1170*_t26 - _t1171*_t208 + _t1172)) + _t555) + _t385*_t534 + _t509;
  const double d4F_dna2_dnb_dgbb = _t1169;
  const double d4F_dna_dnb2_dgaa = _t1202;
  const double d4F_dna_dnb2_dgab = _t1165*_t190 + _t1181 + _t1200 + _t1201 + _t136*_t534 + _t179*_t990 + _t190*_t549 + _t246*_t556 + _t374*(_t1040*_t533 + _t1161*_t189 + 0.12e2*_t1162 + _t1163 + _t1179 - _t121*_t554 - _t16*_t189 + _t178*_t575 - _t189*_t624 + _t196*_t554 + _t38*(0.4e1*_t1*_t39*_t528 - _t1195*_t1209 + _t1206*_t26 - _t1212 - _t208*(_t1024*_t163 + _t1173*_t47 + _t1175 + _t1191 - _t628*(_hc0[49]*_t47*_t5*_t57 - _t1021*_t163 - _t1207 - _t1208)) - 0.2e1*_t519) + _t505) + _t557;
  const double d4F_dna_dnb2_dgbb = _t1202;
  const double d4F_dnb3_dgaa = _t1222;
  const double d4F_dnb3_dgab = 0.3e1*_t1200 + _t1213*_t190 + _t1214*_t190 + _t1215 + _t374*(_t1114*_t189 + _t1144 + 0.18e2*_t1162 - _t1221*_t189 + _t189*_t432 - _t320*_t554 + _t38*(_hc0[45]*_t427*_t5*_t57 - _t1064*_t163 + _t1206*_t47 - _t1212 + 0.2e1*_t137*_t528 + (0.80e2 / 0.9e1)*_t144*_t552*tb - _t628*(_t1065*_t163 + _t1205*_t47 - _t1211*_t88 + _t1218 + _t1223 + _t1224 - _t394*_t493 - _t628*(_hc0[47]*_t47*_t5*_t57 - _t1068*_t163 - _t1225 - _t1226))) + _t449*_t554) + _t426*_t556 + 0.3e1*_t557;
  const double d4F_dnb3_dgbb = _t1222;
  const double d4F_dna3_dta = _t1083*_t203 + _t1084*_t203 + 0.3e1*_t1228 + _t214*_t268 + _t247*_t577 + _t374*(-_t1113*_t202 + _t1114*_t202 + _t1247*_t62 + _t1251 + _t202*_t432 - _t320*_t571 + _t321*_t571 + _t38*(_hc0[39]*_t253*_t8 - 0.440e3 / 0.27e2*_hc0[9]*ta/(na * na * na * na * na * na * POW_1_3(na)) - _t1229 - _t208*(_hc0[12]*_t1230 - _t1237*_t88 + _t1241 + _t1244*_t26 - _t208*(-_hc0[14]*_t200 + _hc0[44]*_t26*_t8 - _t1242 - _t302) + _t299 - _t305 + _t8*_t913) + _t26*(_hc0[42]*_t1230 - _t1240*_t88 - _t1244*_t208 + _t1245 + _t26*(-_hc0[60]*_t200 + _hc0[67]*_t26*_t8 - _t1246 - _t314) + _t311 - _t313 + _t8*_t918) - _t273 - _t310 + (0.80e2 / 0.9e1)*_t565*_t80*ta + (0.56e2 / 0.9e1)*_t568*_t7*_t83 + 0.2e1*_t570*_t71 + (0.80e2 / 0.9e1)*_t80*_t90 - _t88*(_t1231 + _t1232 + _t1233 - _t1237*_t208 + _t1240*_t26 + _t281 - _t293 - _t88*(_hc2[53]*_t26*_t8 - _t1234 - _t286)))) + 0.3e1*_t578;
  const double d4F_dna3_dtb = _t1083*_t212 + _t1084*_t212 + 0.3e1*_t1252 + _t206*_t268 + _t247*_t596 + _t374*(-_t1113*_t211 + _t1114*_t211 + _t1247*_t64 + _t1274 + _t211*_t432 - _t320*_t593 + _t321*_t593 + _t38*(_t1254 - _t208*(-_t1262*_t88 + _t1266 + _t1267 + _t1270*_t26 - _t208*(-_hc0[13]*_t587 + _hc0[43]*_t10*_t26 - _t1268) + _t580*_t583) - _t209*_t881 + _t253*_t613 + _t256*_t592 + _t26*(_hc0[40]*_t1255 + _hc0[56]*_t582 - _t1265*_t88 - _t1270*_t208 + _t1271 + _t26*(-_hc0[59]*_t587 + _hc0[66]*_t10*_t26 - _t1272)) + _t437*_t590 + _t585*_t886 - _t88*(_t1256 + _t1257 + _t1258 - _t1262*_t208 + _t1265*_t26 - _t88*(_hc2[52]*_t10*_t26 - _t1259)))) + 0.3e1*_t597;
  const double d4F_dna2_dnb_dta = _t1165*_t203 + _t1228 + _t1289 + _t135*_t577 + _t203*_t490 + _t214*_t382 + _t217*_t852 + _t374*(_t1041*_t605 + _t1161*_t202 - _t121*_t571 + _t1286*_t62 + _t1287*_t62 + _t1288 - _t16*_t202 - _t202*_t574 + _t215*_t571 + _t216*_t575 + _t38*(_t1275 - _t208*(_t1282*_t26 + _t1283 - _t208*(_hc0[44]*_t47*_t8 - _t1242 - _t8*_t974) - _t355 + _t8*_t973) + _t26*(-_t1282*_t208 + _t1284*_t26 + _t1285 - _t361 + _t8*_t978) + _t283*_t568 + _t283*_t603 + _t335 - _t358 + _t570*_t70 + _t580*_t601 + _t600*_t71 + _t8*_t970 - _t88*(_t1277*_t26 - _t1279*_t208 + _t1281 - _t342 + _t8*_t961)) + _t623) + _t385*_t606 + _t578;
  const double d4F_dna2_dnb_dtb = _t1165*_t212 + _t1252 + _t1305 + _t135*_t596 + _t206*_t382 + _t212*_t490 + _t223*_t852 + _t374*(_t1041*_t617 + _t1161*_t211 - _t121*_t593 + _t1286*_t64 + _t1287*_t64 + _t1304 - _t16*_t211 - _t211*_t574 + _t215*_t593 + _t222*_t575 + _t38*(_t1254 - _t208*(_t1298*_t26 + _t1300 + _t1301 - _t208*(_hc0[43]*_t10*_t47 - _t1268 - _t1299 - _t352)) + _t26*(_hc0[56]*_t1294 - _t1298*_t208 + _t1302*_t26 + _t1303) + _t283*_t590 + _t283*_t615 + _t334*_t613 + _t580*_t611 + _t592*_t70 + _t609*_t71 - _t88*(_hc0[46]*_t1294 + _t1291*_t26 - _t1293*_t208 + _t1296)) + _t633) + _t385*_t618 + _t597;
  const double d4F_dna_dnb2_dta = _t1165*_t217 + _t1289 + _t1315 + _t136*_t606 + _t203*_t990 + _t214*_t421 + _t217*_t549 + _t246*_t625 + _t374*(_t1040*_t605 + _t1161*_t216 - _t121*_t622 + _t1288 + _t1313*_t62 + _t1314*_t62 - _t16*_t216 + _t196*_t622 + _t202*_t575 - _t216*_t624 + _t38*(0.4e1*_t1*_t39*_t600 - _t1018*_t8 - _t1019*_t8 - _t1229 - _t1310 + _t1312*_t26 - _t208*(_t1027*_t8 + _t1030*_t8 + _t1282*_t47 + _t1283 - _t628*(_hc0[43]*_t47*_t8 - _t1028*_t8 - _t1029*_t8)) - _t409 + (0.56e2 / 0.9e1)*_t603*_t7*_t83) + _t572) + _t626;
  const double d4F_dna_dnb2_dtb = _t1165*_t223 + _t1305 + _t1328 + _t136*_t618 + _t206*_t421 + _t212*_t990 + _t223*_t549 + _t246*_t634 + _t374*(_t1040*_t617 + _t1161*_t222 - _t121*_t632 + _t1304 + _t1313*_t64 + _t1314*_t64 - _t16*_t222 + _t196*_t632 + _t211*_t575 - _t222*_t624 + _t38*(0.4e1*_t1*_t39*_t609 + _t1318*_t26 - _t1327 - _t208*(_t1298*_t47 + _t1301 + _t1319 + _t1322 - _t405 + _t406 - _t628*(_hc0[41]*_t10*_t47 - _t1320 - _t1321 - _t401)) - _t252*_t613 - _t42*_t613) + _t594) + _t635;
  const double d4F_dnb3_dta = _t1213*_t217 + _t1214*_t217 + 0.3e1*_t1315 + _t214*_t430 + _t374*(_t1114*_t216 - _t1221*_t216 + _t1251 + _t1330*_t62 + _t216*_t432 - _t320*_t622 + _t38*(_t1050*_t620 - _t1057*_t8 + _t1058*_t8 + _t1275 - _t1310 + _t1312*_t47 + _t429*_t600 + _t437*_t603 - _t628*(_t1059*_t8 + _t1060*_t8 + _t1061*_t8 - _t1308*_t88 + _t1311*_t47 - _t628*(_hc0[41]*_t47*_t8 - _t1062*_t8 - _t1329))) + _t449*_t622) + _t426*_t625 + 0.3e1*_t626;
  const double d4F_dnb3_dtb = _t1213*_t223 + _t1214*_t223 + 0.3e1*_t1328 + _t206*_t430 + _t374*(_t1114*_t222 - _t1221*_t222 + _t1274 + _t1330*_t64 + _t222*_t432 - _t320*_t632 + _t38*(-0.440e3 / 0.27e2*_hc0[2]*tb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + _hc0[36]*_t10*_t427 + _t1318*_t47 - _t1327 + 0.2e1*_t137*_t609 + (0.80e2 / 0.9e1)*_t142*_t144 + (0.80e2 / 0.9e1)*_t144*_t627*tb - _t435 - _t446 - _t628*(_hc0[3]*_t1317 + _t10*_t1079 + _t10*_t1080 + _t1316*_t47 - _t1325*_t88 + _t438 - _t444 - _t628*(_hc0[38]*_t10*_t47 - _hc0[4]*_t221 - _t10*_t1081 - _t441))) + _t449*_t632) + _t426*_t634 + 0.3e1*_t635;
  const double d4F_dna2_dgaa2 = _t1365;
  const double d4F_dna2_dgaa_dgab = _t1381;
  const double d4F_dna2_dgaa_dgbb = _t1365;
  const double d4F_dna2_dgab2 = -_t1362 + _t1363 - _t1382*_t650 + _t1382*_t652 + _t374*(_t1041*_t683 + 0.4e1*_t1353 - 0.4e1*_t1354 + _t1394 - _t370*_t683 + _t38*((0.40e2 / 0.9e1)*_hc2[28]*_t228*_t639*_t80*ta + _hc2[51]*_t228*_t639*_t71 - _t1350 - _t1388*_t502 - _t1389 - _t208*(-_t1344 + _t1346 + _t1387 + _t290*_t636 - _t640*_t889) + (0.4e1 / 0.3e1)*_t225*_t33*_t95 + _t26*(-_t1331 + _t1332 + _t1384 + _t295*_t636 - _t640*_t891) - _t282*_t636 - _t88*(-_t1341 + _t1385 + _t287*_t636))) + _t385*_t685 + 0.2e1*_t686;
  const double d4F_dna2_dgab_dgbb = _t1381;
  const double d4F_dna2_dgbb2 = _t1365;
  const double d4F_dna_dnb_dgaa2 = _t1419;
  const double d4F_dna_dnb_dgaa_dgab = _t1428;
  const double d4F_dna_dnb_dgaa_dgbb = _t1419;
  const double d4F_dna_dnb_dgab2 = _t135*_t685 + _t1380 - _t1397 + _t1398 + _t1432 + _t246*_t712 + _t374*(-_t121*_t683 - _t121*_t711 + _t1374 + _t1390 - _t1391 + _t1393 + _t1431 + _t196*_t711 + _t215*_t683 + _t38*(0.2e1*_hc2[51]*_t1*_t228*_t656 - 0.2e1*_t1412 + _t1429*_t26 - _t1430 - _t208*(_t1387 - _t1406 + _t1408 + _t340*_t636 - _t640*_t955))) + _t686 + _t713;
  const double d4F_dna_dnb_dgab_dgbb = _t1428;
  const double d4F_dna_dnb_dgbb2 = _t1419;
  const double d4F_dnb2_dgaa2 = _t1444;
  const double d4F_dnb2_dgaa_dgab = _t1446;
  const double d4F_dnb2_dgaa_dgbb = _t1444;
  const double d4F_dnb2_dgab2 = _t136*_t712 - _t1442 + _t1443 - _t1447*_t650 + _t1447*_t652 + _t374*(_t1040*_t711 + _t1394 + 0.4e1*_t1417 - 0.4e1*_t1418 - _t370*_t711 + _t38*((0.40e2 / 0.9e1)*_hc2[26]*_t144*_t228*_t639*tb + _hc2[51]*_t137*_t228*_t639 + _t1429*_t47 - _t1430 - _t1439 - _t397*_t636 - _t628*(-_t1033*_t640 - _t1436 + _t1438 + _t1448 - _t228*_t550 + _t392*_t636))) + 0.2e1*_t713;
  const double d4F_dnb2_dgab_dgbb = _t1446;
  const double d4F_dnb2_dgbb2 = _t1444;
  const double d4F_dna2_dgaa_dta = _t1463;
  const double d4F_dna2_dgaa_dtb = _t1478;
  const double d4F_dna2_dgab_dta = _t1382*_t715 + _t1451 + _t374*(_t1041*_t750 - 0.4e1*_t1459 + _t1485 - _t370*_t750 + _t38*(_t1231*_t163 + _t1456 + _t1482 + _t163*_t281 - _t208*(_hc0[50]*_t26*_t5*_t57*_t8 - _t1235*_t163 - _t1480 - _t163*_t289) + _t26*(_hc0[63]*_t26*_t5*_t57*_t8 - _t1238*_t163 - _t1479 - _t163*_t294) - _t493*_t568 - _t500 - _t88*(_hc2[53]*_t26*_t5*_t57*_t8 - _t1234*_t163 - _t1481 - _t163*_t286))) + _t385*_t751 + 0.2e1*_t752;
  const double d4F_dna2_dgab_dtb = _t1382*_t732 + _t1465 + _t374*(_t1041*_t756 - 0.4e1*_t1475 + _t1493 - _t370*_t756 + _t38*(_t1256*_t163 + _t1472 + _t1491 - _t208*(_hc0[49]*_t10*_t26*_t5*_t57 - _t1260*_t163 - _t1489) + _t26*(_hc0[62]*_t10*_t26*_t5*_t57 - _t1263*_t163 - _t1486) - _t493*_t590 - _t88*(_hc2[52]*_t10*_t26*_t5*_t57 - _t1259*_t163 - _t1490))) + _t385*_t757 + 0.2e1*_t758;
  const double d4F_dna2_dgbb_dta = _t1463;
  const double d4F_dna2_dgbb_dtb = _t1478;
  const double d4F_dna_dnb_dgaa_dta = _t1500;
  const double d4F_dna_dnb_dgaa_dtb = _t1509;
  const double d4F_dna_dnb_dgab_dta = _t135*_t751 + _t1449 + _t1494 + _t1496 + _t246*_t775 + _t374*(0.6e1*_hc0[19]*_t18*_t482*_t57*_t8 - _t121*_t750 - _t121*_t774 - _t1460 - _t1483 + _t15*_t18*(_t1174*_t8 + _t1511*_t26 + _t1512 - _t208*(_hc0[50]*_t47*_t5*_t57*_t8 - _t1278*_t163 - _t1480) - _t530) + _t15*_t29*_t774 + _t15*_t50*_t750 - _t1510) + _t752 + _t776;
  const double d4F_dna_dnb_dgab_dtb = _t135*_t757 + _t1464 + _t1501 + _t1502 + _t246*_t778 + _t374*(0.6e1*_hc0[16]*_t10*_t18*_t482*_t57 - _t121*_t756 - _t121*_t777 - _t1476 - _t1492 + _t15*_t18*(0.2e1*_t1507 + _t1514*_t26 + _t1515 - _t208*(_hc0[49]*_t10*_t47*_t5*_t57 - _t1292*_t163 - _t1489 - _t163*_t339)) + _t15*_t29*_t777 + _t15*_t50*_t756 - _t1513) + _t758 + _t779;
  const double d4F_dna_dnb_dgbb_dta = _t1500;
  const double d4F_dna_dnb_dgbb_dtb = _t1509;
  const double d4F_dnb2_dgaa_dta = _t1519;
  const double d4F_dnb2_dgaa_dtb = _t1522;
  const double d4F_dnb2_dgab_dta = _t136*_t775 + _t1447*_t715 + _t1517 + _t374*(_t1040*_t774 + _t1485 - 0.4e1*_t1497 - _t370*_t774 + _t38*(_t1309*_t163 + _t1511*_t47 + _t1512 + _t1518 - _t628*(_hc0[49]*_t47*_t5*_t57*_t8 - _t1207*_t8 - _t1208*_t8 - _t1307*_t163))) + 0.2e1*_t776;
  const double d4F_dnb2_dgab_dtb = _t136*_t778 + _t1447*_t732 + _t1520 + _t374*(_t1040*_t777 + _t1493 - 0.4e1*_t1503 - _t370*_t777 + _t38*(_t1326*_t163 + _t1514*_t47 + _t1515 + _t1521 + _t163*_t396 - _t553 - _t628*(_hc0[47]*_t10*_t47*_t5*_t57 - _t10*_t1225 - _t10*_t1226 - _t1324*_t163 - _t163*_t391))) + 0.2e1*_t779;
  const double d4F_dnb2_dgbb_dta = _t1519;
  const double d4F_dnb2_dgbb_dtb = _t1522;
  const double d4F_dna2_dta2 = _t1523*_t559 + _t1524*_t240 + _t374*(_t1041*_t787 + _t1533 - _t240*_t574 - _t370*_t787 + _t38*(_hc0[12]*_t562/pow(na, 0.7e1) + _t1525 - _t1526*_t565 - _t208*(-_hc0[12]*_t783 - _hc0[14]*_t1527 + _hc0[44]*_t239*_t26 - _t1528) + _t239*_t913 + _t26*(-_hc0[42]*_t783 - _hc0[44]*_t1527 + _hc0[60]*_t239*_t26 - _t1532) + (0.80e2 / 0.9e1)*_t561 - _t88*(_hc0[50]*_t239*_t26 - _t1529 - _t1530 - _t1531))) + _t385*_t788 + 0.2e1*_t789;
  const double d4F_dna2_dta_dtb = _t1524*_t241 + _t1534*_t559 + _t374*(_t1041*_t794 + _t1542 - _t241*_t574 - _t370*_t794 + _t38*(_t1230*_t583 + _t1267*_t8 + _t1535 - _t208*(-_hc0[10]*_t792 - _hc0[13]*_t1536 + _hc0[43]*_t10*_t26*_t8 - _t1537) + _t209*_t81 + _t26*(-_hc0[40]*_t792 - _hc0[43]*_t1536 + _hc0[59]*_t10*_t26*_t8 - _t1541) - _t586 - _t88*(_hc0[49]*_t10*_t26*_t8 - _t1538 - _t1539 - _t1540))) + _t385*_t795 + 0.2e1*_t796;
  const double d4F_dna2_dtb2 = _t1524*_t243 + _t1543*_t559 + _t374*(_t1041*_t801 + _t1551 - _t243*_t574 - _t370*_t801 + _t38*(_t1544 + _t1545*_t71 - _t208*(-_hc0[11]*_t1546 + _hc0[41]*_t242*_t26 - _t1547) + _t26*(-_hc0[41]*_t1546 + _hc0[57]*_t242*_t26 - _t1550) + _t580*_t799 - _t88*(_hc0[47]*_t242*_t26 - _t1548 - _t1549))) + _t385*_t802 + 0.2e1*_t803;
  const double d4F_dna_dnb_dta2 = _t135*_t788 + _t1552*_t240 + _t1553*_t240 + _t240*_t598 + _t246*_t806 + _t374*(0.6e1*_hc0[9]*_t106*_t18*_t239 - _t121*_t787 - _t121*_t805 + _t15*_t18*(-_t1526*_t601 + _t1555*_t26 + _t1557 - _t208*(_hc0[44]*_t239*_t47 - _t1528 - _t239*_t974) + _t239*_t973) + _t15*_t29*_t805 + _t15*_t50*_t787 - _t1523 - _t1554*_t29 - _t1554*_t50) + _t789 + _t807;
  const double d4F_dna_dnb_dta_dtb = _t135*_t795 + _t1552*_t241 + _t1553*_t241 + _t241*_t598 + _t246*_t809 + _t374*(0.6e1*_hc0[6]*_t10*_t106*_t18*_t8 - _t121*_t794 - _t121*_t808 + _t15*_t18*(_t1300*_t8 + _t1559*_t26 + _t1562 - _t208*(_hc0[43]*_t10*_t47*_t8 - _t1299*_t8 - _t1537 - _t352*_t8) - _t612) + _t15*_t29*_t808 + _t15*_t50*_t794 - _t1534 - _t1558*_t29 - _t1558*_t50) + _t796 + _t810;
  const double d4F_dna_dnb_dtb2 = _t135*_t802 + _t1552*_t243 + _t1553*_t243 + _t243*_t598 + _t246*_t815 + _t374*(0.6e1*_hc0[2]*_t106*_t18*_t242 - _t121*_t801 - _t121*_t814 + _t15*_t18*(_t1545*_t70 + _t1565*_t26 + _t1570 - _t208*(_hc0[41]*_t242*_t47 - _t1547 - _t1566 - _t1567)) + _t15*_t29*_t814 + _t15*_t50*_t801 - _t1543 - _t1563*_t29 - _t1563*_t50) + _t803 + _t816;
  const double d4F_dnb2_dta2 = _t136*_t806 + _t1523*_t619 + _t1571*_t240 + _t374*(_t1040*_t805 + _t1533 - _t240*_t624 - _t370*_t805 + _t38*(_t1027*_t239 + _t1030*_t239 + _t1555*_t47 + _t1557 - _t628*(_hc0[43]*_t239*_t47 - _t1028*_t239 - _t1029*_t239))) + 0.2e1*_t807;
  const double d4F_dnb2_dta_dtb = _t136*_t809 + _t1534*_t619 + _t1571*_t241 + _t374*(_t1040*_t808 + _t1542 - _t241*_t624 - _t370*_t808 + _t38*(_t1319*_t8 + _t1322*_t8 + _t1559*_t47 + _t1562 + _t406*_t8 - _t621 - _t628*(_hc0[41]*_t10*_t47*_t8 - _t1320*_t8 - _t1321*_t8 - _t401*_t8))) + 0.2e1*_t810;
  const double d4F_dnb2_dtb2 = _t136*_t815 + _t1543*_t619 + _t1571*_t243 + _t374*(_t1040*_t814 + _t1551 - _t243*_t624 - _t370*_t814 + _t38*(_hc0[3]*_t631/pow(nb, 0.7e1) + _t1080*_t242 + _t1565*_t47 + _t1570 - 0.10e2 / 0.3e1*_t51*_t627 - _t628*(-_hc0[3]*_t811 + _hc0[38]*_t242*_t47 - _hc0[4]*_t1564 - _t1081*_t242) + (0.80e2 / 0.9e1)*_t630)) + 0.2e1*_t816;
  const double d4F_dna_dgaa3 = _t1589;
  const double d4F_dna_dgaa2_dgab = _t1597;
  const double d4F_dna_dgaa2_dgbb = _t1589;
  const double d4F_dna_dgaa_dgab2 = _t1604;
  const double d4F_dna_dgaa_dgab_dgbb = _t1597;
  const double d4F_dna_dgaa_dgbb2 = _t1589;
  const double d4F_dna_dgab3 = _t1609*_t818 - _t1609*_t821 + _t1610 + _t374*(-_t1578*_t1605 + _t1580*_t1607 + _t1608 + _t38*(0.3e1*_hc0[45]*_t26*_t5*_t817 + 0.5e1*_hc2[28]*_t30*_t639*_t820*ta - _t1573*_t1605 - 0.5e1*_t1591 - _t1606));
  const double d4F_dna_dgab2_dgbb = _t1604;
  const double d4F_dna_dgab_dgbb2 = _t1597;
  const double d4F_dna_dgbb3 = _t1589;
  const double d4F_dnb_dgaa3 = _t1616;
  const double d4F_dnb_dgaa2_dgab = _t1619;
  const double d4F_dnb_dgaa2_dgbb = _t1616;
  const double d4F_dnb_dgaa_dgab2 = _t1621;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1619;
  const double d4F_dnb_dgaa_dgbb2 = _t1616;
  const double d4F_dnb_dgab3 = _t1610 + _t1622*_t818 - _t1622*_t821 + _t374*(-_t1605*_t1613 + _t1607*_t1614 + _t1608 + _t38*(0.3e1*_hc0[45]*_t47*_t5*_t817 + 0.5e1*_hc2[26]*_t51*_t639*_t820*tb - _t1605*_t1611 - _t1606 - 0.5e1*_t1617));
  const double d4F_dnb_dgab2_dgbb = _t1621;
  const double d4F_dnb_dgab_dgbb2 = _t1619;
  const double d4F_dnb_dgbb3 = _t1616;
  const double d4F_dna_dgaa2_dta = _t1650;
  const double d4F_dna_dgaa2_dtb = _t1668;
  const double d4F_dna_dgaa_dgab_dta = _t1672;
  const double d4F_dna_dgaa_dgab_dtb = _t1676;
  const double d4F_dna_dgaa_dgbb_dta = _t1650;
  const double d4F_dna_dgaa_dgbb_dtb = _t1668;
  const double d4F_dna_dgab2_dta = -_t1641 + _t1644 + _t1679 + _t374*(-_t1630 + _t1634 + _t1678 + _t38*(-_t1234*_t640 - _t1624 + _t1625 + _t1677 - _t286*_t640 + _t566*_t636 + _t636*_t92));
  const double d4F_dna_dgab2_dtb = -_t1662 + _t1663 + _t1682 + _t374*(-_t1656 + _t1658 + _t1681 + _t38*(-_t1259*_t640 - _t1652 + _t1653 + _t1680 + _t588*_t636));
  const double d4F_dna_dgab_dgbb_dta = _t1672;
  const double d4F_dna_dgab_dgbb_dtb = _t1676;
  const double d4F_dna_dgbb2_dta = _t1650;
  const double d4F_dna_dgbb2_dtb = _t1668;
  const double d4F_dnb_dgaa2_dta = _t1693;
  const double d4F_dnb_dgaa2_dtb = _t1702;
  const double d4F_dnb_dgaa_dgab_dta = _t1703;
  const double d4F_dnb_dgaa_dgab_dtb = _t1704;
  const double d4F_dnb_dgaa_dgbb_dta = _t1693;
  const double d4F_dnb_dgaa_dgbb_dtb = _t1702;
  const double d4F_dnb_dgab2_dta = _t1679 - _t1690 + _t1692 + _t374*(_t1678 - _t1686 + _t1688 + _t38*(-_t1280*_t640 + _t1677 - _t1683 + _t1684 + _t602*_t636));
  const double d4F_dnb_dgab2_dtb = _t1682 - _t1700 + _t1701 + _t374*(_t1681 - _t1698 + _t1699 + _t38*(_t128*_t636 - _t1295*_t640 + _t1680 - _t1695 + _t1696 - _t343*_t640 + _t614*_t636));
  const double d4F_dnb_dgab_dgbb_dta = _t1703;
  const double d4F_dnb_dgab_dgbb_dtb = _t1704;
  const double d4F_dnb_dgbb2_dta = _t1693;
  const double d4F_dnb_dgbb2_dtb = _t1702;
  const double d4F_dna_dgaa_dta2 = _t1715;
  const double d4F_dna_dgaa_dta_dtb = _t1724;
  const double d4F_dna_dgaa_dtb2 = _t1733;
  const double d4F_dna_dgab_dta2 = _t1706 + _t1708 + _t374*(_t1712 + _t1734 + _t38*(_hc0[50]*_t239*_t26*_t5*_t57 - _t1529*_t163 - _t1530*_t163 - _t1735));
  const double d4F_dna_dgab_dta_dtb = _t1716 + _t1718 + _t374*(_t1721 + _t1736 + _t38*(_hc0[49]*_t10*_t26*_t5*_t57*_t8 - _t1538*_t163 - _t1539*_t163 - _t1737));
  const double d4F_dna_dgab_dtb2 = _t1725 + _t1727 + _t374*(_t1730 + _t1738 + _t38*(_hc0[47]*_t242*_t26*_t5*_t57 - _t1548*_t163 - _t1739));
  const double d4F_dna_dgbb_dta2 = _t1715;
  const double d4F_dna_dgbb_dta_dtb = _t1724;
  const double d4F_dna_dgbb_dtb2 = _t1733;
  const double d4F_dnb_dgaa_dta2 = _t1743;
  const double d4F_dnb_dgaa_dta_dtb = _t1746;
  const double d4F_dnb_dgaa_dtb2 = _t1749;
  const double d4F_dnb_dgab_dta2 = _t1706 + _t1740 + _t374*(_t1734 + _t1742 + _t38*(_hc0[50]*_t239*_t47*_t5*_t57 - _t1556*_t163 - _t1735));
  const double d4F_dnb_dgab_dta_dtb = _t1716 + _t1744 + _t374*(_t1736 + _t1745 + _t38*(_hc0[49]*_t10*_t47*_t5*_t57*_t8 - _t1560*_t163 - _t1561*_t163 - _t1737));
  const double d4F_dnb_dgab_dtb2 = _t1725 + _t1747 + _t374*(_t1738 + _t1748 + _t38*(_hc0[47]*_t242*_t47*_t5*_t57 - _t1568*_t163 - _t1569*_t163 - _t1739));
  const double d4F_dnb_dgbb_dta2 = _t1743;
  const double d4F_dnb_dgbb_dta_dtb = _t1746;
  const double d4F_dnb_dgbb_dtb2 = _t1749;
  const double d4F_dna_dta3 = _t1750 + _t374*(_t1751 + _t196*_t846 + _t38*(-_hc0[14]*_t199/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc0[44]*_t26*_t845 - _t1752 - 0.5e1*_t785)) + _t781*_t846;
  const double d4F_dna_dta2_dtb = _t1753 + _t374*(_t1754 + _t196*_t847 + _t38*(_hc0[43]*_t10*_t239*_t26 - _t1527*_t1755 - _t1756 - _t583*_t783)) + _t781*_t847;
  const double d4F_dna_dta_dtb2 = _t1757 + _t374*(_t1758 + _t196*_t848 + _t38*(_hc0[41]*_t242*_t26*_t8 - _t1759*_t200 - _t1760 - _t31*_t799)) + _t781*_t848;
  const double d4F_dna_dtb3 = _t1761 + _t374*(_t1762 + _t196*_t850 + _t38*(_hc0[38]*_t26*_t849 - _t1763*_t208 - _t1764)) + _t781*_t850;
  const double d4F_dnb_dta3 = _t1750 + _t374*(_t1751 + _t215*_t846 + _t38*(_hc0[44]*_t47*_t845 - _t1752 - _t845*_t974)) + _t804*_t846;
  const double d4F_dnb_dta2_dtb = _t1753 + _t374*(_t1754 + _t215*_t847 + _t38*(_hc0[43]*_t10*_t239*_t47 - _t1299*_t239 - _t1756 - _t239*_t352)) + _t804*_t847;
  const double d4F_dnb_dta_dtb2 = _t1757 + _t374*(_t1758 + _t215*_t848 + _t38*(_hc0[41]*_t242*_t47*_t8 - _t1566*_t8 - _t1567*_t8 - _t1760)) + _t804*_t848;
  const double d4F_dnb_dtb3 = _t1761 + _t374*(_t1762 + _t215*_t850 + _t38*(_hc0[38]*_t47*_t849 - _hc0[4]*_t220/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t1764 - 0.5e1*_t813)) + _t804*_t850;
  const double d4F_dgaa4 = _t1767;
  const double d4F_dgaa3_dgab = _t1768;
  const double d4F_dgaa3_dgbb = _t1767;
  const double d4F_dgaa2_dgab2 = _t1769;
  const double d4F_dgaa2_dgab_dgbb = _t1768;
  const double d4F_dgaa2_dgbb2 = _t1767;
  const double d4F_dgaa_dgab3 = _t1770;
  const double d4F_dgaa_dgab2_dgbb = _t1769;
  const double d4F_dgaa_dgab_dgbb2 = _t1768;
  const double d4F_dgaa_dgbb3 = _t1767;
  const double d4F_dgab4 = 0.15e2*_hc1[0]*_hc2[25]*_t167*_t1766*_t18 - 0.15e2*_t1765*_t59;
  const double d4F_dgab3_dgbb = _t1770;
  const double d4F_dgab2_dgbb2 = _t1769;
  const double d4F_dgab_dgbb3 = _t1768;
  const double d4F_dgbb4 = _t1767;
  const double d4F_dgaa3_dta = _t1774;
  const double d4F_dgaa3_dtb = _t1775;
  const double d4F_dgaa2_dgab_dta = _t1778;
  const double d4F_dgaa2_dgab_dtb = _t1779;
  const double d4F_dgaa2_dgbb_dta = _t1774;
  const double d4F_dgaa2_dgbb_dtb = _t1775;
  const double d4F_dgaa_dgab2_dta = _t1782;
  const double d4F_dgaa_dgab2_dtb = _t1783;
  const double d4F_dgaa_dgab_dgbb_dta = _t1778;
  const double d4F_dgaa_dgab_dgbb_dtb = _t1779;
  const double d4F_dgaa_dgbb2_dta = _t1774;
  const double d4F_dgaa_dgbb2_dtb = _t1775;
  const double d4F_dgab3_dta = -_t1647*_t1785 + _t1784*_t231;
  const double d4F_dgab3_dtb = -_t1665*_t1785 + _t1784*_t236;
  const double d4F_dgab2_dgbb_dta = _t1782;
  const double d4F_dgab2_dgbb_dtb = _t1783;
  const double d4F_dgab_dgbb2_dta = _t1778;
  const double d4F_dgab_dgbb2_dtb = _t1779;
  const double d4F_dgbb3_dta = _t1774;
  const double d4F_dgbb3_dtb = _t1775;
  const double d4F_dgaa2_dta2 = _t1787;
  const double d4F_dgaa2_dta_dtb = _t1789;
  const double d4F_dgaa2_dtb2 = _t1791;
  const double d4F_dgaa_dgab_dta2 = _t1792;
  const double d4F_dgaa_dgab_dta_dtb = _t1793;
  const double d4F_dgaa_dgab_dtb2 = _t1794;
  const double d4F_dgaa_dgbb_dta2 = _t1787;
  const double d4F_dgaa_dgbb_dta_dtb = _t1789;
  const double d4F_dgaa_dgbb_dtb2 = _t1791;
  const double d4F_dgab2_dta2 = _hc1[0]*_hc2[30]*_t167*_t18*_t228*_t239 - _t1786;
  const double d4F_dgab2_dta_dtb = _hc1[0]*_hc2[29]*_t10*_t167*_t18*_t228*_t8 - _t1788;
  const double d4F_dgab2_dtb2 = _hc1[0]*_hc2[27]*_t167*_t18*_t228*_t242 - _t1790;
  const double d4F_dgab_dgbb_dta2 = _t1792;
  const double d4F_dgab_dgbb_dta_dtb = _t1793;
  const double d4F_dgab_dgbb_dtb2 = _t1794;
  const double d4F_dgbb2_dta2 = _t1787;
  const double d4F_dgbb2_dta_dtb = _t1789;
  const double d4F_dgbb2_dtb2 = _t1791;
  const double d4F_dgaa_dta3 = _t1796;
  const double d4F_dgaa_dta2_dtb = _t1798;
  const double d4F_dgaa_dta_dtb2 = _t1800;
  const double d4F_dgaa_dtb3 = _t1802;
  const double d4F_dgab_dta3 = _t1795;
  const double d4F_dgab_dta2_dtb = _t1797;
  const double d4F_dgab_dta_dtb2 = _t1799;
  const double d4F_dgab_dtb3 = _t1801;
  const double d4F_dgbb_dta3 = _t1796;
  const double d4F_dgbb_dta2_dtb = _t1798;
  const double d4F_dgbb_dta_dtb2 = _t1800;
  const double d4F_dgbb_dtb3 = _t1802;
  const double d4F_dta4 = _hc0[14]*_t63/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dta3_dtb = _t1755*_t63*_t845;
  const double d4F_dta2_dtb2 = _t1759*_t239*_t63;
  const double d4F_dta_dtb3 = _t1763*_t63*_t8;
  const double d4F_dtb4 = _hc0[4]*_t63/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
