/*
  Generated from python/gga_exc/gga_c_am05.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_am05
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

static inline void ff(const xc_func_type *p, double s, double *out) {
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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);
  double _hc1[5];
  ff(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa)/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na))), _hc1);

  const double zk = _hc0[0]*_hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)*_t1/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t5 = _t3*_t4/(na * POW_1_3(na));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t2, _hc0);
  double _hc1[5];
  ff(p, (0.1e1 / 0.6e1)*_t5, _hc1);
  const double _t6 = _hc0[0]*_hc1[1];

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.1e1 / 0.6e1*_hc0[1]*_hc1[0]*_t2 - 0.2e1 / 0.9e1*_t5*_t6;
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*_t4*_t6/_t3;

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = _t4*_t8;
  const double _t12 = (0.1e1 / (_t5));
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = M_CBRT3;
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3, _hc0);
  double _hc1[5];
  ff(p, (0.1e1 / 0.6e1)*_t9, _hc1);
  const double _t10 = _hc0[1]*_hc1[0];
  const double _t11 = _hc0[0]*_hc1[1];
  const double _t13 = _t11*_t12*_t7;
  const double _t17 = _hc0[0]*_hc1[2]*_t15*_t16;
  const double _t19 = M_CBRT2*_hc0[1]*_hc1[1]/M_PI;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.1e1 / 0.6e1*_t10*_t3 - 0.2e1 / 0.9e1*_t11*_t9;
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*_t13;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_hc1[0]*_t14*_t6 - 0.1e1 / 0.9e1*_t10*_t2*_t4 + (0.2e1 / 0.27e2)*_t11*_t8/(na * na * POW_1_3(na)) + (0.4e1 / 0.27e2)*_t17*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t18*_t19*_t5;
  const double d2F_dna_dgaa = -0.1e1 / 0.24e2*_t12*_t14*_t19 - 0.1e1 / 0.36e2*_t13*_t4 - 0.1e1 / 0.18e2*_t17*_t18;
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_hc0[0]*_hc1[2]*_t14*_t15*_t16/gaa - 0.1e1 / 0.24e2*_t1*_t11*_t7/pow(gaa, 0.3e1 / 0.2e1);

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gaa);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t6;
  const double _t15 = (0.1e1 / (_t7));
  const double _t16 = (0.1e1 / 0.12e2)*_t15;
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t24 = M_CBRT3;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / (M_PI));
  const double _t31 = M_CBRT2;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.18e2)*_t23;
  const double _t41 = (0.1e1 / (gaa));
  const double _t42 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = (0.1e1 / (na * na * na));
  const double _t46 = pow(na, -0.5e1);
  const double _t49 = (0.1e1 / (na * na * na * na));
  const double _t52 = (0.1e1 / 0.144e3)*_t23;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t5, _hc0);
  double _hc1[5];
  ff(p, (0.1e1 / 0.6e1)*_t12, _hc1);
  const double _t13 = _hc0[1]*_hc1[0];
  const double _t14 = _hc0[0]*_hc1[1];
  const double _t17 = _t10*_t14;
  const double _t18 = _t1*_t17;
  const double _t20 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t21 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_t20*_t9;
  const double _t25 = _hc0[0]*_hc1[2]*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t22*_t26;
  const double _t29 = _hc1[1]*_t7;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t29*_t33;
  const double _t36 = _t11*_t14;
  const double _t38 = _t25*_t28;
  const double _t39 = _hc1[1]*_t33;
  const double _t40 = _t15*_t17;
  const double _t45 = _hc0[0]*_hc1[3]/(M_PI * M_PI);
  const double _t47 = _hc1[2]/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t48 = _t46*_t47*gaa;
  const double _t50 = POW_1_3(0.12e2)*_hc0[2];
  const double _t51 = _t32*_t8;
  const double _t53 = _t47*_t51;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.2e1 / 0.9e1*_t12*_t14 - 0.1e1 / 0.6e1*_t13*_t5;
  const double dF_dgaa = _t16*_t18;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_t13*_t4*_t6 + _t19*_t21 + (0.4e1 / 0.27e2)*_t27*gaa + (0.2e1 / 0.9e1)*_t28*_t34 + (0.2e1 / 0.27e2)*_t35*_t36;
  const double d2F_dna_dgaa = -0.1e1 / 0.24e2*_t15*_t19*_t39 - _t37*_t38 - 0.1e1 / 0.36e2*_t40*_t6;
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_hc0[0]*_hc1[2]*_t19*_t23*_t24*_t41 - 0.1e1 / 0.24e2*_t18*_t43;
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_hc1[0]*_t2*_t3*_t35 - 0.2e1 / 0.81e2*POW_1_3(0.18e2)*_hc0[1]*_t48 - _hc0[3]*_t20*_t30*_t44 - _t21*_t28 - 0.5e1 / 0.9e1*_t22*_t34 - 0.16e2 / 0.27e2*_t26*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t29*_t37*_t49*_t50 - 0.14e2 / 0.81e2*_t36/(na * na * na * POW_1_3(na)) - 0.8e1 / 0.81e2*_t42*_t45/pow(na, 0.6e1) - 0.4e1 / 0.81e2*_t48*_t51;
  const double d3F_dna2_dgaa = _hc1[1]*_t15*_t44*_t50*_t52 + _t16*_t28*_t39 + (0.1e1 / 0.6e1)*_t27 + (0.1e1 / 0.27e2)*_t35*_t40 + (0.1e1 / 0.27e2)*_t45*_t46*_t7 + (0.1e1 / 0.54e2)*_t49*_t53;
  const double d3F_dna_dgaa2 = (0.1e1 / 0.72e2)*_hc0[0]*_hc1[1]*_t43*_t6*_t8*_t9 + (0.1e1 / 0.48e2)*_hc0[1]*_hc1[1]*_t19*_t30*_t31*_t43 - 0.1e1 / 0.72e2*_t15*_t45*_t49 - _t38*_t41*_t52 - 0.1e1 / 0.288e3*_t41*_t44*_t53;
  const double d3F_dgaa3 = (0.1e1 / 0.16e2)*_t18/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.32e2*_t19*_t26/(gaa * gaa) + (0.1e1 / 0.192e3)*_t43*_t44*_t45;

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gaa);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t6;
  const double _t15 = (0.1e1 / (_t7));
  const double _t16 = (0.1e1 / 0.12e2)*_t15;
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t26 = M_CBRT3;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / (M_PI));
  const double _t33 = M_CBRT2;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = (0.1e1 / 0.18e2)*_t25;
  const double _t43 = (0.1e1 / (gaa));
  const double _t44 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = (0.1e1 / 0.24e2)*_t45;
  const double _t47 = (0.1e1 / (na * na * na));
  const double _t49 = pow(na, -0.6e1);
  const double _t51 = (0.1e1 / (M_PI * M_PI));
  const double _t54 = pow(na, -0.5e1);
  const double _t55 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t56 = (0.2e1 / 0.81e2)*_t55;
  const double _t60 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = (0.1e1 / (na * na * na * na));
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t66 = _t55*_t8;
  const double _t70 = _t54*_t7;
  const double _t71 = (0.1e1 / 0.144e3)*_t25;
  const double _t78 = (gaa * gaa);
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t81 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t82 = (0.1e1 / 0.216e3)*_t2;
  const double _t83 = _t49*gaa;
  const double _t84 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t87 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t89 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t90 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t5, _hc0);
  double _hc1[5];
  ff(p, (0.1e1 / 0.6e1)*_t12, _hc1);
  const double _t13 = _hc0[1]*_hc1[0];
  const double _t14 = _hc0[0]*_hc1[1];
  const double _t17 = _t10*_t14;
  const double _t18 = _t1*_t17;
  const double _t19 = (0.1e1 / 0.9e1)*_hc1[0];
  const double _t21 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_t9;
  const double _t23 = _t21*_t22;
  const double _t27 = _hc0[0]*_hc1[2]*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t24*_t28;
  const double _t31 = _hc1[1]*_t7;
  const double _t34 = _hc0[1]*_t32*_t33;
  const double _t35 = _t31*_t34;
  const double _t37 = _t11*_t14;
  const double _t39 = _t27*_t30;
  const double _t40 = _hc1[1]*_t34;
  const double _t41 = _t20*_t40;
  const double _t42 = _t15*_t17;
  const double _t48 = _hc0[3]*_t32;
  const double _t50 = _hc1[3]*_t44;
  const double _t52 = _hc0[0]*_t51;
  const double _t53 = _t50*_t52;
  const double _t57 = _hc0[1]*_hc1[2];
  const double _t58 = POW_1_3(0.18e2)*_t57;
  const double _t59 = _t54*_t56*_t58;
  const double _t61 = _t28*_t60;
  const double _t63 = POW_1_3(0.12e2)*_hc0[2];
  const double _t64 = _t62*_t63;
  const double _t67 = _t33*_t57*_t66;
  const double _t68 = _t54*_t67;
  const double _t69 = _hc1[3]*_t52;
  const double _t72 = _hc1[1]*_t15;
  const double _t73 = _t47*_t63;
  const double _t74 = _t62*_t67;
  const double _t75 = _t30*_t40;
  const double _t76 = _t15*_t69;
  const double _t77 = _t47*_t69;
  const double _t85 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2]*_hc1[2]*_t51;
  const double _t86 = _hc1[1]*_t25;
  const double _t88 = _hc0[0]*_hc1[4]*_t8*_t87;
  const double _t91 = _hc0[1]/(M_PI * M_PI * M_CBRTPI);
  const double _t92 = _t2*_t91;
  const double _t93 = _hc1[3]*_t92;

  const double zk = _hc0[0]*_hc1[0];
  const double dF_dna = _hc0[0]*_hc1[0] - 0.2e1 / 0.9e1*_t12*_t14 - 0.1e1 / 0.6e1*_t13*_t5;
  const double dF_dgaa = _t16*_t18;
  const double d2F_dna2 = -_hc0[1]*_t19*_t4*_t6 + _t20*_t23 + (0.4e1 / 0.27e2)*_t29*gaa + (0.2e1 / 0.9e1)*_t30*_t35 + (0.2e1 / 0.27e2)*_t36*_t37;
  const double d2F_dna_dgaa = -0.1e1 / 0.24e2*_t15*_t41 - _t38*_t39 - 0.1e1 / 0.36e2*_t42*_t6;
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_hc0[0]*_hc1[2]*_t20*_t25*_t26*_t43 - _t18*_t46;
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_hc1[0]*_t2*_t3*_t36 - _t21*_t47*_t48 - _t23*_t30 - 0.5e1 / 0.9e1*_t24*_t35 - _t31*_t38*_t64 - 0.14e2 / 0.81e2*_t37*_t65 - 0.8e1 / 0.81e2*_t49*_t53 - _t59*gaa - 0.16e2 / 0.27e2*_t61*gaa - 0.4e1 / 0.81e2*_t68*gaa;
  const double d3F_dna2_dgaa = _t16*_t75 + (0.1e1 / 0.6e1)*_t29 + (0.1e1 / 0.27e2)*_t36*_t42 + (0.1e1 / 0.27e2)*_t69*_t70 + _t71*_t72*_t73 + (0.1e1 / 0.54e2)*_t74;
  const double d3F_dna_dgaa2 = (0.1e1 / 0.72e2)*_hc0[0]*_hc1[1]*_t45*_t6*_t8*_t9 + (0.1e1 / 0.48e2)*_hc0[1]*_hc1[1]*_t20*_t32*_t33*_t45 - _t39*_t43*_t71 - 0.1e1 / 0.288e3*_t43*_t47*_t67 - 0.1e1 / 0.72e2*_t62*_t76;
  const double d3F_dgaa3 = (0.1e1 / 0.16e2)*_t18*_t80 - 0.1e1 / 0.32e2*_t20*_t28*_t79 + (0.1e1 / 0.192e3)*_t45*_t77;
  const double d4F_dna4 = _hc0[3]*_t31*_t56*_t8*_t89 + _hc0[4]*_hc1[0]*_t25*_t81*_t82 + (0.4e1 / 0.81e2)*_hc1[0]*_t22*_t24 - 0.28e2 / 0.81e2*_t13*_t4*_t65 + _t19*_t48*_t62 + (0.700e3 / 0.243e3)*_t28*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.164e3 / 0.81e2)*_t35*_t60 + (0.140e3 / 0.243e3)*_t37*_t81 + (0.16e2 / 0.243e3)*_t50*_t90*_t92 + (0.80e2 / 0.81e2)*_t53/pow(na, 0.7e1) + (0.2e1 / 0.9e1)*_t55*_t58*_t83 + (0.1e1 / 0.3e1)*_t63*_t70*_t86 + (0.10e2 / 0.27e2)*_t67*_t83 + (0.16e2 / 0.729e3)*_t78*_t88/(na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.2e1 / 0.27e2)*_t84*_t85*gaa;
  const double d4F_dna3_dgaa = -0.1e1 / 0.432e3*_hc0[3]*_t66*_t72*_t81 - 0.13e2 / 0.54e2*_t15*_t24*_t40 - 0.5e1 / 0.144e3*_t25*_t64*_t72 - 0.7e1 / 0.81e2*_t42*_t65 - 0.8e1 / 0.27e2*_t49*_t69*_t7 - _t59 - 0.103e3 / 0.162e3*_t61 - 0.31e2 / 0.324e3*_t68 - 0.1e1 / 0.54e2*_t7*_t84*_t93 - 0.1e1 / 0.72e2*_t85*_t89 - 0.2e1 / 0.243e3*_t88*_t90*gaa;
  const double d4F_dna2_dgaa2 = _hc1[3]*_t15*_t82*_t89*_t91 - 0.1e1 / 0.54e2*_t17*_t36*_t45 + (0.1e1 / 0.108e3)*_t29*_t43 + (0.1e1 / 0.144e3)*_t43*_t74 + (0.1e1 / 0.576e3)*_t43*_t81*_t85 - 0.1e1 / 0.288e3*_t45*_t73*_t86 - _t46*_t75 + (0.13e2 / 0.216e3)*_t54*_t76 + (0.1e1 / 0.324e3)*_t84*_t88;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.96e2)*_hc0[0]*_hc1[2]*_t25*_t26*_t30*_t79 + (0.1e1 / 0.192e3)*_hc0[0]*_hc1[3]*_t45*_t51*_t62 + (0.1e1 / 0.192e3)*_hc0[1]*_hc1[2]*_t33*_t47*_t55*_t79*_t8 - 0.1e1 / 0.48e2*_t17*_t6*_t80 - 0.1e1 / 0.32e2*_t41*_t80 - 0.1e1 / 0.864e3*_t43*_t88*_t89 - 0.1e1 / 0.1152e4*_t45*_t81*_t93;
  const double d4F_dgaa4 = (0.5e1 / 0.64e2)*_hc0[0]*_hc1[2]*_t20*_t25*_t26/(gaa * gaa * gaa) + (0.1e1 / 0.2304e4)*_hc0[0]*_hc1[4]*_t79*_t8*_t81*_t87 - 0.5e1 / 0.32e2*_t18/pow(gaa, 0.7e1 / 0.2e1) - 0.1e1 / 0.64e2*_t77*_t80;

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  double _hc0[5];
  ff(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  ff(p, _t1*sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);
  double _hc2[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2)), _t3*(na - nb), _hc2);

  const double zk = _hc2[0]*((0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t3*(-_t4 + 0.2e1*na) <= 0, p->zeta_threshold, 0.2e1*_t3*na) + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t3*(-_t4 + 0.2e1*nb) <= 0, p->zeta_threshold, 0.2e1*_t3*nb));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t4 = (0.1e1 / 0.12e2)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = na + nb;
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t7));
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t10*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = 0.2e1*na;
  const double _t14 = my_piecewise3(_t12, p->zeta_threshold, _t10*_t13);
  const double _t16 = _t10*(-_t11 + 0.2e1*nb) <= 0;
  const double _t17 = 0.2e1*nb;
  const double _t18 = my_piecewise3(_t16, p->zeta_threshold, _t10*_t17);
  const double _t23 = (0.1e1 / (_t7 * _t7));
  const double _t24 = _t23*_t9;
  const double _t26 = _t17*_t23;
  const double _t27 = -0.2e1*_t10;
  const double _t28 = _t13*_t23;
  const double _t29 = (0.1e1 / 0.18e2)*_t3;
  double _hc0[5];
  ff(p, _t1*_t2*_t4, _hc0);
  double _hc1[5];
  ff(p, _t4*_t5*_t6, _hc1);
  double _hc2[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t8/POW_1_3(_t7), _t10*_t9, _hc2);
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t20 = _t14*_t15 + _t18*_t19;
  const double _t21 = _hc2[0]*_t20;
  const double _t22 = -0.1e1 / 0.6e1*_hc2[5]*_t8/(_t7 * POW_1_3(_t7));
  const double _t25 = _t20*_t7;
  const double _t30 = _hc0[1]*_t14;
  const double _t31 = _hc2[0]*_t7;
  const double _t32 = _hc1[1]*_t18;
  const double _t33 = (0.1e1 / 0.48e2)*_t3*_t31;

  const double zk = _t21;
  const double dF_dna = _t21 + _t25*(_hc2[1]*(_t10 - _t24) + _t22) + _t31*(-_t1*_t29*_t30/(na * na * POW_1_3(na)) + _t15*my_piecewise3(_t12, 0, -_t27 - _t28) + _t19*my_piecewise3(_t16, 0, -_t26));
  const double dF_dnb = _t21 + _t25*(_hc2[1]*(-_t10 - _t24) + _t22) + _t31*(_t15*my_piecewise3(_t12, 0, -_t28) + _t19*my_piecewise3(_t16, 0, -_t26 - _t27) - _t29*_t32*_t5/(nb * nb * POW_1_3(nb)));
  const double dF_dgaa = _t2*_t30*_t33/_t1;
  const double dF_dgab = 0;
  const double dF_dgbb = _t32*_t33*_t6/_t5;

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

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
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = na + nb;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = _t10/M_CBRTPI;
  const double _t12 = na - nb;
  const double _t13 = (0.1e1 / (_t9));
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t13*(-_t14 + 0.2e1*na) <= 0;
  const double _t16 = 0.2e1*na;
  const double _t17 = my_piecewise3(_t15, p->zeta_threshold, _t13*_t16);
  const double _t19 = _t13*(-_t14 + 0.2e1*nb) <= 0;
  const double _t20 = 0.2e1*nb;
  const double _t21 = my_piecewise3(_t19, p->zeta_threshold, _t13*_t20);
  const double _t26 = (0.1e1 / 0.6e1)/(_t9 * POW_1_3(_t9));
  const double _t28 = (0.1e1 / (_t9 * _t9));
  const double _t29 = _t12*_t28;
  const double _t30 = _t13 - _t29;
  const double _t33 = _t20*_t28;
  const double _t34 = my_piecewise3(_t19, 0, -_t33);
  const double _t35 = -0.2e1*_t13;
  const double _t36 = _t16*_t28;
  const double _t37 = my_piecewise3(_t15, 0, -_t35 - _t36);
  const double _t39 = (0.1e1 / 0.18e2)*_t5;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = _t1*_t40;
  const double _t42 = _t39*_t41;
  const double _t45 = -_t13 - _t29;
  const double _t48 = my_piecewise3(_t15, 0, -_t36);
  const double _t49 = my_piecewise3(_t19, 0, -_t33 - _t35);
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t52 = _t51*_t7;
  const double _t53 = _t39*_t52;
  const double _t57 = (0.1e1 / (_t1));
  const double _t58 = _t5*_t57;
  const double _t60 = (0.1e1 / 0.48e2)*_t2;
  const double _t62 = (0.1e1 / (_t7));
  const double _t63 = _t5*_t62;
  const double _t65 = (0.1e1 / 0.48e2)*_t8;
  const double _t69 = 0.2e1*_t28;
  const double _t70 = -_t69;
  const double _t71 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t72 = 0.2e1*_t12*_t71;
  const double _t73 = _t11*_t26;
  const double _t77 = 0.4e1*_t71;
  const double _t78 = _t77*nb;
  const double _t79 = -0.4e1*_t28;
  const double _t80 = _t77*na;
  const double _t82 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t83 = _t10*_t82;
  const double _t84 = (0.1e1 / 0.27e2)*_t83;
  const double _t85 = (0.7e1 / 0.54e2)*_t5;
  const double _t86 = (0.1e1 / 0.9e1)*_t5;
  const double _t94 = (0.1e1 / 0.72e2)*_t83;
  double _hc0[5];
  ff(p, _t1*_t2*_t6, _hc0);
  double _hc1[5];
  ff(p, _t6*_t7*_t8, _hc1);
  double _hc2[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t11/POW_1_3(_t9), _t12*_t13, _hc2);
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t22 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t23 = _t17*_t18 + _t21*_t22;
  const double _t24 = _hc2[0]*_t23;
  const double _t25 = _hc2[5]*_t11;
  const double _t27 = -_t25*_t26;
  const double _t31 = _hc2[1]*_t30 + _t27;
  const double _t32 = _t23*_t31;
  const double _t38 = _hc0[1]*_t17;
  const double _t43 = _t18*_t37 + _t22*_t34 - _t38*_t42;
  const double _t44 = _hc2[0]*_t43;
  const double _t46 = _hc2[1]*_t45 + _t27;
  const double _t47 = _t23*_t46;
  const double _t50 = _hc1[1]*_t21;
  const double _t54 = _t18*_t48 + _t22*_t49 - _t50*_t53;
  const double _t55 = _hc2[0]*_t54;
  const double _t56 = _hc2[0]*_t9;
  const double _t59 = _t38*_t58;
  const double _t61 = _t59*_t60;
  const double _t64 = _t50*_t63;
  const double _t66 = _t64*_t65;
  const double _t67 = _t31*_t9;
  const double _t68 = (0.2e1 / 0.9e1)*_t25/(_t9 * _t9 * POW_1_3(_t9));
  const double _t74 = -_hc2[9]*_t73;
  const double _t75 = -_hc2[6]*_t73;
  const double _t76 = _t23*_t9;
  const double _t81 = _hc0[2]*_t17;
  const double _t87 = _t46*_t9;
  const double _t88 = _hc0[1]*_t48;
  const double _t89 = _hc1[1]*_t34;
  const double _t90 = _hc2[2]*_t45 + _t75;
  const double _t91 = _t68 - _t73*(_hc2[6]*_t45 + _t74);
  const double _t92 = _hc1[2]*_t21;
  const double _t93 = _hc2[0]*_t61;
  const double _t95 = _hc2[0]*_t66;
  const double _t96 = (0.1e1 / 0.96e2)*_t5*_t56;

  const double zk = _t24;
  const double dF_dna = _t24 + _t32*_t9 + _t44*_t9;
  const double dF_dnb = _t24 + _t47*_t9 + _t55*_t9;
  const double dF_dgaa = _t56*_t61;
  const double dF_dgab = 0;
  const double dF_dgbb = _t56*_t66;
  const double d2F_dna2 = 0.2e1*_t32 + 0.2e1*_t43*_t67 + 0.2e1*_t44 + _t56*(-_hc0[1]*_t37*_t41*_t86 + _t1*_t38*_t85/(na * na * na * POW_1_3(na)) + _t18*my_piecewise3(_t15, 0, _t79 + _t80) + _t22*my_piecewise3(_t19, 0, _t78) + _t81*_t84*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + _t76*(_hc2[1]*(_t70 + _t72) + _t30*(_hc2[2]*_t30 + _t75) + _t68 - _t73*(_hc2[6]*_t30 + _t74));
  const double d2F_dna_dnb = _t32 + _t43*_t87 + _t44 + _t47 + _t54*_t67 + _t55 + _t56*(_t18*my_piecewise3(_t15, 0, _t70 + _t80) + _t22*my_piecewise3(_t19, 0, _t70 + _t78) - _t42*_t88 - _t53*_t89) + _t76*(_hc2[1]*_t72 + _t30*_t90 + _t91);
  const double d2F_dnb2 = 0.2e1*_t47 + 0.2e1*_t54*_t87 + 0.2e1*_t55 + _t56*(-_hc1[1]*_t49*_t52*_t86 + _t18*my_piecewise3(_t15, 0, _t80) + _t22*my_piecewise3(_t19, 0, _t78 + _t79) + _t50*_t7*_t85/(nb * nb * nb * POW_1_3(nb)) + _t84*_t92*gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t76*(_hc2[1]*(_t69 + _t72) + _t45*_t90 + _t91);
  const double d2F_dna_dgaa = _t56*((0.1e1 / 0.48e2)*_hc0[1]*_t2*_t3*_t37*_t4*_t57 - 0.1e1 / 0.36e2*_t40*_t59 - _t81*_t94/(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t61*_t67 + _t93;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t56*_t63*_t65*_t89 + _t66*_t67 + _t95;
  const double d2F_dnb_dgaa = _t56*_t58*_t60*_t88 + _t61*_t87 + _t93;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t56*((0.1e1 / 0.48e2)*_hc1[1]*_t3*_t4*_t49*_t62*_t8 - 0.1e1 / 0.36e2*_t51*_t64 - _t92*_t94/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t66*_t87 + _t95;
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t17*_t82*_t9/(gaa*(na * na * POW_1_3(na) * POW_1_3(na))) - _t2*_t38*_t96/pow(gaa, 0.3e1 / 0.2e1);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t21*_t82*_t9/(gbb*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) - _t50*_t8*_t96/pow(gbb, 0.3e1 / 0.2e1);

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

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
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = na + nb;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = (0.1e1 / (M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t13 = na - nb;
  const double _t14 = (0.1e1 / (_t9));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = 0.2e1*na;
  const double _t18 = my_piecewise3(_t16, p->zeta_threshold, _t14*_t17);
  const double _t20 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t21 = 0.2e1*nb;
  const double _t22 = my_piecewise3(_t20, p->zeta_threshold, _t14*_t21);
  const double _t27 = (0.1e1 / 0.6e1)/(_t9 * POW_1_3(_t9));
  const double _t29 = (0.1e1 / (_t9 * _t9));
  const double _t30 = _t13*_t29;
  const double _t31 = _t14 - _t30;
  const double _t34 = _t21*_t29;
  const double _t35 = my_piecewise3(_t20, 0, -_t34);
  const double _t36 = -0.2e1*_t14;
  const double _t37 = _t17*_t29;
  const double _t38 = my_piecewise3(_t16, 0, -_t36 - _t37);
  const double _t39 = (0.1e1 / 0.18e2)*_t5;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t46 = -_t14 - _t30;
  const double _t49 = my_piecewise3(_t16, 0, -_t37);
  const double _t50 = my_piecewise3(_t20, 0, -_t34 - _t36);
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = (0.1e1 / (_t1));
  const double _t60 = (0.1e1 / 0.48e2)*_t5;
  const double _t63 = (0.1e1 / (_t7));
  const double _t69 = (0.1e1 / (_t9 * _t9 * POW_1_3(_t9)));
  const double _t70 = (0.2e1 / 0.9e1)*_t69;
  const double _t72 = 0.2e1*_t29;
  const double _t73 = -_t72;
  const double _t74 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t75 = 0.2e1*_t74;
  const double _t76 = _t13*_t75;
  const double _t77 = _t73 + _t76;
  const double _t78 = _t12*_t27;
  const double _t85 = 0.4e1*_t74;
  const double _t86 = _t85*nb;
  const double _t87 = my_piecewise3(_t20, 0, _t86);
  const double _t88 = -0.4e1*_t29;
  const double _t89 = _t85*na;
  const double _t90 = my_piecewise3(_t16, 0, _t88 + _t89);
  const double _t91 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t92 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t93 = _t10*_t92;
  const double _t97 = (0.1e1 / 0.27e2)*gaa;
  const double _t99 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t100 = (0.7e1 / 0.54e2)*_t5;
  const double _t101 = _t100*_t99;
  const double _t102 = (0.1e1 / 0.9e1)*_t5;
  const double _t108 = my_piecewise3(_t16, 0, _t73 + _t89);
  const double _t109 = my_piecewise3(_t20, 0, _t73 + _t86);
  const double _t118 = _t72 + _t76;
  const double _t121 = my_piecewise3(_t16, 0, _t89);
  const double _t122 = my_piecewise3(_t20, 0, _t86 + _t88);
  const double _t126 = (0.1e1 / 0.27e2)*gbb;
  const double _t128 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t129 = _t100*_t128;
  const double _t137 = (0.1e1 / 0.36e2)*_t5;
  const double _t151 = (0.1e1 / (gaa));
  const double _t152 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t153 = (0.1e1 / 0.96e2)*_t5;
  const double _t154 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t155 = (0.1e1 / (_t154));
  const double _t157 = _t18*_t2;
  const double _t159 = (0.1e1 / (gbb));
  const double _t160 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t161 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t162 = (0.1e1 / (_t161));
  const double _t164 = _t22*_t8;
  const double _t167 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t168 = 0.12e2*_t167;
  const double _t169 = _t168*nb;
  const double _t170 = -0.12e2*_t74;
  const double _t171 = _t168*na;
  const double _t172 = (0.1e1 / (M_PI * M_PI));
  const double _t173 = (0.2e1 / 0.81e2)*_t172;
  const double _t175 = (0.35e2 / 0.81e2)*_t5;
  const double _t177 = (0.7e1 / 0.18e2)*_t5;
  const double _t178 = (0.1e1 / 0.6e1)*_t5;
  const double _t181 = 0.6e1*_t74;
  const double _t182 = 0.6e1*_t13*_t167;
  const double _t183 = (0.4e1 / 0.9e1)*_t12*_t69;
  const double _t184 = _t12*_t70;
  const double _t191 = -0.8e1*_t74;
  const double _t192 = -0.4e1*_t74;
  const double _t207 = (0.1e1 / 0.24e2)*_t5;
  const double _t211 = (0.1e1 / 0.108e3)*_t172;
  const double _t212 = (0.7e1 / 0.108e3)*_t5;
  const double _t214 = _t35*_t8;
  const double _t219 = _t2*_t49;
  const double _t225 = (0.1e1 / 0.288e3)*_t172;
  double _hc0[5];
  ff(p, _t1*_t2*_t6, _hc0);
  double _hc1[5];
  ff(p, _t6*_t7*_t8, _hc1);
  double _hc2[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t12/POW_1_3(_t9), _t13*_t14, _hc2);
  const double _t19 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t23 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t24 = _t18*_t19 + _t22*_t23;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _hc2[5]*_t12;
  const double _t28 = -_t26*_t27;
  const double _t32 = _hc2[1]*_t31 + _t28;
  const double _t33 = _t24*_t32;
  const double _t41 = _hc0[1]*_t1;
  const double _t42 = _t40*_t41;
  const double _t43 = _t39*_t42;
  const double _t44 = -_t18*_t43 + _t19*_t38 + _t23*_t35;
  const double _t45 = _hc2[0]*_t44;
  const double _t47 = _hc2[1]*_t46 + _t28;
  const double _t48 = _t24*_t47;
  const double _t52 = _hc1[1]*_t7;
  const double _t53 = _t51*_t52;
  const double _t54 = _t39*_t53;
  const double _t55 = _t19*_t49 - _t22*_t54 + _t23*_t50;
  const double _t56 = _hc2[0]*_t55;
  const double _t57 = _hc2[0]*_t9;
  const double _t59 = _hc0[1]*_t58;
  const double _t61 = _t2*_t59*_t60;
  const double _t62 = _t18*_t61;
  const double _t64 = _hc1[1]*_t63;
  const double _t65 = _t60*_t64*_t8;
  const double _t66 = _t22*_t65;
  const double _t67 = _t32*_t44;
  const double _t68 = 0.2e1*_t67;
  const double _t71 = _t26*_t70;
  const double _t79 = -_hc2[9]*_t78;
  const double _t80 = _hc2[6]*_t31 + _t79;
  const double _t81 = -_hc2[6]*_t78;
  const double _t82 = _hc2[2]*_t31 + _t81;
  const double _t83 = _hc2[1]*_t77 + _t31*_t82 + _t71 - _t78*_t80;
  const double _t84 = _t24*_t83;
  const double _t94 = _hc0[2]*_t93;
  const double _t95 = _t18*_t94;
  const double _t96 = _t91*_t95;
  const double _t98 = _t18*_t41;
  const double _t103 = _t102*_t42;
  const double _t104 = _t101*_t98 - _t103*_t38 + _t19*_t90 + _t23*_t87 + _t96*_t97;
  const double _t105 = _hc2[0]*_t104;
  const double _t106 = _t32*_t55;
  const double _t107 = _t44*_t47;
  const double _t110 = _t108*_t19 + _t109*_t23 - _t35*_t54 - _t43*_t49;
  const double _t111 = _hc2[2]*_t46 + _t81;
  const double _t112 = _hc2[6]*_t46 + _t79;
  const double _t113 = -_t112*_t78 + _t71;
  const double _t114 = _hc2[1]*_t76 + _t111*_t31 + _t113;
  const double _t115 = _t24*_t9;
  const double _t116 = _t47*_t9;
  const double _t117 = 0.2e1*_t116;
  const double _t119 = _hc2[1]*_t118 + _t111*_t46 + _t113;
  const double _t120 = _t119*_t24;
  const double _t123 = _hc1[2]*_t93;
  const double _t124 = _t123/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t125 = _t124*_t22;
  const double _t127 = _t22*_t52;
  const double _t130 = _t102*_t53;
  const double _t131 = _t121*_t19 + _t122*_t23 + _t125*_t126 + _t127*_t129 - _t130*_t50;
  const double _t132 = _hc2[0]*_t131;
  const double _t133 = _hc2[0]*_t61;
  const double _t134 = _t133*_t18;
  const double _t135 = _t32*_t9;
  const double _t136 = _t94/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t138 = _t40*_t59;
  const double _t139 = _t137*_t138;
  const double _t140 = (0.1e1 / 0.48e2)*_hc0[1]*_t2*_t3*_t38*_t4*_t58 - 0.1e1 / 0.72e2*_t136*_t18 - _t139*_t18;
  const double _t141 = _hc2[0]*_t140;
  const double _t142 = _hc2[0]*_t65;
  const double _t143 = _t142*_t22;
  const double _t144 = _t57*_t65;
  const double _t145 = _t49*_t61;
  const double _t146 = _t123/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t147 = _t51*_t64;
  const double _t148 = _t137*_t147;
  const double _t149 = (0.1e1 / 0.48e2)*_hc1[1]*_t3*_t4*_t50*_t63*_t8 - 0.1e1 / 0.72e2*_t146*_t22 - _t148*_t22;
  const double _t150 = _hc2[0]*_t149;
  const double _t156 = _hc0[1]*_t153*_t155;
  const double _t158 = _t156*_t157;
  const double _t163 = _hc1[1]*_t153*_t162;
  const double _t165 = _t163*_t164;
  const double _t166 = _t83*_t9;
  const double _t174 = _hc0[3]*_t18;
  const double _t176 = _t91*_t94;
  const double _t179 = (0.14e2 / 0.27e2)*_t26/(_t9 * _t9 * _t9 * POW_1_3(_t9));
  const double _t180 = -_t179;
  const double _t185 = _hc2[9]*_t184;
  const double _t186 = -_hc2[12]*_t78;
  const double _t187 = _hc2[10]*_t78;
  const double _t188 = _hc2[7]*_t31 - _t187;
  const double _t189 = _hc2[6]*_t184;
  const double _t190 = -_hc2[7]*_t78;
  const double _t193 = _hc2[7]*_t46 - _t187;
  const double _t194 = _t185 - _t78*(_hc2[10]*_t46 + _t186);
  const double _t195 = _hc2[3]*_t46 + _t190;
  const double _t196 = _t189 - _t193*_t78;
  const double _t197 = 0.2e1*_t110;
  const double _t198 = 0.2e1*_t114;
  const double _t199 = _t44*_t9;
  const double _t200 = _hc2[0]*_t197 + 0.2e1*_t106 + 0.2e1*_t107 + _t198*_t24;
  const double _t201 = _t47*_t55;
  const double _t202 = _t78*(_hc2[6]*_t118 + _t193*_t46 + _t194);
  const double _t203 = _hc2[2]*_t118 + _t195*_t46 + _t196;
  const double _t204 = _t55*_t9;
  const double _t205 = _hc1[3]*_t22;
  const double _t206 = _t123*_t22;
  const double _t208 = _t207*_t32;
  const double _t209 = _t18*_t59;
  const double _t210 = _t2*_t209;
  const double _t213 = _hc2[0]*_t207;
  const double _t215 = _t214*_t64;
  const double _t216 = _t22*_t64;
  const double _t217 = _t216*_t8;
  const double _t218 = _t114*_t9;
  const double _t220 = _t219*_t59;
  const double _t221 = _t207*_t47;
  const double _t222 = _t119*_t9;
  const double _t223 = (0.1e1 / 0.192e3)*_t151*_t152*_t95;
  const double _t224 = _hc2[0]*_t158;
  const double _t226 = _hc2[0]*_t165;
  const double _t227 = (0.1e1 / 0.192e3)*_t159*_t160*_t206;
  const double _t228 = (0.1e1 / 0.768e3)*_t172*_t57;
  const double _t229 = (0.1e1 / 0.128e3)*_t57;
  const double _t230 = (0.1e1 / 0.64e2)*_t5*_t57;

  const double zk = _t25;
  const double dF_dna = _t25 + _t33*_t9 + _t45*_t9;
  const double dF_dnb = _t25 + _t48*_t9 + _t56*_t9;
  const double dF_dgaa = _t57*_t62;
  const double dF_dgab = 0;
  const double dF_dgbb = _t57*_t66;
  const double d2F_dna2 = _t105*_t9 + 0.2e1*_t33 + 0.2e1*_t45 + _t68*_t9 + _t84*_t9;
  const double d2F_dna_dnb = _t106*_t9 + _t107*_t9 + _t110*_t57 + _t114*_t115 + _t33 + _t45 + _t48 + _t56;
  const double d2F_dnb2 = _t117*_t55 + _t120*_t9 + _t132*_t9 + 0.2e1*_t48 + 0.2e1*_t56;
  const double d2F_dna_dgaa = _t134 + _t135*_t62 + _t141*_t9;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t135*_t66 + _t143 + _t144*_t35;
  const double d2F_dnb_dgaa = _t116*_t62 + _t134 + _t145*_t57;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t116*_t66 + _t143 + _t150*_t9;
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t151*_t152*_t18*_t9*_t92 - _t158*_t57;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t159*_t160*_t22*_t9*_t92 - _t165*_t57;
  const double d3F_dna3 = 0.3e1*_t104*_t135 + 0.3e1*_t105 + _t115*(_hc2[1]*(_t181 - _t182) + _t180 + _t183*_t80 + _t31*(_hc2[2]*_t77 - _t188*_t78 + _t189 + _t31*(_hc2[3]*_t31 + _t190)) + 0.2e1*_t77*_t82 - _t78*(_hc2[6]*_t77 + _t185 + _t188*_t31 - _t78*(_hc2[10]*_t31 + _t186))) + 0.3e1*_t166*_t44 + _t57*(-_t154*_t173*_t174/pow(na, 0.7e1) - _t175*_t98/(na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t176*_t38*gaa + _t177*_t38*_t41*_t99 - _t178*_t42*_t90 + _t19*my_piecewise3(_t16, 0, -_t170 - _t171) + _t23*my_piecewise3(_t20, 0, -_t169) - 0.7e1 / 0.27e2*_t95*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) + 0.6e1*_t67 + 0.3e1*_t84;
  const double d3F_dna2_dnb = _t104*_t116 + _t105 + _t115*(_hc2[1]*(-_t182 + 0.2e1*_t74) + _t111*_t77 + _t112*_t184 + _t180 + _t184*_t80 + _t31*(_hc2[2]*_t76 + _t195*_t31 + _t196) + _t76*_t82 - _t78*(_hc2[6]*_t76 + _t193*_t31 + _t194)) + _t135*_t197 + _t166*_t55 + _t198*_t199 + _t200 + _t57*(_t101*_t41*_t49 - _t103*_t108 + _t176*_t49*_t97 + _t19*my_piecewise3(_t16, 0, -_t171 - _t191) + _t23*my_piecewise3(_t20, 0, -_t169 - _t192) - _t54*_t87) + _t68 + _t84;
  const double d3F_dna_dnb2 = _t115*(-_hc2[1]*_t182 - _hc2[1]*_t75 + (0.4e1 / 0.9e1)*_t10*_t11*_t112*_t69 + 0.4e1*_t111*_t13*_t74 - _t179 - _t202 + _t203*_t31) + _t116*_t197 + _t119*_t199 + _t120 + _t131*_t135 + _t132 + _t198*_t204 + _t200 + 0.2e1*_t201 + _t57*(-_t109*_t130 - _t121*_t43 + _t124*_t126*_t35 + _t129*_t35*_t52 + _t19*my_piecewise3(_t16, 0, -_t171 - _t192) + _t23*my_piecewise3(_t20, 0, -_t169 - _t191));
  const double d3F_dnb3 = _t115*(_hc2[1]*(-_t181 - _t182) + 0.2e1*_t111*_t118 + _t112*_t183 + _t180 - _t202 + _t203*_t46) + 0.3e1*_t116*_t131 + 0.3e1*_t119*_t204 + 0.3e1*_t120 + 0.3e1*_t132 + 0.6e1*_t201 + _t57*(-_t122*_t178*_t53 + (0.1e1 / 0.9e1)*_t124*_t50*gbb - _t127*_t175/(nb * nb * nb * nb * POW_1_3(nb)) + _t128*_t177*_t50*_t52 - _t161*_t173*_t205/pow(nb, 0.7e1) + _t19*my_piecewise3(_t16, 0, -_t171) - 0.7e1 / 0.27e2*_t206*gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t23*my_piecewise3(_t20, 0, -_t169 - _t170));
  const double d3F_dna2_dgaa = 0.2e1*_t135*_t140 + 0.2e1*_t141 + _t166*_t62 + _t208*_t210 + _t57*(_t1*_t174*_t211/pow(na, 0.6e1) - 0.1e1 / 0.36e2*_t136*_t38 - _t138*_t38*_t39 + _t209*_t212*_t99 + _t61*_t90 + (0.5e1 / 0.72e2)*_t96);
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t135*_t207*_t215 + _t144*_t87 + _t166*_t66 + _t208*_t217 + _t213*_t215;
  const double d3F_dna_dnb_dgaa = _t116*_t140 + _t133*_t49 + _t135*_t145 + _t141 + _t218*_t62 + _t32*_t62 + _t47*_t62 + _t57*((0.1e1 / 0.48e2)*_hc0[1]*_t108*_t2*_t3*_t4*_t58 - 0.1e1 / 0.72e2*_t136*_t49 - _t139*_t49);
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t116*_t35*_t65 + _t135*_t149 + _t142*_t35 + _t150 + _t218*_t66 + _t32*_t66 + _t47*_t66 + _t57*((0.1e1 / 0.48e2)*_hc1[1]*_t109*_t3*_t4*_t63*_t8 - 0.1e1 / 0.72e2*_t146*_t35 - _t148*_t35);
  const double d3F_dnb2_dgaa = _t116*_t207*_t220 + _t121*_t57*_t61 + _t210*_t221 + _t213*_t220 + _t222*_t62;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t117*_t149 + 0.2e1*_t150 + _t217*_t221 + _t222*_t66 + _t57*(_t122*_t65 + (0.5e1 / 0.72e2)*_t125 + _t128*_t212*_t216 - 0.1e1 / 0.36e2*_t146*_t50 - _t147*_t39*_t50 + _t205*_t211*_t7/pow(nb, 0.6e1));
  const double d3F_dna_dgaa2 = _hc2[0]*_t223 - _t135*_t158 + _t135*_t223 - _t224 + _t57*((0.1e1 / 0.72e2)*_hc0[1]*_t155*_t18*_t3*_t4*_t40 + (0.1e1 / 0.192e3)*_hc0[2]*_t10*_t151*_t152*_t38*_t92 - 0.1e1 / 0.144e3*_t136*_t151*_t18 - _t156*_t2*_t38 - _t174*_t225*_t58/pow(na, 0.5e1));
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t159*_t160*_t22*_t92 + (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t159*_t160*_t35*_t9*_t92 + (0.1e1 / 0.192e3)*_hc1[2]*_t10*_t159*_t160*_t22*_t32*_t9*_t92 - _t135*_t165 - _t163*_t214*_t57 - _t226;
  const double d3F_dnb_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t151*_t152*_t18*_t92 + (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t151*_t152*_t49*_t9*_t92 + (0.1e1 / 0.192e3)*_hc0[2]*_t10*_t151*_t152*_t18*_t47*_t9*_t92 - _t116*_t158 - _t156*_t219*_t57 - _t224;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc2[0]*_t227 - _t116*_t165 + _t116*_t227 - _t226 + _t57*((0.1e1 / 0.72e2)*_hc1[1]*_t162*_t22*_t3*_t4*_t51 + (0.1e1 / 0.192e3)*_hc1[2]*_t10*_t159*_t160*_t50*_t92 - 0.1e1 / 0.144e3*_t146*_t159*_t22 - _t163*_t50*_t8 - _t205*_t225*_t63/pow(nb, 0.5e1));
  const double d3F_dgaa3 = _hc0[1]*_t157*_t230/pow(gaa, 0.5e1 / 0.2e1) - _t152*_t229*_t95/(gaa * gaa) + _t155*_t174*_t228/(na * na * na * na);
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[1]*_t164*_t230/pow(gbb, 0.5e1 / 0.2e1) - _t160*_t206*_t229/(gbb * gbb) + _t162*_t205*_t228/(nb * nb * nb * nb);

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
  const gga_c_am05_params *params = (const gga_c_am05_params *)(p->params);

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
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = na + nb;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = (0.1e1 / (M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t13 = na - nb;
  const double _t14 = (0.1e1 / (_t9));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = 0.2e1*na;
  const double _t18 = my_piecewise3(_t16, p->zeta_threshold, _t14*_t17);
  const double _t20 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t21 = 0.2e1*nb;
  const double _t22 = my_piecewise3(_t20, p->zeta_threshold, _t14*_t21);
  const double _t27 = (0.1e1 / 0.6e1)/(_t9 * POW_1_3(_t9));
  const double _t29 = (0.1e1 / (_t9 * _t9));
  const double _t30 = _t13*_t29;
  const double _t31 = _t14 - _t30;
  const double _t34 = _t21*_t29;
  const double _t35 = my_piecewise3(_t20, 0, -_t34);
  const double _t36 = -0.2e1*_t14;
  const double _t37 = _t17*_t29;
  const double _t38 = my_piecewise3(_t16, 0, -_t36 - _t37);
  const double _t39 = (0.1e1 / 0.18e2)*_t5;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t46 = -_t14 - _t30;
  const double _t49 = my_piecewise3(_t16, 0, -_t37);
  const double _t50 = my_piecewise3(_t20, 0, -_t34 - _t36);
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = (0.1e1 / (_t1));
  const double _t59 = _t5*_t58;
  const double _t60 = _t18*_t59;
  const double _t64 = (0.1e1 / (_t7));
  const double _t72 = (0.1e1 / (_t9 * _t9 * POW_1_3(_t9)));
  const double _t73 = (0.2e1 / 0.9e1)*_t72;
  const double _t75 = 0.2e1*_t29;
  const double _t76 = -_t75;
  const double _t77 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t78 = 0.2e1*_t77;
  const double _t79 = _t13*_t78;
  const double _t80 = _t76 + _t79;
  const double _t81 = _t12*_t27;
  const double _t88 = 0.4e1*_t77;
  const double _t89 = _t88*nb;
  const double _t90 = my_piecewise3(_t20, 0, _t89);
  const double _t91 = -0.4e1*_t29;
  const double _t92 = _t88*na;
  const double _t93 = my_piecewise3(_t16, 0, _t91 + _t92);
  const double _t94 = (0.1e1 / 0.27e2)*gaa;
  const double _t95 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t97 = _t10*_t96;
  const double _t103 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t104 = (0.7e1 / 0.54e2)*_t5;
  const double _t105 = _t103*_t104;
  const double _t106 = (0.1e1 / 0.9e1)*_t5;
  const double _t112 = my_piecewise3(_t16, 0, _t76 + _t92);
  const double _t113 = my_piecewise3(_t20, 0, _t76 + _t89);
  const double _t123 = _t75 + _t79;
  const double _t126 = my_piecewise3(_t16, 0, _t92);
  const double _t127 = my_piecewise3(_t20, 0, _t89 + _t91);
  const double _t130 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t131 = _t130*gbb;
  const double _t132 = (0.1e1 / 0.27e2)*_t131;
  const double _t134 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t135 = _t104*_t134;
  const double _t153 = (0.1e1 / 0.36e2)*_t51;
  const double _t156 = (0.1e1 / (gaa));
  const double _t157 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t158 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t159 = (0.1e1 / (_t158));
  const double _t160 = _t159*_t5;
  const double _t165 = (0.1e1 / (gbb));
  const double _t166 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t167 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t168 = (0.1e1 / (_t167));
  const double _t176 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t177 = 0.12e2*_t176;
  const double _t178 = _t177*nb;
  const double _t179 = my_piecewise3(_t20, 0, -_t178);
  const double _t180 = -0.12e2*_t77;
  const double _t181 = _t177*na;
  const double _t182 = my_piecewise3(_t16, 0, -_t180 - _t181);
  const double _t184 = (0.1e1 / (M_PI * M_PI));
  const double _t185 = (0.2e1 / 0.81e2)*_t184;
  const double _t186 = pow(na, -0.7e1);
  const double _t187 = _t158*_t186;
  const double _t188 = _t185*_t187;
  const double _t189 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t191 = (0.7e1 / 0.27e2)*gaa;
  const double _t192 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t193 = (0.35e2 / 0.81e2)*_t5;
  const double _t194 = _t192*_t193;
  const double _t196 = (0.7e1 / 0.18e2)*_t5;
  const double _t197 = (0.1e1 / 0.6e1)*_t5;
  const double _t201 = (0.1e1 / (_t9 * _t9 * _t9 * POW_1_3(_t9)));
  const double _t202 = (0.14e2 / 0.27e2)*_t201;
  const double _t205 = 0.6e1*_t77;
  const double _t206 = _t13*_t176;
  const double _t207 = 0.6e1*_t206;
  const double _t208 = _t205 - _t207;
  const double _t210 = (0.4e1 / 0.9e1)*_t72;
  const double _t211 = 0.2e1*_t80;
  const double _t212 = _t12*_t73;
  const double _t225 = -0.8e1*_t77;
  const double _t226 = my_piecewise3(_t16, 0, -_t181 - _t225);
  const double _t227 = -0.4e1*_t77;
  const double _t228 = my_piecewise3(_t20, 0, -_t178 - _t227);
  const double _t232 = -_t207 + 0.2e1*_t77;
  const double _t245 = 0.2e1*_t9;
  const double _t248 = my_piecewise3(_t16, 0, -_t181 - _t227);
  const double _t249 = my_piecewise3(_t20, 0, -_t178 - _t225);
  const double _t262 = my_piecewise3(_t16, 0, -_t181);
  const double _t263 = my_piecewise3(_t20, 0, -_t178 - _t180);
  const double _t265 = pow(nb, -0.7e1);
  const double _t266 = _t167*_t265;
  const double _t267 = _t185*_t266;
  const double _t268 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t270 = (0.7e1 / 0.27e2)*gbb;
  const double _t271 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t272 = _t193*_t271;
  const double _t278 = -_t205 - _t207;
  const double _t279 = _t12*_t210;
  const double _t285 = (0.5e1 / 0.72e2)*_t95;
  const double _t287 = pow(na, -0.6e1);
  const double _t288 = (0.1e1 / 0.108e3)*_t184;
  const double _t289 = _t287*_t288;
  const double _t290 = (0.7e1 / 0.108e3)*_t103;
  const double _t291 = (0.1e1 / 0.36e2)*_t38;
  const double _t317 = (0.5e1 / 0.72e2)*_t130;
  const double _t319 = pow(nb, -0.6e1);
  const double _t320 = _t288*_t319;
  const double _t321 = (0.7e1 / 0.108e3)*_t134;
  const double _t327 = _t156*_t157;
  const double _t328 = (0.1e1 / 0.192e3)*_t327;
  const double _t333 = (0.1e1 / 0.288e3)*_t184;
  const double _t334 = _t58/pow(na, 0.5e1);
  const double _t335 = _t333*_t334;
  const double _t337 = (0.1e1 / 0.144e3)*_t156;
  const double _t338 = _t2*_t38;
  const double _t345 = (0.1e1 / 0.192e3)*_t165*_t166;
  const double _t348 = _t64/pow(nb, 0.5e1);
  const double _t349 = _t333*_t348;
  const double _t351 = (0.1e1 / 0.144e3)*_t165;
  const double _t352 = _t50*_t8;
  const double _t355 = (0.1e1 / (na * na * na * na));
  const double _t356 = (0.1e1 / 0.768e3)*_t159*_t355;
  const double _t357 = _t184*_t356;
  const double _t359 = (gaa * gaa);
  const double _t360 = (0.1e1 / (_t359));
  const double _t361 = (0.1e1 / 0.128e3)*_t157*_t360;
  const double _t363 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t364 = _t363*_t5;
  const double _t365 = _t18*_t364;
  const double _t369 = (0.1e1 / (nb * nb * nb * nb));
  const double _t370 = (0.1e1 / 0.768e3)*_t168*_t369;
  const double _t372 = (gbb * gbb);
  const double _t373 = (0.1e1 / (_t372));
  const double _t374 = (0.1e1 / 0.128e3)*_t373;
  const double _t376 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t381 = pow(_t9, -0.5e1);
  const double _t382 = 0.48e2*_t381;
  const double _t383 = _t382*nb;
  const double _t384 = -0.48e2*_t176;
  const double _t385 = _t382*na;
  const double _t386 = (0.28e2 / 0.81e2)*_t184;
  const double _t388 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t389 = _t3*_t388;
  const double _t390 = (0.2e1 / 0.729e3)*_t389;
  const double _t391 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t392 = (0.455e3 / 0.243e3)*_t5;
  const double _t393 = (0.8e1 / 0.81e2)*_t184;
  const double _t397 = (0.2e1 / 0.9e1)*_t5;
  const double _t400 = 0.24e2*_t176;
  const double _t401 = -_t400;
  const double _t402 = 0.24e2*_t13*_t381;
  const double _t404 = (0.2e1 / 0.3e1)*_t12*_t72;
  const double _t405 = _t12*_t202;
  const double _t425 = -0.36e2*_t176;
  const double _t426 = -_t177;
  const double _t452 = 0.2e1*_t123;
  const double _t456 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t460 = (0.11e2 / 0.108e3)*_t184;
  const double _t461 = (0.1e1 / 0.972e3)*_t389;
  const double _t478 = (0.1e1 / 0.2592e4)*_t389;
  const double _t480 = _t35*_t8;
  const double _t484 = _t2*_t49;
  const double _t489 = (0.1e1 / 0.6912e4)*_t389;
  double _hc0[5];
  ff(p, _t1*_t2*_t6, _hc0);
  double _hc1[5];
  ff(p, _t6*_t7*_t8, _hc1);
  double _hc2[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t12/POW_1_3(_t9), _t13*_t14, _hc2);
  const double _t19 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t23 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t24 = _t18*_t19 + _t22*_t23;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _hc2[5]*_t12;
  const double _t28 = -_t26*_t27;
  const double _t32 = _hc2[1]*_t31 + _t28;
  const double _t33 = _t24*_t32;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t1*_t41;
  const double _t43 = _t39*_t42;
  const double _t44 = -_t18*_t43 + _t19*_t38 + _t23*_t35;
  const double _t45 = _hc2[0]*_t44;
  const double _t47 = _hc2[1]*_t46 + _t28;
  const double _t48 = _t24*_t47;
  const double _t52 = _hc1[1]*_t7;
  const double _t53 = _t51*_t52;
  const double _t54 = _t39*_t53;
  const double _t55 = _t19*_t49 - _t22*_t54 + _t23*_t50;
  const double _t56 = _hc2[0]*_t55;
  const double _t57 = _hc2[0]*_t9;
  const double _t61 = _hc0[1]*_t60;
  const double _t62 = _t2*_t61;
  const double _t63 = (0.1e1 / 0.48e2)*_t62;
  const double _t65 = _hc1[1]*_t5;
  const double _t66 = _t64*_t65;
  const double _t67 = _t22*_t66;
  const double _t68 = _t67*_t8;
  const double _t69 = (0.1e1 / 0.48e2)*_t68;
  const double _t70 = _t32*_t44;
  const double _t71 = 0.2e1*_t70;
  const double _t74 = _t26*_t73;
  const double _t82 = -_hc2[9]*_t81;
  const double _t83 = _hc2[6]*_t31 + _t82;
  const double _t84 = -_hc2[6]*_t81;
  const double _t85 = _hc2[2]*_t31 + _t84;
  const double _t86 = _hc2[1]*_t80 + _t31*_t85 + _t74 - _t81*_t83;
  const double _t87 = _t24*_t86;
  const double _t98 = _hc0[2]*_t97;
  const double _t99 = _t18*_t98;
  const double _t100 = _t95*_t99;
  const double _t101 = _hc0[1]*_t1;
  const double _t102 = _t101*_t18;
  const double _t107 = _t106*_t42;
  const double _t108 = _t100*_t94 + _t102*_t105 - _t107*_t38 + _t19*_t93 + _t23*_t90;
  const double _t109 = _hc2[0]*_t108;
  const double _t110 = _t32*_t55;
  const double _t111 = _t44*_t47;
  const double _t114 = _t112*_t19 + _t113*_t23 - _t35*_t54 - _t43*_t49;
  const double _t115 = _hc2[0]*_t114;
  const double _t116 = _hc2[2]*_t46 + _t84;
  const double _t117 = _hc2[6]*_t46 + _t82;
  const double _t118 = -_t117*_t81 + _t74;
  const double _t119 = _hc2[1]*_t79 + _t116*_t31 + _t118;
  const double _t120 = _t119*_t24;
  const double _t121 = _t47*_t9;
  const double _t122 = 0.2e1*_t121;
  const double _t124 = _hc2[1]*_t123 + _t116*_t46 + _t118;
  const double _t125 = _t124*_t24;
  const double _t128 = _hc1[2]*_t97;
  const double _t129 = _t128*_t22;
  const double _t133 = _t22*_t52;
  const double _t136 = _t106*_t53;
  const double _t137 = _t126*_t19 + _t127*_t23 + _t129*_t132 + _t133*_t135 - _t136*_t50;
  const double _t138 = _hc2[0]*_t137;
  const double _t139 = (0.1e1 / 0.48e2)*_hc2[0];
  const double _t140 = _t139*_t62;
  const double _t141 = _t32*_t9;
  const double _t142 = _t98/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t143 = (0.1e1 / 0.36e2)*_t41;
  const double _t144 = (0.1e1 / 0.48e2)*_hc0[1]*_t2*_t3*_t38*_t4*_t58 - 0.1e1 / 0.72e2*_t142*_t18 - _t143*_t60;
  const double _t145 = _hc2[0]*_t144;
  const double _t146 = _t139*_t68;
  const double _t147 = (0.1e1 / 0.48e2)*_t66*_t8;
  const double _t148 = _t147*_t57;
  const double _t149 = _hc0[1]*_t59;
  const double _t150 = (0.1e1 / 0.48e2)*_t149*_t2;
  const double _t151 = _t150*_t49;
  const double _t152 = _t128/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t154 = (0.1e1 / 0.48e2)*_hc1[1]*_t3*_t4*_t50*_t64*_t8 - 0.1e1 / 0.72e2*_t152*_t22 - _t153*_t67;
  const double _t155 = _hc2[0]*_t154;
  const double _t161 = _hc0[1]*_t160;
  const double _t162 = (0.1e1 / 0.96e2)*_t161;
  const double _t163 = _t162*_t2;
  const double _t164 = _t163*_t18;
  const double _t169 = _t168*_t65;
  const double _t170 = (0.1e1 / 0.96e2)*_t169;
  const double _t171 = _t170*_t8;
  const double _t172 = _t171*_t22;
  const double _t173 = 0.3e1*_t141;
  const double _t174 = _t44*_t86;
  const double _t175 = 0.3e1*_t174;
  const double _t183 = _hc0[3]*_t18;
  const double _t190 = _t189*_t99;
  const double _t195 = _t95*_t98;
  const double _t198 = _t197*_t42;
  const double _t199 = _t101*_t103*_t196*_t38 - _t102*_t194 + _t179*_t23 + _t182*_t19 - _t183*_t188 - _t190*_t191 + (0.1e1 / 0.9e1)*_t195*_t38*gaa - _t198*_t93;
  const double _t200 = _hc2[0]*_t199;
  const double _t203 = _t202*_t26;
  const double _t204 = -_t203;
  const double _t209 = _t12*_t83;
  const double _t213 = _hc2[9]*_t212;
  const double _t214 = -_hc2[12]*_t81;
  const double _t215 = _hc2[10]*_t31 + _t214;
  const double _t216 = _hc2[10]*_t81;
  const double _t217 = _hc2[7]*_t31 - _t216;
  const double _t218 = _hc2[6]*_t80 + _t213 - _t215*_t81 + _t217*_t31;
  const double _t219 = _hc2[6]*_t212;
  const double _t220 = -_hc2[7]*_t81;
  const double _t221 = _hc2[3]*_t31 + _t220;
  const double _t222 = _hc2[2]*_t80 - _t217*_t81 + _t219 + _t221*_t31;
  const double _t223 = _hc2[1]*_t208 + _t204 + _t209*_t210 + _t211*_t85 - _t218*_t81 + _t222*_t31;
  const double _t224 = _t223*_t24;
  const double _t229 = _t195*_t94;
  const double _t230 = _t101*_t49;
  const double _t231 = _t105*_t230 - _t107*_t112 + _t19*_t226 + _t228*_t23 + _t229*_t49 - _t54*_t90;
  const double _t233 = _hc2[7]*_t46 - _t216;
  const double _t234 = _hc2[10]*_t46 + _t214;
  const double _t235 = _t213 - _t234*_t81;
  const double _t236 = _hc2[6]*_t79 + _t233*_t31 + _t235;
  const double _t237 = _hc2[3]*_t46 + _t220;
  const double _t238 = _t219 - _t233*_t81;
  const double _t239 = _hc2[2]*_t79 + _t237*_t31 + _t238;
  const double _t240 = _hc2[1]*_t232 + _t116*_t80 + _t117*_t212 + _t204 + _t212*_t83 - _t236*_t81 + _t239*_t31 + _t79*_t85;
  const double _t241 = _t24*_t9;
  const double _t242 = _t55*_t86;
  const double _t243 = 0.2e1*_t141;
  const double _t244 = _t119*_t44;
  const double _t246 = 0.2e1*_t110 + 0.2e1*_t111 + 0.2e1*_t115 + 0.2e1*_t120;
  const double _t247 = _t47*_t55;
  const double _t250 = _t128*_t35;
  const double _t251 = _t135*_t52;
  const double _t252 = -_t113*_t136 - _t126*_t43 + _t132*_t250 + _t19*_t248 + _t23*_t249 + _t251*_t35;
  const double _t253 = _hc2[6]*_t123 + _t233*_t46 + _t235;
  const double _t254 = _t253*_t81;
  const double _t255 = _hc2[2]*_t123 + _t237*_t46 + _t238;
  const double _t256 = -_hc2[1]*_t207 - _hc2[1]*_t78 + (0.4e1 / 0.9e1)*_t10*_t11*_t117*_t72 + 0.4e1*_t116*_t13*_t77 - _t203 - _t254 + _t255*_t31;
  const double _t257 = _t124*_t44;
  const double _t258 = _t55*_t9;
  const double _t259 = 0.2e1*_t258;
  const double _t260 = 0.3e1*_t121;
  const double _t261 = 0.3e1*_t258;
  const double _t264 = _hc1[3]*_t22;
  const double _t269 = _t129*_t268;
  const double _t273 = _t128*_t50;
  const double _t274 = _t50*_t52;
  const double _t275 = _t197*_t53;
  const double _t276 = -_t127*_t275 + (0.1e1 / 0.9e1)*_t130*_t273*gbb - _t133*_t272 + _t134*_t196*_t274 + _t19*_t262 + _t23*_t263 - _t264*_t267 - _t269*_t270;
  const double _t277 = _hc2[0]*_t276;
  const double _t280 = 0.2e1*_t116;
  const double _t281 = _hc2[1]*_t278 + _t117*_t279 + _t123*_t280 + _t204 - _t254 + _t255*_t46;
  const double _t282 = _t24*_t281;
  const double _t283 = (0.1e1 / 0.24e2)*_t32;
  const double _t284 = _t86*_t9;
  const double _t286 = _t1*_t183;
  const double _t292 = _t41*_t58;
  const double _t293 = _t292*_t39;
  const double _t294 = -_t142*_t291 + _t150*_t93 + _t285*_t99 + _t286*_t289 + _t290*_t61 - _t293*_t38;
  const double _t295 = _hc2[0]*_t294;
  const double _t296 = (0.1e1 / 0.24e2)*_hc2[0];
  const double _t297 = _t35*_t66;
  const double _t298 = _t297*_t8;
  const double _t299 = (0.1e1 / 0.24e2)*_t298;
  const double _t300 = _hc2[0]*_t150;
  const double _t301 = (0.1e1 / 0.72e2)*_t142;
  const double _t302 = _t143*_t59;
  const double _t303 = (0.1e1 / 0.48e2)*_hc0[1]*_t112*_t2*_t3*_t4*_t58 - _t301*_t49 - _t302*_t49;
  const double _t304 = _t119*_t9;
  const double _t305 = _hc2[0]*_t147;
  const double _t306 = _t121*_t147;
  const double _t307 = (0.1e1 / 0.72e2)*_t152;
  const double _t308 = _t153*_t66;
  const double _t309 = (0.1e1 / 0.48e2)*_hc1[1]*_t113*_t3*_t4*_t64*_t8 - _t307*_t35 - _t308*_t35;
  const double _t310 = _t149*_t49;
  const double _t311 = _t2*_t310;
  const double _t312 = _t126*_t150;
  const double _t313 = (0.1e1 / 0.24e2)*_t47;
  const double _t314 = (0.1e1 / 0.24e2)*_t311;
  const double _t315 = _t124*_t9;
  const double _t316 = 0.2e1*_t154;
  const double _t318 = _t264*_t7;
  const double _t322 = (0.1e1 / 0.36e2)*_t152;
  const double _t323 = _hc1[1]*_t51*_t64;
  const double _t324 = _t323*_t39;
  const double _t325 = _t127*_t147 + _t129*_t317 + _t318*_t320 + _t321*_t67 - _t322*_t50 - _t324*_t50;
  const double _t326 = _hc2[0]*_t325;
  const double _t329 = _hc2[0]*_t328;
  const double _t330 = _hc2[0]*_t163;
  const double _t331 = _t18*_t330;
  const double _t332 = _t328*_t99;
  const double _t336 = _t142*_t18;
  const double _t339 = (0.1e1 / 0.72e2)*_hc0[1]*_t159*_t18*_t3*_t4*_t40 + (0.1e1 / 0.192e3)*_hc0[2]*_t10*_t156*_t157*_t38*_t96 - _t162*_t338 - _t183*_t335 - _t336*_t337;
  const double _t340 = _hc2[0]*_t339;
  const double _t341 = _hc2[0]*_t171;
  const double _t342 = _t22*_t341;
  const double _t343 = _t171*_t57;
  const double _t344 = _t163*_t49;
  const double _t346 = _hc2[0]*_t345;
  const double _t347 = _t129*_t345;
  const double _t350 = _t152*_t22;
  const double _t353 = (0.1e1 / 0.72e2)*_hc1[1]*_t168*_t22*_t3*_t4*_t51 + (0.1e1 / 0.192e3)*_hc1[2]*_t10*_t165*_t166*_t50*_t96 - _t170*_t352 - _t264*_t349 - _t350*_t351;
  const double _t354 = _hc2[0]*_t353;
  const double _t358 = _t183*_t357;
  const double _t362 = _t361*_t99;
  const double _t366 = (0.1e1 / 0.64e2)*_hc0[1];
  const double _t367 = _t2*_t365*_t366;
  const double _t368 = _t184*_t264;
  const double _t371 = _t368*_t370;
  const double _t375 = _t129*_t166*_t374;
  const double _t377 = _t376*_t65;
  const double _t378 = _t22*_t377;
  const double _t379 = (0.1e1 / 0.64e2)*_t378*_t8;
  const double _t380 = _t108*_t32;
  const double _t387 = _hc0[4]*_t18;
  const double _t394 = _hc0[3]*_t38;
  const double _t395 = _t38*_t98;
  const double _t396 = _t101*_t5;
  const double _t398 = _t44*_t9;
  const double _t399 = (0.140e3 / 0.81e2)*_t26/(_t9 * _t9 * _t9 * _t9 * POW_1_3(_t9));
  const double _t403 = _t201*_t209;
  const double _t406 = _hc2[9]*_t405;
  const double _t407 = -_t406;
  const double _t408 = _hc2[12]*_t212;
  const double _t409 = -_hc2[14]*_t81;
  const double _t410 = -_hc2[13]*_t81;
  const double _t411 = _hc2[11]*_t31 + _t410;
  const double _t412 = _hc2[10]*_t212;
  const double _t413 = _hc2[11]*_t81;
  const double _t414 = _hc2[8]*_t31 - _t413;
  const double _t415 = _hc2[7]*_t80 + _t31*_t414 - _t411*_t81 + _t412;
  const double _t416 = _hc2[6]*_t405;
  const double _t417 = -_t416;
  const double _t418 = _hc2[7]*_t212;
  const double _t419 = -_hc2[8]*_t81;
  const double _t420 = _t114*_t32;
  const double _t421 = _t108*_t47;
  const double _t422 = _hc2[0]*_t231;
  const double _t423 = 0.3e1*_t114;
  const double _t424 = 0.3e1*_t304;
  const double _t427 = _hc0[3]*_t49;
  const double _t428 = _t49*_t98;
  const double _t429 = _t24*_t240;
  const double _t430 = _hc2[8]*_t46 - _t413;
  const double _t431 = _hc2[11]*_t46 + _t410;
  const double _t432 = _t412 - _t431*_t81;
  const double _t433 = _hc2[7]*_t79 + _t31*_t430 + _t432;
  const double _t434 = _hc2[4]*_t46 + _t419;
  const double _t435 = _t418 - _t430*_t81;
  const double _t436 = _t408 - _t81*(_hc2[13]*_t46 + _t409);
  const double _t437 = _t236*_t279 + _t399;
  const double _t438 = _t114*_t47;
  const double _t439 = _t137*_t32;
  const double _t440 = _t119*_t55;
  const double _t441 = _hc2[0]*_t252;
  const double _t442 = _t24*_t256;
  const double _t443 = _hc2[1]*_t402;
  const double _t444 = _hc2[7]*_t123 + _t430*_t46 + _t432;
  const double _t445 = _t444*_t81;
  const double _t446 = _hc2[3]*_t123 + _t434*_t46 + _t435;
  const double _t447 = _t117*_t12*_t201;
  const double _t448 = _t81*(_hc2[10]*_t123 + _t431*_t46 + _t436);
  const double _t449 = _t137*_t47;
  const double _t450 = _t124*_t55;
  const double _t451 = _hc1[3]*_t35;
  const double _t453 = _hc2[2]*_t278 + _t233*_t279 + _t237*_t452 + _t417 - _t445 + _t446*_t46;
  const double _t454 = _t253*_t404 + _t399 - 0.14e2 / 0.9e1*_t447 - _t81*(_hc2[6]*_t278 + _t233*_t452 + _t234*_t279 + _t407 + _t444*_t46 - _t448);
  const double _t455 = _hc1[4]*_t22;
  const double _t457 = _hc1[3]*_t50;
  const double _t458 = _t144*_t32;
  const double _t459 = (0.1e1 / 0.16e2)*_t86;
  const double _t462 = _t223*_t9;
  const double _t463 = (0.1e1 / 0.16e2)*_hc2[0];
  const double _t464 = _t66*_t8*_t90;
  const double _t465 = _t240*_t9;
  const double _t466 = 0.2e1*_hc2[0];
  const double _t467 = 0.2e1*_t47;
  const double _t468 = (0.1e1 / 0.24e2)*_t119;
  const double _t469 = _t144*_t467 + _t283*_t311 + _t303*_t466 + _t468*_t62;
  const double _t470 = _t298*_t313 + _t309*_t466 + _t316*_t32 + _t468*_t68;
  const double _t471 = _t256*_t9;
  const double _t472 = _t126*_t149*_t2;
  const double _t473 = (0.1e1 / 0.16e2)*_t124;
  const double _t474 = _t281*_t9;
  const double _t475 = (0.1e1 / 0.48e2)*_t32;
  const double _t476 = _t161*_t18;
  const double _t477 = _t2*_t476;
  const double _t479 = _t184*_t394;
  const double _t481 = _t169*_t480;
  const double _t482 = _t169*_t22;
  const double _t483 = _t482*_t8;
  const double _t485 = _t161*_t484;
  const double _t486 = (0.1e1 / 0.48e2)*_t47;
  const double _t487 = _t129*_t165;
  const double _t488 = _t184*_t457;
  const double _t490 = _t364*_t366;
  const double _t491 = _hc2[0]*_t358 - _hc2[0]*_t362 + _hc2[0]*_t367;
  const double _t492 = _t184*_t57;
  const double _t493 = (0.1e1 / 0.64e2)*_t377;
  const double _t494 = _hc2[0]*_t371 - _hc2[0]*_t375 + _hc2[0]*_t379;
  const double _t495 = (0.5e1 / 0.128e3)*_t57;

  const double zk = _t25;
  const double dF_dna = _t25 + _t33*_t9 + _t45*_t9;
  const double dF_dnb = _t25 + _t48*_t9 + _t56*_t9;
  const double dF_dgaa = _t57*_t63;
  const double dF_dgab = 0;
  const double dF_dgbb = _t57*_t69;
  const double d2F_dna2 = _t109*_t9 + 0.2e1*_t33 + 0.2e1*_t45 + _t71*_t9 + _t87*_t9;
  const double d2F_dna_dnb = _t110*_t9 + _t111*_t9 + _t115*_t9 + _t120*_t9 + _t33 + _t45 + _t48 + _t56;
  const double d2F_dnb2 = _t122*_t55 + _t125*_t9 + _t138*_t9 + 0.2e1*_t48 + 0.2e1*_t56;
  const double d2F_dna_dgaa = _t140 + _t141*_t63 + _t145*_t9;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t141*_t69 + _t146 + _t148*_t35;
  const double d2F_dnb_dgaa = _t121*_t63 + _t140 + _t151*_t57;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t121*_t69 + _t146 + _t155*_t9;
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t156*_t157*_t18*_t9*_t96 - _t164*_t57;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t165*_t166*_t22*_t9*_t96 - _t172*_t57;
  const double d3F_dna3 = _t108*_t173 + 0.3e1*_t109 + _t175*_t9 + _t200*_t9 + _t224*_t9 + 0.6e1*_t70 + 0.3e1*_t87;
  const double d3F_dna2_dnb = _t108*_t121 + _t109 + _t114*_t243 + _t231*_t57 + _t240*_t241 + _t242*_t9 + _t244*_t245 + _t246 + _t71 + _t87;
  const double d3F_dna_dnb2 = _t114*_t122 + _t119*_t259 + _t125 + _t137*_t141 + _t138 + _t241*_t256 + _t246 + 0.2e1*_t247 + _t252*_t57 + _t257*_t9;
  const double d3F_dnb3 = _t124*_t261 + 0.3e1*_t125 + _t137*_t260 + 0.3e1*_t138 + 0.6e1*_t247 + _t277*_t9 + _t282*_t9;
  const double d3F_dna2_dgaa = _t144*_t243 + 0.2e1*_t145 + _t283*_t62 + _t284*_t63 + _t295*_t9;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t141*_t299 + _t148*_t90 + _t283*_t68 + _t284*_t69 + _t296*_t298;
  const double d3F_dna_dnb_dgaa = _t121*_t144 + _t141*_t151 + _t145 + _t300*_t49 + _t303*_t57 + _t304*_t63 + _t32*_t63 + _t47*_t63;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t141*_t154 + _t155 + _t304*_t69 + _t305*_t35 + _t306*_t35 + _t309*_t57 + _t32*_t69 + _t47*_t69;
  const double d3F_dnb2_dgaa = _t121*_t314 + _t296*_t311 + _t312*_t57 + _t313*_t62 + _t315*_t63;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t121*_t316 + 0.2e1*_t155 + _t313*_t68 + _t315*_t69 + _t326*_t9;
  const double d3F_dna_dgaa2 = -_t141*_t164 + _t141*_t332 + _t329*_t99 - _t331 + _t340*_t9;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t165*_t166*_t22*_t96 + (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t165*_t166*_t35*_t9*_t96 + (0.1e1 / 0.192e3)*_hc1[2]*_t10*_t165*_t166*_t22*_t32*_t9*_t96 - _t141*_t172 - _t342 - _t343*_t35;
  const double d3F_dnb_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t156*_t157*_t18*_t96 + (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t156*_t157*_t49*_t9*_t96 + (0.1e1 / 0.192e3)*_hc0[2]*_t10*_t156*_t157*_t18*_t47*_t9*_t96 - _t121*_t164 - _t331 - _t344*_t57;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = -_t121*_t172 + _t121*_t347 + _t129*_t346 - _t342 + _t354*_t9;
  const double d3F_dgaa3 = _t358*_t57 - _t362*_t57 + _t367*_t57;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t371*_t57 - _t375*_t57 + _t379*_t57;
  const double d4F_dna4 = 0.6e1*_t108*_t284 + 0.4e1*_t141*_t199 + 0.12e2*_t174 + 0.4e1*_t200 + 0.4e1*_t223*_t398 + 0.4e1*_t224 + _t241*(_hc2[1]*(_t401 + _t402) + 0.3e1*_t208*_t85 + _t218*_t404 + 0.3e1*_t222*_t80 + _t31*(_hc2[2]*_t208 + _t211*_t221 + _t217*_t279 + _t31*(_hc2[3]*_t80 + _t31*(_hc2[4]*_t31 + _t419) - _t414*_t81 + _t418) - _t415*_t81 + _t417) + _t399 - 0.14e2 / 0.9e1*_t403 - _t81*(_hc2[6]*_t208 + _t211*_t217 + _t215*_t279 + _t31*_t415 + _t407 - _t81*(_hc2[10]*_t80 + _t31*_t411 + _t408 - _t81*(_hc2[13]*_t31 + _t409)))) + 0.12e2*_t380 + _t57*(_t102*_t391*_t392 + (0.7e1 / 0.9e1)*_t103*_t396*_t93 + _t158*_t183*_t386/pow(na, 0.8e1) - _t182*_t397*_t42 - _t187*_t393*_t394 - 0.28e2 / 0.27e2*_t189*_t395*gaa + _t19*my_piecewise3(_t16, 0, _t384 + _t385) - 0.140e3 / 0.81e2*_t192*_t38*_t396 + (0.2e1 / 0.9e1)*_t195*_t93*gaa + _t23*my_piecewise3(_t20, 0, _t383) + _t359*_t387*_t390/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.427e3 / 0.243e3)*_t99*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dna3_dnb = _t108*_t424 + _t121*_t199 + _t173*_t231 + _t175 + _t200 + _t223*_t258 + _t224 + 0.3e1*_t240*_t398 + _t241*(_hc2[1]*(_t402 + _t426) + _t116*_t208 - _t117*_t405 + _t211*_t239 + _t212*_t218 + _t222*_t79 + 0.2e1*_t232*_t85 + _t31*(_hc2[2]*_t232 + _t212*_t217 + _t212*_t233 + _t221*_t79 + _t237*_t80 + _t31*(_hc2[3]*_t79 + _t31*_t434 + _t435) + _t417 - _t433*_t81) - 0.28e2 / 0.27e2*_t403 + _t437 - _t81*(_hc2[6]*_t232 + _t212*_t215 + _t212*_t234 + _t217*_t79 + _t233*_t80 + _t31*_t433 + _t407 - _t81*(_hc2[10]*_t79 + _t31*_t431 + _t436))) + 0.3e1*_t242 + 0.6e1*_t244 + _t284*_t423 + 0.3e1*_t380 + 0.6e1*_t420 + 0.3e1*_t421 + 0.3e1*_t422 + 0.3e1*_t429 + _t57*((0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t16, 0, _t385 + _t425) + (0.7e1 / 0.18e2)*_hc0[1]*_t1*_t103*_t112*_t3*_t4 + (0.1e1 / 0.9e1)*_hc0[2]*_t10*_t112*_t95*_t96*gaa + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t20, 0, _t383 + _t426) - _t179*_t54 - _t188*_t427 - _t189*_t191*_t428 - _t194*_t230 - _t198*_t226);
  const double d4F_dna2_dnb2 = _t108*_t315 + 0.4e1*_t114*_t304 + _t122*_t231 + _t137*_t284 + _t240*_t259 + _t241*(_t13*_t239*_t88 - _t202*_t209 - _t207*_t85 + _t212*_t253 + _t232*_t280 + _t255*_t80 + _t31*(-_hc2[2]*_t207 - _hc2[2]*_t78 + (0.4e1 / 0.9e1)*_t10*_t11*_t233*_t72 + 0.4e1*_t13*_t237*_t77 + _t31*_t446 - _t416 - _t445) + _t437 + _t443 - 0.28e2 / 0.27e2*_t447 - _t78*_t85 - _t81*(-_hc2[6]*_t207 - _hc2[6]*_t78 + (0.4e1 / 0.9e1)*_t10*_t11*_t234*_t72 + 0.4e1*_t13*_t233*_t77 + _t31*_t444 - _t406 - _t448)) + 0.2e1*_t242 + _t243*_t252 + 0.4e1*_t244 + 0.2e1*_t256*_t398 + 0.2e1*_t257 + 0.4e1*_t420 + 0.2e1*_t421 + 0.2e1*_t422 + 0.2e1*_t429 + 0.4e1*_t438 + 0.2e1*_t439 + 0.4e1*_t440 + 0.2e1*_t441 + 0.2e1*_t442 + _t57*(_t101*_t105*_t126 - _t107*_t248 + _t126*_t229 + _t128*_t132*_t90 - _t136*_t228 + _t19*my_piecewise3(_t16, 0, _t385 + _t401) + _t23*my_piecewise3(_t20, 0, _t383 + _t401) + _t251*_t90);
  const double d4F_dna_dnb3 = _t137*_t424 + _t141*_t276 + _t241*(_hc2[1]*_t177 - _t116*_t205 - 0.18e2*_t116*_t206 + _t13*_t205*_t255 + _t31*_t453 + _t443 + _t454) + _t252*_t260 + _t256*_t261 + 0.3e1*_t257 + _t277 + _t281*_t398 + _t282 + _t315*_t423 + 0.6e1*_t438 + 0.3e1*_t439 + 0.6e1*_t440 + 0.3e1*_t441 + 0.3e1*_t442 + 0.3e1*_t449 + 0.3e1*_t450 + _t57*((0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t16, 0, _t385 + _t426) + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t20, 0, _t383 + _t425) + (0.7e1 / 0.18e2)*_hc1[1]*_t113*_t134*_t3*_t4*_t7 + (0.1e1 / 0.9e1)*_hc1[2]*_t10*_t113*_t130*_t96*gbb - _t249*_t275 - _t250*_t268*_t270 - _t262*_t43 - _t267*_t451 - _t272*_t35*_t52);
  const double d4F_dnb4 = 0.4e1*_t121*_t276 + 0.6e1*_t137*_t315 + _t241*(_hc2[1]*(_t400 + _t402) + 0.3e1*_t116*_t278 + 0.3e1*_t123*_t255 + _t453*_t46 + _t454) + 0.4e1*_t258*_t281 + 0.4e1*_t277 + 0.4e1*_t282 + 0.12e2*_t449 + 0.12e2*_t450 + _t57*((0.2e1 / 0.9e1)*_t127*_t128*_t131 + (0.7e1 / 0.9e1)*_t127*_t134*_t5*_t52 + (0.427e3 / 0.243e3)*_t129*gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t133*_t392*_t456 + _t167*_t264*_t386/pow(nb, 0.8e1) + _t19*my_piecewise3(_t16, 0, _t385) + _t23*my_piecewise3(_t20, 0, _t383 + _t384) - _t263*_t397*_t53 - _t266*_t393*_t457 - 0.28e2 / 0.27e2*_t268*_t273*gbb - 0.140e3 / 0.81e2*_t271*_t274*_t5 + _t372*_t390*_t455/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double d4F_dna3_dgaa = 0.3e1*_t144*_t284 + _t173*_t294 + 0.3e1*_t295 + 0.6e1*_t458 + _t459*_t62 + _t462*_t63 + _t57*((0.7e1 / 0.36e2)*_hc0[1]*_t103*_t3*_t38*_t4*_t58 + (0.1e1 / 0.48e2)*_hc0[1]*_t182*_t2*_t3*_t4*_t58 + (0.5e1 / 0.24e2)*_hc0[2]*_t10*_t38*_t95*_t96 + (0.1e1 / 0.36e2)*_hc0[3]*_t1*_t184*_t287*_t38 - 0.1e1 / 0.24e2*_t142*_t93 - _t186*_t286*_t460 - 0.119e3 / 0.324e3*_t190 - 0.35e2 / 0.162e3*_t192*_t61 - _t292*_t6*_t93 - _t387*_t461*gaa/(na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = (0.1e1 / 0.16e2)*_t141*_t464 + _t148*_t179 + (0.1e1 / 0.16e2)*_t284*_t298 + (0.1e1 / 0.8e1)*_t298*_t32 + _t459*_t68 + _t462*_t69 + _t463*_t464;
  const double d4F_dna2_dnb_dgaa = _t119*_t144*_t245 + _t121*_t294 + _t151*_t284 + _t243*_t303 + _t295 + 0.2e1*_t458 + _t465*_t63 + _t469 + _t57*(_t1*_t289*_t427 - 0.1e1 / 0.36e2*_t112*_t142 - _t112*_t293 + _t150*_t226 + _t285*_t428 + _t290*_t310) + _t63*_t86;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = _t154*_t284 + _t243*_t309 + _t283*_t298 + _t299*_t304 + _t305*_t90 + _t306*_t90 + _t465*_t69 + _t470 + _t57*((0.1e1 / 0.48e2)*_hc1[1]*_t228*_t3*_t4*_t64*_t8 - _t307*_t90 - _t308*_t90) + _t69*_t86;
  const double d4F_dna_dnb2_dgaa = _t122*_t303 + _t124*_t63 + _t126*_t300 + _t141*_t312 + _t144*_t315 + _t304*_t314 + _t311*_t313 + _t469 + _t471*_t63 + _t57*((0.1e1 / 0.48e2)*_hc0[1]*_t2*_t248*_t3*_t4*_t58 - _t126*_t301 - _t126*_t302);
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = _t122*_t309 + _t124*_t69 + _t141*_t325 + _t147*_t315*_t35 + _t154*_t467 + _t304*_t316 + _t326 + _t470 + _t471*_t69 + _t57*(-_t113*_t322 - _t113*_t324 + _t147*_t249 + _t250*_t317 + _t297*_t321 + _t320*_t451*_t7);
  const double d4F_dnb3_dgaa = (0.1e1 / 0.16e2)*_t121*_t472 + _t150*_t262*_t57 + (0.1e1 / 0.16e2)*_t311*_t315 + (0.1e1 / 0.8e1)*_t311*_t47 + _t463*_t472 + _t473*_t62 + _t474*_t63;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = 0.3e1*_t154*_t315 + 0.6e1*_t154*_t47 + _t260*_t325 + 0.3e1*_t326 + _t473*_t68 + _t474*_t69 + _t57*((0.7e1 / 0.36e2)*_hc1[1]*_t134*_t3*_t4*_t50*_t64 + (0.1e1 / 0.48e2)*_hc1[1]*_t263*_t3*_t4*_t64*_t8 + (0.5e1 / 0.24e2)*_hc1[2]*_t10*_t130*_t50*_t96 + (0.1e1 / 0.36e2)*_hc1[3]*_t184*_t319*_t50*_t7 - 0.1e1 / 0.24e2*_t127*_t152 - _t127*_t323*_t6 - _t265*_t318*_t460 - 0.119e3 / 0.324e3*_t269 - 0.35e2 / 0.162e3*_t271*_t67 - _t455*_t461*gbb/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double d4F_dna2_dgaa2 = -_t164*_t284 + _t243*_t339 + _t284*_t332 + (0.1e1 / 0.96e2)*_t32*_t327*_t99 + 0.2e1*_t340 - _t475*_t477 + _t57*((0.7e1 / 0.432e3)*_t100*_t156 - 0.7e1 / 0.216e3*_t103*_t476 - _t156*_t301*_t38 + _t160*_t291*_t41 - _t163*_t93 + (0.19e2 / 0.864e3)*_t183*_t184*_t287*_t58 + _t328*_t93*_t98 - 0.1e1 / 0.144e3*_t334*_t479 + _t387*_t478/(na * na * na * na * na * na * na * POW_1_3(na)));
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = (0.1e1 / 0.96e2)*_hc1[2]*_hc2[0]*_t10*_t165*_t166*_t35*_t96 + (0.1e1 / 0.192e3)*_hc1[2]*_hc2[0]*_t10*_t165*_t166*_t9*_t90*_t96 + (0.1e1 / 0.96e2)*_hc1[2]*_t10*_t165*_t166*_t22*_t32*_t96 + (0.1e1 / 0.192e3)*_hc1[2]*_t10*_t165*_t166*_t22*_t86*_t9*_t96 + (0.1e1 / 0.96e2)*_hc1[2]*_t10*_t165*_t166*_t32*_t35*_t9*_t96 - _t139*_t481 - 0.1e1 / 0.48e2*_t141*_t481 - _t172*_t284 - _t343*_t90 - _t475*_t483;
  const double d4F_dna_dnb_dgaa2 = _t121*_t339 + _t141*_t328*_t428 - _t141*_t344 - _t164*_t304 - _t164*_t32 - _t164*_t47 + _t304*_t332 + _t32*_t332 + _t329*_t428 - _t330*_t49 + _t332*_t47 + _t340 + _t57*((0.1e1 / 0.72e2)*_hc0[1]*_t159*_t3*_t4*_t40*_t49 + (0.1e1 / 0.192e3)*_hc0[2]*_t10*_t112*_t156*_t157*_t96 - _t112*_t163 - _t142*_t337*_t49 - _t335*_t427);
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = -_t121*_t171*_t35 + _t121*_t250*_t345 + _t141*_t353 - _t172*_t304 - _t172*_t32 - _t172*_t47 + _t250*_t346 + _t304*_t347 + _t32*_t347 - _t341*_t35 + _t347*_t47 + _t354 + _t57*((0.1e1 / 0.72e2)*_hc1[1]*_t168*_t3*_t35*_t4*_t51 + (0.1e1 / 0.192e3)*_hc1[2]*_t10*_t113*_t165*_t166*_t96 - _t113*_t171 - _t152*_t35*_t351 - _t349*_t451);
  const double d4F_dnb2_dgaa2 = (0.1e1 / 0.192e3)*_hc0[2]*_hc2[0]*_t10*_t126*_t156*_t157*_t9*_t96 + (0.1e1 / 0.96e2)*_hc0[2]*_hc2[0]*_t10*_t156*_t157*_t49*_t96 + (0.1e1 / 0.192e3)*_hc0[2]*_t10*_t124*_t156*_t157*_t18*_t9*_t96 + (0.1e1 / 0.96e2)*_hc0[2]*_t10*_t156*_t157*_t18*_t47*_t96 + (0.1e1 / 0.96e2)*_hc0[2]*_t10*_t156*_t157*_t47*_t49*_t9*_t96 - 0.1e1 / 0.48e2*_t121*_t485 - _t126*_t163*_t57 - _t139*_t485 - _t164*_t315 - _t477*_t486;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _t122*_t353 + (0.1e1 / 0.96e2)*_t166*_t47*_t487 - _t172*_t315 + _t315*_t347 + 0.2e1*_t354 - _t483*_t486 + _t57*(_t127*_t128*_t345 - _t127*_t171 + (0.7e1 / 0.432e3)*_t130*_t487 - 0.7e1 / 0.216e3*_t134*_t482 + _t153*_t169*_t50 - _t165*_t307*_t50 + (0.19e2 / 0.864e3)*_t319*_t368*_t64 - 0.1e1 / 0.144e3*_t348*_t488 + _t455*_t478/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double d4F_dna_dgaa3 = _t141*_t358 - _t141*_t362 + _t141*_t367 + _t491 + _t57*(-_t156*_t387*_t489/(na * na * na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.96e2)*_t336*_t360 + _t338*_t490 + _t356*_t479 - _t361*_t395 - 0.1e1 / 0.48e2*_t365*_t41);
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = _t141*_t371 - _t141*_t375 + _t141*_t379 - _t166*_t250*_t374*_t57 + _t370*_t451*_t492 + _t480*_t493*_t57 + _t494;
  const double d4F_dnb_dgaa3 = _t121*_t358 - _t121*_t362 + _t121*_t367 + _t357*_t427*_t57 - _t361*_t428*_t57 + _t484*_t490*_t57 + _t491;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _t121*_t371 - _t121*_t375 + _t121*_t379 + _t494 + _t57*(-_t165*_t455*_t489/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t166*_t273*_t374 + (0.1e1 / 0.96e2)*_t350*_t373 + _t352*_t493 + _t370*_t488 - 0.1e1 / 0.48e2*_t378*_t51);
  const double d4F_dgaa4 = -_hc0[1]*_t18*_t2*_t495*_t5/pow(gaa, 0.7e1 / 0.2e1) + (0.5e1 / 0.256e3)*_hc0[2]*_hc2[0]*_t10*_t157*_t18*_t9*_t96/(gaa * gaa * gaa) + (0.1e1 / 0.18432e5)*_hc0[4]*_hc2[0]*_t18*_t3*_t360*_t388*_t391*_t9 - 0.1e1 / 0.256e3*_t183*_t355*_t363*_t492;
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = (0.5e1 / 0.256e3)*_hc1[2]*_hc2[0]*_t10*_t166*_t22*_t9*_t96/(gbb * gbb * gbb) + (0.1e1 / 0.18432e5)*_hc1[4]*_hc2[0]*_t22*_t3*_t373*_t388*_t456*_t9 - _t22*_t495*_t65*_t8/pow(gbb, 0.7e1 / 0.2e1) - 0.1e1 / 0.256e3*_t368*_t369*_t376*_t57;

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
