/*
  Generated from python/gga_exc/gga_c_scan_e0.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_scan_e0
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

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (0.1e1 / (_t3));
  double _hc0[5];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[15];
  mbeta(p, _t1, 0, _hc1);
  const double _t5 = xc_expm1(-_hc0[0]*_t2*_t4);

  const double zk = _hc0[0] + _t3*xc_log1p(-_t5*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t4*gaa/(_t5*(na * na * POW_1_3(na))))))/_t2;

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
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t16 = (0.1e1 / (_t5));
  const double _t18 = (0.1e1 / (na * POW_1_3(na)));
  const double _t24 = (0.1e1 / 0.24e2)*M_CBRT2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t9 = xc_expm1(-_hc0[0]*_t8);
  const double _t10 = gaa/_t9;
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0];
  const double _t12 = (M_PI * M_PI * M_CBRTPI)*_t10*_t11*_t7;
  const double _t13 = (0.1e1 / 0.12e2)*_t12/(na * na * POW_1_3(na));
  const double _t14 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t13));
  const double _t15 = _t14*_t9;
  const double _t17 = _hc0[0] + _t16*_t6*xc_log1p(-_t15);
  const double _t19 = (0.1e1 / 0.6e1)*_hc0[1]*_t18;
  const double _t20 = (0.1e1 / ((0.1e1 - _t15)));
  const double _t21 = _t9 + 0.1e1;
  const double _t22 = (0.1e1 / ((_t13 + 0.1e1)));
  const double _t23 = _t14 + 0.1e1;

  const double zk = _t17;
  const double dF_dna = _t17 + na*(_t16*_t20*_t6*(-(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t14*_t19*_t21*_t7 + (0.1e1 / 0.4e1)*_t22*_t23*_t9*(-(M_PI * M_PI * M_PI * M_PI)*_hc0[1]*_hc1[0]*_t21*_t24*gaa/((_t6 * _t6)*(_t9 * _t9)) - _hc1[5]*_t10*_t24*_t8 - 0.7e1 / 0.36e2*_t12/(na * na * na * POW_1_3(na)))) - _t19*_t3);
  const double dF_dgaa = (0.1e1 / 0.48e2)*_t11*_t18*_t2*_t20*_t22*_t23;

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
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (M_PI * M_PI * M_CBRTPI)*_t7;
  const double _t22 = (0.1e1 / (_t5));
  const double _t23 = _t22*_t6;
  const double _t25 = (0.1e1 / (na * POW_1_3(na)));
  const double _t30 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t38 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = M_CBRT2;
  const double _t47 = (0.1e1 / (_t6 * _t6));
  const double _t60 = (0.2e1 / 0.9e1)*_t10;
  const double _t61 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t62 = _t61/(M_CBRTPI * M_CBRTPI);
  const double _t68 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t69 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t70 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t69;
  double _hc0[5];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t9 = xc_expm1(-_hc0[0]*_t8);
  const double _t12 = _hc1[0]*_t11;
  const double _t14 = _t12*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = (0.1e1 / (_t9));
  const double _t17 = _t16*gaa;
  const double _t18 = (0.1e1 / 0.12e2)*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t19));
  const double _t21 = _t20*_t9;
  const double _t24 = _hc0[0] + _t23*xc_log1p(-_t21);
  const double _t26 = _hc0[1]*_t3;
  const double _t27 = _t25*_t26;
  const double _t28 = 0.1e1 - _t21;
  const double _t29 = (0.1e1 / (_t28));
  const double _t31 = _t9 + 0.1e1;
  const double _t32 = _t20*_t31;
  const double _t33 = _t32*_t7;
  const double _t34 = _hc0[1]*_t1*_t30*_t33;
  const double _t35 = _t19 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t20 + 0.1e1;
  const double _t39 = _t16*_t38;
  const double _t41 = _hc1[5]*_t40*_t8;
  const double _t42 = (0.1e1 / 0.24e2)*_t39*_t41;
  const double _t43 = (0.7e1 / 0.36e2)*_t16;
  const double _t44 = _t14*_t43/(na * na * na * POW_1_3(na));
  const double _t45 = (0.1e1 / (_t9 * _t9));
  const double _t46 = _hc1[0]*_t45;
  const double _t48 = _hc0[1]*_t31;
  const double _t49 = _t47*_t48;
  const double _t50 = (M_PI * M_PI * M_PI * M_PI)*_t40*_t49;
  const double _t51 = _t46*_t50;
  const double _t52 = (0.1e1 / 0.24e2)*_t38*_t51;
  const double _t53 = _t42*gaa + _t44*gaa + _t52*gaa;
  const double _t54 = -_t53;
  const double _t55 = -0.1e1 / 0.6e1*_t25*_t34 + (0.1e1 / 0.4e1)*_t36*_t37*_t54*_t9;
  const double _t56 = _t25*_t37;
  const double _t57 = (0.1e1 / 0.48e2)*_t12*_t2*_t36;
  const double _t58 = _t29*_t57;
  const double _t59 = _t23*_t29;
  const double _t63 = (0.1e1 / (_t28 * _t28));
  const double _t64 = ((_hc0[1]) * (_hc0[1]));
  const double _t65 = (0.1e1 / (_t35 * _t35));
  const double _t66 = _t37*_t9;
  const double _t67 = (0.1e1 / 0.4e1)*_t66;
  const double _t71 = (0.1e1 / 0.144e3)*_t31*_t46;
  const double _t72 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t64*_t69/(_t6 * _t6 * _t6);
  const double _t73 = _t36*_t67;
  const double _t74 = _t10*_t37;
  const double _t75 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t65*_t7;

  const double zk = _t24;
  const double dF_dna = _t24 + na*(_t22*_t29*_t55*_t6 - 0.1e1 / 0.6e1*_t27);
  const double dF_dgaa = _t56*_t58;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t27 + 0.2e1*_t55*_t59 + na*(_hc0[2]*_t62 - _t22*(_t55 * _t55)*_t6*_t63 + _t26*_t60 + _t59*((M_PI * M_CBRTPI)*_hc0[2]*_t33*_t61 + (0.1e1 / 0.12e2)*_t1*_t30*_t36*_t48*_t54*_t56*_t7 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t32*_t47*_t61*_t64 + _t34*_t60 - (_t53 * _t53)*_t65*_t67 - 0.1e1 / 0.16e2*(_t54 * _t54)*_t65*_t66 + _t73*(_hc0[2]*_t47*_t70*_t71 + (0.1e1 / 0.72e2)*_hc1[0]*(_t31 * _t31)*_t72/(_t9 * _t9 * _t9) + (0.1e1 / 0.72e2)*_hc1[5]*_t45*_t49*_t70 + _t10*_t11*_t13*_t18*(_hc1[5]*_t3*_t60 + _hc1[9]*_t62) + (0.35e2 / 0.54e2)*_t14*_t17/(na * na * na * na * POW_1_3(na)) + _t41*_t43*_t68 + (0.1e1 / 0.4e1)*_t51*_t68 - _t71*_t72)));
  const double d2F_dna_dgaa = _t58*_t74 + na*(_t22*_t29*_t6*((0.1e1 / 0.96e2)*_hc1[0]*_t36*_t37*_t39*_t50 - 0.5e1 / 0.192e3*_t15*_t37*_t54*_t65 + _t73*(-_t42 - _t44 - _t52)) - _t55*_t57*_t63*_t74);
  const double d2F_dgaa2 = _t29*_t39*_t75*(-0.5e1 / 0.768e3*_t20 - 0.5e1 / 0.768e3) - 0.1e1 / 0.768e3*(_t37 * _t37)*_t38*_t63*_t75;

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = (M_PI * M_PI);
  const double _t7 = M_LN2;
  const double _t8 = 0.1e1 - _t7;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t6*_t9;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t13 = _t12*_t9;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (M_PI * M_PI * M_CBRTPI);
  const double _t24 = (0.1e1 / (_t6));
  const double _t25 = _t24*_t8;
  const double _t27 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t41 = M_CBRT2;
  const double _t42 = (0.1e1 / 0.24e2)*_t41;
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = (0.1e1 / (_t8 * _t8));
  const double _t72 = _t12*_t4;
  const double _t73 = (0.2e1 / 0.9e1)*_t72;
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t76 = _t75/(M_CBRTPI * M_CBRTPI);
  const double _t77 = _t74*_t76;
  const double _t78 = (0.1e1 / 0.36e2)*_t77;
  const double _t83 = (M_PI * M_CBRTPI);
  const double _t85 = _t74*_t75;
  const double _t89 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t102 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = _t102*_t41;
  const double _t109 = POW_1_3(0.12e2);
  const double _t110 = _t109/pow(na, 0.5e1);
  const double _t111 = (0.1e1 / 0.72e2)*_t110;
  const double _t112 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t117 = (0.1e1 / 0.144e3)*_t55;
  const double _t124 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t126 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t156 = M_CBRT3;
  const double _t161 = (0.1e1 / (na * na * na * na));
  const double _t162 = (0.1e1 / 0.36e2)*_t161;
  const double _t164 = (0.14e2 / 0.27e2)*_t48;
  const double _t165 = _t164*_t4;
  const double _t166 = _t43*_t76;
  const double _t170 = pow(M_PI, 0.5e1);
  const double _t175 = (0.1e1 / 0.12e2)*_t41;
  const double _t182 = _t110*gaa;
  const double _t183 = (0.1e1 / 0.72e2)*gaa;
  const double _t186 = _t41*gaa;
  const double _t187 = _t186/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t188 = pow(na, -0.6e1);
  const double _t189 = _t188*_t55;
  const double _t190 = _t109*gaa;
  const double _t191 = _t189*_t190;
  const double _t192 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t193 = _t192*gaa;
  const double _t194 = _t193*_t89;
  const double _t196 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t197 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t198 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t200 = (0.1e1 / 0.72e2)*_t193;
  double _hc0[5];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[15];
  mbeta(p, _t5, 0, _hc1);
  const double _t11 = xc_expm1(-_hc0[0]*_t10);
  const double _t16 = (0.1e1 / (_t11));
  const double _t17 = _t14*_t15*_t16;
  const double _t18 = _t13*_t17;
  const double _t19 = _t18*gaa;
  const double _t20 = (0.1e1 / 0.12e2)*_t19;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t21));
  const double _t23 = _t11*_t22;
  const double _t26 = _hc0[0] + _t25*xc_log1p(-_t23);
  const double _t28 = _hc0[1]*_t27*_t4;
  const double _t29 = 0.1e1 - _t23;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t11 + 0.1e1;
  const double _t32 = _t22*_t31;
  const double _t33 = _t32*_t9;
  const double _t35 = _hc0[1]*_t1*_t34;
  const double _t36 = _t33*_t35;
  const double _t37 = _t27*_t36;
  const double _t38 = _t21 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t22 + 0.1e1;
  const double _t44 = _t16*_t43;
  const double _t45 = _hc1[5]*_t10;
  const double _t46 = _t44*_t45;
  const double _t47 = _t42*_t46;
  const double _t49 = _hc1[0]*_t17*_t9;
  const double _t50 = _t48*_t49;
  const double _t51 = (0.7e1 / 0.36e2)*_t50;
  const double _t52 = (0.1e1 / (_t11 * _t11));
  const double _t53 = _t31*_t52;
  const double _t54 = _hc1[0]*_t53;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = (M_PI * M_PI * M_PI * M_PI)*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t43*_t58;
  const double _t60 = _t42*_t59;
  const double _t61 = _t47*gaa + _t51*gaa + _t60*gaa;
  const double _t62 = -_t61;
  const double _t63 = -0.1e1 / 0.4e1*_t11*_t39*_t40*_t62 + (0.1e1 / 0.6e1)*_t37;
  const double _t64 = -_t63;
  const double _t65 = _t27*_t40;
  const double _t66 = _t39*_t65;
  const double _t67 = _hc1[0]*_t14;
  const double _t68 = _t2*_t67;
  const double _t69 = (0.1e1 / 0.48e2)*_t68;
  const double _t70 = _t30*_t69;
  const double _t71 = _t25*_t30;
  const double _t79 = (0.1e1 / (_t29 * _t29));
  const double _t80 = (_t64 * _t64);
  const double _t81 = _t24*_t79*_t80;
  const double _t82 = _t13*_t35;
  const double _t84 = _t33*_t83;
  const double _t86 = _hc0[2]*_t85;
  const double _t87 = ((_hc0[1]) * (_hc0[1]));
  const double _t88 = (0.1e1 / 0.36e2)*_t87;
  const double _t90 = _t11*_t40;
  const double _t91 = (0.1e1 / 0.16e2)*_t90;
  const double _t92 = (0.1e1 / (_t38 * _t38));
  const double _t93 = (_t62 * _t62);
  const double _t94 = _t92*_t93;
  const double _t95 = (_t61 * _t61);
  const double _t96 = (0.1e1 / 0.4e1)*_t90;
  const double _t97 = _t95*_t96;
  const double _t98 = _t35*_t65;
  const double _t99 = _t39*_t62;
  const double _t100 = _t31*_t99;
  const double _t101 = _t100*_t9;
  const double _t104 = _t16*_t45;
  const double _t105 = _t103*_t104;
  const double _t106 = (0.7e1 / 0.36e2)*_t105;
  const double _t107 = _t49/(na * na * na * na * POW_1_3(na));
  const double _t108 = (0.35e2 / 0.54e2)*_t107;
  const double _t113 = _hc1[5]*_t53;
  const double _t114 = _t112*_t113;
  const double _t115 = _t114*_t56;
  const double _t116 = _t111*_t115;
  const double _t118 = _t110*_t54;
  const double _t119 = _hc0[2]*_t112;
  const double _t120 = _t118*_t119;
  const double _t121 = _t117*_t120;
  const double _t122 = _t103*_t58;
  const double _t123 = (0.1e1 / 0.4e1)*_t122;
  const double _t125 = _t124*_t87;
  const double _t127 = _t118*_t126;
  const double _t128 = (0.1e1 / 0.144e3)*_t125*_t127;
  const double _t129 = (_t31 * _t31);
  const double _t130 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t131 = _t129*_t130;
  const double _t132 = _hc1[0]*_t125*_t126;
  const double _t133 = _t131*_t132;
  const double _t134 = _t111*_t133;
  const double _t135 = _hc1[5]*_t73 + _hc1[9]*_t78;
  const double _t136 = _t106*gaa + _t108*gaa + _t116*gaa + _t121*gaa + _t123*gaa - _t128*gaa + _t134*gaa + _t135*_t20;
  const double _t137 = _t39*_t96;
  const double _t138 = (0.1e1 / 0.12e2)*_t101*_t98 + _t136*_t137 - _t32*_t55*_t85*_t88*_t89 + (0.2e1 / 0.9e1)*_t32*_t82 + (0.1e1 / 0.36e2)*_t84*_t86 - _t91*_t94 - _t92*_t97;
  const double _t139 = _t138*_t71;
  const double _t140 = _t39*_t40;
  const double _t141 = _t12*_t140;
  const double _t142 = _t141*_t79;
  const double _t143 = _t142*_t69;
  const double _t144 = _t140*_t31;
  const double _t145 = _hc1[0]*_t144;
  const double _t146 = _t145*_t57;
  const double _t147 = _t41*_t44;
  const double _t148 = _t47 + _t51 + _t60;
  const double _t149 = -_t148;
  const double _t150 = _t13*_t15*_t67;
  const double _t151 = (0.5e1 / 0.192e3)*_t40*_t62*_t92;
  const double _t152 = _t137*_t149 + (0.1e1 / 0.96e2)*_t146*_t147 - _t150*_t151;
  const double _t153 = (_t40 * _t40);
  const double _t154 = _t153*_t79;
  const double _t155 = _t9*_t92;
  const double _t157 = ((_hc1[0]) * (_hc1[0]));
  const double _t158 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t155*_t156*_t157;
  const double _t159 = (0.1e1 / 0.768e3)*_t154*_t158;
  const double _t160 = _t158*_t30*(-0.5e1 / 0.768e3*_t22 - 0.5e1 / 0.768e3);
  const double _t163 = _hc0[3]*_t162;
  const double _t167 = (0.1e1 / 0.9e1)*_hc0[2];
  const double _t168 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t169 = _t168*_t80;
  const double _t171 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t172 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t173 = _t172*_t91;
  const double _t174 = _t31*_t98;
  const double _t176 = _t175*_t46;
  const double _t177 = (0.7e1 / 0.18e2)*_t50;
  const double _t178 = _t175*_t59;
  const double _t179 = _t176*gaa + _t177*gaa + _t178*gaa;
  const double _t180 = _t136*_t92;
  const double _t181 = _t62*_t91;
  const double _t184 = _t124*_t131;
  const double _t185 = _t181*_t92;
  const double _t195 = (0.1e1 / 0.432e3)*_t53*_t67;
  const double _t199 = _t171*_t197*_t198;
  const double _t201 = _t200*_t67;
  const double _t202 = (0.1e1 / 0.24e2)*_t68;
  const double _t203 = _t142*_t202;
  const double _t204 = _t25*_t79;
  const double _t205 = (0.1e1 / 0.576e3)*_t110*_t16;
  const double _t206 = _t150*_t40;
  const double _t207 = _t172*_t206;
  const double _t208 = _t92*_t96;
  const double _t209 = _t102*_t158;
  const double _t210 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t124*_t157*_t188*_t40*_t53*_t92;
  const double _t211 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t170*_t172*_t189;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t24*_t30*_t64*_t8 - 0.1e1 / 0.6e1*_t28);
  const double dF_dgaa = _t66*_t70;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t28 + 0.2e1*_t64*_t71 + na*(_hc0[1]*_t73 + _hc0[2]*_t78 + _t139 - _t8*_t81);
  const double d2F_dna_dgaa = _t141*_t70 + na*(-_t143*_t64 + _t152*_t24*_t30*_t8);
  const double d2F_dgaa2 = -_t159*_t43 + _t160*_t44;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t72 + (0.1e1 / 0.12e2)*_hc0[2]*_t77 + 0.3e1*_t139 + _t81*(0.3e1*_t7 - 0.3e1) + na*(-_hc0[1]*_t165 + 0.2e1*_t138*_t24*_t63*_t79*_t8 - _t138*_t24*_t64*_t79*_t8 - _t163/M_PI - _t166*_t167 - _t169*_t25*((0.1e1 / 0.3e1)*_t37 - 0.1e1 / 0.2e1*_t90*_t99) + _t24*_t30*_t8*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t161*_t22*_t31*_t55 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t136*_t27*_t31*_t34*_t39*_t40*_t9 - 0.1e1 / 0.6e1*_t100*_t40*_t82 - 0.1e1 / 0.48e2*_t101*_t40*_t83*_t86 + (0.1e1 / 0.2e1)*_t11*_t136*_t40*_t61*_t92 - 0.1e1 / 0.4e1*_t11*_t136*_t40*_t62*_t92 + (0.1e1 / 0.64e2)*_t11*_t172*_t40*(_t62 * _t62 * _t62) + (0.1e1 / 0.4e1)*_t11*_t39*_t40*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t124*_t14*_t192*_t196*_t31*_t52*gaa - _hc0[1]*_hc0[2]*_t184*_t196*_t201 - 0.1e1 / 0.8e1*_hc0[1]*_t114*_t191 - _hc0[2]*_t113*_t117*_t14*_t194 - _hc0[3]*_t194*_t195*_t55 + (0.11e2 / 0.144e3)*_hc1[0]*_t109*_t124*_t126*_t188*_t31*_t52*_t87*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t129*_t130*_t14*_t171*_t192*_t197*_t198*gaa + (0.1e1 / 0.144e3)*_hc1[5]*_t124*_t14*_t192*_t196*_t31*_t52*_t87*gaa - _hc1[5]*_t125*_t131*_t14*_t196*_t200 - 0.35e2 / 0.36e2*_t104*_t187 - 0.11e2 / 0.144e3*_t119*_t191*_t54 + (0.1e1 / 0.12e2)*_t12*_t14*_t15*_t16*_t9*gaa*(-_hc1[5]*_t165 - 0.2e1 / 0.27e2*_hc1[9]*_t166 + _t1*_t27*_t3*(-0.1e1 / 0.216e3*_hc1[12]*_t77 - 0.1e1 / 0.27e2*_hc1[9]*_t72)) - 0.11e2 / 0.72e2*_t133*_t188*_t190 - 0.7e1 / 0.12e2*_t135*_t17*_t48*_t9*gaa - 0.1e1 / 0.8e1*_t135*_t186*_t43*_t53*_t57 - 0.161e3 / 0.108e3*_t187*_t58 - _t193*_t195*_t199 - 0.455e3 / 0.162e3*_t49*gaa/(na * na * na * na * na * POW_1_3(na)) - _t199*_t201*(_t31 * _t31 * _t31)/(_t11 * _t11 * _t11 * _t11)) - _t124*_t162*_t170*_t171*_t32 - 0.1e1 / 0.8e1*_t155*_t174*_t95 - M_PI*_t163*_t33 - _t164*_t36 - _t167*_t43*_t75*_t84 - _t172*_t179*_t97 - _t173*_t179*_t93 - _t173*(_t61 * _t61 * _t61) - 0.1e1 / 0.32e2*_t174*_t9*_t94 - _t180*_t181 - _t185*(_hc1[0]*_t126*_t182*_t184*_t88 + (0.7e1 / 0.18e2)*_t105*gaa + (0.35e2 / 0.27e2)*_t107*gaa + (0.1e1 / 0.36e2)*_t115*_t182 + _t120*_t183*_t55 + (0.1e1 / 0.2e1)*_t122*gaa - _t125*_t127*_t183 + (0.1e1 / 0.6e1)*_t135*_t19) + (0.1e1 / 0.9e1)*_t22*_t31*_t43*_t55*_t75*_t87*_t89 + (0.1e1 / 0.48e2)*_t31*_t39*_t40*_t55*_t62*_t74*_t75*_t87*_t89));
  const double d3F_dna2_dgaa = 0.2e1*_t152*_t71 - _t203*_t64 + na*(-_t138*_t143 + _t141*_t169*_t202 + _t152*_t204*_t63 - _t152*_t204*_t64 + _t71*(-_hc1[0]*_t147*_t151*_t31*_t57 - 0.1e1 / 0.72e2*_t103*_t146*_t16 - _t119*_t145*_t205*_t55 + _t132*_t144*_t205 + _t137*(_t106 + _t108 + _t116 + _t121 + _t123 - _t128 + _t134 + _t18*((0.1e1 / 0.54e2)*_hc1[5]*_t72 + (0.1e1 / 0.432e3)*_hc1[9]*_t77)) + _t148*_t208*_t62 + _t149*_t208*_t61 + (0.1e1 / 0.12e2)*_t149*_t31*_t35*_t66*_t9 - 0.5e1 / 0.192e3*_t180*_t206 - _t185*(-_t176 - _t177 - _t178) + (0.3e1 / 0.256e3)*_t207*_t93 + (0.3e1 / 0.64e2)*_t207*_t95));
  const double d3F_dna_dgaa2 = -_t102*_t159 + _t102*_t16*_t160 + na*(-_t152*_t203 + _t153*_t168*_t209*((0.1e1 / 0.1536e4)*_t11*_t39*_t40*_t62 - 0.1e1 / 0.2304e4*_t37) + (0.5e1 / 0.768e3)*_t16*_t209*_t40*_t64*_t79 + _t71*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t102*_t156*_t157*_t16*_t172*_t40*_t55*_t62 - 0.1e1 / 0.1152e4*_t14*_t210*_t41 - 0.5e1 / 0.96e2*_t149*_t206*_t92 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t210));
  const double d3F_dgaa3 = (0.5e1 / 0.4096e4)*_t154*_t16*_t211 + (0.1e1 / 0.6144e4)*_t168*_t211*(_t40 * _t40 * _t40) + _t211*_t30*_t52*((0.15e2 / 0.4096e4)*_t22 + 0.15e2 / 0.4096e4);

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = (M_PI * M_PI);
  const double _t7 = M_LN2;
  const double _t8 = 0.1e1 - _t7;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t6*_t9;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t13 = _t12*_t9;
  const double _t14 = (M_PI * M_PI * M_CBRTPI);
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t25 = (0.1e1 / (_t6));
  const double _t26 = _t25*_t8;
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = _t28*_t4;
  const double _t34 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t35 = _t1*_t34;
  const double _t44 = M_CBRT2;
  const double _t45 = (0.1e1 / 0.24e2)*_t44;
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t57 = (0.1e1 / (_t8 * _t8));
  const double _t62 = (M_PI * M_PI * M_PI * M_PI);
  const double _t63 = _t46*_t62;
  const double _t77 = _t12*_t4;
  const double _t78 = (0.2e1 / 0.9e1)*_t77;
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t81 = (M_CBRTPI * M_CBRTPI);
  const double _t82 = _t80/_t81;
  const double _t83 = _t79*_t82;
  const double _t84 = (0.1e1 / 0.36e2)*_t83;
  const double _t93 = _t79*_t80;
  const double _t94 = (M_PI * M_CBRTPI);
  const double _t99 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t116 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t117 = _t116*_t44;
  const double _t121 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t125 = pow(na, -0.5e1);
  const double _t126 = POW_1_3(0.12e2);
  const double _t127 = _t125*_t126;
  const double _t128 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t135 = _t126*_t128;
  const double _t142 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t143 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t178 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t179 = M_CBRT3;
  const double _t187 = 0.3e1*_t7 - 0.3e1;
  const double _t189 = (0.1e1 / (na * na * na * na));
  const double _t190 = (0.1e1 / 0.36e2)*_t189;
  const double _t191 = _t4*_t51;
  const double _t192 = (0.14e2 / 0.27e2)*_t191;
  const double _t193 = _t46*_t82;
  const double _t204 = (M_PI * M_PI * M_PI);
  const double _t206 = pow(M_PI, 0.5e1);
  const double _t207 = _t143*_t206;
  const double _t208 = (0.1e1 / 0.9e1)*_t46;
  const double _t215 = (0.1e1 / 0.48e2)*_t93;
  const double _t242 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t246 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t249 = pow(na, -0.6e1);
  const double _t250 = _t249*_t57;
  const double _t262 = _t57*_t99;
  const double _t264 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t265 = _t264*gaa;
  const double _t269 = (0.1e1 / 0.432e3)*_t265;
  const double _t270 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t271 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t272 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t277 = (0.1e1 / 0.72e2)*_t265;
  const double _t348 = POW_1_3(0.18e2);
  const double _t349 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t352 = _t15*_t44;
  const double _t355 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t368 = _t1*_t246;
  const double _t369 = (0.1e1 / 0.216e3)*_t368;
  const double _t370 = (0.140e3 / 0.81e2)*_t121*_t4;
  const double _t371 = _t116*_t82;
  const double _t387 = _t204*_t57;
  const double _t391 = (0.1e1 / 0.24e2)*_t93;
  const double _t405 = (0.35e2 / 0.18e2)*gaa;
  const double _t414 = (0.455e3 / 0.81e2)*gaa;
  const double _t416 = (0.1e1 / 0.216e3)*_t265;
  const double _t419 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t420 = pow(na, -0.7e1);
  const double _t421 = _t420*_t57;
  const double _t423 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t424 = _t44*gaa;
  const double _t425 = _t424*_t57;
  const double _t428 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t429 = _t428*gaa;
  const double _t430 = (0.11e2 / 0.108e3)*_t429;
  const double _t431 = (0.13e2 / 0.324e3)*_t429;
  const double _t433 = _t423*_t424;
  const double _t435 = (0.1e1 / 0.216e3)*_t433;
  const double _t438 = pow(M_PI, 0.7e1);
  const double _t446 = (0.13e2 / 0.54e2)*_t429;
  const double _t447 = (0.1e1 / 0.36e2)*_t433;
  const double _t474 = (0.1e1 / 0.72e2)*_t264;
  const double _t486 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  double _hc0[5];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[15];
  mbeta(p, _t5, 0, _hc1);
  const double _t11 = xc_expm1(-_hc0[0]*_t10);
  const double _t16 = (0.1e1 / (_t11));
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = _t13*_t18;
  const double _t20 = _t19*gaa;
  const double _t21 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t22 = _t20*_t21;
  const double _t23 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t22));
  const double _t24 = _t11*_t23;
  const double _t27 = _hc0[0] + _t26*xc_log1p(-_t24);
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = 0.1e1 - _t24;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (0.1e1 / 0.6e1)*_hc0[1];
  const double _t36 = _t33*_t35;
  const double _t37 = _t11 + 0.1e1;
  const double _t38 = _t23*_t37;
  const double _t39 = _t38*_t9;
  const double _t40 = _t28*_t39;
  const double _t41 = _t22 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t23 + 0.1e1;
  const double _t47 = _t16*_t46;
  const double _t48 = _hc1[5]*_t10;
  const double _t49 = _t47*_t48;
  const double _t50 = _t45*_t49;
  const double _t52 = _t18*_t9;
  const double _t53 = _t51*_t52;
  const double _t54 = _hc1[0]*_t53;
  const double _t55 = (0.7e1 / 0.36e2)*_t54;
  const double _t56 = _hc1[0]*_t45;
  const double _t58 = (0.1e1 / (_t11 * _t11));
  const double _t59 = _t37*_t58;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _t57*_t60;
  const double _t64 = _t61*_t63;
  const double _t65 = _t56*_t64;
  const double _t66 = _t50*gaa + _t55*gaa + _t65*gaa;
  const double _t67 = -_t66;
  const double _t68 = -0.1e1 / 0.4e1*_t11*_t42*_t43*_t67 + _t36*_t40;
  const double _t69 = -_t68;
  const double _t70 = _t28*_t43;
  const double _t71 = _t42*_t70;
  const double _t72 = _hc1[0]*_t15;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / 0.48e2)*_t73;
  const double _t75 = _t32*_t74;
  const double _t76 = _t26*_t32;
  const double _t85 = (_t69 * _t69);
  const double _t86 = (0.1e1 / (_t31 * _t31));
  const double _t87 = _t25*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _hc0[1]*_t35;
  const double _t90 = _t13*_t89;
  const double _t91 = _t38*_t90;
  const double _t92 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t95 = _t39*_t94;
  const double _t96 = _t93*_t95;
  const double _t97 = ((_hc0[1]) * (_hc0[1]));
  const double _t98 = (0.1e1 / 0.36e2)*_t97;
  const double _t100 = _t38*_t57;
  const double _t101 = _t100*_t99;
  const double _t102 = _t101*_t93;
  const double _t103 = _t11*_t43;
  const double _t104 = (0.1e1 / 0.16e2)*_t103;
  const double _t105 = (0.1e1 / (_t41 * _t41));
  const double _t106 = (_t67 * _t67);
  const double _t107 = _t105*_t106;
  const double _t108 = (0.1e1 / 0.4e1)*_t103;
  const double _t109 = (_t66 * _t66);
  const double _t110 = _t105*_t109;
  const double _t111 = _t42*_t67;
  const double _t112 = _t111*_t37;
  const double _t113 = _t89*_t9;
  const double _t114 = _t113*_t70;
  const double _t115 = (0.1e1 / 0.12e2)*_t114;
  const double _t118 = _t16*_t48;
  const double _t119 = _t117*_t118;
  const double _t120 = (0.7e1 / 0.36e2)*_t119;
  const double _t122 = _hc1[0]*_t52;
  const double _t123 = _t121*_t122;
  const double _t124 = (0.35e2 / 0.54e2)*_t123;
  const double _t129 = _hc1[5]*_t128;
  const double _t130 = _t127*_t129*_t61;
  const double _t131 = (0.1e1 / 0.72e2)*_t130;
  const double _t132 = (0.1e1 / 0.144e3)*_t59;
  const double _t133 = _hc1[0]*_t132;
  const double _t134 = _hc0[2]*_t125;
  const double _t136 = _t134*_t135*_t57;
  const double _t137 = _t133*_t136;
  const double _t138 = _hc1[0]*_t62;
  const double _t139 = _t138*_t61;
  const double _t140 = _t117*_t139;
  const double _t141 = (0.1e1 / 0.4e1)*_t140;
  const double _t144 = _t143*_t97;
  const double _t145 = _t142*_t144;
  const double _t146 = _t127*_t145;
  const double _t147 = _t133*_t146;
  const double _t148 = (_t37 * _t37);
  const double _t149 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t150 = _t148*_t149;
  const double _t151 = (0.1e1 / 0.72e2)*_hc1[0];
  const double _t152 = _t146*_t151;
  const double _t153 = _t150*_t152;
  const double _t154 = _hc1[5]*_t78 + _hc1[9]*_t84;
  const double _t155 = (0.1e1 / 0.12e2)*_t20;
  const double _t156 = _t120*gaa + _t124*gaa + _t131*gaa + _t137*gaa + _t141*gaa - _t147*gaa + _t153*gaa + _t154*_t155;
  const double _t157 = _t108*_t42;
  const double _t158 = -_t102*_t98 - _t104*_t107 - _t108*_t110 + _t112*_t115 + _t156*_t157 + (0.2e1 / 0.9e1)*_t91 + _t92*_t96;
  const double _t159 = _t158*_t76;
  const double _t160 = _t42*_t43;
  const double _t161 = _t12*_t160;
  const double _t162 = _t161*_t86;
  const double _t163 = _t162*_t74;
  const double _t164 = _t160*_t37;
  const double _t165 = _hc0[1]*_t138*_t57;
  const double _t166 = _t164*_t165;
  const double _t167 = _t44*_t47;
  const double _t168 = _t166*_t167;
  const double _t169 = _t50 + _t55 + _t65;
  const double _t170 = -_t169;
  const double _t171 = _t105*_t67;
  const double _t172 = (0.5e1 / 0.192e3)*_t171;
  const double _t173 = _t13*_t43;
  const double _t174 = _t14*_t173*_t72;
  const double _t175 = _t157*_t170 + (0.1e1 / 0.96e2)*_t168 - _t172*_t174;
  const double _t176 = (_t43 * _t43);
  const double _t177 = _t176*_t86;
  const double _t180 = ((_hc1[0]) * (_hc1[0]));
  const double _t181 = _t179*_t180;
  const double _t182 = _t105*_t178*_t181*_t9;
  const double _t183 = (0.1e1 / 0.768e3)*_t177*_t182;
  const double _t184 = _t182*_t32*(-0.5e1 / 0.768e3*_t23 - 0.5e1 / 0.768e3);
  const double _t185 = (0.2e1 / 0.3e1)*_hc0[1];
  const double _t186 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t188 = _hc0[3]/M_PI;
  const double _t194 = _hc0[2]*_t193;
  const double _t195 = _t40*_t89;
  const double _t196 = _t103*_t111;
  const double _t197 = (0.1e1 / 0.3e1)*_t195 - 0.1e1 / 0.2e1*_t196;
  const double _t198 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t199 = _t198*_t85;
  const double _t200 = _t199*_t26;
  const double _t201 = _t197*_t200;
  const double _t202 = -_t158;
  const double _t203 = _t190*_t38;
  const double _t205 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t209 = (0.1e1 / (_t41 * _t41 * _t41));
  const double _t210 = (_t67 * _t67 * _t67);
  const double _t211 = (_t66 * _t66 * _t66);
  const double _t212 = _t104*_t209;
  const double _t213 = _t112*_t36;
  const double _t214 = _t112*_t43;
  const double _t216 = _hc0[2]*_t9*_t94;
  const double _t217 = _t114*_t37;
  const double _t218 = (0.1e1 / 0.32e2)*_t217;
  const double _t219 = (0.1e1 / 0.8e1)*_t217;
  const double _t220 = _t44*_t49;
  const double _t221 = (0.1e1 / 0.12e2)*_t220;
  const double _t222 = (0.7e1 / 0.18e2)*_t54;
  const double _t223 = _t44*_t64;
  const double _t224 = _t21*_t223;
  const double _t225 = _t221*gaa + _t222*gaa + _t224*gaa;
  const double _t226 = _t106*_t212;
  const double _t227 = _t109*_t209;
  const double _t228 = _t108*_t227;
  const double _t229 = -_t156;
  const double _t230 = _t104*_t171;
  const double _t231 = (0.7e1 / 0.18e2)*_t119;
  const double _t232 = (0.35e2 / 0.27e2)*_t123;
  const double _t233 = (0.1e1 / 0.36e2)*_t130;
  const double _t234 = _t136*_t59;
  const double _t235 = _t151*_t234;
  const double _t236 = (0.1e1 / 0.2e1)*_t140;
  const double _t237 = _t152*_t59;
  const double _t238 = _t143*_t98;
  const double _t239 = _hc1[0]*_t150;
  const double _t240 = _t127*_t142*_t238*_t239;
  const double _t241 = (0.1e1 / 0.6e1)*_t154*_t20 + _t231*gaa + _t232*gaa + _t233*gaa + _t235*gaa + _t236*gaa - _t237*gaa + _t240*gaa;
  const double _t243 = _t118*_t44;
  const double _t244 = _t242*_t243;
  const double _t245 = (0.35e2 / 0.36e2)*_t244;
  const double _t247 = _t122*_t246;
  const double _t248 = (0.455e3 / 0.162e3)*_t247;
  const double _t251 = _t126*_t129*_t60;
  const double _t252 = _t250*_t251;
  const double _t253 = (0.1e1 / 0.8e1)*_t252;
  const double _t254 = _hc1[0]*_t59;
  const double _t255 = _hc0[2]*_t135;
  const double _t256 = _t250*_t255;
  const double _t257 = (0.11e2 / 0.144e3)*_t254*_t256;
  const double _t258 = _t139*_t44;
  const double _t259 = _t242*_t258;
  const double _t260 = (0.161e3 / 0.108e3)*_t259;
  const double _t261 = _hc1[5]*_t15;
  const double _t263 = _hc0[2]*_t261*_t262;
  const double _t266 = _hc0[3]*_t59;
  const double _t267 = _t262*_t266;
  const double _t268 = _t267*_t72;
  const double _t273 = _t205*_t272;
  const double _t274 = _t271*_t273;
  const double _t275 = _t274*_t59;
  const double _t276 = _t275*_t72;
  const double _t278 = _t150*_t270;
  const double _t279 = _hc0[2]*_t143;
  const double _t280 = _hc0[1]*_t279;
  const double _t281 = _t278*_t280;
  const double _t282 = _t281*_t72;
  const double _t283 = _t126*_t145;
  const double _t284 = _t249*_t283;
  const double _t285 = _t239*_t284;
  const double _t286 = (0.11e2 / 0.72e2)*_t285;
  const double _t287 = _t144*_t261;
  const double _t288 = _t278*_t287;
  const double _t289 = (_t37 * _t37 * _t37)/(_t11 * _t11 * _t11 * _t11);
  const double _t290 = _t274*_t72;
  const double _t291 = _t289*_t290;
  const double _t292 = _t53*gaa;
  const double _t293 = _t154*_t292;
  const double _t294 = _t154*gaa;
  const double _t295 = (0.1e1 / 0.8e1)*_t223;
  const double _t296 = _hc1[9]*_t193;
  const double _t297 = _hc1[9]*_t77;
  const double _t298 = _hc1[12]*_t83;
  const double _t299 = -_hc1[5]*_t192 + _t1*_t28*_t3*(-0.1e1 / 0.27e2*_t297 - 0.1e1 / 0.216e3*_t298) - 0.2e1 / 0.27e2*_t296;
  const double _t300 = -0.1e1 / 0.144e3*_hc0[1]*_hc0[2]*_hc1[0]*_t143*_t15*_t264*_t270*_t37*_t58*gaa - 0.11e2 / 0.144e3*_hc1[0]*_t126*_t142*_t143*_t249*_t37*_t58*_t97*gaa - 0.1e1 / 0.72e2*_hc1[0]*_t148*_t149*_t15*_t205*_t264*_t271*_t272*gaa - 0.1e1 / 0.144e3*_hc1[5]*_t143*_t15*_t264*_t270*_t37*_t58*_t97*gaa - 0.1e1 / 0.12e2*_t12*_t14*_t15*_t16*_t299*_t9*gaa + _t132*_t263*_t265 + _t245*gaa + _t248*gaa + _t253*gaa + _t257*gaa + _t260*gaa + _t268*_t269 + _t269*_t276 + _t277*_t282 + _t277*_t288 + _t277*_t291 + _t286*gaa + (0.7e1 / 0.12e2)*_t293 + _t294*_t295;
  const double _t301 = -_t300;
  const double _t302 = -0.1e1 / 0.12e2*_hc0[1]*_hc0[2]*_t189*_t204*_t23*_t37*_t57 - 0.1e1 / 0.8e1*_hc0[1]*_t1*_t156*_t28*_t34*_t37*_t42*_t43*_t9 + _hc0[2]*_t208*_t80*_t95 + M_PI*_hc0[3]*_t203*_t9 - 0.1e1 / 0.2e1*_t105*_t11*_t156*_t43*_t66 - 0.1e1 / 0.4e1*_t105*_t11*_t229*_t43*_t67 + _t107*_t218 - 0.1e1 / 0.64e2*_t11*_t209*_t210*_t43 - 0.1e1 / 0.4e1*_t11*_t301*_t42*_t43 + _t110*_t219 + _t156*_t230 + _t173*_t213 + _t203*_t205*_t207 + _t211*_t212 + _t214*_t215*_t216 + _t225*_t226 + _t225*_t228 - 0.1e1 / 0.9e1*_t23*_t37*_t46*_t57*_t80*_t97*_t99 + _t230*_t241 - 0.1e1 / 0.48e2*_t37*_t42*_t43*_t57*_t67*_t79*_t80*_t97*_t99 + (0.14e2 / 0.27e2)*_t39*_t51*_t89;
  const double _t303 = -_t302;
  const double _t304 = (0.1e1 / 0.24e2)*_t73;
  const double _t305 = _t162*_t304;
  const double _t306 = _t161*_t199;
  const double _t307 = -_t175;
  const double _t308 = _t26*_t86;
  const double _t309 = _t308*_t69;
  const double _t310 = _t307*_t309;
  const double _t311 = _t175*_t308;
  const double _t312 = _t311*_t68;
  const double _t313 = _hc1[0]*_t164;
  const double _t314 = _t16*_t313;
  const double _t315 = (0.1e1 / 0.576e3)*_t314;
  const double _t316 = _t16*_t166;
  const double _t317 = _t106*_t209;
  const double _t318 = (0.3e1 / 0.256e3)*_t174;
  const double _t319 = (0.3e1 / 0.64e2)*_t174;
  const double _t320 = _t170*_t42;
  const double _t321 = _t320*_t37;
  const double _t322 = _t37*_t43;
  const double _t323 = _t165*_t322;
  const double _t324 = _t167*_t323;
  const double _t325 = _t221 + _t222 + _t224;
  const double _t326 = -_t325;
  const double _t327 = _t105*_t170;
  const double _t328 = _t108*_t327;
  const double _t329 = _t108*_t171;
  const double _t330 = _hc1[5]*_t77;
  const double _t331 = _hc1[9]*_t83;
  const double _t332 = (0.1e1 / 0.54e2)*_t330 + (0.1e1 / 0.432e3)*_t331;
  const double _t333 = _t120 + _t124 + _t131 + _t137 + _t141 - _t147 + _t153;
  const double _t334 = _t19*_t332 + _t333;
  const double _t335 = _t105*_t156;
  const double _t336 = (0.5e1 / 0.192e3)*_t174;
  const double _t337 = _t115*_t321 - 0.1e1 / 0.72e2*_t117*_t316 - _t136*_t315 + _t146*_t315 + _t157*_t334 + _t169*_t329 - _t172*_t324 + _t227*_t319 - _t230*_t326 + _t317*_t318 + _t328*_t66 - _t335*_t336;
  const double _t338 = _t337*_t76;
  const double _t339 = _t116*_t16;
  const double _t340 = _t176*_t198;
  const double _t341 = _t116*_t182;
  const double _t342 = _t340*_t341;
  const double _t343 = _t43*_t86;
  const double _t344 = _t343*_t69;
  const double _t345 = _t16*_t341;
  const double _t346 = (0.5e1 / 0.768e3)*_t345;
  const double _t347 = _t105*_t180*_t43;
  const double _t350 = _t143*_t249*_t349*_t60;
  const double _t351 = _t348*_t350;
  const double _t353 = _t350*_t352;
  const double _t354 = (0.5e1 / 0.96e2)*_t174;
  const double _t356 = -0.15e2 / 0.1024e4*_t116*_t16*_t179*_t180*_t209*_t355*_t43*_t57*_t67 + _t327*_t354 + (0.1e1 / 0.4608e4)*_t347*_t351 + (0.1e1 / 0.1152e4)*_t347*_t353;
  const double _t357 = -_t356;
  const double _t358 = _t357*_t76;
  const double _t359 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t360 = _t209*_t359;
  const double _t361 = _t206*_t360;
  const double _t362 = _t250*_t361;
  const double _t363 = (_t43 * _t43 * _t43);
  const double _t364 = _t198*_t363;
  const double _t365 = (0.1e1 / 0.6144e4)*_t364;
  const double _t366 = _t32*_t58*((0.15e2 / 0.4096e4)*_t23 + 0.15e2 / 0.4096e4);
  const double _t367 = (0.5e1 / 0.4096e4)*_t16*_t177;
  const double _t372 = _t197*_t26;
  const double _t373 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t374 = _t373*_t85;
  const double _t375 = _hc0[2]*_t96;
  const double _t376 = (0.1e1 / 0.2e1)*_t103*_t42;
  const double _t377 = _t202*_t69;
  const double _t378 = _t198*_t372;
  const double _t379 = _t378*_t68;
  const double _t380 = _t308*_t68;
  const double _t381 = _t100*_t178*_t368;
  const double _t382 = _hc0[1]*_hc0[3];
  const double _t383 = ((_hc0[2]) * (_hc0[2]));
  const double _t384 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t385 = (0.1e1 / (_t41 * _t41 * _t41 * _t41));
  const double _t386 = (0.1e1 / 0.64e2)*_t103;
  const double _t388 = (0.1e1 / 0.24e2)*_t217;
  const double _t389 = _t262*_t97;
  const double _t390 = _t322*_t389;
  const double _t392 = (0.1e1 / 0.8e1)*_t220;
  const double _t393 = (0.7e1 / 0.12e2)*_t54;
  const double _t394 = _hc1[0]*_t295;
  const double _t395 = _t392*gaa + _t393*gaa + _t394*gaa;
  const double _t396 = _t104*_t211;
  const double _t397 = _t225*_t385;
  const double _t398 = _t385*_t395;
  const double _t399 = _t225*_t398;
  const double _t400 = _t103*_t105;
  const double _t401 = _t156*_t42;
  const double _t402 = _t322*_t401;
  const double _t403 = -_t241;
  const double _t404 = (0.1e1 / 0.8e1)*_t103;
  const double _t406 = _t254*gaa;
  const double _t407 = (0.1e1 / 0.48e2)*_t406;
  const double _t408 = _t239*gaa;
  const double _t409 = _t171*_t388;
  const double _t410 = _t225*_t67;
  const double _t411 = _t212*_t410;
  const double _t412 = _t209*_t410;
  const double _t413 = _t104*_t241;
  const double _t415 = _t263*_t59;
  const double _t417 = _t265*_t278;
  const double _t418 = _hc0[1]*_t92;
  const double _t422 = (0.229e3 / 0.324e3)*_t406;
  const double _t426 = _t406*_t423*_t44;
  const double _t427 = (0.1e1 / 0.864e3)*_t426;
  const double _t432 = _t207*_t60;
  const double _t434 = _hc1[5]*_t433;
  const double _t436 = _t283*_t420;
  const double _t437 = _t207*_t383;
  const double _t439 = _hc1[5]*_t273;
  const double _t440 = _t438*_t439;
  const double _t441 = pow(M_PI, 0.9e1)*_t384/pow(_t8, 0.5e1);
  const double _t442 = _t239*_t433;
  const double _t443 = _t272*_t97;
  const double _t444 = _hc0[2]*_t443;
  const double _t445 = _t438*_t444;
  const double _t448 = _t150*_t438;
  const double _t449 = _t289*_t423;
  const double _t450 = _t56*gaa;
  const double _t451 = _t449*_t450;
  const double _t452 = _t146*_t294;
  const double _t453 = (0.1e1 / 0.16e2)*_t73;
  const double _t454 = _t162*_t453;
  const double _t455 = _t307*_t69;
  const double _t456 = _t161*_t198;
  const double _t457 = _t15*_t2*_t21;
  const double _t458 = _t456*_t68;
  const double _t459 = (0.1e1 / 0.144e3)*_t314;
  const double _t460 = _t17*_t264*_t313;
  const double _t461 = (0.1e1 / 0.1728e4)*_t460;
  const double _t462 = _t174*_t385;
  const double _t463 = _t215*_t321*_t43;
  const double _t464 = _t16*_t171;
  const double _t465 = (0.5e1 / 0.768e3)*_hc1[0]*_t322*_t464;
  const double _t466 = _t174*_t397;
  const double _t467 = _t170*_t66;
  const double _t468 = (0.1e1 / 0.2e1)*_t400;
  const double _t469 = _t104*_t327;
  const double _t470 = _t209*_t67;
  const double _t471 = _t156*_t209;
  const double _t472 = (0.3e1 / 0.32e2)*_t174;
  const double _t473 = (0.1e1 / 0.432e3)*_t264*_t72;
  const double _t475 = _t474*_t72;
  const double _t476 = _t175*_t457;
  const double _t477 = (0.1e1 / 0.1536e4)*_t103;
  const double _t478 = _t143*_t347*_t349*_t420*_t60;
  const double _t479 = (0.5e1 / 0.9216e4)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t347*_t428*_t59;
  const double _t480 = _t181*_t339*_t355*_t57;
  const double _t481 = _t385*_t480;
  const double _t482 = _t43*_t67;
  const double _t483 = _t180*_t209*_t482;
  const double _t484 = _t209*_t480;
  const double _t485 = _t361*_t421;
  const double _t487 = _t143*_t385;
  const double _t488 = _t487*_t58;
  const double _t489 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t490 = _t15*_t271*_t486*_t489;

  const double zk = _t27;
  const double dF_dna = _t27 + na*(_t25*_t32*_t69*_t8 - 0.1e1 / 0.6e1*_t30);
  const double dF_dgaa = _t71*_t75;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t30 + 0.2e1*_t69*_t76 + na*(_hc0[1]*_t78 + _hc0[2]*_t84 + _t159 - _t8*_t88);
  const double d2F_dna_dgaa = _t161*_t75 + na*(-_t163*_t69 + _t175*_t25*_t32*_t8);
  const double d2F_dgaa2 = -_t183*_t46 + _t184*_t47;
  const double d3F_dna3 = 0.3e1*_t159 + _t185*_t77 + _t186*_t83 + _t187*_t88 + na*(-_hc0[1]*_t192 + 0.2e1*_t158*_t25*_t68*_t8*_t86 - _t188*_t190 - 0.1e1 / 0.9e1*_t194 - _t201 + _t202*_t25*_t69*_t8*_t86 + _t25*_t303*_t32*_t8);
  const double d3F_dna2_dgaa = 0.2e1*_t175*_t76 - _t305*_t69 + na*(-_t158*_t163 + _t304*_t306 + _t310 + _t312 + _t338);
  const double d3F_dna_dgaa2 = -_t116*_t183 + _t184*_t339 + na*(-_t175*_t305 + _t342*((0.1e1 / 0.1536e4)*_t11*_t42*_t43*_t67 - 0.1e1 / 0.2304e4*_t195) + _t344*_t346 + _t358);
  const double d3F_dgaa3 = _t362*_t365 + _t362*_t366 + _t362*_t367;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_hc0[1]*_t191 + 0.8e1*_t158*_t25*_t68*_t8*_t86 - 0.1e1 / 0.9e1*_t188*_t189 - 0.4e1 / 0.9e1*_t194 - 0.4e1*_t201 + 0.4e1*_t202*_t25*_t69*_t8*_t86 + 0.4e1*_t25*_t303*_t32*_t8 + na*(_hc0[1]*_t370 + (0.40e2 / 0.81e2)*_hc0[2]*_t371 + _hc0[4]*_t369/_t94 + (0.2e1 / 0.9e1)*_t125*_t188 + (_t158 * _t158)*_t187*_t87 + 0.3e1*_t158*_t379 - _t200*((0.1e1 / 0.8e1)*_t105*_t106*_t11*_t43 + (0.1e1 / 0.2e1)*_t105*_t109*_t11*_t43 - _t156*_t376 - _t213*_t70*_t9 + (0.1e1 / 0.18e2)*_t23*_t37*_t57*_t79*_t80*_t97*_t99 - 0.1e1 / 0.18e2*_t375 - 0.4e1 / 0.9e1*_t91) + _t302*_t309 + 0.3e1*_t303*_t380 - _t372*_t374*((0.1e1 / 0.2e1)*_t195 - 0.3e1 / 0.4e1*_t196) + 0.2e1*_t377*_t378 + _t76*((0.1e1 / 0.12e2)*_hc0[1]*_t1*_t105*_t106*_t12*_t34*_t37*_t43*_t9 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t105*_t109*_t12*_t34*_t37*_t43*_t9 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t105*_t156*_t28*_t34*_t37*_t43*_t66*_t9 + (0.1e1 / 0.6e1)*_hc0[1]*_t1*_t105*_t229*_t28*_t34*_t37*_t43*_t67*_t9 + (0.140e3 / 0.81e2)*_hc0[1]*_t1*_t121*_t23*_t34*_t37*_t9 + (0.1e1 / 0.96e2)*_hc0[1]*_t1*_t209*_t210*_t28*_t34*_t37*_t43*_t9 + (0.1e1 / 0.6e1)*_hc0[1]*_t1*_t28*_t301*_t34*_t37*_t42*_t43*_t9 + (0.14e2 / 0.27e2)*_hc0[1]*_t1*_t34*_t37*_t42*_t43*_t51*_t67*_t9 - _hc0[1]*_t186*_t189*_t214*_t387 + (0.1e1 / 0.36e2)*_hc0[2]*_t1*_t143*_t23*_t246*_t355*_t37*_t97 + (0.1e1 / 0.96e2)*_hc0[2]*_t105*_t106*_t37*_t43*_t79*_t80*_t9*_t94 + (0.1e1 / 0.24e2)*_hc0[2]*_t105*_t109*_t37*_t43*_t79*_t80*_t9*_t94 + (0.40e2 / 0.81e2)*_hc0[2]*_t116*_t23*_t37*_t80*_t9*_t94 + (0.1e1 / 0.9e1)*_hc0[2]*_t37*_t42*_t43*_t46*_t67*_t80*_t9*_t94 + (0.2e1 / 0.9e1)*M_PI*_hc0[3]*_t125*_t23*_t37*_t9 + (0.1e1 / 0.36e2)*M_PI*_hc0[3]*_t189*_t37*_t42*_t43*_t67*_t9 + (0.1e1 / 0.216e3)*_hc0[4]*_t1*_t23*_t246*_t37*_t81*_t9 - _t100*_t134*_t185*_t204 - 0.40e2 / 0.81e2*_t101*_t116*_t80*_t97 - 0.1e1 / 0.256e3*_t103*_t385*(_t67 * _t67 * _t67 * _t67) - _t104*_t106*_t399 + (0.1e1 / 0.4e1)*_t105*_t11*_t300*_t43*_t67 + (0.3e1 / 0.4e1)*_t105*_t11*_t301*_t43*_t66 + (0.1e1 / 0.64e2)*_t106*_t11*_t156*_t209*_t43 + (0.1e1 / 0.64e2)*_t106*_t11*_t209*_t241*_t43 + (0.1e1 / 0.64e2)*_t106*_t11*_t209*_t43*((0.7e1 / 0.12e2)*_t119*gaa + _t123*_t405 + (0.1e1 / 0.24e2)*_t130*gaa + _t136*_t407 + (0.3e1 / 0.4e1)*_t140*gaa - _t146*_t407 + (0.1e1 / 0.24e2)*_t146*_t408 + (0.1e1 / 0.4e1)*_t154*_t20) - 0.1e1 / 0.96e2*_t107*_t390*_t93 - _t108*_t109*_t399 + (0.1e1 / 0.8e1)*_t109*_t11*_t156*_t209*_t43 + (0.1e1 / 0.16e2)*_t109*_t11*_t209*_t241*_t43 + (0.3e1 / 0.4e1)*_t11*_t156*_t209*_t225*_t43*_t66 + (0.1e1 / 0.2e1)*_t11*_t209*_t225*_t229*_t43*_t67 + (0.1e1 / 0.64e2)*_t11*_t210*_t225*_t385*_t43 + (0.1e1 / 0.64e2)*_t11*_t210*_t385*_t395*_t43 + (0.1e1 / 0.4e1)*_t11*_t42*_t43*(-0.1e1 / 0.72e2*_hc0[2]*_t432*_t434 - _hc0[3]*_hc1[0]*_t432*_t435 + _hc0[4]*_t387*_t427 + _hc1[0]*(_t37 * _t37 * _t37 * _t37)*_t441*_t447/pow(_t11, 0.5e1) + (0.1e1 / 0.216e3)*_hc1[5]*_t204*_t266*_t423*_t425 + (0.3e1 / 0.2e1)*_t117*_t294*_t61*_t62 + (0.35e2 / 0.9e1)*_t121*_t294*_t52 + (0.3640e4 / 0.243e3)*_t122*_t265 + _t133*_t433*_t445 + _t150*_t207*_t418*_t434 - _t150*_t290*_t446 + (0.1e1 / 0.12e2)*_t150*_t452 + _t155*(_hc1[5]*_t370 + (0.7e1 / 0.27e2)*_hc1[9]*_t371 + _t29*((0.1e1 / 0.81e2)*_hc1[12]*_t193 + (0.7e1 / 0.81e2)*_hc1[9]*_t191 + _t29*((0.1e1 / 0.162e3)*_hc1[12]*_t77 + (0.1e1 / 0.1296e4)*_hc1[14]*_t83)) + _t77*((0.4e1 / 0.27e2)*_t297 + (0.1e1 / 0.54e2)*_t298)) + (0.1e1 / 0.108e3)*_t207*_t382*_t442 + (0.1e1 / 0.24e2)*_t234*_t294 + _t243*_t414*_t419 + (0.161e3 / 0.162e3)*_t251*_t421*gaa + _t255*_t421*_t422 + (0.266e3 / 0.27e2)*_t258*_t419*gaa + _t268*_t431 - 0.13e2 / 0.108e3*_t270*_t279*_t429*_t60*_t72 - _t270*_t287*_t430*_t59 + _t276*_t431 + _t282*_t446 + (0.11e2 / 0.54e2)*_t288*_t429 + _t291*_t446 - 0.7e1 / 0.9e1*_t292*_t299 - _t299*_t33*_t425*_t59*_t63 + (0.229e3 / 0.162e3)*_t408*_t436 + _t415*_t430 - _t422*_t436 - _t423*_t444*_t448*_t450 + (0.1e1 / 0.36e2)*_t424*_t440*_t449 - 0.1e1 / 0.288e3*_t426*_t437 - _t427*_t441 + _t435*_t440*_t59 + (0.1e1 / 0.144e3)*_t437*_t442 - _t439*_t447*_t448 + (0.7e1 / 0.432e3)*_t441*_t442 - _t441*_t451 + _t445*_t451 - 0.1e1 / 0.24e2*_t452*_t59) - _t110*_t390*_t391 + (0.2e1 / 0.9e1)*_t125*_t143*_t205*_t206*_t23*_t37 + (0.1e1 / 0.36e2)*_t143*_t189*_t205*_t206*_t37*_t42*_t43*_t67 - 0.13e2 / 0.16e2*(_t156 * _t156)*_t400 + (0.1e1 / 0.24e2)*_t156*_t37*_t42*_t43*_t57*_t79*_t80*_t97*_t99 - _t156*_t409 - _t156*_t411 - _t208*_t214*_t389*_t80 - _t209*_t211*_t388 - _t216*_t391*_t402 - _t225*_t227*_t36*_t37*_t70*_t9 - _t225*_t317*_t388 - _t226*_t403 - _t228*_t403 - _t229*_t317*_t404 - _t230*((0.1e1 / 0.72e2)*_hc0[1]*_hc0[2]*_hc1[0]*_t143*_t15*_t264*_t270*_t37*_t58*gaa + (0.11e2 / 0.72e2)*_hc1[0]*_t126*_t142*_t143*_t249*_t37*_t58*_t97*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t148*_t149*_t15*_t205*_t264*_t271*_t272*gaa + (0.1e1 / 0.72e2)*_hc1[5]*_t143*_t15*_t264*_t270*_t37*_t58*_t97*gaa + (0.1e1 / 0.6e1)*_t12*_t14*_t15*_t16*_t299*_t9*gaa - _t143*_t417*_t418*_t72 - 0.1e1 / 0.4e1*_t223*_t294 - _t238*_t261*_t417 - _t244*_t405 - _t247*_t414 - 0.1e1 / 0.4e1*_t252*gaa - 0.11e2 / 0.72e2*_t256*_t406 - 0.161e3 / 0.54e2*_t259*gaa - 0.1e1 / 0.36e2*_t265*_t291 - _t268*_t416 - _t276*_t416 - _t277*_t415 - 0.11e2 / 0.36e2*_t285*gaa - 0.7e1 / 0.6e1*_t293) - _t241*_t404*_t412 - _t241*_t409 - (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t272*_t369*_t38*_t384 - 0.1e1 / 0.8e1*_t301*_t400*_t67 - _t335*_t413 - 0.1e1 / 0.54e2*_t381*_t382 - 0.1e1 / 0.72e2*_t381*_t383 - _t385*_t386*(_t66 * _t66 * _t66 * _t66) - _t396*_t397 - _t396*_t398 - 0.1e1 / 0.3e1*_t402*_t90));
  const double d4F_dna3_dgaa = -_t158*_t454 + (0.1e1 / 0.8e1)*_t306*_t73 + 0.3e1*_t310 + 0.3e1*_t312 + 0.3e1*_t338 + na*(0.2e1*_t158*_t307*_t308 - _t158*_t457*_t458 + _t161*_t197*_t374*_t453 - _t163*_t303 + _t175*_t379 - _t200*((0.5e1 / 0.96e2)*_hc1[0]*_t105*_t12*_t14*_t15*_t43*_t67*_t9 - 0.1e1 / 0.48e2*_t168 - _t170*_t376) + _t202*_t311 - _t304*_t377*_t456 - _t309*_t337 + 0.2e1*_t337*_t380 + _t378*_t455 + _t76*(_hc0[3]*_t262*_t461 - _t105*_t301*_t336 + (0.13e2 / 0.768e3)*_t106*_t466 + _t108*_t169*_t412 + _t108*_t209*_t225*_t467 + _t109*_t212*_t326 + (0.13e2 / 0.192e3)*_t109*_t466 + (0.1e1 / 0.8e1)*_t113*_t334*_t37*_t71 + (0.5e1 / 0.96e2)*_t117*_t323*_t464 + _t136*_t465 - _t146*_t465 + _t156*_t169*_t468 - _t156*_t469 + _t157*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t143*_t15*_t264*_t270*_t37*_t58 + (0.11e2 / 0.144e3)*_hc1[0]*_t126*_t142*_t143*_t249*_t37*_t58*_t97 + (0.1e1 / 0.72e2)*_hc1[0]*_t148*_t149*_t15*_t205*_t264*_t271*_t272 + (0.1e1 / 0.144e3)*_hc1[5]*_t143*_t15*_t264*_t270*_t37*_t58*_t97 + _t12*_t14*_t15*_t16*_t9*(-0.7e1 / 0.162e3*_hc1[5]*_t191 + _t1*_t28*_t3*(-0.1e1 / 0.324e3*_t297 - 0.1e1 / 0.2592e4*_t298) - 0.1e1 / 0.162e3*_t296) - _t132*_t263*_t264 + _t14*_t15*_t16*_t51*_t9*(-0.7e1 / 0.54e2*_t330 - 0.7e1 / 0.432e3*_t331) - _t154*_t295 - _t245 - _t248 - _t253 - _t257 - _t260 - _t267*_t473 - _t274*_t289*_t475 - _t275*_t473 - _t281*_t475 - _t286 - _t288*_t474) + _t169*_t171*_t219 - _t169*_t226 - _t171*_t218*_t326 - _t173*_t321*_t36 - 0.13e2 / 0.3072e4*_t210*_t462 + (0.13e2 / 0.768e3)*_t211*_t462 - _t216*_t463 + _t219*_t327*_t66 - _t226*_t325 + (0.9e1 / 0.128e3)*_t227*_t324 - _t228*_t325 - _t229*_t319*_t470 + _t229*_t328 - _t230*_t334 - _t230*(_t19*((0.1e1 / 0.27e2)*_t330 + (0.1e1 / 0.216e3)*_t331) + _t231 + _t232 + _t233 + _t235 + _t236 - _t237 + _t240) + _t241*_t318*_t470 + (0.7e1 / 0.216e3)*_t242*_t316*_t44 + _t256*_t459 - 0.1e1 / 0.576e3*_t270*_t280*_t460 + _t274*_t461 - _t284*_t459 + (0.9e1 / 0.512e3)*_t317*_t324 + _t317*_t386*(-_t392 - _t393 - _t394) + _t318*_t471*_t67 - 0.5e1 / 0.128e3*_t324*_t335 - _t326*_t411 - _t327*_t413 + _t329*(-_t12*_t14*_t15*_t16*_t332*_t9 - _t333) + _t334*_t468*_t66 + _t389*_t463 - _t471*_t472*_t66));
  const double d4F_dna2_dgaa2 = -_t162*_t476 + _t342*((0.1e1 / 0.768e3)*_t11*_t42*_t43*_t67 - 0.1e1 / 0.1152e4*_t195) + (0.5e1 / 0.384e3)*_t344*_t345 + 0.2e1*_t358 + na*(_t158*_t343*_t346 + (_t175 * _t175)*_t87*(0.2e1*_t7 - 0.2e1) - 0.1e1 / 0.128e3*_t176*_t341*_t374 + _t199*_t345*(-0.5e1 / 0.384e3*_t23 - 0.5e1 / 0.384e3) - _t305*_t337 + _t309*_t356 + _t342*(-0.1e1 / 0.13824e5*_t102*_t97 - 0.1e1 / 0.6144e4*_t103*_t107 - _t110*_t477 + (0.1e1 / 0.4608e4)*_t112*_t114 + (0.1e1 / 0.13824e5)*_t375 + _t401*_t477 + (0.1e1 / 0.1728e4)*_t91) + _t357*_t380 - _t455*_t456*_t457 - _t458*_t476 + _t76*(-_t105*_t334*_t354 + _t106*_t481*(-0.39e2 / 0.4096e4*_t23 - 0.39e2 / 0.4096e4) + _t109*_t481*(-0.39e2 / 0.1024e4*_t23 - 0.39e2 / 0.1024e4) + (0.15e2 / 0.1024e4)*_t156*_t43*_t484 - (_t169 * _t169)*_t468 - _t169*_t470*_t472 + (0.3e1 / 0.128e3)*_t174*_t326*_t470 - _t209*_t467*_t472 + pow(M_PI, 0.6e1)*_t279*_t479 - 0.5e1 / 0.96e2*_t324*_t327 - _t326*_t469 + (0.1e1 / 0.3456e4)*_t348*_t478 + (0.1e1 / 0.9216e4)*_t351*_t483 + (0.1e1 / 0.864e3)*_t352*_t478 + (0.11e2 / 0.2304e4)*_t353*_t483 - pow(M_PI, 0.8e1)*_t443*_t479));
  const double d4F_dna_dgaa3 = _t365*_t485 + _t366*_t485 + _t367*_t485 + na*(_t16*_t340*_t485*((0.5e1 / 0.12288e5)*_t195 - 0.5e1 / 0.8192e4*_t196) + (0.5e1 / 0.256e3)*_t175*_t343*_t345 + _t342*((0.1e1 / 0.512e3)*_t103*_t320 + (0.1e1 / 0.12288e5)*_t168 - 0.5e1 / 0.24576e5*_t171*_t174) - 0.15e2 / 0.4096e4*_t344*_t485*_t58 - _t357*_t454 + _t363*_t373*_t485*((0.1e1 / 0.12288e5)*_t195 - 0.1e1 / 0.8192e4*_t196) + _t76*((0.5e1 / 0.8192e4)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[1]*_t1*_t149*_t272*_t322*_t360*_t486 + (0.45e2 / 0.1024e4)*_t170*_t43*_t484 - 0.195e3 / 0.16384e5*_t359*_t420*_t438*_t482*_t488));
  const double d4F_dgaa4 = _t143*_t149*_t15*_t271*_t32*_t385*_t486*_t489*(-0.65e2 / 0.65536e5*_t23 - 0.65e2 / 0.65536e5) - 0.5e1 / 0.49152e5*_t17*_t271*_t364*_t486*_t487*_t489 - 0.85e2 / 0.196608e6*_t177*_t488*_t490 - 0.1e1 / 0.98304e5*_t373*(_t43 * _t43 * _t43 * _t43)*_t487*_t490;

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t9 = (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t6 + 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t6 + 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (_t9 * _t9 * _t9);
  const double _t11 = (0.1e1 / (_t5));
  double _hc0[15];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[15];
  mbeta(p, _t2, 0, _hc1);
  const double _t12 = xc_expm1(-_hc0[0]*_t11*_t4/_t10);

  const double zk = _hc0[0] + _t10*_t5*xc_log1p(-_t12*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t11*(gaa + 0.2e1*gab + gbb)/((_t1 * _t1 * POW_1_3(_t1))*_t12*(_t9 * _t9)))))/_t4;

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t6*(-_t7 + 0.2e1*nb) <= 0;
  const double _t15 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t9, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t10*_t13);
  const double _t17 = (_t16 * _t16 * _t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = (M_PI * M_PI);
  const double _t20 = 0.1e1 - M_LN2;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*_t21;
  const double _t24 = (M_PI * M_PI * M_CBRTPI);
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t27 = (_t16 * _t16);
  const double _t28 = (0.1e1 / (_t27));
  const double _t30 = gaa + 0.2e1*gab + gbb;
  const double _t33 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t34 = (0.1e1 / 0.12e2)*_t33;
  const double _t39 = (0.1e1 / (_t19));
  const double _t40 = _t17*_t20*_t39;
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t44 = -_t6;
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = _t45*_t5;
  const double _t47 = (0.2e1 / 0.3e1)*_t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t48 = _t15*_t47;
  const double _t49 = my_piecewise3(_t14, 0, -_t48);
  const double _t50 = _t10*_t47;
  const double _t51 = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)*_t11*_t12/POW_1_3(na) - _t50);
  const double _t52 = (0.3e1 / 0.2e1)*_t49 + (0.3e1 / 0.2e1)*_t51;
  const double _t54 = -_t45*_t5;
  const double _t65 = my_piecewise3(_t8, 0, -_t50);
  const double _t66 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t11*_t12/POW_1_3(nb) - _t48);
  const double _t67 = (0.3e1 / 0.2e1)*_t65 + (0.3e1 / 0.2e1)*_t66;
  double _hc0[15];
  f_pw(p, _t4, _t5*_t6, _hc0);
  double _hc1[15];
  mbeta(p, _t4, 0, _hc1);
  const double _t23 = xc_expm1(-_hc0[0]*_t18*_t22);
  const double _t26 = _hc1[0]*_t25;
  const double _t29 = (0.1e1 / (_t23));
  const double _t31 = _t28*_t29*_t30;
  const double _t32 = _t21*_t24*_t26*_t31;
  const double _t35 = _t32*_t34;
  const double _t36 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t35));
  const double _t37 = _t23*_t36;
  const double _t38 = xc_log1p(-_t37);
  const double _t41 = _hc0[0] + _t38*_t40;
  const double _t43 = -0.1e1 / 0.6e1*_hc0[5]*_t3*_t42;
  const double _t53 = _t20*_t27*_t38*_t39;
  const double _t55 = _hc0[0]*_t22/(_t16 * _t16 * _t16 * _t16);
  const double _t56 = _t18*_t19*_t21*(-_hc0[1]*(_t54 + _t6) - _t43) + _t52*_t55;
  const double _t57 = _t23 + 0.1e1;
  const double _t58 = _t36*_t57;
  const double _t59 = (0.1e1 / ((_t35 + 0.1e1)));
  const double _t60 = _t36 + 0.1e1;
  const double _t61 = _t21*_t24*_t26*_t28*_t30*_t34*_t57/(_t23 * _t23);
  const double _t62 = (0.1e1 / 0.24e2)*M_CBRT2*_hc1[5]*_t22*_t31/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (0.7e1 / 0.36e2)*_t32/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t63 = (0.1e1 / ((0.1e1 - _t37)));
  const double _t64 = _t40*_t63;
  const double _t68 = _t18*_t19*_t21*(-_hc0[1]*(_t44 + _t54) - _t43) + _t55*_t67;
  const double _t69 = _t16*_t2*_t26*_t42*_t59*_t60*_t63;
  const double _t70 = (0.1e1 / 0.48e2)*_t69;

  const double zk = _t41;
  const double dF_dna = _t1*(_hc0[1]*(-_t44 - _t46) + _t43 + _t52*_t53 + _t64*((0.1e1 / 0.4e1)*_t23*_t59*_t60*((0.1e1 / 0.12e2)*_hc1[0]*_t18*_t21*_t24*_t25*_t29*_t30*_t33*(-_t49 - _t51) - _t56*_t61 - _t62) - _t56*_t58)) + _t41;
  const double dF_dnb = _t1*(_hc0[1]*(-_t46 - _t6) + _t43 + _t53*_t67 + _t64*((0.1e1 / 0.4e1)*_t23*_t59*_t60*((0.1e1 / 0.12e2)*_hc1[0]*_t18*_t21*_t24*_t25*_t29*_t30*_t33*(-_t65 - _t66) - _t61*_t68 - _t62) - _t58*_t68)) + _t41;
  const double dF_dgaa = _t70;
  const double dF_dgab = (0.1e1 / 0.24e2)*_t69;
  const double dF_dgbb = _t70;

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
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t8*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = -0.2e1*nb;
  const double _t17 = _t8*(-_t16 - _t9) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t12*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t11, _t15*_t18);
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (M_PI * M_PI);
  const double _t23 = 0.1e1 - M_LN2;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = _t21*_t25;
  const double _t28 = gaa + 0.2e1*gab + gbb;
  const double _t29 = (M_PI * M_PI * M_CBRTPI);
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t34 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t35 = (_t19 * _t19);
  const double _t36 = (0.1e1 / (_t35));
  const double _t45 = (0.1e1 / (_t22));
  const double _t46 = _t20*_t45;
  const double _t47 = _t23*_t46;
  const double _t49 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t50 = _t49*_t5;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = -_t8;
  const double _t54 = (0.1e1 / (_t1 * _t1));
  const double _t55 = _t54*_t7;
  const double _t56 = -_t53 - _t55;
  const double _t59 = -_t54*_t7;
  const double _t60 = _t59 + _t8;
  const double _t62 = _t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t63 = (0.2e1 / 0.3e1)*_t62;
  const double _t64 = _t18*_t63;
  const double _t65 = my_piecewise3(_t17, 0, -_t64);
  const double _t66 = (0.1e1 / (POW_1_3(na)));
  const double _t67 = _t12*_t63;
  const double _t68 = my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t13*_t14*_t66 - _t67);
  const double _t69 = (0.3e1 / 0.2e1)*_t65 + (0.3e1 / 0.2e1)*_t68;
  const double _t70 = -_t69;
  const double _t71 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t72 = _t25*_t71;
  const double _t89 = _t65 + _t68;
  const double _t90 = -_t89;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t93 = M_CBRT2;
  const double _t109 = _t23*_t35*_t45;
  const double _t113 = -_t55 - _t8;
  const double _t116 = _t53 + _t59;
  const double _t118 = my_piecewise3(_t10, 0, -_t67);
  const double _t119 = (0.1e1 / (POW_1_3(nb)));
  const double _t120 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t119*_t13*_t14 - _t64);
  const double _t121 = (0.3e1 / 0.2e1)*_t118 + (0.3e1 / 0.2e1)*_t120;
  const double _t122 = -_t121;
  const double _t127 = _t118 + _t120;
  const double _t128 = -_t127;
  const double _t140 = _t19*_t49;
  const double _t145 = (0.2e1 / 0.9e1)*_t34*_t5;
  const double _t147 = 0.2e1*_t54;
  const double _t148 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t149 = 0.2e1*_t148*_t7;
  const double _t153 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t154 = (0.10e2 / 0.9e1)*_t13*_t153;
  const double _t155 = _t154*_t18;
  const double _t156 = my_piecewise3(_t17, 0, _t155);
  const double _t157 = (0.2e1 / 0.9e1)*_t15;
  const double _t158 = _t62*_t66;
  const double _t159 = my_piecewise3(_t10, 0, (0.10e2 / 0.9e1)*_t12*_t13*_t153 - _t157/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t158);
  const double _t160 = (0.3e1 / 0.2e1)*_t156 + (0.3e1 / 0.2e1)*_t159;
  const double _t170 = _t16 + 0.2e1*na;
  const double _t184 = (0.1e1 / 0.12e2)*_t28;
  const double _t201 = _t12*_t154;
  const double _t202 = my_piecewise3(_t10, 0, -0.4e1 / 0.9e1*_t158 + _t201);
  const double _t203 = _t119*_t62;
  const double _t204 = my_piecewise3(_t17, 0, _t155 - 0.4e1 / 0.9e1*_t203);
  const double _t205 = (0.3e1 / 0.2e1)*_t202 + (0.3e1 / 0.2e1)*_t204;
  const double _t209 = -0.2e1*_t118 - 0.2e1*_t120;
  const double _t215 = (0.1e1 / 0.24e2)*_t28;
  const double _t227 = my_piecewise3(_t10, 0, _t201);
  const double _t228 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t13*_t153*_t18 - _t157/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t203);
  const double _t229 = (0.3e1 / 0.2e1)*_t227 + (0.3e1 / 0.2e1)*_t228;
  double _hc0[15];
  f_pw(p, _t6, _t7*_t8, _hc0);
  double _hc1[15];
  mbeta(p, _t6, 0, _hc1);
  const double _t27 = xc_expm1(-_hc0[0]*_t26);
  const double _t31 = _hc1[0]*_t30;
  const double _t32 = _t24*_t29*_t31;
  const double _t33 = _t28*_t32;
  const double _t37 = (0.1e1 / (_t27));
  const double _t38 = _t36*_t37;
  const double _t39 = (0.1e1 / 0.12e2)*_t38;
  const double _t40 = _t34*_t39;
  const double _t41 = _t33*_t40;
  const double _t42 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t41));
  const double _t43 = _t27*_t42;
  const double _t44 = xc_log1p(-_t43);
  const double _t48 = _hc0[0] + _t44*_t47;
  const double _t52 = -_hc0[5]*_t51;
  const double _t57 = _hc0[1]*_t56;
  const double _t58 = _t52 + _t57;
  const double _t61 = _hc0[1]*_t60 + _t52;
  const double _t73 = _hc0[0]*_t72;
  const double _t74 = _t70*_t73;
  const double _t75 = -_t21*_t22*_t24*_t61 - _t74;
  const double _t76 = _t27 + 0.1e1;
  const double _t77 = _t42*_t76;
  const double _t78 = _t75*_t77;
  const double _t79 = _t41 + 0.1e1;
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = _t42 + 0.1e1;
  const double _t82 = _t33*_t34;
  const double _t83 = (0.1e1 / 0.12e2)*_t82;
  const double _t84 = _t75*_t76;
  const double _t85 = (0.1e1 / (_t27 * _t27));
  const double _t86 = _t36*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t83*_t87;
  const double _t91 = (0.1e1 / 0.24e2)*_t38;
  const double _t94 = _hc1[5]*_t25*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = _t91*_t95;
  const double _t97 = (0.7e1 / 0.36e2)*_t38;
  const double _t98 = _t32/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t99 = _t97*_t98;
  const double _t100 = _t28*_t96 + _t28*_t99;
  const double _t101 = -0.1e1 / 0.12e2*_hc1[0]*_t21*_t24*_t28*_t29*_t30*_t34*_t37*_t90 + _t100;
  const double _t102 = _t101 + _t88;
  const double _t103 = -_t102;
  const double _t104 = (0.1e1 / 0.4e1)*_t103*_t27*_t80*_t81 - _t78;
  const double _t105 = 0.1e1 - _t43;
  const double _t106 = (0.1e1 / (_t105));
  const double _t107 = _t106*_t47;
  const double _t108 = _t104*_t107;
  const double _t110 = _t109*_t44;
  const double _t111 = _t110*_t69;
  const double _t112 = _t108 + _t111;
  const double _t114 = _hc0[1]*_t113;
  const double _t115 = _t114 + _t52;
  const double _t117 = _hc0[1]*_t116 + _t52;
  const double _t123 = _t122*_t73;
  const double _t124 = -_t117*_t21*_t22*_t24 - _t123;
  const double _t125 = _t124*_t76;
  const double _t126 = _t125*_t86;
  const double _t129 = -0.1e1 / 0.12e2*_hc1[0]*_t128*_t21*_t24*_t28*_t29*_t30*_t34*_t37 + _t100;
  const double _t130 = _t126*_t83 + _t129;
  const double _t131 = -_t130;
  const double _t132 = _t124*_t77 - 0.1e1 / 0.4e1*_t131*_t27*_t80*_t81;
  const double _t133 = -_t132;
  const double _t134 = _t107*_t133;
  const double _t135 = _t110*_t121;
  const double _t136 = _t134 + _t135;
  const double _t137 = (0.1e1 / 0.48e2)*_t80;
  const double _t138 = _t106*_t3*_t31*_t81;
  const double _t139 = _t137*_t138;
  const double _t141 = _t139*_t140;
  const double _t142 = (0.1e1 / 0.24e2)*_t80;
  const double _t143 = _t138*_t142;
  const double _t144 = -0.1e1 / 0.3e1*_hc0[5]*_t50;
  const double _t146 = _hc0[5]*_t145;
  const double _t150 = -_hc0[9]*_t51;
  const double _t151 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t152 = -_t151*_t50;
  const double _t161 = _t19*_t23*_t44*_t45;
  const double _t162 = _t161*_t69;
  const double _t163 = (0.1e1 / (_t105 * _t105));
  const double _t164 = -_t163*_t23*_t46;
  const double _t165 = _t106*_t109;
  const double _t166 = _t104*_t165;
  const double _t167 = -_t26*_t58 - _t74;
  const double _t168 = (_t167 * _t167);
  const double _t169 = _t61*_t72;
  const double _t171 = -0.1e1 / 0.36e2*_hc0[9]*_t50;
  const double _t172 = _hc0[0]*_t25/pow(_t19, 0.5e1);
  const double _t173 = _t172*_t70;
  const double _t174 = _t160*_t73 - 0.2e1*_t169*_t70 - _t173*(-0.2e1*_t65 - 0.2e1*_t68) + _t21*_t22*_t24*(-_hc0[1]*(-_t147 + _t148*_t170) - _t146 + _t2*_t4*_t49*(_t151*_t60 + _t171) - _t60*(_hc0[2]*_t60 + _t152));
  const double _t175 = (0.1e1 / (_t79 * _t79));
  const double _t176 = _t27*_t81;
  const double _t177 = (0.1e1 / 0.4e1)*_t176;
  const double _t178 = _t175*_t177;
  const double _t179 = _t76*_t83*_t86;
  const double _t180 = (0.1e1 / 0.16e2)*_t175*_t176;
  const double _t181 = (0.7e1 / 0.18e2)*_t98;
  const double _t182 = _t21*_t37;
  const double _t183 = _t182*_t28*_t90;
  const double _t185 = _t37*_t92;
  const double _t186 = _hc1[5]*_t185*_t26*_t93;
  const double _t187 = _t186*_t90;
  const double _t188 = _t182*_t83;
  const double _t189 = (0.1e1 / 0.6e1)*_t82;
  const double _t190 = _t189*_t36*(_t76 * _t76)/(_t27 * _t27 * _t27);
  const double _t191 = _t83*_t90;
  const double _t192 = _t37*_t71;
  const double _t193 = _t191*_t192;
  const double _t194 = _t87*_t95;
  const double _t195 = _t28*_t87;
  const double _t196 = _t21*_t85;
  const double _t197 = _t196*_t84;
  const double _t198 = _t24*_t28*_t29*_t30*_t40*(_hc1[5]*_t145 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[9]*_t153/(M_CBRTPI * M_CBRTPI)) + (0.35e2 / 0.54e2)*_t33*_t38/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + _t28*_t94*_t97/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t199 = _hc0[1]*_t149;
  const double _t200 = _hc0[2]*_t113 + _t152;
  const double _t206 = _t117*_t72;
  const double _t207 = _hc0[2]*_t116 + _t152;
  const double _t208 = _t146 - _t2*_t4*_t49*(_t116*_t151 + _t171);
  const double _t210 = -_t122*_t169 - _t173*_t209 + _t205*_t73 - _t206*_t70 + _t21*_t22*_t24*(-_t199 - _t207*_t60 - _t208);
  const double _t211 = _t125*_t81;
  const double _t212 = _t81*_t84;
  const double _t213 = (0.7e1 / 0.36e2)*_t98;
  const double _t214 = _t128*_t182*_t28;
  const double _t216 = _t128*_t186;
  const double _t217 = _t126*_t95;
  const double _t218 = _t126*_t28;
  const double _t219 = _t128*_t83;
  const double _t220 = _t125*_t196;
  const double _t221 = _t177*_t80;
  const double _t222 = _t133*_t165;
  const double _t223 = _t104*_t163;
  const double _t224 = _t146 - _t51*(_hc0[6]*_t113 + _t150);
  const double _t225 = -_t115*_t26 - _t123;
  const double _t226 = (_t225 * _t225);
  const double _t230 = -_t122*_t172*_t209 - 0.2e1*_t122*_t206 + _t21*_t22*_t24*(-_hc0[1]*(_t147 + _t148*_t170) - _t116*_t207 - _t208) + _t229*_t73;
  const double _t231 = _t139*_t34;
  const double _t232 = _t19*_t231;
  const double _t233 = _t19*_t3*_t31*_t34*_t81;
  const double _t234 = _t223*_t233;
  const double _t235 = _t32*_t34;
  const double _t236 = _t212*_t235;
  const double _t237 = _t137*_t38;
  const double _t238 = (0.1e1 / 0.12e2)*_t235;
  const double _t239 = _t96 + _t99;
  const double _t240 = _t175*_t235*_t36*_t81;
  const double _t241 = _t103*_t240;
  const double _t242 = _t1*(_t107*(_t221*((0.1e1 / 0.12e2)*_hc1[0]*_t21*_t24*_t29*_t30*_t34*_t37*_t90 - _t238*_t87 - _t239) + _t236*_t237 - 0.5e1 / 0.192e3*_t241) - _t137*_t234 + _t231*_t69) + _t232;
  const double _t243 = _t143*_t34;
  const double _t244 = _t19*_t243;
  const double _t245 = _t80*_t91;
  const double _t246 = (0.1e1 / 0.6e1)*_t235;
  const double _t247 = _t181*_t38 + _t39*_t95;
  const double _t248 = _t133*_t163*_t233;
  const double _t249 = _t211*_t235;
  const double _t250 = _t131*_t240;
  const double _t251 = _t1*(_t107*(_t221*((0.1e1 / 0.12e2)*_hc1[0]*_t128*_t21*_t24*_t29*_t30*_t34*_t37 - _t126*_t238 - _t239) + _t237*_t249 - 0.5e1 / 0.192e3*_t250) + _t121*_t231 - _t137*_t248) + _t232;
  const double _t252 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t175*_t24/_t19;
  const double _t253 = _t163*_t252*(_t81 * _t81)*_t92;
  const double _t254 = _t106*_t185*_t252;
  const double _t255 = -0.1e1 / 0.768e3*_t253 + _t254*(-0.5e1 / 0.768e3*_t42 - 0.5e1 / 0.768e3);
  const double _t256 = -0.1e1 / 0.384e3*_t253 + _t254*(-0.5e1 / 0.384e3*_t42 - 0.5e1 / 0.384e3);

  const double zk = _t48;
  const double dF_dna = _t1*(_t112 + _t58) + _t48;
  const double dF_dnb = _t1*(_t115 + _t136) + _t48;
  const double dF_dgaa = _t141;
  const double dF_dgab = _t140*_t143;
  const double dF_dgbb = _t141;
  const double d2F_dna2 = _t1*(_hc0[1]*(-_t147 + _t149) + (_t104 * _t104)*_t164 + _t107*(-(_t102 * _t102)*_t178 + (0.1e1 / 0.2e1)*_t103*_t75*_t76*_t80*_t81 - _t168*_t77 - _t174*_t77 - _t180*((-_t101 - _t167*_t179) * (-_t101 - _t167*_t179)) + (0.1e1 / 0.4e1)*_t27*_t80*_t81*(-_t168*_t179 + _t168*_t190 - _t174*_t179 - _t181*_t183 + _t181*_t195 - _t184*_t187 + _t184*_t194 + _t188*(-_t156 - _t159) - _t189*_t197*_t90 + _t193*_t70 + _t198)) + _t110*_t160 + _t146 + _t162*_t89 + 0.2e1*_t166*_t69 - _t51*(_hc0[6]*_t56 + _t150) + _t56*(_hc0[2]*_t56 + _t152)) + 0.2e1*_t108 + 0.2e1*_t111 + _t144 + 0.2e1*_t57;
  const double d2F_dna_dnb = _t1*(_t107*(_t103*_t130*_t178 - _t103*_t131*_t180 + (0.1e1 / 0.4e1)*_t103*_t211*_t80 - _t124*_t78 + (0.1e1 / 0.4e1)*_t131*_t212*_t80 - _t210*_t77 + _t221*(_t122*_t193 + _t124*_t190*_t75 - _t124*_t88 - _t179*_t210 - _t183*_t213 - _t187*_t215 + _t188*(-_t202 - _t204) - _t191*_t220 + _t194*_t215 + _t195*_t213 - _t197*_t219 + _t198 - _t213*_t214 + _t213*_t218 - _t215*_t216 + _t215*_t217)) + _t110*_t205 + _t121*_t166 + _t127*_t162 + _t132*_t223*_t47 + _t199 + _t200*_t56 + _t222*_t69 + _t224) + _t112 + _t114 + _t136 + _t144 + _t57;
  const double d2F_dnb2 = _t1*(_hc0[1]*(_t147 + _t149) + _t107*((0.1e1 / 0.2e1)*_t124*_t131*_t76*_t80*_t81 - (_t130 * _t130)*_t178 - _t180*((-_t129 - _t179*_t225) * (-_t129 - _t179*_t225)) - _t226*_t77 - _t230*_t77 + (0.1e1 / 0.4e1)*_t27*_t80*_t81*(_t122*_t192*_t219 - _t128*_t189*_t220 - _t179*_t226 - _t179*_t230 - _t181*_t214 + _t181*_t218 - _t184*_t216 + _t184*_t217 + _t188*(-_t227 - _t228) + _t190*_t226 + _t198)) + _t110*_t229 + _t113*_t200 + _t121*_t127*_t161 + 0.2e1*_t121*_t222 + (_t133 * _t133)*_t164 + _t224) + 0.2e1*_t114 + 0.2e1*_t134 + 0.2e1*_t135 + _t144;
  const double d2F_dna_dgaa = _t242;
  const double d2F_dna_dgab = _t1*(_t107*(_t221*((0.1e1 / 0.6e1)*_hc1[0]*_t21*_t24*_t29*_t30*_t34*_t37*_t90 - _t246*_t87 - _t247) + _t236*_t245 - 0.5e1 / 0.96e2*_t241) - _t142*_t234 + _t243*_t69) + _t244;
  const double d2F_dna_dgbb = _t242;
  const double d2F_dnb_dgaa = _t251;
  const double d2F_dnb_dgab = _t1*(_t107*(_t221*((0.1e1 / 0.6e1)*_hc1[0]*_t128*_t21*_t24*_t29*_t30*_t34*_t37 - _t126*_t246 - _t247) + _t245*_t249 - 0.5e1 / 0.96e2*_t250) + _t121*_t243 - _t142*_t248) + _t244;
  const double d2F_dnb_dgbb = _t251;
  const double d2F_dgaa2 = _t255;
  const double d2F_dgaa_dgab = _t256;
  const double d2F_dgaa_dgbb = _t255;
  const double d2F_dgab2 = -0.1e1 / 0.192e3*_t253 + _t254*(-0.5e1 / 0.192e3*_t42 - 0.5e1 / 0.192e3);
  const double d2F_dgab_dgbb = _t256;
  const double d2F_dgbb2 = _t255;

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
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t9*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = -0.2e1*nb;
  const double _t18 = _t9*(-_t10 - _t17) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t12, _t16*_t19);
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = (M_PI * M_PI);
  const double _t24 = M_LN2;
  const double _t25 = 0.1e1 - _t24;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t23*_t26;
  const double _t28 = _t22*_t27;
  const double _t31 = gaa + 0.2e1*gab + gbb;
  const double _t32 = (_t20 * _t20);
  const double _t33 = (0.1e1 / (_t32));
  const double _t36 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t37 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t38 = _t36*_t37;
  const double _t39 = (M_PI * M_PI * M_CBRTPI);
  const double _t40 = _t26*_t39;
  const double _t41 = _t38*_t40;
  const double _t48 = (0.1e1 / (_t23));
  const double _t49 = _t21*_t48;
  const double _t50 = _t25*_t49;
  const double _t52 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t53 = _t5*_t52;
  const double _t54 = (0.1e1 / 0.6e1)*_t53;
  const double _t56 = -_t9;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = _t57*_t8;
  const double _t59 = -_t56 - _t58;
  const double _t62 = -_t57*_t8;
  const double _t63 = _t62 + _t9;
  const double _t66 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t67 = (0.2e1 / 0.3e1)*_t66;
  const double _t68 = _t19*_t67;
  const double _t69 = my_piecewise3(_t18, 0, -_t68);
  const double _t70 = (0.1e1 / (POW_1_3(na)));
  const double _t71 = _t13*_t67;
  const double _t72 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t70 - _t71);
  const double _t73 = (0.3e1 / 0.2e1)*_t69 + (0.3e1 / 0.2e1)*_t72;
  const double _t74 = -_t73;
  const double _t75 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t76 = _t27*_t75;
  const double _t93 = _t69 + _t72;
  const double _t94 = -_t93;
  const double _t95 = M_CBRT2;
  const double _t99 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t100 = (0.1e1 / 0.24e2)*_t99;
  const double _t103 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t118 = _t25*_t48;
  const double _t119 = _t118*_t32;
  const double _t123 = -_t58 - _t9;
  const double _t126 = _t56 + _t62;
  const double _t129 = my_piecewise3(_t11, 0, -_t71);
  const double _t130 = (0.1e1 / (POW_1_3(nb)));
  const double _t131 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t130*_t14*_t15 - _t68);
  const double _t132 = (0.3e1 / 0.2e1)*_t129 + (0.3e1 / 0.2e1)*_t131;
  const double _t133 = -_t132;
  const double _t140 = _t129 + _t131;
  const double _t141 = -_t140;
  const double _t158 = (0.1e1 / 0.3e1)*_t53;
  const double _t160 = _t36*_t5;
  const double _t161 = (0.2e1 / 0.9e1)*_t160;
  const double _t163 = 0.2e1*_t57;
  const double _t164 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t165 = 0.2e1*_t164;
  const double _t166 = _t165*_t8;
  const double _t167 = -_t163 + _t166;
  const double _t177 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t178 = (0.10e2 / 0.9e1)*_t177;
  const double _t179 = _t14*_t19;
  const double _t180 = _t178*_t179;
  const double _t181 = my_piecewise3(_t18, 0, _t180);
  const double _t182 = (0.1e1 / (na * POW_1_3(na)));
  const double _t183 = (0.2e1 / 0.9e1)*_t16;
  const double _t184 = _t66*_t70;
  const double _t185 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t177 - _t182*_t183 - 0.8e1 / 0.9e1*_t184);
  const double _t186 = (0.3e1 / 0.2e1)*_t181 + (0.3e1 / 0.2e1)*_t185;
  const double _t187 = -_t186;
  const double _t194 = _t17 + 0.2e1*na;
  const double _t195 = -_t163 + _t164*_t194;
  const double _t200 = pow(_t20, -0.5e1);
  const double _t201 = _t200*_t27;
  const double _t203 = -0.2e1*_t69 - 0.2e1*_t72;
  const double _t204 = _t203*_t74;
  const double _t218 = _t181 + _t185;
  const double _t219 = -_t218;
  const double _t242 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t243 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t244 = _t177*_t242*_t243;
  const double _t247 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t250 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t258 = (0.1e1 / 0.12e2)*_t99;
  const double _t277 = _t73*_t93;
  const double _t288 = _t13*_t14;
  const double _t289 = _t178*_t288;
  const double _t290 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t184 + _t289);
  const double _t291 = _t130*_t66;
  const double _t292 = my_piecewise3(_t18, 0, _t180 - 0.4e1 / 0.9e1*_t291);
  const double _t293 = (0.3e1 / 0.2e1)*_t290 + (0.3e1 / 0.2e1)*_t292;
  const double _t294 = -_t293;
  const double _t296 = _t133*_t76;
  const double _t305 = -0.2e1*_t129 - 0.2e1*_t131;
  const double _t326 = _t290 + _t292;
  const double _t327 = -_t326;
  const double _t363 = _t163 + _t166;
  const double _t368 = my_piecewise3(_t11, 0, _t289);
  const double _t369 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t370 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t14*_t177*_t19 - _t183*_t369 - 0.8e1 / 0.9e1*_t291);
  const double _t371 = (0.3e1 / 0.2e1)*_t368 + (0.3e1 / 0.2e1)*_t370;
  const double _t372 = -_t371;
  const double _t374 = 0.2e1*_t296;
  const double _t375 = _t163 + _t164*_t194;
  const double _t384 = _t368 + _t370;
  const double _t385 = -_t384;
  const double _t469 = (0.1e1 / (_t20));
  const double _t470 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t471 = M_CBRT3;
  const double _t486 = _t52*_t6;
  const double _t488 = (0.14e2 / 0.27e2)*_t103*_t5;
  const double _t491 = 0.6e1*_t164;
  const double _t492 = -_t491;
  const double _t493 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t494 = 0.6e1*_t493*_t8;
  const double _t495 = (0.4e1 / 0.9e1)*_t160;
  const double _t502 = (0.80e2 / 0.27e2)*_t99;
  const double _t503 = _t179*_t502;
  const double _t504 = -_t503;
  const double _t505 = my_piecewise3(_t18, 0, _t504);
  const double _t506 = (0.8e1 / 0.27e2)*_t16;
  const double _t507 = _t182*_t66;
  const double _t508 = _t14*_t177;
  const double _t509 = _t508*_t70;
  const double _t510 = _t288*_t502;
  const double _t511 = -_t510;
  const double _t512 = my_piecewise3(_t11, 0, _t506/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t507 + (0.20e2 / 0.9e1)*_t509 + _t511);
  const double _t513 = (0.3e1 / 0.2e1)*_t505 + (0.3e1 / 0.2e1)*_t512;
  const double _t538 = _t201*_t204;
  const double _t540 = _t74*_t76;
  const double _t543 = _t493*(-0.6e1*na + 0.6e1*nb);
  const double _t545 = (0.1e1 / 0.27e2)*_t160;
  const double _t549 = (0.1e1 / 0.6e1)*_t63;
  const double _t561 = (0.1e1 / 0.6e1)*_t99;
  const double _t579 = _t219*_t31;
  const double _t581 = (0.1e1 / 0.8e1)*_t99;
  const double _t582 = (0.7e1 / 0.12e2)*_t31;
  const double _t592 = _t31*_t41;
  const double _t595 = _t31*_t581;
  const double _t604 = _t31*_t94;
  const double _t608 = _t74*_t75;
  const double _t615 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t130*_t14*_t177 - _t503);
  const double _t616 = my_piecewise3(_t11, 0, (0.4e1 / 0.27e2)*_t507 + (0.40e2 / 0.27e2)*_t509 + _t511);
  const double _t617 = (0.3e1 / 0.2e1)*_t615 + (0.3e1 / 0.2e1)*_t616;
  const double _t618 = (0.1e1 / 0.2e1)*_t129 + (0.1e1 / 0.2e1)*_t131;
  const double _t619 = 0.2e1*_t293;
  const double _t620 = _t140*_t73;
  const double _t628 = _t164*_t8;
  const double _t629 = 0.4e1*_t628;
  const double _t647 = 0.2e1*_t294;
  const double _t648 = _t201*_t305;
  const double _t650 = 0.2e1*_t74;
  const double _t653 = -0.5e1 / 0.2e1*_t129 - 0.5e1 / 0.2e1*_t131;
  const double _t675 = (0.7e1 / 0.18e2)*_t31;
  const double _t677 = (0.7e1 / 0.36e2)*_t31;
  const double _t682 = _t31*_t327;
  const double _t686 = _t133*_t75;
  const double _t690 = _t296*_t31;
  const double _t699 = my_piecewise3(_t11, 0, (0.20e2 / 0.27e2)*_t14*_t177*_t70 - _t510);
  const double _t700 = _t369*_t66;
  const double _t701 = _t130*_t508;
  const double _t702 = my_piecewise3(_t18, 0, _t504 + (0.4e1 / 0.27e2)*_t700 + (0.40e2 / 0.27e2)*_t701);
  const double _t703 = (0.3e1 / 0.2e1)*_t699 + (0.3e1 / 0.2e1)*_t702;
  const double _t704 = -0.2e1*_t368 - 0.2e1*_t370;
  const double _t714 = _t31*_t385;
  const double _t727 = my_piecewise3(_t11, 0, _t511);
  const double _t728 = my_piecewise3(_t18, 0, _t504 + _t506/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t700 + (0.20e2 / 0.9e1)*_t701);
  const double _t729 = (0.3e1 / 0.2e1)*_t727 + (0.3e1 / 0.2e1)*_t728;
  const double _t747 = _t132*_t140;
  const double _t812 = (0.1e1 / (_t25 * _t25));
  const double _t813 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[15];
  f_pw(p, _t7, _t8*_t9, _hc0);
  double _hc1[15];
  mbeta(p, _t7, 0, _hc1);
  const double _t29 = xc_expm1(-_hc0[0]*_t28);
  const double _t30 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t34 = (0.1e1 / (_t29));
  const double _t35 = _t33*_t34;
  const double _t42 = _t35*_t41;
  const double _t43 = _t31*_t42;
  const double _t44 = _t30*_t43;
  const double _t45 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t44));
  const double _t46 = _t29*_t45;
  const double _t47 = xc_log1p(-_t46);
  const double _t51 = _hc0[0] + _t47*_t50;
  const double _t55 = -_hc0[5]*_t54;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _t55 + _t60;
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _t55 + _t64;
  const double _t77 = _hc0[0]*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = -_t22*_t23*_t26*_t65 - _t78;
  const double _t80 = _t29 + 0.1e1;
  const double _t81 = _t45*_t80;
  const double _t82 = _t79*_t81;
  const double _t83 = _t44 + 0.1e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t45 + 0.1e1;
  const double _t86 = _t33*_t79;
  const double _t87 = _t30*_t41;
  const double _t88 = (0.1e1 / (_t29 * _t29));
  const double _t89 = _t80*_t88;
  const double _t90 = _t87*_t89;
  const double _t91 = _t86*_t90;
  const double _t92 = _t31*_t91;
  const double _t96 = _hc1[5]*_t95;
  const double _t97 = _t27*_t96;
  const double _t98 = _t35*_t97;
  const double _t101 = _t100*_t98;
  const double _t102 = (0.7e1 / 0.36e2)*_t35;
  const double _t104 = _hc1[0]*_t37;
  const double _t105 = _t104*_t40;
  const double _t106 = _t103*_t105;
  const double _t107 = _t102*_t106;
  const double _t108 = _t101*_t31 + _t107*_t31;
  const double _t109 = -0.1e1 / 0.12e2*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t94 + _t108;
  const double _t110 = _t109 + _t92;
  const double _t111 = -_t110;
  const double _t112 = -0.1e1 / 0.4e1*_t111*_t29*_t84*_t85 + _t82;
  const double _t113 = -_t112;
  const double _t114 = 0.1e1 - _t46;
  const double _t115 = (0.1e1 / (_t114));
  const double _t116 = _t115*_t50;
  const double _t117 = _t113*_t116;
  const double _t120 = _t119*_t47;
  const double _t121 = _t120*_t73;
  const double _t122 = _t117 + _t121;
  const double _t124 = _hc0[1]*_t123;
  const double _t125 = _t124 + _t55;
  const double _t127 = _hc0[1]*_t126;
  const double _t128 = _t127 + _t55;
  const double _t134 = _t133*_t77;
  const double _t135 = -_t128*_t22*_t23*_t26 - _t134;
  const double _t136 = _t135*_t81;
  const double _t137 = _t135*_t33;
  const double _t138 = _t137*_t90;
  const double _t139 = _t138*_t31;
  const double _t142 = -0.1e1 / 0.12e2*_hc1[0]*_t141*_t22*_t26*_t31*_t34*_t36*_t37*_t39 + _t108;
  const double _t143 = _t139 + _t142;
  const double _t144 = -_t143;
  const double _t145 = _t136 - 0.1e1 / 0.4e1*_t144*_t29*_t84*_t85;
  const double _t146 = -_t145;
  const double _t147 = _t116*_t146;
  const double _t148 = _t120*_t132;
  const double _t149 = _t147 + _t148;
  const double _t150 = _t115*_t20;
  const double _t151 = _t3*_t84*_t85;
  const double _t152 = (0.1e1 / 0.48e2)*_t151;
  const double _t153 = _t150*_t152;
  const double _t154 = _t104*_t52;
  const double _t155 = _t153*_t154;
  const double _t156 = (0.1e1 / 0.24e2)*_t151;
  const double _t157 = _t150*_t156;
  const double _t159 = -_hc0[5]*_t158;
  const double _t162 = _hc0[5]*_t161;
  const double _t168 = _hc0[1]*_t167;
  const double _t169 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t170 = -_t169*_t53;
  const double _t171 = _hc0[2]*_t59 + _t170;
  const double _t172 = _t171*_t59;
  const double _t173 = -_hc0[9]*_t54;
  const double _t174 = _hc0[6]*_t59 + _t173;
  const double _t175 = -_t28*_t61 - _t78;
  const double _t176 = (_t175 * _t175);
  const double _t188 = _t187*_t77;
  const double _t189 = _t65*_t76;
  const double _t190 = _t189*_t74;
  const double _t191 = _hc0[9]*_t53;
  const double _t192 = -0.1e1 / 0.36e2*_t191;
  const double _t193 = _t169*_t63 + _t192;
  const double _t196 = _hc0[1]*_t195;
  const double _t197 = _hc0[2]*_t63 + _t170;
  const double _t198 = _t197*_t63;
  const double _t199 = _t162 + _t196 + _t198;
  const double _t202 = _hc0[0]*_t201;
  const double _t205 = _t202*_t204;
  const double _t206 = -_t188 - 0.2e1*_t190 - _t205 + _t22*_t23*_t26*(_t193*_t2*_t4*_t52 - _t199);
  const double _t207 = (_t110 * _t110);
  const double _t208 = (0.1e1 / (_t83 * _t83));
  const double _t209 = _t29*_t85;
  const double _t210 = (0.1e1 / 0.4e1)*_t209;
  const double _t211 = _t208*_t210;
  const double _t212 = _t33*_t90;
  const double _t213 = _t212*_t31;
  const double _t214 = -_t109 - _t175*_t213;
  const double _t215 = (_t214 * _t214);
  const double _t216 = _t208*_t209;
  const double _t217 = (0.1e1 / 0.16e2)*_t216;
  const double _t220 = _t22*_t34;
  const double _t221 = _t220*_t87;
  const double _t222 = _t219*_t221;
  const double _t223 = _t176*_t212;
  const double _t224 = _t206*_t212;
  const double _t225 = _t176*_t33;
  const double _t226 = _hc1[0]*_t41;
  const double _t227 = (0.1e1 / 0.6e1)*_t226;
  const double _t228 = (_t80 * _t80);
  const double _t229 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t230 = _t228*_t229;
  const double _t231 = _t227*_t230;
  const double _t232 = _t225*_t231;
  const double _t233 = _t34*_t94;
  const double _t234 = _t233*_t75;
  const double _t235 = _t234*_t74;
  const double _t236 = _t235*_t87;
  const double _t237 = _t22*_t79;
  const double _t238 = _t227*_t89;
  const double _t239 = _t238*_t94;
  const double _t240 = _t237*_t239;
  const double _t241 = _t240*_t31;
  const double _t245 = _hc1[9]*_t244;
  const double _t246 = _hc1[5]*_t161 + (0.1e1 / 0.36e2)*_t245;
  const double _t248 = _t247*_t97;
  const double _t249 = _t102*_t248;
  const double _t251 = _t105*_t35;
  const double _t252 = _t250*_t251;
  const double _t253 = (0.35e2 / 0.54e2)*_t252;
  const double _t254 = (0.1e1 / 0.12e2)*_t246*_t43 + _t249*_t31 + _t253*_t31;
  const double _t255 = _t22*_t233;
  const double _t256 = _t106*_t255;
  const double _t257 = (0.7e1 / 0.18e2)*_t256;
  const double _t259 = _t28*_t96;
  const double _t260 = _t233*_t259;
  const double _t261 = _t258*_t260;
  const double _t262 = _t86*_t89;
  const double _t263 = _t258*_t97;
  const double _t264 = _t262*_t263;
  const double _t265 = _t106*_t262;
  const double _t266 = (0.7e1 / 0.18e2)*_t265;
  const double _t267 = -_t257*_t31 - _t261*_t31 + _t264*_t31 + _t266*_t31;
  const double _t268 = _t222*_t31 - _t223*_t31 - _t224*_t31 + _t232*_t31 + _t236*_t31 - _t241 + _t254 + _t267;
  const double _t269 = -0.1e1 / 0.2e1*_t111*_t79*_t80*_t84*_t85 + _t176*_t81 + _t206*_t81 + _t207*_t211 + _t215*_t217 - 0.1e1 / 0.4e1*_t268*_t29*_t84*_t85;
  const double _t270 = -_t269;
  const double _t271 = _t116*_t270;
  const double _t272 = (_t113 * _t113);
  const double _t273 = (0.1e1 / (_t114 * _t114));
  const double _t274 = _t273*_t49;
  const double _t275 = -_t25*_t274;
  const double _t276 = _t120*_t186;
  const double _t278 = _t118*_t47;
  const double _t279 = _t20*_t278;
  const double _t280 = _t277*_t279;
  const double _t281 = _t115*_t119;
  const double _t282 = _t113*_t281;
  const double _t283 = _t282*_t73;
  const double _t284 = _t168 + _t172 - _t174*_t54 + _t271 + _t272*_t275 + _t276 + _t280 + 0.2e1*_t283;
  const double _t285 = _hc0[1]*_t166;
  const double _t286 = _hc0[2]*_t123 + _t170;
  const double _t287 = _t286*_t59;
  const double _t295 = _t294*_t77;
  const double _t297 = _t296*_t65;
  const double _t298 = _t128*_t76;
  const double _t299 = _t298*_t74;
  const double _t300 = _t126*_t169 + _t192;
  const double _t301 = _t162 - _t2*_t300*_t4*_t52;
  const double _t302 = _hc0[2]*_t126 + _t170;
  const double _t303 = _t302*_t63;
  const double _t304 = _t285 + _t303;
  const double _t306 = _t202*_t305;
  const double _t307 = _t306*_t74;
  const double _t308 = _t22*_t23*_t26*(-_t301 - _t304) - _t295 - _t297 - _t299 - _t307;
  const double _t309 = _t111*_t84;
  const double _t310 = _t80*_t85;
  const double _t311 = _t309*_t310;
  const double _t312 = (0.1e1 / 0.4e1)*_t135;
  const double _t313 = _t144*_t84;
  const double _t314 = _t310*_t313;
  const double _t315 = (0.1e1 / 0.4e1)*_t79;
  const double _t316 = _t111*_t217;
  const double _t317 = _t111*_t211;
  const double _t318 = _t141*_t220;
  const double _t319 = (0.7e1 / 0.36e2)*_t106;
  const double _t320 = _t318*_t319;
  const double _t321 = (0.7e1 / 0.36e2)*_t256;
  const double _t322 = _t259*_t34;
  const double _t323 = _t141*_t322;
  const double _t324 = _t100*_t323;
  const double _t325 = _t100*_t260;
  const double _t328 = _t221*_t327;
  const double _t329 = _t212*_t308;
  const double _t330 = _t133*_t234;
  const double _t331 = _t330*_t87;
  const double _t332 = _t262*_t97;
  const double _t333 = _t100*_t332;
  const double _t334 = _t137*_t89;
  const double _t335 = _t334*_t97;
  const double _t336 = _t100*_t335;
  const double _t337 = _t262*_t319;
  const double _t338 = _t319*_t334;
  const double _t339 = _t141*_t87;
  const double _t340 = _t31*_t339;
  const double _t341 = _t237*_t89;
  const double _t342 = _t135*_t22;
  const double _t343 = _t342*_t90;
  const double _t344 = _t343*_t94;
  const double _t345 = _t135*_t86;
  const double _t346 = _t231*_t345;
  const double _t347 = -_t135*_t92 + _t254 - _t31*_t320 - _t31*_t321 - _t31*_t324 - _t31*_t325 + _t31*_t328 - _t31*_t329 + _t31*_t331 + _t31*_t333 + _t31*_t336 + _t31*_t337 + _t31*_t338 - _t31*_t344 + _t31*_t346 - _t340*_t341;
  const double _t348 = _t210*_t84;
  const double _t349 = -_t135*_t82 + _t143*_t317 - _t144*_t316 - _t308*_t81 + _t311*_t312 + _t314*_t315 + _t347*_t348;
  const double _t350 = _t116*_t349;
  const double _t351 = _t120*_t293;
  const double _t352 = _t113*_t132;
  const double _t353 = _t281*_t352;
  const double _t354 = _t146*_t281;
  const double _t355 = _t354*_t73;
  const double _t356 = _t273*_t50;
  const double _t357 = _t113*_t145;
  const double _t358 = _t356*_t357;
  const double _t359 = _t140*_t279;
  const double _t360 = _t359*_t73;
  const double _t361 = _hc0[6]*_t123 + _t173;
  const double _t362 = _t162 - _t361*_t54;
  const double _t364 = _hc0[1]*_t363;
  const double _t365 = _t123*_t286;
  const double _t366 = -_t125*_t28 - _t134;
  const double _t367 = (_t366 * _t366);
  const double _t373 = _t372*_t77;
  const double _t376 = _hc0[1]*_t375;
  const double _t377 = _t126*_t302;
  const double _t378 = _t376 + _t377;
  const double _t379 = _t133*_t306;
  const double _t380 = -_t128*_t374 + _t22*_t23*_t26*(-_t301 - _t378) - _t373 - _t379;
  const double _t381 = (_t143 * _t143);
  const double _t382 = -_t142 - _t213*_t366;
  const double _t383 = (_t382 * _t382);
  const double _t386 = _t221*_t385;
  const double _t387 = _t212*_t367;
  const double _t388 = _t212*_t380;
  const double _t389 = _t33*_t367;
  const double _t390 = _t231*_t389;
  const double _t391 = _t133*_t34*_t75;
  const double _t392 = _t339*_t391;
  const double _t393 = _t141*_t238;
  const double _t394 = _t342*_t393;
  const double _t395 = _t106*_t318;
  const double _t396 = (0.7e1 / 0.18e2)*_t395;
  const double _t397 = _t258*_t323;
  const double _t398 = _t263*_t334;
  const double _t399 = _t106*_t334;
  const double _t400 = (0.7e1 / 0.18e2)*_t399;
  const double _t401 = -_t31*_t396 - _t31*_t397 + _t31*_t398 + _t31*_t400;
  const double _t402 = _t254 + _t31*_t386 - _t31*_t387 - _t31*_t388 + _t31*_t390 + _t31*_t392 - _t31*_t394 + _t401;
  const double _t403 = -0.1e1 / 0.2e1*_t135*_t144*_t80*_t84*_t85 + _t211*_t381 + _t217*_t383 - 0.1e1 / 0.4e1*_t29*_t402*_t84*_t85 + _t367*_t81 + _t380*_t81;
  const double _t404 = -_t403;
  const double _t405 = _t116*_t404;
  const double _t406 = (_t146 * _t146);
  const double _t407 = _t120*_t371;
  const double _t408 = _t132*_t359;
  const double _t409 = 0.2e1*_t354;
  const double _t410 = _t132*_t409 + _t275*_t406 + _t364 + _t365 + _t405 + _t407 + _t408;
  const double _t411 = _hc1[0]*_t38;
  const double _t412 = _t153*_t411;
  const double _t413 = _t115*_t73;
  const double _t414 = _t152*_t411;
  const double _t415 = _t20*_t273;
  const double _t416 = _t113*_t415;
  const double _t417 = _t310*_t84;
  const double _t418 = _hc1[0]*_t42;
  const double _t419 = _t417*_t418;
  const double _t420 = _t419*_t79;
  const double _t421 = (0.1e1 / 0.48e2)*_t420;
  const double _t422 = _t101 + _t107;
  const double _t423 = -0.1e1 / 0.12e2*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 + _t422 + _t91;
  const double _t424 = -_t423;
  const double _t425 = _t111*_t85;
  const double _t426 = _t208*_t33;
  const double _t427 = _t226*_t426;
  const double _t428 = _t425*_t427;
  const double _t429 = _t348*_t424 + _t421 - 0.5e1 / 0.192e3*_t428;
  const double _t430 = _t116*_t429;
  const double _t431 = _t413*_t414 - _t414*_t416 + _t430;
  const double _t432 = _t1*_t431 + _t412;
  const double _t433 = _t157*_t411;
  const double _t434 = (0.1e1 / 0.24e2)*_t420;
  const double _t435 = _t238*_t86;
  const double _t436 = _t98*_t99;
  const double _t437 = (0.1e1 / 0.12e2)*_t436;
  const double _t438 = _t106*_t35;
  const double _t439 = (0.7e1 / 0.18e2)*_t438;
  const double _t440 = _t437 + _t439;
  const double _t441 = -0.1e1 / 0.6e1*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 + _t435 + _t440;
  const double _t442 = -_t441;
  const double _t443 = _t348*_t442 - 0.5e1 / 0.96e2*_t428 + _t434;
  const double _t444 = _t116*_t443;
  const double _t445 = _t156*_t411;
  const double _t446 = _t413*_t445 - _t416*_t445;
  const double _t447 = _t444 + _t446;
  const double _t448 = _t115*_t132;
  const double _t449 = _t146*_t415;
  const double _t450 = _t135*_t419;
  const double _t451 = -0.1e1 / 0.12e2*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 + _t138 + _t422;
  const double _t452 = -_t451;
  const double _t453 = _t427*_t85;
  const double _t454 = (0.5e1 / 0.192e3)*_t144;
  const double _t455 = _t348*_t452 + (0.1e1 / 0.48e2)*_t450 - _t453*_t454;
  const double _t456 = _t116*_t455;
  const double _t457 = _t414*_t448 - _t414*_t449 + _t456;
  const double _t458 = _t1*_t457 + _t412;
  const double _t459 = _t137*_t238;
  const double _t460 = -0.1e1 / 0.6e1*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 + _t440 + _t459;
  const double _t461 = -_t460;
  const double _t462 = (0.5e1 / 0.96e2)*_t453;
  const double _t463 = -_t144*_t462 + _t348*_t461 + (0.1e1 / 0.24e2)*_t450;
  const double _t464 = _t116*_t463;
  const double _t465 = _t445*_t448 - _t445*_t449;
  const double _t466 = _t464 + _t465;
  const double _t467 = (_t85 * _t85);
  const double _t468 = _t273*_t467;
  const double _t472 = ((_hc1[0]) * (_hc1[0]));
  const double _t473 = _t471*_t472;
  const double _t474 = _t208*_t26*_t470*_t473;
  const double _t475 = _t469*_t474;
  const double _t476 = _t475*_t99;
  const double _t477 = _t468*_t476;
  const double _t478 = -0.5e1 / 0.768e3*_t45 - 0.5e1 / 0.768e3;
  const double _t479 = _t115*_t34;
  const double _t480 = _t476*_t479;
  const double _t481 = -0.1e1 / 0.768e3*_t477 + _t478*_t480;
  const double _t482 = -0.5e1 / 0.384e3*_t45 - 0.5e1 / 0.384e3;
  const double _t483 = -0.1e1 / 0.384e3*_t477 + _t480*_t482;
  const double _t484 = -0.5e1 / 0.192e3*_t45 - 0.5e1 / 0.192e3;
  const double _t485 = (0.2e1 / 0.3e1)*_hc0[5]*_t160;
  const double _t487 = _t274*(0.3e1*_t24 - 0.3e1);
  const double _t489 = _hc0[5]*_t488;
  const double _t490 = -_t489;
  const double _t496 = _hc0[9]*_t161;
  const double _t497 = -_hc0[12]*_t54;
  const double _t498 = _hc0[10]*_t54;
  const double _t499 = _hc0[7]*_t59 - _t498;
  const double _t500 = _hc0[6]*_t161;
  const double _t501 = -_hc0[7]*_t54;
  const double _t514 = _t277*_t278;
  const double _t515 = _t279*_t73;
  const double _t516 = _t279*_t93;
  const double _t517 = _t119*_t273;
  const double _t518 = _t272*_t517;
  const double _t519 = _t118*_t150;
  const double _t520 = _t277*_t519;
  const double _t521 = (0.1e1 / 0.2e1)*_t209;
  const double _t522 = (0.1e1 / (_t114 * _t114 * _t114));
  const double _t523 = _t50*_t522;
  const double _t524 = _t272*_t523;
  const double _t525 = _t281*_t73;
  const double _t526 = _t113*_t356;
  const double _t527 = _t112*_t356;
  const double _t528 = (_t175 * _t175 * _t175);
  const double _t529 = _hc0[5]*_t495;
  const double _t530 = -0.1e1 / 0.18e2*_t191;
  const double _t531 = _hc0[6]*_t63;
  const double _t532 = -0.2e1*_t188 - 0.4e1*_t190 - 0.2e1*_t205 + _t22*_t23*_t26*(-0.2e1*_t196 - 0.2e1*_t198 + _t2*_t4*_t52*(_t530 + (0.1e1 / 0.3e1)*_t531) - _t529);
  const double _t533 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t534 = _t208*_t310;
  const double _t535 = _t534*_t79;
  const double _t536 = _t202*_t74;
  const double _t537 = _t202*_t203;
  const double _t539 = -_t193*_t53 + _t199;
  const double _t541 = _hc0[0]*_t27/pow(_t20, 0.6e1);
  const double _t542 = _t204*_t541;
  const double _t544 = -0.2e1 / 0.27e2*_hc0[9]*_t2*_t4*_t52;
  const double _t546 = _hc0[9]*_t545;
  const double _t547 = -0.1e1 / 0.216e3*_hc0[12]*_t2*_t4*_t52;
  const double _t548 = (0.1e1 / 0.36e2)*_hc0[10];
  const double _t550 = _t53*_t548;
  const double _t551 = -0.3e1*_t187*_t189 - 0.2e1*_t187*_t537 + _t22*_t23*_t26*(-_hc0[1]*(_t491 + _t543) - 0.2e1*_t195*_t197 + _t2*_t36*_t4*(-0.4e1 / 0.9e1*_t531 - _t544) + _t2*_t4*_t52*(_t169*_t195 + _t53*(-_t547 - _t548*_t63) + _t546 + _t549*(_hc0[7]*_t63 - _t498)) - _t490 - _t63*(_hc0[2]*_t195 + _t500 + _t53*(-0.1e1 / 0.6e1*_hc0[7]*_t63 + _t550) + _t63*(_hc0[3]*_t63 + _t501))) + _t513*_t77 - _t536*(-0.2e1*_t181 - 0.2e1*_t185) - 0.3e1*_t538*_t65 - 0.3e1*_t539*_t540 - _t542*(-0.5e1 / 0.2e1*_t69 - 0.5e1 / 0.2e1*_t72);
  const double _t552 = _t31*_t435;
  const double _t553 = _t31*_t437 + _t31*_t439;
  const double _t554 = -_t227*_t255*_t31 + _t552 + _t553;
  const double _t555 = _t210*_t533;
  const double _t556 = _t207*_t555;
  const double _t557 = _t209*_t533;
  const double _t558 = (0.1e1 / 0.16e2)*_t215;
  const double _t559 = _t557*_t558;
  const double _t560 = (0.7e1 / 0.9e1)*_t256;
  const double _t562 = _t260*_t561;
  const double _t563 = _t220*_t227;
  const double _t564 = _t219*_t563;
  const double _t565 = _t225*_t238;
  const double _t566 = _t238*_t33;
  const double _t567 = _t206*_t566;
  const double _t568 = (0.1e1 / 0.3e1)*_t226;
  const double _t569 = _t230*_t568;
  const double _t570 = _t225*_t569;
  const double _t571 = _t227*_t235;
  const double _t572 = _t332*_t561;
  const double _t573 = (0.7e1 / 0.9e1)*_t265;
  const double _t574 = _t341*_t568*_t94;
  const double _t575 = (0.1e1 / 0.6e1)*_t246;
  const double _t576 = (0.7e1 / 0.18e2)*_t247*_t98;
  const double _t577 = (0.35e2 / 0.27e2)*_t252;
  const double _t578 = _t31*_t576 + _t31*_t577 + _t43*_t575;
  const double _t580 = _t322*_t579;
  const double _t583 = _t106*_t220;
  const double _t584 = _t582*_t583;
  const double _t585 = _t226*_t33;
  const double _t586 = (_t80 * _t80 * _t80)/(_t29 * _t29 * _t29 * _t29);
  const double _t587 = _t585*_t586;
  const double _t588 = (0.1e1 / 0.2e1)*_t587;
  const double _t589 = _t225*_t31;
  const double _t590 = _t230*_t589;
  const double _t591 = (0.1e1 / 0.4e1)*_t97*_t99;
  const double _t593 = _t246*_t592;
  const double _t594 = _t33*_t593*_t89;
  const double _t596 = _t233*_t96;
  const double _t597 = _t540*_t596;
  const double _t598 = (0.7e1 / 0.6e1)*_t106;
  const double _t599 = _t106*_t582;
  const double _t600 = _t248*_t262;
  const double _t601 = _t105*_t250*_t31;
  const double _t602 = _t262*_t601;
  const double _t603 = _t22*_t226;
  const double _t605 = _t603*_t604;
  const double _t606 = (0.1e1 / 0.4e1)*_t89;
  const double _t607 = _t315*_t89;
  const double _t609 = _t103*_t246*_t35*_t37*_t40*_t582 - 0.1e1 / 0.12e2*_t26*_t31*_t33*_t34*_t36*_t37*_t39*(-_hc1[5]*_t488 - 0.2e1 / 0.27e2*_hc1[9]*_t242*_t243*_t99 + _t2*_t4*_t52*(-0.1e1 / 0.216e3*_hc1[12]*_t244 - _hc1[9]*_t545)) + (0.455e3 / 0.162e3)*_t251*_t31/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.35e2 / 0.36e2)*_t31*_t98/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t610 = _hc0[7]*_t123 - _t498;
  const double _t611 = _t496 - _t54*(_hc0[10]*_t123 + _t497);
  const double _t612 = _hc0[3]*_t123 + _t501;
  const double _t613 = -_t54*_t610;
  const double _t614 = _hc0[2]*_t166 + _t500;
  const double _t621 = 0.2e1*_t519*_t620;
  const double _t622 = 0.2e1*_t136;
  const double _t623 = -_t313*_t521 + _t622;
  const double _t624 = 0.2e1*_t517;
  const double _t625 = _t132*_t281;
  const double _t626 = _t145*_t356;
  const double _t627 = 0.2e1*_t349;
  const double _t630 = _hc0[1]*_t629;
  const double _t631 = _hc0[6]*_t126;
  const double _t632 = -_t2*_t4*_t52*(_t530 + (0.1e1 / 0.3e1)*_t631) + _t529;
  const double _t633 = _t22*_t23*_t26*(-0.2e1*_t303 - _t630 - _t632) - 0.2e1*_t295 - 0.2e1*_t297 - 0.2e1*_t299 - 0.2e1*_t307;
  const double _t634 = _t135*_t534;
  const double _t635 = (0.1e1 / 0.4e1)*_t314;
  const double _t636 = (0.1e1 / 0.2e1)*_t79;
  const double _t637 = (0.1e1 / 0.2e1)*_t308;
  const double _t638 = (0.1e1 / 0.16e2)*_t557;
  const double _t639 = _t144*_t638;
  const double _t640 = _t31*_t459;
  const double _t641 = -_t141*_t31*_t563 + _t553 + _t640;
  const double _t642 = (0.1e1 / 0.64e2)*_t557;
  const double _t643 = (0.1e1 / 0.8e1)*_t144;
  const double _t644 = _t111*_t643;
  const double _t645 = _t111*_t143;
  const double _t646 = _t534*_t645;
  const double _t649 = _t648*_t65;
  const double _t651 = _t162 - _t300*_t53;
  const double _t652 = _t304 + _t651;
  const double _t654 = -0.1e1 / 0.27e2*_hc0[9]*_t2*_t4*_t52;
  const double _t655 = _hc0[7]*_t126 - _t498;
  const double _t656 = _t53*(-_t126*_t548 - _t547) + _t546;
  const double _t657 = _hc0[3]*_t126 + _t501;
  const double _t658 = _t53*(-0.1e1 / 0.6e1*_hc0[7]*_t126 + _t550);
  const double _t659 = -_t128*_t538 - _t187*_t298 - _t187*_t306 - _t189*_t647 + _t22*_t23*_t26*(-_hc0[1]*(_t165 + _t543) - _t166*_t197 - _t195*_t302 + _t2*_t36*_t4*(-0.2e1 / 0.9e1*_t531 - _t654) + _t2*_t36*_t4*(-0.2e1 / 0.9e1*_t631 - _t654) + _t2*_t4*_t52*((0.1e1 / 0.3e1)*_hc0[6]*_t628 + _t549*_t655 + _t656) - _t490 - _t63*(_t614 + _t63*_t657 + _t658)) - _t294*_t537 - _t296*_t539 - _t536*(-0.2e1*_t290 - 0.2e1*_t292) - 0.2e1*_t540*_t652 - _t542*_t653 + _t617*_t77 - _t649*_t650;
  const double _t660 = _t144*_t217;
  const double _t661 = _t143*_t211;
  const double _t662 = _t347*_t417;
  const double _t663 = _t327*_t563;
  const double _t664 = _t308*_t566;
  const double _t665 = _t227*_t330;
  const double _t666 = _t237*_t393;
  const double _t667 = _t31*_t666;
  const double _t668 = _t239*_t342;
  const double _t669 = _t345*_t569;
  const double _t670 = _t110*_t211;
  const double _t671 = _t220*_t319;
  const double _t672 = _t575*_t592;
  const double _t673 = (0.1e1 / 0.12e2)*_t593;
  const double _t674 = (0.7e1 / 0.18e2)*_t106;
  const double _t676 = _t31*_t319;
  const double _t678 = _t248*_t334;
  const double _t679 = _t334*_t601;
  const double _t680 = (0.1e1 / 0.2e1)*_t135;
  const double _t681 = -0.2e1*_t134 + _t22*_t23*_t26*(-0.2e1*_t127 - _t159);
  const double _t683 = _t238*_t682;
  const double _t684 = _t22*_t308*_t31;
  const double _t685 = _t340*_t89;
  const double _t687 = _t686*_t79;
  const double _t688 = _t239*_t31;
  const double _t689 = _t604*_t90;
  const double _t691 = _t31*_t674;
  const double _t692 = _t230*_t31*_t345;
  const double _t693 = -0.7e1 / 0.18e2*_hc1[0]*_t103*_t135*_t22*_t26*_t31*_t37*_t39*_t80*_t88*_t94 - 0.7e1 / 0.18e2*_hc1[0]*_t103*_t135*_t26*_t31*_t33*_t37*_t39*_t79*_t80*_t88 - 0.7e1 / 0.18e2*_hc1[0]*_t103*_t141*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88 - 0.7e1 / 0.18e2*_hc1[0]*_t103*_t26*_t308*_t31*_t33*_t37*_t39*_t80*_t88 - 0.1e1 / 0.12e2*_hc1[5]*_t135*_t22*_t23*_t26*_t31*_t80*_t88*_t94*_t95*_t99 - 0.1e1 / 0.12e2*_hc1[5]*_t135*_t23*_t26*_t31*_t33*_t79*_t80*_t88*_t95*_t99 - 0.1e1 / 0.12e2*_hc1[5]*_t141*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t95*_t99 - 0.1e1 / 0.12e2*_hc1[5]*_t23*_t26*_t308*_t31*_t33*_t80*_t88*_t95*_t99 + (0.7e1 / 0.9e1)*_t106*_t692 + _t258*_t322*_t682 + _t258*_t596*_t690 + _t330*_t691 + _t561*_t692*_t97 + (0.7e1 / 0.18e2)*_t583*_t682 + _t609;
  const double _t694 = 0.2e1*_t287 + 0.2e1*_t350 + 0.2e1*_t351 + 0.2e1*_t353 + 0.2e1*_t355 + 0.2e1*_t358 + 0.2e1*_t360 + _t630;
  const double _t695 = _hc0[2]*_t363 + _t123*_t612 + _t500 + _t613;
  const double _t696 = _hc0[1]*_t165;
  const double _t697 = _hc0[1]*_t494;
  const double _t698 = (0.1e1 / 0.4e1)*_t311;
  const double _t705 = _t128*_t648;
  const double _t706 = _t378 + _t651;
  const double _t707 = _t541*_t653;
  const double _t708 = -_t544 - 0.4e1 / 0.9e1*_t631;
  const double _t709 = (0.1e1 / 0.6e1)*_t126*_t655 + _t169*_t375 + _t656;
  const double _t710 = _hc0[2]*_t375 + _t126*_t657 + _t500 + _t658;
  const double _t711 = -_t133*_t649 - _t189*_t372 + _t22*_t23*_t26*(_t160*_t708 - _t302*_t629 + _t489 + _t53*_t709 - _t63*_t710 + _t696 + _t697) - _t298*_t647 - _t305*_t707*_t74 - _t306*_t647 - _t374*_t652 - _t536*_t704 - _t540*_t706 - _t650*_t705 + _t703*_t77;
  const double _t712 = _t555*_t641;
  const double _t713 = -_t402;
  const double _t715 = _t322*_t714;
  const double _t716 = _t230*_t389;
  const double _t717 = _t141*_t34*_t96;
  const double _t718 = _t141*_t391;
  const double _t719 = _t22*_t689;
  const double _t720 = _t278*_t618;
  const double _t721 = _t406*_t517;
  const double _t722 = _t523*_t623;
  const double _t723 = _t361*_t495 + _t490 - _t54*(_hc0[6]*_t363 + _t123*_t610 + _t611);
  const double _t724 = -_t361*_t486 + _t485;
  const double _t725 = (_t366 * _t366 * _t366);
  const double _t726 = -0.4e1*_t128*_t296 + _t22*_t23*_t26*(-0.2e1*_t376 - 0.2e1*_t377 - _t632) - 0.2e1*_t373 - 0.2e1*_t379;
  const double _t730 = -_t133*_t202*_t704 - _t133*_t305*_t707 - 0.3e1*_t133*_t705 + _t22*_t23*_t26*(-_hc0[1]*(_t492 + _t543) - _t126*_t710 + _t2*_t36*_t4*_t708 + _t2*_t4*_t52*_t709 - 0.2e1*_t302*_t375 - _t490) - 0.3e1*_t296*_t706 - 0.3e1*_t298*_t372 - 0.2e1*_t306*_t372 + _t729*_t77;
  const double _t731 = _t383*_t638;
  const double _t732 = (0.7e1 / 0.9e1)*_t395;
  const double _t733 = _t323*_t561;
  const double _t734 = _t385*_t563;
  const double _t735 = _t367*_t566;
  const double _t736 = _t380*_t566;
  const double _t737 = _t389*_t569;
  const double _t738 = _t227*_t718;
  const double _t739 = _t335*_t561;
  const double _t740 = (0.7e1 / 0.9e1)*_t399;
  const double _t741 = _t141*_t89;
  const double _t742 = _t342*_t568*_t741;
  const double _t743 = _t31*_t716;
  const double _t744 = _t31*_t741;
  const double _t745 = (0.1e1 / 0.4e1)*_t603*_t744;
  const double _t746 = _t146*_t356;
  const double _t748 = _t115*_t186;
  const double _t749 = _t115*_t469;
  const double _t750 = _t277*_t749;
  const double _t751 = _t20*_t522;
  const double _t752 = _t272*_t751;
  const double _t753 = _t273*_t73;
  const double _t754 = _t113*_t753;
  const double _t755 = 0.2e1*_t525;
  const double _t756 = _t270*_t415;
  const double _t757 = (0.1e1 / 0.48e2)*_t419;
  const double _t758 = _t533*_t585;
  const double _t759 = _t758*_t85;
  const double _t760 = _t207*_t759;
  const double _t761 = _t215*_t759;
  const double _t762 = _t417*_t636;
  const double _t763 = _t418*_t535;
  const double _t764 = _t111*_t763;
  const double _t765 = _t249 + _t253 + _t42*((0.1e1 / 0.54e2)*_hc1[5]*_t160 + (0.1e1 / 0.432e3)*_t245);
  const double _t766 = -_t257 - _t261 + _t264 + _t266;
  const double _t767 = (0.5e1 / 0.192e3)*_t453;
  const double _t768 = _t1*(_t116*(_t176*_t757 + _t206*_t757 - _t268*_t767 - _t316*_t442 + _t317*_t423 + _t348*(_t222 - _t223 - _t224 + _t232 + _t236 - _t240 + _t765 + _t766) + _t424*_t670 + _t424*_t762 + (0.3e1 / 0.64e2)*_t760 + (0.3e1 / 0.256e3)*_t761 - 0.5e1 / 0.96e2*_t764) + _t414*_t748 + _t414*_t750 - _t414*_t756 - _t429*_t526 + _t429*_t527 + _t429*_t755 + _t445*_t752 - _t445*_t754) + 0.2e1*_t430 + _t446;
  const double _t769 = _t151*_t30*_t38;
  const double _t770 = (0.1e1 / 0.24e2)*_t419;
  const double _t771 = (0.1e1 / 0.6e1)*_t436 + (0.7e1 / 0.9e1)*_t438;
  const double _t772 = _t42*(_hc1[5]*_t545 + (0.1e1 / 0.216e3)*_t245) + _t576 + _t577;
  const double _t773 = _t115*_t293;
  const double _t774 = _t620*_t749;
  const double _t775 = _t273*_t352;
  const double _t776 = _t146*_t753;
  const double _t777 = _t357*_t751;
  const double _t778 = -_t455;
  const double _t779 = _t349*_t415;
  const double _t780 = _t312*_t417;
  const double _t781 = _t315*_t417;
  const double _t782 = _t418*_t634;
  const double _t783 = _t111*_t782;
  const double _t784 = _t144*_t425*_t758;
  const double _t785 = _t645*_t759;
  const double _t786 = _t1*(_t116*(_t135*_t421 + _t308*_t757 - _t316*_t452 + _t317*_t451 - _t347*_t767 + _t348*(-_t135*_t91 - _t320 - _t321 - _t324 - _t325 + _t328 - _t329 + _t331 + _t333 + _t336 + _t337 + _t338 - _t339*_t341 - _t344 + _t346 + _t765) - _t424*_t660 + _t424*_t661 + _t424*_t780 + _t452*_t781 - _t454*_t763 - 0.5e1 / 0.192e3*_t783 + (0.3e1 / 0.256e3)*_t784 - 0.3e1 / 0.64e2*_t785) + _t414*_t773 + _t414*_t774 - _t414*_t775 - _t414*_t776 - _t414*_t779 + _t429*_t625 + _t429*_t626 - _t445*_t777 + _t455*_t525 + _t526*_t778) + _t431 + _t457;
  const double _t787 = -_t463;
  const double _t788 = (0.5e1 / 0.96e2)*_t144;
  const double _t789 = -_t396 - _t397 + _t398 + _t400;
  const double _t790 = _t115*_t371;
  const double _t791 = _t747*_t749;
  const double _t792 = _t406*_t751;
  const double _t793 = _t146*_t273;
  const double _t794 = _t132*_t793;
  const double _t795 = 0.2e1*_t625;
  const double _t796 = _t404*_t415;
  const double _t797 = _t381*_t759;
  const double _t798 = _t383*_t759;
  const double _t799 = _t417*_t680;
  const double _t800 = _t144*_t211;
  const double _t801 = _t1*(_t116*(_t348*(_t386 - _t387 - _t388 + _t390 + _t392 - _t394 + _t765 + _t789) + _t367*_t757 + _t380*_t757 - _t402*_t767 + _t451*_t800 + _t452*_t661 + _t452*_t799 - _t461*_t660 - _t782*_t788 + (0.3e1 / 0.64e2)*_t797 + (0.3e1 / 0.256e3)*_t798) + _t414*_t790 + _t414*_t791 - _t414*_t796 + _t445*_t792 - _t445*_t794 + _t455*_t626 + _t455*_t795 + _t746*_t778) + 0.2e1*_t456 + _t465;
  const double _t802 = _t247*_t473;
  const double _t803 = _t26*_t426*_t468*_t470*_t802;
  const double _t804 = (0.5e1 / 0.768e3)*_t85;
  const double _t805 = _t247*_t35*_t474;
  const double _t806 = _t413*_t805;
  const double _t807 = _t247*_t475;
  const double _t808 = _t467*_t522*_t807;
  const double _t809 = _t34*_t807;
  const double _t810 = _t804*_t809;
  const double _t811 = _t113*_t273;
  const double _t814 = _t75*_t802*_t812*_t813*_t88;
  const double _t815 = _t535*_t814;
  const double _t816 = _t424*_t462;
  const double _t817 = _t415*_t445;
  const double _t818 = -_t429*_t817;
  const double _t819 = _t468*_t807;
  const double _t820 = _t479*_t807;
  const double _t821 = _t478*_t820 - 0.1e1 / 0.768e3*_t819;
  const double _t822 = _t1*(_t116*((0.15e2 / 0.1024e4)*_t111*_t247*_t34*_t471*_t472*_t533*_t75*_t812*_t813*_t85 - 0.5e1 / 0.768e3*_t815 - _t816) + _t803*(-0.1e1 / 0.512e3*_t69 - 0.1e1 / 0.512e3*_t72) - _t804*_t806 + _t808*((0.1e1 / 0.1536e4)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.384e3*_t82) + _t810*_t811 + _t818) + _t821;
  const double _t823 = (0.5e1 / 0.384e3)*_t85;
  const double _t824 = _t809*_t811;
  const double _t825 = _t415*_t443;
  const double _t826 = _t482*_t820 - 0.1e1 / 0.384e3*_t819;
  const double _t827 = _t1*(_t116*((0.15e2 / 0.512e3)*_t111*_t247*_t34*_t471*_t472*_t533*_t75*_t812*_t813*_t85 - _t442*_t767 - 0.5e1 / 0.384e3*_t815 - _t816) - _t414*_t825 + _t803*(-0.1e1 / 0.256e3*_t69 - 0.1e1 / 0.256e3*_t72) - _t806*_t823 + _t808*((0.1e1 / 0.768e3)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.192e3*_t82) + _t818 + _t823*_t824) + _t826;
  const double _t828 = (0.5e1 / 0.192e3)*_t85;
  const double _t829 = (0.5e1 / 0.48e2)*_t453;
  const double _t830 = _t484*_t820 - 0.1e1 / 0.192e3*_t819;
  const double _t831 = _t448*_t805;
  const double _t832 = _t634*_t814;
  const double _t833 = _t452*_t462;
  const double _t834 = -_t455*_t817;
  const double _t835 = _t1*(_t116*((0.15e2 / 0.1024e4)*_t144*_t247*_t34*_t471*_t472*_t533*_t75*_t812*_t813*_t85 - 0.5e1 / 0.768e3*_t832 - _t833) + _t793*_t810 + _t803*(-0.1e1 / 0.512e3*_t129 - 0.1e1 / 0.512e3*_t131) - _t804*_t831 + _t808*(-0.1e1 / 0.384e3*_t136 + (0.1e1 / 0.1536e4)*_t144*_t29*_t84*_t85) + _t834) + _t821;
  const double _t836 = _t793*_t809;
  const double _t837 = _t415*_t463;
  const double _t838 = _t1*(_t116*((0.15e2 / 0.512e3)*_t144*_t247*_t34*_t471*_t472*_t533*_t75*_t812*_t813*_t85 - _t461*_t767 - 0.5e1 / 0.384e3*_t832 - _t833) - _t414*_t837 + _t803*(-0.1e1 / 0.256e3*_t129 - 0.1e1 / 0.256e3*_t131) + _t808*(-0.1e1 / 0.192e3*_t136 + (0.1e1 / 0.768e3)*_t144*_t29*_t84*_t85) - _t823*_t831 + _t823*_t836 + _t834) + _t826;
  const double _t839 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t533*_t812/pow(_t1, 0.6e1);
  const double _t840 = _t22*_t839;
  const double _t841 = _t522*_t840*(_t85 * _t85 * _t85);
  const double _t842 = _t115*_t840*_t88;
  const double _t843 = _t220*_t468*_t839;
  const double _t844 = (0.1e1 / 0.6144e4)*_t841 + _t842*((0.15e2 / 0.4096e4)*_t45 + 0.15e2 / 0.4096e4) + (0.5e1 / 0.4096e4)*_t843;
  const double _t845 = (0.1e1 / 0.3072e4)*_t841 + _t842*((0.15e2 / 0.2048e4)*_t45 + 0.15e2 / 0.2048e4) + (0.5e1 / 0.2048e4)*_t843;
  const double _t846 = (0.1e1 / 0.1536e4)*_t841 + _t842*((0.15e2 / 0.1024e4)*_t45 + 0.15e2 / 0.1024e4) + (0.5e1 / 0.1024e4)*_t843;

  const double zk = _t51;
  const double dF_dna = _t1*(_t122 + _t61) + _t51;
  const double dF_dnb = _t1*(_t125 + _t149) + _t51;
  const double dF_dgaa = _t155;
  const double dF_dgab = _t154*_t157;
  const double dF_dgbb = _t155;
  const double d2F_dna2 = _t1*(_t162 + _t284) + 0.2e1*_t117 + 0.2e1*_t121 + _t159 + 0.2e1*_t60;
  const double d2F_dna_dnb = _t1*(_t285 + _t287 + _t350 + _t351 + _t353 + _t355 + _t358 + _t360 + _t362) + _t122 + _t124 + _t149 + _t159 + _t60;
  const double d2F_dnb2 = _t1*(_t362 + _t410) + 0.2e1*_t124 + 0.2e1*_t147 + 0.2e1*_t148 + _t159;
  const double d2F_dna_dgaa = _t432;
  const double d2F_dna_dgab = _t1*_t447 + _t433;
  const double d2F_dna_dgbb = _t432;
  const double d2F_dnb_dgaa = _t458;
  const double d2F_dnb_dgab = _t1*_t466 + _t433;
  const double d2F_dnb_dgbb = _t458;
  const double d2F_dgaa2 = _t481;
  const double d2F_dgaa_dgab = _t483;
  const double d2F_dgaa_dgbb = _t481;
  const double d2F_dgab2 = -0.1e1 / 0.192e3*_t477 + _t480*_t484;
  const double d2F_dgab_dgbb = _t483;
  const double d2F_dgbb2 = _t481;
  const double d3F_dna3 = _t1*(_hc0[1]*(-_t492 - _t494) + 0.3e1*_t113*_t520 + _t116*((0.1e1 / 0.2e1)*_t110*_t208*_t268*_t29*_t85 - _t110*_t559 + (0.3e1 / 0.4e1)*_t111*_t176*_t80*_t84*_t85 + (0.3e1 / 0.4e1)*_t111*_t206*_t80*_t84*_t85 - 0.1e1 / 0.4e1*_t111*_t208*_t268*_t29*_t85 - _t206*_t82 - 0.3e1 / 0.4e1*_t207*_t535 + (0.1e1 / 0.64e2)*(_t214 * _t214 * _t214)*_t29*_t533*_t85 - 0.3e1 / 0.16e2*_t215*_t535 - _t268*_t316 + (0.3e1 / 0.4e1)*_t268*_t79*_t80*_t84*_t85 + (0.1e1 / 0.4e1)*_t29*_t84*_t85*((0.7e1 / 0.12e2)*_hc1[0]*_t103*_t176*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t103*_t206*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t103*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88*_t94 + (0.1e1 / 0.2e1)*_hc1[0]*_t176*_t22*_t228*_t229*_t26*_t31*_t36*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t176*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*(_t22*_t23*_t26*(-_t159 - 0.2e1*_t64) - 0.2e1*_t78) + (0.1e1 / 0.12e2)*_hc1[0]*_t187*_t26*_t31*_t34*_t36*_t37*_t39*_t75*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t200*_t203*_t26*_t31*_t34*_t36*_t37*_t39*_t74*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t206*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t219*_t26*_t31*_t34*_t36*_t37*_t39*_t74*_t75 + (0.35e2 / 0.18e2)*_hc1[0]*_t22*_t250*_t26*_t31*_t34*_t37*_t39*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*(-_t505 - _t512) + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t528 + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t532*_t79 + (0.1e1 / 0.8e1)*_hc1[5]*_t176*_t23*_t26*_t31*_t33*_t80*_t88*_t95*_t99 + (0.1e1 / 0.8e1)*_hc1[5]*_t206*_t23*_t26*_t31*_t33*_t80*_t88*_t95*_t99 + (0.7e1 / 0.12e2)*_hc1[5]*_t22*_t23*_t247*_t26*_t31*_t34*_t94*_t95 + (0.1e1 / 0.4e1)*_hc1[5]*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t94*_t95*_t99 - _t176*_t605*_t606 - _t206*_t605*_t606 - _t206*_t92 - _t213*_t528 - _t213*_t551 - _t219*_t584 + (0.1e1 / 0.4e1)*_t22*_t246*_t26*_t31*_t34*_t36*_t37*_t39*_t94 - _t226*_t604*_t607*_t608 - _t235*_t599 - _t31*_t528*_t588 - _t315*_t594 - _t532*_t92 - _t579*_t603*_t607 - _t580*_t581 - _t582*_t600 - _t590*_t591 - _t590*_t598 - _t595*_t597 - 0.35e2 / 0.18e2*_t602 - _t609) - _t316*(-_t31*_t560 - _t31*_t562 + _t31*_t564 - _t31*_t565 - _t31*_t567 + _t31*_t570 + _t31*_t571 + _t31*_t572 + _t31*_t573 - _t31*_t574 + _t578) - _t528*_t81 - _t532*_t82 - _t551*_t81 - _t554*_t556 - _t554*_t559) + _t120*_t513 + 0.2e1*_t167*_t171 + _t174*_t495 + 0.3e1*_t186*_t282 + 0.2e1*_t186*_t516 + _t218*_t515 + _t269*_t526 + 0.3e1*_t270*_t525 + 0.2e1*_t270*_t527 + _t490 + _t514*((0.1e1 / 0.2e1)*_t69 + (0.1e1 / 0.2e1)*_t72) - 0.3e1*_t518*_t73 - _t524*(-_t309*_t521 + 0.2e1*_t82) - _t54*(_hc0[6]*_t167 + _t496 + _t499*_t59 - _t54*(_hc0[10]*_t59 + _t497)) + _t59*(_hc0[2]*_t167 - _t499*_t54 + _t500 + _t59*(_hc0[3]*_t59 + _t501))) + 0.3e1*_t168 + 0.3e1*_t172 - _t174*_t486 + 0.3e1*_t271 + _t272*_t487 + 0.3e1*_t276 + 0.3e1*_t280 + 0.6e1*_t283 + _t485;
  const double d3F_dna2_dnb = _t1*(_hc0[1]*(0.2e1*_t164 - _t494) + _t113*_t621 + _t116*(_t135*_t311*_t636 - _t136*_t176 - _t136*_t206 + _t144*_t215*_t642 + _t176*_t635 + _t206*_t635 - _t207*_t312*_t534 + _t207*_t639 + _t268*_t312*_t417 - _t268*_t660 + _t268*_t661 + _t311*_t637 - _t316*(-_t135*_t552 + _t267 + _t31*_t663 - _t31*_t664 + _t31*_t665 - _t31*_t668 + _t31*_t669 + _t401 + _t578 - _t667) - _t317*_t347 + _t347*_t670 + _t348*((0.7e1 / 0.36e2)*_hc1[0]*_t103*_t176*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t103*_t206*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t103*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t133*_t219*_t26*_t31*_t34*_t36*_t37*_t39*_t75 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t176*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t206*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t22*_t228*_t229*_t26*_t31*_t36*_t37*_t39*_t79*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t141*_t176*_t22*_t228*_t229*_t26*_t31*_t36*_t37*_t39 + (0.35e2 / 0.54e2)*_hc1[0]*_t141*_t22*_t250*_t26*_t31*_t34*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t176*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t681 + (0.1e1 / 0.12e2)*_hc1[0]*_t200*_t26*_t305*_t31*_t34*_t36*_t37*_t39*_t74*_t94 + (0.35e2 / 0.27e2)*_hc1[0]*_t22*_t250*_t26*_t31*_t34*_t37*_t39*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*(-_t615 - _t616) + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t633*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t26*_t294*_t31*_t34*_t36*_t37*_t39*_t75*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t26*_t31*_t327*_t34*_t36*_t37*_t39*_t74*_t75 + (0.7e1 / 0.36e2)*_hc1[5]*_t141*_t22*_t23*_t247*_t26*_t31*_t34*_t95 + (0.1e1 / 0.24e2)*_hc1[5]*_t176*_t23*_t26*_t31*_t33*_t80*_t88*_t95*_t99 + (0.1e1 / 0.24e2)*_hc1[5]*_t206*_t23*_t26*_t31*_t33*_t80*_t88*_t95*_t99 + (0.7e1 / 0.18e2)*_hc1[5]*_t22*_t23*_t247*_t26*_t31*_t34*_t94*_t95 + (0.1e1 / 0.12e2)*_hc1[5]*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t94*_t95*_t99 - _t100*_t31*_t597 - _t100*_t580 - _t135*_t241 - _t135*_t608*_t689 - _t139*_t176 - _t139*_t206 + (0.1e1 / 0.12e2)*_t141*_t22*_t246*_t26*_t31*_t34*_t36*_t37*_t39 - _t176*_t22*_t685 - _t206*_t22*_t685 - _t213*_t659 + (0.1e1 / 0.6e1)*_t22*_t246*_t26*_t31*_t34*_t36*_t37*_t39*_t94 - _t226*_t586*_t589*_t680 - _t235*_t676 - _t237*_t683 - _t239*_t684 - _t262*_t672 - _t263*_t590 - _t334*_t673 - _t343*_t579 - _t579*_t671 - _t590*_t674 - _t600*_t675 - 0.35e2 / 0.27e2*_t602 - _t633*_t92 - _t677*_t678 - 0.35e2 / 0.54e2*_t679 - _t687*_t688 - _t693) - _t535*_t644 - _t556*_t641 - _t558*_t634 - _t559*_t641 - _t633*_t82 + _t636*_t646 + _t636*_t662 - _t659*_t81) + _t120*_t617 - _t132*_t518 + _t146*_t520 + _t161*_t174 + _t161*_t361 + _t166*_t171 + _t167*_t286 + _t186*_t354 + _t186*_t359 + _t270*_t625 + _t270*_t626 + _t282*_t619 + _t293*_t516 + _t326*_t515 - _t349*_t526 + _t349*_t527 + _t357*_t624*_t73 + _t490 + _t514*_t618 - _t524*_t623 + _t525*_t627 - _t54*(_hc0[6]*_t166 + _t59*_t610 + _t611) + _t59*(_t59*_t612 + _t613 + _t614)) - _t158*_t361 + _t284 + _t485 + _t694;
  const double d3F_dna_dnb2 = _t1*(_t116*(_t111*_t381*_t638 + _t111*_t383*_t642 - _t111*_t639*_t641 + _t135*_t314*_t636 + (0.1e1 / 0.2e1)*_t143*_t216*_t347 - _t216*_t347*_t643 - _t308*_t622 + _t314*_t637 - _t315*_t381*_t534 + _t315*_t402*_t417 - _t316*_t402 + _t317*_t713 + _t348*((0.7e1 / 0.18e2)*_hc1[0]*_t103*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t103*_t26*_t31*_t33*_t367*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t103*_t26*_t31*_t33*_t37*_t380*_t39*_t80*_t88 + (0.1e1 / 0.12e2)*_hc1[0]*_t133*_t200*_t26*_t305*_t31*_t34*_t36*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t26*_t31*_t327*_t34*_t36*_t37*_t39*_t75 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t141*_t22*_t228*_t229*_t26*_t31*_t36*_t37*_t39*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t228*_t229*_t26*_t308*_t31*_t33*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t681*_t79 + (0.35e2 / 0.27e2)*_hc1[0]*_t141*_t22*_t250*_t26*_t31*_t34*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t228*_t229*_t26*_t31*_t36*_t367*_t37*_t39*_t94 + (0.35e2 / 0.54e2)*_hc1[0]*_t22*_t250*_t26*_t31*_t34*_t37*_t39*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*(-_t699 - _t702) + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t367*_t37*_t39*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t380*_t39*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t26*_t31*_t34*_t36*_t37*_t372*_t39*_t75*_t94 + (0.1e1 / 0.12e2)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t80*_t88*_t95*_t99 + (0.7e1 / 0.18e2)*_hc1[5]*_t141*_t22*_t23*_t247*_t26*_t31*_t34*_t95 + (0.7e1 / 0.36e2)*_hc1[5]*_t22*_t23*_t247*_t26*_t31*_t34*_t94*_t95 + (0.1e1 / 0.24e2)*_hc1[5]*_t23*_t26*_t31*_t33*_t367*_t80*_t88*_t95*_t99 + (0.1e1 / 0.24e2)*_hc1[5]*_t23*_t26*_t31*_t33*_t380*_t80*_t88*_t95*_t99 - _t100*_t690*_t717 - _t100*_t715 - _t135*_t667 - _t135*_t686*_t688 + (0.1e1 / 0.6e1)*_t141*_t22*_t246*_t26*_t31*_t34*_t36*_t37*_t39 - _t213*_t711 + (0.1e1 / 0.12e2)*_t22*_t246*_t26*_t31*_t34*_t36*_t37*_t39*_t94 - _t237*_t714*_t90 - _t262*_t673 - _t263*_t31*_t716 - _t308*_t640 - _t31*_t367*_t587*_t636 - _t334*_t672 - _t342*_t683 - _t367*_t719 - _t367*_t92 - _t380*_t719 - _t380*_t92 - _t393*_t684 - _t600*_t677 - 0.35e2 / 0.54e2*_t602 - _t671*_t714 - _t675*_t678 - _t676*_t718 - 0.35e2 / 0.27e2*_t679 - _t685*_t687 - _t691*_t716 - _t693) + _t367*_t698 - _t367*_t82 + _t380*_t698 - _t380*_t82 - 0.1e1 / 0.16e2*_t383*_t535 - _t634*_t644 + _t645*_t712 + _t646*_t680 + _t662*_t680 - _t711*_t81) + _t120*_t703 + _t140*_t352*_t519 + _t145*_t352*_t624 + _t146*_t621 + _t282*_t371 + _t286*_t629 + _t293*_t409 + _t357*_t722 + _t359*_t619 + _t384*_t515 + _t403*_t526 + _t404*_t525 + _t59*_t695 + _t620*_t720 + _t625*_t627 + _t626*_t627 - _t696 - _t697 - _t721*_t73 + _t723) + _t410 + _t694 + _t724;
  const double d3F_dnb3 = _t1*(_hc0[1]*(-_t491 - _t494) + _t116*((0.3e1 / 0.4e1)*_t135*_t402*_t80*_t84*_t85 - _t136*_t380 - _t136*_t726 + (0.1e1 / 0.2e1)*_t143*_t208*_t29*_t402*_t85 - _t143*_t731 + (0.1e1 / 0.4e1)*_t144*_t208*_t29*_t713*_t85 + (0.3e1 / 0.4e1)*_t144*_t367*_t80*_t84*_t85 + (0.3e1 / 0.4e1)*_t144*_t380*_t80*_t84*_t85 + (0.1e1 / 0.64e2)*_t29*(_t382 * _t382 * _t382)*_t533*_t85 + (0.1e1 / 0.4e1)*_t29*_t84*_t85*((0.7e1 / 0.6e1)*_hc1[0]*_t103*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t103*_t26*_t31*_t33*_t367*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t103*_t26*_t31*_t33*_t37*_t380*_t39*_t80*_t88 + (0.1e1 / 0.12e2)*_hc1[0]*_t133*_t141*_t200*_t26*_t305*_t31*_t34*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t26*_t31*_t34*_t36*_t37*_t385*_t39*_t75 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t380*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t726 + (0.1e1 / 0.2e1)*_hc1[0]*_t141*_t22*_t228*_t229*_t26*_t31*_t36*_t367*_t37*_t39 + (0.35e2 / 0.18e2)*_hc1[0]*_t141*_t22*_t250*_t26*_t31*_t34*_t37*_t39 + (0.1e1 / 0.12e2)*_hc1[0]*_t141*_t26*_t31*_t34*_t36*_t37*_t372*_t39*_t75 + (0.1e1 / 0.12e2)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*(-_t727 - _t728) + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t367*_t37*_t39*_t681 + (0.1e1 / 0.6e1)*_hc1[0]*_t228*_t229*_t26*_t31*_t33*_t36*_t37*_t39*_t725 + (0.1e1 / 0.4e1)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t80*_t88*_t95*_t99 + (0.7e1 / 0.12e2)*_hc1[5]*_t141*_t22*_t23*_t247*_t26*_t31*_t34*_t95 + (0.1e1 / 0.8e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t367*_t80*_t88*_t95*_t99 + (0.1e1 / 0.8e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t380*_t80*_t88*_t95*_t99 - _t139*_t380 - _t139*_t726 + (0.1e1 / 0.4e1)*_t141*_t22*_t246*_t26*_t31*_t34*_t36*_t37*_t39 - _t213*_t725 - _t213*_t730 - _t226*_t312*_t686*_t744 - _t296*_t595*_t717 - _t31*_t588*_t725 - _t312*_t594 - _t312*_t603*_t714*_t89 - _t367*_t745 - _t380*_t745 - _t385*_t584 - _t581*_t715 - _t582*_t678 - _t591*_t743 - _t598*_t743 - _t599*_t718 - _t609 - 0.35e2 / 0.18e2*_t679) - 0.3e1 / 0.4e1*_t381*_t634 - _t381*_t712 - 0.3e1 / 0.16e2*_t383*_t634 - _t402*_t660 - _t641*_t731 - _t660*(-_t31*_t732 - _t31*_t733 + _t31*_t734 - _t31*_t735 - _t31*_t736 + _t31*_t737 + _t31*_t738 + _t31*_t739 + _t31*_t740 - _t31*_t742 + _t578) - _t725*_t81 - _t730*_t81) + _t120*_t729 + _t123*_t695 + _t132*_t279*_t384 - 0.3e1*_t132*_t721 + 0.3e1*_t146*_t519*_t747 + 0.2e1*_t286*_t363 + 0.3e1*_t354*_t371 + 0.2e1*_t359*_t371 + _t403*_t746 + 0.3e1*_t404*_t625 + 0.2e1*_t404*_t626 - _t406*_t722 + _t720*_t747 + _t723) + 0.6e1*_t132*_t354 + 0.3e1*_t364 + 0.3e1*_t365 + 0.3e1*_t405 + _t406*_t487 + 0.3e1*_t407 + 0.3e1*_t408 + _t724;
  const double d3F_dna2_dgaa = _t768;
  const double d3F_dna2_dgab = _t1*(_t116*(_t176*_t770 + _t206*_t770 - _t268*_t462 - _t316*((0.1e1 / 0.3e1)*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 - _t262*_t568 - _t771) + _t317*_t441 + _t348*(-_t560 - _t562 + _t564 - _t565 - _t567 + _t570 + _t571 + _t572 + _t573 - _t574 + _t772) + _t442*_t670 + _t442*_t762 + (0.3e1 / 0.32e2)*_t760 + (0.3e1 / 0.128e3)*_t761 - 0.5e1 / 0.48e2*_t764) - _t443*_t526 + _t443*_t527 + _t443*_t755 + _t445*_t748 + _t445*_t750 - _t445*_t756 + _t752*_t769 - _t754*_t769) + _t413*_t769 - _t416*_t769 + 0.2e1*_t444;
  const double d3F_dna2_dgbb = _t768;
  const double d3F_dna_dnb_dgaa = _t786;
  const double d3F_dna_dnb_dgab = _t1*(_t116*(_t135*_t434 + _t308*_t770 - _t316*_t461 + _t317*_t460 - _t347*_t462 + _t348*(-_t135*_t435 + _t663 - _t664 + _t665 - _t666 - _t668 + _t669 + _t766 + _t772 + _t789) - _t442*_t660 + _t442*_t661 + _t442*_t780 + _t461*_t781 - _t763*_t788 - 0.5e1 / 0.96e2*_t783 + (0.3e1 / 0.128e3)*_t784 - 0.3e1 / 0.32e2*_t785) + _t443*_t625 + _t443*_t626 + _t445*_t773 + _t445*_t774 - _t445*_t775 - _t445*_t776 - _t445*_t779 + _t463*_t525 + _t526*_t787 - _t769*_t777) + _t447 + _t466;
  const double d3F_dna_dnb_dgbb = _t786;
  const double d3F_dnb2_dgaa = _t801;
  const double d3F_dnb2_dgab = _t1*(_t116*(-0.5e1 / 0.48e2*_t144*_t782 + _t348*(-_t732 - _t733 + _t734 - _t735 - _t736 + _t737 + _t738 + _t739 + _t740 - _t742 + _t772) + _t367*_t770 + _t380*_t770 - _t402*_t462 + _t460*_t800 + _t461*_t661 + _t461*_t799 - _t660*((0.1e1 / 0.3e1)*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 - _t334*_t568 - _t771) + (0.3e1 / 0.32e2)*_t797 + (0.3e1 / 0.128e3)*_t798) + _t445*_t790 + _t445*_t791 - _t445*_t796 + _t463*_t626 + _t463*_t795 + _t746*_t787 + _t769*_t792 - _t769*_t794) + _t448*_t769 - _t449*_t769 + 0.2e1*_t464;
  const double d3F_dnb2_dgbb = _t801;
  const double d3F_dna_dgaa2 = _t822;
  const double d3F_dna_dgaa_dgab = _t827;
  const double d3F_dna_dgaa_dgbb = _t822;
  const double d3F_dna_dgab2 = _t1*(_t116*((0.15e2 / 0.256e3)*_t111*_t247*_t34*_t471*_t472*_t533*_t75*_t812*_t813*_t85 - _t442*_t829 - 0.5e1 / 0.192e3*_t815) - _t769*_t825 + _t803*(-0.1e1 / 0.128e3*_t69 - 0.1e1 / 0.128e3*_t72) - _t806*_t828 + _t808*((0.1e1 / 0.384e3)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.96e2*_t82) + _t824*_t828) + _t830;
  const double d3F_dna_dgab_dgbb = _t827;
  const double d3F_dna_dgbb2 = _t822;
  const double d3F_dnb_dgaa2 = _t835;
  const double d3F_dnb_dgaa_dgab = _t838;
  const double d3F_dnb_dgaa_dgbb = _t835;
  const double d3F_dnb_dgab2 = _t1*(_t116*((0.15e2 / 0.256e3)*_t144*_t247*_t34*_t471*_t472*_t533*_t75*_t812*_t813*_t85 - _t461*_t829 - 0.5e1 / 0.192e3*_t832) - _t769*_t837 + _t803*(-0.1e1 / 0.128e3*_t129 - 0.1e1 / 0.128e3*_t131) + _t808*(-0.1e1 / 0.96e2*_t136 + (0.1e1 / 0.384e3)*_t144*_t29*_t84*_t85) - _t828*_t831 + _t828*_t836) + _t830;
  const double d3F_dnb_dgab_dgbb = _t838;
  const double d3F_dnb_dgbb2 = _t835;
  const double d3F_dgaa3 = _t844;
  const double d3F_dgaa2_dgab = _t845;
  const double d3F_dgaa2_dgbb = _t844;
  const double d3F_dgaa_dgab2 = _t846;
  const double d3F_dgaa_dgab_dgbb = _t845;
  const double d3F_dgaa_dgbb2 = _t844;
  const double d3F_dgab3 = (0.1e1 / 0.768e3)*_t841 + _t842*((0.15e2 / 0.512e3)*_t45 + 0.15e2 / 0.512e3) + (0.5e1 / 0.512e3)*_t843;
  const double d3F_dgab2_dgbb = _t846;
  const double d3F_dgab_dgbb2 = _t845;
  const double d3F_dgbb3 = _t844;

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
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t9*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = -0.2e1*nb;
  const double _t18 = _t9*(-_t10 - _t17) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t12, _t16*_t19);
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = (M_PI * M_PI);
  const double _t24 = M_LN2;
  const double _t25 = 0.1e1 - _t24;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t23*_t26;
  const double _t28 = _t22*_t27;
  const double _t31 = gaa + 0.2e1*gab + gbb;
  const double _t32 = (_t20 * _t20);
  const double _t33 = (0.1e1 / (_t32));
  const double _t36 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t37 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t38 = _t36*_t37;
  const double _t39 = (M_PI * M_PI * M_CBRTPI);
  const double _t40 = _t26*_t39;
  const double _t41 = _t38*_t40;
  const double _t48 = (0.1e1 / (_t23));
  const double _t49 = _t21*_t48;
  const double _t50 = _t25*_t49;
  const double _t52 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t53 = _t5*_t52;
  const double _t54 = (0.1e1 / 0.6e1)*_t53;
  const double _t56 = -_t9;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = _t57*_t8;
  const double _t59 = -_t56 - _t58;
  const double _t62 = -_t57*_t8;
  const double _t63 = _t62 + _t9;
  const double _t66 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t67 = (0.2e1 / 0.3e1)*_t66;
  const double _t68 = _t19*_t67;
  const double _t69 = my_piecewise3(_t18, 0, -_t68);
  const double _t70 = (0.1e1 / (POW_1_3(na)));
  const double _t71 = _t13*_t67;
  const double _t72 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t70 - _t71);
  const double _t73 = (0.3e1 / 0.2e1)*_t69 + (0.3e1 / 0.2e1)*_t72;
  const double _t74 = -_t73;
  const double _t75 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t76 = _t27*_t75;
  const double _t93 = _t69 + _t72;
  const double _t94 = -_t93;
  const double _t96 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t97 = M_CBRT2;
  const double _t102 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t103 = _t37*_t40;
  const double _t118 = _t25*_t48;
  const double _t119 = _t118*_t32;
  const double _t123 = -_t58 - _t9;
  const double _t126 = _t56 + _t62;
  const double _t129 = my_piecewise3(_t11, 0, -_t71);
  const double _t130 = (0.1e1 / (POW_1_3(nb)));
  const double _t131 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t130*_t14*_t15 - _t68);
  const double _t132 = (0.3e1 / 0.2e1)*_t129 + (0.3e1 / 0.2e1)*_t131;
  const double _t133 = -_t132;
  const double _t140 = _t129 + _t131;
  const double _t141 = -_t140;
  const double _t158 = (0.1e1 / 0.3e1)*_t53;
  const double _t160 = _t36*_t5;
  const double _t161 = (0.2e1 / 0.9e1)*_t160;
  const double _t163 = 0.2e1*_t57;
  const double _t164 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t165 = 0.2e1*_t164;
  const double _t166 = _t165*_t8;
  const double _t167 = -_t163 + _t166;
  const double _t184 = _t17 + 0.2e1*na;
  const double _t185 = -_t163 + _t164*_t184;
  const double _t193 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t194 = (0.10e2 / 0.9e1)*_t193;
  const double _t195 = _t14*_t19;
  const double _t196 = _t194*_t195;
  const double _t197 = my_piecewise3(_t18, 0, _t196);
  const double _t198 = (0.1e1 / (na * POW_1_3(na)));
  const double _t199 = (0.2e1 / 0.9e1)*_t16;
  const double _t200 = _t66*_t70;
  const double _t201 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t193 - _t198*_t199 - 0.8e1 / 0.9e1*_t200);
  const double _t202 = (0.3e1 / 0.2e1)*_t197 + (0.3e1 / 0.2e1)*_t201;
  const double _t203 = -_t202;
  const double _t205 = -0.2e1*_t69 - 0.2e1*_t72;
  const double _t206 = _t205*_t74;
  const double _t207 = pow(_t20, -0.5e1);
  const double _t208 = _t207*_t27;
  const double _t227 = _t22*_t94;
  const double _t228 = (0.1e1 / 0.6e1)*_t41;
  const double _t237 = _t102*_t103;
  const double _t249 = (0.7e1 / 0.18e2)*_t237;
  const double _t254 = _t197 + _t201;
  const double _t255 = -_t254;
  const double _t271 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t272 = _t193*_t271;
  const double _t276 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t280 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t295 = _t73*_t93;
  const double _t307 = _t13*_t14;
  const double _t308 = _t194*_t307;
  const double _t309 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t200 + _t308);
  const double _t310 = _t130*_t66;
  const double _t311 = my_piecewise3(_t18, 0, _t196 - 0.4e1 / 0.9e1*_t310);
  const double _t312 = (0.3e1 / 0.2e1)*_t309 + (0.3e1 / 0.2e1)*_t311;
  const double _t313 = -_t312;
  const double _t315 = _t133*_t76;
  const double _t325 = -0.2e1*_t129 - 0.2e1*_t131;
  const double _t343 = (0.7e1 / 0.36e2)*_t237;
  const double _t350 = _t309 + _t311;
  const double _t351 = -_t350;
  const double _t394 = _t163 + _t166;
  const double _t403 = _t163 + _t164*_t184;
  const double _t407 = 0.2e1*_t315;
  const double _t408 = my_piecewise3(_t11, 0, _t308);
  const double _t409 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t410 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t14*_t19*_t193 - _t199*_t409 - 0.8e1 / 0.9e1*_t310);
  const double _t411 = (0.3e1 / 0.2e1)*_t408 + (0.3e1 / 0.2e1)*_t410;
  const double _t412 = -_t411;
  const double _t424 = _t141*_t228;
  const double _t439 = _t408 + _t410;
  const double _t440 = -_t439;
  const double _t476 = _t33*_t41;
  const double _t524 = (0.1e1 / (_t20));
  const double _t525 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t526 = M_CBRT3;
  const double _t544 = (0.2e1 / 0.3e1)*_t160;
  const double _t546 = _t52*_t6;
  const double _t548 = _t102*_t5;
  const double _t549 = (0.14e2 / 0.27e2)*_t548;
  const double _t552 = (0.4e1 / 0.9e1)*_t160;
  const double _t554 = 0.6e1*_t164;
  const double _t555 = -_t554;
  const double _t556 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t557 = _t556*_t8;
  const double _t558 = 0.6e1*_t557;
  const double _t559 = -_t555 - _t558;
  const double _t568 = 0.2e1*_t167;
  const double _t587 = (0.80e2 / 0.27e2)*_t96;
  const double _t588 = _t195*_t587;
  const double _t589 = -_t588;
  const double _t590 = my_piecewise3(_t18, 0, _t589);
  const double _t591 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t592 = (0.8e1 / 0.27e2)*_t16;
  const double _t593 = _t198*_t66;
  const double _t594 = _t14*_t193;
  const double _t595 = _t594*_t70;
  const double _t596 = _t307*_t587;
  const double _t597 = -_t596;
  const double _t598 = my_piecewise3(_t11, 0, _t591*_t592 + (0.4e1 / 0.9e1)*_t593 + (0.20e2 / 0.9e1)*_t595 + _t597);
  const double _t599 = (0.3e1 / 0.2e1)*_t590 + (0.3e1 / 0.2e1)*_t598;
  const double _t600 = -_t599;
  const double _t603 = -0.2e1*_t197 - 0.2e1*_t201;
  const double _t611 = _t74*_t76;
  const double _t613 = pow(_t20, -0.6e1);
  const double _t614 = _t27*_t613;
  const double _t616 = -0.5e1 / 0.2e1*_t69 - 0.5e1 / 0.2e1*_t72;
  const double _t617 = _t206*_t616;
  const double _t626 = (0.1e1 / 0.6e1)*_t63;
  const double _t627 = (0.1e1 / 0.27e2)*_t160;
  const double _t630 = _t556*(-0.6e1*na + 0.6e1*nb);
  const double _t631 = _t554 + _t630;
  const double _t637 = 0.2e1*_t185;
  const double _t655 = (0.1e1 / 0.3e1)*_t41;
  const double _t663 = (0.7e1 / 0.9e1)*_t237;
  const double _t674 = _t590 + _t598;
  const double _t675 = -_t674;
  const double _t679 = (0.7e1 / 0.12e2)*_t31;
  const double _t691 = _t27*_t33;
  const double _t703 = (0.7e1 / 0.6e1)*_t31;
  const double _t704 = _t237*_t703;
  const double _t706 = _t237*_t679;
  const double _t711 = (0.35e2 / 0.18e2)*_t31;
  const double _t712 = _t103*_t280;
  const double _t713 = _t711*_t712;
  const double _t724 = _t255*_t31;
  const double _t725 = (0.1e1 / 0.4e1)*_t41;
  const double _t730 = _t75*_t94;
  const double _t733 = _t271*_t96;
  const double _t739 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t742 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t754 = (0.1e1 / 0.2e1)*_t69 + (0.1e1 / 0.2e1)*_t72;
  const double _t776 = _t118*_t20;
  const double _t781 = 0.2e1*_t164 - _t558;
  const double _t793 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t130*_t14*_t193 - _t588);
  const double _t794 = my_piecewise3(_t11, 0, (0.4e1 / 0.27e2)*_t593 + (0.40e2 / 0.27e2)*_t595 + _t597);
  const double _t795 = (0.3e1 / 0.2e1)*_t793 + (0.3e1 / 0.2e1)*_t794;
  const double _t797 = (0.1e1 / 0.2e1)*_t129 + (0.1e1 / 0.2e1)*_t131;
  const double _t801 = _t312*_t93;
  const double _t806 = 0.2e1*_t312;
  const double _t828 = 0.4e1*_t164;
  const double _t848 = -_t795;
  const double _t851 = 0.2e1*_t313;
  const double _t853 = -0.2e1*_t309 - 0.2e1*_t311;
  const double _t856 = 0.2e1*_t325;
  const double _t862 = 0.2e1*_t611;
  const double _t864 = -0.5e1 / 0.2e1*_t129 - 0.5e1 / 0.2e1*_t131;
  const double _t873 = (0.1e1 / 0.3e1)*_t164;
  const double _t876 = _t165 + _t630;
  const double _t902 = _t793 + _t794;
  const double _t903 = -_t902;
  const double _t912 = _t249*_t31;
  const double _t914 = _t31*_t343;
  const double _t916 = (0.7e1 / 0.36e2)*_t31;
  const double _t918 = (0.35e2 / 0.54e2)*_t712;
  const double _t928 = _t22*_t351;
  const double _t937 = _t31*_t94;
  const double _t938 = _t133*_t75;
  const double _t939 = _t937*_t938;
  const double _t941 = _t730*_t74;
  const double _t954 = _t31*_t663;
  const double _t970 = _t8*_t828;
  const double _t982 = my_piecewise3(_t11, 0, (0.20e2 / 0.27e2)*_t14*_t193*_t70 - _t596);
  const double _t983 = _t409*_t66;
  const double _t984 = _t130*_t594;
  const double _t985 = my_piecewise3(_t18, 0, _t589 + (0.4e1 / 0.27e2)*_t983 + (0.40e2 / 0.27e2)*_t984);
  const double _t986 = (0.3e1 / 0.2e1)*_t982 + (0.3e1 / 0.2e1)*_t985;
  const double _t987 = -_t986;
  const double _t989 = _t412*_t76;
  const double _t991 = -0.2e1*_t408 - 0.2e1*_t410;
  const double _t993 = _t133*_t325;
  const double _t999 = _t325*_t74;
  const double _t1020 = _t982 + _t985;
  const double _t1021 = -_t1020;
  const double _t1052 = _t133*_t730;
  const double _t1070 = _t140*_t797;
  const double _t1087 = -_t554 - _t558;
  const double _t1092 = 0.4e1*_t315;
  const double _t1097 = my_piecewise3(_t11, 0, _t597);
  const double _t1098 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t1099 = my_piecewise3(_t18, 0, _t1098*_t592 + _t589 + (0.4e1 / 0.9e1)*_t983 + (0.20e2 / 0.9e1)*_t984);
  const double _t1100 = (0.3e1 / 0.2e1)*_t1097 + (0.3e1 / 0.2e1)*_t1099;
  const double _t1101 = -_t1100;
  const double _t1108 = 0.3e1*_t315;
  const double _t1111 = _t555 + _t630;
  const double _t1130 = _t141*_t655;
  const double _t1135 = _t1097 + _t1099;
  const double _t1136 = -_t1135;
  const double _t1149 = _t141*_t41;
  const double _t1150 = (0.1e1 / 0.4e1)*_t1149;
  const double _t1151 = _t1150*_t31;
  const double _t1157 = _t1149*_t133;
  const double _t1244 = _t140*_t524;
  const double _t1312 = (0.1e1 / 0.512e3)*_t69 + (0.1e1 / 0.512e3)*_t72;
  const double _t1326 = (0.1e1 / (_t25 * _t25));
  const double _t1327 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1362 = (0.1e1 / 0.512e3)*_t129 + (0.1e1 / 0.512e3)*_t131;
  const double _t1391 = pow(_t1, -0.6e1);
  const double _t1414 = (0.2e1 / 0.3e1)*_t53;
  const double _t1415 = (0.140e3 / 0.81e2)*_t280*_t5;
  const double _t1417 = 0.24e2*_t556;
  const double _t1418 = pow(_t1, -0.5e1);
  const double _t1419 = 0.24e2*_t1418*_t8;
  const double _t1435 = (0.880e3 / 0.81e2)*_t276;
  const double _t1436 = _t1435*_t195;
  const double _t1437 = my_piecewise3(_t18, 0, _t1436);
  const double _t1438 = (0.56e2 / 0.81e2)*_t16;
  const double _t1439 = _t591*_t66;
  const double _t1440 = _t198*_t594;
  const double _t1441 = _t14*_t96;
  const double _t1442 = _t1441*_t70;
  const double _t1443 = -0.880e3 / 0.81e2*_t13*_t14*_t276;
  const double _t1444 = my_piecewise3(_t11, 0, -_t1438/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t1439 - 0.40e2 / 0.27e2*_t1440 - 0.640e3 / 0.81e2*_t1442 - _t1443);
  const double _t1445 = (0.3e1 / 0.2e1)*_t1437 + (0.3e1 / 0.2e1)*_t1444;
  const double _t1447 = 0.3e1*_t202;
  const double _t1453 = _t118*_t754;
  const double _t1456 = _t202*_t93;
  const double _t1460 = 0.4e1*_t73;
  const double _t1514 = _t31*_t691;
  const double _t1524 = (0.1e1 / 0.36e2)*_t63;
  const double _t1525 = (0.1e1 / 0.162e3)*_t160;
  const double _t1534 = (0.7e1 / 0.81e2)*_t548;
  const double _t1537 = 0.24e2*na - 0.24e2*nb;
  const double _t1538 = -_t1418*_t1537;
  const double _t1549 = 0.4e1*_t611;
  const double _t1552 = 0.3e1*_t203;
  const double _t1558 = _t603*_t74;
  const double _t1560 = _t614*_t617;
  const double _t1574 = (0.1e1 / 0.2e1)*_t31;
  const double _t1590 = (0.7e1 / 0.3e1)*_t237;
  const double _t1593 = (0.35e2 / 0.9e1)*_t280;
  const double _t1594 = _t103*_t1593;
  const double _t1599 = (0.1e1 / 0.2e1)*_t255;
  const double _t1602 = _t41*_t74;
  const double _t1605 = (0.1e1 / 0.2e1)*_t94;
  const double _t1612 = _t31*_t742;
  const double _t1618 = _t31*_t675;
  const double _t1640 = (0.14e2 / 0.9e1)*_t237;
  const double _t1641 = _t1640*_t31;
  const double _t1659 = _t203*_t31;
  const double _t1677 = (0.14e2 / 0.3e1)*_t33;
  const double _t1681 = _t103*_t1612;
  const double _t1698 = (0.70e2 / 0.9e1)*_t712;
  const double _t1699 = (0.14e2 / 0.3e1)*_t237;
  const double _t1721 = _t206*_t208;
  const double _t1741 = _t1659*_t730;
  const double _t1752 = _t1590*_t94;
  const double _t1754 = _t206*_t207;
  const double _t1758 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1759 = (0.455e3 / 0.81e2)*_t31;
  const double _t1760 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1762 = 0.12e2*_t556;
  const double _t1787 = _t164*_t8;
  const double _t1836 = _t130*_t1441;
  const double _t1837 = my_piecewise3(_t18, 0, _t1436 - 0.160e3 / 0.81e2*_t1836);
  const double _t1838 = my_piecewise3(_t11, 0, -0.16e2 / 0.81e2*_t1439 - 0.20e2 / 0.27e2*_t1440 - 0.160e3 / 0.27e2*_t1442 - _t1443);
  const double _t1839 = (0.3e1 / 0.2e1)*_t1837 + (0.3e1 / 0.2e1)*_t1838;
  const double _t1840 = 0.3e1*_t313;
  const double _t1844 = 0.2e1*_t203;
  const double _t1846 = 0.2e1*_t848;
  const double _t1848 = 0.3e1*_t999;
  const double _t1851 = _t74*_t853;
  const double _t1853 = _t614*_t864;
  const double _t1855 = -0.3e1*_t129 - 0.3e1*_t131;
  const double _t1867 = (0.7e1 / 0.9e1)*_t31;
  const double _t1869 = (0.70e2 / 0.27e2)*_t712;
  const double _t1888 = (0.7e1 / 0.12e2)*_t237;
  const double _t1894 = (0.1e1 / 0.12e2)*_t1149;
  const double _t1948 = (0.1e1 / 0.2e1)*_t1149;
  const double _t1951 = _t31*_t351;
  const double _t1952 = _t31*_t725;
  const double _t1955 = _t141*_t31;
  const double _t1961 = _t27*_t31;
  const double _t1969 = _t208*_t999;
  const double _t1988 = _t255*_t706;
  const double _t1999 = _t351*_t75;
  const double _t2002 = _t74*_t75;
  const double _t2008 = _t611*_t94;
  const double _t2009 = _t206*_t864;
  const double _t2012 = _t207*_t94*_t999;
  const double _t2017 = 0.3e1*_t312;
  const double _t2022 = 0.2e1*_t202;
  const double _t2023 = _t2022*_t93;
  const double _t2036 = 0.3e1*_t73;
  const double _t2049 = _t554*_t8;
  const double _t2050 = 0.6e1*_t312;
  const double _t2056 = 0.4e1*_t312;
  const double _t2077 = 0.4e1*_t313;
  const double _t2078 = _t74*_t856;
  const double _t2111 = my_piecewise3(_t11, 0, -0.20e2 / 0.81e2*_t1440 - 0.320e3 / 0.81e2*_t1442 - _t1443);
  const double _t2112 = _t409*_t594;
  const double _t2113 = -0.880e3 / 0.81e2*_t14*_t19*_t276;
  const double _t2114 = my_piecewise3(_t18, 0, -0.320e3 / 0.81e2*_t1836 - 0.20e2 / 0.81e2*_t2112 - _t2113);
  const double _t2115 = (0.3e1 / 0.2e1)*_t2111 + (0.3e1 / 0.2e1)*_t2114;
  const double _t2119 = 0.2e1*_t74;
  const double _t2121 = -0.5e1 / 0.2e1*_t408 - 0.5e1 / 0.2e1*_t410;
  const double _t2147 = _t1759*_t742;
  const double _t2177 = (0.7e1 / 0.6e1)*_t237;
  const double _t2183 = _t103*_t2147;
  const double _t2186 = (0.35e2 / 0.27e2)*_t712;
  const double _t2191 = _t94*_t954;
  const double _t2200 = _t1021*_t31;
  const double _t2204 = _t28*_t94;
  const double _t2210 = _t208*_t993;
  const double _t2230 = _t1955*_t28;
  const double _t2232 = _t412*_t75;
  const double _t2244 = _t207*_t993;
  const double _t2247 = (0.1e1 / 0.2e1)*_t408 + (0.1e1 / 0.2e1)*_t410;
  const double _t2249 = 0.2e1*_t801;
  const double _t2250 = 0.2e1*_t797;
  const double _t2264 = 0.2e1*_t394;
  const double _t2266 = 0.18e2*_t557;
  const double _t2297 = _t1435*_t307;
  const double _t2298 = my_piecewise3(_t11, 0, -0.160e3 / 0.81e2*_t1442 + _t2297);
  const double _t2299 = _t1098*_t66;
  const double _t2300 = my_piecewise3(_t18, 0, -0.160e3 / 0.27e2*_t1836 - 0.20e2 / 0.27e2*_t2112 - _t2113 - 0.16e2 / 0.81e2*_t2299);
  const double _t2301 = (0.3e1 / 0.2e1)*_t2298 + (0.3e1 / 0.2e1)*_t2300;
  const double _t2303 = -0.2e1*_t1097 - 0.2e1*_t1099;
  const double _t2305 = 0.3e1*_t991;
  const double _t2331 = _t1952*_t351;
  const double _t2340 = _t1590*_t1955;
  const double _t2348 = _t140*_t2247;
  const double _t2349 = _t2250*_t439;
  const double _t2358 = 0.3e1*_t411;
  const double _t2374 = my_piecewise3(_t11, 0, _t2297);
  const double _t2375 = my_piecewise3(_t18, 0, -_t1438/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t1836 - 0.40e2 / 0.27e2*_t2112 - _t2113 - 0.64e2 / 0.81e2*_t2299);
  const double _t2376 = (0.3e1 / 0.2e1)*_t2374 + (0.3e1 / 0.2e1)*_t2375;
  const double _t2377 = 0.3e1*_t412;
  const double _t2378 = _t133*_t991;
  const double _t2397 = (0.1e1 / 0.2e1)*_t440;
  const double _t2408 = (0.2e1 / 0.3e1)*_t1149;
  const double _t2420 = 0.4e1*_t132;
  const double _t2424 = 0.8e1*_t411;
  const double _t2426 = 0.12e2*_t132;
  const double _t2433 = _t1456*_t524;
  const double _t2435 = _t254*_t524;
  const double _t2440 = _t295*_t524;
  const double _t2514 = _t350*_t524;
  const double _t2515 = _t524*_t801;
  const double _t2588 = _t439*_t524;
  const double _t2801 = pow(_t1, -0.7e1);
  const double _t2814 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t2868 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t2870 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  double _hc0[15];
  f_pw(p, _t7, _t8*_t9, _hc0);
  double _hc1[15];
  mbeta(p, _t7, 0, _hc1);
  const double _t29 = xc_expm1(-_hc0[0]*_t28);
  const double _t30 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t34 = (0.1e1 / (_t29));
  const double _t35 = _t33*_t34;
  const double _t42 = _t35*_t41;
  const double _t43 = _t31*_t42;
  const double _t44 = _t30*_t43;
  const double _t45 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t44));
  const double _t46 = _t29*_t45;
  const double _t47 = xc_log1p(-_t46);
  const double _t51 = _hc0[0] + _t47*_t50;
  const double _t55 = -_hc0[5]*_t54;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _t55 + _t60;
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _t55 + _t64;
  const double _t77 = _hc0[0]*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = -_t22*_t23*_t26*_t65 - _t78;
  const double _t80 = _t29 + 0.1e1;
  const double _t81 = _t45*_t80;
  const double _t82 = _t79*_t81;
  const double _t83 = _t44 + 0.1e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t45 + 0.1e1;
  const double _t86 = _t33*_t79;
  const double _t87 = _t30*_t41;
  const double _t88 = (0.1e1 / (_t29 * _t29));
  const double _t89 = _t80*_t88;
  const double _t90 = _t87*_t89;
  const double _t91 = _t86*_t90;
  const double _t92 = _t31*_t91;
  const double _t95 = _t27*_t35;
  const double _t98 = _hc1[5]*_t97;
  const double _t99 = _t96*_t98;
  const double _t100 = (0.1e1 / 0.24e2)*_t99;
  const double _t101 = _t100*_t95;
  const double _t104 = _t103*_t35;
  const double _t105 = _t102*_t104;
  const double _t106 = _hc1[0]*_t105;
  const double _t107 = (0.7e1 / 0.36e2)*_t106;
  const double _t108 = _t101*_t31 + _t107*_t31;
  const double _t109 = -0.1e1 / 0.12e2*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t94 + _t108;
  const double _t110 = _t109 + _t92;
  const double _t111 = -_t110;
  const double _t112 = -0.1e1 / 0.4e1*_t111*_t29*_t84*_t85 + _t82;
  const double _t113 = -_t112;
  const double _t114 = 0.1e1 - _t46;
  const double _t115 = (0.1e1 / (_t114));
  const double _t116 = _t115*_t50;
  const double _t117 = _t113*_t116;
  const double _t120 = _t119*_t47;
  const double _t121 = _t120*_t73;
  const double _t122 = _t117 + _t121;
  const double _t124 = _hc0[1]*_t123;
  const double _t125 = _t124 + _t55;
  const double _t127 = _hc0[1]*_t126;
  const double _t128 = _t127 + _t55;
  const double _t134 = _t133*_t77;
  const double _t135 = -_t128*_t22*_t23*_t26 - _t134;
  const double _t136 = _t135*_t81;
  const double _t137 = _t135*_t33;
  const double _t138 = _t137*_t90;
  const double _t139 = _t138*_t31;
  const double _t142 = -0.1e1 / 0.12e2*_hc1[0]*_t141*_t22*_t26*_t31*_t34*_t36*_t37*_t39 + _t108;
  const double _t143 = _t139 + _t142;
  const double _t144 = -_t143;
  const double _t145 = _t136 - 0.1e1 / 0.4e1*_t144*_t29*_t84*_t85;
  const double _t146 = -_t145;
  const double _t147 = _t116*_t146;
  const double _t148 = _t120*_t132;
  const double _t149 = _t147 + _t148;
  const double _t150 = _hc1[0]*_t85;
  const double _t151 = _t3*_t84;
  const double _t152 = _t150*_t151;
  const double _t153 = _t152*_t20;
  const double _t154 = (0.1e1 / 0.48e2)*_t153;
  const double _t155 = _t115*_t37*_t52;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.1e1 / 0.24e2)*_t153;
  const double _t159 = -_hc0[5]*_t158;
  const double _t162 = _hc0[5]*_t161;
  const double _t168 = _hc0[1]*_t167;
  const double _t169 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t170 = -_t169*_t53;
  const double _t171 = _hc0[2]*_t59 + _t170;
  const double _t172 = _t171*_t59;
  const double _t173 = -_hc0[9]*_t54;
  const double _t174 = _hc0[6]*_t59 + _t173;
  const double _t175 = _t168 + _t172 - _t174*_t54;
  const double _t176 = _t162 + _t175;
  const double _t177 = _t28*_t61;
  const double _t178 = -_t177 - _t78;
  const double _t179 = (_t178 * _t178);
  const double _t180 = _t179*_t81;
  const double _t181 = _hc0[9]*_t53;
  const double _t182 = -0.1e1 / 0.36e2*_t181;
  const double _t183 = _t169*_t63 + _t182;
  const double _t186 = _hc0[1]*_t185;
  const double _t187 = _hc0[2]*_t63;
  const double _t188 = _t170 + _t187;
  const double _t189 = _t188*_t63;
  const double _t190 = _t162 + _t186 + _t189;
  const double _t191 = _t65*_t76;
  const double _t192 = _t191*_t74;
  const double _t204 = _t203*_t77;
  const double _t209 = _hc0[0]*_t208;
  const double _t210 = _t206*_t209;
  const double _t211 = _t204 + _t210;
  const double _t212 = -0.2e1*_t192 - _t211 + _t22*_t23*_t26*(_t183*_t2*_t4*_t52 - _t190);
  const double _t213 = _t212*_t81;
  const double _t214 = (_t110 * _t110);
  const double _t215 = (0.1e1 / (_t83 * _t83));
  const double _t216 = _t29*_t85;
  const double _t217 = (0.1e1 / 0.4e1)*_t216;
  const double _t218 = _t215*_t217;
  const double _t219 = _t215*_t216;
  const double _t220 = _t33*_t90;
  const double _t221 = _t220*_t31;
  const double _t222 = -_t109 - _t178*_t221;
  const double _t223 = (_t222 * _t222);
  const double _t224 = (0.1e1 / 0.16e2)*_t223;
  const double _t225 = _t212*_t220;
  const double _t226 = _t225*_t31;
  const double _t229 = _hc1[0]*_t228;
  const double _t230 = _t229*_t89;
  const double _t231 = _t230*_t79;
  const double _t232 = _t227*_t231;
  const double _t233 = _t232*_t31;
  const double _t234 = _t34*_t94;
  const double _t235 = _t22*_t234;
  const double _t236 = _hc1[0]*_t235;
  const double _t238 = _t236*_t237;
  const double _t239 = (0.7e1 / 0.18e2)*_t238;
  const double _t240 = -_t239*_t31;
  const double _t241 = _t234*_t28;
  const double _t242 = (0.1e1 / 0.12e2)*_t99;
  const double _t243 = _t241*_t242;
  const double _t244 = -_t243*_t31;
  const double _t245 = _t86*_t89;
  const double _t246 = _t245*_t27;
  const double _t247 = _t242*_t246;
  const double _t248 = _t247*_t31;
  const double _t250 = _hc1[0]*_t245;
  const double _t251 = _t249*_t250;
  const double _t252 = _t251*_t31;
  const double _t253 = _t240 + _t244 + _t248 + _t252;
  const double _t256 = _t22*_t34;
  const double _t257 = _t256*_t87;
  const double _t258 = _t255*_t257;
  const double _t259 = _t179*_t220;
  const double _t260 = _t259*_t31;
  const double _t261 = _t179*_t33;
  const double _t262 = (_t80 * _t80);
  const double _t263 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t264 = _t262*_t263;
  const double _t265 = _t229*_t264;
  const double _t266 = _t261*_t265;
  const double _t267 = _t266*_t31;
  const double _t268 = _t234*_t75;
  const double _t269 = _t268*_t74;
  const double _t270 = _t269*_t87;
  const double _t273 = _hc1[9]*_t272;
  const double _t274 = _hc1[5]*_t161 + (0.1e1 / 0.36e2)*_t273;
  const double _t275 = (0.1e1 / 0.12e2)*_t43;
  const double _t277 = _t95*_t98;
  const double _t278 = _t276*_t277;
  const double _t279 = (0.7e1 / 0.36e2)*_t278;
  const double _t281 = _hc1[0]*_t104;
  const double _t282 = _t280*_t281;
  const double _t283 = (0.35e2 / 0.54e2)*_t282;
  const double _t284 = _t274*_t275 + _t279*_t31 + _t283*_t31;
  const double _t285 = _t258*_t31 - _t260 + _t267 + _t270*_t31 + _t284;
  const double _t286 = -_t226 - _t233 + _t253 + _t285;
  const double _t287 = -0.1e1 / 0.2e1*_t111*_t79*_t80*_t84*_t85 + _t180 + _t213 + _t214*_t218 + _t219*_t224 - 0.1e1 / 0.4e1*_t286*_t29*_t84*_t85;
  const double _t288 = -_t287;
  const double _t289 = _t116*_t288;
  const double _t290 = (_t113 * _t113);
  const double _t291 = (0.1e1 / (_t114 * _t114));
  const double _t292 = _t291*_t49;
  const double _t293 = -_t25*_t292;
  const double _t294 = _t120*_t202;
  const double _t296 = _t118*_t47;
  const double _t297 = _t20*_t296;
  const double _t298 = _t295*_t297;
  const double _t299 = _t115*_t119;
  const double _t300 = _t299*_t73;
  const double _t301 = _t113*_t300;
  const double _t302 = _t289 + _t290*_t293 + _t294 + _t298 + 0.2e1*_t301;
  const double _t303 = _hc0[1]*_t166;
  const double _t304 = _hc0[2]*_t123 + _t170;
  const double _t305 = _t304*_t59;
  const double _t306 = _t135*_t82;
  const double _t314 = _t313*_t77;
  const double _t316 = _t315*_t65;
  const double _t317 = _t128*_t76;
  const double _t318 = _t317*_t74;
  const double _t319 = _t126*_t169 + _t182;
  const double _t320 = _t162 - _t2*_t319*_t4*_t52;
  const double _t321 = _hc0[2]*_t126;
  const double _t322 = _t170 + _t321;
  const double _t323 = _t322*_t63;
  const double _t324 = _t303 + _t323;
  const double _t326 = _t209*_t325;
  const double _t327 = _t326*_t74;
  const double _t328 = _t22*_t23*_t26*(-_t320 - _t324) - _t314 - _t316 - _t318 - _t327;
  const double _t329 = _t328*_t81;
  const double _t330 = _t111*_t84;
  const double _t331 = _t80*_t85;
  const double _t332 = _t330*_t331;
  const double _t333 = (0.1e1 / 0.4e1)*_t135;
  const double _t334 = _t332*_t333;
  const double _t335 = _t144*_t84;
  const double _t336 = _t331*_t335;
  const double _t337 = (0.1e1 / 0.4e1)*_t336;
  const double _t338 = (0.1e1 / 0.16e2)*_t219;
  const double _t339 = _t111*_t338;
  const double _t340 = _t111*_t218;
  const double _t341 = _hc1[0]*_t256;
  const double _t342 = _t141*_t341;
  const double _t344 = _t342*_t343;
  const double _t345 = (0.7e1 / 0.36e2)*_t238;
  const double _t346 = _t28*_t34;
  const double _t347 = _t141*_t346;
  const double _t348 = _t100*_t347;
  const double _t349 = _t100*_t241;
  const double _t352 = _t257*_t351;
  const double _t353 = _t220*_t328;
  const double _t354 = _t31*_t353;
  const double _t355 = _t133*_t268;
  const double _t356 = _t355*_t87;
  const double _t357 = _t100*_t246;
  const double _t358 = _t31*_t357;
  const double _t359 = _t137*_t89;
  const double _t360 = _t27*_t359;
  const double _t361 = _t100*_t360;
  const double _t362 = _t250*_t343;
  const double _t363 = _t31*_t362;
  const double _t364 = _hc1[0]*_t359;
  const double _t365 = _t343*_t364;
  const double _t366 = _t79*_t89;
  const double _t367 = _t141*_t87;
  const double _t368 = _t22*_t367;
  const double _t369 = _t366*_t368;
  const double _t370 = _t31*_t369;
  const double _t371 = _t135*_t227;
  const double _t372 = _t371*_t90;
  const double _t373 = _t31*_t372;
  const double _t374 = _t135*_t92;
  const double _t375 = _t135*_t86;
  const double _t376 = _t265*_t375;
  const double _t377 = _t31*_t376;
  const double _t378 = _t284 - _t31*_t344 - _t31*_t345 - _t31*_t348 - _t31*_t349 + _t31*_t352 + _t31*_t356 + _t31*_t361 + _t31*_t365 - _t354 + _t358 + _t363 - _t370 - _t373 - _t374 + _t377;
  const double _t379 = _t217*_t84;
  const double _t380 = _t143*_t340 - _t144*_t339 - _t306 - _t329 + _t334 + _t337*_t79 + _t378*_t379;
  const double _t381 = _t116*_t380;
  const double _t382 = _t120*_t312;
  const double _t383 = _t113*_t132;
  const double _t384 = _t299*_t383;
  const double _t385 = _t146*_t299;
  const double _t386 = _t385*_t73;
  const double _t387 = _t291*_t50;
  const double _t388 = _t113*_t145;
  const double _t389 = _t387*_t388;
  const double _t390 = _t140*_t297;
  const double _t391 = _t390*_t73;
  const double _t392 = _hc0[6]*_t123 + _t173;
  const double _t393 = _t162 - _t392*_t54;
  const double _t395 = _hc0[1]*_t394;
  const double _t396 = _t123*_t304;
  const double _t397 = _t395 + _t396;
  const double _t398 = _t393 + _t397;
  const double _t399 = _t125*_t28;
  const double _t400 = -_t134 - _t399;
  const double _t401 = (_t400 * _t400);
  const double _t402 = _t401*_t81;
  const double _t404 = _hc0[1]*_t403;
  const double _t405 = _t126*_t322;
  const double _t406 = _t404 + _t405;
  const double _t413 = _t412*_t77;
  const double _t414 = _t133*_t326;
  const double _t415 = _t413 + _t414;
  const double _t416 = -_t128*_t407 + _t22*_t23*_t26*(-_t320 - _t406) - _t415;
  const double _t417 = _t416*_t81;
  const double _t418 = (_t143 * _t143);
  const double _t419 = -_t142 - _t221*_t400;
  const double _t420 = (_t419 * _t419);
  const double _t421 = _t220*_t416;
  const double _t422 = _t31*_t421;
  const double _t423 = _t135*_t89;
  const double _t425 = _hc1[0]*_t22;
  const double _t426 = _t424*_t425;
  const double _t427 = _t423*_t426;
  const double _t428 = _t31*_t427;
  const double _t429 = _t237*_t342;
  const double _t430 = (0.7e1 / 0.18e2)*_t429;
  const double _t431 = -_t31*_t430;
  const double _t432 = _t242*_t347;
  const double _t433 = -_t31*_t432;
  const double _t434 = _t242*_t360;
  const double _t435 = _t31*_t434;
  const double _t436 = _t249*_t364;
  const double _t437 = _t31*_t436;
  const double _t438 = _t431 + _t433 + _t435 + _t437;
  const double _t441 = _t257*_t440;
  const double _t442 = _t220*_t401;
  const double _t443 = _t31*_t442;
  const double _t444 = _t33*_t401;
  const double _t445 = _t265*_t444;
  const double _t446 = _t31*_t445;
  const double _t447 = _t34*_t75;
  const double _t448 = _t133*_t447;
  const double _t449 = _t367*_t448;
  const double _t450 = _t284 + _t31*_t441 + _t31*_t449 - _t443 + _t446;
  const double _t451 = -_t422 - _t428 + _t438 + _t450;
  const double _t452 = -0.1e1 / 0.2e1*_t135*_t144*_t80*_t84*_t85 + _t218*_t418 - 0.1e1 / 0.4e1*_t29*_t451*_t84*_t85 + _t338*_t420 + _t402 + _t417;
  const double _t453 = -_t452;
  const double _t454 = _t116*_t453;
  const double _t455 = (_t146 * _t146);
  const double _t456 = _t120*_t411;
  const double _t457 = _t132*_t390;
  const double _t458 = 0.2e1*_t385;
  const double _t459 = _t132*_t458 + _t293*_t455 + _t454 + _t456 + _t457;
  const double _t460 = _t115*_t38;
  const double _t461 = _t154*_t460;
  const double _t462 = _t152*_t460;
  const double _t463 = _t462*_t73;
  const double _t464 = (0.1e1 / 0.48e2)*_t463;
  const double _t465 = _t291*_t38;
  const double _t466 = _t113*_t465;
  const double _t467 = _t331*_t84;
  const double _t468 = _t467*_t79;
  const double _t469 = _hc1[0]*_t42;
  const double _t470 = _t468*_t469;
  const double _t471 = (0.1e1 / 0.48e2)*_t470;
  const double _t472 = _t101 + _t107;
  const double _t473 = -0.1e1 / 0.12e2*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 + _t472 + _t91;
  const double _t474 = -_t473;
  const double _t475 = (0.5e1 / 0.192e3)*_t215;
  const double _t477 = _t150*_t476;
  const double _t478 = _t111*_t477;
  const double _t479 = _t379*_t474 + _t471 - _t475*_t478;
  const double _t480 = _t116*_t479;
  const double _t481 = -_t154*_t466 + _t464 + _t480;
  const double _t482 = _t1*_t481 + _t461;
  const double _t483 = _t157*_t460;
  const double _t484 = _t229*_t245;
  const double _t485 = _t95*_t99;
  const double _t486 = (0.1e1 / 0.12e2)*_t485;
  const double _t487 = (0.7e1 / 0.18e2)*_t106;
  const double _t488 = _t486 + _t487;
  const double _t489 = -0.1e1 / 0.6e1*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 + _t488;
  const double _t490 = _t484 + _t489;
  const double _t491 = -_t490;
  const double _t492 = (0.5e1 / 0.96e2)*_t215;
  const double _t493 = (0.1e1 / 0.24e2)*_t470;
  const double _t494 = -_t478*_t492 + _t493;
  const double _t495 = _t379*_t491 + _t494;
  const double _t496 = _t116*_t495;
  const double _t497 = (0.1e1 / 0.24e2)*_t463;
  const double _t498 = -_t157*_t466 + _t497;
  const double _t499 = _t496 + _t498;
  const double _t500 = _t132*_t462;
  const double _t501 = (0.1e1 / 0.48e2)*_t500;
  const double _t502 = _t146*_t465;
  const double _t503 = _t135*_t467;
  const double _t504 = _t469*_t503;
  const double _t505 = (0.1e1 / 0.48e2)*_t504;
  const double _t506 = -0.1e1 / 0.12e2*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 + _t138 + _t472;
  const double _t507 = -_t506;
  const double _t508 = _t144*_t477;
  const double _t509 = _t379*_t507 - _t475*_t508 + _t505;
  const double _t510 = _t116*_t509;
  const double _t511 = -_t154*_t502 + _t501 + _t510;
  const double _t512 = _t1*_t511 + _t461;
  const double _t513 = _t137*_t230;
  const double _t514 = -0.1e1 / 0.6e1*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 + _t488;
  const double _t515 = _t513 + _t514;
  const double _t516 = -_t515;
  const double _t517 = (0.1e1 / 0.24e2)*_t504;
  const double _t518 = -_t492*_t508 + _t517;
  const double _t519 = _t379*_t516 + _t518;
  const double _t520 = _t116*_t519;
  const double _t521 = (0.1e1 / 0.24e2)*_t500;
  const double _t522 = -_t157*_t502 + _t521;
  const double _t523 = _t520 + _t522;
  const double _t527 = ((_hc1[0]) * (_hc1[0]));
  const double _t528 = _t526*_t527;
  const double _t529 = _t26*_t525*_t528;
  const double _t530 = _t215*_t529;
  const double _t531 = _t524*_t530;
  const double _t532 = _t531*_t96;
  const double _t533 = (_t85 * _t85);
  const double _t534 = _t291*_t533;
  const double _t535 = (0.1e1 / 0.768e3)*_t534;
  const double _t536 = -0.5e1 / 0.768e3*_t45 - 0.5e1 / 0.768e3;
  const double _t537 = _t115*_t34;
  const double _t538 = _t532*_t537;
  const double _t539 = -_t532*_t535 + _t536*_t538;
  const double _t540 = _t532*_t534;
  const double _t541 = -0.5e1 / 0.384e3*_t45 - 0.5e1 / 0.384e3;
  const double _t542 = _t538*_t541 - 0.1e1 / 0.384e3*_t540;
  const double _t543 = -0.5e1 / 0.192e3*_t45 - 0.5e1 / 0.192e3;
  const double _t545 = _hc0[5]*_t544;
  const double _t547 = _t292*(0.3e1*_t24 - 0.3e1);
  const double _t550 = _hc0[5]*_t549;
  const double _t551 = -_t550;
  const double _t553 = _t174*_t552;
  const double _t560 = _hc0[1]*_t559;
  const double _t561 = _hc0[6]*_t161;
  const double _t562 = _hc0[10]*_t54;
  const double _t563 = _hc0[7]*_t59 - _t562;
  const double _t564 = -_hc0[7]*_t54;
  const double _t565 = _hc0[3]*_t59 + _t564;
  const double _t566 = _hc0[2]*_t167 - _t54*_t563 + _t561 + _t565*_t59;
  const double _t567 = _t566*_t59;
  const double _t569 = _hc0[9]*_t161;
  const double _t570 = -_hc0[12]*_t54;
  const double _t571 = _hc0[10]*_t59 + _t570;
  const double _t572 = _hc0[6]*_t167 - _t54*_t571 + _t563*_t59 + _t569;
  const double _t573 = (_t178 * _t178 * _t178);
  const double _t574 = _hc0[5]*_t552;
  const double _t575 = -0.1e1 / 0.18e2*_t181;
  const double _t576 = _hc0[6]*_t63;
  const double _t577 = -0.4e1*_t192 - 0.2e1*_t204 - 0.2e1*_t210 + _t22*_t23*_t26*(-0.2e1*_t186 - 0.2e1*_t189 + _t2*_t4*_t52*(_t575 + (0.1e1 / 0.3e1)*_t576) - _t574);
  const double _t578 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t579 = (_t222 * _t222 * _t222);
  const double _t580 = (0.3e1 / 0.4e1)*_t79;
  const double _t581 = _t215*_t331;
  const double _t582 = _t214*_t581;
  const double _t583 = _t580*_t582;
  const double _t584 = _t581*_t79;
  const double _t585 = (0.3e1 / 0.16e2)*_t223;
  const double _t586 = _t584*_t585;
  const double _t601 = _t600*_t77;
  const double _t602 = _t191*_t203;
  const double _t604 = _t209*_t74;
  const double _t605 = _t603*_t604;
  const double _t606 = _t205*_t209;
  const double _t607 = _t203*_t606;
  const double _t608 = _t208*_t65;
  const double _t609 = _t206*_t608;
  const double _t610 = -_t183*_t53 + _t190;
  const double _t612 = _t610*_t611;
  const double _t615 = _hc0[0]*_t614;
  const double _t618 = _t615*_t617;
  const double _t619 = -0.2e1 / 0.27e2*_hc0[9]*_t2*_t4*_t52;
  const double _t620 = (0.4e1 / 0.9e1)*_t576 + _t619;
  const double _t621 = _t2*_t36*_t4*_t620;
  const double _t622 = -0.1e1 / 0.216e3*_hc0[12]*_t2*_t4*_t52;
  const double _t623 = (0.1e1 / 0.36e2)*_hc0[10];
  const double _t624 = _t622 + _t623*_t63;
  const double _t625 = _hc0[7]*_t63 - _t562;
  const double _t628 = _hc0[9]*_t627;
  const double _t629 = _t169*_t185 + _t625*_t626 + _t628;
  const double _t632 = _hc0[1]*_t631;
  const double _t633 = _t53*_t623;
  const double _t634 = _hc0[3]*_t63 + _t564;
  const double _t635 = _hc0[2]*_t185 + _t53*(-0.1e1 / 0.6e1*_hc0[7]*_t63 + _t633) + _t561 + _t63*_t634;
  const double _t636 = _t63*_t635;
  const double _t638 = _t188*_t637 + _t551 + _t632 + _t636;
  const double _t639 = _t22*_t23*_t26*(_t2*_t4*_t52*(-_t53*_t624 + _t629) - _t621 - _t638) - _t601 - 0.3e1*_t602 - _t605 - 0.2e1*_t607 - 0.3e1*_t609 - 0.3e1*_t612 - _t618;
  const double _t640 = _t217*_t578;
  const double _t641 = _t31*_t484;
  const double _t642 = _t31*_t486 + _t31*_t487;
  const double _t643 = -_t228*_t236*_t31 + _t641 + _t642;
  const double _t644 = _t214*_t643;
  const double _t645 = _t216*_t578;
  const double _t646 = _t224*_t645;
  const double _t647 = (0.7e1 / 0.9e1)*_t238;
  const double _t648 = (0.1e1 / 0.6e1)*_t99;
  const double _t649 = _t241*_t648;
  const double _t650 = _t228*_t341;
  const double _t651 = _t255*_t650;
  const double _t652 = _t230*_t261;
  const double _t653 = _t230*_t33;
  const double _t654 = _t212*_t653;
  const double _t656 = _hc1[0]*_t655;
  const double _t657 = _t261*_t264;
  const double _t658 = _t656*_t657;
  const double _t659 = _t31*_t658;
  const double _t660 = _t229*_t269;
  const double _t661 = _t246*_t648;
  const double _t662 = _t31*_t661;
  const double _t664 = _t250*_t663;
  const double _t665 = _t31*_t664;
  const double _t666 = _t227*_t366;
  const double _t667 = _t656*_t666;
  const double _t668 = _t31*_t667;
  const double _t669 = (0.7e1 / 0.18e2)*_t278;
  const double _t670 = (0.35e2 / 0.27e2)*_t282;
  const double _t671 = (0.1e1 / 0.6e1)*_t274*_t43 + _t31*_t669 + _t31*_t670;
  const double _t672 = -_t31*_t647 - _t31*_t649 + _t31*_t651 - _t31*_t652 - _t31*_t654 + _t31*_t660 + _t659 + _t662 + _t665 - _t668 + _t671;
  const double _t673 = -_t286;
  const double _t676 = _t255*_t346;
  const double _t677 = (0.1e1 / 0.8e1)*_t99;
  const double _t678 = _t676*_t677;
  const double _t680 = _t255*_t341;
  const double _t681 = _t237*_t680;
  const double _t682 = (_t80 * _t80 * _t80);
  const double _t683 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t684 = _t682*_t683;
  const double _t685 = _hc1[0]*_t573;
  const double _t686 = _t476*_t685;
  const double _t687 = _t684*_t686;
  const double _t688 = _t31*_t687;
  const double _t689 = (0.1e1 / 0.2e1)*_t688;
  const double _t690 = (0.1e1 / 0.4e1)*_t179;
  const double _t692 = _t691*_t99;
  const double _t693 = _t31*_t692;
  const double _t694 = _t264*_t690*_t693;
  const double _t695 = _t274*_t31;
  const double _t696 = _t476*_t695;
  const double _t697 = _t366*_t696;
  const double _t698 = _t234*_t611;
  const double _t699 = _t677*_t698;
  const double _t700 = _t31*_t573;
  const double _t701 = _t220*_t639;
  const double _t702 = _hc1[0]*_t657;
  const double _t705 = _t702*_t704;
  const double _t707 = _hc1[0]*_t706;
  const double _t708 = _t276*_t98;
  const double _t709 = _t246*_t708;
  const double _t710 = _t679*_t709;
  const double _t714 = _t250*_t713;
  const double _t715 = 0.2e1*_t78;
  const double _t716 = _t22*_t23*_t26*(-_t159 - 0.2e1*_t64) - _t715;
  const double _t717 = _t41*_t425;
  const double _t718 = _t717*_t94;
  const double _t719 = _t718*_t89;
  const double _t720 = _t690*_t719;
  const double _t721 = (0.1e1 / 0.4e1)*_t212;
  const double _t722 = _t721*_t89;
  const double _t723 = _t718*_t722;
  const double _t726 = _t366*_t425;
  const double _t727 = _t725*_t726;
  const double _t728 = _hc1[0]*_t31;
  const double _t729 = _t725*_t728;
  const double _t731 = _t366*_t730;
  const double _t732 = _t731*_t74;
  const double _t734 = _hc1[9]*_t733;
  const double _t735 = _hc1[12]*_t272;
  const double _t736 = -_hc1[5]*_t549 + _t2*_t4*_t52*(-_hc1[9]*_t627 - 0.1e1 / 0.216e3*_t735) - 0.2e1 / 0.27e2*_t734;
  const double _t737 = _t105*_t31;
  const double _t738 = _t274*_t737;
  const double _t740 = _t277*_t739;
  const double _t741 = (0.35e2 / 0.36e2)*_t740;
  const double _t743 = _t281*_t742;
  const double _t744 = (0.455e3 / 0.162e3)*_t743;
  const double _t745 = -0.1e1 / 0.12e2*_t26*_t31*_t33*_t34*_t36*_t37*_t39*_t736 + _t31*_t741 + _t31*_t744 + (0.7e1 / 0.12e2)*_t738;
  const double _t746 = -0.7e1 / 0.12e2*_hc1[0]*_t102*_t179*_t26*_t31*_t33*_t37*_t39*_t80*_t88 - 0.7e1 / 0.12e2*_hc1[0]*_t102*_t212*_t26*_t31*_t33*_t37*_t39*_t80*_t88 - 0.7e1 / 0.6e1*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88*_t94 - 0.1e1 / 0.2e1*_hc1[0]*_t179*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t94 - 0.1e1 / 0.6e1*_hc1[0]*_t179*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t716 - 0.1e1 / 0.12e2*_hc1[0]*_t203*_t26*_t31*_t34*_t36*_t37*_t39*_t75*_t94 - 0.1e1 / 0.12e2*_hc1[0]*_t205*_t207*_t26*_t31*_t34*_t36*_t37*_t39*_t74*_t94 - 0.1e1 / 0.6e1*_hc1[0]*_t212*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79 - 0.35e2 / 0.18e2*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t37*_t39*_t94 - 0.1e1 / 0.12e2*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t675 - 0.1e1 / 0.6e1*_hc1[0]*_t255*_t26*_t31*_t34*_t36*_t37*_t39*_t74*_t75 - 0.1e1 / 0.6e1*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t573 - 0.1e1 / 0.6e1*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t577*_t79 - 0.1e1 / 0.8e1*_hc1[5]*_t179*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 - 0.1e1 / 0.8e1*_hc1[5]*_t212*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 - 0.7e1 / 0.12e2*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t94*_t97 - 0.1e1 / 0.4e1*_hc1[5]*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t94*_t96*_t97 + _t212*_t92 - 0.1e1 / 0.4e1*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t94 + _t220*_t700 + _t269*_t707 + _t31*_t678 + _t31*_t699 + _t31*_t701 + _t31*_t720 + _t31*_t723 + _t577*_t92 + _t679*_t681 + _t689 + _t694 + (0.1e1 / 0.4e1)*_t697 + _t705 + _t710 + _t714 + _t724*_t727 + _t729*_t732 + _t745;
  const double _t747 = -_t746;
  const double _t748 = -0.1e1 / 0.2e1*_t110*_t215*_t286*_t29*_t85 + _t110*_t646 - 0.3e1 / 0.4e1*_t111*_t179*_t80*_t84*_t85 - 0.3e1 / 0.4e1*_t111*_t212*_t80*_t84*_t85 - 0.1e1 / 0.4e1*_t111*_t215*_t29*_t673*_t85 + _t212*_t82 + _t286*_t339 - 0.3e1 / 0.4e1*_t286*_t79*_t80*_t84*_t85 - 0.1e1 / 0.64e2*_t29*_t578*_t579*_t85 - 0.1e1 / 0.4e1*_t29*_t747*_t84*_t85 + _t339*_t672 + _t573*_t81 + _t577*_t82 + _t583 + _t586 + _t639*_t81 + _t640*_t644 + _t643*_t646;
  const double _t749 = -_t748;
  const double _t750 = _t116*_t749;
  const double _t751 = _t120*_t599;
  const double _t752 = _t113*_t387;
  const double _t753 = _t287*_t752;
  const double _t755 = _t295*_t296;
  const double _t756 = _t754*_t755;
  const double _t757 = _t297*_t73;
  const double _t758 = _t254*_t757;
  const double _t759 = (0.1e1 / (_t114 * _t114 * _t114));
  const double _t760 = _t50*_t759;
  const double _t761 = 0.2e1*_t82;
  const double _t762 = (0.1e1 / 0.2e1)*_t216;
  const double _t763 = -_t330*_t762 + _t761;
  const double _t764 = _t290*_t763;
  const double _t765 = _t760*_t764;
  const double _t766 = _t119*_t291;
  const double _t767 = _t290*_t766;
  const double _t768 = _t73*_t767;
  const double _t769 = _t112*_t387;
  const double _t770 = _t288*_t769;
  const double _t771 = _t297*_t93;
  const double _t772 = _t202*_t771;
  const double _t773 = _t288*_t300;
  const double _t774 = _t202*_t299;
  const double _t775 = _t113*_t774;
  const double _t777 = _t115*_t295;
  const double _t778 = _t776*_t777;
  const double _t779 = _t113*_t778;
  const double _t780 = _t171*_t568 - _t54*_t572 + _t560 + _t567 + _t750 + _t751 + _t753 + _t756 + _t758 - _t765 - 0.3e1*_t768 + 0.2e1*_t770 + 0.2e1*_t772 + 0.3e1*_t773 + 0.3e1*_t775 + 0.3e1*_t779;
  const double _t782 = _hc0[1]*_t781;
  const double _t783 = _t167*_t304;
  const double _t784 = _hc0[7]*_t123 - _t562;
  const double _t785 = _hc0[10]*_t123 + _t570;
  const double _t786 = -_t54*_t785 + _t569;
  const double _t787 = _hc0[6]*_t166 + _t59*_t784 + _t786;
  const double _t788 = _hc0[3]*_t123 + _t564;
  const double _t789 = -_t54*_t784;
  const double _t790 = _hc0[2]*_t166 + _t561;
  const double _t791 = _t59*_t788 + _t789 + _t790;
  const double _t792 = _t59*_t791;
  const double _t796 = _t120*_t795;
  const double _t798 = _t755*_t797;
  const double _t799 = _t202*_t390;
  const double _t800 = _t350*_t757;
  const double _t802 = _t297*_t801;
  const double _t803 = _t132*_t290;
  const double _t804 = _t766*_t803;
  const double _t805 = _t113*_t299;
  const double _t807 = _t202*_t385;
  const double _t808 = _t115*_t776;
  const double _t809 = _t140*_t808;
  const double _t810 = _t113*_t73;
  const double _t811 = _t809*_t810;
  const double _t812 = _t146*_t777;
  const double _t813 = _t776*_t812;
  const double _t814 = 0.2e1*_t136;
  const double _t815 = -_t335*_t762 + _t814;
  const double _t816 = _t760*_t815;
  const double _t817 = _t290*_t816;
  const double _t818 = _t73*_t766;
  const double _t819 = _t388*_t818;
  const double _t820 = _t132*_t299;
  const double _t821 = _t288*_t820;
  const double _t822 = _t145*_t387;
  const double _t823 = _t288*_t822;
  const double _t824 = 0.2e1*_t380;
  const double _t825 = -_t380;
  const double _t826 = _t752*_t825;
  const double _t827 = _t380*_t769;
  const double _t829 = _hc0[1]*_t828;
  const double _t830 = _t8*_t829;
  const double _t831 = _hc0[6]*_t126;
  const double _t832 = -_t2*_t4*_t52*(_t575 + (0.1e1 / 0.3e1)*_t831) + _t574;
  const double _t833 = _t22*_t23*_t26*(-0.2e1*_t323 - _t830 - _t832) - 0.2e1*_t314 - 0.2e1*_t316 - 0.2e1*_t318 - 0.2e1*_t327;
  const double _t834 = _t135*_t581;
  const double _t835 = _t332*_t79;
  const double _t836 = (0.1e1 / 0.2e1)*_t835;
  const double _t837 = (0.1e1 / 0.2e1)*_t328;
  const double _t838 = (0.1e1 / 0.16e2)*_t645;
  const double _t839 = _t144*_t214;
  const double _t840 = _t31*_t513;
  const double _t841 = -_t31*_t341*_t424 + _t642 + _t840;
  const double _t842 = _t640*_t841;
  const double _t843 = (0.1e1 / 0.64e2)*_t645;
  const double _t844 = _t223*_t843;
  const double _t845 = _t111*_t584;
  const double _t846 = (0.1e1 / 0.8e1)*_t845;
  const double _t847 = (0.1e1 / 0.2e1)*_t845;
  const double _t849 = _t77*_t848;
  const double _t850 = _t203*_t317;
  const double _t852 = _t203*_t326;
  const double _t854 = _t604*_t853;
  const double _t855 = _t209*_t313;
  const double _t857 = _t608*_t74;
  const double _t858 = _t128*_t208;
  const double _t859 = _t206*_t858;
  const double _t860 = _t162 - _t319*_t53;
  const double _t861 = _t324 + _t860;
  const double _t863 = _t315*_t610;
  const double _t865 = _t615*_t864;
  const double _t866 = _t206*_t865;
  const double _t867 = -0.1e1 / 0.27e2*_hc0[9]*_t2*_t4*_t52;
  const double _t868 = (0.2e1 / 0.9e1)*_t576 + _t867;
  const double _t869 = (0.2e1 / 0.9e1)*_t831 + _t867;
  const double _t870 = _t126*_t623 + _t622;
  const double _t871 = -_t53*_t870 + _t628;
  const double _t872 = _hc0[7]*_t126 - _t562;
  const double _t874 = _hc0[6]*_t873;
  const double _t875 = _t626*_t872 + _t8*_t874;
  const double _t877 = _hc0[1]*_t876;
  const double _t878 = _hc0[3]*_t126 + _t564;
  const double _t879 = _t53*(-0.1e1 / 0.6e1*_hc0[7]*_t126 + _t633);
  const double _t880 = _t63*_t878 + _t790 + _t879;
  const double _t881 = _t63*_t880;
  const double _t882 = _t185*_t322;
  const double _t883 = _t166*_t188 + _t551 + _t877 + _t881 + _t882;
  const double _t884 = -_t191*_t851 - _t205*_t855 + _t22*_t23*_t26*(-_t2*_t36*_t4*_t868 - _t2*_t36*_t4*_t869 + _t2*_t4*_t52*(_t871 + _t875) - _t883) - _t849 - _t850 - _t852 - _t854 - _t856*_t857 - _t859 - _t861*_t862 - _t863 - _t866;
  const double _t885 = (0.1e1 / 0.4e1)*_t503;
  const double _t886 = _t144*_t338;
  const double _t887 = _t143*_t218;
  const double _t888 = (0.1e1 / 0.2e1)*_t468;
  const double _t889 = -_t378;
  const double _t890 = _t351*_t650;
  const double _t891 = _t328*_t653;
  const double _t892 = _t229*_t355;
  const double _t893 = _t366*_t426;
  const double _t894 = _t31*_t893;
  const double _t895 = _t230*_t371;
  const double _t896 = _t135*_t641;
  const double _t897 = _t264*_t656;
  const double _t898 = _t375*_t897;
  const double _t899 = _t31*_t898;
  const double _t900 = _t253 + _t31*_t890 - _t31*_t891 + _t31*_t892 - _t31*_t895 + _t438 + _t671 - _t894 - _t896 + _t899;
  const double _t901 = _t110*_t218;
  const double _t904 = _t100*_t676;
  const double _t905 = _t343*_t680;
  const double _t906 = _t220*_t884;
  const double _t907 = _t27*_t657;
  const double _t908 = _t242*_t907;
  const double _t909 = _t31*_t908;
  const double _t910 = (0.1e1 / 0.12e2)*_t423;
  const double _t911 = _t100*_t698;
  const double _t913 = _t702*_t912;
  const double _t915 = _hc1[0]*_t914;
  const double _t917 = _t360*_t708;
  const double _t919 = _t364*_t918;
  const double _t920 = (0.1e1 / 0.2e1)*_t135;
  const double _t921 = _hc1[0]*_t476;
  const double _t922 = _t684*_t921;
  const double _t923 = _t179*_t922;
  const double _t924 = _t920*_t923;
  const double _t925 = _t31*_t924;
  const double _t926 = 0.2e1*_t134;
  const double _t927 = _t22*_t23*_t26*(-0.2e1*_t127 - _t159) - _t926;
  const double _t929 = _t231*_t928;
  const double _t930 = _t227*_t328;
  const double _t931 = _t230*_t930;
  const double _t932 = _t368*_t89;
  const double _t933 = _t179*_t932;
  const double _t934 = _t212*_t932;
  const double _t935 = _t22*_t90;
  const double _t936 = _t135*_t935;
  const double _t940 = _t135*_t31;
  const double _t942 = _t940*_t941;
  const double _t943 = _t346*_t351;
  const double _t944 = _t242*_t943;
  const double _t945 = _t341*_t351;
  const double _t946 = _t249*_t945;
  const double _t947 = _t234*_t315;
  const double _t948 = _t242*_t947;
  const double _t949 = _hc1[0]*_t912;
  const double _t950 = _t264*_t375;
  const double _t951 = _t27*_t950;
  const double _t952 = _t648*_t951;
  const double _t953 = _t31*_t952;
  const double _t955 = _hc1[0]*_t954;
  const double _t956 = _t950*_t955;
  const double _t957 = -0.7e1 / 0.18e2*_hc1[0]*_t102*_t135*_t22*_t26*_t31*_t37*_t39*_t80*_t88*_t94 - 0.7e1 / 0.18e2*_hc1[0]*_t102*_t135*_t26*_t31*_t33*_t37*_t39*_t79*_t80*_t88 - 0.7e1 / 0.18e2*_hc1[0]*_t102*_t141*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88 - 0.7e1 / 0.18e2*_hc1[0]*_t102*_t26*_t31*_t328*_t33*_t37*_t39*_t80*_t88 - 0.1e1 / 0.12e2*_hc1[5]*_t135*_t22*_t23*_t26*_t31*_t80*_t88*_t94*_t96*_t97 - 0.1e1 / 0.12e2*_hc1[5]*_t135*_t23*_t26*_t31*_t33*_t79*_t80*_t88*_t96*_t97 - 0.1e1 / 0.12e2*_hc1[5]*_t141*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t96*_t97 - 0.1e1 / 0.12e2*_hc1[5]*_t23*_t26*_t31*_t328*_t33*_t80*_t88*_t96*_t97 + _t31*_t944 + _t31*_t946 + _t31*_t948 + _t355*_t949 + _t745 + _t953 + _t956;
  const double _t958 = _t228*_t695;
  const double _t959 = (0.7e1 / 0.18e2)*_t709;
  const double _t960 = _t250*_t712;
  const double _t961 = (0.35e2 / 0.27e2)*_t960;
  const double _t962 = -0.35e2 / 0.27e2*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t37*_t39*_t94 - 0.7e1 / 0.18e2*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t94*_t97 - 0.1e1 / 0.6e1*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t94 + _t245*_t958 + _t31*_t959 + _t31*_t961;
  const double _t963 = -0.7e1 / 0.36e2*_hc1[0]*_t102*_t179*_t26*_t31*_t33*_t37*_t39*_t80*_t88 - 0.7e1 / 0.36e2*_hc1[0]*_t102*_t212*_t26*_t31*_t33*_t37*_t39*_t80*_t88 - 0.7e1 / 0.18e2*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88*_t94 - 0.1e1 / 0.12e2*_hc1[0]*_t133*_t255*_t26*_t31*_t34*_t36*_t37*_t39*_t75 - 0.1e1 / 0.6e1*_hc1[0]*_t135*_t179*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 - 0.1e1 / 0.6e1*_hc1[0]*_t135*_t212*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 - 0.1e1 / 0.3e1*_hc1[0]*_t135*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t79*_t94 - 0.1e1 / 0.6e1*_hc1[0]*_t141*_t179*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39 - 0.35e2 / 0.54e2*_hc1[0]*_t141*_t22*_t26*_t280*_t31*_t34*_t37*_t39 - 0.1e1 / 0.6e1*_hc1[0]*_t179*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t927 - 0.1e1 / 0.12e2*_hc1[0]*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39*_t74*_t94 - 0.1e1 / 0.12e2*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t903 - 0.1e1 / 0.6e1*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79*_t833 - 0.1e1 / 0.12e2*_hc1[0]*_t26*_t31*_t313*_t34*_t36*_t37*_t39*_t75*_t94 - 0.1e1 / 0.12e2*_hc1[0]*_t26*_t31*_t34*_t351*_t36*_t37*_t39*_t74*_t75 - 0.7e1 / 0.36e2*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t31*_t34*_t97 - 0.1e1 / 0.24e2*_hc1[5]*_t179*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 - 0.1e1 / 0.24e2*_hc1[5]*_t212*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 - 0.1e1 / 0.12e2*_hc1[5]*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t94*_t96*_t97 + _t135*_t233 + _t139*_t179 + _t139*_t212 - 0.1e1 / 0.12e2*_t141*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39 + _t231*_t939 + _t269*_t915 + _t31*_t904 + _t31*_t905 + _t31*_t906 + _t31*_t911 + _t31*_t919 + _t31*_t929 + _t31*_t931 + _t31*_t933 + _t31*_t934 + _t696*_t910 + _t724*_t936 + _t833*_t92 + _t90*_t942 + _t909 + _t913 + _t916*_t917 + _t925 + _t957 + _t962;
  const double _t964 = -_t963;
  const double _t965 = _t135*_t836 - _t136*_t179 - _t136*_t212 + _t143*_t847 + _t144*_t844 - _t144*_t846 + _t179*_t337 + _t212*_t337 - _t214*_t842 - _t224*_t834 + _t286*_t885 - _t286*_t886 + _t286*_t887 + _t332*_t837 - _t333*_t582 - _t339*_t900 + _t340*_t889 + _t378*_t888 + _t378*_t901 + _t379*_t964 - _t646*_t841 - _t81*_t884 - _t82*_t833 + _t838*_t839;
  const double _t966 = _t116*_t965;
  const double _t967 = 0.2e1*_t305 + 0.2e1*_t381 + 0.2e1*_t382 + 0.2e1*_t384 + 0.2e1*_t386 + 0.2e1*_t389 + 0.2e1*_t391 + _t830;
  const double _t968 = _hc0[2]*_t394 + _t123*_t788 + _t561 + _t789;
  const double _t969 = _t59*_t968;
  const double _t971 = (0.1e1 / 0.4e1)*_t418;
  const double _t972 = (0.1e1 / 0.4e1)*_t332;
  const double _t973 = (0.1e1 / 0.16e2)*_t420;
  const double _t974 = _t135*_t336;
  const double _t975 = (0.1e1 / 0.2e1)*_t974;
  const double _t976 = _t418*_t838;
  const double _t977 = _t420*_t843;
  const double _t978 = _t144*_t834;
  const double _t979 = (0.1e1 / 0.8e1)*_t978;
  const double _t980 = _t111*_t143;
  const double _t981 = (0.1e1 / 0.2e1)*_t834;
  const double _t988 = _t77*_t987;
  const double _t990 = _t65*_t989;
  const double _t992 = _t604*_t991;
  const double _t994 = _t608*_t993;
  const double _t995 = _t74*_t858;
  const double _t996 = _t406 + _t860;
  const double _t997 = _t76*_t996;
  const double _t998 = _t74*_t997;
  const double _t1000 = _hc0[1]*_t165;
  const double _t1001 = _hc0[1]*_t558;
  const double _t1002 = _t322*_t970;
  const double _t1003 = _t619 + (0.4e1 / 0.9e1)*_t831;
  const double _t1004 = -_t1003;
  const double _t1005 = (0.1e1 / 0.6e1)*_t872;
  const double _t1006 = _t1005*_t126 + _t169*_t403;
  const double _t1007 = _t1006 + _t871;
  const double _t1008 = _hc0[2]*_t403 + _t126*_t878 + _t561 + _t879;
  const double _t1009 = _t1008*_t63;
  const double _t1010 = _t22*_t23*_t26*(_t1000 + _t1001 - _t1002 + _t1004*_t160 + _t1007*_t53 - _t1009 + _t550) - _t317*_t851 - _t326*_t851 - _t407*_t861 - _t856*_t995 - _t865*_t999 - _t988 - _t990 - _t992 - _t994 - _t998;
  const double _t1011 = _t111*_t144;
  const double _t1012 = _t1011*_t838;
  const double _t1013 = (0.1e1 / 0.4e1)*_t468;
  const double _t1014 = -_t451;
  const double _t1015 = _t378*_t467;
  const double _t1016 = (0.1e1 / 0.8e1)*_t219;
  const double _t1017 = _t1016*_t144;
  const double _t1018 = (0.1e1 / 0.2e1)*_t219;
  const double _t1019 = _t1018*_t143;
  const double _t1022 = _t346*_t440;
  const double _t1023 = _t100*_t1022;
  const double _t1024 = _t341*_t440;
  const double _t1025 = _t1024*_t343;
  const double _t1026 = _t1010*_t220;
  const double _t1027 = _t264*_t444;
  const double _t1028 = _t1027*_t27;
  const double _t1029 = _t1028*_t242;
  const double _t1030 = _t1029*_t31;
  const double _t1031 = _t315*_t34;
  const double _t1032 = _t1031*_t141;
  const double _t1033 = _t100*_t1032;
  const double _t1034 = _hc1[0]*_t1027;
  const double _t1035 = _t1034*_t912;
  const double _t1036 = _hc1[0]*_t448;
  const double _t1037 = _t1036*_t141;
  const double _t1038 = _t250*_t918;
  const double _t1039 = _t401*_t922;
  const double _t1040 = _t1039*_t79;
  const double _t1041 = _t1040*_t31;
  const double _t1042 = (0.1e1 / 0.2e1)*_t1041;
  const double _t1043 = _t426*_t89;
  const double _t1044 = _t1043*_t328;
  const double _t1045 = _t135*_t928;
  const double _t1046 = _t1045*_t230;
  const double _t1047 = _t227*_t90;
  const double _t1048 = _t1047*_t401;
  const double _t1049 = _t440*_t935;
  const double _t1050 = _t1049*_t79;
  const double _t1051 = _t1047*_t416;
  const double _t1053 = _t230*_t940;
  const double _t1054 = _t31*_t367;
  const double _t1055 = _t366*_t938;
  const double _t1056 = (0.7e1 / 0.18e2)*_t917;
  const double _t1057 = _t364*_t712;
  const double _t1058 = (0.35e2 / 0.27e2)*_t1057;
  const double _t1059 = -0.35e2 / 0.27e2*_hc1[0]*_t141*_t22*_t26*_t280*_t31*_t34*_t37*_t39 - 0.7e1 / 0.18e2*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t31*_t34*_t97 + _t1056*_t31 + _t1058*_t31 - 0.1e1 / 0.6e1*_t141*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39 + _t359*_t958;
  const double _t1060 = -0.7e1 / 0.18e2*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t80*_t88 - 0.7e1 / 0.36e2*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t401*_t80*_t88 - 0.7e1 / 0.36e2*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t416*_t80*_t88 - 0.1e1 / 0.12e2*_hc1[0]*_t1021*_t22*_t26*_t31*_t34*_t36*_t37*_t39 - 0.1e1 / 0.12e2*_hc1[0]*_t133*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39*_t94 - 0.1e1 / 0.6e1*_hc1[0]*_t133*_t26*_t31*_t34*_t351*_t36*_t37*_t39*_t75 - 0.1e1 / 0.3e1*_hc1[0]*_t135*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t79 - 0.1e1 / 0.3e1*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t328*_t33*_t36*_t37*_t39 - 0.1e1 / 0.6e1*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79*_t927 - 0.1e1 / 0.6e1*_hc1[0]*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401*_t94 - 0.35e2 / 0.54e2*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t37*_t39*_t94 - 0.1e1 / 0.6e1*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t401*_t79 - 0.1e1 / 0.6e1*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t416*_t79 - 0.1e1 / 0.12e2*_hc1[0]*_t26*_t31*_t34*_t36*_t37*_t39*_t412*_t75*_t94 - 0.1e1 / 0.12e2*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t80*_t88*_t96*_t97 - 0.7e1 / 0.36e2*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t94*_t97 - 0.1e1 / 0.24e2*_hc1[5]*_t23*_t26*_t31*_t33*_t401*_t80*_t88*_t96*_t97 - 0.1e1 / 0.24e2*_hc1[5]*_t23*_t26*_t31*_t33*_t416*_t80*_t88*_t96*_t97 + _t1023*_t31 + _t1025*_t31 + _t1026*_t31 + _t1030 + _t1033*_t31 + _t1035 + _t1037*_t914 + _t1038*_t31 + _t1042 + _t1044*_t31 + _t1046*_t31 + _t1048*_t31 + _t1050*_t31 + _t1051*_t31 + _t1052*_t1053 + _t1054*_t1055 + _t1059 + _t135*_t894 - 0.1e1 / 0.12e2*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t94 + _t328*_t840 + _t401*_t92 + _t416*_t92 + (0.1e1 / 0.12e2)*_t697 + _t709*_t916 + _t957;
  const double _t1061 = -_t1060;
  const double _t1062 = -_t1010*_t81 - _t1012*_t841 + _t1013*_t451 + _t1014*_t340 + _t1015*_t920 - _t1017*_t378 + _t1019*_t378 + _t1061*_t379 + _t111*_t976 + _t111*_t977 - _t111*_t979 - _t328*_t814 + _t336*_t837 - _t339*_t451 - _t401*_t82 + _t401*_t972 - _t416*_t82 + _t416*_t972 - _t584*_t971 - _t584*_t973 + _t79*_t975 + _t842*_t980 + _t980*_t981;
  const double _t1063 = _t1062*_t116;
  const double _t1064 = _t120*_t986;
  const double _t1065 = _t299*_t411;
  const double _t1066 = _t1065*_t113;
  const double _t1067 = _t300*_t453;
  const double _t1068 = _t452*_t752;
  const double _t1069 = _t296*_t73;
  const double _t1071 = _t1069*_t1070;
  const double _t1072 = _t439*_t757;
  const double _t1073 = _t455*_t766;
  const double _t1074 = _t1073*_t73;
  const double _t1075 = _t140*_t383;
  const double _t1076 = _t1075*_t808;
  const double _t1077 = _t388*_t816;
  const double _t1078 = _t146*_t73;
  const double _t1079 = _t1078*_t808;
  const double _t1080 = 0.2e1*_t1079;
  const double _t1081 = _t383*_t766;
  const double _t1082 = 0.2e1*_t145;
  const double _t1083 = -_t1000 - _t1001 + _t551;
  const double _t1084 = _hc0[6]*_t394 + _t123*_t784 + _t786;
  const double _t1085 = -_t1084*_t54 + _t392*_t552;
  const double _t1086 = -_t392*_t546 + _t545;
  const double _t1088 = _hc0[1]*_t1087;
  const double _t1089 = _t123*_t968;
  const double _t1090 = 0.2e1*_t304;
  const double _t1091 = (_t400 * _t400 * _t400);
  const double _t1093 = -_t1092*_t128 + _t22*_t23*_t26*(-0.2e1*_t404 - 0.2e1*_t405 - _t832) - 0.2e1*_t413 - 0.2e1*_t414;
  const double _t1094 = (_t419 * _t419 * _t419);
  const double _t1095 = (0.3e1 / 0.4e1)*_t418;
  const double _t1096 = (0.3e1 / 0.16e2)*_t420;
  const double _t1102 = _t1101*_t77;
  const double _t1103 = 0.3e1*_t317;
  const double _t1104 = _t209*_t991;
  const double _t1105 = _t1104*_t133;
  const double _t1106 = _t326*_t412;
  const double _t1107 = _t858*_t993;
  const double _t1109 = _t865*_t993;
  const double _t1110 = -_t1004*_t2*_t36*_t4;
  const double _t1112 = _hc0[1]*_t1111;
  const double _t1113 = _t1008*_t126;
  const double _t1114 = 0.2e1*_t322;
  const double _t1115 = _t1112 + _t1113 + _t1114*_t403 + _t551;
  const double _t1116 = -_t1102 - _t1103*_t412 - _t1105 - 0.2e1*_t1106 - 0.3e1*_t1107 - _t1108*_t996 - _t1109 + _t22*_t23*_t26*(_t1007*_t2*_t4*_t52 - _t1110 - _t1115);
  const double _t1117 = _t420*_t838;
  const double _t1118 = (0.7e1 / 0.9e1)*_t429;
  const double _t1119 = _t347*_t648;
  const double _t1120 = _t440*_t650;
  const double _t1121 = _t401*_t653;
  const double _t1122 = _t416*_t653;
  const double _t1123 = _t1027*_t656;
  const double _t1124 = _t1123*_t31;
  const double _t1125 = _t1036*_t424;
  const double _t1126 = _t360*_t648;
  const double _t1127 = _t1126*_t31;
  const double _t1128 = _t364*_t663;
  const double _t1129 = _t1128*_t31;
  const double _t1131 = _t423*_t425;
  const double _t1132 = _t1130*_t1131;
  const double _t1133 = _t1132*_t31;
  const double _t1134 = -_t1118*_t31 - _t1119*_t31 + _t1120*_t31 - _t1121*_t31 - _t1122*_t31 + _t1124 + _t1125*_t31 + _t1127 + _t1129 - _t1133 + _t671;
  const double _t1137 = _t1022*_t677;
  const double _t1138 = _t1024*_t237;
  const double _t1139 = _t1091*_t684;
  const double _t1140 = _t1139*_t921;
  const double _t1141 = _t1140*_t31;
  const double _t1142 = (0.1e1 / 0.2e1)*_t1141;
  const double _t1143 = (0.1e1 / 0.4e1)*_t99;
  const double _t1144 = _t1028*_t1143;
  const double _t1145 = _t333*_t89;
  const double _t1146 = _t1032*_t677;
  const double _t1147 = _t1091*_t220;
  const double _t1148 = _t1116*_t220;
  const double _t1152 = _t425*_t89;
  const double _t1153 = _t1151*_t1152;
  const double _t1154 = _t440*_t717;
  const double _t1155 = _t1145*_t1154;
  const double _t1156 = _t728*_t75;
  const double _t1158 = _t1156*_t1157;
  const double _t1159 = -0.7e1 / 0.6e1*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t80*_t88 - 0.7e1 / 0.12e2*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t401*_t80*_t88 - 0.7e1 / 0.12e2*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t416*_t80*_t88 - 0.1e1 / 0.6e1*_hc1[0]*_t1091*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 - 0.1e1 / 0.6e1*_hc1[0]*_t1093*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 - 0.1e1 / 0.12e2*_hc1[0]*_t1136*_t22*_t26*_t31*_t34*_t36*_t37*_t39 - 0.1e1 / 0.12e2*_hc1[0]*_t133*_t141*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39 - 0.1e1 / 0.6e1*_hc1[0]*_t133*_t26*_t31*_t34*_t36*_t37*_t39*_t440*_t75 - 0.1e1 / 0.6e1*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t416 - 0.1e1 / 0.2e1*_hc1[0]*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401 - 0.35e2 / 0.18e2*_hc1[0]*_t141*_t22*_t26*_t280*_t31*_t34*_t37*_t39 - 0.1e1 / 0.12e2*_hc1[0]*_t141*_t26*_t31*_t34*_t36*_t37*_t39*_t412*_t75 - 0.1e1 / 0.6e1*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t401*_t927 - 0.1e1 / 0.4e1*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t80*_t88*_t96*_t97 - 0.7e1 / 0.12e2*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t31*_t34*_t97 - 0.1e1 / 0.8e1*_hc1[5]*_t23*_t26*_t31*_t33*_t401*_t80*_t88*_t96*_t97 - 0.1e1 / 0.8e1*_hc1[5]*_t23*_t26*_t31*_t33*_t416*_t80*_t88*_t96*_t97 + _t1034*_t704 + _t1037*_t706 + _t1093*_t139 + _t1137*_t31 + _t1138*_t679 + _t1142 + _t1144*_t31 + _t1145*_t1158 + _t1145*_t696 + _t1146*_t31 + _t1147*_t31 + _t1148*_t31 + _t1153*_t401 + _t1153*_t416 + _t1155*_t31 + _t139*_t416 - 0.1e1 / 0.4e1*_t141*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39 + _t364*_t713 + _t679*_t917 + _t745;
  const double _t1160 = -_t1159;
  const double _t1161 = -0.1e1 / 0.4e1*_t1014*_t144*_t215*_t29*_t85 + _t1091*_t81 + _t1093*_t136 - 0.1e1 / 0.64e2*_t1094*_t29*_t578*_t85 + _t1095*_t834 + _t1096*_t834 + _t1116*_t81 + _t1117*_t143 + _t1117*_t841 + _t1134*_t886 - 0.1e1 / 0.4e1*_t1160*_t29*_t84*_t85 - 0.3e1 / 0.4e1*_t135*_t451*_t80*_t84*_t85 + _t136*_t416 - 0.1e1 / 0.2e1*_t143*_t215*_t29*_t451*_t85 - 0.3e1 / 0.4e1*_t144*_t401*_t80*_t84*_t85 - 0.3e1 / 0.4e1*_t144*_t416*_t80*_t84*_t85 + _t418*_t842 + _t451*_t886;
  const double _t1162 = -_t1161;
  const double _t1163 = _t116*_t1162;
  const double _t1164 = _t1100*_t120;
  const double _t1165 = _t146*_t387;
  const double _t1166 = _t1165*_t452;
  const double _t1167 = _t1070*_t296;
  const double _t1168 = _t1167*_t132;
  const double _t1169 = _t297*_t439;
  const double _t1170 = _t1169*_t132;
  const double _t1171 = _t455*_t816;
  const double _t1172 = 0.3e1*_t1073;
  const double _t1173 = 0.2e1*_t822;
  const double _t1174 = 0.2e1*_t390;
  const double _t1175 = 0.3e1*_t820;
  const double _t1176 = 0.3e1*_t385;
  const double _t1177 = _t132*_t809;
  const double _t1178 = 0.3e1*_t1177;
  const double _t1179 = _t1088 + _t1089 + _t1090*_t394 + _t1163 + _t1164 + _t1166 + _t1168 + _t1170 - _t1171 - _t1172*_t132 + _t1173*_t453 + _t1174*_t411 + _t1175*_t453 + _t1176*_t411 + _t1178*_t146;
  const double _t1180 = 0.6e1*_t385;
  const double _t1181 = _t202*_t462;
  const double _t1182 = (0.1e1 / 0.48e2)*_t1181;
  const double _t1183 = _t38*_t777;
  const double _t1184 = (0.1e1 / 0.48e2)*_t152;
  const double _t1185 = _t1184*_t524;
  const double _t1186 = _t38*_t759;
  const double _t1187 = _t1186*_t290;
  const double _t1188 = _t465*_t810;
  const double _t1189 = (0.1e1 / 0.24e2)*_t152;
  const double _t1190 = _t1188*_t1189;
  const double _t1191 = 0.2e1*_t300;
  const double _t1192 = _t479*_t769;
  const double _t1193 = -_t479;
  const double _t1194 = _t1193*_t752;
  const double _t1195 = _t288*_t465;
  const double _t1196 = _t467*_t469;
  const double _t1197 = (0.1e1 / 0.48e2)*_t1196;
  const double _t1198 = _t477*_t578;
  const double _t1199 = (0.3e1 / 0.64e2)*_t214;
  const double _t1200 = _t1198*_t223;
  const double _t1201 = _t474*_t888;
  const double _t1202 = _t469*_t845;
  const double _t1203 = _hc1[5]*_t160;
  const double _t1204 = (0.1e1 / 0.54e2)*_t1203 + (0.1e1 / 0.432e3)*_t273;
  const double _t1205 = _t279 + _t283;
  const double _t1206 = _t1204*_t42 + _t1205;
  const double _t1207 = -_t239 - _t243 + _t247 + _t251;
  const double _t1208 = _t1207 - _t225 - _t232 + _t258 - _t259 + _t266 + _t270;
  const double _t1209 = _t1206 + _t1208;
  const double _t1210 = _t286*_t477;
  const double _t1211 = _t1197*_t179 + _t1197*_t212 + _t1198*_t1199 + (0.3e1 / 0.256e3)*_t1200 + _t1201 - 0.5e1 / 0.96e2*_t1202 + _t1209*_t379 - _t1210*_t475 - _t339*_t491 + _t340*_t473 + _t474*_t901;
  const double _t1212 = _t116*_t1211;
  const double _t1213 = _t1182 + _t1183*_t1185 + _t1187*_t157 - _t1190 + _t1191*_t479 + _t1192 + _t1194 - _t1195*_t154 + _t1212;
  const double _t1214 = _t1*_t1213 + 0.2e1*_t480 + _t498;
  const double _t1215 = _t73*_t85;
  const double _t1216 = _t151*_t30;
  const double _t1217 = _t1216*_t460;
  const double _t1218 = _t1215*_t1217;
  const double _t1219 = _t1216*_t85;
  const double _t1220 = _t1219*_t20;
  const double _t1221 = (0.1e1 / 0.24e2)*_t1181;
  const double _t1222 = _t1183*_t524;
  const double _t1223 = _t1188*_t1219;
  const double _t1224 = _t495*_t769;
  const double _t1225 = -_t495;
  const double _t1226 = _t1225*_t752;
  const double _t1227 = (0.1e1 / 0.24e2)*_t1196;
  const double _t1228 = (0.3e1 / 0.32e2)*_t1198;
  const double _t1229 = _t491*_t888;
  const double _t1230 = _t250*_t655;
  const double _t1231 = (0.7e1 / 0.9e1)*_t106 + (0.1e1 / 0.6e1)*_t485;
  const double _t1232 = -0.1e1 / 0.3e1*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 + _t1230 + _t1231;
  const double _t1233 = -_t1232;
  const double _t1234 = _hc1[5]*_t627 + (0.1e1 / 0.216e3)*_t273;
  const double _t1235 = _t669 + _t670;
  const double _t1236 = _t1234*_t42 + _t1235;
  const double _t1237 = -_t647 - _t649 + _t661 + _t664;
  const double _t1238 = _t1237 + _t651 - _t652 - _t654 + _t658 + _t660 - _t667;
  const double _t1239 = _t1236 + _t1238;
  const double _t1240 = (0.3e1 / 0.128e3)*_t1200 - 0.5e1 / 0.48e2*_t1202 - _t1210*_t492 + _t1227*_t179 + _t1227*_t212 + _t1228*_t214 + _t1229 - _t1233*_t339 + _t1239*_t379 + _t340*_t490 + _t491*_t901;
  const double _t1241 = _t116*_t1240;
  const double _t1242 = _t1187*_t1220 + _t1189*_t1222 + _t1191*_t495 - _t1195*_t157 + _t1221 - _t1223 + _t1224 + _t1226 + _t1241;
  const double _t1243 = _t312*_t462;
  const double _t1245 = _t383*_t465;
  const double _t1246 = _t1078*_t465;
  const double _t1247 = _t479*_t820;
  const double _t1248 = _t300*_t509;
  const double _t1249 = _t1186*_t388;
  const double _t1250 = _t479*_t822;
  const double _t1251 = -_t509;
  const double _t1252 = _t1251*_t752;
  const double _t1253 = _t380*_t465;
  const double _t1254 = _t135*_t468;
  const double _t1255 = _t1254*_t469;
  const double _t1256 = _t111*_t834;
  const double _t1257 = (0.5e1 / 0.192e3)*_t469;
  const double _t1258 = _t144*_t584;
  const double _t1259 = _t1011*_t1198;
  const double _t1260 = (0.3e1 / 0.64e2)*_t1198;
  const double _t1261 = -_t135*_t91 - _t344 - _t345 - _t348 - _t349 + _t352 - _t353 + _t356 + _t357 + _t361 + _t362 + _t365 - _t369 - _t372 + _t376;
  const double _t1262 = _t1206 + _t1261;
  const double _t1263 = _t378*_t477;
  const double _t1264 = _t1013*_t507 + _t1197*_t328 + (0.1e1 / 0.48e2)*_t1255 - _t1256*_t1257 - _t1257*_t1258 + (0.3e1 / 0.256e3)*_t1259 - _t1260*_t980 + _t1262*_t379 - _t1263*_t475 - _t339*_t507 + _t340*_t506 + _t474*_t885 - _t474*_t886 + _t474*_t887;
  const double _t1265 = _t116*_t1264;
  const double _t1266 = _t1*(-_t1184*_t1245 - _t1184*_t1246 + (0.1e1 / 0.48e2)*_t1243 + _t1244*_t464 + _t1247 + _t1248 - _t1249*_t157 + _t1250 + _t1252 - _t1253*_t154 + _t1265) + _t481 + _t511;
  const double _t1267 = (0.5e1 / 0.96e2)*_t469;
  const double _t1268 = -_t430 - _t432 + _t434 + _t436;
  const double _t1269 = _t1207 + _t1268 - _t135*_t484 + _t890 - _t891 + _t892 - _t893 - _t895 + _t898;
  const double _t1270 = _t1236 + _t1269;
  const double _t1271 = _t1013*_t516 + _t1227*_t328 - _t1228*_t980 + (0.1e1 / 0.24e2)*_t1255 - _t1256*_t1267 - _t1258*_t1267 + (0.3e1 / 0.128e3)*_t1259 - _t1263*_t492 + _t1270*_t379 - _t339*_t516 + _t340*_t515 + _t491*_t885 - _t491*_t886 + _t491*_t887;
  const double _t1272 = _t116*_t1271;
  const double _t1273 = _t495*_t820;
  const double _t1274 = _t300*_t519;
  const double _t1275 = _t495*_t822;
  const double _t1276 = -_t519;
  const double _t1277 = _t1276*_t752;
  const double _t1278 = (0.1e1 / 0.24e2)*_t1243;
  const double _t1279 = _t1189*_t1246;
  const double _t1280 = -_t1189*_t1245 - _t1220*_t1249 + _t1244*_t497 - _t1253*_t157 + _t1278 - _t1279;
  const double _t1281 = _t411*_t462;
  const double _t1282 = _t1186*_t455;
  const double _t1283 = _t132*_t502;
  const double _t1284 = 0.2e1*_t820;
  const double _t1285 = _t509*_t822;
  const double _t1286 = _t1165*_t1251;
  const double _t1287 = _t453*_t465;
  const double _t1288 = _t1198*_t420;
  const double _t1289 = (0.1e1 / 0.2e1)*_t503;
  const double _t1290 = _t144*_t218;
  const double _t1291 = _t1268 - _t421 - _t427 + _t441 - _t442 + _t445 + _t449;
  const double _t1292 = _t1206 + _t1291;
  const double _t1293 = _t451*_t477;
  const double _t1294 = _t1197*_t401 + _t1197*_t416 + _t1260*_t418 - _t1267*_t978 + (0.3e1 / 0.256e3)*_t1288 + _t1289*_t507 + _t1290*_t506 + _t1292*_t379 - _t1293*_t475 + _t507*_t887 - _t516*_t886;
  const double _t1295 = _t116*_t1294;
  const double _t1296 = -_t1189*_t1283 + _t1244*_t501 + (0.1e1 / 0.48e2)*_t1281 + _t1282*_t157 + _t1284*_t509 + _t1285 + _t1286 - _t1287*_t154 + _t1295;
  const double _t1297 = _t1*_t1296 + 0.2e1*_t510 + _t522;
  const double _t1298 = _t1217*_t85;
  const double _t1299 = (0.1e1 / 0.24e2)*_t1281;
  const double _t1300 = _t519*_t822;
  const double _t1301 = _t1165*_t1276;
  const double _t1302 = (0.5e1 / 0.48e2)*_t469;
  const double _t1303 = _t359*_t656;
  const double _t1304 = -0.1e1 / 0.3e1*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 + _t1231 + _t1303;
  const double _t1305 = -_t1304;
  const double _t1306 = -_t1118 - _t1119 + _t1126 + _t1128;
  const double _t1307 = _t1120 - _t1121 - _t1122 + _t1123 + _t1125 - _t1132 + _t1306;
  const double _t1308 = _t1236 + _t1307;
  const double _t1309 = _t1227*_t401 + _t1227*_t416 + _t1228*_t418 + (0.3e1 / 0.128e3)*_t1288 + _t1289*_t516 + _t1290*_t515 - _t1293*_t492 - _t1302*_t978 - _t1305*_t886 + _t1308*_t379 + _t516*_t887;
  const double _t1310 = _t116*_t1309;
  const double _t1311 = -_t1219*_t1283 + _t1220*_t1282 + _t1244*_t521 + _t1284*_t519 - _t1287*_t157 + _t1299 + _t1300 + _t1301 + _t1310;
  const double _t1313 = _t276*_t530;
  const double _t1314 = _t1313*_t33;
  const double _t1315 = _t1314*_t534;
  const double _t1316 = (0.5e1 / 0.768e3)*_t1313;
  const double _t1317 = _t115*_t35;
  const double _t1318 = _t1215*_t1317;
  const double _t1319 = _t276*_t531;
  const double _t1320 = _t533*_t759;
  const double _t1321 = _t1319*_t1320;
  const double _t1322 = _t113*_t291;
  const double _t1323 = _t34*_t85;
  const double _t1324 = _t1322*_t1323;
  const double _t1325 = _t1319*_t1324;
  const double _t1328 = _t1326*_t1327*_t276*_t528*_t75*_t88;
  const double _t1329 = _t1328*_t584;
  const double _t1330 = _t477*_t492;
  const double _t1331 = _t1330*_t474;
  const double _t1332 = -0.15e2 / 0.1024e4*_t111*_t1326*_t1327*_t276*_t34*_t526*_t527*_t578*_t75*_t85 + (0.5e1 / 0.768e3)*_t1329 + _t1331;
  const double _t1333 = -_t1332;
  const double _t1334 = _t116*_t1333;
  const double _t1335 = _t157*_t465;
  const double _t1336 = -_t1335*_t479;
  const double _t1337 = -_t1312*_t1315 - _t1316*_t1318 + _t1321*((0.1e1 / 0.1536e4)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.384e3*_t82) + (0.5e1 / 0.768e3)*_t1325 + _t1334 + _t1336;
  const double _t1338 = _t1319*_t537;
  const double _t1339 = -_t1319*_t535 + _t1338*_t536;
  const double _t1340 = _t1*_t1337 + _t1339;
  const double _t1341 = _t477*_t491;
  const double _t1342 = -0.15e2 / 0.512e3*_t111*_t1326*_t1327*_t276*_t34*_t526*_t527*_t578*_t75*_t85 + (0.5e1 / 0.384e3)*_t1329 + _t1331 + _t1341*_t475;
  const double _t1343 = -_t1342;
  const double _t1344 = _t116*_t1343;
  const double _t1345 = _t465*_t495;
  const double _t1346 = (0.5e1 / 0.384e3)*_t1313;
  const double _t1347 = _t1315*(-0.1e1 / 0.256e3*_t69 - 0.1e1 / 0.256e3*_t72) - _t1318*_t1346 + _t1321*((0.1e1 / 0.768e3)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.192e3*_t82) + (0.5e1 / 0.384e3)*_t1325;
  const double _t1348 = _t1336 + _t1344 - _t1345*_t154 + _t1347;
  const double _t1349 = _t1319*_t534;
  const double _t1350 = _t1338*_t541 - 0.1e1 / 0.384e3*_t1349;
  const double _t1351 = _t1*_t1348 + _t1350;
  const double _t1352 = (0.5e1 / 0.48e2)*_t215;
  const double _t1353 = -0.15e2 / 0.256e3*_t111*_t1326*_t1327*_t276*_t34*_t526*_t527*_t578*_t75*_t85 + (0.5e1 / 0.192e3)*_t1329 + _t1341*_t1352;
  const double _t1354 = -_t1353;
  const double _t1355 = _t116*_t1354;
  const double _t1356 = _t276*_t529;
  const double _t1357 = _t1356*_t475;
  const double _t1358 = _t1357*_t524;
  const double _t1359 = _t1315*(-0.1e1 / 0.128e3*_t69 - 0.1e1 / 0.128e3*_t72) - _t1318*_t1357 + _t1321*((0.1e1 / 0.384e3)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.96e2*_t82) + _t1324*_t1358;
  const double _t1360 = -_t1220*_t1345 + _t1355 + _t1359;
  const double _t1361 = _t1338*_t543 - 0.1e1 / 0.192e3*_t1349;
  const double _t1363 = _t1317*_t85;
  const double _t1364 = _t132*_t1363;
  const double _t1365 = _t146*_t291;
  const double _t1366 = _t1323*_t1365;
  const double _t1367 = _t1319*_t1366;
  const double _t1368 = _t1328*_t834;
  const double _t1369 = _t1330*_t507;
  const double _t1370 = -0.15e2 / 0.1024e4*_t1326*_t1327*_t144*_t276*_t34*_t526*_t527*_t578*_t75*_t85 + (0.5e1 / 0.768e3)*_t1368 + _t1369;
  const double _t1371 = -_t1370;
  const double _t1372 = _t116*_t1371;
  const double _t1373 = -_t1335*_t509;
  const double _t1374 = -_t1315*_t1362 - _t1316*_t1364 + _t1321*(-0.1e1 / 0.384e3*_t136 + (0.1e1 / 0.1536e4)*_t144*_t29*_t84*_t85) + (0.5e1 / 0.768e3)*_t1367 + _t1372 + _t1373;
  const double _t1375 = _t1*_t1374 + _t1339;
  const double _t1376 = _t477*_t516;
  const double _t1377 = -0.15e2 / 0.512e3*_t1326*_t1327*_t144*_t276*_t34*_t526*_t527*_t578*_t75*_t85 + (0.5e1 / 0.384e3)*_t1368 + _t1369 + _t1376*_t475;
  const double _t1378 = -_t1377;
  const double _t1379 = _t116*_t1378;
  const double _t1380 = _t465*_t519;
  const double _t1381 = _t1315*(-0.1e1 / 0.256e3*_t129 - 0.1e1 / 0.256e3*_t131) + _t1321*(-0.1e1 / 0.192e3*_t136 + (0.1e1 / 0.768e3)*_t144*_t29*_t84*_t85) - _t1346*_t1364 + (0.5e1 / 0.384e3)*_t1367;
  const double _t1382 = _t1373 + _t1379 - _t1380*_t154 + _t1381;
  const double _t1383 = _t1*_t1382 + _t1350;
  const double _t1384 = -0.15e2 / 0.256e3*_t1326*_t1327*_t144*_t276*_t34*_t526*_t527*_t578*_t75*_t85 + _t1352*_t1376 + (0.5e1 / 0.192e3)*_t1368;
  const double _t1385 = -_t1384;
  const double _t1386 = _t116*_t1385;
  const double _t1387 = _t1315*(-0.1e1 / 0.128e3*_t129 - 0.1e1 / 0.128e3*_t131) + _t1321*(-0.1e1 / 0.96e2*_t136 + (0.1e1 / 0.384e3)*_t144*_t29*_t84*_t85) - _t1357*_t1364 + _t1358*_t1366;
  const double _t1388 = -_t1220*_t1380 + _t1386 + _t1387;
  const double _t1389 = (_t85 * _t85 * _t85);
  const double _t1390 = _t1389*_t759;
  const double _t1392 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1393 = _t1326*_t578;
  const double _t1394 = pow(M_PI, 0.5e1)*_t1392*_t1393;
  const double _t1395 = _t1394*_t22;
  const double _t1396 = _t1391*_t1395;
  const double _t1397 = _t1390*_t1396;
  const double _t1398 = (0.15e2 / 0.4096e4)*_t45 + 0.15e2 / 0.4096e4;
  const double _t1399 = _t115*_t88;
  const double _t1400 = _t1396*_t1399;
  const double _t1401 = _t256*_t534;
  const double _t1402 = (0.5e1 / 0.4096e4)*_t1401;
  const double _t1403 = _t1391*_t1394;
  const double _t1404 = (0.1e1 / 0.6144e4)*_t1397 + _t1398*_t1400 + _t1402*_t1403;
  const double _t1405 = (0.15e2 / 0.2048e4)*_t45 + 0.15e2 / 0.2048e4;
  const double _t1406 = _t1401*_t1403;
  const double _t1407 = (0.1e1 / 0.3072e4)*_t1397 + _t1400*_t1405 + (0.5e1 / 0.2048e4)*_t1406;
  const double _t1408 = (0.15e2 / 0.1024e4)*_t45 + 0.15e2 / 0.1024e4;
  const double _t1409 = (0.1e1 / 0.1536e4)*_t1397 + _t1400*_t1408 + (0.5e1 / 0.1024e4)*_t1406;
  const double _t1410 = (0.15e2 / 0.512e3)*_t45 + 0.15e2 / 0.512e3;
  const double _t1411 = _hc0[5]*_t548;
  const double _t1412 = -0.56e2 / 0.27e2*_t1411;
  const double _t1413 = _t160*_t174;
  const double _t1416 = _hc0[5]*_t1415;
  const double _t1420 = _t174*_t548;
  const double _t1421 = _hc0[9]*_t549;
  const double _t1422 = -_t1421;
  const double _t1423 = _hc0[12]*_t161;
  const double _t1424 = -_hc0[14]*_t54;
  const double _t1425 = -_hc0[13]*_t54;
  const double _t1426 = _hc0[11]*_t59 + _t1425;
  const double _t1427 = _hc0[10]*_t161;
  const double _t1428 = _hc0[11]*_t54;
  const double _t1429 = _hc0[8]*_t59 - _t1428;
  const double _t1430 = _hc0[7]*_t167 - _t1426*_t54 + _t1427 + _t1429*_t59;
  const double _t1431 = _hc0[6]*_t549;
  const double _t1432 = -_t1431;
  const double _t1433 = _hc0[7]*_t161;
  const double _t1434 = -_hc0[8]*_t54;
  const double _t1446 = _t296*_t754;
  const double _t1448 = _t1069*_t254;
  const double _t1449 = _t254*_t297;
  const double _t1450 = 0.4e1*_t805;
  const double _t1451 = _t291*_t776;
  const double _t1452 = _t1451*_t295;
  const double _t1454 = 0.4e1*_t113;
  const double _t1455 = _t113*_t808;
  const double _t1457 = _t808*_t810;
  const double _t1458 = _t119*_t759;
  const double _t1459 = _t1458*_t764;
  const double _t1461 = _t216*_t330;
  const double _t1462 = (0.1e1 / (_t114 * _t114 * _t114 * _t114));
  const double _t1463 = _t1462*_t50;
  const double _t1464 = _t1463*_t764;
  const double _t1465 = 0.6e1*_t288;
  const double _t1466 = _t762*_t84;
  const double _t1467 = _t290*_t760;
  const double _t1468 = _t112*_t288;
  const double _t1469 = _t760*_t763;
  const double _t1470 = _t113*_t1469;
  const double _t1471 = _t112*_t1469;
  const double _t1472 = 0.3e1*_t288;
  const double _t1473 = 0.4e1*_t300;
  const double _t1474 = (_t178 * _t178 * _t178 * _t178);
  const double _t1475 = -_t176*_t28 - _t211 - _t61*_t862;
  const double _t1476 = (_t1475 * _t1475);
  const double _t1477 = -0.1e1 / 0.12e2*_t181;
  const double _t1478 = -0.6e1*_t192 - 0.3e1*_t204 - 0.3e1*_t210 + _t22*_t23*_t26*(-0.3e1*_t186 - 0.3e1*_t189 + _t2*_t4*_t52*(_t1477 + (0.1e1 / 0.2e1)*_t576) - _t545);
  const double _t1479 = (0.1e1 / (_t83 * _t83 * _t83 * _t83));
  const double _t1480 = _t1479*_t216;
  const double _t1481 = (0.1e1 / 0.256e3)*_t1480;
  const double _t1482 = (0.3e1 / 0.2e1)*_t582;
  const double _t1483 = _t179*_t581;
  const double _t1484 = (0.3e1 / 0.8e1)*_t223;
  const double _t1485 = _t212*_t581;
  const double _t1486 = _t366*_t921;
  const double _t1487 = (0.1e1 / 0.4e1)*_t1486;
  const double _t1488 = (0.1e1 / 0.8e1)*_t485;
  const double _t1489 = (0.7e1 / 0.12e2)*_t106;
  const double _t1490 = _t1488*_t31 + _t1489*_t31;
  const double _t1491 = _t1487*_t31 + _t1490 - 0.1e1 / 0.4e1*_t236*_t31*_t41;
  const double _t1492 = -0.28e2 / 0.27e2*_hc0[5]*_t102*_t2*_t4;
  const double _t1493 = -0.4e1 / 0.27e2*_hc0[9]*_t2*_t4*_t52;
  const double _t1494 = 0.4e1*_t188;
  const double _t1495 = _hc0[9]*_t160;
  const double _t1496 = (0.2e1 / 0.27e2)*_t1495;
  const double _t1497 = _hc0[6]*_t185;
  const double _t1498 = -0.1e1 / 0.108e3*_hc0[12]*_t2*_t4*_t52;
  const double _t1499 = _hc0[10]*_t63;
  const double _t1500 = _t625*_t63;
  const double _t1501 = _t22*_t23*_t26*(-_t1492 - _t1494*_t185 + _t2*_t36*_t4*(-_t1493 - 0.8e1 / 0.9e1*_t576) + _t2*_t4*_t52*(_t1496 + (0.1e1 / 0.3e1)*_t1497 + (0.1e1 / 0.3e1)*_t1500 + _t53*(-_t1498 - 0.1e1 / 0.18e2*_t1499)) - 0.2e1*_t632 - 0.2e1*_t636) - 0.2e1*_t601 - 0.6e1*_t602 - 0.2e1*_t605 - 0.4e1*_t607 - 0.6e1*_t609 - 0.6e1*_t612 - 0.2e1*_t618;
  const double _t1502 = _t331*_t578;
  const double _t1503 = _t1502*_t79;
  const double _t1504 = (0.1e1 / 0.4e1)*_t1503;
  const double _t1505 = _t110*_t223;
  const double _t1506 = _t223*_t643;
  const double _t1507 = _t1479*_t217;
  const double _t1508 = _t1507*_t644;
  const double _t1509 = _t224*_t643;
  const double _t1510 = _t1480*_t1509;
  const double _t1511 = _t1480*_t1491*_t224;
  const double _t1512 = (0.3e1 / 0.4e1)*_t219;
  const double _t1513 = _t242*_t89;
  const double _t1515 = _t1513*_t1514;
  const double _t1516 = _t33*_t89;
  const double _t1517 = _t1516*_t949;
  const double _t1518 = _t227*_t230;
  const double _t1519 = _t1518*_t31;
  const double _t1520 = -0.1e1 / 0.1296e4*_hc0[14]*_t2*_t4*_t52;
  const double _t1521 = (0.1e1 / 0.216e3)*_hc0[13];
  const double _t1522 = _t1520 + _t1521*_t63;
  const double _t1523 = _hc0[11]*_t63;
  const double _t1526 = _hc0[12]*_t1525;
  const double _t1527 = _t1524*(_t1425 + _t1523) + _t1526 + _t185*_t623;
  const double _t1528 = (0.1e1 / 0.3e1)*_t625;
  const double _t1529 = _hc0[7]*_t185;
  const double _t1530 = -0.1e1 / 0.36e2*_hc0[13]*_t2*_t4*_t52;
  const double _t1531 = _t63*(_hc0[8]*_t63 - _t1428);
  const double _t1532 = _hc0[12]*_t53;
  const double _t1533 = -0.1e1 / 0.81e2*_t1532;
  const double _t1535 = -_hc0[9]*_t1534;
  const double _t1536 = _t1528*_t185 + _t1535 + _t160*((0.2e1 / 0.27e2)*_t1499 + _t1533) + _t169*_t631 + _t626*(_t1427 + _t1529 + _t1531 + _t53*(-0.1e1 / 0.6e1*_t1523 - _t1530));
  const double _t1539 = _hc0[10]*_t53;
  const double _t1540 = (0.2e1 / 0.27e2)*_t1539;
  const double _t1541 = _hc0[10]*_t627;
  const double _t1542 = -_t1521*_t53;
  const double _t1543 = (0.1e1 / 0.36e2)*_hc0[11]*_t53;
  const double _t1544 = -0.7e1 / 0.27e2*_t181;
  const double _t1545 = (0.4e1 / 0.27e2)*_t1495;
  const double _t1546 = -0.1e1 / 0.54e2*_t1532;
  const double _t1547 = _hc0[1]*(-_t1417 - _t1538) - _t102*_t2*_t4*(_t1544 + (0.14e2 / 0.9e1)*_t576) + _t1416 + 0.3e1*_t185*_t635 + 0.3e1*_t188*_t631 - _t2*_t36*_t4*(-0.2e1 / 0.3e1*_t1497 - 0.2e1 / 0.3e1*_t1500 - _t1545 + _t2*_t4*_t52*((0.1e1 / 0.9e1)*_t1499 + _t1546)) + _t63*(_hc0[2]*_t631 + _t1432 + _t160*((0.4e1 / 0.9e1)*_hc0[7]*_t63 - _t1540) + _t53*(-0.1e1 / 0.6e1*_t1529 - 0.1e1 / 0.6e1*_t1531 - _t1541 + _t2*_t4*_t52*((0.1e1 / 0.36e2)*_t1523 + _t1542)) + _t63*(_hc0[3]*_t185 + _t1433 + _t53*(-0.1e1 / 0.6e1*_hc0[8]*_t63 + _t1543) + _t63*(_hc0[4]*_t63 + _t1434)) + _t634*_t637);
  const double _t1548 = _t160*_t620 + _t53*(_t2*_t4*_t52*_t624 - _t629) + _t638;
  const double _t1550 = 0.4e1*_t191;
  const double _t1551 = _t610*_t76;
  const double _t1553 = 0.4e1*_t857;
  const double _t1554 = _t208*_t610;
  const double _t1555 = _t205*_t608;
  const double _t1556 = _t206*_t615;
  const double _t1557 = _t615*_t616;
  const double _t1559 = _t1557*_t205;
  const double _t1561 = _hc0[0]*_t27/pow(_t20, 0.7e1);
  const double _t1562 = _t1561*_t617;
  const double _t1563 = -_t1445*_t77 + _t1548*_t1549 + _t1550*_t600 + 0.6e1*_t1551*_t203 + _t1552*_t1559 + _t1552*_t209*_t603 + _t1553*_t603 + 0.6e1*_t1554*_t206 + 0.8e1*_t1555*_t203 + _t1556*(-0.5e1 / 0.2e1*_t197 - 0.5e1 / 0.2e1*_t201) + 0.2e1*_t1557*_t1558 + 0.4e1*_t1560*_t65 + _t1562*(-0.3e1*_t69 - 0.3e1*_t72) + 0.3e1*_t600*_t606 + _t604*(-0.2e1*_t590 - 0.2e1*_t598);
  const double _t1564 = -_t672;
  const double _t1565 = _t214*_t640;
  const double _t1566 = _t241*_t31;
  const double _t1567 = _t31*_t680;
  const double _t1568 = _t179*_t264;
  const double _t1569 = _t31*_t921;
  const double _t1570 = (0.1e1 / 0.2e1)*_t1569;
  const double _t1571 = _t1569*_t89;
  const double _t1572 = _t246*_t31;
  const double _t1573 = _t366*_t718;
  const double _t1575 = (0.1e1 / 0.4e1)*_t274;
  const double _t1576 = _t1575*_t43 + _t278*_t679 + _t282*_t711;
  const double _t1577 = (0.1e1 / 0.8e1)*_t645;
  const double _t1578 = (0.1e1 / 0.4e1)*_t845;
  const double _t1579 = _t111*_t643;
  const double _t1580 = _t286*_t838;
  const double _t1581 = _t338*_t672;
  const double _t1582 = _t1143*_t676;
  const double _t1583 = (0.7e1 / 0.6e1)*_t681;
  const double _t1584 = (0.1e1 / 0.2e1)*_t99;
  const double _t1585 = _t1584*_t907;
  const double _t1586 = _t1143*_t698;
  const double _t1587 = _t228*_t685;
  const double _t1588 = _t1516*_t1587;
  const double _t1589 = _t639*_t653;
  const double _t1591 = _t1590*_t702;
  const double _t1592 = _hc1[0]*_t704;
  const double _t1595 = _t1594*_t250;
  const double _t1596 = (0.1e1 / 0.2e1)*_t719;
  const double _t1597 = _t1596*_t179;
  const double _t1598 = _t1596*_t212;
  const double _t1600 = _t1599*_t366;
  const double _t1601 = _t1600*_t717;
  const double _t1603 = _t1156*_t1602;
  const double _t1604 = _t1603*_t366;
  const double _t1606 = (0.35e2 / 0.18e2)*_t740;
  const double _t1607 = (0.455e3 / 0.81e2)*_t743;
  const double _t1608 = _t1606*_t31 + _t1607*_t31 - 0.1e1 / 0.6e1*_t26*_t31*_t33*_t34*_t36*_t37*_t39*_t736 + (0.7e1 / 0.6e1)*_t738;
  const double _t1609 = _t256*_t695;
  const double _t1610 = _t1609*_t41;
  const double _t1611 = _t103*_t236;
  const double _t1613 = _t1611*_t1612;
  const double _t1614 = _t739*_t98;
  const double _t1615 = _t1566*_t1614;
  const double _t1616 = _t235*_t695;
  const double _t1617 = _t1616*_t237;
  const double _t1619 = _t1618*_t341;
  const double _t1620 = _t1618*_t346;
  const double _t1621 = _t31*_t736;
  const double _t1622 = _t1621*_t235;
  const double _t1623 = _t257*_t31;
  const double _t1624 = _t676*_t708;
  const double _t1625 = _t684*_t700;
  const double _t1626 = _t1568*_t696;
  const double _t1627 = (0.1e1 / 0.2e1)*_t695;
  const double _t1628 = _t269*_t41;
  const double _t1629 = _t1474*_t31;
  const double _t1630 = (_t80 * _t80 * _t80 * _t80);
  const double _t1631 = pow(_t29, -0.5e1);
  const double _t1632 = 0.2e1*_t1630*_t1631;
  const double _t1633 = _t1632*_t921;
  const double _t1634 = _t261*_t89;
  const double _t1635 = _t1594*_t728;
  const double _t1636 = _t212*_t33;
  const double _t1637 = _t1636*_t89;
  const double _t1638 = _t264*_t33;
  const double _t1639 = _t1638*_t685;
  const double _t1642 = _t447*_t74;
  const double _t1643 = _t1642*_t255;
  const double _t1644 = _t1640*_t728;
  const double _t1645 = _t261*_t27;
  const double _t1646 = _t703*_t708;
  const double _t1647 = _t1646*_t89;
  const double _t1648 = _t212*_t691;
  const double _t1649 = _t203*_t268;
  const double _t1650 = (0.1e1 / 0.2e1)*_t922;
  const double _t1651 = _t696*_t89;
  const double _t1652 = (0.1e1 / 0.2e1)*_t1651;
  const double _t1653 = _t691*_t700;
  const double _t1654 = (0.1e1 / 0.3e1)*_t99;
  const double _t1655 = _t1654*_t264;
  const double _t1656 = _t34*_t611;
  const double _t1657 = _t1656*_t724;
  const double _t1658 = _t245*_t655;
  const double _t1660 = _t234*_t76;
  const double _t1661 = _t1659*_t1660;
  const double _t1662 = _t255*_t729;
  const double _t1663 = _hc1[0]*_t725;
  const double _t1664 = _t265*_t33;
  const double _t1665 = _t1664*_t31;
  const double _t1666 = _t648*_t89;
  const double _t1667 = _t1514*_t639;
  const double _t1668 = _t31*_t87;
  const double _t1669 = _t1668*_t268;
  const double _t1670 = _t31*_t708;
  const double _t1671 = _t1670*_t907;
  const double _t1672 = _t245*_t695;
  const double _t1673 = _t1516*_t685;
  const double _t1674 = _t1516*_t639;
  const double _t1675 = _t31*_t685;
  const double _t1676 = _t237*_t684;
  const double _t1678 = _t1572*_t1614;
  const double _t1679 = _t31*_t702;
  const double _t1680 = _t1679*_t712;
  const double _t1682 = _t1681*_t250;
  const double _t1683 = _t1568*_t717;
  const double _t1684 = _t179*_t28;
  const double _t1685 = _t31*_t89;
  const double _t1686 = _t1584*_t94;
  const double _t1687 = _t1685*_t1686;
  const double _t1688 = _t212*_t28;
  const double _t1689 = _t28*_t99;
  const double _t1690 = _t1689*_t31;
  const double _t1691 = _t1568*_t94;
  const double _t1692 = _t1691*_t31;
  const double _t1693 = _t41*_t666;
  const double _t1694 = _t1675*_t227;
  const double _t1695 = _t1694*_t41;
  const double _t1696 = _t726*_t94;
  const double _t1697 = _t1696*_t31;
  const double _t1700 = _t212*_t86;
  const double _t1701 = _t1644*_t264;
  const double _t1702 = _t577*_t86;
  const double _t1703 = _t28*_t366;
  const double _t1704 = _t1703*_t94;
  const double _t1705 = _t1670*_t1704;
  const double _t1706 = _t207*_t234;
  const double _t1707 = _t1706*_t206;
  const double _t1708 = _t212*_t31;
  const double _t1709 = (0.1e1 / 0.2e1)*_t923;
  const double _t1710 = _t1709*_t31;
  const double _t1711 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t52;
  const double _t1712 = _t1685*_t717;
  const double _t1713 = _t1599*_t1712;
  const double _t1714 = _t656*_t89;
  const double _t1715 = _t31*_t639;
  const double _t1716 = _t366*_t656;
  const double _t1717 = _t31*_t907;
  const double _t1718 = _t1655*_t27;
  const double _t1719 = _t1718*_t31;
  const double _t1720 = _t31*_t648;
  const double _t1722 = _t1721*_t234;
  const double _t1723 = _t86*_t897;
  const double _t1724 = _t207*_t34;
  const double _t1725 = _t1724*_t206;
  const double _t1726 = _t1587*_t1638;
  const double _t1727 = _t1726*_t31;
  const double _t1728 = _t265*_t86;
  const double _t1729 = _t1728*_t31;
  const double _t1730 = _t265*_t31;
  const double _t1731 = _t1636*_t1730;
  const double _t1732 = _t1706*_t205;
  const double _t1733 = _t1668*_t1706;
  const double _t1734 = _t179*_t31;
  const double _t1735 = _t1152*_t94;
  const double _t1736 = _t1590*_t1735;
  const double _t1737 = _t366*_t611;
  const double _t1738 = _t179*_t89;
  const double _t1739 = _t1603*_t1605;
  const double _t1740 = _t212*_t89;
  const double _t1742 = _t1723*_t577;
  const double _t1743 = _t1728*_t212;
  const double _t1744 = _t1743*_t31;
  const double _t1745 = _t1668*_t234*_t613;
  const double _t1746 = _t1691*_t717;
  const double _t1747 = _t1746*_t31;
  const double _t1748 = _t264*_t79;
  const double _t1749 = (0.2e1 / 0.3e1)*_t1748;
  const double _t1750 = _t1708*_t718;
  const double _t1751 = _t31*_t718;
  const double _t1753 = _t366*_t74;
  const double _t1755 = (0.7e1 / 0.9e1)*_t736*_t737;
  const double _t1756 = _hc1[9]*_t160;
  const double _t1757 = _hc1[5]*_t1415 + (0.7e1 / 0.27e2)*_hc1[9]*_t271*_t276 + _t160*((0.4e1 / 0.27e2)*_t1756 + (0.1e1 / 0.54e2)*_t735) + _t53*((0.1e1 / 0.81e2)*_hc1[12]*_t733 + _hc1[9]*_t1534 + _t53*(_hc1[12]*_t1525 + (0.1e1 / 0.1296e4)*_hc1[14]*_t272));
  const double _t1761 = _t104*_t1593*_t695 - _t1755 + _t1757*_t275 + _t1758*_t1759*_t277 + (0.3640e4 / 0.243e3)*_t1760*_t281*_t31;
  const double _t1763 = _hc0[8]*_t123 - _t1428;
  const double _t1764 = _hc0[11]*_t123 + _t1425;
  const double _t1765 = -_t1764*_t54;
  const double _t1766 = _hc0[7]*_t166 + _t1427;
  const double _t1767 = _t1763*_t59 + _t1765 + _t1766;
  const double _t1768 = _hc0[4]*_t123 + _t1434;
  const double _t1769 = -_t1763*_t54;
  const double _t1770 = _hc0[3]*_t166 + _t1433;
  const double _t1771 = _t1423 - _t54*(_hc0[13]*_t123 + _t1424);
  const double _t1772 = _hc0[1]*_t554;
  const double _t1773 = -_t2*_t4*_t52*(_t1477 + (0.1e1 / 0.2e1)*_t831) + _t545;
  const double _t1774 = _t22*_t23*_t26*(-_t1772*_t8 - _t1773 - 0.3e1*_t323) - 0.3e1*_t314 - 0.3e1*_t316 - 0.3e1*_t318 - 0.3e1*_t327;
  const double _t1775 = (0.3e1 / 0.4e1)*_t328;
  const double _t1776 = _t328*_t581;
  const double _t1777 = _t1145*_t921;
  const double _t1778 = _t1777*_t31;
  const double _t1779 = _t1490 + _t1778 - 0.1e1 / 0.4e1*_t31*_t342*_t41;
  const double _t1780 = _t1502*_t333;
  const double _t1781 = _t214*_t841;
  const double _t1782 = _t1502*_t1781;
  const double _t1783 = _t135*_t1502;
  const double _t1784 = _t110*_t224;
  const double _t1785 = _t1503*_t841;
  const double _t1786 = (0.3e1 / 0.16e2)*_t1011;
  const double _t1788 = _t63*_t872;
  const double _t1789 = _hc0[6]*_t1787;
  const double _t1790 = _hc0[10]*_t126;
  const double _t1791 = _t1496 + _t53*(-_t1498 - 0.1e1 / 0.18e2*_t1790);
  const double _t1792 = -_t1549*_t861 - _t1550*_t313 - _t1553*_t325 + _t22*_t23*_t26*(-_t1110 - _t1492 - _t1494*_t1787 + _t2*_t4*_t52*((0.1e1 / 0.3e1)*_t1788 + (0.2e1 / 0.3e1)*_t1789 + _t1791) - _t621 - 0.2e1*_t877 - 0.2e1*_t881 - 0.2e1*_t882) - _t606*_t851 - 0.2e1*_t849 - 0.2e1*_t850 - 0.2e1*_t852 - 0.2e1*_t854 - 0.2e1*_t859 - 0.2e1*_t863 - 0.2e1*_t866;
  const double _t1793 = _t1480*_t1779;
  const double _t1794 = (0.1e1 / 0.16e2)*_t1256;
  const double _t1795 = (0.3e1 / 0.16e2)*_t144;
  const double _t1796 = _t286*_t584;
  const double _t1797 = _t110*_t144;
  const double _t1798 = _t111*_t841;
  const double _t1799 = _t1798*_t838;
  const double _t1800 = -_t900;
  const double _t1801 = _t31*_t347;
  const double _t1802 = _t31*_t945;
  const double _t1803 = (0.1e1 / 0.4e1)*_t328;
  const double _t1804 = _t1571*_t1803;
  const double _t1805 = _t1572*_t677;
  const double _t1806 = _t31*_t677;
  const double _t1807 = _t1806*_t360;
  const double _t1808 = _t250*_t706;
  const double _t1809 = _t364*_t706;
  const double _t1810 = _t1748*_t920;
  const double _t1811 = _t1151*_t726;
  const double _t1812 = _t31*_t333;
  const double _t1813 = (0.3e1 / 0.16e2)*_t845;
  const double _t1814 = _t126*_t1521 + _t1520;
  const double _t1815 = _t1526 - _t1814*_t53;
  const double _t1816 = _hc0[11]*_t126;
  const double _t1817 = _t1425 + _t1816;
  const double _t1818 = (0.1e1 / 0.18e2)*_hc0[10]*_t1787 + _t1524*_t1817;
  const double _t1819 = _hc0[8]*_t126 - _t1428;
  const double _t1820 = _t1819*_t63;
  const double _t1821 = _t53*(-_t1530 - 0.1e1 / 0.6e1*_t1816);
  const double _t1822 = -0.1e1 / 0.162e3*_t1532;
  const double _t1823 = (0.1e1 / 0.27e2)*_t1499 + _t1822;
  const double _t1824 = (0.1e1 / 0.27e2)*_t1790 + _t1822;
  const double _t1825 = _t1005*_t185 + _t1528*_t1787 + _t1535 + _t160*_t1823 + _t160*_t1824 + _t169*_t876 + _t626*(_t1766 + _t1820 + _t1821);
  const double _t1826 = (0.1e1 / 0.27e2)*_t1539;
  const double _t1827 = _t1541 - _t2*_t4*_t52*(_t1542 + (0.1e1 / 0.36e2)*_t1816);
  const double _t1828 = _hc0[4]*_t126 + _t1434;
  const double _t1829 = _t53*(-0.1e1 / 0.6e1*_hc0[8]*_t126 + _t1543);
  const double _t1830 = -0.7e1 / 0.81e2*_t181;
  const double _t1831 = -0.14e2 / 0.81e2*_t181;
  const double _t1832 = _t1533 + (0.2e1 / 0.27e2)*_t1790;
  const double _t1833 = -0.8e1 / 0.81e2*_t1495 - 0.4e1 / 0.9e1*_t1788 - 0.8e1 / 0.9e1*_t1789 + _t1832*_t2*_t4*_t52;
  const double _t1834 = (0.4e1 / 0.81e2)*_t1495;
  const double _t1835 = _hc0[1]*(-_t1538 - _t1762) - _t102*_t2*_t4*(_t1830 + (0.14e2 / 0.27e2)*_t831) - _t102*_t2*_t4*(_t1831 + (0.28e2 / 0.27e2)*_t576) + _t1416 + _t166*_t635 - _t1833*_t2*_t36*_t4 + 0.2e1*_t188*_t876 - _t2*_t36*_t4*(-0.2e1 / 0.9e1*_t1497 - 0.2e1 / 0.9e1*_t1500 + _t1823*_t2*_t4*_t52 - _t1834) + _t322*_t631 + _t63*(_hc0[2]*_t876 + _t1432 + _t160*((0.2e1 / 0.9e1)*_hc0[7]*_t126 - _t1826) + _t160*((0.2e1 / 0.9e1)*_hc0[7]*_t63 - _t1826) + _t166*_t634 + _t185*_t878 + _t53*(-_hc0[7]*_t8*_t873 - 0.1e1 / 0.6e1*_t1820 - _t1827) + _t63*(_t1770 + _t1828*_t63 + _t1829)) + _t637*_t880;
  const double _t1841 = -_t2*_t4*_t52*_t870 + _t628;
  const double _t1842 = _t160*_t868 + _t160*_t869 + _t53*(-_t1841 - _t875) + _t883;
  const double _t1843 = _t76*_t861;
  const double _t1845 = _t209*_t853;
  const double _t1847 = _t205*_t858;
  const double _t1849 = _t325*_t608;
  const double _t1850 = 0.3e1*_t861;
  const double _t1852 = _t205*_t865;
  const double _t1854 = _t1853*_t65;
  const double _t1856 = _t128*_t1560 + _t1548*_t315 + _t1551*_t1840 + _t1552*_t1843 + _t1552*_t1849 + _t1554*_t1848 + _t1555*_t1840 + _t1556*(-0.5e1 / 0.2e1*_t309 - 0.5e1 / 0.2e1*_t311) + _t1557*_t1851 + _t1558*_t865 + _t1559*_t313 + _t1562*_t1855 + _t1721*_t1850 - _t1839*_t77 + 0.3e1*_t1842*_t611 + _t1844*_t1845 + _t1844*_t1847 + _t1844*_t1852 + _t1846*_t606 + 0.3e1*_t1854*_t206 + 0.3e1*_t191*_t848 + _t317*_t600 + _t326*_t600 + _t603*_t855 + _t603*_t995 + _t604*(-0.2e1*_t793 - 0.2e1*_t794) + 0.3e1*_t853*_t857;
  const double _t1857 = _t1579*_t838;
  const double _t1858 = _t286*_t338;
  const double _t1859 = _t242*_t676;
  const double _t1860 = (0.7e1 / 0.18e2)*_t681;
  const double _t1861 = _t1658*_t695;
  const double _t1862 = _t653*_t884;
  const double _t1863 = _t648*_t907;
  const double _t1864 = _t1863*_t31;
  const double _t1865 = _t242*_t698;
  const double _t1866 = _t702*_t954;
  const double _t1868 = _t1867*_t709;
  const double _t1870 = _t1869*_t250;
  const double _t1871 = _t1870*_t31;
  const double _t1872 = _t135*_t923;
  const double _t1873 = _t1716*_t928;
  const double _t1874 = _t1714*_t930;
  const double _t1875 = _t1043*_t179;
  const double _t1876 = _t1043*_t212;
  const double _t1877 = _t22*_t230;
  const double _t1878 = _t135*_t724;
  const double _t1879 = _t648*_t943;
  const double _t1880 = _t663*_t945;
  const double _t1881 = _t648*_t947;
  const double _t1882 = _t1718*_t375;
  const double _t1883 = -0.7e1 / 0.9e1*_hc1[0]*_t102*_t135*_t22*_t26*_t31*_t37*_t39*_t80*_t88*_t94 - 0.7e1 / 0.9e1*_hc1[0]*_t102*_t135*_t26*_t31*_t33*_t37*_t39*_t79*_t80*_t88 - 0.7e1 / 0.9e1*_hc1[0]*_t102*_t141*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88 - 0.7e1 / 0.9e1*_hc1[0]*_t102*_t26*_t31*_t328*_t33*_t37*_t39*_t80*_t88 - 0.1e1 / 0.6e1*_hc1[5]*_t135*_t22*_t23*_t26*_t31*_t80*_t88*_t94*_t96*_t97 - 0.1e1 / 0.6e1*_hc1[5]*_t135*_t23*_t26*_t31*_t33*_t79*_t80*_t88*_t96*_t97 - 0.1e1 / 0.6e1*_hc1[5]*_t141*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t96*_t97 - 0.1e1 / 0.6e1*_hc1[5]*_t23*_t26*_t31*_t328*_t33*_t80*_t88*_t96*_t97 + _t1608 + _t1644*_t950 + _t1879*_t31 + _t1880*_t31 + _t1881*_t31 + _t1882*_t31 + _t355*_t955;
  const double _t1884 = _t103*_t342;
  const double _t1885 = _t1612*_t1884;
  const double _t1886 = _t1614*_t1801;
  const double _t1887 = _t341*_t903;
  const double _t1889 = _t141*_t1609;
  const double _t1890 = _t31*_t346;
  const double _t1891 = _t1890*_t903;
  const double _t1892 = (0.1e1 / 0.4e1)*_t1610;
  const double _t1893 = _t235*_t41;
  const double _t1895 = _t1621*_t256;
  const double _t1896 = _t708*_t943;
  const double _t1897 = _hc1[0]*_t713;
  const double _t1898 = _t1516*_t328;
  const double _t1899 = _t1897*_t1898;
  const double _t1900 = _t1642*_t351;
  const double _t1901 = _t268*_t313;
  const double _t1902 = _t1036*_t255;
  const double _t1903 = _t679*_t708;
  const double _t1904 = _t1903*_t89;
  const double _t1905 = _t328*_t691;
  const double _t1906 = _t1904*_t1905;
  const double _t1907 = _t366*_t476;
  const double _t1908 = _t1621*_t1907;
  const double _t1909 = _t1651*_t1803;
  const double _t1910 = _t1656*_t351;
  const double _t1911 = _t1660*_t313;
  const double _t1912 = _t1031*_t724;
  const double _t1913 = _t1526 - _t1814*_t2*_t4*_t52;
  const double _t1914 = _t242*_t264;
  const double _t1915 = _t1621*_t476;
  const double _t1916 = _t695*_t725;
  const double _t1917 = _t229*_t31;
  const double _t1918 = _t1917*_t903;
  const double _t1919 = _t313*_t447;
  const double _t1920 = _t229*_t255;
  const double _t1921 = _t1920*_t31;
  const double _t1922 = _t677*_t89;
  const double _t1923 = _t1659*_t87;
  const double _t1924 = _t448*_t87;
  const double _t1925 = _t100*_t89;
  const double _t1926 = _t359*_t695;
  const double _t1927 = _t1614*_t31*_t360;
  const double _t1928 = _t1681*_t364;
  const double _t1929 = _t141*_t726;
  const double _t1930 = _t1929*_t713;
  const double _t1931 = _t1131*_t94;
  const double _t1932 = _t1931*_t713;
  const double _t1933 = _t135*_t714;
  const double _t1934 = _t425*_t704;
  const double _t1935 = _t141*_t1568;
  const double _t1936 = _t137*_t1568;
  const double _t1937 = _t1592*_t264;
  const double _t1938 = _t833*_t86;
  const double _t1939 = _t137*_t212;
  const double _t1940 = _t1706*_t999;
  const double _t1941 = _t141*_t1703;
  const double _t1942 = _t1903*_t1941;
  const double _t1943 = _t28*_t423;
  const double _t1944 = _t1943*_t94;
  const double _t1945 = _t1903*_t1944;
  const double _t1946 = _t135*_t710;
  const double _t1947 = _t264*_t949;
  const double _t1949 = _t1675*_t22;
  const double _t1950 = -0.3e1*_t134 + _t22*_t23*_t26*(-0.3e1*_t127 - _t1711);
  const double _t1953 = _t328*_t89;
  const double _t1954 = _t1953*_t425;
  const double _t1956 = _t1689*_t1955;
  const double _t1957 = _t264*_t690;
  const double _t1958 = _t1690*_t94;
  const double _t1959 = _t333*_t99;
  const double _t1960 = _t1938*_t264;
  const double _t1962 = _t1143*_t1961;
  const double _t1963 = _t22*_t695;
  const double _t1964 = _t1963*_t366;
  const double _t1965 = _t1150*_t1964;
  const double _t1966 = _t1145*_t41;
  const double _t1967 = _t1966*_t227*_t695;
  const double _t1968 = _t333*_t697;
  const double _t1970 = _t1969*_t234;
  const double _t1971 = _t1914*_t1961;
  const double _t1972 = _t1143*_t89;
  const double _t1973 = _t28*_t328;
  const double _t1974 = _t137*_t264;
  const double _t1975 = _t137*_t265;
  const double _t1976 = _t1665*_t328;
  const double _t1977 = _t1724*_t999;
  const double _t1978 = _t1684*_t1922;
  const double _t1979 = _t1688*_t1922;
  const double _t1980 = _t1706*_t325;
  const double _t1981 = _t684*_t99;
  const double _t1982 = _t137*_t728;
  const double _t1983 = _t179*_t1982;
  const double _t1984 = _t351*_t726;
  const double _t1985 = _t179*_t706;
  const double _t1986 = _t1152*_t141;
  const double _t1987 = _t212*_t706;
  const double _t1989 = _t1156*_t133;
  const double _t1990 = _t1989*_t41;
  const double _t1991 = _t1574*_t718;
  const double _t1992 = _t1748*_t833;
  const double _t1993 = _t717*_t724;
  const double _t1994 = _t1748*_t940;
  const double _t1995 = _t79*_t922;
  const double _t1996 = _t1995*_t920;
  const double _t1997 = _t31*_t577;
  const double _t1998 = _t1990*_t94;
  const double _t2000 = _t333*_t366;
  const double _t2001 = _t1878*_t230;
  const double _t2003 = _t315*_t366;
  const double _t2004 = _t1568*_t426;
  const double _t2005 = _t1748*_t426;
  const double _t2006 = _t1728*_t833;
  const double _t2007 = _t1728*_t577;
  const double _t2010 = _t133*_t731;
  const double _t2011 = _t423*_t941;
  const double _t2013 = _t287*_t387;
  const double _t2014 = _t1069*_t350;
  const double _t2015 = (0.1e1 / 0.2e1)*_t336;
  const double _t2016 = _t2015*_t79;
  const double _t2018 = 0.2e1*_t769;
  const double _t2019 = _t288*_t387;
  const double _t2020 = 0.2e1*_t2019;
  const double _t2021 = _t296*_t797;
  const double _t2024 = _t297*_t350;
  const double _t2025 = _t2017*_t299;
  const double _t2026 = 0.3e1*_t300;
  const double _t2027 = 0.3e1*_t380;
  const double _t2028 = _t112*_t380;
  const double _t2029 = _t113*_t816;
  const double _t2030 = 0.3e1*_t136;
  const double _t2031 = _t216*_t335;
  const double _t2032 = _t2030 - 0.3e1 / 0.4e1*_t2031;
  const double _t2033 = _t290*_t815;
  const double _t2034 = _t1458*_t73;
  const double _t2035 = _t140*_t1451;
  const double _t2037 = _t2035*_t2036;
  const double _t2038 = _t146*_t808;
  const double _t2039 = _t132*_t288;
  const double _t2040 = _t2039*_t766;
  const double _t2041 = 0.3e1*_t113;
  const double _t2042 = _t777*_t797;
  const double _t2043 = _t73*_t809;
  const double _t2044 = _t113*_t809;
  const double _t2045 = _t145*_t818;
  const double _t2046 = _t2041*_t818;
  const double _t2047 = _t388*_t766;
  const double _t2048 = _t1416 + _t552*_t787;
  const double _t2051 = 0.6e1*_t380;
  const double _t2052 = _hc0[1]*_t1762;
  const double _t2053 = _t2052*_t8;
  const double _t2054 = 0.8e1*_t304;
  const double _t2055 = _t160*_t392;
  const double _t2057 = _t1079*_t140;
  const double _t2058 = _t1081*_t145;
  const double _t2059 = 0.4e1*_t380;
  const double _t2060 = _hc0[1]*_t1419;
  const double _t2061 = _hc0[2]*_t165;
  const double _t2062 = _hc0[2]*_t558;
  const double _t2063 = _hc0[7]*_t394 + _t123*_t1763 + _t1427 + _t1765;
  const double _t2064 = _t2063*_t54;
  const double _t2065 = _hc0[3]*_t394 + _t123*_t1768 + _t1433 + _t1769;
  const double _t2066 = _t392*_t548;
  const double _t2067 = _t54*(_hc0[10]*_t394 + _t123*_t1764 + _t1771);
  const double _t2068 = (0.1e1 / 0.4e1)*_t582;
  const double _t2069 = _t224*_t581;
  const double _t2070 = (0.1e1 / 0.64e2)*_t1480;
  const double _t2071 = _t2070*_t420;
  const double _t2072 = _t135*_t332;
  const double _t2073 = _t111*_t1503;
  const double _t2074 = _t144*_t223;
  const double _t2075 = _t1783*_t841;
  const double _t2076 = _t135*_t845;
  const double _t2079 = -_t1493 - 0.8e1 / 0.9e1*_t831;
  const double _t2080 = _hc0[6]*_t403;
  const double _t2081 = _t126*_t872;
  const double _t2082 = _t1791 + (0.1e1 / 0.3e1)*_t2080 + (0.1e1 / 0.3e1)*_t2081;
  const double _t2083 = -_t1092*_t861 - _t2077*_t317 - _t2077*_t326 - _t2078*_t865 + _t22*_t23*_t26*(-0.2e1*_t1009 + (0.28e2 / 0.27e2)*_t1411 + _t160*_t2079 - 0.8e1*_t1787*_t322 + _t2053 + _t2082*_t53 + _t829) - 0.4e1*_t325*_t995 - 0.2e1*_t988 - 0.2e1*_t990 - 0.2e1*_t992 - 0.2e1*_t994 - 0.2e1*_t998;
  const double _t2084 = (0.1e1 / 0.16e2)*_t1480;
  const double _t2085 = (0.1e1 / 0.16e2)*_t1793;
  const double _t2086 = _t1507*_t1779;
  const double _t2087 = _t144*_t2070*_t223;
  const double _t2088 = _t1793*_t841;
  const double _t2089 = (0.1e1 / 0.4e1)*_t286*_t467;
  const double _t2090 = _t451*_t467;
  const double _t2091 = _t214*_t838;
  const double _t2092 = -_t1134;
  const double _t2093 = _t143*_t286;
  const double _t2094 = _t144*_t841;
  const double _t2095 = _t378*_t584;
  const double _t2096 = _t111*_t889;
  const double _t2097 = (0.1e1 / 0.8e1)*_t1256;
  const double _t2098 = _t110*_t378;
  const double _t2099 = (0.1e1 / 0.4e1)*_t144;
  const double _t2100 = (0.1e1 / 0.36e2)*_t126*_t1817 + _t403*_t623;
  const double _t2101 = _t1535 + _t160*_t1832;
  const double _t2102 = _t2101 + _t53*(-_t1815 - _t2100);
  const double _t2103 = _hc0[7]*_t403;
  const double _t2104 = _t126*_t1819;
  const double _t2105 = _t1427 + _t1821 + _t2103 + _t2104;
  const double _t2106 = -_hc0[6]*_t557 + (0.2e1 / 0.3e1)*_t1787*_t872 + _t2105*_t626 - _t874;
  const double _t2107 = _hc0[6]*_t53;
  const double _t2108 = _hc0[3]*_t403 + _t126*_t1828 + _t1433 + _t1829;
  const double _t2109 = _t1432 + _t160*((0.4e1 / 0.9e1)*_hc0[7]*_t126 - _t1540) + _t53*(-_t1827 - 0.1e1 / 0.6e1*_t2103 - 0.1e1 / 0.6e1*_t2104);
  const double _t2110 = -_t1008*_t185 - _t1114*_t876 - _t1416 + _t160*_t1833 + _t160*(_t1824*_t2*_t4*_t52 - _t1834 - 0.2e1 / 0.9e1*_t2080 - 0.2e1 / 0.9e1*_t2081) + _t164*(0.2e1*_t187 - 0.1e1 / 0.3e1*_t2107) + _t188*_t558 - _t2060 + _t548*(_t1830 + (0.14e2 / 0.27e2)*_t576) + _t548*(_t1831 + (0.28e2 / 0.27e2)*_t831) - _t63*(-_t2061 - _t2062 + _t2108*_t63 + _t2109 + _t878*_t970) - _t880*_t970;
  const double _t2116 = _t1003*_t160 + _t53*(-_t1006 - _t1841);
  const double _t2117 = _t1002 + _t1009 + _t1083 + _t2116;
  const double _t2118 = _t608*_t991;
  const double _t2120 = _t325*_t865;
  const double _t2122 = 0.2e1*_t865;
  const double _t2123 = _t128*_t1853;
  const double _t2124 = _t1561*_t1855;
  const double _t2125 = _t1104*_t203 + _t1554*_t993 + _t1556*_t2121 + _t1721*_t996 + _t1842*_t407 + _t1843*_t2077 + _t1845*_t851 + _t1846*_t317 + _t1846*_t326 + _t1847*_t851 + _t1849*_t2077 + _t1851*_t2122 + _t1852*_t851 + _t1854*_t2078 + 0.2e1*_t191*_t987 + 0.4e1*_t1969*_t861 + _t2009*_t2124 + _t203*_t2120 + _t203*_t856*_t858 + _t203*_t997 + 0.2e1*_t206*_t2123 - _t2115*_t77 + _t2117*_t862 + _t2118*_t2119 + _t604*(-0.2e1*_t982 - 0.2e1*_t985) + _t606*_t987 + _t610*_t989 + 0.2e1*_t853*_t995;
  const double _t2126 = (0.1e1 / 0.2e1)*_t645*_t841;
  const double _t2127 = _t378*_t645;
  const double _t2128 = _t2127*_t841;
  const double _t2129 = _t218*_t286;
  const double _t2130 = _t338*_t900;
  const double _t2131 = _t1022*_t242;
  const double _t2132 = _t1024*_t249;
  const double _t2133 = _t1010*_t653;
  const double _t2134 = _t1028*_t648;
  const double _t2135 = _t1032*_t242;
  const double _t2136 = _t1869*_t364;
  const double _t2137 = _t1130*_t425;
  const double _t2138 = _t1953*_t2137;
  const double _t2139 = _t1045*_t1714;
  const double _t2140 = _t1303*_t328;
  const double _t2141 = _t227*_t230*_t401;
  const double _t2142 = _t22*_t231;
  const double _t2143 = _t2142*_t440;
  const double _t2144 = _t1518*_t416;
  const double _t2145 = _t1130*_t726;
  const double _t2146 = _t1989*_t424;
  const double _t2148 = _t1614*_t711;
  const double _t2149 = _t1889*_t237;
  const double _t2150 = _t1021*_t341;
  const double _t2151 = _t1021*_t1890;
  const double _t2152 = (0.1e1 / 0.12e2)*_t1610;
  const double _t2153 = _t1022*_t708;
  const double _t2154 = _t1024*_t31;
  const double _t2155 = _t1869*_t728;
  const double _t2156 = _t728*_t918;
  const double _t2157 = _t444*_t89;
  const double _t2158 = _t1516*_t416;
  const double _t2159 = _t1036*_t351;
  const double _t2160 = _t708*_t89;
  const double _t2161 = _t268*_t412;
  const double _t2162 = _t2160*_t916;
  const double _t2163 = _t27*_t444;
  const double _t2164 = _t416*_t691;
  const double _t2165 = _t655*_t695;
  const double _t2166 = _t1031*_t31;
  const double _t2167 = _t2166*_t351;
  const double _t2168 = _t1621*_t228;
  const double _t2169 = _t2101 + _t53*(-_t1913 - _t2100);
  const double _t2170 = _t242*_t31;
  const double _t2171 = _t234*_t989;
  const double _t2172 = (0.1e1 / 0.12e2)*_t1651;
  const double _t2173 = _t1917*_t351;
  const double _t2174 = _t412*_t447;
  const double _t2175 = _t724*_t87;
  const double _t2176 = _t448*_t695;
  const double _t2178 = _t1867*_t708;
  const double _t2179 = _t1028*_t1670;
  const double _t2180 = _t708*_t916;
  const double _t2181 = _t1034*_t31*_t712;
  const double _t2182 = _t1037*_t31;
  const double _t2184 = _t401*_t684;
  const double _t2185 = _t1961*_t86;
  const double _t2187 = _t1131*_t1955;
  const double _t2188 = _t264*_t328;
  const double _t2189 = _t264*_t401;
  const double _t2190 = _t2189*_t425;
  const double _t2192 = _t86*_t955;
  const double _t2193 = _t264*_t416;
  const double _t2194 = _t1706*_t993;
  const double _t2195 = _t141*_t1943;
  const double _t2196 = _t1670*_t2195;
  const double _t2197 = _t1714*_t31;
  const double _t2198 = _t137*_t1719;
  const double _t2199 = _t31*_t884;
  const double _t2201 = _t1955*_t648;
  const double _t2202 = _t2189*_t31;
  const double _t2203 = _t2202*_t648;
  const double _t2205 = _t1720*_t27;
  const double _t2206 = _t27*_t86;
  const double _t2207 = _t2193*_t86;
  const double _t2208 = _t1963*_t423;
  const double _t2209 = _t724*_t935;
  const double _t2211 = _t2210*_t234;
  const double _t2212 = _t137*_t897;
  const double _t2213 = ((-0.2e1*_t399 - _t926) * (-0.2e1*_t399 - _t926));
  const double _t2214 = _t1666*_t1973;
  const double _t2215 = _t1720*_t351;
  const double _t2216 = _t1724*_t993;
  const double _t2217 = _t1513*_t1955;
  const double _t2218 = _t401*_t937;
  const double _t2219 = _t1513*_t28;
  const double _t2220 = _t416*_t937;
  const double _t2221 = _t135*_t1748;
  const double _t2222 = (0.2e1 / 0.3e1)*_t2221;
  const double _t2223 = _t1986*_t912;
  const double _t2224 = _t1735*_t912;
  const double _t2225 = _t1149*_t425;
  const double _t2226 = _t2184*_t79;
  const double _t2227 = _t2221*_t425;
  const double _t2228 = _t1641*_t2227;
  const double _t2229 = _t1714*_t371;
  const double _t2231 = _t1655*_t79;
  const double _t2233 = _t231*_t937;
  const double _t2234 = _t1054*_t938;
  const double _t2235 = _t2002*_t90;
  const double _t2236 = _t1568*_t2137;
  const double _t2237 = _t31*_t79;
  const double _t2238 = _t1723*_t833;
  const double _t2239 = _t179*_t1975;
  const double _t2240 = _t1975*_t212;
  const double _t2241 = _t1720*_t94;
  const double _t2242 = _t1704*_t648;
  const double _t2243 = _t1052*_t1716;
  const double _t2245 = _t371*_t897;
  const double _t2246 = _t292*(0.2e1*_t24 - 0.2e1);
  const double _t2248 = _t1016*_t420 + _t1018*_t418 - _t1466*_t451 + 0.2e1*_t402 + 0.2e1*_t417 - _t974;
  const double _t2251 = _t145*_t816;
  const double _t2252 = _t1463*_t2032;
  const double _t2253 = 0.2e1*_t815;
  const double _t2254 = _t1070*_t115;
  const double _t2255 = _t118*_t2254;
  const double _t2256 = 0.2e1*_t810;
  const double _t2257 = _t439*_t808;
  const double _t2258 = _t146*_t809;
  const double _t2259 = _t112*_t824;
  const double _t2260 = 0.2e1*_t825;
  const double _t2261 = _t132*_t766;
  const double _t2262 = 0.2e1*_t452;
  const double _t2263 = _t113*_t818;
  const double _t2265 = _hc0[2]*_t1087 + _t123*_t2065 + _t1432 - _t2064 + _t2264*_t788 + _t552*_t784;
  const double _t2267 = 0.3e1*_t329;
  const double _t2268 = _t135*_t584;
  const double _t2269 = _t336*_t580;
  const double _t2270 = (0.3e1 / 0.2e1)*_t328;
  const double _t2271 = (0.3e1 / 0.16e2)*_t418;
  const double _t2272 = _t111*_t1783;
  const double _t2273 = (0.3e1 / 0.64e2)*_t420;
  const double _t2274 = _t401*_t581;
  const double _t2275 = (0.3e1 / 0.4e1)*_t980;
  const double _t2276 = _t143*_t973;
  const double _t2277 = _t416*_t581;
  const double _t2278 = _t111*_t418;
  const double _t2279 = _t2086*_t841;
  const double _t2280 = (0.3e1 / 0.4e1)*_t468;
  const double _t2281 = (0.3e1 / 0.16e2)*_t451;
  const double _t2282 = (0.1e1 / 0.16e2)*_t144;
  const double _t2283 = _t2282*_t584;
  const double _t2284 = _t451*_t584;
  const double _t2285 = _t2099*_t584;
  const double _t2286 = (0.1e1 / 0.2e1)*_t143;
  const double _t2287 = _t1011*_t843;
  const double _t2288 = _t1014*_t1577;
  const double _t2289 = _t451*_t838;
  const double _t2290 = _t640*_t980;
  const double _t2291 = _t1111*_t169 + (0.1e1 / 0.6e1)*_t126*_t2105 + (0.1e1 / 0.3e1)*_t403*_t872;
  const double _t2292 = -_t102*_t2*_t4*(_t1544 + (0.14e2 / 0.9e1)*_t831) + _t1416 - _t2*_t36*_t4*(-_t1545 + _t2*_t4*_t52*(_t1546 + (0.1e1 / 0.9e1)*_t1790) - 0.2e1 / 0.3e1*_t2080 - 0.2e1 / 0.3e1*_t2081);
  const double _t2293 = -_t2*_t4*_t52*(_t2102 + _t2291) + _t2292;
  const double _t2294 = _hc0[2]*_t1111 + _t126*_t2108 + _t2109 + 0.2e1*_t403*_t878;
  const double _t2295 = _t2052 + _t2060;
  const double _t2296 = _t1008*_t2049 - _t164*(-_t2107 + 0.6e1*_t321) + _t2294*_t63 + _t2295 - 0.18e2*_t322*_t556*_t8;
  const double _t2302 = _t1115 + _t2116;
  const double _t2304 = 0.3e1*_t326;
  const double _t2306 = _t325*_t858;
  const double _t2307 = _t2121*_t615;
  const double _t2308 = _t2124*_t864;
  const double _t2309 = _t1101*_t191 + _t1103*_t987 + _t1108*_t2117 + _t133*_t2118 + _t1840*_t2120 + _t1840*_t997 + _t1848*_t208*_t996 + _t1848*_t2123 + _t1850*_t2210 + _t1850*_t989 + _t1854*_t993 + _t2119*_t865*_t991 - _t2301*_t77 + _t2302*_t611 + _t2303*_t604 + _t2304*_t987 + _t2305*_t855 + _t2305*_t995 + 0.6e1*_t2306*_t313 + _t2307*_t999 + _t2308*_t999 + _t412*_t608*_t856;
  const double _t2310 = (0.3e1 / 0.4e1)*_t1015;
  const double _t2311 = _t143*_t834;
  const double _t2312 = (0.3e1 / 0.16e2)*_t219;
  const double _t2313 = (0.3e1 / 0.4e1)*_t503;
  const double _t2314 = _t1136*_t1890;
  const double _t2315 = _t1136*_t341;
  const double _t2316 = _t1955*_t34;
  const double _t2317 = _t2316*_t989;
  const double _t2318 = _t2166*_t440;
  const double _t2319 = _hc1[0]*_t2174;
  const double _t2320 = _t141*_t2319;
  const double _t2321 = _t1036*_t440;
  const double _t2322 = _t2210*_t2316;
  const double _t2323 = _t141*_t2216;
  const double _t2324 = _t1091*_t1514;
  const double _t2325 = _t1091*_t1638;
  const double _t2326 = (0.1e1 / 0.4e1)*_t1651;
  const double _t2327 = _t1091*_t31;
  const double _t2328 = _t1143*_t2202;
  const double _t2329 = _t2190*_t704;
  const double _t2330 = _t1152*_t401;
  const double _t2332 = _t89*_t920;
  const double _t2333 = _t1149*_t2332;
  const double _t2334 = _t401*_t89;
  const double _t2335 = _t1052*_t729;
  const double _t2336 = _t1054*_t366;
  const double _t2337 = _t1156*_t412;
  const double _t2338 = _t1966*_t94;
  const double _t2339 = _t2244*_t728;
  const double _t2341 = _t2225*_t31;
  const double _t2342 = _t1152*_t416;
  const double _t2343 = _t416*_t89;
  const double _t2344 = _t137*_t1971;
  const double _t2345 = _t137*_t1947;
  const double _t2346 = _t1116*_t31;
  const double _t2347 = -_t2*_t4*_t52*(_t2169 + _t2291) + _t2292;
  const double _t2350 = 0.3e1*_t822;
  const double _t2351 = _t380*_t387;
  const double _t2352 = 0.3e1*_t452;
  const double _t2353 = 0.3e1*_t390;
  const double _t2354 = _t388*_t760;
  const double _t2355 = _t1078*_t766;
  const double _t2356 = _t455*_t815;
  const double _t2357 = 0.2e1*_t453;
  const double _t2359 = _t145*_t2261;
  const double _t2360 = _t388*_t815;
  const double _t2361 = 0.3e1*_t145;
  const double _t2362 = _t1084*_t544 + _t1416 - 0.14e2 / 0.9e1*_t2066 - _t54*(_hc0[6]*_t1087 + _t123*_t2063 + _t1422 - _t2067 + _t2264*_t784 + _t552*_t785);
  const double _t2363 = -_t1084*_t1414 + _t1412 + (0.16e2 / 0.9e1)*_t2055;
  const double _t2364 = (_t400 * _t400 * _t400 * _t400);
  const double _t2365 = -_t125*_t407 - _t28*_t398 - _t415;
  const double _t2366 = (_t2365 * _t2365);
  const double _t2367 = -0.6e1*_t128*_t315 + _t22*_t23*_t26*(-_t1773 - 0.3e1*_t404 - 0.3e1*_t405) - 0.3e1*_t413 - 0.3e1*_t414;
  const double _t2368 = (0.3e1 / 0.2e1)*_t418;
  const double _t2369 = (0.3e1 / 0.8e1)*_t420;
  const double _t2370 = 0.6e1*_t996;
  const double _t2371 = -0.2e1*_t1102 - 0.2e1*_t1105 - 0.4e1*_t1106 - 0.6e1*_t1107 - 0.2e1*_t1109 + _t22*_t23*_t26*(-0.2e1*_t1112 - 0.2e1*_t1113 - _t1492 + _t2*_t2079*_t36*_t4 + _t2*_t2082*_t4*_t52 - 0.4e1*_t322*_t403) - _t2370*_t315 - 0.6e1*_t317*_t412;
  const double _t2372 = _t1780*_t420;
  const double _t2373 = _hc0[1]*(_t1417 + _t1418*_t1537) + 0.3e1*_t1008*_t403 + 0.3e1*_t1111*_t322 + _t126*_t2294;
  const double _t2379 = _t1092*_t2302 + _t1101*_t2304 + 0.4e1*_t1101*_t317 + _t1104*_t2377 + _t133*_t209*_t2303 + _t2120*_t2377 + _t2122*_t2378 + 0.4e1*_t2123*_t993 + _t2210*_t2370 + 0.8e1*_t2306*_t412 + _t2307*_t993 + _t2308*_t993 + _t2370*_t989 - _t2376*_t77 + 0.4e1*_t2378*_t858;
  const double _t2380 = _t418*_t640;
  const double _t2381 = (0.1e1 / 0.4e1)*_t1571;
  const double _t2382 = _t333*_t581;
  const double _t2383 = _t144*_t2382;
  const double _t2384 = _t338*_t451;
  const double _t2385 = _t1022*_t1143;
  const double _t2386 = (0.7e1 / 0.6e1)*_t1138;
  const double _t2387 = _t1028*_t1584;
  const double _t2388 = _t1032*_t1143;
  const double _t2389 = _t1091*_t653;
  const double _t2390 = _t1116*_t653;
  const double _t2391 = _t1034*_t1590;
  const double _t2392 = _t1594*_t364;
  const double _t2393 = _t1152*_t1948;
  const double _t2394 = _t2393*_t401;
  const double _t2395 = _t2393*_t416;
  const double _t2396 = _t1154*_t2332;
  const double _t2398 = _t2364*_t31;
  const double _t2399 = _t1516*_t955;
  const double _t2400 = _t1584*_t2230;
  const double _t2401 = _t137*_t1701;
  const double _t2402 = _t1039*_t1574;
  const double _t2403 = _t1712*_t2397;
  const double _t2404 = _t1685*_t2137;
  const double _t2405 = _t135*_t22;
  const double _t2406 = _t31*_t927;
  const double _t2407 = _t1091*_t1664;
  const double _t2409 = _t2408*_t425;
  const double _t2410 = _t2409*_t264;
  const double _t2411 = _t1948*_t1989;
  const double _t2412 = _t1130*_t423;
  const double _t2413 = _t1093*_t2212;
  const double _t2414 = _t1975*_t416;
  const double _t2415 = _t1149*_t2190;
  const double _t2416 = _t132*_t296;
  const double _t2417 = _t455*_t760;
  const double _t2418 = 0.6e1*_t453;
  const double _t2419 = _t132*_t455;
  const double _t2421 = _t146*_t816;
  const double _t2422 = _t146*_t2420;
  const double _t2423 = _t146*_t2261;
  const double _t2425 = 0.8e1*_t453;
  const double _t2427 = (0.1e1 / 0.16e2)*_t152;
  const double _t2428 = _t1187*_t153;
  const double _t2429 = (0.1e1 / 0.8e1)*_t152;
  const double _t2430 = 0.6e1*_t300;
  const double _t2431 = _t1195*_t153;
  const double _t2432 = _t462*_t599;
  const double _t2434 = (0.1e1 / 0.24e2)*_t462;
  const double _t2436 = _t1184*_t33;
  const double _t2437 = _t1183*_t754;
  const double _t2438 = _t1187*_t73;
  const double _t2439 = _t202*_t466;
  const double _t2441 = _t2440*_t466;
  const double _t2442 = 0.3e1*_t774;
  const double _t2443 = 0.3e1*_t778;
  const double _t2444 = _t1462*_t153*_t38;
  const double _t2445 = _t2444*_t764;
  const double _t2446 = _t112*_t479;
  const double _t2447 = 0.3e1*_t818;
  const double _t2448 = _t1195*_t73;
  const double _t2449 = _t1186*_t157;
  const double _t2450 = _t113*_t287;
  const double _t2451 = _t1186*_t1468;
  const double _t2452 = _t154*_t465;
  const double _t2453 = _t241*_t708;
  const double _t2454 = _t1611*_t280;
  const double _t2455 = _hc1[0]*_t1888;
  const double _t2456 = _t690*_t692;
  const double _t2457 = _t2455*_t89;
  const double _t2458 = _hc1[0]*_t2177;
  const double _t2459 = -0.7e1 / 0.54e2*_t1203 - 0.7e1 / 0.432e3*_t273;
  const double _t2460 = -0.7e1 / 0.162e3*_hc1[5]*_t548 + _t2*_t4*_t52*(-0.1e1 / 0.324e3*_t1756 - 0.1e1 / 0.2592e4*_t735) - 0.1e1 / 0.162e3*_t734;
  const double _t2461 = _t105*_t2459 + _t2460*_t42 - _t741 - _t744;
  const double _t2462 = _t1018*_t286;
  const double _t2463 = _t1018*_t110;
  const double _t2464 = _t218*_t673;
  const double _t2465 = _t1204*_t26*_t33*_t34*_t36*_t37*_t39 + _t1205;
  const double _t2466 = _t1488 + _t1489;
  const double _t2467 = (0.3e1 / 0.4e1)*_t467;
  const double _t2468 = _t2467*_t474;
  const double _t2469 = _t640*_t643;
  const double _t2470 = _t110*_t474;
  const double _t2471 = _t1579*_t640;
  const double _t2472 = _t580*_t581;
  const double _t2473 = _t111*_t2472;
  const double _t2474 = _t1479*_t477;
  const double _t2475 = _t2474*_t579;
  const double _t2476 = _t475*_t477;
  const double _t2477 = _t110*_t286;
  const double _t2478 = _t111*_t673;
  const double _t2479 = _t478*_t578;
  const double _t2480 = (0.3e1 / 0.256e3)*_t2479;
  const double _t2481 = _t2474*_t644;
  const double _t2482 = (0.13e2 / 0.768e3)*_t2474;
  const double _t2483 = _t42*_t467*_t685;
  const double _t2484 = (0.5e1 / 0.64e2)*_t469;
  const double _t2485 = _t111*_t2484;
  const double _t2486 = _t1503*_t469;
  const double _t2487 = _t214*_t2486;
  const double _t2488 = _t223*_t2486;
  const double _t2489 = -_t1239*_t339 - _t490*_t646;
  const double _t2490 = _t1*(_t116*(_t1197*_t639 + _t1209*_t2280 + _t1209*_t2463 - _t1209*_t339 - _t1228*_t2477 - _t1260*_t2478 - _t1483*_t2485 - _t1485*_t2485 + _t1505*_t2482 + _t1506*_t2482 - _t1565*_t490 - _t1581*_t474 + _t179*_t2468 - _t1796*_t2484 - _t1813*_t491 - _t1857*_t491 - _t1858*_t474 + _t2091*_t491 + _t212*_t2468 + _t212*_t471 + _t2462*_t473 + _t2464*_t474 + _t2469*_t2470 + _t2470*_t2472 + _t2471*_t473 + _t2473*_t473 - 0.13e2 / 0.3072e4*_t2475 - _t2476*_t747 + _t2480*_t286 + _t2480*_t672 + (0.13e2 / 0.192e3)*_t2481 + (0.1e1 / 0.48e2)*_t2483 + (0.9e1 / 0.64e2)*_t2487 + (0.9e1 / 0.256e3)*_t2488 + _t2489 + _t340*(-_t1208 - _t2465) + _t379*(_t1143*_t1704 + _t1575*_t1893 - _t1575*_t1907 + _t1636*_t2457 + _t1642*_t1920 + _t1645*_t1922 + _t1648*_t1922 + _t1649*_t87 - _t1663*_t732 + _t1707*_t87 + _t1726 + _t1743 + (0.1e1 / 0.2e1)*_t1746 - _t1888*_t680 + _t2007 - _t212*_t91 - _t2177*_t702 - _t220*_t573 + (0.7e1 / 0.12e2)*_t2453 + (0.35e2 / 0.18e2)*_t2454 - _t2455*_t269 - _t2456*_t264 + _t2457*_t261 + _t2458*_t666 + _t2461 - _t255*_t727 + _t257*_t675 + _t266*_t716 - _t577*_t91 - _t678 - 0.1e1 / 0.2e1*_t687 - _t699 - _t701 - 0.7e1 / 0.12e2*_t709 - _t720 - _t723 - 0.35e2 / 0.18e2*_t960) + _t471*_t577 - _t473*_t646 + _t844*((0.1e1 / 0.4e1)*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 - _t1487 - _t2466)) + _t1193*_t1470 + _t1193*_t2020 + _t1193*_t2046 + _t1211*_t2018 + _t1211*_t2026 - _t1211*_t752 - _t1220*_t2451 - _t1467*(-_t1466*_t474 - _t494) + _t1471*_t479 + _t2013*_t479 - _t2427*_t2439 - _t2427*_t2441 - _t2427*_t2448 + _t2429*_t2438 + (0.1e1 / 0.48e2)*_t2432 + _t2433*_t2434 + _t2435*_t464 + _t2436*_t2437 + _t2442*_t479 + _t2443*_t479 + (0.1e1 / 0.16e2)*_t2445 + _t2446*_t2447 - _t2449*_t2450 - _t2452*_t749) + (0.1e1 / 0.16e2)*_t1181 - _t1188*_t2429 + 0.3e1*_t1192 + 0.3e1*_t1194 + 0.3e1*_t1212 + _t1222*_t2427 + (0.1e1 / 0.8e1)*_t2428 + _t2430*_t479 - 0.1e1 / 0.16e2*_t2431;
  const double _t2491 = (0.1e1 / 0.4e1)*_t152;
  const double _t2492 = _t1189*_t33;
  const double _t2493 = _t30*_t42;
  const double _t2494 = _t112*_t495;
  const double _t2495 = _t1186*_t1220;
  const double _t2496 = (0.1e1 / 0.6e1)*_t153;
  const double _t2497 = _t1907*_t274;
  const double _t2498 = _t2458*_t89;
  const double _t2499 = -0.7e1 / 0.27e2*_t1203 - 0.7e1 / 0.216e3*_t273;
  const double _t2500 = -_hc1[5]*_t1534 + _t2*_t4*_t52*(-_hc1[9]*_t1525 - 0.1e1 / 0.1296e4*_t735) - 0.1e1 / 0.81e2*_t734;
  const double _t2501 = _t105*_t2499 - _t1606 - _t1607 + _t2500*_t42;
  const double _t2502 = (0.2e1 / 0.3e1)*_t921;
  const double _t2503 = (0.7e1 / 0.9e1)*_t278 + (0.70e2 / 0.27e2)*_t282 + _t42*((0.2e1 / 0.27e2)*_t1203 + (0.1e1 / 0.108e3)*_t273);
  const double _t2504 = _t1234*_t26*_t33*_t34*_t36*_t37*_t39 + _t1235;
  const double _t2505 = (0.7e1 / 0.6e1)*_t106 + (0.1e1 / 0.4e1)*_t485;
  const double _t2506 = _t2467*_t491;
  const double _t2507 = _t110*_t491;
  const double _t2508 = (0.3e1 / 0.16e2)*_t1198;
  const double _t2509 = (0.3e1 / 0.128e3)*_t2479;
  const double _t2510 = (0.13e2 / 0.384e3)*_t2474;
  const double _t2511 = (0.5e1 / 0.32e2)*_t469;
  const double _t2512 = _t111*_t2511;
  const double _t2513 = _t462*_t795;
  const double _t2516 = _t2042*_t38;
  const double _t2517 = _t1186*_t803;
  const double _t2518 = _t312*_t466;
  const double _t2519 = _t202*_t502;
  const double _t2520 = _t299*_t806;
  const double _t2521 = 0.2e1*_t479;
  const double _t2522 = _t2033*_t2444;
  const double _t2523 = _t1215*_t1216;
  const double _t2524 = -_t1466*_t507 - _t518;
  const double _t2525 = 0.2e1*_t1251;
  const double _t2526 = _t2039*_t465;
  const double _t2527 = _t145*_t288;
  const double _t2528 = _t1189*_t1253;
  const double _t2529 = _t113*_t825;
  const double _t2530 = _t387*_t825;
  const double _t2531 = _t467*_t507;
  const double _t2532 = _t1783*_t469;
  const double _t2533 = _t223*_t2532;
  const double _t2534 = _t1257*_t144;
  const double _t2535 = _t467*_t837;
  const double _t2536 = _t1781*_t2474;
  const double _t2537 = _t2074*_t2474;
  const double _t2538 = _t223*_t841;
  const double _t2539 = _t111*_t1776;
  const double _t2540 = _t111*_t473;
  const double _t2541 = _t474*_t584;
  const double _t2542 = (0.1e1 / 0.8e1)*_t144;
  const double _t2543 = (0.3e1 / 0.128e3)*_t1011;
  const double _t2544 = (0.3e1 / 0.32e2)*_t2486;
  const double _t2545 = _t1797*_t838;
  const double _t2546 = _t286*_t834;
  const double _t2547 = _t508*_t578;
  const double _t2548 = _t2547*_t286;
  const double _t2549 = _t218*_t889;
  const double _t2550 = _t218*_t378;
  const double _t2551 = _t235*_t274;
  const double _t2552 = _t256*_t274;
  const double _t2553 = _t347*_t708;
  const double _t2554 = _t1884*_t280;
  const double _t2555 = _hc1[0]*_t249;
  const double _t2556 = _t2555*_t355;
  const double _t2557 = _hc1[0]*_t343;
  const double _t2558 = _t245*_t274;
  const double _t2559 = _t228*_t2558;
  const double _t2560 = _t274*_t476;
  const double _t2561 = _t2557*_t89;
  const double _t2562 = _hc1[0]*_t663;
  const double _t2563 = _t2562*_t950;
  const double _t2564 = _t135*_t255;
  const double _t2565 = _t135*_t941;
  const double _t2566 = 0.2e1*_t1247 + 0.2e1*_t1248 + 0.2e1*_t1250 + 0.2e1*_t1252 + 0.2e1*_t1265 + _t1280;
  const double _t2567 = _t1*(_t1081*_t1193 + _t116*(-_t1012*_t473 + _t1197*_t884 + _t1199*_t2532 + _t1201*_t135 + _t1209*_t885 - _t1209*_t886 + _t1209*_t887 - _t1257*_t2546 - _t1260*_t2093 - _t1260*_t2096 - _t1260*_t2098 + _t1262*_t888 + _t1262*_t901 - _t1267*_t2076 - _t1267*_t2095 - _t1267*_t2539 - _t1270*_t339 - _t1483*_t2534 - _t1485*_t2534 - _t1565*_t515 + _t179*_t505 - _t1794*_t491 - _t1799*_t491 - _t1858*_t507 + _t2091*_t507 + _t212*_t505 + _t2129*_t506 - _t2130*_t474 + _t2286*_t2541 + _t2287*_t491 + _t2382*_t2470 + _t2382*_t2540 + _t2470*_t842 - _t2476*_t964 + _t2480*_t900 + _t2482*_t2538 - _t2482*_t839 + _t2486*_t2543 + _t2531*_t690 + _t2531*_t721 + (0.3e1 / 0.256e3)*_t2533 + _t2535*_t474 + (0.13e2 / 0.192e3)*_t2536 - 0.13e2 / 0.3072e4*_t2537 + _t2540*_t842 - _t2541*_t2542 - _t2544*_t980 - _t2545*_t474 + (0.3e1 / 0.256e3)*_t2548 + _t2549*_t474 + _t2550*_t473 + _t340*(-_t1261 - _t2465) + _t379*(-_t1052*_t231 - _t135*_t232 + _t135*_t247 + _t135*_t251 - _t138*_t179 - _t138*_t212 + _t1513*_t1905 + _t1636*_t2561 + _t1645*_t1925 + _t1648*_t1925 + _t1696*_t249 + _t1704*_t242 + _t1894*_t2552 + _t1898*_t2555 + _t1900*_t87 + _t1901*_t87 + _t1924*_t255 + _t1929*_t249 + _t1931*_t249 + _t1940*_t87 + _t1941*_t242 + _t1944*_t242 + _t2004 + _t2006 + _t2239 + _t2240 + _t2245*_t79 + _t228*_t2551 + (0.7e1 / 0.18e2)*_t2453 + (0.35e2 / 0.27e2)*_t2454 + _t2461 - _t249*_t702 + (0.7e1 / 0.36e2)*_t2553 + (0.35e2 / 0.54e2)*_t2554 - _t2556 - _t2557*_t269 - _t2559 - _t2560*_t910 + _t2561*_t261 - _t2563 - _t2564*_t935 - _t2565*_t90 + _t257*_t903 + _t266*_t927 - _t833*_t91 - _t904 - _t905 - _t906 - _t908 - _t911 - 0.7e1 / 0.36e2*_t917 - _t919 - _t924 - _t929 - _t931 - _t933 - _t934 - _t944 - _t946 - _t948 - _t952 - _t959 - _t961) + _t471*_t833 + _t506*_t847 + _t507*_t844 - _t507*_t846 - _t515*_t646) + _t1182*_t1244 - _t1184*_t2519 - _t1184*_t2526 - _t1185*_t295*_t502 + _t1189*_t2517 - _t1189*_t2518 - _t1190*_t1244 + _t1191*_t1264 + _t1193*_t2029 + _t1193*_t2351 + _t1211*_t820 + _t1211*_t822 - _t1249*_t2523 + _t1251*_t2019 - _t1264*_t752 + _t1264*_t769 - _t1467*_t2524 - _t2028*_t2449 + _t2043*_t2521 + _t2045*_t2521 + _t2261*_t2446 + _t2263*_t2525 + _t2436*_t2516 + _t2446*_t816 - _t2449*_t2527 - _t2449*_t2529 - _t2452*_t965 + (0.1e1 / 0.48e2)*_t2513 + _t2514*_t464 + (0.1e1 / 0.48e2)*_t2515*_t462 + _t2520*_t479 + (0.1e1 / 0.16e2)*_t2522 - _t2528*_t73 + _t2530*_t479 + _t509*_t774 + _t509*_t778) + _t1213 + _t2566;
  const double _t2568 = 0.2e1*_t495;
  const double _t2569 = _t152*_t73;
  const double _t2570 = _t2493*_t503;
  const double _t2571 = (0.5e1 / 0.48e2)*_hc1[0]*_t144*_t215*_t26*_t33*_t36*_t37*_t39*_t85 - _t1466*_t516 - _t2570;
  const double _t2572 = 0.2e1*_t1276;
  const double _t2573 = _t467*_t516;
  const double _t2574 = (0.3e1 / 0.32e2)*_t2532;
  const double _t2575 = _t1267*_t144;
  const double _t2576 = _t111*_t490;
  const double _t2577 = _t491*_t584;
  const double _t2578 = (0.3e1 / 0.64e2)*_t1503*_t469;
  const double _t2579 = _t2562*_t355;
  const double _t2580 = _t274*_t359;
  const double _t2581 = _t228*_t2580;
  const double _t2582 = _t2555*_t89;
  const double _t2583 = _hc1[0]*_t1640*_t950;
  const double _t2584 = _t1298*_t312;
  const double _t2585 = _t1219*_t1246;
  const double _t2586 = _t1218*_t1244 - _t1219*_t1245 - _t1220*_t1253 - _t1249*_t2496 + 0.2e1*_t1272 + 0.2e1*_t1273 + 0.2e1*_t1274 + 0.2e1*_t1275 + 0.2e1*_t1277 + _t2584 - _t2585;
  const double _t2587 = _t462*_t986;
  const double _t2589 = _t1184*_t73;
  const double _t2590 = _t2254*_t33*_t38;
  const double _t2591 = _t1189*_t73;
  const double _t2592 = _t411*_t466;
  const double _t2593 = _t312*_t502;
  const double _t2594 = _t1075*_t465;
  const double _t2595 = 0.2e1*_t2043;
  const double _t2596 = _t1186*_t145;
  const double _t2597 = _t2596*_t383;
  const double _t2598 = _t1082*_t2261;
  const double _t2599 = _t145*_t509;
  const double _t2600 = _t2360*_t2444;
  const double _t2601 = _t1287*_t73;
  const double _t2602 = _t113*_t452;
  const double _t2603 = _t387*_t452;
  const double _t2604 = _t145*_t380;
  const double _t2605 = 0.2e1*_t2351;
  const double _t2606 = -_t1294;
  const double _t2607 = (0.1e1 / 0.4e1)*_t467;
  const double _t2608 = _t2607*_t474;
  const double _t2609 = _t111*_t1257;
  const double _t2610 = _t2486*_t420;
  const double _t2611 = _t135*_t888;
  const double _t2612 = _t1479*_t420*_t478;
  const double _t2613 = _t111*_t506;
  const double _t2614 = _t143*_t474;
  const double _t2615 = _t143*_t507;
  const double _t2616 = (0.1e1 / 0.4e1)*_t584;
  const double _t2617 = _t838*_t980;
  const double _t2618 = -_t1012*_t515;
  const double _t2619 = _t2094*_t838;
  const double _t2620 = _t1011*_t841;
  const double _t2621 = _t2474*_t841;
  const double _t2622 = _t2621*_t980;
  const double _t2623 = -_t1291 - _t2465;
  const double _t2624 = _t1014*_t218;
  const double _t2625 = _t1014*_t2479;
  const double _t2626 = _t378*_t834;
  const double _t2627 = _t1016*_t378;
  const double _t2628 = _t1018*_t378;
  const double _t2629 = _t2547*_t378;
  const double _t2630 = _t143*_t378;
  const double _t2631 = _t1052*_t135;
  const double _t2632 = _t1*(-_t1062*_t2452 + _t1065*_t479 + _t1081*_t2525 + _t116*(_t1010*_t1197 - _t1012*_t506 + _t1013*_t1292 - _t1017*_t1262 + _t1019*_t1262 - _t1061*_t2476 - _t1228*_t2630 - _t1257*_t2284 + _t1262*_t1289 - _t1267*_t2626 - _t1292*_t339 - _t1776*_t2575 - _t1799*_t507 - _t2097*_t507 - _t2268*_t2575 - _t2274*_t2609 - _t2277*_t2609 - _t2278*_t2482 - _t2283*_t516 + _t2285*_t506 + _t2287*_t516 + _t2290*_t515 - _t2384*_t474 + _t2480*_t451 + _t2482*_t2620 + _t2532*_t2543 + _t2535*_t507 - _t2574*_t980 + _t2578*_t418 + _t2608*_t401 + _t2608*_t416 + (0.3e1 / 0.256e3)*_t2610 + _t2611*_t507 - 0.13e2 / 0.3072e4*_t2612 + _t2613*_t842 + _t2613*_t981 + _t2614*_t842 + _t2614*_t981 + _t2615*_t2616 - _t2617*_t507 + _t2618 - _t2619*_t474 - 0.13e2 / 0.192e3*_t2622 + _t2623*_t340 + _t2624*_t474 - 0.3e1 / 0.64e2*_t2625 - _t2627*_t507 + _t2628*_t506 + (0.3e1 / 0.128e3)*_t2629 + _t328*_t517 + _t379*((0.7e1 / 0.18e2)*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t37*_t39*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t135*_t22*_t26*_t37*_t39*_t80*_t88*_t94 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t135*_t26*_t33*_t37*_t39*_t79*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t141*_t22*_t26*_t37*_t39*_t79*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t26*_t328*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t102*_t26*_t33*_t37*_t39*_t401*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t102*_t26*_t33*_t37*_t39*_t416*_t80*_t88 + (0.1e1 / 0.12e2)*_hc1[0]*_t1021*_t22*_t26*_t34*_t36*_t37*_t39 + (0.1e1 / 0.12e2)*_hc1[0]*_t133*_t207*_t26*_t325*_t34*_t36*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t26*_t34*_t351*_t36*_t37*_t39*_t75 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t141*_t22*_t26*_t262*_t263*_t36*_t37*_t39*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t328*_t33*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t33*_t36*_t37*_t39*_t79*_t927 + (0.35e2 / 0.27e2)*_hc1[0]*_t141*_t22*_t26*_t280*_t34*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t26*_t262*_t263*_t36*_t37*_t39*_t401*_t94 + (0.35e2 / 0.54e2)*_hc1[0]*_t22*_t26*_t280*_t34*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t262*_t263*_t33*_t36*_t37*_t39*_t401*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t262*_t263*_t33*_t36*_t37*_t39*_t416*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t26*_t34*_t36*_t37*_t39*_t412*_t75*_t94 + (0.1e1 / 0.12e2)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t80*_t88*_t96*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t135*_t22*_t23*_t26*_t80*_t88*_t94*_t96*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t135*_t23*_t26*_t33*_t79*_t80*_t88*_t96*_t97 + (0.7e1 / 0.18e2)*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t34*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t141*_t22*_t23*_t26*_t79*_t80*_t88*_t96*_t97 + (0.7e1 / 0.36e2)*_hc1[5]*_t22*_t23*_t26*_t276*_t34*_t94*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t23*_t26*_t328*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.24e2)*_hc1[5]*_t23*_t26*_t33*_t401*_t80*_t88*_t96*_t97 + (0.1e1 / 0.24e2)*_hc1[5]*_t23*_t26*_t33*_t416*_t80*_t88*_t96*_t97 + _t102*_t2459*_t26*_t33*_t34*_t37*_t39 - _t1023 - _t1025 - _t1026 - _t1027*_t2555 - _t1029 - _t1033 - _t1037*_t343 - _t1038 - 0.1e1 / 0.2e1*_t1040 - _t1044 - _t1046 - _t1048 - _t1050 - _t1051 - _t1055*_t367 - _t1056 - _t1058 - _t135*_t893 + (0.1e1 / 0.6e1)*_t141*_t22*_t26*_t274*_t34*_t36*_t37*_t39 + (0.1e1 / 0.12e2)*_t22*_t26*_t274*_t34*_t36*_t37*_t39*_t94 - _t230*_t2631 + _t2460*_t26*_t33*_t34*_t36*_t37*_t39 - 0.1e1 / 0.12e2*_t2497 - _t2556 - _t2563 - _t2581 - _t328*_t513 - _t401*_t91 - _t416*_t91 - 0.7e1 / 0.36e2*_t709 - _t741 - _t744 - _t944 - _t946 - _t948 - _t952) + _t401*_t471 + _t416*_t471 + _t474*_t976 + _t474*_t977 - _t474*_t979) + _t1173*_t1264 + _t1177*_t479 - _t1184*_t2592 - _t1184*_t2601 - _t1185*_t2594 - _t1189*_t2593 - _t1219*_t2597 + _t1244*_t1278 - _t1244*_t1279 + _t1251*_t2029 + _t1251*_t2355 + _t1251*_t2605 + _t1264*_t1284 + _t1282*_t2591 + _t1294*_t300 - _t132*_t2528 + _t2251*_t479 + _t2354*_t2524 - _t2449*_t2602 - _t2495*_t2604 + _t2520*_t509 + (0.1e1 / 0.48e2)*_t2587 + _t2588*_t464 + _t2589*_t2590 + _t2595*_t509 + _t2598*_t479 + _t2599*_t818 - 0.1e1 / 0.16e2*_t2600 + _t2603*_t479 + _t2606*_t752) + _t1296 + _t2566;
  const double _t2633 = _t1219*_t132;
  const double _t2634 = _t1186*_t2496;
  const double _t2635 = -_t1309;
  const double _t2636 = _t2607*_t491;
  const double _t2637 = _t111*_t1267;
  const double _t2638 = _t1302*_t144;
  const double _t2639 = _t111*_t515;
  const double _t2640 = _t143*_t491;
  const double _t2641 = _t143*_t516;
  const double _t2642 = -_t1307 - _t2504;
  const double _t2643 = _t1244*_t500;
  const double _t2644 = _t1282*_t153;
  const double _t2645 = _t1283*_t2429;
  const double _t2646 = 0.6e1*_t820;
  const double _t2647 = _t1287*_t153;
  const double _t2648 = _t1100*_t462;
  const double _t2649 = _t1184*_t132;
  const double _t2650 = _t1186*_t2419;
  const double _t2651 = _t411*_t502;
  const double _t2652 = 0.3e1*_t1065;
  const double _t2653 = _t2356*_t2444;
  const double _t2654 = 0.3e1*_t2423;
  const double _t2655 = _t1287*_t132;
  const double _t2656 = _t146*_t452;
  const double _t2657 = _t145*_t2495;
  const double _t2658 = _t440*_t448;
  const double _t2659 = _t1150*_t1152;
  const double _t2660 = _t141*_t1689;
  const double _t2661 = _t1018*_t451;
  const double _t2662 = _t1134*_t338;
  const double _t2663 = _t2467*_t507;
  const double _t2664 = (0.3e1 / 0.16e2)*_t978;
  const double _t2665 = _t144*_t842;
  const double _t2666 = (0.3e1 / 0.4e1)*_t2311;
  const double _t2667 = (0.3e1 / 0.4e1)*_t978;
  const double _t2668 = _t1094*_t2474;
  const double _t2669 = _t1014*_t2547;
  const double _t2670 = (0.3e1 / 0.256e3)*_t2547;
  const double _t2671 = _t2621*_t418;
  const double _t2672 = _t2482*_t420;
  const double _t2673 = _t144*_t2484;
  const double _t2674 = _t451*_t834;
  const double _t2675 = _t2532*_t418;
  const double _t2676 = _t2532*_t420;
  const double _t2677 = -_t1117*_t515 - _t1308*_t886;
  const double _t2678 = _t1*(_t116*(_t1019*_t1292 + _t1091*_t1197 + _t1093*_t505 + _t1116*_t1197 - _t1117*_t506 + _t1134*_t2670 - _t1160*_t2476 - _t1228*_t143*_t451 + _t1290*_t2623 + _t1292*_t2313 - _t1292*_t886 + _t143*_t2672 - _t2274*_t2673 - _t2277*_t2673 - _t2380*_t515 - _t2384*_t507 - _t2484*_t2674 + _t2615*_t842 - _t2619*_t516 + _t2624*_t507 + _t2661*_t506 - _t2662*_t507 + _t2663*_t401 + _t2663*_t416 - _t2664*_t516 + _t2665*_t506 + _t2666*_t507 + _t2667*_t506 - 0.13e2 / 0.3072e4*_t2668 - 0.3e1 / 0.64e2*_t2669 + _t2670*_t451 + (0.13e2 / 0.192e3)*_t2671 + _t2672*_t841 + (0.9e1 / 0.64e2)*_t2675 + (0.9e1 / 0.256e3)*_t2676 + _t2677 + _t379*(-_hc1[0]*_t1145*_t1157*_t75 - _t1024*_t1888 - _t1027*_t2458 - _t1037*_t1888 - 0.35e2 / 0.18e2*_t1057 - _t1093*_t138 + _t1093*_t1975 + _t1136*_t257 - _t1137 - 0.1e1 / 0.2e1*_t1140 - _t1144 - _t1145*_t2560 + _t1145*_t2660 - _t1146 - _t1147 - _t1148 + _t1149*_t1575*_t256 - _t1155 - _t138*_t416 + _t141*_t2405*_t2498 + _t1922*_t2163 + _t1922*_t2164 + _t1948*_t2190 + _t2174*_t367 + _t2216*_t367 + _t229*_t2658 + _t2407 + _t2414 + _t2457*_t33*_t416 + _t2457*_t444 + _t2461 + (0.7e1 / 0.12e2)*_t2553 + (0.35e2 / 0.18e2)*_t2554 - _t2659*_t401 - _t2659*_t416 + _t445*_t927 - 0.7e1 / 0.12e2*_t917) + _t416*_t505 + _t516*_t976 + _t977*((0.1e1 / 0.4e1)*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 - _t1777 - _t2466)) - _t1162*_t2452 + _t1165*_t2606 + _t1173*_t1294 + _t1175*_t1294 + _t1178*_t509 - _t1244*_t1283*_t2427 + _t1244*_t1299 + _t1251*_t2357*_t387 + _t1251*_t2421 + _t1251*_t2654 + _t2251*_t509 + 0.3e1*_t2261*_t2599 - _t2417*_t2524 - _t2427*_t2651 - _t2427*_t2655 + _t2429*_t2650 - _t2449*_t2656 + _t2588*_t501 + _t2590*_t2649 + _t2603*_t509 + (0.1e1 / 0.48e2)*_t2648 + _t2652*_t509 + (0.1e1 / 0.16e2)*_t2653 - _t2657*_t453) + (0.1e1 / 0.16e2)*_t1281 + 0.3e1*_t1285 + 0.3e1*_t1286 + 0.3e1*_t1295 + (0.1e1 / 0.16e2)*_t2643 + (0.1e1 / 0.8e1)*_t2644 - _t2645 + _t2646*_t509 - 0.1e1 / 0.16e2*_t2647;
  const double _t2679 = _t1189*_t132;
  const double _t2680 = _t2496*_t2596;
  const double _t2681 = _t2467*_t516;
  const double _t2682 = (0.3e1 / 0.128e3)*_t2547;
  const double _t2683 = _t2510*_t420;
  const double _t2684 = _t144*_t2511;
  const double _t2685 = _t1313*_t22;
  const double _t2686 = _t2685*_t295;
  const double _t2687 = _t1363*_t202;
  const double _t2688 = _t1316*_t256;
  const double _t2689 = _t777*_t85;
  const double _t2690 = _t1319*_t290;
  const double _t2691 = _t1462*_t533;
  const double _t2692 = _t2690*_t2691;
  const double _t2693 = _t1314*_t1320;
  const double _t2694 = _t2693*_t810;
  const double _t2695 = _t34*_t759;
  const double _t2696 = _t2690*_t2695;
  const double _t2697 = _t1346*_t85;
  const double _t2698 = _t291*_t35;
  const double _t2699 = _t2698*_t810;
  const double _t2700 = _t465*_t479;
  const double _t2701 = _t2523*_t2700;
  const double _t2702 = _t2446*_t2495;
  const double _t2703 = _t113*_t2495;
  const double _t2704 = _t1193*_t2703;
  const double _t2705 = _t214*_t219;
  const double _t2706 = _t219*_t223;
  const double _t2707 = _t1323*_t291;
  const double _t2708 = _t2707*_t288;
  const double _t2709 = _t1211*_t1335;
  const double _t2710 = _t338*_t491;
  const double _t2711 = -0.39e2 / 0.4096e4*_t45 - 0.39e2 / 0.4096e4;
  const double _t2712 = -0.39e2 / 0.1024e4*_t45 - 0.39e2 / 0.1024e4;
  const double _t2713 = (0.5e1 / 0.768e3)*_t1328;
  const double _t2714 = -0.3e1 / 0.128e3*_hc1[0]*_t111*_t26*_t33*_t36*_t37*_t39*_t491*_t578*_t85 + _t1209*_t1330 + _t1228*_t2470 + _t1228*_t2540 + _t1302*_t2541;
  const double _t2715 = -_t1220*_t2700;
  const double _t2716 = _t1*(_t116*(-_t1018*(_t473 * _t473) + (0.15e2 / 0.512e3)*_t111*_t1326*_t1327*_t276*_t526*_t527*_t578*_t75*_t79*_t80*_t85*_t88 + _t1326*_t1327*_t1479*_t214*_t2712*_t276*_t34*_t526*_t527*_t75 + _t1326*_t1327*_t1479*_t223*_t2711*_t276*_t34*_t526*_t527*_t75 + (0.15e2 / 0.1024e4)*_t1326*_t1327*_t276*_t286*_t34*_t526*_t527*_t578*_t75*_t85 - _t1483*_t2713 - _t1485*_t2713 - _t2710*_t474 - _t2714) + _t1191*_t1333 + _t1315*(-0.1e1 / 0.512e3*_t197 - 0.1e1 / 0.512e3*_t201) - _t1316*_t2687 + (0.5e1 / 0.768e3)*_t1319*_t2708 + _t1321*((0.1e1 / 0.768e3)*_t111*_t79*_t80*_t84*_t85 - 0.1e1 / 0.384e3*_t180 - 0.1e1 / 0.384e3*_t213 - 0.1e1 / 0.1536e4*_t2705 - 0.1e1 / 0.6144e4*_t2706 + (0.1e1 / 0.1536e4)*_t286*_t29*_t84*_t85) + _t1332*_t752 + _t1333*_t769 + _t2246*(_t479 * _t479) - _t2686*_t535 - _t2688*_t2689 - 0.1e1 / 0.128e3*_t2692 + (0.1e1 / 0.192e3)*_t2694 + _t2696*_t541 + _t2697*_t2699 - _t2701 - _t2702 - _t2704 - _t2709) + 0.2e1*_t1334 + _t1347 + _t2715;
  const double _t2717 = -0.39e2 / 0.2048e4*_t45 - 0.39e2 / 0.2048e4;
  const double _t2718 = -0.39e2 / 0.512e3*_t45 - 0.39e2 / 0.512e3;
  const double _t2719 = (0.5e1 / 0.384e3)*_t1328;
  const double _t2720 = -0.3e1 / 0.256e3*_hc1[0]*_t111*_t1233*_t26*_t33*_t36*_t37*_t39*_t578*_t85 - 0.15e2 / 0.256e3*_t111*_t1326*_t1327*_t276*_t526*_t527*_t578*_t75*_t79*_t80*_t85*_t88 + _t1239*_t2476 + _t1260*_t2507 + _t1260*_t2576 + _t1267*_t2577 - _t1326*_t1327*_t1479*_t214*_t2718*_t276*_t34*_t526*_t527*_t75 - _t1326*_t1327*_t1479*_t223*_t2717*_t276*_t34*_t526*_t527*_t75 - 0.15e2 / 0.512e3*_t1326*_t1327*_t276*_t286*_t34*_t526*_t527*_t578*_t75*_t85 + _t1483*_t2719 + _t1485*_t2719 - 0.1e1 / 0.4e1*_t215*_t29*_t473*_t491*_t85 - 0.1e1 / 0.4e1*_t215*_t29*_t474*_t490*_t85 + _t2714;
  const double _t2721 = _t113*_t1225;
  const double _t2722 = _t2686*_t534;
  const double _t2723 = _t256*_t2689;
  const double _t2724 = -_t112*_t1343*_t21*_t25*_t291*_t48 - _t113*_t1342*_t21*_t25*_t291*_t48 - 0.5e1 / 0.192e3*_t113*_t215*_t26*_t276*_t291*_t33*_t34*_t525*_t526*_t527*_t73*_t85 - 0.1e1 / 0.96e2*_t113*_t215*_t26*_t276*_t33*_t525*_t526*_t527*_t533*_t73*_t759 - 0.2e1*_t115*_t1343*_t25*_t32*_t48*_t73 - _t1193*_t21*_t25*_t291*_t48*_t495 - _t1225*_t21*_t25*_t291*_t479*_t48 + _t1240*_t2452 + _t1345*_t2591 + _t1346*_t2687 + _t1346*_t2723 - 0.5e1 / 0.384e3*_t215*_t26*_t276*_t288*_t291*_t34*_t524*_t525*_t526*_t527*_t85 - _t215*_t26*_t276*_t290*_t34*_t524*_t525*_t526*_t527*_t543*_t759 - _t215*_t26*_t276*_t291*_t33*_t525*_t526*_t527*_t533*(-0.1e1 / 0.256e3*_t197 - 0.1e1 / 0.256e3*_t201) - _t215*_t26*_t276*_t524*_t525*_t526*_t527*_t533*_t759*((0.1e1 / 0.384e3)*_t111*_t79*_t80*_t84*_t85 - 0.1e1 / 0.192e3*_t180 - 0.1e1 / 0.192e3*_t213 - 0.1e1 / 0.768e3*_t2705 - 0.1e1 / 0.3072e4*_t2706 + (0.1e1 / 0.768e3)*_t286*_t29*_t84*_t85) + _t2449*_t2494 + _t2449*_t2721 + (0.1e1 / 0.64e2)*_t2692 + _t2701 + _t2702 + _t2704 + _t2709 + (0.1e1 / 0.384e3)*_t2722;
  const double _t2725 = -_t1335*_t495 + 0.2e1*_t1344 + _t1359 + _t2715;
  const double _t2726 = _t1356*_t492;
  const double _t2727 = _t2726*_t524;
  const double _t2728 = (0.1e1 / 0.6e1)*_t1345;
  const double _t2729 = -0.5e1 / 0.96e2*_t45 - 0.5e1 / 0.96e2;
  const double _t2730 = _t1220*_t465;
  const double _t2731 = (0.5e1 / 0.192e3)*_t1328;
  const double _t2732 = -0.39e2 / 0.256e3*_t45 - 0.39e2 / 0.256e3;
  const double _t2733 = (0.5e1 / 0.24e2)*_t469;
  const double _t2734 = _t1352*_t477;
  const double _t2735 = _t338*_t474;
  const double _t2736 = _t1327*_t276*_t447*_t528;
  const double _t2737 = _t1011*_t1326*_t1479*_t2736*_t85;
  const double _t2738 = _t1267*_t834;
  const double _t2739 = -0.3e1 / 0.128e3*_hc1[0]*_t111*_t26*_t33*_t36*_t37*_t39*_t507*_t578*_t85 - 0.3e1 / 0.128e3*_hc1[0]*_t144*_t26*_t33*_t36*_t37*_t39*_t474*_t578*_t85 + _t1228*_t2613 + _t1228*_t2614 + _t1262*_t1330 + _t1267*_t507*_t584 + _t2738*_t474;
  const double _t2740 = _t387*_t479;
  const double _t2741 = _t336*_t79;
  const double _t2742 = _t1011*_t219;
  const double _t2743 = _t219*_t980;
  const double _t2744 = _t216*_t84;
  const double _t2745 = _t2744*_t378;
  const double _t2746 = _t1363*_t312;
  const double _t2747 = _t140*_t2685;
  const double _t2748 = _t2747*_t73;
  const double _t2749 = _t1319*_t388;
  const double _t2750 = _t2691*_t2749;
  const double _t2751 = (0.1e1 / 0.384e3)*_t2693;
  const double _t2752 = _t2707*_t380;
  const double _t2753 = _t1319*_t2752;
  const double _t2754 = _t115*_t140;
  const double _t2755 = _t1215*_t2754;
  const double _t2756 = _t2695*_t85;
  const double _t2757 = _t2698*_t383;
  const double _t2758 = _t1316*_t85;
  const double _t2759 = _t1078*_t2698;
  const double _t2760 = _t465*_t509;
  const double _t2761 = -_t1251*_t2703 - _t1264*_t1335 - _t2591*_t2760 - _t2657*_t479 - _t2679*_t2700;
  const double _t2762 = _t1*(_t1078*_t2751 + _t116*(-_t1016*_t474*_t507 + (0.15e2 / 0.1024e4)*_t111*_t1326*_t1327*_t135*_t276*_t526*_t527*_t578*_t75*_t80*_t85*_t88 + (0.39e2 / 0.1024e4)*_t111*_t1326*_t1327*_t143*_t1479*_t276*_t34*_t526*_t527*_t75*_t85 + (0.15e2 / 0.1024e4)*_t1326*_t1327*_t144*_t276*_t526*_t527*_t578*_t75*_t79*_t80*_t85*_t88 + (0.15e2 / 0.1024e4)*_t1326*_t1327*_t276*_t34*_t378*_t526*_t527*_t578*_t75*_t85 - _t1776*_t2713 + (0.1e1 / 0.2e1)*_t215*_t29*_t474*_t506*_t85 - _t2268*_t2713 - 0.39e2 / 0.4096e4*_t2737 - _t2739) + _t1315*(-0.1e1 / 0.512e3*_t309 - 0.1e1 / 0.512e3*_t311) - _t1316*_t2746 + _t1321*((0.1e1 / 0.1536e4)*_t2072 + (0.1e1 / 0.1536e4)*_t2741 - 0.1e1 / 0.6144e4*_t2742 + (0.1e1 / 0.1536e4)*_t2743 + (0.1e1 / 0.1536e4)*_t2745 - 0.1e1 / 0.384e3*_t306 - 0.1e1 / 0.384e3*_t329) + _t1333*_t820 + _t1333*_t822 + _t1370*_t752 + _t1371*_t300 + _t2525*_t2740 - _t2688*_t2755 - _t2748*_t535 + (0.5e1 / 0.384e3)*_t2749*_t2756 + (0.1e1 / 0.128e3)*_t2750 + _t2751*_t383 + (0.5e1 / 0.768e3)*_t2753 + _t2757*_t2758 + _t2758*_t2759 + _t2761) + _t1337 + _t1374;
  const double _t2763 = _t516*_t584;
  const double _t2764 = _t491*_t834;
  const double _t2765 = _t387*_t495;
  const double _t2766 = _t145*_t2449;
  const double _t2767 = _t113*_t1276;
  const double _t2768 = _t2748*_t534;
  const double _t2769 = (0.1e1 / 0.192e3)*_t2693;
  const double _t2770 = _t256*_t2755;
  const double _t2771 = _t2756*_t388;
  const double _t2772 = _t1*(_t1078*_t2769 + _t116*((0.3e1 / 0.256e3)*_hc1[0]*_t111*_t26*_t33*_t36*_t37*_t39*_t516*_t578*_t85 + (0.3e1 / 0.256e3)*_hc1[0]*_t144*_t26*_t33*_t36*_t37*_t39*_t491*_t578*_t85 + (0.15e2 / 0.512e3)*_t111*_t1326*_t1327*_t135*_t276*_t526*_t527*_t578*_t75*_t80*_t85*_t88 + (0.39e2 / 0.512e3)*_t111*_t1326*_t1327*_t143*_t1479*_t276*_t34*_t526*_t527*_t75*_t85 - _t1257*_t2763 - _t1257*_t2764 - _t1260*_t2639 - _t1260*_t2640 - _t1270*_t2476 + (0.15e2 / 0.512e3)*_t1326*_t1327*_t144*_t276*_t526*_t527*_t578*_t75*_t79*_t80*_t85*_t88 + (0.15e2 / 0.512e3)*_t1326*_t1327*_t276*_t34*_t378*_t526*_t527*_t578*_t75*_t85 - _t1776*_t2719 + (0.1e1 / 0.4e1)*_t215*_t29*_t474*_t515*_t85 + (0.1e1 / 0.4e1)*_t215*_t29*_t491*_t506*_t85 - _t2268*_t2719 - _t2710*_t507 - _t2735*_t516 - 0.39e2 / 0.2048e4*_t2737 - _t2739) + _t1251*_t2765 - _t1271*_t2452 + _t1276*_t2740 + _t1315*(-0.1e1 / 0.256e3*_t309 - 0.1e1 / 0.256e3*_t311) + _t1321*((0.1e1 / 0.768e3)*_t2072 + (0.1e1 / 0.768e3)*_t2741 - 0.1e1 / 0.3072e4*_t2742 + (0.1e1 / 0.768e3)*_t2743 + (0.1e1 / 0.768e3)*_t2745 - 0.1e1 / 0.192e3*_t306 - 0.1e1 / 0.192e3*_t329) + _t1343*_t820 + _t1343*_t822 - _t1345*_t2649 - _t1346*_t2746 - _t1346*_t2770 + _t1358*_t2771 + _t1377*_t752 + _t1378*_t300 - _t1380*_t2589 - _t2449*_t2767 + _t2697*_t2757 + _t2697*_t2759 + (0.1e1 / 0.64e2)*_t2750 + (0.5e1 / 0.384e3)*_t2753 + _t2761 - _t2766*_t495 - 0.1e1 / 0.384e3*_t2768 + _t2769*_t383) + _t1348 + _t1382;
  const double _t2773 = (0.1e1 / 0.96e2)*_t2693;
  const double _t2774 = _t1357*_t85;
  const double _t2775 = _t132*_t2747;
  const double _t2776 = _t1363*_t411;
  const double _t2777 = _t132*_t2754;
  const double _t2778 = _t1319*_t455;
  const double _t2779 = _t2691*_t2778;
  const double _t2780 = _t132*_t146;
  const double _t2781 = _t2695*_t2778;
  const double _t2782 = _t132*_t1365*_t35;
  const double _t2783 = _t2633*_t2760;
  const double _t2784 = _t2495*_t2599;
  const double _t2785 = _t1251*_t146*_t2495;
  const double _t2786 = _t219*_t418;
  const double _t2787 = _t219*_t420;
  const double _t2788 = _t2707*_t453;
  const double _t2789 = _t1294*_t1335;
  const double _t2790 = _t338*_t516;
  const double _t2791 = -0.3e1 / 0.128e3*_hc1[0]*_t144*_t26*_t33*_t36*_t37*_t39*_t516*_t578*_t85 + _t1228*_t2615 + _t1292*_t1330 + _t1302*_t507*_t834 + (0.3e1 / 0.32e2)*_t2547*_t506;
  const double _t2792 = -_t2730*_t509;
  const double _t2793 = _t1*(_t116*(-_t1018*(_t506 * _t506) + (0.15e2 / 0.512e3)*_t1326*_t1327*_t135*_t144*_t276*_t526*_t527*_t578*_t75*_t80*_t85*_t88 + _t1326*_t1327*_t1479*_t2711*_t276*_t34*_t420*_t526*_t527*_t75 + _t1326*_t1327*_t1479*_t2712*_t276*_t34*_t418*_t526*_t527*_t75 + (0.15e2 / 0.1024e4)*_t1326*_t1327*_t276*_t34*_t451*_t526*_t527*_t578*_t75*_t85 - _t2274*_t2713 - _t2277*_t2713 - _t2790*_t507 - _t2791) + _t1165*_t1370 + _t1284*_t1371 + _t1315*(-0.1e1 / 0.512e3*_t408 - 0.1e1 / 0.512e3*_t410) - _t1316*_t2776 + (0.5e1 / 0.768e3)*_t1319*_t2788 + _t1321*((0.1e1 / 0.768e3)*_t135*_t144*_t80*_t84*_t85 - 0.1e1 / 0.1536e4*_t2786 - 0.1e1 / 0.6144e4*_t2787 + (0.1e1 / 0.1536e4)*_t29*_t451*_t84*_t85 - 0.1e1 / 0.384e3*_t402 - 0.1e1 / 0.384e3*_t417) + _t1371*_t822 + _t2246*(_t509 * _t509) - _t2688*_t2777*_t85 + _t2697*_t2782 + _t2769*_t2780 - _t2775*_t535 - 0.1e1 / 0.128e3*_t2779 + _t2781*_t541 - _t2783 - _t2784 - _t2785 - _t2789) + 0.2e1*_t1372 + _t1381 + _t2792;
  const double _t2794 = -0.3e1 / 0.256e3*_hc1[0]*_t1305*_t144*_t26*_t33*_t36*_t37*_t39*_t578*_t85 + _t1260*_t2641 + _t1308*_t2476 - 0.15e2 / 0.256e3*_t1326*_t1327*_t135*_t144*_t276*_t526*_t527*_t578*_t75*_t80*_t85*_t88 - _t1326*_t1327*_t1479*_t2717*_t276*_t34*_t420*_t526*_t527*_t75 - _t1326*_t1327*_t1479*_t2718*_t276*_t34*_t418*_t526*_t527*_t75 - 0.15e2 / 0.512e3*_t1326*_t1327*_t276*_t34*_t451*_t526*_t527*_t578*_t75*_t85 - 0.1e1 / 0.4e1*_t215*_t29*_t506*_t516*_t85 - 0.1e1 / 0.4e1*_t215*_t29*_t507*_t515*_t85 + _t2274*_t2719 + _t2277*_t2719 + (0.3e1 / 0.64e2)*_t2547*_t515 + _t2738*_t516 + _t2791;
  const double _t2795 = _t1276*_t146;
  const double _t2796 = _t2775*_t534;
  const double _t2797 = _t256*_t2777;
  const double _t2798 = -0.2e1*_t115*_t132*_t1378*_t25*_t32*_t48 - _t1251*_t21*_t25*_t291*_t48*_t519 - _t1276*_t21*_t25*_t291*_t48*_t509 + _t1309*_t2452 - 0.5e1 / 0.192e3*_t132*_t146*_t215*_t26*_t276*_t291*_t33*_t34*_t525*_t526*_t527*_t85 - 0.1e1 / 0.96e2*_t132*_t146*_t215*_t26*_t276*_t33*_t525*_t526*_t527*_t533*_t759 + _t1346*_t2776 - _t1377*_t146*_t21*_t25*_t291*_t48 - _t1378*_t145*_t21*_t25*_t291*_t48 + _t1380*_t2679 - _t215*_t26*_t276*_t291*_t33*_t525*_t526*_t527*_t533*(-0.1e1 / 0.256e3*_t408 - 0.1e1 / 0.256e3*_t410) - 0.5e1 / 0.384e3*_t215*_t26*_t276*_t291*_t34*_t453*_t524*_t525*_t526*_t527*_t85 - _t215*_t26*_t276*_t34*_t455*_t524*_t525*_t526*_t527*_t543*_t759 - _t215*_t26*_t276*_t524*_t525*_t526*_t527*_t533*_t759*((0.1e1 / 0.384e3)*_t135*_t144*_t80*_t84*_t85 - 0.1e1 / 0.768e3*_t2786 - 0.1e1 / 0.3072e4*_t2787 + (0.1e1 / 0.768e3)*_t29*_t451*_t84*_t85 - 0.1e1 / 0.192e3*_t402 - 0.1e1 / 0.192e3*_t417) + _t2449*_t2795 + _t2697*_t2797 + _t2766*_t519 + (0.1e1 / 0.64e2)*_t2779 + _t2783 + _t2784 + _t2785 + _t2789 + (0.1e1 / 0.384e3)*_t2796;
  const double _t2799 = -_t1335*_t519 + 0.2e1*_t1379 + _t1387 + _t2792;
  const double _t2800 = (0.1e1 / 0.6e1)*_t1380;
  const double _t2802 = _t1394*_t2801;
  const double _t2803 = _t2802*_t75;
  const double _t2804 = _t1390*_t2803;
  const double _t2805 = _t1399*_t2803;
  const double _t2806 = _t1215*_t2805;
  const double _t2807 = _t2803*_t34*_t534;
  const double _t2808 = _t1395*_t2801;
  const double _t2809 = _t1389*_t1462*_t2808;
  const double _t2810 = (0.15e2 / 0.4096e4)*_t85;
  const double _t2811 = _t2808*_t88;
  const double _t2812 = _t1322*_t2811;
  const double _t2813 = _t1320*_t256*_t2802;
  const double _t2815 = pow(M_PI, 0.7e1)*_t1392*_t2801*_t613;
  const double _t2816 = _t263*_t2814*_t2815;
  const double _t2817 = _t1503*_t2816;
  const double _t2818 = _t1393*_t2736*_t85;
  const double _t2819 = _t2818*_t474;
  const double _t2820 = _t1479*_t2814;
  const double _t2821 = _t2820*_t88;
  const double _t2822 = _t2815*_t2821;
  const double _t2823 = _t111*_t2822*_t85;
  const double _t2824 = _t2744*_t474;
  const double _t2825 = _t215*_t478;
  const double _t2826 = _t153*_t465;
  const double _t2827 = (0.1e1 / 0.16e2)*_t2826;
  const double _t2828 = _t2707*_t479;
  const double _t2829 = (0.5e1 / 0.256e3)*_t1319;
  const double _t2830 = _t1390*_t2808;
  const double _t2831 = _t1399*_t2808;
  const double _t2832 = _t1398*_t2831 + _t1402*_t2802 + (0.1e1 / 0.6144e4)*_t2830;
  const double _t2833 = _t1*(_t116*((0.15e2 / 0.4096e4)*_t2817 + (0.45e2 / 0.1024e4)*_t2819 - 0.195e3 / 0.16384e5*_t2823) + _t1321*((0.1e1 / 0.512e3)*_t2824 - 0.5e1 / 0.24576e5*_t2825 + (0.1e1 / 0.6144e4)*_t470) - _t1333*_t2827 + _t2804*((0.1e1 / 0.4096e4)*_t69 + (0.1e1 / 0.4096e4)*_t72) + (0.15e2 / 0.4096e4)*_t2806 + _t2807*((0.15e2 / 0.8192e4)*_t69 + (0.15e2 / 0.8192e4)*_t72) + _t2809*(-0.1e1 / 0.8192e4*_t1461 + (0.1e1 / 0.2048e4)*_t82) - _t2810*_t2812 + _t2813*(-0.5e1 / 0.8192e4*_t1461 + (0.5e1 / 0.2048e4)*_t82) + _t2828*_t2829) + _t2832;
  const double _t2834 = _t2818*_t491;
  const double _t2835 = (0.15e2 / 0.256e3)*_t2819;
  const double _t2836 = _t2744*_t491;
  const double _t2837 = _t2812*_t85;
  const double _t2838 = _t2707*_t495;
  const double _t2839 = _t1319*_t2838;
  const double _t2840 = _t1321*((0.1e1 / 0.384e3)*_t2824 - 0.5e1 / 0.18432e5*_t2825 + (0.1e1 / 0.4608e4)*_t470) + _t1358*_t2828;
  const double _t2841 = _t1401*_t2802;
  const double _t2842 = _t1405*_t2831 + (0.1e1 / 0.3072e4)*_t2830 + (0.5e1 / 0.2048e4)*_t2841;
  const double _t2843 = _t1*(_t116*((0.15e2 / 0.2048e4)*_t2817 - 0.195e3 / 0.8192e4*_t2823 + (0.15e2 / 0.1024e4)*_t2834 + _t2835) + _t1321*(-0.5e1 / 0.36864e5*_t2825 + (0.1e1 / 0.1536e4)*_t2836 + (0.1e1 / 0.9216e4)*_t470) - _t1333*_t1335 - _t1335*_t1343 + _t2804*((0.1e1 / 0.2048e4)*_t69 + (0.1e1 / 0.2048e4)*_t72) + (0.15e2 / 0.2048e4)*_t2806 + _t2807*((0.15e2 / 0.4096e4)*_t69 + (0.15e2 / 0.4096e4)*_t72) + _t2809*(-0.1e1 / 0.4096e4*_t1461 + (0.1e1 / 0.1024e4)*_t82) + _t2813*(-0.5e1 / 0.4096e4*_t1461 + (0.5e1 / 0.1024e4)*_t82) - 0.15e2 / 0.2048e4*_t2837 + (0.5e1 / 0.768e3)*_t2839 + _t2840) + _t2842;
  const double _t2844 = _t1408*_t2831 + (0.1e1 / 0.1536e4)*_t2830 + (0.5e1 / 0.1024e4)*_t2841;
  const double _t2845 = _t1*(_t116*((0.15e2 / 0.1024e4)*_t2817 - 0.195e3 / 0.4096e4*_t2823 + (0.15e2 / 0.256e3)*_t2834 + _t2835) + _t1321*(-0.5e1 / 0.9216e4*_t2825 + (0.1e1 / 0.384e3)*_t2836 + (0.1e1 / 0.2304e4)*_t470) - _t1343*_t2730 - _t1354*_t2452 + _t1358*_t2838 + _t2804*((0.1e1 / 0.1024e4)*_t69 + (0.1e1 / 0.1024e4)*_t72) + (0.15e2 / 0.1024e4)*_t2806 + _t2807*((0.15e2 / 0.2048e4)*_t69 + (0.15e2 / 0.2048e4)*_t72) + _t2809*(-0.1e1 / 0.2048e4*_t1461 + (0.1e1 / 0.512e3)*_t82) + _t2813*(-0.5e1 / 0.2048e4*_t1461 + (0.5e1 / 0.512e3)*_t82) - 0.15e2 / 0.1024e4*_t2837 + _t2840) + _t2844;
  const double _t2846 = (0.1e1 / 0.8e1)*_t2826;
  const double _t2847 = _t1410*_t2831 + (0.1e1 / 0.768e3)*_t2830 + (0.5e1 / 0.512e3)*_t2841;
  const double _t2848 = _t132*_t2805;
  const double _t2849 = _t1365*_t2811;
  const double _t2850 = _t1783*_t2816;
  const double _t2851 = _t2818*_t507;
  const double _t2852 = _t144*_t2822*_t85;
  const double _t2853 = _t2744*_t507;
  const double _t2854 = _t215*_t508;
  const double _t2855 = _t2707*_t509;
  const double _t2856 = _t1*(_t116*((0.15e2 / 0.4096e4)*_t2850 + (0.45e2 / 0.1024e4)*_t2851 - 0.195e3 / 0.16384e5*_t2852) + _t1321*((0.1e1 / 0.512e3)*_t2853 - 0.5e1 / 0.24576e5*_t2854 + (0.1e1 / 0.6144e4)*_t504) - _t1371*_t2827 + _t2804*((0.1e1 / 0.4096e4)*_t129 + (0.1e1 / 0.4096e4)*_t131) + _t2807*((0.15e2 / 0.8192e4)*_t129 + (0.15e2 / 0.8192e4)*_t131) + _t2809*((0.1e1 / 0.2048e4)*_t136 - 0.1e1 / 0.8192e4*_t2031) + _t2810*_t2848 - _t2810*_t2849 + _t2813*((0.5e1 / 0.2048e4)*_t136 - 0.5e1 / 0.8192e4*_t2031) + _t2829*_t2855) + _t2832;
  const double _t2857 = _t2818*_t516;
  const double _t2858 = (0.15e2 / 0.256e3)*_t2851;
  const double _t2859 = _t2744*_t516;
  const double _t2860 = (0.15e2 / 0.2048e4)*_t85;
  const double _t2861 = _t2707*_t519;
  const double _t2862 = _t1319*_t2861;
  const double _t2863 = _t1321*((0.1e1 / 0.384e3)*_t2853 - 0.5e1 / 0.18432e5*_t2854 + (0.1e1 / 0.4608e4)*_t504) + _t1358*_t2855;
  const double _t2864 = _t1*(_t116*((0.15e2 / 0.2048e4)*_t2850 - 0.195e3 / 0.8192e4*_t2852 + (0.15e2 / 0.1024e4)*_t2857 + _t2858) + _t1321*(-0.5e1 / 0.36864e5*_t2854 + (0.1e1 / 0.1536e4)*_t2859 + (0.1e1 / 0.9216e4)*_t504) - _t1335*_t1371 - _t1335*_t1378 + _t2804*((0.1e1 / 0.2048e4)*_t129 + (0.1e1 / 0.2048e4)*_t131) + _t2807*((0.15e2 / 0.4096e4)*_t129 + (0.15e2 / 0.4096e4)*_t131) + _t2809*((0.1e1 / 0.1024e4)*_t136 - 0.1e1 / 0.4096e4*_t2031) + _t2813*((0.5e1 / 0.1024e4)*_t136 - 0.5e1 / 0.4096e4*_t2031) + _t2848*_t2860 - _t2849*_t2860 + (0.5e1 / 0.768e3)*_t2862 + _t2863) + _t2842;
  const double _t2865 = (0.15e2 / 0.1024e4)*_t85;
  const double _t2866 = _t1*(_t116*((0.15e2 / 0.1024e4)*_t2850 - 0.195e3 / 0.4096e4*_t2852 + (0.15e2 / 0.256e3)*_t2857 + _t2858) + _t1321*(-0.5e1 / 0.9216e4*_t2854 + (0.1e1 / 0.384e3)*_t2859 + (0.1e1 / 0.2304e4)*_t504) + _t1358*_t2861 - _t1378*_t2730 - _t1385*_t2452 + _t2804*((0.1e1 / 0.1024e4)*_t129 + (0.1e1 / 0.1024e4)*_t131) + _t2807*((0.15e2 / 0.2048e4)*_t129 + (0.15e2 / 0.2048e4)*_t131) + _t2809*((0.1e1 / 0.512e3)*_t136 - 0.1e1 / 0.2048e4*_t2031) + _t2813*((0.5e1 / 0.512e3)*_t136 - 0.5e1 / 0.2048e4*_t2031) + _t2848*_t2865 - _t2849*_t2865 + _t2863) + _t2844;
  const double _t2867 = (0.15e2 / 0.512e3)*_t85;
  const double _t2869 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t2871 = _t207*_t2820*_t2868*_t2869*_t2870*_t37;
  const double _t2872 = _t1462*_t2871*(_t85 * _t85 * _t85 * _t85);
  const double _t2873 = _t1390*_t2871*_t34;
  const double _t2874 = _t207*_t2821*_t2868*_t2869*_t2870*_t37*_t534;
  const double _t2875 = _t115*_t1479*_t207*_t263*_t2814*_t2868*_t2869*_t2870*_t37*(-0.65e2 / 0.65536e5*_t45 - 0.65e2 / 0.65536e5) - 0.1e1 / 0.98304e5*_t2872 - 0.5e1 / 0.49152e5*_t2873 - 0.85e2 / 0.196608e6*_t2874;
  const double _t2876 = _t115*_t1479*_t207*_t263*_t2814*_t2868*_t2869*_t2870*_t37*(-0.65e2 / 0.32768e5*_t45 - 0.65e2 / 0.32768e5) - 0.1e1 / 0.49152e5*_t2872 - 0.5e1 / 0.24576e5*_t2873 - 0.85e2 / 0.98304e5*_t2874;
  const double _t2877 = _t115*_t1479*_t207*_t263*_t2814*_t2868*_t2869*_t2870*_t37*(-0.65e2 / 0.16384e5*_t45 - 0.65e2 / 0.16384e5) - 0.1e1 / 0.24576e5*_t2872 - 0.5e1 / 0.12288e5*_t2873 - 0.85e2 / 0.49152e5*_t2874;
  const double _t2878 = _t115*_t1479*_t207*_t263*_t2814*_t2868*_t2869*_t2870*_t37*(-0.65e2 / 0.8192e4*_t45 - 0.65e2 / 0.8192e4) - 0.1e1 / 0.12288e5*_t2872 - 0.5e1 / 0.6144e4*_t2873 - 0.85e2 / 0.24576e5*_t2874;

  const double zk = _t51;
  const double dF_dna = _t1*(_t122 + _t61) + _t51;
  const double dF_dnb = _t1*(_t125 + _t149) + _t51;
  const double dF_dgaa = _t156;
  const double dF_dgab = _t155*_t157;
  const double dF_dgbb = _t156;
  const double d2F_dna2 = _t1*(_t176 + _t302) + 0.2e1*_t117 + 0.2e1*_t121 + _t159 + 0.2e1*_t60;
  const double d2F_dna_dnb = _t1*(_t303 + _t305 + _t381 + _t382 + _t384 + _t386 + _t389 + _t391 + _t393) + _t122 + _t124 + _t149 + _t159 + _t60;
  const double d2F_dnb2 = _t1*(_t398 + _t459) + 0.2e1*_t124 + 0.2e1*_t147 + 0.2e1*_t148 + _t159;
  const double d2F_dna_dgaa = _t482;
  const double d2F_dna_dgab = _t1*_t499 + _t483;
  const double d2F_dna_dgbb = _t482;
  const double d2F_dnb_dgaa = _t512;
  const double d2F_dnb_dgab = _t1*_t523 + _t483;
  const double d2F_dnb_dgbb = _t512;
  const double d2F_dgaa2 = _t539;
  const double d2F_dgaa_dgab = _t542;
  const double d2F_dgaa_dgbb = _t539;
  const double d2F_dgab2 = _t538*_t543 - 0.1e1 / 0.192e3*_t540;
  const double d2F_dgab_dgbb = _t542;
  const double d2F_dgbb2 = _t539;
  const double d3F_dna3 = _t1*(_t551 + _t553 + _t780) + 0.3e1*_t168 + 0.3e1*_t172 - _t174*_t546 + 0.3e1*_t289 + _t290*_t547 + 0.3e1*_t294 + 0.3e1*_t298 + 0.6e1*_t301 + _t545;
  const double d3F_dna2_dnb = _t1*(_t161*_t174 + _t161*_t392 + _t166*_t171 + _t300*_t824 - _t54*_t787 + _t551 + _t782 + _t783 + _t792 + _t796 + _t798 + _t799 + _t800 + _t802 - _t804 + _t805*_t806 + _t807 + 0.2e1*_t811 + _t813 - _t817 + 0.2e1*_t819 + _t821 + _t823 + _t826 + _t827 + _t966) - _t158*_t392 + _t175 + _t302 + _t545 + _t967;
  const double d3F_dna_dnb2 = _t1*(_t1063 + _t1064 + _t1066 + _t1067 + _t1068 + _t1071 + _t1072 - _t1074 + _t1076 + _t1077 + _t1080*_t140 + _t1081*_t1082 + _t1083 + _t1085 + _t304*_t970 + _t312*_t458 + _t390*_t806 + _t820*_t824 + _t822*_t824 + _t969) + _t1086 + _t397 + _t459 + _t967;
  const double d3F_dnb3 = _t1*(_t1085 + _t1179 + _t551) + _t1086 + _t1180*_t132 + 0.3e1*_t395 + 0.3e1*_t396 + 0.3e1*_t454 + _t455*_t547 + 0.3e1*_t456 + 0.3e1*_t457;
  const double d3F_dna2_dgaa = _t1214;
  const double d3F_dna2_dgab = _t1*_t1242 + _t1218 - _t1220*_t466 + 0.2e1*_t496;
  const double d3F_dna2_dgbb = _t1214;
  const double d3F_dna_dnb_dgaa = _t1266;
  const double d3F_dna_dnb_dgab = _t1*(_t1272 + _t1273 + _t1274 + _t1275 + _t1277 + _t1280) + _t499 + _t523;
  const double d3F_dna_dnb_dgbb = _t1266;
  const double d3F_dnb2_dgaa = _t1297;
  const double d3F_dnb2_dgab = _t1*_t1311 - _t1220*_t502 + _t1298*_t132 + 0.2e1*_t520;
  const double d3F_dnb2_dgbb = _t1297;
  const double d3F_dna_dgaa2 = _t1340;
  const double d3F_dna_dgaa_dgab = _t1351;
  const double d3F_dna_dgaa_dgbb = _t1340;
  const double d3F_dna_dgab2 = _t1*_t1360 + _t1361;
  const double d3F_dna_dgab_dgbb = _t1351;
  const double d3F_dna_dgbb2 = _t1340;
  const double d3F_dnb_dgaa2 = _t1375;
  const double d3F_dnb_dgaa_dgab = _t1383;
  const double d3F_dnb_dgaa_dgbb = _t1375;
  const double d3F_dnb_dgab2 = _t1*_t1388 + _t1361;
  const double d3F_dnb_dgab_dgbb = _t1383;
  const double d3F_dnb_dgbb2 = _t1375;
  const double d3F_dgaa3 = _t1404;
  const double d3F_dgaa2_dgab = _t1407;
  const double d3F_dgaa2_dgbb = _t1404;
  const double d3F_dgaa_dgab2 = _t1409;
  const double d3F_dgaa_dgab_dgbb = _t1407;
  const double d3F_dgaa_dgbb2 = _t1404;
  const double d3F_dgab3 = (0.1e1 / 0.768e3)*_t1397 + _t1400*_t1410 + (0.5e1 / 0.512e3)*_t1406;
  const double d3F_dgab2_dgbb = _t1409;
  const double d3F_dgab_dgbb2 = _t1407;
  const double d3F_dgbb3 = _t1404;
  const double d4F_dna4 = _t1*(_hc0[1]*(-_t1417 + _t1419) + _t116*(-_t1016*_t111*_t747 + (0.1e1 / 0.64e2)*_t110*_t1479*_t29*_t579*_t85 - _t110*_t1510 - _t110*_t1511 + 0.2e1*_t110*_t215*_t286*_t79*_t80*_t85 + (0.3e1 / 0.4e1)*_t110*_t215*_t29*_t747*_t85 + (0.3e1 / 0.4e1)*_t110*_t286*_t29*_t578*_t643*_t85 + _t111*_t212*_t79*_t80*_t84*_t85 + (0.1e1 / 0.4e1)*_t111*_t215*_t29*_t746*_t85 + _t111*_t215*_t673*_t79*_t80*_t85 + (0.1e1 / 0.2e1)*_t111*_t29*_t578*_t643*_t673*_t85 + _t111*_t573*_t80*_t84*_t85 + _t111*_t577*_t79*_t80*_t84*_t85 + _t111*_t639*_t80*_t84*_t85 - _t1474*_t81 - _t1476*_t81 - _t1478*_t180 + (0.1e1 / 0.64e2)*_t1479*_t1491*_t29*_t579*_t85 + (0.1e1 / 0.64e2)*_t1479*_t29*_t579*_t643*_t85 - _t1481*(_t222 * _t222 * _t222 * _t222) - _t1482*_t179 - _t1482*_t212 - _t1483*_t1484 - _t1484*_t1485 - _t1491*_t1508 - _t1501*_t82 - _t1503*_t644 - _t1504*_t1505 - _t1504*_t1506 - _t1511*_t643 - _t1512*(_t286 * _t286) - _t1564*_t1565 - _t1564*_t646 - _t1577*_t1579*_t672 - _t1577*_t223*_t673 - _t1578*_t286 - _t1578*_t672 - _t1579*_t1580 - _t1581*_t286 + (0.3e1 / 0.2e1)*_t179*_t286*_t80*_t84*_t85 - _t180*_t212 - _t180*_t577 + (0.3e1 / 0.2e1)*_t212*_t286*_t80*_t84*_t85 - _t213*_t577 + (0.1e1 / 0.8e1)*_t214*_t286*_t29*_t578*_t85 + (0.1e1 / 0.16e2)*_t214*_t29*_t578*_t672*_t85 + (0.1e1 / 0.64e2)*_t223*_t286*_t29*_t578*_t85 + (0.1e1 / 0.64e2)*_t223*_t29*_t578*_t672*_t85 + (0.1e1 / 0.64e2)*_t223*_t29*_t578*_t85*(-_t1143*_t1566 + _t1143*_t1572 + _t1567*_t725 + _t1568*_t1570 - _t1569*_t722 - _t1571*_t690 - _t1573*_t1574 + _t1576 - _t238*_t703 + _t250*_t704 + _t269*_t729) + (0.1e1 / 0.4e1)*_t29*_t84*_t85*(_t1156*_t1752*_t1753 - _t1474*_t221 + _t1476*_t1665 - _t1476*_t221 - _t1478*_t1710 - _t1478*_t260 + _t1478*_t267 + _t1501*_t1729 - _t1501*_t92 + _t1558*_t1733 + _t1567*_t1594 + _t1590*_t1672 + _t1590*_t724*_t726 + _t1599*_t1610 + _t1600*_t1690 + _t1603*_t1691 - 0.2e1 / 0.3e1*_t1604*_t255 - 0.910e3 / 0.81e2*_t1613 - 0.35e2 / 0.9e1*_t1615 - 0.7e1 / 0.3e1*_t1617 + _t1618*_t1642*_t1663 - _t1618*_t1716*_t22 - _t1619*_t663 - _t1620*_t648 - _t1621*_t1658 + _t1622*_t655 + _t1623*(-_t1437 - _t1444) + _t1624*_t703 + _t1625*_t692 + _t1626 + _t1627*_t1628 + _t1629*_t1633 - _t1629*_t1650 + _t1629*_t1664 - _t1634*_t1635 - _t1635*_t1637 + _t1635*_t269 - _t1639*_t1641 - _t1641*_t702*_t716 - _t1643*_t1644 - _t1645*_t1647 + _t1646*_t698 - _t1647*_t1648 - _t1649*_t955 - _t1652*_t179 - _t1652*_t212 - _t1653*_t1655 + _t1653*_t1666 - _t1654*_t1657 - _t1654*_t1717*_t716 + _t1659*_t1732*_t229 - _t1661*_t648 + _t1662*_t1725 + _t1662*_t203*_t447 + _t1666*_t1667 + _t1669*_t600 + (0.7e1 / 0.3e1)*_t1671 + _t1673*_t954 + _t1674*_t955 + _t1675*_t1676*_t1677 + (0.35e2 / 0.9e1)*_t1678 + (0.70e2 / 0.9e1)*_t1680 + (0.910e3 / 0.81e2)*_t1682 + _t1683*_t724 + _t1684*_t1687 + _t1686*_t1737*_t31 + _t1687*_t1688 - _t1689*_t1692 - _t1692*_t1699*_t425 - _t1693*_t695 - _t1694*_t655*_t89 + (0.2e1 / 0.3e1)*_t1695*_t264 - 0.2e1*_t1695*_t684 - _t1697*_t1698 - _t1700*_t1701 - _t1700*_t1719 - _t1701*_t1702 - _t1702*_t1719 - 0.7e1 / 0.3e1*_t1705 - _t1707*_t955 - _t1708*_t1709 + _t1708*_t1736 - _t1710*_t577 - _t1713*_t179 - _t1713*_t212 - _t1714*_t1715*_t227 + _t1715*_t1723 - _t1716*_t1741 - _t1716*_t1754*_t937 - _t1720*_t1722 + _t1727*_t716 + _t1731*_t577 + _t1734*_t1736 - _t1738*_t1739 - _t1739*_t1740 + _t1742*_t31*_t716 + _t1744*_t716 + _t1745*_t617 + (0.2e1 / 0.3e1)*_t1747*_t716 + _t1749*_t1750 + _t1749*_t1751*_t577 + _t1761 - _t212*_t260 + _t212*_t267 + _t212*_t662 + _t212*_t665 - _t212*_t668 - _t221*(-_t1563 + _t22*_t23*_t26*(-_t1547 + _t2*_t4*_t52*(_t1536 + _t53*(_t1522*_t2*_t4*_t52 - _t1527)))) - _t226*_t577 - _t260*_t577 + _t267*((-0.2e1*_t177 - _t715) * (-0.2e1*_t177 - _t715)) + _t577*_t659 + _t577*_t662 + _t577*_t665 - _t577*_t668 - _t639*_t641 - _t689*_t716 - _t689*(_t22*_t23*_t26*(-_t1711 - 0.3e1*_t64) - 0.3e1*_t78)) - _t338*((-_t1475*_t221 + _t1515*_t178 + _t1517*_t178 - _t1519*_t178 + _t240 + _t244 + _t285) * (-_t1475*_t221 + _t1515*_t178 + _t1517*_t178 - _t1519*_t178 + _t240 + _t244 + _t285)) - _t339*((0.7e1 / 0.6e1)*_hc1[0]*_t102*_t179*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t212*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.3e1)*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88*_t94 + _hc1[0]*_t179*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t179*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t716 + (0.1e1 / 0.6e1)*_hc1[0]*_t203*_t26*_t31*_t34*_t36*_t37*_t39*_t75*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t205*_t207*_t26*_t31*_t34*_t36*_t37*_t39*_t74*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t212*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79 + (0.35e2 / 0.9e1)*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t675 + (0.1e1 / 0.3e1)*_hc1[0]*_t255*_t26*_t31*_t34*_t36*_t37*_t39*_t74*_t75 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t573 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t577*_t79 + (0.1e1 / 0.4e1)*_hc1[5]*_t179*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t212*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.7e1 / 0.6e1)*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t94*_t97 + (0.1e1 / 0.2e1)*_hc1[5]*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t94*_t96*_t97 - _t1582*_t31 - _t1583*_t31 - _t1585*_t31 - _t1586*_t31 - _t1588*_t31 - _t1589*_t31 - _t1591*_t31 - _t1592*_t269 - _t1595*_t31 - _t1597*_t31 - _t1598*_t31 - _t1601*_t31 - _t1604*_t1605 - _t1608 - _t212*_t641 + (0.1e1 / 0.2e1)*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t94 - _t577*_t641 - _t688 - 0.1e1 / 0.2e1*_t697 - _t703*_t709) + (0.1e1 / 0.16e2)*_t578*_t579*_t79*_t80*_t85 - _t639*_t761 + _t747*_t79*_t80*_t84*_t85 - _t81*(-_t1563 + _t22*_t23*_t26*(-_t1547 + _t2*_t4*_t52*(_t1536 + _t53*(_t1522*_t53 - _t1527))))) + _t120*_t1445 + _t1416 - 0.14e2 / 0.9e1*_t1420 + _t1446*_t1447*_t93 + _t1447*_t1449 + 0.2e1*_t1448*_t754 + _t1450*_t599 - 0.6e1*_t1452*_t290 + _t1453*_t1454*_t777 + _t1454*_t287*_t818 + 0.8e1*_t1455*_t1456 + 0.4e1*_t1457*_t254 - _t1459*_t1460 - _t1464*(-0.3e1 / 0.4e1*_t1461 + 0.3e1*_t82) + _t1465*_t774 + _t1465*_t778 - _t1467*(_t1016*_t223 + _t1018*_t214 - _t1466*_t286 + 0.2e1*_t180 + 0.2e1*_t213 - _t835) + 0.8e1*_t1468*_t818 + 0.2e1*_t1470*_t287 + _t1471*_t1472 + _t1473*_t749 + 0.3e1*_t167*_t566 + 0.3e1*_t171*_t559 - 0.6e1*_t202*_t767 + (_t288 * _t288)*_t547 - _t54*(_hc0[6]*_t559 + _t1422 + _t1430*_t59 - _t54*(_hc0[10]*_t167 + _t1423 + _t1426*_t59 - _t54*(_hc0[13]*_t59 + _t1424)) + _t552*_t571 + _t563*_t568) + _t544*_t572 + _t59*(_hc0[2]*_t559 - _t1430*_t54 + _t1432 + _t552*_t563 + _t565*_t568 + _t59*(_hc0[3]*_t167 - _t1429*_t54 + _t1433 + _t59*(_hc0[4]*_t59 + _t1434))) + 0.3e1*_t599*_t771 + _t674*_t757 + _t748*_t752 + 0.3e1*_t749*_t769 + _t755*((0.1e1 / 0.2e1)*_t197 + (0.1e1 / 0.2e1)*_t201)) + _t1412 + (0.16e2 / 0.9e1)*_t1413 - _t1414*_t572 + 0.8e1*_t167*_t171 + 0.4e1*_t560 + 0.4e1*_t567 + 0.4e1*_t750 + 0.4e1*_t751 + 0.4e1*_t753 + 0.4e1*_t756 + 0.4e1*_t758 - 0.4e1*_t765 - 0.12e2*_t768 + 0.8e1*_t770 + 0.8e1*_t772 + 0.12e2*_t773 + 0.12e2*_t775 + 0.12e2*_t779;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*(_t1419 - _t1762) + _t1079*_t254 + _t1081*_t287 + _t112*_t2027*_t818 + 0.2e1*_t112*_t2040 + _t116*(-_t1012*_t673 + (0.1e1 / 0.2e1)*_t110*_t135*_t215*_t286*_t80*_t85 + (0.1e1 / 0.64e2)*_t110*_t144*_t1479*_t223*_t29*_t85 + (0.1e1 / 0.2e1)*_t110*_t215*_t29*_t85*_t964 + (0.3e1 / 0.4e1)*_t110*_t215*_t378*_t79*_t80*_t85 + (0.1e1 / 0.2e1)*_t110*_t286*_t29*_t578*_t841*_t85 + (0.1e1 / 0.4e1)*_t110*_t29*_t378*_t578*_t643*_t85 + (0.3e1 / 0.4e1)*_t111*_t135*_t179*_t80*_t84*_t85 + (0.3e1 / 0.4e1)*_t111*_t135*_t212*_t80*_t84*_t85 + (0.1e1 / 0.4e1)*_t111*_t135*_t215*_t673*_t80*_t85 + (0.3e1 / 0.4e1)*_t111*_t143*_t179*_t215*_t80*_t85 + (0.3e1 / 0.4e1)*_t111*_t143*_t212*_t215*_t80*_t85 + (0.1e1 / 0.64e2)*_t111*_t144*_t286*_t29*_t578*_t85 + (0.1e1 / 0.64e2)*_t111*_t144*_t29*_t578*_t672*_t85 + (0.1e1 / 0.4e1)*_t111*_t215*_t29*_t85*_t963 + (0.3e1 / 0.4e1)*_t111*_t215*_t79*_t80*_t85*_t889 + (0.1e1 / 0.4e1)*_t111*_t29*_t578*_t643*_t85*_t889 + (0.1e1 / 0.4e1)*_t111*_t29*_t578*_t673*_t841*_t85 + (0.3e1 / 0.4e1)*_t111*_t79*_t80*_t833*_t84*_t85 + (0.3e1 / 0.4e1)*_t111*_t80*_t84*_t85*_t884 + (0.3e1 / 0.4e1)*_t135*_t286*_t79*_t80*_t84*_t85 + (0.1e1 / 0.64e2)*_t135*_t578*_t579*_t80*_t85 - _t135*_t583 - _t135*_t586 + (0.1e1 / 0.4e1)*_t135*_t747*_t80*_t84*_t85 - _t136*_t573 - _t136*_t639 + (0.3e1 / 0.4e1)*_t143*_t215*_t286*_t79*_t80*_t85 + (0.1e1 / 0.4e1)*_t143*_t215*_t29*_t747*_t85 + (0.1e1 / 0.16e2)*_t144*_t1479*_t214*_t29*_t643*_t85 + (0.1e1 / 0.64e2)*_t144*_t1479*_t223*_t29*_t643*_t85 - _t144*_t1481*_t579 + (0.1e1 / 0.4e1)*_t144*_t212*_t79*_t80*_t84*_t85 + (0.3e1 / 0.16e2)*_t144*_t214*_t578*_t79*_t80*_t85 + (0.3e1 / 0.64e2)*_t144*_t223*_t578*_t79*_t80*_t85 + (0.1e1 / 0.4e1)*_t144*_t573*_t80*_t84*_t85 + (0.1e1 / 0.4e1)*_t144*_t577*_t79*_t80*_t84*_t85 + (0.1e1 / 0.4e1)*_t144*_t639*_t80*_t84*_t85 + (0.1e1 / 0.64e2)*_t1479*_t1779*_t29*_t579*_t85 - _t1483*_t1786 - _t1485*_t1786 - _t1508*_t1779 - _t1509*_t1783 - _t1510*_t1779 - _t1565*_t1800 - _t1577*_t1797*_t286 - _t1580*_t1798 - _t1581*_t378 - _t1774*_t180 - _t1775*_t582 - _t1776*_t585 - _t1780*_t644 - _t1782*_t580 - _t1783*_t1784 - _t1784*_t1793 - _t1785*_t585 + (0.3e1 / 0.4e1)*_t179*_t378*_t80*_t84*_t85 - _t1792*_t82 - _t1794*_t286 - _t1794*_t672 - _t1795*_t1796 - _t1799*_t672 - _t1800*_t646 - _t1813*_t900 - _t1857*_t900 - _t1858*_t378 - _t212*_t306 + (0.3e1 / 0.4e1)*_t212*_t378*_t80*_t84*_t85 - _t213*_t328 + (0.1e1 / 0.16e2)*_t214*_t29*_t578*_t85*_t900 + (0.1e1 / 0.2e1)*_t215*_t286*_t29*_t85*_t889 + (0.1e1 / 0.4e1)*_t215*_t29*_t378*_t673*_t85 + (0.1e1 / 0.64e2)*_t223*_t29*_t578*_t85*(-_t1145*_t1751 - _t1486*_t1812 - _t1566*_t677 + _t1569*_t1810 + _t1576 - _t1801*_t677 + _t1802*_t725 - _t1804 + _t1805 + _t1807 + _t1808 + _t1809 - _t1811 - _t238*_t679 + _t355*_t729 - _t429*_t679) + (0.3e1 / 0.4e1)*_t286*_t328*_t80*_t84*_t85 + (0.1e1 / 0.4e1)*_t29*_t84*_t85*(-_t100*_t1620 - _t100*_t1661 - _t100*_t1722*_t31 - _t1055*_t1662 + _t1131*_t1988 + _t1143*_t1625*_t691 + _t1143*_t1703*_t1951 + _t1143*_t2003*_t937 - _t1145*_t1734*_t718 - _t1145*_t1750 + _t135*_t1696*_t704 - _t135*_t1741*_t90 + (0.3e1 / 0.4e1)*_t137*_t1734*_t1981*_t27 - _t138*_t700 - _t139*_t639 + _t1514*_t1922*_t884 + _t1516*_t707*_t884 + _t1574*_t1683*_t351 + _t1587*_t1974*_t31 - _t1592*_t1936 + _t1592*_t2010 + _t1594*_t1679 - _t1594*_t1697 + _t1603*_t1810*_t94 - _t1604*_t333*_t94 - 0.455e3 / 0.54e2*_t1613 - 0.35e2 / 0.12e2*_t1615 - 0.7e1 / 0.4e1*_t1617 + _t1618*_t1924 - _t1618*_t936 - _t1619*_t343 + (0.1e1 / 0.4e1)*_t1621*_t1893 + _t1623*(-_t1837 - _t1838) + _t1624*_t679 + (0.1e1 / 0.2e1)*_t1626 - _t1627*_t1693 + _t1632*_t686*_t940 - _t1634*_t1897 + _t1635*_t950 - _t1637*_t1897 - _t1639*_t912 + _t1642*_t1918 - _t1643*_t949 - _t1645*_t1904 - _t1646*_t1704 + _t1646*_t907 + _t1646*_t951 - _t1648*_t1904 - _t1649*_t915 - _t1651*_t690 - _t1653*_t1914 + _t1653*_t1925 - _t1657*_t242 + _t1667*_t1925 + _t1668*_t1725*_t351 + _t1668*_t1732*_t313 + _t1669*_t848 + (0.7e1 / 0.4e1)*_t1672*_t237 + _t1673*_t914 + _t1674*_t915 + (0.7e1 / 0.2e1)*_t1676*_t1983 + (0.35e2 / 0.12e2)*_t1678 + (0.455e3 / 0.54e2)*_t1682 - _t1691*_t1934 + (0.1e1 / 0.2e1)*_t1691*_t1990 - _t1696*_t1952*_t833 - _t1700*_t1947 - _t1700*_t1971 - _t1702*_t1947 - _t1702*_t1971 + _t1703*_t677*_t724 - _t1707*_t915 - _t1708*_t1996 + _t1708*_t2005 - _t1710*_t1774 - _t1712*_t351*_t690 + _t1715*_t1975 - _t1715*_t932 - _t1717*_t1959 + _t1727*_t927 + _t1729*_t1792 + _t1729*_t884 + _t1731*_t328 + _t1733*_t1851 - _t1735*_t1952*_t884 + _t1735*_t1985 + _t1735*_t1987 + _t1737*_t1806*_t94 + _t1744*_t927 + _t1745*_t2009 + _t1747*_t920 + (0.1e1 / 0.2e1)*_t1747*_t927 + _t1750*_t264*_t920 - _t1752*_t1994*_t425 - _t1753*_t1999*_t729 - _t1754*_t90*_t94*_t940 + _t1761 - _t1774*_t260 + _t1774*_t267 + _t179*_t1807 + _t179*_t1809 - 0.3e1 / 0.2e1*_t179*_t684*_t718*_t940 - _t1792*_t92 + _t1805*_t833 - _t1806*_t1910 - _t1806*_t1911 - _t1806*_t1970 + _t1807*_t212 + _t1808*_t833 + _t1809*_t212 - _t1810*_t1958 + _t1810*_t1993 + _t1810*_t696 + _t1878*_t1922*_t28 - 0.455e3 / 0.162e3*_t1885 - 0.35e2 / 0.36e2*_t1886 - _t1887*_t706 - _t1888*_t1889 + _t1888*_t1926 - _t1891*_t677 + _t1892*_t255 + _t1892*_t351 + _t1894*_t1895 + _t1896*_t679 + _t1897*_t269 + _t1897*_t355 - _t1899 - _t1900*_t707 - _t1901*_t707 - _t1902*_t706 + _t1903*_t698 + _t1903*_t947 - _t1906 - 0.1e1 / 0.4e1*_t1908 - _t1909 - _t1912*_t677 - _t1915*_t910 + _t1916*_t269 + _t1916*_t355 + _t1919*_t1921 + _t1921*_t1977 + _t1922*_t2008*_t940 + _t1923*_t1980 + _t1923*_t351*_t447 + (0.35e2 / 0.36e2)*_t1927 + (0.455e3 / 0.162e3)*_t1928 - _t1930 - _t1932 - _t1933 - _t1934*_t1935 + _t1934*_t1953*_t94 - _t1937*_t1938 - _t1937*_t1939 - _t1940*_t707 - _t1942 - _t1945 - _t1946 - _t1948*_t1949*_t684 + _t1949*_t264*_t424 - _t1950*_t689 - _t1951*_t717*_t722 - _t1952*_t726*_t903 - _t1953*_t729*_t941 - _t1954*_t724*_t725 + _t1955*_t1978 + _t1955*_t1979 - _t1956*_t1957 - _t1957*_t1958 + _t1958*_t2000 - _t1960*_t1962 - _t1965 - _t1967 - _t1968 + _t1972*_t1973*_t937 + _t1976*_t577 + _t1978*_t937 + _t1979*_t937 + _t1984*_t704 + _t1985*_t1986 + _t1986*_t1987 + _t1988*_t726 + _t1991*_t1992 - _t1993*_t2000 - _t1996*_t1997 + _t1997*_t2005 - _t1998*_t690*_t89 - _t1998*_t722 - _t2001*_t2002 + _t2004*_t31*_t716 + _t2006*_t31*_t716 + _t2007*_t31*_t927 + _t2011*_t707 - _t2012*_t366*_t729 - _t212*_t264*_t333*_t693 + _t212*_t358 + _t212*_t363 - _t212*_t370 - _t212*_t374 + _t212*_t377 - _t221*(-_t1856 + _t22*_t23*_t26*(-_t1835 + _t2*_t4*_t52*(_t1825 + _t53*(-_t1818 - _t1913)))) - _t226*_t328 + _t267*_t716*_t927 + _t267*_t833 - _t313*_t729*_t731 + _t33*_t684*_t685*_t704 - _t354*_t577 + _t358*_t577 + _t363*_t577 - _t370*_t577 - _t374*_t577 + _t377*_t577 + _t680*_t713 - _t688*_t920 - _t694*_t927 - _t696*_t722 - _t700*_t932 - _t705*_t927 + _t707*_t732 + _t713*_t945 - _t716*_t909 - _t716*_t913 - _t716*_t925 - _t884*_t92) - _t306*_t577 - _t329*_t577 - _t339*_t964 - _t339*((0.7e1 / 0.18e2)*_hc1[0]*_t102*_t179*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t212*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.9e1)*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t255*_t26*_t31*_t34*_t36*_t37*_t39*_t75 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t179*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t212*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 + (0.2e1 / 0.3e1)*_hc1[0]*_t135*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t79*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t141*_t179*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t179*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t927 + (0.1e1 / 0.6e1)*_hc1[0]*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39*_t74*_t94 + (0.70e2 / 0.27e2)*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t903 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79*_t833 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t31*_t313*_t34*_t36*_t37*_t39*_t75*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t31*_t34*_t351*_t36*_t37*_t39*_t74*_t75 + (0.1e1 / 0.12e2)*_hc1[5]*_t179*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t212*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.7e1 / 0.9e1)*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t94*_t97 + (0.1e1 / 0.6e1)*_hc1[5]*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t94*_t96*_t97 - _t1059 - _t135*_t668 - _t1716*_t939 - _t179*_t840 - _t1859*_t31 - _t1860*_t31 - _t1861 - _t1862*_t31 - _t1864 - _t1865*_t31 - _t1866 - _t1868 - _t1871 - _t1872*_t31 - _t1873*_t31 - _t1874*_t31 - _t1875*_t31 - _t1876*_t31 - _t1877*_t1878 - _t1883 - _t212*_t840 + (0.1e1 / 0.3e1)*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t94 - _t230*_t942 - _t269*_t949 - _t641*_t833) - _t646*_t889 - _t747*_t886 + (0.3e1 / 0.4e1)*_t79*_t80*_t84*_t85*_t964 - _t81*(-_t1856 + _t22*_t23*_t26*(-_t1835 + _t2*_t4*_t52*(_t1825 + _t53*(-_t1815 - _t1818)))) - _t82*_t884) + _t118*_t2041*_t2042 + _t120*_t1839 - _t132*_t1459 - 0.28e2 / 0.27e2*_t1420 + _t1446*_t801 + _t1447*_t2044 + _t1447*_t2047 + _t1448*_t797 + _t1449*_t312 + 0.3e1*_t1452*_t388 + _t1453*_t812 + 0.3e1*_t1455*_t801 + 0.3e1*_t1457*_t350 - _t1464*_t2032 - _t1467*(-_t1019*_t111 + (0.1e1 / 0.8e1)*_t111*_t144*_t215*_t29*_t85 + 0.2e1*_t135*_t45*_t79*_t80 - _t1466*_t378 - _t2016 + 0.2e1*_t328*_t45*_t80 - _t332*_t920) + 0.2e1*_t1468*_t816 + _t1469*_t2028 + _t1470*_t825 + _t1472*_t2043 + _t1472*_t2045 + _t161*_t572 + _t166*_t566 + 0.2e1*_t171*_t781 + _t2013*_t380 + _t2014*_t754 - _t2017*_t767 + _t2018*_t965 + _t2020*_t825 + _t2021*_t2023 + _t2022*_t2024 + _t2023*_t2038 + _t2025*_t288 + _t2026*_t965 + _t2027*_t774 + _t2027*_t778 + _t2029*_t287 - 0.3e1*_t2033*_t2034 - _t2037*_t290 + _t2046*_t825 + _t2048 + _t304*_t559 + _t385*_t599 + _t390*_t599 - _t392*_t549 - _t54*(_hc0[6]*_t781 + _t1422 + _t161*_t571 + _t161*_t785 + _t166*_t563 + _t167*_t784 + _t1767*_t59 - _t54*(_hc0[10]*_t166 + _t1764*_t59 + _t1771)) + _t568*_t791 + _t59*(_hc0[2]*_t781 + _t1432 + _t161*_t563 + _t161*_t784 + _t166*_t565 + _t167*_t788 - _t1767*_t54 + _t59*(_t1768*_t59 + _t1769 + _t1770)) + _t749*_t820 + _t749*_t822 - _t752*_t965 + _t755*((0.1e1 / 0.2e1)*_t309 + (0.1e1 / 0.2e1)*_t311) + _t757*_t902 + 0.2e1*_t771*_t795 + 0.3e1*_t795*_t805) + _t1412 + (0.10e2 / 0.9e1)*_t1413 + _t171*_t2049 + _t2050*_t805 + _t2051*_t300 + _t392*_t544 - _t546*_t787 + _t780 + 0.3e1*_t782 + 0.3e1*_t783 + 0.3e1*_t792 + 0.3e1*_t796 + 0.3e1*_t798 + 0.3e1*_t799 + 0.3e1*_t800 + 0.3e1*_t802 - 0.3e1*_t804 + 0.3e1*_t807 + 0.6e1*_t811 + 0.3e1*_t813 - 0.3e1*_t817 + 0.6e1*_t819 + 0.3e1*_t821 + 0.3e1*_t823 + 0.3e1*_t826 + 0.3e1*_t827 + 0.3e1*_t966;
  const double d4F_dna2_dnb2 = _t1*(_t1020*_t757 + _t1062*_t1191 - _t1062*_t752 + _t1062*_t769 + _t1065*_t288 - _t1073*_t202 + _t1080*_t350 + _t1081*_t2260 + _t1082*_t2040 + _t1084*_t161 + _t1090*_t781 + _t116*((0.1e1 / 0.2e1)*_t1010*_t332 - _t1011*_t1577*_t889 - 0.1e1 / 0.4e1*_t1011*_t1776 - 0.1e1 / 0.8e1*_t1011*_t1785 + (0.1e1 / 0.32e2)*_t1011*_t645*_t900 + _t1014*_t2129 + _t1014*_t847 + _t1015*_t328 - _t1017*_t964 - _t1018*(_t378 * _t378) + _t1019*_t964 + _t1060*_t340 + _t1061*_t888 + _t1061*_t901 + (0.1e1 / 0.2e1)*_t110*_t2128 + _t1254*_t378 + _t1289*_t964 + _t143*_t2076 + _t143*_t2095 - _t144*_t333*_t845 - _t1481*_t223*_t420 - _t1483*_t971 - _t1483*_t973 - _t1485*_t971 - _t1485*_t973 - _t1565*_t2092 - _t1577*_t1797*_t378 - _t1577*_t1798*_t900 - _t1580*_t2094 + _t1776*_t980 + _t1779*_t2087 - _t1781*_t2086 - _t1782*_t920 + (0.1e1 / 0.32e2)*_t1783*_t2074 + (0.1e1 / 0.8e1)*_t1783*_t839 + (0.1e1 / 0.2e1)*_t1785*_t980 + _t179*_t975 - _t180*_t401 - _t180*_t416 - _t1858*_t451 + _t2015*_t884 + _t2016*_t833 - _t2068*_t401 - _t2068*_t416 - _t2069*_t401 - _t2069*_t416 - _t2071*_t214 + _t2072*_t328 + (0.1e1 / 0.8e1)*_t2073*_t418 + (0.1e1 / 0.32e2)*_t2073*_t420 - 0.1e1 / 0.8e1*_t2075*_t223 - _t2083*_t82 + _t2084*_t839*_t841 + _t2085*_t839 + _t2087*_t841 - _t2088*_t224 + _t2089*_t401 + _t2089*_t416 + _t2090*_t690 + _t2090*_t721 + _t2091*_t451 - _t2092*_t646 + _t2093*_t842 + _t2093*_t981 - _t2095*_t2099 + _t2096*_t2126 + _t2096*_t981 - _t2097*_t900 + _t2098*_t981 + _t212*_t975 - _t213*_t401 - _t213*_t416 - _t2130*_t378 + _t286*_t976 + _t286*_t977 - _t286*_t979 - 0.2e1*_t306*_t833 - _t329*_t833 - _t339*((0.7e1 / 0.9e1)*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t401*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t416*_t80*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t1021*_t22*_t26*_t31*_t34*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t133*_t26*_t31*_t34*_t351*_t36*_t37*_t39*_t75 + (0.2e1 / 0.3e1)*_hc1[0]*_t135*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t79 + (0.2e1 / 0.3e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t328*_t33*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79*_t927 + (0.70e2 / 0.27e2)*_hc1[0]*_t141*_t22*_t26*_t280*_t31*_t34*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t401*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t416*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t31*_t34*_t36*_t37*_t39*_t412*_t75*_t94 + (0.1e1 / 0.6e1)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t80*_t88*_t96*_t97 + (0.7e1 / 0.9e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t31*_t34*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t23*_t26*_t31*_t33*_t401*_t80*_t88*_t96*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t23*_t26*_t31*_t33*_t416*_t80*_t88*_t96*_t97 - _t1034*_t954 - _t1037*_t912 - _t1041 - _t1052*_t1714*_t940 + (0.1e1 / 0.3e1)*_t141*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39 - _t1867*_t917 - _t1883 - _t1926*_t655 - _t2131*_t31 - _t2132*_t31 - _t2133*_t31 - _t2134*_t31 - _t2135*_t31 - _t2136*_t31 - _t2138*_t31 - _t2139*_t31 - _t2140*_t31 - _t2141*_t31 - _t2143*_t31 - _t2144*_t31 - _t2145*_t940 - _t2146*_t366 - _t401*_t641 - _t416*_t641 - _t962) + _t379*(_t1010*_t1515 + _t1010*_t1517 - _t1010*_t1519 + _t1021*_t1642*_t1668 + _t1027*_t958 + _t1032*_t2180 - 0.1e1 / 0.2e1*_t1039*_t1708 - _t1043*_t2199 - _t1049*_t1708 - _t1049*_t1734 + _t1052*_t423*_t955 - _t1053*_t1999*_t74 - _t1053*_t2012 - _t1053*_t313*_t730 + _t1055*_t141*_t949 + _t1093*_t267 + _t1127*_t328 + _t1129*_t328 - _t1130*_t1964 + _t1131*_t255*_t912 + _t1131*_t351*_t954 + _t135*_t1696*_t954 + _t135*_t1703*_t2201 + _t135*_t1708*_t2137*_t264 - _t135*_t1734*_t2225*_t684 - _t135*_t1861 - _t135*_t1868 - _t135*_t1871 + _t135*_t1929*_t954 - _t135*_t2230*_t2231 - _t137*_t1644*_t2188 + _t141*_t1954*_t954 + _t141*_t2003*_t2170 - _t141*_t2228 + _t1515*_t884 + _t1517*_t884 + _t1567*_t918 + _t1568*_t2146 - _t1568*_t2201*_t28 + _t1584*_t2184*_t2185 + _t1590*_t1983*_t684 + _t1590*_t2184*_t728*_t86 + _t1609*_t351*_t655 - _t1611*_t2147 - 0.7e1 / 0.6e1*_t1617 + _t1622*_t228 + _t1623*(-_t2111 - _t2114) + _t1624*_t916 + (0.1e1 / 0.12e2)*_t1628*_t695 + _t1633*_t1734*_t401 - _t1634*_t2156 - _t1637*_t2156 + _t1645*_t1981*_t31*_t920 - _t1645*_t2162 - _t1648*_t2162 + _t1669*_t987 + (0.14e2 / 0.9e1)*_t1670*_t951 + (0.7e1 / 0.18e2)*_t1671 + _t1672*_t2177 + (0.35e2 / 0.27e2)*_t1680 + _t1684*_t2217 + _t1688*_t2217 - _t1697*_t2186 + _t1703*_t2170*_t440 + _t1703*_t2215 - 0.7e1 / 0.18e2*_t1705 - _t1708*_t1974*_t27*_t648 - _t1710*_t401 - _t1710*_t416 - _t1714*_t328*_t939 - _t1716*_t1951*_t938 + _t1729*_t2083 + _t1730*_t179*_t22*_t440 + _t1730*_t401*_t941 + _t1731*_t416 + _t1733*_t74*_t991 - _t1738*_t2234 - _t1740*_t2234 + _t1745*_t864*_t999 - _t1751*_t2226 + _t1761 - _t179*_t2172 + _t179*_t2223 - _t179*_t428 + _t179*_t435 + _t179*_t437 + _t1802*_t1869 - _t1864*_t927 - _t1866*_t927 + _t1867*_t1896 - _t1867*_t1905*_t2160 - _t1869*_t1931*_t31 - _t1869*_t1955*_t726 - _t1873*_t940 - _t1877*_t903*_t940 - _t1884*_t2147 - _t1887*_t912 - _t1891*_t242 + _t1894*_t2176 + _t1895*_t424 - _t1898*_t2155 - _t1898*_t2165 - _t1900*_t949 - _t1901*_t949 - _t1902*_t912 - _t1910*_t2170 - _t1911*_t2170 - _t1912*_t242 + _t1917*_t1980*_t313 + _t1918*_t448 + _t1919*_t2173 + _t1926*_t2177 - _t1935*_t425*_t954 - _t1936*_t2205 - _t1936*_t955 - _t1939*_t264*_t955 - _t1940*_t949 - _t1941*_t2178 + _t1943*_t2215 + _t1943*_t242*_t724 - _t1944*_t2178 - _t1950*_t925 + _t1954*_t2191 + _t1955*_t2214 - _t1960*_t2205 - _t1960*_t955 - _t1970*_t2170 + _t1976*_t833 + _t1977*_t2173 + _t1984*_t954 + _t1992*_t2137*_t31 + (0.2e1 / 0.3e1)*_t1994*_t351*_t717 - _t1995*_t833*_t940 + _t1998*_t2222 - _t2001*_t938 + _t2003*_t2241 + _t2008*_t2170*_t423 + _t2010*_t955 + _t2011*_t949 - _t2083*_t92 - _t212*_t2172 + _t212*_t2223 - _t212*_t428 + _t212*_t435 + _t212*_t437 + _t212*_t446 - _t2142*_t2200 - _t2148*_t241 + _t2148*_t246 - _t2148*_t347 + _t2148*_t360 - 0.7e1 / 0.6e1*_t2149 - _t2150*_t912 - _t2151*_t242 + _t2152*_t255 + _t2152*_t440 + _t2153*_t916 + _t2154*_t918 + _t2155*_t355 - _t2156*_t2157 - _t2156*_t2158 + _t2156*_t269 - _t2159*_t954 - _t2161*_t949 - _t2162*_t2163 - _t2162*_t2164 - _t2165*_t227*_t423 + _t2165*_t355 - _t2167*_t648 - _t2168*_t245 - _t2168*_t359 - _t2170*_t2171 - _t2170*_t2211 - _t2172*_t401 - _t2172*_t416 + _t2174*_t2175 + _t2175*_t2216 + _t2178*_t947 + (0.7e1 / 0.18e2)*_t2179 + _t2180*_t698 + (0.35e2 / 0.27e2)*_t2181 + _t2182*_t918 + _t2183*_t250 + _t2183*_t364 - _t2186*_t2187 + (0.2e1 / 0.3e1)*_t2188*_t718*_t940 - _t2189*_t2192 - _t2190*_t2191 - _t2192*_t2193 - _t2194*_t949 - 0.7e1 / 0.18e2*_t2196 - _t2197*_t328*_t928 - _t2198*_t328 + _t2199*_t2212 + _t22*_t265*_t401*_t724 + _t2202*_t227*_t656*_t79 - _t2203*_t2204 - _t2203*_t2206 - _t2204*_t2231*_t940 - _t2205*_t2207 - _t2208*_t424 - _t2209*_t401 - _t2209*_t416 - _t221*(-_t2125 + _t22*_t23*_t26*(_t2110 + _t53*(_t2106 + _t2169))) + _t2213*_t267 + _t2214*_t937 + _t2218*_t2219 - _t2218*_t2235 + _t2219*_t2220 - _t2220*_t2235 + _t2222*_t696 + _t2224*_t401 + _t2224*_t416 - _t2228*_t94 - _t2229*_t31*_t328 - _t2232*_t2233 - _t2233*_t2244 + _t2236*_t31*_t927 + _t2236*_t940 + _t2237*_t2245*_t927 + _t2237*_t227*_t416*_t897 + _t2238*_t31*_t927 + _t2239*_t31*_t927 + _t2240*_t31*_t927 + _t2241*_t315*_t423 + _t2242*_t940 - _t2243*_t940 - _t226*_t401 - _t226*_t416 - _t233*_t401 - _t233*_t416 + _t248*_t401 + _t248*_t416 + _t248*_t833 + _t252*_t401 + _t252*_t416 + _t252*_t833 - _t260*_t401 - _t260*_t416 + _t267*_t401 + _t267*_t416 - _t354*_t833 + _t440*_t726*_t912 + _t657*_t958 - _t666*_t958 + (0.140e3 / 0.27e2)*_t712*_t728*_t950 - _t833*_t894 - _t833*_t896 + _t833*_t899 - _t840*_t884 - _t925*_t927 - _t927*_t953 - _t927*_t956) + _t401*_t836 + _t416*_t836 + _t451*_t844 - _t451*_t846 - _t81*(-_t2125 + _t22*_t23*_t26*(_t2110 + _t53*(_t2102 + _t2106))) - _t814*_t884) + _t1167*_t202 + _t1169*_t202 + _t1173*_t965 + _t1174*_t795 + _t118*_t2250*_t812 + _t120*_t2115 + _t1284*_t965 - _t1452*_t455 - _t1458*_t2253*_t803 + _t1460*_t2035*_t388 - _t1467*_t2248 - _t165*_t171 + _t167*_t968 - _t171*_t558 - _t174*_t549 + _t2014*_t2250 + _t2019*_t452 + _t2021*_t2249 + _t2022*_t2258 + _t2024*_t806 + _t2029*_t2260 - _t2033*_t2252 + _t2034*_t2253*_t388 - _t2035*_t803 + _t2038*_t2249 + _t2039*_t809 + _t2043*_t2059 + _t2044*_t2056 + _t2045*_t2059 + _t2047*_t2056 + _t2048 + _t2059*_t299*_t312 + _t2060 - 0.28e2 / 0.27e2*_t2066 + _t2246*(_t380 * _t380) + _t2247*_t755 + _t2251*_t288 + _t2255*_t2256 + _t2256*_t2257 + _t2259*_t2261 + _t2259*_t816 + _t2262*_t2263 - _t411*_t767 + _t453*_t774 + _t453*_t778 + _t458*_t795 - _t54*(-_hc0[6]*_t165 - _hc0[6]*_t558 - _t1421 + 0.4e1*_t164*_t784*_t8 + (0.4e1 / 0.9e1)*_t2*_t36*_t4*_t785 + _t2063*_t59 - _t2067) + _t59*(-_t1431 + 0.4e1*_t164*_t788*_t8 + (0.4e1 / 0.9e1)*_t2*_t36*_t4*_t784 - _t2061 - _t2062 - _t2064 + _t2065*_t59) + _t771*_t986 + _t791*_t970 + 0.2e1*_t805*_t986) + 0.2e1*_t1063 + 0.2e1*_t1064 + 0.2e1*_t1066 + 0.2e1*_t1067 + 0.2e1*_t1068 + 0.2e1*_t1071 + 0.2e1*_t1072 - 0.2e1*_t1074 + 0.2e1*_t1076 + 0.2e1*_t1077 - _t1084*_t158 + _t1412 + _t1450*_t312 + _t1473*_t380 - _t158*_t787 + _t171*_t970 + _t1787*_t2054 - _t2053 + (0.4e1 / 0.3e1)*_t2055 + _t2056*_t385 + _t2056*_t390 + 0.4e1*_t2057 + 0.4e1*_t2058 + _t2059*_t820 + _t2059*_t822 + _t553 + 0.2e1*_t782 + 0.2e1*_t783 + 0.2e1*_t792 + 0.2e1*_t796 + 0.2e1*_t798 + 0.2e1*_t799 + 0.2e1*_t800 + 0.2e1*_t802 - 0.2e1*_t804 + 0.2e1*_t807 + 0.4e1*_t811 + 0.2e1*_t813 - 0.2e1*_t817 + 0.4e1*_t819 + 0.2e1*_t821 + 0.2e1*_t823 + 0.2e1*_t826 + 0.2e1*_t827 - _t829 + 0.2e1*_t966 + 0.2e1*_t969;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2266 + _t1*(_t1062*_t1175 + _t1062*_t2350 + _t1065*_t2027 + _t1069*_t2348 + _t1069*_t2349 + _t1075*_t1451*_t2361 + 0.3e1*_t1078*_t2255 + 0.3e1*_t1079*_t439 + _t1081*_t2352 + _t1100*_t805 + _t1135*_t757 + _t116*(-_t1010*_t2030 + (0.3e1 / 0.4e1)*_t1010*_t336 - 0.1e1 / 0.16e2*_t1011*_t2088 - _t1011*_t2288 - _t1012*_t2092 + _t1013*_t1160 + _t1014*_t111*_t2126 + (0.3e1 / 0.4e1)*_t1014*_t1256 + _t1014*_t1512*_t378 + _t1014*_t2285 + _t1061*_t143*_t1512 - _t1061*_t144*_t2312 + _t1061*_t2313 - _t1091*_t82 + _t1091*_t972 - _t1093*_t306 + _t1093*_t334 - _t1094*_t111*_t1481 + (0.1e1 / 0.64e2)*_t1094*_t1503 - _t1095*_t1776 - _t1096*_t1776 - _t1096*_t2268 + _t111*_t1779*_t2071 - _t1116*_t82 + _t1116*_t972 - _t1134*_t2283 + _t1134*_t2287 + _t1159*_t340 - _t1160*_t339 - _t1256*_t2281 + _t135*_t2280*_t451 + (0.3e1 / 0.4e1)*_t143*_t2128 - _t1503*_t2276 - _t1577*_t1798*_t451 + _t1775*_t2090 - _t1785*_t971 - _t1785*_t973 - _t1786*_t2075 - _t1786*_t2274 - _t1786*_t2277 - _t1795*_t2128 + _t1798*_t2071 + _t1798*_t2084*_t418 + _t2071*_t980 + _t2075*_t2275 + _t2085*_t2278 + _t2092*_t2290 + _t2127*_t2271 + _t2127*_t2273 - _t2267*_t401 - _t2267*_t416 + _t2269*_t401 + _t2269*_t416 + _t2270*_t974 + _t2271*_t2272 + _t2272*_t2273 + _t2274*_t2275 + _t2275*_t2277 + _t2279*_t980 - _t2282*_t2284 + _t2284*_t2286 + _t2287*_t451 - _t2289*_t980 + _t2310*_t401 + _t2310*_t416 + (0.3e1 / 0.2e1)*_t2311*_t378 - _t2312*_t378*_t451 - _t306*_t416 + _t334*_t416 - 0.3e1 / 0.8e1*_t378*_t978 + _t379*((0.7e1 / 0.12e2)*_hc1[0]*_t1010*_t102*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.1e1 / 0.2e1)*_hc1[0]*_t1010*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t1091*_t26*_t31*_t33*_t37*_t39*_t682*_t683 + (0.7e1 / 0.36e2)*_hc1[0]*_t102*_t1091*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t102*_t1093*_t135*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t102*_t1116*_t26*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t133*_t135*_t141*_t26*_t31*_t37*_t39*_t75*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t133*_t135*_t26*_t31*_t37*_t39*_t75*_t80*_t88*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t133*_t141*_t26*_t31*_t37*_t39*_t75*_t79*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t79*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t135*_t22*_t26*_t31*_t351*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t135*_t22*_t26*_t31*_t37*_t39*_t440*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t135*_t26*_t31*_t328*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.36e2)*_hc1[0]*_t102*_t135*_t26*_t31*_t33*_t37*_t39*_t416*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t141*_t22*_t26*_t31*_t328*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t141*_t22*_t26*_t31*_t37*_t39*_t401*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t141*_t22*_t26*_t31*_t37*_t39*_t416*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t401*_t80*_t88*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t416*_t80*_t88*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t22*_t26*_t31*_t37*_t39*_t440*_t79*_t80*_t88 + (0.7e1 / 0.2e1)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t401*_t682*_t683*_t79 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t401*_t79*_t80*_t88 + (0.7e1 / 0.12e2)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t416*_t79*_t80*_t88 + (0.1e1 / 0.4e1)*_hc1[0]*_t1021*_t133*_t26*_t31*_t34*_t36*_t37*_t39*_t75 + 0.2e1*_hc1[0]*_t1091*_t1630*_t1631*_t26*_t31*_t33*_t36*_t37*_t39*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t1091*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t1091*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t1093*_t135*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t1093*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79 + (0.1e1 / 0.12e2)*_hc1[0]*_t1101*_t26*_t31*_t34*_t36*_t37*_t39*_t75*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t1116*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79 + (0.1e1 / 0.2e1)*_hc1[0]*_t133*_t135*_t141*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t75*_t79 + (0.35e2 / 0.18e2)*_hc1[0]*_t133*_t141*_t26*_t280*_t31*_t34*_t37*_t39*_t75 + (0.1e1 / 0.4e1)*_hc1[0]*_t133*_t207*_t26*_t31*_t325*_t34*_t351*_t36*_t37*_t39 + (0.1e1 / 0.12e2)*_hc1[0]*_t133*_t207*_t26*_t31*_t34*_t36*_t37*_t39*_t94*_t991 + (0.1e1 / 0.2e1)*_hc1[0]*_t133*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401*_t75*_t94 + (0.35e2 / 0.18e2)*_hc1[0]*_t133*_t26*_t280*_t31*_t34*_t37*_t39*_t75*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t133*_t26*_t31*_t325*_t34*_t36*_t37*_t39*_t613*_t864*_t94 + _hc1[0]*_t135*_t141*_t22*_t26*_t262*_t263*_t31*_t328*_t36*_t37*_t39 + (0.1e1 / 0.2e1)*_hc1[0]*_t135*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t79*_t927 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t416*_t94 + (0.1e1 / 0.2e1)*_hc1[0]*_t135*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t440*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t2213*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t79 + (0.35e2 / 0.9e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t280*_t31*_t33*_t37*_t39*_t79 + (0.1e1 / 0.2e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t328*_t33*_t36*_t37*_t39*_t927 + (0.1e1 / 0.6e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t416*_t79 + (0.455e3 / 0.54e2)*_hc1[0]*_t135*_t26*_t31*_t33*_t37*_t39*_t742*_t80*_t88 + (0.1e1 / 0.2e1)*_hc1[0]*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401*_t79 + (0.1e1 / 0.2e1)*_hc1[0]*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t416*_t79 + (0.3640e4 / 0.243e3)*_hc1[0]*_t1760*_t26*_t31*_t33*_t34*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39*_t412*_t94 + (0.1e1 / 0.2e1)*_hc1[0]*_t22*_t26*_t262*_t263*_t31*_t351*_t36*_t37*_t39*_t401 + (0.1e1 / 0.6e1)*_hc1[0]*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401*_t927*_t94 + (0.35e2 / 0.18e2)*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t351*_t37*_t39 + (0.35e2 / 0.18e2)*_hc1[0]*_t22*_t26*_t280*_t31*_t34*_t37*_t39*_t440 + (0.1e1 / 0.12e2)*_hc1[0]*_t22*_t26*_t31*_t34*_t36*_t37*_t39*(-_t2298 - _t2300) + (0.35e2 / 0.9e1)*_hc1[0]*_t26*_t262*_t263*_t280*_t31*_t33*_t37*_t39*_t401 + (0.1e1 / 0.2e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t328*_t33*_t36*_t37*_t39*_t401 + (0.1e1 / 0.2e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t328*_t33*_t36*_t37*_t39*_t416 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t401*_t79*_t927 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t416*_t79*_t927 + (0.455e3 / 0.162e3)*_hc1[0]*_t26*_t31*_t33*_t37*_t39*_t742*_t79*_t80*_t88 + (0.1e1 / 0.4e1)*_hc1[0]*_t26*_t31*_t34*_t351*_t36*_t37*_t39*_t412*_t75 + (0.1e1 / 0.8e1)*_hc1[5]*_t1010*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t1091*_t23*_t26*_t31*_t33*_t682*_t683*_t96*_t97 + (0.1e1 / 0.24e2)*_hc1[5]*_t1091*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.24e2)*_hc1[5]*_t1093*_t135*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.24e2)*_hc1[5]*_t1116*_t23*_t26*_t31*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t133*_t135*_t141*_t23*_t26*_t31*_t75*_t80*_t88*_t96*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t133*_t135*_t23*_t26*_t31*_t75*_t80*_t88*_t94*_t96*_t97 + (0.7e1 / 0.12e2)*_hc1[5]*_t133*_t141*_t23*_t26*_t276*_t31*_t34*_t75*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t133*_t141*_t23*_t26*_t31*_t75*_t79*_t80*_t88*_t96*_t97 + (0.7e1 / 0.12e2)*_hc1[5]*_t133*_t23*_t26*_t276*_t31*_t34*_t75*_t94*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t79*_t80*_t88*_t96*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t135*_t22*_t23*_t26*_t31*_t351*_t80*_t88*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t135*_t22*_t23*_t26*_t31*_t440*_t80*_t88*_t96*_t97 + (0.7e1 / 0.6e1)*_hc1[5]*_t135*_t23*_t26*_t262*_t263*_t276*_t31*_t33*_t79*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t135*_t23*_t26*_t31*_t328*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.24e2)*_hc1[5]*_t135*_t23*_t26*_t31*_t33*_t416*_t80*_t88*_t96*_t97 + (0.35e2 / 0.12e2)*_hc1[5]*_t135*_t23*_t26*_t31*_t33*_t739*_t80*_t88*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t31*_t328*_t80*_t88*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t31*_t401*_t80*_t88*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t31*_t416*_t80*_t88*_t96*_t97 + (0.455e3 / 0.81e2)*_hc1[5]*_t1758*_t23*_t26*_t31*_t33*_t34*_t97 + (0.7e1 / 0.12e2)*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t351*_t97 + (0.7e1 / 0.12e2)*_hc1[5]*_t22*_t23*_t26*_t276*_t31*_t34*_t440*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t22*_t23*_t26*_t31*_t401*_t80*_t88*_t94*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t22*_t23*_t26*_t31*_t416*_t80*_t88*_t94*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t22*_t23*_t26*_t31*_t440*_t79*_t80*_t88*_t96*_t97 + (0.7e1 / 0.6e1)*_hc1[5]*_t23*_t26*_t262*_t263*_t276*_t31*_t33*_t401*_t97 + (0.3e1 / 0.4e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t401*_t682*_t683*_t79*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t401*_t79*_t80*_t88*_t96*_t97 + (0.1e1 / 0.8e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t416*_t79*_t80*_t88*_t96*_t97 + (0.35e2 / 0.36e2)*_hc1[5]*_t23*_t26*_t31*_t33*_t739*_t79*_t80*_t88*_t97 - _t100*_t2314 - _t100*_t2317 - _t100*_t2322 - _t1010*_t1153 - _t1010*_t1778 + (0.7e1 / 0.4e1)*_t102*_t135*_t26*_t274*_t31*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.12e2)*_t102*_t26*_t274*_t31*_t33*_t37*_t39*_t79*_t80*_t88 - _t1030*_t927 - _t1035*_t927 - _t1039*_t2270*_t31 - _t1042*_t1950 - _t1042*_t927 - _t1047*_t2327 - _t1047*_t2346 - _t1091*_t92 - _t1093*_t1996*_t31 - _t1093*_t2344 - _t1093*_t2345 - _t1093*_t373 - _t1093*_t374 - _t1116*_t92 - _t1131*_t1149*_t31*_t837 - _t1136*_t2237*_t935 - _t1139*_t1991 - _t1142*_t79 - _t1143*_t2167 - _t1143*_t2189*_t2230 - _t1145*_t1915 - _t1145*_t2200*_t717 - _t1154*_t1812*_t366 - _t1158*_t1803*_t89 - _t1158*_t2000 + (0.1e1 / 0.4e1)*_t133*_t141*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t75 + (0.1e1 / 0.4e1)*_t133*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t75*_t94 + (0.1e1 / 0.2e1)*_t135*_t26*_t262*_t263*_t274*_t31*_t33*_t36*_t37*_t39*_t79 + (0.1e1 / 0.4e1)*_t141*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t736 - _t141*_t2329 - _t1590*_t1982*_t2188 - _t1592*_t2189*_t86 - _t1592*_t927*_t950 - _t1594*_t2187 - 0.455e3 / 0.162e3*_t1613 - 0.35e2 / 0.36e2*_t1615 - _t1616*_t1888 - _t1646*_t2195 - _t1755 + (0.1e1 / 0.12e2)*_t1757*_t26*_t31*_t33*_t34*_t36*_t37*_t39 - _t1804*_t401 - _t1804*_t416 - _t1806*_t2171 - _t1806*_t2211 - _t1810*_t1956 - _t1811*_t401 - _t1811*_t416 - 0.455e3 / 0.54e2*_t1885 - 0.35e2 / 0.12e2*_t1886 - _t1897*_t2157 - _t1897*_t2158 - _t1899 - _t1904*_t2163 - _t1904*_t2164 - _t1906 - 0.1e1 / 0.12e2*_t1908 - _t1909 - _t1914*_t2324 - _t1930 - _t1932 - _t1933 - _t1937*_t416*_t86 - _t1942 - _t1945 - _t1946 - _t1952*_t1954*_t440 - _t1959*_t2185*_t264*_t927 - _t1961*_t1974*_t837*_t99 - _t1962*_t2207 - _t1963*_t2333 - _t1965 - _t1967 - _t1968 - _t1990*_t2332*_t351 - _t1996*_t31*_t416 - 0.7e1 / 0.4e1*_t2149 - _t2150*_t706 - _t2151*_t677 - _t2159*_t704 - _t2161*_t707 - _t2194*_t707 + (0.1e1 / 0.4e1)*_t22*_t26*_t274*_t31*_t34*_t351*_t36*_t37*_t39 + (0.1e1 / 0.4e1)*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39*_t440 + (0.1e1 / 0.12e2)*_t22*_t26*_t31*_t34*_t36*_t37*_t39*_t736*_t94 - _t2204*_t2328 - _t2206*_t2328 - _t221*(_t22*_t23*_t26*(-_t2296 - _t2347) - _t2309) - 0.3e1 / 0.2e1*_t2226*_t2341 - _t2227*_t2340 - _t2232*_t2336 - _t2244*_t2336 - _t231*_t31*_t440*_t938 - _t2315*_t914 - _t2318*_t242 - _t2320*_t914 - _t2321*_t912 - _t2323*_t915 - _t2325*_t949 - _t2326*_t401 - _t2326*_t416 - _t2329*_t94 - _t2330*_t2331 - _t2331*_t2342 - _t2334*_t2335 - _t2335*_t2343 - _t2337*_t2338 - _t2338*_t2339 - _t2344*_t416 - _t2345*_t416 + (0.1e1 / 0.2e1)*_t26*_t262*_t263*_t274*_t31*_t33*_t36*_t37*_t39*_t401 + (0.35e2 / 0.9e1)*_t26*_t274*_t280*_t31*_t33*_t34*_t37*_t39 - _t373*_t416 - _t374*_t416) - _t418*_t580*_t834 - _t81*(_t22*_t23*_t26*(-_t2293 - _t2296) - _t2309)) + _t1161*_t752 + _t1162*_t300 + _t1167*_t2017 + _t1169*_t2017 - _t1172*_t312 + _t1176*_t986 + _t1177*_t2027 + _t120*_t2301 + _t1458*_t2361*_t383*_t815 + _t2025*_t453 + _t2027*_t2251 + _t2029*_t2262 - _t2034*_t2356 + _t2036*_t453*_t809 - _t2037*_t455 + 0.2e1*_t2044*_t411 + _t2045*_t2357 + _t2047*_t2358 + _t2049*_t968 + _t2050*_t2258 + _t2051*_t2359 + _t2248*_t2354 + _t2252*_t2360 + _t2255*_t383 + _t2257*_t383 + _t2265*_t59 - _t2266*_t304 + _t2295 + _t2351*_t2352 + _t2353*_t986 + _t2355*_t452 + _t2362 - _t304*_t554) + 0.3e1*_t1063 + 0.3e1*_t1064 + 0.3e1*_t1066 + 0.3e1*_t1067 + 0.3e1*_t1068 + 0.3e1*_t1071 + 0.3e1*_t1072 - 0.3e1*_t1074 + 0.3e1*_t1076 + 0.3e1*_t1077 + _t1179 + _t1180*_t312 - _t1772 + 0.12e2*_t1787*_t304 + _t2050*_t390 + _t2051*_t820 + _t2051*_t822 + 0.6e1*_t2057 + 0.6e1*_t2058 + _t2363 + 0.3e1*_t969;
  const double d4F_dnb4 = _t1*(_hc0[1]*(_t1417 + _t1419) + _t1065*_t2418 - 0.6e1*_t1073*_t411 + 0.3e1*_t1087*_t304 + _t1100*_t2353 + 0.4e1*_t1100*_t385 + _t1135*_t132*_t297 + _t116*(_t1014*_t135*_t144*_t215*_t80*_t85 + (0.1e1 / 0.2e1)*_t1014*_t144*_t29*_t578*_t841*_t85 - _t1017*_t1160 + _t1091*_t144*_t80*_t84*_t85 + _t1093*_t135*_t144*_t80*_t84*_t85 - _t1093*_t402 - _t1093*_t417 + (0.1e1 / 0.16e2)*_t1094*_t135*_t578*_t80*_t85 + (0.1e1 / 0.64e2)*_t1094*_t143*_t1479*_t29*_t85 + (0.1e1 / 0.64e2)*_t1094*_t1479*_t1779*_t29*_t85 + (0.1e1 / 0.64e2)*_t1094*_t1479*_t29*_t841*_t85 + _t1116*_t144*_t80*_t84*_t85 - _t1116*_t814 - _t1117*_t2092 - _t1134*_t1577*_t2094 - _t1134*_t2383 - _t1134*_t2384 + (0.1e1 / 0.16e2)*_t1134*_t29*_t418*_t578*_t85 + (0.1e1 / 0.64e2)*_t1134*_t29*_t420*_t578*_t85 + (0.1e1 / 0.4e1)*_t1159*_t144*_t215*_t29*_t85 + _t1160*_t135*_t80*_t84*_t85 + (0.3e1 / 0.4e1)*_t1160*_t143*_t215*_t29*_t85 + 0.2e1*_t135*_t143*_t215*_t451*_t80*_t85 + _t135*_t144*_t416*_t80*_t84*_t85 - _t136*_t2371 - _t143*_t2372 + (0.3e1 / 0.4e1)*_t143*_t29*_t451*_t578*_t841*_t85 - _t1480*_t2276*_t841 - _t1481*(_t419 * _t419 * _t419 * _t419) - _t1512*(_t451 * _t451) - _t1793*_t2276 - _t2075*_t418 - _t2088*_t973 - _t2092*_t2380 - _t2094*_t2289 - _t2274*_t2368 - _t2274*_t2369 - _t2277*_t2368 - _t2277*_t2369 - _t2279*_t418 - _t2288*_t420 - _t2364*_t81 - _t2366*_t81 - _t2367*_t402 - _t2372*_t841 - _t2383*_t451 + (0.1e1 / 0.8e1)*_t29*_t418*_t451*_t578*_t85 + (0.1e1 / 0.64e2)*_t29*_t420*_t451*_t578*_t85 + (0.1e1 / 0.64e2)*_t29*_t420*_t578*_t85*(_t1036*_t1151 - _t1143*_t1801 + _t1145*_t693 + _t1570*_t2189 + _t1576 + _t2154*_t725 - _t2332*_t2341 - _t2381*_t401 - _t2381*_t416 + _t364*_t704 - _t429*_t703) + (0.1e1 / 0.4e1)*_t29*_t84*_t85*(-_t1028*_t1654*_t2406 + _t1032*_t1646 - _t1034*_t1641*_t927 + _t1036*_t1136*_t1952 + _t1054*_t1101*_t447 + _t1054*_t1724*_t2378 + _t1054*_t34*_t613*_t864*_t993 + _t1091*_t2399 - _t1091*_t2404 + _t1093*_t1124 + _t1093*_t1127 + _t1093*_t1129 - _t1093*_t1133 + _t1093*_t1665*_t416 - _t1093*_t2198 - _t1093*_t2401 - _t1093*_t2402 + _t1093*_t2410*_t940 - _t1093*_t422 - _t1093*_t443 + _t1116*_t1514*_t1666 + _t1116*_t2399 - _t1116*_t2404 - _t1116*_t840 + _t1127*_t416 + _t1129*_t416 + _t1130*_t1895 + _t1131*_t1590*_t31*_t440 - _t1133*_t416 - _t1136*_t2197*_t2405 + _t1139*_t1677*_t237*_t728 - 0.2e1*_t1139*_t2341 + _t1139*_t693 - _t1142*_t1950 - _t1142*_t927 - _t1149*_t2208 + _t1154*_t2202 + _t1158*_t2189 - _t139*_t2371 + _t141*_t1590*_t1989*_t423 + _t1590*_t1926 + _t1594*_t2154 + _t1594*_t2182 + _t1610*_t2397 - _t1621*_t359*_t655 + _t1623*(-_t2374 - _t2375) + _t1633*_t2398 - _t1635*_t2157 - _t1635*_t2158 - _t1641*_t2321 - _t1644*_t2325 - _t1647*_t2163 - _t1647*_t2164 - _t1650*_t2398 - _t1652*_t401 - _t1652*_t416 - _t1654*_t2318 - _t1655*_t2324 + _t1665*_t2364 + _t1665*_t2366 + _t1666*_t2324 + _t1690*_t2332*_t440 - _t1698*_t2187 - _t1699*_t1955*_t2190 + _t1724*_t325*_t412*_t424*_t728 + _t1761 - 0.910e3 / 0.81e2*_t1885 - 0.35e2 / 0.9e1*_t1886 + (0.35e2 / 0.9e1)*_t1927 + (0.910e3 / 0.81e2)*_t1928 + _t1948*_t2176 + _t1952*_t2319*_t440 + _t1955*_t2332*_t315*_t99 - _t1956*_t2189 + _t1975*_t2371*_t31 - 0.2e1 / 0.3e1*_t1990*_t423*_t440 - 0.7e1 / 0.3e1*_t2149 + _t2153*_t703 + (0.7e1 / 0.3e1)*_t2179 + (0.70e2 / 0.9e1)*_t2181 + _t2189*_t696 + _t2193*_t2409*_t940 - 0.7e1 / 0.3e1*_t2196 - _t2198*_t416 - _t221*_t2364 - _t221*_t2366 - _t221*(_t22*_t23*_t26*(-_t2347 - _t2373) - _t2379) + _t2212*_t2346 + _t2213*_t446 + _t2216*_t440*_t729 - _t2314*_t648 - _t2315*_t954 - _t2317*_t648 - _t2320*_t954 - _t2322*_t648 - _t2323*_t955 + _t2327*_t2410 + _t2330*_t2340 + _t2334*_t2400 - _t2334*_t2411 - _t2337*_t2412 - _t2339*_t2412 + _t2340*_t2342 + _t2343*_t2400 - _t2343*_t2411 - _t2367*_t2402 - _t2367*_t443 + _t2367*_t446 - _t2401*_t416 - _t2402*_t416 - _t2403*_t401 - _t2403*_t416 + _t2406*_t2413 + _t2407*_t31*_t927 + _t2414*_t31*_t927 + (0.2e1 / 0.3e1)*_t2415*_t31*_t927 - _t416*_t443 + _t416*_t446) - _t338*((-_t1043*_t31*_t400 + _t1515*_t400 + _t1517*_t400 - _t221*_t2365 + _t431 + _t433 + _t450) * (-_t1043*_t31*_t400 + _t1515*_t400 + _t1517*_t400 - _t221*_t2365 + _t431 + _t433 + _t450)) + (0.3e1 / 0.2e1)*_t401*_t451*_t80*_t84*_t85 - _t402*_t416 + (0.3e1 / 0.2e1)*_t416*_t451*_t80*_t84*_t85 - _t81*(_t22*_t23*_t26*(-_t2293 - _t2373) - _t2379) - _t886*((0.7e1 / 0.3e1)*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t31*_t37*_t39*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t401*_t80*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t102*_t26*_t31*_t33*_t37*_t39*_t416*_t80*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t1091*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t1093*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t1136*_t22*_t26*_t31*_t34*_t36*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t141*_t207*_t26*_t31*_t325*_t34*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t133*_t26*_t31*_t34*_t36*_t37*_t39*_t440*_t75 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t416 + _hc1[0]*_t141*_t22*_t26*_t262*_t263*_t31*_t36*_t37*_t39*_t401 + (0.35e2 / 0.9e1)*_hc1[0]*_t141*_t22*_t26*_t280*_t31*_t34*_t37*_t39 + (0.1e1 / 0.6e1)*_hc1[0]*_t141*_t26*_t31*_t34*_t36*_t37*_t39*_t412*_t75 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t31*_t33*_t36*_t37*_t39*_t401*_t927 + (0.1e1 / 0.2e1)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t31*_t80*_t88*_t96*_t97 + (0.7e1 / 0.6e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t31*_t34*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t401*_t80*_t88*_t96*_t97 + (0.1e1 / 0.4e1)*_hc1[5]*_t23*_t26*_t31*_t33*_t416*_t80*_t88*_t96*_t97 - _t1037*_t704 - _t1093*_t840 - _t1141 + (0.1e1 / 0.2e1)*_t141*_t22*_t26*_t274*_t31*_t34*_t36*_t37*_t39 - _t1608 - _t1989*_t2333 - _t2332*_t696 - _t2385*_t31 - _t2386*_t31 - _t2387*_t31 - _t2388*_t31 - _t2389*_t31 - _t2390*_t31 - _t2391*_t31 - _t2392*_t31 - _t2394*_t31 - _t2395*_t31 - _t2396*_t31 - _t416*_t840 - _t703*_t917)) + _t1161*_t1165 + _t1162*_t2350 + 0.4e1*_t1162*_t820 + _t1167*_t2358 + _t1169*_t2358 + _t1177*_t2418 + _t120*_t2376 + _t123*_t2265 - _t1458*_t2356*_t2420 - 0.6e1*_t2035*_t2419 - _t2248*_t2417 + 0.3e1*_t2251*_t453 - _t2252*_t2356 + _t2255*_t2422 + _t2257*_t2422 + _t2258*_t2424 + _t2262*_t2421 + _t2348*_t2416 + _t2349*_t2416 + _t2359*_t2425 + _t2362 + 0.4e1*_t2423*_t452 + 0.3e1*_t394*_t968 + (_t453 * _t453)*_t547) - _t1073*_t2426 + 0.4e1*_t1088 + 0.4e1*_t1089 + 0.4e1*_t1163 + 0.4e1*_t1164 + 0.4e1*_t1166 + 0.4e1*_t1168 + 0.4e1*_t1170 - 0.4e1*_t1171 + _t2054*_t394 + _t2258*_t2426 + _t2363 + _t2424*_t390 + _t2425*_t822 + 0.12e2*_t385*_t411 + 0.12e2*_t453*_t820;
  const double d4F_dna3_dgaa = _t2490;
  const double d4F_dna3_dgab = _t1*(_t116*(_t1227*_t639 - _t1228*_t2478 - _t1232*_t1565 - _t1232*_t646 - _t1233*_t1813 - _t1233*_t1857 + _t1233*_t2091 + _t1239*_t2280 + _t1239*_t2463 - _t1330*_t747 - _t1483*_t2512 - _t1485*_t2512 + _t1505*_t2510 + _t1506*_t2510 - _t1581*_t491 + _t179*_t2506 - _t1796*_t2511 - _t1858*_t491 + _t212*_t2506 + _t212*_t493 + _t2462*_t490 + _t2464*_t491 + _t2469*_t2507 + _t2471*_t490 + _t2472*_t2507 + _t2473*_t490 - 0.13e2 / 0.1536e4*_t2475 - _t2477*_t2508 + (0.13e2 / 0.96e2)*_t2481 + (0.1e1 / 0.24e2)*_t2483 + (0.9e1 / 0.32e2)*_t2487 + (0.9e1 / 0.128e3)*_t2488 + _t2489 + _t2509*_t286 + _t2509*_t672 - _t339*(_t1568*_t2502 - 0.2e1 / 0.3e1*_t1573 - _t1636*_t1714 + _t1640*_t250 - _t1654*_t241 + _t1654*_t246 - _t1714*_t261 - 0.14e2 / 0.9e1*_t238 + _t2503 + _t269*_t656 + _t655*_t680) + _t340*(-_t1238 - _t2504) + _t379*(-0.1e1 / 0.2e1*_hc1[0]*_t1602*_t731 - _t1582 - _t1583 + _t1584*_t1704 - _t1585 - _t1586 - _t1588 - _t1589 + _t1590*_t1696 - _t1591 + _t1593*_t1611 - _t1595 - _t1597 - _t1598 - _t1601 + _t1636*_t2498 + _t1639*_t655 + _t1643*_t656 + _t1649*_t229 + _t1707*_t229 + _t1723*_t212 + _t1742 + _t1746 + (0.1e1 / 0.2e1)*_t1893*_t274 - _t212*_t484 + (0.7e1 / 0.6e1)*_t2453 + _t2456*_t89 - _t2458*_t269 - 0.1e1 / 0.2e1*_t2497 + _t2498*_t261 + _t2501 - _t484*_t577 + _t650*_t675 + _t658*_t716 - _t687 + _t692*_t722 - 0.7e1 / 0.6e1*_t709) + _t493*_t577 + _t844*((0.1e1 / 0.2e1)*_hc1[0]*_t22*_t26*_t34*_t36*_t37*_t39*_t94 - 0.1e1 / 0.2e1*_t1486 - _t2505)) + _t1225*_t1470 + _t1225*_t2020 + _t1225*_t2046 + _t1240*_t2018 + _t1240*_t2026 - _t1240*_t752 + _t1298*_t2433 - _t1335*_t749 - _t1467*((0.5e1 / 0.48e2)*_hc1[0]*_t111*_t215*_t26*_t33*_t36*_t37*_t39*_t85 - _t1466*_t491 - _t2493*_t468) + _t1471*_t495 + _t2013*_t495 - _t2429*_t2439 - _t2429*_t2441 - _t2429*_t2448 + (0.1e1 / 0.24e2)*_t2432 + _t2435*_t497 + _t2437*_t2492 + _t2438*_t2491 + _t2442*_t495 + _t2443*_t495 + (0.1e1 / 0.8e1)*_t2445 + _t2447*_t2494 - _t2450*_t2495 - _t2451*_t2496) + (0.1e1 / 0.8e1)*_t1181 - _t1188*_t2491 + _t1222*_t2429 + 0.3e1*_t1224 + 0.3e1*_t1226 + 0.3e1*_t1241 + (0.1e1 / 0.4e1)*_t2428 + _t2430*_t495 - 0.1e1 / 0.8e1*_t2431;
  const double d4F_dna3_dgbb = _t2490;
  const double d4F_dna2_dnb_dgaa = _t2567;
  const double d4F_dna2_dnb_dgab = _t1*(_t1081*_t1225 + _t116*(_t1011*_t2578 - _t1012*_t490 + _t1227*_t884 - _t1228*_t2093 - _t1228*_t2096 - _t1228*_t2098 + _t1229*_t135 - _t1233*_t1794 - _t1233*_t1799 + _t1233*_t2287 + _t1239*_t885 - _t1239*_t886 + _t1239*_t887 - _t1267*_t2546 + _t1270*_t888 + _t1270*_t901 - _t1302*_t2076 - _t1302*_t2095 - _t1302*_t2539 - _t1304*_t1565 - _t1304*_t646 - _t1330*_t964 - _t1483*_t2575 - _t1485*_t2575 - 0.3e1 / 0.16e2*_t1503*_t469*_t980 + _t179*_t517 - _t1858*_t516 + _t2091*_t516 + _t212*_t517 + _t2129*_t515 - _t2130*_t491 + _t214*_t2574 + _t2286*_t2577 + _t2382*_t2507 + _t2382*_t2576 + _t2507*_t842 + _t2509*_t900 + _t2510*_t2538 - _t2510*_t839 + (0.3e1 / 0.128e3)*_t2533 + _t2535*_t491 + (0.13e2 / 0.96e2)*_t2536 - 0.13e2 / 0.1536e4*_t2537 - _t2542*_t2577 - _t2545*_t491 + (0.3e1 / 0.128e3)*_t2548 + _t2549*_t491 + _t2550*_t490 + _t2573*_t690 + _t2573*_t721 + _t2576*_t842 - _t339*(-_t1230*_t135 + _t1237 + _t1306 + _t135*_t1748*_t2502 - _t1898*_t656 - _t2145 - _t2229 + _t2503 + _t355*_t656 + _t655*_t945) + _t340*(-_t1269 - _t2504) + _t379*(-_t1056 - _t1058 + _t135*_t661 + _t135*_t664 - _t135*_t667 + _t1513*_t1645 + _t1513*_t1648 + _t1636*_t2582 + _t1666*_t1905 + _t1696*_t663 - _t179*_t513 - _t1859 - _t1860 - _t1862 - _t1863 - _t1865 - _t1870 - _t1872 - _t1873 - _t1874 - _t1875 - _t1876 - _t1877*_t2564 - _t1879 - _t1880 - _t1881 - _t1882 + _t1898*_t2562 + _t1900*_t229 + _t1901*_t229 + _t1920*_t448 + _t1929*_t663 + _t1931*_t663 + _t1936*_t656 + _t1940*_t229 + _t1941*_t648 + _t1944*_t648 + _t212*_t2212 - _t212*_t513 + _t2222*_t718 + _t2236 + _t2238 + _t2242 - _t2243 - _t230*_t2565 + (0.7e1 / 0.9e1)*_t2453 + (0.70e2 / 0.27e2)*_t2454 + _t2501 + _t2551*_t655 + _t2552*_t424 + (0.7e1 / 0.18e2)*_t2553 + (0.35e2 / 0.27e2)*_t2554 - _t2555*_t269 - _t2558*_t655 - _t2579 - _t2581 + _t2582*_t261 - _t2583 - _t484*_t833 + _t650*_t903 + _t658*_t927 - _t663*_t702 - 0.7e1 / 0.9e1*_t709) + _t493*_t833 + _t515*_t847 + _t516*_t844 - _t516*_t846) - _t1189*_t2440*_t502 - _t1189*_t2519 - _t1189*_t2526 + _t1191*_t1271 + _t1219*_t2517 - _t1219*_t2518 + _t1221*_t1244 - _t1223*_t1244 + _t1225*_t2029 + _t1225*_t2351 + _t1240*_t820 + _t1240*_t822 - 0.1e1 / 0.6e1*_t1249*_t2569 - _t1253*_t2523 - _t1271*_t752 + _t1271*_t769 + _t1276*_t2019 - _t1335*_t965 - _t1467*_t2571 - _t2028*_t2495 + _t2043*_t2568 + _t2045*_t2568 + _t2261*_t2494 + _t2263*_t2572 + _t2434*_t2515 + _t2492*_t2516 + _t2494*_t816 - _t2495*_t2527 - _t2495*_t2529 + (0.1e1 / 0.24e2)*_t2513 + _t2514*_t497 + _t2520*_t495 + (0.1e1 / 0.8e1)*_t2522 + _t2530*_t495 + _t519*_t774 + _t519*_t778) + _t1242 + _t2586;
  const double d4F_dna2_dnb_dgbb = _t2567;
  const double d4F_dna_dnb2_dgaa = _t2632;
  const double d4F_dna_dnb2_dgab = _t1*(-_t1062*_t1335 + _t1065*_t495 + _t1081*_t2572 + _t116*(_t1010*_t1227 + (0.3e1 / 0.64e2)*_t1011*_t2532 - _t1012*_t1304 + _t1013*_t1308 - _t1017*_t1270 + _t1019*_t1270 - _t1061*_t1330 - _t1267*_t2284 + _t1270*_t1289 - _t1302*_t2626 + _t1304*_t2290 - _t1305*_t2283 + _t1305*_t2287 - _t1308*_t339 - _t1776*_t2638 - _t1799*_t516 - _t2097*_t516 - _t2268*_t2638 - _t2274*_t2637 - _t2277*_t2637 - _t2278*_t2510 + _t2285*_t515 - _t2384*_t491 - _t2508*_t2630 + _t2509*_t451 + _t2510*_t2620 - 0.3e1 / 0.16e2*_t2532*_t980 + _t2535*_t516 + _t2544*_t418 + _t2570*_t328 + (0.3e1 / 0.128e3)*_t2610 + _t2611*_t516 - 0.13e2 / 0.1536e4*_t2612 + _t2616*_t2641 - _t2617*_t516 + _t2618 - _t2619*_t491 - 0.13e2 / 0.96e2*_t2622 + _t2624*_t491 - 0.3e1 / 0.32e2*_t2625 - _t2627*_t516 + _t2628*_t515 + (0.3e1 / 0.64e2)*_t2629 + _t2636*_t401 + _t2636*_t416 + _t2639*_t842 + _t2639*_t981 + _t2640*_t842 + _t2640*_t981 + _t2642*_t340 + _t379*((0.7e1 / 0.9e1)*_hc1[0]*_t102*_t135*_t141*_t22*_t26*_t37*_t39*_t80*_t88 + (0.7e1 / 0.9e1)*_hc1[0]*_t102*_t135*_t22*_t26*_t37*_t39*_t80*_t88*_t94 + (0.7e1 / 0.9e1)*_hc1[0]*_t102*_t135*_t26*_t33*_t37*_t39*_t79*_t80*_t88 + (0.7e1 / 0.9e1)*_hc1[0]*_t102*_t141*_t22*_t26*_t37*_t39*_t79*_t80*_t88 + (0.7e1 / 0.9e1)*_hc1[0]*_t102*_t26*_t328*_t33*_t37*_t39*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t26*_t33*_t37*_t39*_t401*_t80*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t102*_t26*_t33*_t37*_t39*_t416*_t80*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t1021*_t22*_t26*_t34*_t36*_t37*_t39 - _hc1[0]*_t1055*_t424 + (0.1e1 / 0.6e1)*_hc1[0]*_t133*_t207*_t26*_t325*_t34*_t36*_t37*_t39*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t133*_t26*_t34*_t351*_t36*_t37*_t39*_t75 + (0.2e1 / 0.3e1)*_hc1[0]*_t135*_t141*_t22*_t26*_t262*_t263*_t36*_t37*_t39*_t79 + (0.2e1 / 0.3e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t328*_t33*_t36*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t135*_t26*_t262*_t263*_t33*_t36*_t37*_t39*_t79*_t927 + (0.70e2 / 0.27e2)*_hc1[0]*_t141*_t22*_t26*_t280*_t34*_t37*_t39 + (0.1e1 / 0.3e1)*_hc1[0]*_t22*_t26*_t262*_t263*_t36*_t37*_t39*_t401*_t94 + (0.35e2 / 0.27e2)*_hc1[0]*_t22*_t26*_t280*_t34*_t37*_t39*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t33*_t36*_t37*_t39*_t401*_t79 + (0.1e1 / 0.3e1)*_hc1[0]*_t26*_t262*_t263*_t33*_t36*_t37*_t39*_t416*_t79 + (0.1e1 / 0.6e1)*_hc1[0]*_t26*_t34*_t36*_t37*_t39*_t412*_t75*_t94 + (0.1e1 / 0.6e1)*_hc1[5]*_t135*_t141*_t22*_t23*_t26*_t80*_t88*_t96*_t97 + (0.1e1 / 0.6e1)*_hc1[5]*_t135*_t22*_t23*_t26*_t80*_t88*_t94*_t96*_t97 + (0.1e1 / 0.6e1)*_hc1[5]*_t135*_t23*_t26*_t33*_t79*_t80*_t88*_t96*_t97 + (0.7e1 / 0.9e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t276*_t34*_t97 + (0.1e1 / 0.6e1)*_hc1[5]*_t141*_t22*_t23*_t26*_t79*_t80*_t88*_t96*_t97 + (0.7e1 / 0.18e2)*_hc1[5]*_t22*_t23*_t26*_t276*_t34*_t94*_t97 + (0.1e1 / 0.6e1)*_hc1[5]*_t23*_t26*_t328*_t33*_t80*_t88*_t96*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t23*_t26*_t33*_t401*_t80*_t88*_t96*_t97 + (0.1e1 / 0.12e2)*_hc1[5]*_t23*_t26*_t33*_t416*_t80*_t88*_t96*_t97 + _t102*_t2499*_t26*_t33*_t34*_t37*_t39 - _t1027*_t2562 - _t1037*_t249 - _t1040 - _t135*_t2145 + (0.1e1 / 0.3e1)*_t141*_t22*_t26*_t274*_t34*_t36*_t37*_t39 - _t1606 - _t1607 - _t1714*_t2631 - _t1879 - _t1880 - _t1881 - _t1882 - _t2131 - _t2132 - _t2133 - _t2134 - _t2135 - _t2136 - _t2138 - _t2139 - _t2140 - _t2141 - _t2143 - _t2144 + (0.1e1 / 0.6e1)*_t22*_t26*_t274*_t34*_t36*_t37*_t39*_t94 + _t2500*_t26*_t33*_t34*_t36*_t37*_t39 - _t2559 - _t2579 - _t2580*_t655 - _t2583 - _t401*_t484 - _t416*_t484 - 0.7e1 / 0.9e1*_t917 - _t959 - _t961) + _t401*_t493 + _t416*_t493 + _t491*_t976 + _t491*_t977 - _t491*_t979) + _t1173*_t1271 + _t1177*_t495 - _t1189*_t2592 - _t1189*_t2594*_t524 - _t1189*_t2601 - _t1219*_t2593 + _t1244*_t2584 - _t1244*_t2585 - _t1253*_t2633 + _t1271*_t1284 + _t1276*_t2029 + _t1276*_t2355 + _t1276*_t2605 + _t1282*_t2523 + _t1309*_t300 - 0.1e1 / 0.6e1*_t152*_t2597 + _t2045*_t519 + _t2251*_t495 + _t2354*_t2571 - _t2495*_t2602 + _t2520*_t519 + (0.1e1 / 0.24e2)*_t2587 + _t2588*_t497 + _t2590*_t2591 + _t2595*_t519 + _t2598*_t495 - 0.1e1 / 0.8e1*_t2600 + _t2603*_t495 - _t2604*_t2634 + _t2635*_t752) + _t1311 + _t2586;
  const double d4F_dna_dnb2_dgbb = _t2632;
  const double d4F_dnb3_dgaa = _t2678;
  const double d4F_dnb3_dgab = _t1*(_t116*(_t1019*_t1308 + _t1091*_t1227 + _t1093*_t517 + _t1116*_t1227 - _t1117*_t1304 + _t1134*_t2682 - _t1160*_t1330 - _t1198*_t143*_t2281 + _t1290*_t2642 - _t1304*_t2380 - _t1305*_t2619 - _t1305*_t2664 + _t1305*_t976 + _t1308*_t2313 + _t143*_t2683 - _t2274*_t2684 - _t2277*_t2684 - _t2384*_t516 - _t2511*_t2674 + _t2624*_t516 + _t2641*_t842 + _t2661*_t515 - _t2662*_t516 + _t2665*_t515 + _t2666*_t516 + _t2667*_t515 - 0.13e2 / 0.1536e4*_t2668 - 0.3e1 / 0.32e2*_t2669 + (0.13e2 / 0.96e2)*_t2671 + (0.9e1 / 0.32e2)*_t2675 + (0.9e1 / 0.128e3)*_t2676 + _t2677 + _t2681*_t401 + _t2681*_t416 + _t2682*_t451 + _t2683*_t841 + _t379*(_hc1[0]*_t2216*_t424 - _hc1[0]*_t2333*_t938 - _t1037*_t2177 - _t1093*_t513 + _t1123*_t927 + _t1131*_t141*_t1590 + _t1136*_t650 - _t1140 + _t1593*_t1884 + _t1948*_t2552 + _t1972*_t2163 + _t1972*_t2164 + _t2158*_t2458 + _t2212*_t416 + _t2319*_t424 + _t2325*_t656 - _t2332*_t2560 + _t2332*_t2660 - _t2385 - _t2386 - _t2387 - _t2388 - _t2389 - _t2390 - _t2391 - _t2392 - _t2394 - _t2395 - _t2396 + _t2413 + _t2415 + _t2498*_t444 + _t2501 + (0.7e1 / 0.6e1)*_t2553 + _t2658*_t656 - _t416*_t513 - 0.7e1 / 0.6e1*_t917) + _t416*_t517 - _t886*(_t1024*_t655 + _t1036*_t1130 - _t1131*_t2408 + _t1640*_t364 - _t1654*_t347 + _t1654*_t360 - _t1714*_t444 - _t2158*_t656 + _t2189*_t2502 + _t2503 - 0.14e2 / 0.9e1*_t429) + _t977*((0.1e1 / 0.2e1)*_hc1[0]*_t141*_t22*_t26*_t34*_t36*_t37*_t39 - _t2332*_t921 - _t2505)) - _t1162*_t1335 + _t1165*_t2635 + _t1173*_t1309 + _t1175*_t1309 + _t1178*_t519 + _t1244*_t1298*_t411 - _t1244*_t2645 + _t1276*_t2357*_t387 + _t1276*_t2421 + _t1276*_t2654 + _t2251*_t519 + 0.3e1*_t2359*_t519 - _t2417*_t2571 - _t2429*_t2651 - _t2429*_t2655 + _t2491*_t2650 - _t2495*_t2656 + _t2588*_t521 + _t2590*_t2679 + _t2603*_t519 + (0.1e1 / 0.24e2)*_t2648 + _t2652*_t519 + (0.1e1 / 0.8e1)*_t2653 - _t2680*_t453) + (0.1e1 / 0.8e1)*_t1281 - _t1283*_t2491 + 0.3e1*_t1300 + 0.3e1*_t1301 + 0.3e1*_t1310 + (0.1e1 / 0.8e1)*_t2643 + (0.1e1 / 0.4e1)*_t2644 + _t2646*_t519 - 0.1e1 / 0.8e1*_t2647;
  const double d4F_dnb3_dgbb = _t2678;
  const double d4F_dna2_dgaa2 = _t2716;
  const double d4F_dna2_dgaa_dgab = _t1*(_t115*_t21*_t25*_t48*(-_t2720 - _t338*((-_t178*_t653 - _t489) * (-_t178*_t653 - _t489))) - _t2724) + _t2725;
  const double d4F_dna2_dgaa_dgbb = _t2716;
  const double d4F_dna2_dgab2 = _t1*(_t116*((0.3e1 / 0.64e2)*_hc1[0]*_t111*_t1233*_t26*_t33*_t36*_t37*_t39*_t578*_t85 - _t1018*(_t490 * _t490) + (0.15e2 / 0.128e3)*_t111*_t1326*_t1327*_t276*_t526*_t527*_t578*_t75*_t79*_t80*_t85*_t88 - _t1233*_t2710 - _t1239*_t2734 + _t1326*_t1327*_t1479*_t214*_t2732*_t276*_t34*_t526*_t527*_t75 + _t1326*_t1327*_t1479*_t223*_t2712*_t276*_t34*_t526*_t527*_t75 + (0.15e2 / 0.256e3)*_t1326*_t1327*_t276*_t286*_t34*_t526*_t527*_t578*_t75*_t85 - _t1483*_t2731 - _t1485*_t2731 - _t2507*_t2508 - _t2508*_t2576 - _t2577*_t2733) + _t1191*_t1354 - _t1240*_t2730 + _t1315*(-0.1e1 / 0.128e3*_t197 - 0.1e1 / 0.128e3*_t201) + _t1321*((0.1e1 / 0.192e3)*_t111*_t79*_t80*_t84*_t85 - 0.1e1 / 0.96e2*_t180 - 0.1e1 / 0.96e2*_t213 - 0.1e1 / 0.384e3*_t2705 - 0.1e1 / 0.1536e4*_t2706 + (0.1e1 / 0.384e3)*_t286*_t29*_t84*_t85) + _t1353*_t752 + _t1354*_t769 - _t1357*_t2687 - _t1357*_t2723 + _t1358*_t2708 + _t2246*(_t495 * _t495) - _t2494*_t2634 - _t2569*_t2728 - _t2634*_t2721 - 0.1e1 / 0.32e2*_t2692 + (0.1e1 / 0.48e2)*_t2694 + _t2696*_t2729 + _t2699*_t2726*_t85 - 0.1e1 / 0.192e3*_t2722) + _t1315*(-0.1e1 / 0.64e2*_t69 - 0.1e1 / 0.64e2*_t72) - _t1318*_t2726 + _t1321*((0.1e1 / 0.192e3)*_t111*_t29*_t84*_t85 - 0.1e1 / 0.48e2*_t82) + _t1324*_t2727 + 0.2e1*_t1355 - _t153*_t2728;
  const double d4F_dna2_dgab_dgbb = _t1*(_t115*_t21*_t25*_t48*(-_t1233*_t2735 - _t2720) - _t2724) + _t2725;
  const double d4F_dna2_dgbb2 = _t2716;
  const double d4F_dna_dnb_dgaa2 = _t2762;
  const double d4F_dna_dnb_dgaa_dgab = _t2772;
  const double d4F_dna_dnb_dgaa_dgbb = _t2762;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1078*_t2773 + _t116*((0.3e1 / 0.64e2)*_hc1[0]*_t111*_t26*_t33*_t36*_t37*_t39*_t516*_t578*_t85 + (0.3e1 / 0.64e2)*_hc1[0]*_t144*_t26*_t33*_t36*_t37*_t39*_t491*_t578*_t85 - _t1016*_t491*_t516 + (0.15e2 / 0.256e3)*_t111*_t1326*_t1327*_t135*_t276*_t526*_t527*_t578*_t75*_t80*_t85*_t88 + (0.39e2 / 0.256e3)*_t111*_t1326*_t1327*_t143*_t1479*_t276*_t34*_t526*_t527*_t75*_t85 - _t1270*_t2734 - _t1302*_t2763 - _t1302*_t2764 + (0.15e2 / 0.256e3)*_t1326*_t1327*_t144*_t276*_t526*_t527*_t578*_t75*_t79*_t80*_t85*_t88 + (0.15e2 / 0.256e3)*_t1326*_t1327*_t276*_t34*_t378*_t526*_t527*_t578*_t75*_t85 - _t1776*_t2731 + (0.1e1 / 0.2e1)*_t215*_t29*_t491*_t515*_t85 - _t2268*_t2731 - _t2508*_t2639 - _t2508*_t2640 - 0.39e2 / 0.1024e4*_t2737) - _t1271*_t2730 + _t1315*(-0.1e1 / 0.128e3*_t309 - 0.1e1 / 0.128e3*_t311) + _t1321*((0.1e1 / 0.384e3)*_t2072 + (0.1e1 / 0.384e3)*_t2741 - 0.1e1 / 0.1536e4*_t2742 + (0.1e1 / 0.384e3)*_t2743 + (0.1e1 / 0.384e3)*_t2745 - 0.1e1 / 0.96e2*_t306 - 0.1e1 / 0.96e2*_t329) - _t1345*_t2633 + _t1354*_t820 + _t1354*_t822 - _t1357*_t2746 - _t1357*_t2770 + _t1358*_t2752 - _t1380*_t2523 + _t1384*_t752 + _t1385*_t300 + _t2572*_t2765 - _t2634*_t2767 - _t2680*_t495 + _t2727*_t2771 + (0.1e1 / 0.32e2)*_t2750 + _t2757*_t2774 + _t2759*_t2774 - 0.1e1 / 0.192e3*_t2768 + _t2773*_t383) + _t1360 + _t1388;
  const double d4F_dna_dnb_dgab_dgbb = _t2772;
  const double d4F_dna_dnb_dgbb2 = _t2762;
  const double d4F_dnb2_dgaa2 = _t2793;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t115*_t21*_t25*_t48*(-_t2794 - _t338*((-_t400*_t653 - _t514) * (-_t400*_t653 - _t514))) - _t2798) + _t2799;
  const double d4F_dnb2_dgaa_dgbb = _t2793;
  const double d4F_dnb2_dgab2 = _t1*(_t116*((0.3e1 / 0.64e2)*_hc1[0]*_t1305*_t144*_t26*_t33*_t36*_t37*_t39*_t578*_t85 - _t1018*(_t515 * _t515) - _t1198*_t1795*_t515 - _t1305*_t2790 - _t1308*_t2734 + (0.15e2 / 0.128e3)*_t1326*_t1327*_t135*_t144*_t276*_t526*_t527*_t578*_t75*_t80*_t85*_t88 + _t1326*_t1327*_t1479*_t2712*_t276*_t34*_t420*_t526*_t527*_t75 + _t1326*_t1327*_t1479*_t2732*_t276*_t34*_t418*_t526*_t527*_t75 + (0.15e2 / 0.256e3)*_t1326*_t1327*_t276*_t34*_t451*_t526*_t527*_t578*_t75*_t85 - _t2274*_t2731 - _t2277*_t2731 - _t2508*_t2641 - _t2733*_t516*_t834) + _t1165*_t1384 + _t1284*_t1385 - _t1309*_t2730 + _t1315*(-0.1e1 / 0.128e3*_t408 - 0.1e1 / 0.128e3*_t410) - _t132*_t152*_t2800 + _t1321*((0.1e1 / 0.192e3)*_t135*_t144*_t80*_t84*_t85 - 0.1e1 / 0.384e3*_t2786 - 0.1e1 / 0.1536e4*_t2787 + (0.1e1 / 0.384e3)*_t29*_t451*_t84*_t85 - 0.1e1 / 0.96e2*_t402 - 0.1e1 / 0.96e2*_t417) - _t1357*_t2776 + _t1358*_t2788 + _t1385*_t822 + _t2246*(_t519 * _t519) - _t2634*_t2795 - _t2680*_t519 + (0.1e1 / 0.48e2)*_t2693*_t2780 + _t2726*_t2782*_t85 + _t2729*_t2781 - _t2774*_t2797 - 0.1e1 / 0.32e2*_t2779 - 0.1e1 / 0.192e3*_t2796) + _t1315*(-0.1e1 / 0.64e2*_t129 - 0.1e1 / 0.64e2*_t131) + _t1321*(-0.1e1 / 0.48e2*_t136 + (0.1e1 / 0.192e3)*_t144*_t29*_t84*_t85) - _t1364*_t2726 + _t1366*_t2727 + 0.2e1*_t1386 - _t153*_t2800;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t115*_t21*_t25*_t48*(-_t1305*_t338*_t507 - _t2794) - _t2798) + _t2799;
  const double d4F_dnb2_dgbb2 = _t2793;
  const double d4F_dna_dgaa3 = _t2833;
  const double d4F_dna_dgaa2_dgab = _t2843;
  const double d4F_dna_dgaa2_dgbb = _t2833;
  const double d4F_dna_dgaa_dgab2 = _t2845;
  const double d4F_dna_dgaa_dgab_dgbb = _t2843;
  const double d4F_dna_dgaa_dgbb2 = _t2833;
  const double d4F_dna_dgab3 = _t1*(_t116*((0.15e2 / 0.512e3)*_t2817 - 0.195e3 / 0.2048e4*_t2823 + (0.45e2 / 0.256e3)*_t2834) + _t1312*_t2804 + _t1321*(-0.5e1 / 0.3072e4*_t2825 + (0.1e1 / 0.128e3)*_t2836 + (0.1e1 / 0.768e3)*_t470) - _t1354*_t2846 + (0.15e2 / 0.512e3)*_t2806 + _t2807*((0.15e2 / 0.1024e4)*_t69 + (0.15e2 / 0.1024e4)*_t72) + _t2809*(-0.1e1 / 0.1024e4*_t1461 + (0.1e1 / 0.256e3)*_t82) + _t2813*(-0.5e1 / 0.1024e4*_t1461 + (0.5e1 / 0.256e3)*_t82) - 0.15e2 / 0.512e3*_t2837 + (0.5e1 / 0.64e2)*_t2839) + _t2847;
  const double d4F_dna_dgab2_dgbb = _t2845;
  const double d4F_dna_dgab_dgbb2 = _t2843;
  const double d4F_dna_dgbb3 = _t2833;
  const double d4F_dnb_dgaa3 = _t2856;
  const double d4F_dnb_dgaa2_dgab = _t2864;
  const double d4F_dnb_dgaa2_dgbb = _t2856;
  const double d4F_dnb_dgaa_dgab2 = _t2866;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2864;
  const double d4F_dnb_dgaa_dgbb2 = _t2856;
  const double d4F_dnb_dgab3 = _t1*(_t116*((0.15e2 / 0.512e3)*_t2850 - 0.195e3 / 0.2048e4*_t2852 + (0.45e2 / 0.256e3)*_t2857) + _t1321*(-0.5e1 / 0.3072e4*_t2854 + (0.1e1 / 0.128e3)*_t2859 + (0.1e1 / 0.768e3)*_t504) + _t1362*_t2804 - _t1385*_t2846 + _t2807*((0.15e2 / 0.1024e4)*_t129 + (0.15e2 / 0.1024e4)*_t131) + _t2809*((0.1e1 / 0.256e3)*_t136 - 0.1e1 / 0.1024e4*_t2031) + _t2813*((0.5e1 / 0.256e3)*_t136 - 0.5e1 / 0.1024e4*_t2031) + _t2848*_t2867 - _t2849*_t2867 + (0.5e1 / 0.64e2)*_t2862) + _t2847;
  const double d4F_dnb_dgab2_dgbb = _t2866;
  const double d4F_dnb_dgab_dgbb2 = _t2864;
  const double d4F_dnb_dgbb3 = _t2856;
  const double d4F_dgaa4 = _t2875;
  const double d4F_dgaa3_dgab = _t2876;
  const double d4F_dgaa3_dgbb = _t2875;
  const double d4F_dgaa2_dgab2 = _t2877;
  const double d4F_dgaa2_dgab_dgbb = _t2876;
  const double d4F_dgaa2_dgbb2 = _t2875;
  const double d4F_dgaa_dgab3 = _t2878;
  const double d4F_dgaa_dgab2_dgbb = _t2877;
  const double d4F_dgaa_dgab_dgbb2 = _t2876;
  const double d4F_dgaa_dgbb3 = _t2875;
  const double d4F_dgab4 = _t115*_t1479*_t207*_t263*_t2814*_t2868*_t2869*_t2870*_t37*(-0.65e2 / 0.4096e4*_t45 - 0.65e2 / 0.4096e4) - 0.1e1 / 0.6144e4*_t2872 - 0.5e1 / 0.3072e4*_t2873 - 0.85e2 / 0.12288e5*_t2874;
  const double d4F_dgab3_dgbb = _t2878;
  const double d4F_dgab2_dgbb2 = _t2877;
  const double d4F_dgab_dgbb3 = _t2876;
  const double d4F_dgbb4 = _t2875;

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
