/*
  Generated from python/gga_exc/gga_c_regtpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_regtpss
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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = pow(rs, -0.1e1 / 0.2e1);
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t13 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t14 = -0.1e1 / 0.2e1*_t12 - 0.1e1 / 0.2e1*_t13;
  const double _t15 = _t1/(_t7 * _t7);
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t19 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t20 = -0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = -_t12 - _t13;
  const double _t23 = _t1/(_t7 * _t7 * _t7);
  const double _t24 = _t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t28 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t29 = -0.1e1 / 0.2e1*_t27 - 0.1e1 / 0.2e1*_t28;
  const double _t30 = _t16*_t29;
  const double _t31 = -_t18 - _t19;
  const double _t32 = _t23*_t25;
  const double _t33 = _t31*_t32;
  const double _t34 = _t20*_t9;
  const double _t35 = (0.1e1 / 0.4e1)*_t24*_t34;
  const double _t36 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t37 = -0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13;
  const double _t38 = _t1*_t36*_t37;
  const double _t39 = _t22*_t25;
  const double _t40 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _t29*xt;
  const double _t42 = _t23*_t31*xt;
  const double _t43 = (0.3e1 / 0.8e1)*_t34;
  const double _t44 = _t1*_t39*xt;
  const double _t45 = _t14*xt;
  const double _t46 = _t22*_t38*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = pow(rs, -0.3e1 / 0.2e1);
  const double _t48 = (0.1e1 / 0.16e2)*_t47;
  const double _t49 = _t48*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t15*_t48;
  const double _t51 = _t14*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _t20*_t50;
  const double _t53 = _t14*_t48;
  const double _t54 = _t24*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t57 = _t56*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t15*_t56;
  const double _t59 = _t14*_t58;
  const double _t60 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t61 = _t60*_t8;
#endif

  const double f = _t11*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11;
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
  const double df_dz = _t17*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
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
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t30*xt + _t33*xt + _t35*xt + _t40*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t30 + _t33 + _t35 + _t40;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5)))) + (0.3e1 / 0.8e1)*_t24*_t41*_t9 + (0.1e1 / 0.4e1)*_t31*_t38*_t45*_t9 + _t32*xt*(-_t27 - _t28) + _t36*_t44*(-0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19) + _t37*_t44*(-0.2e1*_t12 - 0.2e1*_t13)/pow(_t7, 0.5e1) + _t42*_t43 + _t43*_t46;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t49*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t49;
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
  const double d2f_drs_dz = -_t51*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t51;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t52*xt - _t54*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t52 - _t54;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t24*_t47*_t55 - _t41*_t50 - _t42*_t53 - _t46*_t53;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t57*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t57;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t59*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t59;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t24*_t45*_t56 + _t55*_t58;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t61*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t61;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t15*_t45*_t60;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t8*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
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
  const double _t14 = _t11/_t13;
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
  const double _t26 = _hc1[0]*_t11;
  const double _t27 = _t16*_t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t25 * _t25);
  const double _t29 = _t16*_t26;
  const double _t30 = _t28*_t29;
  const double _t31 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t32 = (_t15 * _t15);
  const double _t33 = _hc0[2]*_t12;
  const double _t34 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t35 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t36 = -0.3e1 / 0.2e1*_t34 - 0.3e1 / 0.2e1*_t35;
  const double _t37 = _t23*_t36;
  const double _t38 = _hc0[1]*_t22;
  const double _t39 = 0.2e1*_t20;
  const double _t40 = pow(_t6, -0.5e1);
  const double _t41 = _t20*_t40;
  const double _t42 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t43 = _hc0[0]*_t11;
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = -_t33 - _t37 - _t38*_t39 - _t45;
  const double _t47 = _t29*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (_t25 * _t25 * _t25);
  const double _t49 = (_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t50 = 0.6e1*_t49;
  const double _t51 = _t26*_t48*_t50;
  const double _t52 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t53 = 0.4e1*_t38;
  const double _t54 = _t40*_t44;
  const double _t55 = -_t20*_t53 - 0.2e1*_t33 - 0.2e1*_t37 - _t39*_t54;
  const double _t56 = _hc0[3]*_t12;
  const double _t57 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t58 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t59 = -0.3e1 / 0.2e1*_t57 - 0.3e1 / 0.2e1*_t58;
  const double _t60 = _t23*_t59;
  const double _t61 = _t36*_t38;
  const double _t62 = _hc0[2]*_t22;
  const double _t63 = 0.3e1*_t20;
  const double _t64 = -0.2e1*_t34 - 0.2e1*_t35;
  const double _t65 = _t41*_t43;
  const double _t66 = 0.2e1*_t36;
  const double _t67 = _hc0[1]*_t11;
  const double _t68 = _t41*_t42;
  const double _t69 = 0.3e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = -0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19;
  const double _t72 = _t70*_t71;
  const double _t73 = _t20*_t44;
  const double _t74 = -_t54*_t66 - _t56 - _t60 - 0.3e1*_t61 - _t62*_t63 - _t64*_t65 - _t67*_t69 - _t72*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = (_t25 * _t25 * _t25 * _t25);
  const double _t76 = pow(_t13, -0.5e1);
  const double _t77 = (_t15 * _t15 * _t15 * _t15);
  const double _t78 = -0.3e1*_t17 - 0.3e1*_t24;
  const double _t79 = (_t52 * _t52);
  const double _t80 = (_t46 * _t46);
  const double _t81 = 0.6e1*_t20;
  const double _t82 = -0.3e1*_t33 - 0.3e1*_t37 - _t38*_t81 - 0.3e1*_t45;
  const double _t83 = _t26*_t28*_t50;
  const double _t84 = 0.6e1*_t62;
  const double _t85 = _t43*_t64;
  const double _t86 = _t39*_t85;
  const double _t87 = 0.6e1*_t68;
  const double _t88 = _t44*_t72;
  const double _t89 = -_t20*_t84 - 0.4e1*_t36*_t54 - _t39*_t88 - _t40*_t86 - 0.2e1*_t56 - 0.2e1*_t60 - 0.6e1*_t61 - _t67*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = 0.4e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t36*_t40;
  const double _t92 = _t41*_t64;
  const double _t93 = _t42*_t67;
  const double _t94 = 0.3e1*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = pow(_t6, -0.7e1);
  const double _t96 = -0.3e1*_t18 - 0.3e1*_t19;
  const double _t97 = _t95*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = _hc1[0]*_t16;
  const double _t99 = _hc0[5]*_t98;
  const double _t100 = (M_PI * M_PI * M_PI * M_PI);
  const double _t101 = (0.1e1 / (_t9 * _t9));
  const double _t102 = _t100*_t101*_t7;
  const double _t103 = _t102*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = _t102*_t98;
  const double _t105 = _hc0[6]*_t104;
  const double _t106 = _t100*_t101;
  const double _t107 = _t106*_t21;
  const double _t108 = _t107*_t99;
  const double _t109 = _t11*_t16;
  const double _t110 = _hc1[5]*_t25;
  const double _t111 = _t109*_t110;
  const double _t112 = _t103*_t25;
  const double _t113 = _hc1[0]*_t25;
  const double _t114 = _t31*_t32;
  const double _t115 = 0.2e1*_t114;
  const double _t116 = _hc0[5]*_t102;
  const double _t117 = _t115*_t116;
  const double _t118 = _t113*_t117;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _hc0[7]*_t104;
  const double _t120 = _t107*_t98;
  const double _t121 = _hc0[6]*_t120;
  const double _t122 = _t106*_t99;
  const double _t123 = _hc1[5]*_t109;
  const double _t124 = _hc1[5]*_t11;
  const double _t125 = _t115*_t28;
  const double _t126 = _t124*_t125;
  const double _t127 = 0.2e1*_t25;
  const double _t128 = _hc0[6]*_t102;
  const double _t129 = 0.4e1*_t114;
  const double _t130 = _t113*_t129;
  const double _t131 = _hc1[0]*_t116;
  const double _t132 = _t125*_t131;
  const double _t133 = _t131*_t50;
  const double _t134 = _t133*_t28;
  const double _t135 = _t108*_t25;
  const double _t136 = _hc0[5]*_t107;
  const double _t137 = _t114*_t136;
  const double _t138 = _t113*_t90;
  const double _t139 = _t115*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t140 = _t122*_t42;
  const double _t141 = _t106*_t98;
  const double _t142 = _t124*_t48;
  const double _t143 = 0.3e1*_t25;
  const double _t144 = 0.3e1*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = 0.6e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _t113*_t145;
  const double _t147 = _hc1[0]*_t117;
  const double _t148 = 0.24e2*_t76*_t77;
  const double _t149 = _hc1[0]*_t28;
  const double _t150 = _t128*_t145;
  const double _t151 = 0.18e2*_t49;
  const double _t152 = _t149*_t151;
  const double _t153 = _t108*_t63;
  const double _t154 = 0.12e2*_t114;
  const double _t155 = _t137*_t81;
  const double _t156 = _t136*_t20;
  const double _t157 = _hc0[5]*_t106;
  const double _t158 = _t113*_t52;
  const double _t159 = _hc1[0]*_t46;
  const double _t160 = _t11*_t110;
  const double _t161 = _t115*_t55;
  const double _t162 = _t129*_t52;
  const double _t163 = _t113*_t116;
  const double _t164 = _t163*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = _hc0[9]*_t104;
  const double _t166 = _hc1[5]*_t16;
  const double _t167 = 0.2e1*_t166;
  const double _t168 = _t116*_t167;
  const double _t169 = ((_hc0[5]) * (_hc0[5]));
  const double _t170 = _t169*_t98;
  const double _t171 = pow(M_PI, 0.6e1)/(_t9 * _t9 * _t9);
  const double _t172 = _t171*_t70;
  const double _t173 = _t170*_t172;
  const double _t174 = _hc1[0]*_t172;
  const double _t175 = _t169*_t174;
  const double _t176 = _t115*_t175;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _hc0[10]*_t104;
  const double _t178 = _t102*_t167;
  const double _t179 = _t172*_t99;
  const double _t180 = 0.2e1*_t179;
  const double _t181 = _t129*_t174;
  const double _t182 = _hc0[5]*_t181;
  const double _t183 = _hc0[9]*_t120;
  const double _t184 = _t107*_t166;
  const double _t185 = _hc0[5]*_t184;
  const double _t186 = _t170*_t171;
  const double _t187 = _t186*_t97;
  const double _t188 = _t171*_t97;
  const double _t189 = _hc1[0]*_t169;
  const double _t190 = _t115*_t189;
  const double _t191 = _hc1[9]*_t109;
  const double _t192 = _t116*_t16;
  const double _t193 = _t116*_t129;
  const double _t194 = _t110*_t193;
  const double _t195 = _hc0[9]*_t102;
  const double _t196 = _t113*_t115;
  const double _t197 = _t195*_t196;
  const double _t198 = _t176*_t25;
  const double _t199 = _t175*_t50;
  const double _t200 = _t199*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = ((_hc0[6]) * (_hc0[6]));
  const double _t202 = _t172*_t98;
  const double _t203 = _hc0[6]*_t188;
  const double _t204 = _t95*(-0.3e1*_t34 - 0.3e1*_t35);
  const double _t205 = 0.8e1*_t114;
  const double _t206 = _hc0[5]*_hc1[0];
  const double _t207 = _t171*_t190;
  const double _t208 = _t96*(-0.7e1 / 0.2e1*_t18 - 0.7e1 / 0.2e1*_t19)/pow(_t6, 0.8e1);
  const double _t209 = _t110*_t128;
  const double _t210 = 0.4e1*_t179;
  const double _t211 = _hc0[6]*_t25;
  const double _t212 = _hc0[5]*_t174;
  const double _t213 = _t205*_t212;
  const double _t214 = _hc1[5]*_t193;
  const double _t215 = _hc1[5]*_t49;
  const double _t216 = _hc1[0]*_t195;
  const double _t217 = _t169*_t188;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t218 = _hc0[12]*_t104;
  const double _t219 = _hc1[9]*_t16;
  const double _t220 = 0.3e1*_t219;
  const double _t221 = _t116*_t220;
  const double _t222 = 0.3e1*_t166;
  const double _t223 = _t102*_t222;
  const double _t224 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t225 = pow(M_PI, 0.8e1);
  const double _t226 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t227 = _t225*_t226/pow(_t6, 0.9e1);
  const double _t228 = _t224*_t227;
  const double _t229 = _t228*_t98;
  const double _t230 = 0.3e1*_t179;
  const double _t231 = _t169*_t172;
  const double _t232 = _t145*_t174;
  const double _t233 = _hc0[5]*_t232;
  const double _t234 = _hc0[9]*_t233;
  const double _t235 = _hc1[5]*_t145;
  const double _t236 = _t231*_t235;
  const double _t237 = _hc1[0]*_t228;
  const double _t238 = _t145*_t237;
  const double _t239 = _t237*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t240 = _hc0[5]*_t172;
  const double _t241 = _hc0[6]*_t240;
  const double _t242 = 0.3e1*_t202;
  const double _t243 = _hc0[6]*_hc0[9];
  const double _t244 = _hc1[5]*_t114;
  const double _t245 = _hc0[6]*_t227;
  const double _t246 = _t189*_t245;
  const double _t247 = _t224*_t225*_t226*(-0.9e1 / 0.2e1*_t18 - 0.9e1 / 0.2e1*_t19)/pow(_t6, 0.10e2);
  const double _t248 = _hc0[9]*_t188;
  const double _t249 = _hc1[0]*_t247;
  const double _t250 = _t110*_t195;
  const double _t251 = 0.3e1*_t16;
  const double _t252 = _hc0[12]*_t102;
  const double _t253 = _t110*_t231;
  const double _t254 = _t237*_t25;
  const double _t255 = 0.4e1*_t166;
  const double _t256 = 0.6e1*_t219;
  const double _t257 = _hc0[9]*_t240;
  const double _t258 = ((_hc0[9]) * (_hc0[9]));
  const double _t259 = pow(M_PI, 0.10e2)*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))/(pow(_t6, 0.12e2)*pow(_t9, 0.5e1));
  const double _t260 = _hc0[9]*_t227;
  const double _t261 = 0.24e2*_t228;
  const double _t262 = _hc1[0]*_t259;
  const double _t263 = 0.36e2*_t49;
  const double _t264 = _t189*_t260;
#endif

  const double f = _hc1[0]*_t14;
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
  const double df_dz = -_t27;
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
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t28*_t31*_t32*_t8 - _t30 - _t47;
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
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t31*_t32*_t46*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t31*_t32*_t55*_t8 + 0.2e1*_hc1[0]*_t10*_t28*_t31*_t32*_t52*_t8 + 0.2e1*_hc1[0]*_t10*_t31*_t32*_t48*_t8 - _t27*_t46 - _t27*_t55 - _t29*_t48 - _t29*_t74 - _t51;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc1[0]*_t10*_t25*_t31*_t32*_t46*_t52*_t8 + 0.4e1*_hc1[0]*_t10*_t25*_t31*_t32*_t52*_t55*_t8 + 0.4e1*_hc1[0]*_t10*_t25*_t31*_t32*_t74*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t31*_t32*_t8*_t89 + 0.2e1*_hc1[0]*_t10*_t28*_t31*_t32*_t46*_t8 + 0.4e1*_hc1[0]*_t10*_t28*_t31*_t32*_t55*_t8 + 0.2e1*_hc1[0]*_t10*_t28*_t31*_t32*_t79*_t8 + 0.2e1*_hc1[0]*_t10*_t28*_t31*_t32*_t8*_t82 + 0.2e1*_hc1[0]*_t10*_t31*_t32*_t46*_t55*_t8 + 0.2e1*_hc1[0]*_t10*_t31*_t32*_t48*_t52*_t8 + 0.2e1*_hc1[0]*_t10*_t31*_t32*_t75*_t8 + 0.2e1*_hc1[0]*_t10*_t31*_t32*_t8*_t80 + 0.24e2*_hc1[0]*_t10*_t75*_t76*_t77*_t8 - _t26*_t50*_t75 - 0.2e1*_t27*_t74 - _t27*_t89 - _t29*_t75 - _t29*_t80 - _t29*(-_hc0[2]*_t11*_t87 - _hc0[3]*_t22*_t90 - _hc0[4]*_t12 - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) - _t36*_t84 - _t53*_t59 - 0.3e1*_t54*_t59 - _t65*(-0.2e1*_t57 - 0.2e1*_t58) - 0.4e1*_t67*_t92 - _t70*_t73*(-0.5e1 / 0.2e1*_t34 - 0.5e1 / 0.2e1*_t35) - _t71*_t73*_t97 - _t72*_t86 - _t72*_t90*_t93 - 0.3e1*_t85*_t91 - _t88*_t94 - 0.8e1*_t91*_t93) - _t30*_t46 - _t30*_t55 - _t30*_t82 - _t46*_t83 - _t47*_t55 - _t51*_t52 - _t51*_t78 - _t55*_t83 - _t82*_t83;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t14 + _t103;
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
  const double d2f_drs_dz = _t105 + _t108*_t20 - _t111 + _t112 - _t118;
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
  const double d3f_drs_dz2 = _t103*_t28 + _t103*_t46 + _t105*_t127 + _t108*_t36 - _t118*_t52 + _t119 + _t121*_t39 + _t122*_t68 - _t123*_t28 - _t123*_t46 + _t126 - _t128*_t130 - _t131*_t139 - _t132 + _t134 + _t135*_t39 - _t137*_t138;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[6]*_t107*_t113*_t154*_t20 + _hc0[6]*_t141*_t69 - _hc0[7]*_t102*_t146 + _hc0[7]*_t120*_t63 + _hc0[8]*_t104 + _t103*_t48 + _t103*_t74 + _t108*_t59 - _t111*_t46 - _t111*_t55 + _t112*_t46 + _t112*_t55 - _t113*_t114*_t157*_t87 + _t115*_t142 - _t118*_t79 + _t119*_t143 + _t121*_t25*_t81 + _t121*_t94 + _t122*_t25*_t69 + _t122*_t92 - _t123*_t48 - _t123*_t74 + _t126*_t52 + _t128*_t152 - _t129*_t163*_t55 - _t131*_t148*_t48 - _t131*_t162*_t46 - _t132*_t52 + _t133*_t48 + _t134*_t52 + _t134*_t78 + _t135*_t94 - _t136*_t146*_t36 + _t139*_t160 - _t139*_t163 + _t140*_t20*_t72 + _t140*_t40*_t66 - _t142*_t50 + _t144*_t28 + _t144*_t46 - _t147*_t48 - _t147*_t74 - _t149*_t150 - _t149*_t155 - _t150*_t158 - _t150*_t159 + _t152*_t156 + _t153*_t28 + _t153*_t46 - _t155*_t158 - _t155*_t159 + _t160*_t161 + _t164*_t46 + _t164*_t55;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9]*_t14 + _t165 + _t168 - _t173 + _t176;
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
  const double d3f_drs2_dz = _hc0[6]*_t178 - _hc0[6]*_t180 + _hc0[6]*_t182 + 0.2e1*_t110*_t192 + _t165*_t25 - _t173*_t25 + _t176*_t52 + _t177 + _t183*_t20 + _t185*_t39 - _t187 + _t188*_t190 - _t191*_t25 - _t194 - _t197 + _t198 - _t200;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_hc0[10]*_t102*_t130 + _hc0[10]*_t120*_t39 + _hc0[11]*_t104 + _hc0[6]*_t184*_t90 + _hc0[6]*_t213*_t52 + _hc0[7]*_t178 - _hc0[7]*_t180 + _hc0[7]*_t182 - _hc0[9]*_t107*_t114*_t138 + _hc0[9]*_t141*_t68 + _hc1[9]*_t11*_t125 + _t110*_t136*_t16*_t90 - _t110*_t156*_t205 - 0.12e2*_t113*_t217*_t49 + 0.12e2*_t116*_t215*_t28 + _t125*_t175 - _t125*_t216 + _t127*_t177 - _t127*_t187 + _t130*_t217 + _t139*_t175 - _t139*_t216 + _t148*_t175*_t28 + _t149*_t195*_t50 + _t157*_t166*_t39*_t40*_t42 + 0.4e1*_t16*_t209 + _t161*_t175 + _t162*_t188*_t189 + _t165*_t28 + _t165*_t46 + _t168*_t28 + _t168*_t46 - _t173*_t28 - _t173*_t46 + _t176*_t79 + _t181*_t201 + _t183*_t25*_t39 + _t183*_t36 + _t185*_t66 - _t186*_t204 - _t186*_t208 - _t191*_t28 - _t191*_t46 - _t194*_t52 - _t197*_t52 + _t198*_t52 - _t199*_t28 - _t199*_t46 - _t200*_t52 - _t200*_t78 - 0.2e1*_t201*_t202 + _t203*_t205*_t206 - 0.4e1*_t203*_t99 + _t204*_t207 - _t205*_t209 + _t207*_t208 - _t210*_t211 - 0.24e2*_t211*_t212*_t49 + _t211*_t213 - _t214*_t28 - _t214*_t46;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[9]*_t223 - _hc0[9]*_t230 + _hc1[12]*_t14 + _t218 + _t221 - _t222*_t231 + _t229 + _t234 + _t236 - _t238 + _t239;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[10]*_t223 - _hc0[10]*_t230 + _hc0[10]*_t233 + _hc0[12]*_t120*_t20 + _hc0[13]*_t104 - _hc0[9]*_t143*_t179 - _hc0[9]*_t151*_t212*_t25 + _hc0[9]*_t184*_t63 - _hc1[12]*_t109*_t25 - _hc1[9]*_t116*_t145*_t25 - 0.18e2*_t114*_t246 - _t115*_t254 + _t128*_t220 + _t136*_t219*_t63 + _t145*_t206*_t248 - _t145*_t249 - _t145*_t250 + _t145*_t253 - _t148*_t254 + _t151*_t246 - _t151*_t253 + _t151*_t254 - 0.6e1*_t166*_t241 + 0.3e1*_t170*_t245 - _t196*_t252 - _t217*_t222 + _t217*_t235 + _t218*_t25 + _t221*_t25 + _t229*_t25 + _t232*_t243 + _t234*_t25 + _t234*_t52 + _t236*_t52 - _t238*_t52 + _t239*_t78 + 0.12e2*_t241*_t244 - _t242*_t243 + _t247*_t98 - 0.3e1*_t248*_t99 + _t249*_t50 + _t250*_t251 - _t251*_t253;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[12]*_t210 + _hc0[12]*_t213 + _hc0[14]*_t104 + 0.4e1*_hc1[12]*_t192 + _hc1[14]*_t14 + _hc1[9]*_t154*_t231 + 0.14e2*_t114*_t262 - 0.36e2*_t114*_t264 + _t148*_t262 - 0.12e2*_t166*_t257 + 0.6e1*_t170*_t260 + _t195*_t256 + _t215*_t261 + _t228*_t255 - _t231*_t256 + _t232*_t258 - _t242*_t258 + 0.24e2*_t244*_t257 - _t244*_t261 + _t252*_t255 - _t259*_t98 - _t262*_t263 + _t263*_t264;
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

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  double _hc0[5];
  f_pw_zeta0(p, _t2, _hc0);
  double _hc1[15];
  mbeta(p, _t2, 0, _hc1);
  const double _t7 = _hc1[0]/xc_expm1(-_hc0[0]*_t6);
  const double _t8 = _t6*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t5*_t7*(gaa * gaa)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _hc0[0] + _t4*xc_log1p(_hc1[0]*_t8/(_t7*_t8 + 0.1e1))/_t3;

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
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t6 = (0.1e1 / 0.48e2)*_t5/(na * na * POW_1_3(na));
  const double _t7 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = M_CBRT3;
  const double _t9 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t10 = (gaa * gaa);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (M_PI * M_PI);
  const double _t15 = _t13*_t14;
  const double _t27 = (0.1e1 / (_t14));
  const double _t28 = _t12*_t27;
  const double _t30 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t34 = (0.1e1 / 0.4608e4)*POW_1_3(0.18e2)/pow(na, 0.6e1);
  const double _t35 = (0.1e1 / (_t12 * _t12));
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t11 = _hc1[0]*_t10;
  const double _t16 = xc_expm1(-_hc0[0]*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t13*_t17;
  const double _t19 = _t11*_t18*_t8*_t9;
  const double _t20 = (0.1e1 / 0.768e3)*_t19*_t7 + _t6*gaa;
  const double _t21 = _hc1[0]*_t15;
  const double _t22 = _t17*_t20;
  const double _t23 = _t21*_t22 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t21*_t24;
  const double _t26 = _t20*_t25;
  const double _t29 = _hc0[0] + _t28*xc_log1p(_t26);
  const double _t31 = _hc0[1]*_t30;
  const double _t32 = (0.1e1 / ((_t26 + 0.1e1)));
  const double _t33 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc1[5]*_t1*_t13*_t30;
  const double _t36 = _t35*(_t16 + 0.1e1)/(_t16 * _t16);
  const double _t37 = -(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t11*_t34*_t36 - (M_PI * M_PI * M_CBRTPI)*_hc1[5]*_t10*_t18*_t34 - 0.7e1 / 0.1152e4*_t19/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1 / 0.144e3*_t5*gaa/(na * na * na * POW_1_3(na));
  const double _t38 = (0.1e1 / (_t23 * _t23));
  const double _t39 = (0.1e1 / 0.384e3)*_hc1[0]*_t18*_t7*_t8*_t9*gaa + _t6;

  const double zk = _t29;
  const double dF_dna = _t29 + na*(_t12*_t27*_t32*(_t20*_t21*_t38*((M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t1*_t20*_t31*_t36 - _t17*_t21*_t37 + _t22*_t33) - _t20*_t24*_t33 + _t25*_t37) - _t3*_t31);
  const double dF_dgaa = _t28*_t32*na*(-(M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t22*_t35*_t38*_t39 + _hc1[0]*_t13*_t14*_t24*_t39);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t7 = (0.1e1 / 0.48e2)*_t5*_t6;
  const double _t8 = (gaa * gaa);
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (M_PI * M_PI);
  const double _t13 = _t11*_t12;
  const double _t19 = M_CBRT3;
  const double _t20 = _t19/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = (0.1e1 / 0.768e3)*_t20;
  const double _t29 = (0.1e1 / (_t12));
  const double _t30 = _t10*_t29;
  const double _t33 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = (0.1e1 / 0.6e1)*_t33;
  const double _t38 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t39 = _t1*_t38;
  const double _t40 = _t34*_t39;
  const double _t43 = (0.7e1 / 0.144e3)*_t6/(na * na * na * POW_1_3(na));
  const double _t44 = POW_1_3(0.18e2);
  const double _t45 = _t44/pow(na, 0.6e1);
  const double _t46 = (0.1e1 / 0.4608e4)*_t45;
  const double _t47 = (M_PI * M_PI * M_CBRTPI);
  const double _t50 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = (0.1e1 / (_t10 * _t10));
  const double _t61 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t62 = _t1*_t34*_t61;
  const double _t73 = (0.1e1 / 0.384e3)*_t20;
  const double _t77 = (M_PI * M_PI * M_PI * M_PI);
  const double _t86 = (0.1e1 / 0.3e1)*_t33;
  const double _t87 = (0.2e1 / 0.9e1)*_t5;
  const double _t88 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t89 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t90 = _t88*_t89;
  const double _t91 = (0.1e1 / 0.36e2)*_t90;
  const double _t92 = _t91/(M_CBRTPI * M_CBRTPI);
  const double _t97 = _t39*_t86;
  const double _t99 = _t44/pow(na, 0.7e1);
  const double _t100 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t101 = _t100*_t77;
  const double _t106 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t107 = pow(M_PI, 0.6e1)*_t106;
  const double _t116 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t117 = (0.1e1 / 0.18e2)*_t90;
  const double _t118 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t119 = (0.1e1 / 0.2304e4)*_t45;
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t9 = _hc1[0]*_t8;
  const double _t14 = xc_expm1(-_hc0[0]*_t13);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t11*_t15;
  const double _t17 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t16;
  const double _t18 = _t17*_t9;
  const double _t22 = _t18*_t21 + _t7*gaa;
  const double _t23 = _hc1[0]*_t13;
  const double _t24 = _t15*_t22;
  const double _t25 = _t23*_t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t23*_t26;
  const double _t28 = _t22*_t27;
  const double _t31 = _hc0[0] + _t30*xc_log1p(_t28);
  const double _t32 = _hc0[1]*_t3;
  const double _t35 = _t28 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t22*_t26;
  const double _t41 = _hc1[5]*_t11;
  const double _t42 = _t40*_t41;
  const double _t48 = _hc1[5]*_t16;
  const double _t49 = _t47*_t48*_t8;
  const double _t51 = _t18*_t19;
  const double _t52 = (0.1e1 / (_t14 * _t14));
  const double _t53 = _t14 + 0.1e1;
  const double _t54 = _t52*_t53;
  const double _t55 = _t54*_t9;
  const double _t57 = _hc0[1]*_t56;
  const double _t58 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t57;
  const double _t59 = _t55*_t58;
  const double _t60 = -_t43*gaa - _t46*_t49 - _t46*_t59 - 0.7e1 / 0.1152e4*_t50*_t51;
  const double _t63 = _t54*_t57;
  const double _t64 = _hc1[0]*_t22;
  const double _t65 = _t63*_t64;
  const double _t66 = _t15*_t23;
  const double _t67 = _t60*_t66;
  const double _t68 = _t24*_t42 + _t62*_t65 - _t67;
  const double _t69 = (0.1e1 / (_t25 * _t25));
  const double _t70 = _t22*_t69;
  const double _t71 = _t23*_t70;
  const double _t72 = _t27*_t60 - _t37*_t42 + _t68*_t71;
  const double _t74 = _hc1[0]*gaa;
  const double _t75 = _t17*_t74;
  const double _t76 = _t7 + _t73*_t75;
  const double _t78 = ((_hc1[0]) * (_hc1[0]))*_t56;
  const double _t79 = _t77*_t78;
  const double _t80 = _t69*_t76;
  const double _t81 = _t24*_t80;
  const double _t82 = -_hc1[0]*_t11*_t12*_t26*_t76 + _t79*_t81;
  const double _t83 = -_t82;
  const double _t84 = _t30*_t36;
  const double _t85 = _t83*_t84;
  const double _t93 = _t30/(_t35 * _t35);
  const double _t94 = _t72*_t93;
  const double _t95 = _hc1[5]*_t3*_t87 + _hc1[9]*_t92;
  const double _t96 = _t13*_t95;
  const double _t98 = _t41*_t97;
  const double _t102 = _hc1[5]*_t63;
  const double _t103 = (0.1e1 / 0.9216e4)*_t55;
  const double _t104 = _hc0[2]*_t56;
  const double _t105 = ((_hc0[1]) * (_hc0[1]));
  const double _t108 = _t100*_t105*_t107;
  const double _t109 = (_t53 * _t53)/(_t14 * _t14 * _t14);
  const double _t110 = (0.1e1 / 0.4608e4)*_t101*_t102*_t8 + _t101*_t103*_t104 - _t103*_t108 + (0.1e1 / 0.4608e4)*_t108*_t109*_t9 + _t17*_t21*_t8*_t95 + (0.7e1 / 0.3456e4)*_t49*_t99 + (0.119e3 / 0.3456e4)*_t51/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.432e3)*_t59*_t99 + (0.35e2 / 0.216e3)*_t6*gaa/(na * na * na * na * POW_1_3(na));
  const double _t111 = _t23*_t68;
  const double _t112 = 0.2e1*_t69;
  const double _t113 = _t1*_t61*_t65;
  const double _t114 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t115 = _t114*_t22;
  const double _t120 = -_t119*_t47*_t48*gaa - _t119*_t54*_t58*_t74 - 0.7e1 / 0.576e3*_t19*_t50*_t75 - _t43;
  const double _t121 = _t15*_t79;
  const double _t122 = (_t76 * _t76);
  const double _t123 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t52;

  const double zk = _t31;
  const double dF_dna = _t31 + na*(_t10*_t29*_t36*_t72 - _t32*_t34);
  const double dF_dgaa = _t85*na;
  const double d2F_dna2 = -_t32*_t86 + 0.2e1*_t72*_t84 + na*(_hc0[2]*_t92 + _t32*_t87 - _t72*_t94 + _t84*(_t110*_t27 + _t111*_t112*_t60 + _t111*_t115*(_t113*_t86 + _t24*_t98 - 0.2e1*_t67) - _t26*_t41*_t60*_t97 + _t37*_t96 - _t68*_t70*_t98 + _t71*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t33*_t52*_t53*_t56*_t60*_t61 + (0.1e1 / 0.36e2)*_hc1[0]*_t105*_t106*_t118*_t22*_t52*_t53*_t88*_t89 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t11*_t15*_t33*_t38*_t60 - _t102*_t116*_t117*_t22 - _t104*_t116*_t54*_t64*_t91 - _t105*_t106*_t109*_t117*_t118*_t64 - _t110*_t66 - _t113*_t87 - _t24*_t96)));
  const double d2F_dna_dgaa = _t85 + na*(_t82*_t94 + _t84*(_hc1[0]*_hc1[5]*_t56*_t62*_t81 + _t111*_t80 - 0.2e1*_t114*_t24*_t68*_t76*_t79 + _t120*_t27 - _t121*_t60*_t80 - _t26*_t42*_t76 + _t71*(_hc1[0]*_t62*_t63*_t76 - _t120*_t66 + _t40*_t48*_t76)));
  const double d2F_dgaa2 = _t82*_t83*_t93*na + _t84*na*(-(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t106*_t123*_t70*_t73 + 0.2e1*_t107*_t115*_t122*_t123 - _t112*_t121*_t122 + (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t15*_t26*_t73*_t78);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t7 = (0.1e1 / 0.48e2)*_t5*_t6;
  const double _t8 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = M_CBRT3;
  const double _t11 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (M_PI * M_PI);
  const double _t15 = _t13*_t14;
  const double _t22 = (gaa * gaa);
  const double _t23 = (0.1e1 / 0.768e3)*_t22;
  const double _t31 = (0.1e1 / (_t14));
  const double _t32 = _t12*_t31;
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = (0.1e1 / 0.6e1)*_t35;
  const double _t40 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t41 = _t1*_t40;
  const double _t42 = _t36*_t41;
  const double _t43 = _t13*_t42;
  const double _t45 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t46 = (0.7e1 / 0.144e3)*_t45*_t6;
  const double _t50 = POW_1_3(0.18e2);
  const double _t51 = _t50/pow(na, 0.6e1);
  const double _t52 = (0.1e1 / 0.4608e4)*_t51;
  const double _t53 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t56 = (0.1e1 / (_t12 * _t12));
  const double _t70 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t71 = _t1*_t70;
  const double _t72 = _t36*_t71;
  const double _t83 = (0.1e1 / 0.384e3)*gaa;
  const double _t85 = (M_PI * M_PI * M_PI * M_PI);
  const double _t96 = (0.1e1 / 0.3e1)*_t35;
  const double _t97 = (0.2e1 / 0.9e1)*_t5;
  const double _t98 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t99 = _t98/(M_CBRTPI * M_CBRTPI);
  const double _t100 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t101 = (0.1e1 / 0.36e2)*_t100;
  const double _t102 = _t101*_t99;
  const double _t111 = _t41*_t96;
  const double _t116 = (0.35e2 / 0.216e3)*_t6/(na * na * na * na * POW_1_3(na));
  const double _t117 = pow(na, -0.7e1);
  const double _t119 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t121 = _t117*_t50;
  const double _t122 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t123 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t124 = _t123*_t22;
  const double _t125 = _t122*_t124;
  const double _t135 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t138 = pow(M_PI, 0.6e1);
  const double _t139 = _t125*_t138;
  const double _t147 = _t8*_t9;
  const double _t158 = (M_PI * M_PI * M_PI * M_CBRTPI)*_t98;
  const double _t159 = (0.1e1 / 0.18e2)*_t100;
  const double _t160 = _t158*_t159;
  const double _t165 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t167 = _t165*_t98;
  const double _t177 = (0.1e1 / 0.2304e4)*_t51;
  const double _t197 = (0.1e1 / 0.384e3)*_t147;
  const double _t212 = (0.2e1 / 0.3e1)*_t5;
  const double _t214 = (0.1e1 / 0.12e2)*_t100;
  const double _t215 = (0.1e1 / (na * na * na * na));
  const double _t216 = (0.1e1 / 0.36e2)*_t215;
  const double _t218 = (0.14e2 / 0.27e2)*_t45;
  const double _t219 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t220 = (0.1e1 / 0.9e1)*_t219;
  const double _t229 = _t35*_t41;
  const double _t232 = (0.1e1 / 0.2e1)*_t229;
  const double _t234 = pow(na, -0.8e1);
  const double _t235 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t236 = _t124*_t235;
  const double _t239 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t240 = _t22*_t9;
  const double _t241 = _t239*_t240;
  const double _t244 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t245 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t247 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t259 = _t100*_t158;
  const double _t262 = (M_PI * M_PI * M_PI);
  const double _t265 = pow(M_PI, 0.5e1);
  const double _t271 = (0.1e1 / 0.6e1)*_t215;
  const double _t275 = _t35*_t71;
  const double _t282 = _t71*_t96;
  const double _t283 = _t121*gaa;
  const double _t284 = _t122*_t123*gaa;
  const double _t285 = _t138*_t284;
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t10 = _hc1[0]*_t9;
  const double _t16 = xc_expm1(-_hc0[0]*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t13*_t17;
  const double _t19 = _t11*_t18;
  const double _t20 = _t10*_t19;
  const double _t21 = _t20*_t8;
  const double _t24 = _t21*_t23 + _t7*gaa;
  const double _t25 = _hc1[0]*_t15;
  const double _t26 = _t17*_t24;
  const double _t27 = _t25*_t26 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t29;
  const double _t33 = _hc0[0] + _t32*xc_log1p(_t30);
  const double _t34 = _hc0[1]*_t3;
  const double _t37 = _t30 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t24*_t28;
  const double _t44 = _hc1[5]*_t43;
  const double _t47 = _hc1[5]*_t18;
  const double _t48 = (M_PI * M_PI * M_CBRTPI)*_t47;
  const double _t49 = _t22*_t48;
  const double _t54 = _t20*_t53;
  const double _t57 = _hc1[0]*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = (0.1e1 / (_t16 * _t16));
  const double _t60 = _t16 + 0.1e1;
  const double _t61 = _t59*_t60;
  const double _t62 = _hc0[1]*_t61;
  const double _t63 = _t22*_t62;
  const double _t64 = _t58*_t63;
  const double _t65 = -0.7e1 / 0.1152e4*_t22*_t54 - _t46*gaa - _t49*_t52 - _t52*_t64;
  const double _t66 = _t29*_t65;
  const double _t67 = (0.1e1 / (_t27 * _t27));
  const double _t68 = _t25*_t67;
  const double _t69 = _hc1[5]*_t26;
  const double _t73 = _t24*_t60;
  const double _t74 = _t57*_t59;
  const double _t75 = _t73*_t74;
  const double _t76 = _hc0[1]*_t75;
  const double _t77 = _t17*_t25;
  const double _t78 = _t65*_t77;
  const double _t79 = _t43*_t69 + _t72*_t76 - _t78;
  const double _t80 = _t24*_t79;
  const double _t81 = _t68*_t80;
  const double _t82 = -_t39*_t44 + _t66 + _t81;
  const double _t84 = _t21*_t83 + _t7;
  const double _t86 = ((_hc1[0]) * (_hc1[0]));
  const double _t87 = _t56*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _t67*_t84;
  const double _t90 = _t26*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = -_hc1[0]*_t13*_t14*_t28*_t84 + _t91;
  const double _t93 = -_t92;
  const double _t94 = _t32*_t38;
  const double _t95 = _t93*_t94;
  const double _t103 = -_t82;
  const double _t104 = _t32/(_t37 * _t37);
  const double _t105 = _t104*_t82;
  const double _t106 = _t103*_t105;
  const double _t107 = _hc1[5]*_t3;
  const double _t108 = _hc1[9]*_t99;
  const double _t109 = _t101*_t108 + _t107*_t97;
  const double _t110 = _t109*_t15;
  const double _t112 = _hc1[5]*_t13;
  const double _t113 = _t112*_t28;
  const double _t114 = _t67*_t80;
  const double _t115 = _t111*_t112;
  const double _t118 = _t49*_t50;
  const double _t120 = _t20*_t22;
  const double _t126 = _hc1[5]*_t59;
  const double _t127 = _t126*_t56;
  const double _t128 = _hc0[1]*_t60;
  const double _t129 = _t127*_t128;
  const double _t130 = _t129*_t85;
  const double _t131 = _t57*_t85;
  const double _t132 = _t131*_t61;
  const double _t133 = (0.1e1 / 0.9216e4)*_t60;
  const double _t134 = ((_hc0[1]) * (_hc0[1]));
  const double _t136 = _t135*_t59;
  const double _t137 = _hc1[0]*_t134*_t136;
  const double _t140 = (_t60 * _t60);
  const double _t141 = _hc1[0]*_t140;
  const double _t142 = _t134*_t141;
  const double _t143 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t144 = _t135*_t143;
  const double _t145 = (0.1e1 / 0.4608e4)*_t144;
  const double _t146 = _t109*_t19;
  const double _t148 = (0.1e1 / 0.9216e4)*_hc0[2]*_t125*_t132 + _t116*gaa + (0.7e1 / 0.3456e4)*_t117*_t118 + (0.119e3 / 0.3456e4)*_t119*_t120 + (0.1e1 / 0.432e3)*_t121*_t64 + (0.1e1 / 0.4608e4)*_t125*_t130 - _t133*_t137*_t139 + _t139*_t142*_t145 + _t146*_t147*_t23;
  const double _t149 = _t68*_t79;
  const double _t150 = 0.2e1*_t65;
  const double _t151 = _t13*_t69;
  const double _t152 = _t71*_t76;
  const double _t153 = _t111*_t151 + _t152*_t96 - 0.2e1*_t78;
  const double _t154 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t155 = _t154*_t80;
  const double _t156 = _t155*_t25;
  const double _t157 = _t110*_t26;
  const double _t161 = _hc0[1]*_t73;
  const double _t162 = _t127*_t161;
  const double _t163 = _hc0[2]*_t158;
  const double _t164 = _t163*_t75;
  const double _t166 = _t144*_t24;
  const double _t168 = _t142*_t167;
  const double _t169 = _t166*_t168;
  const double _t170 = _t148*_t77;
  const double _t171 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t35*_t56*_t59*_t60*_t65*_t70 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t134*_t135*_t165*_t24*_t59*_t60*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t13*_t17*_t35*_t40*_t65 - _t101*_t164 - _t152*_t97 - _t157 - _t159*_t169 - _t160*_t162 - _t170;
  const double _t172 = _t24*_t68;
  const double _t173 = _t110*_t39 - _t111*_t113*_t65 - _t114*_t115 + _t148*_t29 + _t149*_t150 + _t153*_t156 + _t171*_t172;
  const double _t174 = _t173*_t94;
  const double _t175 = _t105*_t92;
  const double _t176 = _hc1[5]*_t57;
  const double _t178 = _t177*_t48;
  const double _t179 = (0.7e1 / 0.576e3)*_t54;
  const double _t180 = _t177*_t58;
  const double _t181 = _t180*_t62;
  const double _t182 = -_t178*gaa - _t179*gaa - _t181*gaa - _t46;
  const double _t183 = _t17*_t88;
  const double _t184 = _t183*_t89;
  const double _t185 = _t47*_t84;
  const double _t186 = _t128*_t74;
  const double _t187 = _t186*_t84;
  const double _t188 = _t182*_t77;
  const double _t189 = _t185*_t42 + _t187*_t72 - _t188;
  const double _t190 = _t68*_t84;
  const double _t191 = _t154*_t79;
  const double _t192 = _t191*_t84;
  const double _t193 = _t26*_t88;
  const double _t194 = _t172*_t189 + _t176*_t72*_t90 + _t182*_t29 - _t184*_t65 + _t190*_t79 - 0.2e1*_t192*_t193 - _t28*_t44*_t84;
  const double _t195 = _t194*_t94;
  const double _t196 = _t17*_t28;
  const double _t198 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t197*_t87;
  const double _t199 = (_t84 * _t84);
  const double _t200 = 0.2e1*_t199;
  const double _t201 = _t24*_t67;
  const double _t202 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t203 = _t136*_t202;
  const double _t204 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t203;
  const double _t205 = _t197*_t204;
  const double _t206 = _t154*_t24;
  const double _t207 = _t138*_t203;
  const double _t208 = -_t183*_t200*_t67 + _t196*_t198 + _t200*_t206*_t207 - _t201*_t205;
  const double _t209 = _t208*_t94;
  const double _t210 = _t104*_t92;
  const double _t211 = _t210*_t93;
  const double _t213 = _hc0[2]*_t99;
  const double _t217 = _hc0[3]*_t216;
  const double _t221 = _t32/(_t37 * _t37 * _t37);
  const double _t222 = _t221*_t82;
  const double _t223 = _t103*_t222;
  const double _t224 = _t103*_t104;
  const double _t225 = -_t107*_t218 - 0.2e1 / 0.27e2*_t108*_t219 - _t3*_t36*(_hc1[12]*_t102 + _hc1[9]*_t3*_t97);
  const double _t226 = _t15*_t225;
  const double _t227 = 0.3e1*_t65;
  const double _t228 = _t110*_t227;
  const double _t230 = (0.1e1 / 0.2e1)*_t148;
  const double _t231 = _t112*_t67;
  const double _t233 = _t153*_t25;
  const double _t237 = _hc0[2]*_t132;
  const double _t238 = _hc0[2]*_t127;
  const double _t242 = _t10*_t22*_t239;
  const double _t243 = (0.1e1 / 0.27648e5)*_t61;
  const double _t246 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t248 = _t242*_t245*_t246*_t247;
  const double _t249 = _t140*_t145*_t244;
  const double _t250 = _hc0[1]*_hc0[2];
  const double _t251 = _t142*_t144;
  const double _t252 = _hc1[5]*_t134;
  const double _t253 = (_t60 * _t60 * _t60)/(_t16 * _t16 * _t16 * _t16);
  const double _t254 = _t109*_t56;
  const double _t255 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t135*_t22*_t239*_t244*_t59*_t60*_t9 - _hc0[3]*_t242*_t243*_t56*_t70 + (0.1e1 / 0.512e3)*_hc1[0]*_t123*_t134*_t135*_t138*_t22*_t235*_t59*_t60 + (0.1e1 / 0.4608e4)*_hc1[0]*_t140*_t143*_t22*_t239*_t245*_t246*_t247*_t9 + (0.1e1 / 0.9216e4)*_hc1[5]*_t134*_t135*_t22*_t239*_t244*_t59*_t60*_t9 + (0.1e1 / 0.768e3)*_t11*_t13*_t17*_t22*_t225*_t8*_t9 - 0.119e3 / 0.6912e4*_t118*_t234 - 0.595e3 / 0.2592e4*_t120/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.288e3*_t130*_t236 - _t133*_t238*_t241*_t70 - 0.1e1 / 0.256e3*_t138*_t236*_t251 - 0.7e1 / 0.384e3*_t146*_t240*_t53 - 0.455e3 / 0.20736e5*_t234*_t50*_t64 - 0.1e1 / 0.512e3*_t236*_t237 - _t241*_t249*_t252 - _t242*_t249*_t250 - _t243*_t248 - 0.1e1 / 0.4608e4*_t248*_t253 - 0.1e1 / 0.1536e4*_t254*_t51*_t55*_t63 - 0.455e3 / 0.648e3*_t6*gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t256 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t257 = _t256*_t80;
  const double _t258 = _t231*_t24;
  const double _t260 = _t206*_t233;
  const double _t261 = 0.2e1*_t171;
  const double _t263 = (0.1e1 / 0.12e2)*_t215*_t73;
  const double _t264 = _t136*_t263;
  const double _t266 = _t250*_t265;
  const double _t267 = _t252*_t265;
  const double _t268 = _t24*_t245;
  const double _t269 = pow(M_PI, 0.7e1)*_t246;
  const double _t270 = _hc1[0]*_t268*_t269;
  const double _t272 = _t141*_t271;
  const double _t273 = _t143*_t268;
  const double _t274 = _t137*_t167;
  const double _t276 = (0.1e1 / 0.6e1)*_t65;
  const double _t277 = _t214*_t60*_t65;
  const double _t278 = _t163*_t74;
  const double _t279 = _t144*_t168;
  const double _t280 = -0.2e1*_t29*_t84 + 0.2e1*_t91;
  const double _t281 = _t110*_t84;
  const double _t286 = _t116 + (0.119e3 / 0.1728e4)*_t119*_t20*gaa + (0.1e1 / 0.2304e4)*_t130*_t284 - 0.1e1 / 0.4608e4*_t137*_t285*_t60 + _t146*_t147*_t83 + (0.1e1 / 0.4608e4)*_t237*_t284 + (0.1e1 / 0.2304e4)*_t251*_t285 + (0.7e1 / 0.1728e4)*_t283*_t48 + (0.1e1 / 0.216e3)*_t283*_t58*_t62;
  const double _t287 = 0.2e1*_t182;
  const double _t288 = 0.4e1*_t183;
  const double _t289 = _t193*_t84;
  const double _t290 = _t154*_t289;
  const double _t291 = -_t208;
  const double _t292 = _t280*_t92;
  const double _t293 = 0.2e1*_t210;
  const double _t294 = _t17*_t67;
  const double _t295 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t177*_t86;
  const double _t296 = -_t178 - _t179 - _t181;
  const double _t297 = _t147*_t204;
  const double _t298 = (_t84 * _t84 * _t84);
  const double _t299 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t300 = _t93*na;

  const double zk = _t33;
  const double dF_dna = _t33 + na*(_t12*_t31*_t38*_t82 - _t34*_t36);
  const double dF_dgaa = _t95*na;
  const double d2F_dna2 = -_t34*_t96 + 0.2e1*_t82*_t94 + na*(_hc0[2]*_t102 + _t106 + _t174 + _t34*_t97);
  const double d2F_dna_dgaa = _t95 + na*(_t175 + _t195);
  const double d2F_dgaa2 = _t209*na + _t211*na;
  const double d3F_dna3 = 0.3e1*_t106 + 0.3e1*_t174 + _t212*_t34 + _t213*_t214 + na*(-_t105*_t173 + 0.2e1*_t173*_t224 - _t213*_t220 - _t217/M_PI - _t218*_t34 + _t223*((0.1e1 / 0.3e1)*_hc1[5]*_t1*_t13*_t24*_t28*_t35*_t40 - 0.2e1*_t66 - 0.2e1*_t81) + _t94*(0.3e1*_t110*_t114 - _t112*_t153*_t155*_t232 - _t113*_t229*_t230 + 0.3e1*_t148*_t149 + _t156*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t35*_t56*_t59*_t60*_t65*_t70 - _hc0[2]*_t160*_t75 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t134*_t135*_t165*_t24*_t59*_t60*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t13*_t17*_t35*_t40*_t65 - 0.1e1 / 0.9e1*_t100*_t169 - 0.4e1 / 0.9e1*_t152*_t5 - 0.2e1*_t157 - 0.1e1 / 0.9e1*_t162*_t259 - 0.2e1*_t170) + _t171*_t227*_t68 - _t171*_t232*_t258 + _t172*(-_hc1[0]*_t264*_t266 - _t100*_t276*_t279 - _t129*_t259*_t276 + _t140*_t166*_t267*_t271 + _t152*_t218 + _t158*_t162*_t220 + (0.1e1 / 0.2e1)*_t161*_t254*_t275*_t59 + _t164*_t220 + _t166*_t266*_t272 + (0.2e1 / 0.9e1)*_t169*_t219 - _t17*_t228 - _t186*_t212*_t65*_t71 + _t186*_t230*_t275 + _t216*_t270*_t61 + _t217*_t262*_t75 - _t220*_t274*_t73 - _t226*_t26 + _t229*_t230*_t47 + _t238*_t262*_t263 + _t253*_t270*_t271 - _t255*_t77 - _t264*_t267 - _t269*_t272*_t273 + _t274*_t277 - _t277*_t278) + _t191*_t227*_t233 + _t226*_t39 + _t228*_t28 - _t229*_t231*_t65*_t79 + _t233*_t257*(_t151*_t232 + (0.1e1 / 0.2e1)*_t152*_t35 - 0.3e1*_t78) + _t255*_t29 + _t260*_t261));
  const double d3F_dna2_dgaa = 0.2e1*_t175 + 0.2e1*_t195 + na*(-_t105*_t194 + _t173*_t210 + _t194*_t224 + _t223*_t280 + _t94*(-_t109*_t131*_t90 - _t111*_t113*_t182 - _t111*_t189*_t258 - _t115*_t79*_t89 - _t148*_t184 + _t149*_t287 + _t150*_t189*_t68 - 0.3e1*_t153*_t256*_t289*_t79 + _t156*(_t111*_t185 + _t187*_t282 - 0.2e1*_t188) + _t17*_t176*_t282*_t65*_t89 + _t171*_t190 + _t172*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t182*_t35*_t56*_t59*_t60*_t70 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t134*_t135*_t165*_t59*_t60*_t84*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t13*_t17*_t182*_t35*_t40 - _t101*_t278*_t60*_t84 - _t129*_t160*_t84 - _t159*_t279*_t84 - _t17*_t281 - _t187*_t71*_t97 - _t286*_t77) + _t189*_t260 + _t192*_t233 + (0.2e1 / 0.3e1)*_t192*_t275*_t57*_t69 - _t192*_t288*_t65 - _t261*_t290 + _t28*_t281 + _t286*_t29));
  const double d3F_dna_dgaa2 = _t209 + _t211 + na*(_t105*_t291 + _t194*_t293 + _t222*_t292 + _t94*(-_hc1[5]*_t1*_t136*_t199*_t206*_t244*_t86*_t96 + _hc1[5]*_t136*_t201*_t295 - _hc1[5]*_t180*_t196 + _t150*_t154*_t199*_t207 - 0.1e1 / 0.192e3*_t155*_t297 + _t172*(_t126*_t180 + _t128*_t144*_t295 - _t296*_t77) + _t176*_t199*_t282*_t294 - _t184*_t287 + 0.2e1*_t189*_t190 - 0.4e1*_t189*_t290 - _t191*_t199*_t288 + _t198*_t294*_t79 + 0.6e1*_t199*_t207*_t257 - _t205*_t65*_t67 + _t29*_t296));
  const double d3F_dgaa3 = _t104*_t291*_t300 + _t208*_t293*na + _t221*_t292*_t300 + _t94*na*(0.6e1*_t135*_t138*_t154*_t202*_t298*_t59 + (0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t143*_t154*_t24*_t245*_t299*_t8*_t84*_t9 - 0.6e1*pow(M_PI, 0.8e1)*_t256*_t273*_t298*_t299 - 0.1e1 / 0.64e2*_t297*_t89);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t2*_t6;
  const double _t8 = (0.1e1 / 0.48e2)*_t5*_t7;
  const double _t9 = (gaa * gaa);
  const double _t10 = M_CBRT3;
  const double _t12 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (M_PI * M_PI);
  const double _t16 = _t14*_t15;
  const double _t23 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.1e1 / 0.768e3)*_t23;
  const double _t32 = (0.1e1 / (_t15));
  const double _t33 = _t13*_t32;
  const double _t36 = (0.1e1 / (na * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.6e1)*_t36;
  const double _t41 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = _t1*_t41;
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t47 = (0.7e1 / 0.144e3)*_t46*_t7;
  const double _t50 = POW_1_3(0.18e2);
  const double _t51 = pow(na, -0.6e1);
  const double _t52 = _t50*_t51;
  const double _t53 = (0.1e1 / 0.4608e4)*_t9;
  const double _t54 = _t52*_t53;
  const double _t55 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t58 = (0.1e1 / (_t13 * _t13));
  const double _t70 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t71 = _t1*_t70;
  const double _t72 = _t37*_t71;
  const double _t82 = (0.1e1 / 0.384e3)*_t23;
  const double _t85 = (M_PI * M_PI * M_PI * M_PI);
  const double _t96 = (0.1e1 / 0.3e1)*_t36;
  const double _t97 = (0.2e1 / 0.9e1)*_t5;
  const double _t98 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t99 = _t98/(M_CBRTPI * M_CBRTPI);
  const double _t100 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t101 = (0.1e1 / 0.36e2)*_t100;
  const double _t102 = _t101*_t99;
  const double _t115 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t116 = (0.35e2 / 0.216e3)*_t115*_t7;
  const double _t117 = pow(na, -0.7e1);
  const double _t120 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t122 = _t117*_t50;
  const double _t129 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t130 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t131 = _t129*_t130;
  const double _t132 = _t131*_t53;
  const double _t136 = (0.1e1 / 0.9216e4)*_t9;
  const double _t137 = pow(M_PI, 0.6e1);
  const double _t138 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t167 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t168 = _t167*_t98;
  const double _t169 = _t100*_t168;
  const double _t173 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t174 = _t173*_t98;
  const double _t175 = _t100*_t174;
  const double _t186 = (0.1e1 / 0.2304e4)*_t52;
  const double _t211 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t212 = _t211*_t82;
  const double _t221 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t222 = _t10*_t221;
  const double _t232 = (0.2e1 / 0.3e1)*_t5;
  const double _t234 = (0.1e1 / 0.12e2)*_t100;
  const double _t236 = (0.1e1 / (na * na * na * na));
  const double _t237 = (0.1e1 / 0.36e2)*_t236;
  const double _t238 = (0.14e2 / 0.27e2)*_t46;
  const double _t239 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t240 = (0.1e1 / 0.9e1)*_t239;
  const double _t250 = (0.2e1 / 0.27e2)*_t239;
  const double _t253 = _t3*_t37;
  const double _t258 = _t36*_t42;
  const double _t268 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t269 = (0.455e3 / 0.648e3)*_t268*_t7;
  const double _t270 = pow(na, -0.8e1);
  const double _t272 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t273 = _t50*_t9;
  const double _t275 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t276 = _t129*_t9;
  const double _t277 = _t275*_t276;
  const double _t278 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t279 = _t278*_t70;
  const double _t287 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t288 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t289 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t294 = _t278*_t53;
  const double _t309 = (0.1e1 / 0.1536e4)*_t9;
  const double _t316 = _t1*_t36;
  const double _t317 = _t316*_t70;
  const double _t329 = (0.4e1 / 0.9e1)*_t5;
  const double _t336 = (M_PI * M_PI * M_PI);
  const double _t346 = pow(M_PI, 0.5e1);
  const double _t347 = _t236*_t346;
  const double _t351 = pow(M_PI, 0.7e1);
  const double _t364 = (0.1e1 / 0.6e1)*_t236;
  const double _t371 = (0.2e1 / 0.9e1)*_t239;
  const double _t378 = (0.1e1 / 0.6e1)*_t169;
  const double _t411 = (0.1e1 / 0.2304e4)*_t131;
  const double _t413 = (0.1e1 / 0.4608e4)*_t131;
  const double _t447 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t466 = (0.1e1 / 0.192e3)*_t23;
  const double _t477 = (0.1e1 / 0.64e2)*_t23;
  const double _t478 = pow(M_PI, 0.8e1);
  const double _t483 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t493 = (0.4e1 / 0.9e1)*_t239;
  const double _t494 = pow(na, -0.5e1);
  const double _t495 = (0.2e1 / 0.9e1)*_t494;
  const double _t496 = _t1*_t268;
  const double _t498 = (0.140e3 / 0.81e2)*_t115;
  const double _t499 = (0.40e2 / 0.81e2)*_t23;
  const double _t528 = pow(na, -0.9e1);
  const double _t529 = pow(na, -0.10e2);
  const double _t530 = _t273*_t529;
  const double _t532 = (0.1e1 / 0.165888e6)*_t273;
  const double _t533 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t534 = _t276*_t533;
  const double _t535 = (0.565e3 / 0.20736e5)*_t534;
  const double _t536 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t537 = _t536*_t9;
  const double _t550 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t529;
  const double _t552 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t553 = pow(_t13, -0.5e1);
  const double _t558 = (0.1e1 / 0.6912e4)*_t273;
  const double _t561 = (0.5e1 / 0.864e3)*_t537;
  const double _t564 = _t550*_t558;
  const double _t566 = _t50*_t53;
  const double _t573 = (0.1e1 / 0.1152e4)*_t52;
  const double _t580 = (0.4e1 / 0.3e1)*_t5;
  const double _t588 = _t221*_t496;
  const double _t589 = _t211*_t496;
  const double _t609 = _t270*gaa;
  const double _t610 = _t129*_t275*gaa;
  const double _t612 = (0.1e1 / 0.2304e4)*_t278*gaa;
  const double _t648 = (0.1e1 / 0.24576e5)*_t533*_t6;
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t11 = _hc1[0]*_t10;
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t14*_t18;
  const double _t20 = _t12*_t19;
  const double _t21 = _t11*_t20;
  const double _t22 = _t21*_t9;
  const double _t25 = _t22*_t24 + _t8*gaa;
  const double _t26 = _hc1[0]*_t16;
  const double _t27 = _t18*_t25;
  const double _t28 = _t26*_t27 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t26*_t29;
  const double _t31 = _t25*_t30;
  const double _t34 = _hc0[0] + _t33*xc_log1p(_t31);
  const double _t35 = _hc0[1]*_t3;
  const double _t38 = _t31 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t25*_t29;
  const double _t43 = _hc1[5]*_t14;
  const double _t44 = _t42*_t43;
  const double _t45 = _t37*_t44;
  const double _t48 = _hc1[5]*_t19;
  const double _t49 = (M_PI * M_PI * M_CBRTPI)*_t48;
  const double _t56 = _t21*_t55;
  const double _t59 = _hc1[0]*_t58;
  const double _t60 = _t57*_t59;
  const double _t61 = (0.1e1 / (_t17 * _t17));
  const double _t62 = _t17 + 0.1e1;
  const double _t63 = _t61*_t62;
  const double _t64 = _t60*_t63;
  const double _t65 = _hc0[1]*_t64;
  const double _t66 = -_t47*gaa - _t49*_t54 - _t54*_t65 - 0.7e1 / 0.1152e4*_t56*_t9;
  const double _t67 = _t30*_t66;
  const double _t68 = (0.1e1 / (_t28 * _t28));
  const double _t69 = _t26*_t68;
  const double _t73 = _t59*_t63;
  const double _t74 = _t25*_t73;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t18*_t26;
  const double _t77 = _t66*_t76;
  const double _t78 = _t27*_t45 + _t72*_t75 - _t77;
  const double _t79 = _t25*_t78;
  const double _t80 = _t69*_t79;
  const double _t81 = -_t40*_t45 + _t67 + _t80;
  const double _t83 = _t21*gaa;
  const double _t84 = _t8 + _t82*_t83;
  const double _t86 = ((_hc1[0]) * (_hc1[0]));
  const double _t87 = _t58*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _t68*_t84;
  const double _t90 = _t27*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = -_hc1[0]*_t14*_t15*_t29*_t84 + _t91;
  const double _t93 = -_t92;
  const double _t94 = _t33*_t39;
  const double _t95 = _t93*_t94;
  const double _t103 = -_t81;
  const double _t104 = _t33/(_t38 * _t38);
  const double _t105 = _t104*_t81;
  const double _t106 = _t103*_t105;
  const double _t107 = _hc1[5]*_t3;
  const double _t108 = _hc1[9]*_t99;
  const double _t109 = _t101*_t108 + _t107*_t97;
  const double _t110 = _t109*_t16;
  const double _t111 = _t110*_t40;
  const double _t112 = _t29*_t66;
  const double _t113 = _t44*_t96;
  const double _t114 = _t68*_t79;
  const double _t118 = _t49*_t50;
  const double _t119 = _t117*_t118;
  const double _t121 = _t120*_t21;
  const double _t123 = _t122*_t65;
  const double _t124 = _hc1[5]*_t61;
  const double _t125 = _t124*_t58;
  const double _t126 = _t125*_t62;
  const double _t127 = _hc0[1]*_t126;
  const double _t128 = _t127*_t85;
  const double _t133 = _t59*_t85;
  const double _t134 = _hc0[2]*_t63;
  const double _t135 = _t133*_t134;
  const double _t139 = _t138*_t61;
  const double _t140 = _t137*_t139;
  const double _t141 = ((_hc0[1]) * (_hc0[1]));
  const double _t142 = _hc1[0]*_t141;
  const double _t143 = _t140*_t142;
  const double _t144 = _t131*_t143;
  const double _t145 = (_t62 * _t62);
  const double _t146 = _hc1[0]*_t145;
  const double _t147 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t148 = _t138*_t147;
  const double _t149 = _t146*_t148;
  const double _t150 = _t137*_t149;
  const double _t151 = _t141*_t150;
  const double _t152 = _t10*_t20;
  const double _t153 = _t109*_t152;
  const double _t154 = _t153*_t9;
  const double _t155 = _t116*gaa + (0.7e1 / 0.3456e4)*_t119*_t9 + (0.119e3 / 0.3456e4)*_t121*_t9 + (0.1e1 / 0.432e3)*_t123*_t9 + _t128*_t132 + _t131*_t135*_t136 + _t132*_t151 - _t136*_t144*_t62 + _t154*_t24;
  const double _t156 = _t155*_t30;
  const double _t157 = _t69*_t78;
  const double _t158 = 0.2e1*_t66;
  const double _t159 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t160 = _t159*_t26;
  const double _t161 = _t71*_t75;
  const double _t162 = _t113*_t27 + _t161*_t96 - 0.2e1*_t77;
  const double _t163 = _t162*_t79;
  const double _t164 = _t160*_t163;
  const double _t165 = _t110*_t27;
  const double _t166 = (0.1e1 / 0.18e2)*_t25;
  const double _t170 = _t127*_t169;
  const double _t171 = _hc0[2]*_t168;
  const double _t172 = _t171*_t74;
  const double _t176 = _t141*_t149;
  const double _t177 = _t175*_t176;
  const double _t178 = _t155*_t76;
  const double _t179 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t36*_t58*_t61*_t62*_t66*_t70 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t138*_t141*_t173*_t25*_t61*_t62*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t18*_t36*_t41*_t66 - _t101*_t172 - _t161*_t97 - _t165 - _t166*_t170 - _t166*_t177 - _t178;
  const double _t180 = _t25*_t69;
  const double _t181 = _t179*_t180;
  const double _t182 = _t111 - _t112*_t113 - _t113*_t114 + _t156 + _t157*_t158 + _t164 + _t181;
  const double _t183 = _t182*_t94;
  const double _t184 = _t105*_t92;
  const double _t185 = _hc1[5]*_t59;
  const double _t187 = _t186*_t49;
  const double _t188 = (0.7e1 / 0.576e3)*_t56;
  const double _t189 = _hc0[1]*_t186;
  const double _t190 = _t189*_t64;
  const double _t191 = -_t187*gaa - _t188*gaa - _t190*gaa - _t47;
  const double _t192 = _t191*_t30;
  const double _t193 = _t18*_t66;
  const double _t194 = _t88*_t89;
  const double _t195 = _t42*_t48;
  const double _t196 = _t37*_t84;
  const double _t197 = _t71*_t73;
  const double _t198 = _hc0[1]*_t197;
  const double _t199 = _t191*_t76;
  const double _t200 = _t195*_t196 + _t196*_t198 - _t199;
  const double _t201 = _t180*_t200;
  const double _t202 = _t69*_t84;
  const double _t203 = _t202*_t78;
  const double _t204 = _t78*_t84;
  const double _t205 = _t159*_t88;
  const double _t206 = _t204*_t205;
  const double _t207 = 0.2e1*_t27;
  const double _t208 = _t185*_t72*_t90 + _t192 - _t193*_t194 + _t201 + _t203 - _t206*_t207 - _t29*_t45*_t84;
  const double _t209 = _t208*_t94;
  const double _t210 = _t18*_t29;
  const double _t213 = _t10*_t87;
  const double _t214 = _t212*_t213;
  const double _t215 = (_t84 * _t84);
  const double _t216 = 0.2e1*_t215;
  const double _t217 = _t18*_t68;
  const double _t218 = _t139*_t25;
  const double _t219 = _t218*_t68;
  const double _t220 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t223 = _t220*_t222;
  const double _t224 = _t223*_t82;
  const double _t225 = _t159*_t220;
  const double _t226 = _t140*_t225;
  const double _t227 = _t216*_t226;
  const double _t228 = _t210*_t214 - _t216*_t217*_t88 - _t219*_t224 + _t227*_t25;
  const double _t229 = _t228*_t94;
  const double _t230 = _t104*_t92;
  const double _t231 = _t230*_t93;
  const double _t233 = _hc0[2]*_t99;
  const double _t235 = _hc0[3]/M_PI;
  const double _t241 = (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t25*_t29*_t36*_t41 - 0.2e1*_t67 - 0.2e1*_t80;
  const double _t242 = _t33/(_t38 * _t38 * _t38);
  const double _t243 = _t242*_t81;
  const double _t244 = _t103*_t243;
  const double _t245 = _t241*_t244;
  const double _t246 = _t103*_t104;
  const double _t247 = _t182*_t246;
  const double _t248 = -_t182;
  const double _t249 = _t105*_t248;
  const double _t251 = _hc1[9]*_t3;
  const double _t252 = _hc1[12]*_t102 + _t251*_t97;
  const double _t254 = -_t107*_t238 - _t108*_t250 - _t252*_t253;
  const double _t255 = _t16*_t254;
  const double _t256 = 0.3e1*_t110;
  const double _t257 = _t155*_t29;
  const double _t259 = _t258*_t43;
  const double _t260 = (0.1e1 / 0.2e1)*_t259;
  const double _t261 = _t68*_t78;
  const double _t262 = _t261*_t66;
  const double _t263 = _t159*_t163;
  const double _t264 = 0.3e1*_t155;
  const double _t265 = _t66*_t78;
  const double _t266 = _t160*_t162;
  const double _t267 = 0.3e1*_t266;
  const double _t271 = _t118*_t9;
  const double _t274 = _t273*_t65;
  const double _t280 = _hc0[2]*_t10*_t126;
  const double _t281 = _t11*_t61;
  const double _t282 = _t62*_t9;
  const double _t283 = _t281*_t282;
  const double _t284 = (0.1e1 / 0.27648e5)*_t283;
  const double _t285 = _hc0[3]*_t58;
  const double _t286 = _t279*_t285;
  const double _t290 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t291 = _t289*_t290;
  const double _t292 = _t288*_t291;
  const double _t293 = _t278*_t292;
  const double _t295 = _t145*_t148;
  const double _t296 = _t287*_t295;
  const double _t297 = _t294*_t296;
  const double _t298 = _hc0[1]*_hc0[2];
  const double _t299 = _t11*_t298;
  const double _t300 = _hc1[5]*_t141;
  const double _t301 = _t10*_t300;
  const double _t302 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t303 = (_t62 * _t62 * _t62);
  const double _t304 = _t289*_t303;
  const double _t305 = _t302*_t304;
  const double _t306 = _t290*_t305;
  const double _t307 = _t11*_t288;
  const double _t308 = _t306*_t307;
  const double _t310 = _t109*_t58;
  const double _t311 = _hc0[1]*_t310;
  const double _t312 = _t57*_t63;
  const double _t313 = _t311*_t312;
  const double _t314 = _t313*_t52;
  const double _t315 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t138*_t278*_t287*_t61*_t62*_t9 + (0.1e1 / 0.4608e4)*_hc1[0]*_t10*_t145*_t147*_t278*_t288*_t289*_t290*_t9 + (0.1e1 / 0.512e3)*_hc1[0]*_t129*_t137*_t138*_t141*_t275*_t61*_t62*_t9 + (0.1e1 / 0.9216e4)*_hc1[5]*_t10*_t138*_t141*_t278*_t287*_t61*_t62*_t9 + (0.1e1 / 0.768e3)*_t10*_t12*_t14*_t18*_t23*_t254*_t9 - 0.1e1 / 0.288e3*_t128*_t277 - 0.1e1 / 0.512e3*_t135*_t277 - _t136*_t279*_t280 - 0.1e1 / 0.256e3*_t151*_t277 - 0.7e1 / 0.384e3*_t154*_t55 - 0.595e3 / 0.2592e4*_t22*_t272 - _t269*gaa - 0.119e3 / 0.6912e4*_t270*_t271 - 0.455e3 / 0.20736e5*_t270*_t274 - _t284*_t286 - _t284*_t293 - _t294*_t308 - _t297*_t299 - _t297*_t301 - _t309*_t314;
  const double _t318 = _t317*_t73;
  const double _t319 = _hc0[1]*_t318;
  const double _t320 = _t25*_t319;
  const double _t321 = _t260*_t27 + (0.1e1 / 0.2e1)*_t320 - 0.3e1*_t77;
  const double _t322 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t323 = _t163*_t322;
  const double _t324 = _t26*_t323;
  const double _t325 = _t179*_t25;
  const double _t326 = _t325*_t68;
  const double _t327 = _t66*_t69;
  const double _t328 = 0.3e1*_t179;
  const double _t330 = (0.1e1 / 0.9e1)*_t25;
  const double _t331 = (0.1e1 / 0.18e2)*_t73;
  const double _t332 = _t169*_t331;
  const double _t333 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t36*_t58*_t61*_t62*_t66*_t70 - _hc0[2]*_t25*_t332 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t138*_t141*_t173*_t25*_t61*_t62*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t18*_t36*_t41*_t66 - _t161*_t329 - 0.2e1*_t165 - _t170*_t330 - _t177*_t330 - 0.2e1*_t178;
  const double _t334 = _t160*_t79;
  const double _t335 = 0.2e1*_t266;
  const double _t337 = _t236*_t25;
  const double _t338 = _t336*_t337;
  const double _t339 = (0.1e1 / 0.12e2)*_t62;
  const double _t340 = _hc0[2]*_t339;
  const double _t341 = _t125*_t340;
  const double _t342 = _hc0[3]*_t25;
  const double _t343 = _t336*_t73;
  const double _t344 = _t342*_t343;
  const double _t345 = _t218*_t339;
  const double _t348 = _hc1[0]*_t298*_t347;
  const double _t349 = _t300*_t347;
  const double _t350 = _t25*_t63;
  const double _t352 = _t290*_t351;
  const double _t353 = _hc1[0]*_t352;
  const double _t354 = _t289*_t353;
  const double _t355 = _t350*_t354;
  const double _t356 = _t127*_t168*_t25;
  const double _t357 = (0.1e1 / 0.6e1)*_t337;
  const double _t358 = _t149*_t346;
  const double _t359 = _t298*_t358;
  const double _t360 = _t295*_t300*_t346;
  const double _t361 = _t147*_t289;
  const double _t362 = _t146*_t361;
  const double _t363 = _t352*_t362;
  const double _t365 = _t25*_t302;
  const double _t366 = _t304*_t365;
  const double _t367 = _t353*_t366;
  const double _t368 = _t218*_t62;
  const double _t369 = _t142*_t174;
  const double _t370 = _t368*_t369;
  const double _t372 = _t174*_t176*_t25;
  const double _t373 = _t311*_t317;
  const double _t374 = _t350*_t373;
  const double _t375 = _t255*_t27;
  const double _t376 = _hc0[1]*_t66;
  const double _t377 = _t197*_t376;
  const double _t379 = _t171*_t73;
  const double _t380 = _t139*_t66;
  const double _t381 = _t369*_t62;
  const double _t382 = _t380*_t381;
  const double _t383 = _t177*_t66;
  const double _t384 = _t155*_t18;
  const double _t385 = _t259*_t384;
  const double _t386 = _hc0[1]*_t155;
  const double _t387 = _t318*_t386;
  const double _t388 = _t315*_t76;
  const double _t389 = -_t126*_t376*_t378 + _t161*_t238 + _t172*_t240 - _t193*_t256 - _t232*_t377 - _t234*_t379*_t66 + _t234*_t382 + _t237*_t344 + _t237*_t355 + _t240*_t356 - _t240*_t370 + _t338*_t341 - _t345*_t348 - _t345*_t349 + _t357*_t359 + _t357*_t360 - _t357*_t363 + _t364*_t367 + _t371*_t372 + (0.1e1 / 0.2e1)*_t374 - _t375 - 0.1e1 / 0.6e1*_t383 + (0.1e1 / 0.2e1)*_t385 + (0.1e1 / 0.2e1)*_t387 - _t388;
  const double _t390 = _t112*_t256 + _t114*_t256 + _t157*_t264 + _t180*_t389 + _t255*_t40 - _t257*_t260 - _t259*_t262 - _t260*_t263 - _t260*_t326 + _t265*_t267 + _t30*_t315 + _t321*_t324 + _t325*_t335 + _t327*_t328 + _t333*_t334;
  const double _t391 = _t390*_t94;
  const double _t392 = _t30*_t84;
  const double _t393 = -0.2e1*_t392 + 0.2e1*_t91;
  const double _t394 = _t244*_t393;
  const double _t395 = _t104*_t208;
  const double _t396 = _t103*_t395;
  const double _t397 = -_t208;
  const double _t398 = _t105*_t397;
  const double _t399 = _t182*_t230;
  const double _t400 = _t110*_t84;
  const double _t401 = _t133*_t90;
  const double _t402 = _t113*_t29;
  const double _t403 = _t193*_t89;
  const double _t404 = _t59*_t71;
  const double _t405 = _hc1[5]*_t404*_t96;
  const double _t406 = _t200*_t25;
  const double _t407 = _t406*_t68;
  const double _t408 = (0.7e1 / 0.1728e4)*_t119;
  const double _t409 = (0.119e3 / 0.1728e4)*_t121;
  const double _t410 = (0.1e1 / 0.216e3)*_t123;
  const double _t412 = _t128*_t411;
  const double _t414 = _t135*_t413;
  const double _t415 = (0.1e1 / 0.4608e4)*_t62;
  const double _t416 = _t144*_t415;
  const double _t417 = _t141*_t411;
  const double _t418 = _t150*_t417;
  const double _t419 = _t153*_t82;
  const double _t420 = _t116 + _t408*gaa + _t409*gaa + _t410*gaa + _t412*gaa + _t414*gaa - _t416*gaa + _t418*gaa + _t419*gaa;
  const double _t421 = _t159*_t204;
  const double _t422 = _t200*_t69;
  const double _t423 = 0.2e1*_t157;
  const double _t424 = _t198*_t84;
  const double _t425 = _t195*_t84*_t96 - 0.2e1*_t199 + _t424*_t96;
  const double _t426 = _t162*_t322;
  const double _t427 = _t204*_t426;
  const double _t428 = _t427*_t88;
  const double _t429 = 0.3e1*_t27;
  const double _t430 = _t18*_t400;
  const double _t431 = (0.1e1 / 0.18e2)*_t84;
  const double _t432 = _t379*_t84;
  const double _t433 = _t420*_t76;
  const double _t434 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t191*_t36*_t58*_t61*_t62*_t70 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t138*_t141*_t173*_t61*_t62*_t84*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t18*_t191*_t36*_t41 - _t101*_t432 - _t170*_t431 - _t177*_t431 - _t424*_t97 - _t430 - _t433;
  const double _t435 = _t205*_t84;
  const double _t436 = _t179*_t435;
  const double _t437 = -_t109*_t401 - _t113*_t407 - _t113*_t78*_t89 + _t158*_t422 + _t179*_t202 + _t180*_t434 + (0.2e1 / 0.3e1)*_t185*_t27*_t317*_t421 - _t191*_t402 + _t191*_t423 - 0.4e1*_t193*_t206 - _t194*_t384 + _t204*_t266 - _t207*_t436 + _t266*_t406 + _t29*_t400 + _t30*_t420 + _t334*_t425 + _t403*_t405 - _t428*_t429;
  const double _t438 = _t437*_t94;
  const double _t439 = -_t228;
  const double _t440 = _t105*_t439;
  const double _t441 = _t243*_t393;
  const double _t442 = _t441*_t92;
  const double _t443 = 0.2e1*_t230;
  const double _t444 = _hc1[5]*_t186;
  const double _t445 = _hc1[5]*_t217;
  const double _t446 = _t215*_t96;
  const double _t448 = _t219*_t86;
  const double _t449 = -_t187 - _t188 - _t190;
  const double _t450 = _t159*_t86;
  const double _t451 = _t287*_t450;
  const double _t452 = _t224*_t68;
  const double _t453 = _t18*_t194;
  const double _t454 = 0.2e1*_t453;
  const double _t455 = _t124*_t60;
  const double _t456 = _t148*_t62*_t86;
  const double _t457 = _t447*_t456;
  const double _t458 = _t449*_t76;
  const double _t459 = _t186*_t455 + _t189*_t457 - _t458;
  const double _t460 = _t214*_t217;
  const double _t461 = 0.2e1*_t202;
  const double _t462 = 0.4e1*_t215;
  const double _t463 = _t18*_t205;
  const double _t464 = _t462*_t463;
  const double _t465 = _t139*_t79;
  const double _t467 = _t222*_t225;
  const double _t468 = _t466*_t467;
  const double _t469 = _t200*_t435;
  const double _t470 = 0.4e1*_t27;
  const double _t471 = _t322*_t79;
  const double _t472 = _t140*_t220;
  const double _t473 = 0.6e1*_t215;
  const double _t474 = -_hc1[5]*_t1*_t218*_t446*_t451 + _t158*_t215*_t226 + _t180*_t459 - _t191*_t454 + _t200*_t461 - _t210*_t444*_t60 + _t30*_t449 - _t380*_t452 + _t404*_t445*_t446 + _t444*_t447*_t448 + _t460*_t78 - _t464*_t78 - _t465*_t468 - _t469*_t470 + _t471*_t472*_t473;
  const double _t475 = _t474*_t94;
  const double _t476 = (_t84 * _t84 * _t84);
  const double _t479 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t480 = _t361*_t479;
  const double _t481 = _t322*_t478*_t480;
  const double _t482 = 0.6e1*_t476*_t481;
  const double _t484 = -0.1e1 / 0.64e2*_t10*_t147*_t159*_t23*_t25*_t289*_t479*_t483*_t84 - 0.6e1*_t137*_t138*_t159*_t220*_t476*_t61 + _t139*_t223*_t477*_t89 + _t25*_t482;
  const double _t485 = -_t484;
  const double _t486 = _t485*_t94;
  const double _t487 = _t104*_t439;
  const double _t488 = _t487*_t93;
  const double _t489 = _t228*_t443;
  const double _t490 = _t393*_t92;
  const double _t491 = _t242*_t93;
  const double _t492 = _t490*_t491;
  const double _t497 = (0.1e1 / 0.216e3)*_hc0[4]*_t496;
  const double _t500 = _t103*_t241;
  const double _t501 = _t33/(_t38 * _t38 * _t38 * _t38);
  const double _t502 = _t501*_t81;
  const double _t503 = _t500*_t502;
  const double _t504 = _t182*_t242;
  const double _t505 = 0.4e1*_t157;
  const double _t506 = _t241*_t243;
  const double _t507 = _t104*_t182;
  const double _t508 = _t107*_t498 + (0.7e1 / 0.27e2)*_t108*_t23 + _t232*_t252*_t3 - _t253*(-_hc1[12]*_t250*_t99 - _t238*_t251 - _t253*(_hc1[12]*_t3*_t97 + _hc1[14]*_t102));
  const double _t509 = _t16*_t508;
  const double _t510 = 0.4e1*_t255;
  const double _t511 = 0.6e1*_t110;
  const double _t512 = _t259*_t261;
  const double _t513 = _t159*_t162;
  const double _t514 = _t259*_t513;
  const double _t515 = (0.2e1 / 0.3e1)*_t259;
  const double _t516 = 0.6e1*_t155;
  const double _t517 = 0.4e1*_t265;
  const double _t518 = _t26*_t321;
  const double _t519 = _t426*_t518;
  const double _t520 = pow(_t28, -0.5e1);
  const double _t521 = _t163*_t520;
  const double _t522 = _t259*_t68;
  const double _t523 = _t159*_t79;
  const double _t524 = _t160*_t333;
  const double _t525 = (0.1e1 / 0.6e1)*_t25;
  const double _t526 = _t471*_t518;
  const double _t527 = _t25*_t328;
  const double _t531 = (0.1e1 / 0.41472e5)*_hc0[3];
  const double _t538 = (0.5e1 / 0.5184e4)*_t283*_t536;
  const double _t539 = _t273*_t62;
  const double _t540 = _t139*_t539;
  const double _t541 = _hc1[5]*_t298;
  const double _t542 = _t173*_t529*_t541;
  const double _t543 = _hc1[0]*_t529;
  const double _t544 = _t540*_t543;
  const double _t545 = _hc0[1]*_t173;
  const double _t546 = _t282*_t536;
  const double _t547 = _t139*_t287;
  const double _t548 = ((_hc0[2]) * (_hc0[2]));
  const double _t549 = _t173*_t548;
  const double _t551 = _t124*_t291;
  const double _t554 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t555 = _t553*_t554;
  const double _t556 = _t552*_t555;
  const double _t557 = _t543*_t556;
  const double _t559 = _t149*_t530;
  const double _t560 = _t142*_t289;
  const double _t562 = _t296*_t299;
  const double _t563 = _t145*_t290*_t361;
  const double _t565 = _t146*_t147;
  const double _t567 = (_t62 * _t62 * _t62 * _t62)/pow(_t17, 0.5e1);
  const double _t568 = _t296*_t301;
  const double _t569 = _hc0[2]*_t550*_t566;
  const double _t570 = _t109*_t140;
  const double _t571 = _t131*_t141;
  const double _t572 = _t109*_t295;
  const double _t574 = -_hc0[1]*_t254*_t312*_t573*_t58*_t9 + (0.1e1 / 0.20736e5)*_hc0[3]*_t545*_t559 + _hc0[4]*_t167*_t529*_t532*_t73 + _hc1[5]*_t306*_t564 - _hc1[5]*_t563*_t564 + (0.119e3 / 0.576e3)*_t120*_t154 + (0.1e1 / 0.72e2)*_t122*_t313*_t9 + _t126*_t167*_t530*_t531 + (0.455e3 / 0.10368e5)*_t128*_t534 + _t131*_t134*_t309*_t310*_t85 + (0.1e1 / 0.27648e5)*_t134*_t273*_t550*_t560 + _t135*_t535 + (0.1e1 / 0.768e3)*_t137*_t571*_t572*_t9 - _t141*_t362*_t569 + _t142*_t305*_t569 - _t143*_t535*_t62 + (0.565e3 / 0.10368e5)*_t151*_t534 + _t152*_t24*_t508*_t9 - 0.7e1 / 0.288e3*_t152*_t254*_t55*_t9 + (0.13685e5 / 0.7776e4)*_t22*_t278 + (0.595e3 / 0.3888e4)*_t271*_t528 + (0.3325e4 / 0.15552e5)*_t274*_t528 + (0.1e1 / 0.384e3)*_t280*_t537*_t70 + _t285*_t538*_t70 + _t292*_t538 + _t295*_t542*_t558 - 0.5e1 / 0.1728e4*_t299*_t546*_t547 - 0.1e1 / 0.384e3*_t301*_t546*_t547 - _t302*_t303*_t557*_t566 - _t307*_t561*_t563 + _t308*_t561 - _t309*_t570*_t571*_t62 + (0.7e1 / 0.82944e5)*_t530*_t556*_t565 - _t531*_t544*_t545 - _t532*_t557*_t63 + (0.1e1 / 0.192e3)*_t537*_t568 + (0.1e1 / 0.41472e5)*_t539*_t550*_t551 - 0.1e1 / 0.13824e5*_t540*_t542 - 0.1e1 / 0.55296e5*_t544*_t549 + (0.1e1 / 0.27648e5)*_t549*_t559 + _t557*_t558*_t567 + _t561*_t562 + (0.910e3 / 0.243e3)*_t7*gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t575 = _t25*_t68;
  const double _t576 = _t125*_t336;
  const double _t577 = (0.1e1 / 0.6e1)*_t368;
  const double _t578 = _t354*_t63;
  const double _t579 = (0.1e1 / 0.3e1)*_t337;
  const double _t581 = (0.1e1 / 0.3e1)*_t62;
  const double _t582 = _t125*_t169*_t581;
  const double _t583 = _hc0[2]*_t378;
  const double _t584 = _t583*_t73;
  const double _t585 = _t25*_t266;
  const double _t586 = _t25*_t494;
  const double _t587 = _hc0[2]*_t586;
  const double _t590 = _t366*_t588;
  const double _t591 = _t496*_t555;
  const double _t592 = _t380*_t581;
  const double _t593 = -0.3e1*_t392 + 0.3e1*_t91;
  const double _t594 = _t208*_t242;
  const double _t595 = _t103*_t393;
  const double _t596 = 0.2e1*_t595;
  const double _t597 = 0.2e1*_t397;
  const double _t598 = _t255*_t84;
  const double _t599 = _t191*_t256;
  const double _t600 = _t109*_t133;
  const double _t601 = _t200*_t66;
  const double _t602 = 0.6e1*_t27;
  const double _t603 = _t204*_t602;
  const double _t604 = _t185*_t317;
  const double _t605 = _t604*_t89;
  const double _t606 = _t260*_t513;
  const double _t607 = _t27*_t604;
  const double _t608 = _t160*_t425;
  const double _t611 = (0.1e1 / 0.13824e5)*_t281*_t62*gaa;
  const double _t613 = (0.1e1 / 0.4608e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t138*_t278*_t287*_t61*_t62*gaa - _hc0[2]*_t10*_t125*_t279*_t415*gaa + (0.1e1 / 0.2304e4)*_hc1[0]*_t10*_t145*_t147*_t278*_t288*_t289*_t290*gaa + (0.1e1 / 0.256e3)*_hc1[0]*_t129*_t137*_t138*_t141*_t275*_t61*_t62*gaa + (0.1e1 / 0.4608e4)*_hc1[5]*_t10*_t138*_t141*_t278*_t287*_t61*_t62*gaa + (0.1e1 / 0.384e3)*_t10*_t12*_t14*_t18*_t23*_t254*gaa - 0.119e3 / 0.3456e4*_t118*_t609 - 0.1e1 / 0.144e3*_t128*_t610 - 0.1e1 / 0.256e3*_t135*_t610 - 0.1e1 / 0.128e3*_t151*_t610 - 0.7e1 / 0.192e3*_t153*_t55*gaa - _t269 - 0.595e3 / 0.1296e4*_t272*_t83 - _t286*_t611 - _t293*_t611 - _t308*_t612 - 0.1e1 / 0.768e3*_t314*gaa - 0.455e3 / 0.10368e5*_t50*_t609*_t65 - _t562*_t612 - _t568*_t612;
  const double _t614 = (0.1e1 / 0.2e1)*_t258*_t48;
  const double _t615 = (0.1e1 / 0.2e1)*_t319;
  const double _t616 = _t159*_t607*_t84;
  const double _t617 = (0.1e1 / 0.9e1)*_t84;
  const double _t618 = 0.2e1*_t608;
  const double _t619 = _t335*_t84;
  const double _t620 = _t322*_t88;
  const double _t621 = _t426*_t88;
  const double _t622 = _t602*_t621*_t84;
  const double _t623 = _t237*_t84;
  const double _t624 = _t139*_t84;
  const double _t625 = _hc0[1]*_hc1[0];
  const double _t626 = (0.1e1 / 0.6e1)*_t84;
  const double _t627 = _t364*_t84;
  const double _t628 = (0.1e1 / 0.6e1)*_t191;
  const double _t629 = _t139*_t191;
  const double _t630 = (0.1e1 / 0.192e3)*_t10*_t138*_t220*_t221*_t23*_t25*_t61*_t68 + 0.4e1*_t18*_t215*_t58*_t68*_t85*_t86 - _t210*_t211*_t213*_t466 - _t226*_t25*_t462;
  const double _t631 = _t502*_t593;
  const double _t632 = _t212*_t310;
  const double _t633 = _hc1[5]*_t380;
  const double _t634 = _t408 + _t409 + _t410 + _t412 + _t414 - _t416 + _t418 + _t419;
  const double _t635 = _t18*_t78;
  const double _t636 = _t159*_t215;
  const double _t637 = _hc1[5]*_t52;
  const double _t638 = _t139*_t467;
  const double _t639 = _t23*_t638;
  const double _t640 = 0.12e2*_t215;
  const double _t641 = _t322*_t472;
  const double _t642 = _hc0[1]*_t457;
  const double _t643 = (0.1e1 / 0.128e3)*_t223*_t23;
  const double _t644 = _t630*_t92;
  const double _t645 = 0.2e1*_t439;
  const double _t646 = 0.3e1*_t490;
  const double _t647 = 0.3e1*_t230;
  const double _t649 = 0.24e2*(_t84 * _t84 * _t84 * _t84);
  const double _t650 = pow(_hc1[0], 0.5e1)*_t365*_t553;
  const double _t651 = _t93*na;
  const double _t652 = _t228*na;
  const double _t653 = _t491*na;

  const double zk = _t34;
  const double dF_dna = _t34 + na*(_t13*_t32*_t39*_t81 - _t35*_t37);
  const double dF_dgaa = _t95*na;
  const double d2F_dna2 = -_t35*_t96 + 0.2e1*_t81*_t94 + na*(_hc0[2]*_t102 + _t106 + _t183 + _t35*_t97);
  const double d2F_dna_dgaa = _t95 + na*(_t184 + _t209);
  const double d2F_dgaa2 = _t229*na + _t231*na;
  const double d3F_dna3 = 0.3e1*_t106 + 0.3e1*_t183 + _t232*_t35 + _t233*_t234 + na*(-_t233*_t240 - _t235*_t237 - _t238*_t35 + _t245 + 0.2e1*_t247 + _t249 + _t391);
  const double d3F_dna2_dgaa = 0.2e1*_t184 + 0.2e1*_t209 + na*(_t394 + _t396 + _t398 + _t399 + _t438);
  const double d3F_dna_dgaa2 = _t229 + _t231 + na*(_t208*_t443 + _t440 + _t442 + _t475);
  const double d3F_dgaa3 = _t486*na + _t488*na + _t489*na + _t492*na;
  const double d4F_dna4 = -_t233*_t493 - 0.1e1 / 0.9e1*_t235*_t236 + 0.4e1*_t245 + 0.8e1*_t247 + 0.4e1*_t249 - 0.56e2 / 0.27e2*_t35*_t46 + 0.4e1*_t391 + na*(-_t105*_t390 + _t233*_t499 + _t235*_t495 + _t244*((0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t25*_t36*_t41*_t68*_t78 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t29*_t36*_t41*_t66 - 0.2e1*_t111 - 0.2e1*_t156 - 0.2e1*_t164 - 0.2e1*_t181 - _t505*_t66) + 0.3e1*_t246*_t390 + 0.2e1*_t248*_t506 + 0.3e1*_t248*_t507 + _t35*_t498 + _t497/(M_PI * M_CBRTPI) + 0.3e1*_t500*_t504 + _t503*((0.1e1 / 0.2e1)*_hc1[5]*_t1*_t14*_t25*_t29*_t36*_t41 - 0.3e1*_t67 - 0.3e1*_t80) + _t94*(0.12e2*_t110*_t262 + _t112*_t510 + _t114*_t510 - 0.2e1*_t155*_t512 - _t158*_t179*_t522 - _t158*_t514*_t78 + 0.8e1*_t179*_t266*_t66 + _t179*_t516*_t69 + _t180*((0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t138*_t145*_t147*_t236*_t346*_t66 + (0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t138*_t25*_t346*_t494*_t61*_t62 + (0.1e1 / 0.18e2)*_hc0[1]*_hc0[2]*_hc1[5]*_t1*_t138*_t211*_t25*_t268*_t61*_t62 + (0.1e1 / 0.54e2)*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t138*_t211*_t25*_t268*_t61*_t62 + (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t315*_t36*_t58*_t61*_t62*_t70 + (0.56e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t46*_t58*_t61*_t62*_t66*_t70 + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[5]*_t167*_t239*_t58*_t61*_t62*_t66*_t98 + 0.2e1*_hc0[1]*_t1*_t109*_t36*_t58*_t61*_t62*_t66*_t70 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t25*_t254*_t36*_t58*_t61*_t62*_t70 - 0.1e1 / 0.27e2*_hc0[1]*_t149*_t342*_t589 - 0.4e1 / 0.3e1*_hc0[1]*_t358*_t587 + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[0]*_t1*_t141*_t145*_t147*_t221*_t25*_t268*_t289 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t167*_t239*_t58*_t61*_t62*_t66*_t98 + (0.1e1 / 0.3e1)*_hc0[2]*_hc1[5]*_t236*_t336*_t58*_t61*_t62*_t66 - 0.1e1 / 0.6e1*_hc0[2]*_t142*_t590 - 0.1e1 / 0.36e2*_hc0[2]*_t350*_t560*_t588 + (0.1e1 / 0.9e1)*_hc0[3]*_hc1[0]*_t236*_t336*_t58*_t61*_t62*_t66 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t138*_t211*_t25*_t268*_t548*_t61*_t62 + (0.1e1 / 0.6e1)*_hc1[0]*_t1*_t25*_t268*_t302*_t303*_t483*_t553*_t554 + (0.1e1 / 0.216e3)*_hc1[0]*_t1*_t25*_t268*_t483*_t553*_t554*_t61*_t62 + (0.1e1 / 0.6e1)*_hc1[0]*_t100*_t138*_t141*_t155*_t173*_t61*_t62*_t98 + (0.8e1 / 0.9e1)*_hc1[0]*_t138*_t141*_t145*_t147*_t173*_t239*_t66*_t98 + (0.40e2 / 0.81e2)*_hc1[0]*_t138*_t141*_t173*_t23*_t25*_t61*_t62*_t98 + (0.4e1 / 0.3e1)*_hc1[0]*_t145*_t147*_t25*_t289*_t290*_t351*_t494 + (0.2e1 / 0.3e1)*_hc1[0]*_t236*_t289*_t290*_t302*_t303*_t351*_t66 + (0.1e1 / 0.9e1)*_hc1[0]*_t236*_t289*_t290*_t351*_t61*_t62*_t66 - _hc1[0]*_t330*_t483*_t567*_t591 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t18*_t315*_t36*_t41 + (0.1e1 / 0.9e1)*_hc1[5]*_t1*_t145*_t147*_t221*_t25*_t268*_t289*_t290 + (0.2e1 / 0.3e1)*_hc1[5]*_t138*_t141*_t145*_t147*_t236*_t346*_t66 + (0.4e1 / 0.9e1)*_hc1[5]*_t138*_t141*_t25*_t346*_t494*_t61*_t62 - 0.1e1 / 0.9e1*_hc1[5]*_t290*_t590 + (0.1e1 / 0.6e1)*_t100*_t109*_t138*_t141*_t173*_t25*_t61*_t62*_t98 - 0.1e1 / 0.54e2*_t12*_t126*_t342*_t496 - _t12*_t497*_t74 - 0.1e1 / 0.3e1*_t141*_t175*_t25*_t572 - 0.1e1 / 0.36e2*_t149*_t25*_t548*_t589 - 0.1e1 / 0.3e1*_t155*_t177 - _t155*_t584 - _t161*_t498 - _t172*_t499 - _t193*_t510 - _t197*_t386*_t580 - 0.28e2 / 0.81e2*_t23*_t356 - 0.80e2 / 0.81e2*_t23*_t372 - 0.2e1 / 0.3e1*_t236*_t363*_t66 - 0.7e1 / 0.108e3*_t25*_t483*_t565*_t591 - 0.1e1 / 0.54e2*_t25*_t551*_t588*_t62 - _t27*_t509 - _t295*_t330*_t541*_t589 - _t310*_t350*_t583 - _t311*_t350*_t580*_t71 - _t344*_t495 - _t348*_t592 - _t349*_t592 - _t355*_t495 - 0.8e1 / 0.9e1*_t360*_t586 - 0.4e1 / 0.3e1*_t367*_t494 - _t382*_t493 - _t384*_t511 - _t386*_t582 - _t574*_t76 - 0.4e1 / 0.9e1*_t576*_t587*_t62) + _t257*_t511 - 0.2e1 / 0.3e1*_t259*_t29*_t315 + _t263*_t511 + _t266*_t516*_t78 + _t30*_t574 + _t315*_t505 - _t321*_t323*_t515 + _t324*(_hc0[1]*_hc1[0]*_t1*_t36*_t58*_t61*_t62*_t66*_t70 + (0.1e1 / 0.12e2)*_hc1[0]*_t100*_t138*_t141*_t173*_t25*_t61*_t62*_t98 + _hc1[5]*_t1*_t14*_t18*_t36*_t41*_t66 - _t161*_t232 - 0.3e1*_t165 - _t170*_t525 - _t172*_t234 - _t177*_t525 - 0.3e1*_t178) - 0.4e1 / 0.3e1*_t325*_t514 + _t326*_t511 + 0.4e1*_t327*_t389 - _t333*_t515*_t523 + 0.2e1*_t333*_t526 + _t334*(_hc0[2]*_t357*_t576*_t62 + _hc0[3]*_t331*_t338 + (0.1e1 / 0.6e1)*_t142*_t175*_t380*_t62 + (0.28e2 / 0.27e2)*_t161*_t46 + _t172*_t371 - _t193*_t511 + (0.1e1 / 0.3e1)*_t236*_t367 + (0.1e1 / 0.18e2)*_t337*_t578 - _t348*_t577 - _t349*_t577 + _t356*_t371 + _t359*_t579 + _t360*_t579 - _t363*_t579 - _t370*_t371 + _t372*_t493 + _t374 - 0.2e1*_t375 - _t376*_t582 - _t377*_t580 - 0.1e1 / 0.3e1*_t383 + _t385 + _t387 - 0.2e1*_t388 - _t584*_t66) - _t389*_t515*_t575 + 0.3e1*_t389*_t585 + _t40*_t509 + _t517*_t519 + _t517*_t524 + _t518*_t521*(_t27*_t515 + (0.2e1 / 0.3e1)*_t320 - 0.4e1*_t77) + _t519*_t527 + _t524*_t527));
  const double d4F_dna3_dgaa = 0.3e1*_t394 + 0.3e1*_t396 + 0.3e1*_t398 + 0.3e1*_t399 + 0.3e1*_t438 + na*(-_t105*_t437 + _t230*_t390 + _t244*((0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t29*_t36*_t41*_t84 + 0.4e1*_t159*_t18*_t25*_t58*_t78*_t84*_t85*_t86 + 0.2e1*_t18*_t58*_t66*_t68*_t84*_t85*_t86 - 0.2e1*_t192 - 0.2e1*_t201 - 0.2e1*_t203 - _t405*_t90) + 0.2e1*_t246*_t437 + _t248*_t395 + _t248*_t441 + _t397*_t506 + _t500*_t594 + _t503*_t593 + _t504*_t596 + _t507*_t597 + _t94*(0.3e1*_t157*_t420 - _t159*_t600*_t603 - _t162*_t204*_t321*_t470*_t520*_t88 - _t179*_t260*_t89 + _t179*_t616 + _t179*_t619 - _t179*_t622 + _t180*(_hc0[3]*_t343*_t623 + _t127*_t168*_t240*_t84 + _t149*_t298*_t347*_t626 - _t170*_t628 + _t174*_t176*_t371*_t84 - _t177*_t628 - _t18*_t598 - _t18*_t599 - _t191*_t198*_t232 - _t191*_t234*_t379 + _t234*_t381*_t629 + _t236*_t336*_t341*_t84 + _t238*_t424 - _t240*_t381*_t624 + _t240*_t432 + _t295*_t349*_t626 + _t305*_t353*_t627 - _t339*_t349*_t624 - _t340*_t347*_t624*_t625 - _t363*_t627 + (0.1e1 / 0.2e1)*_t373*_t63*_t84 + _t420*_t614 + _t420*_t615 + _t578*_t623 - _t613*_t76) + _t191*_t267*_t78 + _t191*_t328*_t69 - _t191*_t512 + 0.2e1*_t193*_t421*_t604 - 0.9e1*_t193*_t428 - 0.6e1*_t193*_t436 + _t202*_t389 - _t204*_t333*_t429*_t620 + _t204*_t524 - _t204*_t606 - 0.6e1*_t206*_t384 - _t207*_t389*_t435 - _t254*_t401 + _t256*_t407 - _t260*_t29*_t420 - _t260*_t425*_t523 - _t260*_t434*_t575 + 0.3e1*_t261*_t400 + _t264*_t422 + 0.3e1*_t265*_t608 + _t267*_t601 + _t29*_t598 + _t29*_t599 + _t30*_t613 - _t315*_t453 + _t324*(-0.3e1*_t199 + _t614*_t84 + _t615*_t84) + _t325*_t618 + 0.3e1*_t327*_t434 + _t334*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t191*_t36*_t58*_t61*_t62*_t70 - _hc0[2]*_t332*_t84 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t138*_t141*_t173*_t61*_t62*_t84*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t18*_t191*_t36*_t41 - _t170*_t617 - _t177*_t617 - _t329*_t424 - 0.2e1*_t430 - 0.2e1*_t433) + (0.1e1 / 0.2e1)*_t384*_t605 - 0.3e1*_t403*_t600 + _t406*_t519 + _t406*_t524 - _t406*_t606 + _t425*_t526 + _t427*_t518 + (0.3e1 / 0.2e1)*_t427*_t607 + 0.2e1*_t434*_t585 - _t522*_t601));
  const double d4F_dna2_dgaa2 = 0.4e1*_t208*_t230 + 0.2e1*_t440 + 0.2e1*_t442 + 0.2e1*_t475 + na*(-_t105*_t474 + _t182*_t487 + _t244*_t630 + _t246*_t474 + _t395*_t597 + _t437*_t443 + _t441*_t597 + _t490*_t504 + _t594*_t596 + _t595*_t631 + _t94*(-_hc1[5]*_t216*_t316*_t471*_t547*_t86 - _t109*_t222*_t448*_t82 + _t11*_t210*_t632 - _t113*_t459*_t575 - _t139*_t155*_t452 - _t139*_t323*_t643 - _t139*_t325*_t468 + _t155*_t227 + _t158*_t459*_t69 + _t179*_t460 - _t179*_t464 + (0.2e1 / 0.3e1)*_t18*_t191*_t605 + _t180*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t36*_t449*_t58*_t61*_t62*_t70 - _hc0[2]*_t137*_t413*_t456 + (0.1e1 / 0.3e1)*_hc1[5]*_t1*_t14*_t18*_t36*_t41*_t449 - _hc1[5]*_t137*_t148*_t411*_t62*_t625 - 0.1e1 / 0.1728e4*_t122*_t642 + (0.1e1 / 0.4608e4)*_t129*_t130*_t141*_t147*_t289*_t478*_t62*_t86 - _t145*_t289*_t302*_t417*_t478*_t86 - _t281*_t632 - _t634*_t76) - 0.8e1*_t191*_t204*_t463 + 0.4e1*_t191*_t422 - 0.8e1*_t193*_t469 - _t200*_t515*_t89 + (0.4e1 / 0.3e1)*_t200*_t616 + _t200*_t619 - _t200*_t622 + _t204*_t618 + _t214*_t513*_t635 - 0.2e1 / 0.3e1*_t215*_t316*_t451*_t633 - _t216*_t217*_t600 + _t216*_t25*_t450*_t570 - 0.1e1 / 0.96e2*_t265*_t639 + _t265*_t640*_t641 + _t30*_t634 + _t325*_t473*_t641 + _t334*(_t455*_t573 - 0.2e1*_t458 + _t573*_t642) - _t402*_t449 + _t406*_t618 - _t420*_t454 + _t423*_t449 - _t425*_t603*_t620 - _t434*_t435*_t470 + _t434*_t461 - _t445*_t573*_t60*_t78 + (0.1e1 / 0.576e3)*_t447*_t450*_t465*_t637 + _t447*_t573*_t633*_t68*_t86 + _t459*_t585 + _t472*_t521*_t640 - _t473*_t621*_t635 + (0.4e1 / 0.3e1)*_t604*_t635*_t636));
  const double d4F_dna_dgaa3 = _t486 + _t488 + _t489 + _t492 + na*(_t105*_t484 + _t243*_t644 + 0.3e1*_t395*_t439 + _t441*_t645 + _t474*_t647 + _t490*_t631 + _t594*_t646 + _t94*(0.3e1*_hc1[0]*_t14*_t15*_t459*_t68*_t84 + _hc1[5]*_t1*_t147*_t220*_t25*_t288*_t289*_t322*_t36*_t476 + (0.1e1 / 0.384e3)*_hc1[5]*_t138*_t447*_t50*_t51*_t61*_t68*_t84*_t86 - _hc1[5]*_t316*_t450*_t476*_t547 + (0.1e1 / 0.64e2)*_t10*_t147*_t159*_t23*_t289*_t479*_t483*_t66*_t84 + (0.3e1 / 0.64e2)*_t10*_t147*_t23*_t25*_t289*_t322*_t479*_t483*_t78*_t84 + (0.1e1 / 0.128e3)*_t10*_t18*_t200*_t211*_t23*_t58*_t68*_t86 + 0.6e1*_t137*_t138*_t159*_t191*_t215*_t220*_t61 + 0.18e2*_t137*_t138*_t200*_t215*_t220*_t25*_t322*_t61 + 0.18e2*_t137*_t138*_t220*_t322*_t476*_t61*_t78 - _t200*_t463*_t640 - 0.1e1 / 0.32e2*_t204*_t639 - 0.1e1 / 0.384e3*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t225*_t25*_t361*_t637*_t84 - _t406*_t477*_t638 - _t435*_t459*_t602 - 0.3e1*_t449*_t453 - 0.24e2*_t476*_t478*_t480*_t520*_t79 - _t482*_t66 - _t629*_t643*_t68));
  const double d4F_dgaa4 = _t104*_t484*_t651 + _t242*_t646*_t652 + _t393*_t645*_t653 + _t485*_t647*na + 0.3e1*_t487*_t652 + _t490*_t501*_t593*_t651 + _t644*_t653 + _t94*na*(-0.3e1 / 0.32e2*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t10*_t215*_t23*_t322*_t650 + (0.3e1 / 0.32e2)*_t10*_t23*_t480*_t483*_t636 + (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t159*_t648*_t650 - _t480*_t552*_t648*_t68 - _t481*_t649 + pow(M_PI, 0.10e2)*_t520*_t649*_t650);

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

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2));
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t10 = (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t7 + 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t7 + 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = (_t10 * _t10 * _t10);
  const double _t12 = (0.1e1 / (_t6));
  const double _t13 = _t12*_t5;
  const double _t15 = gaa + 0.2e1*gab + gbb;
  double _hc0[15];
  f_pw(p, _t3, _t4*(na - nb), _hc0);
  double _hc1[15];
  mbeta(p, _t3, 0, _hc1);
  const double _t14 = _hc1[0]/xc_expm1(-_hc0[0]*_t13/_t11);
  const double _t16 = _t13*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t15/((_t10 * _t10)*(_t2 * _t2 * POW_1_3(_t2))) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t12*_t14*(_t15 * _t15)/((_t10 * _t10 * _t10 * _t10)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  const double zk = _hc0[0] + _t11*_t6*xc_log1p(_hc1[0]*_t16/(_t14*_t16 + 0.1e1))/_t5;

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t7*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t15*_t16;
  const double _t18 = _t7*(-_t11 + 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t13, _t17*_t19);
  const double _t21 = (_t20 * _t20);
  const double _t22 = _t10*_t3/_t21;
  const double _t23 = _t22*_t9;
  const double _t24 = (0.1e1 / 0.48e2)*_t23;
  const double _t25 = 0.1e1 - M_LN2;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = M_CBRT3;
  const double _t28 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t29 = (_t20 * _t20 * _t20);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (M_PI * M_PI);
  const double _t32 = _t26*_t31;
  const double _t33 = _t30*_t32;
  const double _t36 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t37 = (_t8 * _t8);
  const double _t40 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t41 = (0.1e1 / 0.768e3)*_t40;
  const double _t50 = (0.1e1 / (_t31));
  const double _t51 = _t25*_t29*_t50;
  const double _t53 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t57 = (0.2e1 / 0.3e1)*_t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t58 = _t19*_t57;
  const double _t59 = my_piecewise3(_t18, 0, -_t58);
  const double _t60 = _t14*_t57;
  const double _t61 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16/POW_1_3(na) - _t60);
  const double _t62 = pow(_t20, -0.5e1);
  const double _t64 = _t6/(_t1 * _t1);
  const double _t66 = (0.3e1 / 0.2e1)*_t59 + (0.3e1 / 0.2e1)*_t61;
  const double _t81 = my_piecewise3(_t12, 0, -_t60);
  const double _t82 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t15*_t16/POW_1_3(nb) - _t58);
  const double _t84 = (0.3e1 / 0.2e1)*_t81 + (0.3e1 / 0.2e1)*_t82;
  double _hc0[15];
  f_pw(p, _t5, _t6*_t7, _hc0);
  double _hc1[15];
  mbeta(p, _t5, 0, _hc1);
  const double _t34 = xc_expm1(-_hc0[0]*_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t38 = _t35*_t36*_t37;
  const double _t39 = _hc1[0]*_t26*_t27*_t28*_t38;
  const double _t42 = _t24*_t8 + _t39*_t41;
  const double _t43 = _hc1[0]*_t32;
  const double _t44 = _t35*_t42;
  const double _t45 = _t43*_t44 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t43*_t46;
  const double _t48 = _t42*_t47;
  const double _t49 = xc_log1p(_t48);
  const double _t52 = _hc0[0] + _t49*_t51;
  const double _t54 = _hc1[5]*_t26;
  const double _t55 = (M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t53*_t54;
  const double _t56 = -_t42*_t46*_t55;
  const double _t63 = -_hc0[5]*_t4*_t53;
  const double _t65 = _hc0[1]*(-_t64 + _t7) + _t63;
  const double _t67 = _hc0[0]*_t32*_t36;
  const double _t68 = -_t33*_t65 + _t66*_t67;
  const double _t69 = (_t34 + 0.1e1)/(_t34 * _t34);
  const double _t70 = _hc1[0]*_t26*_t27*_t28*_t36*_t37*_t41*_t69;
  const double _t71 = (0.1e1 / 0.4608e4)*POW_1_3(0.18e2)*(M_PI * M_PI * M_CBRTPI)*_t38*_t54/pow(_t1, 0.6e1) + (0.7e1 / 0.144e3)*_t22*_t8/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.7e1 / 0.1152e4)*_t39/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t72 = (0.1e1 / 0.768e3)*_hc1[0]*_t26*_t27*_t28*_t35*_t37*_t40*_t62*(-0.2e1*_t59 - 0.2e1*_t61) + (0.1e1 / 0.48e2)*_t10*_t3*_t30*_t8*_t9*(-_t59 - _t61) - _t68*_t70 - _t71;
  const double _t73 = _t44*_t55;
  const double _t74 = _t42*_t43;
  const double _t75 = _t69*_t74;
  const double _t76 = _t35*_t43;
  const double _t77 = (0.1e1 / (_t45 * _t45));
  const double _t78 = _t74*_t77;
  const double _t79 = _t51/(_t48 + 0.1e1);
  const double _t80 = _t21*_t25*_t49*_t50;
  const double _t83 = _hc0[1]*(-_t64 - _t7) + _t63;
  const double _t85 = -_t33*_t83 + _t67*_t84;
  const double _t86 = (0.1e1 / 0.768e3)*_hc1[0]*_t26*_t27*_t28*_t35*_t37*_t40*_t62*(-0.2e1*_t81 - 0.2e1*_t82) + (0.1e1 / 0.48e2)*_t10*_t3*_t30*_t8*_t9*(-_t81 - _t82) - _t70*_t85 - _t71;
  const double _t87 = _hc1[0]*_t26*_t27*_t28*_t35*_t36*_t41;
  const double _t88 = _t24 + _t87*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb);
  const double _t89 = (M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t44*_t77/(_t25 * _t25);
  const double _t90 = _t1*_t79;
  const double _t91 = _t90*(_hc1[0]*_t26*_t31*_t46*_t88 - _t88*_t89);
  const double _t92 = (0.1e1 / 0.24e2)*_t23 + _t87*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb);

  const double zk = _t52;
  const double dF_dna = _t1*(_t65 + _t66*_t80 + _t79*(_t47*_t72 + _t56 + _t78*(_t68*_t75 - _t72*_t76 + _t73))) + _t52;
  const double dF_dnb = _t1*(_t79*(_t47*_t86 + _t56 + _t78*(_t73 + _t75*_t85 - _t76*_t86)) + _t80*_t84 + _t83) + _t52;
  const double dF_dgaa = _t91;
  const double dF_dgab = _t90*(_hc1[0]*_t26*_t31*_t46*_t92 - _t89*_t92);
  const double dF_dgbb = _t91;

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t7*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t7*(-_t10 + 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = (_t19 * _t19);
  const double _t21 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = _t21*_t3;
  const double _t23 = _t22/_t20;
  const double _t24 = _t23*_t9;
  const double _t25 = (0.1e1 / 0.48e2)*_t24;
  const double _t26 = (_t8 * _t8);
  const double _t27 = (_t19 * _t19 * _t19);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t29*_t31;
  const double _t33 = _t28*_t32;
  const double _t36 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t39 = M_CBRT3;
  const double _t40 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t41 = _t39*_t40;
  const double _t42 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t55 = _t30/_t29;
  const double _t56 = _t27*_t55;
  const double _t59 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t60 = (0.1e1 / 0.6e1)*_t59;
  const double _t62 = (0.1e1 / (_t1 * _t1));
  const double _t63 = _t6*_t62;
  const double _t64 = -_t63 + _t7;
  const double _t68 = _t2*_t60;
  const double _t69 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t74 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t76 = _t18*_t75;
  const double _t77 = my_piecewise3(_t17, 0, -_t76);
  const double _t78 = (0.1e1 / (POW_1_3(na)));
  const double _t79 = _t13*_t75;
  const double _t80 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t78 - _t79);
  const double _t81 = _t77 + _t80;
  const double _t82 = -_t81;
  const double _t83 = pow(_t19, -0.5e1);
  const double _t84 = -0.2e1*_t77 - 0.2e1*_t80;
  const double _t85 = (0.3e1 / 0.2e1)*_t77 + (0.3e1 / 0.2e1)*_t80;
  const double _t86 = -_t85;
  const double _t87 = _t32*_t36;
  const double _t93 = _t26*_t36;
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t98 = _t23*_t97;
  const double _t99 = (0.7e1 / 0.144e3)*_t98;
  const double _t100 = POW_1_3(0.18e2);
  const double _t101 = (M_PI * M_PI * M_CBRTPI);
  const double _t103 = pow(_t1, -0.6e1);
  const double _t104 = (0.1e1 / 0.4608e4)*_t103;
  const double _t106 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t107 = (0.7e1 / 0.1152e4)*_t106;
  const double _t125 = _t20*_t55;
  const double _t129 = -_t63 - _t7;
  const double _t132 = my_piecewise3(_t11, 0, -_t79);
  const double _t133 = (0.1e1 / (POW_1_3(nb)));
  const double _t134 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t133*_t14*_t15 - _t76);
  const double _t135 = _t132 + _t134;
  const double _t136 = -_t135;
  const double _t137 = -0.2e1*_t132 - 0.2e1*_t134;
  const double _t138 = (0.3e1 / 0.2e1)*_t132 + (0.3e1 / 0.2e1)*_t134;
  const double _t139 = -_t138;
  const double _t150 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t153 = (0.1e1 / (_t30 * _t30));
  const double _t162 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t168 = (0.1e1 / 0.3e1)*_t59;
  const double _t170 = (0.2e1 / 0.9e1)*_t9;
  const double _t171 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t184 = _t8*_t82;
  const double _t185 = _t22*_t28;
  const double _t186 = _t185*_t97;
  const double _t187 = _t184*_t186;
  const double _t188 = (0.10e2 / 0.9e1)*_t14*_t171;
  const double _t189 = _t18*_t188;
  const double _t190 = my_piecewise3(_t17, 0, _t189);
  const double _t191 = (0.2e1 / 0.9e1)*_t16;
  const double _t192 = _t74*_t78;
  const double _t193 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t171 - _t191/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t192);
  const double _t194 = (0.1e1 / 0.48e2)*_t8;
  const double _t195 = _t185*_t194*_t9;
  const double _t196 = _t22*_t36*_t9;
  const double _t197 = (0.1e1 / 0.48e2)*_t184*_t196;
  const double _t198 = _t83*_t84;
  const double _t208 = (0.3e1 / 0.2e1)*_t190 + (0.3e1 / 0.2e1)*_t193;
  const double _t211 = 0.2e1*_t62;
  const double _t212 = 0.2e1*_t6/(_t1 * _t1 * _t1);
  const double _t213 = _t4*_t60;
  const double _t246 = _t136*_t186*_t8;
  const double _t247 = _t13*_t188;
  const double _t248 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t192 + _t247);
  const double _t249 = _t133*_t74;
  const double _t250 = my_piecewise3(_t17, 0, _t189 - 0.4e1 / 0.9e1*_t249);
  const double _t252 = _t137*_t83;
  const double _t255 = (0.3e1 / 0.2e1)*_t248 + (0.3e1 / 0.2e1)*_t250;
  const double _t261 = -0.5e1 / 0.2e1*_t132 - 0.5e1 / 0.2e1*_t134;
  const double _t272 = my_piecewise3(_t11, 0, _t247);
  const double _t273 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t14*_t171*_t18 - _t191/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t249);
  const double _t275 = (0.3e1 / 0.2e1)*_t272 + (0.3e1 / 0.2e1)*_t273;
  const double _t309 = (0.1e1 / 0.384e3)*_t41;
  double _hc0[15];
  f_pw(p, _t5, _t6*_t7, _hc0);
  double _hc1[15];
  mbeta(p, _t5, 0, _hc1);
  const double _t34 = xc_expm1(-_hc0[0]*_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t37 = _t35*_t36;
  const double _t38 = _t26*_t37;
  const double _t43 = _hc1[0]*_t31*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = (0.1e1 / 0.768e3)*_t44;
  const double _t46 = _t38*_t45;
  const double _t47 = _t25*_t8 + _t46;
  const double _t48 = _hc1[0]*_t32;
  const double _t49 = _t35*_t47;
  const double _t50 = _t48*_t49 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t48*_t51;
  const double _t53 = _t47*_t52;
  const double _t54 = xc_log1p(_t53);
  const double _t57 = _hc0[0] + _t54*_t56;
  const double _t58 = _hc0[5]*_t4;
  const double _t61 = -_t58*_t60;
  const double _t65 = _hc0[1]*_t64;
  const double _t66 = _t61 + _t65;
  const double _t67 = _t47*_t51;
  const double _t70 = _hc1[5]*_t31;
  const double _t71 = _t69*_t70;
  const double _t72 = _t68*_t71;
  const double _t73 = -_t67*_t72;
  const double _t88 = _hc0[0]*_t87;
  const double _t89 = -_t33*_t66 - _t86*_t88;
  const double _t90 = (0.1e1 / (_t34 * _t34));
  const double _t91 = _t34 + 0.1e1;
  const double _t92 = _t90*_t91;
  const double _t94 = _t92*_t93;
  const double _t95 = _t45*_t94;
  const double _t96 = _t89*_t95;
  const double _t102 = _t100*_t101*_t38*_t70;
  const double _t105 = _t38*_t39*_t43;
  const double _t108 = _t102*_t104 + _t105*_t107 + _t8*_t99;
  const double _t109 = (0.1e1 / 0.768e3)*_hc1[0]*_t26*_t31*_t35*_t39*_t40*_t42*_t83*_t84 - _t108 + (0.1e1 / 0.48e2)*_t21*_t28*_t3*_t8*_t82*_t9 - _t96;
  const double _t110 = _t49*_t72;
  const double _t111 = _t47*_t48;
  const double _t112 = _t111*_t89;
  const double _t113 = _t112*_t92;
  const double _t114 = _t35*_t48;
  const double _t115 = _t109*_t114;
  const double _t116 = _t110 + _t113 - _t115;
  const double _t117 = (0.1e1 / (_t50 * _t50));
  const double _t118 = _t117*_t48;
  const double _t119 = _t118*_t47;
  const double _t120 = _t109*_t52 + _t116*_t119 + _t73;
  const double _t121 = _t53 + 0.1e1;
  const double _t122 = (0.1e1 / (_t121));
  const double _t123 = _t122*_t56;
  const double _t124 = _t120*_t123;
  const double _t126 = _t125*_t54;
  const double _t127 = _t126*_t85;
  const double _t128 = _t124 + _t127;
  const double _t130 = _hc0[1]*_t129;
  const double _t131 = _t130 + _t61;
  const double _t140 = -_t131*_t33 - _t139*_t88;
  const double _t141 = (0.1e1 / 0.768e3)*_hc1[0]*_t137*_t26*_t31*_t35*_t39*_t40*_t42*_t83 - _t108 + (0.1e1 / 0.48e2)*_t136*_t21*_t28*_t3*_t8*_t9 - _t140*_t95;
  const double _t142 = _t111*_t92;
  const double _t143 = _t140*_t142;
  const double _t144 = _t114*_t141;
  const double _t145 = _t110 + _t143 - _t144;
  const double _t146 = _t119*_t145 + _t141*_t52 + _t73;
  const double _t147 = _t123*_t146;
  const double _t148 = _t126*_t138;
  const double _t149 = _t147 + _t148;
  const double _t151 = _t37*_t45;
  const double _t152 = _t150*_t151 + _t25;
  const double _t154 = ((_hc1[0]) * (_hc1[0]))*_t153;
  const double _t155 = (M_PI * M_PI * M_PI * M_PI)*_t154;
  const double _t156 = _t117*_t49;
  const double _t157 = _t152*_t156;
  const double _t158 = -_hc1[0]*_t152*_t29*_t31*_t51 + _t155*_t157;
  const double _t159 = -_t158;
  const double _t160 = _t123*_t159;
  const double _t161 = _t1*_t160;
  const double _t163 = _t151*_t162 + (0.1e1 / 0.24e2)*_t24;
  const double _t164 = _t155*_t163;
  const double _t165 = -_hc1[0]*_t163*_t29*_t31*_t51 + _t156*_t164;
  const double _t166 = -_t165;
  const double _t167 = _t123*_t166;
  const double _t169 = -_t168*_t58;
  const double _t172 = _hc1[5]*_t170*_t4 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[9]*_t171/(M_CBRTPI * M_CBRTPI);
  const double _t173 = _t172*_t32;
  const double _t174 = _t173*_t67;
  const double _t175 = _t168*_t2*_t71;
  const double _t176 = _t109*_t51;
  const double _t177 = _t117*_t47;
  const double _t178 = _t116*_t177;
  const double _t179 = _t116*_t118;
  const double _t180 = _t175*_t49;
  const double _t181 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t182 = _t111*_t181;
  const double _t183 = _t116*_t182;
  const double _t199 = _t26*_t35;
  const double _t200 = _t198*_t199;
  const double _t201 = _t39*_t43;
  const double _t202 = (0.7e1 / 0.576e3)*_t106*_t201;
  const double _t203 = _t100*_t101*_t70;
  const double _t204 = (0.1e1 / 0.2304e4)*_t103*_t203;
  const double _t205 = _t199*_t45;
  const double _t206 = _t205*_t83;
  const double _t207 = (_t89 * _t89);
  const double _t209 = _t66*_t87;
  const double _t210 = _t170*_t58;
  const double _t214 = -_hc0[9]*_t213;
  const double _t215 = -_hc0[6]*_t213;
  const double _t216 = _hc0[1]*(-_t211 + _t212) + _t210 - _t213*(_hc0[6]*_t64 + _t214) + _t64*(_hc0[2]*_t64 + _t215);
  const double _t217 = _hc0[0]*_t32;
  const double _t218 = _t217*_t86;
  const double _t219 = -_t198*_t218 + _t208*_t88 - 0.2e1*_t209*_t86 - _t216*_t33;
  const double _t220 = (_t91 * _t91)/(_t34 * _t34 * _t34);
  const double _t221 = (0.1e1 / 0.384e3)*_t44;
  const double _t222 = _t220*_t221*_t93;
  const double _t223 = _t205/pow(_t19, 0.6e1);
  const double _t224 = _t223*_t84;
  const double _t225 = _t89*_t94;
  const double _t226 = _t89*_t92;
  const double _t227 = _t226*_t26;
  const double _t228 = (0.1e1 / 0.768e3)*_t172*_t31*_t38*_t41*_t42 + (0.7e1 / 0.3456e4)*_t102/pow(_t1, 0.7e1) + (0.35e2 / 0.216e3)*_t23*_t8/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.119e3 / 0.3456e4)*_t105/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t229 = -0.7e1 / 0.72e2*_t187 + _t195*(-_t190 - _t193) + _t197*_t86 - _t198*_t221*_t227 - _t200*_t202 - _t200*_t204 + _t202*_t225 + _t204*_t225 + _t206*(-0.2e1*_t190 - 0.2e1*_t193) + _t207*_t222 - _t207*_t95 - _t219*_t95 + _t224*(-0.5e1 / 0.2e1*_t77 - 0.5e1 / 0.2e1*_t80) + _t228;
  const double _t230 = _t173*_t49;
  const double _t231 = _t24*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t46;
  const double _t232 = 0.2e1*_t220;
  const double _t233 = _t231*_t232*_t48;
  const double _t234 = _t47*_t92;
  const double _t235 = _t234*_t89;
  const double _t236 = _t56/(_t121 * _t121);
  const double _t237 = _t120*_t236;
  const double _t238 = _t19*_t54*_t55;
  const double _t239 = _t238*_t85;
  const double _t240 = _t122*_t125;
  const double _t241 = _t240*_t85;
  const double _t242 = _t141*_t72;
  const double _t243 = _t145*_t177;
  const double _t244 = _t118*_t145;
  const double _t245 = 0.2e1*_t143 - 0.2e1*_t144 + _t180;
  const double _t251 = _t107*_t201;
  const double _t253 = _t199*_t252;
  const double _t254 = _t104*_t203;
  const double _t256 = _t131*_t87;
  const double _t257 = _hc0[2]*_t129 + _t215;
  const double _t258 = _t210 - _t213*(_hc0[6]*_t129 + _t214);
  const double _t259 = _hc0[1]*_t212 + _t257*_t64 + _t258;
  const double _t260 = -_t139*_t209 - _t218*_t252 + _t255*_t88 - _t256*_t86 - _t259*_t33;
  const double _t262 = _t140*_t94;
  const double _t263 = _t140*_t92;
  const double _t264 = _t26*_t263;
  const double _t265 = _t139*_t197 + _t140*_t222*_t89 - _t140*_t96 - 0.7e1 / 0.144e3*_t187 + _t195*(-_t248 - _t250) - _t198*_t264*_t45 - _t200*_t251 - _t200*_t254 + _t206*(-0.2e1*_t248 - 0.2e1*_t250) + _t224*_t261 + _t225*_t251 + _t225*_t254 - _t227*_t252*_t45 + _t228 - 0.7e1 / 0.144e3*_t246 - _t251*_t253 + _t251*_t262 - _t253*_t254 + _t254*_t262 - _t260*_t95;
  const double _t266 = _t140*_t234;
  const double _t267 = _t48*_t92;
  const double _t268 = _t140*_t267;
  const double _t269 = _t267*_t89;
  const double _t270 = _t138*_t240;
  const double _t271 = -_t146;
  const double _t274 = (_t140 * _t140);
  const double _t276 = _hc0[1]*(_t211 + _t212) + _t129*_t257 + _t258;
  const double _t277 = -_t139*_t217*_t252 - 0.2e1*_t139*_t256 + _t275*_t88 - _t276*_t33;
  const double _t278 = _t136*_t139*_t194*_t196 + _t137*_t223*_t261 + _t195*(-_t272 - _t273) - _t202*_t253 + _t202*_t262 - _t204*_t253 + _t204*_t262 + _t206*(-0.2e1*_t272 - 0.2e1*_t273) - _t221*_t252*_t264 + _t222*_t274 + _t228 - 0.7e1 / 0.72e2*_t246 - _t274*_t95 - _t277*_t95;
  const double _t279 = _t146*_t236;
  const double _t280 = _t36*_t45;
  const double _t281 = _t226*_t280;
  const double _t282 = _t150*_t37;
  const double _t283 = _t251*_t282 + _t254*_t282 + _t99;
  const double _t284 = (0.1e1 / 0.768e3)*_hc1[0]*_t150*_t31*_t35*_t39*_t40*_t42*_t83*_t84 - _t150*_t281 + (0.1e1 / 0.48e2)*_t21*_t28*_t3*_t82*_t9 - _t283;
  const double _t285 = _t152*_t72;
  const double _t286 = _t285*_t35;
  const double _t287 = _t152*_t155;
  const double _t288 = _t117*_t35;
  const double _t289 = _t109*_t288;
  const double _t290 = _t181*_t49;
  const double _t291 = _t116*_t290;
  const double _t292 = 0.2e1*_t287;
  const double _t293 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_hc1[5]*_t153*_t68;
  const double _t294 = _t157*_t293 - _t285*_t51;
  const double _t295 = _t1*(_t123*(_t119*(-_t114*_t284 + _t152*_t269 + _t286) + _t152*_t179 + _t284*_t52 - _t287*_t289 - _t291*_t292 + _t294) + _t158*_t237 + _t159*_t241) + _t160;
  const double _t296 = _t162*_t37;
  const double _t297 = _t251*_t296 + _t254*_t296 + (0.7e1 / 0.72e2)*_t98;
  const double _t298 = (0.1e1 / 0.768e3)*_hc1[0]*_t162*_t31*_t35*_t39*_t40*_t42*_t83*_t84 - _t162*_t281 + (0.1e1 / 0.24e2)*_t21*_t28*_t3*_t82*_t9 - _t297;
  const double _t299 = _t163*_t72;
  const double _t300 = _t299*_t35;
  const double _t301 = 0.2e1*_t164;
  const double _t302 = _t156*_t163*_t293 - _t299*_t51;
  const double _t303 = _t263*_t280;
  const double _t304 = (0.1e1 / 0.768e3)*_hc1[0]*_t137*_t150*_t31*_t35*_t39*_t40*_t42*_t83 + (0.1e1 / 0.48e2)*_t136*_t21*_t28*_t3*_t9 - _t150*_t303 - _t283;
  const double _t305 = _t141*_t288;
  const double _t306 = _t145*_t290;
  const double _t307 = _t1*(_t123*(_t119*(-_t114*_t304 + _t152*_t268 + _t286) + _t152*_t244 - _t287*_t305 - _t292*_t306 + _t294 + _t304*_t52) + _t158*_t279 + _t159*_t270) + _t160;
  const double _t308 = (0.1e1 / 0.768e3)*_hc1[0]*_t137*_t162*_t31*_t35*_t39*_t40*_t42*_t83 + (0.1e1 / 0.24e2)*_t136*_t21*_t28*_t3*_t9 - _t162*_t303 - _t297;
  const double _t310 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t154*_t37*_t51;
  const double _t311 = 0.2e1*(_t152 * _t152);
  const double _t312 = _t155*_t288;
  const double _t313 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t47*_t90/(_t30 * _t30 * _t30);
  const double _t314 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t117*_t313*_t36;
  const double _t315 = pow(M_PI, 0.6e1)*_t181*_t313;
  const double _t316 = _t1*_t123;
  const double _t317 = _t1*_t236;
  const double _t318 = _t159*_t317;
  const double _t319 = _t158*_t318 + _t316*(_t309*_t310 - _t309*_t314 - _t311*_t312 + _t311*_t315);
  const double _t320 = _t310*_t41;
  const double _t321 = _t314*_t41;
  const double _t322 = _t316*(0.2e1*_t152*_t163*_t315 - _t152*_t288*_t301 + (0.1e1 / 0.192e3)*_t320 - 0.1e1 / 0.192e3*_t321);
  const double _t323 = 0.2e1*(_t163 * _t163);
  const double _t324 = _t166*_t317;

  const double zk = _t57;
  const double dF_dna = _t1*(_t128 + _t66) + _t57;
  const double dF_dnb = _t1*(_t131 + _t149) + _t57;
  const double dF_dgaa = _t161;
  const double dF_dgab = _t1*_t167;
  const double dF_dgbb = _t161;
  const double d2F_dna2 = _t1*(-_t120*_t237 + 0.2e1*_t120*_t241 + _t123*(0.2e1*_t109*_t179 + _t119*(0.2e1*_hc1[0]*_t109*_t29*_t31*_t89*_t90*_t91 + _hc1[0]*_t207*_t231*_t29*_t31*_t90*_t91 + _hc1[0]*_t219*_t29*_t31*_t47*_t90*_t91 + (0.1e1 / 0.3e1)*_hc1[5]*_t109*_t2*_t31*_t35*_t59*_t69 - _t114*_t229 - _t175*_t235 - _t207*_t233 - _t230) + _t174 - _t175*_t176 - _t175*_t178 + _t183*(0.2e1*_t113 - 0.2e1*_t115 + _t180) + _t229*_t52) + _t126*_t208 + _t216 + _t239*_t81) + 0.2e1*_t124 + 0.2e1*_t127 + _t169 + 0.2e1*_t65;
  const double d2F_dna_dnb = _t1*(_t120*_t270 + _t123*(_t109*_t244 + _t119*(_t109*_t268 + _t109*_t35*_t72 - _t112*_t140*_t232 + _t113*_t140 - _t114*_t265 + _t141*_t269 + _t142*_t260 - _t230 - _t235*_t72 + _t242*_t35 - _t266*_t72) + _t141*_t179 + _t174 - _t176*_t72 - _t178*_t72 + _t183*_t245 - _t242*_t51 - _t243*_t72 + _t265*_t52) + _t126*_t255 + _t135*_t239 + _t146*_t241 + _t237*_t271 + _t259) + _t128 + _t130 + _t149 + _t169 + _t65;
  const double d2F_dnb2 = _t1*(_t123*(_t119*(0.2e1*_hc1[0]*_t140*_t141*_t29*_t31*_t90*_t91 + _hc1[0]*_t231*_t274*_t29*_t31*_t90*_t91 + _hc1[0]*_t277*_t29*_t31*_t47*_t90*_t91 + (0.1e1 / 0.3e1)*_hc1[5]*_t141*_t2*_t31*_t35*_t59*_t69 - _t114*_t278 - _t175*_t266 - _t230 - _t233*_t274) - _t141*_t175*_t51 + 0.2e1*_t141*_t244 + _t145*_t182*_t245 + _t174 - _t175*_t243 + _t278*_t52) + _t126*_t275 + _t135*_t138*_t238 + 0.2e1*_t146*_t270 + _t271*_t279 + _t276) + 0.2e1*_t130 + 0.2e1*_t147 + 0.2e1*_t148 + _t169;
  const double d2F_dna_dgaa = _t295;
  const double d2F_dna_dgab = _t1*(_t123*(_t119*(-_t114*_t298 + _t163*_t269 + _t300) + _t163*_t179 - _t164*_t289 - _t291*_t301 + _t298*_t52 + _t302) + _t165*_t237 + _t166*_t241) + _t167;
  const double d2F_dna_dgbb = _t295;
  const double d2F_dnb_dgaa = _t307;
  const double d2F_dnb_dgab = _t1*(_t123*(_t119*(-_t114*_t308 + _t163*_t268 + _t300) + _t163*_t244 - _t164*_t305 - _t301*_t306 + _t302 + _t308*_t52) + _t165*_t279 + _t166*_t270) + _t167;
  const double d2F_dnb_dgbb = _t307;
  const double d2F_dgaa2 = _t319;
  const double d2F_dgaa_dgab = _t165*_t318 + _t322;
  const double d2F_dgaa_dgbb = _t319;
  const double d2F_dgab2 = _t165*_t324 + _t316*(-_t312*_t323 + _t315*_t323 + (0.1e1 / 0.96e2)*_t320 - 0.1e1 / 0.96e2*_t321);
  const double d2F_dgab_dgbb = _t158*_t324 + _t322;
  const double d2F_dgbb2 = _t319;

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
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t9*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t9*(-_t12 + 0.2e1*nb) <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t15*_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t14, _t18*_t20);
  const double _t22 = (_t21 * _t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t25 = _t24*_t3;
  const double _t26 = _t23*_t25;
  const double _t27 = _t11*_t26;
  const double _t28 = (0.1e1 / 0.48e2)*_t27;
  const double _t29 = (_t10 * _t10);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t33 = _t31*_t32;
  const double _t36 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = M_CBRT3;
  const double _t38 = (_t21 * _t21 * _t21);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (M_PI * M_PI);
  const double _t41 = _t31*_t40;
  const double _t42 = _t39*_t41;
  const double _t45 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t59 = _t30/_t40;
  const double _t60 = _t38*_t59;
  const double _t63 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t64 = (0.1e1 / 0.6e1)*_t63;
  const double _t66 = -_t9;
  const double _t67 = (0.1e1 / (_t1 * _t1));
  const double _t68 = _t67*_t8;
  const double _t69 = -_t66 - _t68;
  const double _t73 = _t2*_t64;
  const double _t74 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t79 = _t36*_t37;
  const double _t80 = (0.1e1 / 0.768e3)*_t79;
  const double _t82 = _t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t83 = (0.2e1 / 0.3e1)*_t82;
  const double _t84 = _t20*_t83;
  const double _t85 = my_piecewise3(_t19, 0, -_t84);
  const double _t86 = (0.1e1 / (POW_1_3(na)));
  const double _t87 = _t15*_t83;
  const double _t88 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t16*_t17*_t86 - _t87);
  const double _t89 = (0.3e1 / 0.2e1)*_t85 + (0.3e1 / 0.2e1)*_t88;
  const double _t90 = -_t89;
  const double _t91 = _t41*_t45;
  const double _t101 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t102 = _t101*_t26;
  const double _t103 = (0.7e1 / 0.144e3)*_t102;
  const double _t104 = POW_1_3(0.18e2);
  const double _t105 = pow(_t1, -0.6e1);
  const double _t106 = _t104*_t105;
  const double _t107 = (M_PI * M_PI * M_CBRTPI);
  const double _t112 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t118 = _t85 + _t88;
  const double _t119 = -_t118;
  const double _t120 = pow(_t21, -0.5e1);
  const double _t121 = -0.2e1*_t85 - 0.2e1*_t88;
  const double _t142 = _t22*_t59;
  const double _t146 = -_t68 - _t9;
  const double _t150 = my_piecewise3(_t13, 0, -_t87);
  const double _t151 = (0.1e1 / (POW_1_3(nb)));
  const double _t152 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t151*_t16*_t17 - _t84);
  const double _t153 = (0.3e1 / 0.2e1)*_t150 + (0.3e1 / 0.2e1)*_t152;
  const double _t154 = -_t153;
  const double _t160 = _t150 + _t152;
  const double _t161 = -_t160;
  const double _t162 = -0.2e1*_t150 - 0.2e1*_t152;
  const double _t176 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t180 = (M_PI * M_PI * M_PI * M_PI);
  const double _t182 = (0.1e1 / (_t30 * _t30));
  const double _t191 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t198 = (0.1e1 / 0.3e1)*_t63;
  const double _t200 = (0.2e1 / 0.9e1)*_t11;
  const double _t202 = 0.2e1*_t67;
  const double _t203 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t204 = 0.2e1*_t203;
  const double _t205 = _t204*_t8;
  const double _t206 = -_t202 + _t205;
  const double _t208 = _t5*_t64;
  const double _t216 = _t200*_t5;
  const double _t217 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t218 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t220 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t221 = (0.1e1 / 0.36e2)*_t220;
  const double _t237 = _t25*_t39;
  const double _t238 = _t101*_t237;
  const double _t239 = _t119*_t238;
  const double _t240 = (0.7e1 / 0.72e2)*_t239;
  const double _t241 = (0.10e2 / 0.9e1)*_t220;
  const double _t242 = _t16*_t20;
  const double _t243 = _t241*_t242;
  const double _t244 = my_piecewise3(_t19, 0, _t243);
  const double _t245 = (0.1e1 / (na * POW_1_3(na)));
  const double _t246 = (0.2e1 / 0.9e1)*_t18;
  const double _t247 = _t82*_t86;
  const double _t248 = my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t15*_t16*_t220 - _t245*_t246 - 0.8e1 / 0.9e1*_t247);
  const double _t249 = _t244 + _t248;
  const double _t250 = -_t249;
  const double _t251 = _t11*_t237;
  const double _t252 = _t250*_t251;
  const double _t253 = (0.1e1 / 0.48e2)*_t252;
  const double _t254 = (0.1e1 / 0.48e2)*_t10;
  const double _t255 = _t25*_t45;
  const double _t256 = _t11*_t255;
  const double _t257 = _t119*_t256;
  const double _t258 = _t257*_t90;
  const double _t264 = (0.1e1 / 0.2304e4)*_t106;
  const double _t266 = -0.2e1*_t244 - 0.2e1*_t248;
  const double _t272 = (0.3e1 / 0.2e1)*_t244 + (0.3e1 / 0.2e1)*_t248;
  const double _t273 = -_t272;
  const double _t278 = _t120*_t41;
  const double _t280 = _t121*_t90;
  const double _t288 = (0.1e1 / 0.384e3)*_t79;
  const double _t289 = _t288*_t45;
  const double _t293 = pow(_t21, -0.6e1);
  const double _t294 = -0.5e1 / 0.2e1*_t85 - 0.5e1 / 0.2e1*_t88;
  const double _t295 = _t293*_t294;
  const double _t296 = _t121*_t295;
  const double _t297 = _t264*_t45;
  const double _t304 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t305 = _t26*_t304;
  const double _t306 = (0.35e2 / 0.216e3)*_t305;
  const double _t309 = pow(_t1, -0.7e1);
  const double _t310 = (0.7e1 / 0.3456e4)*_t309;
  const double _t312 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t313 = (0.119e3 / 0.3456e4)*_t312;
  const double _t347 = _t161*_t238;
  const double _t348 = (0.7e1 / 0.144e3)*_t347;
  const double _t349 = (0.7e1 / 0.144e3)*_t239;
  const double _t350 = _t15*_t16;
  const double _t351 = _t241*_t350;
  const double _t352 = my_piecewise3(_t13, 0, -0.4e1 / 0.9e1*_t247 + _t351);
  const double _t353 = _t151*_t82;
  const double _t354 = my_piecewise3(_t19, 0, _t243 - 0.4e1 / 0.9e1*_t353);
  const double _t355 = _t352 + _t354;
  const double _t356 = -_t355;
  const double _t357 = _t251*_t356;
  const double _t358 = (0.1e1 / 0.48e2)*_t357;
  const double _t359 = _t154*_t257;
  const double _t363 = (0.1e1 / 0.4608e4)*_t106;
  const double _t365 = -0.2e1*_t352 - 0.2e1*_t354;
  const double _t366 = (0.3e1 / 0.2e1)*_t352 + (0.3e1 / 0.2e1)*_t354;
  const double _t367 = -_t366;
  const double _t369 = _t154*_t91;
  const double _t382 = -0.5e1 / 0.2e1*_t150 - 0.5e1 / 0.2e1*_t152;
  const double _t383 = _t293*_t382;
  const double _t414 = _t202 + _t205;
  const double _t422 = (0.7e1 / 0.72e2)*_t347;
  const double _t423 = my_piecewise3(_t13, 0, _t351);
  const double _t424 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t425 = my_piecewise3(_t19, 0, (0.10e2 / 0.9e1)*_t16*_t20*_t220 - _t246*_t424 - 0.8e1 / 0.9e1*_t353);
  const double _t426 = _t423 + _t425;
  const double _t427 = -_t426;
  const double _t428 = _t251*_t427;
  const double _t429 = (0.1e1 / 0.48e2)*_t428;
  const double _t430 = _t154*_t256;
  const double _t431 = _t161*_t430;
  const double _t432 = -0.2e1*_t423 - 0.2e1*_t425;
  const double _t434 = (0.3e1 / 0.2e1)*_t423 + (0.3e1 / 0.2e1)*_t425;
  const double _t435 = -_t434;
  const double _t437 = 0.2e1*_t369;
  const double _t481 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t537 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t539 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t544 = pow(M_PI, 0.6e1);
  const double _t556 = _t45*_t79;
  const double _t571 = _t6*_t63;
  const double _t572 = (0.14e2 / 0.27e2)*_t101;
  const double _t573 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t603 = _t10*_t238;
  const double _t604 = _t250*_t603;
  const double _t605 = (0.80e2 / 0.27e2)*_t573;
  const double _t606 = _t242*_t605;
  const double _t607 = -_t606;
  const double _t608 = my_piecewise3(_t19, 0, _t607);
  const double _t609 = (0.8e1 / 0.27e2)*_t18;
  const double _t610 = _t245*_t82;
  const double _t611 = _t16*_t220;
  const double _t612 = _t611*_t86;
  const double _t613 = _t350*_t605;
  const double _t614 = -_t613;
  const double _t615 = my_piecewise3(_t13, 0, _t609/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t610 + (0.20e2 / 0.9e1)*_t612 + _t614);
  const double _t616 = _t251*_t254;
  const double _t617 = _t10*_t119;
  const double _t618 = _t237*_t304;
  const double _t619 = _t617*_t618;
  const double _t620 = _t101*_t255;
  const double _t621 = _t617*_t620;
  const double _t622 = _t621*_t90;
  const double _t623 = _t256*_t90;
  const double _t624 = (0.1e1 / 0.24e2)*_t10;
  const double _t625 = _t254*_t257;
  const double _t626 = _t11*_t120*_t25;
  const double _t627 = _t119*_t254*_t626;
  const double _t633 = (0.1e1 / 0.1536e4)*_t106;
  const double _t635 = (0.1e1 / 0.256e3)*_t79;
  const double _t636 = _t104*_t309;
  const double _t638 = _t312*_t37;
  const double _t655 = (0.1e1 / 0.256e3)*_t556;
  const double _t656 = (0.3e1 / 0.2e1)*_t608 + (0.3e1 / 0.2e1)*_t615;
  const double _t659 = _t278*_t280;
  const double _t660 = _t90*_t91;
  const double _t665 = 0.6e1*_t203;
  const double _t666 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t667 = (0.4e1 / 0.9e1)*_t11*_t5;
  const double _t684 = _t120*_t121;
  const double _t690 = -_t67*_t8;
  const double _t694 = pow(_t21, -0.7e1);
  const double _t699 = (0.455e3 / 0.648e3)*_t10*_t26/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t731 = (0.7e1 / 0.72e2)*_t356*_t603;
  const double _t732 = my_piecewise3(_t19, 0, (0.20e2 / 0.27e2)*_t151*_t16*_t220 - _t606);
  const double _t733 = my_piecewise3(_t13, 0, (0.4e1 / 0.27e2)*_t610 + (0.40e2 / 0.27e2)*_t612 + _t614);
  const double _t734 = _t10*_t161;
  const double _t735 = _t618*_t734;
  const double _t736 = (0.7e1 / 0.72e2)*_t154*_t621;
  const double _t737 = _t162*_t90;
  const double _t742 = _t104*_t310;
  const double _t744 = _t313*_t37;
  const double _t752 = (0.3e1 / 0.2e1)*_t732 + (0.3e1 / 0.2e1)*_t733;
  const double _t753 = 0.2e1*_t367;
  const double _t754 = _t162*_t278;
  const double _t756 = 0.2e1*_t90;
  const double _t777 = _t120*_t162;
  const double _t780 = (0.1e1 / 0.1152e4)*_t106;
  const double _t785 = -0.3e1*_t150 - 0.3e1*_t152;
  const double _t816 = (0.1e1 / 0.2e1)*_t150 + (0.1e1 / 0.2e1)*_t152;
  const double _t827 = 0.4e1*_t203*_t8;
  const double _t832 = _t427*_t603;
  const double _t833 = my_piecewise3(_t13, 0, (0.20e2 / 0.27e2)*_t16*_t220*_t86 - _t613);
  const double _t834 = _t424*_t82;
  const double _t835 = _t151*_t611;
  const double _t836 = my_piecewise3(_t19, 0, _t607 + (0.4e1 / 0.27e2)*_t834 + (0.40e2 / 0.27e2)*_t835);
  const double _t837 = _t154*_t620*_t734;
  const double _t842 = -0.5e1 / 0.2e1*_t423 - 0.5e1 / 0.2e1*_t425;
  const double _t848 = _t162*_t383;
  const double _t851 = (0.3e1 / 0.2e1)*_t833 + (0.3e1 / 0.2e1)*_t836;
  const double _t872 = _t160*_t816;
  const double _t884 = my_piecewise3(_t13, 0, _t614);
  const double _t885 = my_piecewise3(_t19, 0, _t607 + _t609/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t834 + (0.20e2 / 0.9e1)*_t835);
  const double _t886 = _t161*_t254;
  const double _t887 = _t154*_t162;
  const double _t890 = (0.3e1 / 0.2e1)*_t884 + (0.3e1 / 0.2e1)*_t885;
  const double _t902 = -_t240;
  const double _t932 = _t198*_t2;
  const double _t933 = _t481*_t932;
  const double _t938 = (0.2e1 / 0.3e1)*_t2*_t481*_t63;
  const double _t976 = _t481*_t73;
  const double _t984 = -_t422;
  const double _t1041 = (0.1e1 / 0.192e3)*_t556;
  const double _t1079 = (0.1e1 / 0.576e3)*_t106;
  const double _t1111 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t1113 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[15];
  f_pw(p, _t7, _t8*_t9, _hc0);
  double _hc1[15];
  mbeta(p, _t7, 0, _hc1);
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _t29*_t34;
  const double _t43 = xc_expm1(-_hc0[0]*_t42);
  const double _t44 = (0.1e1 / (_t43));
  const double _t46 = _t44*_t45;
  const double _t47 = _t37*_t46;
  const double _t48 = _t36*_t47;
  const double _t49 = (0.1e1 / 0.768e3)*_t48;
  const double _t50 = _t35*_t49;
  const double _t51 = _t10*_t28 + _t50;
  const double _t52 = _hc1[0]*_t41;
  const double _t53 = _t44*_t51;
  const double _t54 = _t52*_t53 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t52*_t55;
  const double _t57 = _t51*_t56;
  const double _t58 = xc_log1p(_t57);
  const double _t61 = _hc0[0] + _t58*_t60;
  const double _t62 = _hc0[5]*_t5;
  const double _t65 = -_t62*_t64;
  const double _t70 = _hc0[1]*_t69;
  const double _t71 = _t65 + _t70;
  const double _t72 = _t51*_t55;
  const double _t75 = _hc1[5]*_t31;
  const double _t76 = _t74*_t75;
  const double _t77 = _t73*_t76;
  const double _t78 = -_t72*_t77;
  const double _t81 = _t35*_t80;
  const double _t92 = _hc0[0]*_t91;
  const double _t93 = _t90*_t92;
  const double _t94 = -_t42*_t71 - _t93;
  const double _t95 = (0.1e1 / (_t43 * _t43));
  const double _t96 = _t43 + 0.1e1;
  const double _t97 = _t95*_t96;
  const double _t98 = _t94*_t97;
  const double _t99 = _t45*_t98;
  const double _t100 = _t81*_t99;
  const double _t108 = _t107*_t75;
  const double _t109 = _t108*_t46;
  const double _t110 = _t106*_t109;
  const double _t111 = (0.1e1 / 0.4608e4)*_t110;
  const double _t113 = _t112*_t34;
  const double _t114 = _t113*_t47;
  const double _t115 = (0.7e1 / 0.1152e4)*_t114;
  const double _t116 = _t111*_t29 + _t115*_t29;
  const double _t117 = _t10*_t103 + _t116;
  const double _t122 = -0.1e1 / 0.768e3*_hc1[0]*_t120*_t121*_t29*_t31*_t32*_t36*_t37*_t44 - 0.1e1 / 0.48e2*_t10*_t11*_t119*_t24*_t3*_t39;
  const double _t123 = -_t100 - _t117 - _t122;
  const double _t124 = _t123*_t56;
  const double _t125 = (0.1e1 / (_t54 * _t54));
  const double _t126 = _t125*_t52;
  const double _t127 = _t53*_t73;
  const double _t128 = _t127*_t76;
  const double _t129 = _t51*_t52;
  const double _t130 = _t129*_t94;
  const double _t131 = _t130*_t97;
  const double _t132 = _t44*_t52;
  const double _t133 = _t123*_t132;
  const double _t134 = _t128 + _t131 - _t133;
  const double _t135 = _t134*_t51;
  const double _t136 = _t126*_t135;
  const double _t137 = _t124 + _t136 + _t78;
  const double _t138 = _t57 + 0.1e1;
  const double _t139 = (0.1e1 / (_t138));
  const double _t140 = _t139*_t60;
  const double _t141 = _t137*_t140;
  const double _t143 = _t142*_t58;
  const double _t144 = _t143*_t89;
  const double _t145 = _t141 + _t144;
  const double _t147 = _hc0[1]*_t146;
  const double _t148 = _t147 + _t65;
  const double _t149 = _t148*_t42;
  const double _t155 = _t154*_t92;
  const double _t156 = -_t149 - _t155;
  const double _t157 = _t156*_t97;
  const double _t158 = _t157*_t45;
  const double _t159 = _t158*_t81;
  const double _t163 = -0.1e1 / 0.768e3*_hc1[0]*_t120*_t162*_t29*_t31*_t32*_t36*_t37*_t44 - 0.1e1 / 0.48e2*_t10*_t11*_t161*_t24*_t3*_t39;
  const double _t164 = -_t117 - _t159 - _t163;
  const double _t165 = _t164*_t56;
  const double _t166 = _t129*_t97;
  const double _t167 = _t156*_t166;
  const double _t168 = _t132*_t164;
  const double _t169 = _t128 + _t167 - _t168;
  const double _t170 = _t126*_t51;
  const double _t171 = _t169*_t170;
  const double _t172 = _t165 + _t171 + _t78;
  const double _t173 = _t140*_t172;
  const double _t174 = _t143*_t153;
  const double _t175 = _t173 + _t174;
  const double _t177 = _t34*_t49;
  const double _t178 = _t176*_t177 + _t28;
  const double _t179 = _t125*_t178;
  const double _t181 = ((_hc1[0]) * (_hc1[0]));
  const double _t183 = _t181*_t182;
  const double _t184 = _t180*_t183;
  const double _t185 = _t184*_t53;
  const double _t186 = _t179*_t185;
  const double _t187 = -_hc1[0]*_t178*_t31*_t40*_t55 + _t186;
  const double _t188 = -_t187;
  const double _t189 = _t140*_t188;
  const double _t190 = _t1*_t189;
  const double _t192 = _t177*_t191 + (0.1e1 / 0.24e2)*_t27;
  const double _t193 = _t125*_t192;
  const double _t194 = _t185*_t193;
  const double _t195 = -_hc1[0]*_t192*_t31*_t40*_t55 + _t194;
  const double _t196 = -_t195;
  const double _t197 = _t140*_t196;
  const double _t199 = -_t198*_t62;
  const double _t201 = _t200*_t62;
  const double _t207 = _hc0[1]*_t206;
  const double _t209 = -_hc0[6]*_t208;
  const double _t210 = _hc0[2]*_t69 + _t209;
  const double _t211 = _t210*_t69;
  const double _t212 = -_hc0[9]*_t208;
  const double _t213 = _hc0[6]*_t69 + _t212;
  const double _t214 = _t207 - _t208*_t213 + _t211;
  const double _t215 = _t201 + _t214;
  const double _t219 = _hc1[9]*_t217*_t218;
  const double _t222 = _hc1[5]*_t216 + _t219*_t221;
  const double _t223 = _t222*_t41;
  const double _t224 = _t223*_t72;
  const double _t225 = _t2*_t76;
  const double _t226 = _t198*_t225;
  const double _t227 = _t123*_t55;
  const double _t228 = _t125*_t135;
  const double _t229 = _t126*_t134;
  const double _t230 = 0.2e1*_t229;
  const double _t231 = _t226*_t53;
  const double _t232 = 0.2e1*_t131;
  const double _t233 = -0.2e1*_t133 + _t231 + _t232;
  const double _t234 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t235 = _t234*_t52;
  const double _t236 = _t135*_t235;
  const double _t259 = _t120*_t44;
  const double _t260 = _t121*_t259;
  const double _t261 = _t260*_t29;
  const double _t262 = (0.7e1 / 0.576e3)*_t113;
  const double _t263 = _t262*_t37;
  const double _t265 = _t108*_t261;
  const double _t267 = _t259*_t81;
  const double _t268 = (_t94 * _t94);
  const double _t269 = _t268*_t45;
  const double _t270 = _t81*_t97;
  const double _t271 = _t269*_t270;
  const double _t274 = _t273*_t92;
  const double _t275 = _t71*_t91;
  const double _t276 = _t275*_t90;
  const double _t277 = _t215*_t42;
  const double _t279 = _hc0[0]*_t278;
  const double _t281 = _t279*_t280;
  const double _t282 = -_t274 - 0.2e1*_t276 - _t277 - _t281;
  const double _t283 = _t270*_t45;
  const double _t284 = (_t96 * _t96);
  const double _t285 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t286 = _t284*_t285;
  const double _t287 = _t268*_t286;
  const double _t290 = _t289*_t35;
  const double _t291 = _t287*_t290;
  const double _t292 = _t44*_t81;
  const double _t298 = _t108*_t29;
  const double _t299 = _t297*_t298;
  const double _t300 = _t29*_t99;
  const double _t301 = _t120*_t98;
  const double _t302 = _t288*_t35;
  const double _t303 = _t121*_t302;
  const double _t307 = _t222*_t29*_t33;
  const double _t308 = _t104*_t109*_t29;
  const double _t311 = _t35*_t47;
  const double _t314 = _t10*_t306 + _t307*_t49 + _t308*_t310 + _t311*_t313;
  const double _t315 = -_t10*_t240 + _t10*_t253 + _t254*_t258 - _t261*_t263 + _t263*_t300 - _t264*_t265 + _t266*_t267 - _t271 - _t282*_t283 + _t291 + _t292*_t296 + _t299*_t98 - _t301*_t303 + _t314;
  const double _t316 = _t223*_t53;
  const double _t317 = _t27*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t50;
  const double _t318 = _t268*_t317;
  const double _t319 = _t318*_t52;
  const double _t320 = 0.2e1*_t286;
  const double _t321 = _t319*_t320;
  const double _t322 = _t51*_t98;
  const double _t323 = _t226*_t322;
  const double _t324 = _t132*_t315;
  const double _t325 = 0.2e1*_hc1[0]*_t123*_t31*_t40*_t94*_t95*_t96 + _hc1[0]*_t268*_t31*_t317*_t40*_t95*_t96 + _hc1[0]*_t282*_t31*_t40*_t51*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t123*_t2*_t31*_t44*_t63*_t74 - _t316 - _t321 - _t323 - _t324;
  const double _t326 = _t123*_t230 + _t170*_t325 + _t224 - _t226*_t227 - _t226*_t228 + _t233*_t236 + _t315*_t56;
  const double _t327 = _t140*_t326;
  const double _t328 = _t143*_t272;
  const double _t329 = -_t137;
  const double _t330 = (0.1e1 / (_t138 * _t138));
  const double _t331 = _t330*_t60;
  const double _t332 = _t137*_t331;
  const double _t333 = _t329*_t332;
  const double _t334 = _t58*_t59;
  const double _t335 = _t21*_t334;
  const double _t336 = _t335*_t89;
  const double _t337 = _t118*_t336;
  const double _t338 = _t139*_t142;
  const double _t339 = _t338*_t89;
  const double _t340 = _t137*_t339;
  const double _t341 = _t327 + _t328 + _t333 + _t337 + 0.2e1*_t340;
  const double _t342 = _t164*_t77;
  const double _t343 = _t169*_t51;
  const double _t344 = _t125*_t343;
  const double _t345 = _t126*_t169;
  const double _t346 = 0.2e1*_t167 - 0.2e1*_t168 + _t231;
  const double _t360 = _t162*_t259;
  const double _t361 = _t29*_t360;
  const double _t362 = (0.7e1 / 0.1152e4)*_t113*_t37;
  const double _t364 = _t108*_t361;
  const double _t368 = _t367*_t92;
  const double _t370 = _t369*_t71;
  const double _t371 = _t148*_t91;
  const double _t372 = _t371*_t90;
  const double _t373 = _hc0[2]*_t146 + _t209;
  const double _t374 = _t373*_t69;
  const double _t375 = _hc0[6]*_t146 + _t212;
  const double _t376 = _t201 - _t208*_t375;
  const double _t377 = _hc0[1]*_t205 + _t374 + _t376;
  const double _t378 = _t377*_t42;
  const double _t379 = _t162*_t279;
  const double _t380 = _t379*_t90;
  const double _t381 = -_t368 - _t370 - _t372 - _t378 - _t380;
  const double _t384 = _t292*_t383;
  const double _t385 = _t108*_t363;
  const double _t386 = _t158*_t29;
  const double _t387 = _t162*_t301;
  const double _t388 = _t120*_t157;
  const double _t389 = _t388*_t81;
  const double _t390 = _t286*_t290;
  const double _t391 = _t156*_t94;
  const double _t392 = -_t10*_t348 - _t10*_t349 + _t10*_t358 + _t121*_t384 - _t121*_t389 - _t159*_t94 + _t254*_t359 - _t261*_t362 - _t265*_t363 + _t267*_t365 - _t283*_t381 + _t300*_t362 + _t300*_t385 + _t314 - _t361*_t362 + _t362*_t386 - _t363*_t364 + _t385*_t386 - _t387*_t81 + _t390*_t391;
  const double _t393 = _t157*_t51;
  const double _t394 = _t130*_t320;
  const double _t395 = _t156*_t394;
  const double _t396 = _t166*_t381;
  const double _t397 = _t123*_t44;
  const double _t398 = _t52*_t97;
  const double _t399 = _t156*_t398;
  const double _t400 = _t123*_t399;
  const double _t401 = _t398*_t94;
  const double _t402 = _t164*_t401;
  const double _t403 = _t132*_t392;
  const double _t404 = _t131*_t156 - _t316 - _t322*_t77 + _t342*_t44 - _t393*_t77 - _t395 + _t396 + _t397*_t77 + _t400 + _t402 - _t403;
  const double _t405 = _t123*_t345 + _t164*_t229 + _t170*_t404 + _t224 - _t227*_t77 - _t228*_t77 + _t236*_t346 - _t342*_t55 - _t344*_t77 + _t392*_t56;
  const double _t406 = _t140*_t405;
  const double _t407 = _t143*_t366;
  const double _t408 = _t153*_t338;
  const double _t409 = _t137*_t408;
  const double _t410 = _t172*_t339;
  const double _t411 = -_t172;
  const double _t412 = _t332*_t411;
  const double _t413 = _t160*_t336;
  const double _t415 = _hc0[1]*_t414;
  const double _t416 = _t146*_t373;
  const double _t417 = _t415 + _t416;
  const double _t418 = _t376 + _t417;
  const double _t419 = _t164*_t226;
  const double _t420 = 0.2e1*_t345;
  const double _t421 = _t235*_t346;
  const double _t433 = (_t156 * _t156);
  const double _t436 = _t435*_t92;
  const double _t438 = _t418*_t42;
  const double _t439 = _t154*_t379;
  const double _t440 = -_t148*_t437 - _t436 - _t438 - _t439;
  const double _t441 = _t390*_t433;
  const double _t442 = _t157*_t299;
  const double _t443 = _t263*_t386;
  const double _t444 = _t162*_t302;
  const double _t445 = _t388*_t444;
  const double _t446 = -_t10*_t422 + _t10*_t429 + _t162*_t384 + _t254*_t431 - _t263*_t361 - _t264*_t364 + _t267*_t432 - _t283*_t433 - _t283*_t440 + _t314 + _t441 + _t442 + _t443 - _t445;
  const double _t447 = _t317*_t52;
  const double _t448 = _t320*_t447;
  const double _t449 = _t433*_t448;
  const double _t450 = _t226*_t393;
  const double _t451 = _t132*_t446;
  const double _t452 = 0.2e1*_hc1[0]*_t156*_t164*_t31*_t40*_t95*_t96 + _hc1[0]*_t31*_t317*_t40*_t433*_t95*_t96 + _hc1[0]*_t31*_t40*_t440*_t51*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t164*_t2*_t31*_t44*_t63*_t74 - _t316 - _t449 - _t450 - _t451;
  const double _t453 = _t164*_t420 + _t170*_t452 + _t224 - _t226*_t344 + _t343*_t421 - _t419*_t55 + _t446*_t56;
  const double _t454 = _t140*_t453;
  const double _t455 = _t143*_t434;
  const double _t456 = _t172*_t331;
  const double _t457 = _t411*_t456;
  const double _t458 = _t160*_t335;
  const double _t459 = _t153*_t458;
  const double _t460 = 0.2e1*_t408;
  const double _t461 = _t172*_t460 + _t454 + _t455 + _t457 + _t459;
  const double _t462 = _t188*_t339;
  const double _t463 = _t187*_t332;
  const double _t464 = _t176*_t34;
  const double _t465 = _t80*_t99;
  const double _t466 = _t103 + _t111*_t176 + _t115*_t176;
  const double _t467 = (0.1e1 / 0.768e3)*_hc1[0]*_t120*_t121*_t176*_t31*_t32*_t36*_t37*_t44 + (0.1e1 / 0.48e2)*_t11*_t119*_t24*_t3*_t39 - _t464*_t465 - _t466;
  const double _t468 = _t178*_t77;
  const double _t469 = _t44*_t468;
  const double _t470 = _t178*_t401;
  const double _t471 = _t132*_t467;
  const double _t472 = _t469 + _t470 - _t471;
  const double _t473 = _t184*_t44;
  const double _t474 = _t123*_t473;
  const double _t475 = 0.2e1*_t185;
  const double _t476 = _t134*_t234;
  const double _t477 = _t178*_t476;
  const double _t478 = _hc1[0]*_t182;
  const double _t479 = _t179*_t478;
  const double _t480 = _hc1[5]*_t479;
  const double _t482 = _t127*_t481;
  const double _t483 = -_t468*_t55 + _t480*_t482;
  const double _t484 = _t170*_t472 + _t178*_t229 - _t179*_t474 + _t467*_t56 - _t475*_t477 + _t483;
  const double _t485 = _t140*_t484;
  const double _t486 = _t462 + _t463 + _t485;
  const double _t487 = _t1*_t486 + _t189;
  const double _t488 = _t196*_t339;
  const double _t489 = _t195*_t332;
  const double _t490 = _t191*_t34;
  const double _t491 = (0.7e1 / 0.72e2)*_t102 + _t111*_t191 + _t115*_t191;
  const double _t492 = (0.1e1 / 0.768e3)*_hc1[0]*_t120*_t121*_t191*_t31*_t32*_t36*_t37*_t44 + (0.1e1 / 0.24e2)*_t11*_t119*_t24*_t3*_t39 - _t465*_t490 - _t491;
  const double _t493 = _t192*_t77;
  const double _t494 = _t44*_t493;
  const double _t495 = _t192*_t401;
  const double _t496 = _t132*_t492;
  const double _t497 = _t494 + _t495 - _t496;
  const double _t498 = _t192*_t475;
  const double _t499 = _t193*_t478;
  const double _t500 = _hc1[5]*_t499;
  const double _t501 = _t482*_t500 - _t493*_t55;
  const double _t502 = _t170*_t497 + _t192*_t229 - _t193*_t474 - _t476*_t498 + _t492*_t56 + _t501;
  const double _t503 = _t140*_t502;
  const double _t504 = _t488 + _t489 + _t503;
  const double _t505 = _t188*_t408;
  const double _t506 = _t187*_t456;
  const double _t507 = _t158*_t80;
  const double _t508 = _t464*_t507;
  const double _t509 = (0.1e1 / 0.768e3)*_hc1[0]*_t120*_t162*_t176*_t31*_t32*_t36*_t37*_t44 + (0.1e1 / 0.48e2)*_t11*_t161*_t24*_t3*_t39 - _t466 - _t508;
  const double _t510 = _t178*_t399;
  const double _t511 = _t132*_t509;
  const double _t512 = _t469 + _t510 - _t511;
  const double _t513 = _t164*_t473;
  const double _t514 = _t169*_t234;
  const double _t515 = _t178*_t475;
  const double _t516 = _t170*_t512 + _t178*_t345 - _t179*_t513 + _t483 + _t509*_t56 - _t514*_t515;
  const double _t517 = _t140*_t516;
  const double _t518 = _t505 + _t506 + _t517;
  const double _t519 = _t1*_t518 + _t189;
  const double _t520 = _t196*_t408;
  const double _t521 = _t195*_t456;
  const double _t522 = _t490*_t507;
  const double _t523 = (0.1e1 / 0.768e3)*_hc1[0]*_t120*_t162*_t191*_t31*_t32*_t36*_t37*_t44 + (0.1e1 / 0.24e2)*_t11*_t161*_t24*_t3*_t39 - _t491 - _t522;
  const double _t524 = _t192*_t399;
  const double _t525 = _t132*_t523;
  const double _t526 = _t494 + _t524 - _t525;
  const double _t527 = _t170*_t526 + _t192*_t345 - _t193*_t513 - _t498*_t514 + _t501 + _t523*_t56;
  const double _t528 = _t140*_t527;
  const double _t529 = _t520 + _t521 + _t528;
  const double _t530 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t183;
  const double _t531 = (0.1e1 / 0.384e3)*_t530;
  const double _t532 = _t48*_t55;
  const double _t533 = (_t178 * _t178);
  const double _t534 = 0.2e1*_t533;
  const double _t535 = _t125*_t473;
  const double _t536 = _t125*_t51;
  const double _t538 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t540 = _t539*_t95;
  const double _t541 = _t538*_t540;
  const double _t542 = _t537*_t541;
  const double _t543 = _t536*_t542;
  const double _t545 = _t234*_t541;
  const double _t546 = _t544*_t545;
  const double _t547 = _t51*_t546;
  const double _t548 = -_t289*_t543 + _t531*_t532 - _t534*_t535 + _t534*_t547;
  const double _t549 = _t140*_t548;
  const double _t550 = _t187*_t331;
  const double _t551 = _t188*_t550;
  const double _t552 = _t1*_t549 + _t1*_t551;
  const double _t553 = _t195*_t331;
  const double _t554 = _t188*_t553;
  const double _t555 = _t530*_t532;
  const double _t557 = _t543*_t556;
  const double _t558 = _t179*_t473;
  const double _t559 = 0.2e1*_t558;
  const double _t560 = 0.2e1*_t178;
  const double _t561 = _t192*_t547*_t560 - _t192*_t559 + (0.1e1 / 0.192e3)*_t555 - 0.1e1 / 0.192e3*_t557;
  const double _t562 = _t140*_t561;
  const double _t563 = _t1*_t562;
  const double _t564 = (_t192 * _t192);
  const double _t565 = 0.2e1*_t564;
  const double _t566 = -_t535*_t565 + _t547*_t565 + (0.1e1 / 0.96e2)*_t555 - 0.1e1 / 0.96e2*_t557;
  const double _t567 = _t140*_t566;
  const double _t568 = _t196*_t553;
  const double _t569 = _t196*_t550;
  const double _t570 = (0.2e1 / 0.3e1)*_t11*_t62;
  const double _t574 = -_hc1[5]*_t5*_t572 - _t208*(_hc1[12]*_t217*_t218*_t221 + _hc1[9]*_t216) - 0.2e1 / 0.27e2*_t219*_t573;
  const double _t575 = _t41*_t574;
  const double _t576 = _t575*_t72;
  const double _t577 = _t123*_t223;
  const double _t578 = _t55*_t577;
  const double _t579 = _t125*_t223;
  const double _t580 = _t135*_t579;
  const double _t581 = _t225*_t63;
  const double _t582 = _t125*_t581;
  const double _t583 = _t123*_t134;
  const double _t584 = (0.1e1 / 0.2e1)*_t581;
  const double _t585 = _t135*_t233;
  const double _t586 = _t234*_t585;
  const double _t587 = _t315*_t55;
  const double _t588 = 0.3e1*_t123;
  const double _t589 = _t233*_t235;
  const double _t590 = _t134*_t589;
  const double _t591 = _t53*_t584;
  const double _t592 = (0.1e1 / (_t54 * _t54 * _t54 * _t54));
  const double _t593 = _t52*_t592;
  const double _t594 = _t585*_t593;
  const double _t595 = _t325*_t536;
  const double _t596 = _t126*_t325;
  const double _t597 = 0.2e1*_t316;
  const double _t598 = 0.4e1*_t286;
  const double _t599 = (0.2e1 / 0.3e1)*_t581;
  const double _t600 = _t129*_t234;
  const double _t601 = _t233*_t600;
  const double _t602 = 0.2e1*_t325;
  const double _t628 = _t259*_t29;
  const double _t629 = _t266*_t628;
  const double _t630 = _t113*_t37;
  const double _t631 = (0.7e1 / 0.384e3)*_t630;
  const double _t632 = _t108*_t629;
  const double _t634 = _t260*_t307;
  const double _t637 = _t265*_t636;
  const double _t639 = _t260*_t35*_t638;
  const double _t640 = _t35*_t638;
  const double _t641 = _t640*_t99;
  const double _t642 = _t269*_t286;
  const double _t643 = _t29*_t642;
  const double _t644 = (0.7e1 / 0.192e3)*_t630;
  const double _t645 = _t296*_t44;
  const double _t646 = _t29*_t631;
  const double _t647 = _t298*_t636;
  const double _t648 = _t647*_t99;
  const double _t649 = (_t94 * _t94 * _t94);
  const double _t650 = (_t96 * _t96 * _t96);
  const double _t651 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t652 = (0.1e1 / 0.128e3)*_t35;
  const double _t653 = _t556*_t650*_t651*_t652;
  const double _t654 = _t307*_t98;
  const double _t657 = _t279*_t90;
  const double _t658 = _t121*_t279;
  const double _t661 = _hc0[0]*_t41;
  const double _t662 = _t280*_t661;
  const double _t663 = _t572*_t62;
  const double _t664 = -_t663;
  const double _t668 = _hc0[9]*_t216;
  const double _t669 = -_hc0[12]*_t208;
  const double _t670 = _hc0[10]*_t208;
  const double _t671 = _hc0[7]*_t69 - _t670;
  const double _t672 = _hc0[6]*_t216;
  const double _t673 = -_hc0[7]*_t208;
  const double _t674 = _hc0[1]*(_t665 - _t666) + 0.2e1*_t206*_t210 - _t208*(_hc0[6]*_t206 - _t208*(_hc0[10]*_t69 + _t669) + _t668 + _t671*_t69) + _t213*_t667 + _t664 + _t69*(_hc0[2]*_t206 - _t208*_t671 + _t672 + _t69*(_hc0[3]*_t69 + _t673));
  const double _t675 = -0.3e1*_t215*_t660 - _t266*_t657 - 0.3e1*_t273*_t275 - 0.2e1*_t273*_t658 - _t295*_t662 - _t42*_t674 + _t656*_t92 - 0.3e1*_t659*_t71;
  const double _t676 = (0.1e1 / 0.768e3)*_t106*_t298;
  const double _t677 = _t298*_t633;
  const double _t678 = _t302*_t44;
  const double _t679 = _t292*_t293;
  const double _t680 = _t121*_t679;
  const double _t681 = _t677*_t97;
  const double _t682 = _t282*_t45;
  const double _t683 = _t646*_t97;
  const double _t685 = _t35*_t635;
  const double _t686 = _t685*_t97;
  const double _t687 = _t684*_t686;
  const double _t688 = -0.2e1*_t274 - 0.4e1*_t276 - 0.2e1*_t277 - 0.2e1*_t281;
  const double _t689 = _t652*_t79;
  const double _t691 = _hc0[1]*(_t690 + _t9);
  const double _t692 = _t31*_t39*_t40*(-_t199 - 0.2e1*_t691) - 0.2e1*_t93;
  const double _t693 = _t390*_t94;
  const double _t695 = _t292*_t694;
  const double _t696 = _t121*_t294*_t695;
  const double _t697 = _t121*_t301;
  const double _t698 = _t29*_t644;
  const double _t700 = (0.595e3 / 0.2592e4)*_t311/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t701 = (0.119e3 / 0.6912e4)*_t308/pow(_t1, 0.8e1);
  const double _t702 = (0.7e1 / 0.384e3)*_t112*_t307*_t47;
  const double _t703 = _t33*_t49;
  const double _t704 = _t29*_t574*_t703 - _t699 - _t700 - _t701 - _t702;
  const double _t705 = -_t100*_t282 - _t100*_t688 + _t250*_t623*_t624 + _t266*_t295*_t678 - _t266*_t301*_t685 + _t267*(-0.2e1*_t608 - 0.2e1*_t615) - _t268*_t687 + _t269*_t681 + _t269*_t683 + _t273*_t625 + _t280*_t627 - _t282*_t687 + _t282*_t693 - _t283*_t649 - _t283*_t675 + _t287*_t684*_t689 + _t291*_t692 - _t296*_t685*_t98 + _t390*_t649 - 0.7e1 / 0.48e2*_t604 + _t616*(-_t608 - _t615) + (0.35e2 / 0.72e2)*_t619 - 0.7e1 / 0.48e2*_t622 - _t629*_t631 - _t632*_t633 + _t634*_t635 + (0.7e1 / 0.1152e4)*_t637 + (0.119e3 / 0.1152e4)*_t639 - 0.119e3 / 0.1152e4*_t641 - _t642*_t676 - _t643*_t644 - _t645*_t646 - _t645*_t677 - 0.7e1 / 0.1152e4*_t648 - _t649*_t653 - _t654*_t655 + _t676*_t697 + _t680*(-0.5e1 / 0.2e1*_t244 - 0.5e1 / 0.2e1*_t248) + _t681*_t682 + _t682*_t683 + _t688*_t693 + _t696*(-0.3e1*_t85 - 0.3e1*_t88) + _t697*_t698 + _t704;
  const double _t706 = _t53*_t575;
  const double _t707 = _t584*_t97;
  const double _t708 = _t282*_t51;
  const double _t709 = _t44*_t577;
  const double _t710 = _t31*_t39*_t40*(-_t65 - _t691) - _t93;
  const double _t711 = -_t101*_t23*_t24*_t3*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) + _t116;
  const double _t712 = -_t122 - _t283*_t710 - _t711;
  const double _t713 = _t268*_t52;
  const double _t714 = 0.6e1*_t286;
  const double _t715 = _t123*_t98;
  const double _t716 = _t334*_t89;
  const double _t717 = _t118*_t716;
  const double _t718 = _t326*_t331;
  const double _t719 = _t118*_t335;
  const double _t720 = _t272*_t338;
  const double _t721 = 0.3e1*_t137;
  const double _t722 = -0.1e1 / 0.3e1*_hc1[5]*_t2*_t31*_t51*_t55*_t63*_t74;
  const double _t723 = _t137*_t329;
  const double _t724 = _t60/(_t138 * _t138 * _t138);
  const double _t725 = _t723*_t724;
  const double _t726 = _t139*_t21*_t59;
  const double _t727 = _t118*_t726;
  const double _t728 = _t727*_t89;
  const double _t729 = _t142*_t330;
  const double _t730 = _t729*_t89;
  const double _t738 = _t365*_t628;
  const double _t739 = _t263*_t738;
  const double _t740 = _t108*_t264;
  const double _t741 = _t738*_t740;
  const double _t743 = _t35*_t360;
  const double _t745 = _t35*_t744;
  const double _t746 = _t263*_t29;
  const double _t747 = _t383*_t44;
  const double _t748 = _t121*_t747;
  const double _t749 = _t746*_t748;
  const double _t750 = _t29*_t645;
  const double _t751 = _t298*_t742;
  const double _t755 = _t71*_t754;
  const double _t757 = _hc0[7]*_t146 - _t670;
  const double _t758 = -_t208*(_hc0[10]*_t146 + _t669) + _t668;
  const double _t759 = _hc0[3]*_t146 + _t673;
  const double _t760 = -_t208*_t757 + _t672;
  const double _t761 = _hc0[1]*(0.2e1*_t203 - _t666) + _t205*_t210 + _t206*_t373 - _t208*(_hc0[6]*_t205 + _t69*_t757 + _t758) + _t213*_t216 + _t216*_t375 + _t664 + _t69*(_hc0[2]*_t205 + _t69*_t759 + _t760);
  const double _t762 = -_t148*_t659 - _t215*_t369 - _t273*_t371 - _t273*_t379 - _t275*_t753 - _t365*_t657 - _t367*_t658 - 0.2e1*_t377*_t660 - _t383*_t662 - _t42*_t761 + _t752*_t92 - _t755*_t756;
  const double _t763 = _t29*_t740;
  const double _t764 = _t748*_t763;
  const double _t765 = _t381*_t97;
  const double _t766 = _t29*_t97;
  const double _t767 = _t385*_t766;
  const double _t768 = _t45*_t746;
  const double _t769 = _t362*_t766;
  const double _t770 = _t286*_t391;
  const double _t771 = _t45*_t770;
  const double _t772 = (0.7e1 / 0.288e3)*_t29*_t630*_t771;
  const double _t773 = _hc0[1]*(_t66 + _t690);
  const double _t774 = -_t155 + _t31*_t39*_t40*(-_t65 - _t773);
  const double _t775 = _t302*_t365;
  const double _t776 = _t120*_t765;
  const double _t778 = _t270*_t777;
  const double _t779 = -0.2e1*_t368 - 0.2e1*_t370 - 0.2e1*_t372 - 0.2e1*_t378 - 0.2e1*_t380;
  const double _t781 = _t298*_t771*_t780;
  const double _t782 = 0.2e1*_t155;
  const double _t783 = _t31*_t39*_t40*(-_t199 - 0.2e1*_t773) - _t782;
  const double _t784 = _t156*_t390;
  const double _t786 = _t121*_t388;
  const double _t787 = _t303*_t383;
  const double _t788 = -_t100*_t779 + _t120*_t287*_t444 - _t157*_t296*_t81 - _t158*_t745 - _t158*_t751 - _t159*_t282 + _t250*_t254*_t430 + _t254*_t356*_t623 - _t263*_t643 + _t266*_t384 - _t266*_t389 + _t267*(-0.2e1*_t732 - 0.2e1*_t733) - _t268*_t653*_t774 - _t268*_t778 + _t269*_t767 + _t269*_t769 - _t271*_t774 - _t282*_t778 + _t282*_t784 - _t283*_t762 - _t287*_t299 + _t288*_t634 - _t289*_t654 + _t291*_t774 + _t291*_t783 + _t292*_t295*_t365 + _t299*_t765 - _t301*_t775 - _t303*_t388*_t94 - _t303*_t776 + _t307*_t360*_t80 - _t307*_t507 + (0.1e1 / 0.192e3)*_t35*_t684*_t770*_t79 - _t362*_t629 - _t362*_t750 - _t363*_t632 + _t364*_t742 + _t367*_t625 - _t385*_t750 + _t387*_t746 + _t387*_t763 + _t442*_t94 + _t443*_t94 - 0.7e1 / 0.144e3*_t604 + _t616*(-_t732 - _t733) + (0.35e2 / 0.108e3)*_t619 - 0.7e1 / 0.144e3*_t622 + _t627*_t737 + (0.7e1 / 0.1728e4)*_t637 + (0.119e3 / 0.1728e4)*_t639 - 0.119e3 / 0.1728e4*_t641 - 0.7e1 / 0.1728e4*_t648 + _t680*(-0.5e1 / 0.2e1*_t352 - 0.5e1 / 0.2e1*_t354) + _t682*_t767 + _t682*_t769 + _t693*_t779 + _t696*_t785 + _t697*_t746 + _t697*_t763 + _t704 - _t731 + (0.35e2 / 0.216e3)*_t735 - _t736 - _t739 - _t741 + _t743*_t744 + _t746*_t786 - _t749 + _t763*_t786 - _t764 + _t765*_t768 - _t772 - _t781 - _t787*_t98;
  const double _t789 = _t164*_t223;
  const double _t790 = _t55*_t789;
  const double _t791 = _t44*_t789;
  const double _t792 = -_t163 - _t283*_t774 - _t711;
  const double _t793 = _t320*_t713;
  const double _t794 = _t156*_t320;
  const double _t795 = _t129*_t794;
  const double _t796 = _t156*_t598;
  const double _t797 = _t52*_t94;
  const double _t798 = _t796*_t797;
  const double _t799 = _t77*_t97;
  const double _t800 = _t157*_t226;
  const double _t801 = _t51*_t97;
  const double _t802 = -0.2e1 / 0.3e1*_hc1[5]*_t156*_t2*_t284*_t285*_t31*_t51*_t63*_t74*_t94 - 0.1e1 / 0.3e1*_hc1[5]*_t2*_t31*_t392*_t44*_t63*_t74 + _t123*_t800 + _t226*_t381*_t801 + _t419*_t98 + _t450*_t94 + _t706;
  const double _t803 = _t343*_t579;
  const double _t804 = _t123*_t126;
  const double _t805 = 0.2e1*_t804;
  const double _t806 = _t346*_t600;
  const double _t807 = _t134*_t164;
  const double _t808 = _t134*_t421;
  const double _t809 = 0.2e1*_t123;
  const double _t810 = 0.3e1*_t167 - 0.3e1*_t168 + _t591;
  const double _t811 = _t125*_t226;
  const double _t812 = _t226*_t536;
  const double _t813 = _t135*_t346;
  const double _t814 = -_t123*_t169*_t811 - _t226*_t234*_t813 - _t226*_t392*_t55 - _t404*_t812 + _t576 - _t807*_t811;
  const double _t815 = _t329*_t331;
  const double _t817 = _t338*_t366;
  const double _t818 = 0.2e1*_t817;
  const double _t819 = 0.2e1*_t339;
  const double _t820 = _t172*_t89;
  const double _t821 = -0.2e1*_t165 - 0.2e1*_t171 - _t722;
  const double _t822 = _t153*_t729;
  const double _t823 = _t160*_t726;
  const double _t824 = _t823*_t89;
  const double _t825 = 0.2e1*_t137;
  const double _t826 = 0.2e1*_t411;
  const double _t828 = _hc0[1]*_t827 + 0.2e1*_t374 + 0.2e1*_t406 + 0.2e1*_t407 + 0.2e1*_t409 + 0.2e1*_t410 + 0.2e1*_t412 + 0.2e1*_t413;
  const double _t829 = _hc0[2]*_t414 + _t146*_t759 + _t760;
  const double _t830 = _hc0[1]*_t204;
  const double _t831 = _hc0[1]*_t666;
  const double _t838 = _t432*_t628;
  const double _t839 = _t108*_t838;
  const double _t840 = _t162*_t747;
  const double _t841 = _t29*_t840;
  const double _t843 = _t158*_t647;
  const double _t844 = _t158*_t640;
  const double _t845 = _t286*_t433;
  const double _t846 = _t157*_t307;
  const double _t847 = _t270*_t684;
  const double _t849 = _t433*_t710;
  const double _t850 = -0.2e1*_t149 - _t782;
  const double _t852 = _t148*_t754;
  const double _t853 = _t383*_t661;
  const double _t854 = _t208*(_hc0[6]*_t414 + _t146*_t757 + _t758);
  const double _t855 = -_t154*_t755 - _t275*_t435 - _t371*_t753 - _t377*_t437 - _t379*_t753 - _t418*_t660 - _t42*((0.4e1 / 0.9e1)*_t11*_t2*_t375*_t4 + 0.4e1*_t203*_t373*_t8 - _t663 + _t69*_t829 - _t830 - _t831 - _t854) - _t432*_t657 - _t737*_t853 - _t756*_t852 + _t851*_t92;
  const double _t856 = (0.7e1 / 0.576e3)*_hc1[0]*_t112*_t120*_t121*_t156*_t29*_t31*_t32*_t37*_t95*_t96 + (0.7e1 / 0.576e3)*_hc1[0]*_t112*_t120*_t156*_t162*_t29*_t31*_t32*_t37*_t95*_t96 + (0.7e1 / 0.576e3)*_hc1[0]*_t112*_t120*_t162*_t29*_t31*_t32*_t37*_t94*_t95*_t96 + (0.7e1 / 0.576e3)*_hc1[0]*_t112*_t156*_t29*_t31*_t32*_t37*_t45*_t94*_t95*_t96 + (0.7e1 / 0.576e3)*_hc1[0]*_t112*_t29*_t31*_t32*_t37*_t381*_t45*_t95*_t96 + (0.7e1 / 0.1152e4)*_hc1[0]*_t112*_t29*_t31*_t32*_t37*_t433*_t45*_t95*_t96 + (0.7e1 / 0.1152e4)*_hc1[0]*_t112*_t29*_t31*_t32*_t37*_t440*_t45*_t95*_t96 + (0.1e1 / 0.384e3)*_hc1[0]*_t120*_t121*_t284*_t285*_t29*_t31*_t32*_t36*_t37*_t433 + (0.119e3 / 0.3456e4)*_hc1[0]*_t120*_t121*_t29*_t31*_t312*_t32*_t37*_t44 + (0.1e1 / 0.192e3)*_hc1[0]*_t120*_t156*_t162*_t284*_t285*_t29*_t31*_t32*_t36*_t37*_t94 + (0.119e3 / 0.1728e4)*_hc1[0]*_t120*_t162*_t29*_t31*_t312*_t32*_t37*_t44 + (0.1e1 / 0.768e3)*_hc1[0]*_t120*_t29*_t31*_t32*_t36*_t37*_t44*(-0.2e1*_t833 - 0.2e1*_t836) + (0.1e1 / 0.768e3)*_hc1[0]*_t121*_t29*_t293*_t31*_t32*_t36*_t37*_t44*_t842 + (0.1e1 / 0.768e3)*_hc1[0]*_t121*_t29*_t31*_t32*_t36*_t37*_t382*_t44*_t694*_t785 + (0.1e1 / 0.192e3)*_hc1[0]*_t156*_t284*_t285*_t29*_t31*_t32*_t36*_t37*_t381*_t45 + (0.1e1 / 0.384e3)*_hc1[0]*_t156*_t284*_t285*_t29*_t31*_t32*_t36*_t37*_t45*_t850*_t94 + (0.1e1 / 0.384e3)*_hc1[0]*_t284*_t285*_t29*_t31*_t32*_t36*_t37*_t433*_t45*_t710 + (0.1e1 / 0.384e3)*_hc1[0]*_t284*_t285*_t29*_t31*_t32*_t36*_t37*_t440*_t45*_t94 + (0.1e1 / 0.384e3)*_hc1[0]*_t29*_t293*_t31*_t32*_t36*_t365*_t37*_t382*_t44 + (0.1e1 / 0.2304e4)*_hc1[5]*_t104*_t105*_t107*_t120*_t121*_t156*_t29*_t31*_t95*_t96 + (0.1e1 / 0.2304e4)*_hc1[5]*_t104*_t105*_t107*_t120*_t156*_t162*_t29*_t31*_t95*_t96 + (0.1e1 / 0.2304e4)*_hc1[5]*_t104*_t105*_t107*_t120*_t162*_t29*_t31*_t94*_t95*_t96 + (0.1e1 / 0.2304e4)*_hc1[5]*_t104*_t105*_t107*_t156*_t29*_t31*_t45*_t94*_t95*_t96 + (0.1e1 / 0.2304e4)*_hc1[5]*_t104*_t105*_t107*_t29*_t31*_t381*_t45*_t95*_t96 + (0.1e1 / 0.4608e4)*_hc1[5]*_t104*_t105*_t107*_t29*_t31*_t433*_t45*_t95*_t96 + (0.1e1 / 0.4608e4)*_hc1[5]*_t104*_t105*_t107*_t29*_t31*_t440*_t45*_t95*_t96 + (0.7e1 / 0.3456e4)*_hc1[5]*_t104*_t107*_t120*_t121*_t29*_t309*_t31*_t44 + (0.7e1 / 0.1728e4)*_hc1[5]*_t104*_t107*_t120*_t162*_t29*_t309*_t31*_t44 + (0.1e1 / 0.48e2)*_t10*_t11*_t119*_t120*_t154*_t162*_t24*_t3 + (0.1e1 / 0.48e2)*_t10*_t11*_t119*_t24*_t3*_t435*_t45 + (0.1e1 / 0.24e2)*_t10*_t11*_t154*_t24*_t3*_t356*_t45 + (0.1e1 / 0.48e2)*_t10*_t11*_t24*_t3*_t39*(-_t833 - _t836) + (0.35e2 / 0.216e3)*_t10*_t119*_t24*_t3*_t304*_t39 + (0.35e2 / 0.108e3)*_t10*_t161*_t24*_t3*_t304*_t39 - _t100*_t440 + (0.1e1 / 0.768e3)*_t120*_t121*_t222*_t29*_t31*_t32*_t36*_t37*_t44 + (0.1e1 / 0.384e3)*_t120*_t162*_t222*_t29*_t31*_t32*_t36*_t37*_t44 - _t157*_t290*_t381 - _t157*_t787 - _t283*_t849 - _t283*_t855 - _t289*_t846 + (0.1e1 / 0.768e3)*_t29*_t31*_t32*_t36*_t37*_t44*_t45*_t574 - _t299*_t845 - _t301*_t432*_t81 - _t307*_t465 - _t362*_t838 - _t362*_t841 - _t363*_t839 - _t385*_t841 - _t388*_t775 - _t433*_t847 - _t440*_t847 - _t444*_t776 - _t445*_t94 - _t653*_t849 - _t699 - _t700 - _t701 - _t702 - _t731 - _t736 - _t739 - _t741 - _t745*_t99 - _t749 - _t751*_t99 - _t764 - _t768*_t845 - _t772 - _t781 - _t81*_t848*_t98 - 0.7e1 / 0.144e3*_t832 - 0.7e1 / 0.144e3*_t837 - 0.7e1 / 0.1728e4*_t843 - 0.119e3 / 0.1728e4*_t844;
  const double _t857 = _t433*_t52;
  const double _t858 = _t320*_t857;
  const double _t859 = _t317*_t433;
  const double _t860 = _t126*_t404;
  const double _t861 = 0.2e1*_t164;
  const double _t862 = 0.4e1*_hc1[0]*_t156*_t164*_t31*_t40*_t95*_t96 + 0.2e1*_hc1[0]*_t31*_t317*_t40*_t433*_t95*_t96 + 0.2e1*_hc1[0]*_t31*_t40*_t440*_t51*_t95*_t96 + (0.2e1 / 0.3e1)*_hc1[5]*_t164*_t2*_t31*_t44*_t63*_t74 - _t393*_t599 - _t433*_t447*_t598 - 0.2e1*_t451 - _t597;
  const double _t863 = _t169*_t421;
  const double _t864 = 0.2e1*_t806;
  const double _t865 = _t593*_t810;
  const double _t866 = _t125*_t169;
  const double _t867 = _t452*_t536;
  const double _t868 = _t343*_t346;
  const double _t869 = _t234*_t868;
  const double _t870 = _t338*_t434;
  const double _t871 = -_t453;
  const double _t873 = _t331*_t405;
  const double _t874 = 0.2e1*_t458;
  const double _t875 = _t153*_t823;
  const double _t876 = _t411*_t724;
  const double _t877 = _t821*_t876;
  const double _t878 = _t729*_t820;
  const double _t879 = _t137*_t822;
  const double _t880 = _t375*_t667 + _t664 - _t854;
  const double _t881 = -_t375*_t571 + _t570;
  const double _t882 = _t126*_t164;
  const double _t883 = _t235*_t343;
  const double _t888 = _t45*_t845;
  const double _t889 = (_t156 * _t156 * _t156);
  const double _t891 = _hc0[1]*(-_t665 - _t666) + _t146*_t829 + 0.2e1*_t373*_t414 + _t880;
  const double _t892 = -_t154*_t279*_t432 - 0.3e1*_t154*_t852 - 0.3e1*_t369*_t418 - 0.3e1*_t371*_t435 - 0.2e1*_t379*_t435 - _t42*_t891 - _t853*_t887 + _t890*_t92;
  const double _t893 = _t45*_t681;
  const double _t894 = _t45*_t683;
  const double _t895 = _t686*_t777;
  const double _t896 = -0.4e1*_t148*_t369 - 0.2e1*_t436 - 0.2e1*_t438 - 0.2e1*_t439;
  const double _t897 = _t162*_t388;
  const double _t898 = -_t157*_t685*_t848 - _t159*_t440 - _t159*_t896 + _t162*_t382*_t695*_t785 + _t162*_t679*_t842 + _t256*_t435*_t886 + _t267*(-0.2e1*_t884 - 0.2e1*_t885) - _t283*_t889 - _t283*_t892 + _t307*_t360*_t635 + (0.7e1 / 0.1152e4)*_t364*_t636 + _t383*_t432*_t678 - _t388*_t432*_t685 + _t390*_t889 + _t427*_t430*_t624 + _t433*_t893 + _t433*_t894 - _t433*_t895 + _t440*_t784 + _t440*_t893 + _t440*_t894 - _t440*_t895 + _t441*_t783 + _t616*(-_t884 - _t885) + _t626*_t886*_t887 - _t631*_t838 - _t633*_t839 + (0.119e3 / 0.1152e4)*_t638*_t743 - _t646*_t840 - _t653*_t889 - _t655*_t846 - _t676*_t888 + _t676*_t897 - _t677*_t840 + _t689*_t777*_t845 - _t698*_t888 + _t698*_t897 + _t704 + (0.35e2 / 0.72e2)*_t735 + _t784*_t896 - 0.7e1 / 0.48e2*_t832 - 0.7e1 / 0.48e2*_t837 - 0.7e1 / 0.1152e4*_t843 - 0.119e3 / 0.1152e4*_t844;
  const double _t899 = _t331*_t411;
  const double _t900 = 0.3e1*_t172;
  const double _t901 = -0.2e1*_t178*_t56 + 0.2e1*_t186;
  const double _t903 = _t176*_t260;
  const double _t904 = _t259*_t80;
  const double _t905 = _t266*_t904;
  const double _t906 = _t464*_t80;
  const double _t907 = _t906*_t97;
  const double _t908 = _t287*_t289;
  const double _t909 = _t108*_t297;
  const double _t910 = _t909*_t98;
  const double _t911 = _t263*_t99;
  const double _t912 = _t288*_t697;
  const double _t913 = _t222*_t703;
  const double _t914 = _t109*_t742;
  const double _t915 = _t313*_t47;
  const double _t916 = _t176*_t913 + _t176*_t914 + _t306 + _t464*_t915;
  const double _t917 = _t176*_t910 + _t176*_t911 + _t253 + (0.1e1 / 0.48e2)*_t258 - _t263*_t903 - _t269*_t907 + _t464*_t905 + _t464*_t908 - _t464*_t912 + _t645*_t906 - _t682*_t907 - _t740*_t903 + _t902 + _t916;
  const double _t918 = _t178*_t223;
  const double _t919 = _t44*_t918;
  const double _t920 = _t226*_t98;
  const double _t921 = _t226*_t44;
  const double _t922 = _t178*_t921;
  const double _t923 = _t315*_t473;
  const double _t924 = _t226*_t55;
  const double _t925 = 0.4e1*_t474;
  const double _t926 = _t185*_t234;
  const double _t927 = _t602*_t926;
  const double _t928 = _t134*_t226;
  const double _t929 = 0.3e1*_t185*_t592;
  const double _t930 = _t134*_t929;
  const double _t931 = _t233*_t930;
  const double _t934 = _t397*_t933;
  const double _t935 = _hc1[5]*_t478;
  const double _t936 = _t53*_t935;
  const double _t937 = _t477*_t936;
  const double _t939 = _t180*_t222*_t53;
  const double _t940 = -_t479*_t939 + _t55*_t918;
  const double _t941 = _t1*(_t140*(_t170*(_hc1[0]*_t178*_t268*_t31*_t40*_t95*_t96 + _hc1[0]*_t178*_t282*_t31*_t40*_t95*_t96 + 0.2e1*_hc1[0]*_t31*_t40*_t467*_t94*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t31*_t44*_t467*_t63*_t74 - _t132*_t917 - _t178*_t793 - _t178*_t920 - _t919) + _t178*_t590 + _t178*_t596 - _t178*_t927 - _t178*_t931 - _t179*_t923 - _t179*_t928 + _t230*_t467 + _t236*(0.2e1*_t470 - 0.2e1*_t471 + _t922) - _t467*_t924 + _t472*_t601 + _t472*_t805 - _t472*_t812 - _t477*_t925 + _t480*_t934 + _t56*_t917 + _t937*_t938 + _t940) + _t187*_t718 + _t187*_t730*_t825 + _t188*_t720 + _t188*_t728 - _t332*_t484 + _t484*_t815 + _t484*_t819 + _t725*_t901) + 0.2e1*_t462 + 0.2e1*_t463 + 0.2e1*_t485;
  const double _t942 = _t195*_t730;
  const double _t943 = -0.2e1*_t192*_t56 + 0.2e1*_t194;
  const double _t944 = _t191*_t260;
  const double _t945 = _t490*_t80;
  const double _t946 = _t945*_t97;
  const double _t947 = _t191*_t913 + _t191*_t914 + (0.35e2 / 0.108e3)*_t305 + _t490*_t915;
  const double _t948 = _t191*_t910 + _t191*_t911 - 0.7e1 / 0.36e2*_t239 + (0.1e1 / 0.24e2)*_t252 + (0.1e1 / 0.24e2)*_t258 - _t263*_t944 - _t269*_t946 + _t490*_t905 + _t490*_t908 - _t490*_t912 + _t645*_t945 - _t682*_t946 - _t740*_t944 + _t947;
  const double _t949 = _t192*_t223;
  const double _t950 = _t44*_t949;
  const double _t951 = _t192*_t921;
  const double _t952 = _t192*_t476;
  const double _t953 = _t936*_t952;
  const double _t954 = -_t499*_t939 + _t55*_t949;
  const double _t955 = _t137*_t876;
  const double _t956 = -_t516;
  const double _t957 = _t176*_t360;
  const double _t958 = _t365*_t904;
  const double _t959 = _t45*_t765;
  const double _t960 = _t176*_t385;
  const double _t961 = _t176*_t362;
  const double _t962 = _t289*_t770;
  const double _t963 = _t158*_t960 + _t158*_t961 - _t348 - _t349 + _t358 + (0.1e1 / 0.48e2)*_t359 - _t362*_t903 - _t362*_t957 - _t385*_t903 - _t385*_t957 - _t387*_t906 + _t464*_t958 + _t464*_t962 - _t508*_t94 + _t748*_t906 - _t786*_t906 - _t906*_t959 + _t916 + _t960*_t99 + _t961*_t99;
  const double _t964 = _t794*_t797;
  const double _t965 = _t381*_t398;
  const double _t966 = _t44*_t77;
  const double _t967 = 0.2e1*_t510 - 0.2e1*_t511 + _t922;
  const double _t968 = _t392*_t473;
  const double _t969 = _t55*_t77;
  const double _t970 = _t234*_t404;
  const double _t971 = _t474*_t514;
  const double _t972 = 0.2e1*_t513;
  const double _t973 = _t179*_t77;
  const double _t974 = _t536*_t77;
  const double _t975 = _t346*_t930;
  const double _t977 = _t164*_t44;
  const double _t978 = _t480*_t977;
  const double _t979 = _t397*_t976;
  const double _t980 = _t514*_t936;
  const double _t981 = _t933*_t980;
  const double _t982 = _t1*(_t140*(-_t134*_t973 - _t169*_t973 + _t170*(-_t132*_t963 + _t156*_t470 - _t157*_t468 - _t178*_t964 + _t178*_t965 + _t399*_t467 + _t401*_t509 + _t467*_t966 - _t468*_t98 + _t509*_t966 - _t919) + _t178*_t808 + _t178*_t860 - _t178*_t975 + _t178*_t981 - _t179*_t968 + _t229*_t509 + _t236*_t967 + _t345*_t467 - _t467*_t969 + _t472*_t806 + _t472*_t882 - _t472*_t974 - _t477*_t972 + _t480*_t979 - _t509*_t969 + _t512*_t804 - _t512*_t974 - _t515*_t970 + _t56*_t963 - _t560*_t971 + _t933*_t937 + _t940 + _t976*_t978) + _t187*_t873 + _t187*_t878 + _t187*_t879 + _t188*_t817 + _t188*_t824 + _t332*_t956 + _t339*_t516 + _t408*_t484 + _t484*_t899 + _t901*_t955) + _t486 + _t518;
  const double _t983 = -_t527;
  const double _t985 = _t191*_t360;
  const double _t986 = _t191*_t385;
  const double _t987 = _t191*_t362;
  const double _t988 = _t158*_t986 + _t158*_t987 + (0.1e1 / 0.24e2)*_t357 + (0.1e1 / 0.24e2)*_t359 - _t362*_t944 - _t362*_t985 - _t385*_t944 - _t385*_t985 - _t387*_t945 + _t490*_t958 + _t490*_t962 - _t522*_t94 + _t748*_t945 - _t786*_t945 + _t902 - _t945*_t959 + _t947 + _t984 + _t986*_t99 + _t987*_t99;
  const double _t989 = 0.2e1*_t524 - 0.2e1*_t525 + _t951;
  const double _t990 = _t193*_t77;
  const double _t991 = _t500*_t977;
  const double _t992 = 0.2e1*_t172;
  const double _t993 = _t172*_t876;
  const double _t994 = _t331*_t453;
  const double _t995 = _t432*_t904;
  const double _t996 = _t45*_t907;
  const double _t997 = _t289*_t845;
  const double _t998 = _t157*_t909;
  const double _t999 = _t158*_t263;
  const double _t1000 = _t288*_t897;
  const double _t1001 = -_t1000*_t464 + _t176*_t998 + _t176*_t999 - _t263*_t957 + _t429 + (0.1e1 / 0.48e2)*_t431 - _t433*_t996 - _t440*_t996 + _t464*_t995 + _t464*_t997 - _t740*_t957 + _t840*_t906 + _t916 + _t984;
  const double _t1002 = _t126*_t452;
  const double _t1003 = 0.2e1*_t882;
  const double _t1004 = _t446*_t473;
  const double _t1005 = 0.4e1*_t178;
  const double _t1006 = _t513*_t514;
  const double _t1007 = _t234*_t452;
  const double _t1008 = _t169*_t226;
  const double _t1009 = _t169*_t346*_t929;
  const double _t1010 = _t938*_t980;
  const double _t1011 = _t1*(_t140*(_t1001*_t56 + _t1002*_t178 + _t1003*_t512 - _t1004*_t179 - _t1005*_t1006 - _t1007*_t515 - _t1008*_t179 - _t1009*_t178 + _t1010*_t178 + _t170*(0.2e1*_hc1[0]*_t156*_t31*_t40*_t509*_t95*_t96 + _hc1[0]*_t178*_t31*_t40*_t433*_t95*_t96 + _hc1[0]*_t178*_t31*_t40*_t440*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t31*_t44*_t509*_t63*_t74 - _t1001*_t132 - _t178*_t800 - _t178*_t858 - _t919) + _t178*_t863 + _t420*_t509 - _t509*_t924 + _t512*_t806 - _t512*_t812 + _t883*_t967 + _t933*_t978 + _t940) + _t187*_t822*_t992 + _t187*_t994 + _t188*_t870 + _t188*_t875 + _t456*_t956 + _t460*_t516 + _t516*_t899 + _t901*_t993) + 0.2e1*_t505 + 0.2e1*_t506 + 0.2e1*_t517;
  const double _t1012 = _t195*_t822;
  const double _t1013 = _t45*_t946;
  const double _t1014 = -_t1000*_t490 - _t1013*_t433 - _t1013*_t440 + _t191*_t998 + _t191*_t999 - _t263*_t985 - 0.7e1 / 0.36e2*_t347 + (0.1e1 / 0.24e2)*_t428 + (0.1e1 / 0.24e2)*_t431 + _t490*_t995 + _t490*_t997 - _t740*_t985 + _t840*_t945 + _t947;
  const double _t1015 = 0.4e1*_t192;
  const double _t1016 = _t187*_t188;
  const double _t1017 = -_t548;
  const double _t1018 = _t137*_t724;
  const double _t1019 = _t1018*_t187;
  const double _t1020 = 0.2e1*_t550;
  const double _t1021 = _t288*_t34;
  const double _t1022 = _t109*_t264 + _t262*_t47;
  const double _t1023 = (0.1e1 / 0.384e3)*_hc1[0]*_t120*_t121*_t31*_t32*_t36*_t37*_t44 - _t1021*_t99 - _t1022;
  const double _t1024 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t935;
  const double _t1025 = _t1024*_t95;
  const double _t1026 = _t1025*_t297;
  const double _t1027 = _t285*_t556*_t96;
  const double _t1028 = _t1027*_t94;
  const double _t1029 = _t126*_t178;
  const double _t1030 = 0.2e1*_t1029;
  const double _t1031 = 0.4e1*_t473;
  const double _t1032 = _t1031*_t476;
  const double _t1033 = _t123*_t546;
  const double _t1034 = _t1005*_t926;
  const double _t1035 = 0.6e1*_t541*_t544*_t592;
  const double _t1036 = _t1035*_t135;
  const double _t1037 = _t125*_t542;
  const double _t1038 = _t1037*_t123;
  const double _t1039 = _t48*_t531;
  const double _t1040 = _t125*_t134;
  const double _t1042 = _t537*_t545;
  const double _t1043 = _t1042*_t135;
  const double _t1044 = _t1024*_t46*_t55;
  const double _t1045 = _t44*_t933;
  const double _t1046 = _t1045*_t125*_t935;
  const double _t1047 = _hc1[5]*_t181*_t540;
  const double _t1048 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t1047*_t234*_t51*_t932;
  const double _t1049 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t1047*_t536;
  const double _t1050 = -_t1044*_t264 + _t1046*_t533 - _t1048*_t533 + _t1049*_t297;
  const double _t1051 = _t549 + _t551;
  const double _t1052 = _t1*(_t1016*_t730 + _t1017*_t332 + _t1019*_t901 + _t1020*_t484 + _t140*(_t1023*_t56 + _t1030*_t472 - _t1032*_t533 + _t1033*_t534 - _t1034*_t472 + _t1036*_t533 - _t1038*_t289 + _t1039*_t1040 - _t1041*_t1043 + _t1050 + _t170*(-_t1023*_t132 + _t1026 + _t1028*_t531) - _t467*_t559) + _t339*_t548) + _t1051;
  const double _t1053 = _t34*_t79;
  const double _t1054 = _t1053*_t99;
  const double _t1055 = (0.1e1 / 0.1152e4)*_t110 + (0.7e1 / 0.288e3)*_t114;
  const double _t1056 = (0.1e1 / 0.192e3)*_hc1[0]*_t120*_t121*_t31*_t32*_t36*_t37*_t44 - 0.1e1 / 0.192e3*_t1054 - _t1055;
  const double _t1057 = _t126*_t192;
  const double _t1058 = _t1025*_t45;
  const double _t1059 = _t1058*_t780;
  const double _t1060 = (0.1e1 / 0.192e3)*_t530;
  const double _t1061 = _t193*_t473;
  const double _t1062 = _t178*_t192;
  const double _t1063 = _t234*_t498;
  const double _t1064 = _t234*_t515;
  const double _t1065 = _t1062*_t546;
  const double _t1066 = _t1038*_t556;
  const double _t1067 = _t1040*_t48;
  const double _t1068 = _t1043*_t556;
  const double _t1069 = _t1049*_t45;
  const double _t1070 = -_t1044*_t780 + _t1045*_t192*_t480 - _t1048*_t1062 + _t1069*_t780;
  const double _t1071 = -_t561;
  const double _t1072 = _t1071*_t332 + _t140*(_t1029*_t497 - _t1032*_t1062 + _t1036*_t1062 + _t1056*_t56 + _t1057*_t472 + _t1060*_t1067 - _t1061*_t467 - _t1063*_t472 - _t1064*_t497 + _t1065*_t809 - 0.1e1 / 0.192e3*_t1066 - 0.1e1 / 0.96e2*_t1068 + _t1070 + _t170*(_t1028*_t1060 - _t1056*_t132 + _t1059) - _t492*_t558) + _t339*_t561 + _t484*_t553 + _t502*_t550;
  const double _t1073 = _t554 + _t562;
  const double _t1074 = -_t566;
  const double _t1075 = _t1018*_t195;
  const double _t1076 = 0.2e1*_t553;
  const double _t1077 = (0.1e1 / 0.576e3)*_t110 + (0.7e1 / 0.144e3)*_t114;
  const double _t1078 = (0.1e1 / 0.96e2)*_hc1[0]*_t120*_t121*_t31*_t32*_t36*_t37*_t44 - 0.1e1 / 0.96e2*_t1054 - _t1077;
  const double _t1080 = _t1058*_t1079;
  const double _t1081 = (0.1e1 / 0.96e2)*_t530;
  const double _t1082 = 0.2e1*_t1057;
  const double _t1083 = 0.2e1*_t1061;
  const double _t1084 = _t1015*_t926;
  const double _t1085 = -_t1044*_t1079 + _t1046*_t564 - _t1048*_t564 + _t1069*_t1079;
  const double _t1086 = _t567 + _t568;
  const double _t1087 = _t187*_t196;
  const double _t1088 = _t562 + _t569;
  const double _t1089 = _t172*_t724;
  const double _t1090 = _t1089*_t187;
  const double _t1091 = (0.1e1 / 0.384e3)*_hc1[0]*_t120*_t162*_t31*_t32*_t36*_t37*_t44 - _t1021*_t158 - _t1022;
  const double _t1092 = _t1027*_t156;
  const double _t1093 = _t1031*_t514;
  const double _t1094 = _t164*_t546;
  const double _t1095 = _t1035*_t343;
  const double _t1096 = _t1037*_t164;
  const double _t1097 = _t1042*_t343;
  const double _t1098 = _t1*(_t1016*_t822 + _t1017*_t456 + _t1020*_t516 + _t1090*_t901 + _t140*(_t1030*_t512 - _t1034*_t512 + _t1039*_t866 - _t1041*_t1097 + _t1050 + _t1091*_t56 - _t1093*_t533 + _t1094*_t534 + _t1095*_t533 - _t1096*_t289 + _t170*(_t1026 - _t1091*_t132 + _t1092*_t531) - _t509*_t559) + _t408*_t548) + _t1051;
  const double _t1099 = _t1053*_t158;
  const double _t1100 = (0.1e1 / 0.192e3)*_hc1[0]*_t120*_t162*_t31*_t32*_t36*_t37*_t44 - _t1055 - 0.1e1 / 0.192e3*_t1099;
  const double _t1101 = _t1096*_t556;
  const double _t1102 = _t48*_t866;
  const double _t1103 = _t1097*_t556;
  const double _t1104 = _t1071*_t456 + _t140*(_t1029*_t526 + _t1057*_t512 + _t1060*_t1102 - _t1061*_t509 - _t1062*_t1093 + _t1062*_t1095 - _t1063*_t512 - _t1064*_t526 + _t1065*_t861 + _t1070 + _t1100*_t56 - 0.1e1 / 0.192e3*_t1101 - 0.1e1 / 0.96e2*_t1103 + _t170*(_t1059 + _t1060*_t1092 - _t1100*_t132) - _t523*_t558) + _t408*_t561 + _t516*_t553 + _t527*_t550;
  const double _t1105 = _t1089*_t195;
  const double _t1106 = (0.1e1 / 0.96e2)*_hc1[0]*_t120*_t162*_t31*_t32*_t36*_t37*_t44 - _t1077 - 0.1e1 / 0.96e2*_t1099;
  const double _t1107 = (_t178 * _t178 * _t178);
  const double _t1108 = _t542*_t556;
  const double _t1109 = _t1108*_t179;
  const double _t1110 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1112 = pow(M_PI, 0.8e1)*_t1110*_t1111*_t285*_t51*_t592;
  const double _t1114 = _t1*_t140;
  const double _t1115 = _t1*_t331;
  const double _t1116 = _t1115*_t188;
  const double _t1117 = _t1*_t1020;
  const double _t1118 = _t1*_t724;
  const double _t1119 = _t1016*_t1118;
  const double _t1120 = _t1017*_t1116 + _t1114*(-0.6e1*_t1107*_t1112 + 0.6e1*_t1107*_t234*_t538*_t539*_t544*_t95 - 0.1e1 / 0.64e2*_t1109 + (0.1e1 / 0.64e2)*_t1110*_t1111*_t1113*_t178*_t234*_t285*_t36*_t37*_t45*_t51) + _t1117*_t548 + _t1119*_t901;
  const double _t1121 = 0.6e1*_t1112;
  const double _t1122 = _t1108*_t193;
  const double _t1123 = (0.1e1 / 0.48e2)*_t1109 - 0.1e1 / 0.48e2*_t1110*_t1111*_t1113*_t178*_t234*_t285*_t36*_t37*_t45*_t51;
  const double _t1124 = _t1114*((0.1e1 / 0.192e3)*_t1110*_t1111*_t1113*_t192*_t234*_t285*_t36*_t37*_t45*_t51 - _t1121*_t192*_t533 - 0.1e1 / 0.192e3*_t1122 - _t1123 + 0.6e1*_t192*_t234*_t533*_t538*_t539*_t544*_t95);
  const double _t1125 = _t1*_t553;
  const double _t1126 = _t1*_t550;
  const double _t1127 = _t1071*_t1116 + _t1124 + _t1125*_t548 + _t1126*_t561;
  const double _t1128 = _t1118*_t195;
  const double _t1129 = _t1128*_t188;
  const double _t1130 = _t1*_t1076;
  const double _t1131 = _t1114*((0.1e1 / 0.48e2)*_t1110*_t1111*_t1113*_t192*_t234*_t285*_t36*_t37*_t45*_t51 - _t1121*_t178*_t564 - 0.1e1 / 0.48e2*_t1122 - _t1123 + 0.6e1*_t178*_t234*_t538*_t539*_t544*_t564*_t95);
  const double _t1132 = (_t192 * _t192 * _t192);
  const double _t1133 = _t1115*_t196;
  const double _t1134 = _t1128*_t196;

  const double zk = _t61;
  const double dF_dna = _t1*(_t145 + _t71) + _t61;
  const double dF_dnb = _t1*(_t148 + _t175) + _t61;
  const double dF_dgaa = _t190;
  const double dF_dgab = _t1*_t197;
  const double dF_dgbb = _t190;
  const double d2F_dna2 = _t1*(_t215 + _t341) + 0.2e1*_t141 + 0.2e1*_t144 + _t199 + 0.2e1*_t70;
  const double d2F_dna_dnb = _t1*(_t377 + _t406 + _t407 + _t409 + _t410 + _t412 + _t413) + _t145 + _t147 + _t175 + _t199 + _t70;
  const double d2F_dnb2 = _t1*(_t418 + _t461) + 0.2e1*_t147 + 0.2e1*_t173 + 0.2e1*_t174 + _t199;
  const double d2F_dna_dgaa = _t487;
  const double d2F_dna_dgab = _t1*_t504 + _t197;
  const double d2F_dna_dgbb = _t487;
  const double d2F_dnb_dgaa = _t519;
  const double d2F_dnb_dgab = _t1*_t529 + _t197;
  const double d2F_dnb_dgbb = _t519;
  const double d2F_dgaa2 = _t552;
  const double d2F_dgaa_dgab = _t1*_t554 + _t563;
  const double d2F_dgaa_dgbb = _t552;
  const double d2F_dgab2 = _t1*_t567 + _t1*_t568;
  const double d2F_dgab_dgbb = _t1*_t569 + _t563;
  const double d2F_dgbb2 = _t552;
  const double d3F_dna3 = _t1*(_t140*(_t170*(0.3e1*_hc1[0]*_t123*_t282*_t31*_t40*_t95*_t96 + 0.3e1*_hc1[0]*_t268*_t31*_t40*_t712*_t95*_t96 + _hc1[0]*_t282*_t31*_t40*_t51*_t94*_t95*_t96 + 0.3e1*_hc1[0]*_t31*_t315*_t40*_t94*_t95*_t96 + 0.6e1*_hc1[0]*_t31*_t317*_t40*_t649*_t650*_t651 + _hc1[0]*_t31*_t317*_t40*_t649*_t95*_t96 + _hc1[0]*_t31*_t40*_t51*_t675*_t95*_t96 + _hc1[0]*_t31*_t40*_t51*_t688*_t94*_t95*_t96 + _hc1[5]*_t2*_t268*_t284*_t285*_t31*_t317*_t63*_t74 + (0.1e1 / 0.2e1)*_hc1[5]*_t2*_t31*_t315*_t44*_t63*_t74 - _t132*_t705 + 0.3e1*_t222*_t31*_t40*_t51*_t94*_t95*_t96 - _t282*_t394 - _t318*_t707 - _t321*_t692 - _t394*_t688 - _t448*_t649 - _t581*_t715 - _t706 - _t707*_t708 - 0.3e1*_t709 - _t712*_t713*_t714) + 0.3e1*_t229*_t315 + _t236*(0.4e1*_hc1[0]*_t123*_t31*_t40*_t94*_t95*_t96 + 0.2e1*_hc1[0]*_t268*_t31*_t317*_t40*_t95*_t96 + 0.2e1*_hc1[0]*_t282*_t31*_t40*_t51*_t95*_t96 + (0.2e1 / 0.3e1)*_hc1[5]*_t123*_t2*_t31*_t44*_t63*_t74 - _t319*_t598 - _t322*_t599 - 0.2e1*_t324 - _t597) + _t56*_t705 + _t576 + 0.3e1*_t578 + 0.3e1*_t580 - _t582*_t583 - _t584*_t586 - _t584*_t587 - _t584*_t595 + _t588*_t590 + _t588*_t596 + _t594*(0.3e1*_t131 - 0.3e1*_t133 + _t591) + _t601*_t602) + _t143*_t656 + _t249*_t336 + 0.2e1*_t272*_t719 - _t326*_t332 + 0.3e1*_t326*_t339 + 0.2e1*_t329*_t718 + _t329*_t721*_t730 + _t674 + _t717*((0.1e1 / 0.2e1)*_t85 + (0.1e1 / 0.2e1)*_t88) + _t720*_t721 + _t721*_t728 + _t725*(-0.2e1*_t124 - 0.2e1*_t136 - _t722)) + 0.3e1*_t207 + 0.3e1*_t211 - _t213*_t571 + 0.3e1*_t327 + 0.3e1*_t328 + 0.3e1*_t333 + 0.3e1*_t337 + 0.6e1*_t340 + _t570;
  const double d3F_dna2_dnb = _t1*(_t137*_t730*_t826 + _t137*_t818 + _t140*(_t164*_t596 + _t170*(0.2e1*_hc1[0]*_t123*_t156*_t31*_t40*_t94*_t95*_t96 + 0.2e1*_hc1[0]*_t123*_t31*_t381*_t40*_t95*_t96 + _hc1[0]*_t156*_t282*_t31*_t40*_t51*_t95*_t96 + _hc1[0]*_t156*_t31*_t315*_t40*_t95*_t96 + _hc1[0]*_t164*_t282*_t31*_t40*_t95*_t96 + 0.6e1*_hc1[0]*_t268*_t31*_t317*_t40*_t650*_t651*_t774 + _hc1[0]*_t268*_t31*_t317*_t40*_t774*_t95*_t96 + _hc1[0]*_t268*_t31*_t40*_t792*_t95*_t96 + 0.2e1*_hc1[0]*_t31*_t392*_t40*_t94*_t95*_t96 + _hc1[0]*_t31*_t40*_t51*_t762*_t95*_t96 + _hc1[0]*_t31*_t40*_t51*_t779*_t94*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t268*_t284*_t285*_t31*_t317*_t63*_t74 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t31*_t315*_t44*_t63*_t74 - _t123*_t798 - _t132*_t788 + _t156*_t222*_t31*_t40*_t51*_t95*_t96 + 0.2e1*_t222*_t31*_t40*_t51*_t94*_t95*_t96 - _t226*_t715 - _t282*_t795 - _t318*_t799 - _t321*_t774 - _t321*_t783 - _t394*_t779 - _t708*_t799 - 0.2e1*_t709 - _t791 - _t792*_t793 - _t802) + _t230*_t392 + _t236*(-_t130*_t796 + _t156*_t232 + _t226*_t397 - _t323 + 0.2e1*_t396 + 0.2e1*_t400 + 0.2e1*_t402 - 0.2e1*_t403 + _t419*_t44 - _t450 - _t597) + _t315*_t345 + _t325*_t806 + _t404*_t601 + _t404*_t805 + _t56*_t788 + 0.2e1*_t578 + 0.2e1*_t580 - _t583*_t811 - _t586*_t77 - _t587*_t77 + _t589*_t807 + _t594*_t810 - _t595*_t77 + _t790 + _t803 + _t808*_t809 + _t814) + _t143*_t752 + _t172*_t720 + _t272*_t458 + _t326*_t408 - _t332*_t405 + _t336*_t355 + _t366*_t719 + _t405*_t815 + _t405*_t819 + _t411*_t718 + _t717*_t816 + _t723*_t822 + _t725*_t821 + _t727*_t820 + _t761 + _t824*_t825) - _t198*_t375*_t5 + _t214 + _t341 + _t570 + _t828;
  const double d3F_dna_dnb2 = _t1*(_t137*_t870 + _t137*_t875 + _t137*_t877 + _t140*(_t123*_t863 + _t170*(_hc1[0]*_t123*_t31*_t40*_t440*_t95*_t96 + 0.2e1*_hc1[0]*_t156*_t164*_t31*_t40*_t94*_t95*_t96 + 0.2e1*_hc1[0]*_t156*_t31*_t381*_t40*_t51*_t95*_t96 + 0.2e1*_hc1[0]*_t156*_t31*_t392*_t40*_t95*_t96 + 0.2e1*_hc1[0]*_t164*_t31*_t381*_t40*_t95*_t96 + 0.6e1*_hc1[0]*_t31*_t317*_t40*_t433*_t650*_t651*_t710 + _hc1[0]*_t31*_t317*_t40*_t433*_t710*_t95*_t96 + _hc1[0]*_t31*_t40*_t433*_t712*_t95*_t96 + _hc1[0]*_t31*_t40*_t440*_t51*_t94*_t95*_t96 + _hc1[0]*_t31*_t40*_t446*_t94*_t95*_t96 + _hc1[0]*_t31*_t40*_t51*_t855*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t284*_t285*_t31*_t317*_t433*_t63*_t74 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t31*_t44*_t446*_t63*_t74 - _t129*_t381*_t796 - _t132*_t856 + 0.2e1*_t156*_t222*_t31*_t40*_t51*_t95*_t96 - _t157*_t419 - _t164*_t798 + _t222*_t31*_t40*_t51*_t94*_t95*_t96 - _t394*_t440 - _t395*_t850 - _t440*_t77*_t801 - _t449*_t710 - _t709 - _t712*_t858 - 0.2e1*_t791 - _t799*_t859 - _t802) + _t229*_t446 + _t236*_t862 + _t392*_t420 + _t404*_t864 - _t419*_t866 + 0.2e1*_t421*_t807 - _t446*_t55*_t77 + _t452*_t804 + _t56*_t856 + _t578 + _t580 - _t77*_t867 - _t77*_t869 + 0.2e1*_t790 + 0.2e1*_t803 + _t813*_t865 + _t814 + _t860*_t861) + _t143*_t851 + _t172*_t818 + _t332*_t871 + _t336*_t426 + _t339*_t453 + _t366*_t874 + _t373*_t827 + _t405*_t460 + _t411*_t878 + _t69*_t829 + _t716*_t872 + 0.2e1*_t820*_t823 + _t826*_t873 + _t826*_t879 - _t830 - _t831 + _t880) + _t417 + _t461 + _t828 + _t881;
  const double d3F_dnb3 = _t1*(_t140*(-_t164*_t169*_t582 + 0.3e1*_t164*_t863 + _t170*(_hc1[0]*_t156*_t31*_t40*_t440*_t51*_t95*_t96 + 0.3e1*_hc1[0]*_t156*_t31*_t40*_t446*_t95*_t96 + _hc1[0]*_t156*_t31*_t40*_t51*_t896*_t95*_t96 + 0.3e1*_hc1[0]*_t164*_t31*_t40*_t440*_t95*_t96 + 0.6e1*_hc1[0]*_t31*_t317*_t40*_t650*_t651*_t889 + _hc1[0]*_t31*_t317*_t40*_t889*_t95*_t96 + 0.3e1*_hc1[0]*_t31*_t40*_t433*_t792*_t95*_t96 + _hc1[0]*_t31*_t40*_t51*_t892*_t95*_t96 + _hc1[5]*_t2*_t284*_t285*_t31*_t317*_t433*_t63*_t74 + (0.1e1 / 0.2e1)*_hc1[5]*_t2*_t31*_t44*_t446*_t63*_t74 - _t132*_t898 + 0.3e1*_t156*_t222*_t31*_t40*_t51*_t95*_t96 - _t157*_t164*_t581 - _t440*_t51*_t707 - _t440*_t795 - _t448*_t889 - _t449*_t783 - _t706 - _t707*_t859 - _t714*_t792*_t857 - 0.3e1*_t791 - _t795*_t896) + 0.3e1*_t345*_t446 - _t446*_t55*_t584 + _t452*_t864 + 0.3e1*_t452*_t882 + _t56*_t898 + _t576 - _t584*_t867 - _t584*_t869 + 0.3e1*_t790 + 0.3e1*_t803 + _t862*_t883 + _t865*_t868) + _t143*_t890 + _t153*_t334*_t872 + _t153*_t335*_t426 + _t172*_t877 + 0.3e1*_t408*_t453 + _t411*_t822*_t900 + _t434*_t874 + 0.2e1*_t453*_t899 + _t456*_t871 + _t870*_t900 + _t875*_t900 + _t891) + 0.6e1*_t172*_t408 + 0.3e1*_t415 + 0.3e1*_t416 + 0.3e1*_t454 + 0.3e1*_t455 + 0.3e1*_t457 + 0.3e1*_t459 + _t881;
  const double d3F_dna2_dgaa = _t941;
  const double d3F_dna2_dgab = _t1*(_t140*(_t170*(_hc1[0]*_t192*_t268*_t31*_t40*_t95*_t96 + _hc1[0]*_t192*_t282*_t31*_t40*_t95*_t96 + 0.2e1*_hc1[0]*_t31*_t40*_t492*_t94*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t31*_t44*_t492*_t63*_t74 - _t132*_t948 - _t192*_t793 - _t192*_t920 - _t950) + _t192*_t590 + _t192*_t596 - _t192*_t927 - _t192*_t931 - _t193*_t923 - _t193*_t928 + _t230*_t492 + _t236*(0.2e1*_t495 - 0.2e1*_t496 + _t951) - _t492*_t924 + _t497*_t601 + _t497*_t805 - _t497*_t812 + _t500*_t934 + _t56*_t948 - _t925*_t952 + _t938*_t953 + _t954) + _t195*_t718 + _t196*_t720 + _t196*_t728 - _t332*_t502 + _t502*_t815 + _t502*_t819 + _t725*_t943 + _t825*_t942) + 0.2e1*_t488 + 0.2e1*_t489 + 0.2e1*_t503;
  const double d3F_dna2_dgbb = _t941;
  const double d3F_dna_dnb_dgaa = _t982;
  const double d3F_dna_dnb_dgab = _t1*(_t140*(-_t134*_t990 - _t169*_t990 + _t170*(-_t132*_t988 + _t156*_t495 - _t157*_t493 - _t192*_t964 + _t192*_t965 + _t399*_t492 + _t401*_t523 + _t492*_t966 - _t493*_t98 + _t523*_t966 - _t950) + _t192*_t808 + _t192*_t860 - 0.2e1*_t192*_t971 - _t192*_t975 + _t192*_t981 - _t193*_t968 + _t229*_t523 + _t236*_t989 + _t345*_t492 - _t492*_t969 + _t497*_t806 + _t497*_t882 - _t497*_t974 - _t498*_t970 + _t500*_t979 - _t523*_t969 + _t526*_t804 - _t526*_t974 + _t56*_t988 + _t933*_t953 - _t952*_t972 + _t954 + _t976*_t991) + _t195*_t873 + _t195*_t878 + _t195*_t879 + _t196*_t817 + _t196*_t824 + _t332*_t983 + _t339*_t527 + _t408*_t502 + _t502*_t899 + _t943*_t955) + _t504 + _t529;
  const double d3F_dna_dnb_dgbb = _t982;
  const double d3F_dnb2_dgaa = _t1011;
  const double d3F_dnb2_dgab = _t1*(_t1012*_t992 + _t140*(_t1002*_t192 + _t1003*_t526 - _t1004*_t193 - _t1006*_t1015 - _t1007*_t498 - _t1008*_t193 - _t1009*_t192 + _t1010*_t192 + _t1014*_t56 + _t170*(0.2e1*_hc1[0]*_t156*_t31*_t40*_t523*_t95*_t96 + _hc1[0]*_t192*_t31*_t40*_t433*_t95*_t96 + _hc1[0]*_t192*_t31*_t40*_t440*_t95*_t96 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t31*_t44*_t523*_t63*_t74 - _t1014*_t132 - _t192*_t800 - _t192*_t858 - _t950) + _t192*_t863 + _t420*_t523 - _t523*_t924 + _t526*_t806 - _t526*_t812 + _t883*_t989 + _t933*_t991 + _t954) + _t195*_t994 + _t196*_t870 + _t196*_t875 + _t456*_t983 + _t460*_t527 + _t527*_t899 + _t943*_t993) + 0.2e1*_t520 + 0.2e1*_t521 + 0.2e1*_t528;
  const double d3F_dnb2_dgbb = _t1011;
  const double d3F_dna_dgaa2 = _t1052;
  const double d3F_dna_dgaa_dgab = _t1*(_t1019*_t943 + _t1072 + _t188*_t942) + _t1073;
  const double d3F_dna_dgaa_dgbb = _t1052;
  const double d3F_dna_dgab2 = _t1*(_t1074*_t332 + _t1075*_t943 + _t1076*_t502 + _t140*(-_t1032*_t564 + _t1033*_t565 + _t1036*_t564 - 0.1e1 / 0.96e2*_t1066 + _t1067*_t1081 - 0.1e1 / 0.48e2*_t1068 + _t1078*_t56 + _t1082*_t497 - _t1083*_t492 - _t1084*_t497 + _t1085 + _t170*(_t1028*_t1081 - _t1078*_t132 + _t1080)) + _t196*_t942 + _t339*_t566) + _t1086;
  const double d3F_dna_dgab_dgbb = _t1*(_t1072 + _t1075*_t901 + _t1087*_t730) + _t1088;
  const double d3F_dna_dgbb2 = _t1052;
  const double d3F_dnb_dgaa2 = _t1098;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1012*_t188 + _t1090*_t943 + _t1104) + _t1073;
  const double d3F_dnb_dgaa_dgbb = _t1098;
  const double d3F_dnb_dgab2 = _t1*(_t1012*_t196 + _t1074*_t456 + _t1076*_t527 + _t1105*_t943 + _t140*(_t1081*_t1102 + _t1082*_t526 - _t1083*_t523 - _t1084*_t526 + _t1085 - _t1093*_t564 + _t1094*_t565 + _t1095*_t564 - 0.1e1 / 0.96e2*_t1101 - 0.1e1 / 0.48e2*_t1103 + _t1106*_t56 + _t170*(_t1080 + _t1081*_t1092 - _t1106*_t132)) + _t408*_t566) + _t1086;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1087*_t822 + _t1104 + _t1105*_t901) + _t1088;
  const double d3F_dnb_dgbb2 = _t1098;
  const double d3F_dgaa3 = _t1120;
  const double d3F_dgaa2_dgab = _t1119*_t943 + _t1127;
  const double d3F_dgaa2_dgbb = _t1120;
  const double d3F_dgaa_dgab2 = _t1074*_t1116 + _t1129*_t943 + _t1130*_t561 + _t1131;
  const double d3F_dgaa_dgab_dgbb = _t1127 + _t1129*_t901;
  const double d3F_dgaa_dgbb2 = _t1120;
  const double d3F_dgab3 = _t1074*_t1133 + _t1114*((0.1e1 / 0.16e2)*_t1110*_t1111*_t1113*_t192*_t234*_t285*_t36*_t37*_t45*_t51 - _t1121*_t1132 - 0.1e1 / 0.16e2*_t1122 + 0.6e1*_t1132*_t234*_t538*_t539*_t544*_t95) + _t1130*_t566 + _t1134*_t943;
  const double d3F_dgab2_dgbb = _t1071*_t1133 + _t1125*_t561 + _t1126*_t566 + _t1131 + _t1134*_t901;
  const double d3F_dgab_dgbb2 = _t1017*_t1133 + _t1087*_t1118*_t901 + _t1117*_t561 + _t1124;
  const double d3F_dgbb3 = _t1120;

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
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t9*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = _t16*_t17;
  const double _t19 = -0.2e1*nb;
  const double _t20 = _t9*(-_t12 - _t19) <= 0;
  const double _t21 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t15*_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t14, _t18*_t21);
  const double _t23 = (_t22 * _t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t26 = _t25*_t3;
  const double _t27 = _t24*_t26;
  const double _t28 = _t11*_t27;
  const double _t29 = (0.1e1 / 0.48e2)*_t28;
  const double _t30 = (_t10 * _t10);
  const double _t31 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t32 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t33 = M_CBRT3;
  const double _t34 = _t32*_t33;
  const double _t35 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t36 = 0.1e1 - M_LN2;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (_t22 * _t22 * _t22);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (M_PI * M_PI);
  const double _t41 = _t37*_t40;
  const double _t42 = _t39*_t41;
  const double _t60 = _t36/_t40;
  const double _t61 = _t38*_t60;
  const double _t63 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t64 = _t5*_t63;
  const double _t65 = (0.1e1 / 0.6e1)*_t64;
  const double _t67 = -_t9;
  const double _t68 = (0.1e1 / (_t1 * _t1));
  const double _t69 = _t68*_t8;
  const double _t70 = -_t67 - _t69;
  const double _t74 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t75 = _t2*_t63;
  const double _t76 = _t74*_t75;
  const double _t84 = _t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t85 = (0.2e1 / 0.3e1)*_t84;
  const double _t86 = _t21*_t85;
  const double _t87 = my_piecewise3(_t20, 0, -_t86);
  const double _t88 = (0.1e1 / (POW_1_3(na)));
  const double _t89 = _t15*_t85;
  const double _t90 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t16*_t17*_t88 - _t89);
  const double _t91 = (0.3e1 / 0.2e1)*_t87 + (0.3e1 / 0.2e1)*_t90;
  const double _t92 = -_t91;
  const double _t93 = _t32*_t41;
  const double _t101 = _t35*_t37;
  const double _t105 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t106 = _t105*_t27;
  const double _t107 = (0.7e1 / 0.144e3)*_t106;
  const double _t108 = pow(_t1, -0.6e1);
  const double _t109 = _t108*_t32;
  const double _t111 = POW_1_3(0.18e2);
  const double _t112 = (M_PI * M_PI * M_CBRTPI);
  const double _t113 = _t111*_t112;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t123 = _t87 + _t90;
  const double _t124 = -_t123;
  const double _t125 = pow(_t22, -0.5e1);
  const double _t126 = -0.2e1*_t87 - 0.2e1*_t90;
  const double _t146 = _t23*_t60;
  const double _t150 = -_t69 - _t9;
  const double _t154 = my_piecewise3(_t13, 0, -_t89);
  const double _t155 = (0.1e1 / (POW_1_3(nb)));
  const double _t156 = my_piecewise3(_t20, 0, (0.2e1 / 0.3e1)*_t155*_t16*_t17 - _t86);
  const double _t157 = (0.3e1 / 0.2e1)*_t154 + (0.3e1 / 0.2e1)*_t156;
  const double _t158 = -_t157;
  const double _t165 = _t154 + _t156;
  const double _t166 = -_t165;
  const double _t167 = -0.2e1*_t154 - 0.2e1*_t156;
  const double _t181 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t185 = (M_PI * M_PI * M_PI * M_PI);
  const double _t187 = (0.1e1 / (_t36 * _t36));
  const double _t196 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t203 = (0.1e1 / 0.3e1)*_t64;
  const double _t206 = (0.2e1 / 0.9e1)*_t11;
  const double _t208 = 0.2e1*_t68;
  const double _t209 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t210 = 0.2e1*_t209;
  const double _t211 = _t210*_t8;
  const double _t212 = -_t208 + _t211;
  const double _t222 = _t92*_t93;
  const double _t224 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t225 = (0.10e2 / 0.9e1)*_t224;
  const double _t226 = _t16*_t21;
  const double _t227 = _t225*_t226;
  const double _t228 = my_piecewise3(_t20, 0, _t227);
  const double _t229 = (0.1e1 / (na * POW_1_3(na)));
  const double _t230 = (0.2e1 / 0.9e1)*_t18;
  const double _t231 = _t84*_t88;
  const double _t232 = my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t15*_t16*_t224 - _t229*_t230 - 0.8e1 / 0.9e1*_t231);
  const double _t233 = (0.3e1 / 0.2e1)*_t228 + (0.3e1 / 0.2e1)*_t232;
  const double _t234 = -_t233;
  const double _t236 = _t126*_t92;
  const double _t237 = _t125*_t41;
  const double _t243 = _t101*_t34;
  const double _t246 = (0.1e1 / 0.2304e4)*_t109;
  const double _t254 = (0.1e1 / 0.384e3)*_t31;
  const double _t256 = _t125*_t126;
  const double _t257 = _t256*_t33;
  const double _t261 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t262 = _t261*_t27;
  const double _t263 = (0.35e2 / 0.216e3)*_t262;
  const double _t264 = _t206*_t5;
  const double _t265 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t267 = (0.1e1 / 0.36e2)*_t224;
  const double _t270 = pow(_t1, -0.7e1);
  const double _t274 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t280 = _t26*_t39;
  const double _t281 = _t105*_t280;
  const double _t282 = _t124*_t281;
  const double _t283 = (0.7e1 / 0.72e2)*_t282;
  const double _t284 = _t228 + _t232;
  const double _t285 = -_t284;
  const double _t286 = _t11*_t280;
  const double _t287 = _t285*_t286;
  const double _t288 = (0.1e1 / 0.48e2)*_t287;
  const double _t289 = _t26*_t32;
  const double _t290 = _t11*_t289;
  const double _t291 = _t124*_t290;
  const double _t292 = _t291*_t92;
  const double _t293 = (0.1e1 / 0.48e2)*_t292;
  const double _t300 = -0.2e1*_t228 - 0.2e1*_t232;
  const double _t306 = _t30*_t34;
  const double _t307 = _t101*_t306;
  const double _t318 = -0.5e1 / 0.2e1*_t87 - 0.5e1 / 0.2e1*_t90;
  const double _t319 = _t126*_t318;
  const double _t320 = pow(_t22, -0.6e1);
  const double _t362 = _t123*_t91;
  const double _t385 = _t158*_t93;
  const double _t389 = _t15*_t16;
  const double _t390 = _t225*_t389;
  const double _t391 = my_piecewise3(_t13, 0, -0.4e1 / 0.9e1*_t231 + _t390);
  const double _t392 = _t155*_t84;
  const double _t393 = my_piecewise3(_t20, 0, _t227 - 0.4e1 / 0.9e1*_t392);
  const double _t394 = (0.3e1 / 0.2e1)*_t391 + (0.3e1 / 0.2e1)*_t393;
  const double _t395 = -_t394;
  const double _t403 = (0.1e1 / 0.4608e4)*_t30;
  const double _t409 = (0.7e1 / 0.1152e4)*_t30;
  const double _t414 = _t125*_t33;
  const double _t425 = _t166*_t281;
  const double _t426 = (0.7e1 / 0.144e3)*_t425;
  const double _t427 = (0.7e1 / 0.144e3)*_t282;
  const double _t428 = _t391 + _t393;
  const double _t429 = -_t428;
  const double _t430 = _t286*_t429;
  const double _t431 = (0.1e1 / 0.48e2)*_t430;
  const double _t432 = _t158*_t291;
  const double _t433 = (0.1e1 / 0.48e2)*_t432;
  const double _t439 = -0.2e1*_t391 - 0.2e1*_t393;
  const double _t440 = -0.5e1 / 0.2e1*_t154 - 0.5e1 / 0.2e1*_t156;
  const double _t441 = _t126*_t440;
  const double _t474 = _t208 + _t211;
  const double _t480 = 0.2e1*_t385;
  const double _t481 = my_piecewise3(_t13, 0, _t390);
  const double _t482 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t483 = my_piecewise3(_t20, 0, (0.10e2 / 0.9e1)*_t16*_t21*_t224 - _t230*_t482 - 0.8e1 / 0.9e1*_t392);
  const double _t484 = (0.3e1 / 0.2e1)*_t481 + (0.3e1 / 0.2e1)*_t483;
  const double _t485 = -_t484;
  const double _t498 = (0.7e1 / 0.72e2)*_t425;
  const double _t499 = _t481 + _t483;
  const double _t500 = -_t499;
  const double _t501 = _t286*_t500;
  const double _t502 = (0.1e1 / 0.48e2)*_t501;
  const double _t503 = (0.1e1 / 0.48e2)*_t290;
  const double _t504 = _t158*_t166;
  const double _t505 = _t503*_t504;
  const double _t507 = (0.1e1 / 0.2304e4)*_t167;
  const double _t509 = -0.2e1*_t481 - 0.2e1*_t483;
  const double _t563 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t625 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t626 = _t34*_t625;
  const double _t627 = _t254*_t626;
  const double _t633 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t634 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t639 = _t254*_t34;
  const double _t642 = pow(M_PI, 0.6e1);
  const double _t656 = (0.1e1 / 0.192e3)*_t31;
  const double _t659 = _t34*_t656;
  const double _t667 = (0.1e1 / 0.96e2)*_t31;
  const double _t668 = _t34*_t667;
  const double _t674 = (0.2e1 / 0.3e1)*_t11;
  const double _t676 = _t6*_t63;
  const double _t677 = (0.14e2 / 0.27e2)*_t105;
  const double _t681 = (0.4e1 / 0.9e1)*_t11;
  const double _t683 = 0.6e1*_t209;
  const double _t684 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t685 = _t684*_t8;
  const double _t686 = 0.6e1*_t685;
  const double _t687 = _t683 - _t686;
  const double _t696 = 0.2e1*_t212;
  const double _t703 = _t5*_t677;
  const double _t704 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t705 = (0.2e1 / 0.27e2)*_t704;
  const double _t742 = _t281*_t285;
  const double _t743 = (0.7e1 / 0.48e2)*_t742;
  const double _t744 = (0.80e2 / 0.27e2)*_t704;
  const double _t745 = _t226*_t744;
  const double _t746 = -_t745;
  const double _t747 = my_piecewise3(_t20, 0, _t746);
  const double _t748 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t749 = (0.8e1 / 0.27e2)*_t18;
  const double _t750 = _t229*_t84;
  const double _t751 = _t16*_t224;
  const double _t752 = _t751*_t88;
  const double _t753 = _t389*_t744;
  const double _t754 = -_t753;
  const double _t755 = my_piecewise3(_t13, 0, _t748*_t749 + (0.4e1 / 0.9e1)*_t750 + (0.20e2 / 0.9e1)*_t752 + _t754);
  const double _t756 = _t747 + _t755;
  const double _t757 = -_t756;
  const double _t758 = _t286*_t757;
  const double _t759 = (0.1e1 / 0.48e2)*_t758;
  const double _t760 = _t261*_t280;
  const double _t761 = _t124*_t760;
  const double _t762 = (0.35e2 / 0.72e2)*_t761;
  const double _t763 = _t10*_t124;
  const double _t764 = _t105*_t289;
  const double _t765 = _t763*_t764;
  const double _t766 = _t765*_t92;
  const double _t767 = (0.1e1 / 0.24e2)*_t290;
  const double _t768 = _t285*_t92;
  const double _t769 = _t767*_t768;
  const double _t770 = (0.1e1 / 0.48e2)*_t10;
  const double _t771 = _t234*_t291;
  const double _t772 = _t125*_t26;
  const double _t773 = _t11*_t772;
  const double _t774 = (0.1e1 / 0.48e2)*_t773;
  const double _t775 = _t763*_t774;
  const double _t776 = (0.7e1 / 0.384e3)*_t30;
  const double _t783 = (0.1e1 / 0.256e3)*_t31;
  const double _t784 = -0.2e1*_t747 - 0.2e1*_t755;
  const double _t786 = _t270*_t409;
  const double _t788 = _t274*_t30;
  const double _t791 = _t34*_t788;
  const double _t807 = (0.1e1 / 0.128e3)*_t31;
  const double _t815 = (0.3e1 / 0.2e1)*_t747 + (0.3e1 / 0.2e1)*_t755;
  const double _t816 = -_t815;
  const double _t818 = _t234*_t93;
  const double _t827 = _t320*_t41;
  const double _t829 = _t236*_t318;
  const double _t837 = _t30*_t319;
  const double _t842 = _t30*_t300;
  const double _t843 = _t318*_t842;
  const double _t844 = -0.5e1 / 0.2e1*_t228 - 0.5e1 / 0.2e1*_t232;
  const double _t849 = _t257*_t30;
  const double _t854 = _t30*_t783;
  const double _t865 = -_t68*_t8;
  const double _t866 = _t865 + _t9;
  const double _t876 = pow(_t22, -0.7e1);
  const double _t877 = -0.3e1*_t87 - 0.3e1*_t90;
  const double _t878 = _t876*_t877;
  const double _t879 = _t319*_t878;
  const double _t881 = _t108*_t30;
  const double _t882 = (0.1e1 / 0.768e3)*_t881;
  const double _t886 = _t320*_t33;
  const double _t887 = _t783*_t886;
  const double _t890 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t891 = _t27*_t890;
  const double _t892 = (0.455e3 / 0.648e3)*_t891;
  const double _t893 = _t10*_t892;
  const double _t895 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t896 = (0.595e3 / 0.2592e4)*_t895;
  const double _t899 = pow(_t1, -0.8e1);
  const double _t900 = (0.119e3 / 0.6912e4)*_t899;
  const double _t935 = (0.1e1 / 0.2e1)*_t87 + (0.1e1 / 0.2e1)*_t90;
  const double _t961 = _t281*_t429;
  const double _t962 = (0.7e1 / 0.72e2)*_t961;
  const double _t963 = _t10*_t962;
  const double _t964 = (0.7e1 / 0.144e3)*_t742;
  const double _t965 = my_piecewise3(_t20, 0, (0.20e2 / 0.27e2)*_t155*_t16*_t224 - _t745);
  const double _t966 = my_piecewise3(_t13, 0, (0.4e1 / 0.27e2)*_t750 + (0.40e2 / 0.27e2)*_t752 + _t754);
  const double _t967 = _t965 + _t966;
  const double _t968 = -_t967;
  const double _t969 = _t286*_t968;
  const double _t970 = (0.1e1 / 0.48e2)*_t969;
  const double _t971 = (0.35e2 / 0.108e3)*_t761;
  const double _t972 = _t166*_t760;
  const double _t973 = (0.35e2 / 0.216e3)*_t972;
  const double _t974 = (0.7e1 / 0.72e2)*_t765;
  const double _t975 = _t158*_t974;
  const double _t976 = _t429*_t92;
  const double _t977 = _t503*_t976;
  const double _t978 = _t291*_t395;
  const double _t979 = _t158*_t285;
  const double _t980 = _t503*_t979;
  const double _t981 = _t167*_t92;
  const double _t987 = -0.2e1*_t965 - 0.2e1*_t966;
  const double _t989 = (0.1e1 / 0.768e3)*_t31;
  const double _t990 = (0.7e1 / 0.1728e4)*_t270;
  const double _t991 = _t30*_t990;
  const double _t992 = (0.7e1 / 0.3456e4)*_t270;
  const double _t993 = _t167*_t30;
  const double _t1006 = _t30*_t992;
  const double _t1008 = (0.3e1 / 0.2e1)*_t965 + (0.3e1 / 0.2e1)*_t966;
  const double _t1009 = -_t1008;
  const double _t1013 = 0.2e1*_t395;
  const double _t1017 = 0.2e1*_t167;
  const double _t1021 = 0.2e1*_t222;
  const double _t1025 = 0.2e1*_t209 - _t686;
  const double _t1046 = _t318*_t439;
  const double _t1047 = -0.5e1 / 0.2e1*_t391 - 0.5e1 / 0.2e1*_t393;
  const double _t1049 = _t109*_t403;
  const double _t1053 = (0.7e1 / 0.288e3)*_t30;
  const double _t1058 = _t67 + _t865;
  const double _t1066 = _t30*_t439;
  const double _t1071 = _t101*_t414;
  const double _t1072 = _t1071*_t993;
  const double _t1090 = -0.3e1*_t154 - 0.3e1*_t156;
  const double _t1091 = _t1090*_t876;
  const double _t1094 = _t507*_t881;
  const double _t1095 = (0.1e1 / 0.2304e4)*_t881;
  const double _t1099 = _t441*_t886;
  const double _t1102 = _t656*_t849;
  const double _t1156 = (0.1e1 / 0.2e1)*_t154 + (0.1e1 / 0.2e1)*_t156;
  const double _t1158 = _t123*_t394;
  const double _t1174 = 0.4e1*_t209;
  const double _t1182 = _t1174*_t8;
  const double _t1183 = _t281*_t500;
  const double _t1184 = (0.7e1 / 0.144e3)*_t1183;
  const double _t1185 = my_piecewise3(_t13, 0, (0.20e2 / 0.27e2)*_t16*_t224*_t88 - _t753);
  const double _t1186 = _t482*_t84;
  const double _t1187 = _t155*_t751;
  const double _t1188 = my_piecewise3(_t20, 0, (0.4e1 / 0.27e2)*_t1186 + (0.40e2 / 0.27e2)*_t1187 + _t746);
  const double _t1189 = _t1185 + _t1188;
  const double _t1190 = -_t1189;
  const double _t1191 = _t504*_t764;
  const double _t1192 = (0.7e1 / 0.144e3)*_t1191;
  const double _t1194 = -0.2e1*_t1185 - 0.2e1*_t1188;
  const double _t1195 = _t167*_t440;
  const double _t1197 = -0.5e1 / 0.2e1*_t481 - 0.5e1 / 0.2e1*_t483;
  const double _t1202 = _t101*_t849;
  const double _t1215 = _t101*_t257;
  const double _t1219 = (0.3e1 / 0.2e1)*_t1185 + (0.3e1 / 0.2e1)*_t1188;
  const double _t1220 = -_t1219;
  const double _t1222 = _t485*_t93;
  const double _t1225 = _t158*_t167;
  const double _t1264 = _t1156*_t165;
  const double _t1277 = _t5*_t681;
  const double _t1280 = -_t683 - _t686;
  const double _t1293 = (0.7e1 / 0.48e2)*_t1183;
  const double _t1294 = my_piecewise3(_t13, 0, _t754);
  const double _t1295 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t1296 = my_piecewise3(_t20, 0, (0.4e1 / 0.9e1)*_t1186 + (0.20e2 / 0.9e1)*_t1187 + _t1295*_t749 + _t746);
  const double _t1297 = _t1294 + _t1296;
  const double _t1298 = -_t1297;
  const double _t1299 = _t1298*_t286;
  const double _t1300 = (0.1e1 / 0.48e2)*_t1299;
  const double _t1301 = (0.35e2 / 0.72e2)*_t972;
  const double _t1302 = (0.7e1 / 0.48e2)*_t1191;
  const double _t1303 = _t158*_t500;
  const double _t1304 = _t1303*_t767;
  const double _t1305 = _t10*_t166;
  const double _t1306 = _t485*_t503;
  const double _t1307 = _t1225*_t166;
  const double _t1308 = _t1307*_t773;
  const double _t1309 = -0.2e1*_t1294 - 0.2e1*_t1296;
  const double _t1316 = (0.3e1 / 0.2e1)*_t1294 + (0.3e1 / 0.2e1)*_t1296;
  const double _t1317 = -_t1316;
  const double _t1324 = 0.3e1*_t385;
  const double _t1332 = _t30*_t509;
  const double _t1338 = _t414*_t993;
  const double _t1344 = _t1332*_t783;
  const double _t1345 = 0.4e1*_t385;
  const double _t1355 = _t108*_t993;
  const double _t1356 = (0.1e1 / 0.768e3)*_t1355;
  const double _t1358 = _t440*_t993;
  const double _t1400 = -_t283;
  const double _t1402 = _t181*_t243;
  const double _t1463 = _t196*_t243;
  const double _t1501 = (0.7e1 / 0.1152e4)*_t181;
  const double _t1502 = (0.1e1 / 0.4608e4)*_t181;
  const double _t1543 = -_t498;
  const double _t1544 = (0.7e1 / 0.1152e4)*_t196;
  const double _t1545 = (0.1e1 / 0.4608e4)*_t196;
  const double _t1627 = _t111*_t246;
  const double _t1658 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1663 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t1680 = _t109*_t111;
  const double _t1728 = (0.1e1 / 0.48e2)*_t31;
  const double _t1729 = _t1728*_t34;
  const double _t1799 = (0.1e1 / 0.64e2)*_t31;
  const double _t1803 = pow(M_PI, 0.8e1);
  const double _t1805 = (0.1e1 / (_t36 * _t36 * _t36 * _t36));
  const double _t1810 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1847 = (0.1e1 / 0.16e2)*_t31;
  const double _t1863 = (0.2e1 / 0.3e1)*_t64;
  const double _t1864 = (0.140e3 / 0.81e2)*_t261;
  const double _t1866 = _t5*_t674;
  const double _t1920 = _t280*_t890;
  const double _t1921 = _t1920*_t763;
  const double _t1922 = _t10*_t281;
  const double _t1923 = _t1922*_t757;
  const double _t1924 = (0.880e3 / 0.81e2)*_t31;
  const double _t1925 = _t1924*_t226;
  const double _t1926 = my_piecewise3(_t20, 0, _t1925);
  const double _t1927 = (0.56e2 / 0.81e2)*_t18;
  const double _t1928 = _t748*_t84;
  const double _t1929 = _t229*_t751;
  const double _t1930 = _t16*_t704;
  const double _t1931 = _t1930*_t88;
  const double _t1932 = -0.880e3 / 0.81e2*_t15*_t16*_t31;
  const double _t1933 = my_piecewise3(_t13, 0, -_t1927/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t1928 - 0.40e2 / 0.27e2*_t1929 - 0.640e3 / 0.81e2*_t1931 - _t1932);
  const double _t1934 = _t286*_t770;
  const double _t1935 = _t10*_t760;
  const double _t1936 = _t1935*_t285;
  const double _t1937 = _t10*_t764;
  const double _t1938 = _t1937*_t768;
  const double _t1939 = _t234*_t765;
  const double _t1940 = _t10*_t285;
  const double _t1941 = (0.1e1 / 0.16e2)*_t290;
  const double _t1942 = _t10*_t92;
  const double _t1943 = _t291*_t770;
  const double _t1944 = _t763*_t92;
  const double _t1945 = _t261*_t289;
  const double _t1946 = (0.35e2 / 0.36e2)*_t1945;
  const double _t1947 = _t105*_t772;
  const double _t1948 = _t1947*_t763;
  const double _t1949 = _t1948*_t236;
  const double _t1950 = _t1940*_t773;
  const double _t1951 = _t126*_t234;
  const double _t1952 = (0.1e1 / 0.24e2)*_t773;
  const double _t1953 = _t1952*_t763;
  const double _t1954 = _t300*_t92;
  const double _t1956 = (0.595e3 / 0.648e3)*_t895;
  const double _t1962 = _t11*_t26*_t320;
  const double _t1963 = (0.1e1 / 0.48e2)*_t1962*_t763;
  const double _t1967 = (0.7e1 / 0.576e3)*_t270;
  const double _t1969 = (0.119e3 / 0.576e3)*_t274;
  const double _t1974 = _t30*_t31;
  const double _t1980 = _t126*_t844;
  const double _t1996 = (0.3e1 / 0.2e1)*_t1926 + (0.3e1 / 0.2e1)*_t1933;
  const double _t2004 = _t827*_t829;
  const double _t2005 = _t236*_t237;
  const double _t2008 = 0.4e1*_t222;
  const double _t2010 = 0.24e2*_t684;
  const double _t2011 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t2032 = (0.1e1 / 0.32e2)*_t1974;
  const double _t2037 = _t30*_t318;
  const double _t2044 = _t1053*_t270;
  const double _t2051 = _t30*_t899;
  const double _t2060 = _t19 + 0.2e1*na;
  const double _t2075 = _t414*_t842;
  const double _t2079 = _t30*_t656;
  const double _t2099 = (0.1e1 / 0.384e3)*_t108;
  const double _t2110 = _t837*_t886;
  const double _t2111 = _t101*_t2110;
  const double _t2117 = pow(_t22, -0.8e1);
  const double _t2121 = _t319*_t656;
  const double _t2183 = 0.3e1*_t233;
  const double _t2209 = _t1305*_t1920;
  const double _t2210 = _t1922*_t968;
  const double _t2211 = _t155*_t1930;
  const double _t2212 = my_piecewise3(_t20, 0, _t1925 - 0.160e3 / 0.81e2*_t2211);
  const double _t2213 = my_piecewise3(_t13, 0, -0.16e2 / 0.81e2*_t1928 - 0.20e2 / 0.27e2*_t1929 - 0.160e3 / 0.27e2*_t1931 - _t1932);
  const double _t2214 = (0.7e1 / 0.48e2)*_t1937;
  const double _t2215 = (0.7e1 / 0.48e2)*_t765;
  const double _t2216 = _t767*_t968;
  const double _t2217 = _t395*_t767;
  const double _t2218 = _t10*_t503;
  const double _t2219 = (0.35e2 / 0.72e2)*_t1945;
  const double _t2220 = _t1948*_t981;
  const double _t2221 = _t770*_t773;
  const double _t2222 = _t439*_t92;
  const double _t2223 = _t126*_t395;
  const double _t2228 = _t117*_t776;
  const double _t2229 = _t236*_t440;
  const double _t2235 = (0.119e3 / 0.1152e4)*_t788;
  const double _t2239 = _t1047*_t126;
  const double _t2243 = _t300*_t318;
  const double _t2248 = (0.3e1 / 0.2e1)*_t2212 + (0.3e1 / 0.2e1)*_t2213;
  const double _t2249 = 0.2e1*_t439;
  const double _t2250 = 0.2e1*_t1009;
  const double _t2251 = 0.3e1*_t167;
  const double _t2253 = 0.2e1*_t126;
  const double _t2255 = _t395*_t93;
  const double _t2258 = _t440*_t827;
  const double _t2260 = _t237*_t981;
  const double _t2261 = 0.12e2*_t684;
  const double _t2282 = _t30*_t900;
  const double _t2302 = _t1066*_t414;
  const double _t2304 = _t30*_t987;
  const double _t2309 = _t125*_t1355;
  const double _t2323 = _t1066*_t108;
  const double _t2326 = (0.1e1 / 0.1536e4)*_t2309;
  const double _t2329 = (0.1e1 / 0.1536e4)*_t108;
  const double _t2332 = (0.1e1 / 0.1536e4)*_t30;
  const double _t2339 = _t1071*_t167;
  const double _t2348 = _t1099*_t30;
  const double _t2352 = _t440*_t842;
  const double _t2358 = -0.7e1 / 0.2e1*_t154 - 0.7e1 / 0.2e1*_t156;
  const double _t2362 = _t1091*_t837;
  const double _t2363 = _t1935*_t429;
  const double _t2364 = _t158*_t763;
  const double _t2461 = 0.2e1*_t233;
  const double _t2462 = _t123*_t2461;
  const double _t2478 = 0.3e1*_t394;
  const double _t2489 = _t683*_t8;
  const double _t2495 = _t209*_t8;
  const double _t2538 = _t1190*_t1922;
  const double _t2539 = my_piecewise3(_t13, 0, -0.20e2 / 0.81e2*_t1929 - 0.320e3 / 0.81e2*_t1931 - _t1932);
  const double _t2540 = _t482*_t751;
  const double _t2541 = -0.880e3 / 0.81e2*_t16*_t21*_t31;
  const double _t2542 = my_piecewise3(_t20, 0, -0.320e3 / 0.81e2*_t2211 - 0.20e2 / 0.81e2*_t2540 - _t2541);
  const double _t2543 = _t1935*_t500;
  const double _t2544 = _t158*_t1937*_t429;
  const double _t2545 = (0.7e1 / 0.72e2)*_t1937;
  const double _t2546 = _t10*_t429;
  const double _t2547 = _t10*_t158;
  const double _t2548 = (0.35e2 / 0.216e3)*_t1945;
  const double _t2549 = _t10*_t504;
  const double _t2550 = _t1225*_t1948;
  const double _t2551 = _t167*_t1953;
  const double _t2556 = _t1963*_t440;
  const double _t2560 = (0.7e1 / 0.864e3)*_t270;
  const double _t2565 = (0.119e3 / 0.3456e4)*_t788;
  const double _t2569 = _t1197*_t126;
  const double _t2573 = (0.3e1 / 0.2e1)*_t2539 + (0.3e1 / 0.2e1)*_t2542;
  const double _t2575 = 0.2e1*_t92;
  const double _t2576 = 0.4e1*_t395;
  const double _t2577 = _t1013*_t126;
  const double _t2581 = _t1225*_t237;
  const double _t2593 = _t439*_t440;
  const double _t2594 = (0.1e1 / 0.2304e4)*_t439;
  const double _t2596 = (0.1e1 / 0.2304e4)*_t842;
  const double _t2600 = _t2560*_t30;
  const double _t2603 = (0.119e3 / 0.864e3)*_t788;
  const double _t2626 = _t167*_t656;
  const double _t2632 = _t1071*_t1332;
  const double _t2635 = (0.1e1 / 0.1152e4)*_t993;
  const double _t2640 = (0.1e1 / 0.2304e4)*_t441;
  const double _t2651 = -0.3e1*_t481 - 0.3e1*_t483;
  const double _t2655 = _t108*_t507;
  const double _t2659 = (0.1e1 / 0.2304e4)*_t108;
  const double _t2671 = _t1066*_t656;
  const double _t2672 = _t1099*_t2079;
  const double _t2675 = _t2569*_t886;
  const double _t2681 = _t101*_t886;
  const double _t2682 = _t1358*_t2681;
  const double _t2684 = _t2626*_t30;
  const double _t2687 = _t2684*_t414;
  const double _t2691 = _t440*_t886;
  const double _t2692 = _t1090*_t2358;
  const double _t2693 = (0.1e1 / 0.1152e4)*_t881;
  const double _t2700 = _t1091*_t33;
  const double _t2701 = _t2700*_t441;
  const double _t2725 = (0.1e1 / 0.2e1)*_t481 + (0.1e1 / 0.2e1)*_t483;
  const double _t2727 = 0.2e1*_t1156;
  const double _t2728 = 0.2e1*_t394;
  const double _t2746 = _t1298*_t1922;
  const double _t2747 = _t1924*_t389;
  const double _t2748 = my_piecewise3(_t13, 0, -0.160e3 / 0.81e2*_t1931 + _t2747);
  const double _t2749 = _t1295*_t84;
  const double _t2750 = my_piecewise3(_t20, 0, -0.160e3 / 0.27e2*_t2211 - 0.20e2 / 0.27e2*_t2540 - _t2541 - 0.16e2 / 0.81e2*_t2749);
  const double _t2751 = (0.7e1 / 0.144e3)*_t1305;
  const double _t2752 = _t485*_t764;
  const double _t2753 = _t1941*_t2547;
  const double _t2754 = _t1941*_t485;
  const double _t2755 = _t1225*_t1947;
  const double _t2756 = (0.1e1 / 0.16e2)*_t1225*_t773;
  const double _t2757 = _t158*_t509;
  const double _t2761 = _t1197*_t167;
  const double _t2763 = (0.3e1 / 0.2e1)*_t2748 + (0.3e1 / 0.2e1)*_t2750;
  const double _t2764 = 0.3e1*_t509;
  const double _t2771 = 0.2e1*_t474;
  const double _t2773 = 0.18e2*_t685;
  const double _t2780 = -0.5e1 / 0.2e1*_t1294 - 0.5e1 / 0.2e1*_t1296;
  const double _t2782 = _t1969*_t993;
  const double _t2791 = _t1091*_t1195;
  const double _t2801 = _t1358*_t886;
  const double _t2804 = _t1332*_t414;
  const double _t2809 = _t1358*_t2329;
  const double _t2853 = _t165*_t2725;
  const double _t2854 = _t2727*_t499;
  const double _t2879 = my_piecewise3(_t13, 0, _t2747);
  const double _t2880 = my_piecewise3(_t20, 0, -_t1927/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t2211 - 0.40e2 / 0.27e2*_t2540 - _t2541 - 0.64e2 / 0.81e2*_t2749);
  const double _t2881 = (0.7e1 / 0.36e2)*_t1305;
  const double _t2882 = _t10*_t500;
  const double _t2885 = (0.3e1 / 0.2e1)*_t2879 + (0.3e1 / 0.2e1)*_t2880;
  const double _t2890 = (0.1e1 / 0.32e2)*_t31;
  const double _t2911 = 0.3e1*_t484;
  const double _t2916 = 0.8e1*_t484;
  const double _t2929 = _t124*_t764;
  const double _t2930 = _t2929*_t92;
  const double _t2931 = _t124*_t773;
  const double _t2932 = _t236*_t2931;
  const double _t2935 = (0.1e1 / 0.1536e4)*_t300;
  const double _t2939 = _t181*_t274;
  const double _t2950 = _t109*_t181;
  const double _t2954 = (0.1e1 / 0.1536e4)*_t2950;
  const double _t2956 = _t181*_t257;
  const double _t2957 = _t181*_t783;
  const double _t2963 = (0.1e1 / 0.768e3)*_t108;
  const double _t3022 = (0.1e1 / 0.12e2)*_t290;
  const double _t3024 = _t196*_t274;
  const double _t3027 = _t109*_t196;
  const double _t3028 = (0.1e1 / 0.1536e4)*_t3027;
  const double _t3031 = _t196*_t257;
  const double _t3032 = _t196*_t783;
  const double _t3035 = (0.455e3 / 0.324e3)*_t891;
  const double _t3070 = _t158*_t2929;
  const double _t3071 = (0.7e1 / 0.72e2)*_t3070;
  const double _t3072 = _t2931*_t981;
  const double _t3083 = (0.119e3 / 0.3456e4)*_t2939;
  const double _t3100 = _t109*_t1502;
  const double _t3105 = _t181*_t439;
  const double _t3164 = (0.7e1 / 0.36e2)*_t961;
  const double _t3165 = (0.7e1 / 0.36e2)*_t3070;
  const double _t3169 = (0.119e3 / 0.3456e4)*_t3024;
  const double _t3176 = _t109*_t1545;
  const double _t3178 = _t196*_t439;
  const double _t3280 = _t166*_t485;
  const double _t3282 = (0.1e1 / 0.1536e4)*_t509;
  const double _t3294 = _t167*_t181;
  const double _t3295 = _t3294*_t414;
  const double _t3323 = _t167*_t196;
  const double _t3324 = _t3323*_t414;
  const double _t3345 = (0.1e1 / 0.1152e4)*_t1680;
  const double _t3399 = (0.1e1 / 0.576e3)*_t1680;
  const double _t3437 = (0.1e1 / 0.288e3)*_t1680;
  const double _t3474 = _t31*_t34;
  const double _t3475 = (0.1e1 / 0.24e2)*_t3474;
  const double _t3479 = (0.1e1 / 0.144e3)*_t1680;
  const double _t3544 = _t167*_t667;
  const double _t3620 = _t1799*_t34;
  const double _t3622 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t3669 = (0.1e1 / 0.8e1)*_t3474;
  const double _t3671 = _t1847*_t34;
  const double _t3711 = _t2117*_t25/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t3712 = (0.1e1 / 0.24576e5)*_t3711;
  const double _t3716 = (0.3e1 / 0.32e2)*_t3474;
  const double _t3745 = (0.3e1 / 0.64e2)*_t3474;
  const double _t3772 = (0.3e1 / 0.16e2)*_t3474;
  const double _t3778 = (0.3e1 / 0.8e1)*_t3474;
  double _hc0[15];
  f_pw(p, _t7, _t8*_t9, _hc0);
  double _hc1[15];
  mbeta(p, _t7, 0, _hc1);
  const double _t43 = xc_expm1(-_hc0[0]*_t42);
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t37*_t44;
  const double _t46 = _t35*_t45;
  const double _t47 = _t34*_t46;
  const double _t48 = _t31*_t47;
  const double _t49 = _t30*_t48;
  const double _t50 = (0.1e1 / 0.768e3)*_hc1[0];
  const double _t51 = _t49*_t50;
  const double _t52 = _t10*_t29 + _t51;
  const double _t53 = _hc1[0]*_t41;
  const double _t54 = _t44*_t52;
  const double _t55 = _t53*_t54 + 0.1e1;
  const double _t56 = (0.1e1 / (_t55));
  const double _t57 = _t53*_t56;
  const double _t58 = _t52*_t57;
  const double _t59 = xc_log1p(_t58);
  const double _t62 = _hc0[0] + _t59*_t61;
  const double _t66 = -_hc0[5]*_t65;
  const double _t71 = _hc0[1]*_t70;
  const double _t72 = _t66 + _t71;
  const double _t73 = _t52*_t56;
  const double _t77 = _hc1[5]*_t37;
  const double _t78 = _t76*_t77;
  const double _t79 = (0.1e1 / 0.6e1)*_t78;
  const double _t80 = -_t73*_t79;
  const double _t81 = _t31*_t50;
  const double _t82 = _t30*_t81;
  const double _t83 = _t42*_t72;
  const double _t94 = _hc0[0]*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = -_t83 - _t95;
  const double _t97 = (0.1e1 / (_t43 * _t43));
  const double _t98 = _t43 + 0.1e1;
  const double _t99 = _t97*_t98;
  const double _t100 = _t96*_t99;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t34;
  const double _t104 = _t103*_t82;
  const double _t110 = _hc1[5]*_t45;
  const double _t114 = _t110*_t113;
  const double _t115 = _t109*_t114;
  const double _t116 = (0.1e1 / 0.4608e4)*_t115;
  const double _t118 = _hc1[0]*_t117;
  const double _t119 = _t118*_t47;
  const double _t120 = (0.7e1 / 0.1152e4)*_t119;
  const double _t121 = _t116*_t30 + _t120*_t30;
  const double _t122 = _t10*_t107 + _t121;
  const double _t127 = -0.1e1 / 0.768e3*_hc1[0]*_t125*_t126*_t30*_t31*_t33*_t35*_t37*_t44 - 0.1e1 / 0.48e2*_t10*_t11*_t124*_t25*_t3*_t39;
  const double _t128 = -_t104 - _t122 - _t127;
  const double _t129 = _t128*_t57;
  const double _t130 = (0.1e1 / (_t55 * _t55));
  const double _t131 = _t130*_t53;
  const double _t132 = (0.1e1 / 0.6e1)*_t54;
  const double _t133 = _t132*_t78;
  const double _t134 = _t52*_t53;
  const double _t135 = _t100*_t134;
  const double _t136 = _t44*_t53;
  const double _t137 = _t128*_t136;
  const double _t138 = _t133 + _t135 - _t137;
  const double _t139 = _t138*_t52;
  const double _t140 = _t131*_t139;
  const double _t141 = _t129 + _t140 + _t80;
  const double _t142 = _t58 + 0.1e1;
  const double _t143 = (0.1e1 / (_t142));
  const double _t144 = _t143*_t61;
  const double _t145 = _t141*_t144;
  const double _t147 = _t146*_t59;
  const double _t148 = _t147*_t91;
  const double _t149 = _t145 + _t148;
  const double _t151 = _hc0[1]*_t150;
  const double _t152 = _t151 + _t66;
  const double _t153 = _t152*_t42;
  const double _t159 = _t158*_t94;
  const double _t160 = -_t153 - _t159;
  const double _t161 = _t160*_t99;
  const double _t162 = _t101*_t161;
  const double _t163 = _t162*_t34;
  const double _t164 = _t163*_t82;
  const double _t168 = -0.1e1 / 0.768e3*_hc1[0]*_t125*_t167*_t30*_t31*_t33*_t35*_t37*_t44 - 0.1e1 / 0.48e2*_t10*_t11*_t166*_t25*_t3*_t39;
  const double _t169 = -_t122 - _t164 - _t168;
  const double _t170 = _t169*_t57;
  const double _t171 = _t134*_t99;
  const double _t172 = _t160*_t171;
  const double _t173 = _t136*_t169;
  const double _t174 = _t133 + _t172 - _t173;
  const double _t175 = _t131*_t52;
  const double _t176 = _t174*_t175;
  const double _t177 = _t170 + _t176 + _t80;
  const double _t178 = _t144*_t177;
  const double _t179 = _t147*_t157;
  const double _t180 = _t178 + _t179;
  const double _t182 = _t48*_t50;
  const double _t183 = _t181*_t182 + _t29;
  const double _t184 = _t130*_t183;
  const double _t186 = ((_hc1[0]) * (_hc1[0]));
  const double _t188 = _t186*_t187;
  const double _t189 = _t185*_t188;
  const double _t190 = _t189*_t54;
  const double _t191 = _t184*_t190;
  const double _t192 = -_hc1[0]*_t183*_t37*_t40*_t56 + _t191;
  const double _t193 = -_t192;
  const double _t194 = _t144*_t193;
  const double _t195 = _t1*_t194;
  const double _t197 = _t182*_t196 + (0.1e1 / 0.24e2)*_t28;
  const double _t198 = _t130*_t197;
  const double _t199 = _t190*_t198;
  const double _t200 = -_hc1[0]*_t197*_t37*_t40*_t56 + _t199;
  const double _t201 = -_t200;
  const double _t202 = _t144*_t201;
  const double _t204 = -_hc0[5]*_t203;
  const double _t205 = _hc0[5]*_t5;
  const double _t207 = _t205*_t206;
  const double _t213 = _hc0[1]*_t212;
  const double _t214 = -_hc0[6]*_t65;
  const double _t215 = _hc0[2]*_t70 + _t214;
  const double _t216 = _t215*_t70;
  const double _t217 = -_hc0[9]*_t65;
  const double _t218 = _hc0[6]*_t70 + _t217;
  const double _t219 = _t213 + _t216 - _t218*_t65;
  const double _t220 = _t207 + _t219;
  const double _t221 = _t220*_t42;
  const double _t223 = _t222*_t72;
  const double _t235 = _t234*_t94;
  const double _t238 = _hc0[0]*_t237;
  const double _t239 = _t236*_t238;
  const double _t240 = _t235 + _t239;
  const double _t241 = -_t221 - 0.2e1*_t223 - _t240;
  const double _t242 = _t241*_t99;
  const double _t244 = _t243*_t82;
  const double _t245 = _t242*_t244;
  const double _t247 = _t113*_t77;
  const double _t248 = _t100*_t247;
  const double _t249 = _t246*_t248;
  const double _t250 = _t249*_t30;
  const double _t251 = (0.7e1 / 0.576e3)*_t118;
  const double _t252 = _t251*_t30;
  const double _t253 = _t103*_t252;
  const double _t255 = _hc1[0]*_t254;
  const double _t258 = _t255*_t257;
  const double _t259 = _t102*_t30;
  const double _t260 = _t258*_t259;
  const double _t266 = _hc1[9]*_t265;
  const double _t268 = _hc1[5]*_t264 + _t266*_t267;
  const double _t269 = (0.1e1 / 0.768e3)*_t49;
  const double _t271 = _t114*_t32;
  const double _t272 = _t270*_t271;
  const double _t273 = (0.7e1 / 0.3456e4)*_t272;
  const double _t275 = _hc1[0]*_t47;
  const double _t276 = _t274*_t275;
  const double _t277 = (0.119e3 / 0.3456e4)*_t276;
  const double _t278 = _t273*_t30 + _t277*_t30;
  const double _t279 = _t10*_t263 + _t268*_t269 + _t278;
  const double _t294 = _t33*_t46;
  const double _t295 = _t256*_t294;
  const double _t296 = _t251*_t295;
  const double _t297 = _t108*_t114;
  const double _t298 = _t256*_t297;
  const double _t299 = (0.1e1 / 0.2304e4)*_t298;
  const double _t301 = _t125*_t294;
  const double _t302 = _t301*_t82;
  const double _t303 = _t50*_t99;
  const double _t304 = (_t96 * _t96);
  const double _t305 = _t304*_t31;
  const double _t308 = _t305*_t307;
  const double _t309 = _t303*_t308;
  const double _t310 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t311 = (_t98 * _t98);
  const double _t312 = _t310*_t311;
  const double _t313 = _t304*_t312;
  const double _t314 = _t101*_t313;
  const double _t315 = _t255*_t34;
  const double _t316 = _t30*_t315;
  const double _t317 = _t314*_t316;
  const double _t321 = _t294*_t320;
  const double _t322 = _t321*_t82;
  const double _t323 = -_t10*_t283 + _t10*_t288 + _t10*_t293 - _t296*_t30 - _t299*_t30 + _t300*_t302 - _t309 + _t317 + _t319*_t322;
  const double _t324 = -_t245 + _t250 + _t253 - _t260 + _t279 + _t323;
  const double _t325 = _t324*_t57;
  const double _t326 = _t268*_t41;
  const double _t327 = _t326*_t73;
  const double _t328 = _t326*_t54;
  const double _t329 = _t28*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t51;
  const double _t330 = _t304*_t329;
  const double _t331 = _t330*_t53;
  const double _t332 = 0.2e1*_t312;
  const double _t333 = _t331*_t332;
  const double _t334 = (0.1e1 / 0.3e1)*_t78;
  const double _t335 = _t100*_t52;
  const double _t336 = _t334*_t335;
  const double _t337 = _t136*_t324;
  const double _t338 = 0.2e1*_hc1[0]*_t128*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t241*_t37*_t40*_t52*_t97*_t98 + _hc1[0]*_t304*_t329*_t37*_t40*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t128*_t2*_t37*_t44*_t63*_t74 - _t328 - _t333 - _t336 - _t337;
  const double _t339 = _t175*_t338;
  const double _t340 = _t131*_t138;
  const double _t341 = 0.2e1*_t340;
  const double _t342 = (0.1e1 / (_t55 * _t55 * _t55));
  const double _t343 = _t342*_t53;
  const double _t344 = _t334*_t54;
  const double _t345 = 0.2e1*_t135;
  const double _t346 = -0.2e1*_t137 + _t344 + _t345;
  const double _t347 = _t139*_t346;
  const double _t348 = _t343*_t347;
  const double _t349 = _t128*_t56;
  const double _t350 = _t130*_t139;
  const double _t351 = -_t334*_t349 - _t334*_t350;
  const double _t352 = _t128*_t341 + _t325 + _t327 + _t339 + _t348 + _t351;
  const double _t353 = _t144*_t352;
  const double _t354 = _t147*_t233;
  const double _t355 = (0.1e1 / (_t142 * _t142));
  const double _t356 = _t355*_t61;
  const double _t357 = -_t141;
  const double _t358 = _t141*_t357;
  const double _t359 = _t356*_t358;
  const double _t360 = _t59*_t60;
  const double _t361 = _t22*_t360;
  const double _t363 = _t361*_t362;
  const double _t364 = _t143*_t146;
  const double _t365 = _t364*_t91;
  const double _t366 = _t141*_t365;
  const double _t367 = _t353 + _t354 + _t359 + _t363 + 0.2e1*_t366;
  const double _t368 = _t169*_t56;
  const double _t369 = _t174*_t52;
  const double _t370 = _t130*_t369;
  const double _t371 = _t169*_t340;
  const double _t372 = _t131*_t174;
  const double _t373 = _t128*_t372;
  const double _t374 = 0.2e1*_t172;
  const double _t375 = -0.2e1*_t173 + _t344 + _t374;
  const double _t376 = _t343*_t375;
  const double _t377 = _t139*_t376;
  const double _t378 = _hc0[2]*_t150 + _t214;
  const double _t379 = _t378*_t70;
  const double _t380 = _hc0[1]*_t211;
  const double _t381 = _hc0[6]*_t150 + _t217;
  const double _t382 = _t207 - _t381*_t65;
  const double _t383 = _t379 + _t380 + _t382;
  const double _t384 = _t383*_t42;
  const double _t386 = _t385*_t72;
  const double _t387 = _t152*_t93;
  const double _t388 = _t387*_t92;
  const double _t396 = _t395*_t94;
  const double _t397 = _t167*_t238;
  const double _t398 = _t397*_t92;
  const double _t399 = _t396 + _t398;
  const double _t400 = -_t384 - _t386 - _t388 - _t399;
  const double _t401 = _t400*_t99;
  const double _t402 = _t244*_t401;
  const double _t404 = _t109*_t248;
  const double _t405 = _t403*_t404;
  const double _t406 = _t161*_t247;
  const double _t407 = _t109*_t406;
  const double _t408 = _t403*_t407;
  const double _t410 = _t103*_t118;
  const double _t411 = _t409*_t410;
  const double _t412 = _t118*_t163;
  const double _t413 = _t409*_t412;
  const double _t415 = _t102*_t414;
  const double _t416 = _t167*_t82;
  const double _t417 = _t415*_t416;
  const double _t418 = _t162*_t82;
  const double _t419 = _t257*_t418;
  const double _t420 = _t104*_t160;
  const double _t421 = _t160*_t96;
  const double _t422 = _t101*_t312;
  const double _t423 = _t316*_t422;
  const double _t424 = _t421*_t423;
  const double _t434 = _t167*_t301;
  const double _t435 = _t118*_t434;
  const double _t436 = _t118*_t295;
  const double _t437 = _t125*_t297;
  const double _t438 = _t167*_t437;
  const double _t442 = -_t10*_t426 - _t10*_t427 + _t10*_t431 + _t10*_t433 - _t298*_t403 + _t302*_t439 + _t322*_t441 - _t403*_t438 - _t409*_t435 - _t409*_t436;
  const double _t443 = _t279 - _t402 + _t405 + _t408 + _t411 + _t413 - _t417 - _t419 - _t420 + _t424 + _t442;
  const double _t444 = _t443*_t57;
  const double _t445 = _t335*_t79;
  const double _t446 = _t161*_t52;
  const double _t447 = _t446*_t79;
  const double _t448 = _t135*_t160;
  const double _t449 = _t134*_t332;
  const double _t450 = _t421*_t449;
  const double _t451 = _t171*_t400;
  const double _t452 = _t110*_t76;
  const double _t453 = _t128*_t452;
  const double _t454 = _t169*_t452;
  const double _t455 = _t53*_t99;
  const double _t456 = _t160*_t455;
  const double _t457 = _t128*_t456;
  const double _t458 = _t100*_t53;
  const double _t459 = _t169*_t458;
  const double _t460 = _t136*_t443;
  const double _t461 = -_t328 - _t445 - _t447 + _t448 - _t450 + _t451 + (0.1e1 / 0.6e1)*_t453 + (0.1e1 / 0.6e1)*_t454 + _t457 + _t459 - _t460;
  const double _t462 = _t175*_t461;
  const double _t463 = _t327 - _t349*_t79 - _t350*_t79 - _t368*_t79 - _t370*_t79 + _t371 + _t373 + _t377 + _t444 + _t462;
  const double _t464 = _t144*_t463;
  const double _t465 = _t147*_t394;
  const double _t466 = _t141*_t157;
  const double _t467 = _t364*_t466;
  const double _t468 = _t177*_t365;
  const double _t469 = -_t177;
  const double _t470 = _t356*_t469;
  const double _t471 = _t141*_t470;
  const double _t472 = _t165*_t361;
  const double _t473 = _t472*_t91;
  const double _t475 = _hc0[1]*_t474;
  const double _t476 = _t150*_t378;
  const double _t477 = _t475 + _t476;
  const double _t478 = _t382 + _t477;
  const double _t479 = _t42*_t478;
  const double _t486 = _t485*_t94;
  const double _t487 = _t158*_t397;
  const double _t488 = _t486 + _t487;
  const double _t489 = -_t152*_t480 - _t479 - _t488;
  const double _t490 = _t489*_t99;
  const double _t491 = _t246*_t406;
  const double _t492 = _t30*_t491;
  const double _t493 = _t163*_t252;
  const double _t494 = _t162*_t414;
  const double _t495 = _t167*_t255;
  const double _t496 = _t30*_t495;
  const double _t497 = _t494*_t496;
  const double _t506 = _t251*_t434;
  const double _t508 = _t437*_t507;
  const double _t510 = (_t160 * _t160);
  const double _t511 = _t31*_t510;
  const double _t512 = _t303*_t511;
  const double _t513 = _t307*_t512;
  const double _t514 = _t422*_t510;
  const double _t515 = _t316*_t514;
  const double _t516 = _t321*_t440;
  const double _t517 = _t516*_t82;
  const double _t518 = -_t10*_t498 + _t10*_t502 + _t10*_t505 + _t167*_t517 - _t30*_t506 - _t30*_t508 + _t302*_t509 - _t513 + _t515;
  const double _t519 = -_t244*_t490 + _t279 + _t492 + _t493 - _t497 + _t518;
  const double _t520 = _t519*_t57;
  const double _t521 = _t329*_t510;
  const double _t522 = _t332*_t53;
  const double _t523 = _t521*_t522;
  const double _t524 = _t334*_t446;
  const double _t525 = _t136*_t519;
  const double _t526 = 0.2e1*_hc1[0]*_t160*_t169*_t37*_t40*_t97*_t98 + _hc1[0]*_t329*_t37*_t40*_t510*_t97*_t98 + _hc1[0]*_t37*_t40*_t489*_t52*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t169*_t2*_t37*_t44*_t63*_t74 - _t328 - _t523 - _t524 - _t525;
  const double _t527 = _t175*_t526;
  const double _t528 = 0.2e1*_t372;
  const double _t529 = _t369*_t376;
  const double _t530 = -_t334*_t368 - _t334*_t370;
  const double _t531 = _t169*_t528 + _t327 + _t520 + _t527 + _t529 + _t530;
  const double _t532 = _t144*_t531;
  const double _t533 = _t147*_t484;
  const double _t534 = _t177*_t470;
  const double _t535 = _t157*_t472;
  const double _t536 = _t157*_t364;
  const double _t537 = 0.2e1*_t536;
  const double _t538 = _t177*_t537 + _t532 + _t533 + _t534 + _t535;
  const double _t539 = _t193*_t365;
  const double _t540 = _t141*_t356;
  const double _t541 = _t192*_t540;
  const double _t542 = _t181*_t81;
  const double _t543 = _t103*_t542;
  const double _t544 = _t107 + _t116*_t181 + _t120*_t181;
  const double _t545 = -0.1e1 / 0.768e3*_hc1[0]*_t125*_t126*_t181*_t31*_t33*_t35*_t37*_t44 + _t544;
  const double _t546 = (0.1e1 / 0.48e2)*_t11*_t124*_t25*_t3*_t39 - _t543 - _t545;
  const double _t547 = _t546*_t57;
  const double _t548 = _t183*_t340;
  const double _t549 = (0.1e1 / 0.6e1)*_t452;
  const double _t550 = _t183*_t549;
  const double _t551 = _t183*_t458;
  const double _t552 = _t136*_t546;
  const double _t553 = _t550 + _t551 - _t552;
  const double _t554 = _t175*_t553;
  const double _t555 = _t189*_t44;
  const double _t556 = _t128*_t555;
  const double _t557 = 0.2e1*_t183;
  const double _t558 = _t190*_t342;
  const double _t559 = _t138*_t558;
  const double _t560 = _t56*_t79;
  const double _t561 = _hc1[0]*_t187;
  const double _t562 = _t184*_t561;
  const double _t564 = _hc1[5]*_t75;
  const double _t565 = _t563*_t564;
  const double _t566 = _t132*_t565;
  const double _t567 = -_t183*_t560 + _t562*_t566;
  const double _t568 = -_t184*_t556 + _t547 + _t548 + _t554 - _t557*_t559 + _t567;
  const double _t569 = _t144*_t568;
  const double _t570 = _t539 + _t541 + _t569;
  const double _t571 = _t1*_t570 + _t194;
  const double _t572 = _t201*_t365;
  const double _t573 = _t200*_t540;
  const double _t574 = _t196*_t81;
  const double _t575 = _t103*_t574;
  const double _t576 = (0.7e1 / 0.72e2)*_t106 + _t116*_t196 + _t120*_t196;
  const double _t577 = -0.1e1 / 0.768e3*_hc1[0]*_t125*_t126*_t196*_t31*_t33*_t35*_t37*_t44 + _t576;
  const double _t578 = (0.1e1 / 0.24e2)*_t11*_t124*_t25*_t3*_t39 - _t575 - _t577;
  const double _t579 = _t57*_t578;
  const double _t580 = _t197*_t340;
  const double _t581 = _t197*_t549;
  const double _t582 = _t197*_t458;
  const double _t583 = _t136*_t578;
  const double _t584 = _t581 + _t582 - _t583;
  const double _t585 = _t175*_t584;
  const double _t586 = 0.2e1*_t197;
  const double _t587 = _t198*_t561;
  const double _t588 = -_t197*_t560 + _t566*_t587;
  const double _t589 = -_t198*_t556 - _t559*_t586 + _t579 + _t580 + _t585 + _t588;
  const double _t590 = _t144*_t589;
  const double _t591 = _t572 + _t573 + _t590;
  const double _t592 = _t193*_t536;
  const double _t593 = _t177*_t356;
  const double _t594 = _t192*_t593;
  const double _t595 = _t163*_t542;
  const double _t596 = -0.1e1 / 0.768e3*_hc1[0]*_t125*_t167*_t181*_t31*_t33*_t35*_t37*_t44 + _t544;
  const double _t597 = (0.1e1 / 0.48e2)*_t11*_t166*_t25*_t3*_t39 - _t595 - _t596;
  const double _t598 = _t57*_t597;
  const double _t599 = _t183*_t372;
  const double _t600 = _t183*_t456;
  const double _t601 = _t136*_t597;
  const double _t602 = _t550 + _t600 - _t601;
  const double _t603 = _t175*_t602;
  const double _t604 = _t169*_t555;
  const double _t605 = _t174*_t558;
  const double _t606 = -_t184*_t604 - _t557*_t605 + _t567 + _t598 + _t599 + _t603;
  const double _t607 = _t144*_t606;
  const double _t608 = _t592 + _t594 + _t607;
  const double _t609 = _t1*_t608 + _t194;
  const double _t610 = _t201*_t536;
  const double _t611 = _t200*_t593;
  const double _t612 = _t163*_t574;
  const double _t613 = -0.1e1 / 0.768e3*_hc1[0]*_t125*_t167*_t196*_t31*_t33*_t35*_t37*_t44 + _t576;
  const double _t614 = (0.1e1 / 0.24e2)*_t11*_t166*_t25*_t3*_t39 - _t612 - _t613;
  const double _t615 = _t57*_t614;
  const double _t616 = _t197*_t372;
  const double _t617 = _t197*_t456;
  const double _t618 = _t136*_t614;
  const double _t619 = _t581 + _t617 - _t618;
  const double _t620 = _t175*_t619;
  const double _t621 = -_t198*_t604 - _t586*_t605 + _t588 + _t615 + _t616 + _t620;
  const double _t622 = _t144*_t621;
  const double _t623 = _t610 + _t611 + _t622;
  const double _t624 = _t44*_t56;
  const double _t628 = _t188*_t627;
  const double _t629 = _t130*_t555;
  const double _t630 = (_t183 * _t183);
  const double _t631 = 0.2e1*_t630;
  const double _t632 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t635 = _t634*_t97;
  const double _t636 = _t633*_t635;
  const double _t637 = _t632*_t636;
  const double _t638 = _t130*_t52;
  const double _t640 = _t638*_t639;
  const double _t641 = _t342*_t632;
  const double _t643 = _t635*_t642;
  const double _t644 = _t641*_t643;
  const double _t645 = _t52*_t644;
  const double _t646 = _t624*_t628 - _t629*_t631 + _t631*_t645 - _t637*_t640;
  const double _t647 = _t144*_t646;
  const double _t648 = _t192*_t356;
  const double _t649 = _t193*_t648;
  const double _t650 = _t1*_t647 + _t1*_t649;
  const double _t651 = _t200*_t356;
  const double _t652 = _t193*_t651;
  const double _t653 = _t184*_t555;
  const double _t654 = 0.2e1*_t653;
  const double _t655 = _t197*_t557;
  const double _t657 = _t188*_t626;
  const double _t658 = _t624*_t657;
  const double _t660 = _t637*_t638;
  const double _t661 = _t656*_t658 - _t659*_t660;
  const double _t662 = -_t197*_t654 + _t645*_t655 + _t661;
  const double _t663 = _t144*_t662;
  const double _t664 = _t1*_t663;
  const double _t665 = (_t197 * _t197);
  const double _t666 = 0.2e1*_t665;
  const double _t669 = _t658*_t667 - _t660*_t668;
  const double _t670 = -0.2e1*_t629*_t665 + _t645*_t666 + _t669;
  const double _t671 = _t144*_t670;
  const double _t672 = _t201*_t651;
  const double _t673 = _t201*_t648;
  const double _t675 = _t205*_t674;
  const double _t678 = _t205*_t677;
  const double _t679 = -_t678;
  const double _t680 = _t218*_t5;
  const double _t682 = _t680*_t681;
  const double _t688 = _hc0[1]*_t687;
  const double _t689 = _hc0[6]*_t264;
  const double _t690 = _hc0[10]*_t65;
  const double _t691 = _hc0[7]*_t70 - _t690;
  const double _t692 = -_hc0[7]*_t65;
  const double _t693 = _hc0[3]*_t70 + _t692;
  const double _t694 = _hc0[2]*_t212 - _t65*_t691 + _t689 + _t693*_t70;
  const double _t695 = _t694*_t70;
  const double _t697 = _hc0[9]*_t264;
  const double _t698 = -_hc0[12]*_t65;
  const double _t699 = _hc0[10]*_t70 + _t698;
  const double _t700 = _hc0[6]*_t212 - _t65*_t699 + _t691*_t70 + _t697;
  const double _t701 = _t215*_t696 - _t65*_t700 + _t688 + _t695;
  const double _t702 = _t679 + _t682 + _t701;
  const double _t706 = _hc1[12]*_t265;
  const double _t707 = _hc1[9]*_t264 + _t267*_t706;
  const double _t708 = -_hc1[5]*_t703 - _t266*_t705 - _t65*_t707;
  const double _t709 = _t41*_t708;
  const double _t710 = _t709*_t73;
  const double _t711 = _t128*_t326;
  const double _t712 = _t56*_t711;
  const double _t713 = _t130*_t326;
  const double _t714 = _t139*_t713;
  const double _t715 = _t130*_t138;
  const double _t716 = _t715*_t78;
  const double _t717 = (0.1e1 / 0.2e1)*_t78;
  const double _t718 = _t342*_t347;
  const double _t719 = _t56*_t717;
  const double _t720 = _t138*_t343;
  const double _t721 = _t346*_t720;
  const double _t722 = 0.3e1*_t128;
  const double _t723 = _t54*_t717;
  const double _t724 = 0.3e1*_t135 - 0.3e1*_t137 + _t723;
  const double _t725 = (0.1e1 / (_t55 * _t55 * _t55 * _t55));
  const double _t726 = _t53*_t725;
  const double _t727 = _t347*_t726;
  const double _t728 = 0.3e1*_t340;
  const double _t729 = _t338*_t717;
  const double _t730 = _t131*_t338;
  const double _t731 = 0.3e1*_t730;
  const double _t732 = 0.2e1*_t328;
  const double _t733 = 0.4e1*_t312;
  const double _t734 = _t331*_t733;
  const double _t735 = (0.2e1 / 0.3e1)*_t78;
  const double _t736 = _t335*_t735;
  const double _t737 = 0.4e1*_hc1[0]*_t128*_t37*_t40*_t96*_t97*_t98 + 0.2e1*_hc1[0]*_t241*_t37*_t40*_t52*_t97*_t98 + 0.2e1*_hc1[0]*_t304*_t329*_t37*_t40*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t128*_t2*_t37*_t44*_t63*_t74 - 0.2e1*_t337 - _t732 - _t734 - _t736;
  const double _t738 = _t139*_t343;
  const double _t739 = _t134*_t342;
  const double _t740 = _t346*_t739;
  const double _t741 = 0.2e1*_t740;
  const double _t777 = _t118*_t301;
  const double _t778 = _t300*_t777;
  const double _t779 = _t30*_t437;
  const double _t780 = (0.1e1 / 0.1536e4)*_t779;
  const double _t781 = _t268*_t30;
  const double _t782 = _t295*_t781;
  const double _t785 = _t114*_t256;
  const double _t787 = _hc1[0]*_t295;
  const double _t789 = _t787*_t788;
  const double _t790 = _hc1[0]*_t102;
  const double _t792 = _t790*_t791;
  const double _t793 = (0.119e3 / 0.1152e4)*_t792;
  const double _t794 = (0.7e1 / 0.192e3)*_t118;
  const double _t795 = _t314*_t34;
  const double _t796 = _t30*_t795;
  const double _t797 = _t794*_t796;
  const double _t798 = _t118*_t776;
  const double _t799 = _t319*_t321;
  const double _t800 = _t248*_t32;
  const double _t801 = _t786*_t800;
  const double _t802 = (_t96 * _t96 * _t96);
  const double _t803 = (_t98 * _t98 * _t98);
  const double _t804 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t805 = _t803*_t804;
  const double _t806 = _t802*_t805;
  const double _t808 = _hc1[0]*_t307;
  const double _t809 = _t807*_t808;
  const double _t810 = _t806*_t809;
  const double _t811 = _t103*_t781;
  const double _t812 = _t783*_t811;
  const double _t813 = _t244*_t99;
  const double _t814 = _t802*_t813;
  const double _t817 = _t816*_t94;
  const double _t819 = _t72*_t818;
  const double _t820 = _t238*_t92;
  const double _t821 = _t300*_t820;
  const double _t822 = _t126*_t238;
  const double _t823 = _t234*_t822;
  const double _t824 = _t237*_t72;
  const double _t825 = _t236*_t824;
  const double _t826 = _t220*_t222;
  const double _t828 = _hc0[0]*_t827;
  const double _t830 = _t828*_t829;
  const double _t831 = _t42*_t702;
  const double _t832 = -_t817 - 0.3e1*_t819 - _t821 - 0.2e1*_t823 - 0.3e1*_t825 - 0.3e1*_t826 - _t830 - _t831;
  const double _t833 = _t247*_t30;
  const double _t834 = _t109*_t833;
  const double _t835 = (0.1e1 / 0.768e3)*_t313;
  const double _t836 = _t834*_t835;
  const double _t838 = _t297*_t320;
  const double _t839 = (0.1e1 / 0.1536e4)*_t838;
  const double _t840 = _t423*_t802;
  const double _t841 = _t255*_t321;
  const double _t845 = _t126*_t322;
  const double _t846 = _t304*_t99;
  const double _t847 = (0.1e1 / 0.1536e4)*_t834;
  const double _t848 = _t243*_t798;
  const double _t850 = (0.1e1 / 0.256e3)*_t99;
  const double _t851 = _hc1[0]*_t101;
  const double _t852 = _t305*_t851;
  const double _t853 = _t850*_t852;
  const double _t855 = _t257*_t851;
  const double _t856 = _t854*_t855;
  const double _t857 = _t414*_t790;
  const double _t858 = _t783*_t857;
  const double _t859 = _t842*_t858;
  const double _t860 = 0.2e1*_t235 + 0.2e1*_t239;
  const double _t861 = -0.2e1*_t221 - 0.4e1*_t223 - _t860;
  const double _t862 = _hc1[0]*_t807;
  const double _t863 = _t314*_t849;
  const double _t864 = _t862*_t863;
  const double _t867 = _hc0[1]*_t866;
  const double _t868 = 0.2e1*_t95;
  const double _t869 = _t37*_t39*_t40*(-_t204 - 0.2e1*_t867) - _t868;
  const double _t870 = _t317*_t869;
  const double _t871 = _t241*_t96;
  const double _t872 = _t423*_t871;
  const double _t873 = _t861*_t96;
  const double _t874 = _t423*_t873;
  const double _t875 = _t294*_t82;
  const double _t880 = _t248*_t256;
  const double _t883 = _t880*_t882;
  const double _t884 = _t257*_t794;
  const double _t885 = _t259*_t884;
  const double _t888 = _t790*_t887;
  const double _t889 = _t837*_t888;
  const double _t894 = _t275*_t30;
  const double _t897 = _t894*_t896;
  const double _t898 = _t271*_t30;
  const double _t901 = _t898*_t900;
  const double _t902 = _t117*_t47;
  const double _t903 = _t268*_t902;
  const double _t904 = _t776*_t903;
  const double _t905 = _t269*_t708 - _t893 - _t897 - _t901 - _t904;
  const double _t906 = -_t10*_t743 + _t10*_t759 + _t10*_t762 + _t10*_t769 - _t104*_t241 - _t104*_t861 + _t236*_t775 + _t242*_t847 + _t242*_t848 - _t242*_t856 - _t300*_t780 + _t302*_t784 - 0.7e1 / 0.48e2*_t766 + _t770*_t771 - _t776*_t778 + _t782*_t783 + _t785*_t786 + (0.119e3 / 0.1152e4)*_t789 - _t793 - _t797 - _t798*_t799 - _t801 - _t810 - _t812 - _t813*_t832 - _t814 - _t836 - _t837*_t839 + _t840 + _t841*_t843 + _t844*_t845 + _t846*_t847 + _t846*_t848 - _t849*_t853 - _t859 + _t864 + _t870 + _t872 + _t874 + _t875*_t879 + _t883 + _t885 - _t889 + _t905;
  const double _t907 = _t54*_t709;
  const double _t908 = _t329*_t802;
  const double _t909 = _t522*_t908;
  const double _t910 = _t717*_t99;
  const double _t911 = _t330*_t910;
  const double _t912 = _t333*_t869;
  const double _t913 = _t241*_t52;
  const double _t914 = _t449*_t96;
  const double _t915 = _t861*_t914;
  const double _t916 = _t241*_t914;
  const double _t917 = _t44*_t711;
  const double _t918 = _t66 + _t867;
  const double _t919 = -_t37*_t39*_t40*_t918 - _t95;
  const double _t920 = _t813*_t919;
  const double _t921 = -_t105*_t24*_t25*_t3*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) + _t121;
  const double _t922 = -_t127 - _t920 - _t921;
  const double _t923 = 0.6e1*_t53;
  const double _t924 = _t922*_t923;
  const double _t925 = _t313*_t924;
  const double _t926 = _t100*_t78;
  const double _t927 = _t128*_t926;
  const double _t928 = _t136*_t906;
  const double _t929 = 0.3e1*_hc1[0]*_t128*_t241*_t37*_t40*_t97*_t98 + _hc1[0]*_t241*_t37*_t40*_t52*_t96*_t97*_t98 + 0.3e1*_hc1[0]*_t304*_t37*_t40*_t922*_t97*_t98 + 0.3e1*_hc1[0]*_t324*_t37*_t40*_t96*_t97*_t98 + 0.6e1*_hc1[0]*_t329*_t37*_t40*_t802*_t803*_t804 + _hc1[0]*_t329*_t37*_t40*_t802*_t97*_t98 + _hc1[0]*_t37*_t40*_t52*_t832*_t97*_t98 + _hc1[0]*_t37*_t40*_t52*_t861*_t96*_t97*_t98 + _hc1[5]*_t2*_t304*_t310*_t311*_t329*_t37*_t63*_t74 + (0.1e1 / 0.2e1)*_hc1[5]*_t2*_t324*_t37*_t44*_t63*_t74 + 0.3e1*_t268*_t37*_t40*_t52*_t96*_t97*_t98 - _t907 - _t909 - _t910*_t913 - _t911 - _t912 - _t915 - _t916 - 0.3e1*_t917 - _t925 - _t927 - _t928;
  const double _t930 = -_t128*_t716 + _t128*_t731 + _t175*_t929 - _t324*_t719 + _t324*_t728 + _t338*_t741 + _t57*_t906 - _t638*_t729 + _t710 + 0.3e1*_t712 + 0.3e1*_t714 - _t717*_t718 + _t721*_t722 + _t724*_t727 + _t737*_t738;
  const double _t931 = _t144*_t930;
  const double _t932 = _t147*_t815;
  const double _t933 = -_t352;
  const double _t934 = _t540*_t933;
  const double _t936 = _t360*_t362;
  const double _t937 = _t935*_t936;
  const double _t938 = _t361*_t91;
  const double _t939 = _t284*_t938;
  const double _t940 = _t356*_t357;
  const double _t941 = _t352*_t940;
  const double _t942 = _t123*_t361;
  const double _t943 = _t233*_t942;
  const double _t944 = _t352*_t365;
  const double _t945 = _t233*_t364;
  const double _t946 = _t141*_t945;
  const double _t947 = -0.1e1 / 0.3e1*_hc1[5]*_t2*_t37*_t52*_t56*_t63*_t74;
  const double _t948 = -0.2e1*_t129 - 0.2e1*_t140 - _t947;
  const double _t949 = (0.1e1 / (_t142 * _t142 * _t142));
  const double _t950 = _t61*_t949;
  const double _t951 = _t358*_t950;
  const double _t952 = _t948*_t951;
  const double _t953 = _t143*_t60;
  const double _t954 = _t22*_t953;
  const double _t955 = _t362*_t954;
  const double _t956 = 0.3e1*_t141;
  const double _t957 = _t146*_t355;
  const double _t958 = _t91*_t957;
  const double _t959 = _t358*_t958;
  const double _t960 = _t931 + _t932 + _t934 + _t937 + _t939 + 0.2e1*_t941 + 0.2e1*_t943 + 0.3e1*_t944 + 0.3e1*_t946 + _t952 + _t955*_t956 + 0.3e1*_t959;
  const double _t982 = _t301*_t439;
  const double _t983 = _t252*_t982;
  const double _t984 = (0.1e1 / 0.2304e4)*_t779;
  const double _t985 = _t439*_t984;
  const double _t986 = _t403*_t437;
  const double _t988 = _t434*_t781;
  const double _t994 = _t114*_t125;
  const double _t995 = _t993*_t994;
  const double _t996 = _hc1[0]*_t301;
  const double _t997 = _t788*_t996;
  const double _t998 = _t167*_t997;
  const double _t999 = _hc1[0]*_t162;
  const double _t1000 = _t791*_t999;
  const double _t1001 = _t252*_t795;
  const double _t1002 = _t321*_t441;
  const double _t1003 = _t1002*_t252;
  const double _t1004 = _t118*_t409;
  const double _t1005 = _t32*_t406;
  const double _t1007 = _t639*_t781;
  const double _t1010 = _t1009*_t94;
  const double _t1011 = _t234*_t387;
  const double _t1012 = _t72*_t93;
  const double _t1014 = _t234*_t397;
  const double _t1015 = _t439*_t820;
  const double _t1016 = _t238*_t395;
  const double _t1018 = _t824*_t92;
  const double _t1019 = _t152*_t237;
  const double _t1020 = _t1019*_t236;
  const double _t1022 = _t220*_t385;
  const double _t1023 = _t440*_t828;
  const double _t1024 = _t1023*_t236;
  const double _t1026 = _hc0[1]*_t1025;
  const double _t1027 = _t212*_t378;
  const double _t1028 = _hc0[7]*_t150 - _t690;
  const double _t1029 = _hc0[10]*_t150 + _t698;
  const double _t1030 = -_t1029*_t65 + _t697;
  const double _t1031 = _hc0[6]*_t211 + _t1028*_t70 + _t1030;
  const double _t1032 = _hc0[3]*_t150 + _t692;
  const double _t1033 = -_t1028*_t65 + _t689;
  const double _t1034 = _hc0[2]*_t211 + _t1032*_t70 + _t1033;
  const double _t1035 = _t1034*_t70;
  const double _t1036 = _t1026 + _t1027 - _t1031*_t65 + _t1035 + _t211*_t215 + _t218*_t264 + _t264*_t381 + _t679;
  const double _t1037 = _t1036*_t42;
  const double _t1038 = -_t1010 - _t1011 - _t1012*_t1013 - _t1014 - _t1015 - _t1016*_t126 - _t1017*_t1018 - _t1020 - _t1021*_t383 - _t1022 - _t1024 - _t1037;
  const double _t1039 = _t163*_t781;
  const double _t1040 = _t246*_t833;
  const double _t1041 = _t1040*_t313;
  const double _t1042 = _t30*_t838;
  const double _t1043 = (0.1e1 / 0.2304e4)*_t1042;
  const double _t1044 = _t1043*_t441;
  const double _t1045 = _t403*_t838;
  const double _t1048 = _t247*_t846;
  const double _t1050 = _t1049*_t247;
  const double _t1051 = _t243*_t401;
  const double _t1052 = _t1004*_t243;
  const double _t1054 = _t1053*_t118;
  const double _t1055 = _t421*_t422;
  const double _t1056 = _t1055*_t34;
  const double _t1057 = _t1054*_t1056;
  const double _t1059 = _hc0[1]*_t1058;
  const double _t1060 = _t1059 + _t66;
  const double _t1061 = -_t1060*_t37*_t39*_t40 - _t159;
  const double _t1062 = _t1061*_t805;
  const double _t1063 = (0.1e1 / 0.128e3)*_hc1[0];
  const double _t1064 = _t1063*_t308;
  const double _t1065 = _t1062*_t1064;
  const double _t1067 = _t1066*_t255;
  const double _t1068 = _t101*_t401;
  const double _t1069 = _t258*_t30;
  const double _t1070 = _t303*_t305;
  const double _t1073 = _t1071*_t242;
  const double _t1074 = _t414*_t418;
  const double _t1075 = _t1061*_t304;
  const double _t1076 = 0.2e1*_t396 + 0.2e1*_t398;
  const double _t1077 = -_t1076 - 0.2e1*_t384 - 0.2e1*_t386 - 0.2e1*_t388;
  const double _t1078 = _t312*_t421;
  const double _t1079 = (0.1e1 / 0.1152e4)*_t834;
  const double _t1080 = _t1078*_t1079;
  const double _t1081 = _t414*_t496;
  const double _t1082 = _t1081*_t314;
  const double _t1083 = _t1061*_t317;
  const double _t1084 = 0.2e1*_t159;
  const double _t1085 = -_t1084 + _t37*_t39*_t40*(-0.2e1*_t1059 - _t204);
  const double _t1086 = _t1077*_t96;
  const double _t1087 = _t1086*_t423;
  const double _t1088 = _t160*_t241;
  const double _t1089 = _t1088*_t423;
  const double _t1092 = _t1091*_t875;
  const double _t1093 = _t125*_t248;
  const double _t1096 = _t256*_t406;
  const double _t1097 = _t167*_t252;
  const double _t1098 = _t252*_t257;
  const double _t1100 = _t1099*_t259;
  const double _t1101 = _t418*_t886;
  const double _t1103 = _hc1[0]*_t1055;
  const double _t1104 = -_t10*_t964 + _t10*_t970 + _t10*_t971 + _t10*_t973 + _t10*_t977 + _t10*_t980 - 0.119e3 / 0.3456e4*_t1000 - _t1001 - _t1003 - _t1004*_t799 - _t1005*_t1006 - _t1007*_t102 + _t102*_t1098 - _t1038*_t813 - _t1039*_t989 - _t104*_t1077 + _t1040*_t401 - _t1041 - _t1044 - _t1045*_t319 + _t1046*_t322 + _t1047*_t845 + _t1048*_t1049 + _t1050*_t242 + _t1051*_t252 + _t1052*_t242 + _t1052*_t846 - _t1057 - _t1065 - _t1067*_t415 - _t1068*_t1069 - _t1070*_t1072 - _t1073*_t416 - _t1074*_t300 - _t1075*_t813 - _t1080 + _t1082 + _t1083 + _t1085*_t317 + _t1087 + _t1089 + _t1092*_t319 + _t1093*_t1094 + _t1095*_t1096 + _t1095*_t880 + _t1097*_t415 + _t1098*_t162 - _t1100*_t255 - _t1101*_t319 + _t1102*_t1103 + _t160*_t250 + _t160*_t253 - _t160*_t260 - _t164*_t241 + _t254*_t782 + _t300*_t517 - _t300*_t986 + _t302*_t987 - _t409*_t778 - 0.7e1 / 0.144e3*_t766 + _t770*_t978 + _t775*_t981 + _t785*_t991 + (0.119e3 / 0.1728e4)*_t789 - 0.119e3 / 0.1728e4*_t792 - _t800*_t991 + _t905 - _t963 - _t975 - _t983 - _t985 + _t988*_t989 + _t992*_t995 + (0.119e3 / 0.3456e4)*_t998;
  const double _t1105 = _t169*_t326;
  const double _t1106 = _t1105*_t56;
  const double _t1107 = _t1104*_t136;
  const double _t1108 = _t1105*_t44;
  const double _t1109 = -_t1061*_t813 - _t168 - _t921;
  const double _t1110 = _t304*_t522;
  const double _t1111 = _t1109*_t1110;
  const double _t1112 = _t1061*_t333;
  const double _t1113 = _t1077*_t914;
  const double _t1114 = _t160*_t449;
  const double _t1115 = _t1114*_t241;
  const double _t1116 = _t53*_t733;
  const double _t1117 = _t1116*_t421;
  const double _t1118 = _t1117*_t128;
  const double _t1119 = _t128*_t334;
  const double _t1120 = _t79*_t99;
  const double _t1121 = -0.2e1*_t268*_t37*_t40*_t52*_t96*_t97*_t98 + 0.2e1*_t917;
  const double _t1122 = _t169*_t334;
  const double _t1123 = _t52*_t99;
  const double _t1124 = _t1123*_t400;
  const double _t1125 = -0.2e1 / 0.3e1*_hc1[5]*_t160*_t2*_t310*_t311*_t37*_t52*_t63*_t74*_t96 - 0.1e1 / 0.3e1*_hc1[5]*_t2*_t37*_t44*_t443*_t63*_t74 + _t100*_t1122 + _t1119*_t161 + _t1124*_t334 + _t160*_t336 + _t907;
  const double _t1126 = _hc1[0]*_t1038*_t37*_t40*_t52*_t97*_t98 + 0.6e1*_hc1[0]*_t1061*_t304*_t329*_t37*_t40*_t803*_t804 + _hc1[0]*_t1061*_t304*_t329*_t37*_t40*_t97*_t98 + _hc1[0]*_t1077*_t37*_t40*_t52*_t96*_t97*_t98 + _hc1[0]*_t1109*_t304*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t128*_t160*_t37*_t40*_t96*_t97*_t98 + 0.2e1*_hc1[0]*_t128*_t37*_t40*_t400*_t97*_t98 + _hc1[0]*_t160*_t241*_t37*_t40*_t52*_t97*_t98 + _hc1[0]*_t160*_t324*_t37*_t40*_t97*_t98 + _hc1[0]*_t169*_t241*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t443*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t304*_t310*_t311*_t329*_t37*_t63*_t74 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t324*_t37*_t44*_t63*_t74 - _t100*_t1119 - _t1085*_t333 - _t1107 - _t1108 - _t1111 - _t1112 - _t1113 - _t1115 - _t1118 - _t1120*_t330 - _t1120*_t913 - _t1121 - _t1125 + _t160*_t268*_t37*_t40*_t52*_t97*_t98;
  const double _t1127 = _t369*_t713;
  const double _t1128 = _t128*_t131;
  const double _t1129 = 0.2e1*_t1128;
  const double _t1130 = _t160*_t345;
  const double _t1131 = _t134*_t733;
  const double _t1132 = _t1131*_t421;
  const double _t1133 = 0.2e1*_t459;
  const double _t1134 = _t1130 - _t1132 + _t1133 - _t336 + 0.2e1*_t451 + (0.1e1 / 0.3e1)*_t453 + (0.1e1 / 0.3e1)*_t454 + 0.2e1*_t457 - 0.2e1*_t460 - _t524 - _t732;
  const double _t1135 = _t338*_t375;
  const double _t1136 = _t138*_t376;
  const double _t1137 = 0.2e1*_t128;
  const double _t1138 = 0.3e1*_t172;
  const double _t1139 = _t1138 - 0.3e1*_t173 + _t723;
  const double _t1140 = _t638*_t79;
  const double _t1141 = _t334*_t56;
  const double _t1142 = _t334*_t638;
  const double _t1143 = _t130*_t174;
  const double _t1144 = _t139*_t375;
  const double _t1145 = _t334*_t342;
  const double _t1146 = -_t1119*_t1143 - _t1122*_t715 - _t1141*_t443 - _t1142*_t461 - _t1144*_t1145 + _t710;
  const double _t1147 = _t1104*_t57 + _t1106 - _t1119*_t715 + _t1126*_t175 + _t1127 + _t1129*_t461 + _t1134*_t738 + _t1135*_t739 + _t1136*_t1137 + _t1139*_t727 - _t1140*_t338 + _t1146 + _t169*_t721 + _t169*_t730 + _t324*_t372 - _t324*_t560 + _t341*_t443 + _t461*_t740 + 0.2e1*_t712 + 0.2e1*_t714 - _t718*_t79;
  const double _t1148 = _t1147*_t144;
  const double _t1149 = _t1008*_t147;
  const double _t1150 = _t352*_t536;
  const double _t1151 = _t177*_t945;
  const double _t1152 = -_t463;
  const double _t1153 = _t1152*_t540;
  const double _t1154 = _t352*_t470;
  const double _t1155 = _t463*_t940;
  const double _t1157 = _t1156*_t936;
  const double _t1159 = _t1158*_t361;
  const double _t1160 = _t428*_t938;
  const double _t1161 = _t233*_t472;
  const double _t1162 = _t364*_t394;
  const double _t1163 = 0.2e1*_t1162;
  const double _t1164 = 0.2e1*_t463;
  const double _t1165 = _t177*_t955;
  const double _t1166 = -0.2e1*_t170 - 0.2e1*_t176 - _t947;
  const double _t1167 = _t1166*_t951;
  const double _t1168 = _t157*_t957;
  const double _t1169 = _t1168*_t358;
  const double _t1170 = _t165*_t954;
  const double _t1171 = _t1170*_t91;
  const double _t1172 = 0.2e1*_t141;
  const double _t1173 = _t469*_t958;
  const double _t1175 = _hc0[1]*_t1174;
  const double _t1176 = _t1175*_t8;
  const double _t1177 = _t1176 + 0.2e1*_t379 + 0.2e1*_t464 + 0.2e1*_t465 + 0.2e1*_t467 + 0.2e1*_t468 + 0.2e1*_t471 + 0.2e1*_t473;
  const double _t1178 = _hc0[2]*_t474 + _t1032*_t150 + _t1033;
  const double _t1179 = _t1178*_t70;
  const double _t1180 = _hc0[1]*_t210;
  const double _t1181 = _hc0[1]*_t686;
  const double _t1193 = _t509*_t777;
  const double _t1196 = _t167*_t516;
  const double _t1198 = _t312*_t510;
  const double _t1199 = _t1040*_t1198;
  const double _t1200 = _t34*_t514;
  const double _t1201 = _t1200*_t252;
  const double _t1203 = _t509*_t82;
  const double _t1204 = _t102*_t886;
  const double _t1205 = _t1195*_t82;
  const double _t1206 = _t255*_t30;
  const double _t1207 = _t1206*_t162;
  const double _t1208 = _t805*_t919;
  const double _t1209 = _t511*_t808;
  const double _t1210 = (0.1e1 / 0.128e3)*_t1209;
  const double _t1211 = _t1208*_t1210;
  const double _t1212 = _t415*_t495;
  const double _t1213 = _t1212*_t30;
  const double _t1214 = -_t1084 - 0.2e1*_t153;
  const double _t1216 = _t490*_t82;
  const double _t1217 = _t162*_t315;
  const double _t1218 = _t1217*_t30;
  const double _t1221 = _t1220*_t94;
  const double _t1223 = _t1222*_t72;
  const double _t1224 = _t509*_t820;
  const double _t1226 = _t1225*_t824;
  const double _t1227 = _t1019*_t92;
  const double _t1228 = _t222*_t478;
  const double _t1229 = _hc0[6]*_t474 + _t1028*_t150 + _t1030;
  const double _t1230 = _t1229*_t65;
  const double _t1231 = (0.4e1 / 0.9e1)*_t11*_t2*_t381*_t4 + _t1178*_t70 - _t1180 - _t1181 - _t1230 + 0.4e1*_t209*_t378*_t8 - _t678;
  const double _t1232 = _t1231*_t42;
  const double _t1233 = -_t1013*_t387 - _t1013*_t397 - _t1017*_t1227 - _t1023*_t981 - _t1221 - _t1223 - _t1224 - _t1226 - _t1228 - _t1232 - _t383*_t480;
  const double _t1234 = (0.1e1 / 0.768e3)*_hc1[0]*_t1090*_t126*_t30*_t31*_t33*_t35*_t37*_t44*_t440*_t876 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t126*_t160*_t30*_t33*_t35*_t37*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t160*_t167*_t30*_t33*_t35*_t37*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t167*_t30*_t33*_t35*_t37*_t96*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t160*_t30*_t32*_t33*_t35*_t37*_t96*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t30*_t32*_t33*_t35*_t37*_t400*_t97*_t98 + (0.7e1 / 0.1152e4)*_hc1[0]*_t117*_t30*_t32*_t33*_t35*_t37*_t489*_t97*_t98 + (0.7e1 / 0.1152e4)*_hc1[0]*_t117*_t30*_t32*_t33*_t35*_t37*_t510*_t97*_t98 + (0.1e1 / 0.768e3)*_hc1[0]*_t1194*_t125*_t30*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.768e3)*_hc1[0]*_t1197*_t126*_t30*_t31*_t320*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t1214*_t160*_t30*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t96 + (0.119e3 / 0.3456e4)*_hc1[0]*_t125*_t126*_t274*_t30*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t126*_t30*_t31*_t310*_t311*_t33*_t35*_t37*_t510 + (0.1e1 / 0.192e3)*_hc1[0]*_t125*_t160*_t167*_t30*_t31*_t310*_t311*_t33*_t35*_t37*_t96 + (0.119e3 / 0.1728e4)*_hc1[0]*_t125*_t167*_t274*_t30*_t33*_t35*_t37*_t44 + (0.1e1 / 0.192e3)*_hc1[0]*_t160*_t30*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t400 + (0.1e1 / 0.384e3)*_hc1[0]*_t30*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t489*_t96 + (0.1e1 / 0.384e3)*_hc1[0]*_t30*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t510*_t919 + (0.1e1 / 0.384e3)*_hc1[0]*_t30*_t31*_t320*_t33*_t35*_t37*_t439*_t44*_t440 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t126*_t160*_t30*_t37*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t160*_t167*_t30*_t37*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t167*_t30*_t37*_t96*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t160*_t30*_t32*_t37*_t96*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t30*_t32*_t37*_t400*_t97*_t98 + (0.1e1 / 0.4608e4)*_hc1[5]*_t108*_t111*_t112*_t30*_t32*_t37*_t489*_t97*_t98 + (0.1e1 / 0.4608e4)*_hc1[5]*_t108*_t111*_t112*_t30*_t32*_t37*_t510*_t97*_t98 + (0.7e1 / 0.3456e4)*_hc1[5]*_t111*_t112*_t125*_t126*_t270*_t30*_t37*_t44 + (0.7e1 / 0.1728e4)*_hc1[5]*_t111*_t112*_t125*_t167*_t270*_t30*_t37*_t44 + (0.1e1 / 0.48e2)*_t10*_t11*_t1190*_t25*_t3*_t39 + (0.1e1 / 0.48e2)*_t10*_t11*_t124*_t125*_t158*_t167*_t25*_t3 + (0.1e1 / 0.48e2)*_t10*_t11*_t124*_t25*_t3*_t32*_t485 + (0.1e1 / 0.24e2)*_t10*_t11*_t158*_t25*_t3*_t32*_t429 - _t10*_t1184 - _t10*_t1192 + (0.35e2 / 0.216e3)*_t10*_t124*_t25*_t261*_t3*_t39 + (0.35e2 / 0.108e3)*_t10*_t166*_t25*_t261*_t3*_t39 - 0.119e3 / 0.1728e4*_t1000 - _t1003 - _t1004*_t1196 - _t1005*_t991 - _t1006*_t800 - _t1007*_t162 - _t104*_t489 - _t1044 - _t1045*_t1195 - _t1057 - _t1067*_t494 - _t1068*_t1081 - _t1080 - _t1099*_t1207 - _t1193*_t409 - _t1199 - _t1201 - _t1202*_t512 - _t1203*_t415 - _t1204*_t1205 - _t1211 - _t1213*_t160 - _t1215*_t1216 - _t1218*_t400 - _t1233*_t813 + (0.1e1 / 0.768e3)*_t125*_t126*_t268*_t30*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_t125*_t167*_t268*_t30*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.768e3)*_t30*_t31*_t32*_t33*_t35*_t37*_t44*_t708 - _t509*_t986 - _t513*_t919 - 0.119e3 / 0.3456e4*_t792 - _t811*_t989 - _t893 - _t897 - _t901 - _t904 - _t963 - _t975 - _t983 - _t985;
  const double _t1235 = _t1234*_t136;
  const double _t1236 = _t510*_t522;
  const double _t1237 = _t1236*_t922;
  const double _t1238 = _t523*_t919;
  const double _t1239 = _t1131*_t160;
  const double _t1240 = _t1123*_t79;
  const double _t1241 = 0.2e1*_t1108 - 0.2e1*_t160*_t268*_t37*_t40*_t52*_t97*_t98;
  const double _t1242 = _hc1[0]*_t1233*_t37*_t40*_t52*_t97*_t98 + _hc1[0]*_t128*_t37*_t40*_t489*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t169*_t37*_t40*_t96*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t400*_t52*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t443*_t97*_t98 + 0.2e1*_hc1[0]*_t169*_t37*_t40*_t400*_t97*_t98 + 0.6e1*_hc1[0]*_t329*_t37*_t40*_t510*_t803*_t804*_t919 + _hc1[0]*_t329*_t37*_t40*_t510*_t919*_t97*_t98 + _hc1[0]*_t37*_t40*_t489*_t52*_t96*_t97*_t98 + _hc1[0]*_t37*_t40*_t510*_t922*_t97*_t98 + _hc1[0]*_t37*_t40*_t519*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t310*_t311*_t329*_t37*_t510*_t63*_t74 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t37*_t44*_t519*_t63*_t74 - _t1117*_t169 - _t1120*_t521 - _t1122*_t161 - _t1125 - _t1214*_t450 - _t1235 - _t1237 - _t1238 - _t1239*_t400 - _t1240*_t489 - _t1241 + _t268*_t37*_t40*_t52*_t96*_t97*_t98 - _t489*_t914 - _t917;
  const double _t1243 = _t131*_t461;
  const double _t1244 = 0.2e1*_t1243;
  const double _t1245 = _t1116*_t521;
  const double _t1246 = _t446*_t735;
  const double _t1247 = 0.4e1*_hc1[0]*_t160*_t169*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t329*_t37*_t40*_t510*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t489*_t52*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t169*_t2*_t37*_t44*_t63*_t74 - _t1245 - _t1246 - 0.2e1*_t525 - _t732;
  const double _t1248 = _t174*_t376;
  const double _t1249 = _t375*_t739;
  const double _t1250 = 0.2e1*_t1249;
  const double _t1251 = 0.2e1*_t169;
  const double _t1252 = _t1139*_t726;
  const double _t1253 = _t369*_t375;
  const double _t1254 = _t1253*_t342;
  const double _t1255 = 0.2e1*_t1106 - _t1122*_t1143 + 0.2e1*_t1127 + _t1128*_t526 + _t1136*_t1251 - _t1140*_t526 + _t1144*_t1252 + _t1146 + _t1234*_t57 + _t1242*_t175 + _t1244*_t169 + _t1247*_t738 + _t1248*_t128 + _t1250*_t461 - _t1254*_t79 + _t340*_t519 + _t443*_t528 - _t519*_t560 + _t712 + _t714;
  const double _t1256 = _t1255*_t144;
  const double _t1257 = _t1219*_t147;
  const double _t1258 = _t364*_t484;
  const double _t1259 = _t1258*_t141;
  const double _t1260 = _t365*_t531;
  const double _t1261 = -_t531;
  const double _t1262 = _t1261*_t540;
  const double _t1263 = _t360*_t91;
  const double _t1265 = _t1263*_t1264;
  const double _t1266 = _t499*_t938;
  const double _t1267 = 0.2e1*_t472;
  const double _t1268 = _t1170*_t466;
  const double _t1269 = _t469*_t950;
  const double _t1270 = _t1166*_t1269;
  const double _t1271 = _t1270*_t141;
  const double _t1272 = _t177*_t469;
  const double _t1273 = _t1272*_t958;
  const double _t1274 = 0.2e1*_t177;
  const double _t1275 = _t466*_t957;
  const double _t1276 = 0.2e1*_t469;
  const double _t1278 = -_t1230 + _t1277*_t381 + _t679;
  const double _t1279 = -_t381*_t676 + _t675;
  const double _t1281 = _hc0[1]*_t1280;
  const double _t1282 = _t1178*_t150;
  const double _t1283 = 0.2e1*_t378;
  const double _t1284 = _t1281 + _t1282 + _t1283*_t474;
  const double _t1285 = _t1278 + _t1284;
  const double _t1286 = _t1143*_t78;
  const double _t1287 = 0.3e1*_t169;
  const double _t1288 = 0.3e1*_t372;
  const double _t1289 = _t638*_t717;
  const double _t1290 = _t131*_t169;
  const double _t1291 = 0.3e1*_t1290;
  const double _t1292 = _t343*_t369;
  const double _t1310 = _t167*_t994;
  const double _t1311 = _t306*_t514;
  const double _t1312 = _t1311*_t794;
  const double _t1313 = (_t160 * _t160 * _t160);
  const double _t1314 = _t1313*_t805;
  const double _t1315 = _t1314*_t809;
  const double _t1318 = _t1317*_t94;
  const double _t1319 = 0.3e1*_t387;
  const double _t1320 = _t238*_t509;
  const double _t1321 = _t1320*_t158;
  const double _t1322 = _t397*_t485;
  const double _t1323 = _t1019*_t1225;
  const double _t1325 = _t1023*_t1225;
  const double _t1326 = _t1285*_t42;
  const double _t1327 = -_t1318 - _t1319*_t485 - _t1321 - 0.2e1*_t1322 - 0.3e1*_t1323 - _t1324*_t478 - _t1325 - _t1326;
  const double _t1328 = (0.1e1 / 0.768e3)*_t834;
  const double _t1329 = _t1198*_t1328;
  const double _t1330 = _t440*_t839;
  const double _t1331 = _t1313*_t423;
  const double _t1333 = _t440*_t841;
  const double _t1334 = _t1197*_t322;
  const double _t1335 = _t510*_t99;
  const double _t1336 = _t1335*_t847;
  const double _t1337 = _t1335*_t848;
  const double _t1339 = _t511*_t851;
  const double _t1340 = _t1339*_t850;
  const double _t1341 = _t783*_t851;
  const double _t1342 = _t1338*_t1341;
  const double _t1343 = _t414*_t999;
  const double _t1346 = 0.2e1*_t486 + 0.2e1*_t487;
  const double _t1347 = -_t1345*_t152 - _t1346 - 0.2e1*_t479;
  const double _t1348 = _t422*_t511;
  const double _t1349 = _t1063*_t1348;
  const double _t1350 = _t1338*_t1349;
  const double _t1351 = _t160*_t489;
  const double _t1352 = _t1351*_t423;
  const double _t1353 = _t1347*_t160;
  const double _t1354 = _t125*_t406;
  const double _t1357 = _t494*_t794;
  const double _t1359 = -_t10*_t1293 + _t10*_t1300 + _t10*_t1301 - _t10*_t1302 + _t10*_t1304 - 0.119e3 / 0.1152e4*_t1000 - _t1005*_t786 - _t1039*_t783 + _t1085*_t515 + _t1092*_t1195 - _t1193*_t776 - _t1196*_t798 + _t1305*_t1306 + _t1308*_t770 + _t1309*_t302 + _t1310*_t786 - _t1312 - _t1313*_t813 - _t1315 - _t1327*_t813 - _t1329 - _t1330*_t993 + _t1331 + _t1332*_t1333 + _t1334*_t167 + _t1336 + _t1337 - _t1338*_t1340 - _t1342*_t490 - _t1343*_t1344 - _t1347*_t164 + _t1350 + _t1352 + _t1353*_t423 + _t1354*_t1356 + _t1357*_t993 - _t1358*_t887*_t999 - _t164*_t489 + _t490*_t847 + _t490*_t848 - _t509*_t780 + _t783*_t988 + _t905 + (0.119e3 / 0.1152e4)*_t998;
  const double _t1360 = _t1313*_t329;
  const double _t1361 = _t1360*_t522;
  const double _t1362 = _t521*_t910;
  const double _t1363 = _t52*_t910;
  const double _t1364 = _t1114*_t489;
  const double _t1365 = _t312*_t923;
  const double _t1366 = _t1109*_t510;
  const double _t1367 = _t1365*_t1366;
  const double _t1368 = _t161*_t78;
  const double _t1369 = _t1359*_t136;
  const double _t1370 = 0.3e1*_hc1[0]*_t1109*_t37*_t40*_t510*_t97*_t98 + 0.6e1*_hc1[0]*_t1313*_t329*_t37*_t40*_t803*_t804 + _hc1[0]*_t1313*_t329*_t37*_t40*_t97*_t98 + _hc1[0]*_t1327*_t37*_t40*_t52*_t97*_t98 + _hc1[0]*_t1347*_t160*_t37*_t40*_t52*_t97*_t98 + _hc1[0]*_t160*_t37*_t40*_t489*_t52*_t97*_t98 + 0.3e1*_hc1[0]*_t160*_t37*_t40*_t519*_t97*_t98 + 0.3e1*_hc1[0]*_t169*_t37*_t40*_t489*_t97*_t98 + _hc1[5]*_t2*_t310*_t311*_t329*_t37*_t510*_t63*_t74 + (0.1e1 / 0.2e1)*_hc1[5]*_t2*_t37*_t44*_t519*_t63*_t74 - _t1085*_t523 - 0.3e1*_t1108 - _t1114*_t1347 - _t1361 - _t1362 - _t1363*_t489 - _t1364 - _t1367 - _t1368*_t169 - _t1369 + 0.3e1*_t160*_t268*_t37*_t40*_t52*_t97*_t98 - _t907;
  const double _t1371 = 0.3e1*_t1106 + 0.3e1*_t1127 + _t1247*_t1292 + _t1248*_t1287 + _t1250*_t526 + _t1252*_t1253 - _t1254*_t717 - _t1286*_t169 + _t1288*_t519 - _t1289*_t526 + _t1291*_t526 + _t1359*_t57 + _t1370*_t175 - _t519*_t719 + _t710;
  const double _t1372 = _t1371*_t144;
  const double _t1373 = _t1316*_t147;
  const double _t1374 = _t1261*_t593;
  const double _t1375 = _t1264*_t360;
  const double _t1376 = _t1375*_t157;
  const double _t1377 = _t361*_t499;
  const double _t1378 = _t1377*_t157;
  const double _t1379 = 0.2e1*_t470;
  const double _t1380 = 0.3e1*_t536;
  const double _t1381 = 0.3e1*_t1258;
  const double _t1382 = _t1270*_t177;
  const double _t1383 = _t1170*_t157;
  const double _t1384 = 0.3e1*_t177;
  const double _t1385 = _t1168*_t1272;
  const double _t1386 = _t1267*_t484 + _t1372 + _t1373 + _t1374 + _t1376 + _t1378 + _t1379*_t531 + _t1380*_t531 + _t1381*_t177 + _t1382 + _t1383*_t1384 + 0.3e1*_t1385;
  const double _t1387 = 0.6e1*_t536;
  const double _t1388 = _t193*_t945;
  const double _t1389 = _t193*_t955;
  const double _t1390 = _t192*_t958;
  const double _t1391 = _t183*_t57;
  const double _t1392 = -0.2e1*_t1391 + 0.2e1*_t191;
  const double _t1393 = _t1392*_t951;
  const double _t1394 = 0.2e1*_t365;
  const double _t1395 = _t568*_t940;
  const double _t1396 = -_t568;
  const double _t1397 = _t1396*_t540;
  const double _t1398 = _t352*_t356;
  const double _t1399 = _t1398*_t192;
  const double _t1401 = _t300*_t301;
  const double _t1403 = _t242*_t243;
  const double _t1404 = _t314*_t315;
  const double _t1405 = _t1404*_t181;
  const double _t1406 = _t181*_t249;
  const double _t1407 = _t103*_t251;
  const double _t1408 = _t1407*_t181;
  const double _t1409 = _t102*_t258;
  const double _t1410 = _t1409*_t181;
  const double _t1411 = _t268*_t48;
  const double _t1412 = (0.1e1 / 0.768e3)*_t1411;
  const double _t1413 = _t1412*_t181 + _t181*_t273 + _t181*_t277 + _t263;
  const double _t1414 = -_t1070*_t1402 + _t1400 + _t1401*_t542 - _t1403*_t542 + _t1405 + _t1406 + _t1408 - _t1410 + _t1413 - _t181*_t296 - _t181*_t299 + _t288 + _t293 + _t542*_t799;
  const double _t1415 = _t183*_t326;
  const double _t1416 = _t1415*_t44;
  const double _t1417 = _t1110*_t183;
  const double _t1418 = _t100*_t334;
  const double _t1419 = _t1418*_t183;
  const double _t1420 = _t136*_t1414;
  const double _t1421 = _hc1[0]*_t183*_t241*_t37*_t40*_t97*_t98 + _hc1[0]*_t183*_t304*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t546*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t546*_t63*_t74 - _t1416 - _t1417 - _t1419 - _t1420;
  const double _t1422 = (0.1e1 / 0.3e1)*_t452;
  const double _t1423 = _t1422*_t183;
  const double _t1424 = 0.2e1*_t551;
  const double _t1425 = _t1423 + _t1424 - 0.2e1*_t552;
  const double _t1426 = _t324*_t555;
  const double _t1427 = 0.4e1*_t183;
  const double _t1428 = _t342*_t556;
  const double _t1429 = _t138*_t1428;
  const double _t1430 = _t338*_t558;
  const double _t1431 = _t334*_t715;
  const double _t1432 = 0.3e1*_t190;
  const double _t1433 = _t138*_t346;
  const double _t1434 = _t1433*_t725;
  const double _t1435 = _t1434*_t183;
  const double _t1436 = (0.1e1 / 0.3e1)*_t128;
  const double _t1437 = _t44*_t565;
  const double _t1438 = _t1437*_t562;
  const double _t1439 = _hc1[5]*_t561;
  const double _t1440 = _t1439*_t563*_t75;
  const double _t1441 = _t1440*_t54;
  const double _t1442 = _t1441*_t183;
  const double _t1443 = _t138*_t342;
  const double _t1444 = (0.2e1 / 0.3e1)*_t1443;
  const double _t1445 = _t268*_t561;
  const double _t1446 = _t185*_t54;
  const double _t1447 = _t1445*_t1446;
  const double _t1448 = _t1415*_t56 - _t1447*_t184;
  const double _t1449 = _t1129*_t553 - _t1141*_t546 - _t1142*_t553 + _t1414*_t57 + _t1421*_t175 + _t1425*_t738 - _t1426*_t184 - _t1427*_t1429 - _t1430*_t557 - _t1431*_t183 - _t1432*_t1435 + _t1436*_t1438 + _t1442*_t1444 + _t1448 + _t183*_t721 + _t183*_t730 + _t341*_t546 + _t553*_t740;
  const double _t1450 = _t144*_t1449;
  const double _t1451 = _t1172*_t1390 + _t1388 + _t1389 + _t1393 + _t1394*_t568 + _t1395 + _t1397 + _t1399 + _t1450;
  const double _t1452 = _t1*_t1451 + 0.2e1*_t539 + 0.2e1*_t541 + 0.2e1*_t569;
  const double _t1453 = _t201*_t945;
  const double _t1454 = _t201*_t955;
  const double _t1455 = _t200*_t958;
  const double _t1456 = _t197*_t57;
  const double _t1457 = -0.2e1*_t1456 + 0.2e1*_t199;
  const double _t1458 = _t1457*_t951;
  const double _t1459 = _t589*_t940;
  const double _t1460 = -_t589;
  const double _t1461 = _t1460*_t540;
  const double _t1462 = _t1398*_t200;
  const double _t1464 = _t1404*_t196;
  const double _t1465 = _t196*_t249;
  const double _t1466 = _t1407*_t196;
  const double _t1467 = _t1409*_t196;
  const double _t1468 = _t1412*_t196 + _t196*_t273 + _t196*_t277 + (0.35e2 / 0.108e3)*_t262;
  const double _t1469 = -_t1070*_t1463 + _t1401*_t574 - _t1403*_t574 + _t1464 + _t1465 + _t1466 - _t1467 + _t1468 - _t196*_t296 - _t196*_t299 - 0.7e1 / 0.36e2*_t282 + (0.1e1 / 0.24e2)*_t287 + (0.1e1 / 0.24e2)*_t292 + _t574*_t799;
  const double _t1470 = _t197*_t326;
  const double _t1471 = _t1470*_t44;
  const double _t1472 = _t1110*_t197;
  const double _t1473 = _t1418*_t197;
  const double _t1474 = _t136*_t1469;
  const double _t1475 = _hc1[0]*_t197*_t241*_t37*_t40*_t97*_t98 + _hc1[0]*_t197*_t304*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t578*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t578*_t63*_t74 - _t1471 - _t1472 - _t1473 - _t1474;
  const double _t1476 = _t1422*_t197;
  const double _t1477 = 0.2e1*_t582;
  const double _t1478 = _t1476 + _t1477 - 0.2e1*_t583;
  const double _t1479 = 0.4e1*_t197;
  const double _t1480 = _t1432*_t197;
  const double _t1481 = _t1437*_t587;
  const double _t1482 = _t1441*_t197;
  const double _t1483 = -_t1447*_t198 + _t1470*_t56;
  const double _t1484 = _t1129*_t584 - _t1141*_t578 - _t1142*_t584 - _t1426*_t198 - _t1429*_t1479 - _t1430*_t586 - _t1431*_t197 - _t1434*_t1480 + _t1436*_t1481 + _t1444*_t1482 + _t1469*_t57 + _t1475*_t175 + _t1478*_t738 + _t1483 + _t197*_t721 + _t197*_t730 + _t341*_t578 + _t584*_t740;
  const double _t1485 = _t144*_t1484;
  const double _t1486 = _t1172*_t1455 + _t1394*_t589 + _t1453 + _t1454 + _t1458 + _t1459 + _t1461 + _t1462 + _t1485;
  const double _t1487 = _t1162*_t193;
  const double _t1488 = _t1171*_t193;
  const double _t1489 = _t1275*_t192;
  const double _t1490 = _t177*_t958;
  const double _t1491 = _t1490*_t192;
  const double _t1492 = _t1269*_t141;
  const double _t1493 = _t1392*_t1492;
  const double _t1494 = _t536*_t568;
  const double _t1495 = _t365*_t606;
  const double _t1496 = _t470*_t568;
  const double _t1497 = -_t606;
  const double _t1498 = _t1497*_t540;
  const double _t1499 = _t356*_t463;
  const double _t1500 = _t1499*_t192;
  const double _t1503 = _t167*_t415;
  const double _t1504 = _t162*_t257;
  const double _t1505 = _t1055*_t315;
  const double _t1506 = _t1002*_t542 - _t1051*_t542 + _t1413 + _t1501*_t410 + _t1501*_t412 - _t1501*_t435 - _t1501*_t436 - _t1502*_t298 + _t1502*_t404 + _t1502*_t407 - _t1502*_t438 - _t1503*_t542 - _t1504*_t542 + _t1505*_t181 - _t160*_t543 - _t426 - _t427 + _t431 + _t433 + _t542*_t982;
  const double _t1507 = _t183*_t79;
  const double _t1508 = _t421*_t522;
  const double _t1509 = _t1508*_t183;
  const double _t1510 = _t400*_t455;
  const double _t1511 = _t1510*_t183;
  const double _t1512 = _t456*_t546;
  const double _t1513 = _t458*_t597;
  const double _t1514 = _t136*_t1506;
  const double _t1515 = -_t100*_t1507 - _t1416 - _t1507*_t161 - _t1509 + _t1511 + _t1512 + _t1513 - _t1514 + _t160*_t551 + _t546*_t549 + _t549*_t597;
  const double _t1516 = _t1423 + 0.2e1*_t600 - 0.2e1*_t601;
  const double _t1517 = _t443*_t555;
  const double _t1518 = _t183*_t461;
  const double _t1519 = 0.2e1*_t1518;
  const double _t1520 = _t1428*_t174;
  const double _t1521 = _t342*_t604;
  const double _t1522 = _t138*_t1521;
  const double _t1523 = _t138*_t725;
  const double _t1524 = _t1523*_t375;
  const double _t1525 = _t1432*_t183;
  const double _t1526 = (0.1e1 / 0.6e1)*_t1438;
  const double _t1527 = _t174*_t342;
  const double _t1528 = (0.1e1 / 0.3e1)*_t1442;
  const double _t1529 = _t1128*_t602 + _t1136*_t183 - _t1140*_t553 - _t1140*_t602 - _t1143*_t1507 + _t1243*_t183 + _t1249*_t553 + _t128*_t1526 + _t1290*_t553 + _t1443*_t1528 + _t1448 + _t1506*_t57 - _t1507*_t715 + _t1515*_t175 + _t1516*_t738 - _t1517*_t184 - _t1519*_t558 - _t1520*_t557 - _t1522*_t557 - _t1524*_t1525 + _t1526*_t169 + _t1527*_t1528 + _t340*_t597 + _t372*_t546 - _t546*_t560 - _t560*_t597;
  const double _t1530 = _t144*_t1529;
  const double _t1531 = _t1*(_t1487 + _t1488 + _t1489 + _t1491 + _t1493 + _t1494 + _t1495 + _t1496 + _t1498 + _t1500 + _t1530) + _t570 + _t608;
  const double _t1532 = _t1162*_t201;
  const double _t1533 = _t1171*_t201;
  const double _t1534 = _t1275*_t200;
  const double _t1535 = _t1490*_t200;
  const double _t1536 = _t1457*_t1492;
  const double _t1537 = _t536*_t589;
  const double _t1538 = _t365*_t621;
  const double _t1539 = _t470*_t589;
  const double _t1540 = -_t621;
  const double _t1541 = _t1540*_t540;
  const double _t1542 = _t1499*_t200;
  const double _t1546 = _t1002*_t574 - _t1051*_t574 + _t1400 + _t1468 - _t1503*_t574 - _t1504*_t574 + _t1505*_t196 + _t1543 + _t1544*_t410 + _t1544*_t412 - _t1544*_t435 - _t1544*_t436 - _t1545*_t298 + _t1545*_t404 + _t1545*_t407 - _t1545*_t438 - _t160*_t575 + (0.1e1 / 0.24e2)*_t430 + (0.1e1 / 0.24e2)*_t432 + _t574*_t982;
  const double _t1547 = _t197*_t79;
  const double _t1548 = _t1508*_t197;
  const double _t1549 = _t1510*_t197;
  const double _t1550 = _t456*_t578;
  const double _t1551 = _t458*_t614;
  const double _t1552 = _t136*_t1546;
  const double _t1553 = -_t100*_t1547 - _t1471 - _t1547*_t161 - _t1548 + _t1549 + _t1550 + _t1551 - _t1552 + _t160*_t582 + _t549*_t578 + _t549*_t614;
  const double _t1554 = _t1476 + 0.2e1*_t617 - 0.2e1*_t618;
  const double _t1555 = 0.2e1*_t461;
  const double _t1556 = _t197*_t558;
  const double _t1557 = (0.1e1 / 0.6e1)*_t1481;
  const double _t1558 = (0.1e1 / 0.3e1)*_t1482;
  const double _t1559 = _t1128*_t619 + _t1136*_t197 - _t1140*_t584 - _t1140*_t619 - _t1143*_t1547 + _t1243*_t197 + _t1249*_t584 + _t128*_t1557 + _t1290*_t584 + _t1443*_t1558 - _t1480*_t1524 + _t1483 - _t1517*_t198 - _t1520*_t586 - _t1522*_t586 + _t1527*_t1558 + _t1546*_t57 - _t1547*_t715 + _t1553*_t175 + _t1554*_t738 - _t1555*_t1556 + _t1557*_t169 + _t340*_t614 + _t372*_t578 - _t560*_t578 - _t560*_t614;
  const double _t1560 = _t144*_t1559;
  const double _t1561 = _t1258*_t193;
  const double _t1562 = _t1383*_t193;
  const double _t1563 = _t1168*_t192;
  const double _t1564 = _t1269*_t177;
  const double _t1565 = _t1392*_t1564;
  const double _t1566 = _t470*_t606;
  const double _t1567 = _t1497*_t593;
  const double _t1568 = _t356*_t531;
  const double _t1569 = _t1568*_t192;
  const double _t1570 = _t301*_t509;
  const double _t1571 = _t1402*_t512;
  const double _t1572 = _t243*_t490;
  const double _t1573 = _t315*_t514;
  const double _t1574 = _t1573*_t181;
  const double _t1575 = _t163*_t251;
  const double _t1576 = _t494*_t495;
  const double _t1577 = _t1196*_t542 + _t1413 + _t1543 + _t1570*_t542 - _t1571 - _t1572*_t542 + _t1574 + _t1575*_t181 - _t1576*_t181 + _t181*_t491 - _t181*_t506 - _t181*_t508 + _t502 + _t505;
  const double _t1578 = _t131*_t526;
  const double _t1579 = _t1236*_t183;
  const double _t1580 = _t161*_t334;
  const double _t1581 = _t1580*_t183;
  const double _t1582 = _t136*_t1577;
  const double _t1583 = 0.2e1*_hc1[0]*_t160*_t37*_t40*_t597*_t97*_t98 + _hc1[0]*_t183*_t37*_t40*_t489*_t97*_t98 + _hc1[0]*_t183*_t37*_t40*_t510*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t597*_t63*_t74 - _t1416 - _t1579 - _t1581 - _t1582;
  const double _t1584 = 0.2e1*_t1290;
  const double _t1585 = _t519*_t555;
  const double _t1586 = _t1521*_t174;
  const double _t1587 = _t557*_t558;
  const double _t1588 = _t1143*_t334;
  const double _t1589 = _t174*_t725;
  const double _t1590 = _t1589*_t375;
  const double _t1591 = (0.1e1 / 0.3e1)*_t169;
  const double _t1592 = (0.2e1 / 0.3e1)*_t1527;
  const double _t1593 = -_t1141*_t597 - _t1142*_t602 + _t1248*_t183 + _t1249*_t602 + _t1292*_t1516 - _t1427*_t1586 + _t1438*_t1591 + _t1442*_t1592 + _t1448 - _t1525*_t1590 + _t1577*_t57 + _t1578*_t183 + _t1583*_t175 + _t1584*_t602 - _t1585*_t184 - _t1587*_t526 - _t1588*_t183 + _t528*_t597;
  const double _t1594 = _t144*_t1593;
  const double _t1595 = _t1274*_t1563 + _t1561 + _t1562 + _t1565 + _t1566 + _t1567 + _t1569 + _t1594 + _t537*_t606;
  const double _t1596 = _t1*_t1595 + 0.2e1*_t592 + 0.2e1*_t594 + 0.2e1*_t607;
  const double _t1597 = _t1258*_t201;
  const double _t1598 = _t1383*_t201;
  const double _t1599 = _t1168*_t200;
  const double _t1600 = _t1457*_t1564;
  const double _t1601 = _t470*_t621;
  const double _t1602 = _t1540*_t593;
  const double _t1603 = _t1568*_t200;
  const double _t1604 = _t1463*_t512;
  const double _t1605 = _t1573*_t196;
  const double _t1606 = _t1196*_t574 + _t1468 + _t1570*_t574 - _t1572*_t574 + _t1575*_t196 - _t1576*_t196 - _t1604 + _t1605 + _t196*_t491 - _t196*_t506 - _t196*_t508 - 0.7e1 / 0.36e2*_t425 + (0.1e1 / 0.24e2)*_t501 + _t504*_t767;
  const double _t1607 = _t1236*_t197;
  const double _t1608 = _t1580*_t197;
  const double _t1609 = _t136*_t1606;
  const double _t1610 = 0.2e1*_hc1[0]*_t160*_t37*_t40*_t614*_t97*_t98 + _hc1[0]*_t197*_t37*_t40*_t489*_t97*_t98 + _hc1[0]*_t197*_t37*_t40*_t510*_t97*_t98 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t614*_t63*_t74 - _t1471 - _t1607 - _t1608 - _t1609;
  const double _t1611 = 0.2e1*_t526;
  const double _t1612 = -_t1141*_t614 - _t1142*_t619 + _t1248*_t197 + _t1249*_t619 + _t1292*_t1554 - _t1479*_t1586 - _t1480*_t1590 + _t1481*_t1591 + _t1482*_t1592 + _t1483 - _t1556*_t1611 + _t1578*_t197 + _t1584*_t619 - _t1585*_t198 - _t1588*_t197 + _t1606*_t57 + _t1610*_t175 + _t528*_t614;
  const double _t1613 = _t144*_t1612;
  const double _t1614 = _t1274*_t1599 + _t1597 + _t1598 + _t1600 + _t1601 + _t1602 + _t1603 + _t1613 + _t537*_t621;
  const double _t1615 = _t365*_t646;
  const double _t1616 = _t193*_t958;
  const double _t1617 = _t1616*_t192;
  const double _t1618 = -_t646;
  const double _t1619 = _t1618*_t540;
  const double _t1620 = _t141*_t950;
  const double _t1621 = _t1392*_t192;
  const double _t1622 = _t1620*_t1621;
  const double _t1623 = 0.2e1*_t648;
  const double _t1624 = _t102*_t315;
  const double _t1625 = _t114*_t246 + _t251*_t47;
  const double _t1626 = (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t126*_t31*_t33*_t35*_t37*_t44 - _t1624 - _t1625;
  const double _t1628 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t1439;
  const double _t1629 = _t1628*_t97;
  const double _t1630 = _t1627*_t1629;
  const double _t1631 = _t96*_t98;
  const double _t1632 = _t310*_t628;
  const double _t1633 = _t136*_t1626;
  const double _t1634 = _t1630 + _t1631*_t1632 - _t1633;
  const double _t1635 = _t131*_t183;
  const double _t1636 = 0.2e1*_t1635;
  const double _t1637 = 0.4e1*_t630;
  const double _t1638 = _t342*_t555;
  const double _t1639 = _t138*_t1638;
  const double _t1640 = 0.2e1*_t546;
  const double _t1641 = _t128*_t644;
  const double _t1642 = _t553*_t558;
  const double _t1643 = 0.6e1*_t630;
  const double _t1644 = _t632*_t643;
  const double _t1645 = _t1644*_t725;
  const double _t1646 = _t139*_t1645;
  const double _t1647 = _t128*_t130;
  const double _t1648 = _t1647*_t637;
  const double _t1649 = _t44*_t715;
  const double _t1650 = _t636*_t641;
  const double _t1651 = _t139*_t1650;
  const double _t1652 = _t1628*_t624;
  const double _t1653 = (0.1e1 / 0.3e1)*_t630;
  const double _t1654 = _t130*_t44;
  const double _t1655 = _t1440*_t1654;
  const double _t1656 = _t342*_t52;
  const double _t1657 = _t1656*_t186;
  const double _t1659 = _t1658*_t564;
  const double _t1660 = _t1657*_t1659*_t635;
  const double _t1661 = _t186*_t635;
  const double _t1662 = _t1661*_t638;
  const double _t1664 = _hc1[5]*_t1663;
  const double _t1665 = _t1662*_t1664;
  const double _t1666 = -_t1627*_t1652 + _t1627*_t1665 + _t1653*_t1655 - _t1653*_t1660;
  const double _t1667 = -_t1427*_t1642 + _t1626*_t57 + _t1634*_t175 + _t1636*_t553 - _t1637*_t1639 - _t1640*_t653 + _t1641*_t631 + _t1643*_t1646 - _t1648*_t639 + _t1649*_t628 - _t1651*_t659 + _t1666;
  const double _t1668 = _t144*_t1667;
  const double _t1669 = _t1615 + _t1617 + _t1619 + _t1622 + _t1623*_t568 + _t1668;
  const double _t1670 = _t647 + _t649;
  const double _t1671 = _t1*_t1669 + _t1670;
  const double _t1672 = _t1457*_t1620;
  const double _t1673 = _t1672*_t192;
  const double _t1674 = _t1616*_t200;
  const double _t1675 = _t659*_t790;
  const double _t1676 = (0.1e1 / 0.1152e4)*_t115 + (0.7e1 / 0.288e3)*_t119;
  const double _t1677 = (0.1e1 / 0.192e3)*_hc1[0]*_t125*_t126*_t31*_t33*_t35*_t37*_t44 - _t1675 - _t1676;
  const double _t1678 = _t131*_t197;
  const double _t1679 = _t136*_t1677;
  const double _t1681 = _t1629*_t1680;
  const double _t1682 = (0.1e1 / 0.1152e4)*_t1681;
  const double _t1683 = _t310*_t657;
  const double _t1684 = _t1631*_t1683;
  const double _t1685 = _t1682 + _t1684*_t656;
  const double _t1686 = -_t1679 + _t1685;
  const double _t1687 = _t198*_t555;
  const double _t1688 = _t1479*_t183;
  const double _t1689 = _t183*_t584;
  const double _t1690 = 0.2e1*_t1689;
  const double _t1691 = _t183*_t197;
  const double _t1692 = _t1691*_t644;
  const double _t1693 = 0.6e1*_t1691;
  const double _t1694 = _t1649*_t657;
  const double _t1695 = _t1652*_t1680;
  const double _t1696 = (0.1e1 / 0.3e1)*_t1438;
  const double _t1697 = _t1665*_t1680;
  const double _t1698 = -0.1e1 / 0.3e1*_t1660*_t1691 - 0.1e1 / 0.1152e4*_t1695 + _t1696*_t197 + (0.1e1 / 0.1152e4)*_t1697;
  const double _t1699 = _t1137*_t1692 + _t1635*_t584 - _t1639*_t1688 - _t1642*_t586 + _t1646*_t1693 - _t1648*_t659 - _t1651*_t668 + _t1677*_t57 + _t1678*_t553 + _t1686*_t175 - _t1687*_t546 - _t1690*_t558 + _t1694*_t656 + _t1698 - _t578*_t653;
  const double _t1700 = _t144*_t1699;
  const double _t1701 = _t365*_t662;
  const double _t1702 = _t568*_t651;
  const double _t1703 = _t589*_t648;
  const double _t1704 = -_t662;
  const double _t1705 = _t1704*_t540;
  const double _t1706 = _t1700 + _t1701 + _t1702 + _t1703 + _t1705;
  const double _t1707 = _t1673 + _t1674 + _t1706;
  const double _t1708 = _t652 + _t663;
  const double _t1709 = _t365*_t670;
  const double _t1710 = _t201*_t958;
  const double _t1711 = _t1710*_t200;
  const double _t1712 = -_t670;
  const double _t1713 = _t1712*_t540;
  const double _t1714 = _t1672*_t200;
  const double _t1715 = 0.2e1*_t651;
  const double _t1716 = _t668*_t790;
  const double _t1717 = (0.1e1 / 0.576e3)*_t115 + (0.7e1 / 0.144e3)*_t119;
  const double _t1718 = (0.1e1 / 0.96e2)*_hc1[0]*_t125*_t126*_t31*_t33*_t35*_t37*_t44 - _t1716 - _t1717;
  const double _t1719 = _t136*_t1718;
  const double _t1720 = (0.1e1 / 0.576e3)*_t1681;
  const double _t1721 = _t1684*_t667 + _t1720;
  const double _t1722 = -_t1719 + _t1721;
  const double _t1723 = 0.2e1*_t1678;
  const double _t1724 = 0.4e1*_t665;
  const double _t1725 = 0.2e1*_t578;
  const double _t1726 = _t1479*_t558;
  const double _t1727 = 0.6e1*_t665;
  const double _t1730 = (0.1e1 / 0.3e1)*_t665;
  const double _t1731 = _t1655*_t1730 - _t1660*_t1730 - 0.1e1 / 0.576e3*_t1695 + (0.1e1 / 0.576e3)*_t1697;
  const double _t1732 = -_t1639*_t1724 + _t1641*_t666 + _t1646*_t1727 - _t1648*_t668 - _t1651*_t1729 - _t1687*_t1725 + _t1694*_t667 + _t1718*_t57 + _t1722*_t175 + _t1723*_t584 - _t1726*_t584 + _t1731;
  const double _t1733 = _t144*_t1732;
  const double _t1734 = _t1709 + _t1711 + _t1713 + _t1714 + _t1715*_t589 + _t1733;
  const double _t1735 = _t671 + _t672;
  const double _t1736 = _t1392*_t200;
  const double _t1737 = _t1620*_t1736;
  const double _t1738 = _t1710*_t192;
  const double _t1739 = _t1706 + _t1737 + _t1738;
  const double _t1740 = _t663 + _t673;
  const double _t1741 = _t536*_t646;
  const double _t1742 = _t1168*_t193;
  const double _t1743 = _t1742*_t192;
  const double _t1744 = _t1618*_t593;
  const double _t1745 = _t177*_t950;
  const double _t1746 = _t1621*_t1745;
  const double _t1747 = (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t167*_t31*_t33*_t35*_t37*_t44 - _t1217 - _t1625;
  const double _t1748 = _t160*_t98;
  const double _t1749 = _t136*_t1747;
  const double _t1750 = _t1630 + _t1632*_t1748 - _t1749;
  const double _t1751 = _t1638*_t174;
  const double _t1752 = _t631*_t644;
  const double _t1753 = _t1427*_t558;
  const double _t1754 = _t1645*_t369;
  const double _t1755 = _t130*_t169;
  const double _t1756 = _t1755*_t637;
  const double _t1757 = _t1143*_t44;
  const double _t1758 = _t1650*_t369;
  const double _t1759 = _t1636*_t602 - _t1637*_t1751 + _t1643*_t1754 + _t1666 + _t169*_t1752 + _t1747*_t57 + _t175*_t1750 - _t1753*_t602 - _t1756*_t639 + _t1757*_t628 - _t1758*_t659 - _t597*_t654;
  const double _t1760 = _t144*_t1759;
  const double _t1761 = _t1623*_t606 + _t1741 + _t1743 + _t1744 + _t1746 + _t1760;
  const double _t1762 = _t1*_t1761 + _t1670;
  const double _t1763 = _t1457*_t1745;
  const double _t1764 = _t1763*_t192;
  const double _t1765 = _t1742*_t200;
  const double _t1766 = (0.1e1 / 0.192e3)*_hc1[0]*_t125*_t167*_t31*_t33*_t35*_t37*_t44 - _t1676 - _t659*_t999;
  const double _t1767 = _t136*_t1766;
  const double _t1768 = _t1683*_t1748;
  const double _t1769 = _t1682 + _t1768*_t656;
  const double _t1770 = -_t1767 + _t1769;
  const double _t1771 = 0.2e1*_t602;
  const double _t1772 = _t1757*_t657;
  const double _t1773 = _t1251*_t1692 - _t1556*_t1771 - _t1587*_t619 + _t1635*_t619 + _t1678*_t602 - _t1687*_t597 - _t1688*_t1751 + _t1693*_t1754 + _t1698 + _t175*_t1770 - _t1756*_t659 - _t1758*_t668 + _t1766*_t57 + _t1772*_t656 - _t614*_t653;
  const double _t1774 = _t144*_t1773;
  const double _t1775 = _t536*_t662;
  const double _t1776 = _t606*_t651;
  const double _t1777 = _t621*_t648;
  const double _t1778 = _t1704*_t593;
  const double _t1779 = _t1774 + _t1775 + _t1776 + _t1777 + _t1778;
  const double _t1780 = _t1764 + _t1765 + _t1779;
  const double _t1781 = _t536*_t670;
  const double _t1782 = _t1168*_t201;
  const double _t1783 = _t1782*_t200;
  const double _t1784 = _t1712*_t593;
  const double _t1785 = _t1763*_t200;
  const double _t1786 = (0.1e1 / 0.96e2)*_hc1[0]*_t125*_t167*_t31*_t33*_t35*_t37*_t44 - _t1717 - _t668*_t999;
  const double _t1787 = _t136*_t1786;
  const double _t1788 = _t1720 + _t1768*_t667;
  const double _t1789 = -_t1787 + _t1788;
  const double _t1790 = 0.2e1*_t614;
  const double _t1791 = _t644*_t665;
  const double _t1792 = _t1251*_t1791 - _t1687*_t1790 + _t1723*_t619 - _t1724*_t1751 - _t1726*_t619 + _t1727*_t1754 - _t1729*_t1758 + _t1731 + _t175*_t1789 - _t1756*_t668 + _t1772*_t667 + _t1786*_t57;
  const double _t1793 = _t144*_t1792;
  const double _t1794 = _t1715*_t621 + _t1781 + _t1783 + _t1784 + _t1785 + _t1793;
  const double _t1795 = _t1736*_t1745;
  const double _t1796 = _t1782*_t192;
  const double _t1797 = _t1779 + _t1795 + _t1796;
  const double _t1798 = (_t183 * _t183 * _t183);
  const double _t1800 = _t34*_t637;
  const double _t1801 = _t1800*_t184;
  const double _t1802 = 0.6e1*_t1798;
  const double _t1804 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1806 = _t1805*_t310;
  const double _t1807 = _t1804*_t1806;
  const double _t1808 = _t1803*_t1807*_t725;
  const double _t1809 = _t1808*_t52;
  const double _t1811 = -0.6e1*_t1798*_t342*_t632*_t634*_t642*_t97 + _t1799*_t1801 + _t1802*_t1809 - 0.1e1 / 0.64e2*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t342*_t52;
  const double _t1812 = -_t1811;
  const double _t1813 = _t144*_t1812;
  const double _t1814 = _t193*_t356;
  const double _t1815 = _t1618*_t1814;
  const double _t1816 = _t1623*_t646;
  const double _t1817 = _t1621*_t950;
  const double _t1818 = _t1817*_t193;
  const double _t1819 = _t1*_t1813 + _t1*_t1815 + _t1*_t1816 + _t1*_t1818;
  const double _t1820 = _t192*_t193;
  const double _t1821 = _t1457*_t950;
  const double _t1822 = _t1820*_t1821;
  const double _t1823 = _t637*_t659;
  const double _t1824 = _t1728*_t1801 - 0.1e1 / 0.48e2*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t342*_t52;
  const double _t1825 = _t1643*_t1809*_t197 - 0.1e1 / 0.192e3*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342*_t52 + _t1823*_t198 + _t1824 - 0.6e1*_t197*_t342*_t630*_t632*_t634*_t642*_t97;
  const double _t1826 = -_t1825;
  const double _t1827 = _t144*_t1826;
  const double _t1828 = _t1*_t1827;
  const double _t1829 = _t1704*_t1814;
  const double _t1830 = _t646*_t651;
  const double _t1831 = _t648*_t662;
  const double _t1832 = _t1*_t1831;
  const double _t1833 = _t1*_t1829 + _t1*_t1830 + _t1828 + _t1832;
  const double _t1834 = _t1712*_t1814;
  const double _t1835 = _t1821*_t200;
  const double _t1836 = _t1835*_t193;
  const double _t1837 = _t651*_t662;
  const double _t1838 = _t1*_t1837;
  const double _t1839 = _t1800*_t198;
  const double _t1840 = _t1727*_t1809*_t183 + _t1728*_t1839 - 0.1e1 / 0.48e2*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342*_t52 + _t1824 - 0.6e1*_t183*_t342*_t632*_t634*_t642*_t665*_t97;
  const double _t1841 = -_t1840;
  const double _t1842 = _t144*_t1841;
  const double _t1843 = _t1*_t1842;
  const double _t1844 = _t1736*_t950;
  const double _t1845 = _t1844*_t193;
  const double _t1846 = (_t197 * _t197 * _t197);
  const double _t1848 = 0.6e1*_t1846;
  const double _t1849 = -0.1e1 / 0.16e2*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342*_t52 + _t1809*_t1848 + _t1839*_t1847 - 0.6e1*_t1846*_t342*_t632*_t634*_t642*_t97;
  const double _t1850 = -_t1849;
  const double _t1851 = _t144*_t1850;
  const double _t1852 = _t201*_t356;
  const double _t1853 = _t1712*_t1852;
  const double _t1854 = _t1715*_t670;
  const double _t1855 = _t1835*_t201;
  const double _t1856 = _t648*_t670;
  const double _t1857 = _t1844*_t201;
  const double _t1858 = _t1704*_t1852;
  const double _t1859 = _t1618*_t1852;
  const double _t1860 = _t1817*_t201;
  const double _t1861 = -0.56e2 / 0.27e2*_t105*_t205;
  const double _t1862 = _t11*_t680;
  const double _t1865 = _hc1[5]*_t5;
  const double _t1867 = _t1864*_t1865 + _t1866*_t707 + (0.7e1 / 0.27e2)*_t266*_t31 - _t65*(-_hc1[9]*_t703 - _t65*(_hc1[12]*_t264 + _hc1[14]*_t265*_t267) - _t705*_t706);
  const double _t1868 = _t1867*_t41;
  const double _t1869 = _t1868*_t73;
  const double _t1870 = _t128*_t709;
  const double _t1871 = _t1870*_t56;
  const double _t1872 = _t130*_t709;
  const double _t1873 = _t139*_t1872;
  const double _t1874 = _t711*_t715;
  const double _t1875 = _t326*_t342;
  const double _t1876 = _t1875*_t347;
  const double _t1877 = _t326*_t56;
  const double _t1878 = _t1877*_t324;
  const double _t1879 = _t1433*_t342;
  const double _t1880 = _t347*_t724;
  const double _t1881 = _t1880*_t725;
  const double _t1882 = 0.2e1*_t324;
  const double _t1883 = 0.4e1*_t128;
  const double _t1884 = _t724*_t726;
  const double _t1885 = _t1433*_t1884;
  const double _t1886 = _t54*_t735;
  const double _t1887 = pow(_t55, -0.5e1);
  const double _t1888 = _t1887*_t53;
  const double _t1889 = _t1880*_t1888;
  const double _t1890 = 0.6e1*_t324;
  const double _t1891 = _t52*_t713;
  const double _t1892 = _t1891*_t338;
  const double _t1893 = _t130*_t78;
  const double _t1894 = _t338*_t346;
  const double _t1895 = _t1656*_t78;
  const double _t1896 = (0.4e1 / 0.3e1)*_t1895;
  const double _t1897 = _t139*_t342;
  const double _t1898 = _t1897*_t737;
  const double _t1899 = _t343*_t346;
  const double _t1900 = _t1899*_t338;
  const double _t1901 = _t720*_t737;
  const double _t1902 = 0.3e1*_t328;
  const double _t1903 = 0.6e1*_t312;
  const double _t1904 = 0.3e1*_t338;
  const double _t1905 = _t134*_t725;
  const double _t1906 = _t1905*_t724;
  const double _t1907 = _t1906*_t346;
  const double _t1908 = _t139*_t1884;
  const double _t1909 = (0.2e1 / 0.3e1)*_t906;
  const double _t1910 = _t56*_t78;
  const double _t1911 = _t737*_t739;
  const double _t1912 = 0.4e1*_t340;
  const double _t1913 = _t638*_t735;
  const double _t1914 = 0.2e1*_t907;
  const double _t1915 = _t78*_t99;
  const double _t1916 = _t1915*_t52;
  const double _t1917 = _t1131*_t873;
  const double _t1918 = 0.12e2*_t53;
  const double _t1919 = _t1918*_t313;
  const double _t1955 = _t30*_t787;
  const double _t1957 = _t30*_t785;
  const double _t1958 = _t1957*_t899;
  const double _t1959 = _t117*_t782;
  const double _t1960 = _t777*_t784;
  const double _t1961 = (0.1e1 / 0.1152e4)*_t779;
  const double _t1964 = _t1401*_t781;
  const double _t1965 = _t295*_t30;
  const double _t1966 = _t1965*_t708;
  const double _t1968 = _t842*_t994;
  const double _t1970 = _t1969*_t996;
  const double _t1971 = _t11*_t1865;
  const double _t1972 = _t224*_t266;
  const double _t1973 = (0.1e1 / 0.288e3)*_t1971 + (0.1e1 / 0.2304e4)*_t1972;
  const double _t1975 = _t1974*_t795;
  const double _t1976 = _t1969*_t808;
  const double _t1977 = _t422*_t802;
  const double _t1978 = (0.7e1 / 0.144e3)*_t118;
  const double _t1979 = _t1978*_t306;
  const double _t1981 = _t1980*_t321;
  const double _t1982 = _t32*_t833;
  const double _t1983 = _t1967*_t1982;
  const double _t1984 = (_t96 * _t96 * _t96 * _t96);
  const double _t1985 = _t805*_t809;
  const double _t1986 = (0.1e1 / 0.128e3)*_t305;
  const double _t1987 = _t243*_t99;
  const double _t1988 = _t1987*_t781;
  const double _t1989 = _t781*_t807;
  const double _t1990 = _t30*_t708;
  const double _t1991 = _t102*_t1990;
  const double _t1992 = _t802*_t834;
  const double _t1993 = (0.1e1 / 0.576e3)*_t312;
  const double _t1994 = _t838*_t843;
  const double _t1995 = (_t241 * _t241);
  const double _t1997 = 0.4e1*_t1012;
  const double _t1998 = _t234*_t238;
  const double _t1999 = _t234*_t824;
  const double _t2000 = 0.4e1*_t1018;
  const double _t2001 = 0.6e1*_t220;
  const double _t2002 = _t236*_t828;
  const double _t2003 = _t318*_t828;
  const double _t2006 = _hc0[0]*_t41;
  const double _t2007 = _t2006*_t829;
  const double _t2009 = _t1864*_t205;
  const double _t2012 = _t105*_t680;
  const double _t2013 = _hc0[9]*_t703;
  const double _t2014 = -_t2013;
  const double _t2015 = _hc0[12]*_t264;
  const double _t2016 = -_hc0[14]*_t65;
  const double _t2017 = -_hc0[13]*_t65;
  const double _t2018 = _hc0[11]*_t70 + _t2017;
  const double _t2019 = _hc0[10]*_t264;
  const double _t2020 = _hc0[11]*_t65;
  const double _t2021 = _hc0[8]*_t70 - _t2020;
  const double _t2022 = _hc0[7]*_t212 - _t2018*_t65 + _t2019 + _t2021*_t70;
  const double _t2023 = _hc0[6]*_t703;
  const double _t2024 = -_t2023;
  const double _t2025 = _hc0[7]*_t264;
  const double _t2026 = -_hc0[8]*_t65;
  const double _t2027 = _hc0[1]*(-_t2010 + _t2011) + _t1866*_t700 + _t2009 - 0.14e2 / 0.9e1*_t2012 + 0.3e1*_t212*_t694 + 0.3e1*_t215*_t687 - _t65*(_hc0[6]*_t687 + _t1277*_t699 + _t2014 + _t2022*_t70 - _t65*(_hc0[10]*_t212 + _t2015 + _t2018*_t70 - _t65*(_hc0[13]*_t70 + _t2016)) + _t691*_t696) + _t70*(_hc0[2]*_t687 + _t1277*_t691 - _t2022*_t65 + _t2024 + _t693*_t696 + _t70*(_hc0[3]*_t212 - _t2021*_t65 + _t2025 + _t70*(_hc0[4]*_t70 + _t2026)));
  const double _t2028 = -0.8e1*_t126*_t1999 - 0.3e1*_t1951*_t2003 - 0.2e1*_t1954*_t2003 + _t1996*_t94 - _t1997*_t816 - 0.3e1*_t1998*_t300 - _t2000*_t300 - _t2001*_t2005 - _t2001*_t818 - _t2002*_t844 - 0.4e1*_t2004*_t72 - _t2007*_t878 - _t2008*_t702 - _t2027*_t42 - _t784*_t820 - 0.3e1*_t816*_t822;
  const double _t2029 = (0.1e1 / 0.1152e4)*_t1042;
  const double _t2030 = (_t98 * _t98 * _t98 * _t98)/pow(_t43, 0.5e1);
  const double _t2031 = _hc1[0]*_t243;
  const double _t2033 = _t2030*_t2031*_t2032;
  const double _t2034 = (0.1e1 / 0.192e3)*_t834;
  const double _t2035 = _hc1[0]*_t321;
  const double _t2036 = _t2035*_t783;
  const double _t2038 = (0.1e1 / 0.1152e4)*_t99;
  const double _t2039 = _t2038*_t834;
  const double _t2040 = _t307*_t806;
  const double _t2041 = (0.7e1 / 0.48e2)*_t118;
  const double _t2042 = _t117*_t811;
  const double _t2043 = _t1054*_t1987;
  const double _t2045 = _t247*_t32;
  const double _t2046 = _t2045*_t313;
  const double _t2047 = _t114*_t320;
  const double _t2048 = _t2047*_t837;
  const double _t2049 = _hc1[0]*_t788;
  const double _t2050 = _t2049*_t795;
  const double _t2052 = _t2051*_t800;
  const double _t2053 = _t306*_t790;
  const double _t2054 = _t257*_t790;
  const double _t2055 = _t2054*_t788;
  const double _t2056 = _t1979*_t422;
  const double _t2057 = _t294*_t879;
  const double _t2058 = _t102*_t257;
  const double _t2059 = _t1799*_t781;
  const double _t2061 = _hc0[1]*(_t2060*_t209 - _t208);
  const double _t2062 = _hc0[9]*_t64;
  const double _t2063 = -0.1e1 / 0.36e2*_t2062;
  const double _t2064 = _hc0[6]*_t866;
  const double _t2065 = _t866*(_hc0[2]*_t866 + _t214);
  const double _t2066 = -_t1021*_t918 - _t240 + _t37*_t39*_t40*(_t2*_t4*_t63*(_t2063 + (0.1e1 / 0.6e1)*_t2064) - _t2061 - _t2065 - _t207);
  const double _t2067 = _t1064*_t805;
  const double _t2068 = -0.1e1 / 0.12e2*_t2062;
  const double _t2069 = -0.6e1*_t222*_t918 - 0.3e1*_t235 - 0.3e1*_t239 + _t37*_t39*_t40*(_t2*_t4*_t63*((0.1e1 / 0.2e1)*_t2064 + _t2068) - 0.3e1*_t2061 - 0.3e1*_t2065 - _t675);
  const double _t2070 = _t205*_t681;
  const double _t2071 = -0.1e1 / 0.18e2*_t2062;
  const double _t2072 = -_t2008*_t918 + _t37*_t39*_t40*(_t2*_t4*_t63*((0.1e1 / 0.3e1)*_t2064 + _t2071) - 0.2e1*_t2061 - 0.2e1*_t2065 - _t2070) - _t860;
  const double _t2073 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t63;
  const double _t2074 = _t37*_t39*_t40*(-_t2073 - 0.3e1*_t867) - 0.3e1*_t95;
  const double _t2076 = _t851*_t99;
  const double _t2077 = _t1986*_t2076;
  const double _t2078 = _t1102*_t2076;
  const double _t2080 = _t108*_t313;
  const double _t2081 = _t256*_t833;
  const double _t2082 = (0.1e1 / 0.576e3)*_t834;
  const double _t2083 = _t1993*_t834;
  const double _t2084 = -0.2e1*_t817 - 0.6e1*_t819 - 0.2e1*_t821 - 0.4e1*_t823 - 0.6e1*_t825 - 0.6e1*_t826 - 0.2e1*_t830 - 0.2e1*_t831;
  const double _t2085 = _t297*_t837;
  const double _t2086 = _hc1[0]*_t2075;
  const double _t2087 = _t1799*_t314;
  const double _t2088 = _hc1[0]*_t667;
  const double _t2089 = _t2088*_t849;
  const double _t2090 = _hc1[0]*_t659;
  const double _t2091 = _t2090*_t314;
  const double _t2092 = _t2090*_t30*_t422;
  const double _t2093 = _t294*_t878;
  const double _t2094 = _hc1[0]*_t783;
  const double _t2095 = -0.2e1*_t83 - _t868;
  const double _t2096 = (_t2095 * _t2095);
  const double _t2097 = _t423*_t96;
  const double _t2098 = _t241*_t423;
  const double _t2100 = _t2081*_t2099;
  const double _t2101 = _t1093*_t842;
  const double _t2102 = _t875*_t876;
  const double _t2103 = _t2102*_t319;
  const double _t2104 = (0.1e1 / 0.1152e4)*_t404;
  const double _t2105 = _t2104*_t30;
  const double _t2106 = (0.7e1 / 0.96e2)*_t118;
  const double _t2107 = _t1202*_t2106;
  const double _t2108 = _t1053*_t410;
  const double _t2109 = _t790*_t886;
  const double _t2112 = _t2054*_t656;
  const double _t2113 = _t2112*_t30;
  const double _t2114 = _t2089*_t422;
  const double _t2115 = _t248*_t320;
  const double _t2116 = _t2115*_t837;
  const double _t2118 = _t2117*_t875;
  const double _t2119 = _t2118*_t319;
  const double _t2120 = _t2119*_t877;
  const double _t2122 = _t33*_t790;
  const double _t2123 = -_t1053*_t708*_t902 + _t1867*_t269 + _t1969*_t47*_t781 + (0.595e3 / 0.3888e4)*_t898/pow(_t1, 0.9e1) + (0.910e3 / 0.243e3)*_t10*_t27/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.13685e5 / 0.7776e4)*_t894/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t2124 = _hc1[0]*_t2087*_t2110 - _t104*_t2084 - _t1053*_t1960 - _t1054*_t1981 - _t1054*_t2057 - _t1073*_t842*_t862 + _t1204*_t2106*_t837 + _t1206*_t1980*_t2093 - _t1403*_t1989 - _t1624*_t30*_t832 - 0.455e3 / 0.162e3*_t1921 - 0.7e1 / 0.36e2*_t1923 + _t1934*(-_t1926 - _t1933) + (0.35e2 / 0.36e2)*_t1936 - 0.7e1 / 0.18e2*_t1938 - 0.7e1 / 0.36e2*_t1939 + _t1940*_t1941*_t234 + _t1941*_t1942*_t757 + _t1943*_t816 + _t1944*_t1946 - 0.7e1 / 0.36e2*_t1949 + (0.1e1 / 0.16e2)*_t1950*_t236 + _t1951*_t1953 + _t1954*_t775 - _t1955*_t1956 + _t1956*_t2053 - 0.119e3 / 0.1728e4*_t1958 - 0.7e1 / 0.96e2*_t1959 - _t1961*_t784 + _t1963*_t829 + _t1964*_t807 + _t1966*_t656 + _t1967*_t1968 + _t1967*_t2048 + _t1969*_t2035*_t837 + _t1970*_t842 + _t1973*_t1975 - _t1976*_t242 - _t1976*_t846 - _t1977*_t1979 + _t1977*_t2089 - _t1978*_t321*_t843 - _t1978*_t796*_t869 - _t1980*_t2029 - _t1980*_t2079*_t2109 - _t1983*_t242 - _t1983*_t846 - _t1984*_t1985 + _t1984*_t2033 + _t1984*_t423 - _t1984*_t813 - _t1986*_t1988 + _t1989*_t799 - _t1991*_t659 - _t1992*_t1993 + _t1992*_t2038 - 0.1e1 / 0.576e3*_t1994 + _t1995*_t423 - _t1995*_t813 - _t2028*_t813 - _t2032*_t806*_t855 + _t2034*_t806 + _t2036*_t2037*_t784 + _t2036*_t842*_t844 + _t2039*_t832 + _t2040*_t2041 - _t2041*_t863 + (0.7e1 / 0.96e2)*_t2042 + _t2043*_t802 + _t2043*_t832 + _t2044*_t2046 - _t2044*_t880 + (0.119e3 / 0.288e3)*_t2050 + (0.119e3 / 0.1728e4)*_t2052 - 0.119e3 / 0.288e3*_t2055 - _t2056*_t871 - _t2056*_t873 - _t2058*_t2059 - _t2066*_t2067 - _t2066*_t309 + _t2066*_t317 - _t2067*_t2069 - _t2067*_t2072 - _t2069*_t309 + _t2069*_t317 + _t2072*_t2091*_t30 - _t2072*_t309 - _t2074*_t810 - _t2075*_t2077 - _t2077*_t2110 - _t2078*_t802 - _t2078*_t832 - _t2079*_t784*_t857 - 0.1e1 / 0.192e3*_t2080*_t2081 - _t2082*_t313*_t869 - _t2083*_t871 - _t2083*_t873 + _t2084*_t2097 - 0.1e1 / 0.1152e4*_t2085*_t878 + _t2086*_t2087 + _t2088*_t863*_t869 + _t2092*_t2095*_t873 + _t2092*_t832*_t96 + _t2093*_t2094*_t843 + _t2095*_t872 + _t2096*_t317 + _t2098*_t861 + _t2099*_t2101 + _t2099*_t2116 + _t2100*_t242 + _t2100*_t846 + _t2103*(-0.3e1*_t228 - 0.3e1*_t232) + _t2105*_t241 + _t2105*_t861 + _t2106*_t415*_t842 + _t2107*_t242 + _t2107*_t846 + _t2108*_t241 + _t2108*_t861 - _t2109*_t667*_t843 - _t2111*_t242*_t862 - _t2113*_t241 - _t2113*_t861 + _t2114*_t871 + _t2114*_t873 + _t2120*(-0.7e1 / 0.2e1*_t87 - 0.7e1 / 0.2e1*_t90) - _t2121*_t2122*_t30*_t878 + _t2123 - _t245*_t861 + _t302*(-0.2e1*_t1926 - 0.2e1*_t1933) - _t810*_t869 + _t840*_t869 + _t845*(-0.5e1 / 0.2e1*_t747 - 0.5e1 / 0.2e1*_t755);
  const double _t2125 = -_t1868*_t54;
  const double _t2126 = _t329*_t455;
  const double _t2127 = _t1984*_t329;
  const double _t2128 = _t805*_t923;
  const double _t2129 = 0.24e2*_t53;
  const double _t2130 = _t2030*_t2129;
  const double _t2131 = _t735*_t99;
  const double _t2132 = _t312*_t78;
  const double _t2133 = (0.4e1 / 0.3e1)*_t2132;
  const double _t2134 = _t78*_t805;
  const double _t2135 = _t2134*_t908;
  const double _t2136 = _t326*_t99;
  const double _t2137 = _t2136*_t330;
  const double _t2138 = _t326*_t330;
  const double _t2139 = _t2138*_t312;
  const double _t2140 = _t52*_t709;
  const double _t2141 = _t100*_t2140;
  const double _t2142 = _t2128*_t908;
  const double _t2143 = _t2132*_t330;
  const double _t2144 = _t329*_t522;
  const double _t2145 = _t326*_t52;
  const double _t2146 = _t2145*_t99;
  const double _t2147 = _t2146*_t241;
  const double _t2148 = _t330*_t455;
  const double _t2149 = 0.6e1*_t331;
  const double _t2150 = _t2149*_t805;
  const double _t2151 = _t2133*_t52;
  const double _t2152 = _t1870*_t44;
  const double _t2153 = _t455*_t802;
  const double _t2154 = 0.4e1*_t922;
  const double _t2155 = _t802*_t922;
  const double _t2156 = _t312*_t53;
  const double _t2157 = 0.8e1*_t2156;
  const double _t2158 = _t2129*_t805;
  const double _t2159 = _t304*_t922;
  const double _t2160 = 0.2e1*_t1915;
  const double _t2161 = _t313*_t78;
  const double _t2162 = _t100*_t711;
  const double _t2163 = _t171*_t241;
  const double _t2164 = _t241*_t449;
  const double _t2165 = _t313*_t53;
  const double _t2166 = _t128*_t458;
  const double _t2167 = 0.4e1*_t2166;
  const double _t2168 = _t128*_t2157;
  const double _t2169 = _t1123*_t735;
  const double _t2170 = _t1131*_t96;
  const double _t2171 = _t455*_t832;
  const double _t2172 = _t326*_t44;
  const double _t2173 = _t2172*_t324;
  const double _t2174 = _t919*_t99;
  const double _t2175 = _t1987*_t252;
  const double _t2176 = _t101*_t1069;
  const double _t2177 = _t262*((0.35e2 / 0.216e3)*gaa + (0.35e2 / 0.108e3)*gab + (0.35e2 / 0.216e3)*gbb) + _t278 + _t49*((0.1e1 / 0.3456e4)*_t1971 + (0.1e1 / 0.27648e5)*_t1972);
  const double _t2178 = _t1040*_t2174 - _t2066*_t813 - _t2174*_t2176 + _t2175*_t919 + _t2177 + _t323;
  const double _t2179 = _t304*_t455;
  const double _t2180 = _t241*_t455;
  const double _t2181 = _t1263*_t284;
  const double _t2182 = _t360*_t935;
  const double _t2184 = _t284*_t361;
  const double _t2185 = 0.4e1*_t365;
  const double _t2186 = _t364*_t815;
  const double _t2187 = 0.4e1*_t141;
  const double _t2188 = 0.6e1*_t352;
  const double _t2189 = 0.2e1*_t327;
  const double _t2190 = _t1620*_t933;
  const double _t2191 = _t357*_t950;
  const double _t2192 = _t2191*_t948;
  const double _t2193 = 0.3e1*_t352;
  const double _t2194 = _t362*_t953;
  const double _t2195 = _t2194*_t935;
  const double _t2196 = _t91*_t954;
  const double _t2197 = _t2196*_t284;
  const double _t2198 = _t233*_t957;
  const double _t2199 = 0.6e1*_t358;
  const double _t2200 = _t357*_t958;
  const double _t2201 = -0.1e1 / 0.2e1*_hc1[5]*_t2*_t37*_t52*_t56*_t63*_t74;
  const double _t2202 = _t358*_t948;
  const double _t2203 = _t61/(_t142 * _t142 * _t142 * _t142);
  const double _t2204 = _t2202*_t2203;
  const double _t2205 = _t146*_t949;
  const double _t2206 = _t2205*_t91;
  const double _t2207 = _t22*_t355*_t60;
  const double _t2208 = _t2207*_t362;
  const double _t2224 = _t1955*_t895;
  const double _t2225 = _t993*_t996;
  const double _t2226 = _t776*_t777;
  const double _t2227 = _t268*_t434;
  const double _t2230 = (0.1e1 / 0.768e3)*_t708;
  const double _t2231 = _t1974*_t2230;
  const double _t2232 = _t786*_t994;
  const double _t2233 = (0.119e3 / 0.1152e4)*_t997;
  const double _t2234 = (0.1e1 / 0.576e3)*_t1971 + (0.1e1 / 0.4608e4)*_t1972;
  const double _t2236 = _t2031*_t846;
  const double _t2237 = (0.119e3 / 0.1152e4)*_t2049;
  const double _t2238 = _t321*_t798;
  const double _t2240 = _t300*_t516;
  const double _t2241 = _t252*_t34;
  const double _t2242 = _t252*_t321;
  const double _t2244 = _t2045*_t786;
  const double _t2245 = _t1988*_t305;
  const double _t2246 = _t1990*_t783;
  const double _t2247 = _t781*_t783;
  const double _t2252 = _t1019*_t234;
  const double _t2254 = 0.3e1*_t383;
  const double _t2256 = 0.3e1*_t220;
  const double _t2257 = _t1023*_t234;
  const double _t2259 = _t2258*_t72;
  const double _t2262 = _hc0[8]*_t150 - _t2020;
  const double _t2263 = _hc0[11]*_t150 + _t2017;
  const double _t2264 = _t2019 - _t2263*_t65;
  const double _t2265 = _hc0[7]*_t211 + _t2262*_t70 + _t2264;
  const double _t2266 = _hc0[4]*_t150 + _t2026;
  const double _t2267 = _t2025 - _t2262*_t65;
  const double _t2268 = _t2015 - _t65*(_hc0[13]*_t150 + _t2016);
  const double _t2269 = _t1031*_t1277 + _t2009;
  const double _t2270 = _hc0[1]*(_t2011 - _t2261) + 0.2e1*_t1025*_t215 + _t1034*_t696 - 0.28e2 / 0.27e2*_t2012 + _t211*_t694 + _t2269 + _t264*_t700 + _t378*_t687 - _t381*_t703 - _t65*(_hc0[6]*_t1025 + _t1028*_t212 + _t1029*_t264 + _t2014 + _t211*_t691 + _t2265*_t70 + _t264*_t699 - _t65*(_hc0[10]*_t211 + _t2263*_t70 + _t2268)) + _t70*(_hc0[2]*_t1025 + _t1028*_t264 + _t1032*_t212 + _t2024 + _t211*_t693 - _t2265*_t65 + _t264*_t691 + _t70*(_hc0[3]*_t211 + _t2266*_t70 + _t2267));
  const double _t2271 = -0.3e1*_t1009*_t1012 - _t1016*_t300 - 0.3e1*_t1018*_t439 - _t1023*_t1954 - 0.3e1*_t1036*_t222 - _t1047*_t2002 - _t1091*_t2007 - _t1227*_t300 - _t152*_t2004 - _t1998*_t2249 - _t1999*_t2251 - _t2003*_t2222 - _t2003*_t2223 - _t2005*_t2254 - 0.3e1*_t2223*_t824 + _t2248*_t94 - _t2250*_t822 - _t2252*_t2253 - _t2253*_t2257 - _t2254*_t818 - _t2255*_t2256 - _t2256*_t2260 - 0.3e1*_t2259*_t236 - _t2270*_t42 - _t385*_t702 - _t387*_t816 - _t397*_t816 - _t820*_t987;
  const double _t2272 = _t30*_t839;
  const double _t2273 = _t1040*_t312;
  const double _t2274 = _t1047*_t841;
  const double _t2275 = _t1038*_t99;
  const double _t2276 = _t1050*_t99;
  const double _t2277 = _t2228*_t268;
  const double _t2278 = _t1052*_t99;
  const double _t2279 = _t2047*_t786;
  const double _t2280 = _hc1[0]*_t1969;
  const double _t2281 = _t2035*_t319;
  const double _t2283 = _t2053*_t895;
  const double _t2284 = _t306*_t999;
  const double _t2285 = _t1338*_t794;
  const double _t2286 = _t1086*_t422;
  const double _t2287 = _t306*_t794;
  const double _t2288 = _t1088*_t422;
  const double _t2289 = _t1091*_t294;
  const double _t2290 = _t319*_t798;
  const double _t2291 = _t2241*_t422;
  const double _t2292 = _t806*_t862;
  const double _t2293 = _t385*_t918;
  const double _t2294 = _t1060*_t222;
  const double _t2295 = _hc0[2]*_t1058 + _t214;
  const double _t2296 = _t2295*_t866;
  const double _t2297 = _hc0[1]*_t683;
  const double _t2298 = _hc0[6]*_t1058;
  const double _t2299 = -_t2*_t4*_t63*(_t2068 + (0.1e1 / 0.2e1)*_t2298) + _t675;
  const double _t2300 = -0.3e1*_t2293 - 0.3e1*_t2294 + _t37*_t39*_t40*(-0.3e1*_t2296 - _t2297*_t8 - _t2299) - 0.3e1*_t396 - 0.3e1*_t398;
  const double _t2301 = -0.3e1*_t159 + _t37*_t39*_t40*(-0.3e1*_t1059 - _t2073);
  const double _t2303 = _t1341*_t2302;
  const double _t2305 = _t1071*_t416;
  const double _t2306 = _t2305*_t99;
  const double _t2307 = -0.2e1*_t1010 - 0.2e1*_t1011 - _t1013*_t822 - 0.2e1*_t1014 - 0.2e1*_t1015 - 0.2e1*_t1020 - 0.2e1*_t1022 - 0.2e1*_t1024 - 0.2e1*_t1037 - _t167*_t2000 - _t1997*_t395 - _t2008*_t383;
  const double _t2308 = _t247*_t835;
  const double _t2310 = _t108*_t2081;
  const double _t2311 = _t1328*_t312;
  const double _t2312 = _t1091*_t2085;
  const double _t2313 = _t297*_t403;
  const double _t2314 = _t314*_t862;
  const double _t2315 = _t1062*_t304;
  const double _t2316 = (0.1e1 / 0.256e3)*_t834;
  const double _t2317 = -_t2*_t4*_t63*(_t2071 + (0.1e1 / 0.3e1)*_t2298) + _t2070;
  const double _t2318 = -_t1076 - 0.2e1*_t2293 - 0.2e1*_t2294 + _t37*_t39*_t40*(-_t1176 - 0.2e1*_t2296 - _t2317);
  const double _t2319 = _t160*_t423;
  const double _t2320 = _t400*_t423;
  const double _t2321 = _t255*_t843;
  const double _t2322 = _t875*_t878;
  const double _t2324 = _t1093*_t2323;
  const double _t2325 = _t2310*_t401;
  const double _t2327 = (0.1e1 / 0.1536e4)*_t2310;
  const double _t2328 = _t242*_t247;
  const double _t2330 = _t1354*_t2329;
  const double _t2331 = _t1075*_t99;
  const double _t2333 = _t2332*_t404;
  const double _t2334 = _t2315*_t307;
  const double _t2335 = (0.7e1 / 0.64e2)*_t118;
  const double _t2336 = _t1066*_t794;
  const double _t2337 = _t794*_t849;
  const double _t2338 = _t798*_t846;
  const double _t2340 = _t1073*_t167;
  const double _t2341 = _t1215*_t798;
  const double _t2342 = _t300*_t798;
  const double _t2343 = _t410*_t776;
  const double _t2344 = _t1055*_t849;
  const double _t2345 = _t1062*_t852;
  const double _t2346 = _t421*_t805;
  const double _t2347 = _t2346*_t809;
  const double _t2349 = _t2109*_t854;
  const double _t2350 = _t1099*_t851*_t854;
  const double _t2351 = _t1068*_t2094;
  const double _t2353 = _t257*_t999;
  const double _t2354 = _t162*_t886;
  const double _t2355 = _t849*_t862;
  const double _t2356 = _t1055*_t862;
  const double _t2357 = _t1081*_t422;
  const double _t2359 = _t2115*_t441;
  const double _t2360 = _t320*_t406;
  const double _t2361 = _t2360*_t837;
  const double _t2365 = _t781*_t982;
  const double _t2366 = _t2035*_t441;
  const double _t2367 = _t167*_t857;
  const double _t2368 = _t1002*_t2247 - _t1051*_t2237 - _t1051*_t2247 + _t1055*_t2280*_t306 + _t1056*_t1989 + _t1078*_t1983 - _t1093*_t167*_t786 - _t1096*_t786 - _t1503*_t2247 - _t1504*_t2247 - _t160*_t793 - _t160*_t801 - _t160*_t812 + _t2123 + _t2219*_t2364 + _t2232*_t439 + _t2233*_t439 - _t2235*_t2353 + _t2235*_t2366 - _t2235*_t2367 - _t2244*_t401 + _t2279*_t441 + (0.35e2 / 0.72e2)*_t2363 + _t2365*_t783;
  const double _t2369 = -_t1001*_t869 - _t1004*_t1981 - _t1004*_t2057 + _t1005*_t2282 + _t1009*_t1943 - _t103*_t2246 - _t1038*_t104 + _t1038*_t2097 - _t104*_t1088 - _t104*_t2307 - _t1041*_t869 - _t1045*_t1980 - _t1046*_t2238 - _t1046*_t2272 + _t1046*_t2322 - _t1046*_t2349 + _t1048*_t2326 - _t1048*_t32*_t786 + _t1061*_t2033*_t802 - _t1061*_t797 - _t1061*_t814 - _t1061*_t836 + _t1061*_t840 + _t1061*_t864 - _t1062*_t802*_t809 - _t1065*_t869 - _t1068*_t2086*_t783 + _t1068*_t2337 - _t1072*_t2292 - _t1074*_t784 - _t1077*_t2054*_t854 + _t1077*_t2333 + _t1077*_t2343 - _t1078*_t2100 + _t1081*_t1977 + _t1082*_t869 - _t1085*_t797 - _t1085*_t836 + _t1085*_t840 + _t1085*_t864 + _t1085*_t870 - _t1086*_t2311 + _t1087*_t2095 - _t1088*_t2311 + _t1092*_t1980 + _t1100*_t794 - _t1101*_t1980 + _t1204*_t2290 + _t1214*_t872 + _t1214*_t874 + _t1215*_t2338 + _t1328*_t806 - _t1330*_t842 - _t1403*_t2237 - _t1403*_t2247 + _t158*_t2218*_t757 - _t160*_t859 + _t160*_t883 + _t160*_t885 - _t160*_t889 - _t163*_t2231 + _t163*_t2277 - _t164*_t832 + _t167*_t234*_t775 - 0.455e3 / 0.216e3*_t1921 - 0.7e1 / 0.144e3*_t1923 + _t1934*(-_t2212 - _t2213) + (0.35e2 / 0.72e2)*_t1936 - 0.7e1 / 0.72e2*_t1938 - 0.7e1 / 0.144e3*_t1939 + _t1940*_t2217 + _t1942*_t2216 + _t1944*_t2219 - 0.7e1 / 0.144e3*_t1949 + (0.1e1 / 0.24e2)*_t1950*_t981 - 0.119e3 / 0.2304e4*_t1958 - 0.7e1 / 0.128e3*_t1959 - _t1960*_t409 + _t1963*_t2229 + _t1964*_t783 + _t1966*_t783 - _t1967*_t30*_t880 - _t1969*_t2054*_t30 + _t1975*_t2234 - _t1977*_t2241 + _t1983*_t313 - _t1989*_t2058 - 0.1e1 / 0.2304e4*_t1994 + _t2037*_t841*_t987 + _t2040*_t794 + (0.7e1 / 0.128e3)*_t2042 + (0.119e3 / 0.2304e4)*_t2052 - _t2067*_t2300 + _t2075*_t2356 + _t2097*_t2307 + _t2098*_t400 + _t2101*_t2329 + _t2103*(-0.3e1*_t391 - 0.3e1*_t393) - _t2106*_t2344 - _t2110*_t2351 + _t2110*_t2356 + _t2116*_t2329 + _t2120*_t2358 - _t2122*_t2362*_t783 - 0.455e3 / 0.648e3*_t2209 - 0.7e1 / 0.48e2*_t2210 - _t2214*_t976 - _t2214*_t979 - _t2215*_t395 + _t2218*_t234*_t429 - 0.7e1 / 0.48e2*_t2220 + _t2221*_t236*_t429 + _t2222*_t775 + _t2223*_t775 - 0.595e3 / 0.864e3*_t2224 - _t2225*_t896 - _t2226*_t987 - _t2227*_t2228 + _t2231*_t434 + _t2232*_t300 + _t2233*_t300 - _t2235*_t2236 + _t2235*_t2281 - _t2238*_t2239 - _t2239*_t2272 + _t2239*_t2322 - _t2239*_t2349 - _t2240*_t798 - _t2242*_t2243 - _t2244*_t242 - 0.1e1 / 0.256e3*_t2245 + _t2247*_t799 - _t2271*_t813 - _t2273*_t802 - _t2273*_t871 - _t2273*_t873 + _t2274*_t842 + _t2275*_t847 + _t2275*_t848 - _t2275*_t856 + _t2276*_t802 + _t2276*_t832 + _t2278*_t802 + _t2278*_t832 + _t2279*_t319 + _t2280*_t796 + (0.595e3 / 0.864e3)*_t2283 + _t2284*_t896 - _t2285*_t314 - _t2286*_t2287 + _t2286*_t2355 - _t2287*_t2288 + _t2288*_t2355 - _t2289*_t2290 + _t2289*_t2321 + _t2290*_t2354 - _t2291*_t871 - _t2291*_t873 - _t2300*_t309 + _t2300*_t317 - _t2301*_t810 + _t2302*_t2314 - _t2302*_t853 - _t2303*_t242 - _t2304*_t858 - _t2306*_t802 - _t2306*_t832 - _t2308*_t2309 - _t2310*_t835 - 0.1e1 / 0.1536e4*_t2312 - _t2313*_t879 + _t2314*_t2348 + _t2315*_t2316 + _t2318*_t317 + _t2319*_t832 + _t2320*_t861 - _t2321*_t2354 + (0.1e1 / 0.768e3)*_t2324 + (0.1e1 / 0.768e3)*_t2325 + _t2326*_t2328 + _t2327*_t242 + _t2327*_t846 + _t2329*_t2361 + _t2330*_t842 + _t2331*_t847 + _t2331*_t848 - _t2331*_t856 + _t2332*_t241*_t407 + _t2334*_t2335 + _t2336*_t415 + _t2338*_t2339 + _t2340*_t798 + _t2341*_t242 + _t2342*_t415 + _t2342*_t494 - 0.3e1 / 0.128e3*_t2345*_t849 - _t2347*_t241 - _t2347*_t861 - _t2348*_t853 - _t2350*_t242 - _t2352*_t888 - _t2353*_t241*_t854 + _t2357*_t871 + _t2357*_t873 + _t2359*_t882 + _t2368 + _t241*_t405 + _t241*_t411 + _t241*_t412*_t776 - _t241*_t417 + _t241*_t424 - _t245*_t400 + _t302*(-0.2e1*_t2212 - 0.2e1*_t2213) + _t322*_t439*_t844 - _t33*_t418*_t879 - _t402*_t861 + _t405*_t861 + _t411*_t861 - _t417*_t861 - _t420*_t861 + _t424*_t861 + _t517*_t784 - _t780*_t987 - _t784*_t986 - _t794*_t863 + _t845*(-0.5e1 / 0.2e1*_t965 - 0.5e1 / 0.2e1*_t966) - _t900*_t995;
  const double _t2370 = _t169*_t709;
  const double _t2371 = _t2370*_t56;
  const double _t2372 = _t2370*_t44;
  const double _t2373 = _t161*_t2140;
  const double _t2374 = (0.1e1 / 0.2e1)*_t452;
  const double _t2375 = -_t2*_t4*_t63*(_t2063 + (0.1e1 / 0.6e1)*_t2298) + _t207;
  const double _t2376 = -_t2293 - _t2294 + _t37*_t39*_t40*(-_t2296 - _t2375 - _t380) - _t399;
  const double _t2377 = _t1061*_t99;
  const double _t2378 = _t1215*_t82;
  const double _t2379 = _t1061*_t919;
  const double _t2380 = _t1050*_t2174 + _t1052*_t2174 + _t1061*_t2276 + _t1061*_t2278 - _t2174*_t2305 + _t2177 - _t2376*_t813 - _t2377*_t2378 + _t2379*_t423 - _t2379*_t813 + _t442;
  const double _t2381 = _t313*_t923;
  const double _t2382 = _t1109*_t802;
  const double _t2383 = 0.3e1*_t458;
  const double _t2384 = 0.3e1*_t443;
  const double _t2385 = 0.3e1*_t324;
  const double _t2386 = _t1038*_t455;
  const double _t2387 = _t2156*_t421;
  const double _t2388 = _t128*_t1365;
  const double _t2389 = _t169*_t522;
  const double _t2390 = _t400*_t449;
  const double _t2391 = 0.3e1*_t457;
  const double _t2392 = 0.18e2*_t53;
  const double _t2393 = _t1915*_t400;
  const double _t2394 = _t1062*_t2149;
  const double _t2395 = _t134*_t2346;
  const double _t2396 = 0.6e1*_t2395;
  const double _t2397 = _t1109*_t304;
  const double _t2398 = _t324*_t717;
  const double _t2399 = _t241*_t910;
  const double _t2400 = _t312*_t334;
  const double _t2401 = _t2132*_t52;
  const double _t2402 = _t1062*_t330*_t78;
  const double _t2403 = _t128*_t78;
  const double _t2404 = _t335*_t717;
  const double _t2405 = _t446*_t717;
  const double _t2406 = _t2400*_t52;
  const double _t2407 = _t100*_t1105;
  const double _t2408 = _t161*_t711;
  const double _t2409 = _t2146*_t400;
  const double _t2410 = _t1903*_t421;
  const double _t2411 = _t100*_t2145;
  const double _t2412 = 0.3e1*_t160*_t2411 + _t2125 - _t2145*_t2410 - _t2172*_t2384 + 0.3e1*_t2407 + 0.3e1*_t2408 + 0.3e1*_t2409;
  const double _t2413 = _t1872*_t369;
  const double _t2414 = 0.3e1*_t1128;
  const double _t2415 = 0.3e1*_t1243;
  const double _t2416 = 0.4e1*_t1109;
  const double _t2417 = _t2165*_t2416;
  const double _t2418 = _t1077*_t2170;
  const double _t2419 = _t334*_t99;
  const double _t2420 = _t2419*_t330;
  const double _t2421 = _t100*_t735;
  const double _t2422 = _t128*_t2421;
  const double _t2423 = _t169*_t2421;
  const double _t2424 = _t161*_t735;
  const double _t2425 = -0.4e1 / 0.3e1*_hc1[5]*_t160*_t2*_t310*_t311*_t37*_t52*_t63*_t74*_t96 - 0.2e1 / 0.3e1*_hc1[5]*_t2*_t37*_t44*_t443*_t63*_t74 + _t1124*_t735 + _t128*_t2424 + _t160*_t736 + _t1914 + _t2423;
  const double _t2426 = _t338*_t739;
  const double _t2427 = 0.2e1*_t2426;
  const double _t2428 = _t169*_t1899;
  const double _t2429 = 0.2e1*_t2428;
  const double _t2430 = _t1134*_t720;
  const double _t2431 = _t338*_t376;
  const double _t2432 = _t1899*_t722;
  const double _t2433 = _t1252*_t139;
  const double _t2434 = _t1134*_t139;
  const double _t2435 = 0.3e1*_t451;
  const double _t2436 = 0.3e1*_t459;
  const double _t2437 = _t346*_t461;
  const double _t2438 = _t443*_t716;
  const double _t2439 = _t1893*_t461;
  const double _t2440 = _t1139*_t1905;
  const double _t2441 = _t2440*_t346;
  const double _t2442 = _t1252*_t1433;
  const double _t2443 = _t130*_t729;
  const double _t2444 = 0.4e1*_t172 - 0.4e1*_t173 + _t1886;
  const double _t2445 = _t1443*_t375;
  const double _t2446 = _t342*_t717;
  const double _t2447 = _t1656*_t717;
  const double _t2448 = _t1879*_t717;
  const double _t2449 = _t1656*_t334;
  const double _t2450 = _t1139*_t347;
  const double _t2451 = _t2450*_t725;
  const double _t2452 = _t1891*_t461;
  const double _t2453 = _t1143*_t711;
  const double _t2454 = _t1105*_t715;
  const double _t2455 = _t1144*_t1875;
  const double _t2456 = _t1869 + _t1877*_t2384 + 0.3e1*_t2452 + 0.3e1*_t2453 + 0.3e1*_t2454 + 0.3e1*_t2455;
  const double _t2457 = _t1263*_t428;
  const double _t2458 = 0.2e1*_t940;
  const double _t2459 = 0.2e1*_t1152;
  const double _t2460 = _t1156*_t360;
  const double _t2463 = _t361*_t428;
  const double _t2464 = 0.3e1*_t1162;
  const double _t2465 = 0.3e1*_t365;
  const double _t2466 = _t1008*_t364;
  const double _t2467 = 0.3e1*_t945;
  const double _t2468 = _t1620*_t948;
  const double _t2469 = _t2462*_t954;
  const double _t2470 = _t1166*_t2191;
  const double _t2471 = 0.2e1*_t352;
  const double _t2472 = _t1168*_t352;
  const double _t2473 = _t1156*_t2194;
  const double _t2474 = _t1158*_t954;
  const double _t2475 = _t2196*_t428;
  const double _t2476 = 0.3e1*_t463;
  const double _t2477 = _t141*_t2183;
  const double _t2479 = _t2478*_t957;
  const double _t2480 = _t956*_t958;
  const double _t2481 = _t2477*_t957;
  const double _t2482 = -0.3e1*_t170 - 0.3e1*_t176 - _t2201;
  const double _t2483 = _t157*_t2205;
  const double _t2484 = _t1166*_t2206;
  const double _t2485 = 0.3e1*_t358;
  const double _t2486 = _t165*_t2207;
  const double _t2487 = _t2486*_t358;
  const double _t2488 = _t469*_t956;
  const double _t2490 = 0.6e1*_t1162;
  const double _t2491 = 0.6e1*_t463;
  const double _t2492 = 0.6e1*_t141;
  const double _t2493 = _hc0[1]*_t2261;
  const double _t2494 = 0.8e1*_t378;
  const double _t2496 = _t381*_t5;
  const double _t2497 = _t11*_t2496;
  const double _t2498 = _t394*_t472;
  const double _t2499 = 0.4e1*_t177;
  const double _t2500 = _t1275*_t469;
  const double _t2501 = 0.4e1*_t463;
  const double _t2502 = _t1105*_t1143;
  const double _t2503 = _t1253*_t1875;
  const double _t2504 = _t1877*_t519;
  const double _t2505 = _t169*_t2445;
  const double _t2506 = _t128*_t174;
  const double _t2507 = _t2506*_t375;
  const double _t2508 = _t1139*_t725;
  const double _t2509 = _t1144*_t2508;
  const double _t2510 = _t1252*_t375;
  const double _t2511 = _t138*_t2510;
  const double _t2512 = 0.4e1*_t443;
  const double _t2513 = _t1888*_t2444;
  const double _t2514 = _t1286*_t443;
  const double _t2515 = _t1891*_t526;
  const double _t2516 = _t1122*_t130;
  const double _t2517 = _t1119*_t130;
  const double _t2518 = _t1145*_t139;
  const double _t2519 = _t1247*_t128;
  const double _t2520 = _t1365*_t521;
  const double _t2521 = _t1368*_t52;
  const double _t2522 = 0.6e1*_hc1[0]*_t160*_t169*_t37*_t40*_t97*_t98 + 0.3e1*_hc1[0]*_t329*_t37*_t40*_t510*_t97*_t98 + 0.3e1*_hc1[0]*_t37*_t40*_t489*_t52*_t97*_t98 + _hc1[5]*_t169*_t2*_t37*_t44*_t63*_t74 - _t1902 - _t2520 - _t2521 - 0.3e1*_t525;
  const double _t2523 = _t461*_t735;
  const double _t2524 = _t1656*_t375;
  const double _t2525 = _t128*_t376;
  const double _t2526 = 0.4e1*_t461;
  const double _t2527 = 0.2e1*_t2433;
  const double _t2528 = _t1134*_t739;
  const double _t2529 = _t1116*_t510;
  const double _t2530 = _t2529*_t922;
  const double _t2531 = _t2170*_t489;
  const double _t2532 = _t2157*_t421;
  const double _t2533 = 0.8e1*_t312;
  const double _t2534 = _t160*_t400;
  const double _t2535 = _t134*_t2534;
  const double _t2536 = _t2419*_t521;
  const double _t2537 = _t1123*_t334;
  const double _t2552 = _t2225*_t895;
  const double _t2553 = _t899*_t995;
  const double _t2554 = _t117*_t988;
  const double _t2555 = _t252*_t301;
  const double _t2557 = _t1990*_t434;
  const double _t2558 = _t1570*_t781;
  const double _t2559 = _t30*_t994;
  const double _t2561 = _t2559*_t509;
  const double _t2562 = (0.119e3 / 0.3456e4)*_t997;
  const double _t2563 = (0.1e1 / 0.1728e4)*_t1971 + (0.1e1 / 0.13824e5)*_t1972;
  const double _t2564 = _t1348*_t306;
  const double _t2566 = _t1335*_t2031;
  const double _t2567 = (0.119e3 / 0.3456e4)*_t2049;
  const double _t2568 = _t1054*_t439;
  const double _t2570 = _t1982*_t992;
  const double _t2571 = _t659*_t781;
  const double _t2572 = _t162*_t1990;
  const double _t2574 = _t509*_t824;
  const double _t2578 = 0.4e1*_t383;
  const double _t2579 = _t1023*_t92;
  const double _t2580 = _t152*_t2258;
  const double _t2582 = _t1091*_t2006;
  const double _t2583 = _hc0[1]*_t2011;
  const double _t2584 = _hc0[7]*_t474 + _t150*_t2262 + _t2264;
  const double _t2585 = _t2584*_t65;
  const double _t2586 = _hc0[3]*_t474 + _t150*_t2266 + _t2267;
  const double _t2587 = _t105*_t2496;
  const double _t2588 = _t65*(_hc0[10]*_t474 + _t150*_t2263 + _t2268);
  const double _t2589 = _t1025*_t1283 + _t1034*_t1182 + _t1178*_t212 + _t1229*_t264 - _t210*_t215 - _t215*_t686 + _t2269 + _t2583 - 0.28e2 / 0.27e2*_t2587 - _t65*(-_hc0[6]*_t210 - _hc0[6]*_t686 + 0.4e1*_t1028*_t209*_t8 + (0.4e1 / 0.9e1)*_t1029*_t11*_t2*_t4 - _t2013 + _t2584*_t70 - _t2588) - _t677*_t680 + _t70*(-_hc0[2]*_t210 - _hc0[2]*_t686 + (0.4e1 / 0.9e1)*_t1028*_t11*_t2*_t4 + 0.4e1*_t1032*_t209*_t8 - _t2023 - _t2585 + _t2586*_t70);
  const double _t2590 = -0.2e1*_t1012*_t1220 - _t1013*_t238*_t439 - _t1017*_t2252 - _t1017*_t2259*_t92 - _t1019*_t2577 - _t1021*_t1231 - _t1023*_t2577 - _t1036*_t480 - _t1194*_t820 - _t1197*_t2002 - _t1220*_t822 - _t1222*_t220 - _t1227*_t2249 - _t1320*_t234 - _t167*_t2257 - _t167*_t2576*_t824 - _t2005*_t478 - _t220*_t2581 - _t2229*_t2582 - _t2249*_t2579 - _t2250*_t387 - _t2250*_t397 - _t2255*_t2578 - _t2260*_t2578 - 0.2e1*_t236*_t2580 + _t2573*_t94 - _t2574*_t2575 - _t2589*_t42 - _t478*_t818;
  const double _t2591 = _t1988*_t511;
  const double _t2592 = _t781*_t989;
  const double _t2595 = _t440*_t838;
  const double _t2597 = _t656*_t781;
  const double _t2598 = _t1040*_t99;
  const double _t2599 = _t1039*_t117;
  const double _t2601 = _t1198*_t2045;
  const double _t2602 = _t1358*_t2047;
  const double _t2604 = _t1200*_t2049;
  const double _t2605 = _t2035*_t440;
  const double _t2606 = _t167*_t2605;
  const double _t2607 = _t1005*_t2051;
  const double _t2608 = _t2284*_t895;
  const double _t2609 = _t1343*_t167;
  const double _t2610 = _t2609*_t788;
  const double _t2611 = _t2534*_t422;
  const double _t2612 = _t314*_t414;
  const double _t2613 = _t1054*_t167;
  const double _t2614 = _t1054*_t257;
  const double _t2615 = _t1054*_t795;
  const double _t2616 = _t1054*_t34;
  const double _t2617 = _t489*_t96;
  const double _t2618 = _t2617*_t422;
  const double _t2619 = _t2289*_t252;
  const double _t2620 = _t1354*_t167;
  const double _t2621 = _hc0[1]*(_t2060*_t209 + _t208);
  const double _t2622 = _t1058*_t2295;
  const double _t2623 = -_t1060*_t480 + _t37*_t39*_t40*(-_t2375 - _t2621 - _t2622) - _t488;
  const double _t2624 = _t1210*_t805;
  const double _t2625 = _hc1[0]*_t1068;
  const double _t2627 = _t1071*_t496;
  const double _t2628 = _t1233*_t99;
  const double _t2629 = _t255*_t494;
  const double _t2630 = _t254*_t781;
  const double _t2631 = _t167*_t494;
  const double _t2633 = 0.4e1*_t387;
  const double _t2634 = -_t1017*_t2579 - 0.2e1*_t1221 - 0.2e1*_t1223 - 0.2e1*_t1224 - 0.2e1*_t1226 - 0.4e1*_t1227*_t167 - 0.2e1*_t1228 - 0.2e1*_t1232 - _t1345*_t383 - _t2576*_t397 - _t2633*_t395;
  const double _t2636 = _t125*_t247;
  const double _t2637 = _t2635*_t2636;
  const double _t2638 = _t1079*_t313;
  const double _t2639 = _t1079*_t312;
  const double _t2641 = _t1091*_t297;
  const double _t2642 = _t2030*_t510;
  const double _t2643 = _t160*_t2092;
  const double _t2644 = _t1332*_t255;
  const double _t2645 = _t255*_t514;
  const double _t2646 = (_t1214 * _t1214);
  const double _t2647 = -_t1060*_t1345 - _t1346 + _t37*_t39*_t40*(-_t2317 - 0.2e1*_t2621 - 0.2e1*_t2622);
  const double _t2648 = _t1206*_t2289;
  const double _t2649 = (0.1e1 / 0.384e3)*_t834;
  const double _t2650 = _t1208*_t510;
  const double _t2652 = _t1354*_t2323;
  const double _t2653 = (0.1e1 / 0.1152e4)*_t407;
  const double _t2654 = _t30*_t400;
  const double _t2656 = _t125*_t2655*_t833;
  const double _t2657 = (0.1e1 / 0.2304e4)*_t2310;
  const double _t2658 = _t1093*_t1332;
  const double _t2660 = _t1335*_t919;
  const double _t2661 = _t2650*_t307;
  const double _t2662 = _t1068*_t414;
  const double _t2663 = _t1053*_t412;
  const double _t2664 = _t101*_t1098;
  const double _t2665 = _t252*_t509;
  const double _t2666 = _t300*_t494;
  const double _t2667 = _t1055*_t1338;
  const double _t2668 = _t1214*_t421;
  const double _t2669 = _t2668*_t422;
  const double _t2670 = _t1208*_t1339;
  const double _t2673 = _t2353*_t656;
  const double _t2674 = _t1207*_t886;
  const double _t2676 = _t255*_t259;
  const double _t2677 = _t160*_t1624;
  const double _t2678 = _t1077*_t30;
  const double _t2679 = _t2309*_t247;
  const double _t2680 = _t1993*_t421;
  const double _t2683 = _t1055*_t2088;
  const double _t2685 = _hc1[0]*_t2612*_t2684;
  const double _t2686 = _hc1[0]*_t1102;
  const double _t2688 = _hc1[0]*_t2687;
  const double _t2689 = _t1055*_t2090;
  const double _t2690 = _t1214*_t2092;
  const double _t2694 = _t2360*_t441;
  const double _t2695 = _t1093*_t160;
  const double _t2696 = _t1054*_t1099;
  const double _t2697 = _t1054*_t160;
  const double _t2698 = _t1195*_t1204;
  const double _t2699 = _t2354*_t319;
  const double _t2702 = (0.1e1 / 0.32e2)*_hc1[0]*_t2642*_t308 + _t1002*_t2597 - _t102*_t160*_t2571 + _t102*_t2696 - _t1038*_t1218 + _t1038*_t2175 + _t1038*_t2643 - _t104*_t2634 + _t1040*_t2275 + _t1040*_t2660 - _t1042*_t2594*_t318 - _t1043*_t2239 - _t1043*_t2569 - _t1046*_t2242 + _t1046*_t2648 - _t1046*_t2674 - 0.119e3 / 0.864e3*_t1051*_t2049 - _t1054*_t1200*_t919 + _t1055*_t668*_t781 - _t1061*_t2615 - _t1061*_t2638 + _t1061*_t2685 - _t1065*_t1085 - _t1065*_t2301 + _t1066*_t2274 - _t1068*_t2571 + _t1068*_t2614 - _t1070*_t2632 - _t1070*_t2682 + _t1071*_t1097*_t846 - _t1071*_t1216*_t300 - _t1071*_t512*_t842 + _t1073*_t1097 - _t1073*_t1203 + _t1075*_t2175 + _t1075*_t2598 - _t1077*_t1213 - _t1077*_t1799*_t2346*_t808 + _t1077*_t2320 + _t1077*_t250 + _t1077*_t253 - _t1077*_t402 + (0.7e1 / 0.432e3)*_t1078*_t1982*_t270 - _t1079*_t1198*_t919 + _t108*_t1354*_t2596 + _t108*_t2635*_t2695 + _t108*_t2637*_t401 + _t1083*_t1085 - _t1085*_t2615 - _t1085*_t2638 + _t1085*_t2685 - _t1086*_t2639 + _t1086*_t2690 - _t1088*_t2639 + _t1089*_t1214 + _t1092*_t300*_t440 - _t1093*_t2560*_t993 + _t1094*_t2115*_t440 - _t1096*_t2600 + (0.119e3 / 0.432e3)*_t1103*_t791 + _t1190*_t1942*_t503 - _t1194*_t1206*_t415 - _t1194*_t2555 + _t1194*_t318*_t322 - _t1194*_t984 + _t1196*_t2592 - 0.1e1 / 0.1152e4*_t1198*_t2310 - _t1205*_t242*_t2681 - _t1216*_t2681*_t319 + _t1220*_t1943 + _t1225*_t2221*_t285 + _t1233*_t2175 + _t1233*_t2598 + _t1306*_t1940 + _t1333*_t2304 + _t1334*_t300 + _t1335*_t243*_t252*_t919 - _t1335*_t2570 + _t1335*_t2657 + _t1335*_t2664 - _t1335*_t308*_t50 - 0.1e1 / 0.64e2*_t1338*_t2345 - _t1403*_t2567 - _t1403*_t2592 + _t1503*_t2697 - _t1504*_t2597 - _t1572*_t2567 - _t1572*_t2592 - _t160*_t2600*_t800 - _t160*_t2671*_t857 - _t160*_t2672*_t790 + _t160*_t2693*_t880 - 0.119e3 / 0.864e3*_t160*_t792 - _t162*_t2362*_t255*_t33 + _t162*_t2696 - 0.455e3 / 0.324e3*_t1921 + _t1934*(-_t2539 - _t2542) + (0.35e2 / 0.216e3)*_t1936 + _t1944*_t2548 + _t1944*_t509*_t774 + (0.35e2 / 0.54e2)*_t1945*_t2364 + _t1952*_t2546*_t981 - 0.119e3 / 0.3456e4*_t1958 - 0.7e1 / 0.192e3*_t1959 + _t1964*_t989 + _t1966*_t254 + _t1968*_t992 + _t1975*_t2563 - _t1978*_t2344 - _t1978*_t2667 - _t1979*_t2611 - _t1982*_t2560*_t401 - _t1991*_t639 - _t2029*_t2593 + (0.7e1 / 0.192e3)*_t2042 + _t2046*_t991 + _t2047*_t2600*_t441 + _t2048*_t992 + (0.119e3 / 0.1728e4)*_t2050 + (0.119e3 / 0.3456e4)*_t2052 - 0.119e3 / 0.1728e4*_t2055 - _t2058*_t2630 + _t2058*_t2697 - _t2066*_t2624 - _t2066*_t513 + _t2066*_t515 - _t2067*_t2623 - _t2067*_t510 + _t2075*_t2645 - _t2080*_t2637 - _t2083*_t2534 + _t2089*_t2611 + _t2097*_t2634 + _t2098*_t489 + _t2103*_t2651 + _t2106*_t2334 + _t2106*_t2661 - _t2109*_t2671*_t440 + _t2110*_t2645 - _t2111*_t512 + _t2119*_t2692 + _t2123 - _t2176*_t2628 - _t2176*_t2660 - 0.455e3 / 0.324e3*_t2209 - 0.7e1 / 0.72e2*_t2210 + _t2216*_t2547 + _t2217*_t2546 - 0.7e1 / 0.72e2*_t2220 - 0.595e3 / 0.1296e4*_t2224 - _t2236*_t2565 - _t2239*_t2242 + _t2239*_t2648 - _t2239*_t2674 - _t2240*_t252 - _t2242*_t2569 - 0.1e1 / 0.768e3*_t2245 - _t2275*_t2627 + _t2281*_t2565 + (0.595e3 / 0.1296e4)*_t2283 - _t2286*_t2616 + _t2286*_t2688 - _t2288*_t2616 + _t2288*_t2688 - _t2302*_t2625*_t656 + _t2302*_t2683 - _t2304*_t2629 - _t2310*_t2680 - 0.1e1 / 0.2304e4*_t2312 + _t2315*_t2649 + (0.1e1 / 0.1152e4)*_t2324 + (0.1e1 / 0.1152e4)*_t2325 - _t2331*_t2627 + _t2348*_t2683 - _t2352*_t2354*_t255 - _t2353*_t2603 + _t2359*_t2693 + _t2361*_t2659 + (0.35e2 / 0.54e2)*_t2363 + _t2365*_t656 + _t2366*_t2603 - _t2367*_t2603 + _t241*_t492 + _t241*_t493 - _t241*_t497 - _t242*_t2570 + _t242*_t2656 - _t245*_t489 + _t250*_t489 + _t252*_t2666 + _t252*_t2698 + _t252*_t2699 + _t253*_t489 - 0.7e1 / 0.72e2*_t2538 + _t254*_t2557 + (0.35e2 / 0.216e3)*_t2543 - 0.7e1 / 0.36e2*_t2544 - _t2545*_t976 - _t2545*_t979 + _t2548*_t2549 - 0.7e1 / 0.72e2*_t2550 + _t2551*_t395 - 0.595e3 / 0.1296e4*_t2552 - 0.119e3 / 0.3456e4*_t2553 - 0.7e1 / 0.192e3*_t2554 - _t2555*_t987 + _t2556*_t981 + _t2558*_t989 + _t2559*_t2560*_t439 + _t2561*_t992 + _t2562*_t300 + _t2562*_t509 + _t2563*_t2564 - _t2565*_t2566 + _t2565*_t2606 + _t2568*_t415 + _t2568*_t494 - _t2568*_t516 - _t2570*_t490 - _t2570*_t846 - _t2572*_t639 - _t2590*_t813 - 0.1e1 / 0.768e3*_t2591 + _t2592*_t799 - _t2595*_t2596 + (0.7e1 / 0.192e3)*_t2599 - _t260*_t489 + _t2601*_t991 + _t2602*_t992 + (0.119e3 / 0.1728e4)*_t2604 + (0.119e3 / 0.3456e4)*_t2607 + (0.595e3 / 0.1296e4)*_t2608 - 0.119e3 / 0.1728e4*_t2610 - _t2612*_t2613 + _t2612*_t2644 + _t2613*_t2662 - _t2614*_t514 - _t2616*_t2618 - _t2616*_t2669 - _t2617*_t2639 + _t2618*_t2686 - _t2619*_t319 - _t2619*_t441 - _t2620*_t991 - _t2623*_t309 + _t2623*_t317 - _t2625*_t2672 - _t2626*_t415*_t781 - _t2630*_t2631 - _t2639*_t2668 - _t2640*_t2641*_t30 + _t2646*_t317 + _t2647*_t317 + _t2649*_t2650 + (0.1e1 / 0.1152e4)*_t2652 + _t2653*_t2654 - _t2654*_t2673 + _t2656*_t846 + _t2657*_t490 + _t2658*_t2659 + _t2663*_t400 + _t2664*_t490 + _t2665*_t415 + _t2669*_t2686 - 0.1e1 / 0.64e2*_t2670*_t849 - _t2675*_t2676 - _t2676*_t2701 - _t2677*_t2678 + _t2678*_t2689 - _t2679*_t2680 + _t2686*_t514*_t919 + _t2691*_t314*_t496 + _t2693*_t2694 + _t302*(-0.2e1*_t2539 - 0.2e1*_t2542) + _t317*_t510 - _t395*_t974 + (0.119e3 / 0.864e3)*_t439*_t997 - _t485*_t974 + _t845*(-0.5e1 / 0.2e1*_t1185 - 0.5e1 / 0.2e1*_t1188) - _t880*_t991 - _t984*_t987;
  const double _t2703 = _t2136*_t521;
  const double _t2704 = _t326*_t521;
  const double _t2705 = _t312*_t735;
  const double _t2706 = _t2705*_t330;
  const double _t2707 = _t2134*_t521*_t919;
  const double _t2708 = _t2705*_t52;
  const double _t2709 = _t2146*_t489;
  const double _t2710 = _t2126*_t510;
  const double _t2711 = _t2128*_t521;
  const double _t2712 = _t510*_t922;
  const double _t2713 = _t1105*_t161;
  const double _t2714 = _t455*_t510;
  const double _t2715 = _t1918*_t805;
  const double _t2716 = _t2133*_t421;
  const double _t2717 = _t2131*_t400;
  const double _t2718 = _t1116*_t169;
  const double _t2719 = _t1233*_t455;
  const double _t2720 = _t2172*_t519;
  const double _t2721 = _t1061*_t2175 + _t1061*_t2598 + _t2177 - _t2377*_t2627 - _t2623*_t813 + _t518;
  const double _t2722 = _t455*_t489;
  const double _t2723 = 0.2e1*_t458;
  const double _t2724 = 0.2e1*_t456;
  const double _t2726 = _t1219*_t364;
  const double _t2729 = 0.4e1*_t372;
  const double _t2730 = (0.2e1 / 0.3e1)*_hc1[5]*_t130*_t174*_t2*_t37*_t52*_t63*_t74 + (0.2e1 / 0.3e1)*_hc1[5]*_t169*_t2*_t37*_t56*_t63*_t74 - _t169*_t2729 - _t2189 - 0.2e1*_t520 - 0.2e1*_t527 - 0.2e1*_t529;
  const double _t2731 = _t484*_t957;
  const double _t2732 = _t1264*_t953;
  const double _t2733 = _t2732*_t91;
  const double _t2734 = _t2196*_t499;
  const double _t2735 = _t1170*_t177;
  const double _t2736 = _t1166*_t1620;
  const double _t2737 = _t1168*_t357;
  const double _t2738 = _t1172*_t958;
  const double _t2739 = _t394*_t957;
  const double _t2740 = _t2187*_t469;
  const double _t2741 = _t1166*_t2203;
  const double _t2742 = _t2482*_t2741;
  const double _t2743 = _t2483*_t358;
  const double _t2744 = _t1172*_t469;
  const double _t2745 = _t2486*_t91;
  const double _t2758 = _t268*_t295;
  const double _t2759 = _t1309*_t777;
  const double _t2760 = _t1313*_t422;
  const double _t2762 = _t2761*_t321;
  const double _t2765 = 0.3e1*_t397;
  const double _t2766 = _t1019*_t167;
  const double _t2767 = 0.3e1*_t478;
  const double _t2768 = _t1197*_t828;
  const double _t2769 = _t1023*_t2251;
  const double _t2770 = _t2582*_t440;
  const double _t2772 = _hc0[2]*_t1280 + _t1028*_t1277 + _t1032*_t2771 + _t150*_t2586 + _t2024 - _t2585;
  const double _t2774 = _t1229*_t1866 + _t2009 - 0.14e2 / 0.9e1*_t2587 - _t65*(_hc0[6]*_t1280 + _t1028*_t2771 + _t1029*_t1277 + _t150*_t2584 + _t2014 - _t2588);
  const double _t2775 = _t1178*_t2489 + _t2493 + _t2583 + _t2772*_t70 - _t2773*_t378 + _t2774 - _t378*_t683;
  const double _t2776 = -_t1012*_t1317 - _t1016*_t2764 - _t1017*_t485*_t824 - _t1023*_t2575*_t509 - _t1220*_t1319 - _t1220*_t2765 - _t1222*_t2254 - _t1225*_t2259 - _t1227*_t2764 - _t1231*_t1324 - _t1285*_t222 - _t1309*_t820 - _t158*_t2574 - _t2254*_t2581 - _t2255*_t2767 - _t2260*_t2767 - 0.3e1*_t2580*_t981 + _t2763*_t94 - 0.6e1*_t2766*_t395 - _t2768*_t981 - _t2769*_t395 - _t2770*_t981 - _t2775*_t42;
  const double _t2777 = _t1332*_t2595;
  const double _t2778 = _t2605*_t854;
  const double _t2779 = _t1197*_t2036;
  const double _t2781 = _t1314*_t307;
  const double _t2783 = _t2611*_t306;
  const double _t2784 = _t1195*_t2289;
  const double _t2785 = _t1209*_t2376;
  const double _t2786 = _t1314*_t862;
  const double _t2787 = _t400*_t489;
  const double _t2788 = _t2378*_t99;
  const double _t2789 = (0.1e1 / 0.768e3)*_t1198;
  const double _t2790 = _t247*_t2789;
  const double _t2792 = _t1233*_t160;
  const double _t2793 = _t422*_t862;
  const double _t2794 = _t2793*_t306;
  const double _t2795 = _t2289*_t440;
  const double _t2796 = _t2102*_t2651;
  const double _t2797 = _t2326*_t247;
  const double _t2798 = _t2339*_t798;
  const double _t2799 = _t509*_t798;
  const double _t2800 = _t2691*_t999;
  const double _t2802 = _t854*_t999;
  const double _t2803 = (0.1e1 / 0.384e3)*_t2679;
  const double _t2805 = _t1347*_t30;
  const double _t2806 = _t1069*_t422;
  const double _t2807 = _t2379*_t2646;
  const double _t2808 = _t2118*_t2692;
  const double _t2810 = _hc1[0]*_t1338*_t1799*_t2611 - _t1004*_t2762 - _t1004*_t2784 - _t102*_t2791*_t33*_t82 - _t103*_t2231 + _t103*_t2277 - _t104*_t1327 - _t104*_t1351 - _t104*_t1353 - 0.1e1 / 0.768e3*_t1042*_t2593 - _t1045*_t2761 + _t1063*_t2376*_t2564 + _t1066*_t2094*_t2795 + _t1066*_t2779 - _t1066*_t2800*_t807 + _t1068*_t2285 + _t1069*_t1085*_t514 + _t1069*_t2760 - _t1078*_t2803 - _t1085*_t1199 - _t1085*_t1201 - _t1085*_t1211 + _t1085*_t515*_t919 + _t1190*_t2753 - _t1194*_t1343*_t854 - _t1194*_t2226 + _t1194*_t2778 - _t1194*_t780 + _t1195*_t2279 + _t1195*_t2354*_t798 + _t1196*_t2247 + _t1198*_t1983 - _t1202*_t2786 - _t1204*_t2644*_t440 - _t1204*_t2761*_t82 - _t1211*_t2301 + _t1214*_t2783*_t862 + _t1225*_t2556 - _t1233*_t2284*_t783 - _t1303*_t2545 - _t1309*_t415*_t82 - _t1309*_t986 + _t1311*_t2280 - _t1312*_t919 + _t1313*_t2033*_t919 - _t1313*_t2273 + _t1313*_t2276 + _t1313*_t2278 - _t1313*_t2788 - _t1313*_t920 + _t1314*_t1328 - _t1315*_t919 + _t1317*_t1943 + _t1327*_t2097 + _t1327*_t2276 + _t1327*_t2278 - _t1327*_t2788 - _t1329*_t919 + _t1331*_t919 - _t1332*_t160*_t858 + _t1332*_t2330 - _t1335*_t2244 + _t1335*_t2327 + _t1335*_t2341 + _t1335*_t2797 + _t1335*_t2798 + _t1336*_t919 + _t1337*_t919 - 0.1e1 / 0.256e3*_t1338*_t1339*_t2174 + _t1338*_t2618*_t862 + _t1338*_t2668*_t2793 - 0.3e1 / 0.128e3*_t1338*_t2670 - _t1340*_t2302 - _t1340*_t2348 - _t1342*_t2628 - _t1343*_t2782 - _t1343*_t400*_t807*_t993 - _t1344*_t2625*_t414 - _t1347*_t2347 + _t1347*_t408 + _t1347*_t413 - _t1347*_t419 + _t1349*_t2302 + _t1349*_t2348 + _t1350*_t919 - _t1351*_t2273 - _t1351*_t2291 + _t1351*_t2806 - _t1353*_t2273 - _t1353*_t2291 + _t1353*_t2806 - _t1354*_t1967*_t993 + _t1356*_t2636*_t401 + _t1356*_t2695 - _t1358*_t160*_t888 - _t1572*_t2237 - _t1572*_t2247 + _t160*_t415*_t794*_t993 + _t162*_t2287*_t400 + _t162*_t2348*_t794 - _t163*_t2246 - 0.455e3 / 0.648e3*_t1921 + _t1934*(-_t2748 - _t2750) - _t1955*_t896 - _t1957*_t900 + _t1965*_t2230*_t31 - _t1989*_t2631 + _t2053*_t896 - _t2106*_t2667 - _t2106*_t2783 + _t2115*_t2809 - 0.455e3 / 0.216e3*_t2209 - _t2215*_t485 + _t2219*_t2549 - _t2228*_t2758 + _t2232*_t509 + _t2233*_t509 + _t2234*_t2564 - _t2235*_t2566 + _t2235*_t2606 - _t2238*_t2569 - _t2241*_t2760 - _t2244*_t490 - _t2272*_t2569 + _t2282*_t800 - _t2285*_t514 - _t2287*_t2618 - _t2287*_t2669 - _t2289*_t441*_t798 - _t2303*_t490 - _t2309*_t2790 - _t2310*_t2789 - _t2311*_t2617 - _t2311*_t2668 - _t2313*_t2791 + _t2316*_t2650 + _t2327*_t490 + _t2329*_t2658 - _t2332*_t2641*_t441 + _t2333*_t489 + _t2335*_t2661 + _t2336*_t494 - _t2336*_t516 - _t2337*_t514 + _t2341*_t490 + _t2343*_t489 - _t2347*_t489 - _t2350*_t490 - _t2351*_t2801 + _t2356*_t2801 + _t2356*_t2804 + _t2360*_t2809 + _t2368 - _t2534*_t2649*_t312 - 0.7e1 / 0.48e2*_t2538 + (0.35e2 / 0.72e2)*_t2543 - 0.7e1 / 0.24e2*_t2544 + _t2546*_t2754 + _t2546*_t2756 - 0.7e1 / 0.48e2*_t2550 + _t2551*_t485 - 0.595e3 / 0.864e3*_t2552 - 0.119e3 / 0.2304e4*_t2553 - 0.7e1 / 0.128e3*_t2554 + _t2557*_t783 + _t2558*_t783 + _t2569*_t2648 - 0.1e1 / 0.256e3*_t2591 + (0.7e1 / 0.128e3)*_t2599 + (0.119e3 / 0.2304e4)*_t2607 + (0.595e3 / 0.864e3)*_t2608 + _t2617*_t2690 + _t2628*_t847 + _t2628*_t848 + (0.1e1 / 0.768e3)*_t2652 + (0.1e1 / 0.768e3)*_t2654*_t407 - _t2665*_t516 - _t2675*_t2802 + _t2689*_t2805 + _t2694*_t882 + _t2698*_t798 - _t2701*_t2802 - 0.7e1 / 0.144e3*_t2746 - _t2751*_t2752 - _t2751*_t2755 + _t2757*_t775 - _t2759*_t409 - _t2776*_t813 - 0.1e1 / 0.2304e4*_t2777 + _t2780*_t845 + _t2781*_t794 - 0.3e1 / 0.128e3*_t2785*_t805 - _t2785*_t850 + _t2787*_t2794 - _t2787*_t783*_t808*_t99 + _t2792*_t2794 + _t2796*_t441 + _t2797*_t490 + _t2798*_t490 + _t2799*_t415 + _t2799*_t494 + _t2807*_t423 + _t2808*_t441 + _t302*(-0.2e1*_t2748 - 0.2e1*_t2750) + _t408*_t489 + _t413*_t489 - _t419*_t489 + _t424*_t489 - _t489*_t858*_t993;
  const double _t2811 = _t1313*_t455;
  const double _t2812 = _t1327*_t455;
  const double _t2813 = _t1365*_t510;
  const double _t2814 = _t1313*_t522;
  const double _t2815 = 0.3e1*_t2714;
  const double _t2816 = 0.3e1*_t519;
  const double _t2817 = _t1918*_t312;
  const double _t2818 = 0.6e1*_t519;
  const double _t2819 = _t1365*_t169;
  const double _t2820 = _t134*_t1903;
  const double _t2821 = _t128*_t522;
  const double _t2822 = _t1360*_t2128;
  const double _t2823 = 0.6e1*_t169;
  const double _t2824 = _t2392*_t805;
  const double _t2825 = _t1360*_t2134;
  const double _t2826 = _t2711*_t919;
  const double _t2827 = _t519*_t717;
  const double _t2828 = _t489*_t910;
  const double _t2829 = _t2132*_t521;
  const double _t2830 = _t332*_t78;
  const double _t2831 = _t1239*_t1347;
  const double _t2832 = 0.6e1*_hc1[0]*_t1109*_t37*_t40*_t510*_t97*_t98 + 0.12e2*_hc1[0]*_t1313*_t329*_t37*_t40*_t803*_t804 + 0.2e1*_hc1[0]*_t1313*_t329*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t1327*_t37*_t40*_t52*_t97*_t98 + 0.2e1*_hc1[0]*_t1347*_t160*_t37*_t40*_t52*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t489*_t52*_t97*_t98 + 0.6e1*_hc1[0]*_t160*_t37*_t40*_t519*_t97*_t98 + 0.6e1*_hc1[0]*_t169*_t37*_t40*_t489*_t97*_t98 + 0.2e1*_hc1[5]*_t2*_t310*_t311*_t329*_t37*_t510*_t63*_t74 + _hc1[5]*_t2*_t37*_t44*_t519*_t63*_t74 - _t1085*_t1245 - 0.6e1*_t1108 - _t1116*_t1360 - _t1239*_t489 - _t1251*_t1368 - _t1366*_t2817 - 0.2e1*_t1369 + 0.6e1*_t160*_t268*_t37*_t40*_t52*_t97*_t98 - _t1914 - _t1915*_t521 - _t1916*_t489 - _t2831;
  const double _t2833 = _t174*_t343;
  const double _t2834 = 0.2e1*_t2525;
  const double _t2835 = 0.3e1*_t1249;
  const double _t2836 = _t461*_t739;
  const double _t2837 = 0.3e1*_t1247;
  const double _t2838 = _t169*_t720;
  const double _t2839 = _t2522*_t726;
  const double _t2840 = _t2440*_t375;
  const double _t2841 = _t169*_t526;
  const double _t2842 = _t526*_t717;
  const double _t2843 = _t1139*_t2513;
  const double _t2844 = _t375*_t461;
  const double _t2845 = _t1897*_t717;
  const double _t2846 = _t1527*_t375;
  const double _t2847 = _t2846*_t717;
  const double _t2848 = _t375*_t526;
  const double _t2849 = _t1247*_t342*_t369;
  const double _t2850 = _t1253*_t2508;
  const double _t2851 = _t1316*_t364;
  const double _t2852 = -_t1371;
  const double _t2855 = 0.3e1*_t470;
  const double _t2856 = 0.3e1*_t1261;
  const double _t2857 = 0.3e1*_t472;
  const double _t2858 = _t499*_t954;
  const double _t2859 = _t1170*_t484;
  const double _t2860 = 0.2e1*_t1261;
  const double _t2861 = _t531*_t958;
  const double _t2862 = 0.3e1*_t531;
  const double _t2863 = _t1168*_t469;
  const double _t2864 = _t141*_t469;
  const double _t2865 = _t1166*_t1272;
  const double _t2866 = _t2205*_t466;
  const double _t2867 = 0.3e1*_t469;
  const double _t2868 = _t2486*_t466;
  const double _t2869 = 0.3e1*_t1272;
  const double _t2870 = 0.6e1*_t177;
  const double _t2871 = -_t1229*_t1863 + _t1861 + (0.16e2 / 0.9e1)*_t2497;
  const double _t2872 = 0.2e1*_t519;
  const double _t2873 = 0.4e1*_t169;
  const double _t2874 = _t174*_t2510;
  const double _t2875 = _t1247*_t2833;
  const double _t2876 = 0.3e1*_t526;
  const double _t2877 = _t1252*_t369;
  const double _t2878 = _t1247*_t739;
  const double _t2883 = (_t160 * _t160 * _t160 * _t160);
  const double _t2884 = (_t489 * _t489);
  const double _t2886 = 0.6e1*_t478;
  const double _t2887 = _hc0[1]*(_t2010 + _t2011) + 0.3e1*_t1178*_t474 + 0.3e1*_t1280*_t378 + _t150*_t2772 + _t2774;
  const double _t2888 = -0.4e1*_t1019*_t2757 - 0.2e1*_t1023*_t2757 - _t1222*_t2886 - 0.4e1*_t1225*_t2580 - _t1225*_t2768 - _t1225*_t2770 - _t1285*_t1345 - _t1309*_t158*_t238 - _t1317*_t2633 - _t1317*_t2765 - 0.3e1*_t1320*_t485 - _t2581*_t2886 - 0.8e1*_t2766*_t485 - _t2769*_t485 + _t2885*_t94 - _t2887*_t42;
  const double _t2889 = _t1338*_t514;
  const double _t2891 = -0.6e1*_t1060*_t385 + _t37*_t39*_t40*(-_t2299 - 0.3e1*_t2621 - 0.3e1*_t2622) - 0.3e1*_t486 - 0.3e1*_t487;
  const double _t2892 = (0.1e1 / 0.128e3)*_t1339*_t99;
  const double _t2893 = _t490*_t862;
  const double _t2894 = _t2076*_t2687;
  const double _t2895 = -0.2e1*_t1318 - 0.2e1*_t1321 - 0.4e1*_t1322 - 0.6e1*_t1323 - 0.2e1*_t1325 - 0.2e1*_t1326 - _t2886*_t385 - 0.6e1*_t387*_t485;
  const double _t2896 = _t1347*_t489;
  const double _t2897 = (0.1e1 / 0.64e2)*_hc1[0]*_t1348;
  const double _t2898 = _t1338*_t2088;
  const double _t2899 = _t2090*_t514;
  const double _t2900 = _t2653*_t30;
  const double _t2901 = _t1072*_t2106;
  const double _t2902 = _t886*_t999;
  const double _t2903 = _t1343*_t2626;
  const double _t2904 = _t2898*_t422;
  const double _t2905 = _hc1[0]*_t1344*_t2795 - _t1053*_t2759 - _t1054*_t2762 - _t1054*_t2784 - _t1085*_t1198*_t2082 - _t1085*_t1311*_t1978 - _t1085*_t1315 + _t1085*_t1331 + _t1085*_t2088*_t2889 + _t1195*_t2796 + _t1195*_t2808 + _t1196*_t1989 + _t1197*_t2289*_t496 - _t1197*_t2635*_t838 - _t1197*_t2684*_t2902 - 0.1e1 / 0.192e3*_t1198*_t2679 + _t1214*_t1352 - _t1218*_t1327 + _t1298*_t2753 - 0.7e1 / 0.18e2*_t1303*_t1937 + _t1305*_t1317*_t503 + _t1305*_t167*_t1952*_t485 + _t1307*_t1962*_t440*_t770 - _t1309*_t1343*_t2079 - _t1309*_t1961 + _t1309*_t2778 + _t1313*_t2039 + _t1313*_t2043 - _t1313*_t2083 - _t1313*_t2894 - _t1314*_t1338*_t2890*_t851 + _t1314*_t2034 - _t1315*_t2301 + _t1327*_t2039 + _t1327*_t2043 + _t1327*_t2643 - _t1327*_t2894 + _t1332*_t1354*_t2099 + _t1332*_t1970 - _t1332*_t1978*_t516 + _t1332*_t2106*_t494 + _t1332*_t2779 - _t1332*_t2800*_t667 - _t1335*_t1976 - _t1335*_t1983 + _t1335*_t2803 + _t1335*_t2901 + _t1347*_t2663 + _t1347*_t2900 - _t1351*_t2056 - _t1351*_t2083 + _t1351*_t2904 - _t1353*_t2056 - _t1353*_t2083 + _t1353*_t2690 + _t1353*_t2904 + _t1358*_t2099*_t2360 + _t1358*_t2106*_t2354 - 0.1e1 / 0.1152e4*_t1358*_t2641 - _t1572*_t1989 - _t164*_t2895 + _t167*_t2780*_t322 + _t1934*(-_t2879 - _t2880) + _t1946*_t2549 - _t1956*_t2225 + _t1956*_t2284 + _t1967*_t2561 + _t1967*_t2602 + _t1973*_t2564 - _t1976*_t490 - _t1979*_t2760 - _t1983*_t490 - _t1985*_t2883 + _t1990*_t2626*_t301 + _t2033*_t2883 + _t2041*_t2781 - _t2041*_t2889 + _t2044*_t2601 - _t2044*_t2620 - _t2059*_t2631 + _t2123 - 0.455e3 / 0.162e3*_t2209 + _t2221*_t504*_t509 + _t2319*_t2895 + (0.35e2 / 0.36e2)*_t2543 - 0.119e3 / 0.1728e4*_t2553 - 0.7e1 / 0.96e2*_t2554 + _t2558*_t807 - _t2572*_t659 - 0.1e1 / 0.128e3*_t2591 + (0.7e1 / 0.96e2)*_t2599 + (0.119e3 / 0.288e3)*_t2604 + _t2605*_t2782 + (0.119e3 / 0.1728e4)*_t2607 - 0.119e3 / 0.288e3*_t2610 - _t2623*_t2624 - _t2623*_t513 + _t2623*_t515 - _t2624*_t2647 - _t2624*_t2891 - _t2632*_t2893 + _t2646*_t515 + _t2647*_t2899*_t30 - _t2647*_t513 + _t2663*_t489 - _t2682*_t2893 - _t2684*_t2700*_t440*_t999 - 0.7e1 / 0.36e2*_t2746 - _t2752*_t2881 + _t2754*_t2882 - _t2755*_t2881 + _t2756*_t2882 + _t2760*_t2898 - 0.1e1 / 0.576e3*_t2777 - _t2801*_t2892 + _t2801*_t2897 + _t2803*_t490 - _t2804*_t2892 + _t2804*_t2897 - _t2805*_t2903 + _t2883*_t423 - _t2883*_t813 + _t2884*_t423 - _t2884*_t813 - _t2888*_t813 - _t2891*_t513 + _t2891*_t515 + _t2896*_t423 - _t2896*_t813 + _t2900*_t489 + _t2901*_t490 - _t2903*_t30*_t489 + _t302*(-0.2e1*_t2879 - 0.2e1*_t2880);
  const double _t2906 = _t2883*_t329;
  const double _t2907 = _t1109*_t1313;
  const double _t2908 = _t2873*_t456;
  const double _t2909 = _t169*_t2157;
  const double _t2910 = _t157*_t360;
  const double _t2912 = 0.6e1*_t531;
  const double _t2913 = _t1166*_t1745;
  const double _t2914 = _t157*_t2499;
  const double _t2915 = 0.6e1*_t1272;
  const double _t2917 = 0.8e1*_t531;
  const double _t2918 = _t157*_t2486;
  const double _t2919 = 0.12e2*_t177;
  const double _t2920 = 0.6e1*_t365;
  const double _t2921 = _t1392*_t2206;
  const double _t2922 = 0.3e1*_t568;
  const double _t2923 = -0.3e1*_t1391 + 0.3e1*_t191;
  const double _t2924 = (0.1e1 / 0.3e1)*_t54*_t565;
  const double _t2925 = -0.1e1 / 0.3e1*_hc1[5]*_t183*_t2*_t37*_t56*_t63*_t74 + _t2924*_t562;
  const double _t2926 = _t2191*_t2471;
  const double _t2927 = 0.2e1*_t1398;
  const double _t2928 = _t356*_t933;
  const double _t2933 = (0.7e1 / 0.384e3)*_t778;
  const double _t2934 = _t181*_t437;
  const double _t2936 = _t2758*_t783;
  const double _t2937 = _t301*_t784;
  const double _t2938 = _t270*_t785;
  const double _t2940 = (0.119e3 / 0.1152e4)*_t787;
  const double _t2941 = _t34*_t790;
  const double _t2942 = (0.119e3 / 0.1152e4)*_t2941;
  const double _t2943 = _t794*_t795;
  const double _t2944 = (0.7e1 / 0.384e3)*_t118;
  const double _t2945 = _t2944*_t799;
  const double _t2946 = _t270*_t800;
  const double _t2947 = _t181*_t268;
  const double _t2948 = _t103*_t783;
  const double _t2949 = _t1987*_t542;
  const double _t2951 = _t319*_t839;
  const double _t2952 = _t1977*_t315;
  const double _t2953 = _t2243*_t841;
  const double _t2955 = _t1402*_t2944;
  const double _t2958 = _t242*_t855;
  const double _t2959 = _t300*_t858;
  const double _t2960 = _t315*_t422;
  const double _t2961 = _t181*_t2960;
  const double _t2962 = _t181*_t880;
  const double _t2964 = _t102*_t884;
  const double _t2965 = _t2109*_t319;
  const double _t2966 = _t275*_t896;
  const double _t2967 = _t181*_t2966;
  const double _t2968 = _t271*_t900;
  const double _t2969 = _t181*_t2968;
  const double _t2970 = (0.7e1 / 0.384e3)*_t903;
  const double _t2971 = _t181*_t2970;
  const double _t2972 = _t2230*_t48;
  const double _t2973 = _t181*_t2972 - _t2967 - _t2969 - _t2971 - _t892;
  const double _t2974 = _t1048*_t2954 - _t1402*_t2292 + _t1405*_t869 + _t1501*_t2938 - _t1501*_t2946 - _t181*_t2933 + _t181*_t2936 - _t181*_t2943 - _t181*_t2945 - _t181*_t2951 + _t181*_t2952 + _t181*_t2953 - _t181*_t2959 + _t181*_t2964 + _t1981*_t542 + _t2057*_t542 - _t2308*_t2950 + _t2314*_t2956 + _t2328*_t2954 - _t241*_t543 + _t242*_t2955 - 0.7e1 / 0.48e2*_t2930 + (0.1e1 / 0.48e2)*_t2932 - _t2934*_t2935 + _t2937*_t542 + _t2939*_t2940 - _t2939*_t2942 - _t2947*_t2948 - _t2949*_t802 - _t2949*_t832 + _t2955*_t846 - _t2956*_t853 - _t2957*_t2958 - _t2957*_t2965 + _t2961*_t871 + _t2961*_t873 + _t2962*_t2963 + _t2973 - _t543*_t861 - _t743 + _t759 + _t762 + _t769 + (0.1e1 / 0.48e2)*_t771;
  const double _t2975 = _t1877*_t546;
  const double _t2976 = _t183*_t709;
  const double _t2977 = _t2976*_t44;
  const double _t2978 = _t304*_t910;
  const double _t2979 = _t183*_t522;
  const double _t2980 = _t2172*_t546;
  const double _t2981 = _t11*_t25*_t3*_t39*(-0.1e1 / 0.48e2*_t87 - 0.1e1 / 0.48e2*_t90) - _t2949*_t919 - _t545;
  const double _t2982 = _t131*_t324;
  const double _t2983 = 0.3e1*_t2982;
  const double _t2984 = _t1415*_t715;
  const double _t2985 = _t1891*_t553;
  const double _t2986 = 0.2e1*_t1416;
  const double _t2987 = 0.4e1*_t2165;
  const double _t2988 = _t720*_t722;
  const double _t2989 = _t183*_t2374;
  const double _t2990 = _t128*_t1893;
  const double _t2991 = 0.6e1*_t183;
  const double _t2992 = _t1426*_t1443;
  const double _t2993 = _t1428*_t338;
  const double _t2994 = _t1445*_t44;
  const double _t2995 = _t185*_t2994;
  const double _t2996 = _t2995*_t722;
  const double _t2997 = 0.9e1*_t556;
  const double _t2998 = _t1443*_t1447;
  const double _t2999 = _t190*_t725;
  const double _t3000 = _t1894*_t2999;
  const double _t3001 = _t1523*_t737;
  const double _t3002 = _t2447*_t346;
  const double _t3003 = (0.1e1 / 0.2e1)*_t324;
  const double _t3004 = _t1887*_t190;
  const double _t3005 = _t1433*_t3004;
  const double _t3006 = _t3005*_t724;
  const double _t3007 = _t1441*_t342;
  const double _t3008 = _t3007*_t338;
  const double _t3009 = _t183*_t3008;
  const double _t3010 = _t1440*_t44;
  const double _t3011 = _t1443*_t3010;
  const double _t3012 = _t1137*_t3011;
  const double _t3013 = (0.3e1 / 0.2e1)*_t1441;
  const double _t3014 = _t1446*_t708;
  const double _t3015 = _t2976*_t56 - _t3014*_t562;
  const double _t3016 = _t1*(_t1390*_t2193 + _t1392*_t2190 + _t1392*_t2926 + _t1396*_t2468 + _t1396*_t2480 + _t1396*_t2927 + _t144*(-_t1289*_t1421 - _t1414*_t719 + _t1414*_t728 + _t1421*_t2414 + _t1421*_t741 + _t1425*_t1908 + _t1425*_t2427 - _t1425*_t2845 + _t1425*_t2988 - _t1427*_t3006 - _t1435*_t2997 + _t1435*_t3013 + _t1438*_t3003 - _t1525*_t3001 - _t1587*_t929 + _t1635*_t929 + _t175*(0.3e1*_hc1[0]*_t1414*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t183*_t241*_t37*_t40*_t96*_t97*_t98 + 0.6e1*_hc1[0]*_t183*_t37*_t40*_t802*_t803*_t804 + _hc1[0]*_t183*_t37*_t40*_t802*_t97*_t98 + _hc1[0]*_t183*_t37*_t40*_t832*_t97*_t98 + _hc1[0]*_t183*_t37*_t40*_t861*_t96*_t97*_t98 + 0.3e1*_hc1[0]*_t241*_t37*_t40*_t546*_t97*_t98 + 0.3e1*_hc1[0]*_t2981*_t304*_t37*_t40*_t97*_t98 + (0.1e1 / 0.2e1)*_hc1[5]*_t1414*_t2*_t37*_t44*_t63*_t74 + _hc1[5]*_t183*_t2*_t304*_t310*_t311*_t37*_t63*_t74 - _t136*_t2974 - _t1417*_t869 - _t183*_t2399 + 0.3e1*_t183*_t268*_t37*_t40*_t96*_t97*_t98 - _t183*_t2978 - _t183*_t522*_t802 - _t2381*_t2981 - _t2977 - _t2979*_t871 - _t2979*_t873 - 0.3e1*_t2980 - _t546*_t926) + _t183*_t1885 + _t183*_t1901 - _t183*_t2448 + _t183*_t3012 - _t184*_t2996 - _t184*_t729 + _t1900*_t557 + _t1907*_t553 + _t1911*_t553 + _t2432*_t553 + _t2974*_t57 + 0.3e1*_t2975 + _t2983*_t553 + 0.3e1*_t2984 + 0.3e1*_t2985 - _t2990*_t553 - _t2991*_t2992 - _t2991*_t2993 - _t2991*_t2998 - _t2991*_t3000 - _t3002*_t553 + _t3009 + _t3015 - _t546*_t716 + 0.3e1*_t546*_t721 + _t546*_t731 - _t653*_t906 + _t727*(_t2989 + 0.3e1*_t551 - 0.3e1*_t552) + _t738*(0.2e1*_hc1[0]*_t183*_t241*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t183*_t304*_t37*_t40*_t97*_t98 + 0.4e1*_hc1[0]*_t37*_t40*_t546*_t96*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t546*_t63*_t74 - 0.2e1*_t1420 - _t183*_t2421 - _t183*_t2987 - _t2986)) + _t1449*_t2458 + _t1449*_t2465 - _t1449*_t540 + _t192*_t2208*_t956 + _t192*_t2481 + _t193*_t2186 + _t193*_t2195 + _t193*_t2197 + _t193*_t2469 + _t2192*_t568 + _t2200*_t2922 + _t2204*_t2923 + _t2467*_t568 + _t2485*_t2921 + _t2922*_t955 + _t2928*_t568 + _t648*_t930 + _t951*(0.2e1*_t128*_t130*_t183*_t185*_t186*_t187*_t44 + 0.4e1*_t138*_t183*_t185*_t186*_t187*_t342*_t44*_t52 - _t2925 - 0.2e1*_t547 - 0.2e1*_t548 - 0.2e1*_t554)) + 0.3e1*_t1388 + 0.3e1*_t1389 + _t1390*_t2492 + 0.3e1*_t1393 + 0.3e1*_t1395 + 0.3e1*_t1397 + 0.3e1*_t1399 + 0.3e1*_t1450 + _t2920*_t568;
  const double _t3017 = _t200*_t2208;
  const double _t3018 = _t1457*_t2206;
  const double _t3019 = 0.3e1*_t589;
  const double _t3020 = -0.3e1*_t1456 + 0.3e1*_t199;
  const double _t3021 = -0.1e1 / 0.3e1*_hc1[5]*_t197*_t2*_t37*_t56*_t63*_t74 + _t2924*_t587;
  const double _t3023 = _t196*_t437;
  const double _t3025 = _t196*_t268;
  const double _t3026 = _t1987*_t574;
  const double _t3029 = _t1463*_t2944;
  const double _t3030 = _t196*_t2944;
  const double _t3033 = _t196*_t2960;
  const double _t3034 = _t196*_t880;
  const double _t3036 = _t196*_t2966;
  const double _t3037 = _t196*_t2968;
  const double _t3038 = _t196*_t2970;
  const double _t3039 = _t196*_t2972 - _t3035 - _t3036 - _t3037 - _t3038;
  const double _t3040 = _t1048*_t3028 + _t1403*_t3030 - _t1463*_t2292 + _t1464*_t869 + _t1544*_t2938 - _t1544*_t2946 - _t196*_t2933 + _t196*_t2936 - _t196*_t2943 - _t196*_t2945 - _t196*_t2951 + _t196*_t2952 + _t196*_t2953 - _t196*_t2959 + _t196*_t2964 + _t1981*_t574 + _t2057*_t574 - _t2308*_t3027 + _t2314*_t3031 + _t2328*_t3028 - _t241*_t575 - 0.7e1 / 0.24e2*_t2930 + (0.1e1 / 0.24e2)*_t2932 - _t2935*_t3023 + _t2937*_t574 + _t2940*_t3024 - _t2942*_t3024 - _t2948*_t3025 - _t2958*_t3032 + _t2963*_t3034 - _t2965*_t3032 + _t3022*_t768 - _t3026*_t802 - _t3026*_t832 + _t3029*_t846 - _t3031*_t853 + _t3033*_t871 + _t3033*_t873 + _t3039 - _t575*_t861 - 0.7e1 / 0.24e2*_t742 + (0.1e1 / 0.24e2)*_t758 + (0.35e2 / 0.36e2)*_t761 + (0.1e1 / 0.24e2)*_t771;
  const double _t3041 = _t1877*_t578;
  const double _t3042 = _t197*_t709;
  const double _t3043 = _t3042*_t44;
  const double _t3044 = _t197*_t522;
  const double _t3045 = _t2172*_t578;
  const double _t3046 = _t11*_t25*_t3*_t39*(-0.1e1 / 0.24e2*_t87 - 0.1e1 / 0.24e2*_t90) - _t3026*_t919 - _t577;
  const double _t3047 = _t1470*_t715;
  const double _t3048 = _t1891*_t584;
  const double _t3049 = 0.2e1*_t1471;
  const double _t3050 = _t1899*_t197;
  const double _t3051 = 0.2e1*_t3050;
  const double _t3052 = _t197*_t2374;
  const double _t3053 = 0.6e1*_t197;
  const double _t3054 = _t558*_t586;
  const double _t3055 = _t1434*_t197;
  const double _t3056 = _t197*_t3008;
  const double _t3057 = -_t3014*_t587 + _t3042*_t56;
  const double _t3058 = _t1170*_t233;
  const double _t3059 = _t192*_t2739;
  const double _t3060 = _t177*_t2198;
  const double _t3061 = _t192*_t2745;
  const double _t3062 = _t177*_t2208;
  const double _t3063 = 0.2e1*_t568;
  const double _t3064 = _t2741*_t358;
  const double _t3065 = 0.2e1*_t130*_t169*_t183*_t185*_t186*_t187*_t44 + 0.4e1*_t174*_t183*_t185*_t186*_t187*_t342*_t44*_t52 - _t2925 - 0.2e1*_t598 - 0.2e1*_t599 - 0.2e1*_t603;
  const double _t3066 = _t1269*_t352;
  const double _t3067 = _t2191*_t463;
  const double _t3068 = _t1392*_t1620;
  const double _t3069 = _t1152*_t356;
  const double _t3073 = _t251*_t982;
  const double _t3074 = _t181*_t3073;
  const double _t3075 = _t2594*_t2934;
  const double _t3076 = _t300*_t437;
  const double _t3077 = _t254*_t2758;
  const double _t3078 = _t301*_t987;
  const double _t3079 = _t2227*_t989;
  const double _t3080 = _t785*_t990;
  const double _t3081 = _t1310*_t992;
  const double _t3082 = (0.119e3 / 0.1728e4)*_t787;
  const double _t3084 = _t167*_t996;
  const double _t3085 = (0.119e3 / 0.1728e4)*_t2941;
  const double _t3086 = _t34*_t999;
  const double _t3087 = _t181*_t251;
  const double _t3088 = _t1002*_t3087;
  const double _t3089 = _t118*_t1501;
  const double _t3090 = _t800*_t990;
  const double _t3091 = _t1005*_t992;
  const double _t3092 = _t102*_t639;
  const double _t3093 = _t163*_t989;
  const double _t3094 = _t246*_t247;
  const double _t3095 = _t181*_t3094;
  const double _t3096 = _t2640*_t838;
  const double _t3097 = _t181*_t3096;
  const double _t3098 = _t319*_t838;
  const double _t3099 = _t321*_t542;
  const double _t3101 = _t243*_t846;
  const double _t3102 = (0.7e1 / 0.288e3)*_t1056*_t118;
  const double _t3103 = _t181*_t3102;
  const double _t3104 = _hc1[0]*_t1062*_t1986;
  const double _t3106 = _t255*_t415;
  const double _t3107 = _t1068*_t258;
  const double _t3108 = _t1070*_t2339;
  const double _t3109 = _t247*_t2950;
  const double _t3110 = (0.1e1 / 0.1152e4)*_t1078;
  const double _t3111 = _t3109*_t3110;
  const double _t3112 = _t2612*_t495;
  const double _t3113 = _t181*_t315;
  const double _t3114 = _t2289*_t319;
  const double _t3115 = _t1093*_t2655;
  const double _t3116 = _t1096*_t2659;
  const double _t3117 = _t1099*_t255;
  const double _t3118 = _t102*_t3117;
  const double _t3119 = _t1103*_t656;
  const double _t3120 = -_t1038*_t2949 + _t1046*_t3099 + _t1048*_t3100 + _t1051*_t3087 + _t1061*_t1405 - _t1075*_t2949 - _t1077*_t543 + _t1085*_t1405 - _t1402*_t3104 + _t1403*_t3089 + _t1406*_t160 + _t1408*_t160 - _t1410*_t160 - _t1501*_t778 - _t1502*_t3076 - _t1502*_t3098 + _t1503*_t3087 + _t1504*_t3087 + _t181*_t3077 + _t181*_t3079 + _t181*_t3080 + _t181*_t3081 - _t181*_t3090 - _t181*_t3091 - _t181*_t3107 - _t181*_t3108 + _t181*_t3112 + _t181*_t3115 + _t181*_t3116 - _t181*_t3118 + _t2058*_t3087 + _t2239*_t3099 + _t2240*_t542 + _t2286*_t3113 + _t2288*_t3113 + _t2328*_t3100 - _t2340*_t542 - _t241*_t595 + _t2659*_t2962 - _t2666*_t542 - _t2699*_t542 - 0.7e1 / 0.144e3*_t2930 + _t2939*_t3082 - _t2939*_t3085 - _t2947*_t3092 - _t2947*_t3093 + _t2956*_t3119 + _t2973 - _t3071 + (0.1e1 / 0.48e2)*_t3072 - _t3074 - _t3075 + _t3078*_t542 + _t3083*_t3084 - _t3083*_t3086 - _t3087*_t795 - _t3088 + _t3089*_t3101 - _t3089*_t799 - _t3095*_t313 + _t3095*_t401 - _t3097 - _t3103 - _t3105*_t3106 - _t3111 + _t3114*_t542 - _t962 - _t964 + _t970 + _t971 + _t973 + _t977 + (0.1e1 / 0.48e2)*_t978 + _t980;
  const double _t3121 = _t1877*_t597;
  const double _t3122 = _t2172*_t597;
  const double _t3123 = -_t1061*_t2949 + _t11*_t25*_t3*_t39*(-0.1e1 / 0.48e2*_t154 - 0.1e1 / 0.48e2*_t156) - _t596;
  const double _t3124 = 0.4e1*_t546;
  const double _t3125 = _t2419*_t400;
  const double _t3126 = -0.1e1 / 0.3e1*_hc1[5]*_t1506*_t2*_t37*_t44*_t63*_t74 - 0.2e1 / 0.3e1*_hc1[5]*_t160*_t183*_t2*_t310*_t311*_t37*_t63*_t74*_t96 + _t1418*_t597 + _t1419*_t160 + _t1580*_t546 + _t183*_t3125 + _t2977;
  const double _t3127 = _t1143*_t1415;
  const double _t3128 = _t1891*_t602;
  const double _t3129 = _t131*_t553;
  const double _t3130 = 0.2e1*_t443;
  const double _t3131 = _t1137*_t720;
  const double _t3132 = _t2989 + 0.3e1*_t600 - 0.3e1*_t601;
  const double _t3133 = _t169*_t2995;
  const double _t3134 = _t1639*_t2512;
  const double _t3135 = 0.4e1*_t1518;
  const double _t3136 = _t1137*_t2995;
  const double _t3137 = _t1426*_t1527;
  const double _t3138 = _t1521*_t338;
  const double _t3139 = _t338*_t79;
  const double _t3140 = _t1524*_t556;
  const double _t3141 = _t1134*_t1523;
  const double _t3142 = _t1135*_t725;
  const double _t3143 = _t1432*_t725;
  const double _t3144 = _t3143*_t346;
  const double _t3145 = 0.3e1*_t604;
  const double _t3146 = _t1447*_t1527;
  const double _t3147 = _t1656*_t346*_t79;
  const double _t3148 = _t1897*_t79;
  const double _t3149 = _t1139*_t3005;
  const double _t3150 = (0.2e1 / 0.3e1)*_t3011;
  const double _t3151 = (0.1e1 / 0.2e1)*_t1441;
  const double _t3152 = _t334*_t461;
  const double _t3153 = _t2449*_t375;
  const double _t3154 = (0.2e1 / 0.3e1)*_t3007;
  const double _t3155 = (0.2e1 / 0.3e1)*_t2506*_t3010*_t342;
  const double _t3156 = _t169*_t183;
  const double _t3157 = -_t1141*_t1506 - _t1142*_t1515 - _t1431*_t597 + _t1442*_t1524 - _t1516*_t2518 + _t1518*_t3154 - _t1588*_t546 + _t1696*_t443 - _t183*_t2445*_t334 + _t183*_t3155 - _t184*_t3152 - _t2516*_t553 - _t2517*_t602 + _t3015 + _t3150*_t3156 - _t3153*_t553;
  const double _t3158 = 0.2e1*_t1487 + 0.2e1*_t1488 + 0.2e1*_t1489 + 0.2e1*_t1491 + 0.2e1*_t1493 + 0.2e1*_t1494 + 0.2e1*_t1495 + 0.2e1*_t1496 + 0.2e1*_t1498 + 0.2e1*_t1500 + 0.2e1*_t1530;
  const double _t3159 = _t1*(_t1147*_t648 + _t1152*_t3068 + _t1163*_t568 + _t1164*_t1390 + _t1171*_t3063 + _t1172*_t3059 + _t1172*_t3061 + _t1173*_t3063 + _t1275*_t1396 + _t1392*_t2743 + _t1392*_t3066 + _t1392*_t3067 + _t1394*_t1529 + _t1396*_t1499 + _t1396*_t2736 + _t1398*_t1497 + _t144*(-_t1104*_t653 - _t1126*_t1587 + _t1126*_t1635 + _t1129*_t1515 + _t1136*_t1640 - _t1140*_t1421 + _t1244*_t546 + _t1249*_t1421 + _t128*_t183*_t3150 + _t1290*_t1421 + _t1414*_t372 - _t1414*_t560 + _t1425*_t2433 + _t1425*_t2836 + _t1425*_t2838 - _t1425*_t3148 - _t1427*_t2998 - _t1427*_t3149 - _t1428*_t3135 - _t1431*_t546 - _t1435*_t3145 + _t1435*_t3151 + _t1506*_t341 - _t1507*_t1879 + _t1515*_t740 + _t1516*_t2426 + _t1516*_t3131 + _t1518*_t1899 - _t1518*_t3144 - _t1525*_t3141 - _t1525*_t3142 + _t1526*_t324 + _t175*(_hc1[0]*_t1038*_t183*_t37*_t40*_t97*_t98 + 0.6e1*_hc1[0]*_t1061*_t183*_t304*_t37*_t40*_t803*_t804 + _hc1[0]*_t1061*_t183*_t304*_t37*_t40*_t97*_t98 + _hc1[0]*_t1077*_t183*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t1414*_t160*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t1506*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t160*_t183*_t241*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t546*_t96*_t97*_t98 + _hc1[0]*_t241*_t37*_t40*_t597*_t97*_t98 + _hc1[0]*_t304*_t3123*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t400*_t546*_t97*_t98 + (0.1e1 / 0.6e1)*_hc1[5]*_t1414*_t2*_t37*_t44*_t63*_t74 + (0.1e1 / 0.3e1)*_hc1[5]*_t183*_t2*_t304*_t310*_t311*_t37*_t63*_t74 - _t1061*_t1417 - _t1085*_t1417 - _t1086*_t2979 - _t1088*_t2979 - _t1110*_t3123 - _t136*_t3120 - _t1418*_t546 - _t1507*_t242 - _t1507*_t846 + _t160*_t183*_t268*_t37*_t40*_t97*_t98 + 0.2e1*_t183*_t268*_t37*_t40*_t96*_t97*_t98 - _t2387*_t3124 - 0.2e1*_t2980 - _t3122 - _t3126) + _t183*_t2430 + _t183*_t2431 + _t183*_t2442 - _t183*_t3134 - _t184*_t3133 - _t184*_t3136 - _t184*_t3139 + _t2428*_t553 + _t2441*_t553 - _t2517*_t553 + _t2528*_t553 + _t2834*_t553 + 0.2e1*_t2975 + _t2982*_t602 + 0.2e1*_t2984 + 0.2e1*_t2985 - _t2991*_t3140 + (0.1e1 / 0.3e1)*_t3009 + _t3120*_t57 + _t3121 + _t3127 + _t3128 + _t3129*_t3130 + _t3132*_t727 - _t3137*_t557 - _t3138*_t557 - _t3146*_t557 - _t3147*_t553 + _t3157 + _t597*_t721 + _t597*_t730 + _t738*(-_t1117*_t183 - _t1419 + _t1422*_t546 + _t1422*_t597 + _t1424*_t160 + 0.2e1*_t1511 + 0.2e1*_t1512 + 0.2e1*_t1513 - 0.2e1*_t1514 - _t1581 - _t2986)) + _t1449*_t470 + _t1449*_t536 + _t1497*_t2738 - _t1529*_t540 + _t1529*_t940 + _t192*_t2472 + _t192*_t3060 + _t192*_t3062 + _t193*_t2466 + _t193*_t2473 + _t193*_t2474 + _t193*_t2475 + _t193*_t3058 + _t2470*_t568 + _t2737*_t568 + _t2744*_t2921 + _t2923*_t3064 + _t3065*_t951 + _t3069*_t568 + _t606*_t945 + _t606*_t955) + _t1451 + _t3158;
  const double _t3160 = _t200*_t2739;
  const double _t3161 = _t200*_t2745;
  const double _t3162 = 0.2e1*_t589;
  const double _t3163 = 0.2e1*_t130*_t169*_t185*_t186*_t187*_t197*_t44 + 0.4e1*_t174*_t185*_t186*_t187*_t197*_t342*_t44*_t52 - _t3021 - 0.2e1*_t615 - 0.2e1*_t616 - 0.2e1*_t620;
  const double _t3166 = _t196*_t3073;
  const double _t3167 = _t2594*_t3023;
  const double _t3168 = _t3024*_t3084;
  const double _t3170 = _t196*_t251;
  const double _t3171 = _t1002*_t3170;
  const double _t3172 = _t118*_t1544;
  const double _t3173 = _t196*_t3094;
  const double _t3174 = _t196*_t3096;
  const double _t3175 = _t321*_t574;
  const double _t3177 = _t196*_t3102;
  const double _t3179 = _t247*_t3027*_t3110;
  const double _t3180 = _t196*_t315;
  const double _t3181 = -_t1038*_t3026 + _t1046*_t3175 + _t1048*_t3176 + _t1051*_t3170 + _t1061*_t1464 - _t1075*_t3026 - _t1077*_t575 + _t1085*_t1464 + _t1403*_t3172 - _t1463*_t3104 + _t1465*_t160 + _t1466*_t160 - _t1467*_t160 + _t1503*_t3170 + _t1504*_t3170 - _t1544*_t778 - _t1545*_t3076 - _t1545*_t3098 + _t196*_t3077 + _t196*_t3079 + _t196*_t3080 + _t196*_t3081 - _t196*_t3090 - _t196*_t3091 - _t196*_t3107 - _t196*_t3108 + _t196*_t3112 + _t196*_t3115 + _t196*_t3116 - _t196*_t3118 + _t2058*_t3170 + _t2239*_t3175 + _t2240*_t574 + _t2286*_t3180 + _t2288*_t3180 + _t2328*_t3176 - _t2340*_t574 - _t241*_t612 + _t2659*_t3034 - _t2666*_t574 - _t2699*_t574 - 0.7e1 / 0.72e2*_t2930 + _t3024*_t3082 - _t3024*_t3085 - _t3025*_t3092 - _t3025*_t3093 + _t3031*_t3119 + _t3039 + (0.1e1 / 0.24e2)*_t3072 + _t3078*_t574 - _t3086*_t3169 + _t3101*_t3172 - _t3106*_t3178 + _t3114*_t574 - _t313*_t3173 - _t3164 - _t3165 - _t3166 - _t3167 + (0.119e3 / 0.3456e4)*_t3168 - _t3170*_t795 - _t3171 - _t3172*_t799 + _t3173*_t401 - _t3174 - _t3177 - _t3179 - 0.7e1 / 0.72e2*_t742 + (0.35e2 / 0.54e2)*_t761 + _t767*_t976 + _t767*_t979 + (0.1e1 / 0.24e2)*_t969 + (0.35e2 / 0.108e3)*_t972 + (0.1e1 / 0.24e2)*_t978;
  const double _t3182 = _t1877*_t614;
  const double _t3183 = _t2172*_t614;
  const double _t3184 = -_t1061*_t3026 + _t11*_t25*_t3*_t39*(-0.1e1 / 0.24e2*_t154 - 0.1e1 / 0.24e2*_t156) - _t613;
  const double _t3185 = 0.4e1*_t578;
  const double _t3186 = -0.1e1 / 0.3e1*_hc1[5]*_t1546*_t2*_t37*_t44*_t63*_t74 - 0.2e1 / 0.3e1*_hc1[5]*_t160*_t197*_t2*_t310*_t311*_t37*_t63*_t74*_t96 + _t1418*_t614 + _t1473*_t160 + _t1580*_t578 + _t197*_t3125 + _t3043;
  const double _t3187 = _t1143*_t1470;
  const double _t3188 = _t1891*_t619;
  const double _t3189 = _t131*_t584;
  const double _t3190 = _t3052 + 0.3e1*_t617 - 0.3e1*_t618;
  const double _t3191 = _t197*_t2526;
  const double _t3192 = (0.1e1 / 0.3e1)*_t1481;
  const double _t3193 = _t197*_t3154;
  const double _t3194 = _t169*_t197;
  const double _t3195 = -_t1141*_t1546 - _t1142*_t1553 - _t1431*_t614 + _t1482*_t1524 - _t1554*_t2518 - _t1588*_t578 - _t197*_t2445*_t334 + _t197*_t3155 - _t198*_t3152 - _t2516*_t584 - _t2517*_t619 + _t3057 + _t3150*_t3194 - _t3153*_t584 + _t3192*_t443 + _t3193*_t461;
  const double _t3196 = 0.2e1*_t1532 + 0.2e1*_t1533 + 0.2e1*_t1534 + 0.2e1*_t1535 + 0.2e1*_t1536 + 0.2e1*_t1537 + 0.2e1*_t1538 + 0.2e1*_t1539 + 0.2e1*_t1541 + 0.2e1*_t1542 + 0.2e1*_t1560;
  const double _t3197 = _t1170*_t2728;
  const double _t3198 = _t141*_t2731;
  const double _t3199 = _t1276*_t2866;
  const double _t3200 = _t1272*_t2206;
  const double _t3201 = 0.2e1*_t1171;
  const double _t3202 = _t2741*_t2864;
  const double _t3203 = _t1168*_t1276;
  const double _t3204 = 0.2e1*_t1275;
  const double _t3205 = _t1261*_t356;
  const double _t3206 = _t1269*_t1392;
  const double _t3207 = 0.2e1*_t1499;
  const double _t3208 = -_t1593;
  const double _t3209 = _t437*_t509;
  const double _t3210 = _t1195*_t838;
  const double _t3211 = _t800*_t992;
  const double _t3212 = _t1005*_t990;
  const double _t3213 = (0.119e3 / 0.1728e4)*_t3086;
  const double _t3214 = _t103*_t989;
  const double _t3215 = _t162*_t639;
  const double _t3216 = _t1215*_t512;
  const double _t3217 = _t415*_t509;
  const double _t3218 = _t162*_t3117;
  const double _t3219 = _t1063*_t1208*_t511;
  const double _t3220 = _t1212*_t160;
  const double _t3221 = _t1215*_t490;
  const double _t3222 = _t2662*_t495;
  const double _t3223 = _t1217*_t400;
  const double _t3224 = (0.1e1 / 0.768e3)*_hc1[0]*_t1090*_t126*_t181*_t31*_t33*_t35*_t37*_t44*_t440*_t876 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t126*_t160*_t181*_t33*_t35*_t37*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t160*_t167*_t181*_t33*_t35*_t37*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t167*_t181*_t33*_t35*_t37*_t96*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t160*_t181*_t32*_t33*_t35*_t37*_t96*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t181*_t32*_t33*_t35*_t37*_t400*_t97*_t98 + (0.7e1 / 0.1152e4)*_hc1[0]*_t117*_t181*_t32*_t33*_t35*_t37*_t489*_t97*_t98 + (0.7e1 / 0.1152e4)*_hc1[0]*_t117*_t181*_t32*_t33*_t35*_t37*_t510*_t97*_t98 + (0.1e1 / 0.768e3)*_hc1[0]*_t1194*_t125*_t181*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.768e3)*_hc1[0]*_t1197*_t126*_t181*_t31*_t320*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t1214*_t160*_t181*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t96 + (0.119e3 / 0.3456e4)*_hc1[0]*_t125*_t126*_t181*_t274*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t126*_t181*_t31*_t310*_t311*_t33*_t35*_t37*_t510 + (0.1e1 / 0.192e3)*_hc1[0]*_t125*_t160*_t167*_t181*_t31*_t310*_t311*_t33*_t35*_t37*_t96 + (0.119e3 / 0.1728e4)*_hc1[0]*_t125*_t167*_t181*_t274*_t33*_t35*_t37*_t44 + (0.1e1 / 0.192e3)*_hc1[0]*_t160*_t181*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t400 + (0.1e1 / 0.384e3)*_hc1[0]*_t181*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t489*_t96 + (0.1e1 / 0.384e3)*_hc1[0]*_t181*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t510*_t919 + (0.1e1 / 0.384e3)*_hc1[0]*_t181*_t31*_t320*_t33*_t35*_t37*_t439*_t44*_t440 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t126*_t160*_t181*_t37*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t160*_t167*_t181*_t37*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t167*_t181*_t37*_t96*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t160*_t181*_t32*_t37*_t96*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t181*_t32*_t37*_t400*_t97*_t98 + (0.1e1 / 0.4608e4)*_hc1[5]*_t108*_t111*_t112*_t181*_t32*_t37*_t489*_t97*_t98 + (0.1e1 / 0.4608e4)*_hc1[5]*_t108*_t111*_t112*_t181*_t32*_t37*_t510*_t97*_t98 + (0.7e1 / 0.3456e4)*_hc1[5]*_t111*_t112*_t125*_t126*_t181*_t270*_t37*_t44 + (0.7e1 / 0.1728e4)*_hc1[5]*_t111*_t112*_t125*_t167*_t181*_t270*_t37*_t44 + (0.1e1 / 0.48e2)*_t11*_t1190*_t25*_t3*_t39 + (0.1e1 / 0.48e2)*_t11*_t124*_t125*_t158*_t167*_t25*_t3 + (0.1e1 / 0.48e2)*_t11*_t124*_t25*_t3*_t32*_t485 + (0.1e1 / 0.24e2)*_t11*_t158*_t25*_t3*_t32*_t429 - _t1184 - _t1192 - _t1193*_t1501 - _t1196*_t3089 - _t1198*_t3095 - _t1200*_t3087 - _t1233*_t2949 + (0.35e2 / 0.216e3)*_t124*_t25*_t261*_t3*_t39 + (0.1e1 / 0.768e3)*_t125*_t126*_t181*_t268*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_t125*_t167*_t181*_t268*_t31*_t33*_t35*_t37*_t44 - _t1402*_t3219 - _t1502*_t3209 - _t1502*_t3210 - _t1571*_t919 + (0.35e2 / 0.108e3)*_t166*_t25*_t261*_t3*_t39 + (0.1e1 / 0.768e3)*_t181*_t31*_t32*_t33*_t35*_t37*_t44*_t708 - _t181*_t3211 - _t181*_t3212 - _t181*_t3216 - _t181*_t3218 - _t181*_t3220 - _t181*_t3222 - _t181*_t3223 - _t2629*_t3105 - _t2698*_t542 - _t2939*_t3213 - _t2941*_t3083 - _t2947*_t3214 - _t2947*_t3215 - _t2967 - _t2969 - _t2971 - _t3071 - _t3074 - _t3075 - _t3088 - _t3097 - _t3103 - _t3111 - _t3217*_t542 - _t3221*_t542 - _t489*_t543 - _t892 - _t962;
  const double _t3225 = 0.4e1*_t597;
  const double _t3226 = _t1116*_t2534;
  const double _t3227 = _t131*_t519;
  const double _t3228 = _t131*_t602;
  const double _t3229 = _t1247*_t720;
  const double _t3230 = 0.4e1*_hc1[0]*_t160*_t37*_t40*_t597*_t97*_t98 + 0.2e1*_hc1[0]*_t183*_t37*_t40*_t489*_t97*_t98 + 0.2e1*_hc1[0]*_t183*_t37*_t40*_t510*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t597*_t63*_t74 - 0.2e1*_t1582 - _t183*_t2424 - _t183*_t2529 - _t2986;
  const double _t3231 = _t128*_t2833;
  const double _t3232 = 0.2e1*_t1516;
  const double _t3233 = _t1251*_t376;
  const double _t3234 = 0.2e1*_t597;
  const double _t3235 = _t1144*_t726;
  const double _t3236 = _t128*_t2995;
  const double _t3237 = _t1751*_t2512;
  const double _t3238 = _t1251*_t2995;
  const double _t3239 = _t1443*_t1585;
  const double _t3240 = _t1428*_t557;
  const double _t3241 = _t526*_t79;
  const double _t3242 = _t1524*_t604;
  const double _t3243 = _t190*_t2837;
  const double _t3244 = _t1523*_t3243;
  const double _t3245 = _t1590*_t183;
  const double _t3246 = 0.3e1*_t556;
  const double _t3247 = _t2524*_t79;
  const double _t3248 = _t1516*_t369;
  const double _t3249 = _t342*_t79;
  const double _t3250 = _t1139*_t3004*_t375;
  const double _t3251 = _t138*_t3250;
  const double _t3252 = _t3007*_t526;
  const double _t3253 = _t183*_t3252;
  const double _t3254 = _t1527*_t3010;
  const double _t3255 = (0.2e1 / 0.3e1)*_t3254;
  const double _t3256 = _t1*(_t1163*_t606 + _t1164*_t1563 + _t1164*_t3206 + _t1173*_t606 + _t1255*_t648 + _t1258*_t568 + _t1261*_t3068 + _t1270*_t568 + _t1274*_t3059 + _t1274*_t3061 + _t1379*_t1529 + _t1383*_t568 + _t1392*_t3199 + _t1392*_t3200 + _t144*(_t1128*_t1583 + _t1136*_t3234 - _t1140*_t1583 - _t1234*_t653 - _t1242*_t1587 + _t1242*_t1635 + _t1244*_t597 + _t1248*_t546 + _t1250*_t1515 - _t1427*_t3146 - _t1427*_t3251 + _t1506*_t528 - _t1507*_t2846 + _t1515*_t1584 + _t1516*_t2433 + _t1516*_t3231 - 0.6e1*_t1518*_t2999*_t375 + _t1519*_t376 - _t1521*_t3135 + _t1526*_t519 + _t1577*_t340 - _t1577*_t560 + _t1578*_t546 - _t1588*_t597 + _t175*(_hc1[0]*_t1233*_t183*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t1506*_t160*_t37*_t40*_t97*_t98 + _hc1[0]*_t1577*_t37*_t40*_t96*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t183*_t37*_t40*_t400*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t597*_t96*_t97*_t98 + _hc1[0]*_t183*_t37*_t40*_t489*_t96*_t97*_t98 + 0.6e1*_hc1[0]*_t183*_t37*_t40*_t510*_t803*_t804*_t919 + _hc1[0]*_t183*_t37*_t40*_t510*_t919*_t97*_t98 + _hc1[0]*_t2981*_t37*_t40*_t510*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t400*_t597*_t97*_t98 + _hc1[0]*_t37*_t40*_t489*_t546*_t97*_t98 + (0.1e1 / 0.6e1)*_hc1[5]*_t1577*_t2*_t37*_t44*_t63*_t74 + (0.1e1 / 0.3e1)*_hc1[5]*_t183*_t2*_t310*_t311*_t37*_t510*_t63*_t74 - _t1214*_t1509 - _t1236*_t2981 - _t1335*_t1507 - _t136*_t3224 - _t1507*_t490 - _t1579*_t919 - _t1580*_t597 + 0.2e1*_t160*_t183*_t268*_t37*_t40*_t97*_t98 + _t183*_t268*_t37*_t40*_t96*_t97*_t98 - _t183*_t3226 - _t2387*_t3225 - _t2617*_t2979 - _t2980 - 0.2e1*_t3122 - _t3126) + _t183*_t2511 + _t183*_t3229 - _t183*_t3237 - _t183*_t3244 - _t184*_t3236 - _t184*_t3238 - _t184*_t3241 - _t2516*_t602 + _t2525*_t602 + _t2836*_t3232 + _t2838*_t3232 + _t2840*_t553 + _t2878*_t553 + _t2975 + _t2984 + _t2985 - _t2991*_t3242 - _t2998*_t557 + 0.2e1*_t3121 + 0.2e1*_t3127 + 0.2e1*_t3128 + _t3130*_t3228 + _t3132*_t3235 + _t3151*_t3245 + _t3156*_t3255 + _t3157 + _t3224*_t57 + _t3227*_t553 + _t3230*_t738 + _t3233*_t553 - _t3239*_t557 - _t3240*_t526 - _t3245*_t3246 - _t3247*_t602 - _t3248*_t3249 + (0.1e1 / 0.3e1)*_t3253) + _t1490*_t1497 + _t1492*_t3065 + _t1497*_t2736 + _t1497*_t3204 + _t1497*_t3207 + _t1529*_t537 + _t1593*_t365 + _t192*_t2861 + _t192*_t2868 + _t192*_t3198 + _t193*_t2726 + _t193*_t2733 + _t193*_t2734 + _t193*_t3197 + _t2923*_t3202 + _t3201*_t606 + _t3203*_t568 + _t3205*_t568 + _t3208*_t540) + _t1595 + _t3158;
  const double _t3257 = _t1269*_t1457;
  const double _t3258 = -_t1612;
  const double _t3259 = (0.1e1 / 0.768e3)*_hc1[0]*_t1090*_t126*_t196*_t31*_t33*_t35*_t37*_t44*_t440*_t876 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t126*_t160*_t196*_t33*_t35*_t37*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t160*_t167*_t196*_t33*_t35*_t37*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t125*_t167*_t196*_t33*_t35*_t37*_t96*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t160*_t196*_t32*_t33*_t35*_t37*_t96*_t97*_t98 + (0.7e1 / 0.576e3)*_hc1[0]*_t117*_t196*_t32*_t33*_t35*_t37*_t400*_t97*_t98 + (0.7e1 / 0.1152e4)*_hc1[0]*_t117*_t196*_t32*_t33*_t35*_t37*_t489*_t97*_t98 + (0.7e1 / 0.1152e4)*_hc1[0]*_t117*_t196*_t32*_t33*_t35*_t37*_t510*_t97*_t98 + (0.1e1 / 0.768e3)*_hc1[0]*_t1194*_t125*_t196*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.768e3)*_hc1[0]*_t1197*_t126*_t196*_t31*_t320*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t1214*_t160*_t196*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t96 + (0.119e3 / 0.3456e4)*_hc1[0]*_t125*_t126*_t196*_t274*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t126*_t196*_t31*_t310*_t311*_t33*_t35*_t37*_t510 + (0.1e1 / 0.192e3)*_hc1[0]*_t125*_t160*_t167*_t196*_t31*_t310*_t311*_t33*_t35*_t37*_t96 + (0.119e3 / 0.1728e4)*_hc1[0]*_t125*_t167*_t196*_t274*_t33*_t35*_t37*_t44 + (0.1e1 / 0.192e3)*_hc1[0]*_t160*_t196*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t400 + (0.1e1 / 0.384e3)*_hc1[0]*_t196*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t489*_t96 + (0.1e1 / 0.384e3)*_hc1[0]*_t196*_t31*_t310*_t311*_t32*_t33*_t35*_t37*_t510*_t919 + (0.1e1 / 0.384e3)*_hc1[0]*_t196*_t31*_t320*_t33*_t35*_t37*_t439*_t44*_t440 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t126*_t160*_t196*_t37*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t160*_t167*_t196*_t37*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t125*_t167*_t196*_t37*_t96*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t160*_t196*_t32*_t37*_t96*_t97*_t98 + (0.1e1 / 0.2304e4)*_hc1[5]*_t108*_t111*_t112*_t196*_t32*_t37*_t400*_t97*_t98 + (0.1e1 / 0.4608e4)*_hc1[5]*_t108*_t111*_t112*_t196*_t32*_t37*_t489*_t97*_t98 + (0.1e1 / 0.4608e4)*_hc1[5]*_t108*_t111*_t112*_t196*_t32*_t37*_t510*_t97*_t98 + (0.7e1 / 0.3456e4)*_hc1[5]*_t111*_t112*_t125*_t126*_t196*_t270*_t37*_t44 + (0.7e1 / 0.1728e4)*_hc1[5]*_t111*_t112*_t125*_t167*_t196*_t270*_t37*_t44 + (0.1e1 / 0.24e2)*_t11*_t1190*_t25*_t3*_t39 + (0.1e1 / 0.24e2)*_t11*_t124*_t125*_t158*_t167*_t25*_t3 + (0.1e1 / 0.24e2)*_t11*_t124*_t25*_t3*_t32*_t485 + (0.1e1 / 0.12e2)*_t11*_t158*_t25*_t3*_t32*_t429 - 0.7e1 / 0.72e2*_t1183 - 0.7e1 / 0.72e2*_t1191 - _t1193*_t1544 - _t1196*_t3172 - _t1198*_t3173 - _t1200*_t3170 - _t1233*_t3026 + (0.35e2 / 0.108e3)*_t124*_t25*_t261*_t3*_t39 + (0.1e1 / 0.768e3)*_t125*_t126*_t196*_t268*_t31*_t33*_t35*_t37*_t44 + (0.1e1 / 0.384e3)*_t125*_t167*_t196*_t268*_t31*_t33*_t35*_t37*_t44 - _t1463*_t3219 - _t1545*_t3209 - _t1545*_t3210 - _t1604*_t919 + (0.35e2 / 0.54e2)*_t166*_t25*_t261*_t3*_t39 + (0.1e1 / 0.768e3)*_t196*_t31*_t32*_t33*_t35*_t37*_t44*_t708 - _t196*_t3211 - _t196*_t3212 - _t196*_t3216 - _t196*_t3218 - _t196*_t3220 - _t196*_t3222 - _t196*_t3223 - _t2629*_t3178 - _t2698*_t574 - _t2941*_t3169 - _t3024*_t3213 - _t3025*_t3214 - _t3025*_t3215 - _t3035 - _t3036 - _t3037 - _t3038 - _t3164 - _t3165 - _t3166 - _t3167 - _t3171 - _t3174 - _t3177 - _t3179 - _t3217*_t574 - _t3221*_t574 - _t489*_t575;
  const double _t3260 = 0.4e1*_t614;
  const double _t3261 = _t131*_t619;
  const double _t3262 = 0.4e1*_hc1[0]*_t160*_t37*_t40*_t614*_t97*_t98 + 0.2e1*_hc1[0]*_t197*_t37*_t40*_t489*_t97*_t98 + 0.2e1*_hc1[0]*_t197*_t37*_t40*_t510*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t614*_t63*_t74 - 0.2e1*_t1609 - _t197*_t2424 - _t197*_t2529 - _t3049;
  const double _t3263 = _t197*_t376;
  const double _t3264 = 0.2e1*_t1554;
  const double _t3265 = _t1428*_t197;
  const double _t3266 = _t2999*_t3053;
  const double _t3267 = _t1590*_t197;
  const double _t3268 = _t1554*_t369;
  const double _t3269 = _t197*_t3252;
  const double _t3270 = _t157*_t193;
  const double _t3271 = 0.2e1*_t2859;
  const double _t3272 = _t1384*_t192;
  const double _t3273 = _t2483*_t2869;
  const double _t3274 = 0.3e1*_t606;
  const double _t3275 = _t1272*_t2741;
  const double _t3276 = _t1168*_t1384;
  const double _t3277 = 0.2e1*_t531;
  const double _t3278 = _t1392*_t1745;
  const double _t3279 = 0.2e1*_t1568;
  const double _t3281 = (0.7e1 / 0.384e3)*_t1193;
  const double _t3283 = _t2227*_t783;
  const double _t3284 = _t1309*_t301;
  const double _t3285 = _t1310*_t270;
  const double _t3286 = (0.119e3 / 0.1152e4)*_t3086;
  const double _t3287 = _t1200*_t794;
  const double _t3288 = _t1005*_t270;
  const double _t3289 = _t163*_t783;
  const double _t3290 = _t1195*_t839;
  const double _t3291 = _t2760*_t315;
  const double _t3292 = _t1333*_t509;
  const double _t3293 = _t247*_t2954;
  const double _t3296 = _t1341*_t490;
  const double _t3297 = _t1343*_t509;
  const double _t3298 = _t2620*_t2963;
  const double _t3299 = _t1195*_t2902;
  const double _t3300 = _t1085*_t1574 - _t1196*_t181*_t2944 - _t1293 + _t1300 + _t1301 - _t1302 + _t1304 + _t1307*_t774 - _t1313*_t2949 - _t1327*_t2949 + _t1335*_t2955 + _t1335*_t3293 - _t1340*_t3295 - _t1347*_t595 + _t1349*_t3295 + _t1351*_t2961 + _t1353*_t2961 + _t1357*_t3294 - _t1402*_t2786 + _t1501*_t3285 - _t1501*_t3288 - _t181*_t3281 + _t181*_t3283 - _t181*_t3287 - _t181*_t3290 + _t181*_t3291 + _t181*_t3292 + _t181*_t3298 + _t2762*_t542 + _t2784*_t542 - _t2789*_t3109 - _t2934*_t3282 + (0.119e3 / 0.1152e4)*_t2939*_t3084 - _t2939*_t3286 - _t2947*_t3289 + _t2955*_t490 - _t2957*_t3297 - _t2957*_t3299 + _t2973 + _t3280*_t503 + _t3284*_t542 + _t3293*_t490 - _t3295*_t3296 - _t489*_t595;
  const double _t3301 = 0.3e1*_t3227;
  const double _t3302 = 0.3e1*_t1578;
  const double _t3303 = _t183*_t376;
  const double _t3304 = _t1516*_t739;
  const double _t3305 = _t1287*_t376;
  const double _t3306 = _t1516*_t2833;
  const double _t3307 = _t1253*_t726;
  const double _t3308 = _t169*_t1893;
  const double _t3309 = _t1527*_t1585;
  const double _t3310 = _t1521*_t526;
  const double _t3311 = _t1287*_t2995;
  const double _t3312 = 0.9e1*_t604;
  const double _t3313 = _t1589*_t3243;
  const double _t3314 = _t2447*_t375;
  const double _t3315 = (0.1e1 / 0.2e1)*_t519;
  const double _t3316 = _t174*_t3250;
  const double _t3317 = _t1251*_t3254;
  const double _t3318 = _t1*(_t1261*_t3278 + _t1270*_t606 + _t1371*_t648 + _t1379*_t1593 + _t1380*_t1593 + _t1381*_t606 + _t1383*_t3274 + _t1392*_t3273 + _t144*(0.3e1*_t1248*_t597 + _t1250*_t1583 - _t1286*_t597 + _t1287*_t3306 + _t1288*_t1577 - _t1289*_t1583 + _t1291*_t1583 + _t1292*_t3230 - _t1359*_t653 - _t1370*_t1587 + _t1370*_t1635 - _t1427*_t3316 + _t1438*_t3315 + _t1516*_t2877 - _t1577*_t719 + _t1611*_t3303 + _t1611*_t3304 + _t175*(0.6e1*_hc1[0]*_t1313*_t183*_t37*_t40*_t803*_t804 + _hc1[0]*_t1313*_t183*_t37*_t40*_t97*_t98 + _hc1[0]*_t1327*_t183*_t37*_t40*_t97*_t98 + _hc1[0]*_t1347*_t160*_t183*_t37*_t40*_t97*_t98 + 0.3e1*_hc1[0]*_t1577*_t160*_t37*_t40*_t97*_t98 + _hc1[0]*_t160*_t183*_t37*_t40*_t489*_t97*_t98 + 0.3e1*_hc1[0]*_t3123*_t37*_t40*_t510*_t97*_t98 + 0.3e1*_hc1[0]*_t37*_t40*_t489*_t597*_t97*_t98 + (0.1e1 / 0.2e1)*_hc1[5]*_t1577*_t2*_t37*_t44*_t63*_t74 + _hc1[5]*_t183*_t2*_t310*_t311*_t37*_t510*_t63*_t74 - _t1085*_t1579 - _t1351*_t2979 - _t1353*_t2979 - _t136*_t3300 - _t1368*_t597 + 0.3e1*_t160*_t183*_t268*_t37*_t40*_t97*_t98 - _t183*_t2814 - _t183*_t2828 - _t183*_t510*_t910 - _t2813*_t3123 - _t2977 - 0.3e1*_t3122) - _t183*_t2847 + _t183*_t2874 + _t183*_t2875 - _t183*_t3313 + _t183*_t3317 - _t184*_t2842 - _t184*_t3311 - _t2446*_t3248 + _t2840*_t602 - _t2848*_t2991*_t2999 + _t2878*_t602 - _t2991*_t3146 - _t2991*_t3309 - _t2991*_t3310 + _t3013*_t3245 + _t3015 + 0.3e1*_t3121 + 0.3e1*_t3127 + 0.3e1*_t3128 + _t3132*_t3307 - _t3245*_t3312 + _t3253 + _t3300*_t57 + _t3301*_t602 + _t3302*_t597 + _t3305*_t602 - _t3308*_t602 - _t3314*_t602) + _t1497*_t2913 + _t1497*_t3276 + _t1497*_t3279 + _t1563*_t2862 + _t1564*_t3065 + _t193*_t2851 + _t193*_t3271 + _t2731*_t3272 + _t2732*_t3270 + _t2858*_t3270 + _t2863*_t3274 + _t2918*_t3272 + _t2923*_t3275 + _t3205*_t606 + _t3206*_t3277 + _t3208*_t593) + _t1387*_t606 + 0.3e1*_t1561 + 0.3e1*_t1562 + _t1563*_t2870 + 0.3e1*_t1565 + 0.3e1*_t1566 + 0.3e1*_t1567 + 0.3e1*_t1569 + 0.3e1*_t1594;
  const double _t3319 = _t157*_t201;
  const double _t3320 = _t200*_t2731;
  const double _t3321 = 0.3e1*_t621;
  const double _t3322 = _t247*_t3028;
  const double _t3325 = _t1085*_t1605 - 0.7e1 / 0.24e2*_t1183 - 0.7e1 / 0.24e2*_t1191 - _t1196*_t3030 + (0.1e1 / 0.24e2)*_t1299 + _t1303*_t3022 + (0.1e1 / 0.24e2)*_t1308 - _t1313*_t3026 - _t1327*_t3026 + _t1335*_t3029 + _t1335*_t3322 - _t1340*_t3324 - _t1347*_t612 + _t1349*_t3324 + _t1351*_t3033 + _t1353*_t3033 + _t1357*_t3323 - _t1463*_t2786 + _t1544*_t3285 - _t1544*_t3288 - _t196*_t3281 + _t196*_t3283 - _t196*_t3287 - _t196*_t3290 + _t196*_t3291 + _t196*_t3292 + _t196*_t3298 + _t2762*_t574 + _t2784*_t574 - _t2790*_t3027 - _t3023*_t3282 - _t3024*_t3286 - _t3025*_t3289 + _t3029*_t490 - _t3032*_t3297 - _t3032*_t3299 + _t3039 + (0.119e3 / 0.1152e4)*_t3168 + _t3280*_t767 + _t3284*_t574 - _t3296*_t3324 + _t3322*_t490 - _t489*_t612 + (0.35e2 / 0.36e2)*_t972;
  const double _t3326 = _t1554*_t739;
  const double _t3327 = _t1554*_t2833;
  const double _t3328 = 0.4e1*_t648;
  const double _t3329 = _t193*_t2198;
  const double _t3330 = _t1172*_t2206;
  const double _t3331 = 0.4e1*_t130*_t185*_t186*_t187*_t44*_t630 - _t1637*_t645 - _t661;
  const double _t3332 = _t2203*_t358;
  const double _t3333 = _t1392*_t3332;
  const double _t3334 = 0.2e1*_t3068;
  const double _t3335 = _t356*_t568;
  const double _t3336 = 0.2e1*_t3335;
  const double _t3337 = _t352*_t950;
  const double _t3338 = _t255*_t301;
  const double _t3339 = _t101*_t315;
  const double _t3340 = (0.1e1 / 0.384e3)*_t1411 + _t271*_t990 + (0.119e3 / 0.1728e4)*_t276;
  const double _t3341 = _t2104 - 0.1e1 / 0.1152e4*_t298 + (0.7e1 / 0.288e3)*_t410 - 0.7e1 / 0.288e3*_t436;
  const double _t3342 = _t2091 - _t2112 - _t242*_t3339 + _t300*_t3338 + _t319*_t841 - _t3339*_t846 + _t3340 + _t3341;
  const double _t3343 = _t1445*_t97;
  const double _t3344 = -_t3343*_t627;
  const double _t3346 = _t1628*_t310;
  const double _t3347 = _t1631*_t3346;
  const double _t3348 = -_t3345*_t3347;
  const double _t3349 = (0.1e1 / 0.384e3)*_t43 + 0.1e1 / 0.384e3;
  const double _t3350 = _t1683*_t305;
  const double _t3351 = _t656*_t657;
  const double _t3352 = _t311*_t804;
  const double _t3353 = _t304*_t3352;
  const double _t3354 = _t241*_t98;
  const double _t3355 = _t1638*_t338;
  const double _t3356 = _t183*_t720;
  const double _t3357 = 0.2e1*_t1425;
  const double _t3358 = _t553*_t739;
  const double _t3359 = 0.8e1*_t183;
  const double _t3360 = _t1428*_t553;
  const double _t3361 = _t1643*_t555;
  const double _t3362 = _t1645*_t52;
  const double _t3363 = _t3362*_t338;
  const double _t3364 = 0.12e2*_t630;
  const double _t3365 = _t1523*_t1644;
  const double _t3366 = _t128*_t3365;
  const double _t3367 = _t184*_t553;
  const double _t3368 = _t190*_t2991;
  const double _t3369 = _t553*_t725;
  const double _t3370 = _t3369*_t346;
  const double _t3371 = _t1425*_t1523;
  const double _t3372 = _t1644*_t1887;
  const double _t3373 = _t3372*_t347;
  const double _t3374 = _t130*_t324;
  const double _t3375 = _t3374*_t637;
  const double _t3376 = _t1654*_t338;
  const double _t3377 = _t1661*_t342;
  const double _t3378 = _t1658*_t3377;
  const double _t3379 = _t3378*_t564;
  const double _t3380 = _t128*_t3379;
  const double _t3381 = (0.2e1 / 0.3e1)*_t630;
  const double _t3382 = _t1650*_t668;
  const double _t3383 = _t128*_t138;
  const double _t3384 = _t338*_t52;
  const double _t3385 = _t1650*_t659;
  const double _t3386 = _t1879*_t44;
  const double _t3387 = (0.2e1 / 0.3e1)*_t1438;
  const double _t3388 = (0.4e1 / 0.3e1)*_t3011;
  const double _t3389 = _t1659*_t1661;
  const double _t3390 = _t3389*_t725;
  const double _t3391 = _t139*_t3390;
  const double _t3392 = _t1800*_t807;
  const double _t3393 = _t347*_t725;
  const double _t3394 = (0.4e1 / 0.3e1)*_t3007;
  const double _t3395 = _t183*_t553;
  const double _t3396 = _t1628*_t1649;
  const double _t3397 = _t1661*_t1664;
  const double _t3398 = _t1647*_t3397;
  const double _t3400 = _t1664*_t3377;
  const double _t3401 = _t139*_t3400;
  const double _t3402 = -_t3345*_t3396 + _t3345*_t3398 + _t3399*_t3401;
  const double _t3403 = _t130*_t2995;
  const double _t3404 = _t1657*_t268*_t643;
  const double _t3405 = _t2994*_t56;
  const double _t3406 = _t268*_t633;
  const double _t3407 = -_t1661*_t3406*_t640 - _t3403*_t631 + _t3404*_t631 + _t3405*_t627;
  const double _t3408 = _t1*(0.4e1*_t1390*_t568 + _t1392*_t2191*_t3063 + _t1394*_t1667 + _t1396*_t3334 + _t1396*_t3336 + _t1398*_t1618 + _t144*(_t1129*_t1634 - _t1141*_t1626 - _t1142*_t1634 - _t1414*_t654 + _t1421*_t1636 - _t1421*_t1753 - _t1434*_t3361 + _t1626*_t341 + _t1634*_t740 - _t1637*_t3355 - _t1639*_t3359*_t546 + _t1643*_t3363 + _t175*(-_t136*_t3342 + _t1422*_t1626 + _t1626*_t2723 + _t1632*_t3354 + _t3344 + _t3348 + _t3349*_t3350 - _t3351*_t3353) + _t1752*_t324 + _t1899*_t553*_t557 + _t3124*_t3129 + _t3342*_t57 + _t3356*_t3357 + _t3357*_t3358 - _t3359*_t3360 + _t3364*_t3366 + _t3364*_t3373 - _t3367*_t735 - _t3368*_t3370 - _t3368*_t3371 - _t3375*_t639 + _t3376*_t628 - _t3380*_t3381 - _t3382*_t3383 - _t3384*_t3385 + _t3386*_t628 + _t3387*_t546 + _t3388*_t630 - _t3391*_t631 - _t3392*_t3393 + _t3394*_t3395 + _t3402 + _t3407 + _t738*(-0.2e1*_t1633 + _t1685)) + _t1449*_t1623 + _t1618*_t2738 + _t1621*_t3330 + _t1621*_t3337 - _t1667*_t540 + _t1667*_t940 + _t1820*_t2208 + _t192*_t3329 + _t2923*_t3333 + _t3331*_t951 + _t646*_t945 + _t646*_t955) + 0.2e1*_t1615 + 0.2e1*_t1617 + 0.2e1*_t1619 + 0.2e1*_t1622 + 0.2e1*_t1668 + _t3328*_t568;
  const double _t3409 = _t1457*_t3337;
  const double _t3410 = _t1457*_t192;
  const double _t3411 = _t656*_t996;
  const double _t3412 = _t101*_t2090;
  const double _t3413 = _hc1[0]*_t668;
  const double _t3414 = (0.1e1 / 0.192e3)*_t1411 + (0.7e1 / 0.864e3)*_t272 + (0.119e3 / 0.864e3)*_t276;
  const double _t3415 = -0.1e1 / 0.576e3*_t298 + (0.1e1 / 0.576e3)*_t404 + (0.7e1 / 0.144e3)*_t410 - 0.7e1 / 0.144e3*_t436;
  const double _t3416 = _t2035*_t2121 - _t2054*_t667 - _t242*_t3412 + _t300*_t3411 + _t314*_t3413 - _t3412*_t846 + _t3414 + _t3415;
  const double _t3417 = _t3343*_t626;
  const double _t3418 = -_t3417*_t656;
  const double _t3419 = -_t3347*_t3399;
  const double _t3420 = (0.1e1 / 0.192e3)*_t43 + 0.1e1 / 0.192e3;
  const double _t3421 = _t657*_t667;
  const double _t3422 = _t1683*_t3354;
  const double _t3423 = 0.2e1*_t3129;
  const double _t3424 = _t197*_t720;
  const double _t3425 = _t584*_t739;
  const double _t3426 = _t1639*_t197;
  const double _t3427 = _t1639*_t183;
  const double _t3428 = _t644*_t655;
  const double _t3429 = _t198*_t553;
  const double _t3430 = _t184*_t334;
  const double _t3431 = _t1693*_t555;
  const double _t3432 = _t1478*_t1523;
  const double _t3433 = 0.12e2*_t1691;
  const double _t3434 = _t1650*_t3383;
  const double _t3435 = (0.2e1 / 0.3e1)*_t1691;
  const double _t3436 = _t1799*_t1800;
  const double _t3438 = -_t3396*_t3399 + _t3398*_t3399 + _t3401*_t3437;
  const double _t3439 = _t3405*_t626;
  const double _t3440 = _t1662*_t3406;
  const double _t3441 = -_t184*_t2995*_t586 + _t3404*_t655 + _t3439*_t656 - _t3440*_t659;
  const double _t3442 = _t356*_t589;
  const double _t3443 = _t1457*_t568;
  const double _t3444 = _t1392*_t589;
  const double _t3445 = 0.4e1*_t130*_t183*_t185*_t186*_t187*_t197*_t44 - _t1688*_t645 - _t669;
  const double _t3446 = _t1390*_t3162 + _t1394*_t1699 + _t1396*_t1672 + _t1396*_t3442 + _t1398*_t1704 + _t144*(_t1129*_t1686 - _t1141*_t1677 - _t1142*_t1686 - _t1414*_t1687 + _t1421*_t1678 - _t1421*_t3054 + _t1425*_t3424 + _t1425*_t3425 - 0.4e1*_t1428*_t1689 - _t1434*_t3431 - _t1469*_t653 - _t1475*_t1587 + _t1475*_t1635 + _t1478*_t3356 + _t1478*_t3358 - _t1479*_t3360 - _t1480*_t3370 - _t1480*_t3371 - _t1525*_t3432 + _t1640*_t3189 + _t1677*_t341 + _t1686*_t740 - _t1688*_t3355 + _t1689*_t1899 - _t1689*_t3144 + _t1689*_t3154 + _t1691*_t3388 + _t1693*_t3363 + _t1696*_t578 - _t1729*_t3434 + _t175*(-_t136*_t3416 + _t1422*_t1677 + _t1677*_t2723 + _t3350*_t3420 - _t3353*_t3421 + _t3418 + _t3419 + _t3422*_t656) - _t1823*_t3374 + _t3050*_t553 - _t3124*_t3426 - _t3185*_t3427 + _t3192*_t546 + _t3193*_t553 + _t324*_t3428 - _t334*_t3429 + _t3351*_t3376 + _t3351*_t3386 + _t3366*_t3433 + _t3373*_t3433 - _t3380*_t3435 - _t3382*_t3384 - _t3391*_t655 - _t3393*_t3436 + _t3416*_t57 + _t3423*_t578 - _t3430*_t584 + _t3438 + _t3441 + _t738*(-0.2e1*_t1679 + _t1721)) + _t1449*_t651 + _t1455*_t3063 + _t1460*_t3068 + _t1460*_t3335 + _t1484*_t648 - _t1699*_t540 + _t1699*_t940 + _t1704*_t2738 + _t2191*_t3443 + _t2191*_t3444 + _t3445*_t951 + _t662*_t945 + _t662*_t955;
  const double _t3447 = 0.2e1*_t1700 + 0.2e1*_t1701 + 0.2e1*_t1702 + 0.2e1*_t1703 + 0.2e1*_t1705;
  const double _t3448 = 0.4e1*_t651;
  const double _t3449 = _t201*_t2198;
  const double _t3450 = _t1457*_t200;
  const double _t3451 = 0.4e1*_t130*_t185*_t186*_t187*_t44*_t665 + (0.1e1 / 0.48e2)*_t130*_t31*_t32*_t33*_t52*_t632*_t633*_t634*_t97 - _t1724*_t645 - _t1728*_t658;
  const double _t3452 = _t1457*_t3332;
  const double _t3453 = 0.2e1*_t1672;
  const double _t3454 = 0.2e1*_t3442;
  const double _t3455 = _t667*_t996;
  const double _t3456 = _t101*_t3413;
  const double _t3457 = _hc1[0]*_t1728;
  const double _t3458 = _t2035*_t667;
  const double _t3459 = (0.1e1 / 0.96e2)*_t1411 + (0.7e1 / 0.432e3)*_t272 + (0.119e3 / 0.432e3)*_t276;
  const double _t3460 = -_t1728*_t2054 - _t242*_t3456 - 0.1e1 / 0.288e3*_t298 + _t300*_t3455 + _t319*_t3458 - _t3456*_t846 + _t3457*_t795 + _t3459 + (0.1e1 / 0.288e3)*_t404 + (0.7e1 / 0.72e2)*_t410 - 0.7e1 / 0.72e2*_t436;
  const double _t3461 = -_t3417*_t667;
  const double _t3462 = (0.1e1 / 0.96e2)*_t43 + 0.1e1 / 0.96e2;
  const double _t3463 = _t3352*_t657;
  const double _t3464 = (0.1e1 / 0.288e3)*_t1681;
  const double _t3465 = 0.2e1*_t1687;
  const double _t3466 = 0.2e1*_t1478;
  const double _t3467 = _t644*_t666;
  const double _t3468 = _t1727*_t555;
  const double _t3469 = 0.12e2*_t665;
  const double _t3470 = _t198*_t584;
  const double _t3471 = _t190*_t3053;
  const double _t3472 = _t3471*_t584*_t725;
  const double _t3473 = (0.2e1 / 0.3e1)*_t665;
  const double _t3476 = _t1650*_t1729;
  const double _t3477 = (0.2e1 / 0.3e1)*_t1481;
  const double _t3478 = _t1800*_t2890;
  const double _t3480 = _t197*_t3394;
  const double _t3481 = -_t3403*_t666 + _t3404*_t666 + _t3439*_t667 - _t3440*_t668;
  const double _t3482 = _t192*_t201;
  const double _t3483 = _t177*_t2206;
  const double _t3484 = _t2203*_t2864;
  const double _t3485 = _t1392*_t3484;
  const double _t3486 = 0.2e1*_t606;
  const double _t3487 = -_t1759;
  const double _t3488 = _t463*_t950;
  const double _t3489 = -_t1212 + _t1407 + _t1575 - _t162*_t258 + _t249 - _t2677 + _t2689 - _t296 - _t299 + _t3338*_t439 - _t3339*_t401 + _t3340 + _t441*_t841 + _t491 - _t506 - _t508;
  const double _t3490 = _t1748*_t3346;
  const double _t3491 = _t421*_t98;
  const double _t3492 = _t3352*_t421;
  const double _t3493 = _t400*_t98;
  const double _t3494 = -0.2e1*_t1749 + _t1769;
  const double _t3495 = _t1638*_t461;
  const double _t3496 = 0.2e1*_t3303;
  const double _t3497 = _t1521*_t553;
  const double _t3498 = _t1751*_t183;
  const double _t3499 = _t3362*_t461;
  const double _t3500 = _t1589*_t1644;
  const double _t3501 = 0.6e1*_t128;
  const double _t3502 = _t3501*_t630;
  const double _t3503 = _t2823*_t3365;
  const double _t3504 = _t3369*_t375;
  const double _t3505 = _t1516*_t1523;
  const double _t3506 = _t1144*_t3372;
  const double _t3507 = _t130*_t443;
  const double _t3508 = _t3507*_t637;
  const double _t3509 = _t1654*_t461;
  const double _t3510 = _t169*_t3379;
  const double _t3511 = _t461*_t52;
  const double _t3512 = _t138*_t169;
  const double _t3513 = _t1628*_t1757;
  const double _t3514 = _t2445*_t44;
  const double _t3515 = _t1755*_t3397;
  const double _t3516 = _t630*_t725;
  const double _t3517 = _t3389*_t3516;
  const double _t3518 = _t1144*_t725;
  const double _t3519 = _t3400*_t369;
  const double _t3520 = _t183*_t602;
  const double _t3521 = _t1*(_t1162*_t646 + _t1171*_t646 + _t1275*_t1618 + _t1390*_t3486 + _t144*(_t1128*_t1750 - _t1140*_t1634 - _t1140*_t1750 + _t1249*_t1634 + _t1290*_t1634 - _t139*_t3517 - _t1427*_t1428*_t602 - _t1427*_t3497 - _t1506*_t654 + _t1515*_t1636 - _t1515*_t1753 - _t1524*_t3361 + _t1626*_t372 - _t1626*_t560 - _t1627*_t3396 + _t1627*_t3398 - _t1627*_t3513 + _t1627*_t3515 - _t1637*_t3495 + _t1640*_t3228 + _t1643*_t3499 - _t1653*_t3380 - _t1653*_t3510 + _t1696*_t546 + _t1696*_t597 + _t1747*_t340 - _t1747*_t560 + _t175*(-_t136*_t3489 + _t1626*_t456 + _t1626*_t549 - _t1627*_t3347 - _t1627*_t3490 + _t1632*_t3491 + _t1632*_t3493 + _t1747*_t458 + _t1747*_t549 + _t3344 - _t3351*_t3492) + _t1752*_t443 - _t2506*_t3385 + _t3011*_t3381 - _t3124*_t3498 + _t3154*_t3395 + _t3154*_t3520 - _t3225*_t3427 + _t3232*_t3356 + _t3232*_t3358 + _t3254*_t3381 - _t334*_t3367 + _t3345*_t3401 + _t3345*_t3519 + _t3364*_t3506 - _t3368*_t3504 - _t3368*_t3505 - _t3385*_t3511 - _t3385*_t3512 - _t3392*_t3518 + _t3407 + _t3423*_t597 - _t3430*_t602 + _t3489*_t57 + _t3494*_t738 + _t3496*_t553 + _t3500*_t3502 + _t3503*_t630 - _t3508*_t639 + _t3509*_t628 + _t3514*_t628 - _t3517*_t369) + _t1490*_t1618 + _t1492*_t3331 + _t1497*_t3334 + _t1497*_t3336 + _t1499*_t1618 + _t1529*_t1623 + _t1563*_t3063 + _t1621*_t2866 + _t1621*_t3483 + _t1621*_t3488 + _t1667*_t470 + _t1667*_t536 + _t1759*_t365 + _t1820*_t2739 + _t1820*_t2745 + _t2923*_t3485 + _t3063*_t3206 + _t3487*_t540) + _t1669 + _t1761;
  const double _t3522 = _t1457*_t3488;
  const double _t3523 = _t2653 + (0.7e1 / 0.288e3)*_t412 - 0.7e1 / 0.288e3*_t435 - 0.1e1 / 0.1152e4*_t438;
  const double _t3524 = _t1055*_t3413 - _t160*_t1675 + _t2366*_t656 - _t2626*_t857 - _t2673 + _t3341 + _t3411*_t439 - _t3412*_t401 + _t3414 + _t3523;
  const double _t3525 = -_t3345*_t3490;
  const double _t3526 = _t1683*_t3491;
  const double _t3527 = _t1683*_t3493;
  const double _t3528 = -0.2e1*_t1767 + _t1788;
  const double _t3529 = _t1751*_t197;
  const double _t3530 = _t198*_t602;
  const double _t3531 = _t184*_t79;
  const double _t3532 = _t1523*_t1554;
  const double _t3533 = _t1691*_t3379;
  const double _t3534 = (0.1e1 / 0.3e1)*_t3007;
  const double _t3535 = _t197*_t3534;
  const double _t3536 = _t183*_t619;
  const double _t3537 = _t3390*_t369;
  const double _t3538 = -_t3345*_t3513 + _t3345*_t3515 + _t3399*_t3519;
  const double _t3539 = -_t1773;
  const double _t3540 = _t1162*_t662 + _t1171*_t662 + _t1269*_t3443 + _t1269*_t3444 + _t1275*_t1704 + _t1390*_t621 + _t144*(_t1128*_t1770 - _t1140*_t1686 - _t1140*_t1770 + _t1249*_t1686 + _t1290*_t1686 - _t1436*_t3533 - _t1479*_t1518*_t1638 - _t1480*_t3504 - _t1480*_t3505 - _t1506*_t1687 + _t1515*_t1678 - _t1515*_t3054 + _t1516*_t3424 + _t1516*_t3425 + _t1518*_t3053*_t3362 - _t1521*_t1690 - _t1524*_t3431 - _t1525*_t3532 + _t1526*_t578 + _t1526*_t614 - _t1546*_t653 - _t1553*_t1587 + _t1553*_t1635 + _t1554*_t3356 + _t1554*_t3358 + _t1557*_t546 + _t1557*_t597 - _t1591*_t3533 - _t1640*_t3529 + _t1677*_t372 - _t1677*_t560 - _t1689*_t3143*_t375 + _t1689*_t3534 + _t1689*_t376 + _t1691*_t3150 + _t1691*_t3255 - _t1691*_t3391 + _t1691*_t3500*_t3501 + _t1691*_t3503 - _t1691*_t3537 + _t1692*_t3130 - _t1725*_t3498 + _t175*(-_t136*_t3524 + _t1677*_t456 + _t1677*_t549 + _t1766*_t458 + _t1766*_t549 + _t3348 + _t3418 - _t3421*_t3492 + _t3525 + _t3526*_t656 + _t3527*_t656) + _t1766*_t340 - _t1766*_t560 - _t1771*_t3265 - _t1790*_t3427 - _t1823*_t3507 - _t2506*_t3382 + _t3129*_t614 + _t3189*_t597 + _t3228*_t578 - _t3234*_t3426 - _t3240*_t619 + _t3261*_t546 + _t3263*_t553 + _t3351*_t3509 + _t3351*_t3514 - _t3382*_t3511 - _t3382*_t3512 + _t3402 - _t3429*_t79 + _t3433*_t3506 - _t3436*_t3518 + _t3441 - _t3497*_t586 + _t3524*_t57 + _t3528*_t738 - _t3530*_t79 - _t3531*_t584 - _t3531*_t619 + _t3534*_t3536 + _t3535*_t553 + _t3535*_t602 + _t3538) + _t1455*_t606 + _t1490*_t1704 + _t1492*_t3445 + _t1497*_t1672 + _t1497*_t3442 + _t1499*_t1704 + _t1529*_t651 + _t1540*_t3068 + _t1540*_t3335 + _t1559*_t648 + _t1563*_t589 + _t1599*_t568 + _t1699*_t470 + _t1699*_t536 + _t1773*_t365 + _t3539*_t540;
  const double _t3541 = _t1457*_t3484;
  const double _t3542 = 0.2e1*_t621;
  const double _t3543 = -_t1792;
  const double _t3545 = (0.1e1 / 0.576e3)*_t407 + (0.7e1 / 0.144e3)*_t412 - 0.7e1 / 0.144e3*_t435 - 0.1e1 / 0.576e3*_t438;
  const double _t3546 = _t1056*_t3457 - _t160*_t1716 - _t2353*_t667 + _t3415 + _t3455*_t439 - _t3456*_t401 + _t3458*_t441 + _t3459 - _t3544*_t857 + _t3545;
  const double _t3547 = -_t3399*_t3490;
  const double _t3548 = _t1728*_t3463;
  const double _t3549 = 0.2e1*_t3261;
  const double _t3550 = _t1728*_t1768 - 0.2e1*_t1787 + _t3464;
  const double _t3551 = 0.2e1*_t3263;
  const double _t3552 = _t1479*_t1521;
  const double _t3553 = _t3501*_t665;
  const double _t3554 = _t198*_t619;
  const double _t3555 = _t665*_t725;
  const double _t3556 = _t3389*_t3555;
  const double _t3557 = -_t3399*_t3513 + _t3399*_t3515 + _t3437*_t3519;
  const double _t3558 = _t2486*_t3270;
  const double _t3559 = _t1168*_t1274;
  const double _t3560 = _t1274*_t2483;
  const double _t3561 = _t1272*_t2203;
  const double _t3562 = _t1392*_t3561;
  const double _t3563 = 0.2e1*_t3278;
  const double _t3564 = _t356*_t606;
  const double _t3565 = 0.2e1*_t3564;
  const double _t3566 = _t531*_t950;
  const double _t3567 = -_t1335*_t3339 + _t2899 - _t2903 + _t3338*_t509 - _t3339*_t490 + _t3340 + _t3523 + _t495*_t516;
  const double _t3568 = _t1683*_t511;
  const double _t3569 = _t3352*_t510;
  const double _t3570 = _t489*_t98;
  const double _t3571 = _t1638*_t526;
  const double _t3572 = _t3362*_t526;
  const double _t3573 = _t169*_t3500;
  const double _t3574 = _t375*_t602*_t725;
  const double _t3575 = _t1516*_t1589;
  const double _t3576 = _t1253*_t3372;
  const double _t3577 = _t130*_t519;
  const double _t3578 = _t3577*_t637;
  const double _t3579 = _t1654*_t526;
  const double _t3580 = _t169*_t174;
  const double _t3581 = _t52*_t526;
  const double _t3582 = _t2846*_t44;
  const double _t3583 = (0.4e1 / 0.3e1)*_t3254;
  const double _t3584 = _t1253*_t725;
  const double _t3585 = _t1*(_t1258*_t646 + _t1383*_t646 + _t144*(-_t1141*_t1747 - _t1142*_t1750 + _t1249*_t1750 + _t1292*_t3494 - _t1521*_t3359*_t602 - _t1577*_t654 + _t1583*_t1636 - _t1583*_t1753 + _t1584*_t1750 - _t1590*_t3361 - _t1637*_t3571 + _t1643*_t3572 + _t1747*_t528 + _t175*(-_t136*_t3567 + _t1422*_t1747 + _t1632*_t3570 + _t1747*_t2724 + _t3344 + _t3349*_t3568 - _t3351*_t3569 + _t3525) - _t1751*_t3359*_t597 + _t1752*_t519 + _t1771*_t3304 - _t184*_t602*_t735 + _t3225*_t3228 + _t3306*_t557 + _t3364*_t3573 + _t3364*_t3576 - _t3368*_t3574 - _t3368*_t3575 - _t3381*_t3510 - _t3382*_t3580 - _t3385*_t3581 + _t3387*_t597 - _t3392*_t3584 + _t3394*_t3520 + _t3407 + _t3496*_t602 - _t3537*_t631 + _t3538 + _t3567*_t57 - _t3578*_t639 + _t3579*_t628 + _t3582*_t628 + _t3583*_t630) + _t1497*_t3563 + _t1497*_t3565 + 0.4e1*_t1563*_t606 + _t1564*_t3331 + _t1568*_t1618 + _t1593*_t1623 + _t1618*_t3559 + _t1621*_t3560 + _t1621*_t3566 + _t1759*_t470 + _t1759*_t537 + _t1820*_t2731 + _t192*_t3558 + _t2923*_t3562 + _t3206*_t3486 + _t3487*_t593) + 0.2e1*_t1741 + 0.2e1*_t1743 + 0.2e1*_t1744 + 0.2e1*_t1746 + 0.2e1*_t1760 + _t3328*_t606;
  const double _t3586 = _t1457*_t3566;
  const double _t3587 = -_t1335*_t3412 - _t1343*_t3544 + _t2605*_t2626 + _t3411*_t509 - _t3412*_t490 + _t3413*_t514 + _t3414 + _t3545;
  const double _t3588 = _t1683*_t3570;
  const double _t3589 = _t1521*_t619;
  const double _t3590 = _t375*_t619*_t725;
  const double _t3591 = _t1554*_t1589;
  const double _t3592 = _t356*_t621;
  const double _t3593 = _t1457*_t606;
  const double _t3594 = _t1258*_t662 + _t1269*_t3593 + _t1383*_t662 + _t144*(-_t1141*_t1766 - _t1142*_t1770 + _t1249*_t1770 + _t1292*_t3528 - _t1427*_t3589 - _t1480*_t3574 - _t1480*_t3575 - _t1525*_t3590 - _t1525*_t3591 - _t1577*_t1687 + _t1583*_t1678 - _t1583*_t3054 + _t1584*_t1770 - _t1587*_t1610 - _t1590*_t3431 - _t1606*_t653 + _t1610*_t1635 - _t1688*_t3571 + _t1691*_t3583 + _t1693*_t3572 + _t1696*_t614 + _t175*(-_t136*_t3587 + _t1422*_t1766 + _t1766*_t2724 + _t3418 + _t3420*_t3568 - _t3421*_t3569 + _t3547 + _t3588*_t656) + _t1766*_t528 + _t1790*_t3228 - _t1823*_t3577 + _t183*_t3327 + _t197*_t3306 + _t3154*_t3536 + _t3192*_t597 + _t3193*_t602 - _t3225*_t3529 - _t3260*_t3498 + _t3263*_t602 + _t3303*_t619 + _t3304*_t619 + _t3326*_t602 - _t334*_t3530 + _t3351*_t3579 + _t3351*_t3582 - _t3382*_t3581 + _t3428*_t519 - _t3430*_t619 + _t3433*_t3573 + _t3433*_t3576 - _t3435*_t3510 - _t3436*_t3584 + _t3441 - _t3476*_t3580 - _t3537*_t655 + _t3549*_t597 - _t3552*_t602 + _t3557 + _t3587*_t57) + _t1497*_t1763 + _t1497*_t3592 + _t1540*_t3278 + _t1540*_t3564 + _t1563*_t3542 + _t1564*_t3445 + _t1568*_t1704 + _t1593*_t651 + _t1599*_t3486 + _t1612*_t648 + _t1704*_t3559 + _t1773*_t470 + _t1773*_t537 + _t3206*_t621 + _t3539*_t593;
  const double _t3595 = 0.2e1*_t1774 + 0.2e1*_t1775 + 0.2e1*_t1776 + 0.2e1*_t1777 + 0.2e1*_t1778;
  const double _t3596 = _t2486*_t3319;
  const double _t3597 = _t1457*_t3561;
  const double _t3598 = 0.2e1*_t1763;
  const double _t3599 = 0.2e1*_t3592;
  const double _t3600 = _t1195*_t3458 + _t1200*_t3457 - _t1335*_t3456 - _t1728*_t2609 + _t3455*_t509 - _t3456*_t490 + _t3459 + (0.1e1 / 0.288e3)*_t407 + (0.7e1 / 0.72e2)*_t412 - 0.7e1 / 0.72e2*_t435 - 0.1e1 / 0.288e3*_t438;
  const double _t3601 = 0.8e1*_t197;
  const double _t3602 = _t1650*_t3475;
  const double _t3603 = 0.2e1*_t646;
  const double _t3604 = _t193*_t2206;
  const double _t3605 = _t1620*_t192;
  const double _t3606 = _t141*_t2203;
  const double _t3607 = _t1621*_t3606;
  const double _t3608 = 0.3e1*_t1618;
  const double _t3609 = 0.3e1*_t648;
  const double _t3610 = 0.3e1*_t653;
  const double _t3611 = _t128*_t1808;
  const double _t3612 = _t1638*_t553;
  const double _t3613 = _t2991*_t558;
  const double _t3614 = 0.24e2*_t1803*_t1807*_t1887;
  const double _t3615 = _t139*_t3614;
  const double _t3616 = _t130*_t546;
  const double _t3617 = _t138*_t1650;
  const double _t3618 = _t183*_t2890*_t34;
  const double _t3619 = _t52*_t553;
  const double _t3621 = _t1650*_t3620;
  const double _t3623 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[5]*_t1806*_t52*_t641;
  const double _t3624 = _t183*_t3623;
  const double _t3625 = -0.1e1 / 0.384e3*_hc1[5]*_t108*_t111*_t130*_t1663*_t183*_t186*_t32*_t634*_t97 - _hc1[5]*_t1798*_t1805*_t2*_t310*_t3622*_t52*_t63*_t632*_t725 + (0.1e1 / 0.384e3)*_t1680*_t3624 + _t1798*_t3378*_t564;
  const double _t3626 = _t1813 + _t1815 + _t1816 + _t1818;
  const double _t3627 = _t1*(_t1390*_t3603 + _t144*(0.3e1*_hc1[0]*_t130*_t1634*_t183*_t37*_t40 + (0.1e1 / 0.64e2)*_t128*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t342 + (0.1e1 / 0.128e3)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t553*_t625 + 0.18e2*_t138*_t1798*_t632*_t634*_t642*_t725*_t97 + (0.3e1 / 0.64e2)*_t138*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t52*_t725 - _t1626*_t3610 - _t1634*_t3613 - _t1798*_t3615 - _t1802*_t3611 - _t3364*_t3612 - _t3392*_t3616 + 0.6e1*_t342*_t546*_t630*_t632*_t634*_t642*_t97 - _t3617*_t3618 - _t3619*_t3621 - _t3625 + 0.18e2*_t52*_t553*_t630*_t632*_t634*_t642*_t725*_t97) + _t1616*_t1618 + _t1618*_t3334 + _t1621*_t3604 + _t1667*_t3609 + _t1811*_t540 + _t1812*_t365 + _t1817*_t2922 + _t2923*_t3607 + _t3331*_t3605 + _t3335*_t3608) + _t3626;
  const double _t3628 = _t3443*_t950;
  const double _t3629 = _t192*_t3628;
  const double _t3630 = _t1704*_t3068;
  const double _t3631 = _t1390*_t662;
  const double _t3632 = _t1638*_t584;
  const double _t3633 = _t1808*_t197;
  const double _t3634 = 0.8e1*_t1691;
  const double _t3635 = _t197*_t630;
  const double _t3636 = _t130*_t578;
  const double _t3637 = _t637*_t639;
  const double _t3638 = _t197*_t3382;
  const double _t3639 = _t52*_t584;
  const double _t3640 = _t197*_t3623;
  const double _t3641 = -0.1e1 / 0.288e3*_hc1[5]*_t108*_t111*_t130*_t1663*_t183*_t186*_t32*_t634*_t97 + _t3437*_t3624;
  const double _t3642 = -0.1e1 / 0.1152e4*_hc1[5]*_t108*_t111*_t130*_t1663*_t186*_t197*_t32*_t634*_t97 - _hc1[5]*_t1805*_t197*_t2*_t310*_t3622*_t52*_t63*_t630*_t632*_t725 + _t3345*_t3640 + _t3379*_t3635 + _t3641;
  const double _t3643 = _t637*_t668;
  const double _t3644 = _t138*_t3602;
  const double _t3645 = -0.1e1 / 0.48e2*_t128*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t342 - 0.1e1 / 0.96e2*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t553*_t625 - 0.1e1 / 0.16e2*_t138*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t52*_t725 + _t183*_t3644 + _t3476*_t3619 + _t3616*_t3643;
  const double _t3646 = _t144*(_hc1[0]*_t130*_t1634*_t197*_t37*_t40 + 0.2e1*_hc1[0]*_t130*_t1686*_t183*_t37*_t40 + (0.1e1 / 0.192e3)*_t128*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342 + (0.1e1 / 0.384e3)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t584*_t625 + (0.1e1 / 0.64e2)*_t138*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t52*_t725 + 0.18e2*_t138*_t197*_t630*_t632*_t634*_t642*_t725*_t97 - _t138*_t3638 - _t1626*_t1687 - _t1634*_t3054 - _t1637*_t3632 - _t1677*_t654 - _t1686*_t1753 + 0.4e1*_t183*_t197*_t342*_t546*_t632*_t634*_t642*_t97 + 0.12e2*_t183*_t197*_t52*_t553*_t632*_t634*_t642*_t725*_t97 - _t3385*_t3639 + 0.2e1*_t342*_t578*_t630*_t632*_t634*_t642*_t97 - _t3502*_t3633 - _t3612*_t3634 - _t3615*_t3635 - _t3636*_t3637 - _t3642 - _t3645 + 0.6e1*_t52*_t584*_t630*_t632*_t634*_t642*_t725*_t97) + _t1618*_t3442 + _t1623*_t1699 + _t1667*_t651 + _t1704*_t3336 + _t1817*_t589 + _t1825*_t540 + _t1826*_t365;
  const double _t3647 = _t1455*_t646 + _t1616*_t1704 + _t1618*_t1672 + _t3445*_t3605 + _t3630 + _t3631 + _t3646;
  const double _t3648 = _t1827 + _t1829 + _t1830 + _t1831;
  const double _t3649 = _t1822 + _t3648;
  const double _t3650 = _t1821*_t192;
  const double _t3651 = _t1672*_t1704;
  const double _t3652 = _t1455*_t662;
  const double _t3653 = _t3410*_t3606;
  const double _t3654 = _t1808*_t183;
  const double _t3655 = _t183*_t665;
  const double _t3656 = -0.1e1 / 0.288e3*_hc1[5]*_t108*_t111*_t130*_t1663*_t186*_t197*_t32*_t634*_t97 - _hc1[5]*_t1805*_t183*_t2*_t310*_t3622*_t52*_t63*_t632*_t665*_t725 + _t3379*_t3655 + _t3437*_t3640 + _t3641;
  const double _t3657 = _t144*(0.2e1*_hc1[0]*_t130*_t1686*_t197*_t37*_t40 + _hc1[0]*_t130*_t1722*_t183*_t37*_t40 + (0.1e1 / 0.48e2)*_t128*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342 + (0.1e1 / 0.96e2)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t584*_t625 + (0.1e1 / 0.16e2)*_t138*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t52*_t725 + 0.18e2*_t138*_t183*_t632*_t634*_t642*_t665*_t725*_t97 - _t1587*_t1722 - _t1638*_t1689*_t3601 - _t1677*_t3465 - _t1686*_t1726 - _t1718*_t653 - _t1724*_t3612 + 0.4e1*_t183*_t197*_t342*_t578*_t632*_t634*_t642*_t97 + 0.12e2*_t183*_t197*_t52*_t584*_t632*_t634*_t642*_t725*_t97 - _t197*_t3644 + 0.2e1*_t342*_t546*_t632*_t634*_t642*_t665*_t97 - _t3476*_t3639 - _t3553*_t3654 - _t3615*_t3655 - _t3636*_t3643 - _t3645 - _t3656 + 0.6e1*_t52*_t553*_t632*_t634*_t642*_t665*_t725*_t97) + _t1699*_t1715 + _t1704*_t3454 + _t1712*_t3335 + _t1732*_t648 + _t1840*_t540 + _t1841*_t365 + _t200*_t3628;
  const double _t3658 = _t1834 + _t1836 + 0.2e1*_t1837 + _t1842;
  const double _t3659 = _t1844*_t568;
  const double _t3660 = _t1845 + _t3648;
  const double _t3661 = 0.2e1*_t670;
  const double _t3662 = _t201*_t2206;
  const double _t3663 = _t1620*_t200;
  const double _t3664 = _t3450*_t3606;
  const double _t3665 = 0.3e1*_t1712;
  const double _t3666 = 0.3e1*_t651;
  const double _t3667 = 0.3e1*_t1687;
  const double _t3668 = 0.6e1*_t1556;
  const double _t3670 = _t197*_t3669;
  const double _t3672 = _t1650*_t3671;
  const double _t3673 = -0.1e1 / 0.96e2*_hc1[5]*_t108*_t111*_t130*_t1663*_t186*_t197*_t32*_t634*_t97 - _hc1[5]*_t1805*_t1846*_t2*_t310*_t3622*_t52*_t63*_t632*_t725 + (0.1e1 / 0.96e2)*_t1680*_t3640 + _t1846*_t3379;
  const double _t3674 = _t1851 + _t1853 + _t1854 + _t1855;
  const double _t3675 = _t1837 + _t1842 + _t1856 + _t1857 + _t1858;
  const double _t3676 = _t1736*_t2923;
  const double _t3677 = _t1827 + 0.2e1*_t1831 + _t1859 + _t1860;
  const double _t3678 = _t2205*_t3270;
  const double _t3679 = _t1745*_t192;
  const double _t3680 = _t177*_t2203;
  const double _t3681 = _t1621*_t3680;
  const double _t3682 = _t169*_t1808;
  const double _t3683 = _t1638*_t602;
  const double _t3684 = _t3614*_t369;
  const double _t3685 = _t130*_t597;
  const double _t3686 = _t1650*_t174;
  const double _t3687 = _t52*_t602;
  const double _t3688 = _t1*(_t144*(0.3e1*_hc1[0]*_t130*_t1750*_t183*_t37*_t40 + (0.1e1 / 0.128e3)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t602*_t625 + (0.1e1 / 0.64e2)*_t169*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t342 + 0.18e2*_t174*_t1798*_t632*_t634*_t642*_t725*_t97 + (0.3e1 / 0.64e2)*_t174*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t52*_t725 - _t1747*_t3610 - _t1750*_t3613 - _t1798*_t3684 - _t1802*_t3682 - _t3364*_t3683 - _t3392*_t3685 + 0.6e1*_t342*_t597*_t630*_t632*_t634*_t642*_t97 - _t3618*_t3686 - _t3621*_t3687 - _t3625 + 0.18e2*_t52*_t602*_t630*_t632*_t634*_t642*_t725*_t97) + _t1563*_t3603 + _t1618*_t1742 + _t1618*_t3563 + _t1621*_t3678 + _t1759*_t3609 + _t1811*_t593 + _t1812*_t536 + _t1817*_t3274 + _t2923*_t3681 + _t3331*_t3679 + _t3564*_t3608) + _t3626;
  const double _t3689 = _t3593*_t950;
  const double _t3690 = _t192*_t3689;
  const double _t3691 = _t1704*_t3278;
  const double _t3692 = _t1563*_t662;
  const double _t3693 = _t1638*_t619;
  const double _t3694 = _t130*_t614;
  const double _t3695 = _t52*_t619;
  const double _t3696 = _t174*_t3602;
  const double _t3697 = -0.1e1 / 0.96e2*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t602*_t625 - 0.1e1 / 0.48e2*_t169*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t342 - 0.1e1 / 0.16e2*_t174*_t1804*_t1805*_t1810*_t183*_t31*_t310*_t32*_t33*_t52*_t725 + _t183*_t3696 + _t3476*_t3687 + _t3643*_t3685;
  const double _t3698 = _t144*(_hc1[0]*_t130*_t1750*_t197*_t37*_t40 + 0.2e1*_hc1[0]*_t130*_t1770*_t183*_t37*_t40 + (0.1e1 / 0.384e3)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t619*_t625 - _t1637*_t3693 - _t1687*_t1747 + (0.1e1 / 0.192e3)*_t169*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342 + (0.1e1 / 0.64e2)*_t174*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t52*_t725 + 0.18e2*_t174*_t197*_t630*_t632*_t634*_t642*_t725*_t97 - _t174*_t3638 - _t1750*_t3054 - _t1753*_t1770 - _t1766*_t654 + 0.4e1*_t183*_t197*_t342*_t597*_t632*_t634*_t642*_t97 + 0.12e2*_t183*_t197*_t52*_t602*_t632*_t634*_t642*_t725*_t97 - _t2823*_t3633*_t630 - _t3385*_t3695 + 0.2e1*_t342*_t614*_t630*_t632*_t634*_t642*_t97 - _t3634*_t3683 - _t3635*_t3684 - _t3637*_t3694 - _t3642 - _t3697 + 0.6e1*_t52*_t619*_t630*_t632*_t634*_t642*_t725*_t97) + _t1618*_t3592 + _t1623*_t1773 + _t1704*_t3565 + _t1759*_t651 + _t1817*_t621 + _t1825*_t593 + _t1826*_t536;
  const double _t3699 = _t1599*_t646 + _t1618*_t1763 + _t1704*_t1742 + _t3445*_t3679 + _t3691 + _t3692 + _t3698;
  const double _t3700 = _t1704*_t1763;
  const double _t3701 = _t1599*_t662;
  const double _t3702 = _t3410*_t3680;
  const double _t3703 = _t144*(0.2e1*_hc1[0]*_t130*_t1770*_t197*_t37*_t40 + _hc1[0]*_t130*_t1789*_t183*_t37*_t40 + (0.1e1 / 0.96e2)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t619*_t625 - _t1587*_t1789 + (0.1e1 / 0.48e2)*_t169*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342 - _t1724*_t3683 - _t1726*_t1770 + (0.1e1 / 0.16e2)*_t174*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t52*_t725 + 0.18e2*_t174*_t183*_t632*_t634*_t642*_t665*_t725*_t97 - _t1766*_t3465 - _t1786*_t653 + 0.4e1*_t183*_t197*_t342*_t614*_t632*_t634*_t642*_t97 + 0.12e2*_t183*_t197*_t52*_t619*_t632*_t634*_t642*_t725*_t97 - _t197*_t3696 - _t2823*_t3654*_t665 + 0.2e1*_t342*_t597*_t632*_t634*_t642*_t665*_t97 - _t3476*_t3695 - _t3634*_t3693 - _t3643*_t3694 - _t3655*_t3684 - _t3656 - _t3697 + 0.6e1*_t52*_t602*_t632*_t634*_t642*_t665*_t725*_t97) + _t1704*_t3599 + _t1712*_t3564 + _t1715*_t1773 + _t1792*_t648 + _t1840*_t593 + _t1841*_t536 + _t200*_t3689;
  const double _t3704 = _t1844*_t606;
  const double _t3705 = _t2205*_t3319;
  const double _t3706 = _t1745*_t200;
  const double _t3707 = _t3450*_t3680;
  const double _t3708 = 0.24e2*(_t183 * _t183 * _t183 * _t183);
  const double _t3709 = pow(_hc1[0], 0.5e1)*_t52*_t804/pow(_t36, 0.5e1);
  const double _t3710 = pow(M_PI, 0.10e2)*_t1887*_t3709;
  const double _t3713 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t130*_t1807;
  const double _t3714 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t342*_t3709;
  const double _t3715 = _t1807*_t1810*_t342;
  const double _t3717 = _t3716*_t630;
  const double _t3718 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t3709;
  const double _t3719 = _t3718*_t725;
  const double _t3720 = _t3715*_t3717 - _t3717*_t3719;
  const double _t3721 = _t1*_t144;
  const double _t3722 = _t1*_t1814;
  const double _t3723 = _t1*_t3609;
  const double _t3724 = _t1*_t356;
  const double _t3725 = _t3724*_t646;
  const double _t3726 = _t1*_t950;
  const double _t3727 = _t1820*_t3726;
  const double _t3728 = _t1618*_t193;
  const double _t3729 = _t1*_t646;
  const double _t3730 = _t1*_t2203;
  const double _t3731 = _t2923*_t3730;
  const double _t3732 = _t1621*_t193;
  const double _t3733 = 0.2e1*_t1392*_t3726*_t3728 + _t1811*_t3722 + _t1812*_t3723 + 0.3e1*_t1817*_t3729 + _t3331*_t3727 + _t3608*_t3725 + _t3721*(-_t1808*_t3708 + _t3708*_t3710 - _t3712*_t3713 + _t3712*_t3714 + _t3720) + _t3731*_t3732;
  const double _t3734 = _t1*_t3603;
  const double _t3735 = _t3020*_t3730;
  const double _t3736 = _t1*_t1821;
  const double _t3737 = _t193*_t3726;
  const double _t3738 = _t1392*_t3737;
  const double _t3739 = 0.24e2*_t1808;
  const double _t3740 = _t1798*_t197;
  const double _t3741 = 0.24e2*_t3710;
  const double _t3742 = _t3711*_t3713;
  const double _t3743 = _t3711*_t3714;
  const double _t3744 = _t1691*_t3715;
  const double _t3746 = _t1691*_t3719;
  const double _t3747 = _t3721*(_t3720 - _t3739*_t3740 + _t3740*_t3741 - 0.1e1 / 0.12288e5*_t3742 + (0.1e1 / 0.12288e5)*_t3743 + _t3744*_t3745 - _t3745*_t3746);
  const double _t3748 = _t1*_t651;
  const double _t3749 = _t3724*_t662;
  const double _t3750 = _t1*_t1826;
  const double _t3751 = 0.2e1*_t1704;
  const double _t3752 = _t1*_t662;
  const double _t3753 = _t1817*_t3752;
  const double _t3754 = _t1618*_t3749 + _t1623*_t3750 + _t1812*_t3748 + _t1825*_t3722 + _t3725*_t3751 + _t3747 + _t3753;
  const double _t3755 = _t1704*_t3738 + _t3445*_t3727 + _t3728*_t3736 + _t3754;
  const double _t3756 = _t193*_t3736;
  const double _t3757 = 0.2e1*_t3752;
  const double _t3758 = _t1457*_t1820;
  const double _t3759 = _t1*_t648;
  const double _t3760 = _t34*_t3715;
  const double _t3761 = _t630*_t665;
  const double _t3762 = _t3555*_t3718;
  const double _t3763 = _t3721*(_t1799*_t3760*_t665 + _t1847*_t3760*_t630 - _t3516*_t3671*_t3718 - _t3620*_t3762 + _t3669*_t3744 - _t3669*_t3746 - _t3739*_t3761 + _t3741*_t3761 - 0.1e1 / 0.6144e4*_t3742 + (0.1e1 / 0.6144e4)*_t3743) + _t3749*_t3751;
  const double _t3764 = _t1712*_t3725 + _t1715*_t3750 + _t1835*_t3729 + _t1840*_t3722 + _t1841*_t3759 + _t3763;
  const double _t3765 = _t200*_t3737;
  const double _t3766 = 0.2e1*_t1712;
  const double _t3767 = _t193*_t3450;
  const double _t3768 = _t1835*_t3752;
  const double _t3769 = _t1*_t3666;
  const double _t3770 = _t3715*_t665;
  const double _t3771 = _t183*_t1846;
  const double _t3773 = _t3721*(-_t3716*_t3762 + _t3716*_t3770 - _t3739*_t3771 + _t3741*_t3771 - 0.1e1 / 0.3072e4*_t3742 + (0.1e1 / 0.3072e4)*_t3743 + _t3744*_t3772 - _t3746*_t3772);
  const double _t3774 = _t1844*_t3757;
  const double _t3775 = _t1704*_t3736;
  const double _t3776 = _t3676*_t3730;
  const double _t3777 = (_t197 * _t197 * _t197 * _t197);
  const double _t3779 = _t1*_t1852;
  const double _t3780 = _t3724*_t670;
  const double _t3781 = _t201*_t3726;
  const double _t3782 = _t200*_t3781;
  const double _t3783 = _t1*_t670;
  const double _t3784 = _t201*_t3450;
  const double _t3785 = _t1392*_t3781;
  const double _t3786 = _t1*_t1841;

  const double zk = _t62;
  const double dF_dna = _t1*(_t149 + _t72) + _t62;
  const double dF_dnb = _t1*(_t152 + _t180) + _t62;
  const double dF_dgaa = _t195;
  const double dF_dgab = _t1*_t202;
  const double dF_dgbb = _t195;
  const double d2F_dna2 = _t1*(_t220 + _t367) + 0.2e1*_t145 + 0.2e1*_t148 + _t204 + 0.2e1*_t71;
  const double d2F_dna_dnb = _t1*(_t383 + _t464 + _t465 + _t467 + _t468 + _t471 + _t473) + _t149 + _t151 + _t180 + _t204 + _t71;
  const double d2F_dnb2 = _t1*(_t478 + _t538) + 0.2e1*_t151 + 0.2e1*_t178 + 0.2e1*_t179 + _t204;
  const double d2F_dna_dgaa = _t571;
  const double d2F_dna_dgab = _t1*_t591 + _t202;
  const double d2F_dna_dgbb = _t571;
  const double d2F_dnb_dgaa = _t609;
  const double d2F_dnb_dgab = _t1*_t623 + _t202;
  const double d2F_dnb_dgbb = _t609;
  const double d2F_dgaa2 = _t650;
  const double d2F_dgaa_dgab = _t1*_t652 + _t664;
  const double d2F_dgaa_dgbb = _t650;
  const double d2F_dgab2 = _t1*_t671 + _t1*_t672;
  const double d2F_dgab_dgbb = _t1*_t673 + _t664;
  const double d2F_dgbb2 = _t650;
  const double d3F_dna3 = _t1*(_t702 + _t960) + 0.3e1*_t213 + 0.3e1*_t216 - _t218*_t676 + 0.3e1*_t353 + 0.3e1*_t354 + 0.3e1*_t359 + 0.3e1*_t363 + 0.6e1*_t366 + _t675;
  const double d3F_dna2_dnb = _t1*(_t1036 + _t1148 + _t1149 + _t1150 + _t1151 + _t1153 + _t1154 + _t1155 + _t1157 + _t1159 + _t1160 + _t1161 + _t1163*_t141 + _t1164*_t365 + _t1165 + _t1167 + _t1169 + _t1171*_t1172 + _t1172*_t1173) + _t1177 - _t203*_t381 + _t219 + _t367 + _t675;
  const double d3F_dna_dnb2 = _t1*(_t1163*_t177 + _t1164*_t470 + _t1171*_t1274 + _t1179 - _t1180 - _t1181 + _t1182*_t378 + _t1256 + _t1257 + _t1259 + _t1260 + _t1262 + _t1265 + _t1266 + _t1267*_t394 + _t1268 + _t1271 + _t1273 + _t1275*_t1276 + _t1278 + _t463*_t537) + _t1177 + _t1279 + _t477 + _t538;
  const double d3F_dnb3 = _t1*(_t1285 + _t1386) + _t1279 + _t1387*_t177 + 0.3e1*_t475 + 0.3e1*_t476 + 0.3e1*_t532 + 0.3e1*_t533 + 0.3e1*_t534 + 0.3e1*_t535;
  const double d3F_dna2_dgaa = _t1452;
  const double d3F_dna2_dgab = _t1*_t1486 + 0.2e1*_t572 + 0.2e1*_t573 + 0.2e1*_t590;
  const double d3F_dna2_dgbb = _t1452;
  const double d3F_dna_dnb_dgaa = _t1531;
  const double d3F_dna_dnb_dgab = _t1*(_t1532 + _t1533 + _t1534 + _t1535 + _t1536 + _t1537 + _t1538 + _t1539 + _t1541 + _t1542 + _t1560) + _t591 + _t623;
  const double d3F_dna_dnb_dgbb = _t1531;
  const double d3F_dnb2_dgaa = _t1596;
  const double d3F_dnb2_dgab = _t1*_t1614 + 0.2e1*_t610 + 0.2e1*_t611 + 0.2e1*_t622;
  const double d3F_dnb2_dgbb = _t1596;
  const double d3F_dna_dgaa2 = _t1671;
  const double d3F_dna_dgaa_dgab = _t1*_t1707 + _t1708;
  const double d3F_dna_dgaa_dgbb = _t1671;
  const double d3F_dna_dgab2 = _t1*_t1734 + _t1735;
  const double d3F_dna_dgab_dgbb = _t1*_t1739 + _t1740;
  const double d3F_dna_dgbb2 = _t1671;
  const double d3F_dnb_dgaa2 = _t1762;
  const double d3F_dnb_dgaa_dgab = _t1*_t1780 + _t1708;
  const double d3F_dnb_dgaa_dgbb = _t1762;
  const double d3F_dnb_dgab2 = _t1*_t1794 + _t1735;
  const double d3F_dnb_dgab_dgbb = _t1*_t1797 + _t1740;
  const double d3F_dnb_dgbb2 = _t1762;
  const double d3F_dgaa3 = _t1819;
  const double d3F_dgaa2_dgab = _t1*_t1822 + _t1833;
  const double d3F_dgaa2_dgbb = _t1819;
  const double d3F_dgaa_dgab2 = _t1*_t1834 + _t1*_t1836 + 0.2e1*_t1838 + _t1843;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1845 + _t1833;
  const double d3F_dgaa_dgbb2 = _t1819;
  const double d3F_dgab3 = _t1*_t1851 + _t1*_t1853 + _t1*_t1854 + _t1*_t1855;
  const double d3F_dgab2_dgbb = _t1*_t1856 + _t1*_t1857 + _t1*_t1858 + _t1838 + _t1843;
  const double d3F_dgab_dgbb2 = _t1*_t1859 + _t1*_t1860 + _t1828 + 0.2e1*_t1832;
  const double d3F_dgbb3 = _t1819;
  const double d4F_dna4 = _t1*(0.8e1*_t123*_t141*_t233*_t954 + _t123*_t2182*_t2183 + 0.3e1*_t1398*_t933 + _t144*(0.4e1*_t1128*_t929 - _t1137*_t1879*_t78 - _t1137*_t1893*_t338 + 0.8e1*_t128*_t1900 + _t175*(-_t1137*_t1915*_t241 + _t135*_t2084 - _t136*_t2124 + _t171*_t2028 - _t1882*_t926 + _t1883*_t2171 + _t1890*_t2180 + _t1909*_t452 - _t1917*_t2095 - _t1919*_t2178 + _t1984*_t2126 + _t1995*_t2126 - _t1995*_t2144 + _t2066*_t2148 + _t2066*_t2150 - _t2066*_t333 + _t2069*_t2148 + _t2069*_t2150 - _t2069*_t333 + _t2072*_t2148 + _t2072*_t2150 - _t2072*_t734 + _t2074*_t2142 - _t2084*_t914 - _t2095*_t916 - _t2096*_t333 + _t2125 + _t2127*_t2128 - _t2127*_t2130 - _t2127*_t522 - _t2131*_t908 + _t2133*_t908 - 0.4e1*_t2135 + 0.6e1*_t2137 - 0.12e2*_t2139 + 0.4e1*_t2141 + _t2142*_t869 + (0.4e1 / 0.3e1)*_t2143*_t869 + 0.6e1*_t2147 + _t2151*_t871 + _t2151*_t873 - 0.4e1*_t2152 + _t2153*_t2154 + _t2154*_t2161 - _t2155*_t2157 + _t2155*_t2158 - _t2159*_t2160 + 0.12e2*_t2162 + _t2163*_t861 - _t2164*_t861 - 0.8e1*_t2165*_t869*_t922 + _t2167*_t241 + _t2167*_t861 - _t2168*_t871 - _t2168*_t873 - _t2169*_t832 - _t2170*_t832 - 0.6e1*_t2173 + 0.6e1*_t2178*_t2179 - _t241*_t736 + _t345*_t832 + 0.4e1*_t458*_t906 - _t736*_t861 - _t869*_t909) + _t1869 + 0.4e1*_t1871 + 0.4e1*_t1873 + 0.12e2*_t1874 + 0.6e1*_t1876 + 0.6e1*_t1878 - _t1881*_t735 - _t1882*_t716 + _t1883*_t1885 + _t1883*_t1901 + _t1889*(0.4e1*_t135 - 0.4e1*_t137 + _t1886) + _t1890*_t721 + _t1890*_t730 + 0.6e1*_t1892 - _t1894*_t1896 - _t1898*_t735 + _t1904*_t1907 + _t1904*_t1911 + 0.2e1*_t1908*_t737 - _t1909*_t1910 + _t1912*_t906 - _t1913*_t929 + _t2124*_t57 + _t727*(0.6e1*_hc1[0]*_t128*_t37*_t40*_t96*_t97*_t98 + 0.3e1*_hc1[0]*_t241*_t37*_t40*_t52*_t97*_t98 + 0.3e1*_hc1[0]*_t304*_t329*_t37*_t40*_t97*_t98 + _hc1[5]*_t128*_t2*_t37*_t44*_t63*_t74 - _t1902 - _t1903*_t331 - 0.3e1*_t337 - _t52*_t926) + _t738*(0.6e1*_hc1[0]*_t128*_t241*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t241*_t37*_t40*_t52*_t96*_t97*_t98 + 0.6e1*_hc1[0]*_t304*_t37*_t40*_t922*_t97*_t98 + 0.6e1*_hc1[0]*_t324*_t37*_t40*_t96*_t97*_t98 + 0.12e2*_hc1[0]*_t329*_t37*_t40*_t802*_t803*_t804 + 0.2e1*_hc1[0]*_t329*_t37*_t40*_t802*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t52*_t832*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t52*_t861*_t96*_t97*_t98 + 0.2e1*_hc1[5]*_t2*_t304*_t310*_t311*_t329*_t37*_t63*_t74 + _hc1[5]*_t2*_t324*_t37*_t44*_t63*_t74 - _t1116*_t908 - _t1131*_t871 - _t1137*_t926 - _t1914 - _t1915*_t330 - _t1916*_t241 - _t1917 - _t1919*_t922 + 0.6e1*_t268*_t37*_t40*_t52*_t96*_t97*_t98 - _t734*_t869 - 0.6e1*_t917 - 0.2e1*_t928) + 0.3e1*_t740*_t929) + _t147*_t1996 + _t2027 + 0.2e1*_t2181*_t935 + _t2183*_t2184 + _t2185*_t930 + _t2186*_t2187 + _t2187*_t2195 + _t2187*_t2197 + _t2187*_t933*_t958 + _t2188*_t945 + _t2188*_t955 + 0.2e1*_t2190*_t948 + _t2192*_t2193 + _t2198*_t2199 + _t2199*_t2208 + 0.8e1*_t2200*_t352 + 0.4e1*_t2202*_t2206 + _t2204*(-0.3e1*_t129 - 0.3e1*_t140 - _t2201) - _t540*_t930 + _t756*_t938 + 0.3e1*_t815*_t942 + 0.3e1*_t930*_t940 + _t936*((0.1e1 / 0.2e1)*_t228 + (0.1e1 / 0.2e1)*_t232) + _t951*((0.2e1 / 0.3e1)*_hc1[5]*_t128*_t2*_t37*_t56*_t63*_t74 + (0.2e1 / 0.3e1)*_hc1[5]*_t130*_t138*_t2*_t37*_t52*_t63*_t74 - _t128*_t1912 - _t2189 - 0.2e1*_t325 - 0.2e1*_t339 - 0.2e1*_t348)) + 0.12e2*_t141*_t955 + _t1861 + (0.16e2 / 0.9e1)*_t1862 - _t1863*_t700 + 0.8e1*_t212*_t215 + 0.4e1*_t688 + 0.4e1*_t695 + 0.4e1*_t931 + 0.4e1*_t932 + 0.4e1*_t934 + 0.4e1*_t937 + 0.4e1*_t939 + 0.8e1*_t941 + 0.8e1*_t943 + 0.12e2*_t944 + 0.12e2*_t946 + 0.4e1*_t952 + 0.12e2*_t959;
  const double d4F_dna3_dnb = _t1*(0.2e1*_t1008*_t942 + _t1147*_t2458 + _t1147*_t2465 - _t1147*_t540 + _t1152*_t2468 + _t1152*_t2480 + _t1156*_t2181 + _t1158*_t2182 + _t1166*_t2190 + _t1170*_t2477 + _t1171*_t2193 + _t1173*_t2193 + _t1275*_t933 + _t1398*_t2459 + _t144*(-_t1104*_t719 + _t1104*_t728 - _t1126*_t1289 + _t1126*_t2414 + _t1126*_t741 + _t1134*_t2427 - _t1135*_t2447 + _t1136*_t2385 - _t1140*_t929 - _t1143*_t2398 + _t1249*_t929 - _t128*_t2439 - _t128*_t2443 - _t128*_t2448 + _t1290*_t929 + _t169*_t1885 + _t169*_t1901 - _t169*_t2443 - _t169*_t2448 + _t175*(-_t100*_t2398 + _t1038*_t135 - _t1038*_t1363 - _t1038*_t914 + _t1061*_t2126*_t802 - _t1061*_t2130*_t908 + _t1061*_t2142 + _t1061*_t2143 + 0.3e1*_t1061*_t2179*_t922 - _t1061*_t909 - _t1061*_t911 - _t1061*_t925 + _t1062*_t2159*_t2392 + 0.3e1*_t1077*_t2166 - _t1077*_t2404 + _t1085*_t2143 - _t1085*_t909 - _t1085*_t912 - _t1085*_t925 - _t1086*_t2388 + _t1086*_t2401 - _t1088*_t2388 + _t1088*_t2401 + _t1104*_t2374 + _t1104*_t2383 + _t1109*_t2153 + _t1109*_t2161 - _t1111*_t869 - _t1113*_t2095 - _t1114*_t832 - _t1120*_t908 - _t1214*_t915 - _t1214*_t916 - _t1240*_t832 - _t128*_t2393 - _t128*_t2399 + _t135*_t2307 - _t136*_t2369 + _t1510*_t2385 + _t160*_t2383*_t324 - _t160*_t927 - _t161*_t2398 + _t169*_t2171 - _t169*_t2399 + _t171*_t2271 + _t172*_t832 - _t1890*_t2387 + _t2128*_t2382 - _t2135 + 0.3e1*_t2137 - 0.6e1*_t2139 + 0.3e1*_t2141 + _t2142*_t2301 + 0.3e1*_t2147 + _t2148*_t2300 + _t2150*_t2300 - 0.3e1*_t2152 - _t2159*_t910 + _t2161*_t922 + 0.6e1*_t2162 + _t2163*_t400 - _t2164*_t400 - 0.3e1*_t2173 + 0.3e1*_t2179*_t2380 + _t2180*_t2384 - _t2300*_t333 - _t2307*_t914 - _t2318*_t333 - _t2372 + _t2373 - _t2380*_t2381 - _t2382*_t522 + _t2386*_t722 - _t2389*_t871 - _t2389*_t873 - _t2390*_t861 + _t2391*_t241 + _t2394*_t869 + _t2396*_t241 + _t2396*_t861 - _t2397*_t910 + _t2400*_t330*_t869 + _t2400*_t908 - 0.3e1*_t2402 + _t2403*_t332*_t421 - _t2405*_t241 + _t2406*_t871 + _t2406*_t873 - _t241*_t445 + _t241*_t448 - _t241*_t450 + _t241*_t459 + _t2412 - _t443*_t926 - _t445*_t861 + _t448*_t861 - _t450*_t861 + _t451*_t861 + _t456*_t906 + _t459*_t861 + _t549*_t906) + 0.3e1*_t1871 + 0.3e1*_t1873 + 0.6e1*_t1874 + 0.3e1*_t1876 + 0.3e1*_t1878 - _t1881*_t79 + _t1884*_t2434 + _t1889*_t2444 + 0.3e1*_t1892 - _t1894*_t2449 - _t1898*_t79 + _t1906*_t2437 + _t1911*_t461 + _t2369*_t57 + _t2371 + _t2384*_t721 + _t2384*_t730 - _t2398*_t715 - _t2403*_t2445 + _t2413 + _t2415*_t324 + _t2429*_t338 + _t2430*_t722 + _t2431*_t722 + _t2432*_t461 + _t2433*_t737 - _t2434*_t2446 - _t2437*_t2447 - _t2438 + 0.2e1*_t2441*_t338 + _t2442*_t722 - _t2451*_t717 + _t2456 + _t372*_t906 - _t560*_t906 + _t727*(-_t134*_t2410 - _t1902 + _t2391 - _t2404 - _t2405 + _t2435 + _t2436 + 0.3e1*_t448 + (0.1e1 / 0.2e1)*_t453 + (0.1e1 / 0.2e1)*_t454 - 0.3e1*_t460) + _t738*(0.2e1*_hc1[0]*_t1038*_t37*_t40*_t52*_t97*_t98 + 0.12e2*_hc1[0]*_t1061*_t304*_t329*_t37*_t40*_t803*_t804 + 0.2e1*_hc1[0]*_t1061*_t304*_t329*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t1077*_t37*_t40*_t52*_t96*_t97*_t98 + 0.2e1*_hc1[0]*_t1109*_t304*_t37*_t40*_t97*_t98 + 0.4e1*_hc1[0]*_t128*_t160*_t37*_t40*_t96*_t97*_t98 + 0.4e1*_hc1[0]*_t128*_t37*_t40*_t400*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t241*_t37*_t40*_t52*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t324*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t169*_t241*_t37*_t40*_t97*_t98 + 0.4e1*_hc1[0]*_t37*_t40*_t443*_t96*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t304*_t310*_t311*_t329*_t37*_t63*_t74 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t324*_t37*_t44*_t63*_t74 - _t1061*_t734 - _t1085*_t734 - 0.2e1*_t1107 - _t1239*_t241 - _t1241 - _t2168*_t421 - _t2417 - _t2418 - _t2419*_t913 - _t2420 - _t2422 - _t2425 + 0.4e1*_t268*_t37*_t40*_t52*_t96*_t97*_t98 - 0.4e1*_t917)) + _t147*_t2248 + _t1499*_t933 + _t177*_t2186 + _t177*_t2195 + _t177*_t2197 + _t177*_t2469 + _t2184*_t394 + _t2192*_t463 + _t2200*_t2476 + _t2202*_t2483 + _t2204*_t2482 + _t2208*_t2488 + _t2270 + _t2457*_t935 + _t2460*_t2462 + _t2461*_t2463 + _t2464*_t352 + _t2466*_t956 + _t2467*_t463 + _t2470*_t2471 + 0.2e1*_t2472*_t357 + _t2473*_t956 + _t2474*_t956 + _t2475*_t956 + _t2476*_t955 + _t2479*_t358 + _t2481*_t469 + _t2484*_t2485 + 0.3e1*_t2487*_t91 + _t470*_t930 + _t472*_t815 + _t536*_t930 + _t936*((0.1e1 / 0.2e1)*_t391 + (0.1e1 / 0.2e1)*_t393) + _t938*_t967 + _t951*(-_t2189 - _t351 - 0.2e1*_t371 - 0.2e1*_t373 - 0.2e1*_t377 - 0.2e1*_t444 - 0.2e1*_t462 - _t530)) + 0.3e1*_t1026 + 0.3e1*_t1027 - _t1031*_t676 + 0.3e1*_t1035 + 0.3e1*_t1148 + 0.3e1*_t1149 + 0.3e1*_t1150 + 0.3e1*_t1151 + 0.3e1*_t1153 + 0.3e1*_t1154 + 0.3e1*_t1155 + 0.3e1*_t1157 + 0.3e1*_t1159 + 0.3e1*_t1160 + 0.3e1*_t1161 + 0.3e1*_t1165 + 0.3e1*_t1167 + 0.3e1*_t1169 + _t1171*_t2492 + _t1173*_t2492 + _t141*_t2490 + _t1861 + (0.10e2 / 0.9e1)*_t1862 + _t1866*_t381 + _t215*_t2489 + _t2491*_t365 + _t701 + _t960;
  const double d4F_dna2_dnb2 = _t1*(_t1008*_t1267 + _t1147*_t1379 + _t1147*_t537 + 0.2e1*_t1158*_t2460 + _t1162*_t2501 + _t1164*_t2470 + _t1164*_t2737 + 0.2e1*_t1166*_t2743 + _t1170*_t2187*_t394 + _t1171*_t2501 + _t1172*_t2726 + _t1172*_t2733 + _t1172*_t2734 + _t1173*_t2501 + _t1189*_t938 + _t1219*_t942 + _t1255*_t1394 - _t1255*_t540 + _t1255*_t940 + _t1258*_t352 + _t1261*_t1398 + _t1261*_t2738 + _t1270*_t352 + _t1272*_t2198 + _t1272*_t2208 + _t1274*_t2466 + _t1274*_t2473 + _t1274*_t2474 + _t1274*_t2475 + _t1275*_t2459 + _t1276*_t2472 + _t1375*_t233 + _t1377*_t233 + _t1383*_t352 + _t144*(-_t1104*_t1141 + _t1104*_t528 - _t1122*_t1879 - _t1126*_t1142 + _t1126*_t1250 + _t1126*_t1584 + _t1129*_t1242 + _t1134*_t2527 + _t1135*_t2440 - _t1135*_t2449 + _t1136*_t2512 + _t1137*_t2511 - _t1141*_t1234 - _t1142*_t1242 - _t1145*_t2434 - _t1145*_t2507 + _t1234*_t341 + _t1242*_t740 + _t1243*_t2512 + _t1247*_t2426 - _t1247*_t2518 + _t1248*_t324 + _t1251*_t2430 + _t1251*_t2431 + _t1251*_t2442 - _t128*_t2445*_t735 - _t1431*_t519 + _t1555*_t2528 + _t1578*_t324 - _t1588*_t324 - _t1647*_t2523 + _t175*(-_t1038*_t1239 - _t1038*_t2537 + _t1038*_t374 + 0.2e1*_t1061*_t1109*_t2179 - _t1061*_t2417 - _t1061*_t2420 + _t1061*_t2706 + _t1075*_t1109*_t2715 + _t1077*_t1130 - _t1077*_t1132 + _t1077*_t1133 - _t1077*_t2390 + 0.12e2*_t1077*_t2395 - _t1077*_t336 + _t1077*_t451 - _t1085*_t1112 + _t1085*_t2394 - _t1085*_t2417 + _t1085*_t2706 + _t1086*_t2708 - _t1086*_t2718 + _t1088*_t2708 - _t1088*_t2718 + _t1104*_t1422 + _t1104*_t2724 + _t1109*_t313*_t735 - _t1110*_t2721 - _t1115*_t1214 - _t1116*_t128*_t2617 - _t1118*_t1214 - _t1119*_t490 - _t1122*_t242 + _t1137*_t2719 - _t1214*_t2418 - _t1233*_t2537 + _t1234*_t1422 + _t1234*_t2723 - _t1236*_t2178 - _t1246*_t400 + _t1251*_t2386 + _t1251*_t241*_t456 + _t128*_t2716 - _t128*_t2717 + _t135*_t2634 - _t136*_t2702 - _t1418*_t519 + _t1510*_t2512 - _t1580*_t324 + 0.4e1*_t160*_t2411 - _t160*_t2422 - _t160*_t2423 + _t160*_t2512*_t458 + _t169*_t2716 - _t169*_t2717 + _t171*_t2590 + _t2066*_t2710 + _t2066*_t2711 - _t2066*_t523 + _t2125 + _t2137 - _t2138*_t332 + 0.2e1*_t2141 - _t2145*_t2533*_t421 + _t2147 + _t2148*_t2623 + _t2148*_t510 + _t2150*_t2623 + _t2150*_t510 + _t2151*_t2534 - 0.2e1*_t2152 + 0.2e1*_t2162 + _t2163*_t489 - _t2164*_t489 + 0.2e1*_t2166*_t489 - _t2168*_t2534 - _t2172*_t2512 - _t2173 + _t2178*_t2714 + _t2179*_t2721 + _t2180*_t519 + _t2301*_t2394 - 0.2e1*_t2372 + 0.2e1*_t2373 - _t2397*_t2419 - 0.2e1*_t2402 + 0.4e1*_t2407 + 0.4e1*_t2408 + 0.4e1*_t2409 - _t241*_t524 - _t2419*_t2712 - _t2421*_t443 - _t2424*_t443 - _t2530*_t919 - _t2532*_t443 - _t2536*_t919 + _t2617*_t2708 - _t2623*_t333 - _t2634*_t914 - 0.24e2*_t2642*_t331 - _t2646*_t333 - _t2647*_t333 + _t2668*_t2708 + _t2703 - _t2704*_t332 + _t2705*_t2712 + _t2705*_t521*_t919 - 0.2e1*_t2707 + _t2709 + _t2712*_t2715*_t919 + 0.2e1*_t2713 + 0.2e1*_t2714*_t919*_t922 - _t2720 + _t2722*_t324 - _t333*_t510 - _t336*_t489 + 0.4e1*_t400*_t457) - _t1755*_t2523 + _t1869 + 0.2e1*_t1871 + 0.2e1*_t1873 + 0.2e1*_t1874 + _t1876 + _t1877*_t2512 + _t1878 + _t1892 + 0.2e1*_t2371 + 0.2e1*_t2413 + _t2429*_t461 + 0.2e1*_t2437*_t2440 - _t2437*_t2449 - 0.2e1 / 0.3e1*_t2438 + _t2450*_t2513 - _t2451*_t334 + 0.4e1*_t2452 + 0.4e1*_t2453 + 0.4e1*_t2454 + 0.4e1*_t2455 + 0.2e1*_t2502 + _t2503 + _t2504 - _t2505*_t735 - _t2509*_t334 - 0.2e1 / 0.3e1*_t2514 + _t2515 - _t2516*_t338 - _t2517*_t526 + 0.2e1*_t2519*_t720 + _t2522*_t727 - _t2523*_t2524 + _t2525*_t2526 + _t2702*_t57 + _t519*_t721 + _t519*_t730 + _t738*(0.2e1*_hc1[0]*_t1233*_t37*_t40*_t52*_t97*_t98 + 0.2e1*_hc1[0]*_t128*_t37*_t40*_t489*_t97*_t98 + 0.4e1*_hc1[0]*_t160*_t169*_t37*_t40*_t96*_t97*_t98 + 0.4e1*_hc1[0]*_t160*_t37*_t40*_t400*_t52*_t97*_t98 + 0.4e1*_hc1[0]*_t160*_t37*_t40*_t443*_t97*_t98 + 0.4e1*_hc1[0]*_t169*_t37*_t40*_t400*_t97*_t98 + 0.12e2*_hc1[0]*_t329*_t37*_t40*_t510*_t803*_t804*_t919 + 0.2e1*_hc1[0]*_t329*_t37*_t40*_t510*_t919*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t489*_t52*_t96*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t510*_t922*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t519*_t96*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t310*_t311*_t329*_t37*_t510*_t63*_t74 + (0.1e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t519*_t63*_t74 - 0.4e1*_t1108 - _t1121 - _t1132*_t1214 - 0.2e1*_t1235 - _t1245*_t919 + 0.4e1*_t160*_t268*_t37*_t40*_t52*_t97*_t98 - _t169*_t2424 - _t169*_t2532 - _t2425 - _t2530 - _t2531 - _t2533*_t2535 - _t2536 - _t2537*_t489)) + _t147*_t2573 + _t1499*_t2459 + _t157*_t2487 + _t2457*_t2727 + _t2459*_t2736 + _t2461*_t2735 + _t2463*_t2728 + _t2484*_t2744 + _t2589 + _t2725*_t936 + _t2730*_t951 + _t2731*_t358 + _t2739*_t2740 + _t2740*_t2745 + _t2742*_t358 + _t531*_t945 + _t531*_t955) + 0.2e1*_t1026 + 0.2e1*_t1027 - _t1031*_t203 + 0.2e1*_t1035 + 0.2e1*_t1148 + 0.2e1*_t1149 + 0.2e1*_t1150 + 0.2e1*_t1151 + 0.2e1*_t1153 + 0.2e1*_t1154 + 0.2e1*_t1155 + 0.2e1*_t1157 + 0.2e1*_t1159 + 0.2e1*_t1160 + 0.2e1*_t1161 + _t1162*_t2187 + _t1162*_t2499 + 0.2e1*_t1165 + 0.2e1*_t1167 + 0.2e1*_t1169 + _t1171*_t2187 + _t1171*_t2499 + _t1173*_t2187 - _t1175 + 0.2e1*_t1179 + _t1182*_t215 - _t1229*_t203 + 0.2e1*_t1256 + 0.2e1*_t1257 + 0.2e1*_t1259 + 0.2e1*_t1260 + 0.2e1*_t1262 + 0.2e1*_t1265 + 0.2e1*_t1266 + 0.2e1*_t1268 + 0.2e1*_t1271 + 0.2e1*_t1273 + _t1861 + _t2185*_t463 - _t2493*_t8 + _t2494*_t2495 + (0.4e1 / 0.3e1)*_t2497 + 0.4e1*_t2498 + 0.4e1*_t2500 + _t2501*_t470 + _t2501*_t536 + _t682;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2773 + _t1*(_t1166*_t2866*_t2867 + _t1171*_t2862 + _t1172*_t2859 + _t1219*_t2857 + _t1255*_t1380 + _t1255*_t2855 + _t1261*_t1490 + _t1263*_t2853 + _t1263*_t2854 + _t1270*_t2476 + _t1272*_t2479 + _t1275*_t2856 + _t1276*_t2861 + _t1297*_t938 + _t1371*_t365 + _t1375*_t2478 + _t1377*_t2478 + _t1381*_t463 + _t1383*_t2476 + _t1384*_t2726 + _t1384*_t2733 + _t1384*_t2734 + _t141*_t2851 + _t144*(_t1128*_t1370 + _t1136*_t2816 - _t1140*_t1370 - _t1143*_t2827 + _t1144*_t2839 + _t1144*_t2843 + _t1234*_t1288 - _t1234*_t719 - _t1242*_t1289 + _t1242*_t1291 + _t1242*_t2835 + _t1247*_t2527 - _t1247*_t2845 + _t1248*_t2384 + _t1287*_t2511 - _t130*_t2841*_t717 + _t1359*_t340 - _t1359*_t560 + _t1578*_t2384 - _t1647*_t2842 - _t169*_t2439 - _t169*_t2847 + _t175*(-_t100*_t2827 - _t1085*_t1237 - _t1085*_t1238 + _t1085*_t2400*_t521 + _t1085*_t2826 + _t1109*_t2815*_t919 - _t1120*_t1360 - _t1132*_t1347 + _t1138*_t1233 - _t1214*_t1903*_t2535 - _t1214*_t2531 - _t1233*_t1363 + _t1234*_t2374 + 0.3e1*_t1234*_t456 - _t1240*_t1327 + _t128*_t2812 - _t128*_t2828 + _t1287*_t2719 + _t1313*_t2126*_t919 + _t1314*_t924 + _t1327*_t135 - _t1327*_t914 + _t1347*_t2396 - _t1347*_t447 + _t1347*_t448 + _t1347*_t457 + _t1351*_t2406 - _t1351*_t2821 + _t1353*_t2406 - _t1353*_t2821 + _t1359*_t458 + _t1359*_t549 - _t136*_t2810 - _t1360*_t2130*_t919 + _t1360*_t2400 - _t1361*_t919 - _t1362*_t919 + _t1366*_t2132 + _t1366*_t2824*_t919 - _t1366*_t910 - _t1367*_t919 - _t1368*_t443 + _t1510*_t2816 - _t160*_t169*_t926 + 0.3e1*_t160*_t458*_t519 - _t161*_t2827 - _t169*_t2393 - _t169*_t2534*_t2817 - _t169*_t2828 + _t169*_t2830*_t421 + _t171*_t2776 - _t1903*_t2704 + _t2132*_t2712 + _t2141 - _t2144*_t2807 - _t2152 + _t2301*_t2826 - 0.3e1*_t2372 + 0.3e1*_t2373 - _t2376*_t2520 + 0.3e1*_t2376*_t2710 + _t2376*_t2824*_t521 - _t2380*_t2813 + _t2380*_t2815 + _t2384*_t2722 - _t2387*_t2818 + _t2396*_t489 + _t2401*_t2617 + _t2401*_t2668 - _t2404*_t489 + _t2412 + _t2435*_t489 + _t2436*_t489 - _t2521*_t400 + _t2534*_t2830*_t52 - _t2617*_t2819 - _t2668*_t2819 + 0.3e1*_t2703 - 0.3e1*_t2707 + 0.3e1*_t2709 - _t2712*_t910 + 0.6e1*_t2713 - 0.3e1*_t2720 - _t2787*_t2820 - _t2792*_t2820 + _t2811*_t922 - _t2814*_t922 + _t2822*_t919 + _t2823*_t400*_t456 - _t2825 + _t2829*_t919 - _t447*_t489 + _t448*_t489 - _t450*_t489 + _t457*_t489) + _t1871 + _t1873 - _t1895*_t2844 + 0.3e1*_t2371 + 0.3e1*_t2413 + _t2415*_t519 - _t2446*_t2507 - _t2449*_t2848 + _t2456 + 0.6e1*_t2502 + 0.3e1*_t2503 + 0.3e1*_t2504 - _t2505*_t78 + _t2506*_t2510 - _t2509*_t717 - _t2514 + 0.3e1*_t2515 + _t2519*_t2833 + _t2810*_t57 + _t2823*_t376*_t461 - _t2827*_t715 + _t2832*_t738 + _t2834*_t526 + _t2836*_t2837 + _t2837*_t2838 + 0.3e1*_t2840*_t461 - _t2849*_t79 - _t2850*_t79) + _t147*_t2763 + _t1492*_t2730 + _t1499*_t2856 + _t2206*_t2865 + _t2464*_t531 + _t2488*_t2731 + _t2491*_t2863 + _t2732*_t466 + 0.6e1*_t2735*_t394 + _t2736*_t2860 + _t2742*_t2864 + _t2745*_t2869 + _t2775 + _t2852*_t540 + _t2858*_t466 + _t2867*_t2868) + _t1171*_t2870 + 0.3e1*_t1179 + 0.3e1*_t1256 + 0.3e1*_t1257 + 0.3e1*_t1259 + 0.3e1*_t1260 + 0.3e1*_t1262 + 0.3e1*_t1265 + 0.3e1*_t1266 + 0.3e1*_t1268 + 0.3e1*_t1271 + 0.3e1*_t1273 + _t1284 + _t1386 + _t1387*_t463 + _t177*_t2490 - _t2297 + _t2491*_t470 + 0.12e2*_t2495*_t378 + 0.6e1*_t2498 + 0.6e1*_t2500 + _t2871;
  const double d4F_dnb4 = _t1*(_t1168*_t1261*_t2499 + _t1258*_t2912 + _t1270*_t2862 + _t1272*_t2742 + _t1297*_t157*_t361 + _t1316*_t2857 + _t1371*_t2855 + 0.4e1*_t1371*_t536 + _t1375*_t2911 + _t1377*_t2911 + _t1383*_t2912 + _t144*(0.2e1*_t1247*_t2877 + _t1248*_t2818 - _t1251*_t1893*_t526 - _t1251*_t2846*_t78 + _t1253*_t2839 + _t1253*_t2843 - _t1286*_t2872 + 0.4e1*_t1290*_t1370 + _t1292*_t2832 - 0.2e1 / 0.3e1*_t1359*_t1910 + _t1359*_t2729 - _t1370*_t1913 + _t1370*_t2835 + _t1578*_t2818 + _t175*(-_t1085*_t1361 - _t1085*_t1366*_t2157 + _t1085*_t2822 + (0.4e1 / 0.3e1)*_t1085*_t2829 - _t1114*_t2895 - _t1214*_t1364 - _t1214*_t2831 - _t1239*_t1327 - _t1245*_t2647 - _t1246*_t1347 - _t1246*_t489 - _t1251*_t1915*_t489 - _t1327*_t2169 + _t1327*_t374 + _t1347*_t171*_t489 + _t1347*_t2908 + _t1351*_t2151 - _t1351*_t2909 + _t1353*_t2151 - _t1353*_t2909 + (0.2e1 / 0.3e1)*_t1359*_t452 + 0.4e1*_t1359*_t456 - _t136*_t2905 - _t1360*_t2131 + _t1360*_t2133 - _t1366*_t2160 + _t1366*_t733*_t78 - _t1368*_t2872 + _t171*_t2888 + _t172*_t2895 + _t2125 + _t2126*_t2883 + _t2126*_t2884 + _t2128*_t2906 - _t2130*_t2906 - _t2144*_t2883 - _t2144*_t2884 - _t2157*_t2907 + _t2158*_t2907 + _t2301*_t2822 - 0.4e1*_t2372 + 0.4e1*_t2373 + _t2416*_t2811 + _t2623*_t2710 + _t2623*_t2711 - _t2623*_t523 - _t2646*_t523 + _t2647*_t2710 + _t2647*_t2711 + 0.6e1*_t2703 - 0.12e2*_t2704*_t312 + 0.6e1*_t2709 + _t2710*_t2891 + _t2711*_t2891 + 0.12e2*_t2713 + 0.6e1*_t2714*_t2721 - 0.6e1*_t2720 - _t2721*_t2817*_t510 + _t2722*_t2818 + _t2812*_t2873 - 0.4e1*_t2825 - _t2891*_t523 - _t2896*_t449 + _t2908*_t489) + _t1869 - _t1896*_t2848 + 0.4e1*_t2371 + 0.4e1*_t2413 + 0.12e2*_t2502 + 0.6e1*_t2503 + 0.6e1*_t2504 + 0.6e1*_t2515 + _t2840*_t2876 + 0.8e1*_t2841*_t376 - _t2849*_t735 - _t2850*_t735 + _t2873*_t2874 + _t2873*_t2875 + _t2876*_t2878 + _t2905*_t57) + _t147*_t2885 + _t1564*_t2730 + _t1568*_t2856 + 0.4e1*_t2483*_t2865 + _t2499*_t2851 + _t2731*_t2915 + _t2732*_t2914 + _t2735*_t2916 + _t2852*_t593 + _t2853*_t2910 + _t2854*_t2910 + _t2858*_t2914 + _t2860*_t2913 + _t2863*_t2917 + _t2887 + _t2915*_t2918) + _t1258*_t2919 + 0.4e1*_t1281 + 0.4e1*_t1282 + 0.4e1*_t1372 + 0.4e1*_t1373 + 0.4e1*_t1374 + 0.4e1*_t1376 + 0.4e1*_t1378 + 0.4e1*_t1382 + _t1383*_t2919 + 0.12e2*_t1385 + _t2494*_t474 + _t2871 + _t2916*_t472 + _t2917*_t470 + 0.12e2*_t531*_t536;
  const double d4F_dna3_dgaa = _t3016;
  const double d4F_dna3_dgab = _t1*(_t144*(-_t1289*_t1475 - _t1469*_t719 + _t1469*_t728 + _t1475*_t2414 + _t1475*_t741 + _t1478*_t1908 + _t1478*_t2427 - _t1478*_t2845 + _t1478*_t2988 - _t1479*_t3006 - _t1480*_t3001 + _t1481*_t3003 + _t1678*_t929 - _t1687*_t906 + _t175*(0.3e1*_hc1[0]*_t1469*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t197*_t241*_t37*_t40*_t96*_t97*_t98 + 0.6e1*_hc1[0]*_t197*_t37*_t40*_t802*_t803*_t804 + _hc1[0]*_t197*_t37*_t40*_t802*_t97*_t98 + _hc1[0]*_t197*_t37*_t40*_t832*_t97*_t98 + _hc1[0]*_t197*_t37*_t40*_t861*_t96*_t97*_t98 + 0.3e1*_hc1[0]*_t241*_t37*_t40*_t578*_t97*_t98 + 0.3e1*_hc1[0]*_t304*_t3046*_t37*_t40*_t97*_t98 + (0.1e1 / 0.2e1)*_hc1[5]*_t1469*_t2*_t37*_t44*_t63*_t74 + _hc1[5]*_t197*_t2*_t304*_t310*_t311*_t37*_t63*_t74 - _t136*_t3040 - _t1472*_t869 - _t197*_t2399 + 0.3e1*_t197*_t268*_t37*_t40*_t96*_t97*_t98 - _t197*_t2978 - _t197*_t522*_t802 - _t2381*_t3046 - _t3043 - _t3044*_t871 - _t3044*_t873 - 0.3e1*_t3045 - _t578*_t926) + _t1885*_t197 + _t1901*_t197 + _t1907*_t584 + _t1911*_t584 - _t197*_t2448 + _t197*_t3012 - _t198*_t2996 - _t198*_t729 + _t2432*_t584 + _t2983*_t584 - _t2990*_t584 - _t2992*_t3053 - _t2993*_t3053 - _t2997*_t3055 - _t2998*_t3053 - _t3000*_t3053 - _t3002*_t584 + _t3013*_t3055 + _t3040*_t57 + 0.3e1*_t3041 + 0.3e1*_t3047 + 0.3e1*_t3048 + _t3051*_t338 - _t3054*_t929 + _t3056 + _t3057 - _t578*_t716 + 0.3e1*_t578*_t721 + _t578*_t731 + _t727*(_t3052 + 0.3e1*_t582 - 0.3e1*_t583) + _t738*(0.2e1*_hc1[0]*_t197*_t241*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t197*_t304*_t37*_t40*_t97*_t98 + 0.4e1*_hc1[0]*_t37*_t40*_t578*_t96*_t97*_t98 + (0.2e1 / 0.3e1)*_hc1[5]*_t2*_t37*_t44*_t578*_t63*_t74 - 0.2e1*_t1474 - _t197*_t2421 - _t197*_t2987 - _t3049)) + _t1455*_t2193 + _t1457*_t2926 + _t1460*_t2468 + _t1460*_t2480 + _t1460*_t2927 + _t1484*_t2458 + _t1484*_t2465 - _t1484*_t540 + _t1672*_t933 + _t200*_t2481 + _t201*_t2186 + _t201*_t2195 + _t201*_t2197 + _t201*_t2469 + _t2192*_t589 + _t2200*_t3019 + _t2204*_t3020 + _t2467*_t589 + _t2485*_t3018 + _t2928*_t589 + _t3017*_t956 + _t3019*_t955 + _t651*_t930 + _t951*(0.2e1*_t128*_t130*_t185*_t186*_t187*_t197*_t44 + 0.4e1*_t138*_t185*_t186*_t187*_t197*_t342*_t44*_t52 - _t3021 - 0.2e1*_t579 - 0.2e1*_t580 - 0.2e1*_t585)) + 0.3e1*_t1453 + 0.3e1*_t1454 + _t1455*_t2492 + 0.3e1*_t1458 + 0.3e1*_t1459 + 0.3e1*_t1461 + 0.3e1*_t1462 + 0.3e1*_t1485 + _t2920*_t589;
  const double d4F_dna3_dgbb = _t3016;
  const double d4F_dna2_dnb_dgaa = _t3159;
  const double d4F_dna2_dnb_dgab = _t1*(_t1147*_t651 + _t1152*_t1672 + _t1163*_t589 + _t1164*_t1455 + _t1171*_t3162 + _t1172*_t3160 + _t1172*_t3161 + _t1173*_t3162 + _t1275*_t1460 + _t1394*_t1559 + _t1398*_t1540 + _t144*(-_t1104*_t1687 + _t1126*_t1678 - _t1126*_t3054 + _t1129*_t1553 + _t1136*_t1725 - _t1140*_t1475 + _t1244*_t578 + _t1249*_t1475 + _t128*_t197*_t3150 + _t1290*_t1475 - _t1428*_t3191 - _t1431*_t578 + _t1469*_t372 - _t1469*_t560 + _t1478*_t2433 + _t1478*_t2836 + _t1478*_t2838 - _t1478*_t3148 - _t1479*_t2998 - _t1479*_t3149 - _t1480*_t2437*_t725 - _t1480*_t3141 - _t1480*_t3142 + _t1546*_t341 - _t1547*_t1879 + _t1553*_t740 + _t1554*_t2426 + _t1554*_t3131 + _t1557*_t324 + _t175*(_hc1[0]*_t1038*_t197*_t37*_t40*_t97*_t98 + 0.6e1*_hc1[0]*_t1061*_t197*_t304*_t37*_t40*_t803*_t804 + _hc1[0]*_t1061*_t197*_t304*_t37*_t40*_t97*_t98 + _hc1[0]*_t1077*_t197*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t1469*_t160*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t1546*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t160*_t197*_t241*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t578*_t96*_t97*_t98 + _hc1[0]*_t241*_t37*_t40*_t614*_t97*_t98 + _hc1[0]*_t304*_t3184*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t400*_t578*_t97*_t98 + (0.1e1 / 0.6e1)*_hc1[5]*_t1469*_t2*_t37*_t44*_t63*_t74 + (0.1e1 / 0.3e1)*_hc1[5]*_t197*_t2*_t304*_t310*_t311*_t37*_t63*_t74 - _t1061*_t1472 - _t1085*_t1472 - _t1086*_t3044 - _t1088*_t3044 - _t1110*_t3184 - _t136*_t3181 - _t1418*_t578 - _t1547*_t242 - _t1547*_t846 + _t160*_t197*_t268*_t37*_t40*_t97*_t98 + 0.2e1*_t197*_t268*_t37*_t40*_t96*_t97*_t98 - _t2387*_t3185 - 0.2e1*_t3045 - _t3183 - _t3186) + _t197*_t2430 + _t197*_t2431 + _t197*_t2442 - _t197*_t3134 - _t198*_t3133 - _t198*_t3136 - _t198*_t3139 + _t2428*_t584 + _t2441*_t584 - _t2517*_t584 + _t2528*_t584 + _t2834*_t584 + _t2982*_t619 + 0.2e1*_t3041 + 0.2e1*_t3047 + 0.2e1*_t3048 + _t3050*_t461 - _t3053*_t3140 - _t3055*_t3145 + _t3055*_t3151 + (0.1e1 / 0.3e1)*_t3056 + _t3130*_t3189 - _t3137*_t586 - _t3138*_t586 - _t3146*_t586 - _t3147*_t584 + _t3181*_t57 + _t3182 + _t3187 + _t3188 + _t3190*_t727 + _t3195 + _t614*_t721 + _t614*_t730 + _t738*(-_t1117*_t197 + _t1422*_t578 + _t1422*_t614 - _t1473 + _t1477*_t160 + 0.2e1*_t1549 + 0.2e1*_t1550 + 0.2e1*_t1551 - 0.2e1*_t1552 - _t1608 - _t3049)) + _t1457*_t2743 + _t1457*_t3066 + _t1457*_t3067 + _t1460*_t1499 + _t1460*_t2736 + _t1484*_t470 + _t1484*_t536 + _t1540*_t2738 - _t1559*_t540 + _t1559*_t940 + _t200*_t2472 + _t200*_t3060 + _t200*_t3062 + _t201*_t2466 + _t201*_t2473 + _t201*_t2474 + _t201*_t2475 + _t201*_t3058 + _t2470*_t589 + _t2737*_t589 + _t2744*_t3018 + _t3020*_t3064 + _t3069*_t589 + _t3163*_t951 + _t621*_t945 + _t621*_t955) + _t1486 + _t3196;
  const double d4F_dna2_dnb_dgbb = _t3159;
  const double d4F_dna_dnb2_dgaa = _t3256;
  const double d4F_dna_dnb2_dgab = _t1*(_t1163*_t621 + _t1164*_t1599 + _t1164*_t3257 + _t1173*_t621 + _t1255*_t651 + _t1258*_t589 + _t1261*_t1672 + _t1270*_t589 + _t1274*_t3160 + _t1274*_t3161 + _t1379*_t1559 + _t1383*_t589 + _t144*(_t1128*_t1610 + _t1136*_t1790 - _t1140*_t1610 - _t1234*_t1687 + _t1242*_t1678 - _t1242*_t3054 + _t1244*_t614 + _t1248*_t578 + _t1250*_t1553 - _t1479*_t3146 - _t1479*_t3251 - _t1521*_t3191 + _t1546*_t528 - _t1547*_t2846 + _t1553*_t1584 + _t1554*_t2433 + _t1554*_t3231 + _t1555*_t3263 + _t1557*_t519 + _t1578*_t578 - _t1588*_t614 + _t1606*_t340 - _t1606*_t560 - _t1611*_t3265 + _t175*(_hc1[0]*_t1233*_t197*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t1546*_t160*_t37*_t40*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t197*_t37*_t40*_t400*_t97*_t98 + 0.2e1*_hc1[0]*_t160*_t37*_t40*_t614*_t96*_t97*_t98 + _hc1[0]*_t1606*_t37*_t40*_t96*_t97*_t98 + _hc1[0]*_t197*_t37*_t40*_t489*_t96*_t97*_t98 + 0.6e1*_hc1[0]*_t197*_t37*_t40*_t510*_t803*_t804*_t919 + _hc1[0]*_t197*_t37*_t40*_t510*_t919*_t97*_t98 + _hc1[0]*_t3046*_t37*_t40*_t510*_t97*_t98 + 0.2e1*_hc1[0]*_t37*_t40*_t400*_t614*_t97*_t98 + _hc1[0]*_t37*_t40*_t489*_t578*_t97*_t98 + (0.1e1 / 0.6e1)*_hc1[5]*_t1606*_t2*_t37*_t44*_t63*_t74 + (0.1e1 / 0.3e1)*_hc1[5]*_t197*_t2*_t310*_t311*_t37*_t510*_t63*_t74 - _t1214*_t1548 - _t1236*_t3046 - _t1335*_t1547 - _t136*_t3259 - _t1547*_t490 - _t1580*_t614 + 0.2e1*_t160*_t197*_t268*_t37*_t40*_t97*_t98 - _t1607*_t919 + _t197*_t268*_t37*_t40*_t96*_t97*_t98 - _t197*_t3226 - _t2387*_t3260 - _t2617*_t3044 - _t3045 - 0.2e1*_t3183 - _t3186) + _t197*_t2511 + _t197*_t3229 - _t197*_t3237 - _t197*_t3244 - _t198*_t3236 - _t198*_t3238 - _t198*_t3241 - _t2516*_t619 + _t2525*_t619 + _t2836*_t3264 + _t2838*_t3264 + _t2840*_t584 - _t2844*_t3266 + _t2878*_t584 - _t2998*_t586 + _t3041 + _t3047 + _t3048 - _t3053*_t3242 + _t3130*_t3261 + _t3151*_t3267 + 0.2e1*_t3182 + 0.2e1*_t3187 + 0.2e1*_t3188 + _t3190*_t3235 + _t3194*_t3255 + _t3195 + _t3227*_t584 + _t3233*_t584 - _t3239*_t586 - _t3246*_t3267 - _t3247*_t619 - _t3249*_t3268 + _t3259*_t57 + _t3262*_t738 + (0.1e1 / 0.3e1)*_t3269) + _t1457*_t3199 + _t1457*_t3200 + _t1490*_t1540 + _t1492*_t3163 + _t1540*_t2736 + _t1540*_t3204 + _t1540*_t3207 + _t1559*_t537 + _t1612*_t365 + _t200*_t2861 + _t200*_t2868 + _t200*_t3198 + _t201*_t2726 + _t201*_t2733 + _t201*_t2734 + _t201*_t3197 + _t3020*_t3202 + _t3201*_t621 + _t3203*_t589 + _t3205*_t589 + _t3258*_t540) + _t1614 + _t3196;
  const double d4F_dna_dnb2_dgbb = _t3256;
  const double d4F_dnb3_dgaa = _t3318;
  const double d4F_dnb3_dgab = _t1*(_t1261*_t1763 + _t1270*_t621 + _t1371*_t651 + _t1379*_t1612 + _t1380*_t1612 + _t1381*_t621 + _t1383*_t3321 + _t1384*_t200*_t2918 + _t1384*_t3320 + _t144*(0.3e1*_t1248*_t614 + _t1250*_t1610 - _t1286*_t614 + _t1287*_t3327 + _t1288*_t1606 - _t1289*_t1610 + _t1291*_t1610 + _t1292*_t3262 - _t1359*_t1687 + _t1370*_t1678 - _t1370*_t3054 - _t1479*_t3316 + _t1481*_t3315 + _t1554*_t2877 - _t1606*_t719 + _t1611*_t3263 + _t1611*_t3326 + _t175*(0.6e1*_hc1[0]*_t1313*_t197*_t37*_t40*_t803*_t804 + _hc1[0]*_t1313*_t197*_t37*_t40*_t97*_t98 + _hc1[0]*_t1327*_t197*_t37*_t40*_t97*_t98 + _hc1[0]*_t1347*_t160*_t197*_t37*_t40*_t97*_t98 + 0.3e1*_hc1[0]*_t160*_t1606*_t37*_t40*_t97*_t98 + _hc1[0]*_t160*_t197*_t37*_t40*_t489*_t97*_t98 + 0.3e1*_hc1[0]*_t3184*_t37*_t40*_t510*_t97*_t98 + 0.3e1*_hc1[0]*_t37*_t40*_t489*_t614*_t97*_t98 + (0.1e1 / 0.2e1)*_hc1[5]*_t1606*_t2*_t37*_t44*_t63*_t74 + _hc1[5]*_t197*_t2*_t310*_t311*_t37*_t510*_t63*_t74 - _t1085*_t1607 - _t1351*_t3044 - _t1353*_t3044 - _t136*_t3325 - _t1368*_t614 + 0.3e1*_t160*_t197*_t268*_t37*_t40*_t97*_t98 - _t197*_t2814 - _t197*_t2828 - _t197*_t510*_t910 - _t2813*_t3184 - _t3043 - 0.3e1*_t3183) - _t197*_t2847 + _t197*_t2874 + _t197*_t2875 - _t197*_t3313 + _t197*_t3317 - _t198*_t2842 - _t198*_t3311 - _t2446*_t3268 + _t2840*_t619 - _t2848*_t3266 + _t2878*_t619 + _t3013*_t3267 - _t3053*_t3146 - _t3053*_t3309 - _t3053*_t3310 + _t3057 + 0.3e1*_t3182 + 0.3e1*_t3187 + 0.3e1*_t3188 + _t3190*_t3307 - _t3267*_t3312 + _t3269 + _t3301*_t619 + _t3302*_t614 + _t3305*_t619 - _t3308*_t619 - _t3314*_t619 + _t3325*_t57) + _t1457*_t3273 + _t1540*_t2913 + _t1540*_t3276 + _t1540*_t3279 + _t1564*_t3163 + _t1599*_t2862 + _t201*_t2851 + _t201*_t3271 + _t2732*_t3319 + _t2858*_t3319 + _t2863*_t3321 + _t3020*_t3275 + _t3205*_t621 + _t3257*_t3277 + _t3258*_t593) + _t1387*_t621 + 0.3e1*_t1597 + 0.3e1*_t1598 + _t1599*_t2870 + 0.3e1*_t1600 + 0.3e1*_t1601 + 0.3e1*_t1602 + 0.3e1*_t1603 + 0.3e1*_t1613;
  const double d4F_dnb3_dgbb = _t3318;
  const double d4F_dna2_dgaa2 = _t3408;
  const double d4F_dna2_dgaa_dgab = _t1*(_t192*_t3409 + _t193*_t3017 + _t200*_t3329 + _t3020*_t3333 + _t3330*_t3410 + _t3446) + 0.2e1*_t1673 + 0.2e1*_t1674 + _t3447;
  const double d4F_dna2_dgaa_dgbb = _t3408;
  const double d4F_dna2_dgab2 = _t1*(_t1394*_t1732 + _t1398*_t1712 + _t144*(_t1129*_t1722 - _t1141*_t1718 - _t1142*_t1722 - _t1434*_t3468 - _t1469*_t3465 + _t1475*_t1723 - _t1475*_t1726 + _t1718*_t341 + _t1722*_t740 - _t1724*_t3355 + _t1727*_t3363 + _t175*(-_t136*_t3460 + _t1422*_t1718 + _t1718*_t2723 - 0.1e1 / 0.48e2*_t305*_t3463 - _t3347*_t3437 + _t3350*_t3462 + _t3422*_t667 + _t3461) + _t3051*_t584 + _t3185*_t3189 + _t324*_t3467 - 0.8e1*_t3265*_t584 + _t3366*_t3469 + _t3373*_t3469 - _t3375*_t668 + _t3376*_t3421 - _t3380*_t3473 - _t3384*_t3476 + _t3386*_t3421 + _t3388*_t665 - _t3391*_t666 - _t3393*_t3478 - _t3396*_t3437 + _t3398*_t3437 + _t3401*_t3479 + _t3424*_t3466 + _t3425*_t3466 - 0.8e1*_t3426*_t578 - _t3432*_t3471 - _t3434*_t3475 - _t346*_t3472 + _t3460*_t57 - _t3470*_t735 + _t3477*_t578 + _t3480*_t584 + _t3481 + _t738*(_t1684*_t1728 - 0.2e1*_t1719 + _t3464)) + 0.4e1*_t1455*_t589 + _t1457*_t2191*_t3162 + _t1460*_t3453 + _t1460*_t3454 + _t1484*_t1715 + _t1712*_t2738 - _t1732*_t540 + _t1732*_t940 + _t200*_t3409 + _t200*_t3449 + _t201*_t3017 + _t3020*_t3452 + _t3330*_t3450 + _t3451*_t951 + _t670*_t945 + _t670*_t955) + 0.2e1*_t1709 + 0.2e1*_t1711 + 0.2e1*_t1713 + 0.2e1*_t1714 + 0.2e1*_t1733 + _t3448*_t589;
  const double d4F_dna2_dgab_dgbb = _t1*(_t1736*_t3330 + _t1736*_t3337 + _t192*_t3449 + _t2208*_t3482 + _t2923*_t3452 + _t3446) + 0.2e1*_t1737 + 0.2e1*_t1738 + _t3447;
  const double d4F_dna2_dgbb2 = _t3408;
  const double d4F_dna_dnb_dgaa2 = _t3521;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t192*_t3522 + _t193*_t3160 + _t193*_t3161 + _t2866*_t3410 + _t3020*_t3485 + _t3410*_t3483 + _t3540) + _t1707 + _t1780;
  const double d4F_dna_dnb_dgaa_dgbb = _t3521;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1162*_t670 + _t1171*_t670 + _t1275*_t1712 + _t144*(_t1128*_t1789 - _t1140*_t1722 - _t1140*_t1789 + _t1249*_t1722 + _t1290*_t1722 - _t139*_t3556 - _t1428*_t1479*_t619 - _t1524*_t3468 - _t1546*_t3465 + _t1553*_t1723 - _t1553*_t1726 + _t1718*_t372 - _t1718*_t560 - _t1724*_t3495 + _t1727*_t3499 - _t1730*_t3380 - _t1730*_t3510 + _t175*(-_t136*_t3546 + _t1718*_t456 + _t1718*_t549 + _t1786*_t458 + _t1786*_t549 + _t3419 + _t3461 + _t3526*_t667 + _t3527*_t667 + _t3547 - _t3548*_t421) + _t1786*_t340 - _t1786*_t560 + _t1790*_t3189 + _t1791*_t3130 - _t2506*_t3476 + _t3011*_t3473 - _t3185*_t3529 + _t3192*_t578 + _t3192*_t614 + _t3193*_t584 + _t3193*_t619 + _t3254*_t3473 - _t3260*_t3426 + _t3264*_t3424 + _t3264*_t3425 - _t334*_t3470 - _t334*_t3554 + _t3421*_t3509 + _t3421*_t3514 + _t3438 + _t3469*_t3506 - _t3471*_t3532 - _t3472*_t375 - _t3476*_t3511 - _t3476*_t3512 - _t3478*_t3518 + _t3481 + _t3500*_t3553 + _t3503*_t665 - _t3508*_t668 + _t3546*_t57 + _t3549*_t578 + _t3550*_t738 + _t3551*_t584 - _t3552*_t584 - _t3556*_t369 + _t3557) + _t1455*_t3542 + _t1490*_t1712 + _t1492*_t3451 + _t1499*_t1712 + _t1540*_t3453 + _t1540*_t3454 + _t1559*_t1715 + _t1599*_t3162 + _t1732*_t470 + _t1732*_t536 + _t1792*_t365 + _t200*_t3522 + _t201*_t3160 + _t201*_t3161 + _t2866*_t3450 + _t3020*_t3541 + _t3162*_t3257 + _t3450*_t3483 + _t3543*_t540) + _t1734 + _t1794;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1736*_t2866 + _t1736*_t3483 + _t1736*_t3488 + _t2739*_t3482 + _t2745*_t3482 + _t2923*_t3541 + _t3540) + _t1739 + _t1797;
  const double d4F_dna_dnb_dgbb2 = _t3521;
  const double d4F_dnb2_dgaa2 = _t3585;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t192*_t3586 + _t193*_t3320 + _t200*_t3558 + _t3020*_t3562 + _t3410*_t3560 + _t3594) + 0.2e1*_t1764 + 0.2e1*_t1765 + _t3595;
  const double d4F_dnb2_dgaa_dgbb = _t3585;
  const double d4F_dnb2_dgab2 = _t1*(_t1258*_t670 + _t1383*_t670 + _t144*(-_t1141*_t1786 - _t1142*_t1789 + _t1249*_t1789 + _t1292*_t3550 + _t1584*_t1789 - _t1590*_t3468 - _t1606*_t3465 + _t1610*_t1723 - _t1610*_t1726 - _t1724*_t3571 + _t1727*_t3572 + _t175*(-_t136*_t3600 + _t1422*_t1786 + _t1786*_t2724 - _t3437*_t3490 + _t3461 + _t3462*_t3568 - _t3548*_t510 + _t3588*_t667) + _t1786*_t528 + _t3260*_t3261 + 0.2e1*_t3326*_t619 + _t3327*_t586 + _t3421*_t3579 + _t3421*_t3582 - _t3437*_t3513 + _t3437*_t3515 + _t3467*_t519 + _t3469*_t3573 + _t3469*_t3576 - _t3471*_t3590 - _t3471*_t3591 - _t3473*_t3510 - _t3476*_t3581 + _t3477*_t614 - _t3478*_t3584 + _t3479*_t3519 + _t3480*_t619 + _t3481 - 0.8e1*_t3529*_t614 - _t3537*_t666 + _t3551*_t619 - _t3554*_t735 - _t3578*_t668 - _t3580*_t3602 + _t3583*_t665 - _t3589*_t3601 + _t3600*_t57) + _t1540*_t3598 + _t1540*_t3599 + _t1564*_t3451 + _t1568*_t1712 + 0.4e1*_t1599*_t621 + _t1612*_t1715 + _t1712*_t3559 + _t1792*_t470 + _t1792*_t537 + _t200*_t3586 + _t200*_t3596 + _t201*_t3320 + _t3020*_t3597 + _t3257*_t3542 + _t3450*_t3560 + _t3543*_t593) + 0.2e1*_t1781 + 0.2e1*_t1783 + 0.2e1*_t1784 + 0.2e1*_t1785 + 0.2e1*_t1793 + _t3448*_t621;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t1736*_t3560 + _t1736*_t3566 + _t192*_t3596 + _t2731*_t3482 + _t2923*_t3597 + _t3594) + 0.2e1*_t1795 + 0.2e1*_t1796 + _t3595;
  const double d4F_dnb2_dgbb2 = _t3585;
  const double d4F_dna_dgaa3 = _t3627;
  const double d4F_dna_dgaa2_dgab = _t1*(_t1820*_t3018 + _t3020*_t3607 + 0.2e1*_t3629 + _t3647) + _t3649;
  const double d4F_dna_dgaa2_dgbb = _t3627;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t1616*_t1712 + _t3020*_t3653 + _t3162*_t3650 + _t3450*_t3604 + _t3451*_t3605 + 0.2e1*_t3651 + 0.2e1*_t3652 + _t3657) + _t3658;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t1736*_t3604 + _t2923*_t3653 + _t3629 + _t3647 + _t3659) + _t3660;
  const double d4F_dna_dgaa_dgbb2 = _t3627;
  const double d4F_dna_dgab3 = _t1*(_t144*(0.3e1*_hc1[0]*_t130*_t1722*_t197*_t37*_t40 + (0.1e1 / 0.16e2)*_t128*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342 + (0.1e1 / 0.32e2)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t584*_t625 + (0.3e1 / 0.16e2)*_t138*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t52*_t725 + 0.18e2*_t138*_t1846*_t632*_t634*_t642*_t725*_t97 - _t1718*_t3667 - _t1722*_t3668 - _t1846*_t3615 - _t1848*_t3611 + 0.6e1*_t342*_t578*_t632*_t634*_t642*_t665*_t97 - _t3469*_t3632 - _t3478*_t3636 - _t3617*_t3670 - _t3639*_t3672 - _t3673 + 0.18e2*_t52*_t584*_t632*_t634*_t642*_t665*_t725*_t97) + _t1455*_t3661 + _t1710*_t1712 + _t1712*_t3453 + _t1732*_t3666 + _t1835*_t3019 + _t1849*_t540 + _t1850*_t365 + _t3020*_t3664 + _t3442*_t3665 + _t3450*_t3662 + _t3451*_t3663) + _t3674;
  const double d4F_dna_dgab2_dgbb = _t1*(_t1390*_t670 + _t1704*_t1710 + _t1712*_t3068 + _t1736*_t3662 + _t1844*_t3162 + _t2923*_t3664 + _t3445*_t3663 + _t3651 + _t3652 + _t3657) + _t3675;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t1618*_t1710 + _t1621*_t3662 + _t3331*_t3663 + _t3606*_t3676 + 0.2e1*_t3630 + 0.2e1*_t3631 + _t3646 + 0.2e1*_t3659) + _t3677;
  const double d4F_dna_dgbb3 = _t3627;
  const double d4F_dnb_dgaa3 = _t3688;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t3020*_t3681 + _t3410*_t3678 + 0.2e1*_t3690 + _t3699) + _t3649;
  const double d4F_dnb_dgaa2_dgbb = _t3688;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t1712*_t1742 + _t3020*_t3702 + _t3450*_t3678 + _t3451*_t3679 + _t3542*_t3650 + 0.2e1*_t3700 + 0.2e1*_t3701 + _t3703) + _t3658;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t1736*_t3678 + _t2923*_t3702 + _t3690 + _t3699 + _t3704) + _t3660;
  const double d4F_dnb_dgaa_dgbb2 = _t3688;
  const double d4F_dnb_dgab3 = _t1*(_t144*(0.3e1*_hc1[0]*_t130*_t1789*_t197*_t37*_t40 + (0.1e1 / 0.32e2)*_t130*_t186*_t187*_t31*_t32*_t33*_t44*_t619*_t625 + (0.1e1 / 0.16e2)*_t169*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t342 + (0.3e1 / 0.16e2)*_t174*_t1804*_t1805*_t1810*_t197*_t31*_t310*_t32*_t33*_t52*_t725 + 0.18e2*_t174*_t1846*_t632*_t634*_t642*_t725*_t97 - _t1786*_t3667 - _t1789*_t3668 - _t1846*_t3684 - _t1848*_t3682 + 0.6e1*_t342*_t614*_t632*_t634*_t642*_t665*_t97 - _t3469*_t3693 - _t3478*_t3694 - _t3670*_t3686 - _t3672*_t3695 - _t3673 + 0.18e2*_t52*_t619*_t632*_t634*_t642*_t665*_t725*_t97) + _t1599*_t3661 + _t1712*_t1782 + _t1712*_t3598 + _t1792*_t3666 + _t1835*_t3321 + _t1849*_t593 + _t1850*_t536 + _t3020*_t3707 + _t3450*_t3705 + _t3451*_t3706 + _t3592*_t3665) + _t3674;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t1563*_t670 + _t1704*_t1782 + _t1712*_t3278 + _t1736*_t3705 + _t1844*_t3542 + _t2923*_t3707 + _t3445*_t3706 + _t3700 + _t3701 + _t3703) + _t3675;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t1618*_t1782 + _t1621*_t3705 + _t3331*_t3706 + _t3676*_t3680 + 0.2e1*_t3691 + 0.2e1*_t3692 + _t3698 + 0.2e1*_t3704) + _t3677;
  const double d4F_dnb_dgbb3 = _t3688;
  const double d4F_dgaa4 = _t3733;
  const double d4F_dgaa3_dgab = _t3650*_t3734 + _t3732*_t3735 + _t3755;
  const double d4F_dgaa3_dgbb = _t3733;
  const double d4F_dgaa2_dgab2 = _t3451*_t3727 + _t3650*_t3757 + _t3735*_t3758 + _t3751*_t3756 + _t3764;
  const double d4F_dgaa2_dgab_dgbb = _t1844*_t3729 + _t3650*_t3729 + _t3731*_t3758 + _t3755;
  const double d4F_dgaa2_dgbb2 = _t3733;
  const double d4F_dgaa_dgab3 = _t1841*_t3769 + _t1849*_t3722 + _t3451*_t3765 + _t3665*_t3749 + _t3735*_t3767 + _t3756*_t3766 + 0.3e1*_t3768 + _t3773;
  const double d4F_dgaa_dgab2_dgbb = _t1712*_t3738 + _t193*_t3775 + _t3445*_t3765 + _t3731*_t3767 + _t3764 + _t3774;
  const double d4F_dgaa_dgab_dgbb2 = _t1844*_t3734 + _t193*_t3776 + _t3331*_t3765 + _t3738*_t3751 + _t3754;
  const double d4F_dgaa_dgbb3 = _t3733;
  const double d4F_dgab4 = 0.3e1*_t1835*_t3783 + _t1849*_t3779 + _t1850*_t3769 + _t201*_t3736*_t3766 + _t3451*_t3782 + _t3665*_t3780 + _t3721*(-_t3739*_t3777 + _t3741*_t3777 - 0.1e1 / 0.1536e4*_t3742 + (0.1e1 / 0.1536e4)*_t3743 - _t3762*_t3778 + _t3770*_t3778) + _t3735*_t3784;
  const double d4F_dgab3_dgbb = _t1*_t1844*_t3661 + _t1712*_t3749 + _t1712*_t3785 + _t1715*_t3786 + _t1840*_t3779 + _t1850*_t3759 + _t201*_t3775 + _t3445*_t3782 + _t3731*_t3784 + _t3751*_t3780 + _t3768 + _t3773;
  const double d4F_dgab2_dgbb2 = _t1618*_t3780 + _t1623*_t3786 + _t1817*_t3783 + _t1825*_t3779 + _t1826*_t3748 + _t201*_t3776 + _t3331*_t3782 + _t3751*_t3785 + _t3763 + _t3774;
  const double d4F_dgab_dgbb3 = 0.2e1*_t1618*_t3785 + _t1621*_t201*_t3731 + _t1811*_t3779 + _t1826*_t3723 + _t3331*_t3482*_t3726 + _t3608*_t3749 + _t3747 + 0.3e1*_t3753;
  const double d4F_dgbb4 = _t3733;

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
