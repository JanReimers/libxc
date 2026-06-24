/*
  Generated from python/gga_exc/gga_c_pbe.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe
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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->tscale;
  const double _t8 = _t7/_t6;
  const double _t9 = pow(rs, -0.1e1 / 0.2e1);
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t13 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t14 = -0.1e1 / 0.2e1*_t12 - 0.1e1 / 0.2e1*_t13;
  const double _t15 = _t7/(_t6 * _t6);
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t19 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t20 = -0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = -_t12 - _t13;
  const double _t23 = _t7/(_t6 * _t6 * _t6);
  const double _t24 = _t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t28 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t29 = -0.1e1 / 0.2e1*_t27 - 0.1e1 / 0.2e1*_t28;
  const double _t30 = _t16*_t29;
  const double _t31 = -_t18 - _t19;
  const double _t32 = _t23*_t25;
  const double _t33 = _t31*_t32;
  const double _t34 = _t20*_t9;
  const double _t35 = (0.1e1 / 0.4e1)*_t24*_t34;
  const double _t36 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t37 = -0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13;
  const double _t38 = _t36*_t37*_t7;
  const double _t39 = _t22*_t25;
  const double _t40 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _t29*xt;
  const double _t42 = _t23*_t31*xt;
  const double _t43 = (0.3e1 / 0.8e1)*_t34;
  const double _t44 = _t39*_t7*xt;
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
  const double d4f_dz4 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.1e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) + (0.3e1 / 0.8e1)*_t24*_t41*_t9 + (0.1e1 / 0.4e1)*_t31*_t38*_t45*_t9 + _t32*xt*(-_t27 - _t28) + _t36*_t44*(-0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19) + _t37*_t44*(-0.2e1*_t12 - 0.2e1*_t13)/pow(_t6, 0.5e1) + _t42*_t43 + _t43*_t46;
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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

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
  const double _t8 = (0.1e1 / ((params->gamma)));
  const double _t9 = _t7*_t8;
  const double _t10 = xc_expm1(-_hc0[0]*_t9);
  const double _t11 = _hc1[0]*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t10 + 0.1e1;
  const double _t13 = _t12/(_t10 * _t10);
  const double _t14 = _hc0[1]*_t9;
  const double _t15 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t16 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t17 = -0.3e1 / 0.2e1*_t15 - 0.3e1 / 0.2e1*_t16;
  const double _t18 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t19 = _t18*_t8;
  const double _t20 = _hc0[0]*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = -_t14 - _t21;
  const double _t23 = _t11*_t13*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (_t22 * _t22);
  const double _t25 = _t11*_t13;
  const double _t26 = _t24*_t25;
  const double _t27 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t28 = (_t12 * _t12);
  const double _t29 = _hc0[2]*_t9;
  const double _t30 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t31 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t32 = -0.3e1 / 0.2e1*_t30 - 0.3e1 / 0.2e1*_t31;
  const double _t33 = _t20*_t32;
  const double _t34 = _hc0[1]*_t19;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = pow(_t6, -0.5e1);
  const double _t37 = _t17*_t36;
  const double _t38 = -0.2e1*_t15 - 0.2e1*_t16;
  const double _t39 = _hc0[0]*_t8;
  const double _t40 = _t38*_t39;
  const double _t41 = _t37*_t40;
  const double _t42 = -_t29 - _t33 - _t34*_t35 - _t41;
  const double _t43 = _t25*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (_t22 * _t22 * _t22);
  const double _t45 = (_t12 * _t12 * _t12)/(_t10 * _t10 * _t10 * _t10);
  const double _t46 = 0.6e1*_t45;
  const double _t47 = _t11*_t44*_t46;
  const double _t48 = -0.2e1*_t14 - 0.2e1*_t21;
  const double _t49 = 0.4e1*_t34;
  const double _t50 = _t36*_t40;
  const double _t51 = -_t17*_t49 - 0.2e1*_t29 - 0.2e1*_t33 - _t35*_t50;
  const double _t52 = _hc0[3]*_t9;
  const double _t53 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t54 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t55 = -0.3e1 / 0.2e1*_t53 - 0.3e1 / 0.2e1*_t54;
  const double _t56 = _t20*_t55;
  const double _t57 = _t32*_t34;
  const double _t58 = _hc0[2]*_t19;
  const double _t59 = 0.3e1*_t17;
  const double _t60 = -0.2e1*_t30 - 0.2e1*_t31;
  const double _t61 = _t37*_t39;
  const double _t62 = _t32*_t50;
  const double _t63 = _hc0[1]*_t8;
  const double _t64 = _t37*_t38;
  const double _t65 = 0.3e1*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = -0.5e1 / 0.2e1*_t15 - 0.5e1 / 0.2e1*_t16;
  const double _t68 = _t66*_t67;
  const double _t69 = _t17*_t40;
  const double _t70 = -_t52 - _t56 - 0.3e1*_t57 - _t58*_t59 - _t60*_t61 - 0.2e1*_t62 - _t63*_t65 - _t68*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (_t22 * _t22 * _t22 * _t22);
  const double _t72 = pow(_t10, -0.5e1);
  const double _t73 = (_t12 * _t12 * _t12 * _t12);
  const double _t74 = -0.3e1*_t14 - 0.3e1*_t21;
  const double _t75 = (_t48 * _t48);
  const double _t76 = (_t42 * _t42);
  const double _t77 = 0.6e1*_t17;
  const double _t78 = -0.3e1*_t29 - 0.3e1*_t33 - _t34*_t77 - 0.3e1*_t41;
  const double _t79 = _t11*_t24*_t46;
  const double _t80 = 0.6e1*_t58;
  const double _t81 = _t39*_t60;
  const double _t82 = _t35*_t81;
  const double _t83 = 0.6e1*_t64;
  const double _t84 = _t40*_t68;
  const double _t85 = -_t17*_t80 - _t35*_t84 - _t36*_t82 - 0.2e1*_t52 - 0.2e1*_t56 - 0.6e1*_t57 - 0.4e1*_t62 - _t63*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = 0.4e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t32*_t36;
  const double _t88 = _t37*_t60;
  const double _t89 = _t38*_t63;
  const double _t90 = 0.3e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = pow(_t6, -0.7e1);
  const double _t92 = -0.3e1*_t15 - 0.3e1*_t16;
  const double _t93 = _t91*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t95 = _hc1[0]*_t13;
  const double _t96 = _t94*_t95;
  const double _t97 = _t7*_t96;
  const double _t98 = _hc0[5]*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _hc0[6]*_t97;
  const double _t100 = _t18*_t96;
  const double _t101 = _hc0[5]*_t100;
  const double _t102 = _t22*_t98;
  const double _t103 = _hc0[5]*_t22;
  const double _t104 = _t27*_t28;
  const double _t105 = 0.2e1*_t104;
  const double _t106 = _hc1[0]*_t105;
  const double _t107 = _t7*_t94;
  const double _t108 = _t106*_t107;
  const double _t109 = _t103*_t108;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc0[7]*_t97;
  const double _t111 = _hc0[6]*_t100;
  const double _t112 = _hc0[5]*_t96;
  const double _t113 = 0.2e1*_t22;
  const double _t114 = _hc0[6]*_t22;
  const double _t115 = 0.4e1*_t104;
  const double _t116 = _hc1[0]*_t107;
  const double _t117 = _t115*_t116;
  const double _t118 = _hc0[5]*_t108;
  const double _t119 = _t118*_t24;
  const double _t120 = _hc0[5]*_t116;
  const double _t121 = _t24*_t46;
  const double _t122 = _t120*_t121;
  const double _t123 = _t101*_t22;
  const double _t124 = _hc1[0]*_t104;
  const double _t125 = _t18*_t94;
  const double _t126 = _t124*_t125;
  const double _t127 = _t126*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t112*_t38;
  const double _t129 = _t65*_t96;
  const double _t130 = 0.3e1*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = 0.6e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = _t116*_t131;
  const double _t133 = _t120*_t44;
  const double _t134 = 0.24e2*_t72*_t73;
  const double _t135 = _hc0[6]*_t132;
  const double _t136 = 0.18e2*_hc0[6];
  const double _t137 = _t136*_t45;
  const double _t138 = _hc1[0]*_t125;
  const double _t139 = _t101*_t59;
  const double _t140 = _hc0[5]*_t24;
  const double _t141 = _t126*_t77;
  const double _t142 = 0.18e2*_t45;
  const double _t143 = _hc0[5]*_t42;
  const double _t144 = _t103*_t116;
  const double _t145 = _t144*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t146 = _hc0[9]*_t97;
  const double _t147 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t148 = _t147*_t66;
  const double _t149 = ((_hc0[5]) * (_hc0[5]));
  const double _t150 = _t149*_t95;
  const double _t151 = _t148*_t150;
  const double _t152 = _hc1[0]*_t148;
  const double _t153 = _t149*_t152;
  const double _t154 = _t105*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _hc0[10]*_t97;
  const double _t156 = _t148*_t95;
  const double _t157 = 0.2e1*_t156;
  const double _t158 = _hc0[5]*_hc0[6];
  const double _t159 = _t115*_t152;
  const double _t160 = _hc0[9]*_t100;
  const double _t161 = _t147*_t150;
  const double _t162 = _t161*_t93;
  const double _t163 = _t147*_t93;
  const double _t164 = _t106*_t149;
  const double _t165 = _hc0[9]*_t108;
  const double _t166 = _t165*_t22;
  const double _t167 = _t154*_t22;
  const double _t168 = _t153*_t46;
  const double _t169 = _t168*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _hc0[5]*_hc0[7];
  const double _t171 = ((_hc0[6]) * (_hc0[6]));
  const double _t172 = _t158*_t163;
  const double _t173 = _t91*(-0.3e1*_t30 - 0.3e1*_t31);
  const double _t174 = _t147*_t164;
  const double _t175 = _t92*(-0.7e1 / 0.2e1*_t15 - 0.7e1 / 0.2e1*_t16)/pow(_t6, 0.8e1);
  const double _t176 = 0.4e1*_t156;
  const double _t177 = _hc0[6]*_t103;
  const double _t178 = 0.8e1*_t104*_t152;
  const double _t179 = _hc1[0]*_t163;
  const double _t180 = _t149*_t179;
  const double _t181 = _t180*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _hc0[12]*_t97;
  const double _t183 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t184 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t185 = _t184/pow(_t6, 0.9e1);
  const double _t186 = _t183*_t185;
  const double _t187 = _t186*_t95;
  const double _t188 = 0.3e1*_t156;
  const double _t189 = _hc0[5]*_hc0[9];
  const double _t190 = _t131*_t152;
  const double _t191 = _t189*_t190;
  const double _t192 = _hc1[0]*_t186;
  const double _t193 = _t131*_t192;
  const double _t194 = _t192*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = _hc0[10]*_hc0[5];
  const double _t196 = _hc0[6]*_hc0[9];
  const double _t197 = _t150*_t185;
  const double _t198 = _t149*_t185;
  const double _t199 = _t124*_t198;
  const double _t200 = _hc1[0]*_t198;
  const double _t201 = _t183*_t184*(-0.9e1 / 0.2e1*_t15 - 0.9e1 / 0.2e1*_t16)/pow(_t6, 0.10e2);
  const double _t202 = _hc1[0]*_t201;
  const double _t203 = _hc0[9]*_t103;
  const double _t204 = _t192*_t22;
  const double _t205 = _hc0[12]*_hc0[5];
  const double _t206 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))/(pow(_t6, 0.12e2)*pow(params->gamma, 0.5e1));
  const double _t207 = ((_hc0[9]) * (_hc0[9]));
  const double _t208 = _hc1[0]*_t206;
  const double _t209 = 0.36e2*_t45;
#endif

  const double f = _t11/_t10;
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
  const double df_dz = -_t23;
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
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t24*_t27*_t28*_t8 - _t26 - _t43;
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
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t22*_t27*_t28*_t42*_t8 + 0.2e1*_hc1[0]*_t22*_t27*_t28*_t51*_t8 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t48*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t44*_t8 - _t23*_t42 - _t23*_t51 - _t25*_t44 - _t25*_t70 - _t47;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc1[0]*_t22*_t27*_t28*_t42*_t48*_t8 + 0.4e1*_hc1[0]*_t22*_t27*_t28*_t48*_t51*_t8 + 0.4e1*_hc1[0]*_t22*_t27*_t28*_t70*_t8 + 0.2e1*_hc1[0]*_t22*_t27*_t28*_t8*_t85 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t42*_t8 + 0.4e1*_hc1[0]*_t24*_t27*_t28*_t51*_t8 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t75*_t8 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t78*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t42*_t51*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t44*_t48*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t71*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t76*_t8 + 0.24e2*_hc1[0]*_t71*_t72*_t73*_t8 - _t11*_t46*_t71 - 0.2e1*_t23*_t70 - _t23*_t85 - _t25*_t71 - _t25*_t76 - _t25*(-_hc0[2]*_t8*_t83 - _hc0[3]*_t19*_t86 - _hc0[4]*_t9 - _t20*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) - _t32*_t80 - _t49*_t55 - 0.3e1*_t50*_t55 - _t61*(-0.2e1*_t53 - 0.2e1*_t54) - 0.4e1*_t63*_t88 - _t66*_t69*(-0.5e1 / 0.2e1*_t30 - 0.5e1 / 0.2e1*_t31) - _t67*_t69*_t93 - _t68*_t82 - _t68*_t86*_t89 - 0.3e1*_t81*_t87 - _t84*_t90 - 0.8e1*_t87*_t89) - _t26*_t42 - _t26*_t51 - _t26*_t78 - _t42*_t79 - _t43*_t51 - _t47*_t48 - _t47*_t74 - _t51*_t79 - _t78*_t79;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t98;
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
  const double d2f_drs_dz = _t101*_t17 + _t102 - _t109 + _t99;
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
  const double d3f_drs_dz2 = _t101*_t32 - _t103*_t127 - _t109*_t48 + _t110 + _t111*_t35 + _t112*_t64 + _t113*_t99 - _t114*_t117 - _t118*_t42 - _t119 + _t122 + _t123*_t35 + _t24*_t98 + _t42*_t98;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[6]*_t129 + _hc0[7]*_t100*_t59 - _hc0[7]*_t132*_t22 + _hc0[8]*_t97 + _t100*_t114*_t77 + _t101*_t55 + _t102*_t42 + _t102*_t51 - _t103*_t124*_t83*_t94 + _t103*_t129 - _t103*_t131*_t138*_t32 - _t103*_t141*_t48 - _t109*_t42 - _t109*_t75 + 0.3e1*_t110*_t22 + _t111*_t90 + _t112*_t88 - 0.12e2*_t114*_t126*_t17 - _t114*_t132*_t48 - _t115*_t144*_t51 + _t116*_t137*_t24 - _t117*_t143*_t48 - _t118*_t44 - _t118*_t70 - _t119*_t48 + _t122*_t48 + _t122*_t74 + _t123*_t90 + _t128*_t17*_t68 + 0.2e1*_t128*_t87 + _t130*_t24 + _t130*_t42 - _t133*_t134 + _t133*_t46 - _t135*_t24 - _t135*_t42 + _t138*_t140*_t142*_t17 + _t139*_t24 + _t139*_t42 - _t140*_t141 - _t141*_t143 + _t145*_t42 + _t145*_t51 + _t44*_t98 + _t70*_t98;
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
  const double d3f_drs2_dz = _t146*_t22 - _t151*_t22 + _t154*_t48 + _t155 - _t157*_t158 + _t158*_t159 + _t160*_t17 - _t162 + _t163*_t164 - _t166 + _t167 - _t169;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[10]*_t100*_t35 - _hc0[10]*_t117*_t22 + _hc0[11]*_t97 + _hc0[9]*_t116*_t121 - _hc0[9]*_t127*_t22 + _hc0[9]*_t64*_t96 + _t113*_t155 - _t113*_t162 + _t115*_t180*_t48 + _t115*_t181 - _t121*_t153 + 0.8e1*_t124*_t172 + _t134*_t153*_t24 + _t146*_t24 + _t146*_t42 - _t151*_t24 - _t151*_t42 - 0.24e2*_t152*_t177*_t45 + _t154*_t24 + _t154*_t42 + _t154*_t51 + _t154*_t75 - _t157*_t170 - _t157*_t171 + _t158*_t178*_t48 + _t159*_t170 + _t159*_t171 + _t160*_t22*_t35 + _t160*_t32 - _t161*_t173 - _t161*_t175 - _t165*_t24 - _t165*_t42 - _t166*_t48 + _t167*_t48 - _t168*_t42 - _t169*_t48 - _t169*_t74 - 0.4e1*_t172*_t95 + _t173*_t174 + _t174*_t175 - _t176*_t177 + _t177*_t178 - 0.12e2*_t181*_t45;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t182 + _t187 - _t188*_t189 + _t191 - _t193 + _t194;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[12]*_t100*_t17 - _hc0[12]*_t108*_t22 + _hc0[13]*_t97 + 0.3e1*_hc0[6]*_t197 - _t105*_t204 + _t131*_t179*_t189 - _t131*_t202 - _t134*_t204 - _t136*_t199 + _t137*_t200 - _t142*_t152*_t203 + _t142*_t204 - 0.3e1*_t163*_t189*_t95 + _t182*_t22 + _t187*_t22 - _t188*_t195 - _t188*_t196 - _t188*_t203 + _t190*_t195 + _t190*_t196 + _t190*_t203 + _t191*_t48 - _t193*_t48 + _t194*_t74 + _t201*_t95 + _t202*_t46;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_t97 + 0.6e1*_hc0[9]*_t197 - 0.36e2*_hc0[9]*_t199 + _hc0[9]*_t200*_t209 + 0.14e2*_t104*_t208 + _t134*_t208 - _t176*_t205 + _t178*_t205 - _t188*_t207 + _t190*_t207 - _t206*_t95 - _t208*_t209;
  out[34] = d4f_drs4;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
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

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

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
  const double _t9 = _t8*params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t10 * _t10));
  const double _t15 = _t14*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.3e1*_t15;
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t20 = _t19*_t9;
  const double _t21 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = 0.6e1*_t9/(_t10 * _t10 * _t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t25 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t26 = (0.3e1 / 0.2e1)*_t24 + (0.3e1 / 0.2e1)*_t25;
  const double _t27 = (_t7 * _t7);
  const double _t28 = _t27*params->gamma;
  const double _t29 = _t1*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[5]*_t15;
  const double _t31 = _t26*_t28;
  const double _t32 = _hc0[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 0.2e1*_t15;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t13*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _t11*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _hc0[6]*_t16;
  const double _t39 = _t18*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.3e1*_t31;
  const double _t41 = _hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = ((_hc0[5]) * (_hc0[5]));
  const double _t44 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t45 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t46 = (0.3e1 / 0.2e1)*_t44 + (0.3e1 / 0.2e1)*_t45;
  const double _t47 = 0.2e1*_t36;
  const double _t48 = _t24 + _t25;
  const double _t49 = _t26*_t48*params->gamma;
  const double _t50 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc0[9]*_t15;
  const double _t52 = 0.2e1*_t30;
  const double _t53 = _t21*_t43;
  const double _t54 = _t28*_t46;
  const double _t55 = _t31*_t41;
  const double _t56 = 0.2e1*_hc0[5];
  const double _t57 = _t49*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _t13*_t23;
  const double _t59 = _hc0[2]*_t14;
  const double _t60 = _t31*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc0[5]*_t16;
  const double _t62 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t63 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t64 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t65 = (0.3e1 / 0.2e1)*_t63 + (0.3e1 / 0.2e1)*_t64;
  const double _t66 = _t11*_t54;
  const double _t67 = 0.3e1*_t66;
  const double _t68 = 0.3e1*_t36;
  const double _t69 = _t14*_t43;
  const double _t70 = _t44 + _t45;
  const double _t71 = _t50*params->gamma;
  const double _t72 = _t26*_t71;
  const double _t73 = (0.1e1 / 0.2e1)*_t24 + (0.1e1 / 0.2e1)*_t25;
  const double _t74 = _t1*_t49;
  const double _t75 = _t46*_t48;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _t11*_t57;
  const double _t78 = 0.3e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.6e1*_hc0[9];
  const double _t80 = _hc0[5]*_t79;
  const double _t81 = _t23*_t62;
  const double _t82 = 0.6e1*_hc0[6];
  const double _t83 = _t20*_t43;
  const double _t84 = _t28*_t65;
  const double _t85 = _t41*_t54;
  const double _t86 = _hc0[5]*_t14*_t31;
  const double _t87 = _t19*_t31;
  const double _t88 = _t43*_t87;
  const double _t89 = _t26*_t70;
  const double _t90 = _t7*params->gamma;
  const double _t91 = _t32*_t90;
  const double _t92 = _t49*_t73;
  const double _t93 = 0.3e1*_t77;
  const double _t94 = _t41*_t57;
  const double _t95 = 0.4e1*_hc0[12];
  const double _t96 = 0.12e2*_hc0[9];
  const double _t97 = _t11*_t84;
  const double _t98 = 0.4e1*_hc0[5];
  const double _t99 = 0.6e1*_t69;
  const double _t100 = 0.3e1*_t71;
  const double _t101 = _t1*_t73*params->gamma;
  const double _t102 = _t89*_t90;
  const double _t103 = _t11*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _hc0[15]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _hc0[16]*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _hc0[15]*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _hc0[2]*_t15;
  const double _t108 = _hc0[6]*_t33;
  const double _t109 = 0.2e1*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t106*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t23*_t43;
  const double _t112 = 0.2e1*_t110;
  const double _t113 = _t14*_t60;
  const double _t114 = _hc0[19]*_t16;
  const double _t115 = 0.6e1*_hc0[19];
  const double _t116 = _hc0[15]*_t14;
  const double _t117 = _t116*_t78;
  const double _t118 = _hc0[15]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc0[15]*_t33;
  const double _t121 = _t119*_t21;
  const double _t122 = _t119*_t14;
  const double _t123 = _hc0[15]*_t16;
  const double _t124 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t124*_t23;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t11*_t8*params->gamma - _t13*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t17 + _hc0[3]*_t12 + _t18*_t21;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t23 - ((_hc0[2]) * (_hc0[2]))*_t16 + 0.12e2*_hc0[2]*_t13*_t19*_t8*params->gamma - 0.4e1*_hc0[3]*_t22 + _hc0[4]*_t11*_t8*params->gamma;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t12 + _t26*_t29;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t30 + _hc0[6]*_t12 + _t31*_t32;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t30 + _hc0[2]*_t36 + _hc0[5]*_t35 - _hc0[6]*_t34 + _hc0[7]*_t12 - _t31*_t37;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t19*_t8*params->gamma - _hc0[2]*_t38 - _hc0[2]*_t42 + _hc0[3]*_t11*_t26*_t27*params->gamma - _hc0[3]*_t30 - _hc0[5]*_t39 + 0.6e1*_hc0[6]*_t13*_t19*_t8*params->gamma - _hc0[7]*_t17 + _hc0[8]*_t11*_t8*params->gamma + 0.2e1*_t18*_t19*_t26*_t27*params->gamma;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_t47 + _hc0[9]*_t12 - _t15*_t43 + _t29*_t46 + _t49*_t50;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[1]*_t51 + _hc0[1]*_t53 + _hc0[10]*_t12 + _hc0[6]*_t47 - _hc0[6]*_t52 + _t32*_t54 + _t32*_t57 - _t55*_t56;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t19*_t8*params->gamma - _hc0[10]*_t34 + _hc0[11]*_t11*_t8*params->gamma + _hc0[2]*_t11*_t26*_t48*_t7*params->gamma + _hc0[2]*_t11*_t27*_t46*params->gamma + 0.2e1*_hc0[2]*_t19*_t43*_t8*params->gamma - _hc0[2]*_t51 + 0.4e1*_hc0[5]*_t13*_t19*_t26*_t27*params->gamma - ((_hc0[6]) * (_hc0[6]))*_t33 - 0.4e1*_hc0[6]*_t55 + 0.2e1*_hc0[7]*_t11*_t26*_t27*params->gamma - _hc0[7]*_t52 + 0.2e1*_hc0[9]*_t13*_t19*_t8*params->gamma - _t37*_t54 - _t37*_t57 - _t43*_t58 - _t59*_t60;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t12 + _hc0[5]*_t67 - _hc0[9]*_t61 + _hc0[9]*_t68 + _t21*_t62 + _t29*_t65 - _t40*_t69 + _t70*_t72 + _t71*_t76 + _t73*_t74 + _t77*_t78;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[1]*_t20*_t80 - _hc0[1]*_t81 + 0.6e1*_hc0[1]*_t88 - _hc0[10]*_t61 + _hc0[10]*_t68 - _hc0[12]*_t22 + _hc0[13]*_t12 + _hc0[6]*_t67 + _hc0[6]*_t93 - _hc0[9]*_t38 - _hc0[9]*_t42 + _t32*_t84 + _t32*_t92 + _t76*_t91 - _t78*_t85 - _t78*_t94 + _t82*_t83 - _t82*_t86 + _t89*_t91;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t12 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t23 + 0.8e1*_hc0[5]*_t11*_t75*_t90 - ((_hc0[9]) * (_hc0[9]))*_t16 + _t100*_t46*_t70 + _t100*_t48*_t65 + 0.3e1*_t101*_t75 + 0.2e1*_t101*_t89 + _t102*_t103 + _t103*_t92 + _t29*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5)))) - _t30*_t95 + _t36*_t95 - _t54*_t99 - _t57*_t99 + 0.8e1*_t62*_t87 + _t66*_t79 + _t72*(_t63 + _t64) + _t74*((0.1e1 / 0.2e1)*_t44 + (0.1e1 / 0.2e1)*_t45) + _t77*_t79 + _t83*_t96 - _t86*_t96 + _t97*_t98;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t12;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[15]*_t22 + _hc0[16]*_t11*_t8*params->gamma;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t35 - _hc0[16]*_t34 + _hc0[17]*_t12 - _hc0[2]*_t104;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc0[2]*_t19*_t8*params->gamma - _hc0[15]*_t39 + 0.6e1*_hc0[16]*_t13*_t19*_t8*params->gamma - _hc0[17]*_t17 + _hc0[18]*_t11*_t8*params->gamma - _hc0[2]*_t105 - _hc0[3]*_t104;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[15]*_t30 + _hc0[15]*_t36 + _hc0[19]*_t12;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc0[5]*_t19*_t8*params->gamma + _hc0[16]*_t11*_t26*_t27*params->gamma - _hc0[16]*_t30 - _hc0[19]*_t22 + _hc0[20]*_t11*_t8*params->gamma - _hc0[6]*_t104 - _t106*_t41;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc0[6]*_t19*_t8*params->gamma + 0.4e1*_hc0[1]*_hc0[16]*_hc0[5]*_t19*_t8*params->gamma + 0.2e1*_hc0[15]*_hc0[2]*_hc0[5]*_t19*_t8*params->gamma - _hc0[15]*_hc0[5]*_t58 + 0.2e1*_hc0[15]*_t13*_t19*_t26*_t27*params->gamma - _hc0[16]*_t108 - _hc0[16]*_t109 + _hc0[17]*_t11*_t26*_t27*params->gamma - _hc0[17]*_t30 - _hc0[19]*_t107 + 0.2e1*_hc0[19]*_t13*_t19*_t8*params->gamma - _hc0[20]*_t34 + _hc0[21]*_t11*_t8*params->gamma - _hc0[7]*_t104 - _t106*_t59;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[15]*_t51 + _hc0[15]*_t53 + _hc0[15]*_t66 + _hc0[15]*_t77 + _hc0[19]*_t47 - _hc0[19]*_t52 + _hc0[22]*_t12 - _t110*_t56;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc0[5]*_t19*_t26*_t27*params->gamma + 0.2e1*_hc0[1]*_hc0[15]*_hc0[9]*_t19*_t8*params->gamma - _hc0[1]*_hc0[15]*_t111 + 0.4e1*_hc0[1]*_hc0[19]*_hc0[5]*_t19*_t8*params->gamma - _hc0[10]*_t104 + 0.4e1*_hc0[15]*_hc0[5]*_hc0[6]*_t19*_t8*params->gamma - _hc0[15]*_t85 - _hc0[15]*_t94 + _hc0[16]*_t11*_t26*_t48*_t7*params->gamma + _hc0[16]*_t11*_t27*_t46*params->gamma - _hc0[16]*_t113 + 0.2e1*_hc0[16]*_t19*_t43*_t8*params->gamma - _hc0[16]*_t51 - _hc0[19]*_t108 - _hc0[19]*_t109 + 0.2e1*_hc0[20]*_t11*_t26*_t27*params->gamma - _hc0[20]*_t52 - _hc0[22]*_t22 + _hc0[23]*_t11*_t8*params->gamma - _hc0[6]*_t112;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t104 - _hc0[15]*_hc0[9]*_t14*_t40 + _hc0[15]*_t20*_t80 - _hc0[15]*_t81 + 0.6e1*_hc0[15]*_t88 + _hc0[15]*_t97 + _hc0[19]*_t67 + _hc0[19]*_t93 - _hc0[22]*_t61 + _hc0[22]*_t68 + _hc0[24]*_t12 - _hc0[9]*_t114 + _t102*_t118 + _t115*_t83 - _t115*_t86 - _t117*_t54 - _t117*_t57 + _t118*_t76*_t90 + _t118*_t92;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t11*_t8*params->gamma - _t119*_t15;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t121 - _hc0[16]*_t120 - _hc0[25]*_t22 + _hc0[26]*_t12;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc0[16]*_t19*_t8*params->gamma - ((_hc0[16]) * (_hc0[16]))*_t33 - _hc0[17]*_t120 + 0.2e1*_hc0[2]*_t119*_t19*_t8*params->gamma - _hc0[25]*_t107 + 0.2e1*_hc0[25]*_t13*_t19*_t8*params->gamma - _hc0[26]*_t34 + _hc0[27]*_t11*_t8*params->gamma - _t119*_t58;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t120 - _hc0[25]*_t30 + _hc0[25]*_t36 + _hc0[28]*_t12 + _hc0[5]*_t121 - _t122*_t31;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc0[19]*_t19*_t8*params->gamma + 0.2e1*_hc0[1]*_hc0[25]*_hc0[5]*_t19*_t8*params->gamma - _hc0[1]*_hc0[5]*_t119*_t23 + 0.2e1*_hc0[1]*_t119*_t19*_t26*_t27*params->gamma + 0.4e1*_hc0[15]*_hc0[16]*_hc0[5]*_t19*_t8*params->gamma - _hc0[16]*_hc0[19]*_t33 - _hc0[16]*_t112 - _hc0[20]*_t120 - _hc0[25]*_hc0[6]*_t15 - _hc0[25]*_t55 + _hc0[26]*_t11*_t26*_t27*params->gamma - _hc0[26]*_t30 - _hc0[28]*_t22 + _hc0[29]*_t11*_t8*params->gamma + 0.2e1*_hc0[6]*_t119*_t19*_t8*params->gamma;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc0[5]*_t19*_t8*params->gamma - ((_hc0[19]) * (_hc0[19]))*_t33 - 0.4e1*_hc0[19]*_t110 - _hc0[22]*_t120 + _hc0[25]*_t11*_t26*_t48*_t7*params->gamma + _hc0[25]*_t11*_t27*_t46*params->gamma - _hc0[25]*_t113 + 0.2e1*_hc0[25]*_t19*_t43*_t8*params->gamma - _hc0[25]*_t51 + 0.2e1*_hc0[28]*_t11*_t26*_t27*params->gamma - _hc0[28]*_t52 + _hc0[30]*_t11*_t8*params->gamma + 0.4e1*_hc0[5]*_t119*_t19*_t26*_t27*params->gamma + 0.2e1*_hc0[9]*_t119*_t19*_t8*params->gamma - _t111*_t119 - _t122*_t54 - _t122*_t57;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[25]*_t123 + _hc0[31]*_t12 + _t124*_t21;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc0[25]*_t19*_t8*params->gamma - _hc0[1]*_t125 + 0.6e1*_hc0[16]*_t119*_t19*_t8*params->gamma - _hc0[25]*_t105 - _hc0[26]*_t123 - _hc0[31]*_t22 + _hc0[32]*_t11*_t8*params->gamma;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc0[15]*_hc0[25]*_hc0[5]*_t19*_t8*params->gamma + 0.6e1*_hc0[19]*_t119*_t19*_t8*params->gamma - _hc0[25]*_t114 - _hc0[25]*_t116*_t40 - _hc0[28]*_t123 + _hc0[31]*_t11*_t26*_t27*params->gamma - _hc0[31]*_t30 + _hc0[33]*_t11*_t8*params->gamma - _hc0[5]*_t125 + 0.2e1*_t124*_t19*_t26*_t27*params->gamma;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t23 - ((_hc0[25]) * (_hc0[25]))*_t16 + 0.12e2*_hc0[25]*_t119*_t19*_t8*params->gamma - 0.4e1*_hc0[31]*_t104 + _hc0[34]*_t11*_t8*params->gamma;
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
  assert(p->params != NULL);
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / ((params->gamma)));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t3 = (0.1e1 / ((xc_expm1(-_hc0[0]*_t2))));
  const double _t4 = _hc1[0]*_t2*((0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc1[0]*_t2*_t3*(gaa * gaa)*params->BB*((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale))/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa*((params->tscale) * (params->tscale))/(na * na * POW_1_3(na)));

  const double zk = _hc0[0] + params->gamma*xc_log1p(_t4/(_t3*_t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*((params->tscale) * (params->tscale));
  const double _t4 = (0.1e1 / 0.48e2)*_t3/(na * na * POW_1_3(na));
  const double _t5 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = M_CBRT3;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = (0.1e1 / ((params->gamma)));
  const double _t13 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t14 = _t13*(gaa * gaa)*params->BB;
  const double _t25 = (0.1e1 / ((params->gamma) * (params->gamma)));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t9 = xc_expm1(-_hc0[0]*_t8);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _hc1[0]*_t8;
  const double _t12 = _t10*_t11;
  const double _t15 = _t12*_t14*_t6*_t7;
  const double _t16 = (0.1e1 / 0.768e3)*_t15*_t5 + _t4*gaa;
  const double _t17 = _t10*_t16;
  const double _t18 = _t11*_t17 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t11*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = _hc0[0] + params->gamma*xc_log1p(_t21);
  const double _t23 = (0.1e1 / 0.6e1)*_hc0[1]*_t2/(na * POW_1_3(na));
  const double _t24 = (0.1e1 / ((_t21 + 0.1e1)));
  const double _t26 = _hc1[0]*_t25*(_t9 + 0.1e1)/(_t9 * _t9);
  const double _t27 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_hc0[1]*_t1*_t14*_t26/pow(na, 0.6e1) - 0.7e1 / 0.1152e4*_t15/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1 / 0.144e3*_t3*gaa/(na * na * na * POW_1_3(na));
  const double _t28 = (0.1e1 / (_t18 * _t18));
  const double _t29 = (0.1e1 / 0.384e3)*_t12*_t13*_t5*_t6*_t7*gaa*params->BB + _t4;

  const double zk = _t22;
  const double dF_dna = _t22 + na*(-_t23 + _t24*params->gamma*(_t11*_t16*_t28*(-_t12*_t27 + _t16*_t23*_t26) + _t20*_t27));
  const double dF_dgaa = _t24*na*params->gamma*(-((_hc1[0]) * (_hc1[0]))*_t17*_t25*_t28*_t29 + _hc1[0]*_t19*_t29*_t8);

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*((params->tscale) * (params->tscale));
  const double _t7 = (0.1e1 / 0.48e2)*_t5*_t6;
  const double _t8 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = params->BB*((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t10 = _t9*(gaa * gaa);
  const double _t11 = M_CBRT3;
  const double _t12 = (M_CBRTPI * M_CBRTPI);
  const double _t13 = (0.1e1 / ((params->gamma)));
  const double _t27 = (0.1e1 / (na * POW_1_3(na)));
  const double _t33 = (0.7e1 / 0.144e3)*_t6/(na * na * na * POW_1_3(na));
  const double _t34 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = pow(na, -0.6e1);
  const double _t36 = POW_1_3(0.18e2);
  const double _t37 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t53 = _t9*gaa;
  const double _t55 = (0.1e1 / 0.384e3)*_t8;
  const double _t66 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t67 = (0.1e1 / (_t12));
  const double _t68 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t69 = _t66*_t67*_t68;
  const double _t73 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t74 = (0.1e1 / 0.9216e4)*_t73;
  const double _t76 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t86 = _t11*_t12*_t55*_t9;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(na), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t14 = xc_expm1(-_hc0[0]*_t13);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _hc1[0]*_t13;
  const double _t17 = _t15*_t16;
  const double _t18 = _t11*_t12*_t17;
  const double _t19 = _t10*_t18;
  const double _t20 = (0.1e1 / 0.768e3)*_t19*_t8 + _t7*gaa;
  const double _t21 = _t15*_t20;
  const double _t22 = _t16*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t16*_t23;
  const double _t25 = _t20*_t24;
  const double _t26 = _hc0[0] + params->gamma*xc_log1p(_t25);
  const double _t28 = _hc0[1]*_t4;
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / 0.6e1)*_t29;
  const double _t31 = _t25 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t38 = (0.1e1 / (_t14 * _t14));
  const double _t39 = _t37*_t38;
  const double _t40 = _t14 + 0.1e1;
  const double _t41 = _hc1[0]*_t40;
  const double _t42 = _t39*_t41;
  const double _t43 = _hc0[1]*_t10*_t2*_t36*_t42;
  const double _t44 = -0.7e1 / 0.1152e4*_t19*_t34 - _t33*gaa - 0.1e1 / 0.4608e4*_t35*_t43;
  const double _t45 = _hc1[0]*_t20;
  const double _t46 = _t39*_t40*_t45;
  const double _t47 = _t17*_t44;
  const double _t48 = _t30*_t46 - _t47;
  const double _t49 = (0.1e1 / (_t22 * _t22));
  const double _t50 = _t20*_t49;
  const double _t51 = _t16*_t50;
  const double _t52 = _t24*_t44 + _t48*_t51;
  const double _t54 = _t18*_t53;
  const double _t56 = _t54*_t55 + _t7;
  const double _t57 = _t49*_t56;
  const double _t58 = ((_hc1[0]) * (_hc1[0]))*_t37;
  const double _t59 = _t57*_t58;
  const double _t60 = -_hc1[0]*_t13*_t23*_t56 + _t21*_t59;
  const double _t61 = -_t60;
  const double _t62 = _t32*params->gamma;
  const double _t63 = _t61*_t62;
  const double _t64 = (0.1e1 / 0.3e1)*_t29;
  const double _t65 = (0.2e1 / 0.9e1)*_t28*_t5;
  const double _t70 = (0.1e1 / 0.36e2)*_hc0[2]*_t69;
  const double _t71 = params->gamma/(_t31 * _t31);
  const double _t72 = _t52*_t71;
  const double _t75 = ((_hc0[1]) * (_hc0[1]));
  const double _t77 = _t38*_t76;
  const double _t78 = (_t40 * _t40)*_t75*_t76/(_t14 * _t14 * _t14);
  const double _t79 = _hc0[2]*_t42*_t74 + (0.1e1 / 0.4608e4)*_hc1[0]*_t73*_t78 + (0.119e3 / 0.3456e4)*_t19/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t41*_t74*_t75*_t77 + (0.1e1 / 0.432e3)*_t43/pow(na, 0.7e1) + (0.35e2 / 0.216e3)*_t6*gaa/(na * na * na * na * POW_1_3(na));
  const double _t80 = _t16*_t48;
  const double _t81 = 0.2e1*_t49;
  const double _t82 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t83 = _t20*_t82;
  const double _t84 = -0.1e1 / 0.2304e4*_hc0[1]*_t2*_t35*_t36*_t42*_t53 - _t33 - 0.7e1 / 0.576e3*_t34*_t54;
  const double _t85 = _t15*_t58;
  const double _t87 = (_t56 * _t56);
  const double _t88 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t77;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(-_t30 + _t32*_t52*params->gamma);
  const double dF_dgaa = _t63*na;
  const double d2F_dna2 = 0.2e1*_t52*_t62 - _t64 + na*(-_t52*_t72 + _t62*(_t24*_t79 + _t44*_t80*_t81 + _t51*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t3*_t37*_t38*_t40*_t44 + (0.1e1 / 0.36e2)*_hc1[0]*_t20*_t38*_t40*_t66*_t67*_t68*_t75*_t76 - _t17*_t79 - 0.1e1 / 0.18e2*_t45*_t69*_t78 - _t46*_t65 - _t46*_t70) + _t80*_t83*(_t46*_t64 - 0.2e1*_t47)) + _t65 + _t70);
  const double d2F_dna_dgaa = _t63 + na*(_t60*_t72 + _t62*(-_t15*_t44*_t59 - 0.2e1*_t21*_t48*_t56*_t58*_t82 + _t24*_t84 + _t51*(-_t17*_t84 + _t30*_t42*_t56) + _t57*_t80));
  const double d2F_dgaa2 = _t60*_t61*_t71*na + _t62*na*(_t23*_t85*_t86 - _t50*_t86*_t88 - _t81*_t85*_t87 + 0.2e1*_t83*_t87*_t88);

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*((params->tscale) * (params->tscale));
  const double _t8 = (0.1e1 / 0.48e2)*_t6*_t7;
  const double _t9 = (gaa * gaa);
  const double _t10 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / ((params->gamma)));
  const double _t16 = (M_CBRTPI * M_CBRTPI);
  const double _t17 = M_CBRT3;
  const double _t18 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t19 = _t18*params->BB;
  const double _t20 = _t17*_t19;
  const double _t21 = _t16*_t20;
  const double _t31 = (0.1e1 / (na * POW_1_3(na)));
  const double _t37 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t38 = (0.7e1 / 0.144e3)*_t37*_t7;
  const double _t40 = _t19*_t9;
  const double _t41 = pow(na, -0.6e1);
  const double _t42 = POW_1_3(0.18e2);
  const double _t43 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t76 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t78 = (0.1e1 / (_t16));
  const double _t79 = _t77*_t78;
  const double _t87 = (0.35e2 / 0.216e3)*_t7/(na * na * na * na * POW_1_3(na));
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t90 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t91 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t92 = _t40*_t91;
  const double _t94 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t101 = pow(na, -0.7e1);
  const double _t124 = _t19*gaa;
  const double _t136 = _t10*_t21;
  const double _t137 = (0.1e1 / 0.384e3)*_t136;
  const double _t151 = 0.1e1/(M_PI*(na * na * na * na));
  const double _t152 = (0.1e1 / 0.36e2)*_t151;
  const double _t155 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t156 = (0.1e1 / 0.9e1)*_t155;
  const double _t165 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t166 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t167 = _t166*_t20*_t3*_t9;
  const double _t171 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t172 = _t167*_t171;
  const double _t176 = _t31*_t5;
  const double _t200 = (0.1e1 / 0.2304e4)*_t19;
  double _hc0[5];
  f_pw_zeta0(p, _t5/POW_1_3(na), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t12 = xc_expm1(-_hc0[0]*_t11);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _hc1[0]*_t11;
  const double _t15 = _t13*_t14;
  const double _t22 = _t15*_t21;
  const double _t23 = _t10*_t22;
  const double _t24 = (0.1e1 / 0.768e3)*_t23*_t9 + _t8*gaa;
  const double _t25 = _t13*_t24;
  const double _t26 = _t14*_t25 + 0.1e1;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t14*_t27;
  const double _t29 = _t24*_t28;
  const double _t30 = _hc0[0] + params->gamma*xc_log1p(_t29);
  const double _t32 = _hc0[1]*_t4;
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / 0.6e1)*_t33;
  const double _t35 = _t29 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t39 = _t22/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t44 = (0.1e1 / (_t12 * _t12));
  const double _t45 = _t12 + 0.1e1;
  const double _t46 = _t44*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = _hc1[0]*_t47;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = _t2*_t42*_t49;
  const double _t51 = _t41*_t50;
  const double _t52 = -_t38*gaa - 0.7e1 / 0.1152e4*_t39*_t9 - 0.1e1 / 0.4608e4*_t40*_t51;
  const double _t53 = _t28*_t52;
  const double _t54 = (0.1e1 / (_t26 * _t26));
  const double _t55 = _t14*_t54;
  const double _t56 = _hc1[0]*_t24;
  const double _t57 = _t47*_t56;
  const double _t58 = _t15*_t52;
  const double _t59 = _t34*_t57 - _t58;
  const double _t60 = _t24*_t59;
  const double _t61 = _t55*_t60;
  const double _t62 = _t53 + _t61;
  const double _t63 = (0.1e1 / 0.384e3)*_t23*gaa + _t8;
  const double _t64 = ((_hc1[0]) * (_hc1[0]));
  const double _t65 = _t43*_t64;
  const double _t66 = _t54*_t63;
  const double _t67 = _t65*_t66;
  const double _t68 = _t25*_t67;
  const double _t69 = -_hc1[0]*_t11*_t27*_t63 + _t68;
  const double _t70 = -_t69;
  const double _t71 = _t36*params->gamma;
  const double _t72 = _t70*_t71;
  const double _t73 = (0.1e1 / 0.3e1)*_t33;
  const double _t74 = _t32*_t6;
  const double _t75 = (0.2e1 / 0.9e1)*_t74;
  const double _t80 = _hc0[2]*_t79;
  const double _t81 = _t76*_t80;
  const double _t82 = (0.1e1 / 0.36e2)*_t81;
  const double _t83 = -_t62;
  const double _t84 = params->gamma/(_t35 * _t35);
  const double _t85 = _t62*_t84;
  const double _t86 = _t83*_t85;
  const double _t89 = _t22*_t9;
  const double _t93 = _hc0[2]*_t48*_t92;
  const double _t95 = _t44*_t94;
  const double _t96 = _t45*_t95;
  const double _t97 = ((_hc0[1]) * (_hc0[1]));
  const double _t98 = _hc1[0]*_t97;
  const double _t99 = _t92*_t98;
  const double _t100 = _t90*_t99;
  const double _t102 = _t40*_t50;
  const double _t103 = (_t45 * _t45);
  const double _t104 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t105 = _t104*_t94;
  const double _t106 = _t103*_t105;
  const double _t107 = (0.1e1 / 0.4608e4)*_t106;
  const double _t108 = _t100*_t107 - 0.1e1 / 0.9216e4*_t100*_t96 + (0.1e1 / 0.432e3)*_t101*_t102 + _t87*gaa + (0.119e3 / 0.3456e4)*_t88*_t89 + (0.1e1 / 0.9216e4)*_t90*_t93;
  const double _t109 = _t55*_t59;
  const double _t110 = 0.2e1*_t52;
  const double _t111 = _t57*_t73 - 0.2e1*_t58;
  const double _t112 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t113 = _t112*_t60;
  const double _t114 = _t113*_t14;
  const double _t115 = _t56*_t79*_t97;
  const double _t116 = _t115*_t76;
  const double _t117 = _t108*_t15;
  const double _t118 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t31*_t43*_t44*_t45*_t52 + (0.1e1 / 0.36e2)*_hc1[0]*_t24*_t44*_t45*_t76*_t77*_t78*_t94*_t97 - 0.1e1 / 0.18e2*_t106*_t116 - _t117 - _t57*_t75 - _t57*_t82;
  const double _t119 = _t24*_t55;
  const double _t120 = _t108*_t28 + _t109*_t110 + _t111*_t114 + _t118*_t119;
  const double _t121 = _t120*_t71;
  const double _t122 = _t69*_t85;
  const double _t123 = (0.7e1 / 0.576e3)*_t39;
  const double _t125 = -_t123*gaa - 0.1e1 / 0.2304e4*_t124*_t51 - _t38;
  const double _t126 = _t13*_t67;
  const double _t127 = _t48*_t63;
  const double _t128 = _t125*_t15;
  const double _t129 = _t127*_t34 - _t128;
  const double _t130 = _t55*_t63;
  const double _t131 = _t112*_t59;
  const double _t132 = _t25*_t63*_t65;
  const double _t133 = _t119*_t129 + _t125*_t28 - _t126*_t52 + _t130*_t59 - 0.2e1*_t131*_t132;
  const double _t134 = _t133*_t71;
  const double _t135 = _t13*_t65;
  const double _t138 = (_t63 * _t63);
  const double _t139 = 0.2e1*_t138;
  const double _t140 = _t135*_t54;
  const double _t141 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t142 = _t141*_t95;
  const double _t143 = _t137*_t142*_t54;
  const double _t144 = _t112*_t24;
  const double _t145 = _t135*_t137*_t27 - _t139*_t140 + _t139*_t142*_t144 - _t143*_t24;
  const double _t146 = _t145*_t71;
  const double _t147 = _t69*_t84;
  const double _t148 = _t147*_t70;
  const double _t149 = (0.2e1 / 0.3e1)*_t74;
  const double _t150 = (0.1e1 / 0.12e2)*_t81;
  const double _t153 = _hc0[3]*_t152;
  const double _t154 = (0.14e2 / 0.27e2)*_t32*_t37;
  const double _t157 = _t156*_t80;
  const double _t158 = params->gamma/(_t35 * _t35 * _t35);
  const double _t159 = _t158*_t62;
  const double _t160 = _t159*_t83;
  const double _t161 = _t83*_t84;
  const double _t162 = 0.3e1*_t52;
  const double _t163 = _t111*_t14;
  const double _t164 = _t131*_t163;
  const double _t168 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t169 = _hc1[0]*_t168;
  const double _t170 = _t169*_t46;
  const double _t173 = _hc0[1]*_hc0[2];
  const double _t174 = (_t45 * _t45 * _t45)/(_t12 * _t12 * _t12 * _t12);
  const double _t175 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t166*_t17*_t18*_t3*_t44*_t45*_t9*_t94*params->BB - 0.1e1 / 0.27648e5*_hc0[3]*_t167*_t48 + (0.1e1 / 0.4608e4)*_hc1[0]*_t103*_t104*_t166*_t168*_t17*_t171*_t18*_t3*_t9*params->BB - _hc1[0]*_t107*_t167*_t173 + (0.1e1 / 0.512e3)*_hc1[0]*_t165*_t18*_t44*_t45*_t9*_t91*_t94*_t97*params->BB - 0.455e3 / 0.20736e5*_t102/pow(na, 0.8e1) - 0.1e1 / 0.256e3*_t106*_t165*_t99 - 0.1e1 / 0.512e3*_t165*_t93 - 0.1e1 / 0.4608e4*_t169*_t172*_t174 - 0.1e1 / 0.27648e5*_t170*_t172 - 0.455e3 / 0.648e3*_t7*gaa/(na * na * na * na * na * POW_1_3(na)) - 0.595e3 / 0.2592e4*_t89/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t177 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t178 = _t177*_t60;
  const double _t179 = _t144*_t163;
  const double _t180 = 0.2e1*_t118;
  const double _t181 = (0.1e1 / 0.12e2)*_t96;
  const double _t182 = _t151*_t173*_t56;
  const double _t183 = _t171*_t24;
  const double _t184 = (0.1e1 / 0.6e1)*_t103;
  const double _t185 = _t105*_t184;
  const double _t186 = _t104*_t183;
  const double _t187 = _t151*_t169;
  const double _t188 = _t48*_t52;
  const double _t189 = _t76*_t79*_t98;
  const double _t190 = _t189*_t52;
  const double _t191 = -0.2e1*_t28*_t63 + 0.2e1*_t68;
  const double _t192 = _t124*_t90*_t91*_t98;
  const double _t193 = (0.1e1 / 0.4608e4)*_hc0[2]*_t124*_t48*_t90*_t91 + (0.1e1 / 0.216e3)*_t101*_t124*_t50 + (0.1e1 / 0.2304e4)*_t106*_t192 - 0.1e1 / 0.4608e4*_t192*_t96 + (0.119e3 / 0.1728e4)*_t22*_t88*gaa + _t87;
  const double _t194 = 0.2e1*_t125;
  const double _t195 = 0.4e1*_t131*_t135;
  const double _t196 = _t112*_t132;
  const double _t197 = -_t145;
  const double _t198 = _t191*_t69;
  const double _t199 = 0.2e1*_t147;
  const double _t201 = -_t123 - _t200*_t51;
  const double _t202 = _t136*_t142;
  const double _t203 = (_t63 * _t63 * _t63);
  const double _t204 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t205 = _t70*na;

  const double zk = _t30;
  const double dF_dna = _t30 + na*(-_t34 + _t36*_t62*params->gamma);
  const double dF_dgaa = _t72*na;
  const double d2F_dna2 = 0.2e1*_t62*_t71 - _t73 + na*(_t121 + _t75 + _t82 + _t86);
  const double d2F_dna_dgaa = _t72 + na*(_t122 + _t134);
  const double d2F_dgaa2 = _t146*na + _t148*na;
  const double d3F_dna3 = 0.3e1*_t121 + _t149 + _t150 + 0.3e1*_t86 + na*(0.2e1*_t120*_t161 - _t120*_t85 - _t153 - _t154 - _t157 + _t160*(-0.2e1*_t53 - 0.2e1*_t61) + _t71*(0.3e1*_t108*_t109 + _t114*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t31*_t43*_t44*_t45*_t52 + (0.1e1 / 0.18e2)*_hc1[0]*_t24*_t44*_t45*_t76*_t77*_t78*_t94*_t97 - 0.1e1 / 0.9e1*_t106*_t116 - 0.2e1*_t117 - 0.4e1 / 0.9e1*_t57*_t74 - 0.1e1 / 0.18e2*_t57*_t81) + _t118*_t162*_t55 + _t119*((0.2e1 / 0.9e1)*_t106*_t115*_t155 + _t108*_t176*_t49 - _t115*_t156*_t96 - _t149*_t188 - _t15*_t175 - _t150*_t188 + _t152*_t170*_t183 + _t153*_t57 + _t154*_t57 + _t157*_t57 + (0.1e1 / 0.6e1)*_t174*_t183*_t187 - _t181*_t182 + _t181*_t190 + _t182*_t185 - _t184*_t186*_t187 - _t185*_t190) + _t162*_t164 + _t163*_t178*(_hc0[1]*_t176*_t57 - 0.3e1*_t58) + _t175*_t28 + _t179*_t180));
  const double d3F_dna2_dgaa = 0.2e1*_t122 + 0.2e1*_t134 + na*(_t120*_t147 + _t133*_t161 - _t133*_t85 + _t160*_t191 + _t71*(-_t108*_t126 + _t109*_t194 + _t110*_t129*_t55 - 0.3e1*_t111*_t132*_t177*_t59 + _t114*(_t127*_t73 - 0.2e1*_t128) + _t118*_t130 + _t119*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t125*_t3*_t31*_t43*_t44*_t45 + (0.1e1 / 0.36e2)*_hc1[0]*_t44*_t45*_t63*_t76*_t77*_t78*_t94*_t97 - 0.1e1 / 0.18e2*_t106*_t189*_t63 - _t127*_t75 - _t127*_t82 - _t15*_t193) + _t129*_t179 + _t164*_t63 - _t180*_t196 + _t193*_t28 - _t195*_t52*_t63));
  const double d3F_dna_dgaa2 = _t146 + _t148 + na*(_t133*_t199 + _t159*_t198 + _t197*_t85 + _t71*(_t110*_t112*_t138*_t142 - 0.1e1 / 0.192e3*_t113*_t202 + _t119*(_hc0[1]*_t105*_t2*_t200*_t41*_t42*_t45*_t64 - _t15*_t201) - _t126*_t194 + 0.2e1*_t129*_t130 - 0.4e1*_t129*_t196 + _t137*_t140*_t59 + 0.6e1*_t138*_t142*_t178 - _t138*_t195 - _t143*_t52 + _t201*_t28));
  const double d3F_dgaa3 = _t145*_t199*na + _t158*_t198*_t205 + _t197*_t205*_t84 + _t71*na*((0.1e1 / 0.64e2)*_t10*_t104*_t112*_t16*_t17*_t171*_t18*_t204*_t24*_t63*params->BB + 0.6e1*_t112*_t141*_t203*_t44*_t94 - 0.6e1*_t177*_t186*_t203*_t204 - 0.1e1 / 0.64e2*_t202*_t66);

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7*((params->tscale) * (params->tscale));
  const double _t9 = (0.1e1 / 0.48e2)*_t6*_t8;
  const double _t10 = (gaa * gaa);
  const double _t11 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / ((params->gamma)));
  const double _t17 = (M_CBRTPI * M_CBRTPI);
  const double _t18 = M_CBRT3;
  const double _t19 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t20 = _t19*params->BB;
  const double _t21 = _t18*_t20;
  const double _t22 = _t17*_t21;
  const double _t32 = (0.1e1 / (na * POW_1_3(na)));
  const double _t38 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t39 = (0.7e1 / 0.144e3)*_t38*_t8;
  const double _t41 = pow(na, -0.6e1);
  const double _t43 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t49 = POW_1_3(0.18e2)*_t20;
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t81 = (0.1e1 / (_t17));
  const double _t82 = _t80*_t81;
  const double _t83 = _t79*_t82;
  const double _t89 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t90 = (0.35e2 / 0.216e3)*_t8*_t89;
  const double _t92 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t93 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t94 = _t20*_t93;
  const double _t95 = _t92*_t94;
  const double _t97 = (0.1e1 / 0.9216e4)*_t10;
  const double _t100 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t151 = _t11*_t22;
  const double _t152 = (0.1e1 / 0.384e3)*_t151;
  const double _t171 = (0.1e1 / (na * na * na * na));
  const double _t172 = (0.1e1 / (M_PI));
  const double _t178 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t195 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t196 = (0.455e3 / 0.648e3)*_t195*_t8;
  const double _t197 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t199 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t200 = _t199*_t94;
  const double _t202 = pow(na, -0.8e1);
  const double _t204 = (0.1e1 / 0.27648e5)*_t10;
  const double _t205 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t206 = _t21*_t3;
  const double _t207 = _t205*_t206;
  const double _t213 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t221 = (0.1e1 / 0.4608e4)*_t10;
  const double _t279 = (0.1e1 / 0.4608e4)*_t95;
  const double _t316 = (0.1e1 / 0.192e3)*_t151;
  const double _t323 = (0.1e1 / 0.64e2)*_t151;
  const double _t337 = pow(na, -0.5e1);
  const double _t338 = (0.2e1 / 0.9e1)*_t337;
  const double _t340 = (M_PI * M_CBRTPI);
  const double _t341 = (0.1e1 / (_t340));
  const double _t342 = _t1*_t195*_t341;
  const double _t362 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t365 = _t81/pow(na, 0.10e2);
  const double _t366 = _t206/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t367 = _t10*_t366;
  const double _t369 = _t365*_t49;
  const double _t372 = pow(params->gamma, -0.5e1);
  const double _t395 = (0.4e1 / 0.3e1)*_t337;
  const double _t396 = _t213*_t342;
  const double _t406 = (0.1e1 / 0.13824e5)*gaa;
  const double _t427 = (0.1e1 / 0.128e3)*_t151;
  const double _t432 = (0.1e1 / 0.24576e5)*_t340*_t362*_t7*((params->BB) * (params->BB))*pow(params->tscale, 0.8e1);
  double _hc0[5];
  f_pw_zeta0(p, _t5/POW_1_3(na), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _hc1[0]*_t12;
  const double _t16 = _t14*_t15;
  const double _t23 = _t16*_t22;
  const double _t24 = _t11*_t23;
  const double _t25 = (0.1e1 / 0.768e3)*_t10*_t24 + _t9*gaa;
  const double _t26 = _t14*_t25;
  const double _t27 = _t15*_t26 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t15*_t28;
  const double _t30 = _t25*_t29;
  const double _t31 = _hc0[0] + params->gamma*xc_log1p(_t30);
  const double _t33 = _hc0[1]*_t4;
  const double _t34 = _t32*_t33;
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t36 = _t30 + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t40 = _t23/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = _hc0[1]*_t41;
  const double _t44 = (0.1e1 / (_t13 * _t13));
  const double _t45 = _t13 + 0.1e1;
  const double _t46 = _t44*_t45;
  const double _t47 = _hc1[0]*_t46;
  const double _t48 = _t43*_t47;
  const double _t50 = _t48*_t49;
  const double _t51 = _t2*_t50;
  const double _t52 = _t10*_t51;
  const double _t53 = -0.7e1 / 0.1152e4*_t10*_t40 - _t39*gaa - 0.1e1 / 0.4608e4*_t42*_t52;
  const double _t54 = _t29*_t53;
  const double _t55 = (0.1e1 / (_t27 * _t27));
  const double _t56 = _t15*_t55;
  const double _t57 = _hc1[0]*_t25;
  const double _t58 = _t46*_t57;
  const double _t59 = _t43*_t58;
  const double _t60 = _t16*_t53;
  const double _t61 = _t35*_t59 - _t60;
  const double _t62 = _t25*_t61;
  const double _t63 = _t56*_t62;
  const double _t64 = _t54 + _t63;
  const double _t65 = (0.1e1 / 0.384e3)*_t24*gaa + _t9;
  const double _t66 = ((_hc1[0]) * (_hc1[0]));
  const double _t67 = _t43*_t66;
  const double _t68 = _t55*_t65;
  const double _t69 = _t67*_t68;
  const double _t70 = _t26*_t69;
  const double _t71 = -_hc1[0]*_t12*_t28*_t65 + _t70;
  const double _t72 = -_t71;
  const double _t73 = _t37*params->gamma;
  const double _t74 = _t72*_t73;
  const double _t75 = (0.1e1 / 0.3e1)*_t34;
  const double _t76 = _t33*_t6;
  const double _t77 = (0.2e1 / 0.9e1)*_t76;
  const double _t78 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t84 = _t78*_t83;
  const double _t85 = -_t64;
  const double _t86 = params->gamma/(_t36 * _t36);
  const double _t87 = _t64*_t86;
  const double _t88 = _t85*_t87;
  const double _t91 = _t23/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t96 = _hc0[2]*_t48;
  const double _t98 = ((_hc0[1]) * (_hc0[1]));
  const double _t99 = _t95*_t98;
  const double _t101 = _t100*_t44;
  const double _t102 = _t101*_t45;
  const double _t103 = _hc1[0]*_t102;
  const double _t104 = _hc0[1]/pow(na, 0.7e1);
  const double _t105 = _t104*_t51;
  const double _t106 = (_t45 * _t45);
  const double _t107 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t108 = _t100*_t107;
  const double _t109 = _t106*_t108;
  const double _t110 = _hc1[0]*_t109;
  const double _t111 = _t10*_t110;
  const double _t112 = (0.1e1 / 0.432e3)*_t10*_t105 + (0.119e3 / 0.3456e4)*_t10*_t91 - _t103*_t97*_t99 + (0.1e1 / 0.4608e4)*_t111*_t99 + _t90*gaa + _t95*_t96*_t97;
  const double _t113 = _t112*_t29;
  const double _t114 = _t56*_t61;
  const double _t115 = 0.2e1*_t53;
  const double _t116 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t117 = _t116*_t15;
  const double _t118 = _t59*_t75 - 0.2e1*_t60;
  const double _t119 = _t118*_t62;
  const double _t120 = _t117*_t119;
  const double _t121 = _t83*_t98;
  const double _t122 = (0.1e1 / 0.18e2)*_t121;
  const double _t123 = _t106*_t57;
  const double _t124 = _t108*_t123;
  const double _t125 = _t112*_t16;
  const double _t126 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t32*_t43*_t44*_t45*_t53 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t25*_t44*_t45*_t79*_t80*_t81*_t98 - _t122*_t124 - _t125 - _t59*_t77 - _t59*_t84;
  const double _t127 = _t25*_t56;
  const double _t128 = _t126*_t127;
  const double _t129 = _t113 + _t114*_t115 + _t120 + _t128;
  const double _t130 = _t129*_t73;
  const double _t131 = _t71*_t87;
  const double _t132 = (0.7e1 / 0.576e3)*_t40;
  const double _t133 = (0.1e1 / 0.2304e4)*_hc0[1];
  const double _t134 = _t133*_t41;
  const double _t135 = _t134*_t51;
  const double _t136 = -_t132*gaa - _t135*gaa - _t39;
  const double _t137 = _t136*_t29;
  const double _t138 = _t14*_t69;
  const double _t139 = _t48*_t65;
  const double _t140 = _t136*_t16;
  const double _t141 = _t139*_t35 - _t140;
  const double _t142 = _t127*_t141;
  const double _t143 = _t56*_t65;
  const double _t144 = _t143*_t61;
  const double _t145 = _t61*_t65;
  const double _t146 = _t26*_t67;
  const double _t147 = _t116*_t146;
  const double _t148 = 0.2e1*_t147;
  const double _t149 = _t137 - _t138*_t53 + _t142 + _t144 - _t145*_t148;
  const double _t150 = _t149*_t73;
  const double _t153 = _t14*_t67;
  const double _t154 = _t153*_t28;
  const double _t155 = (_t65 * _t65);
  const double _t156 = 0.2e1*_t155;
  const double _t157 = _t153*_t55;
  const double _t158 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t159 = _t101*_t158;
  const double _t160 = _t159*_t55;
  const double _t161 = _t152*_t160;
  const double _t162 = _t116*_t159;
  const double _t163 = _t156*_t162;
  const double _t164 = _t152*_t154 - _t156*_t157 - _t161*_t25 + _t163*_t25;
  const double _t165 = _t164*_t73;
  const double _t166 = _t71*_t86;
  const double _t167 = _t166*_t72;
  const double _t168 = (0.2e1 / 0.3e1)*_t76;
  const double _t169 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t170 = _t169*_t83;
  const double _t173 = _hc0[3]*_t172;
  const double _t174 = _t171*_t173;
  const double _t175 = (0.1e1 / 0.36e2)*_t174;
  const double _t176 = _t33*_t38;
  const double _t177 = (0.14e2 / 0.27e2)*_t176;
  const double _t179 = _hc0[2]*_t82;
  const double _t180 = _t178*_t179;
  const double _t181 = (0.1e1 / 0.9e1)*_t180;
  const double _t182 = -0.2e1*_t54 - 0.2e1*_t63;
  const double _t183 = params->gamma/(_t36 * _t36 * _t36);
  const double _t184 = _t183*_t64;
  const double _t185 = _t184*_t85;
  const double _t186 = _t182*_t185;
  const double _t187 = _t85*_t86;
  const double _t188 = _t129*_t187;
  const double _t189 = -_t129;
  const double _t190 = _t189*_t87;
  const double _t191 = 0.3e1*_t112;
  const double _t192 = _t53*_t61;
  const double _t193 = _t117*_t118;
  const double _t194 = 0.3e1*_t193;
  const double _t198 = _t10*_t23;
  const double _t201 = _t200*_t96;
  const double _t203 = _hc0[1]*_t52;
  const double _t208 = _hc0[3]*_t48;
  const double _t209 = _t207*_t208;
  const double _t210 = _t200*_t98;
  const double _t211 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t212 = _t207*_t211;
  const double _t214 = _t213*_t47;
  const double _t215 = _t212*_t214;
  const double _t216 = _hc0[1]*_hc0[2];
  const double _t217 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t218 = _t213*_t217;
  const double _t219 = (_t45 * _t45 * _t45);
  const double _t220 = _hc1[0]*_t219;
  const double _t222 = _t220*_t221;
  const double _t223 = _t218*_t222;
  const double _t224 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t100*_t18*_t19*_t205*_t3*_t44*_t45*params->BB + (0.1e1 / 0.512e3)*_hc1[0]*_t10*_t100*_t19*_t199*_t44*_t45*_t93*_t98*params->BB + (0.1e1 / 0.4608e4)*_hc1[0]*_t10*_t106*_t107*_t18*_t19*_t205*_t211*_t213*_t3*params->BB - 0.1e1 / 0.512e3*_t10*_t201 - 0.1e1 / 0.4608e4*_t111*_t207*_t216 - 0.1e1 / 0.256e3*_t111*_t210 - _t196*gaa - 0.595e3 / 0.2592e4*_t197*_t198 - 0.455e3 / 0.20736e5*_t202*_t203 - _t204*_t209 - _t204*_t215 - _t212*_t223;
  const double _t225 = _hc0[1]*_t32*_t5;
  const double _t226 = _t225*_t59 - 0.3e1*_t60;
  const double _t227 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t228 = _t119*_t227;
  const double _t229 = _t15*_t228;
  const double _t230 = _t53*_t56;
  const double _t231 = 0.3e1*_t126;
  const double _t232 = (0.4e1 / 0.9e1)*_t76;
  const double _t233 = (0.1e1 / 0.18e2)*_t59;
  const double _t234 = _hc0[2]*_t83;
  const double _t235 = (0.1e1 / 0.9e1)*_t121;
  const double _t236 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t32*_t43*_t44*_t45*_t53 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t25*_t44*_t45*_t79*_t80*_t81*_t98 - _t124*_t235 - 0.2e1*_t125 - _t232*_t59 - _t233*_t234;
  const double _t237 = _t117*_t62;
  const double _t238 = _t193*_t25;
  const double _t239 = 0.2e1*_t126;
  const double _t240 = _t102*_t57;
  const double _t241 = _hc0[1]*_t172;
  const double _t242 = _t171*_t241;
  const double _t243 = _t240*_t242;
  const double _t244 = _t172*_t211;
  const double _t245 = _t171*_t244;
  const double _t246 = _t213*_t245;
  const double _t247 = _t246*_t58;
  const double _t248 = (0.1e1 / 0.6e1)*_t123;
  const double _t249 = _hc0[2]*_t108;
  const double _t250 = _t242*_t249;
  const double _t251 = _t107*_t213;
  const double _t252 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t253 = _t219*_t252;
  const double _t254 = _t217*_t25;
  const double _t255 = _t246*_t254;
  const double _t256 = _t82*_t98;
  const double _t257 = _t178*_t256;
  const double _t258 = _t240*_t257;
  const double _t259 = _t124*_t257;
  const double _t260 = _hc1[0]*_t53;
  const double _t261 = _t260*_t43*_t46;
  const double _t262 = (0.1e1 / 0.12e2)*_t102*_t121;
  const double _t263 = _t121*_t252;
  const double _t264 = _t263*_t53;
  const double _t265 = _t112*_t48;
  const double _t266 = _t16*_t224;
  const double _t267 = -_t109*_t264 - _t168*_t261 - _t169*_t243 - _t170*_t261 + _t175*_t59 + _t177*_t59 + _t181*_t59 + _t225*_t265 - _t245*_t248*_t251 + (0.1e1 / 0.36e2)*_t247 + _t248*_t250 + _t253*_t255 - 0.1e1 / 0.9e1*_t258 + (0.2e1 / 0.9e1)*_t259 + _t260*_t262 - _t266;
  const double _t268 = _t114*_t191 + _t127*_t267 + _t192*_t194 + _t224*_t29 + _t226*_t229 + _t230*_t231 + _t236*_t237 + _t238*_t239;
  const double _t269 = _t268*_t73;
  const double _t270 = _t29*_t65;
  const double _t271 = -0.2e1*_t270 + 0.2e1*_t70;
  const double _t272 = _t185*_t271;
  const double _t273 = _t149*_t86;
  const double _t274 = _t273*_t85;
  const double _t275 = -_t149;
  const double _t276 = _t275*_t87;
  const double _t277 = _t129*_t166;
  const double _t278 = (0.119e3 / 0.1728e4)*_t91;
  const double _t280 = _t279*_t96;
  const double _t281 = (0.1e1 / 0.4608e4)*_t103*_t99;
  const double _t282 = (0.1e1 / 0.216e3)*_t105;
  const double _t283 = (0.1e1 / 0.2304e4)*_t99;
  const double _t284 = _t110*_t283;
  const double _t285 = _t278*gaa + _t280*gaa - _t281*gaa + _t282*gaa + _t284*gaa + _t90;
  const double _t286 = _t141*_t56;
  const double _t287 = 0.2e1*_t114;
  const double _t288 = _t116*_t153;
  const double _t289 = _t145*_t288;
  const double _t290 = _t141*_t25;
  const double _t291 = _t139*_t75 - 0.2e1*_t140;
  const double _t292 = _t118*_t227;
  const double _t293 = _t146*_t292;
  const double _t294 = 0.3e1*_t145;
  const double _t295 = _t110*_t65;
  const double _t296 = _t16*_t285;
  const double _t297 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t136*_t3*_t32*_t43*_t44*_t45 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t44*_t45*_t65*_t79*_t80*_t81*_t98 - _t122*_t295 - _t139*_t77 - _t139*_t84 - _t296;
  const double _t298 = _t147*_t65;
  const double _t299 = -_t112*_t138 + _t115*_t286 + _t126*_t143 + _t127*_t297 + _t136*_t287 + _t145*_t193 + _t193*_t290 + _t237*_t291 - _t239*_t298 + _t285*_t29 - 0.4e1*_t289*_t53 - _t293*_t294;
  const double _t300 = _t299*_t73;
  const double _t301 = -_t164;
  const double _t302 = _t301*_t87;
  const double _t303 = _t184*_t271;
  const double _t304 = _t303*_t71;
  const double _t305 = 0.2e1*_t166;
  const double _t306 = -_t132 - _t135;
  const double _t307 = 0.2e1*_t138;
  const double _t308 = _t45*_t66;
  const double _t309 = _t108*_t2*_t308*_t49;
  const double _t310 = _t16*_t306;
  const double _t311 = _t134*_t309 - _t310;
  const double _t312 = _t152*_t157;
  const double _t313 = 0.2e1*_t143;
  const double _t314 = 0.4e1*_t155;
  const double _t315 = _t288*_t314;
  const double _t317 = 0.4e1*_t298;
  const double _t318 = _t227*_t62;
  const double _t319 = 0.6e1*_t155;
  const double _t320 = _t115*_t155*_t162 + _t127*_t311 - _t136*_t307 + _t141*_t313 - _t141*_t317 + _t159*_t318*_t319 - _t161*_t53 - _t162*_t316*_t62 + _t29*_t306 + _t312*_t61 - _t315*_t61;
  const double _t321 = _t320*_t73;
  const double _t322 = (_t65 * _t65 * _t65);
  const double _t324 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t325 = _t251*_t324;
  const double _t326 = _t227*_t325;
  const double _t327 = 0.6e1*_t322*_t326;
  const double _t328 = -0.6e1*_t100*_t116*_t158*_t322*_t44 - 0.1e1 / 0.64e2*_t107*_t11*_t116*_t17*_t18*_t19*_t213*_t25*_t324*_t65*params->BB + _t159*_t323*_t68 + _t25*_t327;
  const double _t329 = -_t328;
  const double _t330 = _t329*_t73;
  const double _t331 = _t301*_t86;
  const double _t332 = _t331*_t72;
  const double _t333 = _t164*_t305;
  const double _t334 = _t271*_t71;
  const double _t335 = _t183*_t72;
  const double _t336 = _t334*_t335;
  const double _t339 = _t173*_t338;
  const double _t343 = (0.1e1 / 0.216e3)*_hc0[4]*_t342;
  const double _t344 = (0.140e3 / 0.81e2)*_t33*_t89;
  const double _t345 = (0.40e2 / 0.81e2)*_t11*_t179;
  const double _t346 = _t182*_t85;
  const double _t347 = params->gamma/(_t36 * _t36 * _t36 * _t36);
  const double _t348 = _t347*_t64;
  const double _t349 = _t346*_t348;
  const double _t350 = _t129*_t183;
  const double _t351 = 0.4e1*_t114;
  const double _t352 = _t182*_t184;
  const double _t353 = _t129*_t86;
  const double _t354 = 0.6e1*_t112;
  const double _t355 = 0.4e1*_t192;
  const double _t356 = _t15*_t226;
  const double _t357 = _t292*_t356;
  const double _t358 = pow(_t27, -0.5e1);
  const double _t359 = _t119*_t358;
  const double _t360 = _t117*_t236;
  const double _t361 = _t126*_t53;
  const double _t363 = _t10*_t103;
  const double _t364 = _t362*_t94*_t98;
  const double _t368 = _hc0[1]*_hc0[3];
  const double _t370 = _t368*_t369;
  const double _t371 = _t216*_t366;
  const double _t373 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t374 = _t369*_t372*_t373;
  const double _t375 = _t10*_t374;
  const double _t376 = ((_hc0[2]) * (_hc0[2]));
  const double _t377 = _t369*_t376;
  const double _t378 = _t211*_t367;
  const double _t379 = _hc0[2]*_t98;
  const double _t380 = _t369*_t379;
  const double _t381 = _hc1[0]*_t106;
  const double _t382 = (_t45 * _t45 * _t45 * _t45)/pow(_t13, 0.5e1);
  const double _t383 = _t251*_t381;
  const double _t384 = (0.5e1 / 0.864e3)*_t378;
  const double _t385 = _t218*_t220;
  const double _t386 = (0.1e1 / 0.165888e6)*_hc0[4]*_t10*_t365*_t50 + (0.1e1 / 0.6912e4)*_hc1[0]*_t375*_t382 + (0.565e3 / 0.20736e5)*_t10*_t362*_t94*_t96 + (0.7e1 / 0.82944e5)*_t107*_t375*_t381 + (0.565e3 / 0.10368e5)*_t111*_t364 + (0.1e1 / 0.20736e5)*_t111*_t370 + (0.5e1 / 0.864e3)*_t111*_t371 + (0.1e1 / 0.27648e5)*_t111*_t377 + (0.13685e5 / 0.7776e4)*_t198*_t205 + (0.3325e4 / 0.15552e5)*_t203/pow(na, 0.9e1) + _t204*_t214*_t380 + (0.5e1 / 0.5184e4)*_t208*_t367 + (0.5e1 / 0.5184e4)*_t214*_t378 - _t217*_t222*_t374 - _t221*_t380*_t383 + _t223*_t380 - 0.565e3 / 0.20736e5*_t363*_t364 - 0.1e1 / 0.41472e5*_t363*_t370 - 0.5e1 / 0.1728e4*_t363*_t371 - 0.1e1 / 0.55296e5*_t363*_t377 - 0.1e1 / 0.165888e6*_t375*_t47 - _t383*_t384 + _t384*_t385 + (0.910e3 / 0.243e3)*_t8*gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t387 = _t318*_t356;
  const double _t388 = _t231*_t25;
  const double _t389 = (0.1e1 / 0.3e1)*_t123;
  const double _t390 = _t245*_t251;
  const double _t391 = (0.4e1 / 0.3e1)*_t76;
  const double _t392 = _t234*_t252*_t43*_t46;
  const double _t393 = (0.1e1 / 0.3e1)*_t121;
  const double _t394 = _t213*_t244;
  const double _t397 = _t342*_t372*_t373;
  const double _t398 = _t102*_t260;
  const double _t399 = _hc0[2]*_t242;
  const double _t400 = _t106*_t390;
  const double _t401 = -0.3e1*_t270 + 0.3e1*_t70;
  const double _t402 = _t149*_t183;
  const double _t403 = _t271*_t85;
  const double _t404 = 0.2e1*_t403;
  const double _t405 = 0.2e1*_t275;
  const double _t407 = _t110*gaa;
  const double _t408 = (0.1e1 / 0.4608e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t100*_t18*_t19*_t205*_t3*_t44*_t45*gaa*params->BB - 0.455e3 / 0.10368e5*_hc0[1]*_t202*_t51*gaa - _hc0[2]*_t133*_t207*_t407 + (0.1e1 / 0.256e3)*_hc1[0]*_t100*_t19*_t199*_t44*_t45*_t93*_t98*gaa*params->BB + (0.1e1 / 0.2304e4)*_hc1[0]*_t106*_t107*_t18*_t19*_t205*_t211*_t213*_t3*gaa*params->BB - _t196 - 0.595e3 / 0.1296e4*_t197*_t23*gaa - 0.1e1 / 0.256e3*_t201*gaa - _t209*_t406 - 0.1e1 / 0.128e3*_t210*_t407 - 0.1e1 / 0.2304e4*_t212*_t385*gaa - _t215*_t406;
  const double _t409 = _t141*_t53;
  const double _t410 = _t117*_t291;
  const double _t411 = _t153*_t292;
  const double _t412 = _t288*_t65;
  const double _t413 = _t193*_t65;
  const double _t414 = _t146*_t227;
  const double _t415 = 0.6e1*_t293*_t65;
  const double _t416 = _t103*_t65;
  const double _t417 = _t252*_t65;
  const double _t418 = _t136*_t48;
  const double _t419 = _t162*_t25;
  const double _t420 = (0.1e1 / 0.192e3)*_t100*_t11*_t158*_t17*_t18*_t19*_t25*_t44*_t55*params->BB + 0.4e1*_t14*_t155*_t43*_t55*_t66 - _t154*_t316 - _t314*_t419;
  const double _t421 = _t348*_t401;
  const double _t422 = _t278 + _t280 - _t281 + _t282 + _t284;
  const double _t423 = _t151*_t162;
  const double _t424 = 0.12e2*_t155;
  const double _t425 = _t159*_t227;
  const double _t426 = 0.2e1*_t410;
  const double _t428 = _t420*_t71;
  const double _t429 = 0.2e1*_t301;
  const double _t430 = 0.3e1*_t334;
  const double _t431 = 0.3e1*_t166;
  const double _t433 = 0.24e2*(_t65 * _t65 * _t65 * _t65);
  const double _t434 = (0.3e1 / 0.32e2)*_t151*_t155;
  const double _t435 = pow(_hc1[0], 0.5e1)*_t254*_t372;
  const double _t436 = _t72*na;
  const double _t437 = _t164*na;
  const double _t438 = _t335*na;

  const double zk = _t31;
  const double dF_dna = _t31 + na*(-_t35 + _t37*_t64*params->gamma);
  const double dF_dgaa = _t74*na;
  const double d2F_dna2 = 0.2e1*_t64*_t73 - _t75 + na*(_t130 + _t77 + _t84 + _t88);
  const double d2F_dna_dgaa = _t74 + na*(_t131 + _t150);
  const double d2F_dgaa2 = _t165*na + _t167*na;
  const double d3F_dna3 = 0.3e1*_t130 + _t168 + _t170 + 0.3e1*_t88 + na*(-_t175 - _t177 - _t181 + _t186 + 0.2e1*_t188 + _t190 + _t269);
  const double d3F_dna2_dgaa = 0.2e1*_t131 + 0.2e1*_t150 + na*(_t272 + _t274 + _t276 + _t277 + _t300);
  const double d3F_dna_dgaa2 = _t165 + _t167 + na*(_t149*_t305 + _t302 + _t304 + _t321);
  const double d3F_dgaa3 = _t330*na + _t332*na + _t333*na + _t336*na;
  const double d4F_dna4 = -0.1e1 / 0.9e1*_t174 - 0.56e2 / 0.27e2*_t176 - 0.4e1 / 0.9e1*_t180 + 0.4e1*_t186 + 0.8e1*_t188 + 0.4e1*_t190 + 0.4e1*_t269 + na*(_t185*(-0.2e1*_t113 - 0.2e1*_t120 - 0.2e1*_t128 - _t351*_t53) + 0.3e1*_t187*_t268 + 0.2e1*_t189*_t352 + 0.3e1*_t189*_t353 - _t268*_t87 + _t339 + _t343 + _t344 + _t345 + 0.3e1*_t346*_t350 + _t349*(-0.3e1*_t54 - 0.3e1*_t63) + _t73*(_t126*_t354*_t56 + _t127*((0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t100*_t106*_t107*_t171*_t172*_t53 + (0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t100*_t172*_t25*_t337*_t44*_t45 + (0.1e1 / 0.54e2)*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t100*_t195*_t25*_t341*_t44*_t45 + (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t224*_t3*_t32*_t43*_t44*_t45 + (0.56e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t3*_t38*_t43*_t44*_t45*_t53 + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[0]*_t1*_t106*_t107*_t195*_t213*_t25*_t341*_t98 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t178*_t43*_t44*_t45*_t53*_t80*_t81 + (0.1e1 / 0.9e1)*_hc0[3]*_hc1[0]*_t171*_t172*_t43*_t44*_t45*_t53 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t100*_t195*_t25*_t341*_t376*_t44*_t45 + (0.1e1 / 0.6e1)*_hc1[0]*_t1*_t195*_t217*_t219*_t25*_t341*_t372*_t373 + (0.1e1 / 0.216e3)*_hc1[0]*_t1*_t195*_t25*_t341*_t372*_t373*_t44*_t45 + (0.8e1 / 0.9e1)*_hc1[0]*_t100*_t106*_t107*_t178*_t53*_t80*_t81*_t98 + (0.40e2 / 0.81e2)*_hc1[0]*_t100*_t11*_t25*_t44*_t45*_t80*_t81*_t98 + (0.1e1 / 0.6e1)*_hc1[0]*_t100*_t112*_t44*_t45*_t79*_t80*_t81*_t98 + (0.4e1 / 0.3e1)*_hc1[0]*_t106*_t107*_t172*_t211*_t213*_t25*_t337 + (0.2e1 / 0.3e1)*_hc1[0]*_t171*_t172*_t211*_t213*_t217*_t219*_t53 + (0.1e1 / 0.9e1)*_hc1[0]*_t171*_t172*_t211*_t213*_t44*_t45*_t53 - 0.7e1 / 0.108e3*_t107*_t123*_t397 - 0.80e2 / 0.81e2*_t11*_t124*_t256 - _t110*_t112*_t393 - _t112*_t392 - _t123*_t241*_t249*_t395 - 0.1e1 / 0.27e2*_t124*_t342*_t368 - 0.1e1 / 0.36e2*_t124*_t342*_t376 - _t16*_t386 - _t220*_t254*_t394*_t395 - _t253*_t254*_t379*_t396 - 0.4e1 / 0.9e1*_t257*_t398 - 0.2e1 / 0.3e1*_t260*_t400 - _t265*_t391 - _t338*_t394*_t58 - _t339*_t59 - _t343*_t59 - _t344*_t59 - _t345*_t59 - 0.1e1 / 0.9e1*_t382*_t397*_t57 - _t396*_t58*_t78*_t98 - 0.1e1 / 0.3e1*_t398*_t399) + _t193*_t354*_t61 + 0.8e1*_t193*_t361 + _t224*_t351 + _t229*(_hc0[1]*_hc1[0]*_t1*_t3*_t32*_t43*_t44*_t45*_t53 + (0.1e1 / 0.12e2)*_hc1[0]*_t100*_t25*_t44*_t45*_t79*_t80*_t81*_t98 - _t108*_t121*_t248 - 0.3e1*_t125 - _t168*_t59 - _t170*_t59) + 0.4e1*_t230*_t267 + 0.2e1*_t236*_t387 + _t237*(-0.1e1 / 0.6e1*_hc0[2]*_t243 + _t102*_t264 - _t109*_t260*_t393 + _t174*_t233 + (0.28e2 / 0.27e2)*_t176*_t59 + (0.2e1 / 0.9e1)*_t180*_t59 + (0.1e1 / 0.3e1)*_t220*_t255 + (0.1e1 / 0.18e2)*_t247 + _t250*_t389 - 0.2e1 / 0.9e1*_t258 + (0.4e1 / 0.9e1)*_t259 - _t261*_t391 + _t265*_t34 - 0.2e1*_t266 - _t389*_t390 - _t392*_t53) + 0.3e1*_t238*_t267 + _t29*_t386 + _t355*_t357 + _t355*_t360 + _t356*_t359*((0.2e1 / 0.3e1)*_t34*_t59 - 0.4e1*_t60) + _t357*_t388 + _t360*_t388));
  const double d4F_dna3_dgaa = 0.3e1*_t272 + 0.3e1*_t274 + 0.3e1*_t276 + 0.3e1*_t277 + 0.3e1*_t300 + na*(_t166*_t268 + _t185*(0.4e1*_t116*_t14*_t25*_t43*_t61*_t65*_t66 - 0.2e1*_t137 + 0.2e1*_t14*_t43*_t53*_t55*_t65*_t66 - 0.2e1*_t142 - 0.2e1*_t144) + 0.2e1*_t187*_t299 + _t189*_t273 + _t189*_t303 + _t275*_t352 - _t299*_t87 + _t346*_t402 + _t349*_t401 + _t350*_t404 + _t353*_t405 + _t73*(0.3e1*_t114*_t285 - 0.4e1*_t118*_t145*_t146*_t226*_t358 - _t126*_t415 + _t127*(_hc1[0]*_t136*_t262 - _t109*_t136*_t263 + _t109*_t399*_t417 + _t139*_t175 + _t139*_t177 + _t139*_t181 - _t16*_t408 - _t168*_t418 - _t169*_t242*_t416 - _t170*_t418 + _t217*_t246*_t253*_t65 + _t225*_t285*_t48 + (0.1e1 / 0.36e2)*_t246*_t47*_t65 + (0.2e1 / 0.9e1)*_t257*_t295 - 0.1e1 / 0.9e1*_t257*_t416 - _t400*_t417) + _t136*_t194*_t61 + _t136*_t231*_t56 - _t138*_t224 + _t143*_t267 + _t145*_t357 + _t145*_t360 - 0.9e1*_t145*_t411*_t53 - _t148*_t267*_t65 + _t191*_t286 + 0.3e1*_t192*_t410 + _t194*_t409 + _t229*(_t139*_t225 - 0.3e1*_t140) + 0.3e1*_t230*_t297 - _t236*_t294*_t414 + _t237*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t136*_t3*_t32*_t43*_t44*_t45 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t44*_t45*_t65*_t79*_t80*_t81*_t98 - _t139*_t232 - 0.1e1 / 0.18e2*_t139*_t234 - _t235*_t295 - 0.2e1*_t296) + 0.2e1*_t238*_t297 + _t239*_t25*_t410 + _t239*_t413 - _t289*_t354 + _t29*_t408 + _t290*_t357 + _t290*_t360 + _t291*_t387 - 0.6e1*_t361*_t412));
  const double d4F_dna2_dgaa2 = 0.4e1*_t149*_t166 + 0.2e1*_t302 + 0.2e1*_t304 + 0.2e1*_t321 + na*(_t129*_t331 + _t185*_t420 + _t187*_t320 + _t273*_t405 + _t299*_t305 + _t303*_t405 - _t320*_t87 + _t334*_t350 + _t402*_t404 + _t403*_t421 + _t73*(-_t112*_t161 + _t112*_t163 + _t115*_t311*_t56 + _t118*_t152*_t288*_t61 + _t126*_t25*_t319*_t425 + _t126*_t312 - _t126*_t315 - _t126*_t316*_t419 + _t127*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t306*_t32*_t43*_t44*_t45 - 0.1e1 / 0.1728e4*_t104*_t309 - _t106*_t218*_t283*_t66 + (0.1e1 / 0.4608e4)*_t107*_t19*_t213*_t45*_t66*_t92*_t93*_t98*params->BB - _t16*_t422 - _t249*_t279*_t308) + 0.4e1*_t136*_t286 - 0.8e1*_t136*_t289 + 0.2e1*_t141*_t413 - _t141*_t415 - 0.6e1*_t145*_t291*_t414 + _t145*_t426 - _t159*_t228*_t427 + _t159*_t359*_t424 - 0.1e1 / 0.96e2*_t192*_t423 + _t192*_t424*_t425 + _t237*((0.1e1 / 0.1152e4)*_t309*_t42 - 0.2e1*_t310) + _t238*_t311 - _t285*_t307 + _t287*_t306 + _t29*_t422 + _t290*_t426 + _t297*_t313 - _t297*_t317 - _t319*_t411*_t61 - 0.8e1*_t409*_t412));
  const double d4F_dna_dgaa3 = _t330 + _t332 + _t333 + _t336 + na*(_t184*_t428 + 0.3e1*_t273*_t301 + _t303*_t429 + _t320*_t431 + _t328*_t87 + _t334*_t421 + _t402*_t430 + _t73*(0.3e1*_hc1[0]*_t12*_t311*_t55*_t65 + 0.6e1*_t100*_t116*_t136*_t155*_t158*_t44 + 0.18e2*_t100*_t141*_t155*_t158*_t227*_t25*_t44 + 0.18e2*_t100*_t158*_t227*_t322*_t44*_t61 + (0.1e1 / 0.64e2)*_t107*_t11*_t116*_t17*_t18*_t19*_t213*_t324*_t53*_t65*params->BB + (0.3e1 / 0.64e2)*_t107*_t11*_t17*_t18*_t19*_t213*_t227*_t25*_t324*_t61*_t65*params->BB + (0.1e1 / 0.128e3)*_t11*_t14*_t141*_t17*_t18*_t19*_t43*_t55*_t66*params->BB - _t136*_t160*_t427 - 0.3e1*_t138*_t306 - _t141*_t288*_t424 - 0.1e1 / 0.32e2*_t145*_t423 - _t162*_t290*_t323 - 0.6e1*_t298*_t311 - 0.24e2*_t322*_t325*_t358*_t62 - _t327*_t53));
  const double d4F_dgaa4 = _t183*_t430*_t437 + _t271*_t429*_t438 + _t328*_t436*_t86 + _t329*_t431*na + 0.3e1*_t331*_t437 + _t334*_t347*_t401*_t436 + _t428*_t438 + _t73*na*(_t116*_t325*_t434 + _t116*_t432*_t435 - _t227*_t434*_t435 - _t325*_t432*_t55 - _t326*_t433 + _t358*_t433*_t435);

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / ((params->gamma)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*(na - nb), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t10 = (0.1e1 / ((xc_expm1(-_hc0[0]*_t9/_t8))));
  const double _t12 = _hc1[0]*_t9*((0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc1[0]*_t10*(_t11 * _t11)*_t9*params->BB*((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale))/((_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))*(_t7 * _t7 * _t7 * _t7)) + (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t11*((params->tscale) * (params->tscale))/((_t2 * _t2 * POW_1_3(_t2))*(_t7 * _t7)));

  const double zk = _hc0[0] + _t8*params->gamma*xc_log1p(_t12/(_t10*_t12 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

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
  const double _t7 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t5*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*(-_t9 + 0.2e1*nb) <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t12*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t11, _t15*_t17);
  const double _t19 = (_t18 * _t18);
  const double _t20 = ((params->tscale) * (params->tscale));
  const double _t21 = _t2*_t20*_t8/_t19;
  const double _t22 = _t21*_t7;
  const double _t23 = (0.1e1 / 0.48e2)*_t22;
  const double _t24 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t25 = M_CBRT3;
  const double _t26 = (M_CBRTPI * M_CBRTPI);
  const double _t27 = (_t6 * _t6);
  const double _t28 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t29 = (_t18 * _t18 * _t18);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (0.1e1 / ((params->gamma)));
  const double _t32 = _t30*_t31;
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (0.1e1 / 0.768e3)*_t38;
  const double _t47 = _t29*params->gamma;
  const double _t49 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t50 = _t17*_t49;
  const double _t51 = my_piecewise3(_t16, 0, -_t50);
  const double _t52 = _t12*_t49;
  const double _t53 = my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t13*_t14/POW_1_3(na) - _t52);
  const double _t54 = pow(_t18, -0.5e1);
  const double _t56 = _t4/(_t1 * _t1);
  const double _t58 = (0.3e1 / 0.2e1)*_t51 + (0.3e1 / 0.2e1)*_t53;
  const double _t71 = my_piecewise3(_t10, 0, -_t52);
  const double _t72 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t13*_t14/POW_1_3(nb) - _t50);
  const double _t74 = (0.3e1 / 0.2e1)*_t71 + (0.3e1 / 0.2e1)*_t72;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t33 = xc_expm1(-_hc0[0]*_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _hc1[0]*_t31;
  const double _t36 = _t34*_t35;
  const double _t37 = _t24*_t25*_t26*_t27*_t28*_t36*params->BB;
  const double _t40 = _t23*_t6 + _t37*_t39;
  const double _t41 = _t34*_t40;
  const double _t42 = _t35*_t41 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t35*_t43;
  const double _t45 = _t40*_t44;
  const double _t46 = xc_log1p(_t45);
  const double _t48 = _hc0[0] + _t46*_t47;
  const double _t55 = -0.1e1 / 0.6e1*_hc0[5]*_t3/(_t1 * POW_1_3(_t1));
  const double _t57 = _hc0[1]*(_t5 - _t56) + _t55;
  const double _t59 = _hc0[0]*_t24*_t31;
  const double _t60 = -_t32*_t57 + _t58*_t59;
  const double _t61 = (_t33 + 0.1e1)/(_t33 * _t33);
  const double _t62 = _t24*_t25*_t26*_t27*_t28*_t35*_t39*_t61*params->BB;
  const double _t63 = (0.7e1 / 0.144e3)*_t21*_t6/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.7e1 / 0.1152e4)*_t37/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t64 = (0.1e1 / 0.768e3)*_hc1[0]*_t25*_t26*_t27*_t28*_t31*_t34*_t38*_t54*params->BB*(-0.2e1*_t51 - 0.2e1*_t53) + (0.1e1 / 0.48e2)*_t2*_t20*_t30*_t6*_t7*_t8*(-_t51 - _t53) - _t60*_t62 - _t63;
  const double _t65 = _t35*_t40;
  const double _t66 = _t61*_t65;
  const double _t67 = (0.1e1 / (_t42 * _t42));
  const double _t68 = _t65*_t67;
  const double _t69 = _t47/(_t45 + 0.1e1);
  const double _t70 = _t19*_t46*params->gamma;
  const double _t73 = _hc0[1]*(-_t5 - _t56) + _t55;
  const double _t75 = -_t32*_t73 + _t59*_t74;
  const double _t76 = (0.1e1 / 0.768e3)*_hc1[0]*_t25*_t26*_t27*_t28*_t31*_t34*_t38*_t54*params->BB*(-0.2e1*_t71 - 0.2e1*_t72) + (0.1e1 / 0.48e2)*_t2*_t20*_t30*_t6*_t7*_t8*(-_t71 - _t72) - _t62*_t75 - _t63;
  const double _t77 = _t24*_t25*_t26*_t28*_t36*_t39*params->BB;
  const double _t78 = _t23 + _t77*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb);
  const double _t79 = ((_hc1[0]) * (_hc1[0]))*_t41*_t67/((params->gamma) * (params->gamma));
  const double _t80 = _t1*_t69;
  const double _t81 = _t80*(_hc1[0]*_t31*_t43*_t78 - _t78*_t79);
  const double _t82 = (0.1e1 / 0.24e2)*_t22 + _t77*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb);

  const double zk = _t48;
  const double dF_dna = _t1*(_t57 + _t58*_t70 + _t69*(_t44*_t64 + _t68*(-_t36*_t64 + _t60*_t66))) + _t48;
  const double dF_dnb = _t1*(_t69*(_t44*_t76 + _t68*(-_t36*_t76 + _t66*_t75)) + _t70*_t74 + _t73) + _t48;
  const double dF_dgaa = _t81;
  const double dF_dgab = _t80*(_hc1[0]*_t31*_t43*_t82 - _t79*_t82);
  const double dF_dgbb = _t81;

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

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
  const double _t7 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t5*(-_t8 + 0.2e1*na) <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = _t12*_t13;
  const double _t15 = _t5*(-_t8 + 0.2e1*nb) <= 0;
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t10, _t14*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, _t11*_t14);
  const double _t18 = (_t17 * _t17);
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = ((params->tscale) * (params->tscale));
  const double _t21 = _t19*_t2*_t20;
  const double _t22 = _t21/_t18;
  const double _t23 = _t22*_t7;
  const double _t24 = (0.1e1 / 0.48e2)*_t23;
  const double _t25 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t26 = M_CBRT3;
  const double _t27 = (M_CBRTPI * M_CBRTPI);
  const double _t28 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t29 = (_t17 * _t17 * _t17);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (0.1e1 / ((params->gamma)));
  const double _t32 = _t30*_t31;
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (_t6 * _t6);
  const double _t40 = _t38*_t39;
  const double _t41 = (0.1e1 / 0.768e3)*_t40;
  const double _t50 = _t29*params->gamma;
  const double _t53 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t54 = (0.1e1 / 0.6e1)*_t53;
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = _t4*_t56;
  const double _t58 = _t5 - _t57;
  const double _t61 = _t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t62 = (0.2e1 / 0.3e1)*_t61;
  const double _t63 = _t16*_t62;
  const double _t64 = my_piecewise3(_t15, 0, -_t63);
  const double _t65 = (0.1e1 / (POW_1_3(na)));
  const double _t66 = _t11*_t62;
  const double _t67 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t65 - _t66);
  const double _t68 = _t64 + _t67;
  const double _t69 = -_t68;
  const double _t70 = pow(_t17, -0.5e1);
  const double _t71 = -0.2e1*_t64 - 0.2e1*_t67;
  const double _t72 = (0.3e1 / 0.2e1)*_t64 + (0.3e1 / 0.2e1)*_t67;
  const double _t73 = -_t72;
  const double _t74 = _t25*_t31;
  const double _t82 = _t26*_t27*_t28*params->BB;
  const double _t83 = _t25*_t82;
  const double _t84 = _t41*_t83;
  const double _t86 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t87 = _t22*_t86;
  const double _t88 = (0.7e1 / 0.144e3)*_t87;
  const double _t90 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t91 = (0.7e1 / 0.1152e4)*_t90;
  const double _t107 = _t18*params->gamma;
  const double _t111 = -_t5 - _t57;
  const double _t114 = my_piecewise3(_t9, 0, -_t66);
  const double _t115 = (0.1e1 / (POW_1_3(nb)));
  const double _t116 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t115*_t12*_t13 - _t63);
  const double _t117 = _t114 + _t116;
  const double _t118 = -_t117;
  const double _t119 = -0.2e1*_t114 - 0.2e1*_t116;
  const double _t120 = (0.3e1 / 0.2e1)*_t114 + (0.3e1 / 0.2e1)*_t116;
  const double _t121 = -_t120;
  const double _t133 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t135 = (0.1e1 / 0.768e3)*_t38;
  const double _t138 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t146 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t158 = _t6*_t69;
  const double _t159 = _t21*_t30;
  const double _t160 = _t159*_t86;
  const double _t161 = _t158*_t160;
  const double _t162 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t163 = (0.10e2 / 0.9e1)*_t12*_t162;
  const double _t164 = _t16*_t163;
  const double _t165 = my_piecewise3(_t15, 0, _t164);
  const double _t166 = (0.2e1 / 0.9e1)*_t14;
  const double _t167 = _t61*_t65;
  const double _t168 = my_piecewise3(_t9, 0, (0.10e2 / 0.9e1)*_t11*_t12*_t162 - _t166/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t167);
  const double _t169 = (0.1e1 / 0.48e2)*_t6;
  const double _t170 = _t159*_t169*_t7;
  const double _t171 = _t21*_t25*_t7;
  const double _t172 = (0.1e1 / 0.48e2)*_t158*_t171;
  const double _t173 = _t70*_t71;
  const double _t177 = (0.7e1 / 0.576e3)*_t90;
  const double _t182 = (0.3e1 / 0.2e1)*_t165 + (0.3e1 / 0.2e1)*_t168;
  const double _t185 = 0.2e1*_t56;
  const double _t186 = 0.2e1*_t4/(_t1 * _t1 * _t1);
  const double _t187 = _t3*_t54;
  const double _t197 = (0.1e1 / 0.384e3)*_t40;
  const double _t201 = _t39*_t83;
  const double _t218 = _t118*_t160*_t6;
  const double _t219 = _t11*_t163;
  const double _t220 = my_piecewise3(_t9, 0, -0.4e1 / 0.9e1*_t167 + _t219);
  const double _t221 = _t115*_t61;
  const double _t222 = my_piecewise3(_t15, 0, _t164 - 0.4e1 / 0.9e1*_t221);
  const double _t223 = _t119*_t70;
  const double _t225 = (0.3e1 / 0.2e1)*_t220 + (0.3e1 / 0.2e1)*_t222;
  const double _t231 = -0.5e1 / 0.2e1*_t114 - 0.5e1 / 0.2e1*_t116;
  const double _t238 = my_piecewise3(_t9, 0, _t219);
  const double _t239 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t12*_t16*_t162 - _t166/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t221);
  const double _t241 = (0.3e1 / 0.2e1)*_t238 + (0.3e1 / 0.2e1)*_t239;
  const double _t247 = _t135*_t83;
  const double _t266 = _t38*_t83;
  const double _t268 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t33 = xc_expm1(-_hc0[0]*_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _hc1[0]*_t31;
  const double _t36 = _t34*_t35;
  const double _t37 = _t25*_t26*_t27*_t28*_t36*params->BB;
  const double _t42 = _t37*_t41;
  const double _t43 = _t24*_t6 + _t42;
  const double _t44 = _t34*_t43;
  const double _t45 = _t35*_t44 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t35*_t46;
  const double _t48 = _t43*_t47;
  const double _t49 = xc_log1p(_t48);
  const double _t51 = _hc0[0] + _t49*_t50;
  const double _t52 = _hc0[5]*_t3;
  const double _t55 = -_t52*_t54;
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = _t55 + _t59;
  const double _t75 = _hc0[0]*_t74;
  const double _t76 = -_t32*_t60 - _t73*_t75;
  const double _t77 = (0.1e1 / (_t33 * _t33));
  const double _t78 = _t33 + 0.1e1;
  const double _t79 = _t77*_t78;
  const double _t80 = _t35*_t79;
  const double _t81 = _t76*_t80;
  const double _t85 = _t81*_t84;
  const double _t89 = _t37*_t39;
  const double _t92 = _t6*_t88 + _t89*_t91;
  const double _t93 = (0.1e1 / 0.768e3)*_hc1[0]*_t26*_t27*_t28*_t31*_t34*_t38*_t39*_t70*_t71*params->BB + (0.1e1 / 0.48e2)*_t19*_t2*_t20*_t30*_t6*_t69*_t7 - _t85 - _t92;
  const double _t94 = _t35*_t43;
  const double _t95 = _t76*_t94;
  const double _t96 = _t79*_t95;
  const double _t97 = _t36*_t93;
  const double _t98 = _t96 - _t97;
  const double _t99 = (0.1e1 / (_t45 * _t45));
  const double _t100 = _t35*_t99;
  const double _t101 = _t100*_t43;
  const double _t102 = _t101*_t98 + _t47*_t93;
  const double _t103 = _t48 + 0.1e1;
  const double _t104 = (0.1e1 / (_t103));
  const double _t105 = _t104*_t50;
  const double _t106 = _t102*_t105;
  const double _t108 = _t107*_t49;
  const double _t109 = _t108*_t72;
  const double _t110 = _t106 + _t109;
  const double _t112 = _hc0[1]*_t111;
  const double _t113 = _t112 + _t55;
  const double _t122 = -_t113*_t32 - _t121*_t75;
  const double _t123 = _t122*_t80;
  const double _t124 = (0.1e1 / 0.768e3)*_hc1[0]*_t119*_t26*_t27*_t28*_t31*_t34*_t38*_t39*_t70*params->BB + (0.1e1 / 0.48e2)*_t118*_t19*_t2*_t20*_t30*_t6*_t7 - _t123*_t84 - _t92;
  const double _t125 = _t79*_t94;
  const double _t126 = _t122*_t125;
  const double _t127 = _t124*_t36;
  const double _t128 = _t126 - _t127;
  const double _t129 = _t101*_t128 + _t124*_t47;
  const double _t130 = _t105*_t129;
  const double _t131 = _t108*_t120;
  const double _t132 = _t130 + _t131;
  const double _t134 = _t133*_t37;
  const double _t136 = _t134*_t135 + _t24;
  const double _t137 = ((_hc1[0]) * (_hc1[0]));
  const double _t139 = _t137*_t138;
  const double _t140 = _t139*_t99;
  const double _t141 = _t140*_t44;
  const double _t142 = -_hc1[0]*_t136*_t31*_t46 + _t136*_t141;
  const double _t143 = -_t142;
  const double _t144 = _t105*_t143;
  const double _t145 = _t1*_t144;
  const double _t147 = _t146*_t37;
  const double _t148 = _t135*_t147 + (0.1e1 / 0.24e2)*_t23;
  const double _t149 = -_hc1[0]*_t148*_t31*_t46 + _t141*_t148;
  const double _t150 = -_t149;
  const double _t151 = _t105*_t150;
  const double _t152 = -0.1e1 / 0.3e1*_t52*_t53;
  const double _t153 = _t100*_t98;
  const double _t154 = 0.2e1*_t93;
  const double _t155 = (0.1e1 / (_t45 * _t45 * _t45));
  const double _t156 = _t155*_t94;
  const double _t157 = _t156*_t98;
  const double _t174 = _t36*_t82;
  const double _t175 = _t174*_t39;
  const double _t176 = _t173*_t175;
  const double _t178 = _t174*_t41;
  const double _t179 = _t178*_t70;
  const double _t180 = (_t76 * _t76);
  const double _t181 = _t80*_t84;
  const double _t183 = _t60*_t74;
  const double _t184 = (0.2e1 / 0.9e1)*_t52*_t7;
  const double _t188 = -_hc0[9]*_t187;
  const double _t189 = -_hc0[6]*_t187;
  const double _t190 = _hc0[1]*(-_t185 + _t186) + _t184 - _t187*(_hc0[6]*_t58 + _t188) + _t58*(_hc0[2]*_t58 + _t189);
  const double _t191 = _hc0[0]*_t31;
  const double _t192 = _t191*_t73;
  const double _t193 = -_t173*_t192 + _t182*_t75 - 0.2e1*_t183*_t73 - _t190*_t32;
  const double _t194 = _t180*_t35;
  const double _t195 = (_t78 * _t78);
  const double _t196 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t198 = _t195*_t196*_t197*_t83;
  const double _t199 = _t178/pow(_t17, 0.6e1);
  const double _t200 = _t199*_t71;
  const double _t202 = _t201*_t81;
  const double _t203 = _t81*_t82;
  const double _t204 = (0.35e2 / 0.216e3)*_t22*_t6/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.119e3 / 0.3456e4)*_t89/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t205 = -0.7e1 / 0.72e2*_t161 + _t170*(-_t165 - _t168) + _t172*_t73 - _t173*_t197*_t203 - _t176*_t177 + _t177*_t202 + _t179*(-0.2e1*_t165 - 0.2e1*_t168) - _t180*_t181 - _t181*_t193 + _t194*_t198 + _t200*(-0.5e1 / 0.2e1*_t64 - 0.5e1 / 0.2e1*_t67) + _t204;
  const double _t206 = _t23*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t42;
  const double _t207 = _t206*_t80;
  const double _t208 = 0.2e1*_t195*_t196;
  const double _t209 = _t206*_t208;
  const double _t210 = _t50/(_t103 * _t103);
  const double _t211 = _t102*_t210;
  const double _t212 = _t17*_t49*params->gamma;
  const double _t213 = _t212*_t72;
  const double _t214 = _t104*_t107;
  const double _t215 = _t214*_t72;
  const double _t216 = _t100*_t128;
  const double _t217 = 0.2e1*_t126 - 0.2e1*_t127;
  const double _t224 = _t175*_t223;
  const double _t226 = _t113*_t74;
  const double _t227 = _hc0[2]*_t111 + _t189;
  const double _t228 = _t184 - _t187*(_hc0[6]*_t111 + _t188);
  const double _t229 = _hc0[1]*_t186 + _t227*_t58 + _t228;
  const double _t230 = -_t121*_t183 - _t192*_t223 + _t225*_t75 - _t226*_t73 - _t229*_t32;
  const double _t232 = _t123*_t201;
  const double _t233 = _t123*_t82;
  const double _t234 = _t121*_t172 + _t122*_t198*_t35*_t76 - _t122*_t85 - 0.7e1 / 0.144e3*_t161 + _t170*(-_t220 - _t222) - _t173*_t233*_t41 - _t176*_t91 + _t179*(-0.2e1*_t220 - 0.2e1*_t222) - _t181*_t230 + _t200*_t231 + _t202*_t91 - _t203*_t223*_t41 + _t204 - 0.7e1 / 0.144e3*_t218 - _t224*_t91 + _t232*_t91;
  const double _t235 = _t120*_t214;
  const double _t236 = -_t129;
  const double _t237 = 0.2e1*_t124;
  const double _t240 = (_t122 * _t122);
  const double _t242 = _hc0[1]*(_t185 + _t186) + _t111*_t227 + _t228;
  const double _t243 = -_t121*_t191*_t223 - 0.2e1*_t121*_t226 + _t241*_t75 - _t242*_t32;
  const double _t244 = _t240*_t35;
  const double _t245 = _t118*_t121*_t169*_t171 + _t119*_t199*_t231 + _t170*(-_t238 - _t239) - _t177*_t224 + _t177*_t232 + _t179*(-0.2e1*_t238 - 0.2e1*_t239) - _t181*_t240 - _t181*_t243 - _t197*_t223*_t233 + _t198*_t244 + _t204 - 0.7e1 / 0.72e2*_t218;
  const double _t246 = _t129*_t210;
  const double _t248 = _t247*_t81;
  const double _t249 = _t134*_t91 + _t88;
  const double _t250 = (0.1e1 / 0.768e3)*_hc1[0]*_t133*_t26*_t27*_t28*_t31*_t34*_t38*_t70*_t71*params->BB - _t133*_t248 + (0.1e1 / 0.48e2)*_t19*_t2*_t20*_t30*_t69*_t7 - _t249;
  const double _t251 = _t140*_t34;
  const double _t252 = _t251*_t93;
  const double _t253 = 0.2e1*_t139*_t155*_t44;
  const double _t254 = _t253*_t98;
  const double _t255 = _t1*(_t105*(_t101*(_t136*_t81 - _t250*_t36) + _t136*_t153 - _t136*_t252 - _t136*_t254 + _t250*_t47) + _t142*_t211 + _t143*_t215) + _t144;
  const double _t256 = _t147*_t91 + (0.7e1 / 0.72e2)*_t87;
  const double _t257 = (0.1e1 / 0.768e3)*_hc1[0]*_t146*_t26*_t27*_t28*_t31*_t34*_t38*_t70*_t71*params->BB - _t146*_t248 + (0.1e1 / 0.24e2)*_t19*_t2*_t20*_t30*_t69*_t7 - _t256;
  const double _t258 = _t123*_t247;
  const double _t259 = (0.1e1 / 0.768e3)*_hc1[0]*_t119*_t133*_t26*_t27*_t28*_t31*_t34*_t38*_t70*params->BB + (0.1e1 / 0.48e2)*_t118*_t19*_t2*_t20*_t30*_t7 - _t133*_t258 - _t249;
  const double _t260 = _t124*_t251;
  const double _t261 = _t128*_t253;
  const double _t262 = _t1*(_t105*(_t101*(_t123*_t136 - _t259*_t36) + _t136*_t216 - _t136*_t260 - _t136*_t261 + _t259*_t47) + _t142*_t246 + _t143*_t235) + _t144;
  const double _t263 = (0.1e1 / 0.768e3)*_hc1[0]*_t119*_t146*_t26*_t27*_t28*_t31*_t34*_t38*_t70*params->BB + (0.1e1 / 0.24e2)*_t118*_t19*_t2*_t20*_t30*_t7 - _t146*_t258 - _t256;
  const double _t264 = (_t136 * _t136);
  const double _t265 = 0.2e1*_t251;
  const double _t267 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t269 = _t267*_t268*_t43*_t77*_t99;
  const double _t270 = _t1*_t105;
  const double _t271 = _t1*_t210;
  const double _t272 = _t143*_t271;
  const double _t273 = _t142*_t272 + _t270*((0.1e1 / 0.384e3)*_t137*_t138*_t25*_t26*_t27*_t28*_t34*_t38*_t46*params->BB + 0.2e1*_t155*_t264*_t267*_t268*_t43*_t77 - _t264*_t265 - 0.1e1 / 0.384e3*_t266*_t269);
  const double _t274 = _t266*_t269;
  const double _t275 = _t270*(0.2e1*_t136*_t148*_t155*_t267*_t268*_t43*_t77 - _t136*_t148*_t265 + (0.1e1 / 0.192e3)*_t137*_t138*_t25*_t26*_t27*_t28*_t34*_t38*_t46*params->BB - 0.1e1 / 0.192e3*_t274);
  const double _t276 = (_t148 * _t148);
  const double _t277 = _t150*_t271;

  const double zk = _t51;
  const double dF_dna = _t1*(_t110 + _t60) + _t51;
  const double dF_dnb = _t1*(_t113 + _t132) + _t51;
  const double dF_dgaa = _t145;
  const double dF_dgab = _t1*_t151;
  const double dF_dgbb = _t145;
  const double d2F_dna2 = _t1*(-_t102*_t211 + 0.2e1*_t102*_t215 + _t105*(_t101*(_t125*_t193 + _t154*_t81 + _t180*_t207 - _t194*_t209 - _t205*_t36) + _t153*_t154 + _t157*(0.2e1*_t96 - 0.2e1*_t97) + _t205*_t47) + _t108*_t182 + _t190 + _t213*_t68) + 0.2e1*_t106 + 0.2e1*_t109 + _t152 + 0.2e1*_t59;
  const double d2F_dna_dnb = _t1*(_t102*_t235 + _t105*(_t101*(-_t122*_t208*_t95 + _t122*_t96 + _t123*_t93 + _t124*_t81 + _t125*_t230 - _t234*_t36) + _t124*_t153 + _t157*_t217 + _t216*_t93 + _t234*_t47) + _t108*_t225 + _t117*_t213 + _t129*_t215 + _t211*_t236 + _t229) + _t110 + _t112 + _t132 + _t152 + _t59;
  const double d2F_dnb2 = _t1*(_t105*(_t101*(_t123*_t237 + _t125*_t243 + _t207*_t240 - _t209*_t244 - _t245*_t36) + _t128*_t156*_t217 + _t216*_t237 + _t245*_t47) + _t108*_t241 + _t117*_t120*_t212 + 0.2e1*_t129*_t235 + _t236*_t246 + _t242) + 0.2e1*_t112 + 0.2e1*_t130 + 0.2e1*_t131 + _t152;
  const double d2F_dna_dgaa = _t255;
  const double d2F_dna_dgab = _t1*(_t105*(_t101*(_t148*_t81 - _t257*_t36) + _t148*_t153 - _t148*_t252 - _t148*_t254 + _t257*_t47) + _t149*_t211 + _t150*_t215) + _t151;
  const double d2F_dna_dgbb = _t255;
  const double d2F_dnb_dgaa = _t262;
  const double d2F_dnb_dgab = _t1*(_t105*(_t101*(_t123*_t148 - _t263*_t36) + _t148*_t216 - _t148*_t260 - _t148*_t261 + _t263*_t47) + _t149*_t246 + _t150*_t235) + _t151;
  const double d2F_dnb_dgbb = _t262;
  const double d2F_dgaa2 = _t273;
  const double d2F_dgaa_dgab = _t149*_t272 + _t275;
  const double d2F_dgaa_dgbb = _t273;
  const double d2F_dgab2 = _t149*_t277 + _t270*((0.1e1 / 0.96e2)*_t137*_t138*_t25*_t26*_t27*_t28*_t34*_t38*_t46*params->BB + 0.2e1*_t155*_t267*_t268*_t276*_t43*_t77 - _t265*_t276 - 0.1e1 / 0.96e2*_t274);
  const double d2F_dgab_dgbb = _t142*_t277 + _t275;
  const double d2F_dgbb2 = _t273;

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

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
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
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
  const double _t21 = (_t20 * _t20);
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = ((params->tscale) * (params->tscale));
  const double _t24 = _t22*_t23*_t3;
  const double _t25 = _t24/_t21;
  const double _t26 = _t10*_t25;
  const double _t27 = (0.1e1 / 0.48e2)*_t26;
  const double _t28 = (_t9 * _t9);
  const double _t29 = (_t20 * _t20 * _t20);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (0.1e1 / ((params->gamma)));
  const double _t32 = _t30*_t31;
  const double _t37 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t38 = M_CBRT3;
  const double _t39 = (M_CBRTPI * M_CBRTPI);
  const double _t40 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t41 = _t38*_t39*_t40*params->BB;
  const double _t42 = _t37*_t41;
  const double _t45 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t46 = (0.1e1 / 0.768e3)*_t45;
  const double _t55 = _t29*params->gamma;
  const double _t58 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t59 = (0.1e1 / 0.6e1)*_t58;
  const double _t61 = -_t8;
  const double _t62 = (0.1e1 / (_t1 * _t1));
  const double _t63 = _t62*_t7;
  const double _t64 = -_t61 - _t63;
  const double _t67 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t68 = (0.2e1 / 0.3e1)*_t67;
  const double _t69 = _t19*_t68;
  const double _t70 = my_piecewise3(_t18, 0, -_t69);
  const double _t71 = (0.1e1 / (POW_1_3(na)));
  const double _t72 = _t14*_t68;
  const double _t73 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t71 - _t72);
  const double _t74 = _t70 + _t73;
  const double _t75 = -_t74;
  const double _t76 = pow(_t20, -0.5e1);
  const double _t77 = -0.2e1*_t70 - 0.2e1*_t73;
  const double _t79 = (0.3e1 / 0.2e1)*_t70 + (0.3e1 / 0.2e1)*_t73;
  const double _t80 = -_t79;
  const double _t81 = _t31*_t37;
  const double _t89 = _t28*_t46;
  const double _t90 = _t42*_t89;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t93 = _t25*_t92;
  const double _t94 = (0.7e1 / 0.144e3)*_t93;
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t116 = _t21*params->gamma;
  const double _t120 = -_t63 - _t8;
  const double _t123 = my_piecewise3(_t12, 0, -_t72);
  const double _t124 = (0.1e1 / (POW_1_3(nb)));
  const double _t125 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t124*_t15*_t16 - _t69);
  const double _t126 = _t123 + _t125;
  const double _t127 = -_t126;
  const double _t128 = -0.2e1*_t123 - 0.2e1*_t125;
  const double _t130 = (0.3e1 / 0.2e1)*_t123 + (0.3e1 / 0.2e1)*_t125;
  const double _t131 = -_t130;
  const double _t149 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t154 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t162 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t169 = (0.1e1 / 0.3e1)*_t58;
  const double _t171 = (0.2e1 / 0.9e1)*_t10;
  const double _t173 = 0.2e1*_t62;
  const double _t174 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t175 = 0.2e1*_t174;
  const double _t176 = _t175*_t7;
  const double _t177 = -_t173 + _t176;
  const double _t179 = _t5*_t59;
  const double _t194 = _t24*_t30;
  const double _t195 = _t194*_t92;
  const double _t196 = _t195*_t75;
  const double _t197 = (0.7e1 / 0.72e2)*_t196;
  const double _t198 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t199 = (0.10e2 / 0.9e1)*_t198;
  const double _t200 = _t15*_t19;
  const double _t201 = _t199*_t200;
  const double _t202 = my_piecewise3(_t18, 0, _t201);
  const double _t203 = (0.1e1 / (na * POW_1_3(na)));
  const double _t204 = (0.2e1 / 0.9e1)*_t17;
  const double _t205 = _t67*_t71;
  const double _t206 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t198 - _t203*_t204 - 0.8e1 / 0.9e1*_t205);
  const double _t207 = _t202 + _t206;
  const double _t208 = -_t207;
  const double _t209 = _t10*_t194;
  const double _t210 = _t208*_t209;
  const double _t211 = (0.1e1 / 0.48e2)*_t210;
  const double _t212 = (0.1e1 / 0.48e2)*_t9;
  const double _t213 = _t24*_t37;
  const double _t214 = _t10*_t213;
  const double _t215 = _t214*_t75;
  const double _t216 = _t215*_t80;
  const double _t217 = (0.7e1 / 0.576e3)*_t95;
  const double _t222 = -0.2e1*_t202 - 0.2e1*_t206;
  const double _t227 = (0.3e1 / 0.2e1)*_t202 + (0.3e1 / 0.2e1)*_t206;
  const double _t228 = -_t227;
  const double _t233 = _t31*_t76;
  const double _t235 = _t77*_t80;
  const double _t240 = (0.1e1 / 0.384e3)*_t45;
  const double _t241 = _t240*_t42;
  const double _t249 = pow(_t20, -0.6e1);
  const double _t250 = -0.5e1 / 0.2e1*_t70 - 0.5e1 / 0.2e1*_t73;
  const double _t251 = _t249*_t250;
  const double _t252 = _t251*_t77;
  const double _t253 = _t28*_t42;
  const double _t256 = _t41*_t76;
  const double _t258 = _t240*_t77;
  const double _t259 = _t258*_t28;
  const double _t261 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t262 = _t25*_t261;
  const double _t263 = (0.35e2 / 0.216e3)*_t262;
  const double _t264 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t265 = (0.119e3 / 0.3456e4)*_t264;
  const double _t299 = _t127*_t195;
  const double _t300 = (0.7e1 / 0.144e3)*_t299;
  const double _t301 = (0.7e1 / 0.144e3)*_t196;
  const double _t302 = _t14*_t15;
  const double _t303 = _t199*_t302;
  const double _t304 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t205 + _t303);
  const double _t305 = _t124*_t67;
  const double _t306 = my_piecewise3(_t18, 0, _t201 - 0.4e1 / 0.9e1*_t305);
  const double _t307 = _t304 + _t306;
  const double _t308 = -_t307;
  const double _t309 = _t209*_t308;
  const double _t310 = (0.1e1 / 0.48e2)*_t309;
  const double _t311 = _t131*_t215;
  const double _t312 = (0.7e1 / 0.1152e4)*_t95;
  const double _t315 = -0.2e1*_t304 - 0.2e1*_t306;
  const double _t316 = (0.3e1 / 0.2e1)*_t304 + (0.3e1 / 0.2e1)*_t306;
  const double _t317 = -_t316;
  const double _t319 = _t131*_t81;
  const double _t333 = -0.5e1 / 0.2e1*_t123 - 0.5e1 / 0.2e1*_t125;
  const double _t334 = _t249*_t333;
  const double _t337 = _t128*_t89;
  const double _t359 = _t173 + _t176;
  const double _t366 = (0.7e1 / 0.72e2)*_t299;
  const double _t367 = my_piecewise3(_t12, 0, _t303);
  const double _t368 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t369 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t15*_t19*_t198 - _t204*_t368 - 0.8e1 / 0.9e1*_t305);
  const double _t370 = _t367 + _t369;
  const double _t371 = -_t370;
  const double _t372 = _t209*_t371;
  const double _t373 = (0.1e1 / 0.48e2)*_t372;
  const double _t374 = _t131*_t214;
  const double _t375 = _t127*_t374;
  const double _t376 = -0.2e1*_t367 - 0.2e1*_t369;
  const double _t380 = (0.3e1 / 0.2e1)*_t367 + (0.3e1 / 0.2e1)*_t369;
  const double _t381 = -_t380;
  const double _t383 = 0.2e1*_t319;
  const double _t390 = _t240*_t28;
  const double _t391 = _t128*_t390;
  const double _t413 = _t42*_t46;
  const double _t432 = _t162*_t413;
  const double _t445 = _t149*_t413;
  const double _t470 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t482 = (0.1e1 / 0.192e3)*_t45;
  const double _t492 = (0.1e1 / 0.96e2)*_t45;
  const double _t499 = _t58*_t6;
  const double _t512 = _t195*_t9;
  const double _t513 = _t208*_t512;
  const double _t514 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t515 = _t200*_t514;
  const double _t516 = -_t515;
  const double _t517 = my_piecewise3(_t18, 0, _t516);
  const double _t518 = (0.8e1 / 0.27e2)*_t17;
  const double _t519 = _t203*_t67;
  const double _t520 = _t15*_t198;
  const double _t521 = _t520*_t71;
  const double _t522 = _t302*_t514;
  const double _t523 = -_t522;
  const double _t524 = my_piecewise3(_t12, 0, _t518/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t519 + (0.20e2 / 0.9e1)*_t521 + _t523);
  const double _t525 = _t209*_t212;
  const double _t526 = _t75*_t9;
  const double _t527 = _t194*_t261;
  const double _t528 = _t526*_t527;
  const double _t529 = _t213*_t92;
  const double _t530 = _t526*_t529;
  const double _t531 = _t530*_t80;
  const double _t532 = _t214*_t80;
  const double _t533 = (0.1e1 / 0.24e2)*_t9;
  const double _t534 = _t212*_t215;
  const double _t535 = _t10*_t24*_t76;
  const double _t536 = _t212*_t535*_t75;
  const double _t539 = (0.7e1 / 0.384e3)*_t95;
  const double _t542 = (0.7e1 / 0.192e3)*_t95;
  const double _t550 = _t42*_t45;
  const double _t553 = (0.3e1 / 0.2e1)*_t517 + (0.3e1 / 0.2e1)*_t524;
  const double _t556 = _t233*_t235;
  const double _t557 = _t80*_t81;
  const double _t562 = 0.6e1*_t174;
  const double _t563 = 0.6e1*_t7/(_t1 * _t1 * _t1 * _t1);
  const double _t564 = (0.4e1 / 0.9e1)*_t10*_t5;
  const double _t565 = _t171*_t5;
  const double _t577 = _t253*_t539;
  const double _t579 = _t28*_t77;
  const double _t580 = (0.1e1 / 0.256e3)*_t45;
  const double _t581 = _t579*_t580;
  const double _t585 = _t256*_t77;
  const double _t587 = (0.1e1 / 0.128e3)*_t45;
  const double _t588 = -_t62*_t7;
  const double _t594 = pow(_t20, -0.7e1);
  const double _t597 = _t28*_t580;
  const double _t599 = (0.455e3 / 0.648e3)*_t25*_t9/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t630 = (0.7e1 / 0.72e2)*_t308*_t512;
  const double _t631 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t124*_t15*_t198 - _t515);
  const double _t632 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t519 + (0.40e2 / 0.27e2)*_t521 + _t523);
  const double _t633 = _t127*_t9;
  const double _t634 = _t527*_t633;
  const double _t635 = (0.7e1 / 0.72e2)*_t131*_t530;
  const double _t636 = _t128*_t80;
  const double _t639 = _t217*_t77;
  const double _t641 = (0.3e1 / 0.2e1)*_t631 + (0.3e1 / 0.2e1)*_t632;
  const double _t642 = 0.2e1*_t317;
  const double _t643 = _t128*_t233;
  const double _t645 = 0.2e1*_t80;
  const double _t652 = _t253*_t312;
  const double _t656 = _t315*_t390;
  const double _t659 = _t128*_t256;
  const double _t664 = -0.3e1*_t123 - 0.3e1*_t125;
  const double _t666 = _t259*_t334;
  const double _t676 = (0.1e1 / 0.2e1)*_t123 + (0.1e1 / 0.2e1)*_t125;
  const double _t687 = 0.4e1*_t174*_t7;
  const double _t697 = _t371*_t512;
  const double _t698 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t198*_t71 - _t522);
  const double _t699 = _t368*_t67;
  const double _t700 = _t124*_t520;
  const double _t701 = my_piecewise3(_t18, 0, _t516 + (0.4e1 / 0.27e2)*_t699 + (0.40e2 / 0.27e2)*_t700);
  const double _t702 = _t131*_t529*_t633;
  const double _t705 = -0.5e1 / 0.2e1*_t367 - 0.5e1 / 0.2e1*_t369;
  const double _t708 = _t585*_t89;
  const double _t711 = (0.3e1 / 0.2e1)*_t698 + (0.3e1 / 0.2e1)*_t701;
  const double _t720 = _t126*_t676;
  const double _t736 = my_piecewise3(_t12, 0, _t523);
  const double _t737 = my_piecewise3(_t18, 0, _t516 + _t518/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t699 + (0.20e2 / 0.9e1)*_t700);
  const double _t738 = _t127*_t212;
  const double _t739 = _t128*_t131;
  const double _t742 = (0.3e1 / 0.2e1)*_t736 + (0.3e1 / 0.2e1)*_t737;
  const double _t745 = _t597*_t659;
  const double _t757 = -_t197;
  const double _t765 = _t217*_t42;
  const double _t775 = _t162*_t765;
  const double _t783 = _t149*_t312;
  const double _t786 = _t149*_t77;
  const double _t787 = _t42*_t783;
  const double _t799 = -_t366;
  const double _t800 = _t162*_t312;
  const double _t802 = _t42*_t800;
  const double _t813 = _t128*_t149;
  const double _t837 = _t42*_t482;
  const double _t849 = _t42*_t492;
  const double _t862 = (0.1e1 / 0.48e2)*_t550;
  double _hc0[15];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t33 = xc_expm1(-_hc0[0]*_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _hc1[0]*_t31;
  const double _t36 = _t34*_t35;
  const double _t43 = _t36*_t42;
  const double _t44 = _t28*_t43;
  const double _t47 = _t44*_t46;
  const double _t48 = _t27*_t9 + _t47;
  const double _t49 = _t34*_t48;
  const double _t50 = _t35*_t49 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t35*_t51;
  const double _t53 = _t48*_t52;
  const double _t54 = xc_log1p(_t53);
  const double _t56 = _hc0[0] + _t54*_t55;
  const double _t57 = _hc0[5]*_t5;
  const double _t60 = -_t57*_t59;
  const double _t65 = _hc0[1]*_t64;
  const double _t66 = _t60 + _t65;
  const double _t78 = _t33 + 0.1e1;
  const double _t82 = _hc0[0]*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = -_t32*_t66 - _t83;
  const double _t85 = _t78*_t84;
  const double _t86 = (0.1e1 / (_t33 * _t33));
  const double _t87 = _t35*_t86;
  const double _t88 = _t85*_t87;
  const double _t91 = _t88*_t90;
  const double _t96 = _t43*_t95;
  const double _t97 = (0.7e1 / 0.1152e4)*_t96;
  const double _t98 = _t28*_t97;
  const double _t99 = _t9*_t94 + _t98;
  const double _t100 = (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t31*_t34*_t38*_t39*_t40*_t45*_t76*_t77*params->BB + (0.1e1 / 0.48e2)*_t10*_t22*_t23*_t3*_t30*_t75*_t9 - _t91 - _t99;
  const double _t101 = _t100*_t52;
  const double _t102 = (0.1e1 / (_t50 * _t50));
  const double _t103 = _t102*_t35;
  const double _t104 = _t35*_t48;
  const double _t105 = _t104*_t86;
  const double _t106 = _t105*_t85;
  const double _t107 = _t100*_t36;
  const double _t108 = _t106 - _t107;
  const double _t109 = _t108*_t48;
  const double _t110 = _t103*_t109;
  const double _t111 = _t101 + _t110;
  const double _t112 = _t53 + 0.1e1;
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = _t113*_t55;
  const double _t115 = _t111*_t114;
  const double _t117 = _t116*_t54;
  const double _t118 = _t117*_t79;
  const double _t119 = _t115 + _t118;
  const double _t121 = _hc0[1]*_t120;
  const double _t122 = _t121 + _t60;
  const double _t129 = _t122*_t32;
  const double _t132 = _t131*_t82;
  const double _t133 = -_t129 - _t132;
  const double _t134 = _t78*_t87;
  const double _t135 = _t133*_t134;
  const double _t136 = _t135*_t90;
  const double _t137 = (0.1e1 / 0.768e3)*_hc1[0]*_t128*_t28*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB + (0.1e1 / 0.48e2)*_t10*_t127*_t22*_t23*_t3*_t30*_t9 - _t136 - _t99;
  const double _t138 = _t137*_t52;
  const double _t139 = _t105*_t78;
  const double _t140 = _t133*_t139;
  const double _t141 = _t137*_t36;
  const double _t142 = _t140 - _t141;
  const double _t143 = _t103*_t48;
  const double _t144 = _t142*_t143;
  const double _t145 = _t138 + _t144;
  const double _t146 = _t114*_t145;
  const double _t147 = _t117*_t130;
  const double _t148 = _t146 + _t147;
  const double _t150 = _t43*_t46;
  const double _t151 = _t149*_t150 + _t27;
  const double _t152 = _t102*_t151;
  const double _t153 = ((_hc1[0]) * (_hc1[0]));
  const double _t155 = _t153*_t154;
  const double _t156 = _t155*_t49;
  const double _t157 = _t152*_t156;
  const double _t158 = -_hc1[0]*_t151*_t31*_t51 + _t157;
  const double _t159 = -_t158;
  const double _t160 = _t114*_t159;
  const double _t161 = _t1*_t160;
  const double _t163 = _t150*_t162 + (0.1e1 / 0.24e2)*_t26;
  const double _t164 = _t102*_t163;
  const double _t165 = _t156*_t164;
  const double _t166 = -_hc1[0]*_t163*_t31*_t51 + _t165;
  const double _t167 = -_t166;
  const double _t168 = _t114*_t167;
  const double _t170 = -_t169*_t57;
  const double _t172 = _t171*_t57;
  const double _t178 = _hc0[1]*_t177;
  const double _t180 = -_hc0[6]*_t179;
  const double _t181 = _hc0[2]*_t64 + _t180;
  const double _t182 = _t181*_t64;
  const double _t183 = -_hc0[9]*_t179;
  const double _t184 = _hc0[6]*_t64 + _t183;
  const double _t185 = _t178 - _t179*_t184 + _t182;
  const double _t186 = _t172 + _t185;
  const double _t187 = _t103*_t108;
  const double _t188 = 0.2e1*_t187;
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = 0.2e1*_t106;
  const double _t191 = -0.2e1*_t107 + _t190;
  const double _t192 = _t189*_t191;
  const double _t193 = _t109*_t35;
  const double _t218 = _t36*_t41;
  const double _t219 = _t218*_t76;
  const double _t220 = _t219*_t77;
  const double _t221 = _t220*_t28;
  const double _t223 = _t219*_t89;
  const double _t224 = (_t84 * _t84);
  const double _t225 = _t134*_t224;
  const double _t226 = _t225*_t90;
  const double _t229 = _t228*_t82;
  const double _t230 = _t66*_t81;
  const double _t231 = _t230*_t80;
  const double _t232 = _t186*_t32;
  const double _t234 = _hc0[0]*_t233;
  const double _t236 = _t234*_t235;
  const double _t237 = -_t229 - 0.2e1*_t231 - _t232 - _t236;
  const double _t238 = _t134*_t237;
  const double _t239 = _t224*_t35;
  const double _t242 = (_t78 * _t78);
  const double _t243 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t244 = _t242*_t243;
  const double _t245 = _t244*_t28;
  const double _t246 = _t241*_t245;
  const double _t247 = _t239*_t246;
  const double _t248 = _t218*_t89;
  const double _t254 = _t253*_t88;
  const double _t255 = _t217*_t254;
  const double _t257 = _t256*_t88;
  const double _t260 = _t257*_t259;
  const double _t266 = _t263*_t9 + _t265*_t44;
  const double _t267 = -_t197*_t9 + _t211*_t9 + _t212*_t216 - _t217*_t221 + _t222*_t223 - _t226 - _t238*_t90 + _t247 + _t248*_t252 + _t255 - _t260 + _t266;
  const double _t268 = _t26*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t47;
  const double _t269 = _t224*_t268;
  const double _t270 = _t134*_t269;
  const double _t271 = _t269*_t35;
  const double _t272 = 0.2e1*_t244;
  const double _t273 = _t271*_t272;
  const double _t274 = _t139*_t237;
  const double _t275 = _t100*_t88;
  const double _t276 = 0.2e1*_t275;
  const double _t277 = _t267*_t36;
  const double _t278 = _t270 - _t273 + _t274 + _t276 - _t277;
  const double _t279 = _t100*_t188 + _t143*_t278 + _t192*_t193 + _t267*_t52;
  const double _t280 = _t114*_t279;
  const double _t281 = _t117*_t227;
  const double _t282 = -_t111;
  const double _t283 = (0.1e1 / (_t112 * _t112));
  const double _t284 = _t283*_t55;
  const double _t285 = _t111*_t284;
  const double _t286 = _t282*_t285;
  const double _t287 = _t54*params->gamma;
  const double _t288 = _t20*_t287;
  const double _t289 = _t288*_t79;
  const double _t290 = _t289*_t74;
  const double _t291 = _t113*_t116;
  const double _t292 = _t291*_t79;
  const double _t293 = _t111*_t292;
  const double _t294 = _t280 + _t281 + _t286 + _t290 + 0.2e1*_t293;
  const double _t295 = _t103*_t142;
  const double _t296 = 0.2e1*_t140;
  const double _t297 = -0.2e1*_t141 + _t296;
  const double _t298 = _t189*_t297;
  const double _t313 = _t128*_t219;
  const double _t314 = _t28*_t313;
  const double _t318 = _t317*_t82;
  const double _t320 = _t319*_t66;
  const double _t321 = _t122*_t81;
  const double _t322 = _t321*_t80;
  const double _t323 = _hc0[2]*_t120 + _t180;
  const double _t324 = _t323*_t64;
  const double _t325 = _hc0[6]*_t120 + _t183;
  const double _t326 = _t172 - _t179*_t325;
  const double _t327 = _hc0[1]*_t176 + _t324 + _t326;
  const double _t328 = _t32*_t327;
  const double _t329 = _t128*_t234;
  const double _t330 = _t329*_t80;
  const double _t331 = -_t318 - _t320 - _t322 - _t328 - _t330;
  const double _t332 = _t134*_t331;
  const double _t335 = _t248*_t334;
  const double _t336 = _t135*_t253;
  const double _t338 = _t135*_t256;
  const double _t339 = _t338*_t89;
  const double _t340 = _t133*_t84;
  const double _t341 = _t340*_t35;
  const double _t342 = -_t133*_t91 + _t212*_t311 - _t221*_t312 + _t223*_t315 + _t246*_t341 + _t254*_t312 - _t257*_t337 + _t266 - _t300*_t9 - _t301*_t9 + _t310*_t9 - _t312*_t314 + _t312*_t336 - _t332*_t90 + _t335*_t77 - _t339*_t77;
  const double _t343 = _t104*_t272;
  const double _t344 = _t340*_t343;
  const double _t345 = _t139*_t331;
  const double _t346 = _t100*_t135;
  const double _t347 = _t137*_t88;
  const double _t348 = _t342*_t36;
  const double _t349 = _t106*_t133 - _t344 + _t345 + _t346 + _t347 - _t348;
  const double _t350 = _t100*_t295 + _t137*_t187 + _t143*_t349 + _t193*_t298 + _t342*_t52;
  const double _t351 = _t114*_t350;
  const double _t352 = _t117*_t316;
  const double _t353 = _t130*_t291;
  const double _t354 = _t111*_t353;
  const double _t355 = _t145*_t292;
  const double _t356 = -_t145;
  const double _t357 = _t285*_t356;
  const double _t358 = _t126*_t289;
  const double _t360 = _hc0[1]*_t359;
  const double _t361 = _t120*_t323;
  const double _t362 = _t360 + _t361;
  const double _t363 = _t326 + _t362;
  const double _t364 = 0.2e1*_t295;
  const double _t365 = _t104*_t298;
  const double _t377 = (_t133 * _t133);
  const double _t378 = _t134*_t377;
  const double _t379 = _t378*_t90;
  const double _t382 = _t381*_t82;
  const double _t384 = _t32*_t363;
  const double _t385 = _t131*_t329;
  const double _t386 = -_t122*_t383 - _t382 - _t384 - _t385;
  const double _t387 = _t134*_t386;
  const double _t388 = _t35*_t377;
  const double _t389 = _t246*_t388;
  const double _t392 = _t128*_t335 + _t212*_t375 - _t217*_t314 + _t217*_t336 + _t223*_t376 + _t266 - _t338*_t391 - _t366*_t9 + _t373*_t9 - _t379 - _t387*_t90 + _t389;
  const double _t393 = _t134*_t268;
  const double _t394 = _t377*_t393;
  const double _t395 = _t268*_t35;
  const double _t396 = _t272*_t395;
  const double _t397 = _t377*_t396;
  const double _t398 = _t139*_t386;
  const double _t399 = 0.2e1*_t135;
  const double _t400 = _t36*_t392;
  const double _t401 = _t137*_t399 + _t394 - _t397 + _t398 - _t400;
  const double _t402 = _t137*_t364 + _t142*_t365 + _t143*_t401 + _t392*_t52;
  const double _t403 = _t114*_t402;
  const double _t404 = _t117*_t380;
  const double _t405 = _t145*_t284;
  const double _t406 = _t356*_t405;
  const double _t407 = _t126*_t288;
  const double _t408 = _t130*_t407;
  const double _t409 = 0.2e1*_t353;
  const double _t410 = _t145*_t409 + _t403 + _t404 + _t406 + _t408;
  const double _t411 = _t159*_t292;
  const double _t412 = _t158*_t285;
  const double _t414 = _t149*_t88;
  const double _t415 = _t413*_t414;
  const double _t416 = _t149*_t97 + _t94;
  const double _t417 = (0.1e1 / 0.768e3)*_hc1[0]*_t149*_t31*_t34*_t38*_t39*_t40*_t45*_t76*_t77*params->BB + (0.1e1 / 0.48e2)*_t10*_t22*_t23*_t3*_t30*_t75 - _t415 - _t416;
  const double _t418 = _t155*_t34;
  const double _t419 = _t100*_t418;
  const double _t420 = _t151*_t88;
  const double _t421 = _t36*_t417;
  const double _t422 = _t420 - _t421;
  const double _t423 = 0.2e1*_t156;
  const double _t424 = _t108*_t189;
  const double _t425 = _t151*_t424;
  const double _t426 = _t143*_t422 + _t151*_t187 - _t152*_t419 + _t417*_t52 - _t423*_t425;
  const double _t427 = _t114*_t426;
  const double _t428 = _t411 + _t412 + _t427;
  const double _t429 = _t1*_t428 + _t160;
  const double _t430 = _t167*_t292;
  const double _t431 = _t166*_t285;
  const double _t433 = _t432*_t88;
  const double _t434 = _t162*_t97 + (0.7e1 / 0.72e2)*_t93;
  const double _t435 = (0.1e1 / 0.768e3)*_hc1[0]*_t162*_t31*_t34*_t38*_t39*_t40*_t45*_t76*_t77*params->BB + (0.1e1 / 0.24e2)*_t10*_t22*_t23*_t3*_t30*_t75 - _t433 - _t434;
  const double _t436 = _t163*_t88;
  const double _t437 = _t36*_t435;
  const double _t438 = _t436 - _t437;
  const double _t439 = _t163*_t423;
  const double _t440 = _t143*_t438 + _t163*_t187 - _t164*_t419 - _t424*_t439 + _t435*_t52;
  const double _t441 = _t114*_t440;
  const double _t442 = _t430 + _t431 + _t441;
  const double _t443 = _t159*_t353;
  const double _t444 = _t158*_t405;
  const double _t446 = (0.1e1 / 0.768e3)*_hc1[0]*_t128*_t149*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB + (0.1e1 / 0.48e2)*_t10*_t127*_t22*_t23*_t3*_t30 - _t135*_t445 - _t416;
  const double _t447 = _t137*_t418;
  const double _t448 = _t135*_t151;
  const double _t449 = _t36*_t446;
  const double _t450 = _t448 - _t449;
  const double _t451 = _t142*_t189;
  const double _t452 = _t151*_t451;
  const double _t453 = _t143*_t450 + _t151*_t295 - _t152*_t447 - _t423*_t452 + _t446*_t52;
  const double _t454 = _t114*_t453;
  const double _t455 = _t443 + _t444 + _t454;
  const double _t456 = _t1*_t455 + _t160;
  const double _t457 = _t167*_t353;
  const double _t458 = _t166*_t405;
  const double _t459 = (0.1e1 / 0.768e3)*_hc1[0]*_t128*_t162*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB + (0.1e1 / 0.24e2)*_t10*_t127*_t22*_t23*_t3*_t30 - _t135*_t432 - _t434;
  const double _t460 = _t135*_t163;
  const double _t461 = _t36*_t459;
  const double _t462 = _t460 - _t461;
  const double _t463 = _t143*_t462 + _t163*_t295 - _t164*_t447 - _t439*_t451 + _t459*_t52;
  const double _t464 = _t114*_t463;
  const double _t465 = _t457 + _t458 + _t464;
  const double _t466 = (_t151 * _t151);
  const double _t467 = 0.2e1*_t466;
  const double _t468 = _t102*_t418;
  const double _t469 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t471 = _t469*_t470*_t86;
  const double _t472 = _t102*_t471;
  const double _t473 = _t472*_t48;
  const double _t474 = -0.1e1 / 0.384e3*_t153*_t154*_t34*_t37*_t38*_t39*_t40*_t45*_t51*params->BB - 0.2e1*_t189*_t466*_t469*_t470*_t48*_t86 + _t241*_t473 + _t467*_t468;
  const double _t475 = -_t474;
  const double _t476 = _t114*_t475;
  const double _t477 = _t158*_t284;
  const double _t478 = _t159*_t477;
  const double _t479 = _t1*_t476 + _t1*_t478;
  const double _t480 = _t166*_t284;
  const double _t481 = _t159*_t480;
  const double _t483 = _t42*_t473;
  const double _t484 = _t152*_t418;
  const double _t485 = 0.2e1*_t484;
  const double _t486 = -0.2e1*_t151*_t163*_t189*_t469*_t470*_t48*_t86 - 0.1e1 / 0.192e3*_t153*_t154*_t34*_t37*_t38*_t39*_t40*_t45*_t51*params->BB + _t163*_t485 + _t482*_t483;
  const double _t487 = -_t486;
  const double _t488 = _t114*_t487;
  const double _t489 = _t1*_t488;
  const double _t490 = (_t163 * _t163);
  const double _t491 = 0.2e1*_t490;
  const double _t493 = -0.1e1 / 0.96e2*_t153*_t154*_t34*_t37*_t38*_t39*_t40*_t45*_t51*params->BB - 0.2e1*_t189*_t469*_t470*_t48*_t490*_t86 + _t468*_t491 + _t483*_t492;
  const double _t494 = -_t493;
  const double _t495 = _t114*_t494;
  const double _t496 = _t167*_t480;
  const double _t497 = _t167*_t477;
  const double _t498 = (0.2e1 / 0.3e1)*_t10*_t57;
  const double _t500 = 0.3e1*_t100;
  const double _t501 = _t108*_t35;
  const double _t502 = _t192*_t501;
  const double _t503 = (0.1e1 / (_t50 * _t50 * _t50 * _t50));
  const double _t504 = _t193*_t503;
  const double _t505 = _t191*_t504;
  const double _t506 = 0.3e1*_t267;
  const double _t507 = _t103*_t278;
  const double _t508 = 0.4e1*_t244;
  const double _t509 = _t189*_t193;
  const double _t510 = _t104*_t192;
  const double _t511 = 0.2e1*_t278;
  const double _t537 = _t219*_t28;
  const double _t538 = _t222*_t537;
  const double _t540 = _t221*_t264;
  const double _t541 = _t254*_t264;
  const double _t543 = _t245*_t42;
  const double _t544 = _t239*_t543;
  const double _t545 = _t218*_t28;
  const double _t546 = _t252*_t545;
  const double _t547 = (_t84 * _t84 * _t84);
  const double _t548 = _t35*_t547;
  const double _t549 = (_t78 * _t78 * _t78)/(_t33 * _t33 * _t33 * _t33);
  const double _t551 = (0.1e1 / 0.128e3)*_t28*_t549*_t550;
  const double _t552 = _t134*_t90;
  const double _t554 = _t234*_t80;
  const double _t555 = _t234*_t77;
  const double _t558 = _hc0[0]*_t31;
  const double _t559 = _t235*_t558;
  const double _t560 = (0.14e2 / 0.27e2)*_t57*_t92;
  const double _t561 = -_t560;
  const double _t566 = _hc0[9]*_t565;
  const double _t567 = -_hc0[12]*_t179;
  const double _t568 = _hc0[10]*_t179;
  const double _t569 = _hc0[7]*_t64 - _t568;
  const double _t570 = _hc0[6]*_t565;
  const double _t571 = -_hc0[7]*_t179;
  const double _t572 = _hc0[1]*(_t562 - _t563) + 0.2e1*_t177*_t181 - _t179*(_hc0[6]*_t177 - _t179*(_hc0[10]*_t64 + _t567) + _t566 + _t569*_t64) + _t184*_t564 + _t561 + _t64*(_hc0[2]*_t177 - _t179*_t569 + _t570 + _t64*(_hc0[3]*_t64 + _t571));
  const double _t573 = -0.3e1*_t186*_t557 - _t222*_t554 - 0.3e1*_t228*_t230 - 0.2e1*_t228*_t555 - _t251*_t559 - _t32*_t572 + _t553*_t82 - 0.3e1*_t556*_t66;
  const double _t574 = _t240*_t545;
  const double _t575 = _t248*_t249;
  const double _t576 = _t575*_t77;
  const double _t578 = _t225*_t256;
  const double _t582 = _t238*_t256;
  const double _t583 = _t257*_t28;
  const double _t584 = -0.2e1*_t229 - 0.4e1*_t231 - 0.2e1*_t232 - 0.2e1*_t236;
  const double _t586 = _t239*_t245;
  const double _t589 = _hc0[1]*(_t588 + _t8);
  const double _t590 = _t30*_t31*(-_t170 - 0.2e1*_t589) - 0.2e1*_t83;
  const double _t591 = _t237*_t35;
  const double _t592 = _t246*_t84;
  const double _t593 = _t35*_t592;
  const double _t595 = _t248*_t594;
  const double _t596 = _t250*_t595*_t77;
  const double _t598 = _t41*_t88;
  const double _t600 = (0.595e3 / 0.2592e4)*_t44/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t601 = -_t599 - _t600;
  const double _t602 = _t208*_t532*_t533 + _t222*_t251*_t574 - _t222*_t580*_t583 + _t223*(-0.2e1*_t517 - 0.2e1*_t524) + _t225*_t577 + _t228*_t534 + _t235*_t536 - _t237*_t91 + _t238*_t577 + _t246*_t548 + _t247*_t590 - _t252*_t597*_t598 + _t257*_t542*_t579 - 0.7e1 / 0.48e2*_t513 + _t525*(-_t517 - _t524) + (0.35e2 / 0.72e2)*_t528 - 0.7e1 / 0.48e2*_t531 - _t538*_t539 - _t539*_t546 + (0.119e3 / 0.1152e4)*_t540 - 0.119e3 / 0.1152e4*_t541 - _t542*_t544 - _t547*_t552 - _t548*_t551 - _t552*_t573 + _t576*(-0.5e1 / 0.2e1*_t202 - 0.5e1 / 0.2e1*_t206) - _t578*_t581 - _t581*_t582 + _t584*_t593 - _t584*_t91 + _t585*_t586*_t587 + _t591*_t592 + _t596*(-0.3e1*_t70 - 0.3e1*_t73) + _t601;
  const double _t603 = 0.6e1*_t549;
  const double _t604 = _t395*_t603;
  const double _t605 = _t343*_t84;
  const double _t606 = _t30*_t31*(-_t589 - _t60) - _t83;
  const double _t607 = _t93*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t98;
  const double _t608 = (0.1e1 / 0.48e2)*_t209*_t75*_t9 + _t220*_t89 - _t552*_t606 + _t607;
  const double _t609 = 0.6e1*_t244;
  const double _t610 = _t287*_t79;
  const double _t611 = _t610*_t74;
  const double _t612 = _t279*_t284;
  const double _t613 = _t288*_t74;
  const double _t614 = _t227*_t291;
  const double _t615 = 0.3e1*_t111;
  const double _t616 = _t111*_t282;
  const double _t617 = _t55/(_t112 * _t112 * _t112);
  const double _t618 = _t616*_t617;
  const double _t619 = _t113*_t20*params->gamma;
  const double _t620 = _t619*_t74;
  const double _t621 = _t620*_t79;
  const double _t622 = _t116*_t283;
  const double _t623 = _t622*_t79;
  const double _t624 = _t100*_t298;
  const double _t625 = 0.3e1*_t140 - 0.3e1*_t141;
  const double _t626 = _t100*_t103;
  const double _t627 = 0.2e1*_t349;
  const double _t628 = _t340*_t508;
  const double _t629 = 0.2e1*_t347;
  const double _t637 = _t217*_t315*_t537;
  const double _t638 = _t334*_t545;
  const double _t640 = _t638*_t639;
  const double _t644 = _t643*_t66;
  const double _t646 = _hc0[7]*_t120 - _t568;
  const double _t647 = -_t179*(_hc0[10]*_t120 + _t567) + _t566;
  const double _t648 = _hc0[3]*_t120 + _t571;
  const double _t649 = -_t179*_t646 + _t570;
  const double _t650 = _hc0[1]*(0.2e1*_t174 - _t563) + _t176*_t181 + _t177*_t323 - _t179*(_hc0[6]*_t176 + _t64*_t646 + _t647) + _t184*_t565 + _t325*_t565 + _t561 + _t64*(_hc0[2]*_t176 + _t64*_t648 + _t649);
  const double _t651 = -_t122*_t556 - _t186*_t319 - _t228*_t321 - _t228*_t329 - _t230*_t642 - _t315*_t554 - _t317*_t555 - _t32*_t650 - 0.2e1*_t327*_t557 - _t334*_t559 + _t641*_t82 - _t644*_t645;
  const double _t653 = (0.7e1 / 0.288e3)*_t341*_t543*_t95;
  const double _t654 = _hc0[1]*(_t588 + _t61);
  const double _t655 = -_t132 + _t30*_t31*(-_t60 - _t654);
  const double _t657 = _t256*_t332;
  const double _t658 = -0.2e1*_t318 - 0.2e1*_t320 - 0.2e1*_t322 - 0.2e1*_t328 - 0.2e1*_t330;
  const double _t660 = 0.2e1*_t132;
  const double _t661 = _t30*_t31*(-_t170 - 0.2e1*_t654) - _t660;
  const double _t662 = _t133*_t241;
  const double _t663 = _t245*_t662;
  const double _t665 = _t28*_t338;
  const double _t667 = _t135*_t41;
  const double _t668 = _t128*_t217*_t583 + _t133*_t255 - _t133*_t260 - _t136*_t237 + _t208*_t212*_t374 + _t212*_t308*_t532 + _t217*_t253*_t332 - _t217*_t544 + _t222*_t335 - _t222*_t339 + _t223*(-0.2e1*_t631 - 0.2e1*_t632) + _t225*_t652 - _t226*_t655 + _t238*_t652 - _t239*_t551*_t655 + _t240*_t586*_t659 + _t245*_t341*_t482*_t585 + _t247*_t655 + _t247*_t661 + _t248*_t251*_t315 - _t252*_t667*_t89 - _t257*_t656 - _t259*_t657 + _t265*_t314 - _t265*_t336 - _t312*_t538 - _t312*_t546 + _t317*_t534 - _t337*_t578 - _t337*_t582 - 0.7e1 / 0.144e3*_t513 + _t525*(-_t631 - _t632) + (0.35e2 / 0.108e3)*_t528 - 0.7e1 / 0.144e3*_t531 + _t536*_t636 + (0.119e3 / 0.1728e4)*_t540 - 0.119e3 / 0.1728e4*_t541 - _t552*_t651 + _t576*(-0.5e1 / 0.2e1*_t304 - 0.5e1 / 0.2e1*_t306) + _t583*_t639 + _t591*_t663 + _t593*_t658 + _t596*_t664 - _t598*_t666 + _t601 - _t630 + (0.35e2 / 0.216e3)*_t634 - _t635 - _t637 + _t639*_t665 - _t640 - _t653 - _t658*_t91;
  const double _t669 = _t133*_t343;
  const double _t670 = (0.1e1 / 0.48e2)*_t127*_t209*_t9 + _t313*_t89 - _t552*_t655 + _t607;
  const double _t671 = _t239*_t272;
  const double _t672 = _t35*_t628;
  const double _t673 = 0.2e1*_t332;
  const double _t674 = 0.2e1*_t88;
  const double _t675 = _t282*_t284;
  const double _t677 = _t291*_t316;
  const double _t678 = 0.2e1*_t677;
  const double _t679 = 0.2e1*_t292;
  const double _t680 = _t145*_t79;
  const double _t681 = -0.2e1*_t138 - 0.2e1*_t144;
  const double _t682 = _t130*_t622;
  const double _t683 = _t126*_t619;
  const double _t684 = _t683*_t79;
  const double _t685 = 0.2e1*_t111;
  const double _t686 = 0.2e1*_t356;
  const double _t688 = _hc0[1]*_t687 + 0.2e1*_t324 + 0.2e1*_t351 + 0.2e1*_t352 + 0.2e1*_t354 + 0.2e1*_t355 + 0.2e1*_t357 + 0.2e1*_t358;
  const double _t689 = _hc0[2]*_t359 + _t120*_t648 + _t649;
  const double _t690 = _hc0[1]*_t175;
  const double _t691 = _hc0[1]*_t563;
  const double _t692 = _t298*_t501;
  const double _t693 = _t142*_t35;
  const double _t694 = _t297*_t625;
  const double _t695 = 0.4e1*_t135*_t137 - _t377*_t395*_t508 + 0.2e1*_t394 + 0.2e1*_t398 - 0.2e1*_t400;
  const double _t696 = _t103*_t137;
  const double _t703 = _t376*_t537;
  const double _t704 = _t128*_t638;
  const double _t706 = _t264*_t336;
  const double _t707 = _t388*_t543;
  const double _t709 = -0.2e1*_t129 - _t660;
  const double _t710 = _t135*_t241;
  const double _t712 = _t122*_t643;
  const double _t713 = _t334*_t558;
  const double _t714 = _t179*(_hc0[6]*_t359 + _t120*_t646 + _t647);
  const double _t715 = -_t131*_t644 - _t230*_t381 - _t32*((0.4e1 / 0.9e1)*_t10*_t2*_t325*_t4 + 0.4e1*_t174*_t323*_t7 - _t560 + _t64*_t689 - _t690 - _t691 - _t714) - _t321*_t642 - _t327*_t383 - _t329*_t642 - _t363*_t557 - _t376*_t554 - _t636*_t713 - _t645*_t712 + _t711*_t82;
  const double _t716 = (0.1e1 / 0.192e3)*_hc1[0]*_t128*_t133*_t242*_t243*_t28*_t31*_t38*_t39*_t40*_t45*_t76*_t84*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t128*_t133*_t28*_t31*_t38*_t39*_t40*_t76*_t78*_t86*_t95*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t128*_t264*_t28*_t31*_t34*_t38*_t39*_t40*_t76*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t128*_t28*_t31*_t38*_t39*_t40*_t76*_t78*_t84*_t86*_t95*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t133*_t242*_t243*_t28*_t31*_t331*_t37*_t38*_t39*_t40*_t45*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t133*_t242*_t243*_t28*_t31*_t37*_t38*_t39*_t40*_t45*_t709*_t84*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t133*_t28*_t31*_t37*_t38*_t39*_t40*_t78*_t84*_t86*_t95*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t133*_t28*_t31*_t38*_t39*_t40*_t76*_t77*_t78*_t86*_t95*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t242*_t243*_t28*_t31*_t37*_t377*_t38*_t39*_t40*_t45*_t606*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t242*_t243*_t28*_t31*_t37*_t38*_t386*_t39*_t40*_t45*_t84*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t242*_t243*_t28*_t31*_t377*_t38*_t39*_t40*_t45*_t76*_t77*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t249*_t28*_t31*_t315*_t333*_t34*_t38*_t39*_t40*_t45*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t249*_t28*_t31*_t34*_t38*_t39*_t40*_t45*_t705*_t77*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t264*_t28*_t31*_t34*_t38*_t39*_t40*_t76*_t77*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t28*_t31*_t331*_t37*_t38*_t39*_t40*_t78*_t86*_t95*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t31*_t333*_t34*_t38*_t39*_t40*_t45*_t594*_t664*_t77*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB*(-0.2e1*_t698 - 0.2e1*_t701) + (0.7e1 / 0.1152e4)*_hc1[0]*_t28*_t31*_t37*_t377*_t38*_t39*_t40*_t78*_t86*_t95*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t28*_t31*_t37*_t38*_t386*_t39*_t40*_t78*_t86*_t95*params->BB + (0.1e1 / 0.48e2)*_t10*_t128*_t131*_t22*_t23*_t3*_t75*_t76*_t9 + (0.1e1 / 0.24e2)*_t10*_t131*_t22*_t23*_t3*_t308*_t37*_t9 + (0.1e1 / 0.48e2)*_t10*_t22*_t23*_t3*_t30*_t9*(-_t698 - _t701) + (0.1e1 / 0.48e2)*_t10*_t22*_t23*_t3*_t37*_t381*_t75*_t9 + (0.35e2 / 0.108e3)*_t127*_t22*_t23*_t261*_t3*_t30*_t9 - _t133*_t257*_t391 - _t217*_t707 + (0.35e2 / 0.216e3)*_t22*_t23*_t261*_t3*_t30*_t75*_t9 - _t254*_t265 - _t257*_t376*_t89 - _t28*_t331*_t710 - _t312*_t703 - _t312*_t704 - _t334*_t337*_t598 - _t338*_t656 - _t378*_t708 - _t379*_t606 - _t386*_t91 - _t387*_t708 - _t388*_t551*_t606 - _t391*_t657 - _t552*_t715 - _t599 - _t600 - _t630 - _t635 - _t637 - _t640 - _t653 - _t666*_t667 - 0.7e1 / 0.144e3*_t697 - 0.7e1 / 0.144e3*_t702 - 0.119e3 / 0.1728e4*_t706;
  const double _t717 = _t272*_t388;
  const double _t718 = _t291*_t380;
  const double _t719 = -_t402;
  const double _t721 = _t284*_t350;
  const double _t722 = 0.2e1*_t407;
  const double _t723 = _t130*_t683;
  const double _t724 = _t356*_t617;
  const double _t725 = _t681*_t724;
  const double _t726 = _t622*_t680;
  const double _t727 = _t111*_t682;
  const double _t728 = _t325*_t564 + _t561 - _t714;
  const double _t729 = -_t325*_t499 + _t498;
  const double _t730 = _t298*_t693;
  const double _t731 = 0.3e1*_t137;
  const double _t732 = _t104*_t142;
  const double _t733 = 0.3e1*_t392;
  const double _t734 = _t189*_t732;
  const double _t735 = 0.2e1*_t401;
  const double _t740 = (_t133 * _t133 * _t133);
  const double _t741 = _t35*_t740;
  const double _t743 = _hc0[1]*(-_t562 - _t563) + _t120*_t689 + 0.2e1*_t323*_t359 + _t728;
  const double _t744 = -_t131*_t234*_t376 - 0.3e1*_t131*_t712 - 0.3e1*_t319*_t363 - _t32*_t743 - 0.3e1*_t321*_t381 - 0.2e1*_t329*_t381 - _t713*_t739 + _t742*_t82;
  const double _t746 = -0.4e1*_t122*_t319 - 0.2e1*_t382 - 0.2e1*_t384 - 0.2e1*_t385;
  const double _t747 = _t35*_t663;
  const double _t748 = _t128*_t333*_t595*_t664 - _t128*_t334*_t597*_t667 + _t128*_t542*_t665 + _t128*_t575*_t705 - _t136*_t386 - _t136*_t746 + _t214*_t381*_t738 + _t223*(-0.2e1*_t736 - 0.2e1*_t737) + _t245*_t388*_t587*_t659 + _t246*_t741 + (0.119e3 / 0.1152e4)*_t264*_t314 + _t334*_t376*_t574 + _t371*_t374*_t533 - _t376*_t580*_t665 + _t378*_t577 - _t378*_t745 + _t386*_t747 + _t387*_t577 - _t387*_t745 + _t389*_t661 + _t525*(-_t736 - _t737) + _t535*_t738*_t739 - _t539*_t703 - _t539*_t704 - _t542*_t707 - _t551*_t741 - _t552*_t740 - _t552*_t744 + _t601 + (0.35e2 / 0.72e2)*_t634 - 0.7e1 / 0.48e2*_t697 - 0.7e1 / 0.48e2*_t702 - 0.119e3 / 0.1152e4*_t706 + _t746*_t747;
  const double _t749 = _t284*_t356;
  const double _t750 = 0.3e1*_t145;
  const double _t751 = -0.2e1*_t151*_t52 + 0.2e1*_t157;
  const double _t752 = 0.2e1*_t626;
  const double _t753 = 0.4e1*_t419;
  const double _t754 = 0.3e1*_t156*_t503;
  const double _t755 = _t108*_t754;
  const double _t756 = _t191*_t755;
  const double _t758 = _t217*_t220;
  const double _t759 = _t219*_t46;
  const double _t760 = _t222*_t759;
  const double _t761 = _t241*_t244;
  const double _t762 = _t239*_t761;
  const double _t763 = _t218*_t46;
  const double _t764 = _t252*_t763;
  const double _t766 = _t265*_t43;
  const double _t767 = _t149*_t766 + _t263;
  const double _t768 = -_t149*_t758 + _t149*_t760 + _t149*_t762 + _t149*_t764 + _t211 + (0.1e1 / 0.48e2)*_t216 - _t225*_t445 - _t238*_t445 - _t256*_t258*_t414 + _t414*_t765 + _t757 + _t767;
  const double _t769 = _t267*_t418;
  const double _t770 = _t156*_t189;
  const double _t771 = _t511*_t770;
  const double _t772 = _t1*(_t114*(_t143*(_t151*_t225 + _t151*_t238 - _t151*_t671 - _t36*_t768 + _t417*_t674) + _t151*_t502 + _t151*_t507 - _t151*_t756 - _t151*_t771 - _t152*_t769 + _t188*_t417 + _t422*_t510 + _t422*_t752 - _t425*_t753 + _t509*(0.2e1*_t420 - 0.2e1*_t421) + _t52*_t768) + _t158*_t612 + _t158*_t623*_t685 + _t159*_t614 + _t159*_t621 - _t285*_t426 + _t426*_t675 + _t426*_t679 + _t618*_t751) + 0.2e1*_t411 + 0.2e1*_t412 + 0.2e1*_t427;
  const double _t773 = _t166*_t623;
  const double _t774 = -0.2e1*_t163*_t52 + 0.2e1*_t165;
  const double _t776 = _t162*_t257;
  const double _t777 = _t162*_t766 + (0.35e2 / 0.108e3)*_t262;
  const double _t778 = -_t162*_t758 + _t162*_t760 + _t162*_t762 + _t162*_t764 - 0.7e1 / 0.36e2*_t196 + (0.1e1 / 0.24e2)*_t210 + (0.1e1 / 0.24e2)*_t216 - _t225*_t432 - _t238*_t432 - _t258*_t776 + _t775*_t88 + _t777;
  const double _t779 = _t111*_t724;
  const double _t780 = -_t453;
  const double _t781 = 0.2e1*_t448 - 0.2e1*_t449;
  const double _t782 = _t297*_t755;
  const double _t784 = _t315*_t759;
  const double _t785 = _t334*_t763;
  const double _t788 = _t338*_t46;
  const double _t789 = _t341*_t761;
  const double _t790 = -_t133*_t415 + _t135*_t787 + _t149*_t784 + _t149*_t789 - _t220*_t783 - _t300 - _t301 + _t310 + (0.1e1 / 0.48e2)*_t311 - _t313*_t783 - _t332*_t445 - _t414*_t46*_t659 + _t767 + _t785*_t786 - _t786*_t788 + _t787*_t88;
  const double _t791 = _t342*_t418;
  const double _t792 = _t272*_t341;
  const double _t793 = _t103*_t349;
  const double _t794 = _t627*_t770;
  const double _t795 = _t1*(_t114*(_t143*(_t133*_t420 + _t135*_t417 + _t151*_t332 - _t151*_t792 - _t36*_t790 + _t446*_t88) + _t151*_t692 - _t151*_t782 + _t151*_t793 - _t151*_t794 - _t152*_t791 + _t187*_t446 + _t295*_t417 + _t365*_t422 - 0.2e1*_t419*_t452 + _t422*_t696 - 0.2e1*_t425*_t447 + _t450*_t626 + _t509*_t781 + _t52*_t790) + _t158*_t721 + _t158*_t726 + _t158*_t727 + _t159*_t677 + _t159*_t684 + _t285*_t780 + _t292*_t453 + _t353*_t426 + _t426*_t749 + _t751*_t779) + _t428 + _t455;
  const double _t796 = -_t463;
  const double _t797 = 0.2e1*_t163;
  const double _t798 = 0.2e1*_t460 - 0.2e1*_t461;
  const double _t801 = _t162*_t785;
  const double _t803 = -_t128*_t46*_t776 - _t133*_t433 + _t135*_t802 - _t162*_t77*_t788 + _t162*_t784 + _t162*_t789 - _t220*_t800 + (0.1e1 / 0.24e2)*_t309 + (0.1e1 / 0.24e2)*_t311 - _t313*_t800 - _t332*_t432 + _t757 + _t77*_t801 + _t777 + _t799 + _t802*_t88;
  const double _t804 = 0.2e1*_t145;
  const double _t805 = _t145*_t724;
  const double _t806 = _t284*_t402;
  const double _t807 = 0.2e1*_t696;
  const double _t808 = 0.4e1*_t447;
  const double _t809 = _t142*_t297*_t754;
  const double _t810 = _t217*_t313;
  const double _t811 = _t376*_t759;
  const double _t812 = _t388*_t761;
  const double _t814 = _t240*_t338;
  const double _t815 = _t135*_t149*_t765 - _t149*_t810 + _t149*_t811 + _t149*_t812 + _t373 + (0.1e1 / 0.48e2)*_t375 - _t378*_t445 - _t387*_t445 + _t767 + _t785*_t813 + _t799 - _t813*_t814;
  const double _t816 = _t392*_t418;
  const double _t817 = _t103*_t401;
  const double _t818 = _t735*_t770;
  const double _t819 = _t1*(_t114*(_t143*(_t151*_t378 + _t151*_t387 - _t151*_t717 - _t36*_t815 + _t399*_t446) + _t151*_t730 - _t151*_t809 + _t151*_t817 - _t151*_t818 - _t152*_t816 + _t364*_t446 + _t365*_t450 + _t450*_t807 - _t452*_t808 + _t52*_t815 + _t734*_t781) + _t158*_t682*_t804 + _t158*_t806 + _t159*_t718 + _t159*_t723 + _t405*_t780 + _t409*_t453 + _t453*_t749 + _t751*_t805) + 0.2e1*_t443 + 0.2e1*_t444 + 0.2e1*_t454;
  const double _t820 = _t166*_t682;
  const double _t821 = -_t128*_t162*_t814 + _t128*_t801 + _t135*_t775 - _t162*_t810 + _t162*_t811 + _t162*_t812 - 0.7e1 / 0.36e2*_t299 + (0.1e1 / 0.24e2)*_t372 + (0.1e1 / 0.24e2)*_t375 - _t378*_t432 - _t387*_t432 + _t777;
  const double _t822 = _t158*_t159;
  const double _t823 = _t111*_t617;
  const double _t824 = _t158*_t823;
  const double _t825 = 0.2e1*_t477;
  const double _t826 = _t217*_t43;
  const double _t827 = (0.1e1 / 0.384e3)*_hc1[0]*_t31*_t34*_t38*_t39*_t40*_t45*_t76*_t77*params->BB - _t241*_t88 - _t826;
  const double _t828 = _t100*_t472;
  const double _t829 = _t189*_t471;
  const double _t830 = _t100*_t829;
  const double _t831 = _t155*_t243;
  const double _t832 = _t831*_t85;
  const double _t833 = _t108*_t468;
  const double _t834 = 0.2e1*_t103*_t151;
  const double _t835 = 0.4e1*_t418;
  const double _t836 = _t424*_t835;
  const double _t838 = _t109*_t829;
  const double _t839 = 0.4e1*_t770;
  const double _t840 = _t151*_t839;
  const double _t841 = 0.6e1*_t471;
  const double _t842 = _t466*_t841;
  const double _t843 = _t109*_t503;
  const double _t844 = _t476 + _t478;
  const double _t845 = _t1*(_t114*(_t143*(_t241*_t832 - _t36*_t827) - _t241*_t828 + _t241*_t833 - _t417*_t485 + _t422*_t834 - _t422*_t840 - _t466*_t836 + _t467*_t830 + _t52*_t827 - _t837*_t838 + _t842*_t843) + _t285*_t474 + _t292*_t475 + _t426*_t825 + _t623*_t822 + _t751*_t824) + _t844;
  const double _t846 = (0.7e1 / 0.288e3)*_t96;
  const double _t847 = (0.1e1 / 0.192e3)*_hc1[0]*_t31*_t34*_t38*_t39*_t40*_t45*_t76*_t77*params->BB - _t837*_t88 - _t846;
  const double _t848 = _t164*_t418;
  const double _t850 = _t189*_t439;
  const double _t851 = _t151*_t189;
  const double _t852 = _t423*_t851;
  const double _t853 = _t151*_t163;
  const double _t854 = _t114*(_hc1[0]*_t102*_t151*_t31*_t438 + _hc1[0]*_t102*_t163*_t31*_t422 + _hc1[0]*_t102*_t31*_t48*(-_t36*_t847 + _t832*_t837) + _hc1[0]*_t31*_t51*_t847 + 0.2e1*_t100*_t151*_t163*_t189*_t469*_t470*_t86 + (0.1e1 / 0.192e3)*_t102*_t108*_t153*_t154*_t34*_t37*_t38*_t39*_t40*_t45*params->BB + 0.6e1*_t108*_t151*_t163*_t469*_t470*_t48*_t503*_t86 - _t417*_t848 - _t422*_t850 - _t435*_t484 - _t438*_t852 - _t828*_t837 - _t836*_t853 - _t838*_t849) + _t285*_t486 + _t292*_t487 + _t426*_t480 + _t440*_t477;
  const double _t855 = _t481 + _t488;
  const double _t856 = _t166*_t823;
  const double _t857 = 0.2e1*_t480;
  const double _t858 = (0.7e1 / 0.144e3)*_t96;
  const double _t859 = (0.1e1 / 0.96e2)*_hc1[0]*_t31*_t34*_t38*_t39*_t40*_t45*_t76*_t77*params->BB - _t849*_t88 - _t858;
  const double _t860 = 0.2e1*_t848;
  const double _t861 = 0.2e1*_t103*_t163;
  const double _t863 = _t163*_t839;
  const double _t864 = _t490*_t841;
  const double _t865 = _t495 + _t496;
  const double _t866 = _t158*_t167;
  const double _t867 = _t488 + _t497;
  const double _t868 = _t145*_t617;
  const double _t869 = _t158*_t868;
  const double _t870 = (0.1e1 / 0.384e3)*_hc1[0]*_t128*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB - _t710 - _t826;
  const double _t871 = _t137*_t472;
  const double _t872 = _t137*_t829;
  const double _t873 = _t78*_t831;
  const double _t874 = _t142*_t468;
  const double _t875 = _t451*_t835;
  const double _t876 = _t142*_t48*_t829;
  const double _t877 = _t48*_t503;
  const double _t878 = _t142*_t877;
  const double _t879 = _t1*(_t114*(_t143*(-_t36*_t870 + _t662*_t873) - _t241*_t871 + _t241*_t874 - _t446*_t485 + _t450*_t834 - _t450*_t840 - _t466*_t875 + _t467*_t872 + _t52*_t870 - _t837*_t876 + _t842*_t878) + _t353*_t475 + _t405*_t474 + _t453*_t825 + _t682*_t822 + _t751*_t869) + _t844;
  const double _t880 = (0.1e1 / 0.192e3)*_hc1[0]*_t128*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB - _t135*_t837 - _t846;
  const double _t881 = _t133*_t873;
  const double _t882 = _t114*(_hc1[0]*_t102*_t151*_t31*_t462 + _hc1[0]*_t102*_t163*_t31*_t450 + _hc1[0]*_t102*_t31*_t48*(-_t36*_t880 + _t837*_t881) + _hc1[0]*_t31*_t51*_t880 + (0.1e1 / 0.192e3)*_t102*_t142*_t153*_t154*_t34*_t37*_t38*_t39*_t40*_t45*params->BB + 0.2e1*_t137*_t151*_t163*_t189*_t469*_t470*_t86 + 0.6e1*_t142*_t151*_t163*_t469*_t470*_t48*_t503*_t86 - _t446*_t848 - _t450*_t850 - _t459*_t484 - _t462*_t852 - _t837*_t871 - _t849*_t876 - _t853*_t875) + _t353*_t487 + _t405*_t486 + _t453*_t480 + _t463*_t477;
  const double _t883 = _t166*_t868;
  const double _t884 = (0.1e1 / 0.96e2)*_hc1[0]*_t128*_t31*_t34*_t38*_t39*_t40*_t45*_t76*params->BB - _t135*_t849 - _t858;
  const double _t885 = 0.6e1*(_t151 * _t151 * _t151);
  const double _t886 = _t471*_t550;
  const double _t887 = _t152*_t886;
  const double _t888 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t243/((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma));
  const double _t889 = _t877*_t888;
  const double _t890 = _t48*_t888;
  const double _t891 = _t851*_t890;
  const double _t892 = _t1*_t114;
  const double _t893 = _t1*_t284;
  const double _t894 = _t159*_t893;
  const double _t895 = _t1*_t825;
  const double _t896 = _t1*_t617;
  const double _t897 = _t822*_t896;
  const double _t898 = _t474*_t894 + _t475*_t895 + _t751*_t897 + _t892*((0.1e1 / 0.64e2)*_t550*_t891 + _t829*_t885 - _t885*_t889 - 0.1e1 / 0.64e2*_t887);
  const double _t899 = 0.6e1*_t829;
  const double _t900 = _t163*_t466;
  const double _t901 = 0.6e1*_t889;
  const double _t902 = _t163*_t189*_t890;
  const double _t903 = _t862*_t891 - 0.1e1 / 0.48e2*_t887;
  const double _t904 = _t892*(-_t164*_t471*_t837 + _t837*_t902 + _t899*_t900 - _t900*_t901 + _t903);
  const double _t905 = _t1*_t480;
  const double _t906 = _t1*_t477;
  const double _t907 = _t475*_t905 + _t486*_t894 + _t487*_t906 + _t904;
  const double _t908 = _t166*_t896;
  const double _t909 = _t159*_t908;
  const double _t910 = _t1*_t857;
  const double _t911 = _t151*_t490;
  const double _t912 = _t164*_t886;
  const double _t913 = _t892*(_t862*_t902 + _t899*_t911 - _t901*_t911 + _t903 - 0.1e1 / 0.48e2*_t912);
  const double _t914 = (_t163 * _t163 * _t163);
  const double _t915 = _t167*_t893;
  const double _t916 = _t167*_t908;

  const double zk = _t56;
  const double dF_dna = _t1*(_t119 + _t66) + _t56;
  const double dF_dnb = _t1*(_t122 + _t148) + _t56;
  const double dF_dgaa = _t161;
  const double dF_dgab = _t1*_t168;
  const double dF_dgbb = _t161;
  const double d2F_dna2 = _t1*(_t186 + _t294) + 0.2e1*_t115 + 0.2e1*_t118 + _t170 + 0.2e1*_t65;
  const double d2F_dna_dnb = _t1*(_t327 + _t351 + _t352 + _t354 + _t355 + _t357 + _t358) + _t119 + _t121 + _t148 + _t170 + _t65;
  const double d2F_dnb2 = _t1*(_t363 + _t410) + 0.2e1*_t121 + 0.2e1*_t146 + 0.2e1*_t147 + _t170;
  const double d2F_dna_dgaa = _t429;
  const double d2F_dna_dgab = _t1*_t442 + _t168;
  const double d2F_dna_dgbb = _t429;
  const double d2F_dnb_dgaa = _t456;
  const double d2F_dnb_dgab = _t1*_t465 + _t168;
  const double d2F_dnb_dgbb = _t456;
  const double d2F_dgaa2 = _t479;
  const double d2F_dgaa_dgab = _t1*_t481 + _t489;
  const double d2F_dgaa_dgbb = _t479;
  const double d2F_dgab2 = _t1*_t495 + _t1*_t496;
  const double d2F_dgab_dgbb = _t1*_t497 + _t489;
  const double d2F_dgbb2 = _t479;
  const double d3F_dna3 = _t1*(_t114*(_t143*(_t106*_t237 + _t106*_t584 + _t139*_t573 + 0.3e1*_t225*_t608 - _t237*_t605 + _t238*_t500 - _t239*_t608*_t609 - _t273*_t590 - _t36*_t602 + _t393*_t547 - _t396*_t547 + _t506*_t88 + _t547*_t604 - _t584*_t605) + _t187*_t506 + _t500*_t502 + _t500*_t507 + _t505*(0.3e1*_t106 - 0.3e1*_t107) + _t509*(0.2e1*_t270 - _t271*_t508 + 0.2e1*_t274 + 0.4e1*_t275 - 0.2e1*_t277) + _t510*_t511 + _t52*_t602) + _t117*_t553 + _t207*_t289 + 0.2e1*_t227*_t613 - _t279*_t285 + 0.3e1*_t279*_t292 + 0.2e1*_t282*_t612 + _t282*_t615*_t623 + _t572 + _t611*((0.1e1 / 0.2e1)*_t70 + (0.1e1 / 0.2e1)*_t73) + _t614*_t615 + _t615*_t621 + _t618*(-0.2e1*_t101 - 0.2e1*_t110)) + 0.3e1*_t178 + 0.3e1*_t182 - _t184*_t499 + 0.3e1*_t280 + 0.3e1*_t281 + 0.3e1*_t286 + 0.3e1*_t290 + 0.6e1*_t293 + _t498;
  const double d3F_dna2_dnb = _t1*(_t111*_t623*_t686 + _t111*_t678 + _t114*(_t137*_t502 + _t137*_t507 + _t143*(-_t100*_t672 + _t100*_t673 + _t106*_t658 + _t133*_t276 + _t135*_t267 + _t137*_t238 + _t139*_t651 + _t140*_t237 + _t225*_t670 - _t237*_t669 + _t270*_t655 + _t271*_t603*_t655 - _t273*_t655 - _t273*_t661 + _t342*_t674 - _t36*_t668 - _t605*_t658 - _t670*_t671) + _t188*_t342 + _t267*_t295 + _t278*_t365 + _t349*_t510 + 0.2e1*_t501*_t624 + _t505*_t625 + _t509*(-_t104*_t628 + _t133*_t190 + 0.2e1*_t345 + 0.2e1*_t346 - 0.2e1*_t348 + _t629) + _t52*_t668 + _t626*_t627) + _t117*_t641 + _t145*_t614 + _t227*_t407 + _t279*_t353 - _t285*_t350 + _t289*_t307 + _t316*_t613 + _t350*_t675 + _t350*_t679 + _t356*_t612 + _t611*_t676 + _t616*_t682 + _t618*_t681 + _t620*_t680 + _t650 + _t684*_t685) - _t169*_t325*_t5 + _t185 + _t294 + _t498 + _t688;
  const double d3F_dna_dnb2 = _t1*(_t111*_t718 + _t111*_t723 + _t111*_t725 + _t114*(0.2e1*_t137*_t692 + _t143*(_t100*_t387 - _t104*_t133*_t331*_t508 + _t106*_t386 + _t133*_t629 - _t137*_t672 + _t137*_t673 + _t139*_t715 + _t296*_t331 + _t342*_t399 - _t344*_t709 - _t36*_t716 + _t377*_t604*_t606 + _t378*_t608 - _t386*_t605 + _t392*_t88 + _t394*_t606 - _t397*_t606 - _t608*_t717) + _t187*_t392 + _t342*_t364 + _t365*_t627 + _t401*_t626 + _t504*_t694 + _t509*_t695 + _t52*_t716 + _t624*_t693 + _t627*_t696) + _t117*_t711 + _t145*_t678 + _t285*_t719 + _t289*_t370 + _t292*_t402 + _t316*_t722 + _t323*_t687 + _t350*_t409 + _t356*_t726 + _t610*_t720 + _t64*_t689 + 0.2e1*_t680*_t683 + _t686*_t721 + _t686*_t727 - _t690 - _t691 + _t728) + _t362 + _t410 + _t688 + _t729;
  const double d3F_dnb3 = _t1*(_t114*(_t143*(_t135*_t733 + _t139*_t744 + _t140*_t386 + _t140*_t746 - _t36*_t748 + 0.3e1*_t378*_t670 - _t386*_t669 + _t387*_t731 - _t388*_t609*_t670 + _t393*_t740 - _t396*_t740 - _t397*_t661 + _t604*_t740 - _t669*_t746) + _t295*_t733 + _t365*_t735 + 0.3e1*_t401*_t696 + _t503*_t694*_t732 + _t52*_t748 + _t695*_t734 + _t730*_t731) + _t117*_t742 + _t130*_t287*_t720 + _t130*_t288*_t370 + _t145*_t725 + 0.3e1*_t353*_t402 + _t356*_t682*_t750 + _t380*_t722 + 0.2e1*_t402*_t749 + _t405*_t719 + _t718*_t750 + _t723*_t750 + _t743) + 0.6e1*_t145*_t353 + 0.3e1*_t360 + 0.3e1*_t361 + 0.3e1*_t403 + 0.3e1*_t404 + 0.3e1*_t406 + 0.3e1*_t408 + _t729;
  const double d3F_dna2_dgaa = _t772;
  const double d3F_dna2_dgab = _t1*(_t114*(_t143*(_t163*_t225 + _t163*_t238 - _t163*_t671 - _t36*_t778 + _t435*_t674) - _t163*_t424*_t753 + _t163*_t502 + _t163*_t507 - _t163*_t756 - _t163*_t771 - _t164*_t769 + _t188*_t435 + _t438*_t510 + _t438*_t752 + _t509*(0.2e1*_t436 - 0.2e1*_t437) + _t52*_t778) + _t166*_t612 + _t167*_t614 + _t167*_t621 - _t285*_t440 + _t440*_t675 + _t440*_t679 + _t618*_t774 + _t685*_t773) + 0.2e1*_t430 + 0.2e1*_t431 + 0.2e1*_t441;
  const double d3F_dna2_dgbb = _t772;
  const double d3F_dna_dnb_dgaa = _t795;
  const double d3F_dna_dnb_dgab = _t1*(_t114*(_t143*(_t133*_t436 + _t135*_t435 + _t163*_t332 - _t163*_t792 - _t36*_t803 + _t459*_t88) + _t163*_t692 - _t163*_t782 + _t163*_t793 - _t163*_t794 - _t164*_t791 + _t187*_t459 + _t295*_t435 + _t365*_t438 - _t419*_t451*_t797 - _t424*_t447*_t797 + _t438*_t696 + _t462*_t626 + _t509*_t798 + _t52*_t803) + _t166*_t721 + _t166*_t726 + _t166*_t727 + _t167*_t677 + _t167*_t684 + _t285*_t796 + _t292*_t463 + _t353*_t440 + _t440*_t749 + _t774*_t779) + _t442 + _t465;
  const double d3F_dna_dnb_dgbb = _t795;
  const double d3F_dnb2_dgaa = _t819;
  const double d3F_dnb2_dgab = _t1*(_t114*(_t143*(_t163*_t378 + _t163*_t387 - _t163*_t717 - _t36*_t821 + _t399*_t459) - _t163*_t451*_t808 + _t163*_t730 - _t163*_t809 + _t163*_t817 - _t163*_t818 - _t164*_t816 + _t364*_t459 + _t365*_t462 + _t462*_t807 + _t52*_t821 + _t734*_t798) + _t166*_t806 + _t167*_t718 + _t167*_t723 + _t405*_t796 + _t409*_t463 + _t463*_t749 + _t774*_t805 + _t804*_t820) + 0.2e1*_t457 + 0.2e1*_t458 + 0.2e1*_t464;
  const double d3F_dnb2_dgbb = _t819;
  const double d3F_dna_dgaa2 = _t845;
  const double d3F_dna_dgaa_dgab = _t1*(_t159*_t773 + _t774*_t824 + _t854) + _t855;
  const double d3F_dna_dgaa_dgbb = _t845;
  const double d3F_dna_dgab2 = _t1*(_t114*(_t143*(-_t36*_t859 + _t832*_t849) - _t435*_t860 + _t438*_t861 - _t438*_t863 - _t490*_t836 + _t491*_t830 + _t52*_t859 - _t828*_t849 + _t833*_t849 - _t838*_t862 + _t843*_t864) + _t167*_t773 + _t285*_t493 + _t292*_t494 + _t440*_t857 + _t774*_t856) + _t865;
  const double d3F_dna_dgab_dgbb = _t1*(_t623*_t866 + _t751*_t856 + _t854) + _t867;
  const double d3F_dna_dgbb2 = _t845;
  const double d3F_dnb_dgaa2 = _t879;
  const double d3F_dnb_dgaa_dgab = _t1*(_t159*_t820 + _t774*_t869 + _t882) + _t855;
  const double d3F_dnb_dgaa_dgbb = _t879;
  const double d3F_dnb_dgab2 = _t1*(_t114*(_t143*(-_t36*_t884 + _t849*_t881) - _t459*_t860 + _t462*_t861 - _t462*_t863 - _t490*_t875 + _t491*_t872 + _t52*_t884 - _t849*_t871 + _t849*_t874 - _t862*_t876 + _t864*_t878) + _t167*_t820 + _t353*_t494 + _t405*_t493 + _t463*_t857 + _t774*_t883) + _t865;
  const double d3F_dnb_dgab_dgbb = _t1*(_t682*_t866 + _t751*_t883 + _t882) + _t867;
  const double d3F_dnb_dgbb2 = _t879;
  const double d3F_dgaa3 = _t898;
  const double d3F_dgaa2_dgab = _t774*_t897 + _t907;
  const double d3F_dgaa2_dgbb = _t898;
  const double d3F_dgaa_dgab2 = _t487*_t910 + _t493*_t894 + _t774*_t909 + _t913;
  const double d3F_dgaa_dgab_dgbb = _t751*_t909 + _t907;
  const double d3F_dgaa_dgbb2 = _t898;
  const double d3F_dgab3 = _t493*_t915 + _t494*_t910 + _t774*_t916 + _t892*((0.1e1 / 0.16e2)*_t550*_t902 + _t899*_t914 - _t901*_t914 - 0.1e1 / 0.16e2*_t912);
  const double d3F_dgab2_dgbb = _t486*_t915 + _t487*_t905 + _t494*_t906 + _t751*_t916 + _t913;
  const double d3F_dgab_dgbb2 = _t474*_t915 + _t487*_t895 + _t751*_t866*_t896 + _t904;
  const double d3F_dgbb3 = _t898;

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
  const gga_c_pbe_params *params = (const gga_c_pbe_params *)(p->params);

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
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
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
  const double _t22 = (_t21 * _t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t25 = ((params->tscale) * (params->tscale));
  const double _t26 = _t24*_t25*_t3;
  const double _t27 = _t23*_t26;
  const double _t28 = _t10*_t27;
  const double _t29 = (0.1e1 / 0.48e2)*_t28;
  const double _t30 = (_t9 * _t9);
  const double _t31 = (_t21 * _t21 * _t21);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (0.1e1 / ((params->gamma)));
  const double _t34 = _t32*_t33;
  const double _t39 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t40 = M_CBRT3;
  const double _t41 = (M_CBRTPI * M_CBRTPI);
  const double _t42 = ((params->tscale) * (params->tscale) * (params->tscale) * (params->tscale));
  const double _t43 = _t40*_t41*_t42*params->BB;
  const double _t44 = _t39*_t43;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t48 = (0.1e1 / 0.768e3)*_t47;
  const double _t57 = _t31*params->gamma;
  const double _t59 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t60 = _t5*_t59;
  const double _t61 = (0.1e1 / 0.6e1)*_t60;
  const double _t63 = -_t8;
  const double _t64 = (0.1e1 / (_t1 * _t1));
  const double _t65 = _t64*_t7;
  const double _t66 = -_t63 - _t65;
  const double _t69 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t70 = (0.2e1 / 0.3e1)*_t69;
  const double _t71 = _t20*_t70;
  const double _t72 = my_piecewise3(_t19, 0, -_t71);
  const double _t73 = (0.1e1 / (POW_1_3(na)));
  const double _t74 = _t14*_t70;
  const double _t75 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t73 - _t74);
  const double _t76 = _t72 + _t75;
  const double _t77 = -_t76;
  const double _t78 = pow(_t21, -0.5e1);
  const double _t79 = -0.2e1*_t72 - 0.2e1*_t75;
  const double _t80 = _t30*_t48;
  const double _t83 = (0.3e1 / 0.2e1)*_t72 + (0.3e1 / 0.2e1)*_t75;
  const double _t84 = -_t83;
  const double _t85 = _t33*_t39;
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = _t27*_t95;
  const double _t97 = (0.7e1 / 0.144e3)*_t96;
  const double _t98 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t119 = _t22*params->gamma;
  const double _t123 = -_t65 - _t8;
  const double _t126 = my_piecewise3(_t12, 0, -_t74);
  const double _t127 = (0.1e1 / (POW_1_3(nb)));
  const double _t128 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t127*_t15*_t16 - _t71);
  const double _t129 = _t126 + _t128;
  const double _t130 = -_t129;
  const double _t131 = -0.2e1*_t126 - 0.2e1*_t128;
  const double _t133 = (0.3e1 / 0.2e1)*_t126 + (0.3e1 / 0.2e1)*_t128;
  const double _t134 = -_t133;
  const double _t153 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t158 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t166 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t173 = (0.1e1 / 0.3e1)*_t60;
  const double _t176 = (0.2e1 / 0.9e1)*_t10;
  const double _t178 = 0.2e1*_t64;
  const double _t179 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t180 = 0.2e1*_t179;
  const double _t181 = _t180*_t7;
  const double _t182 = -_t178 + _t181;
  const double _t200 = _t84*_t85;
  const double _t202 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t203 = (0.10e2 / 0.9e1)*_t202;
  const double _t204 = _t15*_t20;
  const double _t205 = _t203*_t204;
  const double _t206 = my_piecewise3(_t19, 0, _t205);
  const double _t207 = (0.1e1 / (na * POW_1_3(na)));
  const double _t208 = (0.2e1 / 0.9e1)*_t17;
  const double _t209 = _t69*_t73;
  const double _t210 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t202 - _t207*_t208 - 0.8e1 / 0.9e1*_t209);
  const double _t211 = (0.3e1 / 0.2e1)*_t206 + (0.3e1 / 0.2e1)*_t210;
  const double _t212 = -_t211;
  const double _t214 = _t79*_t84;
  const double _t215 = _t33*_t78;
  const double _t221 = _t44*_t80;
  const double _t223 = (0.7e1 / 0.576e3)*_t98;
  const double _t224 = _t223*_t30;
  const double _t226 = _t43*_t78;
  const double _t228 = (0.1e1 / 0.384e3)*_t47;
  const double _t229 = _t228*_t79;
  const double _t230 = _t229*_t30;
  const double _t232 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t233 = _t232*_t27;
  const double _t234 = (0.35e2 / 0.216e3)*_t233;
  const double _t235 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t240 = _t26*_t32;
  const double _t241 = _t240*_t95;
  const double _t242 = _t241*_t77;
  const double _t243 = (0.7e1 / 0.72e2)*_t242;
  const double _t244 = _t206 + _t210;
  const double _t245 = -_t244;
  const double _t246 = _t10*_t240;
  const double _t247 = _t245*_t246;
  const double _t248 = (0.1e1 / 0.48e2)*_t247;
  const double _t249 = _t26*_t39;
  const double _t250 = _t10*_t249;
  const double _t251 = _t250*_t77;
  const double _t252 = _t251*_t84;
  const double _t253 = (0.1e1 / 0.48e2)*_t252;
  const double _t258 = -0.2e1*_t206 - 0.2e1*_t210;
  const double _t269 = _t228*_t44;
  const double _t270 = _t269*_t30;
  const double _t272 = -0.5e1 / 0.2e1*_t72 - 0.5e1 / 0.2e1*_t75;
  const double _t273 = pow(_t21, -0.6e1);
  const double _t303 = _t76*_t83;
  const double _t323 = _t134*_t85;
  const double _t327 = _t14*_t15;
  const double _t328 = _t203*_t327;
  const double _t329 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t209 + _t328);
  const double _t330 = _t127*_t69;
  const double _t331 = my_piecewise3(_t19, 0, _t205 - 0.4e1 / 0.9e1*_t330);
  const double _t332 = (0.3e1 / 0.2e1)*_t329 + (0.3e1 / 0.2e1)*_t331;
  const double _t333 = -_t332;
  const double _t341 = (0.7e1 / 0.1152e4)*_t30;
  const double _t348 = _t79*_t80;
  const double _t355 = _t130*_t241;
  const double _t356 = (0.7e1 / 0.144e3)*_t355;
  const double _t357 = (0.7e1 / 0.144e3)*_t242;
  const double _t358 = _t329 + _t331;
  const double _t359 = -_t358;
  const double _t360 = _t246*_t359;
  const double _t361 = (0.1e1 / 0.48e2)*_t360;
  const double _t362 = _t134*_t251;
  const double _t363 = (0.1e1 / 0.48e2)*_t362;
  const double _t367 = -0.2e1*_t329 - 0.2e1*_t331;
  const double _t369 = -0.5e1 / 0.2e1*_t126 - 0.5e1 / 0.2e1*_t128;
  const double _t395 = _t178 + _t181;
  const double _t404 = 0.2e1*_t323;
  const double _t405 = my_piecewise3(_t12, 0, _t328);
  const double _t406 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t407 = my_piecewise3(_t19, 0, (0.10e2 / 0.9e1)*_t15*_t20*_t202 - _t208*_t406 - 0.8e1 / 0.9e1*_t330);
  const double _t408 = (0.3e1 / 0.2e1)*_t405 + (0.3e1 / 0.2e1)*_t407;
  const double _t409 = -_t408;
  const double _t417 = _t228*_t30;
  const double _t420 = (0.7e1 / 0.72e2)*_t355;
  const double _t421 = _t405 + _t407;
  const double _t422 = -_t421;
  const double _t423 = _t246*_t422;
  const double _t424 = (0.1e1 / 0.48e2)*_t423;
  const double _t425 = (0.1e1 / 0.48e2)*_t250;
  const double _t426 = _t130*_t134;
  const double _t427 = _t425*_t426;
  const double _t429 = -0.2e1*_t405 - 0.2e1*_t407;
  const double _t536 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t550 = (0.1e1 / 0.192e3)*_t47;
  const double _t560 = (0.1e1 / 0.96e2)*_t47;
  const double _t567 = (0.2e1 / 0.3e1)*_t10;
  const double _t569 = _t59*_t6;
  const double _t570 = (0.14e2 / 0.27e2)*_t95;
  const double _t574 = (0.4e1 / 0.9e1)*_t10;
  const double _t576 = 0.6e1*_t179;
  const double _t577 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t578 = _t577*_t7;
  const double _t579 = 0.6e1*_t578;
  const double _t580 = _t576 - _t579;
  const double _t582 = _t176*_t5;
  const double _t590 = 0.2e1*_t182;
  const double _t615 = _t241*_t245;
  const double _t616 = (0.7e1 / 0.48e2)*_t615;
  const double _t617 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t618 = (0.80e2 / 0.27e2)*_t617;
  const double _t619 = _t204*_t618;
  const double _t620 = -_t619;
  const double _t621 = my_piecewise3(_t19, 0, _t620);
  const double _t622 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t623 = (0.8e1 / 0.27e2)*_t17;
  const double _t624 = _t207*_t69;
  const double _t625 = _t15*_t202;
  const double _t626 = _t625*_t73;
  const double _t627 = _t327*_t618;
  const double _t628 = -_t627;
  const double _t629 = my_piecewise3(_t12, 0, _t622*_t623 + (0.4e1 / 0.9e1)*_t624 + (0.20e2 / 0.9e1)*_t626 + _t628);
  const double _t630 = _t621 + _t629;
  const double _t631 = -_t630;
  const double _t632 = _t246*_t631;
  const double _t633 = (0.1e1 / 0.48e2)*_t632;
  const double _t634 = _t232*_t240;
  const double _t635 = _t634*_t77;
  const double _t636 = (0.35e2 / 0.72e2)*_t635;
  const double _t637 = _t77*_t9;
  const double _t638 = _t249*_t95;
  const double _t639 = _t637*_t638;
  const double _t640 = _t639*_t84;
  const double _t641 = (0.1e1 / 0.24e2)*_t250;
  const double _t642 = _t245*_t84;
  const double _t643 = _t641*_t642;
  const double _t644 = (0.1e1 / 0.48e2)*_t9;
  const double _t645 = _t212*_t251;
  const double _t646 = _t26*_t78;
  const double _t647 = _t10*_t646;
  const double _t648 = (0.1e1 / 0.48e2)*_t647;
  const double _t649 = _t637*_t648;
  const double _t651 = (0.7e1 / 0.384e3)*_t30;
  const double _t652 = -0.2e1*_t621 - 0.2e1*_t629;
  const double _t654 = _t235*_t30;
  const double _t659 = _t44*_t98;
  const double _t660 = (0.7e1 / 0.192e3)*_t659;
  const double _t668 = _t44*_t47;
  const double _t669 = (0.1e1 / 0.128e3)*_t668;
  const double _t670 = _t30*_t669;
  const double _t675 = (0.3e1 / 0.2e1)*_t621 + (0.3e1 / 0.2e1)*_t629;
  const double _t676 = -_t675;
  const double _t678 = _t212*_t85;
  const double _t687 = _t273*_t33;
  const double _t689 = _t214*_t272;
  const double _t698 = -0.5e1 / 0.2e1*_t206 - 0.5e1 / 0.2e1*_t210;
  const double _t700 = _t651*_t659;
  const double _t702 = (0.1e1 / 0.256e3)*_t47;
  const double _t703 = _t30*_t702;
  const double _t704 = _t226*_t79;
  const double _t705 = _t703*_t704;
  const double _t707 = _t258*_t703;
  const double _t711 = (0.1e1 / 0.128e3)*_t47;
  const double _t714 = -_t64*_t7;
  const double _t715 = _t714 + _t8;
  const double _t728 = pow(_t21, -0.7e1);
  const double _t729 = -0.3e1*_t72 - 0.3e1*_t75;
  const double _t730 = _t728*_t729;
  const double _t731 = _t272*_t730;
  const double _t732 = _t30*_t98;
  const double _t733 = (0.7e1 / 0.192e3)*_t732;
  const double _t736 = _t703*_t79;
  const double _t737 = _t273*_t43;
  const double _t741 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t742 = _t27*_t741;
  const double _t743 = (0.455e3 / 0.648e3)*_t742;
  const double _t744 = _t743*_t9;
  const double _t745 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t746 = (0.595e3 / 0.2592e4)*_t745;
  const double _t778 = (0.1e1 / 0.2e1)*_t72 + (0.1e1 / 0.2e1)*_t75;
  const double _t815 = _t241*_t359;
  const double _t816 = (0.7e1 / 0.72e2)*_t815;
  const double _t817 = _t816*_t9;
  const double _t818 = (0.7e1 / 0.144e3)*_t615;
  const double _t819 = my_piecewise3(_t19, 0, (0.20e2 / 0.27e2)*_t127*_t15*_t202 - _t619);
  const double _t820 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t624 + (0.40e2 / 0.27e2)*_t626 + _t628);
  const double _t821 = _t819 + _t820;
  const double _t822 = -_t821;
  const double _t823 = _t246*_t822;
  const double _t824 = (0.1e1 / 0.48e2)*_t823;
  const double _t825 = (0.35e2 / 0.108e3)*_t635;
  const double _t826 = _t130*_t634;
  const double _t827 = (0.35e2 / 0.216e3)*_t826;
  const double _t828 = (0.7e1 / 0.72e2)*_t639;
  const double _t829 = _t134*_t828;
  const double _t830 = _t359*_t84;
  const double _t831 = _t425*_t830;
  const double _t832 = _t251*_t333;
  const double _t833 = _t134*_t245;
  const double _t834 = _t425*_t833;
  const double _t835 = _t131*_t84;
  const double _t837 = -0.2e1*_t819 - 0.2e1*_t820;
  const double _t840 = _t224*_t44;
  const double _t842 = (0.3e1 / 0.2e1)*_t819 + (0.3e1 / 0.2e1)*_t820;
  const double _t843 = -_t842;
  const double _t847 = 0.2e1*_t333;
  const double _t851 = 0.2e1*_t131;
  const double _t855 = 0.2e1*_t200;
  const double _t859 = 0.2e1*_t179 - _t579;
  const double _t875 = -0.5e1 / 0.2e1*_t329 - 0.5e1 / 0.2e1*_t331;
  const double _t877 = _t341*_t659;
  const double _t878 = (0.7e1 / 0.288e3)*_t98;
  const double _t879 = _t30*_t878;
  const double _t880 = _t44*_t879;
  const double _t882 = _t63 + _t714;
  const double _t888 = _t367*_t417;
  const double _t890 = _t131*_t226;
  const double _t891 = _t80*_t890;
  const double _t903 = -0.3e1*_t126 - 0.3e1*_t128;
  const double _t904 = _t728*_t903;
  const double _t907 = _t230*_t369;
  const double _t910 = _t550*_t79;
  const double _t911 = _t226*_t30;
  const double _t912 = _t910*_t911;
  const double _t944 = (0.1e1 / 0.2e1)*_t126 + (0.1e1 / 0.2e1)*_t128;
  const double _t946 = _t332*_t76;
  const double _t962 = 0.4e1*_t179;
  const double _t970 = _t7*_t962;
  const double _t979 = _t241*_t422;
  const double _t980 = (0.7e1 / 0.144e3)*_t979;
  const double _t981 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t202*_t73 - _t627);
  const double _t982 = _t406*_t69;
  const double _t983 = _t127*_t625;
  const double _t984 = my_piecewise3(_t19, 0, _t620 + (0.4e1 / 0.27e2)*_t982 + (0.40e2 / 0.27e2)*_t983);
  const double _t985 = _t981 + _t984;
  const double _t986 = -_t985;
  const double _t987 = _t426*_t638;
  const double _t988 = (0.7e1 / 0.144e3)*_t987;
  const double _t990 = -0.2e1*_t981 - 0.2e1*_t984;
  const double _t992 = -0.5e1 / 0.2e1*_t405 - 0.5e1 / 0.2e1*_t407;
  const double _t994 = _t226*_t348;
  const double _t995 = _t429*_t80;
  const double _t996 = _t131*_t369;
  const double _t997 = _t80*_t996;
  const double _t1005 = (0.3e1 / 0.2e1)*_t981 + (0.3e1 / 0.2e1)*_t984;
  const double _t1006 = -_t1005;
  const double _t1008 = _t409*_t85;
  const double _t1011 = _t131*_t134;
  const double _t1045 = _t129*_t944;
  const double _t1058 = _t5*_t574;
  const double _t1061 = -_t576 - _t579;
  const double _t1077 = (0.7e1 / 0.48e2)*_t979;
  const double _t1078 = my_piecewise3(_t12, 0, _t628);
  const double _t1079 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t1080 = my_piecewise3(_t19, 0, _t1079*_t623 + _t620 + (0.4e1 / 0.9e1)*_t982 + (0.20e2 / 0.9e1)*_t983);
  const double _t1081 = _t1078 + _t1080;
  const double _t1082 = -_t1081;
  const double _t1083 = _t1082*_t246;
  const double _t1084 = (0.1e1 / 0.48e2)*_t1083;
  const double _t1085 = (0.35e2 / 0.72e2)*_t826;
  const double _t1086 = (0.7e1 / 0.48e2)*_t987;
  const double _t1087 = _t134*_t422;
  const double _t1088 = _t1087*_t641;
  const double _t1089 = _t130*_t9;
  const double _t1090 = _t409*_t425;
  const double _t1091 = _t1011*_t130;
  const double _t1092 = _t1091*_t647;
  const double _t1093 = -0.2e1*_t1078 - 0.2e1*_t1080;
  const double _t1094 = _t30*_t660;
  const double _t1101 = (0.3e1 / 0.2e1)*_t1078 + (0.3e1 / 0.2e1)*_t1080;
  const double _t1102 = -_t1101;
  const double _t1109 = 0.3e1*_t323;
  const double _t1118 = _t131*_t992;
  const double _t1119 = _t703*_t890;
  const double _t1121 = _t429*_t703;
  const double _t1122 = 0.4e1*_t323;
  const double _t1125 = _t30*_t711;
  const double _t1131 = _t703*_t996;
  const double _t1186 = -_t243;
  const double _t1188 = _t153*_t48;
  const double _t1227 = _t166*_t48;
  const double _t1265 = (0.7e1 / 0.1152e4)*_t153;
  const double _t1296 = -_t420;
  const double _t1297 = (0.7e1 / 0.1152e4)*_t166;
  const double _t1321 = _t1188*_t44;
  const double _t1349 = _t1227*_t44;
  const double _t1387 = _t44*_t550;
  const double _t1408 = _t44*_t560;
  const double _t1439 = (0.1e1 / 0.48e2)*_t47;
  const double _t1440 = _t1439*_t44;
  const double _t1511 = (0.1e1 / 0.64e2)*_t47;
  const double _t1515 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t1519 = _t1511*_t44;
  const double _t1561 = (0.1e1 / 0.16e2)*_t47;
  const double _t1563 = _t1561*_t44;
  const double _t1577 = (0.2e1 / 0.3e1)*_t60;
  const double _t1600 = _t240*_t741;
  const double _t1601 = _t1600*_t637;
  const double _t1602 = _t241*_t9;
  const double _t1603 = _t1602*_t631;
  const double _t1604 = (0.880e3 / 0.81e2)*_t47;
  const double _t1605 = _t1604*_t204;
  const double _t1606 = my_piecewise3(_t19, 0, _t1605);
  const double _t1607 = (0.56e2 / 0.81e2)*_t17;
  const double _t1608 = _t622*_t69;
  const double _t1609 = _t207*_t625;
  const double _t1610 = _t15*_t617;
  const double _t1611 = _t1610*_t73;
  const double _t1612 = -0.880e3 / 0.81e2*_t14*_t15*_t47;
  const double _t1613 = my_piecewise3(_t12, 0, -_t1607/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t1608 - 0.40e2 / 0.27e2*_t1609 - 0.640e3 / 0.81e2*_t1611 - _t1612);
  const double _t1614 = _t246*_t644;
  const double _t1615 = _t634*_t9;
  const double _t1616 = _t1615*_t245;
  const double _t1617 = _t638*_t9;
  const double _t1618 = _t1617*_t642;
  const double _t1619 = _t212*_t639;
  const double _t1620 = _t245*_t9;
  const double _t1621 = (0.1e1 / 0.16e2)*_t250;
  const double _t1622 = _t84*_t9;
  const double _t1623 = _t251*_t644;
  const double _t1624 = _t637*_t84;
  const double _t1625 = _t232*_t249;
  const double _t1626 = (0.35e2 / 0.36e2)*_t1625;
  const double _t1627 = _t646*_t95;
  const double _t1628 = _t1627*_t637;
  const double _t1629 = _t1628*_t214;
  const double _t1630 = _t1620*_t647;
  const double _t1631 = _t212*_t79;
  const double _t1632 = (0.1e1 / 0.24e2)*_t647;
  const double _t1633 = _t1632*_t637;
  const double _t1634 = _t258*_t84;
  const double _t1635 = _t10*_t26*_t273;
  const double _t1636 = (0.1e1 / 0.48e2)*_t1635*_t637;
  const double _t1637 = _t30*_t745;
  const double _t1639 = _t30*_t652;
  const double _t1643 = (0.119e3 / 0.576e3)*_t654;
  const double _t1644 = (0.7e1 / 0.144e3)*_t30;
  const double _t1645 = _t1644*_t659;
  const double _t1646 = _t1644*_t98;
  const double _t1647 = _t30*_t698;
  const double _t1651 = (0.3e1 / 0.2e1)*_t1606 + (0.3e1 / 0.2e1)*_t1613;
  const double _t1659 = _t687*_t689;
  const double _t1660 = _t214*_t215;
  const double _t1663 = 0.4e1*_t200;
  const double _t1665 = 0.24e2*_t577;
  const double _t1666 = 0.24e2*_t7/pow(_t1, 0.5e1);
  const double _t1668 = _t5*_t567;
  const double _t1669 = _t5*_t570;
  const double _t1689 = (0.1e1 / 0.32e2)*_t668;
  const double _t1693 = _t30*_t659;
  const double _t1694 = (0.7e1 / 0.48e2)*_t1693;
  const double _t1696 = (0.119e3 / 0.288e3)*_t654;
  const double _t1701 = _t79*_t879;
  const double _t1702 = _t30*_t704;
  const double _t1703 = (0.1e1 / 0.32e2)*_t47;
  const double _t1704 = _t18 + 0.2e1*na;
  const double _t1719 = _t226*_t258;
  const double _t1725 = _t1702*_t560;
  const double _t1733 = (0.7e1 / 0.96e2)*_t732;
  const double _t1739 = _t30*_t560;
  const double _t1740 = _t737*_t79;
  const double _t1741 = _t1740*_t272;
  const double _t1746 = pow(_t21, -0.8e1);
  const double _t1751 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1752 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1763 = _t226*_t230;
  const double _t1769 = 0.3e1*_t211;
  const double _t1819 = _t1089*_t1600;
  const double _t1820 = _t1602*_t822;
  const double _t1821 = _t127*_t1610;
  const double _t1822 = my_piecewise3(_t19, 0, _t1605 - 0.160e3 / 0.81e2*_t1821);
  const double _t1823 = my_piecewise3(_t12, 0, -0.16e2 / 0.81e2*_t1608 - 0.20e2 / 0.27e2*_t1609 - 0.160e3 / 0.27e2*_t1611 - _t1612);
  const double _t1824 = _t1615*_t359;
  const double _t1825 = (0.7e1 / 0.48e2)*_t1617;
  const double _t1826 = (0.7e1 / 0.48e2)*_t639;
  const double _t1827 = _t641*_t822;
  const double _t1828 = _t333*_t641;
  const double _t1829 = _t425*_t9;
  const double _t1830 = (0.35e2 / 0.72e2)*_t1625;
  const double _t1831 = _t134*_t637;
  const double _t1832 = _t1628*_t835;
  const double _t1833 = _t644*_t647;
  const double _t1834 = _t367*_t84;
  const double _t1835 = _t333*_t79;
  const double _t1836 = _t214*_t369;
  const double _t1837 = _t30*_t746;
  const double _t1841 = (0.119e3 / 0.1152e4)*_t654;
  const double _t1843 = _t651*_t98;
  const double _t1845 = _t341*_t98;
  const double _t1847 = (0.3e1 / 0.2e1)*_t1822 + (0.3e1 / 0.2e1)*_t1823;
  const double _t1848 = 0.2e1*_t367;
  const double _t1849 = 0.2e1*_t843;
  const double _t1850 = 0.3e1*_t131;
  const double _t1852 = 0.2e1*_t79;
  const double _t1854 = _t333*_t85;
  const double _t1857 = _t369*_t687;
  const double _t1859 = _t215*_t835;
  const double _t1860 = 0.12e2*_t577;
  const double _t1871 = _t417*_t837;
  const double _t1872 = _t417*_t875;
  const double _t1873 = _t652*_t80;
  const double _t1877 = (0.7e1 / 0.192e3)*_t98;
  const double _t1892 = _t226*_t367;
  const double _t1894 = _t1892*_t703;
  const double _t1897 = _t417*_t890;
  const double _t1902 = _t258*_t417;
  const double _t1907 = _t1843*_t890;
  const double _t1908 = _t1643*_t44;
  const double _t1913 = _t1740*_t369;
  const double _t1914 = _t736*_t737;
  const double _t1915 = _t1914*_t369;
  const double _t1917 = _t1125*_t704;
  const double _t1921 = -0.7e1 / 0.2e1*_t126 - 0.7e1 / 0.2e1*_t128;
  const double _t1945 = 0.2e1*_t211;
  const double _t1946 = _t1945*_t76;
  const double _t1962 = 0.3e1*_t332;
  const double _t1973 = _t576*_t7;
  const double _t1979 = _t179*_t7;
  const double _t2006 = _t1602*_t986;
  const double _t2007 = my_piecewise3(_t12, 0, -0.20e2 / 0.81e2*_t1609 - 0.320e3 / 0.81e2*_t1611 - _t1612);
  const double _t2008 = _t406*_t625;
  const double _t2009 = -0.880e3 / 0.81e2*_t15*_t20*_t47;
  const double _t2010 = my_piecewise3(_t19, 0, -0.320e3 / 0.81e2*_t1821 - 0.20e2 / 0.81e2*_t2008 - _t2009);
  const double _t2011 = _t1615*_t422;
  const double _t2012 = _t134*_t1617*_t359;
  const double _t2013 = (0.7e1 / 0.72e2)*_t1617;
  const double _t2014 = _t359*_t9;
  const double _t2015 = _t134*_t9;
  const double _t2016 = (0.35e2 / 0.216e3)*_t1625;
  const double _t2017 = _t426*_t9;
  const double _t2018 = _t1011*_t1628;
  const double _t2022 = (0.119e3 / 0.864e3)*_t654;
  const double _t2023 = (0.119e3 / 0.3456e4)*_t654;
  const double _t2024 = _t2023*_t44;
  const double _t2027 = (0.3e1 / 0.2e1)*_t2007 + (0.3e1 / 0.2e1)*_t2010;
  const double _t2029 = 0.2e1*_t84;
  const double _t2030 = 0.4e1*_t333;
  const double _t2031 = _t79*_t847;
  const double _t2035 = _t1011*_t215;
  const double _t2045 = (0.119e3 / 0.1728e4)*_t654;
  const double _t2050 = _t44*_t878;
  const double _t2056 = _t224*_t79;
  const double _t2061 = _t30*_t550;
  const double _t2062 = _t2061*_t367;
  const double _t2063 = _t226*_t995;
  const double _t2064 = _t1719*_t80;
  const double _t2068 = _t226*_t429;
  const double _t2072 = -0.3e1*_t405 - 0.3e1*_t407;
  const double _t2076 = _t224*_t890;
  const double _t2077 = _t224*_t704;
  const double _t2081 = _t30*_t890;
  const double _t2084 = _t30*_t737;
  const double _t2089 = _t737*_t997;
  const double _t2091 = _t272*_t348;
  const double _t2094 = _t2061*_t890;
  const double _t2098 = _t229*_t272;
  const double _t2099 = _t1921*_t903;
  const double _t2105 = (0.1e1 / 0.2e1)*_t405 + (0.1e1 / 0.2e1)*_t407;
  const double _t2107 = 0.2e1*_t944;
  const double _t2108 = 0.2e1*_t332;
  const double _t2143 = _t1082*_t1602;
  const double _t2144 = _t1604*_t327;
  const double _t2145 = my_piecewise3(_t12, 0, -0.160e3 / 0.81e2*_t1611 + _t2144);
  const double _t2146 = _t1079*_t69;
  const double _t2147 = my_piecewise3(_t19, 0, -0.160e3 / 0.27e2*_t1821 - 0.20e2 / 0.27e2*_t2008 - _t2009 - 0.16e2 / 0.81e2*_t2146);
  const double _t2148 = (0.7e1 / 0.144e3)*_t1089;
  const double _t2149 = _t409*_t638;
  const double _t2150 = _t1011*_t1627;
  const double _t2153 = -0.5e1 / 0.2e1*_t1078 - 0.5e1 / 0.2e1*_t1080;
  const double _t2155 = _t1841*_t44;
  const double _t2156 = _t703*_t992;
  const double _t2157 = _t1733*_t890;
  const double _t2159 = (0.3e1 / 0.2e1)*_t2145 + (0.3e1 / 0.2e1)*_t2147;
  const double _t2160 = 0.3e1*_t429;
  const double _t2167 = 0.2e1*_t395;
  const double _t2169 = 0.18e2*_t578;
  const double _t2180 = _t129*_t2105;
  const double _t2181 = _t2107*_t421;
  const double _t2205 = my_piecewise3(_t12, 0, _t2144);
  const double _t2206 = my_piecewise3(_t19, 0, -_t1607/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t1821 - 0.40e2 / 0.27e2*_t2008 - _t2009 - 0.64e2 / 0.81e2*_t2146);
  const double _t2207 = (0.7e1 / 0.36e2)*_t1089;
  const double _t2208 = _t422*_t9;
  const double _t2209 = _t134*_t429;
  const double _t2210 = _t1093*_t30;
  const double _t2214 = (0.3e1 / 0.2e1)*_t2205 + (0.3e1 / 0.2e1)*_t2206;
  const double _t2219 = _t1125*_t2068;
  const double _t2222 = _t2081*_t560;
  const double _t2228 = _t1125*_t996;
  const double _t2236 = 0.3e1*_t408;
  const double _t2241 = 0.8e1*_t408;
  const double _t2274 = _t638*_t77;
  const double _t2275 = _t2274*_t84;
  const double _t2276 = _t647*_t77;
  const double _t2277 = _t214*_t2276;
  const double _t2281 = _t153*_t235;
  const double _t2285 = (0.7e1 / 0.384e3)*_t153;
  const double _t2289 = _t2285*_t659;
  const double _t2290 = _t153*_t702;
  const double _t2292 = _t704*_t711;
  const double _t2293 = _t153*_t269;
  const double _t2315 = (0.1e1 / 0.12e2)*_t250;
  const double _t2316 = _t166*_t235;
  const double _t2317 = (0.7e1 / 0.384e3)*_t166;
  const double _t2318 = _t2317*_t659;
  const double _t2319 = _t166*_t702;
  const double _t2321 = _t166*_t269;
  const double _t2323 = (0.455e3 / 0.324e3)*_t742;
  const double _t2361 = _t134*_t2274;
  const double _t2362 = (0.7e1 / 0.72e2)*_t2361;
  const double _t2363 = _t2276*_t835;
  const double _t2371 = _t153*_t223;
  const double _t2373 = _t1265*_t659;
  const double _t2380 = _t1188*_t890;
  const double _t2381 = _t228*_t890;
  const double _t2382 = _t153*_t229;
  const double _t2396 = (0.7e1 / 0.36e2)*_t815;
  const double _t2397 = (0.7e1 / 0.36e2)*_t2361;
  const double _t2399 = _t166*_t223;
  const double _t2401 = _t1297*_t659;
  const double _t2403 = _t1227*_t890;
  const double _t2404 = _t166*_t229;
  const double _t2442 = _t1188*_t704;
  const double _t2443 = _t153*_t228;
  const double _t2460 = _t1227*_t704;
  const double _t2461 = _t166*_t228;
  const double _t2485 = _t130*_t409;
  const double _t2494 = _t2290*_t890;
  const double _t2505 = _t2319*_t890;
  const double _t2582 = (0.1e1 / 0.24e2)*_t668;
  const double _t2747 = (0.1e1 / 0.8e1)*_t668;
  const double _t2787 = (M_PI * M_CBRTPI)*_t1746*_t24*((params->BB) * (params->BB))*pow(params->tscale, 0.8e1)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t2788 = (0.1e1 / 0.24576e5)*_t2787;
  const double _t2791 = (0.3e1 / 0.32e2)*_t668;
  const double _t2820 = (0.3e1 / 0.64e2)*_t668;
  const double _t2846 = (0.3e1 / 0.16e2)*_t668;
  const double _t2852 = (0.3e1 / 0.8e1)*_t668;
  double _hc0[15];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t35 = xc_expm1(-_hc0[0]*_t34);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _hc1[0]*_t33;
  const double _t38 = _t36*_t37;
  const double _t45 = _t38*_t44;
  const double _t46 = _t30*_t45;
  const double _t49 = _t46*_t48;
  const double _t50 = _t29*_t9 + _t49;
  const double _t51 = _t36*_t50;
  const double _t52 = _t37*_t51 + 0.1e1;
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t37*_t53;
  const double _t55 = _t50*_t54;
  const double _t56 = xc_log1p(_t55);
  const double _t58 = _hc0[0] + _t56*_t57;
  const double _t62 = -_hc0[5]*_t61;
  const double _t67 = _hc0[1]*_t66;
  const double _t68 = _t62 + _t67;
  const double _t81 = _t35 + 0.1e1;
  const double _t82 = _t34*_t68;
  const double _t86 = _hc0[0]*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = -_t82 - _t87;
  const double _t89 = _t81*_t88;
  const double _t90 = (0.1e1 / (_t35 * _t35));
  const double _t91 = _t37*_t90;
  const double _t92 = _t89*_t91;
  const double _t93 = _t44*_t92;
  const double _t94 = _t80*_t93;
  const double _t99 = _t45*_t98;
  const double _t100 = (0.7e1 / 0.1152e4)*_t99;
  const double _t101 = _t100*_t30;
  const double _t102 = _t101 + _t9*_t97;
  const double _t103 = (0.1e1 / 0.768e3)*_hc1[0]*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t79*params->BB + (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t32*_t77*_t9 - _t102 - _t94;
  const double _t104 = _t103*_t54;
  const double _t105 = (0.1e1 / (_t52 * _t52));
  const double _t106 = _t105*_t37;
  const double _t107 = _t37*_t50;
  const double _t108 = _t107*_t90;
  const double _t109 = _t108*_t89;
  const double _t110 = _t103*_t38;
  const double _t111 = _t109 - _t110;
  const double _t112 = _t111*_t50;
  const double _t113 = _t106*_t112;
  const double _t114 = _t104 + _t113;
  const double _t115 = _t55 + 0.1e1;
  const double _t116 = (0.1e1 / (_t115));
  const double _t117 = _t116*_t57;
  const double _t118 = _t114*_t117;
  const double _t120 = _t119*_t56;
  const double _t121 = _t120*_t83;
  const double _t122 = _t118 + _t121;
  const double _t124 = _hc0[1]*_t123;
  const double _t125 = _t124 + _t62;
  const double _t132 = _t125*_t34;
  const double _t135 = _t134*_t86;
  const double _t136 = -_t132 - _t135;
  const double _t137 = _t81*_t91;
  const double _t138 = _t136*_t137;
  const double _t139 = _t138*_t44;
  const double _t140 = _t139*_t80;
  const double _t141 = (0.1e1 / 0.768e3)*_hc1[0]*_t131*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB + (0.1e1 / 0.48e2)*_t10*_t130*_t24*_t25*_t3*_t32*_t9 - _t102 - _t140;
  const double _t142 = _t141*_t54;
  const double _t143 = _t108*_t81;
  const double _t144 = _t136*_t143;
  const double _t145 = _t141*_t38;
  const double _t146 = _t144 - _t145;
  const double _t147 = _t106*_t50;
  const double _t148 = _t146*_t147;
  const double _t149 = _t142 + _t148;
  const double _t150 = _t117*_t149;
  const double _t151 = _t120*_t133;
  const double _t152 = _t150 + _t151;
  const double _t154 = _t45*_t48;
  const double _t155 = _t153*_t154 + _t29;
  const double _t156 = _t105*_t155;
  const double _t157 = ((_hc1[0]) * (_hc1[0]));
  const double _t159 = _t157*_t158;
  const double _t160 = _t159*_t51;
  const double _t161 = _t156*_t160;
  const double _t162 = -_hc1[0]*_t155*_t33*_t53 + _t161;
  const double _t163 = -_t162;
  const double _t164 = _t117*_t163;
  const double _t165 = _t1*_t164;
  const double _t167 = _t154*_t166 + (0.1e1 / 0.24e2)*_t28;
  const double _t168 = _t105*_t167;
  const double _t169 = _t160*_t168;
  const double _t170 = -_hc1[0]*_t167*_t33*_t53 + _t169;
  const double _t171 = -_t170;
  const double _t172 = _t117*_t171;
  const double _t174 = -_hc0[5]*_t173;
  const double _t175 = _hc0[5]*_t5;
  const double _t177 = _t175*_t176;
  const double _t183 = _hc0[1]*_t182;
  const double _t184 = -_hc0[6]*_t61;
  const double _t185 = _hc0[2]*_t66 + _t184;
  const double _t186 = _t185*_t66;
  const double _t187 = -_hc0[9]*_t61;
  const double _t188 = _hc0[6]*_t66 + _t187;
  const double _t189 = _t183 + _t186 - _t188*_t61;
  const double _t190 = _t177 + _t189;
  const double _t191 = _t106*_t111;
  const double _t192 = 0.2e1*_t191;
  const double _t193 = (0.1e1 / (_t52 * _t52 * _t52));
  const double _t194 = 0.2e1*_t109;
  const double _t195 = -0.2e1*_t110 + _t194;
  const double _t196 = _t193*_t195;
  const double _t197 = _t112*_t37;
  const double _t198 = _t196*_t197;
  const double _t199 = _t190*_t34;
  const double _t201 = _t200*_t68;
  const double _t213 = _t212*_t86;
  const double _t216 = _hc0[0]*_t215;
  const double _t217 = _t214*_t216;
  const double _t218 = _t213 + _t217;
  const double _t219 = -_t199 - 0.2e1*_t201 - _t218;
  const double _t220 = _t137*_t219;
  const double _t222 = _t220*_t221;
  const double _t225 = _t224*_t93;
  const double _t227 = _t226*_t92;
  const double _t231 = _t227*_t230;
  const double _t236 = _t235*_t45;
  const double _t237 = (0.119e3 / 0.3456e4)*_t236;
  const double _t238 = _t237*_t30;
  const double _t239 = _t234*_t9 + _t238;
  const double _t254 = _t38*_t43;
  const double _t255 = _t254*_t78;
  const double _t256 = _t255*_t79;
  const double _t257 = _t223*_t256;
  const double _t259 = _t255*_t258;
  const double _t260 = (_t88 * _t88);
  const double _t261 = _t260*_t81;
  const double _t262 = _t261*_t91;
  const double _t263 = _t221*_t262;
  const double _t264 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t265 = (_t81 * _t81);
  const double _t266 = _t264*_t265;
  const double _t267 = _t260*_t37;
  const double _t268 = _t266*_t267;
  const double _t271 = _t268*_t270;
  const double _t274 = _t254*_t273;
  const double _t275 = _t274*_t79;
  const double _t276 = _t272*_t275;
  const double _t277 = -_t243*_t9 + _t248*_t9 + _t253*_t9 - _t257*_t30 + _t259*_t80 - _t263 + _t271 + _t276*_t80;
  const double _t278 = -_t222 + _t225 - _t231 + _t239 + _t277;
  const double _t279 = _t278*_t54;
  const double _t280 = _t28*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t49;
  const double _t281 = _t280*_t91;
  const double _t282 = _t261*_t281;
  const double _t283 = 0.2e1*_t266;
  const double _t284 = _t280*_t37;
  const double _t285 = _t260*_t284;
  const double _t286 = _t283*_t285;
  const double _t287 = _t143*_t219;
  const double _t288 = _t103*_t92;
  const double _t289 = 0.2e1*_t288;
  const double _t290 = _t278*_t38;
  const double _t291 = _t282 - _t286 + _t287 + _t289 - _t290;
  const double _t292 = _t147*_t291;
  const double _t293 = _t103*_t192 + _t198 + _t279 + _t292;
  const double _t294 = _t117*_t293;
  const double _t295 = _t120*_t211;
  const double _t296 = (0.1e1 / (_t115 * _t115));
  const double _t297 = _t296*_t57;
  const double _t298 = -_t114;
  const double _t299 = _t114*_t298;
  const double _t300 = _t297*_t299;
  const double _t301 = _t56*params->gamma;
  const double _t302 = _t21*_t301;
  const double _t304 = _t302*_t303;
  const double _t305 = _t116*_t119;
  const double _t306 = _t305*_t83;
  const double _t307 = _t114*_t306;
  const double _t308 = _t294 + _t295 + _t300 + _t304 + 0.2e1*_t307;
  const double _t309 = _t141*_t191;
  const double _t310 = _t106*_t146;
  const double _t311 = _t103*_t310;
  const double _t312 = 0.2e1*_t144;
  const double _t313 = -0.2e1*_t145 + _t312;
  const double _t314 = _t193*_t313;
  const double _t315 = _t197*_t314;
  const double _t316 = _hc0[2]*_t123 + _t184;
  const double _t317 = _t316*_t66;
  const double _t318 = _hc0[1]*_t181;
  const double _t319 = _hc0[6]*_t123 + _t187;
  const double _t320 = _t177 - _t319*_t61;
  const double _t321 = _t317 + _t318 + _t320;
  const double _t322 = _t321*_t34;
  const double _t324 = _t323*_t68;
  const double _t325 = _t125*_t85;
  const double _t326 = _t325*_t84;
  const double _t334 = _t333*_t86;
  const double _t335 = _t131*_t216;
  const double _t336 = _t335*_t84;
  const double _t337 = _t334 + _t336;
  const double _t338 = -_t322 - _t324 - _t326 - _t337;
  const double _t339 = _t137*_t338;
  const double _t340 = _t221*_t339;
  const double _t342 = _t93*_t98;
  const double _t343 = _t341*_t342;
  const double _t344 = _t139*_t98;
  const double _t345 = _t131*_t227;
  const double _t346 = _t345*_t80;
  const double _t347 = _t138*_t226;
  const double _t349 = _t347*_t348;
  const double _t350 = _t136*_t94;
  const double _t351 = _t136*_t88;
  const double _t352 = _t351*_t37;
  const double _t353 = _t266*_t352;
  const double _t354 = _t270*_t353;
  const double _t364 = _t131*_t255;
  const double _t365 = _t364*_t98;
  const double _t366 = _t256*_t98;
  const double _t368 = _t255*_t367;
  const double _t370 = _t275*_t369;
  const double _t371 = -_t341*_t365 - _t341*_t366 - _t356*_t9 - _t357*_t9 + _t361*_t9 + _t363*_t9 + _t368*_t80 + _t370*_t80;
  const double _t372 = _t239 - _t340 + _t341*_t344 + _t343 - _t346 - _t349 - _t350 + _t354 + _t371;
  const double _t373 = _t372*_t54;
  const double _t374 = _t109*_t136;
  const double _t375 = _t107*_t283;
  const double _t376 = _t351*_t375;
  const double _t377 = _t143*_t338;
  const double _t378 = _t103*_t136;
  const double _t379 = _t137*_t378;
  const double _t380 = _t141*_t92;
  const double _t381 = _t372*_t38;
  const double _t382 = _t374 - _t376 + _t377 + _t379 + _t380 - _t381;
  const double _t383 = _t147*_t382;
  const double _t384 = _t309 + _t311 + _t315 + _t373 + _t383;
  const double _t385 = _t117*_t384;
  const double _t386 = _t120*_t332;
  const double _t387 = _t114*_t133;
  const double _t388 = _t305*_t387;
  const double _t389 = _t149*_t306;
  const double _t390 = -_t149;
  const double _t391 = _t297*_t390;
  const double _t392 = _t114*_t391;
  const double _t393 = _t129*_t302;
  const double _t394 = _t393*_t83;
  const double _t396 = _hc0[1]*_t395;
  const double _t397 = _t123*_t316;
  const double _t398 = _t396 + _t397;
  const double _t399 = _t320 + _t398;
  const double _t400 = 0.2e1*_t310;
  const double _t401 = _t107*_t314;
  const double _t402 = _t146*_t401;
  const double _t403 = _t34*_t399;
  const double _t410 = _t409*_t86;
  const double _t411 = _t134*_t335;
  const double _t412 = _t410 + _t411;
  const double _t413 = -_t125*_t404 - _t403 - _t412;
  const double _t414 = _t137*_t413;
  const double _t415 = _t221*_t414;
  const double _t416 = _t139*_t224;
  const double _t418 = _t131*_t347;
  const double _t419 = _t417*_t418;
  const double _t428 = _t223*_t364;
  const double _t430 = _t255*_t429;
  const double _t431 = (_t136 * _t136);
  const double _t432 = _t137*_t431;
  const double _t433 = _t221*_t432;
  const double _t434 = _t37*_t431;
  const double _t435 = _t266*_t434;
  const double _t436 = _t270*_t435;
  const double _t437 = _t274*_t369;
  const double _t438 = _t131*_t437;
  const double _t439 = -_t30*_t428 - _t420*_t9 + _t424*_t9 + _t427*_t9 + _t430*_t80 - _t433 + _t436 + _t438*_t80;
  const double _t440 = _t239 - _t415 + _t416 - _t419 + _t439;
  const double _t441 = _t440*_t54;
  const double _t442 = _t281*_t81;
  const double _t443 = _t431*_t442;
  const double _t444 = _t283*_t284;
  const double _t445 = _t431*_t444;
  const double _t446 = _t143*_t413;
  const double _t447 = 0.2e1*_t141;
  const double _t448 = _t138*_t447;
  const double _t449 = _t38*_t440;
  const double _t450 = _t443 - _t445 + _t446 + _t448 - _t449;
  const double _t451 = _t147*_t450;
  const double _t452 = _t141*_t400 + _t402 + _t441 + _t451;
  const double _t453 = _t117*_t452;
  const double _t454 = _t120*_t408;
  const double _t455 = _t149*_t391;
  const double _t456 = _t133*_t393;
  const double _t457 = _t133*_t305;
  const double _t458 = 0.2e1*_t457;
  const double _t459 = _t149*_t458 + _t453 + _t454 + _t455 + _t456;
  const double _t460 = _t163*_t306;
  const double _t461 = _t114*_t297;
  const double _t462 = _t162*_t461;
  const double _t463 = _t48*_t93;
  const double _t464 = _t153*_t463;
  const double _t465 = _t100*_t153 + _t97;
  const double _t466 = -0.1e1 / 0.768e3*_hc1[0]*_t153*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t79*params->BB + _t465;
  const double _t467 = (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t32*_t77 - _t464 - _t466;
  const double _t468 = _t467*_t54;
  const double _t469 = _t159*_t36;
  const double _t470 = _t103*_t469;
  const double _t471 = _t155*_t92;
  const double _t472 = _t38*_t467;
  const double _t473 = _t471 - _t472;
  const double _t474 = _t147*_t473;
  const double _t475 = _t155*_t191;
  const double _t476 = 0.2e1*_t155;
  const double _t477 = _t160*_t193;
  const double _t478 = _t111*_t477;
  const double _t479 = -_t156*_t470 + _t468 + _t474 + _t475 - _t476*_t478;
  const double _t480 = _t117*_t479;
  const double _t481 = _t460 + _t462 + _t480;
  const double _t482 = _t1*_t481 + _t164;
  const double _t483 = _t171*_t306;
  const double _t484 = _t170*_t461;
  const double _t485 = _t166*_t463;
  const double _t486 = _t100*_t166 + (0.7e1 / 0.72e2)*_t96;
  const double _t487 = -0.1e1 / 0.768e3*_hc1[0]*_t166*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t79*params->BB + _t486;
  const double _t488 = (0.1e1 / 0.24e2)*_t10*_t24*_t25*_t3*_t32*_t77 - _t485 - _t487;
  const double _t489 = _t488*_t54;
  const double _t490 = _t167*_t92;
  const double _t491 = _t38*_t488;
  const double _t492 = _t490 - _t491;
  const double _t493 = _t147*_t492;
  const double _t494 = _t167*_t191;
  const double _t495 = 0.2e1*_t167;
  const double _t496 = -_t168*_t470 - _t478*_t495 + _t489 + _t493 + _t494;
  const double _t497 = _t117*_t496;
  const double _t498 = _t483 + _t484 + _t497;
  const double _t499 = _t163*_t457;
  const double _t500 = _t149*_t297;
  const double _t501 = _t162*_t500;
  const double _t502 = _t139*_t48;
  const double _t503 = _t153*_t502;
  const double _t504 = -0.1e1 / 0.768e3*_hc1[0]*_t131*_t153*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB + _t465;
  const double _t505 = (0.1e1 / 0.48e2)*_t10*_t130*_t24*_t25*_t3*_t32 - _t503 - _t504;
  const double _t506 = _t505*_t54;
  const double _t507 = _t141*_t469;
  const double _t508 = _t138*_t155;
  const double _t509 = _t38*_t505;
  const double _t510 = _t508 - _t509;
  const double _t511 = _t147*_t510;
  const double _t512 = _t155*_t310;
  const double _t513 = _t146*_t477;
  const double _t514 = -_t156*_t507 - _t476*_t513 + _t506 + _t511 + _t512;
  const double _t515 = _t117*_t514;
  const double _t516 = _t499 + _t501 + _t515;
  const double _t517 = _t1*_t516 + _t164;
  const double _t518 = _t171*_t457;
  const double _t519 = _t170*_t500;
  const double _t520 = _t166*_t502;
  const double _t521 = -0.1e1 / 0.768e3*_hc1[0]*_t131*_t166*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB + _t486;
  const double _t522 = (0.1e1 / 0.24e2)*_t10*_t130*_t24*_t25*_t3*_t32 - _t520 - _t521;
  const double _t523 = _t522*_t54;
  const double _t524 = _t138*_t167;
  const double _t525 = _t38*_t522;
  const double _t526 = _t524 - _t525;
  const double _t527 = _t147*_t526;
  const double _t528 = _t167*_t310;
  const double _t529 = -_t168*_t507 - _t495*_t513 + _t523 + _t527 + _t528;
  const double _t530 = _t117*_t529;
  const double _t531 = _t518 + _t519 + _t530;
  const double _t532 = _t105*_t469;
  const double _t533 = (_t155 * _t155);
  const double _t534 = 0.2e1*_t533;
  const double _t535 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t537 = _t535*_t536*_t90;
  const double _t538 = _t105*_t537;
  const double _t539 = _t50*_t538;
  const double _t540 = -0.1e1 / 0.384e3*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t53*params->BB - 0.2e1*_t193*_t50*_t533*_t535*_t536*_t90 + _t269*_t539 + _t532*_t534;
  const double _t541 = -_t540;
  const double _t542 = _t117*_t541;
  const double _t543 = _t162*_t297;
  const double _t544 = _t163*_t543;
  const double _t545 = _t1*_t542 + _t1*_t544;
  const double _t546 = _t170*_t297;
  const double _t547 = _t163*_t546;
  const double _t548 = _t156*_t469;
  const double _t549 = 0.2e1*_t548;
  const double _t551 = _t44*_t469*_t53;
  const double _t552 = _t44*_t539;
  const double _t553 = -_t550*_t551 + _t550*_t552;
  const double _t554 = -0.2e1*_t155*_t167*_t193*_t50*_t535*_t536*_t90 + _t167*_t549 + _t553;
  const double _t555 = -_t554;
  const double _t556 = _t117*_t555;
  const double _t557 = _t1*_t556;
  const double _t558 = (_t167 * _t167);
  const double _t559 = _t532*_t558;
  const double _t561 = -_t551*_t560 + _t552*_t560;
  const double _t562 = -0.2e1*_t193*_t50*_t535*_t536*_t558*_t90 + 0.2e1*_t559 + _t561;
  const double _t563 = -_t562;
  const double _t564 = _t117*_t563;
  const double _t565 = _t171*_t546;
  const double _t566 = _t171*_t543;
  const double _t568 = _t175*_t567;
  const double _t571 = _t175*_t570;
  const double _t572 = -_t571;
  const double _t573 = _t188*_t5;
  const double _t575 = _t573*_t574;
  const double _t581 = _hc0[1]*_t580;
  const double _t583 = _hc0[6]*_t582;
  const double _t584 = _hc0[10]*_t61;
  const double _t585 = _hc0[7]*_t66 - _t584;
  const double _t586 = -_hc0[7]*_t61;
  const double _t587 = _hc0[3]*_t66 + _t586;
  const double _t588 = _hc0[2]*_t182 + _t583 - _t585*_t61 + _t587*_t66;
  const double _t589 = _t588*_t66;
  const double _t591 = _hc0[9]*_t582;
  const double _t592 = -_hc0[12]*_t61;
  const double _t593 = _hc0[10]*_t66 + _t592;
  const double _t594 = _hc0[6]*_t182 + _t585*_t66 + _t591 - _t593*_t61;
  const double _t595 = _t185*_t590 + _t581 + _t589 - _t594*_t61;
  const double _t596 = _t572 + _t575 + _t595;
  const double _t597 = _t111*_t37;
  const double _t598 = _t196*_t597;
  const double _t599 = 0.3e1*_t103;
  const double _t600 = (0.1e1 / (_t52 * _t52 * _t52 * _t52));
  const double _t601 = _t197*_t600;
  const double _t602 = 0.3e1*_t109 - 0.3e1*_t110;
  const double _t603 = _t195*_t602;
  const double _t604 = 0.3e1*_t191;
  const double _t605 = _t106*_t291;
  const double _t606 = 0.3e1*_t605;
  const double _t607 = 0.2e1*_t282;
  const double _t608 = 0.4e1*_t266;
  const double _t609 = _t285*_t608;
  const double _t610 = 0.4e1*_t288;
  const double _t611 = 0.2e1*_t287 - 0.2e1*_t290 + _t607 - _t609 + _t610;
  const double _t612 = _t193*_t197;
  const double _t613 = _t107*_t196;
  const double _t614 = 0.2e1*_t613;
  const double _t650 = _t259*_t98;
  const double _t653 = _t255*_t80;
  const double _t655 = _t256*_t654;
  const double _t656 = _t654*_t93;
  const double _t657 = (0.119e3 / 0.1152e4)*_t656;
  const double _t658 = _t268*_t30;
  const double _t661 = _t658*_t660;
  const double _t662 = _t276*_t98;
  const double _t663 = (_t88 * _t88 * _t88);
  const double _t664 = _t37*_t663;
  const double _t665 = (_t81 * _t81 * _t81);
  const double _t666 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t667 = _t665*_t666;
  const double _t671 = _t667*_t670;
  const double _t672 = _t664*_t671;
  const double _t673 = _t137*_t663;
  const double _t674 = _t221*_t673;
  const double _t677 = _t676*_t86;
  const double _t679 = _t678*_t68;
  const double _t680 = _t216*_t84;
  const double _t681 = _t258*_t680;
  const double _t682 = _t216*_t79;
  const double _t683 = _t212*_t682;
  const double _t684 = _t215*_t68;
  const double _t685 = _t214*_t684;
  const double _t686 = _t190*_t200;
  const double _t688 = _hc0[0]*_t687;
  const double _t690 = _t688*_t689;
  const double _t691 = _t34*_t596;
  const double _t692 = -_t677 - 0.3e1*_t679 - _t681 - 0.2e1*_t683 - 0.3e1*_t685 - 0.3e1*_t686 - _t690 - _t691;
  const double _t693 = _t137*_t692;
  const double _t694 = _t266*_t664;
  const double _t695 = _t270*_t694;
  const double _t696 = _t272*_t274;
  const double _t697 = _t258*_t696;
  const double _t699 = _t275*_t80;
  const double _t701 = _t262*_t700;
  const double _t706 = _t262*_t705;
  const double _t708 = _t227*_t707;
  const double _t709 = 0.2e1*_t213 + 0.2e1*_t217;
  const double _t710 = -0.2e1*_t199 - 0.4e1*_t201 - _t709;
  const double _t712 = _t658*_t704;
  const double _t713 = _t711*_t712;
  const double _t716 = _hc0[1]*_t715;
  const double _t717 = 0.2e1*_t87;
  const double _t718 = _t32*_t33*(-_t174 - 0.2e1*_t716) - _t717;
  const double _t719 = _t268*_t718;
  const double _t720 = _t270*_t719;
  const double _t721 = _t219*_t88;
  const double _t722 = _t266*_t37;
  const double _t723 = _t270*_t722;
  const double _t724 = _t721*_t723;
  const double _t725 = _t710*_t88;
  const double _t726 = _t723*_t725;
  const double _t727 = _t254*_t348;
  const double _t734 = _t227*_t79;
  const double _t735 = _t733*_t734;
  const double _t738 = _t737*_t92;
  const double _t739 = _t272*_t738;
  const double _t740 = _t736*_t739;
  const double _t747 = _t46*_t746;
  const double _t748 = -_t744 - _t747;
  const double _t749 = _t214*_t649 - _t219*_t94 + _t220*_t700 - _t220*_t705 - _t221*_t693 + _t417*_t697 - _t616*_t9 + _t633*_t9 + _t636*_t9 - 0.7e1 / 0.48e2*_t640 + _t643*_t9 + _t644*_t645 - _t650*_t651 - _t651*_t662 + _t652*_t653 + (0.119e3 / 0.1152e4)*_t655 - _t657 - _t661 - _t672 - _t674 + _t695 + _t698*_t699 + _t701 - _t706 - _t708 - _t710*_t94 + _t713 + _t720 + _t724 + _t726 + _t727*_t731 + _t735 - _t740 + _t748;
  const double _t750 = _t442*_t663;
  const double _t751 = _t444*_t663;
  const double _t752 = _t284*_t663;
  const double _t753 = 0.6e1*_t667;
  const double _t754 = _t752*_t753;
  const double _t755 = _t286*_t718;
  const double _t756 = _t375*_t88;
  const double _t757 = _t710*_t756;
  const double _t758 = _t219*_t756;
  const double _t759 = _t62 + _t716;
  const double _t760 = -_t32*_t33*_t759 - _t87;
  const double _t761 = _t137*_t221;
  const double _t762 = -_t101 + _t96*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb);
  const double _t763 = (0.1e1 / 0.48e2)*_t246*_t77*_t9 + _t256*_t80 - _t760*_t761 + _t762;
  const double _t764 = 0.3e1*_t262;
  const double _t765 = _t763*_t764;
  const double _t766 = 0.6e1*_t763;
  const double _t767 = _t268*_t766;
  const double _t768 = _t143*_t692;
  const double _t769 = 0.3e1*_t92;
  const double _t770 = _t278*_t769;
  const double _t771 = _t38*_t749;
  const double _t772 = _t109*_t219 + _t109*_t710 + _t220*_t599 + _t750 - _t751 + _t754 - _t755 - _t757 - _t758 + _t765 - _t767 + _t768 + _t770 - _t771;
  const double _t773 = _t103*_t606 + _t147*_t772 + _t278*_t604 + _t291*_t614 + _t54*_t749 + _t598*_t599 + _t601*_t603 + _t611*_t612;
  const double _t774 = _t117*_t773;
  const double _t775 = _t120*_t675;
  const double _t776 = -_t293;
  const double _t777 = _t461*_t776;
  const double _t779 = _t301*_t303;
  const double _t780 = _t778*_t779;
  const double _t781 = _t302*_t83;
  const double _t782 = _t244*_t781;
  const double _t783 = _t297*_t298;
  const double _t784 = _t293*_t783;
  const double _t785 = _t302*_t76;
  const double _t786 = _t211*_t785;
  const double _t787 = _t293*_t306;
  const double _t788 = _t211*_t305;
  const double _t789 = _t114*_t788;
  const double _t790 = -0.2e1*_t104 - 0.2e1*_t113;
  const double _t791 = (0.1e1 / (_t115 * _t115 * _t115));
  const double _t792 = _t57*_t791;
  const double _t793 = _t299*_t792;
  const double _t794 = _t790*_t793;
  const double _t795 = _t116*params->gamma;
  const double _t796 = _t21*_t795;
  const double _t797 = _t303*_t796;
  const double _t798 = 0.3e1*_t114;
  const double _t799 = _t119*_t296;
  const double _t800 = _t799*_t83;
  const double _t801 = _t299*_t800;
  const double _t802 = _t774 + _t775 + _t777 + _t780 + _t782 + 0.2e1*_t784 + 0.2e1*_t786 + 0.3e1*_t787 + 0.3e1*_t789 + _t794 + _t797*_t798 + 0.3e1*_t801;
  const double _t803 = _t314*_t597;
  const double _t804 = 0.2e1*_t103;
  const double _t805 = 0.3e1*_t144;
  const double _t806 = -0.3e1*_t145 + _t805;
  const double _t807 = _t601*_t806;
  const double _t808 = _t103*_t106;
  const double _t809 = 0.2e1*_t382;
  const double _t810 = _t136*_t194;
  const double _t811 = _t107*_t608;
  const double _t812 = _t351*_t811;
  const double _t813 = 0.2e1*_t380;
  const double _t814 = 0.2e1*_t377 + 0.2e1*_t379 - 0.2e1*_t381 + _t810 - _t812 + _t813;
  const double _t836 = _t224*_t368;
  const double _t838 = _t364*_t654;
  const double _t839 = _t139*_t654;
  const double _t841 = _t224*_t370;
  const double _t844 = _t843*_t86;
  const double _t845 = _t212*_t325;
  const double _t846 = _t68*_t85;
  const double _t848 = _t212*_t335;
  const double _t849 = _t367*_t680;
  const double _t850 = _t216*_t333;
  const double _t852 = _t684*_t84;
  const double _t853 = _t125*_t215;
  const double _t854 = _t214*_t853;
  const double _t856 = _t190*_t323;
  const double _t857 = _t369*_t688;
  const double _t858 = _t214*_t857;
  const double _t860 = _hc0[1]*_t859;
  const double _t861 = _t182*_t316;
  const double _t862 = _hc0[7]*_t123 - _t584;
  const double _t863 = _hc0[10]*_t123 + _t592;
  const double _t864 = _t591 - _t61*_t863;
  const double _t865 = _hc0[6]*_t181 + _t66*_t862 + _t864;
  const double _t866 = _hc0[3]*_t123 + _t586;
  const double _t867 = _t583 - _t61*_t862;
  const double _t868 = _hc0[2]*_t181 + _t66*_t866 + _t867;
  const double _t869 = _t66*_t868;
  const double _t870 = _t181*_t185 + _t188*_t582 + _t319*_t582 + _t572 - _t61*_t865 + _t860 + _t861 + _t869;
  const double _t871 = _t34*_t870;
  const double _t872 = -_t321*_t855 - _t79*_t850 - _t844 - _t845 - _t846*_t847 - _t848 - _t849 - _t851*_t852 - _t854 - _t856 - _t858 - _t871;
  const double _t873 = _t137*_t872;
  const double _t874 = _t367*_t696;
  const double _t876 = _t258*_t437;
  const double _t881 = _t353*_t880;
  const double _t883 = _hc0[1]*_t882;
  const double _t884 = _t62 + _t883;
  const double _t885 = -_t135 - _t32*_t33*_t884;
  const double _t886 = _t267*_t885;
  const double _t887 = _t671*_t886;
  const double _t889 = _t226*_t339;
  const double _t892 = _t258*_t347;
  const double _t893 = 0.2e1*_t334 + 0.2e1*_t336;
  const double _t894 = -0.2e1*_t322 - 0.2e1*_t324 - 0.2e1*_t326 - _t893;
  const double _t895 = _t658*_t890;
  const double _t896 = _t271*_t885;
  const double _t897 = 0.2e1*_t135;
  const double _t898 = _t32*_t33*(-_t174 - 0.2e1*_t883) - _t897;
  const double _t899 = _t88*_t894;
  const double _t900 = _t723*_t899;
  const double _t901 = _t136*_t219;
  const double _t902 = _t723*_t901;
  const double _t905 = _t727*_t904;
  const double _t906 = _t347*_t79;
  const double _t908 = _t138*_t737;
  const double _t909 = _t272*_t908;
  const double _t913 = _t353*_t912;
  const double _t914 = _t136*_t225 - _t136*_t231 - _t140*_t219 + _t220*_t877 - _t220*_t891 - _t221*_t873 + _t224*_t345 + _t224*_t734 + _t224*_t906 - _t227*_t888 + _t228*_t895 - _t230*_t889 + _t262*_t877 - _t262*_t891 - _t263*_t885 - _t268*_t840 + _t271*_t898 + _t272*_t905 + _t339*_t840 - _t341*_t650 - _t341*_t662 - _t348*_t909 - 0.7e1 / 0.144e3*_t640 + _t644*_t832 + _t649*_t835 + _t653*_t837 + (0.119e3 / 0.1728e4)*_t655 - 0.119e3 / 0.1728e4*_t656 + _t699*_t875 - _t738*_t907 + _t748 + _t80*_t874 + _t80*_t876 - _t80*_t892 - _t817 - _t818*_t9 + _t824*_t9 + _t825*_t9 + _t827*_t9 - _t829 + _t831*_t9 + _t834*_t9 - _t836 + (0.119e3 / 0.3456e4)*_t838 - 0.119e3 / 0.3456e4*_t839 - _t841 - _t881 - _t887 - _t894*_t94 + _t896 + _t900 + _t902 + _t913;
  const double _t915 = _t286*_t885;
  const double _t916 = _t285*_t753;
  const double _t917 = _t885*_t916;
  const double _t918 = _t136*_t375;
  const double _t919 = _t219*_t918;
  const double _t920 = (0.1e1 / 0.48e2)*_t130*_t246*_t9 + _t364*_t80 - _t761*_t885 + _t762;
  const double _t921 = _t262*_t920;
  const double _t922 = _t267*_t283;
  const double _t923 = _t920*_t922;
  const double _t924 = _t756*_t894;
  const double _t925 = 0.2e1*_t92;
  const double _t926 = _t37*_t608;
  const double _t927 = _t378*_t88;
  const double _t928 = _t926*_t927;
  const double _t929 = _t141*_t220;
  const double _t930 = _t143*_t872;
  const double _t931 = _t138*_t278;
  const double _t932 = 0.2e1*_t372;
  const double _t933 = _t38*_t914;
  const double _t934 = _t109*_t894 + _t144*_t219 + _t282*_t885 - _t286*_t898 + _t339*_t804 + _t378*_t925 - _t915 + _t917 - _t919 + _t92*_t932 + _t921 - _t923 - _t924 - _t928 + _t929 + _t930 + _t931 - _t933;
  const double _t935 = _t141*_t598 + _t141*_t605 + _t147*_t934 + _t192*_t372 + _t195*_t807 + _t278*_t310 + _t291*_t401 + _t382*_t613 + _t54*_t914 + _t612*_t814 + _t803*_t804 + _t808*_t809;
  const double _t936 = _t117*_t935;
  const double _t937 = _t120*_t842;
  const double _t938 = _t293*_t457;
  const double _t939 = _t149*_t788;
  const double _t940 = -_t384;
  const double _t941 = _t461*_t940;
  const double _t942 = _t293*_t391;
  const double _t943 = _t384*_t783;
  const double _t945 = _t779*_t944;
  const double _t947 = _t302*_t946;
  const double _t948 = _t358*_t781;
  const double _t949 = _t211*_t393;
  const double _t950 = _t305*_t332;
  const double _t951 = 0.2e1*_t950;
  const double _t952 = 0.2e1*_t384;
  const double _t953 = _t149*_t797;
  const double _t954 = -0.2e1*_t142 - 0.2e1*_t148;
  const double _t955 = _t793*_t954;
  const double _t956 = _t133*_t799;
  const double _t957 = _t299*_t956;
  const double _t958 = _t129*_t796;
  const double _t959 = _t83*_t958;
  const double _t960 = 0.2e1*_t114;
  const double _t961 = _t390*_t800;
  const double _t963 = _hc0[1]*_t962;
  const double _t964 = _t7*_t963;
  const double _t965 = 0.2e1*_t317 + 0.2e1*_t385 + 0.2e1*_t386 + 0.2e1*_t388 + 0.2e1*_t389 + 0.2e1*_t392 + 0.2e1*_t394 + _t964;
  const double _t966 = _hc0[2]*_t395 + _t123*_t866 + _t867;
  const double _t967 = _t66*_t966;
  const double _t968 = _hc0[1]*_t180;
  const double _t969 = _hc0[1]*_t579;
  const double _t971 = _t314*_t37;
  const double _t972 = _t103*_t146;
  const double _t973 = _t284*_t431;
  const double _t974 = _t608*_t973;
  const double _t975 = 0.4e1*_t141;
  const double _t976 = _t138*_t975;
  const double _t977 = 0.2e1*_t443 + 0.2e1*_t446 - 0.2e1*_t449 - _t974 + _t976;
  const double _t978 = _t106*_t141;
  const double _t989 = _t430*_t98;
  const double _t991 = _t438*_t98;
  const double _t993 = _t435*_t840;
  const double _t998 = _t434*_t760;
  const double _t999 = _t671*_t998;
  const double _t1000 = _t345*_t417;
  const double _t1001 = -0.2e1*_t132 - _t897;
  const double _t1002 = _t131*_t889;
  const double _t1003 = _t138*_t269;
  const double _t1004 = _t1003*_t30;
  const double _t1007 = _t1006*_t86;
  const double _t1009 = _t1008*_t68;
  const double _t1010 = _t429*_t680;
  const double _t1012 = _t1011*_t684;
  const double _t1013 = _t84*_t853;
  const double _t1014 = _t200*_t399;
  const double _t1015 = _hc0[6]*_t395 + _t123*_t862 + _t864;
  const double _t1016 = _t1015*_t61;
  const double _t1017 = (0.4e1 / 0.9e1)*_t10*_t2*_t319*_t4 - _t1016 + 0.4e1*_t179*_t316*_t7 - _t571 + _t66*_t966 - _t968 - _t969;
  const double _t1018 = _t1017*_t34;
  const double _t1019 = -_t1007 - _t1009 - _t1010 - _t1012 - _t1013*_t851 - _t1014 - _t1018 - _t321*_t404 - _t325*_t847 - _t335*_t847 - _t835*_t857;
  const double _t1020 = _t1019*_t137;
  const double _t1021 = (0.1e1 / 0.384e3)*_hc1[0]*_t1001*_t136*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t47*_t88*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t131*_t136*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t47*_t78*_t88*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t131*_t136*_t30*_t33*_t40*_t41*_t42*_t78*_t81*_t90*_t98*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t131*_t235*_t30*_t33*_t36*_t40*_t41*_t42*_t78*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t131*_t30*_t33*_t40*_t41*_t42*_t78*_t81*_t88*_t90*_t98*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t136*_t264*_t265*_t30*_t33*_t338*_t39*_t40*_t41*_t42*_t47*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t136*_t30*_t33*_t39*_t40*_t41*_t42*_t81*_t88*_t90*_t98*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t136*_t30*_t33*_t40*_t41*_t42*_t78*_t79*_t81*_t90*_t98*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t235*_t30*_t33*_t36*_t40*_t41*_t42*_t78*_t79*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t413*_t42*_t47*_t88*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t431*_t47*_t760*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t431*_t47*_t78*_t79*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t273*_t30*_t33*_t36*_t367*_t369*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t273*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t79*_t992*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t30*_t33*_t338*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t30*_t33*_t36*_t369*_t40*_t41*_t42*_t47*_t728*_t79*_t903*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t990*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t30*_t33*_t39*_t40*_t41*_t413*_t42*_t81*_t90*_t98*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t30*_t33*_t39*_t40*_t41*_t42*_t431*_t81*_t90*_t98*params->BB + (0.1e1 / 0.48e2)*_t10*_t131*_t134*_t24*_t25*_t3*_t77*_t78*_t9 + (0.1e1 / 0.24e2)*_t10*_t134*_t24*_t25*_t3*_t359*_t39*_t9 + (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t32*_t9*_t986 + (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t39*_t409*_t77*_t9 - _t1000*_t136 - _t1002*_t417 - _t1004*_t338 - _t1020*_t221 + (0.35e2 / 0.108e3)*_t130*_t232*_t24*_t25*_t3*_t32*_t9 - _t227*_t995 + (0.35e2 / 0.216e3)*_t232*_t24*_t25*_t3*_t32*_t77*_t9 - _t341*_t989 - _t341*_t991 - _t347*_t888 - _t413*_t94 - _t414*_t994 - _t432*_t994 - _t433*_t760 - 0.119e3 / 0.3456e4*_t656 - _t738*_t997 - _t744 - _t747 - _t817 - _t829 - _t836 - 0.119e3 / 0.1728e4*_t839 - _t841 - _t881 - _t9*_t980 - _t9*_t988 - _t907*_t908 - _t993 - _t999;
  const double _t1022 = _t443*_t760;
  const double _t1023 = _t445*_t760;
  const double _t1024 = _t753*_t973;
  const double _t1025 = _t1024*_t760;
  const double _t1026 = _t432*_t763;
  const double _t1027 = _t283*_t434;
  const double _t1028 = _t1027*_t763;
  const double _t1029 = _t136*_t811;
  const double _t1030 = _t141*_t926;
  const double _t1031 = _t103*_t414;
  const double _t1032 = _t1019*_t143;
  const double _t1033 = _t440*_t92;
  const double _t1034 = _t1021*_t38;
  const double _t1035 = -_t1001*_t376 + _t1022 - _t1023 + _t1025 + _t1026 - _t1028 - _t1029*_t338 - _t1030*_t351 + _t1031 + _t1032 + _t1033 - _t1034 + _t109*_t413 + _t136*_t813 + _t138*_t932 + _t312*_t338 + _t339*_t447 - _t413*_t756;
  const double _t1036 = _t1021*_t54 + _t1035*_t147 + _t191*_t440 + _t313*_t807 + _t372*_t400 + _t401*_t809 + _t447*_t803 + _t450*_t808 + _t612*_t977 + _t809*_t978 + _t971*_t972;
  const double _t1037 = _t1036*_t117;
  const double _t1038 = _t1005*_t120;
  const double _t1039 = _t305*_t408;
  const double _t1040 = _t1039*_t114;
  const double _t1041 = _t306*_t452;
  const double _t1042 = -_t452;
  const double _t1043 = _t1042*_t461;
  const double _t1044 = _t301*_t83;
  const double _t1046 = _t1044*_t1045;
  const double _t1047 = _t421*_t781;
  const double _t1048 = 0.2e1*_t393;
  const double _t1049 = _t387*_t958;
  const double _t1050 = _t390*_t792;
  const double _t1051 = _t1050*_t954;
  const double _t1052 = _t1051*_t114;
  const double _t1053 = _t149*_t390;
  const double _t1054 = _t1053*_t800;
  const double _t1055 = 0.2e1*_t149;
  const double _t1056 = _t387*_t799;
  const double _t1057 = 0.2e1*_t390;
  const double _t1059 = -_t1016 + _t1058*_t319 + _t572;
  const double _t1060 = -_t319*_t569 + _t568;
  const double _t1062 = _hc0[1]*_t1061;
  const double _t1063 = _t123*_t966;
  const double _t1064 = 0.2e1*_t316;
  const double _t1065 = _t1062 + _t1063 + _t1064*_t395;
  const double _t1066 = _t1059 + _t1065;
  const double _t1067 = _t146*_t971;
  const double _t1068 = 0.3e1*_t141;
  const double _t1069 = _t107*_t600;
  const double _t1070 = _t313*_t806;
  const double _t1071 = _t1070*_t146;
  const double _t1072 = 0.3e1*_t310;
  const double _t1073 = 0.3e1*_t978;
  const double _t1074 = _t107*_t193;
  const double _t1075 = _t146*_t977;
  const double _t1076 = 0.2e1*_t401;
  const double _t1095 = (_t136 * _t136 * _t136);
  const double _t1096 = _t1095*_t37;
  const double _t1097 = _t1096*_t667;
  const double _t1098 = _t1097*_t670;
  const double _t1099 = _t1095*_t137;
  const double _t1100 = _t1099*_t221;
  const double _t1103 = _t1102*_t86;
  const double _t1104 = 0.3e1*_t325;
  const double _t1105 = _t216*_t429;
  const double _t1106 = _t1105*_t134;
  const double _t1107 = _t335*_t409;
  const double _t1108 = _t1011*_t853;
  const double _t1110 = _t1011*_t857;
  const double _t1111 = _t1066*_t34;
  const double _t1112 = -_t1103 - _t1104*_t409 - _t1106 - 0.2e1*_t1107 - 0.3e1*_t1108 - _t1109*_t399 - _t1110 - _t1111;
  const double _t1113 = _t1112*_t137;
  const double _t1114 = _t1096*_t266;
  const double _t1115 = _t1114*_t270;
  const double _t1116 = _t417*_t437;
  const double _t1117 = _t274*_t80;
  const double _t1120 = _t1119*_t432;
  const double _t1123 = 0.2e1*_t410 + 0.2e1*_t411;
  const double _t1124 = -_t1122*_t125 - _t1123 - 0.2e1*_t403;
  const double _t1126 = _t435*_t890;
  const double _t1127 = _t136*_t413;
  const double _t1128 = _t1127*_t723;
  const double _t1129 = _t1124*_t136;
  const double _t1130 = _t254*_t904;
  const double _t1132 = -_t1077*_t9 + _t1084*_t9 + _t1085*_t9 - _t1086*_t9 + _t1088*_t9 + _t1089*_t1090 + _t1092*_t644 + _t1093*_t653 - _t1094*_t435 - _t1098 - _t1100 - _t1113*_t221 + _t1115 + _t1116*_t429 + _t1117*_t1118 - _t1119*_t414 - _t1120 - _t1121*_t347 - _t1124*_t140 + _t1125*_t1126 + _t1128 + _t1129*_t723 + _t1130*_t997 - _t1131*_t908 - _t140*_t413 + _t414*_t700 + _t418*_t733 + _t432*_t700 + _t436*_t898 - _t651*_t989 - _t651*_t991 + _t748 + (0.119e3 / 0.1152e4)*_t838 - 0.119e3 / 0.1152e4*_t839;
  const double _t1133 = _t1095*_t442;
  const double _t1134 = _t1095*_t444;
  const double _t1135 = _t284*_t753;
  const double _t1136 = _t1095*_t1135;
  const double _t1137 = _t413*_t918;
  const double _t1138 = 0.3e1*_t432;
  const double _t1139 = _t1138*_t920;
  const double _t1140 = 0.6e1*_t266;
  const double _t1141 = _t434*_t920;
  const double _t1142 = _t1140*_t1141;
  const double _t1143 = _t1112*_t143;
  const double _t1144 = 0.3e1*_t138;
  const double _t1145 = _t1132*_t38;
  const double _t1146 = _t1068*_t414 + _t1124*_t144 - _t1124*_t918 + _t1133 - _t1134 + _t1136 - _t1137 + _t1139 - _t1142 + _t1143 + _t1144*_t440 - _t1145 + _t144*_t413 - _t445*_t898;
  const double _t1147 = _t1067*_t1068 + _t1069*_t1071 + _t1072*_t440 + _t1073*_t450 + _t1074*_t1075 + _t1076*_t450 + _t1132*_t54 + _t1146*_t147;
  const double _t1148 = _t1147*_t117;
  const double _t1149 = _t1101*_t120;
  const double _t1150 = _t1042*_t500;
  const double _t1151 = _t1045*_t301;
  const double _t1152 = _t1151*_t133;
  const double _t1153 = _t302*_t421;
  const double _t1154 = _t1153*_t133;
  const double _t1155 = 0.2e1*_t391;
  const double _t1156 = 0.3e1*_t457;
  const double _t1157 = 0.3e1*_t1039;
  const double _t1158 = _t1051*_t149;
  const double _t1159 = _t133*_t958;
  const double _t1160 = 0.3e1*_t149;
  const double _t1161 = _t1053*_t956;
  const double _t1162 = _t1048*_t408 + _t1148 + _t1149 + _t1150 + _t1152 + _t1154 + _t1155*_t452 + _t1156*_t452 + _t1157*_t149 + _t1158 + _t1159*_t1160 + 0.3e1*_t1161;
  const double _t1163 = 0.6e1*_t457;
  const double _t1164 = _t163*_t788;
  const double _t1165 = _t163*_t797;
  const double _t1166 = _t162*_t800;
  const double _t1167 = _t155*_t54;
  const double _t1168 = -0.2e1*_t1167 + 0.2e1*_t161;
  const double _t1169 = _t1168*_t793;
  const double _t1170 = 0.2e1*_t306;
  const double _t1171 = _t479*_t783;
  const double _t1172 = -_t479;
  const double _t1173 = _t1172*_t461;
  const double _t1174 = _t293*_t297;
  const double _t1175 = _t1174*_t162;
  const double _t1176 = 0.2e1*_t808;
  const double _t1177 = 0.4e1*_t155;
  const double _t1178 = _t193*_t470;
  const double _t1179 = _t111*_t1178;
  const double _t1180 = 0.2e1*_t471;
  const double _t1181 = _t1180 - 0.2e1*_t472;
  const double _t1182 = _t195*_t600;
  const double _t1183 = _t111*_t1182;
  const double _t1184 = 0.3e1*_t160;
  const double _t1185 = _t1184*_t155;
  const double _t1187 = _t259*_t48;
  const double _t1189 = _t262*_t44;
  const double _t1190 = _t1188*_t1189;
  const double _t1191 = _t220*_t44;
  const double _t1192 = _t268*_t269;
  const double _t1193 = _t1192*_t153;
  const double _t1194 = _t223*_t93;
  const double _t1195 = _t1194*_t153;
  const double _t1196 = _t227*_t229;
  const double _t1197 = _t1196*_t153;
  const double _t1198 = _t153*_t237 + _t234;
  const double _t1199 = _t1186 + _t1187*_t153 - _t1188*_t1191 + _t1188*_t276 - _t1190 + _t1193 + _t1195 - _t1197 + _t1198 - _t153*_t257 + _t248 + _t253;
  const double _t1200 = _t278*_t469;
  const double _t1201 = _t155*_t262;
  const double _t1202 = _t155*_t922;
  const double _t1203 = _t155*_t220;
  const double _t1204 = 0.2e1*_t467;
  const double _t1205 = _t1204*_t92;
  const double _t1206 = _t1199*_t38;
  const double _t1207 = _t1201 - _t1202 + _t1203 + _t1205 - _t1206;
  const double _t1208 = _t291*_t477;
  const double _t1209 = _t1176*_t473 - _t1177*_t1179 + _t1181*_t612 - _t1183*_t1185 + _t1199*_t54 - _t1200*_t156 + _t1207*_t147 - _t1208*_t476 + _t155*_t598 + _t155*_t605 + _t192*_t467 + _t473*_t613;
  const double _t1210 = _t117*_t1209;
  const double _t1211 = _t1164 + _t1165 + _t1166*_t960 + _t1169 + _t1170*_t479 + _t1171 + _t1173 + _t1175 + _t1210;
  const double _t1212 = _t1*_t1211 + 0.2e1*_t460 + 0.2e1*_t462 + 0.2e1*_t480;
  const double _t1213 = _t171*_t788;
  const double _t1214 = _t171*_t797;
  const double _t1215 = _t170*_t800;
  const double _t1216 = _t167*_t54;
  const double _t1217 = -0.2e1*_t1216 + 0.2e1*_t169;
  const double _t1218 = _t1217*_t793;
  const double _t1219 = _t496*_t783;
  const double _t1220 = -_t496;
  const double _t1221 = _t1220*_t461;
  const double _t1222 = _t1174*_t170;
  const double _t1223 = 0.4e1*_t167;
  const double _t1224 = 0.2e1*_t490;
  const double _t1225 = _t1224 - 0.2e1*_t491;
  const double _t1226 = _t1184*_t167;
  const double _t1228 = _t1189*_t1227;
  const double _t1229 = _t1192*_t166;
  const double _t1230 = _t1194*_t166;
  const double _t1231 = _t1196*_t166;
  const double _t1232 = _t166*_t237 + (0.35e2 / 0.108e3)*_t233;
  const double _t1233 = _t1187*_t166 - _t1191*_t1227 + _t1227*_t276 - _t1228 + _t1229 + _t1230 - _t1231 + _t1232 - _t166*_t257 - 0.7e1 / 0.36e2*_t242 + (0.1e1 / 0.24e2)*_t247 + (0.1e1 / 0.24e2)*_t252;
  const double _t1234 = _t167*_t262;
  const double _t1235 = _t167*_t922;
  const double _t1236 = _t167*_t220;
  const double _t1237 = 0.2e1*_t488;
  const double _t1238 = _t1237*_t92;
  const double _t1239 = _t1233*_t38;
  const double _t1240 = _t1234 - _t1235 + _t1236 + _t1238 - _t1239;
  const double _t1241 = _t1176*_t492 - _t1179*_t1223 - _t1183*_t1226 - _t1200*_t168 - _t1208*_t495 + _t1225*_t612 + _t1233*_t54 + _t1240*_t147 + _t167*_t598 + _t167*_t605 + _t192*_t488 + _t492*_t613;
  const double _t1242 = _t117*_t1241;
  const double _t1243 = _t1170*_t496 + _t1213 + _t1214 + _t1215*_t960 + _t1218 + _t1219 + _t1221 + _t1222 + _t1242;
  const double _t1244 = _t163*_t950;
  const double _t1245 = _t163*_t959;
  const double _t1246 = _t1056*_t162;
  const double _t1247 = _t149*_t800;
  const double _t1248 = _t1247*_t162;
  const double _t1249 = _t1050*_t114;
  const double _t1250 = _t1168*_t1249;
  const double _t1251 = _t457*_t479;
  const double _t1252 = _t306*_t514;
  const double _t1253 = _t391*_t479;
  const double _t1254 = -_t514;
  const double _t1255 = _t1254*_t461;
  const double _t1256 = _t297*_t384;
  const double _t1257 = _t1256*_t162;
  const double _t1258 = _t193*_t507;
  const double _t1259 = _t111*_t1258;
  const double _t1260 = _t1178*_t146;
  const double _t1261 = 0.2e1*_t508;
  const double _t1262 = _t1261 - 0.2e1*_t509;
  const double _t1263 = _t313*_t600;
  const double _t1264 = _t111*_t1263;
  const double _t1266 = _t368*_t48;
  const double _t1267 = _t339*_t44;
  const double _t1268 = _t269*_t353;
  const double _t1269 = -_t1188*_t1267 - _t1188*_t345 + _t1188*_t370 - _t1188*_t906 + _t1198 + _t1265*_t342 + _t1265*_t344 - _t1265*_t365 - _t1265*_t366 + _t1266*_t153 + _t1268*_t153 - _t136*_t464 - _t356 - _t357 + _t361 + _t363;
  const double _t1270 = _t372*_t469;
  const double _t1271 = _t283*_t352;
  const double _t1272 = _t1271*_t155;
  const double _t1273 = _t155*_t339;
  const double _t1274 = _t138*_t467;
  const double _t1275 = _t505*_t92;
  const double _t1276 = _t1269*_t38;
  const double _t1277 = -_t1272 + _t1273 + _t1274 + _t1275 - _t1276 + _t136*_t471;
  const double _t1278 = _t106*_t382;
  const double _t1279 = _t477*_t809;
  const double _t1280 = -_t1185*_t1264 - _t1259*_t476 - _t1260*_t476 + _t1262*_t612 + _t1269*_t54 - _t1270*_t156 + _t1277*_t147 + _t1278*_t155 - _t1279*_t155 + _t155*_t803 + _t191*_t505 + _t310*_t467 + _t401*_t473 + _t473*_t978 + _t510*_t808;
  const double _t1281 = _t117*_t1280;
  const double _t1282 = _t1*(_t1244 + _t1245 + _t1246 + _t1248 + _t1250 + _t1251 + _t1252 + _t1253 + _t1255 + _t1257 + _t1281) + _t481 + _t516;
  const double _t1283 = _t171*_t950;
  const double _t1284 = _t171*_t959;
  const double _t1285 = _t1056*_t170;
  const double _t1286 = _t1247*_t170;
  const double _t1287 = _t1217*_t1249;
  const double _t1288 = _t457*_t496;
  const double _t1289 = _t306*_t529;
  const double _t1290 = _t391*_t496;
  const double _t1291 = -_t529;
  const double _t1292 = _t1291*_t461;
  const double _t1293 = _t1256*_t170;
  const double _t1294 = 0.2e1*_t524;
  const double _t1295 = _t1294 - 0.2e1*_t525;
  const double _t1298 = _t1186 - _t1227*_t1267 - _t1227*_t345 + _t1227*_t370 - _t1227*_t906 + _t1232 + _t1266*_t166 + _t1268*_t166 + _t1296 + _t1297*_t342 + _t1297*_t344 - _t1297*_t365 - _t1297*_t366 - _t136*_t485 + (0.1e1 / 0.24e2)*_t360 + (0.1e1 / 0.24e2)*_t362;
  const double _t1299 = _t1271*_t167;
  const double _t1300 = _t167*_t339;
  const double _t1301 = _t138*_t488;
  const double _t1302 = _t522*_t92;
  const double _t1303 = _t1298*_t38;
  const double _t1304 = -_t1299 + _t1300 + _t1301 + _t1302 - _t1303 + _t136*_t490;
  const double _t1305 = -_t1226*_t1264 - _t1259*_t495 - _t1260*_t495 - _t1270*_t168 + _t1278*_t167 - _t1279*_t167 + _t1295*_t612 + _t1298*_t54 + _t1304*_t147 + _t167*_t803 + _t191*_t522 + _t310*_t488 + _t401*_t492 + _t492*_t978 + _t526*_t808;
  const double _t1306 = _t117*_t1305;
  const double _t1307 = _t1039*_t163;
  const double _t1308 = _t1159*_t163;
  const double _t1309 = _t162*_t956;
  const double _t1310 = _t1050*_t149;
  const double _t1311 = _t1168*_t1310;
  const double _t1312 = _t391*_t514;
  const double _t1313 = _t1254*_t500;
  const double _t1314 = _t297*_t452;
  const double _t1315 = _t1314*_t162;
  const double _t1316 = 0.2e1*_t978;
  const double _t1317 = _t1258*_t146;
  const double _t1318 = _t1074*_t146;
  const double _t1319 = _t1263*_t146;
  const double _t1320 = _t430*_t48;
  const double _t1322 = _t1321*_t432;
  const double _t1323 = _t269*_t435;
  const double _t1324 = _t1323*_t153;
  const double _t1325 = _t139*_t223;
  const double _t1326 = _t228*_t418;
  const double _t1327 = _t1188*_t438 + _t1198 + _t1296 + _t1320*_t153 - _t1321*_t414 - _t1322 + _t1324 + _t1325*_t153 - _t1326*_t153 - _t153*_t428 + _t424 + _t427;
  const double _t1328 = _t440*_t469;
  const double _t1329 = _t155*_t432;
  const double _t1330 = _t1027*_t155;
  const double _t1331 = _t155*_t414;
  const double _t1332 = 0.2e1*_t138;
  const double _t1333 = _t1327*_t38;
  const double _t1334 = _t1329 - _t1330 + _t1331 + _t1332*_t505 - _t1333;
  const double _t1335 = _t106*_t450;
  const double _t1336 = 0.2e1*_t450;
  const double _t1337 = _t1336*_t477;
  const double _t1338 = _t1067*_t155 - _t1177*_t1317 - _t1185*_t1319 + _t1262*_t1318 + _t1316*_t510 + _t1327*_t54 - _t1328*_t156 + _t1334*_t147 + _t1335*_t155 - _t1337*_t155 + _t400*_t505 + _t401*_t510;
  const double _t1339 = _t117*_t1338;
  const double _t1340 = _t1055*_t1309 + _t1307 + _t1308 + _t1311 + _t1312 + _t1313 + _t1315 + _t1339 + _t458*_t514;
  const double _t1341 = _t1*_t1340 + 0.2e1*_t499 + 0.2e1*_t501 + 0.2e1*_t515;
  const double _t1342 = _t1039*_t171;
  const double _t1343 = _t1159*_t171;
  const double _t1344 = _t170*_t956;
  const double _t1345 = _t1217*_t1310;
  const double _t1346 = _t391*_t529;
  const double _t1347 = _t1291*_t500;
  const double _t1348 = _t1314*_t170;
  const double _t1350 = _t1349*_t432;
  const double _t1351 = _t1323*_t166;
  const double _t1352 = _t1227*_t438 + _t1232 + _t1320*_t166 + _t1325*_t166 - _t1326*_t166 - _t1349*_t414 - _t1350 + _t1351 - _t166*_t428 - 0.7e1 / 0.36e2*_t355 + (0.1e1 / 0.24e2)*_t423 + _t426*_t641;
  const double _t1353 = _t167*_t432;
  const double _t1354 = _t1027*_t167;
  const double _t1355 = _t167*_t414;
  const double _t1356 = 0.2e1*_t522;
  const double _t1357 = _t1352*_t38;
  const double _t1358 = _t1353 - _t1354 + _t1355 + _t1356*_t138 - _t1357;
  const double _t1359 = _t1067*_t167 - _t1223*_t1317 - _t1226*_t1319 + _t1295*_t1318 + _t1316*_t526 - _t1328*_t168 + _t1335*_t167 - _t1337*_t167 + _t1352*_t54 + _t1358*_t147 + _t400*_t522 + _t401*_t526;
  const double _t1360 = _t117*_t1359;
  const double _t1361 = _t1055*_t1344 + _t1342 + _t1343 + _t1345 + _t1346 + _t1347 + _t1348 + _t1360 + _t458*_t529;
  const double _t1362 = _t306*_t541;
  const double _t1363 = _t163*_t800;
  const double _t1364 = _t1363*_t162;
  const double _t1365 = _t461*_t540;
  const double _t1366 = _t114*_t792;
  const double _t1367 = _t1168*_t162;
  const double _t1368 = _t1366*_t1367;
  const double _t1369 = 0.2e1*_t543;
  const double _t1370 = _t223*_t45;
  const double _t1371 = _t269*_t92;
  const double _t1372 = (0.1e1 / 0.384e3)*_hc1[0]*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t79*params->BB - _t1370 - _t1371;
  const double _t1373 = _t103*_t538;
  const double _t1374 = _t193*_t537;
  const double _t1375 = _t103*_t1374;
  const double _t1376 = _t159*_t264;
  const double _t1377 = _t1376*_t89;
  const double _t1378 = _t1377*_t269;
  const double _t1379 = _t1372*_t38;
  const double _t1380 = _t1378 - _t1379;
  const double _t1381 = _t111*_t532;
  const double _t1382 = _t106*_t155;
  const double _t1383 = 0.2e1*_t1382;
  const double _t1384 = 0.4e1*_t533;
  const double _t1385 = _t193*_t469;
  const double _t1386 = _t111*_t1385;
  const double _t1388 = _t112*_t1374;
  const double _t1389 = _t1177*_t477;
  const double _t1390 = _t537*_t600;
  const double _t1391 = 0.6e1*_t1390;
  const double _t1392 = _t112*_t533;
  const double _t1393 = -_t1204*_t548 + _t1372*_t54 - _t1373*_t269 + _t1375*_t534 + _t1380*_t147 + _t1381*_t269 + _t1383*_t473 - _t1384*_t1386 - _t1387*_t1388 - _t1389*_t473 + _t1391*_t1392;
  const double _t1394 = _t117*_t1393;
  const double _t1395 = _t1362 + _t1364 + _t1365 + _t1368 + _t1369*_t479 + _t1394;
  const double _t1396 = _t542 + _t544;
  const double _t1397 = _t1*_t1395 + _t1396;
  const double _t1398 = _t1217*_t1366;
  const double _t1399 = _t1398*_t162;
  const double _t1400 = _t1363*_t170;
  const double _t1401 = (0.7e1 / 0.288e3)*_t99;
  const double _t1402 = _t1387*_t92;
  const double _t1403 = (0.1e1 / 0.192e3)*_hc1[0]*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t79*params->BB - _t1401 - _t1402;
  const double _t1404 = _t168*_t469;
  const double _t1405 = _t1377*_t1387;
  const double _t1406 = _t1403*_t38;
  const double _t1407 = _t1405 - _t1406;
  const double _t1409 = _t167*_t473;
  const double _t1410 = 0.2e1*_t1409;
  const double _t1411 = _t477*_t492;
  const double _t1412 = _t1223*_t155;
  const double _t1413 = -_hc1[0]*_t105*_t1407*_t33*_t50 - _hc1[0]*_t105*_t155*_t33*_t492 - _hc1[0]*_t105*_t167*_t33*_t473 - _hc1[0]*_t1403*_t33*_t53 - 0.2e1*_t103*_t155*_t167*_t193*_t535*_t536*_t90 - 0.1e1 / 0.192e3*_t105*_t111*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*params->BB - 0.6e1*_t111*_t155*_t167*_t50*_t535*_t536*_t600*_t90 + _t1373*_t1387 + _t1386*_t1412 + _t1388*_t1408 + _t1404*_t467 + _t1410*_t477 + _t1411*_t476 + _t488*_t548;
  const double _t1414 = -_t1413;
  const double _t1415 = _t117*_t1414;
  const double _t1416 = _t306*_t555;
  const double _t1417 = _t461*_t554;
  const double _t1418 = _t479*_t546;
  const double _t1419 = _t496*_t543;
  const double _t1420 = _t1415 + _t1416 + _t1417 + _t1418 + _t1419;
  const double _t1421 = _t1399 + _t1400 + _t1420;
  const double _t1422 = _t547 + _t556;
  const double _t1423 = _t306*_t563;
  const double _t1424 = _t171*_t800;
  const double _t1425 = _t1424*_t170;
  const double _t1426 = _t461*_t562;
  const double _t1427 = _t1398*_t170;
  const double _t1428 = 0.2e1*_t546;
  const double _t1429 = (0.7e1 / 0.144e3)*_t99;
  const double _t1430 = _t1408*_t92;
  const double _t1431 = (0.1e1 / 0.96e2)*_hc1[0]*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t79*params->BB - _t1429 - _t1430;
  const double _t1432 = 0.2e1*_t558;
  const double _t1433 = _t1377*_t1408;
  const double _t1434 = _t1431*_t38;
  const double _t1435 = _t1433 - _t1434;
  const double _t1436 = _t106*_t167;
  const double _t1437 = 0.2e1*_t1436;
  const double _t1438 = 0.4e1*_t558;
  const double _t1441 = _t1391*_t558;
  const double _t1442 = _t112*_t1441 - _t1223*_t1411 - _t1237*_t1404 - _t1373*_t1408 + _t1375*_t1432 + _t1381*_t1408 - _t1386*_t1438 - _t1388*_t1440 + _t1431*_t54 + _t1435*_t147 + _t1437*_t492;
  const double _t1443 = _t117*_t1442;
  const double _t1444 = _t1423 + _t1425 + _t1426 + _t1427 + _t1428*_t496 + _t1443;
  const double _t1445 = _t564 + _t565;
  const double _t1446 = _t1168*_t170;
  const double _t1447 = _t1366*_t1446;
  const double _t1448 = _t1424*_t162;
  const double _t1449 = _t1420 + _t1447 + _t1448;
  const double _t1450 = _t556 + _t566;
  const double _t1451 = _t457*_t541;
  const double _t1452 = _t163*_t956;
  const double _t1453 = _t1452*_t162;
  const double _t1454 = _t500*_t540;
  const double _t1455 = _t149*_t792;
  const double _t1456 = _t1367*_t1455;
  const double _t1457 = (0.1e1 / 0.384e3)*_hc1[0]*_t131*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB - _t1003 - _t1370;
  const double _t1458 = _t141*_t538;
  const double _t1459 = _t1374*_t534;
  const double _t1460 = _t1376*_t269;
  const double _t1461 = _t136*_t81;
  const double _t1462 = _t1457*_t38;
  const double _t1463 = _t1460*_t1461 - _t1462;
  const double _t1464 = _t146*_t532;
  const double _t1465 = _t1385*_t146;
  const double _t1466 = _t1374*_t50;
  const double _t1467 = _t146*_t1466;
  const double _t1468 = _t146*_t50;
  const double _t1469 = _t1391*_t533;
  const double _t1470 = _t1383*_t510 - _t1384*_t1465 - _t1387*_t1467 - _t1389*_t510 + _t141*_t1459 + _t1457*_t54 - _t1458*_t269 + _t1463*_t147 + _t1464*_t269 + _t1468*_t1469 - _t505*_t549;
  const double _t1471 = _t117*_t1470;
  const double _t1472 = _t1369*_t514 + _t1451 + _t1453 + _t1454 + _t1456 + _t1471;
  const double _t1473 = _t1*_t1472 + _t1396;
  const double _t1474 = _t1217*_t1455;
  const double _t1475 = _t1474*_t162;
  const double _t1476 = _t1452*_t170;
  const double _t1477 = (0.1e1 / 0.192e3)*_hc1[0]*_t131*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB - _t138*_t1387 - _t1401;
  const double _t1478 = _t1376*_t1461;
  const double _t1479 = _t1387*_t1478;
  const double _t1480 = _t1477*_t38;
  const double _t1481 = _t1479 - _t1480;
  const double _t1482 = _t477*_t495;
  const double _t1483 = _t477*_t526;
  const double _t1484 = -_hc1[0]*_t105*_t1481*_t33*_t50 - _hc1[0]*_t105*_t155*_t33*_t526 - _hc1[0]*_t105*_t167*_t33*_t510 - _hc1[0]*_t1477*_t33*_t53 - 0.1e1 / 0.192e3*_t105*_t146*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*params->BB + _t1387*_t1458 + _t1404*_t505 + _t1408*_t1467 - 0.2e1*_t141*_t155*_t167*_t193*_t535*_t536*_t90 + _t1412*_t1465 - 0.6e1*_t146*_t155*_t167*_t50*_t535*_t536*_t600*_t90 + _t1482*_t510 + _t1483*_t476 + _t522*_t548;
  const double _t1485 = -_t1484;
  const double _t1486 = _t117*_t1485;
  const double _t1487 = _t457*_t555;
  const double _t1488 = _t500*_t554;
  const double _t1489 = _t514*_t546;
  const double _t1490 = _t529*_t543;
  const double _t1491 = _t1486 + _t1487 + _t1488 + _t1489 + _t1490;
  const double _t1492 = _t1475 + _t1476 + _t1491;
  const double _t1493 = _t457*_t563;
  const double _t1494 = _t171*_t956;
  const double _t1495 = _t1494*_t170;
  const double _t1496 = _t500*_t562;
  const double _t1497 = _t1474*_t170;
  const double _t1498 = (0.1e1 / 0.96e2)*_hc1[0]*_t131*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB - _t138*_t1408 - _t1429;
  const double _t1499 = _t1374*_t558;
  const double _t1500 = _t1408*_t1478;
  const double _t1501 = _t1498*_t38;
  const double _t1502 = _t1500 - _t1501;
  const double _t1503 = -_t1223*_t1483 - _t1356*_t1404 - _t1408*_t1458 + _t1408*_t1464 + _t1437*_t526 - _t1438*_t1465 - _t1440*_t1467 + _t1441*_t1468 + _t147*_t1502 + _t1498*_t54 + _t1499*_t447;
  const double _t1504 = _t117*_t1503;
  const double _t1505 = _t1428*_t529 + _t1493 + _t1495 + _t1496 + _t1497 + _t1504;
  const double _t1506 = _t1446*_t1455;
  const double _t1507 = _t1494*_t162;
  const double _t1508 = _t1491 + _t1506 + _t1507;
  const double _t1509 = (_t155 * _t155 * _t155);
  const double _t1510 = 0.6e1*_t1509;
  const double _t1512 = _t44*_t537;
  const double _t1513 = _t1512*_t156;
  const double _t1514 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1516 = _t1514*_t1515*_t264;
  const double _t1517 = _t1516*_t600;
  const double _t1518 = _t1517*_t50;
  const double _t1520 = _t1516*_t193;
  const double _t1521 = _t1520*_t155*_t50;
  const double _t1522 = _t1374*_t1510 - _t1510*_t1518 - _t1511*_t1513 + _t1519*_t1521;
  const double _t1523 = _t117*_t1522;
  const double _t1524 = _t163*_t297;
  const double _t1525 = _t1524*_t540;
  const double _t1526 = _t1369*_t541;
  const double _t1527 = _t1367*_t792;
  const double _t1528 = _t1527*_t163;
  const double _t1529 = _t1*_t1523 + _t1*_t1525 + _t1*_t1526 + _t1*_t1528;
  const double _t1530 = _t162*_t163;
  const double _t1531 = _t1217*_t792;
  const double _t1532 = _t1530*_t1531;
  const double _t1533 = 0.6e1*_t1374;
  const double _t1534 = 0.6e1*_t1518;
  const double _t1535 = _t167*_t533;
  const double _t1536 = _t193*_t50;
  const double _t1537 = _t1516*_t1536;
  const double _t1538 = -_t1439*_t1513 + _t1440*_t1521;
  const double _t1539 = _t1387*_t1537*_t167 - _t1387*_t168*_t537 + _t1533*_t167*_t533 - _t1534*_t1535 + _t1538;
  const double _t1540 = _t117*_t1539;
  const double _t1541 = _t1*_t1540;
  const double _t1542 = _t1524*_t554;
  const double _t1543 = _t541*_t546;
  const double _t1544 = _t543*_t555;
  const double _t1545 = _t1*_t1544;
  const double _t1546 = _t1*_t1542 + _t1*_t1543 + _t1541 + _t1545;
  const double _t1547 = _t1524*_t562;
  const double _t1548 = _t1531*_t170;
  const double _t1549 = _t1548*_t163;
  const double _t1550 = _t546*_t555;
  const double _t1551 = _t1*_t1550;
  const double _t1552 = _t155*_t558;
  const double _t1553 = _t1512*_t168;
  const double _t1554 = _t1537*_t167;
  const double _t1555 = -_t1439*_t1553 + _t1440*_t1554 + _t1533*_t155*_t558 - _t1534*_t1552 + _t1538;
  const double _t1556 = _t117*_t1555;
  const double _t1557 = _t1*_t1556;
  const double _t1558 = _t1446*_t792;
  const double _t1559 = _t1558*_t163;
  const double _t1560 = (_t167 * _t167 * _t167);
  const double _t1562 = 0.6e1*_t1560;
  const double _t1564 = -_t1518*_t1562 + _t1533*_t1560 - _t1553*_t1561 + _t1554*_t1563;
  const double _t1565 = _t117*_t1564;
  const double _t1566 = _t171*_t297;
  const double _t1567 = _t1566*_t562;
  const double _t1568 = _t1428*_t563;
  const double _t1569 = _t1548*_t171;
  const double _t1570 = _t543*_t563;
  const double _t1571 = _t1558*_t171;
  const double _t1572 = _t1566*_t554;
  const double _t1573 = _t1566*_t540;
  const double _t1574 = _t1527*_t171;
  const double _t1575 = -0.56e2 / 0.27e2*_t175*_t95;
  const double _t1576 = _t10*_t573;
  const double _t1578 = 0.4e1*_t103;
  const double _t1579 = _t597*_t600;
  const double _t1580 = _t1579*_t603;
  const double _t1581 = pow(_t52, -0.5e1);
  const double _t1582 = _t1581*_t197;
  const double _t1583 = _t1582*_t603;
  const double _t1584 = 0.6e1*_t278;
  const double _t1585 = _t196*_t37;
  const double _t1586 = _t1585*_t291;
  const double _t1587 = 0.8e1*_t103;
  const double _t1588 = _t193*_t597;
  const double _t1589 = _t1588*_t611;
  const double _t1590 = _t195*_t601;
  const double _t1591 = 0.3e1*_t291;
  const double _t1592 = _t1069*_t603;
  const double _t1593 = _t601*_t602;
  const double _t1594 = _t1074*_t611;
  const double _t1595 = 0.4e1*_t191;
  const double _t1596 = 0.12e2*_t667;
  const double _t1597 = _t725*_t811;
  const double _t1598 = 0.12e2*_t268;
  const double _t1599 = 0.6e1*_t103;
  const double _t1638 = _t1637*_t256;
  const double _t1640 = _t255*_t98;
  const double _t1641 = (0.7e1 / 0.288e3)*_t1640;
  const double _t1642 = _t259*_t654;
  const double _t1648 = (_t88 * _t88 * _t88 * _t88);
  const double _t1649 = _t1648*_t37;
  const double _t1650 = (_t219 * _t219);
  const double _t1652 = 0.4e1*_t846;
  const double _t1653 = _t212*_t216;
  const double _t1654 = _t212*_t684;
  const double _t1655 = 0.4e1*_t852;
  const double _t1656 = 0.6e1*_t190;
  const double _t1657 = _t214*_t688;
  const double _t1658 = _t272*_t688;
  const double _t1661 = _hc0[0]*_t33;
  const double _t1662 = _t1661*_t689;
  const double _t1664 = (0.140e3 / 0.81e2)*_t175*_t232;
  const double _t1667 = _t573*_t95;
  const double _t1670 = _hc0[9]*_t1669;
  const double _t1671 = -_t1670;
  const double _t1672 = _hc0[12]*_t582;
  const double _t1673 = -_hc0[14]*_t61;
  const double _t1674 = -_hc0[13]*_t61;
  const double _t1675 = _hc0[11]*_t66 + _t1674;
  const double _t1676 = _hc0[10]*_t582;
  const double _t1677 = _hc0[11]*_t61;
  const double _t1678 = _hc0[8]*_t66 - _t1677;
  const double _t1679 = _hc0[7]*_t182 - _t1675*_t61 + _t1676 + _t1678*_t66;
  const double _t1680 = _hc0[6]*_t1669;
  const double _t1681 = -_t1680;
  const double _t1682 = _hc0[7]*_t582;
  const double _t1683 = -_hc0[8]*_t61;
  const double _t1684 = _hc0[1]*(-_t1665 + _t1666) + _t1664 - 0.14e2 / 0.9e1*_t1667 + _t1668*_t594 + 0.3e1*_t182*_t588 + 0.3e1*_t185*_t580 - _t61*(_hc0[6]*_t580 + _t1058*_t593 + _t1671 + _t1679*_t66 + _t585*_t590 - _t61*(_hc0[10]*_t182 + _t1672 + _t1675*_t66 - _t61*(_hc0[13]*_t66 + _t1673))) + _t66*(_hc0[2]*_t580 + _t1058*_t585 - _t1679*_t61 + _t1681 + _t587*_t590 + _t66*(_hc0[3]*_t182 - _t1678*_t61 + _t1682 + _t66*(_hc0[4]*_t66 + _t1683)));
  const double _t1685 = -0.3e1*_t1631*_t1658 - 0.2e1*_t1634*_t1658 + _t1651*_t86 - _t1652*_t676 - 0.3e1*_t1653*_t258 - 0.8e1*_t1654*_t79 - _t1655*_t258 - _t1656*_t1660 - _t1656*_t678 - _t1657*_t698 - 0.4e1*_t1659*_t68 - _t1662*_t730 - _t1663*_t596 - _t1684*_t34 - _t652*_t680 - 0.3e1*_t676*_t682;
  const double _t1686 = (_t81 * _t81 * _t81 * _t81);
  const double _t1687 = pow(_t35, -0.5e1);
  const double _t1688 = _t1686*_t1687;
  const double _t1690 = _t1688*_t1689*_t30;
  const double _t1691 = _t258*_t274;
  const double _t1692 = _t664*_t667;
  const double _t1695 = _t268*_t44;
  const double _t1697 = _t1637*_t93;
  const double _t1698 = _t712*_t98;
  const double _t1699 = _t1645*_t722;
  const double _t1700 = _t254*_t731;
  const double _t1705 = _hc0[1]*(_t1704*_t179 - _t178);
  const double _t1706 = _hc0[9]*_t60;
  const double _t1707 = -0.1e1 / 0.36e2*_t1706;
  const double _t1708 = _hc0[6]*_t715;
  const double _t1709 = _t715*(_hc0[2]*_t715 + _t184);
  const double _t1710 = -_t218 + _t32*_t33*(-_t1705 - _t1709 - _t177 + _t2*_t4*_t59*(_t1707 + (0.1e1 / 0.6e1)*_t1708)) - _t759*_t855;
  const double _t1711 = _t267*_t671;
  const double _t1712 = -0.1e1 / 0.12e2*_t1706;
  const double _t1713 = -0.6e1*_t200*_t759 - 0.3e1*_t213 - 0.3e1*_t217 + _t32*_t33*(-0.3e1*_t1705 - 0.3e1*_t1709 + _t2*_t4*_t59*((0.1e1 / 0.2e1)*_t1708 + _t1712) - _t568);
  const double _t1714 = _t175*_t574;
  const double _t1715 = -0.1e1 / 0.18e2*_t1706;
  const double _t1716 = -_t1663*_t759 + _t32*_t33*(-0.2e1*_t1705 - 0.2e1*_t1709 - _t1714 + _t2*_t4*_t59*((0.1e1 / 0.3e1)*_t1708 + _t1715)) - _t709;
  const double _t1717 = -0.1e1 / 0.2e1*_hc0[5]*_t2*_t4*_t59;
  const double _t1718 = _t32*_t33*(-_t1717 - 0.3e1*_t716) - 0.3e1*_t87;
  const double _t1720 = _t1125*_t262;
  const double _t1721 = _t1125*_t220;
  const double _t1722 = _t227*_t550;
  const double _t1723 = -0.2e1*_t677 - 0.6e1*_t679 - 0.2e1*_t681 - 0.4e1*_t683 - 0.6e1*_t685 - 0.6e1*_t686 - 0.2e1*_t690 - 0.2e1*_t691;
  const double _t1724 = _t1511*_t658;
  const double _t1726 = _t1387*_t268;
  const double _t1727 = _t1387*_t30*_t722;
  const double _t1728 = -_t717 - 0.2e1*_t82;
  const double _t1729 = (_t1728 * _t1728);
  const double _t1730 = _t723*_t88;
  const double _t1731 = _t219*_t723;
  const double _t1732 = _t272*_t727*_t728;
  const double _t1734 = _t262*_t704;
  const double _t1735 = _t220*_t704;
  const double _t1736 = _t227*_t258;
  const double _t1737 = _t878*_t93;
  const double _t1738 = _t1737*_t30;
  const double _t1742 = _t738*_t910;
  const double _t1743 = _t227*_t910;
  const double _t1744 = _t1743*_t30;
  const double _t1745 = _t1725*_t722;
  const double _t1747 = _t1746*_t272*_t727;
  const double _t1748 = _t1747*_t729;
  const double _t1749 = _t739*_t79;
  const double _t1750 = _t43*_t92;
  const double _t1753 = (0.910e3 / 0.243e3)*_t1751*_t27*_t9 + (0.13685e5 / 0.7776e4)*_t1752*_t46;
  const double _t1754 = -_t1189*_t1643 - _t1191*_t1643 - _t1371*_t30*_t692 - 0.455e3 / 0.162e3*_t1601 - 0.7e1 / 0.36e2*_t1603 + _t1614*(-_t1606 - _t1613) + (0.35e2 / 0.36e2)*_t1616 - 0.7e1 / 0.18e2*_t1618 - 0.7e1 / 0.36e2*_t1619 + _t1620*_t1621*_t212 + _t1621*_t1622*_t631 + _t1623*_t676 + _t1624*_t1626 - 0.7e1 / 0.36e2*_t1629 + (0.1e1 / 0.16e2)*_t1630*_t214 + _t1631*_t1633 + _t1634*_t649 + _t1636*_t689 - 0.595e3 / 0.648e3*_t1638 - _t1639*_t1641 - _t1639*_t1722 + _t1639*_t696*_t702 + (0.119e3 / 0.576e3)*_t1642 + _t1643*_t276 - _t1645*_t694 - _t1645*_t719 - _t1646*_t697 + _t1647*_t1691*_t702 - _t1647*_t1742 + _t1647*_t229*_t254*_t730 - _t1647*_t275*_t878 + _t1648*_t723 - _t1648*_t761 + _t1649*_t1690 - _t1649*_t671 + _t1650*_t723 - _t1650*_t761 - _t1685*_t761 + _t1692*_t1694 - _t1692*_t1702*_t1703 + _t1695*_t1696 - _t1696*_t734 + (0.595e3 / 0.648e3)*_t1697 - 0.7e1 / 0.48e2*_t1698 - _t1699*_t721 - _t1699*_t725 - _t1700*_t1701 + _t1700*_t707 - _t1710*_t1711 - _t1710*_t263 + _t1710*_t271 - _t1711*_t1713 - _t1711*_t1716 - _t1713*_t263 + _t1713*_t271 + _t1716*_t1726*_t30 - _t1716*_t263 - _t1718*_t672 - _t1719*_t1720 - _t1719*_t1721 + _t1719*_t1724 - _t1720*_t1741 - _t1721*_t1741 + _t1723*_t1730 - _t1723*_t94 + _t1724*_t1741 + _t1725*_t694 + _t1725*_t719 + _t1727*_t1728*_t725 + _t1727*_t692*_t88 + _t1728*_t724 + _t1729*_t271 + _t1731*_t710 + _t1732*(-0.3e1*_t206 - 0.3e1*_t210) + _t1733*_t1734 + _t1733*_t1735 + _t1733*_t1736 + _t1733*_t1749 + _t1738*_t219 + _t1738*_t710 - _t1739*_t258*_t739 - _t1744*_t219 - _t1744*_t710 + _t1745*_t721 + _t1745*_t725 + _t1748*(-0.7e1 / 0.2e1*_t72 - 0.7e1 / 0.2e1*_t75) - _t1750*_t30*_t731*_t910 + _t1753 - _t222*_t710 + _t653*(-0.2e1*_t1606 - 0.2e1*_t1613) - _t672*_t718 + _t673*_t880 - _t673*_t912 + _t693*_t880 - _t693*_t912 + _t695*_t718 + _t699*(-0.5e1 / 0.2e1*_t621 - 0.5e1 / 0.2e1*_t629);
  const double _t1755 = 0.24e2*_t1688;
  const double _t1756 = _t1755*_t284;
  const double _t1757 = 0.8e1*_t763;
  const double _t1758 = 0.24e2*_t667;
  const double _t1759 = _t219*_t375;
  const double _t1760 = _t1587*_t722;
  const double _t1761 = _t811*_t88;
  const double _t1762 = _t137*_t760;
  const double _t1764 = _t233*((0.35e2 / 0.216e3)*gaa + (0.35e2 / 0.108e3)*gab + (0.35e2 / 0.216e3)*gbb) + _t238;
  const double _t1765 = -_t1710*_t761 - _t1762*_t1763 + _t1762*_t840 + _t1764 + _t277;
  const double _t1766 = 0.4e1*_t92;
  const double _t1767 = _t1044*_t244;
  const double _t1768 = _t301*_t778;
  const double _t1770 = _t244*_t302;
  const double _t1771 = 0.4e1*_t306;
  const double _t1772 = _t305*_t675;
  const double _t1773 = 0.4e1*_t114;
  const double _t1774 = 0.6e1*_t293;
  const double _t1775 = _t1366*_t776;
  const double _t1776 = _t298*_t792;
  const double _t1777 = _t1776*_t790;
  const double _t1778 = 0.3e1*_t293;
  const double _t1779 = _t303*_t795;
  const double _t1780 = _t1779*_t778;
  const double _t1781 = _t796*_t83;
  const double _t1782 = _t1781*_t244;
  const double _t1783 = _t211*_t799;
  const double _t1784 = 0.6e1*_t299;
  const double _t1785 = _t298*_t800;
  const double _t1786 = _t299*_t790;
  const double _t1787 = _t57/(_t115 * _t115 * _t115 * _t115);
  const double _t1788 = _t1786*_t1787;
  const double _t1789 = _t119*_t791;
  const double _t1790 = _t1789*_t83;
  const double _t1791 = _t21*_t296*params->gamma;
  const double _t1792 = _t1791*_t303;
  const double _t1793 = _t195*_t806;
  const double _t1794 = _t1579*_t1793;
  const double _t1795 = 0.4e1*_t144;
  const double _t1796 = -0.4e1*_t145 + _t1795;
  const double _t1797 = 0.3e1*_t278;
  const double _t1798 = 0.3e1*_t372;
  const double _t1799 = _t291*_t971;
  const double _t1800 = _t1069*_t1793;
  const double _t1801 = _t1585*_t382;
  const double _t1802 = _t1588*_t814;
  const double _t1803 = _t107*_t1140;
  const double _t1804 = 0.3e1*_t377;
  const double _t1805 = 0.3e1*_t379;
  const double _t1806 = 0.3e1*_t380;
  const double _t1807 = 0.3e1*_t1278;
  const double _t1808 = _t1074*_t291;
  const double _t1809 = 0.2e1*_t814;
  const double _t1810 = 0.3e1*_t808;
  const double _t1811 = 0.2e1*_t921;
  const double _t1812 = 0.4e1*_t920;
  const double _t1813 = _t1812*_t268;
  const double _t1814 = _t1761*_t894;
  const double _t1815 = 0.8e1*_t266;
  const double _t1816 = _t1815*_t37;
  const double _t1817 = 0.4e1*_t372;
  const double _t1818 = _t1817*_t92;
  const double _t1838 = _t1640*_t651;
  const double _t1839 = _t1640*_t341;
  const double _t1840 = _t368*_t654;
  const double _t1842 = _t1267*_t1841;
  const double _t1844 = _t275*_t875;
  const double _t1846 = _t275*_t698;
  const double _t1851 = _t212*_t853;
  const double _t1853 = 0.3e1*_t321;
  const double _t1855 = 0.3e1*_t190;
  const double _t1856 = _t212*_t857;
  const double _t1858 = _t1857*_t68;
  const double _t1861 = _hc0[8]*_t123 - _t1677;
  const double _t1862 = _hc0[11]*_t123 + _t1674;
  const double _t1863 = _t1676 - _t1862*_t61;
  const double _t1864 = _hc0[7]*_t181 + _t1861*_t66 + _t1863;
  const double _t1865 = _hc0[4]*_t123 + _t1683;
  const double _t1866 = _t1682 - _t1861*_t61;
  const double _t1867 = _t1672 - _t61*(_hc0[13]*_t123 + _t1673);
  const double _t1868 = _t1058*_t865 + _t1664;
  const double _t1869 = _hc0[1]*(_t1666 - _t1860) - 0.28e2 / 0.27e2*_t1667 - _t1669*_t319 + _t181*_t588 + 0.2e1*_t185*_t859 + _t1868 + _t316*_t580 + _t582*_t594 + _t590*_t868 - _t61*(_hc0[6]*_t859 + _t1671 + _t181*_t585 + _t182*_t862 + _t1864*_t66 + _t582*_t593 + _t582*_t863 - _t61*(_hc0[10]*_t181 + _t1862*_t66 + _t1867)) + _t66*(_hc0[2]*_t859 + _t1681 + _t181*_t587 + _t182*_t866 - _t1864*_t61 + _t582*_t585 + _t582*_t862 + _t66*(_hc0[3]*_t181 + _t1865*_t66 + _t1866));
  const double _t1870 = -_t1013*_t258 - _t125*_t1659 - _t1634*_t857 - _t1653*_t1848 - _t1654*_t1850 - _t1657*_t875 - _t1658*_t1834 - _t1658*_t1835 - _t1660*_t1853 - _t1662*_t904 - 0.3e1*_t1835*_t684 + _t1847*_t86 - _t1849*_t682 - _t1851*_t1852 - _t1852*_t1856 - _t1853*_t678 - _t1854*_t1855 - _t1855*_t1859 - 0.3e1*_t1858*_t214 - _t1869*_t34 - 0.3e1*_t200*_t870 - _t258*_t850 - _t323*_t596 - _t325*_t676 - _t335*_t676 - 0.3e1*_t367*_t852 - _t680*_t837 - 0.3e1*_t843*_t846;
  const double _t1874 = _t1841*_t345;
  const double _t1875 = _t1841*_t906;
  const double _t1876 = _t136*_t657;
  const double _t1878 = _t1094*_t722;
  const double _t1879 = _t1130*_t272;
  const double _t1880 = _t1879*_t79;
  const double _t1881 = _t722*_t840;
  const double _t1882 = _t1700*_t79;
  const double _t1883 = _t323*_t759;
  const double _t1884 = _t200*_t884;
  const double _t1885 = _hc0[2]*_t882 + _t184;
  const double _t1886 = _t1885*_t715;
  const double _t1887 = _hc0[1]*_t576;
  const double _t1888 = _hc0[6]*_t882;
  const double _t1889 = -_t2*_t4*_t59*(_t1712 + (0.1e1 / 0.2e1)*_t1888) + _t568;
  const double _t1890 = -0.3e1*_t1883 - 0.3e1*_t1884 + _t32*_t33*(-0.3e1*_t1886 - _t1887*_t7 - _t1889) - 0.3e1*_t334 - 0.3e1*_t336;
  const double _t1891 = -0.3e1*_t135 + _t32*_t33*(-_t1717 - 0.3e1*_t883);
  const double _t1893 = _t262*_t703;
  const double _t1895 = -_t131*_t1655 - _t1652*_t333 - _t1663*_t321 - _t682*_t847 - 0.2e1*_t844 - 0.2e1*_t845 - 0.2e1*_t848 - 0.2e1*_t849 - 0.2e1*_t854 - 0.2e1*_t856 - 0.2e1*_t858 - 0.2e1*_t871;
  const double _t1896 = _t658*_t711;
  const double _t1898 = _t1714 - _t2*_t4*_t59*(_t1715 + (0.1e1 / 0.3e1)*_t1888);
  const double _t1899 = -0.2e1*_t1883 - 0.2e1*_t1884 + _t32*_t33*(-0.2e1*_t1886 - _t1898 - _t964) - _t893;
  const double _t1900 = _t136*_t723;
  const double _t1901 = _t338*_t723;
  const double _t1903 = _t1693*_t667;
  const double _t1904 = _t1903*_t886;
  const double _t1905 = _t227*_t367;
  const double _t1906 = _t339*_t704;
  const double _t1909 = _t353*_t704;
  const double _t1910 = (0.3e1 / 0.128e3)*_t667;
  const double _t1911 = _t1910*_t47;
  const double _t1912 = _t352*_t671;
  const double _t1916 = _t369*_t738;
  const double _t1918 = _t1917*_t722;
  const double _t1919 = _t1125*_t353;
  const double _t1920 = _t1897*_t722;
  const double _t1922 = _t79*_t909;
  const double _t1923 = _t1750*_t904;
  const double _t1924 = _t138*_t43;
  const double _t1925 = _t1001*_t724 + _t1001*_t726 + _t1094*_t1692 + _t1117*_t367*_t698 - _t1125*_t1692*_t890 - _t1189*_t1841 - _t1191*_t1841 + _t131*_t212*_t649 + _t134*_t1829*_t631 - _t136*_t708 + _t136*_t735 - _t136*_t740 + _t139*_t1837 - _t140*_t692 - 0.455e3 / 0.216e3*_t1601 - 0.7e1 / 0.144e3*_t1603 + _t1614*(-_t1822 - _t1823) + (0.35e2 / 0.72e2)*_t1616 - 0.7e1 / 0.72e2*_t1618 - 0.7e1 / 0.144e3*_t1619 + _t1620*_t1828 + _t1622*_t1827 + _t1623*_t843 + _t1624*_t1830 - 0.7e1 / 0.144e3*_t1629 + (0.1e1 / 0.24e2)*_t1630*_t835 + _t1636*_t1836 - 0.595e3 / 0.864e3*_t1638 + (0.119e3 / 0.1152e4)*_t1642 + _t1643*_t1695 - _t1643*_t734 + _t1690*_t664*_t885 + _t1691*_t1872 + (0.595e3 / 0.864e3)*_t1697 - 0.7e1 / 0.192e3*_t1698 + _t1700*_t367*_t80 - _t1702*_t1911*_t886 - _t1711*_t1890 + _t1719*_t1919 + _t1728*_t900 + _t1730*_t1895 + _t1730*_t872 + _t1731*_t338 + _t1732*(-0.3e1*_t329 - 0.3e1*_t331) - _t1733*_t1909 + _t1734*_t1843 + _t1735*_t1843 + _t1736*_t1843 + _t1741*_t1919 + _t1748*_t1921 + _t1749*_t1843 + _t1753 - 0.455e3 / 0.648e3*_t1819 - 0.7e1 / 0.48e2*_t1820 + (0.35e2 / 0.72e2)*_t1824 - _t1825*_t830 - _t1825*_t833 - _t1826*_t333 + _t1829*_t212*_t359 + _t1830*_t1831 - 0.7e1 / 0.48e2*_t1832 + _t1833*_t214*_t359 + _t1834*_t649 + _t1835*_t649 - _t1837*_t364 - _t1838*_t837 - _t1839*_t652 + (0.119e3 / 0.1152e4)*_t1840 + _t1841*_t276 + _t1841*_t370 - _t1842 - _t1843*_t1844 - _t1843*_t1880 + _t1843*_t1922 - _t1843*_t874 - _t1843*_t876 + _t1843*_t892 - _t1845*_t1846 - _t1845*_t1882 - _t1870*_t761 + _t1871*_t696 - _t1873*_t347 + _t1873*_t437 - _t1874 - _t1875 - _t1876 - _t1877*_t895 - _t1878*_t899 - _t1878*_t901 + _t1879*_t1902 - _t1881*_t721 - _t1881*_t725 - _t1890*_t263 + _t1890*_t271 - _t1891*_t672 - _t1892*_t1893 + _t1892*_t1896 - _t1893*_t1913 - _t1894*_t220 - _t1895*_t94 + _t1896*_t1913 + _t1897*_t694 + _t1897*_t719 + _t1899*_t271 + _t1900*_t692 + _t1901*_t710 - _t1902*_t909 + (0.7e1 / 0.64e2)*_t1904 + _t1905*_t733 + _t1906*_t733 + _t1907*_t220 + _t1907*_t262 + _t1908*_t353 - _t1912*_t219 - _t1912*_t710 - _t1914*_t272*_t339 - _t1915*_t220 - _t1916*_t707 + _t1916*_t733*_t79 + _t1918*_t899 + _t1918*_t901 + _t1920*_t721 + _t1920*_t725 - _t1923*_t272*_t736 - _t1924*_t348*_t731 + _t219*_t343 + _t219*_t344*_t651 - _t219*_t346 + _t219*_t354 - _t219*_t703*_t906 - _t222*_t338 - _t224*_t697 - _t227*_t703*_t837 - _t340*_t710 + _t342*_t651*_t894 + _t343*_t710 - _t346*_t710 - _t348*_t698*_t908 - _t350*_t710 + _t354*_t710 - _t367*_t703*_t739 + _t653*(-0.2e1*_t1822 - 0.2e1*_t1823) - _t661*_t885 - _t661*_t898 - _t672*_t885 + _t673*_t877 - _t673*_t891 - _t674*_t885 + _t693*_t877 - _t693*_t891 - _t694*_t840 + _t695*_t885 + _t695*_t898 + _t698*_t905 + _t699*(-0.5e1 / 0.2e1*_t819 - 0.5e1 / 0.2e1*_t820) + _t700*_t873 + _t701*_t885 - _t703*_t734*_t894 - _t705*_t873 - _t706*_t885 - _t707*_t889 + _t713*_t885 + _t713*_t898 - _t718*_t887 - _t719*_t840 + _t720*_t898 + _t727*_t730*_t875 - _t736*_t738*_t875 - _t872*_t94 - _t901*_t94;
  const double _t1926 = _t664*_t920;
  const double _t1927 = _t107*_t351;
  const double _t1928 = _t1927*_t753;
  const double _t1929 = 0.18e2*_t667;
  const double _t1930 = _t338*_t375;
  const double _t1931 = _t1140*_t37;
  const double _t1932 = _t141*_t37;
  const double _t1933 = _t1932*_t283;
  const double _t1934 = _t103*_t88;
  const double _t1935 = _t177 - _t2*_t4*_t59*(_t1707 + (0.1e1 / 0.6e1)*_t1888);
  const double _t1936 = -_t1883 - _t1884 + _t32*_t33*(-_t1886 - _t1935 - _t318) - _t337;
  const double _t1937 = _t137*_t885;
  const double _t1938 = _t760*_t885;
  const double _t1939 = _t1762*_t877 - _t1762*_t891 + _t1764 - _t1936*_t761 + _t1937*_t877 - _t1937*_t994 + _t1938*_t723 - _t1938*_t761 + _t371;
  const double _t1940 = 0.6e1*_t268;
  const double _t1941 = _t1044*_t358;
  const double _t1942 = 0.2e1*_t783;
  const double _t1943 = 0.2e1*_t940;
  const double _t1944 = _t301*_t944;
  const double _t1947 = _t302*_t358;
  const double _t1948 = 0.3e1*_t950;
  const double _t1949 = 0.3e1*_t306;
  const double _t1950 = _t305*_t842;
  const double _t1951 = 0.3e1*_t788;
  const double _t1952 = _t1366*_t790;
  const double _t1953 = _t1946*_t796;
  const double _t1954 = _t1776*_t954;
  const double _t1955 = 0.2e1*_t293;
  const double _t1956 = _t293*_t956;
  const double _t1957 = _t1779*_t944;
  const double _t1958 = _t796*_t946;
  const double _t1959 = _t1781*_t358;
  const double _t1960 = 0.3e1*_t384;
  const double _t1961 = _t114*_t1769;
  const double _t1963 = _t1962*_t799;
  const double _t1964 = _t798*_t800;
  const double _t1965 = _t1961*_t799;
  const double _t1966 = -0.3e1*_t142 - 0.3e1*_t148;
  const double _t1967 = _t133*_t1789;
  const double _t1968 = _t1790*_t954;
  const double _t1969 = 0.3e1*_t299;
  const double _t1970 = _t390*_t798;
  const double _t1971 = _t129*_t1791;
  const double _t1972 = _t1971*_t299;
  const double _t1974 = 0.6e1*_t950;
  const double _t1975 = 0.6e1*_t384;
  const double _t1976 = 0.6e1*_t114;
  const double _t1977 = _hc0[1]*_t1860;
  const double _t1978 = 0.8e1*_t316;
  const double _t1980 = _t319*_t5;
  const double _t1981 = _t10*_t1980;
  const double _t1982 = _t332*_t393;
  const double _t1983 = 0.4e1*_t149;
  const double _t1984 = _t1056*_t390;
  const double _t1985 = 0.4e1*_t384;
  const double _t1986 = _t1070*_t1579;
  const double _t1987 = _t1582*_t1796;
  const double _t1988 = _t1588*_t977;
  const double _t1989 = _t1069*_t1070;
  const double _t1990 = 0.3e1*_t443;
  const double _t1991 = _t1140*_t973;
  const double _t1992 = 0.6e1*_t141;
  const double _t1993 = _t138*_t1992;
  const double _t1994 = _t1990 - _t1991 + _t1993 + 0.3e1*_t446 - 0.3e1*_t449;
  const double _t1995 = _t103*_t971;
  const double _t1996 = 0.4e1*_t382;
  const double _t1997 = _t141*_t1588;
  const double _t1998 = _t1074*_t814;
  const double _t1999 = _t1596*_t760;
  const double _t2000 = _t1761*_t413;
  const double _t2001 = 0.2e1*_t1026;
  const double _t2002 = _t434*_t608;
  const double _t2003 = _t2002*_t763;
  const double _t2004 = _t136*_t338;
  const double _t2005 = _t1815*_t352;
  const double _t2019 = _t1637*_t364;
  const double _t2020 = _t224*_t255;
  const double _t2021 = _t430*_t654;
  const double _t2025 = _t367*_t437;
  const double _t2026 = _t275*_t992;
  const double _t2028 = _t429*_t684;
  const double _t2032 = 0.4e1*_t321;
  const double _t2033 = _t84*_t857;
  const double _t2034 = _t125*_t1857;
  const double _t2036 = _t1661*_t904;
  const double _t2037 = _hc0[1]*_t1666;
  const double _t2038 = _hc0[7]*_t395 + _t123*_t1861 + _t1863;
  const double _t2039 = _t2038*_t61;
  const double _t2040 = _hc0[3]*_t395 + _t123*_t1865 + _t1866;
  const double _t2041 = _t1980*_t95;
  const double _t2042 = _t61*(_hc0[10]*_t395 + _t123*_t1862 + _t1867);
  const double _t2043 = _t1015*_t582 + _t1064*_t859 - _t180*_t185 + _t182*_t966 - _t185*_t579 + _t1868 + _t2037 - 0.28e2 / 0.27e2*_t2041 - _t570*_t573 - _t61*(-_hc0[6]*_t180 - _hc0[6]*_t579 + (0.4e1 / 0.9e1)*_t10*_t2*_t4*_t863 - _t1670 + 0.4e1*_t179*_t7*_t862 + _t2038*_t66 - _t2042) + _t66*(-_hc0[2]*_t180 - _hc0[2]*_t579 + (0.4e1 / 0.9e1)*_t10*_t2*_t4*_t862 - _t1680 + 0.4e1*_t179*_t7*_t866 - _t2039 + _t2040*_t66) + _t868*_t970;
  const double _t2044 = -_t1006*_t682 - 0.2e1*_t1006*_t846 - _t1008*_t190 - _t1013*_t1848 - _t1017*_t855 - _t1105*_t212 - _t131*_t1856 - _t131*_t2030*_t684 - _t1657*_t992 - _t1660*_t399 - _t1836*_t2036 - _t1848*_t2033 - _t1849*_t325 - _t1849*_t335 - _t1851*_t851 - _t1854*_t2032 - _t1858*_t84*_t851 - _t1859*_t2032 - _t190*_t2035 + _t2027*_t86 - _t2028*_t2029 - _t2031*_t853 - _t2031*_t857 - 0.2e1*_t2034*_t214 - _t2043*_t34 - _t216*_t367*_t847 - _t399*_t678 - _t404*_t870 - _t680*_t990;
  const double _t2046 = _t435*_t44;
  const double _t2047 = _t139*_t1637;
  const double _t2048 = _t2004*_t722;
  const double _t2049 = _t435*_t704;
  const double _t2051 = _t2050*_t658;
  const double _t2052 = _t266*_t998;
  const double _t2053 = _t413*_t88;
  const double _t2054 = _t722*_t880;
  const double _t2055 = _t1130*_t369;
  const double _t2057 = _hc0[1]*(_t1704*_t179 + _t178);
  const double _t2058 = _t1885*_t882;
  const double _t2059 = _t32*_t33*(-_t1935 - _t2057 - _t2058) - _t404*_t884 - _t412;
  const double _t2060 = _t434*_t671;
  const double _t2065 = 0.4e1*_t325;
  const double _t2066 = -0.2e1*_t1007 - 0.2e1*_t1009 - 0.2e1*_t1010 - 0.2e1*_t1012 - 0.4e1*_t1013*_t131 - 0.2e1*_t1014 - 0.2e1*_t1018 - _t1122*_t321 - _t2030*_t335 - _t2033*_t851 - _t2065*_t333;
  const double _t2067 = _t136*_t1727;
  const double _t2069 = _t228*_t658;
  const double _t2070 = (_t1001 * _t1001);
  const double _t2071 = -_t1122*_t884 - _t1123 + _t32*_t33*(-_t1898 - 0.2e1*_t2057 - 0.2e1*_t2058);
  const double _t2073 = _t347*_t367;
  const double _t2074 = _t139*_t878;
  const double _t2075 = _t30*_t338;
  const double _t2078 = _t227*_t429;
  const double _t2079 = _t262*_t885;
  const double _t2080 = _t432*_t760;
  const double _t2082 = _t1511*_t667;
  const double _t2083 = _t30*_t894;
  const double _t2085 = _t136*_t30;
  const double _t2086 = _t347*_t910;
  const double _t2087 = _t369*_t908;
  const double _t2088 = _t136*_t1371;
  const double _t2090 = _t432*_t737;
  const double _t2092 = _t414*_t737;
  const double _t2093 = _t550*_t895;
  const double _t2095 = _t2094*_t722;
  const double _t2096 = _t1387*_t353;
  const double _t2097 = _t1001*_t1727;
  const double _t2100 = _t136*_t879;
  const double _t2101 = _t738*_t996;
  const double _t2102 = _t1924*_t904;
  const double _t2103 = -_t1000*_t894 - _t1001*_t881 + _t1001*_t902 + _t1001*_t913 + _t1002*_t879 - _t1004*_t872 + _t1006*_t1623 + _t1011*_t1833*_t245 - _t1020*_t1763 + _t1020*_t840 + _t1090*_t1620 + _t1116*_t837 + _t1117*_t258*_t992 + _t1130*_t230*_t875 - _t1189*_t2023 - _t1191*_t2023 - _t1267*_t2022 + _t131*_t1633*_t333 - 0.119e3 / 0.864e3*_t136*_t656 - _t1519*_t2083*_t352*_t667 - 0.455e3 / 0.324e3*_t1601 + _t1614*(-_t2007 - _t2010) + (0.35e2 / 0.216e3)*_t1616 + _t1622*_t425*_t986 + _t1624*_t2016 + _t1624*_t429*_t648 + (0.35e2 / 0.54e2)*_t1625*_t1831 + _t1632*_t2014*_t835 + _t1636*_t369*_t835 - 0.595e3 / 0.1296e4*_t1638 + (0.119e3 / 0.3456e4)*_t1642 - _t1645*_t2048 - _t1646*_t1909 - _t1646*_t353*_t890 + _t1690*_t267*_t431 + _t1695*_t2045 + (0.595e3 / 0.1296e4)*_t1697 + _t1701*_t1916 + _t1701*_t2087 - _t1702*_t2082*_t998 - _t1710*_t2060 - _t1710*_t433 + _t1710*_t436 - _t1711*_t2059 - _t1711*_t431 + _t1719*_t417*_t435 - _t1722*_t2085*_t367 + _t1725*_t2048 + _t1730*_t2066 + _t1731*_t413 + _t1732*_t2072 + _t1739*_t1913*_t353 - _t1742*_t2085*_t369 + _t1747*_t2099 + _t1753 - _t1763*_t2080 - 0.455e3 / 0.324e3*_t1819 - 0.7e1 / 0.72e2*_t1820 + (0.35e2 / 0.54e2)*_t1824 + _t1827*_t2015 + _t1828*_t2014 - 0.7e1 / 0.72e2*_t1832 + (0.119e3 / 0.864e3)*_t1840 - _t1844*_t224 - _t1871*_t347 + _t1872*_t274*_t367 + _t1879*_t888 - _t1880*_t224 - _t1891*_t887 - _t1897*_t2079 - _t1897*_t873 + _t1901*_t894 - _t1902*_t2087 + (0.7e1 / 0.96e2)*_t1903*_t998 + (0.7e1 / 0.96e2)*_t1904 + _t1905*_t879 + _t1906*_t879 - _t1916*_t2062 - _t1923*_t907 - 0.7e1 / 0.72e2*_t2006 + (0.35e2 / 0.216e3)*_t2011 - 0.7e1 / 0.36e2*_t2012 - _t2013*_t830 - _t2013*_t833 + _t2016*_t2017 - 0.7e1 / 0.72e2*_t2018 - 0.595e3 / 0.1296e4*_t2019 - _t2020*_t837 - _t2020*_t990 + (0.119e3 / 0.3456e4)*_t2021 - _t2022*_t345 + _t2022*_t370 - _t2022*_t906 + _t2023*_t276 + _t2023*_t438 - _t2024*_t414 - _t2024*_t432 - _t2025*_t879 - _t2026*_t224 - _t2044*_t761 + _t2045*_t2046 - _t2045*_t418 - _t2045*_t734 + (0.595e3 / 0.1296e4)*_t2047 - _t2049*_t879 - _t2051*_t885 - _t2051*_t898 - _t2052*_t880 + _t2052*_t912 - _t2053*_t2054 + _t2053*_t722*_t912 - _t2054*_t899 - _t2054*_t901 - _t2055*_t2056 + _t2055*_t258*_t80 + _t2056*_t909 - _t2059*_t263 + _t2059*_t271 - _t2062*_t889 - _t2063*_t220 - _t2063*_t262 - _t2064*_t414 - _t2064*_t432 - _t2066*_t94 + _t2067*_t872 + _t2068*_t2069 + _t2069*_t737*_t996 + _t2070*_t271 + _t2071*_t271 + _t2073*_t879 + _t2074*_t2075 - _t2075*_t2086 + _t2076*_t220 + _t2076*_t262 + _t2077*_t414 + _t2077*_t432 + _t2078*_t224 + _t2079*_t840 + _t2080*_t840 - _t2081*_t2082*_t886 - _t2083*_t2088 + _t2083*_t2096 + _t2084*_t2098*_t435 - _t2084*_t339*_t369*_t910 - _t2089*_t220 - _t2089*_t262 - _t2090*_t2091 - _t2091*_t2092 + _t2093*_t885 + _t2093*_t898 + _t2095*_t899 + _t2095*_t901 + _t2097*_t899 - _t2098*_t2102*_t30 + _t2100*_t345 + _t2100*_t734 + _t2101*_t224 + _t219*_t416 - _t219*_t419 - _t222*_t413 - _t224*_t874 - _t224*_t876 + _t224*_t892 + _t225*_t413 + _t225*_t894 - _t227*_t417*_t990 - _t230*_t738*_t992 - _t230*_t875*_t908 - _t231*_t413 - _t263*_t431 + _t271*_t431 - _t333*_t828 - _t340*_t894 + _t353*_t367*_t560*_t911 + (0.119e3 / 0.432e3)*_t353*_t44*_t654 - _t409*_t828 + _t653*(-0.2e1*_t2007 - 0.2e1*_t2010) + _t696*_t80*_t990 + _t699*(-0.5e1 / 0.2e1*_t981 - 0.5e1 / 0.2e1*_t984) + _t840*_t873 - _t878*_t895 - _t887*_t898 - _t888*_t909 + _t896*_t898;
  const double _t2104 = _t1764 - _t1897*_t1937 + _t1937*_t840 - _t2059*_t761 + _t439;
  const double _t2106 = _t1005*_t305;
  const double _t2109 = 0.4e1*_t310;
  const double _t2110 = -_t141*_t2109 - 0.2e1*_t402 - 0.2e1*_t441 - 0.2e1*_t451;
  const double _t2111 = _t408*_t799;
  const double _t2112 = _t1045*_t795;
  const double _t2113 = _t2112*_t83;
  const double _t2114 = _t1781*_t421;
  const double _t2115 = _t149*_t958;
  const double _t2116 = _t1366*_t954;
  const double _t2117 = _t298*_t956;
  const double _t2118 = _t800*_t960;
  const double _t2119 = _t332*_t799;
  const double _t2120 = _t1773*_t390;
  const double _t2121 = _t1787*_t954;
  const double _t2122 = _t1966*_t2121;
  const double _t2123 = _t1967*_t299;
  const double _t2124 = _t390*_t960;
  const double _t2125 = _t1971*_t83;
  const double _t2126 = _t37*_t600;
  const double _t2127 = 0.3e1*_t440;
  const double _t2128 = 0.3e1*_t977;
  const double _t2129 = _t193*_t37;
  const double _t2130 = _t2129*_t972;
  const double _t2131 = 0.2e1*_t1995;
  const double _t2132 = _t1994*_t313;
  const double _t2133 = 0.3e1*_t1335;
  const double _t2134 = 0.3e1*_t382;
  const double _t2135 = _t1074*_t382;
  const double _t2136 = _t1095*_t284;
  const double _t2137 = _t1029*_t1124;
  const double _t2138 = 0.6e1*_t432;
  const double _t2139 = 0.12e2*_t266;
  const double _t2140 = 0.6e1*_t440;
  const double _t2141 = -_t1029*_t413 + _t1124*_t312 + 0.2e1*_t1133 - _t1141*_t2139 + 0.2e1*_t1143 - 0.2e1*_t1145 + _t138*_t2140 + _t1596*_t2136 + _t1992*_t414 - _t2136*_t608 - _t2137 + _t2138*_t920 + _t312*_t413 - _t898*_t974;
  const double _t2142 = 0.3e1*_t401;
  const double _t2151 = _t1118*_t274;
  const double _t2152 = _t429*_t437;
  const double _t2154 = _t1130*_t996;
  const double _t2158 = _t1936*_t30*_t668;
  const double _t2161 = 0.3e1*_t335;
  const double _t2162 = _t131*_t853;
  const double _t2163 = 0.3e1*_t399;
  const double _t2164 = _t688*_t992;
  const double _t2165 = _t1850*_t857;
  const double _t2166 = _t2036*_t369;
  const double _t2168 = _hc0[2]*_t1061 + _t1058*_t862 + _t123*_t2040 + _t1681 - _t2039 + _t2167*_t866;
  const double _t2170 = _t1015*_t1668 + _t1664 - 0.14e2 / 0.9e1*_t2041 - _t61*(_hc0[6]*_t1061 + _t1058*_t863 + _t123*_t2038 + _t1671 - _t2042 + _t2167*_t862);
  const double _t2171 = _t1973*_t966 + _t1977 + _t2037 + _t2168*_t66 - _t2169*_t316 + _t2170 - _t316*_t576;
  const double _t2172 = -_t1006*_t1104 - _t1006*_t2161 - _t1008*_t1853 - _t1011*_t1858 - _t1013*_t2160 - _t1017*_t1109 - _t1066*_t200 - _t1093*_t680 - _t1102*_t846 - _t134*_t2028 - _t1853*_t2035 - _t1854*_t2163 - _t1859*_t2163 - _t2029*_t429*_t857 - 0.3e1*_t2034*_t835 + _t2159*_t86 - _t2160*_t850 - 0.6e1*_t2162*_t333 - _t2164*_t835 - _t2165*_t333 - _t2166*_t835 - _t2171*_t34 - _t409*_t684*_t851;
  const double _t2173 = (0.1e1 / 0.128e3)*_hc1[0]*_t1001*_t131*_t136*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t47*_t78*_t88*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t1001*_t136*_t264*_t265*_t30*_t33*_t338*_t39*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t1001*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t413*_t42*_t47*_t88*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t1019*_t136*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t47*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t1019*_t30*_t33*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.32e2)*_hc1[0]*_t1095*_t1686*_t1687*_t30*_t33*_t39*_t40*_t41*_t42*_t47*_t760*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1095*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t47*_t760*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1095*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t47*_t78*_t79*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t1095*_t30*_t33*_t39*_t40*_t41*_t42*_t665*_t666*_t98*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t1095*_t30*_t33*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1112*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t47*_t88*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t1112*_t30*_t33*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t1124*_t136*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t47*_t88*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t1124*_t136*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t47*_t78*_t79*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t1124*_t136*_t30*_t33*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t131*_t136*_t264*_t265*_t273*_t30*_t33*_t369*_t40*_t41*_t42*_t47*_t88*params->BB + (0.1e1 / 0.64e2)*_hc1[0]*_t131*_t136*_t264*_t265*_t30*_t33*_t338*_t40*_t41*_t42*_t47*_t78*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t131*_t136*_t273*_t30*_t33*_t369*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t131*_t136*_t30*_t33*_t40*_t41*_t42*_t78*_t81*_t88*_t90*_t98*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t131*_t235*_t273*_t30*_t33*_t36*_t369*_t40*_t41*_t42*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t131*_t264*_t265*_t30*_t33*_t40*_t41*_t413*_t42*_t47*_t78*_t88*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t131*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t431*_t47*_t760*_t78*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t131*_t273*_t30*_t33*_t369*_t40*_t41*_t42*_t81*_t88*_t90*_t98*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t131*_t30*_t33*_t338*_t40*_t41*_t42*_t78*_t81*_t90*_t98*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t131*_t30*_t33*_t40*_t41*_t413*_t42*_t78*_t81*_t90*_t98*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t131*_t30*_t33*_t40*_t41*_t42*_t431*_t78*_t81*_t90*_t98*params->BB + (0.119e3 / 0.576e3)*_hc1[0]*_t136*_t235*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t88*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t136*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t413*_t42*_t47*_t88*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t136*_t264*_t265*_t30*_t33*_t40*_t41*_t413*_t42*_t47*_t78*_t79*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t136*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t429*_t47*_t78*_t88*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t136*_t273*_t30*_t33*_t369*_t40*_t41*_t42*_t79*_t81*_t90*_t98*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t136*_t30*_t33*_t338*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.7e1 / 0.192e3)*_hc1[0]*_t136*_t30*_t33*_t367*_t40*_t41*_t42*_t78*_t81*_t90*_t98*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t136*_t30*_t33*_t39*_t40*_t41*_t413*_t42*_t81*_t90*_t98*params->BB + (0.595e3 / 0.864e3)*_hc1[0]*_t136*_t30*_t33*_t39*_t40*_t41*_t42*_t745*_t81*_t90*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t136*_t30*_t33*_t40*_t41*_t42*_t429*_t78*_t81*_t90*_t98*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t1746*_t1921*_t30*_t33*_t36*_t369*_t40*_t41*_t42*_t47*_t79*_t903*params->BB + (0.13685e5 / 0.7776e4)*_hc1[0]*_t1752*_t30*_t33*_t36*_t39*_t40*_t41*_t42*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t1936*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t431*_t47*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t2070*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t47*_t760*_t885*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t2072*_t30*_t33*_t36*_t369*_t40*_t41*_t42*_t47*_t728*_t79*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t2153*_t273*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t79*params->BB + (0.119e3 / 0.576e3)*_hc1[0]*_t235*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t431*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t235*_t273*_t30*_t33*_t36*_t369*_t40*_t41*_t42*_t79*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t235*_t30*_t33*_t36*_t367*_t40*_t41*_t42*_t78*params->BB + (0.119e3 / 0.1152e4)*_hc1[0]*_t235*_t30*_t33*_t36*_t40*_t41*_t42*_t429*_t78*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t264*_t265*_t273*_t30*_t33*_t369*_t40*_t41*_t42*_t431*_t47*_t79*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t338*_t39*_t40*_t41*_t413*_t42*_t47*params->BB + (0.1e1 / 0.128e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t367*_t40*_t41*_t42*_t431*_t47*_t78*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t39*_t40*_t41*_t42*_t431*_t47*_t760*_t898*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t264*_t265*_t30*_t33*_t40*_t41*_t42*_t431*_t47*_t78*_t79*_t898*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t273*_t30*_t33*_t36*_t367*_t40*_t41*_t42*_t47*_t992*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t273*_t30*_t33*_t36*_t369*_t40*_t41*_t42*_t47*_t990*params->BB + (0.1e1 / 0.256e3)*_hc1[0]*_t30*_t33*_t36*_t367*_t369*_t40*_t41*_t42*_t47*_t728*_t903*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t728*_t79*_t903*_t992*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t30*_t33*_t36*_t40*_t41*_t42*_t47*_t78*params->BB*(-0.2e1*_t2145 - 0.2e1*_t2147) + (0.7e1 / 0.384e3)*_hc1[0]*_t30*_t33*_t39*_t40*_t41*_t413*_t42*_t81*_t88*_t90*_t98*params->BB + (0.7e1 / 0.64e2)*_hc1[0]*_t30*_t33*_t39*_t40*_t41*_t42*_t431*_t665*_t666*_t760*_t98*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t30*_t33*_t39*_t40*_t41*_t42*_t431*_t760*_t81*_t90*_t98*params->BB + (0.595e3 / 0.2592e4)*_hc1[0]*_t30*_t33*_t39*_t40*_t41*_t42*_t745*_t81*_t88*_t90*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t30*_t33*_t40*_t41*_t413*_t42*_t78*_t79*_t81*_t90*_t98*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t30*_t33*_t40*_t41*_t42*_t429*_t78*_t81*_t88*_t90*_t98*params->BB + (0.7e1 / 0.384e3)*_hc1[0]*_t30*_t33*_t40*_t41*_t42*_t431*_t78*_t79*_t81*_t90*_t98*params->BB + (0.1e1 / 0.48e2)*_t10*_t1102*_t24*_t25*_t3*_t39*_t77*_t9 + (0.1e1 / 0.48e2)*_t10*_t131*_t134*_t24*_t25*_t273*_t3*_t369*_t77*_t9 + (0.1e1 / 0.16e2)*_t10*_t131*_t134*_t24*_t25*_t3*_t359*_t78*_t9 + (0.1e1 / 0.24e2)*_t10*_t131*_t24*_t25*_t3*_t409*_t77*_t78*_t9 + (0.1e1 / 0.16e2)*_t10*_t134*_t24*_t25*_t3*_t39*_t9*_t986 + (0.1e1 / 0.48e2)*_t10*_t134*_t24*_t25*_t3*_t429*_t77*_t78*_t9 + (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t32*_t9*(-_t2145 - _t2147) + (0.1e1 / 0.16e2)*_t10*_t24*_t25*_t3*_t359*_t39*_t409*_t9 - _t1001*_t1094*_t353 - _t1019*_t139*_t703 - _t1020*_t1119 - _t1087*_t2013 - _t1093*_t1839 - _t1093*_t227*_t80 - _t1094*_t2052 - _t1097*_t1917 - _t1098*_t760 - _t1099*_t994 - _t1100*_t760 - _t1112*_t94 - _t1113*_t994 - _t1114*_t840 - _t1118*_t738*_t80 - _t1120*_t760 - _t1121*_t136*_t227 - _t1121*_t889 - _t1124*_t1912 - _t1124*_t349 - _t1125*_t2087*_t367 - _t1125*_t338*_t418 - _t1126*_t733 - _t1127*_t1881 - _t1127*_t94 - _t1129*_t1881 - _t1129*_t94 - _t1131*_t136*_t738 - _t1131*_t339*_t737 + (0.35e2 / 0.72e2)*_t130*_t134*_t232*_t24*_t25*_t3*_t39*_t9 + (0.35e2 / 0.72e2)*_t134*_t232*_t24*_t25*_t3*_t39*_t77*_t9 - 0.455e3 / 0.648e3*_t1601 - _t1643*_t418 - 0.7e1 / 0.96e2*_t1693*_t2048 + (0.910e3 / 0.243e3)*_t1751*_t23*_t24*_t25*_t3*_t9 - 0.455e3 / 0.216e3*_t1819 - _t1826*_t409 - _t1837*_t256 - _t1838*_t990 - _t1842 - _t1843*_t2026 - _t1843*_t2055*_t79 - _t1845*_t2151 - _t1845*_t2154 - _t1874 - _t1875 - _t1876 - _t1878*_t2053 - _t1891*_t999 - _t1894*_t414 - _t1894*_t432 - _t1910*_t2158*_t434 - _t1911*_t2081*_t998 - _t1912*_t413 - _t1915*_t414 - _t1915*_t432 - _t1916*_t417*_t429 - _t1923*_t997 - 0.7e1 / 0.48e2*_t2006 - 0.7e1 / 0.24e2*_t2012 - 0.7e1 / 0.48e2*_t2018 - 0.595e3 / 0.864e3*_t2019 - _t2025*_t733 - _t2049*_t733 - 0.1e1 / 0.256e3*_t2075*_t414*_t668 - _t2102*_t369*_t736 - 0.7e1 / 0.144e3*_t2143 - _t2148*_t2149 - _t2148*_t2150 - _t2152*_t224 - _t2155*_t414 - _t2155*_t432 - _t2156*_t79*_t908 - _t2157*_t353 - 0.1e1 / 0.256e3*_t2158*_t432 - _t2172*_t761 + (0.35e2 / 0.72e2)*_t232*_t24*_t25*_t3*_t32*_t359*_t9 + (0.35e2 / 0.72e2)*_t232*_t24*_t25*_t3*_t32*_t422*_t9 - _t345*_t413*_t703 - _t347*_t703*_t990 - _t349*_t413 - _t898*_t993 - _t898*_t999;
  const double _t2174 = _t1096*_t283;
  const double _t2175 = _t283*_t37;
  const double _t2176 = _t2175*_t378;
  const double _t2177 = _t1140*_t434;
  const double _t2178 = _t1101*_t305;
  const double _t2179 = -_t1147;
  const double _t2182 = 0.3e1*_t391;
  const double _t2183 = 0.3e1*_t1042;
  const double _t2184 = 0.3e1*_t393;
  const double _t2185 = _t421*_t796;
  const double _t2186 = _t408*_t958;
  const double _t2187 = 0.2e1*_t1042;
  const double _t2188 = _t452*_t800;
  const double _t2189 = 0.3e1*_t452;
  const double _t2190 = _t390*_t956;
  const double _t2191 = _t114*_t390;
  const double _t2192 = _t1053*_t954;
  const double _t2193 = _t1789*_t387;
  const double _t2194 = 0.3e1*_t390;
  const double _t2195 = _t1971*_t387;
  const double _t2196 = 0.3e1*_t1053;
  const double _t2197 = 0.6e1*_t149;
  const double _t2198 = -_t1015*_t1577 + _t1575 + (0.16e2 / 0.9e1)*_t1981;
  const double _t2199 = _t1071*_t2126;
  const double _t2200 = _t1071*_t1581;
  const double _t2201 = _t1075*_t2129;
  const double _t2202 = _t1069*_t146;
  const double _t2203 = 0.3e1*_t450;
  const double _t2204 = _t1074*_t977;
  const double _t2211 = (_t136 * _t136 * _t136 * _t136);
  const double _t2212 = _t2211*_t37;
  const double _t2213 = (_t413 * _t413);
  const double _t2215 = 0.6e1*_t399;
  const double _t2216 = _hc0[1]*(_t1665 + _t1666) + 0.3e1*_t1061*_t316 + _t123*_t2168 + _t2170 + 0.3e1*_t395*_t966;
  const double _t2217 = -_t1008*_t2215 - 0.4e1*_t1011*_t2034 - _t1011*_t2164 - _t1011*_t2166 - _t1066*_t1122 - _t1093*_t134*_t216 - _t1102*_t2065 - _t1102*_t2161 - 0.3e1*_t1105*_t409 - _t2035*_t2215 - 0.8e1*_t2162*_t409 - _t2165*_t409 - 0.4e1*_t2209*_t853 - 0.2e1*_t2209*_t857 + _t2214*_t86 - _t2216*_t34;
  const double _t2218 = _t32*_t33*(-_t1889 - 0.3e1*_t2057 - 0.3e1*_t2058) - 0.6e1*_t323*_t884 - 0.3e1*_t410 - 0.3e1*_t411;
  const double _t2220 = -0.2e1*_t1103 - 0.2e1*_t1106 - 0.4e1*_t1107 - 0.6e1*_t1108 - 0.2e1*_t1110 - 0.2e1*_t1111 - _t2215*_t323 - 0.6e1*_t325*_t409;
  const double _t2221 = _t1511*_t435;
  const double _t2223 = _t1387*_t435;
  const double _t2224 = _t1124*_t413;
  const double _t2225 = _t254*_t997;
  const double _t2226 = _t347*_t429;
  const double _t2227 = _t2074*_t30;
  const double _t2229 = _t418*_t550;
  const double _t2230 = _t2222*_t722;
  const double _t2231 = _t908*_t996;
  const double _t2232 = _t1001*_t1128 - _t1004*_t1112 + (0.1e1 / 0.16e2)*_t1011*_t2208*_t647 + _t1082*_t1621*_t2015 - 0.7e1 / 0.18e2*_t1087*_t1617 + _t1089*_t1102*_t425 + _t1089*_t131*_t1632*_t409 + _t1091*_t1635*_t369*_t644 + _t1097*_t1694 - _t1097*_t1703*_t2081 - _t1098*_t1891 - _t1098*_t898 - _t1099*_t2094 + _t1099*_t880 + _t1112*_t2067 - _t1113*_t2094 + _t1113*_t880 - _t1114*_t1645 + _t1114*_t2222 + _t1115*_t898 + _t1117*_t131*_t2153 + _t1118*_t1130*_t417 - _t1118*_t2061*_t908 + _t1121*_t2055 + _t1124*_t2227 - _t1124*_t2229*_t30 - _t1124*_t415 + _t1126*_t1739*_t898 - 0.7e1 / 0.48e2*_t1126*_t732 - _t1127*_t1699 + _t1127*_t2230 - _t1129*_t1699 + _t1129*_t2097 + _t1129*_t2230 + _t130*_t1833*_t2209 - _t140*_t2220 + _t1614*(-_t2205 - _t2206) + _t1621*_t2208*_t409 + _t1626*_t2017 - _t1641*_t2210 + _t1643*_t438 - _t1645*_t435*_t898 - _t1646*_t2152 + _t1690*_t2212 + _t1696*_t2046 - _t1696*_t418 + _t1733*_t2226 + _t1733*_t2231 - _t1739*_t2087*_t429 + _t1746*_t2099*_t2225 + _t1753 - 0.455e3 / 0.162e3*_t1819 + _t1900*_t2220 - _t1908*_t414 - _t1908*_t432 + (0.35e2 / 0.36e2)*_t2011 - 0.595e3 / 0.648e3*_t2019 + (0.119e3 / 0.576e3)*_t2021 + (0.595e3 / 0.648e3)*_t2047 - _t2059*_t2060 - _t2059*_t433 + _t2059*_t436 - _t2060*_t2071 - _t2060*_t2218 - _t2061*_t2102*_t996 + _t2070*_t436 + _t2071*_t2223*_t30 - _t2071*_t433 + _t2072*_t2225*_t728 + _t2084*_t2221*_t996 - _t2090*_t2228 - _t2092*_t2228 - 0.7e1 / 0.36e2*_t2143 - _t2149*_t2207 - _t2150*_t2207 - _t2151*_t879 - _t2154*_t879 + _t2156*_t274*_t429 + _t2157*_t414 + _t2157*_t432 - _t2210*_t347*_t550 + _t2210*_t437*_t702 + _t2211*_t723 - _t2211*_t761 - _t2212*_t671 + _t2213*_t723 - _t2213*_t761 - _t2217*_t761 - _t2218*_t433 + _t2218*_t436 - _t2219*_t414 - _t2219*_t432 + _t2221*_t429*_t911 + _t2224*_t723 + _t2227*_t413 - _t2229*_t30*_t413 + _t653*(-0.2e1*_t2205 - 0.2e1*_t2206);
  const double _t2233 = _t1096*_t920;
  const double _t2234 = _t1815*_t1932;
  const double _t2235 = _t133*_t301;
  const double _t2237 = 0.6e1*_t452;
  const double _t2238 = _t1455*_t954;
  const double _t2239 = _t133*_t1983;
  const double _t2240 = 0.6e1*_t1053;
  const double _t2242 = 0.8e1*_t452;
  const double _t2243 = _t133*_t1971;
  const double _t2244 = 0.12e2*_t149;
  const double _t2245 = 0.6e1*_t306;
  const double _t2246 = _t1168*_t1790;
  const double _t2247 = 0.3e1*_t479;
  const double _t2248 = -0.3e1*_t1167 + 0.3e1*_t161;
  const double _t2249 = _t1776*_t1955;
  const double _t2250 = _t297*_t776;
  const double _t2251 = 0.2e1*_t1174;
  const double _t2252 = _t1588*_t599;
  const double _t2253 = _t1585*_t473;
  const double _t2254 = 0.3e1*_t467;
  const double _t2255 = _t1183*_t155;
  const double _t2256 = 0.9e1*_t470;
  const double _t2257 = _t1177*_t160;
  const double _t2258 = _t111*_t1581;
  const double _t2259 = _t2258*_t603;
  const double _t2260 = _t106*_t278;
  const double _t2261 = 0.3e1*_t2260;
  const double _t2262 = 0.6e1*_t155;
  const double _t2263 = _t111*_t193;
  const double _t2264 = _t1200*_t2263;
  const double _t2265 = _t1178*_t291;
  const double _t2266 = 0.4e1*_t268;
  const double _t2267 = 0.4e1*_t467;
  const double _t2268 = 0.2e1*_t1808;
  const double _t2269 = 0.2e1*_t1586;
  const double _t2270 = _t1182*_t160;
  const double _t2271 = _t2270*_t291;
  const double _t2272 = _t111*_t600;
  const double _t2273 = _t2272*_t611;
  const double _t2278 = (0.7e1 / 0.384e3)*_t650;
  const double _t2279 = _t255*_t48;
  const double _t2280 = _t2279*_t652;
  const double _t2282 = (0.119e3 / 0.1152e4)*_t256;
  const double _t2283 = (0.119e3 / 0.1152e4)*_t93;
  const double _t2284 = _t268*_t660;
  const double _t2286 = _t1692*_t669;
  const double _t2287 = _t269*_t694;
  const double _t2288 = _t228*_t697;
  const double _t2291 = _t153*_t268;
  const double _t2294 = _t2293*_t722;
  const double _t2295 = _t1877*_t734;
  const double _t2296 = _t45*_t746;
  const double _t2297 = _t153*_t2296;
  const double _t2298 = -_t2297 - _t743;
  const double _t2299 = _t1188*_t1846 + _t1188*_t1882 - _t1321*_t673 - _t1321*_t693 - _t153*_t2278 + _t153*_t2280 - _t153*_t2284 - _t153*_t2286 + _t153*_t2287 + _t153*_t2288 + _t153*_t2295 - _t1734*_t2290 - _t1735*_t2290 - _t1736*_t2290 - _t1749*_t2290 - _t219*_t464 + _t220*_t2289 - 0.7e1 / 0.48e2*_t2275 + (0.1e1 / 0.48e2)*_t2277 + _t2281*_t2282 - _t2281*_t2283 - _t2285*_t662 + _t2289*_t262 + _t2291*_t2292 + _t2293*_t719 + _t2294*_t721 + _t2294*_t725 + _t2298 - _t464*_t710 - _t616 + _t633 + _t636 + _t643 + (0.1e1 / 0.48e2)*_t645;
  const double _t2300 = _t155*_t664;
  const double _t2301 = _t155*_t2175;
  const double _t2302 = _t10*_t24*_t25*_t3*_t32*(-0.1e1 / 0.48e2*_t72 - 0.1e1 / 0.48e2*_t75) - _t1321*_t1762 - _t466;
  const double _t2303 = _t476*_t477;
  const double _t2304 = _t1*(_t1166*_t1778 + _t1168*_t1775 + _t1168*_t2249 + _t117*(_t1181*_t1593 + _t1181*_t2252 + _t1181*_t2268 - _t1185*_t2273 + _t1199*_t604 + _t1207*_t1810 + _t1207*_t614 + _t1382*_t772 + _t147*(_t1199*_t769 - _t1202*_t718 + _t155*_t673 + _t155*_t693 - _t1940*_t2302 + _t219*_t471 + _t220*_t2254 - _t2299*_t38 - _t2300*_t283 + _t2300*_t753 - _t2301*_t721 - _t2301*_t725 + _t2302*_t764 + _t471*_t710) + _t155*_t1580 + _t155*_t1589 + _t155*_t2269 + _t1590*(0.3e1*_t471 - 0.3e1*_t472) + _t1592*_t473 + _t1594*_t473 + _t2253*_t599 + _t2254*_t598 - _t2255*_t2256 - _t2257*_t2259 + _t2261*_t473 - _t2262*_t2264 - _t2262*_t2265 - _t2262*_t2271 + _t2299*_t54 - _t2303*_t772 + _t467*_t606 - _t548*_t749 + _t612*(0.2e1*_t1201 + 0.2e1*_t1203 - 0.2e1*_t1206 - _t155*_t2266 + _t2267*_t92)) + _t1172*_t1952 + _t1172*_t1964 + _t1172*_t2251 + _t1209*_t1942 + _t1209*_t1949 - _t1209*_t461 + _t162*_t1792*_t798 + _t162*_t1965 + _t163*_t1772 + _t163*_t1780 + _t163*_t1782 + _t163*_t1953 + _t1777*_t479 + _t1785*_t2247 + _t1788*_t2248 + _t1951*_t479 + _t1969*_t2246 + _t2247*_t797 + _t2250*_t479 + _t543*_t773 + _t793*(0.2e1*_t103*_t105*_t155*_t157*_t158*_t36 + 0.4e1*_t111*_t155*_t157*_t158*_t193*_t36*_t50 - 0.2e1*_t468 - 0.2e1*_t474 - 0.2e1*_t475)) + 0.3e1*_t1164 + 0.3e1*_t1165 + _t1166*_t1976 + 0.3e1*_t1169 + 0.3e1*_t1171 + 0.3e1*_t1173 + 0.3e1*_t1175 + 0.3e1*_t1210 + _t2245*_t479;
  const double _t2305 = _t170*_t1792;
  const double _t2306 = _t1217*_t1790;
  const double _t2307 = 0.3e1*_t496;
  const double _t2308 = -0.3e1*_t1216 + 0.3e1*_t169;
  const double _t2309 = _t1585*_t492;
  const double _t2310 = 0.3e1*_t488;
  const double _t2311 = _t1183*_t167;
  const double _t2312 = _t1223*_t160;
  const double _t2313 = 0.6e1*_t167;
  const double _t2314 = 0.4e1*_t488;
  const double _t2320 = _t166*_t268;
  const double _t2322 = _t2321*_t722;
  const double _t2324 = _t166*_t2296;
  const double _t2325 = -_t2323 - _t2324;
  const double _t2326 = _t1227*_t1846 + _t1227*_t1882 - _t1349*_t673 - _t1349*_t693 - _t166*_t2278 + _t166*_t2280 - _t166*_t2284 - _t166*_t2286 + _t166*_t2287 + _t166*_t2288 + _t166*_t2295 - _t1734*_t2319 - _t1735*_t2319 - _t1736*_t2319 - _t1749*_t2319 - _t219*_t485 + _t220*_t2318 - 0.7e1 / 0.24e2*_t2275 + (0.1e1 / 0.24e2)*_t2277 + _t2282*_t2316 - _t2283*_t2316 + _t2292*_t2320 + _t2315*_t642 - _t2317*_t662 + _t2318*_t262 + _t2321*_t719 + _t2322*_t721 + _t2322*_t725 + _t2325 - _t485*_t710 - 0.7e1 / 0.24e2*_t615 + (0.1e1 / 0.24e2)*_t632 + (0.35e2 / 0.36e2)*_t635 + (0.1e1 / 0.24e2)*_t645;
  const double _t2327 = _t167*_t664;
  const double _t2328 = _t167*_t2175;
  const double _t2329 = _t10*_t24*_t25*_t3*_t32*(-0.1e1 / 0.24e2*_t72 - 0.1e1 / 0.24e2*_t75) - _t1349*_t1762 - _t487;
  const double _t2330 = _t211*_t958;
  const double _t2331 = _t162*_t2119;
  const double _t2332 = _t149*_t1783;
  const double _t2333 = _t162*_t2125;
  const double _t2334 = _t149*_t1792;
  const double _t2335 = 0.2e1*_t479;
  const double _t2336 = _t2121*_t299;
  const double _t2337 = 0.2e1*_t105*_t141*_t155*_t157*_t158*_t36 + 0.4e1*_t146*_t155*_t157*_t158*_t193*_t36*_t50 - 0.2e1*_t506 - 0.2e1*_t511 - 0.2e1*_t512;
  const double _t2338 = _t1050*_t293;
  const double _t2339 = _t1776*_t384;
  const double _t2340 = _t1168*_t1366;
  const double _t2341 = _t297*_t940;
  const double _t2342 = _t141*_t473;
  const double _t2343 = _t1588*_t804;
  const double _t2344 = 0.3e1*_t507;
  const double _t2345 = _t1264*_t470;
  const double _t2346 = 0.3e1*_t508 - 0.3e1*_t509;
  const double _t2347 = _t1793*_t2258;
  const double _t2348 = _t146*_t193;
  const double _t2349 = _t1200*_t2348;
  const double _t2350 = _t106*_t473;
  const double _t2351 = _t1270*_t2263;
  const double _t2352 = _t1258*_t291;
  const double _t2353 = _t1263*_t160;
  const double _t2354 = _t1591*_t2353;
  const double _t2355 = 0.2e1*_t1278;
  const double _t2356 = _t1178*_t1996;
  const double _t2357 = _t351*_t926;
  const double _t2358 = 0.2e1*_t1275;
  const double _t2359 = _t2134*_t2270;
  const double _t2360 = _t2272*_t814;
  const double _t2364 = _t223*_t368;
  const double _t2365 = _t153*_t2364;
  const double _t2366 = _t2279*_t837;
  const double _t2367 = (0.119e3 / 0.1728e4)*_t256;
  const double _t2368 = (0.119e3 / 0.3456e4)*_t364;
  const double _t2369 = (0.119e3 / 0.1728e4)*_t93;
  const double _t2370 = (0.119e3 / 0.3456e4)*_t139;
  const double _t2372 = _t2371*_t370;
  const double _t2374 = _t2050*_t353;
  const double _t2375 = _t153*_t2374;
  const double _t2376 = _t667*_t669;
  const double _t2377 = _t2376*_t886;
  const double _t2378 = _t1905*_t228;
  const double _t2379 = _t229*_t889;
  const double _t2383 = _t226*_t353*_t910;
  const double _t2384 = _t1188*_t1844 + _t1188*_t1880 - _t1188*_t1922 + _t1188*_t874 + _t1188*_t876 - _t1188*_t892 - _t1190*_t885 + _t1193*_t885 + _t1193*_t898 + _t1195*_t136 - _t1197*_t136 - _t1265*_t650 - _t1265*_t662 + _t1267*_t2371 - _t1321*_t873 + _t153*_t2366 - _t153*_t2377 - _t153*_t2378 - _t153*_t2379 + _t153*_t2383 - _t1695*_t2371 - _t1916*_t2382 - _t219*_t503 + _t220*_t2373 - _t220*_t2380 - 0.7e1 / 0.144e3*_t2275 + _t2281*_t2367 + _t2281*_t2368 - _t2281*_t2369 - _t2281*_t2370 + _t2291*_t2381 + _t2294*_t899 + _t2294*_t901 + _t2298 - _t2362 + (0.1e1 / 0.48e2)*_t2363 - _t2365 + _t2371*_t345 + _t2371*_t734 + _t2371*_t906 - _t2372 + _t2373*_t262 - _t2375 - _t2380*_t262 - _t464*_t894 - _t816 - _t818 + _t824 + _t825 + _t827 + _t831 + (0.1e1 / 0.48e2)*_t832 + _t834;
  const double _t2385 = _t753*_t886;
  const double _t2386 = _t10*_t24*_t25*_t3*_t32*(-0.1e1 / 0.48e2*_t126 - 0.1e1 / 0.48e2*_t128) - _t1321*_t1937 - _t504;
  const double _t2387 = 0.2e1*_t1244 + 0.2e1*_t1245 + 0.2e1*_t1246 + 0.2e1*_t1248 + 0.2e1*_t1250 + 0.2e1*_t1251 + 0.2e1*_t1252 + 0.2e1*_t1253 + 0.2e1*_t1255 + 0.2e1*_t1257 + 0.2e1*_t1281;
  const double _t2388 = _t1*(_t1056*_t1172 + _t1166*_t952 + _t1168*_t2123 + _t1168*_t2338 + _t1168*_t2339 + _t117*(_t1176*_t1277 - _t1177*_t2351 + _t1181*_t1997 + _t1181*_t2135 + _t1181*_t807 - _t1185*_t2360 + _t1199*_t310 + _t1204*_t803 + _t1207*_t401 + _t1207*_t978 + _t1262*_t1808 + _t1262*_t2343 + _t1269*_t192 + _t1277*_t613 + _t1382*_t934 + _t147*(_t1199*_t138 + _t1201*_t885 - _t1202*_t885 - _t1202*_t898 + _t1204*_t339 + _t1205*_t136 + _t1269*_t925 + _t155*_t2385 + _t155*_t873 + _t219*_t508 + _t220*_t505 - _t2267*_t353 - _t2301*_t899 - _t2301*_t901 - _t2384*_t38 + _t2386*_t262 - _t2386*_t922 + _t471*_t894) + _t155*_t1794 + _t155*_t1799 + _t155*_t1801 + _t155*_t1802 - _t155*_t2354 - _t155*_t2356 - _t155*_t2359 + _t1585*_t2342 + _t1590*_t2346 + _t1800*_t473 + _t1998*_t473 + _t2131*_t473 - _t2255*_t2344 - _t2257*_t2347 + _t2260*_t510 - _t2262*_t2345 - _t2303*_t934 - _t2349*_t476 + _t2350*_t932 - _t2352*_t476 + _t2355*_t467 + _t2384*_t54 + _t505*_t598 + _t505*_t605 - _t548*_t914 + _t612*(_t1180*_t136 + 0.2e1*_t1273 + 0.2e1*_t1274 - 0.2e1*_t1276 - _t155*_t2357 + _t2358)) + _t1170*_t1280 + _t1172*_t1256 + _t1172*_t2116 + _t1174*_t1254 + _t1209*_t391 + _t1209*_t457 + _t1254*_t2118 - _t1280*_t461 + _t1280*_t783 + _t162*_t1956 + _t162*_t2332 + _t162*_t2334 + _t163*_t1950 + _t163*_t1957 + _t163*_t1958 + _t163*_t1959 + _t163*_t2330 + _t1954*_t479 + _t2117*_t479 + _t2124*_t2246 + _t2248*_t2336 + _t2331*_t960 + _t2333*_t960 + _t2335*_t959 + _t2335*_t961 + _t2337*_t793 + _t2340*_t940 + _t2341*_t479 + _t479*_t951 + _t514*_t788 + _t514*_t797 + _t543*_t935) + _t1211 + _t2387;
  const double _t2389 = _t170*_t2119;
  const double _t2390 = _t170*_t2125;
  const double _t2391 = 0.2e1*_t496;
  const double _t2392 = 0.2e1*_t105*_t141*_t157*_t158*_t167*_t36 + 0.4e1*_t146*_t157*_t158*_t167*_t193*_t36*_t50 - 0.2e1*_t523 - 0.2e1*_t527 - 0.2e1*_t528;
  const double _t2393 = 0.3e1*_t524 - 0.3e1*_t525;
  const double _t2394 = _t106*_t492;
  const double _t2395 = 0.2e1*_t1302;
  const double _t2398 = _t166*_t2364;
  const double _t2400 = _t2399*_t370;
  const double _t2402 = _t166*_t2374;
  const double _t2405 = _t1227*_t1844 + _t1227*_t1880 - _t1227*_t1922 + _t1227*_t874 + _t1227*_t876 - _t1227*_t892 - _t1228*_t885 + _t1229*_t885 + _t1229*_t898 + _t1230*_t136 - _t1231*_t136 + _t1267*_t2399 - _t1297*_t650 - _t1297*_t662 - _t1349*_t873 + _t166*_t2366 - _t166*_t2377 - _t166*_t2378 - _t166*_t2379 + _t166*_t2383 - _t1695*_t2399 - _t1916*_t2404 - _t219*_t520 + _t220*_t2401 - _t220*_t2403 - 0.7e1 / 0.72e2*_t2275 + _t2316*_t2367 + _t2316*_t2368 - _t2316*_t2369 - _t2316*_t2370 + _t2320*_t2381 + _t2322*_t899 + _t2322*_t901 + _t2325 + (0.1e1 / 0.24e2)*_t2363 - _t2396 - _t2397 - _t2398 + _t2399*_t345 + _t2399*_t734 + _t2399*_t906 - _t2400 + _t2401*_t262 - _t2402 - _t2403*_t262 - _t485*_t894 - 0.7e1 / 0.72e2*_t615 + (0.35e2 / 0.54e2)*_t635 + _t641*_t830 + _t641*_t833 + (0.1e1 / 0.24e2)*_t823 + (0.35e2 / 0.108e3)*_t826 + (0.1e1 / 0.24e2)*_t832;
  const double _t2406 = _t10*_t24*_t25*_t3*_t32*(-0.1e1 / 0.24e2*_t126 - 0.1e1 / 0.24e2*_t128) - _t1349*_t1937 - _t521;
  const double _t2407 = 0.2e1*_t1283 + 0.2e1*_t1284 + 0.2e1*_t1285 + 0.2e1*_t1286 + 0.2e1*_t1287 + 0.2e1*_t1288 + 0.2e1*_t1289 + 0.2e1*_t1290 + 0.2e1*_t1292 + 0.2e1*_t1293 + 0.2e1*_t1306;
  const double _t2408 = _t2108*_t958;
  const double _t2409 = _t114*_t2111;
  const double _t2410 = _t1057*_t2193;
  const double _t2411 = _t1053*_t1790;
  const double _t2412 = 0.2e1*_t959;
  const double _t2413 = _t2121*_t2191;
  const double _t2414 = _t1057*_t956;
  const double _t2415 = 0.2e1*_t1056;
  const double _t2416 = _t1042*_t297;
  const double _t2417 = _t1050*_t1168;
  const double _t2418 = 0.2e1*_t1256;
  const double _t2419 = -_t1338;
  const double _t2420 = 0.2e1*_t1997;
  const double _t2421 = 0.2e1*_t505;
  const double _t2422 = _t1264*_t507;
  const double _t2423 = _t1319*_t155;
  const double _t2424 = 0.3e1*_t470;
  const double _t2425 = _t313*_t601;
  const double _t2426 = _t1070*_t2258;
  const double _t2427 = _t106*_t440;
  const double _t2428 = _t1328*_t2263;
  const double _t2429 = _t106*_t510;
  const double _t2430 = _t1270*_t2348;
  const double _t2431 = _t1178*_t1336;
  const double _t2432 = 0.4e1*_t505;
  const double _t2433 = 0.2e1*_t1329 + 0.2e1*_t1331 - 0.2e1*_t1333 + _t138*_t2432 - _t155*_t2002;
  const double _t2434 = _t160*_t2272;
  const double _t2435 = _t2128*_t2434;
  const double _t2436 = _t1258*_t1996;
  const double _t2437 = _t1074*_t1262;
  const double _t2438 = _t155*_t971;
  const double _t2439 = _t2353*_t382;
  const double _t2440 = (0.119e3 / 0.3456e4)*_t93;
  const double _t2441 = (0.119e3 / 0.1728e4)*_t139;
  const double _t2444 = _t2376*_t998;
  const double _t2445 = _t228*_t345;
  const double _t2446 = _t136*_t2445;
  const double _t2447 = _t1003*_t338;
  const double _t2448 = (0.1e1 / 0.384e3)*_hc1[0]*_t1001*_t136*_t153*_t264*_t265*_t33*_t39*_t40*_t41*_t42*_t47*_t88*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t131*_t136*_t153*_t264*_t265*_t33*_t40*_t41*_t42*_t47*_t78*_t88*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t131*_t136*_t153*_t33*_t40*_t41*_t42*_t78*_t81*_t90*_t98*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t131*_t153*_t235*_t33*_t36*_t40*_t41*_t42*_t78*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t131*_t153*_t33*_t40*_t41*_t42*_t78*_t81*_t88*_t90*_t98*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t136*_t153*_t264*_t265*_t33*_t338*_t39*_t40*_t41*_t42*_t47*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t136*_t153*_t33*_t39*_t40*_t41*_t42*_t81*_t88*_t90*_t98*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t136*_t153*_t33*_t40*_t41*_t42*_t78*_t79*_t81*_t90*_t98*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t153*_t235*_t33*_t36*_t40*_t41*_t42*_t78*_t79*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t153*_t264*_t265*_t33*_t39*_t40*_t41*_t413*_t42*_t47*_t88*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t153*_t264*_t265*_t33*_t39*_t40*_t41*_t42*_t431*_t47*_t760*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t153*_t264*_t265*_t33*_t40*_t41*_t42*_t431*_t47*_t78*_t79*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t153*_t273*_t33*_t36*_t367*_t369*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t153*_t273*_t33*_t36*_t40*_t41*_t42*_t47*_t79*_t992*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t153*_t33*_t338*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t153*_t33*_t36*_t369*_t40*_t41*_t42*_t47*_t728*_t79*_t903*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t153*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t990*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t153*_t33*_t39*_t40*_t41*_t413*_t42*_t81*_t90*_t98*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t153*_t33*_t39*_t40*_t41*_t42*_t431*_t81*_t90*_t98*params->BB + (0.1e1 / 0.48e2)*_t10*_t131*_t134*_t24*_t25*_t3*_t77*_t78 + (0.1e1 / 0.24e2)*_t10*_t134*_t24*_t25*_t3*_t359*_t39 + (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t32*_t986 + (0.1e1 / 0.48e2)*_t10*_t24*_t25*_t3*_t39*_t409*_t77 - _t1002*_t2443 - _t1020*_t1321 - _t1188*_t2078 - _t1188*_t2101 - _t1265*_t989 - _t1265*_t991 + (0.35e2 / 0.108e3)*_t130*_t232*_t24*_t25*_t3*_t32 - _t1322*_t760 - _t153*_t2444 - _t153*_t2446 - _t153*_t2447 - _t2046*_t2371 - _t2073*_t2443 - _t2087*_t2382 - _t2281*_t2440 - _t2281*_t2441 - _t2297 + (0.35e2 / 0.216e3)*_t232*_t24*_t25*_t3*_t32*_t77 - _t2362 - _t2365 - _t2372 - _t2375 - _t2442*_t414 - _t2442*_t432 - _t413*_t464 - _t743 - _t816 - _t980 - _t988;
  const double _t2449 = _t753*_t998;
  const double _t2450 = _t2004*_t926;
  const double _t2451 = _t1*(_t1036*_t543 + _t1039*_t479 + _t1042*_t2340 + _t1051*_t479 + _t1055*_t2331 + _t1055*_t2333 + _t1155*_t1280 + _t1159*_t479 + _t1168*_t2410 + _t1168*_t2411 + _t117*(-_t1021*_t548 + _t1035*_t1382 - _t1035*_t2303 + _t1067*_t467 + _t1076*_t1277 - _t1177*_t2430 + _t1262*_t2130 + _t1262*_t2420 + _t1262*_t807 + _t1269*_t400 + _t1277*_t1316 + _t1327*_t191 + _t1334*_t808 + _t1335*_t467 + _t147*(-_t1001*_t1272 + _t1020*_t155 - _t1027*_t2302 + _t1261*_t338 + _t1269*_t1332 + _t1327*_t92 + _t1329*_t760 - _t1330*_t760 + _t136*_t2358 + _t155*_t2449 - _t155*_t2450 - _t2053*_t2301 + _t2302*_t432 + _t2421*_t339 - _t2432*_t353 - _t2448*_t38 + _t413*_t471 + _t414*_t467) + _t155*_t1986 + _t155*_t1988 - _t155*_t2431 - _t155*_t2435 - _t155*_t2436 + _t1989*_t473 + _t1995*_t510 + _t2204*_t473 - _t2257*_t2426 - _t2262*_t2422 - _t2262*_t2439 + 0.2e1*_t2342*_t971 + _t2346*_t2425 + _t2355*_t505 + _t2421*_t803 - _t2423*_t2424 + _t2427*_t473 - _t2428*_t476 + _t2429*_t932 + _t2433*_t612 + _t2437*_t809 + _t2438*_t809 + _t2448*_t54) + _t1247*_t1254 + _t1249*_t2337 + _t1254*_t2116 + _t1254*_t2415 + _t1254*_t2418 + _t1280*_t458 + _t1309*_t952 + _t1338*_t306 + _t162*_t2188 + _t162*_t2195 + _t162*_t2409 + _t163*_t2106 + _t163*_t2113 + _t163*_t2114 + _t163*_t2408 + _t2248*_t2413 + _t2412*_t514 + _t2414*_t479 + _t2416*_t479 + _t2417*_t952 + _t2419*_t461 + _t514*_t951 + _t514*_t961) + _t1340 + _t2387;
  const double _t2452 = _t1050*_t1217;
  const double _t2453 = -_t1359;
  const double _t2454 = _t1319*_t167;
  const double _t2455 = _t106*_t526;
  const double _t2456 = 0.4e1*_t522;
  const double _t2457 = 0.2e1*_t1353 + 0.2e1*_t1355 - 0.2e1*_t1357 + _t138*_t2456 - _t167*_t2002;
  const double _t2458 = _t1074*_t1295;
  const double _t2459 = _t167*_t971;
  const double _t2462 = (0.1e1 / 0.384e3)*_hc1[0]*_t1001*_t136*_t166*_t264*_t265*_t33*_t39*_t40*_t41*_t42*_t47*_t88*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t131*_t136*_t166*_t264*_t265*_t33*_t40*_t41*_t42*_t47*_t78*_t88*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t131*_t136*_t166*_t33*_t40*_t41*_t42*_t78*_t81*_t90*_t98*params->BB + (0.119e3 / 0.1728e4)*_hc1[0]*_t131*_t166*_t235*_t33*_t36*_t40*_t41*_t42*_t78*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t131*_t166*_t33*_t40*_t41*_t42*_t78*_t81*_t88*_t90*_t98*params->BB + (0.1e1 / 0.192e3)*_hc1[0]*_t136*_t166*_t264*_t265*_t33*_t338*_t39*_t40*_t41*_t42*_t47*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t136*_t166*_t33*_t39*_t40*_t41*_t42*_t81*_t88*_t90*_t98*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t136*_t166*_t33*_t40*_t41*_t42*_t78*_t79*_t81*_t90*_t98*params->BB + (0.119e3 / 0.3456e4)*_hc1[0]*_t166*_t235*_t33*_t36*_t40*_t41*_t42*_t78*_t79*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t166*_t264*_t265*_t33*_t39*_t40*_t41*_t413*_t42*_t47*_t88*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t166*_t264*_t265*_t33*_t39*_t40*_t41*_t42*_t431*_t47*_t760*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t166*_t264*_t265*_t33*_t40*_t41*_t42*_t431*_t47*_t78*_t79*params->BB + (0.1e1 / 0.384e3)*_hc1[0]*_t166*_t273*_t33*_t36*_t367*_t369*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t166*_t273*_t33*_t36*_t40*_t41*_t42*_t47*_t79*_t992*params->BB + (0.7e1 / 0.576e3)*_hc1[0]*_t166*_t33*_t338*_t39*_t40*_t41*_t42*_t81*_t90*_t98*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t166*_t33*_t36*_t369*_t40*_t41*_t42*_t47*_t728*_t79*_t903*params->BB + (0.1e1 / 0.768e3)*_hc1[0]*_t166*_t33*_t36*_t40*_t41*_t42*_t47*_t78*_t990*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t166*_t33*_t39*_t40*_t41*_t413*_t42*_t81*_t90*_t98*params->BB + (0.7e1 / 0.1152e4)*_hc1[0]*_t166*_t33*_t39*_t40*_t41*_t42*_t431*_t81*_t90*_t98*params->BB + (0.1e1 / 0.24e2)*_t10*_t131*_t134*_t24*_t25*_t3*_t77*_t78 + (0.1e1 / 0.12e2)*_t10*_t134*_t24*_t25*_t3*_t359*_t39 + (0.1e1 / 0.24e2)*_t10*_t24*_t25*_t3*_t32*_t986 + (0.1e1 / 0.24e2)*_t10*_t24*_t25*_t3*_t39*_t409*_t77 - _t1002*_t2461 - _t1020*_t1349 - _t1227*_t2078 - _t1227*_t2101 - _t1297*_t989 - _t1297*_t991 + (0.35e2 / 0.54e2)*_t130*_t232*_t24*_t25*_t3*_t32 - _t1350*_t760 - _t166*_t2444 - _t166*_t2446 - _t166*_t2447 - _t2046*_t2399 - _t2073*_t2461 - _t2087*_t2404 - _t2316*_t2440 - _t2316*_t2441 + (0.35e2 / 0.108e3)*_t232*_t24*_t25*_t3*_t32*_t77 - _t2323 - _t2324 - _t2396 - _t2397 - _t2398 - _t2400 - _t2402 - _t2460*_t414 - _t2460*_t432 - _t413*_t485 - 0.7e1 / 0.72e2*_t979 - 0.7e1 / 0.72e2*_t987;
  const double _t2463 = _t133*_t163;
  const double _t2464 = 0.2e1*_t2186;
  const double _t2465 = _t1160*_t162;
  const double _t2466 = _t1967*_t2196;
  const double _t2467 = 0.3e1*_t514;
  const double _t2468 = _t1053*_t2121;
  const double _t2469 = _t1160*_t956;
  const double _t2470 = 0.2e1*_t452;
  const double _t2471 = _t1168*_t1455;
  const double _t2472 = 0.2e1*_t1314;
  const double _t2473 = _t146*_t2129;
  const double _t2474 = _t1262*_t2473;
  const double _t2475 = _t1068*_t971;
  const double _t2476 = 0.3e1*_t505;
  const double _t2477 = 0.9e1*_t507;
  const double _t2478 = _t2202*_t313;
  const double _t2479 = _t2202*_t806;
  const double _t2480 = 0.3e1*_t2427;
  const double _t2481 = _t1328*_t2348;
  const double _t2482 = _t1258*_t450;
  const double _t2483 = _t2353*_t450;
  const double _t2484 = _t1075*_t600;
  const double _t2486 = (0.7e1 / 0.384e3)*_t989;
  const double _t2487 = _t1093*_t2279;
  const double _t2488 = (0.119e3 / 0.1152e4)*_t364;
  const double _t2489 = (0.119e3 / 0.1152e4)*_t139;
  const double _t2490 = _t435*_t660;
  const double _t2491 = _t1097*_t669;
  const double _t2492 = _t1114*_t269;
  const double _t2493 = _t2152*_t228;
  const double _t2495 = _t1126*_t711;
  const double _t2496 = _t1877*_t418;
  const double _t2497 = -_t1077 + _t1084 + _t1085 - _t1086 + _t1088 + _t1091*_t648 - _t1099*_t1321 - _t1113*_t1321 - _t1124*_t503 + _t1127*_t2294 + _t1129*_t2294 + _t1188*_t2151 + _t1188*_t2154 + _t1324*_t898 - _t153*_t2486 + _t153*_t2487 - _t153*_t2490 - _t153*_t2491 + _t153*_t2492 + _t153*_t2493 + _t153*_t2495 + _t153*_t2496 - _t2226*_t2290 - _t2231*_t2290 + _t2281*_t2488 - _t2281*_t2489 - _t2285*_t991 + _t2289*_t414 + _t2289*_t432 + _t2298 + _t2485*_t425 - _t2494*_t414 - _t2494*_t432 - _t413*_t503;
  const double _t2498 = _t1096*_t753;
  const double _t2499 = _t1*(_t1042*_t2471 + _t1051*_t514 + _t1147*_t543 + _t1155*_t1338 + _t1156*_t1338 + _t1157*_t514 + _t1159*_t2467 + _t1168*_t2466 + _t117*(_t1067*_t2476 + _t1068*_t2474 + _t1072*_t1327 + _t1073*_t1334 + _t1076*_t1334 - _t1132*_t548 + _t1146*_t1382 - _t1146*_t2303 - _t1185*_t2484 + _t1262*_t2479 + _t1318*_t2433 + _t1336*_t2437 + _t1336*_t2438 + _t147*(_t1099*_t155 + _t1113*_t155 + _t1124*_t508 - _t1127*_t2301 - _t1129*_t2301 + _t1138*_t2386 + _t1144*_t1327 - _t1330*_t898 - _t155*_t2174 + _t155*_t2498 - _t2177*_t2386 + _t2476*_t414 - _t2497*_t38 + _t413*_t508) + _t155*_t2199 + _t155*_t2201 + _t1989*_t510 + _t2133*_t505 - _t2200*_t2257 + _t2204*_t510 - _t2262*_t2481 - _t2262*_t2482 - _t2262*_t2483 + _t2346*_t2478 - _t2423*_t2477 + _t2475*_t510 + _t2480*_t510 + _t2497*_t54) + _t1254*_t2238 + _t1254*_t2469 + _t1254*_t2472 + _t1309*_t2189 + _t1310*_t2337 + _t163*_t2178 + _t163*_t2464 + _t2111*_t2465 + _t2112*_t2463 + _t2185*_t2463 + _t2190*_t2467 + _t2243*_t2465 + _t2248*_t2468 + _t2416*_t514 + _t2417*_t2470 + _t2419*_t500) + _t1163*_t514 + 0.3e1*_t1307 + 0.3e1*_t1308 + _t1309*_t2197 + 0.3e1*_t1311 + 0.3e1*_t1312 + 0.3e1*_t1313 + 0.3e1*_t1315 + 0.3e1*_t1339;
  const double _t2500 = _t133*_t171;
  const double _t2501 = _t170*_t2111;
  const double _t2502 = 0.3e1*_t529;
  const double _t2503 = _t1295*_t2473;
  const double _t2504 = 0.3e1*_t522;
  const double _t2506 = (0.1e1 / 0.24e2)*_t1083 + _t1087*_t2315 + (0.1e1 / 0.24e2)*_t1092 - _t1099*_t1349 - _t1113*_t1349 - _t1124*_t520 + _t1127*_t2322 + _t1129*_t2322 + _t1227*_t2151 + _t1227*_t2154 + _t1351*_t898 - _t166*_t2486 + _t166*_t2487 - _t166*_t2490 - _t166*_t2491 + _t166*_t2492 + _t166*_t2493 + _t166*_t2495 + _t166*_t2496 - _t2226*_t2319 - _t2231*_t2319 + _t2316*_t2488 - _t2316*_t2489 - _t2317*_t991 + _t2318*_t414 + _t2318*_t432 + _t2325 + _t2485*_t641 - _t2505*_t414 - _t2505*_t432 - _t413*_t520 + (0.35e2 / 0.36e2)*_t826 - 0.7e1 / 0.24e2*_t979 - 0.7e1 / 0.24e2*_t987;
  const double _t2507 = 0.4e1*_t543;
  const double _t2508 = _t163*_t1783;
  const double _t2509 = _t1790*_t960;
  const double _t2510 = -_t1384*_t1466 + _t1384*_t532 + _t553;
  const double _t2511 = _t1787*_t299;
  const double _t2512 = _t1168*_t2511;
  const double _t2513 = 0.2e1*_t2340;
  const double _t2514 = _t297*_t479;
  const double _t2515 = 0.2e1*_t2514;
  const double _t2516 = _t293*_t792;
  const double _t2517 = _t111*_t1375;
  const double _t2518 = 0.8e1*_t155;
  const double _t2519 = 0.12e2*_t533;
  const double _t2520 = _t111*_t1390;
  const double _t2521 = _t103*_t2520;
  const double _t2522 = _t111*_t469;
  const double _t2523 = _t196*_t2522;
  const double _t2524 = (0.119e3 / 0.1728e4)*_t236;
  const double _t2525 = _t1737 - 0.7e1 / 0.288e3*_t366;
  const double _t2526 = _t1726 - _t1743 + _t2098*_t274 - _t220*_t269 + _t228*_t259 + _t2524 + _t2525 - _t262*_t269;
  const double _t2527 = _t1074*_t473;
  const double _t2528 = 0.2e1*_t1181;
  const double _t2529 = _t155*_t1588;
  const double _t2530 = _t111*_t533;
  const double _t2531 = 0.6e1*_t469;
  const double _t2532 = _t1182*_t2531;
  const double _t2533 = _t112*_t1390;
  const double _t2534 = _t195*_t2533;
  const double _t2535 = _t2262*_t2434;
  const double _t2536 = _t2262*_t473;
  const double _t2537 = _t112*_t1581;
  const double _t2538 = _t2537*_t537;
  const double _t2539 = _t195*_t2538;
  const double _t2540 = _t278*_t538;
  const double _t2541 = _t159*_t265*_t666;
  const double _t2542 = _t2541*_t260;
  const double _t2543 = _t219*_t81;
  const double _t2544 = _t291*_t532;
  const double _t2545 = _t1385*_t291;
  const double _t2546 = _t1466*_t291;
  const double _t2547 = _t291*_t50;
  const double _t2548 = _t1*(0.4e1*_t1166*_t479 + _t1168*_t1776*_t2335 + _t117*(_t1176*_t1380 - _t1178*_t2518*_t473 - _t1181*_t2535 - _t1199*_t549 + _t1207*_t1383 - _t1207*_t1389 + _t1372*_t192 + _t1380*_t613 - _t1384*_t2545 - _t1386*_t2518*_t467 - _t1387*_t2546 - _t1408*_t2517 + _t1459*_t278 + _t1469*_t2547 + _t147*(_t1372*_t925 - _t1387*_t2542 + _t1460*_t2543 + _t1460*_t261 - _t2526*_t38) + _t2253*_t476 + _t2267*_t2350 - _t2270*_t2536 + _t2519*_t2521 + _t2519*_t2539 + _t2523*_t269 + _t2526*_t54 + _t2527*_t2528 + _t2528*_t2529 - _t2530*_t2532 - _t2534*_t669 - _t2540*_t269 + _t2544*_t269 + _t612*(-0.2e1*_t1379 + _t1405)) + _t1170*_t1393 + _t1172*_t2513 + _t1172*_t2515 + _t1174*_t540 + _t1209*_t1369 + _t1367*_t2509 + _t1367*_t2516 - _t1393*_t461 + _t1393*_t783 + _t1530*_t1792 + _t162*_t2508 + _t2118*_t540 + _t2248*_t2512 + _t2510*_t793 + _t541*_t788 + _t541*_t797) + 0.2e1*_t1362 + 0.2e1*_t1364 + 0.2e1*_t1365 + 0.2e1*_t1368 + 0.2e1*_t1394 + _t2507*_t479;
  const double _t2549 = _t1217*_t2516;
  const double _t2550 = _t1217*_t162;
  const double _t2551 = 0.2e1*_t2350;
  const double _t2552 = _t1178*_t492;
  const double _t2553 = _t1386*_t155;
  const double _t2554 = _t1386*_t167;
  const double _t2555 = _t155*_t167;
  const double _t2556 = 0.12e2*_t2555;
  const double _t2557 = (0.119e3 / 0.864e3)*_t236;
  const double _t2558 = (0.7e1 / 0.144e3)*_t342 - 0.7e1 / 0.144e3*_t366;
  const double _t2559 = -_t1387*_t220 - _t1387*_t262 + _t1408*_t268 + _t2557 + _t2558 + _t259*_t550 + _t276*_t550 - _t560*_t734;
  const double _t2560 = _t1074*_t492;
  const double _t2561 = _t1588*_t167;
  const double _t2562 = _t1226*_t2272;
  const double _t2563 = _t1184*_t1409;
  const double _t2564 = _t1185*_t492;
  const double _t2565 = _t111*_t2555;
  const double _t2566 = _t1374*_t167*_t476;
  const double _t2567 = _t1376*_t1387;
  const double _t2568 = _t1391*_t2555;
  const double _t2569 = _t297*_t496;
  const double _t2570 = _t1223*_t548 - _t1412*_t1466 + _t561;
  const double _t2571 = _t1217*_t479;
  const double _t2572 = _t1168*_t496;
  const double _t2573 = _t1166*_t2391 + _t117*(_t1176*_t1407 - _t1177*_t2552 - 0.4e1*_t1178*_t1409 + _t1181*_t2560 + _t1181*_t2561 - _t1181*_t2562 - _t1182*_t2563 - _t1182*_t2564 - _t1185*_t1225*_t2272 - _t1199*_t1404 + _t1204*_t2394 + _t1207*_t1436 - _t1207*_t1482 + _t1225*_t2527 + _t1225*_t2529 - _t1233*_t548 + _t1240*_t1382 - _t1240*_t2303 + _t1387*_t2523 - _t1387*_t2540 + _t1387*_t2544 + _t1403*_t192 + _t1407*_t613 - _t1408*_t2546 + _t1409*_t1585 - _t1412*_t2545 - _t1440*_t2517 + _t147*(_t1403*_t925 - _t1408*_t2542 + _t2543*_t2567 - _t2559*_t38 + _t2567*_t261) - _t1519*_t2534 + _t155*_t2309 - _t2267*_t2554 - _t2314*_t2553 + _t2521*_t2556 - _t2532*_t2565 + _t2539*_t2556 + _t2547*_t2568 + _t2551*_t488 + _t2559*_t54 + _t2566*_t278 + _t612*(-0.2e1*_t1406 + _t1433)) + _t1170*_t1414 + _t1172*_t1398 + _t1172*_t2569 + _t1174*_t554 + _t1209*_t546 + _t1215*_t2335 + _t1220*_t2340 + _t1220*_t2514 + _t1241*_t543 + _t1413*_t461 + _t1414*_t783 + _t1776*_t2571 + _t1776*_t2572 + _t2118*_t554 + _t2570*_t793 + _t555*_t788 + _t555*_t797;
  const double _t2574 = 0.2e1*_t1415 + 0.2e1*_t1416 + 0.2e1*_t1417 + 0.2e1*_t1418 + 0.2e1*_t1419;
  const double _t2575 = 0.4e1*_t546;
  const double _t2576 = _t171*_t1783;
  const double _t2577 = _t1217*_t170;
  const double _t2578 = -_t1438*_t1466 - _t1439*_t551 + _t1439*_t552 + 0.4e1*_t559;
  const double _t2579 = _t1217*_t2511;
  const double _t2580 = 0.2e1*_t1398;
  const double _t2581 = 0.2e1*_t2569;
  const double _t2583 = 0.8e1*_t167;
  const double _t2584 = 0.12e2*_t558;
  const double _t2585 = (0.119e3 / 0.432e3)*_t236;
  const double _t2586 = -_t1408*_t220 - _t1408*_t262 - _t1439*_t734 + _t1440*_t268 + _t2585 + _t259*_t560 + _t276*_t560 + (0.7e1 / 0.72e2)*_t342 - 0.7e1 / 0.72e2*_t366;
  const double _t2587 = 0.2e1*_t1225;
  const double _t2588 = _t111*_t558;
  const double _t2589 = _t2313*_t2434;
  const double _t2590 = _t2313*_t492;
  const double _t2591 = 0.2e1*_t1404;
  const double _t2592 = _t1374*_t1432;
  const double _t2593 = _t1376*_t1408;
  const double _t2594 = _t1223*_t477;
  const double _t2595 = _t162*_t171;
  const double _t2596 = _t149*_t1790;
  const double _t2597 = _t1787*_t2191;
  const double _t2598 = _t1168*_t2597;
  const double _t2599 = 0.2e1*_t514;
  const double _t2600 = -_t1470;
  const double _t2601 = _t384*_t792;
  const double _t2602 = _t1374*_t1387;
  const double _t2603 = _t111*_t141;
  const double _t2604 = _t1177*_t1258;
  const double _t2605 = _t1178*_t510;
  const double _t2606 = _t1465*_t155;
  const double _t2607 = -0.2e1*_t1462 + _t1479;
  const double _t2608 = _t2522*_t314;
  const double _t2609 = 0.2e1*_t1262;
  const double _t2610 = 0.2e1*_t2438;
  const double _t2611 = _t1263*_t2531;
  const double _t2612 = _t2533*_t313;
  const double _t2613 = _t2538*_t313;
  const double _t2614 = _t1194 + _t1325 - _t2088 + _t2096 + _t228*_t368 - _t229*_t347 + _t229*_t437 - _t2445 + _t2524 - _t257 - _t269*_t339 - _t428;
  const double _t2615 = _t372*_t538;
  const double _t2616 = _t2541*_t351;
  const double _t2617 = _t338*_t81;
  const double _t2618 = _t382*_t532;
  const double _t2619 = _t1385*_t382;
  const double _t2620 = _t1466*_t382;
  const double _t2621 = _t382*_t50;
  const double _t2622 = _t1*(_t1056*_t540 + _t1166*_t2599 + _t117*(-_t1177*_t2605 + _t1204*_t2429 - _t1262*_t2535 - _t1269*_t549 + _t1277*_t1383 - _t1277*_t1389 + _t1372*_t310 + _t1380*_t401 + _t1380*_t978 - _t1384*_t2619 - _t1387*_t2620 + _t1390*_t1992*_t2530 + _t1457*_t191 + _t1459*_t372 + _t1463*_t808 + _t1469*_t2621 + _t1469*_t972 + _t147*(_t136*_t1378 + _t1372*_t138 - _t1387*_t2616 + _t1457*_t92 + _t1460*_t2617 - _t2614*_t38) - _t2267*_t2606 - _t2353*_t2536 - _t2432*_t2553 + _t2519*_t2613 + _t2527*_t2609 + _t2529*_t2609 - _t2530*_t2611 + _t2551*_t505 - _t2602*_t2603 - _t2602*_t972 - _t2604*_t473 + _t2607*_t612 + _t2608*_t269 + _t2610*_t473 - _t2612*_t669 + _t2614*_t54 - _t2615*_t269 + _t2618*_t269) + _t1247*_t540 + _t1249*_t2510 + _t1254*_t2513 + _t1254*_t2515 + _t1256*_t540 + _t1280*_t1369 + _t1309*_t2335 + _t1367*_t2193 + _t1367*_t2596 + _t1367*_t2601 + _t1393*_t391 + _t1393*_t457 + _t1470*_t306 + _t1530*_t2119 + _t1530*_t2125 + _t2248*_t2598 + _t2335*_t2417 + _t2600*_t461 + _t541*_t950 + _t541*_t959) + _t1395 + _t1472;
  const double _t2623 = _t1217*_t2601;
  const double _t2624 = _t1374*_t1408;
  const double _t2625 = _t1258*_t492;
  const double _t2626 = _t1178*_t526;
  const double _t2627 = _t1465*_t167;
  const double _t2628 = -0.2e1*_t1480 + _t1500;
  const double _t2629 = _t1992*_t2520;
  const double _t2630 = _t1295*_t155;
  const double _t2631 = _t1184*_t2630;
  const double _t2632 = _t2074 - 0.7e1 / 0.288e3*_t365;
  const double _t2633 = -_t136*_t1402 - _t1387*_t339 + _t1408*_t353 - _t2086 + _t2525 + _t2557 + _t2632 - _t345*_t550 + _t368*_t550 + _t370*_t550;
  const double _t2634 = _t1050*_t2571 + _t1050*_t2572 + _t1056*_t554 + _t1166*_t529 + _t117*(-_t1204*_t2627 - _t1237*_t2606 - _t1258*_t1410 + _t1262*_t2560 + _t1262*_t2561 - _t1262*_t2562 - _t1263*_t2563 - _t1263*_t2564 - _t1269*_t1404 + _t1277*_t1436 - _t1277*_t1482 + _t1295*_t2527 + _t1295*_t2529 - _t1298*_t548 + _t1304*_t1382 - _t1304*_t2303 - _t1356*_t2553 + _t1374*_t2555*_t932 - _t1385*_t1996*_t2555 + _t1387*_t2608 - _t1387*_t2615 + _t1387*_t2618 + _t1403*_t310 + _t1407*_t401 + _t1407*_t978 - _t1408*_t2620 + _t1409*_t971 + _t147*(_t136*_t1405 + _t138*_t1403 - _t1408*_t2616 + _t1477*_t92 + _t2567*_t2617 - _t2633*_t38) + _t1477*_t191 + _t1481*_t808 - _t1519*_t2612 - _t2272*_t2631 + _t2350*_t522 + _t2394*_t505 - _t2421*_t2554 + _t2429*_t488 + _t2438*_t492 + _t2455*_t467 + _t2555*_t2629 + _t2556*_t2613 - _t2565*_t2611 + _t2568*_t2621 + _t2568*_t972 - _t2603*_t2624 - _t2605*_t495 - _t2624*_t972 - _t2625*_t476 - _t2626*_t476 + _t2628*_t612 + _t2633*_t54) + _t1215*_t514 + _t1247*_t554 + _t1249*_t2570 + _t1254*_t1398 + _t1254*_t2569 + _t1256*_t554 + _t1280*_t546 + _t1291*_t2340 + _t1291*_t2514 + _t1305*_t543 + _t1309*_t496 + _t1344*_t479 + _t1414*_t391 + _t1414*_t457 + _t1484*_t461 + _t1485*_t306 + _t555*_t950 + _t555*_t959;
  const double _t2635 = _t1217*_t2597;
  const double _t2636 = 0.2e1*_t529;
  const double _t2637 = -_t1503;
  const double _t2638 = 0.2e1*_t2455;
  const double _t2639 = _t1374*_t1440;
  const double _t2640 = _t1440*_t1478 - 0.2e1*_t1501;
  const double _t2641 = 0.2e1*_t1295;
  const double _t2642 = 0.2e1*_t2459;
  const double _t2643 = _t347*_t560;
  const double _t2644 = (0.7e1 / 0.144e3)*_t344 - 0.7e1 / 0.144e3*_t365;
  const double _t2645 = -_t136*_t1430 - _t1408*_t339 + _t1440*_t353 + _t2558 + _t2585 - _t2643*_t79 + _t2644 - _t345*_t560 + _t368*_t560 + _t370*_t560;
  const double _t2646 = _t1971*_t2463;
  const double _t2647 = _t1055*_t956;
  const double _t2648 = _t1055*_t1967;
  const double _t2649 = _t1053*_t1787;
  const double _t2650 = _t1168*_t2649;
  const double _t2651 = 0.2e1*_t2471;
  const double _t2652 = _t297*_t514;
  const double _t2653 = 0.2e1*_t2652;
  const double _t2654 = _t452*_t792;
  const double _t2655 = _t141*_t146;
  const double _t2656 = _t1258*_t510;
  const double _t2657 = _t146*_t2519;
  const double _t2658 = _t1390*_t141;
  const double _t2659 = _t146*_t314*_t469;
  const double _t2660 = _t2223 - _t2229 + _t228*_t430 + _t228*_t438 + _t2524 + _t2632 - _t269*_t414 - _t269*_t432;
  const double _t2661 = _t146*_t2611;
  const double _t2662 = _t1390*_t1468*_t313;
  const double _t2663 = _t146*_t600;
  const double _t2664 = _t1262*_t2663;
  const double _t2665 = _t1581*_t50;
  const double _t2666 = _t313*_t537;
  const double _t2667 = _t440*_t538;
  const double _t2668 = _t1460*_t81;
  const double _t2669 = _t2541*_t431;
  const double _t2670 = _t450*_t532;
  const double _t2671 = _t1385*_t450;
  const double _t2672 = _t1466*_t450;
  const double _t2673 = _t450*_t50;
  const double _t2674 = _t1*(_t1039*_t541 + _t1159*_t541 + _t117*(_t1316*_t1463 + _t1318*_t2607 - _t1327*_t549 + _t1334*_t1383 - _t1334*_t1389 - _t1384*_t2671 - _t1387*_t2672 + _t1457*_t400 + _t1459*_t440 + _t1463*_t401 - _t1465*_t2518*_t505 + _t1469*_t2673 + _t147*(_t1332*_t1457 - _t1387*_t2669 - _t2660*_t38 + _t2668*_t413 + _t2668*_t431) - _t160*_t2262*_t2664 - _t2262*_t2353*_t510 + _t2429*_t2432 + 0.2e1*_t2437*_t510 + _t2474*_t476 - _t2518*_t2656 + _t2610*_t510 - _t2624*_t2655 + _t2657*_t2658 + _t2657*_t2665*_t2666 + _t2659*_t269 + _t2660*_t54 - _t2661*_t533 - _t2662*_t669 - _t2667*_t269 + _t2670*_t269) + _t1254*_t2651 + _t1254*_t2653 + 0.4e1*_t1309*_t514 + _t1310*_t2510 + _t1314*_t540 + _t1338*_t1369 + _t1367*_t2648 + _t1367*_t2654 + _t1470*_t391 + _t1470*_t458 + _t1530*_t2111 + _t162*_t2646 + _t2248*_t2650 + _t2417*_t2599 + _t2600*_t500 + _t2647*_t540) + 0.2e1*_t1451 + 0.2e1*_t1453 + 0.2e1*_t1454 + 0.2e1*_t1456 + 0.2e1*_t1471 + _t2507*_t514;
  const double _t2675 = _t1217*_t2654;
  const double _t2676 = _t146*_t2658;
  const double _t2677 = -_t131*_t2643 - _t1387*_t414 - _t1387*_t432 + _t1408*_t435 + _t2557 + _t2644 + _t430*_t550 + _t438*_t550;
  const double _t2678 = _t146*_t2665;
  const double _t2679 = _t2666*_t2678;
  const double _t2680 = _t2567*_t81;
  const double _t2681 = _t297*_t529;
  const double _t2682 = _t1217*_t514;
  const double _t2683 = _t1039*_t555 + _t1050*_t2682 + _t1159*_t555 + _t117*(-_t1185*_t1263*_t526 - _t1223*_t2656 - _t1226*_t1263*_t510 - _t1226*_t2664 + _t1316*_t1481 + _t1318*_t2628 - _t1327*_t1404 + _t1334*_t1436 - _t1334*_t1482 - _t1352*_t548 + _t1356*_t2429 + _t1358*_t1382 - _t1358*_t2303 + _t1387*_t2659 - _t1387*_t2667 + _t1387*_t2670 - _t1408*_t2672 - _t1412*_t2671 + _t147*(_t1332*_t1477 - _t1408*_t2669 - _t2677*_t38 + _t2680*_t413 + _t2680*_t431) + _t1477*_t400 + _t1481*_t401 - _t1519*_t2662 + _t167*_t2474 - _t2432*_t2627 + _t2437*_t526 + _t2438*_t526 - _t2456*_t2606 + _t2458*_t510 + _t2459*_t510 + _t2473*_t2630 - _t2555*_t2661 + _t2556*_t2676 + _t2556*_t2679 + _t2566*_t440 + _t2568*_t2673 - _t2604*_t526 - _t2631*_t2663 + _t2638*_t505 - _t2639*_t2655 + _t2677*_t54) + _t1254*_t1474 + _t1254*_t2681 + _t1291*_t2471 + _t1291*_t2652 + _t1309*_t2636 + _t1310*_t2570 + _t1314*_t554 + _t1338*_t546 + _t1344*_t2599 + _t1359*_t543 + _t1484*_t500 + _t1485*_t391 + _t1485*_t458 + _t2417*_t529 + _t2647*_t554;
  const double _t2684 = 0.2e1*_t1486 + 0.2e1*_t1487 + 0.2e1*_t1488 + 0.2e1*_t1489 + 0.2e1*_t1490;
  const double _t2685 = _t1971*_t2500;
  const double _t2686 = _t1217*_t2649;
  const double _t2687 = 0.2e1*_t1474;
  const double _t2688 = 0.2e1*_t2681;
  const double _t2689 = _t1374*_t2582;
  const double _t2690 = -_t1408*_t414 - _t1408*_t432 - _t1439*_t418 + _t1440*_t435 + _t2585 + (0.7e1 / 0.72e2)*_t344 - 0.7e1 / 0.72e2*_t365 + _t430*_t560 + _t438*_t560;
  const double _t2691 = _t2593*_t81;
  const double _t2692 = 0.2e1*_t541;
  const double _t2693 = _t163*_t1790;
  const double _t2694 = -_t1522;
  const double _t2695 = _t1366*_t162;
  const double _t2696 = _t114*_t1787;
  const double _t2697 = _t1367*_t2696;
  const double _t2698 = 0.3e1*_t540;
  const double _t2699 = 0.3e1*_t543;
  const double _t2700 = 0.3e1*_t548;
  const double _t2701 = _t467*_t538;
  const double _t2702 = _t103*_t1517;
  const double _t2703 = _t2262*_t477;
  const double _t2704 = _t1385*_t473;
  const double _t2705 = _t1466*_t473;
  const double _t2706 = _t111*_t155;
  const double _t2707 = _t1374*_t1689;
  const double _t2708 = 0.24e2*_t1516;
  const double _t2709 = _t1509*_t2708;
  const double _t2710 = _t1523 + _t1525 + _t1526 + _t1528;
  const double _t2711 = _t1*(_t1166*_t2692 + _t117*(0.3e1*_hc1[0]*_t105*_t1380*_t155*_t33 + (0.1e1 / 0.64e2)*_t103*_t1514*_t1515*_t155*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.128e3)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t473*params->BB + 0.18e2*_t111*_t1509*_t535*_t536*_t600*_t90 + (0.3e1 / 0.64e2)*_t111*_t1514*_t1515*_t155*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB - _t1372*_t2700 - _t1380*_t2703 - _t1510*_t2702 - _t1519*_t2705 + 0.6e1*_t193*_t467*_t533*_t535*_t536*_t90 - _t2519*_t2704 - _t2537*_t2709 - _t2701*_t669 - _t2706*_t2707 + 0.18e2*_t473*_t50*_t533*_t535*_t536*_t600*_t90) + _t1363*_t540 + _t1367*_t2693 + _t1393*_t2699 + _t1522*_t306 + _t1527*_t2247 + _t2248*_t2697 + _t2510*_t2695 + _t2513*_t540 + _t2514*_t2698 + _t2694*_t461) + _t2710;
  const double _t2712 = _t2571*_t792;
  const double _t2713 = _t162*_t2712;
  const double _t2714 = _t2340*_t554;
  const double _t2715 = _t1166*_t555;
  const double _t2716 = _t1385*_t492;
  const double _t2717 = _t1517*_t1599;
  const double _t2718 = _t488*_t538;
  const double _t2719 = _t111*_t167;
  const double _t2720 = _t1466*_t492;
  const double _t2721 = -0.1e1 / 0.48e2*_t103*_t1514*_t1515*_t155*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB - 0.1e1 / 0.96e2*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t473*params->BB - 0.1e1 / 0.16e2*_t111*_t1514*_t1515*_t155*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + _t1408*_t2701 + _t1440*_t2705 + _t2689*_t2706;
  const double _t2722 = -_t1539;
  const double _t2723 = _t117*(_hc1[0]*_t105*_t1380*_t167*_t33 + 0.2e1*_hc1[0]*_t105*_t1407*_t155*_t33 + (0.1e1 / 0.192e3)*_t103*_t1514*_t1515*_t167*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.384e3)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t492*params->BB + (0.1e1 / 0.64e2)*_t111*_t1514*_t1515*_t167*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + 0.18e2*_t111*_t167*_t533*_t535*_t536*_t600*_t90 - _t1372*_t1404 - _t1380*_t1482 - _t1384*_t2716 - _t1385*_t1409*_t2518 - _t1387*_t2720 - _t1389*_t1407 - _t1392*_t1581*_t167*_t2708 - _t1403*_t549 - _t1535*_t2717 + 0.4e1*_t155*_t167*_t193*_t467*_t535*_t536*_t90 + 0.12e2*_t155*_t167*_t473*_t50*_t535*_t536*_t600*_t90 + 0.2e1*_t193*_t488*_t533*_t535*_t536*_t90 - _t2624*_t2719 - _t269*_t2718 - _t2721 + 0.6e1*_t492*_t50*_t533*_t535*_t536*_t600*_t90) + _t1369*_t1414 + _t1393*_t546 + _t1527*_t496 + _t1539*_t306 + _t2515*_t554 + _t2569*_t540 + _t2722*_t461;
  const double _t2724 = _t1215*_t541 + _t1363*_t554 + _t1398*_t540 + _t2570*_t2695 + _t2714 + _t2715 + _t2723;
  const double _t2725 = _t1540 + _t1542 + _t1543 + _t1544;
  const double _t2726 = _t1532 + _t2725;
  const double _t2727 = _t1398*_t554;
  const double _t2728 = _t1531*_t162;
  const double _t2729 = _t1215*_t555;
  const double _t2730 = _t2550*_t2696;
  const double _t2731 = 0.8e1*_t2555;
  const double _t2732 = _t1552*_t2708;
  const double _t2733 = -_t1555;
  const double _t2734 = _t117*(0.2e1*_hc1[0]*_t105*_t1407*_t167*_t33 + _hc1[0]*_t105*_t1435*_t155*_t33 + (0.1e1 / 0.48e2)*_t103*_t1514*_t1515*_t167*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.96e2)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t492*params->BB + (0.1e1 / 0.16e2)*_t111*_t1514*_t1515*_t167*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + 0.18e2*_t111*_t155*_t535*_t536*_t558*_t600*_t90 - _t1403*_t2591 - _t1407*_t2594 - _t1408*_t2718 - _t1431*_t548 - _t1435*_t2303 - _t1438*_t2704 - _t1440*_t2720 + 0.4e1*_t155*_t167*_t193*_t488*_t535*_t536*_t90 + 0.12e2*_t155*_t167*_t492*_t50*_t535*_t536*_t600*_t90 - _t1552*_t2717 + 0.2e1*_t193*_t467*_t535*_t536*_t558*_t90 - _t2537*_t2732 - _t2689*_t2719 - _t2716*_t2731 - _t2721 + 0.6e1*_t473*_t50*_t535*_t536*_t558*_t600*_t90) + _t1414*_t1428 + _t1442*_t543 + _t1555*_t306 + _t170*_t2712 + _t2514*_t562 + _t2581*_t554 + _t2733*_t461;
  const double _t2735 = _t1547 + _t1549 + 0.2e1*_t1550 + _t1556;
  const double _t2736 = _t1558*_t479;
  const double _t2737 = _t1559 + _t2725;
  const double _t2738 = 0.2e1*_t563;
  const double _t2739 = _t171*_t1790;
  const double _t2740 = -_t1564;
  const double _t2741 = _t1366*_t170;
  const double _t2742 = _t2577*_t2696;
  const double _t2743 = 0.3e1*_t562;
  const double _t2744 = 0.3e1*_t546;
  const double _t2745 = 0.3e1*_t1404;
  const double _t2746 = _t2313*_t477;
  const double _t2748 = _t1374*_t2747;
  const double _t2749 = _t1560*_t2708;
  const double _t2750 = _t1565 + _t1567 + _t1568 + _t1569;
  const double _t2751 = _t1550 + _t1556 + _t1570 + _t1571 + _t1572;
  const double _t2752 = _t1446*_t2248;
  const double _t2753 = _t1540 + 0.2e1*_t1544 + _t1573 + _t1574;
  const double _t2754 = _t1789*_t2463;
  const double _t2755 = _t1455*_t162;
  const double _t2756 = _t149*_t1787;
  const double _t2757 = _t1367*_t2756;
  const double _t2758 = _t505*_t538;
  const double _t2759 = _t141*_t1517;
  const double _t2760 = _t1385*_t510;
  const double _t2761 = _t1466*_t510;
  const double _t2762 = _t146*_t155;
  const double _t2763 = _t1*(_t117*(0.3e1*_hc1[0]*_t105*_t1463*_t155*_t33 + (0.1e1 / 0.128e3)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t510*params->BB + (0.1e1 / 0.64e2)*_t141*_t1514*_t1515*_t155*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB - _t1457*_t2700 + 0.18e2*_t146*_t1509*_t535*_t536*_t600*_t90 + (0.3e1 / 0.64e2)*_t146*_t1514*_t1515*_t155*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB - _t1463*_t2703 - _t1510*_t2759 - _t1519*_t2761 + 0.6e1*_t193*_t505*_t533*_t535*_t536*_t90 - _t2519*_t2760 - _t2678*_t2709 - _t2707*_t2762 - _t2758*_t669 + 0.18e2*_t50*_t510*_t533*_t535*_t536*_t600*_t90) + _t1309*_t2692 + _t1367*_t2754 + _t1452*_t540 + _t1470*_t2699 + _t1522*_t457 + _t1527*_t2467 + _t2248*_t2757 + _t2510*_t2755 + _t2651*_t540 + _t2652*_t2698 + _t2694*_t500) + _t2710;
  const double _t2764 = _t2682*_t792;
  const double _t2765 = _t162*_t2764;
  const double _t2766 = _t2471*_t554;
  const double _t2767 = _t1309*_t555;
  const double _t2768 = _t1385*_t526;
  const double _t2769 = _t1517*_t1992;
  const double _t2770 = _t522*_t538;
  const double _t2771 = _t146*_t167;
  const double _t2772 = _t1466*_t526;
  const double _t2773 = -0.1e1 / 0.96e2*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t510*params->BB + _t1408*_t2758 - 0.1e1 / 0.48e2*_t141*_t1514*_t1515*_t155*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + _t1440*_t2761 - 0.1e1 / 0.16e2*_t146*_t1514*_t1515*_t155*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + _t2689*_t2762;
  const double _t2774 = _t117*(_hc1[0]*_t105*_t1463*_t167*_t33 + 0.2e1*_hc1[0]*_t105*_t1481*_t155*_t33 + (0.1e1 / 0.384e3)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t526*params->BB - _t1384*_t2768 - _t1387*_t2772 - _t1389*_t1481 - _t1404*_t1457 + (0.1e1 / 0.192e3)*_t141*_t1514*_t1515*_t167*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.64e2)*_t146*_t1514*_t1515*_t167*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + 0.18e2*_t146*_t167*_t533*_t535*_t536*_t600*_t90 - _t1463*_t1482 - _t1477*_t549 - _t1535*_t2678*_t2708 - _t1535*_t2769 + 0.4e1*_t155*_t167*_t193*_t505*_t535*_t536*_t90 + 0.12e2*_t155*_t167*_t50*_t510*_t535*_t536*_t600*_t90 + 0.2e1*_t193*_t522*_t533*_t535*_t536*_t90 - _t2624*_t2771 - _t269*_t2770 - _t2731*_t2760 - _t2773 + 0.6e1*_t50*_t526*_t533*_t535*_t536*_t600*_t90) + _t1369*_t1485 + _t1470*_t546 + _t1527*_t529 + _t1539*_t457 + _t2653*_t554 + _t2681*_t540 + _t2722*_t500;
  const double _t2775 = _t1344*_t541 + _t1452*_t554 + _t1474*_t540 + _t2570*_t2755 + _t2766 + _t2767 + _t2774;
  const double _t2776 = _t1474*_t554;
  const double _t2777 = _t1344*_t555;
  const double _t2778 = _t2550*_t2756;
  const double _t2779 = _t117*(0.2e1*_hc1[0]*_t105*_t1481*_t167*_t33 + _hc1[0]*_t105*_t1502*_t155*_t33 + (0.1e1 / 0.96e2)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t526*params->BB - _t1408*_t2770 + (0.1e1 / 0.48e2)*_t141*_t1514*_t1515*_t167*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB - _t1438*_t2760 - _t1440*_t2772 + (0.1e1 / 0.16e2)*_t146*_t1514*_t1515*_t167*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + 0.18e2*_t146*_t155*_t535*_t536*_t558*_t600*_t90 - _t1477*_t2591 - _t1481*_t2594 - _t1498*_t548 - _t1502*_t2303 + 0.4e1*_t155*_t167*_t193*_t522*_t535*_t536*_t90 + 0.12e2*_t155*_t167*_t50*_t526*_t535*_t536*_t600*_t90 - _t1552*_t2769 + 0.2e1*_t193*_t505*_t535*_t536*_t558*_t90 - _t2678*_t2732 - _t2689*_t2771 - _t2731*_t2768 - _t2773 + 0.6e1*_t50*_t510*_t535*_t536*_t558*_t600*_t90) + _t1428*_t1485 + _t1503*_t543 + _t1555*_t457 + _t170*_t2764 + _t2652*_t562 + _t2688*_t554 + _t2733*_t500;
  const double _t2780 = _t1558*_t514;
  const double _t2781 = _t1789*_t2500;
  const double _t2782 = _t1455*_t170;
  const double _t2783 = _t2577*_t2756;
  const double _t2784 = 0.24e2*(_t155 * _t155 * _t155 * _t155);
  const double _t2785 = pow(_hc1[0], 0.5e1)*_t666/pow(params->gamma, 0.5e1);
  const double _t2786 = _t2665*_t2785;
  const double _t2789 = _t105*_t1516;
  const double _t2790 = _t1536*_t2785;
  const double _t2792 = _t1520*_t533;
  const double _t2793 = _t2785*_t50*_t600;
  const double _t2794 = _t2793*_t533;
  const double _t2795 = _t2791*_t2792 - _t2791*_t2794;
  const double _t2796 = _t1*_t117;
  const double _t2797 = _t1*_t1524;
  const double _t2798 = _t1*_t2699;
  const double _t2799 = _t1*_t297;
  const double _t2800 = _t2799*_t541;
  const double _t2801 = _t1*_t792;
  const double _t2802 = _t1530*_t2801;
  const double _t2803 = _t163*_t540;
  const double _t2804 = _t1*_t541;
  const double _t2805 = _t1*_t1787;
  const double _t2806 = _t2248*_t2805;
  const double _t2807 = _t1367*_t163;
  const double _t2808 = 0.2e1*_t1168*_t2801*_t2803 + _t1522*_t2798 + 0.3e1*_t1527*_t2804 + _t2510*_t2802 + _t2694*_t2797 + _t2698*_t2800 + _t2796*(-_t1517*_t2784 + _t2784*_t2786 - _t2788*_t2789 + _t2788*_t2790 + _t2795) + _t2806*_t2807;
  const double _t2809 = _t1*_t2692;
  const double _t2810 = _t2308*_t2805;
  const double _t2811 = _t1*_t1531;
  const double _t2812 = _t163*_t2801;
  const double _t2813 = _t1168*_t2812;
  const double _t2814 = 0.24e2*_t1517;
  const double _t2815 = _t1509*_t167;
  const double _t2816 = 0.24e2*_t2786;
  const double _t2817 = _t2787*_t2789;
  const double _t2818 = _t2787*_t2790;
  const double _t2819 = _t1520*_t2555;
  const double _t2821 = _t2555*_t2793;
  const double _t2822 = _t2796*(_t2795 - _t2814*_t2815 + _t2815*_t2816 - 0.1e1 / 0.12288e5*_t2817 + (0.1e1 / 0.12288e5)*_t2818 + _t2819*_t2820 - _t2820*_t2821);
  const double _t2823 = _t1*_t546;
  const double _t2824 = _t2799*_t555;
  const double _t2825 = _t1*_t1539;
  const double _t2826 = 0.2e1*_t554;
  const double _t2827 = _t1*_t555;
  const double _t2828 = _t1527*_t2827;
  const double _t2829 = _t1369*_t2825 + _t1522*_t2823 + _t2722*_t2797 + _t2800*_t2826 + _t2822 + _t2824*_t540 + _t2828;
  const double _t2830 = _t2570*_t2802 + _t2803*_t2811 + _t2813*_t554 + _t2829;
  const double _t2831 = _t163*_t2811;
  const double _t2832 = 0.2e1*_t2827;
  const double _t2833 = _t1217*_t1530;
  const double _t2834 = _t1*_t543;
  const double _t2835 = _t1520*_t558;
  const double _t2836 = _t533*_t558;
  const double _t2837 = _t2793*_t558;
  const double _t2838 = _t2796*(_t1519*_t2835 - _t1519*_t2837 + _t1563*_t2792 - _t1563*_t2794 + _t2747*_t2819 - _t2747*_t2821 - _t2814*_t2836 + _t2816*_t2836 - 0.1e1 / 0.6144e4*_t2817 + (0.1e1 / 0.6144e4)*_t2818) + _t2824*_t2826;
  const double _t2839 = _t1428*_t2825 + _t1548*_t2804 + _t1555*_t2834 + _t2733*_t2797 + _t2800*_t562 + _t2838;
  const double _t2840 = _t170*_t2812;
  const double _t2841 = 0.2e1*_t562;
  const double _t2842 = _t163*_t2577;
  const double _t2843 = _t1548*_t2827;
  const double _t2844 = _t1*_t2744;
  const double _t2845 = _t155*_t1560;
  const double _t2847 = _t2796*(_t2791*_t2835 - _t2791*_t2837 - _t2814*_t2845 + _t2816*_t2845 - 0.1e1 / 0.3072e4*_t2817 + (0.1e1 / 0.3072e4)*_t2818 + _t2819*_t2846 - _t2821*_t2846);
  const double _t2848 = _t1558*_t2832;
  const double _t2849 = _t2811*_t554;
  const double _t2850 = _t2752*_t2805;
  const double _t2851 = (_t167 * _t167 * _t167 * _t167);
  const double _t2853 = _t1*_t1566;
  const double _t2854 = _t2799*_t563;
  const double _t2855 = _t171*_t2801;
  const double _t2856 = _t170*_t2855;
  const double _t2857 = _t1*_t563;
  const double _t2858 = _t171*_t2577;
  const double _t2859 = _t1168*_t2855;
  const double _t2860 = _t1*_t1555;

  const double zk = _t58;
  const double dF_dna = _t1*(_t122 + _t68) + _t58;
  const double dF_dnb = _t1*(_t125 + _t152) + _t58;
  const double dF_dgaa = _t165;
  const double dF_dgab = _t1*_t172;
  const double dF_dgbb = _t165;
  const double d2F_dna2 = _t1*(_t190 + _t308) + 0.2e1*_t118 + 0.2e1*_t121 + _t174 + 0.2e1*_t67;
  const double d2F_dna_dnb = _t1*(_t321 + _t385 + _t386 + _t388 + _t389 + _t392 + _t394) + _t122 + _t124 + _t152 + _t174 + _t67;
  const double d2F_dnb2 = _t1*(_t399 + _t459) + 0.2e1*_t124 + 0.2e1*_t150 + 0.2e1*_t151 + _t174;
  const double d2F_dna_dgaa = _t482;
  const double d2F_dna_dgab = _t1*_t498 + _t172;
  const double d2F_dna_dgbb = _t482;
  const double d2F_dnb_dgaa = _t517;
  const double d2F_dnb_dgab = _t1*_t531 + _t172;
  const double d2F_dnb_dgbb = _t517;
  const double d2F_dgaa2 = _t545;
  const double d2F_dgaa_dgab = _t1*_t547 + _t557;
  const double d2F_dgaa_dgbb = _t545;
  const double d2F_dgab2 = _t1*_t564 + _t1*_t565;
  const double d2F_dgab_dgbb = _t1*_t566 + _t557;
  const double d2F_dgbb2 = _t545;
  const double d3F_dna3 = _t1*(_t596 + _t802) + 0.3e1*_t183 + 0.3e1*_t186 - _t188*_t569 + 0.3e1*_t294 + 0.3e1*_t295 + 0.3e1*_t300 + 0.3e1*_t304 + 0.6e1*_t307 + _t568;
  const double d3F_dna2_dnb = _t1*(_t114*_t951 + _t306*_t952 + _t870 + _t936 + _t937 + _t938 + _t939 + _t941 + _t942 + _t943 + _t945 + _t947 + _t948 + _t949 + _t953 + _t955 + _t957 + _t959*_t960 + _t960*_t961) - _t173*_t319 + _t189 + _t308 + _t568 + _t965;
  const double d3F_dna_dnb2 = _t1*(_t1037 + _t1038 + _t1040 + _t1041 + _t1043 + _t1046 + _t1047 + _t1048*_t332 + _t1049 + _t1052 + _t1054 + _t1055*_t959 + _t1056*_t1057 + _t1059 + _t149*_t951 + _t316*_t970 + _t384*_t458 + _t391*_t952 + _t967 - _t968 - _t969) + _t1060 + _t398 + _t459 + _t965;
  const double d3F_dnb3 = _t1*(_t1066 + _t1162) + _t1060 + _t1163*_t149 + 0.3e1*_t396 + 0.3e1*_t397 + 0.3e1*_t453 + 0.3e1*_t454 + 0.3e1*_t455 + 0.3e1*_t456;
  const double d3F_dna2_dgaa = _t1212;
  const double d3F_dna2_dgab = _t1*_t1243 + 0.2e1*_t483 + 0.2e1*_t484 + 0.2e1*_t497;
  const double d3F_dna2_dgbb = _t1212;
  const double d3F_dna_dnb_dgaa = _t1282;
  const double d3F_dna_dnb_dgab = _t1*(_t1283 + _t1284 + _t1285 + _t1286 + _t1287 + _t1288 + _t1289 + _t1290 + _t1292 + _t1293 + _t1306) + _t498 + _t531;
  const double d3F_dna_dnb_dgbb = _t1282;
  const double d3F_dnb2_dgaa = _t1341;
  const double d3F_dnb2_dgab = _t1*_t1361 + 0.2e1*_t518 + 0.2e1*_t519 + 0.2e1*_t530;
  const double d3F_dnb2_dgbb = _t1341;
  const double d3F_dna_dgaa2 = _t1397;
  const double d3F_dna_dgaa_dgab = _t1*_t1421 + _t1422;
  const double d3F_dna_dgaa_dgbb = _t1397;
  const double d3F_dna_dgab2 = _t1*_t1444 + _t1445;
  const double d3F_dna_dgab_dgbb = _t1*_t1449 + _t1450;
  const double d3F_dna_dgbb2 = _t1397;
  const double d3F_dnb_dgaa2 = _t1473;
  const double d3F_dnb_dgaa_dgab = _t1*_t1492 + _t1422;
  const double d3F_dnb_dgaa_dgbb = _t1473;
  const double d3F_dnb_dgab2 = _t1*_t1505 + _t1445;
  const double d3F_dnb_dgab_dgbb = _t1*_t1508 + _t1450;
  const double d3F_dnb_dgbb2 = _t1473;
  const double d3F_dgaa3 = _t1529;
  const double d3F_dgaa2_dgab = _t1*_t1532 + _t1546;
  const double d3F_dgaa2_dgbb = _t1529;
  const double d3F_dgaa_dgab2 = _t1*_t1547 + _t1*_t1549 + 0.2e1*_t1551 + _t1557;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1559 + _t1546;
  const double d3F_dgaa_dgbb2 = _t1529;
  const double d3F_dgab3 = _t1*_t1565 + _t1*_t1567 + _t1*_t1568 + _t1*_t1569;
  const double d3F_dgab2_dgbb = _t1*_t1570 + _t1*_t1571 + _t1*_t1572 + _t1551 + _t1557;
  const double d3F_dgab_dgbb2 = _t1*_t1573 + _t1*_t1574 + _t1541 + 0.2e1*_t1545;
  const double d3F_dgbb3 = _t1529;
  const double d4F_dna4 = _t1*(0.8e1*_t114*_t211*_t76*_t796 + _t117*(_t147*(_t109*_t1723 + _t1135*_t1648 + _t143*_t1685 + _t1578*_t693 + _t1584*_t220 - _t1597*_t1728 - _t1598*_t1765 - _t1648*_t1756 + _t1648*_t442 - _t1648*_t444 + _t1650*_t442 - _t1650*_t444 + _t1710*_t282 - _t1710*_t286 + _t1710*_t916 + _t1713*_t282 - _t1713*_t286 + _t1713*_t916 + _t1716*_t282 - _t1716*_t609 + _t1716*_t916 + _t1718*_t754 - _t1723*_t756 - _t1728*_t758 - _t1729*_t286 - _t1754*_t38 - _t1757*_t694 - _t1757*_t719 + _t1758*_t664*_t763 - _t1759*_t710 - _t1760*_t721 - _t1760*_t725 - _t1761*_t692 + 0.6e1*_t1765*_t262 + _t1766*_t749 + _t194*_t692 + _t219*_t610 + _t287*_t710 + _t610*_t710 + 0.4e1*_t673*_t763 - _t718*_t751 + _t718*_t754) + _t1578*_t1580 + _t1578*_t1589 + _t1583*(0.4e1*_t109 - 0.4e1*_t110) + _t1584*_t598 + _t1584*_t605 + _t1586*_t1587 + _t1590*(-_t1140*_t285 + 0.3e1*_t282 + 0.3e1*_t287 + 0.6e1*_t288 - 0.3e1*_t290) + _t1591*_t1592 + _t1591*_t1594 + 0.2e1*_t1593*_t611 + _t1595*_t749 + _t1754*_t54 + _t612*(_t1584*_t92 + _t1596*_t752 - _t1597 - _t1598*_t763 + _t1599*_t220 + _t194*_t219 + _t194*_t710 + _t262*_t766 - _t608*_t752 - _t609*_t718 - _t721*_t811 + 0.2e1*_t750 + 0.2e1*_t768 - 0.2e1*_t771) + 0.3e1*_t613*_t772 + 0.4e1*_t772*_t808) + 0.3e1*_t1174*_t776 + _t120*_t1651 + _t1684 + 0.2e1*_t1767*_t778 + _t1768*_t1769*_t76 + _t1769*_t1770 + _t1771*_t773 + _t1772*_t1773 + _t1773*_t1780 + _t1773*_t1782 + _t1773*_t776*_t800 + _t1774*_t788 + _t1774*_t797 + 0.2e1*_t1775*_t790 + _t1777*_t1778 + _t1783*_t1784 + _t1784*_t1792 + 0.8e1*_t1785*_t293 + 0.4e1*_t1786*_t1790 + _t1788*(-0.3e1*_t104 - 0.3e1*_t113) - _t461*_t773 + _t630*_t781 + 0.3e1*_t675*_t785 + 0.3e1*_t773*_t783 + _t779*((0.1e1 / 0.2e1)*_t206 + (0.1e1 / 0.2e1)*_t210) + _t793*(-_t103*_t1595 - 0.2e1*_t198 - 0.2e1*_t279 - 0.2e1*_t292)) + 0.12e2*_t114*_t797 + _t1575 + (0.16e2 / 0.9e1)*_t1576 - _t1577*_t594 + 0.8e1*_t182*_t185 + 0.4e1*_t581 + 0.4e1*_t589 + 0.4e1*_t774 + 0.4e1*_t775 + 0.4e1*_t777 + 0.4e1*_t780 + 0.4e1*_t782 + 0.8e1*_t784 + 0.8e1*_t786 + 0.12e2*_t787 + 0.12e2*_t789 + 0.4e1*_t794 + 0.12e2*_t801;
  const double d4F_dna3_dnb = _t1*(_t1056*_t776 + _t117*(_t141*_t1580 + _t141*_t1589 + _t147*(-_t1001*_t757 - _t1001*_t758 + _t109*_t1895 + _t109*_t872 + _t136*_t770 + _t138*_t749 + _t141*_t693 + _t143*_t1870 + _t144*_t692 - _t1584*_t353 - _t1728*_t924 - _t1755*_t752*_t885 - _t1759*_t338 + _t1797*_t339 + _t1798*_t220 + _t1805*_t219 + _t1890*_t282 - _t1890*_t286 + _t1890*_t916 + _t1891*_t754 - _t1895*_t756 - _t1899*_t286 - _t1925*_t38 - _t1926*_t283 + _t1926*_t753 + _t1928*_t219 + _t1928*_t710 + _t1929*_t763*_t886 - _t1930*_t710 - _t1931*_t1934*_t894 - _t1931*_t219*_t378 - _t1933*_t721 - _t1933*_t725 - _t1939*_t1940 + _t1939*_t764 + _t219*_t374 - _t219*_t376 + _t219*_t380 + _t287*_t338 + 0.3e1*_t288*_t894 + _t374*_t710 - _t376*_t710 + _t377*_t710 + _t380*_t710 + _t599*_t873 + _t673*_t920 - _t692*_t918 + _t718*_t917 - _t718*_t923 + _t750*_t885 - _t751*_t885 - _t751*_t898 + _t754*_t885 - _t755*_t898 - _t756*_t872 + _t765*_t885 - _t767*_t885 - _t767*_t898 + _t769*_t914) + _t1583*_t1796 + _t1586*_t447 + _t1590*(-_t1803*_t351 + _t1804 + _t1805 + _t1806 + 0.3e1*_t374 - 0.3e1*_t381) + _t1592*_t382 + _t1593*_t814 + _t1594*_t382 + _t1794*_t599 + _t1797*_t803 + _t1798*_t598 + _t1799*_t599 + 0.2e1*_t1800*_t291 + _t1801*_t599 + _t1802*_t599 + _t1807*_t278 + _t1808*_t1809 + _t1810*_t934 + _t1925*_t54 + _t310*_t749 + _t372*_t606 + _t401*_t772 + _t604*_t914 + _t611*_t807 + _t612*(-_t1029*_t219 + _t1578*_t339 + _t1596*_t285*_t885 + _t1766*_t378 + _t1811 - _t1813 - _t1814 - _t1816*_t927 + _t1818 + _t194*_t894 + _t219*_t312 + _t607*_t885 - _t609*_t885 - _t609*_t898 + 0.2e1*_t929 + 0.2e1*_t930 + 0.2e1*_t931 - 0.2e1*_t933) + _t614*_t934 + _t772*_t978) + _t1174*_t1943 + _t120*_t1847 + _t1256*_t776 + _t149*_t1772 + _t149*_t1780 + _t149*_t1782 + _t149*_t1953 + _t1767*_t944 + _t1768*_t946 + _t1770*_t332 + _t1775*_t954 + _t1777*_t384 + _t1778*_t959 + _t1778*_t961 + _t1785*_t1960 + _t1786*_t1967 + _t1788*_t1966 + _t1792*_t1970 + _t1869 + _t1941*_t778 + _t1942*_t935 + _t1944*_t1946 + _t1945*_t1947 + _t1948*_t293 + _t1949*_t935 + _t1950*_t798 + _t1951*_t384 + _t1952*_t940 + _t1954*_t1955 + 0.2e1*_t1956*_t298 + _t1957*_t798 + _t1958*_t798 + _t1959*_t798 + _t1960*_t797 + _t1961*_t958 + _t1963*_t299 + _t1964*_t940 + _t1965*_t390 + _t1968*_t1969 + 0.3e1*_t1972*_t83 + _t391*_t773 + _t393*_t675 + _t457*_t773 - _t461*_t935 + _t779*((0.1e1 / 0.2e1)*_t329 + (0.1e1 / 0.2e1)*_t331) + _t781*_t821 + 0.2e1*_t785*_t842 + _t793*(-0.2e1*_t309 - 0.2e1*_t311 - 0.2e1*_t315 - 0.2e1*_t373 - 0.2e1*_t383)) + _t114*_t1974 + _t1575 + (0.10e2 / 0.9e1)*_t1576 + _t1668*_t319 + _t185*_t1973 + _t1975*_t306 + _t1976*_t959 + _t1976*_t961 - _t569*_t865 + _t595 + _t802 + 0.3e1*_t860 + 0.3e1*_t861 + 0.3e1*_t869 + 0.3e1*_t936 + 0.3e1*_t937 + 0.3e1*_t938 + 0.3e1*_t939 + 0.3e1*_t941 + 0.3e1*_t942 + 0.3e1*_t943 + 0.3e1*_t945 + 0.3e1*_t947 + 0.3e1*_t948 + 0.3e1*_t949 + 0.3e1*_t953 + 0.3e1*_t955 + 0.3e1*_t957;
  const double d4F_dna2_dnb2 = _t1*(_t1005*_t785 + _t1036*_t1170 - _t1036*_t461 + _t1036*_t783 + _t1039*_t293 + _t1042*_t1174 + _t1042*_t2118 + _t1048*_t842 + _t1051*_t293 + _t1053*_t1783 + _t1053*_t1792 + _t1055*_t1950 + _t1055*_t1957 + _t1055*_t1958 + _t1055*_t1959 + _t1056*_t1943 + _t1057*_t1956 + _t1151*_t211 + _t1153*_t211 + _t1155*_t935 + _t1159*_t293 + _t117*(_t1021*_t192 + _t1035*_t1176 + _t1035*_t613 + _t1067*_t278 + _t1076*_t934 + _t1278*_t1817 + _t1316*_t934 + _t1335*_t278 + _t141*_t1585*_t809 + _t147*(-_t1001*_t1814 - _t1001*_t919 - _t1001*_t928 + _t1020*_t804 + _t1021*_t925 + _t1024*_t1710 - _t1027*_t1765 - _t1029*_t872 - _t1030*_t899 - _t1030*_t901 + _t109*_t2066 + _t1332*_t914 + _t136*_t1818 + _t143*_t2044 + _t1596*_t1927*_t894 + _t1596*_t886*_t920 + _t1710*_t443 - _t1710*_t445 - _t1755*_t285*_t431 - _t1759*_t413 + _t1765*_t432 + _t1811*_t885 - _t1813*_t885 - _t1813*_t898 - _t1816*_t338*_t378 + _t1817*_t339 + _t1891*_t917 - _t1930*_t894 - _t1934*_t413*_t926 + _t1999*_t434*_t763 + _t2001*_t760 - _t2003*_t760 - _t2005*_t372 + _t2059*_t282 - _t2059*_t286 + _t2059*_t916 - _t2066*_t756 - _t2070*_t286 - _t2071*_t286 - _t2103*_t38 + _t2104*_t262 - _t2104*_t922 + _t219*_t448 + _t220*_t440 + _t278*_t414 + _t282*_t431 - _t286*_t431 + _t287*_t413 + _t289*_t413 + _t312*_t872 + 0.4e1*_t338*_t379 + _t377*_t894 + _t431*_t916 + _t447*_t873 + _t810*_t894 - _t812*_t894 + _t813*_t894 - _t898*_t915 + _t898*_t917) + _t1590*_t1994 + _t1793*_t1987 + _t1794*_t447 + _t1799*_t447 + _t1800*_t809 + _t1808*_t977 + _t1809*_t1997 + _t1809*_t807 + _t1817*_t803 + _t1986*_t804 + _t1988*_t804 + _t1989*_t291 + _t1995*_t1996 + _t1998*_t809 + _t2103*_t54 + _t400*_t914 + _t440*_t598 + _t440*_t605 + _t612*(-_t1001*_t812 + 0.2e1*_t1022 + 0.2e1*_t1031 + 0.2e1*_t1032 + 0.2e1*_t1033 - 0.2e1*_t1034 - _t107*_t1815*_t2004 + 0.4e1*_t136*_t380 + _t138*_t1817 - _t141*_t2005 + _t1795*_t338 + _t194*_t413 + _t1999*_t973 - _t2000 + _t2001 - _t2003 + _t339*_t975 - _t760*_t974)) + _t120*_t2027 + _t1256*_t1943 + _t133*_t1972 + _t1773*_t332*_t958 + _t1941*_t2107 + _t1943*_t2116 + 0.2e1*_t1944*_t946 + _t1945*_t2115 + _t1947*_t2108 + _t1954*_t952 + _t1968*_t2124 + _t1985*_t950 + _t1985*_t959 + _t1985*_t961 + _t2043 + _t2105*_t779 + _t2106*_t960 + _t2110*_t793 + _t2111*_t299 + _t2113*_t960 + _t2114*_t960 + _t2117*_t952 + _t2119*_t2120 + _t2120*_t2125 + _t2122*_t299 + 0.2e1*_t2123*_t954 + _t452*_t788 + _t452*_t797 + _t458*_t935 + _t781*_t985) - _t1015*_t173 + 0.2e1*_t1037 + 0.2e1*_t1038 + 0.2e1*_t1040 + 0.2e1*_t1041 + 0.2e1*_t1043 + 0.2e1*_t1046 + 0.2e1*_t1047 + 0.2e1*_t1049 + 0.2e1*_t1052 + 0.2e1*_t1054 + _t1575 - _t173*_t865 + _t1771*_t384 + _t1773*_t950 + _t1773*_t959 + _t1773*_t961 + _t185*_t970 - _t1977*_t7 + _t1978*_t1979 + (0.4e1 / 0.3e1)*_t1981 + 0.4e1*_t1982 + _t1983*_t950 + _t1983*_t959 + 0.4e1*_t1984 + _t1985*_t391 + _t1985*_t457 + _t575 + 0.2e1*_t860 + 0.2e1*_t861 + 0.2e1*_t869 + 0.2e1*_t936 + 0.2e1*_t937 + 0.2e1*_t938 + 0.2e1*_t939 + 0.2e1*_t941 + 0.2e1*_t942 + 0.2e1*_t943 + 0.2e1*_t945 + 0.2e1*_t947 + 0.2e1*_t948 + 0.2e1*_t949 + 0.2e1*_t953 + 0.2e1*_t955 + 0.2e1*_t957 - _t963 + 0.2e1*_t967;
  const double d4F_dna_dnb3 = -_hc0[1]*_t2169 + _t1*(_t1005*_t2184 + _t1036*_t1156 + _t1036*_t2182 + _t1042*_t1247 + _t1044*_t2180 + _t1044*_t2181 + _t1051*_t1960 + _t1053*_t1963 + _t1056*_t2183 + _t1057*_t2188 + _t1081*_t781 + _t114*_t2178 + _t1147*_t306 + _t1151*_t1962 + _t1153*_t1962 + _t1157*_t384 + _t1159*_t1960 + _t1160*_t2106 + _t1160*_t2113 + _t1160*_t2114 + _t117*(_t1021*_t1072 + _t1035*_t1073 + _t1035*_t2142 + _t1067*_t1798 + _t1068*_t1986 + _t1070*_t1987 + _t1070*_t2126*_t972 + _t1132*_t191 + _t1146*_t808 + _t147*(-_t1001*_t1140*_t141*_t352 - _t1001*_t1803*_t2004 - _t1001*_t2000 - _t1019*_t136*_t1803 + _t1019*_t805 + _t1020*_t1068 + _t1021*_t1144 - _t1023*_t898 + _t1025*_t1891 + _t1025*_t898 - _t1028*_t898 + _t103*_t1113 + 0.3e1*_t1033*_t136 + _t109*_t1112 - _t1095*_t1756*_t760 + _t1097*_t766 + _t1099*_t763 - _t1112*_t756 + _t1124*_t1928 - _t1124*_t2176 + _t1124*_t374 + _t1124*_t379 - _t1124*_t812 + _t1132*_t92 + _t1133*_t760 - _t1134*_t760 + _t1136*_t760 + _t1138*_t1939 + _t1139*_t760 + _t1141*_t1929*_t760 - _t1142*_t760 - _t141*_t1931*_t2053 + _t143*_t2172 + _t1798*_t414 - _t1803*_t338*_t413 + _t1804*_t413 + _t1806*_t413 + _t1928*_t413 + _t1929*_t1936*_t973 - _t1932*_t2004*_t2139 + _t1936*_t1990 - _t1936*_t1991 - _t1938*_t2070*_t444 - _t1939*_t2177 + _t1993*_t338 + _t2127*_t339 - _t2140*_t353 - _t2173*_t38 - _t2174*_t763 - _t2176*_t413 + _t374*_t413 - _t376*_t413 + _t379*_t413) + _t1807*_t440 + _t1989*_t2134 + _t1992*_t382*_t971 + _t1997*_t2128 + _t2127*_t803 + _t2128*_t2135 + _t2130*_t977 + _t2131*_t450 + _t2132*_t601 + _t2133*_t372 + _t2141*_t612 + _t2173*_t54 + 0.2e1*_t807*_t977) + _t120*_t2159 + _t1249*_t2110 + _t1256*_t2183 + _t1790*_t2192 + _t1948*_t452 + _t1970*_t2111 + _t1975*_t2190 + _t2112*_t387 + 0.6e1*_t2115*_t332 + _t2116*_t2187 + _t2122*_t2191 + _t2125*_t2196 + _t2171 + _t2179*_t461 + _t2185*_t387 + _t2186*_t960 + _t2189*_t959 + _t2193*_t2194*_t954 + _t2194*_t2195) + 0.3e1*_t1037 + 0.3e1*_t1038 + 0.3e1*_t1040 + 0.3e1*_t1041 + 0.3e1*_t1043 + 0.3e1*_t1046 + 0.3e1*_t1047 + 0.3e1*_t1049 + 0.3e1*_t1052 + 0.3e1*_t1054 + _t1065 + _t1162 + _t1163*_t384 + _t149*_t1974 - _t1887 + _t1975*_t391 + 0.12e2*_t1979*_t316 + 0.6e1*_t1982 + 0.6e1*_t1984 + _t2197*_t959 + _t2198 + 0.3e1*_t967;
  const double d4F_dnb4 = _t1*(_t1039*_t2237 + _t1042*_t1983*_t956 + _t1051*_t2189 + _t1053*_t2122 + _t1081*_t133*_t302 + _t1101*_t2184 + _t1147*_t2182 + 0.4e1*_t1147*_t457 + _t1151*_t2236 + _t1153*_t2236 + _t1159*_t2237 + _t117*(_t1067*_t2140 + 0.2e1*_t1069*_t1075*_t806 + _t107*_t1796*_t2200 + _t1132*_t2109 + _t1146*_t2142 + 0.4e1*_t1146*_t978 + _t1318*_t2141 + _t1335*_t2140 + 0.8e1*_t141*_t450*_t971 + _t147*(-_t1001*_t1137 - _t1001*_t2137 + _t1024*_t2059 + _t1024*_t2071 + _t1024*_t2218 - _t1029*_t1112 + _t1099*_t1812 + _t1112*_t312 + _t1113*_t975 + _t1124*_t446 + _t1124*_t976 - _t1127*_t2234 - _t1129*_t2234 + 0.4e1*_t1132*_t138 - _t1134*_t898 + _t1135*_t2211 + _t1136*_t1891 + _t1136*_t898 - _t1141*_t1815*_t898 + _t143*_t2217 + _t144*_t2220 - _t1756*_t2211 + _t1758*_t2233 - _t1815*_t2233 + _t2059*_t443 - _t2059*_t445 - _t2070*_t445 + _t2071*_t443 - _t2071*_t974 + _t2104*_t2138 - _t2104*_t2139*_t434 + _t2140*_t414 + _t2211*_t442 - _t2211*_t444 + _t2213*_t442 - _t2213*_t444 + _t2218*_t443 - _t2218*_t445 - _t2220*_t918 - _t2224*_t375 - _t2232*_t38 + _t413*_t976) + _t1989*_t2203 + _t2132*_t2202 + _t2199*_t975 + _t2201*_t975 + _t2203*_t2204 + _t2232*_t54) + _t120*_t2214 + _t1310*_t2110 + _t1314*_t2183 + 0.4e1*_t1967*_t2192 + _t1983*_t2178 + _t2111*_t2240 + _t2112*_t2239 + _t2115*_t2241 + _t2179*_t500 + _t2180*_t2235 + _t2181*_t2235 + _t2185*_t2239 + _t2187*_t2238 + _t2190*_t2242 + _t2216 + _t2240*_t2243) + _t1039*_t2244 + 0.4e1*_t1062 + 0.4e1*_t1063 + 0.4e1*_t1148 + 0.4e1*_t1149 + 0.4e1*_t1150 + 0.4e1*_t1152 + 0.4e1*_t1154 + 0.4e1*_t1158 + _t1159*_t2244 + 0.12e2*_t1161 + _t1978*_t395 + _t2198 + _t2241*_t393 + _t2242*_t391 + 0.12e2*_t452*_t457;
  const double d4F_dna3_dgaa = _t2304;
  const double d4F_dna3_dgab = _t1*(_t117*(_t1225*_t1593 + _t1225*_t2252 + _t1225*_t2268 - _t1226*_t2273 + _t1233*_t604 + _t1240*_t1810 + _t1240*_t614 - _t1404*_t749 + _t1436*_t772 + _t147*(_t1233*_t769 - _t1235*_t718 + _t167*_t673 + _t167*_t693 - _t1940*_t2329 + _t219*_t490 + _t220*_t2310 - _t2326*_t38 - _t2327*_t283 + _t2327*_t753 - _t2328*_t721 - _t2328*_t725 + _t2329*_t764 + _t490*_t710) - _t1482*_t772 + _t1580*_t167 + _t1589*_t167 + _t1590*(0.3e1*_t490 - 0.3e1*_t491) + _t1592*_t492 + _t1594*_t492 + _t167*_t2269 - _t2256*_t2311 - _t2259*_t2312 + _t2261*_t492 - _t2264*_t2313 - _t2265*_t2313 - _t2271*_t2313 + _t2309*_t599 + _t2310*_t598 + _t2326*_t54 + _t488*_t606 + _t612*(0.2e1*_t1234 + 0.2e1*_t1236 - 0.2e1*_t1239 - _t167*_t2266 + _t2314*_t92)) + _t1215*_t1778 + _t1217*_t2249 + _t1220*_t1952 + _t1220*_t1964 + _t1220*_t2251 + _t1241*_t1942 + _t1241*_t1949 - _t1241*_t461 + _t1398*_t776 + _t170*_t1965 + _t171*_t1772 + _t171*_t1780 + _t171*_t1782 + _t171*_t1953 + _t1777*_t496 + _t1785*_t2307 + _t1788*_t2308 + _t1951*_t496 + _t1969*_t2306 + _t2250*_t496 + _t2305*_t798 + _t2307*_t797 + _t546*_t773 + _t793*(0.2e1*_t103*_t105*_t157*_t158*_t167*_t36 + 0.4e1*_t111*_t157*_t158*_t167*_t193*_t36*_t50 - 0.2e1*_t489 - 0.2e1*_t493 - 0.2e1*_t494)) + 0.3e1*_t1213 + 0.3e1*_t1214 + _t1215*_t1976 + 0.3e1*_t1218 + 0.3e1*_t1219 + 0.3e1*_t1221 + 0.3e1*_t1222 + 0.3e1*_t1242 + _t2245*_t496;
  const double d4F_dna3_dgbb = _t2304;
  const double d4F_dna2_dnb_dgaa = _t2388;
  const double d4F_dna2_dnb_dgab = _t1*(_t1056*_t1220 + _t117*(_t1176*_t1304 - _t1223*_t2351 + _t1225*_t1997 + _t1225*_t2135 + _t1225*_t807 - _t1226*_t2360 + _t1233*_t310 + _t1237*_t803 + _t1240*_t401 + _t1240*_t978 + _t1295*_t1808 + _t1295*_t2343 + _t1298*_t192 + _t1304*_t613 - _t1404*_t914 + _t141*_t2309 + _t1436*_t934 + _t147*(_t1233*_t138 + _t1234*_t885 - _t1235*_t885 - _t1235*_t898 + _t1237*_t339 + _t1238*_t136 + _t1298*_t925 + _t167*_t2385 + _t167*_t873 + _t219*_t524 + _t220*_t522 - _t2314*_t353 - _t2328*_t899 - _t2328*_t901 - _t2405*_t38 + _t2406*_t262 - _t2406*_t922 + _t490*_t894) - _t1482*_t934 + _t1590*_t2393 + _t167*_t1794 + _t167*_t1799 + _t167*_t1801 + _t167*_t1802 - _t167*_t2354 - _t167*_t2356 - _t167*_t2359 + _t1800*_t492 + _t1998*_t492 + _t2131*_t492 + _t2260*_t526 - _t2311*_t2344 - _t2312*_t2347 - _t2313*_t2345 - _t2349*_t495 - _t2352*_t495 + _t2355*_t488 + _t2394*_t932 + _t2405*_t54 + _t522*_t598 + _t522*_t605 + _t612*(_t1224*_t136 + 0.2e1*_t1300 + 0.2e1*_t1301 - 0.2e1*_t1303 - _t167*_t2357 + _t2395)) + _t1170*_t1305 + _t1174*_t1291 + _t1215*_t952 + _t1217*_t2123 + _t1217*_t2338 + _t1217*_t2339 + _t1220*_t1256 + _t1220*_t2116 + _t1241*_t391 + _t1241*_t457 + _t1291*_t2118 - _t1305*_t461 + _t1305*_t783 + _t1398*_t940 + _t170*_t1956 + _t170*_t2332 + _t170*_t2334 + _t171*_t1950 + _t171*_t1957 + _t171*_t1958 + _t171*_t1959 + _t171*_t2330 + _t1954*_t496 + _t2117*_t496 + _t2124*_t2306 + _t2308*_t2336 + _t2341*_t496 + _t2389*_t960 + _t2390*_t960 + _t2391*_t959 + _t2391*_t961 + _t2392*_t793 + _t496*_t951 + _t529*_t788 + _t529*_t797 + _t546*_t935) + _t1243 + _t2407;
  const double d4F_dna2_dnb_dgbb = _t2388;
  const double d4F_dna_dnb2_dgaa = _t2451;
  const double d4F_dna_dnb2_dgab = _t1*(_t1036*_t546 + _t1039*_t496 + _t1042*_t1398 + _t1051*_t496 + _t1055*_t2389 + _t1055*_t2390 + _t1155*_t1305 + _t1159*_t496 + _t117*(-_t1021*_t1404 + _t1035*_t1436 - _t1035*_t1482 + _t1067*_t488 + _t1076*_t1304 - _t1223*_t2430 + _t1295*_t2130 + _t1295*_t2420 + _t1295*_t807 + _t1298*_t400 + _t1304*_t1316 + _t1335*_t488 + _t1352*_t191 + _t1356*_t803 + _t1358*_t808 + _t147*(-_t1001*_t1299 + _t1020*_t167 - _t1027*_t2329 + _t1294*_t338 + _t1298*_t1332 + _t1352*_t92 + _t1353*_t760 - _t1354*_t760 + _t1356*_t339 + _t136*_t2395 + _t167*_t2449 - _t167*_t2450 - _t2053*_t2328 + _t2329*_t432 - _t2456*_t353 - _t2462*_t38 + _t413*_t490 + _t414*_t488) + _t167*_t1986 + _t167*_t1988 - _t167*_t2431 - _t167*_t2435 - _t167*_t2436 + _t1989*_t492 + _t1995*_t526 + _t2204*_t492 - _t2312*_t2426 - _t2313*_t2422 - _t2313*_t2439 + _t2355*_t522 + _t2393*_t2425 - _t2424*_t2454 + _t2427*_t492 - _t2428*_t495 + _t2455*_t932 + _t2457*_t612 + _t2458*_t809 + _t2459*_t809 + _t2462*_t54 + _t447*_t492*_t971) + _t1217*_t2410 + _t1217*_t2411 + _t1247*_t1291 + _t1249*_t2392 + _t1291*_t2116 + _t1291*_t2415 + _t1291*_t2418 + _t1305*_t458 + _t1344*_t952 + _t1359*_t306 + _t170*_t2188 + _t170*_t2195 + _t170*_t2409 + _t171*_t2106 + _t171*_t2113 + _t171*_t2114 + _t171*_t2408 + _t2308*_t2413 + _t2412*_t529 + _t2414*_t496 + _t2416*_t496 + _t2452*_t952 + _t2453*_t461 + _t529*_t951 + _t529*_t961) + _t1361 + _t2407;
  const double d4F_dna_dnb2_dgbb = _t2451;
  const double d4F_dnb3_dgaa = _t2499;
  const double d4F_dnb3_dgab = _t1*(_t1042*_t1474 + _t1051*_t529 + _t1147*_t546 + _t1155*_t1359 + _t1156*_t1359 + _t1157*_t529 + _t1159*_t2502 + _t1160*_t170*_t2243 + _t1160*_t2501 + _t117*(_t1067*_t2504 + _t1068*_t2503 + _t1072*_t1352 + _t1073*_t1358 + _t1076*_t1358 - _t1132*_t1404 + _t1146*_t1436 - _t1146*_t1482 - _t1226*_t2484 + _t1295*_t2479 + _t1318*_t2457 + _t1336*_t2458 + _t1336*_t2459 + _t147*(_t1099*_t167 + _t1113*_t167 + _t1124*_t524 - _t1127*_t2328 - _t1129*_t2328 + _t1138*_t2406 + _t1144*_t1352 - _t1354*_t898 - _t167*_t2174 + _t167*_t2498 - _t2177*_t2406 + _t2504*_t414 - _t2506*_t38 + _t413*_t524) + _t167*_t2199 + _t167*_t2201 + _t1989*_t526 + _t2133*_t522 - _t2200*_t2312 + _t2204*_t526 - _t2313*_t2481 - _t2313*_t2482 - _t2313*_t2483 + _t2393*_t2478 - _t2454*_t2477 + _t2475*_t526 + _t2480*_t526 + _t2506*_t54) + _t1217*_t2466 + _t1291*_t2238 + _t1291*_t2469 + _t1291*_t2472 + _t1310*_t2392 + _t1344*_t2189 + _t171*_t2178 + _t171*_t2464 + _t2112*_t2500 + _t2185*_t2500 + _t2190*_t2502 + _t2308*_t2468 + _t2416*_t529 + _t2452*_t2470 + _t2453*_t500) + _t1163*_t529 + 0.3e1*_t1342 + 0.3e1*_t1343 + _t1344*_t2197 + 0.3e1*_t1345 + 0.3e1*_t1346 + 0.3e1*_t1347 + 0.3e1*_t1348 + 0.3e1*_t1360;
  const double d4F_dnb3_dgbb = _t2499;
  const double d4F_dna2_dgaa2 = _t2548;
  const double d4F_dna2_dgaa_dgab = _t1*(_t162*_t2549 + _t163*_t2305 + _t170*_t2508 + _t2308*_t2512 + _t2509*_t2550 + _t2573) + 0.2e1*_t1399 + 0.2e1*_t1400 + _t2574;
  const double d4F_dna2_dgaa_dgbb = _t2548;
  const double d4F_dna2_dgab2 = _t1*(_t117*(_t1176*_t1435 - _t1225*_t2589 - _t1233*_t2591 + _t1240*_t1437 - _t1240*_t2594 + _t1408*_t2523 - _t1408*_t2540 + _t1408*_t2544 + _t1431*_t192 + _t1435*_t613 - _t1438*_t2545 - _t1440*_t2546 + _t1441*_t2547 + _t147*(_t1431*_t925 - _t1440*_t2542 + _t2543*_t2593 - _t2586*_t38 + _t2593*_t261) - _t1689*_t2534 - _t2270*_t2590 + _t2309*_t495 + _t2314*_t2394 - _t2517*_t2582 + _t2521*_t2584 - _t2532*_t2588 + _t2539*_t2584 - _t2552*_t2583 - 0.8e1*_t2554*_t488 + _t2560*_t2587 + _t2561*_t2587 + _t2586*_t54 + _t2592*_t278 + _t612*(_t1377*_t1440 - 0.2e1*_t1434)) + _t1170*_t1442 + _t1174*_t562 + 0.4e1*_t1215*_t496 + _t1217*_t1776*_t2391 + _t1220*_t2580 + _t1220*_t2581 + _t1241*_t1428 - _t1442*_t461 + _t1442*_t783 + _t170*_t2549 + _t170*_t2576 + _t171*_t2305 + _t2118*_t562 + _t2308*_t2579 + _t2509*_t2577 + _t2578*_t793 + _t563*_t788 + _t563*_t797) + 0.2e1*_t1423 + 0.2e1*_t1425 + 0.2e1*_t1426 + 0.2e1*_t1427 + 0.2e1*_t1443 + _t2575*_t496;
  const double d4F_dna2_dgab_dgbb = _t1*(_t1446*_t2509 + _t1446*_t2516 + _t162*_t2576 + _t1792*_t2595 + _t2248*_t2579 + _t2573) + 0.2e1*_t1447 + 0.2e1*_t1448 + _t2574;
  const double d4F_dna2_dgbb2 = _t2548;
  const double d4F_dna_dnb_dgaa2 = _t2622;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t162*_t2623 + _t163*_t2389 + _t163*_t2390 + _t2193*_t2550 + _t2308*_t2598 + _t2550*_t2596 + _t2634) + _t1421 + _t1492;
  const double d4F_dna_dnb_dgaa_dgbb = _t2622;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1056*_t562 + _t117*(-_t1223*_t2625 - _t1223*_t2626 - _t1295*_t2589 - _t1298*_t2591 + _t1304*_t1437 - _t1304*_t2594 + _t1356*_t2394 + _t1408*_t2608 - _t1408*_t2615 + _t1408*_t2618 + _t1431*_t310 + _t1435*_t401 + _t1435*_t978 - _t1438*_t2619 - _t1440*_t2620 + _t1441*_t2621 + _t1441*_t972 + _t147*(_t136*_t1433 + _t138*_t1431 - _t1440*_t2616 + _t1498*_t92 + _t2593*_t2617 - _t2645*_t38) + _t1498*_t191 + _t1499*_t932 + _t1502*_t808 - _t1689*_t2612 - _t2314*_t2627 - _t2353*_t2590 - _t2456*_t2554 + _t2560*_t2641 + _t2561*_t2641 + _t2584*_t2613 - _t2588*_t2611 - _t2603*_t2639 + _t2629*_t558 + _t2638*_t488 - _t2639*_t972 + _t2640*_t612 + _t2642*_t492 + _t2645*_t54) + _t1215*_t2636 + _t1247*_t562 + _t1249*_t2578 + _t1256*_t562 + _t1291*_t2580 + _t1291*_t2581 + _t1305*_t1428 + _t1344*_t2391 + _t1442*_t391 + _t1442*_t457 + _t1503*_t306 + _t170*_t2623 + _t171*_t2389 + _t171*_t2390 + _t2193*_t2577 + _t2308*_t2635 + _t2391*_t2452 + _t2577*_t2596 + _t2637*_t461 + _t563*_t950 + _t563*_t959) + _t1444 + _t1505;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1446*_t2193 + _t1446*_t2596 + _t1446*_t2601 + _t2119*_t2595 + _t2125*_t2595 + _t2248*_t2635 + _t2634) + _t1449 + _t1508;
  const double d4F_dna_dnb_dgbb2 = _t2622;
  const double d4F_dnb2_dgaa2 = _t2674;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t162*_t2675 + _t163*_t2501 + _t170*_t2646 + _t2308*_t2650 + _t2550*_t2648 + _t2683) + 0.2e1*_t1475 + 0.2e1*_t1476 + _t2684;
  const double d4F_dnb2_dgaa_dgbb = _t2674;
  const double d4F_dnb2_dgab2 = _t1*(_t1039*_t563 + _t1159*_t563 + _t117*(-_t1258*_t2583*_t526 - _t1295*_t160*_t2313*_t2663 + _t1316*_t1502 + _t1318*_t2640 - _t1352*_t2591 + _t1358*_t1437 - _t1358*_t2594 + _t1408*_t2659 - _t1408*_t2667 + _t1408*_t2670 - _t1438*_t2671 - _t1440*_t2672 + _t1441*_t2673 - _t1465*_t2583*_t522 + _t147*(_t1332*_t1498 - _t1440*_t2669 - _t2690*_t38 + _t2691*_t413 + _t2691*_t431) + _t1498*_t400 + _t1502*_t401 - _t1689*_t2662 - _t2313*_t2353*_t526 + _t2455*_t2456 + 0.2e1*_t2458*_t526 + _t2503*_t495 + _t2584*_t2676 + _t2584*_t2679 + _t2592*_t440 + _t2642*_t526 - _t2655*_t2689 - _t2661*_t558 + _t2690*_t54) + _t1291*_t2687 + _t1291*_t2688 + _t1310*_t2578 + _t1314*_t562 + 0.4e1*_t1344*_t529 + _t1359*_t1428 + _t1503*_t391 + _t1503*_t458 + _t170*_t2675 + _t170*_t2685 + _t171*_t2501 + _t2308*_t2686 + _t2452*_t2636 + _t2577*_t2648 + _t2637*_t500 + _t2647*_t562) + 0.2e1*_t1493 + 0.2e1*_t1495 + 0.2e1*_t1496 + 0.2e1*_t1497 + 0.2e1*_t1504 + _t2575*_t529;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t1446*_t2648 + _t1446*_t2654 + _t162*_t2685 + _t2111*_t2595 + _t2248*_t2686 + _t2683) + 0.2e1*_t1506 + 0.2e1*_t1507 + _t2684;
  const double d4F_dnb2_dgbb2 = _t2674;
  const double d4F_dna_dgaa3 = _t2711;
  const double d4F_dna_dgaa2_dgab = _t1*(_t1530*_t2306 + _t2308*_t2697 + 0.2e1*_t2713 + _t2724) + _t2726;
  const double d4F_dna_dgaa2_dgbb = _t2711;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t1363*_t562 + _t2308*_t2730 + _t2391*_t2728 + _t2577*_t2693 + _t2578*_t2695 + 0.2e1*_t2727 + 0.2e1*_t2729 + _t2734) + _t2735;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t1446*_t2693 + _t2248*_t2730 + _t2713 + _t2724 + _t2736) + _t2737;
  const double d4F_dna_dgaa_dgbb2 = _t2711;
  const double d4F_dna_dgab3 = _t1*(_t117*(0.3e1*_hc1[0]*_t105*_t1435*_t167*_t33 + (0.1e1 / 0.16e2)*_t103*_t1514*_t1515*_t167*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + (0.1e1 / 0.32e2)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t492*params->BB + (0.3e1 / 0.16e2)*_t111*_t1514*_t1515*_t167*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + 0.18e2*_t111*_t1560*_t535*_t536*_t600*_t90 - _t1431*_t2745 - _t1435*_t2746 - _t1562*_t2702 - _t1563*_t2720 - _t1689*_t2718 + 0.6e1*_t193*_t488*_t535*_t536*_t558*_t90 - _t2537*_t2749 - _t2584*_t2716 - _t2719*_t2748 + 0.18e2*_t492*_t50*_t535*_t536*_t558*_t600*_t90) + _t1215*_t2738 + _t1424*_t562 + _t1442*_t2744 + _t1548*_t2307 + _t1564*_t306 + _t2308*_t2742 + _t2569*_t2743 + _t2577*_t2739 + _t2578*_t2741 + _t2580*_t562 + _t2740*_t461) + _t2750;
  const double d4F_dna_dgab2_dgbb = _t1*(_t1166*_t563 + _t1424*_t554 + _t1446*_t2739 + _t1558*_t2391 + _t2248*_t2742 + _t2340*_t562 + _t2570*_t2741 + _t2727 + _t2729 + _t2734) + _t2751;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t1367*_t2739 + _t1424*_t540 + _t2510*_t2741 + _t2696*_t2752 + 0.2e1*_t2714 + 0.2e1*_t2715 + _t2723 + 0.2e1*_t2736) + _t2753;
  const double d4F_dna_dgbb3 = _t2711;
  const double d4F_dnb_dgaa3 = _t2763;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t2308*_t2757 + _t2550*_t2754 + 0.2e1*_t2765 + _t2775) + _t2726;
  const double d4F_dnb_dgaa2_dgbb = _t2763;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t1452*_t562 + _t2308*_t2778 + _t2577*_t2754 + _t2578*_t2755 + _t2636*_t2728 + 0.2e1*_t2776 + 0.2e1*_t2777 + _t2779) + _t2735;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t1446*_t2754 + _t2248*_t2778 + _t2765 + _t2775 + _t2780) + _t2737;
  const double d4F_dnb_dgaa_dgbb2 = _t2763;
  const double d4F_dnb_dgab3 = _t1*(_t117*(0.3e1*_hc1[0]*_t105*_t1502*_t167*_t33 + (0.1e1 / 0.32e2)*_t105*_t157*_t158*_t36*_t39*_t40*_t41*_t42*_t47*_t526*params->BB + (0.1e1 / 0.16e2)*_t141*_t1514*_t1515*_t167*_t193*_t264*_t39*_t40*_t41*_t42*_t47*params->BB + (0.3e1 / 0.16e2)*_t146*_t1514*_t1515*_t167*_t264*_t39*_t40*_t41*_t42*_t47*_t50*_t600*params->BB + 0.18e2*_t146*_t1560*_t535*_t536*_t600*_t90 - _t1498*_t2745 - _t1502*_t2746 - _t1562*_t2759 - _t1563*_t2772 - _t1689*_t2770 + 0.6e1*_t193*_t522*_t535*_t536*_t558*_t90 - _t2584*_t2768 - _t2678*_t2749 - _t2748*_t2771 + 0.18e2*_t50*_t526*_t535*_t536*_t558*_t600*_t90) + _t1344*_t2738 + _t1494*_t562 + _t1503*_t2744 + _t1548*_t2502 + _t1564*_t457 + _t2308*_t2783 + _t2577*_t2781 + _t2578*_t2782 + _t2681*_t2743 + _t2687*_t562 + _t2740*_t500) + _t2750;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t1309*_t563 + _t1446*_t2781 + _t1494*_t554 + _t1558*_t2636 + _t2248*_t2783 + _t2471*_t562 + _t2570*_t2782 + _t2776 + _t2777 + _t2779) + _t2751;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t1367*_t2781 + _t1494*_t540 + _t2510*_t2782 + _t2752*_t2756 + 0.2e1*_t2766 + 0.2e1*_t2767 + _t2774 + 0.2e1*_t2780) + _t2753;
  const double d4F_dnb_dgbb3 = _t2763;
  const double d4F_dgaa4 = _t2808;
  const double d4F_dgaa3_dgab = _t2728*_t2809 + _t2807*_t2810 + _t2830;
  const double d4F_dgaa3_dgbb = _t2808;
  const double d4F_dgaa2_dgab2 = _t2578*_t2802 + _t2728*_t2832 + _t2810*_t2833 + _t2826*_t2831 + _t2839;
  const double d4F_dgaa2_dgab_dgbb = _t1558*_t2804 + _t2728*_t2804 + _t2806*_t2833 + _t2830;
  const double d4F_dgaa2_dgbb2 = _t2808;
  const double d4F_dgaa_dgab3 = _t1555*_t2844 + _t2578*_t2840 + _t2740*_t2797 + _t2743*_t2824 + _t2810*_t2842 + _t2831*_t2841 + 0.3e1*_t2843 + _t2847;
  const double d4F_dgaa_dgab2_dgbb = _t163*_t2849 + _t2570*_t2840 + _t2806*_t2842 + _t2813*_t562 + _t2839 + _t2848;
  const double d4F_dgaa_dgab_dgbb2 = _t1558*_t2809 + _t163*_t2850 + _t2510*_t2840 + _t2813*_t2826 + _t2829;
  const double d4F_dgaa_dgbb3 = _t2808;
  const double d4F_dgab4 = 0.3e1*_t1548*_t2857 + _t1564*_t2844 + _t171*_t2811*_t2841 + _t2578*_t2856 + _t2740*_t2853 + _t2743*_t2854 + _t2796*(-_t2814*_t2851 + _t2816*_t2851 - 0.1e1 / 0.1536e4*_t2817 + (0.1e1 / 0.1536e4)*_t2818 + _t2835*_t2852 - _t2837*_t2852) + _t2810*_t2858;
  const double d4F_dgab3_dgbb = _t1*_t1558*_t2738 + _t1428*_t2860 + _t1564*_t2834 + _t171*_t2849 + _t2570*_t2856 + _t2733*_t2853 + _t2806*_t2858 + _t2824*_t562 + _t2826*_t2854 + _t2843 + _t2847 + _t2859*_t562;
  const double d4F_dgab2_dgbb2 = _t1369*_t2860 + _t1527*_t2857 + _t1539*_t2823 + _t171*_t2850 + _t2510*_t2856 + _t2722*_t2853 + _t2826*_t2859 + _t2838 + _t2848 + _t2854*_t540;
  const double d4F_dgab_dgbb3 = _t1367*_t171*_t2806 + _t1539*_t2798 + _t2510*_t2595*_t2801 + _t2694*_t2853 + _t2698*_t2824 + _t2822 + 0.3e1*_t2828 + 0.2e1*_t2859*_t540;
  const double d4F_dgbb4 = _t2808;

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
