/*
  Generated from python/mgga_exc/mgga_xc_cc06.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_cc06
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063883732000000002*rs + 0.03109;
  const double _t20 = -_t19;
  const double _t21 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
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
  const double _t45 = 0.0021973866044103793*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698273699999998*_t46 - 0.2194783005*_t47 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.04459485186*_t46 - 0.17489865899999998*_t47 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279982860000002*_t46 - 0.2361579087*_t47 - 0.061303990160000002*rs - 0.2230841432;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.0132882934*_t8;
  const double _t62 = 0.58482233974552045*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063883732000000002*_t23 - _t45 - _t61;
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
  const double _t71 = -0.07639991430000001*_t69 + 0.11807895435*_t70 - 0.061303990160000002;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947732088207587*_t52;
  const double _t81 = -0.02229742593*_t69 + 0.087449329499999992*_t70 - 0.033551767079999996;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559965720000004*_t46 - 0.4723158174*_t47 - 0.12260798032*rs - 0.4461682864;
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
  const double _t96 = -0.089189703719999999*_t46 - 0.34979731799999997*_t47 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078491368499999992*_t69 + 0.10973915025*_t70 - 0.038873070599999997;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31396547399999997*_t46 - 0.438956601*_t47 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020057286198268969*_t46 + 0.0028042185857914933*_t47 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608979078130226*_t46 - 0.0062762711590720255*_t47 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t64*(0.00019598426020565857*_t46 + 0.00076863994083187757*_t47 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199957150000005*_t118 - 0.17711843152500001*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864880200000001*_t78;
  const double _t124 = 0.0265765868*rs + 0.124364;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.006592159813231138*_t81;
  const double _t131 = 0.039864880200000001*_t83*_t87;
  const double _t132 = -0.15279982860000002*_t69 + 0.2361579087*_t70 - 0.12260798032;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148712965*_t118 - 0.13117399424999998*_t119;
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
  const double _t147 = -0.61119931440000008*_t46 - 0.94463163480000001*_t47 - 0.24521596064000001*rs - 0.89233657280000001;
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
  const double _t158 = 1.1696446794910409*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.006592159813231138*_t98;
  const double _t161 = -0.04459485186*_t69 + 0.17489865899999998*_t70 - 0.067103534159999992;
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
  const double _t173 = -0.45839948580000006*_t46 - 0.70847372610000003*_t47 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837940744*_t46 - 0.69959463599999994*_t47 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378455557999999*_t46 - 0.52469597699999992*_t47 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039245684249999996*_t118 - 0.16460872537499999*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698273699999998*_t69 + 0.2194783005*_t70 - 0.077746141199999994;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62793094799999993*_t46 - 0.877913202*_t47 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47094821099999995*_t46 - 0.65843490149999995*_t47 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015042964648701725*_t69 - 0.0021031639393436202*_t70 + 0.00074500704726824379) + _t102*_t187 + 0.019165119600000002*_t108 - 0.019165119600000002*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947732088207587*rs - 0.039503579405130412) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.0127767464*rs - 0.062179999999999999) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.0030456734308597672*_t69 + 0.0047072033693040189*_t70 - 0.0024438762235103788) + _t64*(0.00014698819515424394*_t69 - 0.00057647995562390821*_t70 + 0.00022117861060766742) + 0.006592159813231138*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299935725000008*_t210 + 0.44279607881250005*_t211);
  const double _t213 = 0.1063063472*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053153173599999999*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053153173599999999*_t133;
  const double _t222 = 0.1063063472*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.07639991430000001*_t118 - 0.35423686305000002*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032487183262504181*_t46 + 0.050210169272576204*_t47 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t229 = 0.01624359163125209*_t46 + 0.025105084636288102*_t47 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016723069447499999*_t210 + 0.32793498562499995*_t211);
  const double _t235 = -0.22919974290000003*_t69 + 0.35423686305000002*_t70 - 0.18391197048000002;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559965720000004*_t69 + 0.4723158174*_t70 - 0.24521596064000001);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679897160000012*_t46 - 1.4169474522000001*_t47 - 0.36782394096000004*rs - 1.3385048592);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087895464176415174*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017579092835283035*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670192365612*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.02229742593*_t118 - 0.26234798849999996*_t119;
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
  const double _t280 = 0.0087895464176415174*_t17*_t179;
  const double _t281 = -0.066892277789999996*_t69 + 0.26234798849999996*_t70 - 0.10065530123999999;
  const double _t282 = _t156*_t158*_t91;
  const double _t283 = _t281*_t282;
  const double _t284 = _t161*_t282;
  const double _t285 = _t282*_t81;
  const double _t286 = _t180*(-0.089189703719999999*_t69 + 0.34979731799999997*_t70 - 0.13420706831999998);
  const double _t287 = _t158*_t161;
  const double _t288 = _t179*_t287;
  const double _t289 = _t127*_t77*(-0.76399914300000016*_t46 - 1.1807895435*_t47 - 0.3065199508*rs - 1.115420716);
  const double _t290 = _t274*_t289;
  const double _t291 = _t289*_t84;
  const double _t292 = _t173*_t84;
  const double _t293 = _t127*_t292*_t77;
  const double _t294 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t295 = _t294*(-0.26756911115999998*_t46 - 1.0493919539999998*_t47 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t296 = _t177*_t294;
  const double _t297 = _t294*_t96;
  const double _t298 = 0.0087895464176415174*_t185;
  const double _t299 = _t287*_t52;
  const double _t300 = _t178*_t90;
  const double _t301 = _t177*_t299*_t300;
  const double _t302 = _t258*_t300*_t97;
  const double _t303 = _t300*_t81;
  const double _t304 = _t163*_t177*_t303;
  const double _t305 = _t158*_t303*_t97;
  const double _t306 = _t14*_t55*_t97;
  const double _t307 = _t281*_t306*_t89;
  const double _t308 = _t184*_t299;
  const double _t309 = _t184*_t261*_t96;
  const double _t310 = _t147*_t148*_t292*_t86;
  const double _t311 = _t14*_t155*_t92*(-0.22297425930000001*_t46 - 0.87449329499999995*_t47 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t312 = _t177*_t311;
  const double _t313 = _t311*_t96;
  const double _t314 = _t14*_t155*_t183*_t92*_t96;
  const double _t315 = _t177*_t178*_t183*_t306;
  const double _t316 = 0.025553492800000001*_t196;
  const double _t317 = _t20*(0.078491368499999992*_t118 - 0.32921745074999997*_t119);
  const double _t318 = 0.2e1*_t20;
  const double _t319 = -0.23547410549999997*_t69 + 0.32921745074999997*_t70 - 0.11661921179999998;
  const double _t320 = _t106*_t191;
  const double _t321 = 0.2e1*_t194;
  const double _t322 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t323 = _t318*_t322;
  const double _t324 = _t205*_t207;
  const double _t325 = _t105*_t202*_t48;
  const double _t326 = _t201*_t325;
  const double _t327 = _t206*_t51;
  const double _t328 = _t107*_t190;
  const double _t329 = _t328*(-0.78491368499999992*_t46 - 1.0973915025000001*_t47 - 0.19436535299999999*rs - 0.96343246500000013);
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
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.0265765868*_t60 + _t73 + _t79*_t80 + _t88;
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
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.006592159813231138*_hc0[0] - 0.006592159813231138*_hc1[0] + 0.013184319626462276) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864880200000001*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.006592159813231138*_hc0[1] + 0.006592159813231138*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053153173599999999*_t121 + 3.5089340384731225*_t13*_t17*_t251 + 0.0087895464176415174*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017579092835283035*_hc0[0] + 0.017579092835283035*_hc1[0] - 0.035158185670566069) + _t17*_t18*(_t100*(-0.0010028643099134484*_t118 + 0.0042063278786872394*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t327 - _t101*_t194*_t195 - _t101*_t200*_t325 + _t101*_t316 + _t102*(-0.058868526374999994*_t210 + 0.41152181343749994*_t211) + _t103*_t245 + _t109*_t214 - 0.051106985600000002*_t110*_t199 - 0.025553492800000001*_t110*_t324 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t325 + _t111*_t207*_t319 - _t111*_t329 - 0.025553492800000001*_t113*_t193 + _t113*_t317 + _t149*_t228 + _t149*_t229 - 0.017579092835283035*_t157 + _t179*(-0.0015678740816452686*_t46 - 0.0061491195266550206*_t47 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t179*(-0.00078393704082263429*_t46 - 0.0030745597633275103*_t47 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t187*_t196*_t318 - 0.051106985600000002*_t192 + _t193*_t316 + 0.3e1*_t194*_t199 - _t196*_t317 + 0.2e1*_t197*_t320 - _t197*_t326 - _t20*_t201*_t329 + _t200*_t322 + _t201*_t202*_t327*_t48 + _t201*_t323 - _t203*_t321 + _t203*(-0.016045828958615175*_t46 - 0.022433748686331946*_t47 - 0.0039733709187639663*rs - 0.019695251646131003) + _t203*(-0.0080229144793075875*_t46 - 0.011216874343165973*_t47 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t204*(-0.31396547399999997*_t69 + 0.438956601*_t70 - 0.15549228239999999) - _t206*_t328 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184319626462274*rs + 0.11851073821539124) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t283 + _t284 + _t285 - _t286 - _t288 + _t290 + _t291 + _t293 + _t295 + _t296 + _t297 - _t298 - _t301 - _t302 - _t304 - _t305 + _t307 + _t308 + _t309 - _t310 - _t312 - _t313 - _t314 + _t315 + _t318*_t319*_t320 + _t320*_t321 + _t321*_t324 - _t321*_t326 + _t323*(-0.9418964219999999*_t46 - 1.3168698029999999*_t47 - 0.23323842359999997*rs - 1.156118958) + _t59*(0.0020304489539065113*_t118 - 0.0094144067386080377*_t119) + _t64*(-9.7992130102829287e-5*_t118 + 0.0011529599112478164*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t283 - _t17*_t284 - _t17*_t285 + _t17*_t286 + _t17*_t288 - _t17*_t295 - _t17*_t296 - _t17*_t297 + _t17*_t298 + _t17*_t301 + _t17*_t302 + _t17*_t304 + _t17*_t305 - _t17*_t307 - _t17*_t308 - _t17*_t309 + _t17*_t312 + _t17*_t313 + _t17*_t314 - _t17*_t315 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t290 - _t291 - _t293 + _t310;
  out[14] = d4f_drs4;
#endif
}

static inline void cc06_f_rest(const xc_func_type *p, double rs, double z, double us0, double us1, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = _t1 + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = _t3*us0;
  const double _t5 = 0.1e1 / 0.2e1 - _t1;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = _t6*us1;
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*(_t4 + _t7);
  const double _t12 = 0.002*_t11 - 0.00069999999999999999;
  const double _t13 = 0.0064999999999999997*_t11 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t10*_t6;
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = _t10*(0.002*_t4 + 0.002*_t7);
  const double _t19 = 0.002*_t14*_t16 + _t16*_t17*(4.5499999999999996e-6 - 0.0064999999999999997*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t5 * _t5 * _t5 * POW_1_3(_t5));
  const double _t21 = POW_1_3(0.6e1);
  const double _t22 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t23 = _t21*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = 0.000156*_t17;
  const double _t26 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t27 = _t26*(0.00050699999999999996*_t18 - 3.5489999999999998e-7);
  const double _t28 = -_t24*_t25 + _t24*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = (0.1e1 / (M_PI * M_PI));
  const double _t30 = pow(_t5, 0.5e1);
  const double _t31 = _t29*_t30;
  const double _t32 = 1.8252000000000001e-5*_t26;
  const double _t33 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t34 = _t33*(4.1523299999999997e-8 - 5.9318999999999992e-5*_t18);
  const double _t35 = _t31*_t32 + _t31*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t37 = _t36*_t8;
  const double _t38 = _t37*(_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t39 = 4.7455200000000003e-7*_t33;
  const double _t40 = pow(_t13, -0.5e1);
  const double _t41 = _t40*(1.5422939999999997e-6*_t18 - 1.0796057999999997e-9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _t12*_t17;
  const double _t43 = 0.0064999999999999997*_t10*_t42;
  const double _t44 = 0.002*_t14*_t3*_t8*_t9 - _t3*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t23*_t25;
  const double _t46 = _t3*_t6;
  const double _t47 = _t23*_t27*_t46 - _t45*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t29*_t32;
  const double _t49 = _t20*_t3;
  const double _t50 = _t29*_t34;
  const double _t51 = _t48*_t49 + _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t37*_t39;
  const double _t53 = _t3*_t52;
  const double _t54 = _t30*_t37;
  const double _t55 = _t3*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = (_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t57 = _t23*_t26;
  const double _t58 = _t12*_t57;
  const double _t59 = 0.00050699999999999996*_t58;
  const double _t60 = -_t45*_t56 + _t56*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t56*_t6;
  const double _t62 = _t48*_t61 + _t50*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _t20*_t56;
  const double _t64 = _t37*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = pow(_t2, 0.5e1);
  const double _t66 = _t29*_t33;
  const double _t67 = _t12*_t66;
  const double _t68 = 5.9318999999999992e-5*_t67;
  const double _t69 = 1.8252000000000001e-5*_t26*_t29*_t65 - _t65*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t6*_t65;
  const double _t71 = (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t72 = 1.5422939999999997e-6*_t40;
  const double _t73 = _t37*_t72;
  const double _t74 = _t12*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t76 = _t75*us0;
  const double _t77 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t78 = _t77*us1;
  const double _t79 = (0.5e1 / 0.6e1)*_t76 - 0.5e1 / 0.6e1*_t78;
  const double _t80 = 0.002*_t14*_t79*_t8*_t9 - _t43*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t9*(POW_1_3(0.3e1 - 0.3e1*z) * POW_1_3(0.3e1 - 0.3e1*z));
  const double _t82 = 0.0016666666666666668*_t14;
  const double _t83 = _t17*_t23;
  const double _t84 = _t6*_t83;
  const double _t85 = _t18 - 0.00069999999999999999;
  const double _t86 = _t79*_t85;
  const double _t87 = _t57*_t6;
  const double _t88 = 0.00050699999999999996*_t87;
  const double _t89 = _t17*_t81*(0.0054166666666666669*_t18 - 3.7916666666666666e-6) - _t81*_t82 + _t84*(-0.00013000000000000002*_t76 + 0.00013000000000000002*_t77*us1) + _t86*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = (_t5 * _t5 * POW_1_3(_t5));
  const double _t91 = 0.00026000000000000003*_t83;
  const double _t92 = 1.5210000000000002e-5*_t76 - 1.5210000000000002e-5*_t78;
  const double _t93 = _t26*_t29;
  const double _t94 = _t20*_t93;
  const double _t95 = _t20*_t66;
  const double _t96 = 5.9318999999999992e-5*_t95;
  const double _t97 = _t57*_t90*(5.9150000000000008e-7 - 0.00084500000000000005*_t18) - _t86*_t96 + _t90*_t91 + _t92*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = (_t5 * _t5 * _t5 * _t5);
  const double _t99 = 4.5630000000000002e-5*_t93;
  const double _t100 = _t33*(-3.9546000000000002e-7*_t76 + 3.9546000000000002e-7*_t77*us1);
  const double _t101 = _t66*(0.00014829749999999999*_t18 - 1.0380824999999999e-7);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = _t10*_t75;
  const double _t103 = _t3*_t45;
  const double _t104 = _t3*_t59;
  const double _t105 = -0.0054166666666666669*_t102*_t42 + _t102*_t82 - _t103*_t79 + _t104*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _t77*_t83;
  const double _t107 = 0.00013000000000000002*_t75;
  const double _t108 = _t6*_t93;
  const double _t109 = _t108*_t3;
  const double _t110 = _t3*_t77;
  const double _t111 = _t6*_t66;
  const double _t112 = _t111*_t86;
  const double _t113 = 5.9318999999999992e-5*_t3;
  const double _t114 = 0.00013000000000000002*_t106*_t3 - _t107*_t84 + _t109*_t92 + _t110*_t57*(2.9574999999999998e-7 - 0.00042249999999999997*_t18) - _t112*_t113 + _t75*_t87*(0.00042250000000000002*_t18 - 2.9575000000000004e-7);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = _t90*_t93;
  const double _t116 = _t100*_t37;
  const double _t117 = 9.8864999999999996e-5*_t18 - 6.9205499999999991e-8;
  const double _t118 = _t66*_t90;
  const double _t119 = 4.9432499999999998e-5*_t18 - 3.4602749999999995e-8;
  const double _t120 = _t73*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = (_t2 * _t2 * POW_1_3(_t2));
  const double _t122 = _t56*_t68;
  const double _t123 = 0.00084500000000000005*_t12*_t121*_t21*_t22*_t26 - _t121*_t91 - _t122*_t79 + 1.8252000000000001e-5*_t26*_t29*_t56*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t56*_t77;
  const double _t125 = (_t2 * _t2 * _t2 * _t2);
  const double _t126 = _t65*_t79;
  const double _t127 = 0.00014829749999999999*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = 0.2e1*_hc0[1];
  const double _t129 = (0.1e1 / (POW_1_3(_t2)));
  const double _t130 = _t129*us0;
  const double _t131 = (0.1e1 / (POW_1_3(_t5)));
  const double _t132 = _t131*us1;
  const double _t133 = (0.5e1 / 0.18e2)*_t130 + (0.5e1 / 0.18e2)*_t132;
  const double _t134 = (_t79 * _t79);
  const double _t135 = 0.00050699999999999996*_t12*_t134*_t21*_t22*_t26 + 0.002*_t133*_t14*_t8*_t9 - _t133*_t43 - _t134*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _t10*_t131;
  const double _t137 = 0.00055555555555555556*_t14;
  const double _t138 = _t134*_t6;
  const double _t139 = _t57*_t77;
  const double _t140 = _t133*_t85;
  const double _t141 = _t106*(0.00021666666666666671*_t76 - 0.00021666666666666671*_t78) + _t136*_t137 + _t136*_t17*(1.2638888888888889e-6 - 0.0018055555555555555*_t18) + _t138*_t48 + _t138*_t50 - 0.00084499999999999994*_t139*_t86 + _t140*_t88 + _t84*(-4.3333333333333334e-5*_t130 - 4.3333333333333334e-5*_t132);
  const double _t142 = (_t5 * POW_1_3(_t5));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = 0.00030333333333333341*_t83;
  const double _t144 = 5.0700000000000006e-6*_t130 + 5.0700000000000006e-6*_t132;
  const double _t145 = _t134*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t10*_t129;
  const double _t147 = _t75*_t79;
  const double _t148 = _t134*_t68;
  const double _t149 = -_t103*_t133 + _t104*_t133 + _t134*_t3*_t48 + _t137*_t146 - 0.0018055555555555555*_t146*_t42 + 0.00084499999999999994*_t147*_t58 - _t147*_t91 - _t148*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t131*_t83;
  const double _t151 = 2.5350000000000003e-5*_t76 - 2.5350000000000003e-5*_t78;
  const double _t152 = _t131*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = (_t2 * POW_1_3(_t2));
  const double _t154 = 0.3e1*_hc0[2];
  const double _t155 = 0.3e1*_hc0[1];
  const double _t156 = (_t79 * _t79 * _t79);
  const double _t157 = (0.1e1 / (_t153));
  const double _t158 = _t157*us0;
  const double _t159 = (0.1e1 / (_t142));
  const double _t160 = -0.5e1 / 0.108e3*_t158 + (0.5e1 / 0.108e3)*_t159*us1;
  const double _t161 = _t45*_t79;
  const double _t162 = (0.5e1 / 0.9e1)*_t130 + (0.5e1 / 0.9e1)*_t132;
  const double _t163 = 0.00050699999999999996*_t12*_t133*_t21*_t22*_t26*_t79 + 0.00050699999999999996*_t12*_t162*_t21*_t22*_t26*_t79 - _t133*_t161 + 0.002*_t14*_t160*_t8*_t9 + 1.8252000000000001e-5*_t156*_t26*_t29 - _t156*_t68 - _t160*_t43 - _t161*_t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = _t10*_t159;
  const double _t165 = 9.2592592592592588e-5*_t14;
  const double _t166 = _t134*_t77;
  const double _t167 = _t156*_t6;
  const double _t168 = _t48*_t79;
  const double _t169 = _t168*_t6;
  const double _t170 = 0.00042249999999999997*_t139;
  const double _t171 = 5.9318999999999992e-5*_t112;
  const double _t172 = _t10*_t157;
  const double _t173 = _t134*_t75;
  const double _t174 = _t79*_t83;
  const double _t175 = _t107*_t83;
  const double _t176 = _t168*_t3;
  const double _t177 = 0.00042249999999999997*_t58*_t75;
  const double _t178 = _t3*_t68*_t79;
  const double _t179 = (0.5e1 / 0.162e3)*us1/_t90 + (0.5e1 / 0.162e3)*us0/_t121;
  const double _t180 = (_t133 * _t133);
  const double _t181 = (_t79 * _t79 * _t79 * _t79);
  const double _t182 = (0.5e1 / 0.6e1)*_t130 + (0.5e1 / 0.6e1)*_t132;
  const double _t183 = -0.5e1 / 0.54e2*_t158 + (0.5e1 / 0.54e2)*_t159*us1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = 0.2e1*_hc0[6];
#endif

  const double f = _hc0[0]*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc0[0]*_t19;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = _hc0[0]*_t28;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus13 = _hc0[0]*_t35;
  out[3] = d3f_dus13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus14 = _hc0[0]*(-_t38*_t39 + _t38*_t41);
  out[4] = d4f_dus14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc0[0]*_t44;
  out[5] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = _hc0[0]*_t47;
  out[6] = d2f_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus0_dus12 = _hc0[0]*_t51;
  out[7] = d3f_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus0_dus13 = _hc0[0]*(-_t30*_t53 + _t54*_t55);
  out[8] = d4f_dus0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus02 = _hc0[0]*_t60;
  out[9] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus02_dus1 = _hc0[0]*_t62;
  out[10] = d3f_dus02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus02_dus12 = _hc0[0]*(-_t52*_t63 + _t63*_t64);
  out[11] = d4f_dus02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus03 = _hc0[0]*_t69;
  out[12] = d3f_dus03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus03_dus1 = _hc0[0]*(-_t52*_t70 + _t64*_t70);
  out[13] = d4f_dus03_dus1;
  const double d4f_dus04 = _hc0[0]*(-_t52*_t71 + _t71*_t74);
  out[14] = d4f_dus04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t80 + _hc0[1]*_t15;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = _hc0[0]*_t89 + _hc0[1]*_t19;
  out[16] = d2f_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus12 = _hc0[0]*_t97 + _hc0[1]*_t28;
  out[17] = d3f_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus13 = _hc0[0]*(_t100*_t54 + _t101*_t98 + _t54*_t72*_t86 - _t98*_t99) + _hc0[1]*_t35;
  out[18] = d4f_dz_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus0 = _hc0[0]*_t105 + _hc0[1]*_t44;
  out[19] = d2f_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus0_dus1 = _hc0[0]*_t114 + _hc0[1]*_t47;
  out[20] = d3f_dz_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus0_dus12 = _hc0[0]*(-3.0420000000000004e-5*_t115*_t3 + _t116*_t49 + _t117*_t118*_t3 - _t119*_t75*_t95 + _t120*_t49 + 1.5210000000000002e-5*_t75*_t94) + _hc0[1]*_t51;
  out[21] = d4f_dz_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus02 = _hc0[0]*_t123 + _hc0[1]*_t60;
  out[22] = d3f_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus02_dus1 = _hc0[0]*(3.0420000000000004e-5*_t108*_t121 - _t111*_t117*_t121 + _t116*_t61 + _t119*_t124*_t66 + _t120*_t61 - 1.5210000000000002e-5*_t124*_t93) + _hc0[1]*_t62;
  out[23] = d4f_dz_dus02_dus1;
  const double d4f_dz_dus03 = _hc0[0]*(-_t125*_t127 + _t125*_t99 - _t126*_t52 + _t126*_t74) + _hc0[1]*_t69;
  out[24] = d4f_dz_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t135 + _hc0[2]*_t15 + _t128*_t80;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _hc0[0]*_t141 + _hc0[2]*_t19 + _t128*_t89;
  out[26] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = _hc0[0]*(_t115*(-5.0700000000000006e-5*_t76 + 5.0700000000000006e-5*_t77*us1) + 0.00019772999999999999*_t118*_t86 - _t140*_t96 - _t142*_t143 + _t142*_t57*(0.00098583333333333335*_t18 - 6.9008333333333337e-7) + _t144*_t94 - _t145*_t52 + _t145*_t64) + _hc0[2]*_t28 + _t128*_t97;
  out[27] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _hc0[0]*_t149 + _hc0[2]*_t44 + _t105*_t128;
  out[28] = d3f_dz2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus0_dus1 = _hc0[0]*(0.00021666666666666671*_t106*_t75 + _t108*_t151*_t75 + _t109*_t144 - _t110*_t151*_t93 + 9.8864999999999996e-5*_t110*_t66*_t86 - _t111*_t113*_t140 - 9.8864999999999996e-5*_t112*_t75 - 4.3333333333333334e-5*_t129*_t84 + _t129*_t87*(0.00014083333333333331*_t18 - 9.8583333333333306e-8) + _t138*_t37*_t55 - _t138*_t53 + _t139*_t75*(4.9291666666666668e-7 - 0.00070416666666666663*_t18) - 4.3333333333333334e-5*_t150*_t3 + _t152*_t3*(0.00014083333333333333*_t18 - 9.8583333333333333e-8)) + _hc0[2]*_t47 + _t114*_t128;
  out[29] = d4f_dz2_dus0_dus1;
  const double d4f_dz2_dus02 = _hc0[0]*(1.5422939999999997e-6*_t12*_t134*_t36*_t40*_t56*_t8 + 0.00098583333333333335*_t12*_t153*_t21*_t22*_t26 + 6.0840000000000007e-5*_t121*_t26*_t29*_t79 - 0.00019772999999999999*_t121*_t67*_t79 - _t122*_t133 + 1.8252000000000001e-5*_t133*_t26*_t29*_t56 - _t134*_t52*_t56 - _t143*_t153) + _hc0[2]*_t60 + _t123*_t128;
  out[30] = d4f_dz2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[0]*_t163 + _hc0[3]*_t15 + _t135*_t155 + _t154*_t80;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = _hc0[0]*(_t101*_t166 + _t106*(3.6111111111111116e-5*_t130 + 3.6111111111111116e-5*_t132) + _t106*(7.2222222222222232e-5*_t130 + 7.2222222222222232e-5*_t132) + _t133*_t169 - _t133*_t171 - _t140*_t170 + _t150*(-0.00010833333333333336*_t76 + 0.00010833333333333336*_t77*us1) + 0.00042250000000000002*_t152*_t86 + _t160*_t85*_t88 + _t162*_t169 - _t162*_t170*_t85 - _t162*_t171 + _t164*_t165 + _t164*_t17*(2.1064814814814813e-7 - 0.00030092592592592589*_t18) - _t166*_t99 - _t167*_t52 + _t167*_t64 + _t84*(7.2222222222222221e-6*_t158 - 7.2222222222222221e-6*_t159*us1)) + _hc0[3]*_t19 + _t141*_t155 + _t154*_t89;
  out[32] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = _hc0[0]*(-_t103*_t160 + _t104*_t160 - _t127*_t173 - 0.00013000000000000002*_t129*_t174 + 0.00042250000000000002*_t129*_t58*_t79 - _t133*_t175 + _t133*_t176 + _t133*_t177 - _t133*_t178 + _t156*_t3*_t74 - _t156*_t53 - _t162*_t175 + _t162*_t176 + _t162*_t177 - _t162*_t178 - _t165*_t172 + 0.00030092592592592589*_t172*_t42 + _t173*_t99) + _hc0[3]*_t44 + _t105*_t154 + _t149*_t155;
  out[33] = d4f_dz3_dus0;
  const double d4f_dz4 = _hc0[0]*(0.00050699999999999996*_t12*_t133*_t162*_t21*_t22*_t26 + 0.0010139999999999999*_t12*_t160*_t21*_t22*_t26*_t79 + 0.00050699999999999996*_t12*_t180*_t21*_t22*_t26 + 1.5422939999999997e-6*_t12*_t181*_t36*_t40*_t8 + 0.00050699999999999996*_t12*_t183*_t21*_t22*_t26*_t79 + 1.8252000000000001e-5*_t133*_t134*_t26*_t29 - _t133*_t148 - _t133*_t162*_t45 + 1.8252000000000001e-5*_t134*_t162*_t26*_t29 + 1.8252000000000001e-5*_t134*_t182*_t26*_t29 + 0.002*_t14*_t179*_t8*_t9 - _t148*_t162 - _t148*_t182 - 0.00031199999999999999*_t160*_t174 - _t161*_t183 - _t179*_t43 - _t180*_t45 - _t181*_t52) + 0.4e1*_hc0[1]*_t163 + 0.6e1*_hc0[2]*_t135 + 0.4e1*_hc0[3]*_t80 + _hc0[4]*_t15;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t15;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _hc0[5]*_t19;
  out[36] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = _hc0[5]*_t28;
  out[37] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = _hc0[5]*_t35;
  out[38] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _hc0[5]*_t44;
  out[39] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = _hc0[5]*_t47;
  out[40] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = _hc0[5]*_t51;
  out[41] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = _hc0[5]*_t60;
  out[42] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = _hc0[5]*_t62;
  out[43] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = _hc0[5]*_t69;
  out[44] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[5]*_t80 + _hc0[6]*_t15;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = _hc0[5]*_t89 + _hc0[6]*_t19;
  out[46] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = _hc0[5]*_t97 + _hc0[6]*_t28;
  out[47] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = _hc0[5]*_t105 + _hc0[6]*_t44;
  out[48] = d3f_drs_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus0_dus1 = _hc0[5]*_t114 + _hc0[6]*_t47;
  out[49] = d4f_drs_dz_dus0_dus1;
  const double d4f_drs_dz_dus02 = _hc0[5]*_t123 + _hc0[6]*_t60;
  out[50] = d4f_drs_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[5]*_t135 + _hc0[7]*_t15 + _t184*_t80;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = _hc0[5]*_t141 + _hc0[7]*_t19 + _t184*_t89;
  out[52] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = _hc0[5]*_t149 + _hc0[7]*_t44 + _t105*_t184;
  out[53] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz3 = _hc0[5]*_t163 + 0.3e1*_hc0[6]*_t135 + 0.3e1*_hc0[7]*_t80 + _hc0[8]*_t15;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t15;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _hc0[9]*_t19;
  out[56] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = _hc0[9]*_t28;
  out[57] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _hc0[9]*_t44;
  out[58] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = _hc0[9]*_t47;
  out[59] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = _hc0[9]*_t60;
  out[60] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10]*_t15 + _hc0[9]*_t80;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = _hc0[10]*_t19 + _hc0[9]*_t89;
  out[62] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = _hc0[10]*_t44 + _hc0[9]*_t105;
  out[63] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz2 = 0.2e1*_hc0[10]*_t80 + _hc0[11]*_t15 + _hc0[9]*_t135;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t15;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _hc0[12]*_t19;
  out[66] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _hc0[12]*_t44;
  out[67] = d4f_drs3_dus0;
  const double d4f_drs3_dz = _hc0[12]*_t80 + _hc0[13]*_t15;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_t15;
  out[69] = d4f_drs4;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t1/pow(rs, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279982860000002*_t8 - 0.2361579087*_t9 - 0.061303990160000002*rs - 0.2230841432;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.07639991430000001*_t15 + 0.11807895435*_t16 - 0.061303990160000002;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559965720000004*_t8 - 0.4723158174*_t9 - 0.12260798032*rs - 0.4461682864;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199957150000005*_t28 - 0.17711843152500001*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279982860000002*_t15 + 0.2361579087*_t16 - 0.12260798032;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119931440000008*_t8 - 0.94463163480000001*_t9 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839948580000006*_t8 - 0.70847372610000003*_t9 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053153173599999999*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.07639991430000001*_t28 - 0.35423686305000002*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919974290000003*_t15 + 0.35423686305000002*_t16 - 0.18391197048000002;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = _t2*_t22*_t34*(-0.76399914300000016*_t8 - 1.1807895435*_t9 - 0.3065199508*rs - 1.115420716);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.0132882934*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.0265765868*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864880200000001*_t18 + _t2*_t31 + 0.039864880200000001*_t23 + _t24*_t39 - 0.039864880200000001*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.0265765868*rs - 0.124364) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079729760400000002*rs + 0.37309199999999998)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299935725000008*pow(rs, -2.5) + 0.44279607881250005/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t25*_t34*_t49 + _t24*_t53 + _t25*_t58 - _t25*_t64 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053153173599999999*_t31 - 0.1063063472*_t36 - 0.053153173599999999*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.1063063472*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 - _t45*_t64 + _t47*(-0.032487183262504181*_t8 - 0.050210169272576204*_t9 - 0.013034006525388686*rs - 0.047430520763667439) + _t47*(-0.01624359163125209*_t8 - 0.025105084636288102*_t9 - 0.0065170032626943432*rs - 0.023715260381833719) - _t48*(-0.30559965720000004*_t15 + 0.4723158174*_t16 - 0.24521596064000001) + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679897160000012*_t8 - 1.4169474522000001*_t9 - 0.36782394096000004*rs - 1.3385048592);
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*la/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  lda_x_spin_z0(p, _t1, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t1, _hc1);

  const double zk = (_hc1[0] + 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]))*((0.002*_t2 - 0.00069999999999999999)/(0.0064999999999999997*_t2 + 0.1e1) + 0.1e1);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = _t5*_t6*_t7;
  const double _t9 = _t8*la;
  const double _t10 = 0.002*_t9 - 0.00069999999999999999;
  const double _t11 = 0.0064999999999999997*_t9 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12 + 0.1e1;
  const double _t15 = (0.1e1 / 0.6e1)*_t1/(na * POW_1_3(na));
  const double _t16 = _t5*_t6*la/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = _t10/(_t11 * _t11);
  double _hc0[5];
  lda_x_spin_z0(p, _t2, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t2, _hc1);
  const double _t4 = _hc1[0] + 0.2e1*my_piecewise3(_t3, 0, _hc0[0]);
  const double _t14 = _t13*_t4;
  const double _t18 = _t4*na;

  const double zk = _t14;
  const double dF_dna = _t13*na*(-_hc1[1]*_t15 + 0.2e1*my_piecewise3(_t3, 0, -_hc0[1]*_t15)) + _t14 + _t18*(-0.0033333333333333335*_t12*_t16 + 0.010833333333333334*_t16*_t17);
  const double dF_dla = _t18*(0.002*_t12*_t5*_t6*_t7 - 0.0064999999999999997*_t17*_t8);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _t10*la;
  const double _t12 = 0.002*_t11 - 0.00069999999999999999;
  const double _t13 = 0.0064999999999999997*_t11 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14 + 0.1e1;
  const double _t17 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t22*_t9;
  const double _t24 = 0.0033333333333333335*_t14*_t23;
  const double _t25 = (0.1e1 / (_t13 * _t13));
  const double _t26 = _t12*_t25;
  const double _t27 = 0.010833333333333334*_t23*_t26*la - _t24*la;
  const double _t29 = -0.0064999999999999997*_t10*_t26 + 0.002*_t14*_t6*_t7*_t8;
  const double _t31 = (0.2e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / 0.36e2)*_t23;
  const double _t34 = _t9*la/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t35 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t36 = _t1*_t35;
  const double _t37 = _t25*_t36;
  const double _t38 = (la * la)/(na * na * na * na * na * POW_1_3(na));
  const double _t39 = _t12*_t36/(_t13 * _t13 * _t13);
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na)));
  double _hc0[5];
  lda_x_spin_z0(p, _t3, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t3, _hc1);
  const double _t5 = _hc1[0] + 0.2e1*my_piecewise3(_t4, 0, _hc0[0]);
  const double _t16 = _t15*_t5;
  const double _t18 = _hc1[1]*_t2;
  const double _t19 = _hc0[1]*_t2;
  const double _t20 = -_t17*_t18 + 0.2e1*my_piecewise3(_t4, 0, -_t17*_t19);
  const double _t21 = _t15*_t20;
  const double _t28 = _t27*_t5;
  const double _t30 = _t29*_t5;
  const double _t33 = _t20*na;
  const double _t40 = _t5*na;

  const double zk = _t16;
  const double dF_dna = _t16 + _t21*na + _t28*na;
  const double dF_dla = _t30*na;
  const double d2F_dna2 = _t15*na*(_hc1[2]*_t32 + _t18*_t31 + 0.2e1*my_piecewise3(_t4, 0, _hc0[2]*_t32 + _t19*_t31)) + 0.2e1*_t21 + 0.2e1*_t27*_t33 + 0.2e1*_t28 + _t40*(0.0088888888888888889*_t14*_t34 - 0.028888888888888888*_t26*_t34 - 0.00043333333333333342*_t37*_t38 + 0.0014083333333333335*_t38*_t39);
  const double d2F_dna_dla = _t29*_t33 + _t30 + _t40*(0.00026000000000000003*_t1*_t25*_t35*_t41*la + 0.010833333333333334*_t12*_t22*_t25*_t7*_t8 - _t24 - 0.00084500000000000005*_t39*_t41*la);
  const double d2F_dla2 = _t40*(-0.000156*_t37*_t42 + 0.00050699999999999996*_t39*_t42);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _t10*la;
  const double _t12 = 0.002*_t11 - 0.00069999999999999999;
  const double _t13 = 0.0064999999999999997*_t11 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14 + 0.1e1;
  const double _t17 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t22*_t9;
  const double _t24 = 0.0033333333333333335*_t14*_t23;
  const double _t25 = (0.1e1 / (_t13 * _t13));
  const double _t26 = _t12*_t25;
  const double _t27 = 0.010833333333333334*_t23*_t26*la - _t24*la;
  const double _t29 = -0.0064999999999999997*_t10*_t26 + 0.002*_t14*_t6*_t7*_t8;
  const double _t31 = (0.2e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / 0.36e2)*_t23;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = _t36*_t9;
  const double _t38 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t39 = (la * la);
  const double _t40 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t41 = _t1*_t40;
  const double _t42 = _t25*_t41;
  const double _t43 = _t39*_t42;
  const double _t44 = 0.028888888888888888*_t26*_t37;
  const double _t45 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t46 = _t12*_t41*_t45;
  const double _t47 = _t39*_t46;
  const double _t48 = 0.0088888888888888889*_t14*_t37*la - 0.00043333333333333342*_t38*_t43 + 0.0014083333333333335*_t38*_t47 - _t44*la;
  const double _t51 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t52 = _t46*_t51;
  const double _t53 = 0.00026000000000000003*_t1*_t25*_t40*_t51*la + 0.010833333333333334*_t12*_t22*_t25*_t7*_t8 - _t24 - 0.00084500000000000005*_t52*la;
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = -0.000156*_t42*_t54 + 0.00050699999999999996*_t46*_t54;
  const double _t57 = (0.1e1 / 0.36e2)/(M_PI*(na * na * na * na));
  const double _t58 = (0.14e2 / 0.27e2)*_t54;
  const double _t59 = (0.1e1 / 0.9e1)*_t37;
  const double _t61 = 0.3e1*_t48;
  const double _t63 = (0.1e1 / (M_PI * M_PI));
  const double _t64 = _t45*_t63;
  const double _t65 = (la * la * la)/pow(na, 0.8e1);
  const double _t66 = _t9*la/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t67 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t68 = _t12*_t63/(_t13 * _t13 * _t13 * _t13);
  const double _t69 = 0.2e1*_t53;
  const double _t70 = pow(na, -0.7e1);
  const double _t71 = la/pow(na, 0.6e1);
  const double _t72 = pow(na, -0.5e1);
  double _hc0[5];
  lda_x_spin_z0(p, _t3, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t3, _hc1);
  const double _t5 = _hc1[0] + 0.2e1*my_piecewise3(_t4, 0, _hc0[0]);
  const double _t16 = _t15*_t5;
  const double _t18 = _hc1[1]*_t2;
  const double _t19 = _hc0[1]*_t2;
  const double _t20 = -_t17*_t18 + 0.2e1*my_piecewise3(_t4, 0, -_t17*_t19);
  const double _t21 = _t15*_t20;
  const double _t28 = _t27*_t5;
  const double _t30 = _t29*_t5;
  const double _t33 = _hc1[2]*_t32 + _t18*_t31 + 0.2e1*my_piecewise3(_t4, 0, _hc0[2]*_t32 + _t19*_t31);
  const double _t34 = _t15*_t33;
  const double _t35 = _t20*_t27;
  const double _t49 = _t5*na;
  const double _t50 = _t20*_t29;
  const double _t56 = _t5*_t55;
  const double _t60 = _t33*na;
  const double _t62 = _t20*na;

  const double zk = _t16;
  const double dF_dna = _t16 + _t21*na + _t28*na;
  const double dF_dla = _t30*na;
  const double d2F_dna2 = 0.2e1*_t21 + 0.2e1*_t28 + _t34*na + 0.2e1*_t35*na + _t48*_t49;
  const double d2F_dna_dla = _t30 + _t49*_t53 + _t50*na;
  const double d2F_dla2 = _t56*na;
  const double d3F_dna3 = _t15*na*(-_hc1[2]*_t59 - _hc1[3]*_t57 - _t18*_t58 + 0.2e1*my_piecewise3(_t4, 0, -_hc0[2]*_t59 - _hc0[3]*_t57 - _t19*_t58)) + 0.3e1*_t27*_t60 + 0.3e1*_t34 + 0.6e1*_t35 + _t49*(-0.03259259259259259*_t14*_t66 + 0.10592592592592592*_t26*_t66 + 0.0034666666666666669*_t43*_t67 - 0.011266666666666668*_t47*_t67 - 8.4500000000000008e-5*_t64*_t65 + 0.00027462500000000002*_t65*_t68) + _t5*_t61 + _t61*_t62;
  const double d3F_dna2_dla = _t29*_t60 + _t49*(0.0050699999999999999*_t1*_t12*_t38*_t40*_t45*la + 0.0088888888888888889*_t14*_t36*_t7*_t8 - 0.0015600000000000002*_t38*_t42*la + 5.0700000000000013e-5*_t39*_t45*_t63*_t70 - 0.00016477500000000003*_t39*_t68*_t70 - _t44) + _t5*_t69 + 0.2e1*_t50 + _t62*_t69;
  const double d3F_dna_dla2 = _t49*(0.00052000000000000006*_t42*_t51 - 0.0016900000000000001*_t52 - 3.0420000000000004e-5*_t64*_t71 + 9.8864999999999996e-5*_t68*_t71) + _t55*_t62 + _t56;
  const double d3F_dla3 = _t49*(1.8252000000000001e-5*_t45*_t63*_t72 - 5.9318999999999992e-5*_t68*_t72);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _t10*la;
  const double _t12 = 0.002*_t11 - 0.00069999999999999999;
  const double _t13 = 0.0064999999999999997*_t11 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14 + 0.1e1;
  const double _t17 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = _t22*_t9;
  const double _t24 = 0.0033333333333333335*_t14*_t23;
  const double _t25 = (0.1e1 / (_t13 * _t13));
  const double _t26 = _t12*_t25;
  const double _t27 = 0.010833333333333334*_t23*_t26*la - _t24*la;
  const double _t29 = -0.0064999999999999997*_t10*_t26 + 0.002*_t14*_t6*_t7*_t8;
  const double _t31 = (0.2e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / 0.36e2)*_t23;
  const double _t37 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t38 = _t37*_t9;
  const double _t39 = (la * la);
  const double _t40 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t41 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t42 = _t1*_t41;
  const double _t43 = _t25*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = 0.028888888888888888*_t26*_t38;
  const double _t46 = _t40*_t42;
  const double _t47 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t48 = _t12*_t47;
  const double _t49 = _t46*_t48;
  const double _t50 = 0.0088888888888888889*_t14*_t38*la - 0.00043333333333333342*_t39*_t44 + 0.0014083333333333335*_t39*_t49 - _t45*la;
  const double _t53 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t54 = _t42*_t48;
  const double _t55 = _t53*_t54;
  const double _t56 = 0.00026000000000000003*_t1*_t25*_t41*_t53*la + 0.010833333333333334*_t12*_t22*_t25*_t7*_t8 - _t24 - 0.00084500000000000005*_t55*la;
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t58 = -0.000156*_t43*_t57 + 0.00050699999999999996*_t54*_t57;
  const double _t61 = (0.1e1 / 0.36e2)/(na * na * na * na);
  const double _t62 = (0.1e1 / (M_PI));
  const double _t64 = (0.14e2 / 0.27e2)*_t57;
  const double _t65 = (0.1e1 / 0.9e1)*_t38;
  const double _t70 = 0.3e1*na;
  const double _t73 = pow(na, -0.8e1);
  const double _t74 = (la * la * la);
  const double _t75 = (0.1e1 / (M_PI * M_PI));
  const double _t76 = _t47*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = _t78*_t9;
  const double _t80 = 0.03259259259259259*_t14*_t79;
  const double _t81 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t82 = _t39*_t43;
  const double _t83 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t84 = _t12*_t75*_t83;
  const double _t85 = _t74*_t84;
  const double _t86 = _t39*_t54;
  const double _t87 = 0.10592592592592592*_t26*_t79*la - 8.4500000000000008e-5*_t73*_t77 + 0.00027462500000000002*_t73*_t85 - _t80*la + 0.0034666666666666669*_t81*_t82 - 0.011266666666666668*_t81*_t86;
  const double _t90 = pow(na, -0.7e1);
  const double _t91 = 0.0050699999999999999*_t1*_t12*_t40*_t41*_t47*la + 0.0088888888888888889*_t14*_t37*_t7*_t8 + 5.0700000000000013e-5*_t39*_t47*_t75*_t90 - 0.00016477500000000003*_t39*_t84*_t90 - 0.0015600000000000002*_t44*la - _t45;
  const double _t93 = pow(na, -0.6e1);
  const double _t94 = _t76*_t93;
  const double _t95 = 0.00052000000000000006*_t43*_t53 - 0.0016900000000000001*_t55 + 9.8864999999999996e-5*_t84*_t93*la - 3.0420000000000004e-5*_t94*la;
  const double _t96 = pow(na, -0.5e1);
  const double _t97 = 1.8252000000000001e-5*_t47*_t75*_t96 - 5.9318999999999992e-5*_t84*_t96;
  const double _t99 = (0.2e1 / 0.9e1)*_t96;
  const double _t100 = (0.1e1 / 0.216e3)*_t46;
  const double _t101 = (0.140e3 / 0.81e2)*_t53;
  const double _t102 = (0.40e2 / 0.81e2)*_t79;
  const double _t105 = 0.4e1*_t87;
  const double _t106 = pow(na, -0.9e1);
  const double _t107 = _t9*la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t108 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t109 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t110 = _t109*_t7;
  const double _t111 = _t110*_t83;
  const double _t112 = (la * la * la * la)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t113 = _t110*_t12/pow(_t13, 0.5e1);
  const double _t114 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t115 = _t90*la;
  const double _t116 = _t39/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t117 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t118 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  lda_x_spin_z0(p, _t3, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, _t3, _hc1);
  const double _t5 = _hc1[0] + 0.2e1*my_piecewise3(_t4, 0, _hc0[0]);
  const double _t16 = _t15*_t5;
  const double _t18 = _hc1[1]*_t2;
  const double _t19 = _hc0[1]*_t2;
  const double _t20 = -_t17*_t18 + 0.2e1*my_piecewise3(_t4, 0, -_t17*_t19);
  const double _t21 = _t15*_t20;
  const double _t28 = _t27*_t5;
  const double _t30 = _t29*_t5;
  const double _t33 = _hc1[2]*_t32 + _t18*_t31 + 0.2e1*my_piecewise3(_t4, 0, _hc0[2]*_t32 + _t19*_t31);
  const double _t34 = _t15*_t33;
  const double _t35 = _t20*na;
  const double _t36 = 0.2e1*_t35;
  const double _t51 = _t5*na;
  const double _t52 = _t20*_t29;
  const double _t59 = _t5*_t58;
  const double _t60 = 0.6e1*_t20;
  const double _t63 = _hc1[3]*_t62;
  const double _t66 = _hc0[3]*_t62;
  const double _t67 = -_hc1[2]*_t65 - _t18*_t64 - _t61*_t63 + 0.2e1*my_piecewise3(_t4, 0, -_hc0[2]*_t65 - _t19*_t64 - _t61*_t66);
  const double _t68 = _t15*_t67;
  const double _t69 = _t27*_t33;
  const double _t71 = 0.3e1*_t5;
  const double _t72 = _t20*_t50;
  const double _t88 = _t29*_t33;
  const double _t89 = 0.2e1*_t5;
  const double _t92 = _t20*_t58;
  const double _t98 = _t5*_t97;
  const double _t103 = _t67*na;
  const double _t104 = _t33*na;

  const double zk = _t16;
  const double dF_dna = _t16 + _t21*na + _t28*na;
  const double dF_dla = _t30*na;
  const double d2F_dna2 = 0.2e1*_t21 + _t27*_t36 + 0.2e1*_t28 + _t34*na + _t50*_t51;
  const double d2F_dna_dla = _t30 + _t51*_t56 + _t52*na;
  const double d2F_dla2 = _t59*na;
  const double d3F_dna3 = _t27*_t60 + 0.3e1*_t34 + _t50*_t71 + _t51*_t87 + _t68*na + _t69*_t70 + _t70*_t72;
  const double d3F_dna2_dla = _t36*_t56 + _t51*_t91 + 0.2e1*_t52 + _t56*_t89 + _t88*na;
  const double d3F_dna_dla2 = _t51*_t95 + _t59 + _t92*na;
  const double d3F_dla3 = _t98*na;
  const double d4F_dna4 = 0.4e1*_t103*_t27 + 0.6e1*_t104*_t50 + _t105*_t35 + _t105*_t5 + _t15*na*(_hc1[2]*_t102 + _hc1[4]*_t100 + _t101*_t18 + _t63*_t99 + 0.2e1*my_piecewise3(_t4, 0, _hc0[2]*_t102 + _hc0[4]*_t100 + _t101*_t19 + _t66*_t99)) + _t51*(0.0013520000000000003*_t106*_t77 - 0.0043940000000000003*_t106*_t85 + 0.15209876543209877*_t107*_t14 - 0.49432098765432103*_t107*_t26 - 0.026192592592592594*_t108*_t82 + 0.085125925925925938*_t108*_t86 - 3.661666666666667e-6*_t111*_t112 + 1.1900416666666667e-5*_t112*_t113) + 0.4e1*_t68 + 0.12e2*_t69 + 0.12e2*_t72;
  const double d4F_dna3_dla = _t103*_t29 + 0.3e1*_t104*_t56 + 0.3e1*_t35*_t91 + _t51*(0.0094755555555555565*_t1*_t25*_t41*_t81*la + 2.1970000000000003e-6*_t109*_t114*_t7*_t74*_t83 - 7.1402499999999999e-6*_t113*_t114*_t74 + 0.10592592592592592*_t12*_t25*_t7*_t78*_t8 + 0.0021420750000000002*_t12*_t39*_t73*_t75*_t83 - 0.00065910000000000014*_t39*_t73*_t76 - 0.030795555555555555*_t54*_t81*la - _t80) + _t56*_t60 + _t71*_t91 + 0.3e1*_t88;
  const double d4F_dna2_dla2 = _t104*_t58 + _t36*_t95 + _t51*(-1.3182000000000004e-6*_t111*_t116 + 4.2841500000000003e-6*_t113*_t116 + 0.00028392000000000001*_t115*_t76 - 0.00092274000000000002*_t115*_t84 - 0.0022533333333333333*_t44 + 0.0073233333333333327*_t49) + _t89*_t95 + 0.2e1*_t92;
  const double d4F_dna_dla3 = _t35*_t97 + _t51*(7.9092000000000004e-7*_t109*_t117*_t7*_t83*la - 2.5704899999999999e-6*_t113*_t117*la + 0.00029659499999999997*_t12*_t75*_t83*_t93 - 9.1260000000000004e-5*_t94) + _t98;
  const double d4F_dla4 = _t51*(-4.7455200000000003e-7*_t111*_t118 + 1.5422939999999997e-6*_t113*_t118);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = -nb;
  const double _t4 = (_t3 + na)/_t1;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(la*((_t5 + 0.1e1 / 0.2e1) * POW_1_3(_t5 + 0.1e1 / 0.2e1) * POW_1_3(_t5 + 0.1e1 / 0.2e1))/(na * POW_1_3(na) * POW_1_3(na)) + lb*((0.1e1 / 0.2e1 - _t5) * POW_1_3(0.1e1 / 0.2e1 - _t5) * POW_1_3(0.1e1 / 0.2e1 - _t5))/(nb * POW_1_3(nb) * POW_1_3(nb)))/(M_CBRTPI * M_CBRTPI);
  double _hc0[15];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t2, _t4, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t2, -_t4, _hc2);

  const double zk = ((0.002*_t6 - 0.00069999999999999999)/(0.0064999999999999997*_t6 + 0.1e1) + 0.1e1)*(_hc0[0] + my_piecewise3(-_t3 - p->dens_threshold <= 0, 0, _hc2[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]));

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = -p->dens_threshold + na <= 0;
  const double _t9 = -_t4 - p->dens_threshold <= 0;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / 0.2e1)*_t7;
  const double _t13 = _t12 + 0.1e1 / 0.2e1;
  const double _t14 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t15 = _t14*la;
  const double _t16 = _t11*_t15;
  const double _t17 = 0.1e1 / 0.2e1 - _t12;
  const double _t18 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t19 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t20 = _t19*lb;
  const double _t21 = _t18*_t20;
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t23 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t24 = _t22*_t23;
  const double _t25 = _t24*(_t16 + _t21);
  const double _t26 = 0.002*_t25 - 0.00069999999999999999;
  const double _t27 = 0.0064999999999999997*_t25 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28 + 0.1e1;
  const double _t31 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = _t33*_t5;
  const double _t35 = _t34 - _t6;
  const double _t36 = -_t35;
  const double _t39 = _t1*_t29;
  const double _t40 = (0.5e1 / 0.6e1)*_t6;
  const double _t41 = -_t40;
  const double _t42 = (0.5e1 / 0.6e1)*_t34;
  const double _t43 = _t11*(POW_1_3(_t13) * POW_1_3(_t13))*la;
  const double _t44 = _t33*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t45 = (POW_1_3(_t17) * POW_1_3(_t17))*_t20;
  const double _t46 = -0.5e1 / 0.3e1*_t15/(na * na * POW_1_3(na) * POW_1_3(na)) + _t43*(-_t41 - _t42) + _t45*(_t41 + _t44);
  const double _t47 = (0.1e1 / (_t27 * _t27));
  const double _t48 = 0.0064999999999999997*_t24;
  const double _t49 = _t26*_t47*_t48;
  const double _t51 = _t34 + _t6;
  const double _t52 = -_t51;
  const double _t53 = -0.5e1 / 0.3e1*_t18*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t43*(-_t40 - _t42) + _t45*(_t40 + _t44);
  const double _t54 = _t18*_t19;
  double _hc0[15];
  f_pw(p, _t3, _t7, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t3, _t7, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t3, -_t7, _hc2);
  const double _t10 = _hc0[0] + my_piecewise3(_t8, 0, _hc1[0]) + my_piecewise3(_t9, 0, _hc2[0]);
  const double _t30 = _t10*_t29;
  const double _t32 = -_hc0[5]*_t31;
  const double _t37 = -_hc1[5]*_t31;
  const double _t38 = -_hc2[5]*_t31;
  const double _t50 = _t1*_t10;

  const double zk = _t30;
  const double dF_dna = _t30 + _t39*(_hc0[1]*_t36 + _t32 + my_piecewise3(_t8, 0, _hc1[1]*_t36 + _t37) + my_piecewise3(_t9, 0, _hc2[1]*_t35 + _t38)) + _t50*(0.002*_t22*_t23*_t28*_t46 - _t46*_t49);
  const double dF_dnb = _t30 + _t39*(_hc0[1]*_t52 + _t32 + my_piecewise3(_t8, 0, _hc1[1]*_t52 + _t37) + my_piecewise3(_t9, 0, _hc2[1]*_t51 + _t38)) + _t50*(0.002*_t22*_t23*_t28*_t53 - _t49*_t53);
  const double dF_dla = _t50*(0.002*_t11*_t14*_t22*_t23*_t28 - _t11*_t14*_t49);
  const double dF_dlb = _t50*(0.002*_t24*_t28*_t54 + _t24*_t47*_t54*(-_t48*(0.002*_t16 + 0.002*_t21) + 4.5499999999999996e-6));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = -nb;
  const double _t7 = _t6 + na;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t6 - p->dens_threshold <= 0;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / 0.2e1)*_t9;
  const double _t15 = _t14 + 0.1e1 / 0.2e1;
  const double _t16 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t17 = _t16*la;
  const double _t18 = _t13*_t17;
  const double _t19 = 0.1e1 / 0.2e1 - _t14;
  const double _t20 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*lb;
  const double _t23 = _t20*_t22;
  const double _t24 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t25 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*(_t18 + _t23);
  const double _t28 = 0.002*_t27 - 0.00069999999999999999;
  const double _t29 = 0.0064999999999999997*_t27 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30 + 0.1e1;
  const double _t34 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t36*_t7;
  const double _t38 = _t37 - _t8;
  const double _t39 = -_t38;
  const double _t40 = _t34*_t4;
  const double _t45 = (0.5e1 / 0.6e1)*_t8;
  const double _t46 = -_t45;
  const double _t47 = (0.5e1 / 0.6e1)*_t37;
  const double _t48 = -_t46 - _t47;
  const double _t49 = (POW_1_3(_t15) * POW_1_3(_t15));
  const double _t50 = _t13*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t53 = (0.5e1 / 0.3e1)*_t52;
  const double _t54 = (0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb;
  const double _t55 = _t36*_t54;
  const double _t56 = _t46 + _t55;
  const double _t57 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t58 = _t22*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = -_t17*_t53 + _t59;
  const double _t61 = _t51*la + _t60;
  const double _t62 = (0.1e1 / (_t29 * _t29));
  const double _t63 = 0.0064999999999999997*_t62;
  const double _t64 = _t28*_t63;
  const double _t65 = 0.002*_t24*_t25*_t30*_t61 - _t26*_t61*_t64;
  const double _t67 = _t37 + _t8;
  const double _t68 = -_t67;
  const double _t71 = -_t45 - _t47;
  const double _t72 = _t50*la;
  const double _t73 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t74 = (0.5e1 / 0.3e1)*_t20*_t73;
  const double _t75 = _t45 + _t55;
  const double _t76 = _t57*_t75;
  const double _t77 = _t22*_t76;
  const double _t78 = -_t74*lb + _t77;
  const double _t79 = _t71*_t72 + _t78;
  const double _t80 = _t26*_t64;
  const double _t81 = 0.002*_t24*_t25*_t30*_t79 - _t79*_t80;
  const double _t83 = _t13*_t16;
  const double _t84 = 0.002*_t13*_t16*_t24*_t25*_t30 - _t80*_t83;
  const double _t86 = 0.002*_t26*_t30;
  const double _t87 = _t20*_t21;
  const double _t88 = _t26*(0.002*_t18 + 0.002*_t23);
  const double _t89 = _t62*_t87;
  const double _t90 = _t26*_t89*(4.5499999999999996e-6 - 0.0064999999999999997*_t88) + _t86*_t87;
  const double _t93 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t94 = (0.2e1 / 0.9e1)*_t93;
  const double _t96 = 0.2e1*_t36;
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t98 = _t7*_t97;
  const double _t99 = 0.2e1*_t98;
  const double _t100 = -_t96 + _t99;
  const double _t103 = _t4*_t94;
  const double _t110 = _t1*_t31;
  const double _t111 = (_t61 * _t61);
  const double _t112 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t113 = _t112*_t2;
  const double _t114 = 0.000156*_t62;
  const double _t115 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t116 = (0.5e1 / 0.3e1)*_t36;
  const double _t117 = -_t116;
  const double _t118 = (0.5e1 / 0.3e1)*_t98;
  const double _t119 = _t48*la;
  const double _t120 = _t97*(-0.5e1 / 0.3e1*na + (0.5e1 / 0.3e1)*nb);
  const double _t121 = (0.1e1 / 0.3e1)*_t8;
  const double _t122 = -_t121;
  const double _t123 = (0.1e1 / 0.3e1)*_t37;
  const double _t124 = _t13/POW_1_3(_t15);
  const double _t125 = _t119*_t124;
  const double _t126 = _t36*((0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb);
  const double _t127 = _t22/POW_1_3(_t19);
  const double _t128 = _t127*_t56;
  const double _t129 = -0.10e2 / 0.3e1*_t119*_t49*_t52 + _t125*(-_t122 - _t123) + _t128*(_t122 + _t126) + (0.40e2 / 0.9e1)*_t17/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t58*(_t116 + _t120) + _t72*(_t117 + _t118);
  const double _t138 = _t113*_t114;
  const double _t139 = _t71*la;
  const double _t140 = _t73*lb;
  const double _t141 = -_t121 - _t123;
  const double _t142 = _t121 + _t126;
  const double _t143 = -_t118*_t58 + _t118*_t72 + _t125*_t141 + _t128*_t142 - _t139*_t49*_t53 - 0.5e1 / 0.3e1*_t140*_t56*_t57;
  const double _t144 = _t96 + _t99;
  const double _t145 = (_t79 * _t79);
  const double _t146 = _t124*_t139*_t141 + _t127*_t142*_t75 - 0.10e2 / 0.3e1*_t140*_t76 + (0.40e2 / 0.9e1)*_t20*lb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t58*(_t117 + _t120) + _t72*(_t116 + _t118);
  const double _t147 = -_t16*_t53 + _t51;
  const double _t148 = _t138*_t83;
  const double _t149 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t21*_t25*(POW_1_3(0.1e1 - _t9) * POW_1_3(0.1e1 - _t9));
  const double _t150 = _t88 - 0.00069999999999999999;
  const double _t151 = -_t36*_t54;
  const double _t152 = _t72*(_t151 + _t45);
  const double _t153 = _t113*_t89;
  const double _t154 = 0.00050699999999999996*_t115;
  const double _t155 = _t113*_t150*_t154*_t87;
  const double _t156 = _t21*_t76 - _t74;
  const double _t157 = _t72*(_t151 + _t46);
  const double _t158 = (_t15 * _t15 * _t15 * POW_1_3(_t15))/(na * na * na * POW_1_3(na));
  const double _t159 = _t113*_t115*(0.00050699999999999996*_t88 - 3.5489999999999998e-7);
  const double _t160 = (_t19 * _t19 * _t19 * POW_1_3(_t19))/(nb * nb * nb * POW_1_3(nb));
  double _hc0[15];
  f_pw(p, _t5, _t9, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t5, _t9, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t5, -_t9, _hc2);
  const double _t12 = _hc0[0] + my_piecewise3(_t10, 0, _hc1[0]) + my_piecewise3(_t11, 0, _hc2[0]);
  const double _t32 = _t12*_t31;
  const double _t33 = _hc0[5]*_t4;
  const double _t35 = -_t33*_t34;
  const double _t41 = -_hc1[5]*_t40;
  const double _t42 = -_hc2[5]*_t40;
  const double _t43 = _hc0[1]*_t39 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t39 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t38 + _t42);
  const double _t44 = _t31*_t43;
  const double _t66 = _t12*_t65;
  const double _t69 = _hc0[1]*_t68 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t68 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t67 + _t42);
  const double _t70 = _t31*_t69;
  const double _t82 = _t12*_t81;
  const double _t85 = _t12*_t84;
  const double _t91 = _t12*_t90;
  const double _t92 = _t1*_t43;
  const double _t95 = _t33*_t94;
  const double _t101 = -_hc0[9]*_t40;
  const double _t102 = -_hc0[6]*_t40;
  const double _t104 = _hc1[5]*_t103;
  const double _t105 = -_hc1[9]*_t40;
  const double _t106 = -_hc1[6]*_t40;
  const double _t107 = _hc2[5]*_t103;
  const double _t108 = -_hc2[9]*_t40;
  const double _t109 = -_hc2[6]*_t40;
  const double _t130 = _t1*_t12;
  const double _t131 = _t1*_t69;
  const double _t132 = _hc0[2]*_t68 + _t102;
  const double _t133 = _hc1[2]*_t68 + _t106;
  const double _t134 = _t104 - _t40*(_hc1[6]*_t68 + _t105);
  const double _t135 = _t40*(_hc2[6]*_t67 + _t108);
  const double _t136 = _hc2[2]*_t67 + _t109;
  const double _t137 = -_t40*(_hc0[6]*_t68 + _t101) + _t95;

  const double zk = _t32;
  const double dF_dna = _t1*_t44 + _t1*_t66 + _t32;
  const double dF_dnb = _t1*_t70 + _t1*_t82 + _t32;
  const double dF_dla = _t1*_t85;
  const double dF_dlb = _t1*_t91;
  const double d2F_dna2 = _t110*(_hc0[1]*_t100 + _t39*(_hc0[2]*_t39 + _t102) - _t40*(_hc0[6]*_t39 + _t101) + _t95 + my_piecewise3(_t10, 0, _hc1[1]*_t100 + _t104 + _t39*(_hc1[2]*_t39 + _t106) - _t40*(_hc1[6]*_t39 + _t105)) + my_piecewise3(_t11, 0, -_hc2[1]*_t100 + _t107 + _t38*(_hc2[2]*_t38 + _t109) - _t40*(_hc2[6]*_t38 + _t108))) + _t130*(0.00050699999999999996*_t111*_t112*_t115*_t2*_t28 - _t111*_t113*_t114 + 0.002*_t129*_t24*_t25*_t30 - _t129*_t80) + 0.2e1*_t44 + 0.2e1*_t65*_t92 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t110*(_hc0[1]*_t99 + _t132*_t39 + _t137 + my_piecewise3(_t10, 0, _hc1[1]*_t99 + _t133*_t39 + _t134) + my_piecewise3(_t11, 0, -_hc2[1]*_t99 + (0.2e1 / 0.9e1)*_hc2[5]*_t2*_t3*_t93 - _t135 + _t136*_t38)) + _t130*(0.00050699999999999996*_t112*_t115*_t2*_t28*_t61*_t79 - _t138*_t61*_t79 + 0.002*_t143*_t24*_t25*_t30 - _t143*_t80) + _t131*_t65 + _t44 + _t66 + _t70 + _t81*_t92 + _t82;
  const double d2F_dnb2 = _t110*(_hc0[1]*_t144 + _t132*_t68 + _t137 + my_piecewise3(_t10, 0, _hc1[1]*_t144 + _t133*_t68 + _t134) + my_piecewise3(_t11, 0, -_hc2[1]*_t144 + _t107 - _t135 + _t136*_t67)) + _t130*(0.00050699999999999996*_t112*_t115*_t145*_t2*_t28 - _t138*_t145 + 0.002*_t146*_t24*_t25*_t30 - _t146*_t80) + 0.2e1*_t131*_t81 + 0.2e1*_t70 + 0.2e1*_t82;
  const double d2F_dna_dla = _t130*(0.00050699999999999996*_t112*_t115*_t13*_t16*_t2*_t28*_t61 + 0.002*_t147*_t24*_t25*_t30 - _t147*_t80 - _t148*_t61) + _t84*_t92 + _t85;
  const double d2F_dna_dlb = _t130*(-_t149*_t150*_t56*_t63 + _t149*_t30*(0.002*_t55 - 0.0016666666666666668*_t8) + _t153*(-0.000156*_t152 + 0.00026000000000000003*_t16*_t52*la - 0.000156*_t59) + _t155*(_t152 + _t60)) + _t90*_t92 + _t91;
  const double d2F_dnb_dla = _t130*(0.00050699999999999996*_t112*_t115*_t13*_t16*_t2*_t28*_t79 + 0.002*_t13*_t24*_t25*_t30*_t49*_t71 - _t148*_t79 - _t50*_t71*_t80) + _t131*_t84 + _t85;
  const double d2F_dnb_dlb = _t130*(_t153*(-0.000156*_t157 + 0.00026000000000000003*_t20*_t73*lb - 0.000156*_t77) + _t155*(_t157 + _t78) - _t156*_t80 + _t156*_t86) + _t131*_t90 + _t91;
  const double d2F_dla2 = _t130*(_t113*_t154*_t158*_t28 - _t138*_t158);
  const double d2F_dla_dlb = _t130*(-_t148*_t87 + _t159*_t83*_t87);
  const double d2F_dlb2 = _t130*(-_t138*_t160 + _t159*_t160);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = -nb;
  const double _t7 = _t6 + na;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t6 - p->dens_threshold <= 0;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / 0.2e1)*_t9;
  const double _t15 = _t14 + 0.1e1 / 0.2e1;
  const double _t16 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t17 = _t16*la;
  const double _t18 = _t13*_t17;
  const double _t19 = 0.1e1 / 0.2e1 - _t14;
  const double _t20 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*lb;
  const double _t23 = _t20*_t22;
  const double _t24 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t25 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*(_t18 + _t23);
  const double _t28 = 0.002*_t27 - 0.00069999999999999999;
  const double _t29 = 0.0064999999999999997*_t27 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30 + 0.1e1;
  const double _t34 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t36*_t7;
  const double _t38 = _t37 - _t8;
  const double _t39 = -_t38;
  const double _t40 = _t34*_t4;
  const double _t45 = (0.5e1 / 0.6e1)*_t8;
  const double _t46 = -_t45;
  const double _t47 = (0.5e1 / 0.6e1)*_t37;
  const double _t48 = -_t46 - _t47;
  const double _t49 = (POW_1_3(_t15) * POW_1_3(_t15));
  const double _t50 = _t13*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t53 = _t17*_t52;
  const double _t54 = (0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb;
  const double _t55 = _t36*_t54;
  const double _t56 = _t46 + _t55;
  const double _t57 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t58 = _t22*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = -0.5e1 / 0.3e1*_t53 + _t59;
  const double _t61 = _t51*la + _t60;
  const double _t62 = (0.1e1 / (_t29 * _t29));
  const double _t63 = 0.0064999999999999997*_t62;
  const double _t64 = _t28*_t63;
  const double _t65 = 0.002*_t24*_t25*_t30*_t61 - _t26*_t61*_t64;
  const double _t67 = _t37 + _t8;
  const double _t68 = -_t67;
  const double _t71 = -_t45 - _t47;
  const double _t72 = _t50*la;
  const double _t73 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t74 = _t20*_t73;
  const double _t75 = (0.5e1 / 0.3e1)*_t74;
  const double _t76 = _t45 + _t55;
  const double _t77 = _t58*_t76;
  const double _t78 = -_t75*lb + _t77;
  const double _t79 = _t71*_t72 + _t78;
  const double _t80 = _t26*_t64;
  const double _t81 = 0.002*_t24*_t25*_t30*_t79 - _t79*_t80;
  const double _t83 = _t13*_t16;
  const double _t84 = 0.002*_t13*_t16*_t24*_t25*_t30 - _t80*_t83;
  const double _t86 = 0.002*_t26*_t30;
  const double _t87 = _t20*_t21;
  const double _t88 = _t26*(0.002*_t18 + 0.002*_t23);
  const double _t89 = _t62*_t87;
  const double _t90 = _t26*_t89*(4.5499999999999996e-6 - 0.0064999999999999997*_t88) + _t86*_t87;
  const double _t94 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t95 = (0.2e1 / 0.9e1)*_t94;
  const double _t97 = 0.2e1*_t36;
  const double _t98 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t99 = 0.2e1*_t98;
  const double _t100 = _t7*_t99;
  const double _t101 = _t100 - _t97;
  const double _t106 = _t4*_t95;
  const double _t113 = -_t101;
  const double _t120 = (_t61 * _t61);
  const double _t121 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t122 = _t121*_t2;
  const double _t123 = 0.000156*_t62;
  const double _t124 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t125 = (0.5e1 / 0.3e1)*_t36;
  const double _t126 = -_t125;
  const double _t127 = (0.5e1 / 0.3e1)*_t98;
  const double _t128 = _t127*_t7;
  const double _t129 = _t126 + _t128;
  const double _t130 = _t129*_t50;
  const double _t131 = _t130*la;
  const double _t132 = _t49*_t52;
  const double _t133 = _t132*_t48;
  const double _t134 = (0.10e2 / 0.3e1)*_t133;
  const double _t135 = (0.1e1 / 0.3e1)*_t8;
  const double _t136 = -_t135;
  const double _t137 = (0.1e1 / 0.3e1)*_t37;
  const double _t138 = -_t136 - _t137;
  const double _t139 = (0.1e1 / (POW_1_3(_t15)));
  const double _t140 = _t13*_t139;
  const double _t141 = _t140*_t48;
  const double _t142 = _t138*_t141;
  const double _t143 = _t142*la;
  const double _t144 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t145 = (0.40e2 / 0.9e1)*_t144;
  const double _t146 = (0.5e1 / 0.3e1)*na - 0.5e1 / 0.3e1*nb;
  const double _t147 = -_t146*_t98;
  const double _t148 = _t125 + _t147;
  const double _t149 = _t148*_t58;
  const double _t150 = (0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb;
  const double _t151 = _t150*_t36;
  const double _t152 = _t136 + _t151;
  const double _t153 = _t152*_t56;
  const double _t154 = (0.1e1 / (POW_1_3(_t19)));
  const double _t155 = _t154*_t22;
  const double _t156 = _t153*_t155;
  const double _t157 = _t145*_t17 + _t149 + _t156;
  const double _t158 = _t131 - _t134*la + _t143 + _t157;
  const double _t159 = 0.00050699999999999996*_t120*_t121*_t124*_t2*_t28 - _t120*_t122*_t123 + 0.002*_t158*_t24*_t25*_t30 - _t158*_t80;
  const double _t173 = _t1*_t31;
  const double _t174 = _t122*_t123;
  const double _t175 = _t174*_t61;
  const double _t176 = _t132*_t71;
  const double _t177 = (0.5e1 / 0.3e1)*_t176;
  const double _t178 = -_t135 - _t137;
  const double _t179 = _t141*_t178;
  const double _t180 = _t179*la;
  const double _t181 = _t57*_t73;
  const double _t182 = _t181*lb;
  const double _t183 = (0.5e1 / 0.3e1)*_t182;
  const double _t184 = _t135 + _t151;
  const double _t185 = _t155*_t184;
  const double _t186 = _t185*_t56;
  const double _t187 = -_t128*_t58 + _t128*_t72 - _t183*_t56 + _t186;
  const double _t188 = -_t177*la + _t180 + _t187;
  const double _t189 = 0.00050699999999999996*_t121*_t124*_t2*_t28*_t61*_t79 - _t175*_t79 + 0.002*_t188*_t24*_t25*_t30 - _t188*_t80;
  const double _t193 = _t100 + _t97;
  const double _t194 = -_t193;
  const double _t197 = (_t79 * _t79);
  const double _t198 = _t125 + _t128;
  const double _t199 = _t198*_t50;
  const double _t200 = _t199*la;
  const double _t201 = _t140*_t178;
  const double _t202 = _t201*_t71;
  const double _t203 = _t202*la;
  const double _t204 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t205 = _t20*_t204;
  const double _t206 = (0.40e2 / 0.9e1)*_t205;
  const double _t207 = _t126 + _t147;
  const double _t208 = _t207*_t58;
  const double _t209 = (0.10e2 / 0.3e1)*_t182;
  const double _t210 = _t185*_t76;
  const double _t211 = _t206*lb + _t208 - _t209*_t76 + _t210;
  const double _t212 = _t200 + _t203 + _t211;
  const double _t213 = 0.00050699999999999996*_t121*_t124*_t197*_t2*_t28 - _t174*_t197 + 0.002*_t212*_t24*_t25*_t30 - _t212*_t80;
  const double _t216 = _t16*_t52;
  const double _t217 = -0.5e1 / 0.3e1*_t216;
  const double _t218 = _t217 + _t51;
  const double _t219 = 0.00050699999999999996*_t121*_t124*_t13*_t16*_t2*_t28*_t61 - _t175*_t83 + 0.002*_t218*_t24*_t25*_t30 - _t218*_t80;
  const double _t222 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t21*_t25*(POW_1_3(0.1e1 - _t9) * POW_1_3(0.1e1 - _t9));
  const double _t223 = _t88 - 0.00069999999999999999;
  const double _t224 = _t223*_t56;
  const double _t225 = -_t36*_t54;
  const double _t226 = _t225 + _t45;
  const double _t227 = _t226*_t50;
  const double _t228 = _t227*la;
  const double _t229 = _t122*_t89;
  const double _t230 = _t122*_t124;
  const double _t231 = 0.00050699999999999996*_t230;
  const double _t232 = _t228 + _t60;
  const double _t233 = _t232*_t87;
  const double _t234 = _t223*_t233;
  const double _t235 = -_t222*_t224*_t63 + _t222*_t30*(0.002*_t55 - 0.0016666666666666668*_t8) + _t229*(0.00026000000000000003*_t16*_t52*la - 0.000156*_t228 - 0.000156*_t59) + _t231*_t234;
  const double _t238 = _t50*_t71;
  const double _t239 = _t174*_t79;
  const double _t240 = 0.00050699999999999996*_t121*_t124*_t13*_t16*_t2*_t28*_t79 + 0.002*_t13*_t24*_t25*_t30*_t49*_t71 - _t238*_t80 - _t239*_t83;
  const double _t243 = _t21*_t57;
  const double _t244 = _t243*_t76;
  const double _t245 = _t244 - _t75;
  const double _t246 = _t225 + _t46;
  const double _t247 = _t246*_t72;
  const double _t248 = _t247 + _t78;
  const double _t249 = _t223*_t248;
  const double _t250 = _t231*_t87;
  const double _t251 = _t229*(0.00026000000000000003*_t20*_t73*lb - 0.000156*_t247 - 0.000156*_t77) - _t245*_t80 + _t245*_t86 + _t249*_t250;
  const double _t253 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t254 = (_t15 * _t15 * _t15 * POW_1_3(_t15))*_t253;
  const double _t255 = _t124*_t28;
  const double _t256 = 0.00050699999999999996*_t122*_t255;
  const double _t257 = -_t174*_t254 + _t254*_t256;
  const double _t259 = _t174*_t83;
  const double _t260 = _t230*(0.00050699999999999996*_t88 - 3.5489999999999998e-7);
  const double _t261 = _t83*_t87;
  const double _t262 = -_t259*_t87 + _t260*_t261;
  const double _t264 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t265 = (_t19 * _t19 * _t19 * POW_1_3(_t19))*_t264;
  const double _t266 = -_t174*_t265 + _t260*_t265;
  const double _t270 = (0.14e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t272 = 0.6e1*_t98;
  const double _t273 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t274 = _t273*_t7;
  const double _t275 = 0.6e1*_t274;
  const double _t276 = -_t272 + _t275;
  const double _t277 = -_t276;
  const double _t278 = (0.4e1 / 0.9e1)*_t4*_t94;
  const double _t279 = 0.2e1*_t101;
  const double _t286 = _t270*_t4;
  const double _t302 = (0.1e1 / (M_PI * M_PI));
  const double _t303 = (_t61 * _t61 * _t61);
  const double _t304 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t305 = 5.9318999999999992e-5*_t304;
  const double _t306 = _t28*_t305;
  const double _t307 = _t144*_t17;
  const double _t308 = 0.2e1*_t131 - 0.20e2 / 0.3e1*_t133*la + 0.2e1*_t143 + 0.2e1*_t149 + 0.2e1*_t156 + (0.80e2 / 0.9e1)*_t307;
  const double _t309 = 0.5e1*_t98;
  const double _t310 = 0.5e1*_t274;
  const double _t311 = _t49*la;
  const double _t312 = _t129*la;
  const double _t313 = 0.5e1*na - 0.5e1*nb;
  const double _t314 = -_t273*_t313;
  const double _t315 = (0.2e1 / 0.3e1)*_t36;
  const double _t316 = -_t315;
  const double _t317 = _t7*_t98;
  const double _t318 = (0.2e1 / 0.3e1)*_t317;
  const double _t319 = _t141*la;
  const double _t320 = _t48*la;
  const double _t321 = _t138*_t320;
  const double _t322 = _t139*_t52;
  const double _t323 = _t98*(-0.2e1 / 0.3e1*na + (0.2e1 / 0.3e1)*nb);
  const double _t324 = _t155*_t56;
  const double _t325 = _t152*_t155;
  const double _t326 = (0.1e1 / 0.6e1)*_t8;
  const double _t327 = -_t326;
  const double _t328 = (0.1e1 / 0.6e1)*_t37;
  const double _t329 = _t13/(_t15 * POW_1_3(_t15));
  const double _t330 = _t321*_t329;
  const double _t331 = _t36*(-0.1e1 / 0.6e1*na + (0.1e1 / 0.6e1)*nb);
  const double _t332 = _t22/(_t19 * POW_1_3(_t19));
  const double _t333 = _t153*_t332;
  const double _t334 = -0.5e1*_t132*_t312 + 0.2e1*_t138*_t140*_t312 + (0.40e2 / 0.3e1)*_t144*_t311*_t48 + 0.2e1*_t148*_t325 - 0.440e3 / 0.27e2*_t17/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t319*(_t316 + _t318) - 0.5e1*_t321*_t322 + _t324*(_t315 + _t323) + _t330*(_t327 + _t328) + _t333*(_t326 + _t331) + _t58*(-_t309 - _t314) + _t72*(_t309 - _t310);
  const double _t335 = _t275 - 0.2e1*_t98;
  const double _t336 = -_t335;
  const double _t349 = _t302*_t306;
  const double _t350 = (0.10e2 / 0.3e1)*_t317;
  const double _t351 = (0.10e2 / 0.3e1)*la;
  const double _t352 = -_t176*_t351 + 0.2e1*_t180 + 0.2e1*_t186 - _t209*_t56 - _t350*_t58 + _t350*_t72;
  const double _t353 = _t132*la;
  const double _t354 = (0.50e2 / 0.9e1)*_t317;
  const double _t355 = _t140*la;
  const double _t356 = _t178*_t322;
  const double _t357 = _t154*_t73;
  const double _t358 = _t326 + _t328;
  const double _t359 = _t327 + _t331;
  const double _t360 = _t128*_t138*_t355 - _t128*_t325 + _t145*_t311*_t71 - _t148*_t183 + _t148*_t185 - 0.5e1 / 0.3e1*_t153*_t357*lb + _t201*_t312 + _t318*_t319 - _t318*_t324 + _t330*_t358 + _t333*_t359 - _t351*_t356*_t48 - _t353*_t354 + _t58*(-_t127 - _t314) + _t72*(_t127 - _t310);
  const double _t363 = 0.2e1*_t189;
  const double _t367 = 0.4e1*_t317;
  const double _t374 = _t122*_t62;
  const double _t375 = 0.00031199999999999999*_t374;
  const double _t376 = (0.5e1 / 0.3e1)*_t353;
  const double _t377 = _t56*lb;
  const double _t378 = _t204*_t57;
  const double _t379 = _t315 + _t318;
  const double _t380 = _t71*la;
  const double _t381 = _t316 + _t323;
  const double _t382 = _t184*_t357;
  const double _t383 = _t178*_t329*_t358;
  const double _t384 = _t184*_t332*_t359;
  const double _t385 = _t127*_t58 - _t127*_t72 + _t182*_t354 - _t185*_t350 - _t198*_t376 + _t201*_t317*_t351 + _t310*_t58 - _t310*_t72 + _t319*_t379 + _t320*_t383 + _t324*_t381 - 0.5e1 / 0.3e1*_t356*_t380 + (0.40e2 / 0.9e1)*_t377*_t378 - 0.10e2 / 0.3e1*_t377*_t382 + _t384*_t56;
  const double _t386 = _t272 + _t275;
  const double _t387 = -_t386;
  const double _t388 = 0.2e1*_t193;
  const double _t389 = (_t79 * _t79 * _t79);
  const double _t390 = _t205*lb;
  const double _t391 = -0.20e2 / 0.3e1*_t182*_t76 + 0.2e1*_t200 + 0.2e1*_t203 + 0.2e1*_t208 + 0.2e1*_t210 + (0.80e2 / 0.9e1)*_t390;
  const double _t392 = _t76*lb;
  const double _t393 = _t155*_t381*_t76 - 0.5e1*_t182*_t207 + 0.2e1*_t185*_t207 + 0.2e1*_t198*_t201*la - 0.440e3 / 0.27e2*_t20*lb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t355*_t379*_t71 + (0.40e2 / 0.3e1)*_t378*_t392 + _t380*_t383 - 0.5e1*_t382*_t392 + _t384*_t76 + _t58*(_t273*_t313 + _t309) + _t72*(-_t309 - _t310);
  const double _t395 = _t130 - _t134 + _t142 + _t145*_t16;
  const double _t396 = -0.10e2 / 0.3e1*_t216 + 0.2e1*_t51;
  const double _t397 = _t349*_t83;
  const double _t398 = _t154*_t21;
  const double _t399 = _t148*_t243 + _t153*_t398;
  const double _t400 = 1.8252000000000001e-5*_t124*_t302;
  const double _t401 = _t243*_t56;
  const double _t402 = _t302*_t304*(4.1523299999999997e-8 - 5.9318999999999992e-5*_t88);
  const double _t403 = _t402*_t87;
  const double _t404 = _t223*_t232;
  const double _t405 = 0.0010139999999999999*_t230;
  const double _t406 = _t72*(-_t125 + _t146*_t98);
  const double _t407 = -_t150*_t36;
  const double _t408 = _t226*_t355;
  const double _t409 = _t408*(_t135 + _t407);
  const double _t410 = _t223*_t250;
  const double _t412 = _t128*_t50 - _t177 + _t179;
  const double _t413 = _t184*_t398;
  const double _t414 = _t147*_t243 + _t181*(-0.5e1 / 0.3e1*_t55 + (0.25e2 / 0.18e2)*_t8) + _t413*_t56;
  const double _t415 = _t233*_t248;
  const double _t416 = _t302*_t305;
  const double _t417 = _t136 + _t407;
  const double _t418 = _t408*_t417;
  const double _t419 = _t199 + _t202;
  const double _t420 = _t181*(-0.10e2 / 0.3e1*_t55 - 0.25e2 / 0.9e1*_t8) + _t206 + _t207*_t243 + _t413*_t76;
  const double _t421 = _t243*(0.2e1*_t55 + (0.5e1 / 0.3e1)*_t8) - 0.10e2 / 0.3e1*_t74;
  const double _t422 = _t72*(_t125 + _t146*_t98);
  const double _t423 = _t246*_t355*_t417;
  const double _t424 = _t218*_t83;
  const double _t425 = _t254*_t400;
  const double _t426 = 0.0010139999999999999*_t122*_t255;
  const double _t427 = _t254*_t349;
  const double _t428 = -0.00013000000000000002*_t8;
  const double _t429 = _t243*_t83;
  const double _t430 = _t124*_t302;
  const double _t431 = _t430*(1.8252000000000001e-5*_t228 - 3.0420000000000004e-5*_t53 + 1.8252000000000001e-5*_t59);
  const double _t432 = (_t19 * _t19 * POW_1_3(_t19))*_t264;
  const double _t433 = _t265*_t416;
  const double _t434 = (_t15 * _t15 * POW_1_3(_t15))*_t253*_t71;
  const double _t435 = _t430*(1.8252000000000001e-5*_t247 - 3.0420000000000004e-5*_t74*lb + 1.8252000000000001e-5*_t77);
  const double _t436 = pow(na, -0.5e1);
  const double _t437 = pow(_t15, 0.5e1);
  const double _t438 = pow(_t19, 0.5e1)/pow(nb, 0.5e1);
  double _hc0[15];
  f_pw(p, _t5, _t9, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t5, _t9, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t5, -_t9, _hc2);
  const double _t12 = _hc0[0] + my_piecewise3(_t10, 0, _hc1[0]) + my_piecewise3(_t11, 0, _hc2[0]);
  const double _t32 = _t12*_t31;
  const double _t33 = _hc0[5]*_t4;
  const double _t35 = -_t33*_t34;
  const double _t41 = -_hc1[5]*_t40;
  const double _t42 = -_hc2[5]*_t40;
  const double _t43 = _hc0[1]*_t39 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t39 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t38 + _t42);
  const double _t44 = _t31*_t43;
  const double _t66 = _t12*_t65;
  const double _t69 = _hc0[1]*_t68 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t68 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t67 + _t42);
  const double _t70 = _t31*_t69;
  const double _t82 = _t12*_t81;
  const double _t85 = _t12*_t84;
  const double _t91 = _t12*_t90;
  const double _t92 = _t43*_t65;
  const double _t93 = 0.2e1*_t92;
  const double _t96 = _t33*_t95;
  const double _t102 = -_hc0[9]*_t40;
  const double _t103 = _hc0[6]*_t39 + _t102;
  const double _t104 = -_hc0[6]*_t40;
  const double _t105 = _hc0[2]*_t39 + _t104;
  const double _t107 = _hc1[5]*_t106;
  const double _t108 = -_hc1[9]*_t40;
  const double _t109 = _hc1[6]*_t39 + _t108;
  const double _t110 = -_hc1[6]*_t40;
  const double _t111 = _hc1[2]*_t39 + _t110;
  const double _t112 = _hc2[5]*_t106;
  const double _t114 = -_hc2[9]*_t40;
  const double _t115 = _hc2[6]*_t38 + _t114;
  const double _t116 = -_hc2[6]*_t40;
  const double _t117 = _hc2[2]*_t38 + _t116;
  const double _t118 = _hc0[1]*_t101 - _t103*_t40 + _t105*_t39 + _t96 + my_piecewise3(_t10, 0, _hc1[1]*_t101 + _t107 - _t109*_t40 + _t111*_t39) + my_piecewise3(_t11, 0, _hc2[1]*_t113 + _t112 - _t115*_t40 + _t117*_t38);
  const double _t119 = _t118*_t31;
  const double _t160 = _t12*_t159;
  const double _t161 = _t43*_t81;
  const double _t162 = _t65*_t69;
  const double _t163 = _hc0[2]*_t68 + _t104;
  const double _t164 = _hc1[2]*_t68 + _t110;
  const double _t165 = _hc1[6]*_t68 + _t108;
  const double _t166 = _t107 - _t165*_t40;
  const double _t167 = _hc2[6]*_t67 + _t114;
  const double _t168 = _t167*_t40;
  const double _t169 = _hc2[2]*_t67 + _t116;
  const double _t170 = _hc0[6]*_t68 + _t102;
  const double _t171 = -_t170*_t40 + _t96;
  const double _t172 = _hc0[1]*_t100 + _t163*_t39 + _t171 + my_piecewise3(_t10, 0, _hc1[1]*_t100 + _t164*_t39 + _t166) + my_piecewise3(_t11, 0, -_hc2[1]*_t100 + (0.2e1 / 0.9e1)*_hc2[5]*_t2*_t3*_t94 - _t168 + _t169*_t38);
  const double _t190 = _t1*_t12;
  const double _t191 = _t1*_t69;
  const double _t192 = 0.2e1*_t191;
  const double _t195 = _hc0[1]*_t193 + _t163*_t68 + _t171 + my_piecewise3(_t10, 0, _hc1[1]*_t193 + _t164*_t68 + _t166) + my_piecewise3(_t11, 0, _hc2[1]*_t194 + _t112 - _t168 + _t169*_t67);
  const double _t196 = _t195*_t31;
  const double _t214 = _t12*_t213;
  const double _t215 = _t43*_t84;
  const double _t220 = _t12*_t219;
  const double _t221 = _t43*_t90;
  const double _t236 = _t12*_t235;
  const double _t237 = _t69*_t84;
  const double _t241 = _t12*_t240;
  const double _t242 = _t69*_t90;
  const double _t252 = _t12*_t251;
  const double _t258 = _t12*_t257;
  const double _t263 = _t12*_t262;
  const double _t267 = _t12*_t266;
  const double _t268 = _t1*_t118;
  const double _t269 = _t1*_t43;
  const double _t271 = -_t270*_t33;
  const double _t280 = _hc0[9]*_t106;
  const double _t281 = -_hc0[12]*_t40;
  const double _t282 = _hc0[10]*_t40;
  const double _t283 = _hc0[7]*_t39 - _t282;
  const double _t284 = _hc0[6]*_t106;
  const double _t285 = -_hc0[7]*_t40;
  const double _t287 = _hc1[5]*_t286;
  const double _t288 = -_t287;
  const double _t289 = _hc1[9]*_t106;
  const double _t290 = -_hc1[12]*_t40;
  const double _t291 = _hc1[10]*_t40;
  const double _t292 = _hc1[7]*_t39 - _t291;
  const double _t293 = _hc1[6]*_t106;
  const double _t294 = -_hc1[7]*_t40;
  const double _t295 = -_hc2[5]*_t286;
  const double _t296 = _hc2[9]*_t106;
  const double _t297 = -_hc2[12]*_t40;
  const double _t298 = _hc2[10]*_t40;
  const double _t299 = _hc2[7]*_t38 - _t298;
  const double _t300 = _hc2[6]*_t106;
  const double _t301 = -_hc2[7]*_t40;
  const double _t337 = _hc0[7]*_t68 - _t282;
  const double _t338 = _t280 - _t40*(_hc0[10]*_t68 + _t281);
  const double _t339 = _hc0[3]*_t68 + _t285;
  const double _t340 = _t284 - _t337*_t40;
  const double _t341 = _t40*(_hc2[10]*_t67 + _t297);
  const double _t342 = _hc2[7]*_t67 - _t298;
  const double _t343 = _t342*_t40;
  const double _t344 = _hc2[3]*_t67 + _t301;
  const double _t345 = _hc1[7]*_t68 - _t291;
  const double _t346 = _t289 - _t40*(_hc1[10]*_t68 + _t290);
  const double _t347 = _hc1[3]*_t68 + _t294;
  const double _t348 = _t293 - _t345*_t40;
  const double _t361 = 0.2e1*_t172;
  const double _t362 = _t1*_t361;
  const double _t364 = _t12*_t363 + 0.2e1*_t161 + 0.2e1*_t162 + _t31*_t361;
  const double _t365 = _t69*_t81;
  const double _t366 = _hc0[2]*_t193 + _t339*_t68 + _t340;
  const double _t368 = _t40*(_hc1[6]*_t193 + _t345*_t68 + _t346);
  const double _t369 = _hc1[2]*_t193 + _t347*_t68 + _t348;
  const double _t370 = _hc2[2]*_t194 + _t300 - _t343 + _t344*_t67;
  const double _t371 = _t167*_t278 + _t295 - _t40*(_hc2[6]*_t194 + _t296 - _t341 + _t342*_t67);
  const double _t372 = _t170*_t278 + _t271 - _t40*(_hc0[6]*_t193 + _t337*_t68 + _t338);
  const double _t373 = _t1*_t195;
  const double _t394 = 0.2e1*_t269;
  const double _t411 = _t1*_t172;

  const double zk = _t32;
  const double dF_dna = _t1*_t44 + _t1*_t66 + _t32;
  const double dF_dnb = _t1*_t70 + _t1*_t82 + _t32;
  const double dF_dla = _t1*_t85;
  const double dF_dlb = _t1*_t91;
  const double d2F_dna2 = _t1*_t119 + _t1*_t160 + _t1*_t93 + 0.2e1*_t44 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t1*_t161 + _t1*_t162 + _t172*_t173 + _t189*_t190 + _t44 + _t66 + _t70 + _t82;
  const double d2F_dnb2 = _t1*_t196 + _t1*_t214 + _t192*_t81 + 0.2e1*_t70 + 0.2e1*_t82;
  const double d2F_dna_dla = _t1*_t215 + _t1*_t220 + _t85;
  const double d2F_dna_dlb = _t1*_t221 + _t1*_t236 + _t91;
  const double d2F_dnb_dla = _t1*_t237 + _t1*_t241 + _t85;
  const double d2F_dnb_dlb = _t1*_t242 + _t1*_t252 + _t91;
  const double d2F_dla2 = _t1*_t258;
  const double d2F_dla_dlb = _t1*_t263;
  const double d2F_dlb2 = _t1*_t267;
  const double d3F_dna3 = 0.3e1*_t119 + 0.3e1*_t159*_t269 + 0.3e1*_t160 + _t173*(_hc0[1]*_t277 + _t103*_t278 + _t105*_t279 + _t271 + _t39*(_hc0[2]*_t101 - _t283*_t40 + _t284 + _t39*(_hc0[3]*_t39 + _t285)) - _t40*(_hc0[6]*_t101 + _t280 + _t283*_t39 - _t40*(_hc0[10]*_t39 + _t281)) + my_piecewise3(_t10, 0, _hc1[1]*_t277 + _t109*_t278 + _t111*_t279 + _t288 + _t39*(_hc1[2]*_t101 - _t292*_t40 + _t293 + _t39*(_hc1[3]*_t39 + _t294)) - _t40*(_hc1[6]*_t101 + _t289 + _t292*_t39 - _t40*(_hc1[10]*_t39 + _t290))) + my_piecewise3(_t11, 0, _hc2[1]*_t276 + 0.2e1*_t113*_t117 + _t115*_t278 + _t295 + _t38*(_hc2[2]*_t113 - _t299*_t40 + _t300 + _t38*(_hc2[3]*_t38 + _t301)) - _t40*(_hc2[6]*_t113 + _t296 + _t299*_t38 - _t40*(_hc2[10]*_t38 + _t297)))) + _t190*(0.00050699999999999996*_t121*_t124*_t158*_t2*_t28*_t61 + 0.00050699999999999996*_t121*_t124*_t2*_t28*_t308*_t61 + 1.8252000000000001e-5*_t124*_t302*_t303 - _t158*_t175 - _t175*_t308 + 0.002*_t24*_t25*_t30*_t334 - _t302*_t303*_t306 - _t334*_t80) + 0.3e1*_t268*_t65 + 0.6e1*_t92;
  const double d3F_dna2_dnb = _t119 + _t159*_t191 + _t160 + _t173*(_hc0[1]*_t336 + _t100*_t105 + _t101*_t163 + _t103*_t106 + _t106*_t170 + _t271 + _t39*(_hc0[2]*_t100 + _t339*_t39 + _t340) - _t40*(_hc0[6]*_t100 + _t337*_t39 + _t338) + my_piecewise3(_t10, 0, _hc1[1]*_t336 + _t100*_t111 + _t101*_t164 + _t106*_t109 + _t106*_t165 + _t288 + _t39*(_hc1[2]*_t100 + _t347*_t39 + _t348) - _t40*(_hc1[6]*_t100 + _t345*_t39 + _t346)) + my_piecewise3(_t11, 0, _hc2[1]*_t335 - _t100*_t117 + _t106*_t115 + _t106*_t167 + _t113*_t169 + _t295 + _t38*(-_hc2[2]*_t100 + (0.2e1 / 0.9e1)*_hc2[6]*_t2*_t3*_t94 - _t343 + _t344*_t38) - _t40*(-_hc2[6]*_t100 + (0.2e1 / 0.9e1)*_hc2[9]*_t2*_t3*_t94 - _t341 + _t342*_t38))) + _t190*(1.8252000000000001e-5*_t120*_t124*_t302*_t79 - _t120*_t349*_t79 + 0.00050699999999999996*_t121*_t124*_t158*_t2*_t28*_t79 + 0.00050699999999999996*_t121*_t124*_t2*_t28*_t352*_t61 - _t158*_t239 - _t175*_t352 + 0.002*_t24*_t25*_t30*_t360 - _t360*_t80) + _t268*_t81 + _t269*_t363 + _t362*_t65 + _t364 + _t93;
  const double d3F_dna_dnb2 = _t173*(-_hc0[1]*_t275 - _hc0[1]*_t99 + _t163*_t367 + _t366*_t39 + _t372 + my_piecewise3(_t10, 0, -_hc1[1]*_t275 - _hc1[1]*_t99 + 0.4e1*_t164*_t7*_t98 + (0.4e1 / 0.9e1)*_t165*_t2*_t3*_t94 - _t287 - _t368 + _t369*_t39) + my_piecewise3(_t11, 0, _hc2[1]*_t275 + _hc2[1]*_t99 - _t169*_t367 + _t370*_t38 + _t371)) + _t190*(0.0010139999999999999*_t121*_t124*_t188*_t2*_t28*_t79 + 0.00050699999999999996*_t121*_t124*_t2*_t212*_t28*_t61 + 1.8252000000000001e-5*_t124*_t197*_t302*_t61 - _t175*_t212 - _t188*_t375*_t79 - _t197*_t349*_t61 + 0.002*_t24*_t25*_t30*_t385 - _t385*_t80) + _t191*_t363 + _t196 + _t213*_t269 + _t214 + _t362*_t81 + _t364 + 0.2e1*_t365 + _t373*_t65;
  const double d3F_dnb3 = _t173*(_hc0[1]*_t387 + _t163*_t388 + _t366*_t68 + _t372 + my_piecewise3(_t10, 0, _hc1[1]*_t387 + _t164*_t388 + _t165*_t278 + _t288 - _t368 + _t369*_t68) + my_piecewise3(_t11, 0, _hc2[1]*_t386 + 0.2e1*_t169*_t194 + _t370*_t67 + _t371)) + _t190*(0.00050699999999999996*_t121*_t124*_t2*_t212*_t28*_t79 + 0.00050699999999999996*_t121*_t124*_t2*_t28*_t391*_t79 + 1.8252000000000001e-5*_t124*_t302*_t389 - _t212*_t239 - _t239*_t391 + 0.002*_t24*_t25*_t30*_t393 - _t349*_t389 - _t393*_t80) + 0.3e1*_t191*_t213 + 0.3e1*_t196 + 0.3e1*_t214 + 0.6e1*_t365 + 0.3e1*_t373*_t81;
  const double d3F_dna2_dla = _t190*(1.8252000000000001e-5*_t120*_t124*_t13*_t16*_t302 - _t120*_t397 + 0.00050699999999999996*_t121*_t124*_t13*_t158*_t16*_t2*_t28 + 0.00050699999999999996*_t121*_t124*_t2*_t28*_t396*_t61 - _t158*_t259 - _t175*_t396 + 0.002*_t24*_t25*_t30*_t395 - _t395*_t80) + 0.2e1*_t215 + _t219*_t394 + 0.2e1*_t220 + _t268*_t84;
  const double d3F_dna2_dlb = _t190*(_t120*_t400*_t87 + _t120*_t403 + _t229*(-0.000156*_t149 - 0.000156*_t156 + 0.00052000000000000006*_t226*_t49*_t52*la - 0.00069333333333333334*_t307 - 0.000156*_t406 - 0.000156*_t409) - _t232*_t375*_t401 - _t399*_t80 + _t399*_t86 + _t401*_t404*_t405 + _t410*(-_t132*_t226*_t351 + _t157 + _t406 + _t409)) + 0.2e1*_t221 + _t235*_t394 + 0.2e1*_t236 + _t268*_t90;
  const double d3F_dna_dnb_dla = _t190*(0.00050699999999999996*_t121*_t124*_t13*_t16*_t188*_t2*_t28 + 0.00050699999999999996*_t121*_t124*_t13*_t2*_t28*_t49*_t61*_t71 + 0.00050699999999999996*_t121*_t124*_t2*_t218*_t28*_t79 + 1.8252000000000001e-5*_t124*_t13*_t16*_t302*_t61*_t79 - _t175*_t238 - _t188*_t259 - _t218*_t239 + 0.002*_t24*_t25*_t30*_t412 - _t397*_t61*_t79 - _t412*_t80) + _t191*_t219 + _t215 + _t220 + _t237 + _t240*_t269 + _t241 + _t411*_t84;
  const double d3F_dna_dnb_dlb = _t190*(-_t174*_t248*_t401 - _t175*_t245 - _t223*_t415*_t416 + _t229*(-0.000156*_t186 + 0.00026000000000000003*_t21*_t57*_t7*_t98*lb + 0.00026000000000000003*_t246*_t49*_t52*la - 0.00026000000000000003*_t317*_t72 - 0.000156*_t418 + 0.00026000000000000003*_t56*_t57*_t73*lb) + _t231*_t249*_t401 + _t245*_t256*_t61 + _t400*_t415 + _t410*(_t187 - _t246*_t376 + _t418) - _t414*_t80 + _t414*_t86) + _t191*_t235 + _t221 + _t236 + _t242 + _t251*_t269 + _t252 + _t411*_t90;
  const double d3F_dnb2_dla = _t190*(0.00050699999999999996*_t121*_t124*_t13*_t16*_t2*_t212*_t28 + 0.0010139999999999999*_t121*_t124*_t13*_t2*_t28*_t49*_t71*_t79 + 1.8252000000000001e-5*_t124*_t13*_t16*_t197*_t302 - _t197*_t397 - _t212*_t259 - _t238*_t375*_t79 + 0.002*_t24*_t25*_t30*_t419 - _t419*_t80) + _t192*_t240 + 0.2e1*_t237 + 0.2e1*_t241 + _t373*_t84;
  const double d3F_dnb2_dlb = _t190*(_t197*_t400*_t87 + _t197*_t403 + _t229*(-0.000156*_t208 - 0.000156*_t210 - 0.00069333333333333334*_t390 - 0.000156*_t422 - 0.000156*_t423 + 0.00052000000000000006*_t57*_t73*_t76*lb) - _t239*_t421 + _t256*_t421*_t79 + _t410*(_t211 + _t422 + _t423) - _t420*_t80 + _t420*_t86) + _t192*_t251 + 0.2e1*_t242 + 0.2e1*_t252 + _t373*_t90;
  const double d3F_dna_dla2 = _t190*(-_t375*_t424 + _t424*_t426 + _t425*_t61 - _t427*_t61) + _t257*_t269 + _t258;
  const double d3F_dna_dla_dlb = _t190*(_t224*_t231*_t429 + _t229*(0.00026000000000000003*_t16*_t52 - 0.000156*_t227) - _t234*_t416*_t83 + _t261*_t431 + _t374*_t429*(-_t428 - 0.000156*_t55) + _t410*(_t217 + _t227)) + _t262*_t269 + _t263;
  const double d3F_dna_dlb2 = _t190*(_t224*_t405*_t432 + _t265*_t431 + _t374*_t432*(-0.00031199999999999999*_t55 + 0.00026000000000000003*_t8) - _t404*_t433) + _t266*_t269 + _t267;
  const double d3F_dnb_dla2 = _t190*(-_t375*_t434 + _t425*_t79 + _t426*_t434 - _t427*_t79) + _t191*_t257 + _t258;
  const double d3F_dnb_dla_dlb = _t190*(_t229*_t50*(-0.000156*_t225 - _t428) + _t245*_t256*_t83 - _t245*_t259 + _t246*_t410*_t50 - _t249*_t261*_t416 + _t261*_t435) + _t191*_t262 + _t263;
  const double d3F_dnb_dlb2 = _t190*(_t223*_t245*_t405*_t87 + _t229*(0.00052000000000000006*_t20*_t73 - 0.00031199999999999999*_t244) - _t249*_t433 + _t265*_t435) + _t191*_t266 + _t267;
  const double d3F_dla3 = _t190*(1.8252000000000001e-5*_t124*_t302*_t436*_t437 - _t349*_t436*_t437);
  const double d3F_dla2_dlb = _t190*(_t254*_t403 + _t425*_t87);
  const double d3F_dla_dlb2 = _t190*(_t265*_t400*_t83 + _t265*_t402*_t83);
  const double d3F_dlb3 = _t190*(_t400*_t438 + _t402*_t438);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = -nb;
  const double _t7 = _t6 + na;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t6 - p->dens_threshold <= 0;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / 0.2e1)*_t9;
  const double _t15 = _t14 + 0.1e1 / 0.2e1;
  const double _t16 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t17 = _t16*la;
  const double _t18 = _t13*_t17;
  const double _t19 = 0.1e1 / 0.2e1 - _t14;
  const double _t20 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t22 = _t21*lb;
  const double _t23 = _t20*_t22;
  const double _t24 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t25 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*(_t18 + _t23);
  const double _t28 = 0.002*_t27 - 0.00069999999999999999;
  const double _t29 = 0.0064999999999999997*_t27 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30 + 0.1e1;
  const double _t34 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t36*_t7;
  const double _t38 = _t37 - _t8;
  const double _t39 = -_t38;
  const double _t40 = _t34*_t4;
  const double _t45 = (0.5e1 / 0.6e1)*_t8;
  const double _t46 = -_t45;
  const double _t47 = (0.5e1 / 0.6e1)*_t37;
  const double _t48 = _t46 + _t47;
  const double _t49 = -_t48;
  const double _t50 = (POW_1_3(_t15) * POW_1_3(_t15));
  const double _t51 = _t13*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = _t17*_t53;
  const double _t55 = (0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb;
  const double _t56 = _t36*_t55;
  const double _t57 = _t46 + _t56;
  const double _t58 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t59 = _t22*_t58;
  const double _t60 = _t57*_t59;
  const double _t61 = -0.5e1 / 0.3e1*_t54 + _t60;
  const double _t62 = _t52*la + _t61;
  const double _t63 = (0.1e1 / (_t29 * _t29));
  const double _t64 = 0.0064999999999999997*_t63;
  const double _t65 = _t28*_t64;
  const double _t66 = 0.002*_t24*_t25*_t30*_t62 - _t26*_t62*_t65;
  const double _t68 = _t37 + _t8;
  const double _t69 = -_t68;
  const double _t72 = -_t45 - _t47;
  const double _t73 = _t51*la;
  const double _t74 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t75 = _t20*_t74;
  const double _t76 = (0.5e1 / 0.3e1)*_t75;
  const double _t77 = _t45 + _t56;
  const double _t78 = _t59*_t77;
  const double _t79 = -_t76*lb + _t78;
  const double _t80 = _t72*_t73 + _t79;
  const double _t81 = _t26*_t65;
  const double _t82 = 0.002*_t24*_t25*_t30*_t80 - _t80*_t81;
  const double _t84 = _t13*_t16;
  const double _t85 = 0.002*_t13*_t16*_t24*_t25*_t30 - _t81*_t84;
  const double _t87 = 0.002*_t26*_t30;
  const double _t88 = _t20*_t21;
  const double _t89 = _t26*(0.002*_t18 + 0.002*_t23);
  const double _t90 = _t63*_t88;
  const double _t91 = _t26*_t90*(4.5499999999999996e-6 - 0.0064999999999999997*_t89) + _t87*_t88;
  const double _t95 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = (0.2e1 / 0.9e1)*_t95;
  const double _t98 = 0.2e1*_t36;
  const double _t99 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t100 = 0.2e1*_t99;
  const double _t101 = _t100*_t7;
  const double _t102 = _t101 - _t98;
  const double _t107 = _t4*_t96;
  const double _t114 = -_t102;
  const double _t121 = (_t62 * _t62);
  const double _t122 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t123 = _t122*_t2;
  const double _t124 = 0.000156*_t63;
  const double _t125 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t126 = (0.5e1 / 0.3e1)*_t36;
  const double _t127 = -_t126;
  const double _t128 = (0.5e1 / 0.3e1)*_t99;
  const double _t129 = _t128*_t7;
  const double _t130 = _t127 + _t129;
  const double _t131 = _t130*_t51;
  const double _t132 = _t131*la;
  const double _t133 = _t50*_t53;
  const double _t134 = _t133*_t49;
  const double _t135 = (0.10e2 / 0.3e1)*_t134;
  const double _t136 = (0.1e1 / (POW_1_3(_t15)));
  const double _t137 = _t13*_t136;
  const double _t138 = (0.1e1 / 0.3e1)*_t8;
  const double _t139 = -_t138;
  const double _t140 = (0.1e1 / 0.3e1)*_t37;
  const double _t141 = -_t139 - _t140;
  const double _t142 = _t141*_t49;
  const double _t143 = _t137*_t142;
  const double _t144 = _t143*la;
  const double _t145 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t146 = _t145*_t17;
  const double _t147 = (0.5e1 / 0.3e1)*na - 0.5e1 / 0.3e1*nb;
  const double _t148 = -_t147;
  const double _t149 = _t148*_t99;
  const double _t150 = _t126 + _t149;
  const double _t151 = _t150*_t59;
  const double _t152 = (0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb;
  const double _t153 = _t152*_t36;
  const double _t154 = _t139 + _t153;
  const double _t155 = _t154*_t57;
  const double _t156 = (0.1e1 / (POW_1_3(_t19)));
  const double _t157 = _t156*_t22;
  const double _t158 = _t155*_t157;
  const double _t159 = (0.40e2 / 0.9e1)*_t146 + _t151 + _t158;
  const double _t160 = _t132 - _t135*la + _t144 + _t159;
  const double _t161 = 0.00050699999999999996*_t121*_t122*_t125*_t2*_t28 - _t121*_t123*_t124 + 0.002*_t160*_t24*_t25*_t30 - _t160*_t81;
  const double _t176 = _t123*_t124;
  const double _t177 = _t176*_t62;
  const double _t178 = _t133*_t72;
  const double _t179 = (0.5e1 / 0.3e1)*_t178;
  const double _t180 = -_t138 - _t140;
  const double _t181 = _t137*_t180;
  const double _t182 = _t181*_t49;
  const double _t183 = _t182*la;
  const double _t184 = _t58*_t74;
  const double _t185 = _t184*lb;
  const double _t186 = (0.5e1 / 0.3e1)*_t185;
  const double _t187 = _t138 + _t153;
  const double _t188 = _t157*_t187;
  const double _t189 = _t188*_t57;
  const double _t190 = -_t129*_t59 + _t129*_t73 - _t186*_t57 + _t189;
  const double _t191 = -_t179*la + _t183 + _t190;
  const double _t192 = 0.00050699999999999996*_t122*_t125*_t2*_t28*_t62*_t80 - _t177*_t80 + 0.002*_t191*_t24*_t25*_t30 - _t191*_t81;
  const double _t195 = 0.2e1*_t82;
  const double _t196 = _t101 + _t98;
  const double _t197 = -_t196;
  const double _t200 = (_t80 * _t80);
  const double _t201 = _t126 + _t129;
  const double _t202 = _t201*_t51;
  const double _t203 = _t202*la;
  const double _t204 = _t181*_t72;
  const double _t205 = _t204*la;
  const double _t206 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t207 = _t20*_t206;
  const double _t208 = (0.40e2 / 0.9e1)*_t207;
  const double _t209 = _t127 + _t149;
  const double _t210 = _t209*_t59;
  const double _t211 = (0.10e2 / 0.3e1)*_t185;
  const double _t212 = _t188*_t77;
  const double _t213 = _t208*lb + _t210 - _t211*_t77 + _t212;
  const double _t214 = _t203 + _t205 + _t213;
  const double _t215 = 0.00050699999999999996*_t122*_t125*_t2*_t200*_t28 - _t176*_t200 + 0.002*_t214*_t24*_t25*_t30 - _t214*_t81;
  const double _t218 = _t16*_t53;
  const double _t219 = -0.5e1 / 0.3e1*_t218;
  const double _t220 = _t219 + _t52;
  const double _t221 = 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t28*_t62 - _t177*_t84 + 0.002*_t220*_t24*_t25*_t30 - _t220*_t81;
  const double _t224 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t21*_t25*(POW_1_3(0.1e1 - _t9) * POW_1_3(0.1e1 - _t9));
  const double _t225 = _t89 - 0.00069999999999999999;
  const double _t226 = _t225*_t57;
  const double _t227 = -_t36*_t55;
  const double _t228 = _t227 + _t45;
  const double _t229 = _t228*_t51;
  const double _t230 = _t229*la;
  const double _t231 = _t123*_t90;
  const double _t232 = _t123*_t125;
  const double _t233 = 0.00050699999999999996*_t232;
  const double _t234 = _t230 + _t61;
  const double _t235 = _t225*_t234;
  const double _t236 = _t235*_t88;
  const double _t237 = -_t224*_t226*_t64 + _t224*_t30*(0.002*_t56 - 0.0016666666666666668*_t8) + _t231*(0.00026000000000000003*_t16*_t53*la - 0.000156*_t230 - 0.000156*_t60) + _t233*_t236;
  const double _t240 = _t51*_t72;
  const double _t241 = _t176*_t80;
  const double _t242 = 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t28*_t80 + 0.002*_t13*_t24*_t25*_t30*_t50*_t72 - _t240*_t81 - _t241*_t84;
  const double _t245 = _t21*_t58;
  const double _t246 = _t245*_t77;
  const double _t247 = _t246 - _t76;
  const double _t248 = _t227 + _t46;
  const double _t249 = _t248*_t73;
  const double _t250 = _t249 + _t79;
  const double _t251 = _t250*_t88;
  const double _t252 = _t225*_t233;
  const double _t253 = _t231*(0.00026000000000000003*_t20*_t74*lb - 0.000156*_t249 - 0.000156*_t78) - _t247*_t81 + _t247*_t87 + _t251*_t252;
  const double _t255 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t256 = (_t15 * _t15 * _t15 * POW_1_3(_t15))*_t255;
  const double _t257 = _t125*_t28;
  const double _t258 = 0.00050699999999999996*_t123*_t257;
  const double _t259 = -_t176*_t256 + _t256*_t258;
  const double _t261 = _t84*_t88;
  const double _t262 = _t232*(0.00050699999999999996*_t89 - 3.5489999999999998e-7);
  const double _t263 = -_t176*_t261 + _t261*_t262;
  const double _t265 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t266 = (_t19 * _t19 * _t19 * POW_1_3(_t19))*_t265;
  const double _t267 = -_t176*_t266 + _t262*_t266;
  const double _t273 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t274 = (0.14e2 / 0.27e2)*_t273;
  const double _t276 = 0.6e1*_t99;
  const double _t277 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t278 = _t277*_t7;
  const double _t279 = 0.6e1*_t278;
  const double _t280 = -_t276 + _t279;
  const double _t281 = -_t280;
  const double _t283 = (0.4e1 / 0.9e1)*_t95;
  const double _t284 = 0.2e1*_t102;
  const double _t295 = _t274*_t4;
  const double _t298 = _t283*_t4;
  const double _t310 = 0.2e1*_t114;
  const double _t323 = (0.1e1 / (M_PI * M_PI));
  const double _t324 = (_t62 * _t62 * _t62);
  const double _t325 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t326 = _t28*_t325;
  const double _t327 = 5.9318999999999992e-5*_t326;
  const double _t328 = (0.20e2 / 0.3e1)*_t134;
  const double _t329 = (0.80e2 / 0.9e1)*_t146 + 0.2e1*_t151 + 0.2e1*_t158;
  const double _t330 = 0.2e1*_t132 + 0.2e1*_t144 - _t328*la + _t329;
  const double _t331 = 0.5e1*_t99;
  const double _t332 = -_t331;
  const double _t333 = 0.5e1*_t278;
  const double _t334 = -_t332 - _t333;
  const double _t335 = _t334*_t51;
  const double _t336 = _t335*la;
  const double _t337 = _t130*_t133;
  const double _t338 = 0.5e1*_t337;
  const double _t339 = _t145*_t50;
  const double _t340 = _t339*_t49;
  const double _t341 = (0.40e2 / 0.3e1)*_t340;
  const double _t342 = (0.2e1 / 0.3e1)*_t36;
  const double _t343 = -_t342;
  const double _t344 = (0.2e1 / 0.3e1)*_t99;
  const double _t345 = _t344*_t7;
  const double _t346 = _t343 + _t345;
  const double _t347 = _t137*_t49;
  const double _t348 = _t346*_t347;
  const double _t349 = _t348*la;
  const double _t350 = 0.5e1*la;
  const double _t351 = _t136*_t53;
  const double _t352 = _t142*_t351;
  const double _t353 = _t130*la;
  const double _t354 = _t137*_t141;
  const double _t355 = 0.2e1*_t354;
  const double _t356 = (0.1e1 / 0.6e1)*_t8;
  const double _t357 = -_t356;
  const double _t358 = (0.1e1 / 0.6e1)*_t37;
  const double _t359 = _t357 + _t358;
  const double _t360 = (_t15 * POW_1_3(_t15));
  const double _t361 = (0.1e1 / (_t360));
  const double _t362 = _t13*_t361;
  const double _t363 = _t142*_t362;
  const double _t364 = _t359*_t363;
  const double _t365 = _t364*la;
  const double _t366 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t367 = (0.440e3 / 0.27e2)*_t366;
  const double _t368 = 0.5e1*na - 0.5e1*nb;
  const double _t369 = -_t277*_t368;
  const double _t370 = -_t331 - _t369;
  const double _t371 = _t370*_t59;
  const double _t372 = (0.2e1 / 0.3e1)*na - 0.2e1 / 0.3e1*nb;
  const double _t373 = -_t372;
  const double _t374 = _t373*_t99;
  const double _t375 = _t342 + _t374;
  const double _t376 = _t157*_t57;
  const double _t377 = _t375*_t376;
  const double _t378 = _t150*_t157;
  const double _t379 = 0.2e1*_t154;
  const double _t380 = (0.1e1 / 0.6e1)*na - 0.1e1 / 0.6e1*nb;
  const double _t381 = -_t36*_t380;
  const double _t382 = _t356 + _t381;
  const double _t383 = _t155*_t382;
  const double _t384 = (_t19 * POW_1_3(_t19));
  const double _t385 = (0.1e1 / (_t384));
  const double _t386 = _t22*_t385;
  const double _t387 = _t383*_t386;
  const double _t388 = -_t17*_t367 + _t371 + _t377 + _t378*_t379 + _t387;
  const double _t389 = _t336 - _t338*la + _t341*la + _t349 - _t350*_t352 + _t353*_t355 + _t365 + _t388;
  const double _t390 = 0.00050699999999999996*_t122*_t125*_t160*_t2*_t28*_t62 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t330*_t62 + 1.8252000000000001e-5*_t125*_t323*_t324 - _t160*_t177 - _t177*_t330 + 0.002*_t24*_t25*_t30*_t389 - _t323*_t324*_t327 - _t389*_t81;
  const double _t392 = -_t100;
  const double _t393 = _t279 + _t392;
  const double _t394 = -_t393;
  const double _t417 = _t1*_t31;
  const double _t419 = _t323*_t327;
  const double _t420 = _t121*_t419;
  const double _t421 = (0.10e2 / 0.3e1)*_t178;
  const double _t422 = _t7*_t99;
  const double _t423 = (0.10e2 / 0.3e1)*_t422;
  const double _t424 = 0.2e1*_t189 - _t211*_t57 - _t423*_t59 + _t423*_t73;
  const double _t425 = 0.2e1*_t183 - _t421*la + _t424;
  const double _t426 = _t128 - _t333;
  const double _t427 = _t426*_t51;
  const double _t428 = _t427*la;
  const double _t429 = _t339*_t72;
  const double _t430 = (0.40e2 / 0.9e1)*_t429;
  const double _t431 = _t130*_t181;
  const double _t432 = _t431*la;
  const double _t433 = _t180*_t351;
  const double _t434 = _t433*_t49;
  const double _t435 = (0.10e2 / 0.3e1)*_t434;
  const double _t436 = _t356 + _t358;
  const double _t437 = _t363*_t436;
  const double _t438 = _t437*la;
  const double _t439 = _t347*la;
  const double _t440 = _t137*la;
  const double _t441 = _t141*_t440;
  const double _t442 = -_t128 - _t369;
  const double _t443 = _t442*_t59;
  const double _t444 = _t150*_t188;
  const double _t445 = _t133*la;
  const double _t446 = (0.50e2 / 0.9e1)*_t445;
  const double _t447 = _t156*_t74;
  const double _t448 = (0.5e1 / 0.3e1)*_t447;
  const double _t449 = _t155*_t448;
  const double _t450 = _t357 + _t381;
  const double _t451 = _t386*_t450;
  const double _t452 = _t155*_t451;
  const double _t453 = _t154*_t157;
  const double _t454 = -_t129*_t453 - _t150*_t186 - _t345*_t376 - _t422*_t446 + _t443 + _t444 - _t449*lb + _t452;
  const double _t455 = _t129*_t441 + _t345*_t439 + _t428 + _t430*la + _t432 - _t435*la + _t438 + _t454;
  const double _t456 = 1.8252000000000001e-5*_t121*_t125*_t323*_t80 + 0.00050699999999999996*_t122*_t125*_t160*_t2*_t28*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t425*_t62 - _t160*_t241 - _t177*_t425 + 0.002*_t24*_t25*_t30*_t455 - _t420*_t80 - _t455*_t81;
  const double _t459 = 0.2e1*_t66;
  const double _t460 = 0.2e1*_t192;
  const double _t464 = 0.4e1*_t422;
  const double _t475 = _t200*_t419;
  const double _t476 = _t191*_t80;
  const double _t477 = _t123*_t63;
  const double _t478 = 0.00031199999999999999*_t477;
  const double _t479 = (0.5e1 / 0.3e1)*_t133;
  const double _t480 = _t201*_t479;
  const double _t481 = _t342 + _t345;
  const double _t482 = _t347*_t481*la;
  const double _t483 = _t433*_t72;
  const double _t484 = (0.5e1 / 0.3e1)*_t483;
  const double _t485 = _t180*_t49;
  const double _t486 = _t362*_t436;
  const double _t487 = _t485*_t486*la;
  const double _t488 = _t181*la;
  const double _t489 = _t206*_t58;
  const double _t490 = _t489*lb;
  const double _t491 = (0.40e2 / 0.9e1)*_t490;
  const double _t492 = _t343 + _t374;
  const double _t493 = _t376*_t492;
  const double _t494 = _t57*lb;
  const double _t495 = (0.10e2 / 0.3e1)*_t447;
  const double _t496 = _t187*_t495;
  const double _t497 = (0.50e2 / 0.9e1)*_t422;
  const double _t498 = _t187*_t57;
  const double _t499 = _t451*_t498;
  const double _t500 = _t128*_t59 - _t128*_t73 + _t185*_t497 - _t188*_t423 + _t333*_t59 - _t333*_t73 + _t491*_t57 + _t493 - _t494*_t496 + _t499;
  const double _t501 = _t423*_t488 - _t480*la + _t482 - _t484*la + _t487 + _t500;
  const double _t502 = 0.0010139999999999999*_t122*_t125*_t191*_t2*_t28*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t214*_t28*_t62 + 1.8252000000000001e-5*_t125*_t200*_t323*_t62 - _t177*_t214 + 0.002*_t24*_t25*_t30*_t501 - _t475*_t62 - _t476*_t478 - _t501*_t81;
  const double _t504 = 0.3e1*_t82;
  const double _t506 = _t276 + _t279;
  const double _t507 = -_t506;
  const double _t508 = 0.2e1*_t196;
  const double _t512 = (_t80 * _t80 * _t80);
  const double _t513 = (0.80e2 / 0.9e1)*_t207;
  const double _t514 = _t185*_t77;
  const double _t515 = 0.2e1*_t210 + 0.2e1*_t212 + _t513*lb - 0.20e2 / 0.3e1*_t514;
  const double _t516 = 0.2e1*_t203 + 0.2e1*_t205 + _t515;
  const double _t517 = -_t331 - _t333;
  const double _t518 = _t51*_t517;
  const double _t519 = _t518*la;
  const double _t520 = _t137*_t481;
  const double _t521 = _t520*_t72;
  const double _t522 = _t521*la;
  const double _t523 = 0.2e1*_t201;
  const double _t524 = _t180*_t72;
  const double _t525 = _t486*_t524;
  const double _t526 = _t525*la;
  const double _t527 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t528 = _t20*_t527;
  const double _t529 = (0.440e3 / 0.27e2)*_t528;
  const double _t530 = _t277*_t368;
  const double _t531 = _t331 + _t530;
  const double _t532 = _t531*_t59;
  const double _t533 = 0.5e1*_t185;
  const double _t534 = _t490*_t77;
  const double _t535 = _t492*_t77;
  const double _t536 = _t157*_t535;
  const double _t537 = 0.5e1*_t447;
  const double _t538 = _t77*lb;
  const double _t539 = _t187*_t538;
  const double _t540 = 0.2e1*_t209;
  const double _t541 = _t187*_t77;
  const double _t542 = _t451*_t541;
  const double _t543 = _t188*_t540 - _t209*_t533 - _t529*lb + _t532 + (0.40e2 / 0.3e1)*_t534 + _t536 - _t537*_t539 + _t542;
  const double _t544 = _t488*_t523 + _t519 + _t522 + _t526 + _t543;
  const double _t545 = 0.00050699999999999996*_t122*_t125*_t2*_t214*_t28*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t516*_t80 + 1.8252000000000001e-5*_t125*_t323*_t512 - _t214*_t241 + 0.002*_t24*_t25*_t30*_t544 - _t241*_t516 - _t419*_t512 - _t544*_t81;
  const double _t549 = _t145*_t16;
  const double _t550 = (0.40e2 / 0.9e1)*_t549;
  const double _t551 = _t131 - _t135 + _t143 + _t550;
  const double _t552 = -0.10e2 / 0.3e1*_t218;
  const double _t553 = 0.2e1*_t52 + _t552;
  const double _t554 = _t160*_t176;
  const double _t555 = 1.8252000000000001e-5*_t121*_t125*_t13*_t16*_t323 + 0.00050699999999999996*_t122*_t125*_t13*_t16*_t160*_t2*_t28 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t553*_t62 - _t177*_t553 + 0.002*_t24*_t25*_t30*_t551 - _t420*_t84 - _t551*_t81 - _t554*_t84;
  const double _t558 = _t150*_t245;
  const double _t559 = _t156*_t21;
  const double _t560 = _t155*_t559;
  const double _t561 = _t558 + _t560;
  const double _t562 = 1.8252000000000001e-5*_t125*_t323;
  const double _t563 = _t121*_t562;
  const double _t564 = _t245*_t57;
  const double _t565 = _t234*_t564;
  const double _t566 = _t323*(4.1523299999999997e-8 - 5.9318999999999992e-5*_t89);
  const double _t567 = _t325*_t566;
  const double _t568 = _t121*_t88;
  const double _t569 = 0.0010139999999999999*_t232;
  const double _t570 = -_t126 + _t147*_t99;
  const double _t571 = _t51*_t570;
  const double _t572 = _t571*la;
  const double _t573 = -_t152*_t36;
  const double _t574 = _t138 + _t573;
  const double _t575 = _t137*_t228;
  const double _t576 = _t574*_t575;
  const double _t577 = _t576*la;
  const double _t578 = _t228*_t445;
  const double _t579 = _t159 + _t572 + _t577 - 0.10e2 / 0.3e1*_t578;
  const double _t580 = _t252*_t88;
  const double _t581 = _t231*(-0.00069333333333333334*_t146 - 0.000156*_t151 - 0.000156*_t158 + 0.00052000000000000006*_t228*_t50*_t53*la - 0.000156*_t572 - 0.000156*_t577) + _t235*_t564*_t569 - _t478*_t565 - _t561*_t81 + _t561*_t87 + _t563*_t88 + _t567*_t568 + _t579*_t580;
  const double _t583 = _t129*_t51 - _t179 + _t182;
  const double _t584 = _t62*_t80;
  const double _t585 = _t419*_t584;
  const double _t586 = _t176*_t191;
  const double _t587 = 0.00050699999999999996*_t122*_t125*_t13*_t16*_t191*_t2*_t28 + 0.00050699999999999996*_t122*_t125*_t13*_t2*_t28*_t50*_t62*_t72 + 0.00050699999999999996*_t122*_t125*_t2*_t220*_t28*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t323*_t62*_t80 - _t177*_t240 - _t220*_t241 + 0.002*_t24*_t25*_t30*_t583 - _t583*_t81 - _t585*_t84 - _t586*_t84;
  const double _t588 = _t187*_t559;
  const double _t589 = _t57*_t588;
  const double _t590 = _t149*_t245;
  const double _t591 = _t589 + _t590;
  const double _t592 = _t184*(-0.5e1 / 0.3e1*_t56 + (0.25e2 / 0.18e2)*_t8) + _t591;
  const double _t593 = _t176*_t564;
  const double _t594 = _t245*_t250;
  const double _t595 = _t226*_t233;
  const double _t596 = _t258*_t62;
  const double _t597 = _t234*_t562;
  const double _t598 = _t323*_t325;
  const double _t599 = 5.9318999999999992e-5*_t598;
  const double _t600 = _t235*_t251;
  const double _t601 = 0.00026000000000000003*_t422;
  const double _t602 = _t139 + _t573;
  const double _t603 = _t575*_t602;
  const double _t604 = _t603*la;
  const double _t605 = _t479*la;
  const double _t606 = _t190 - _t248*_t605 + _t604;
  const double _t607 = -_t177*_t247 + _t231*(-0.000156*_t189 + 0.00026000000000000003*_t21*_t58*_t7*_t99*lb + 0.00026000000000000003*_t248*_t50*_t53*la + 0.00026000000000000003*_t57*_t58*_t74*lb - _t601*_t73 - 0.000156*_t604) + _t247*_t596 - _t250*_t593 + _t251*_t597 + _t580*_t606 - _t592*_t81 + _t592*_t87 + _t594*_t595 - _t599*_t600;
  const double _t610 = _t202 + _t204;
  const double _t611 = _t478*_t80;
  const double _t612 = _t176*_t214;
  const double _t613 = 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t214*_t28 + 0.0010139999999999999*_t122*_t125*_t13*_t2*_t28*_t50*_t72*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t200*_t323 + 0.002*_t24*_t25*_t30*_t610 - _t240*_t611 - _t475*_t84 - _t610*_t81 - _t612*_t84;
  const double _t616 = _t200*_t562;
  const double _t617 = (0.25e2 / 0.9e1)*_t8;
  const double _t618 = (0.10e2 / 0.3e1)*_t56;
  const double _t619 = _t209*_t245;
  const double _t620 = _t588*_t77;
  const double _t621 = _t208 + _t619 + _t620;
  const double _t622 = _t184*(-_t617 - _t618) + _t621;
  const double _t623 = -0.10e2 / 0.3e1*_t75;
  const double _t624 = (0.5e1 / 0.3e1)*_t8;
  const double _t625 = _t245*(0.2e1*_t56 + _t624) + _t623;
  const double _t626 = _t567*_t88;
  const double _t627 = _t258*_t80;
  const double _t628 = _t207*lb;
  const double _t629 = _t147*_t99;
  const double _t630 = _t126 + _t629;
  const double _t631 = _t51*_t630;
  const double _t632 = _t631*la;
  const double _t633 = _t137*_t602;
  const double _t634 = _t248*_t633;
  const double _t635 = _t634*la;
  const double _t636 = _t213 + _t632 + _t635;
  const double _t637 = _t200*_t626 + _t231*(-0.000156*_t210 - 0.000156*_t212 + 0.00052000000000000006*_t58*_t74*_t77*lb - 0.00069333333333333334*_t628 - 0.000156*_t632 - 0.000156*_t635) - _t241*_t625 + _t580*_t636 + _t616*_t88 - _t622*_t81 + _t622*_t87 + _t625*_t627;
  const double _t640 = _t478*_t84;
  const double _t641 = _t256*_t562;
  const double _t642 = 0.0010139999999999999*_t123*_t257;
  const double _t643 = _t642*_t84;
  const double _t644 = _t256*_t419;
  const double _t645 = -_t220*_t640 + _t220*_t643 + _t62*_t641 - _t62*_t644;
  const double _t648 = -0.00013000000000000002*_t8;
  const double _t649 = _t245*_t84;
  const double _t650 = _t219 + _t229;
  const double _t651 = _t125*_t323;
  const double _t652 = _t651*(1.8252000000000001e-5*_t230 - 3.0420000000000004e-5*_t54 + 1.8252000000000001e-5*_t60);
  const double _t653 = _t261*_t599;
  const double _t654 = _t231*(0.00026000000000000003*_t16*_t53 - 0.000156*_t229) - _t235*_t653 + _t261*_t652 + _t477*_t649*(-0.000156*_t56 - _t648) + _t580*_t650 + _t595*_t649;
  const double _t657 = (_t19 * _t19 * POW_1_3(_t19));
  const double _t658 = _t265*_t657;
  const double _t659 = _t57*_t658;
  const double _t660 = _t225*_t659;
  const double _t661 = _t266*_t325;
  const double _t662 = _t323*_t661;
  const double _t663 = 5.9318999999999992e-5*_t662;
  const double _t664 = -_t235*_t663 + _t266*_t652 + _t477*_t658*(-0.00031199999999999999*_t56 + 0.00026000000000000003*_t8) + _t569*_t660;
  const double _t667 = _t255*_t478;
  const double _t668 = (_t15 * _t15 * POW_1_3(_t15));
  const double _t669 = _t668*_t72;
  const double _t670 = _t255*_t669;
  const double _t671 = _t641*_t80 + _t642*_t670 - _t644*_t80 - _t667*_t669;
  const double _t674 = _t176*_t247;
  const double _t675 = _t248*_t51;
  const double _t676 = _t247*_t258;
  const double _t677 = 1.8252000000000001e-5*_t249 - 3.0420000000000004e-5*_t75*lb + 1.8252000000000001e-5*_t78;
  const double _t678 = _t261*_t651;
  const double _t679 = _t225*_t251;
  const double _t680 = _t599*_t679;
  const double _t681 = _t231*_t51*(-0.000156*_t227 - _t648) + _t580*_t675 - _t674*_t84 + _t676*_t84 + _t677*_t678 - _t680*_t84;
  const double _t684 = _t266*_t651;
  const double _t685 = _t247*_t88;
  const double _t686 = _t225*_t569;
  const double _t687 = _t225*_t663;
  const double _t688 = _t231*(0.00052000000000000006*_t20*_t74 - 0.00031199999999999999*_t246) - _t250*_t687 + _t677*_t684 + _t685*_t686;
  const double _t690 = pow(na, -0.5e1);
  const double _t691 = pow(_t15, 0.5e1);
  const double _t692 = _t690*_t691;
  const double _t693 = 1.8252000000000001e-5*_t125*_t323*_t690*_t691 - _t419*_t692;
  const double _t695 = _t256*_t626 + _t641*_t88;
  const double _t697 = _t266*_t84;
  const double _t698 = _t562*_t697 + _t567*_t697;
  const double _t700 = pow(nb, -0.5e1);
  const double _t701 = pow(_t19, 0.5e1)*_t700;
  const double _t702 = _t325*_t701;
  const double _t703 = _t562*_t701 + _t566*_t702;
  const double _t708 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t709 = (0.140e3 / 0.81e2)*_t708;
  const double _t711 = 0.24e2*_t277;
  const double _t712 = pow(_t1, -0.5e1);
  const double _t713 = _t7*_t712;
  const double _t714 = 0.24e2*_t713;
  const double _t715 = -_t711 + _t714;
  const double _t716 = (0.14e2 / 0.9e1)*_t273;
  const double _t717 = 0.3e1*_t281;
  const double _t718 = (0.2e1 / 0.3e1)*_t4*_t95;
  const double _t719 = 0.3e1*_t102;
  const double _t734 = _t4*_t709;
  const double _t736 = _t4*_t716;
  const double _t764 = (_t62 * _t62 * _t62 * _t62);
  const double _t765 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t766 = _t24*_t765;
  const double _t767 = 4.7455200000000003e-7*_t325;
  const double _t768 = pow(_t29, -0.5e1);
  const double _t769 = (_t160 * _t160);
  const double _t770 = 0.10e2*la;
  const double _t771 = 0.3e1*_t132 - _t134*_t770 + 0.3e1*_t144 + (0.40e2 / 0.3e1)*_t146 + 0.3e1*_t151 + 0.3e1*_t158;
  const double _t772 = (0.80e2 / 0.3e1)*la;
  const double _t773 = _t154*_t378;
  const double _t774 = -0.880e3 / 0.27e2*_t17*_t366 + 0.2e1*_t336 - _t337*_t770 + _t340*_t772 + 0.2e1*_t349 - _t352*_t770 + 0.4e1*_t353*_t354 + 0.2e1*_t365 + 0.2e1*_t371 + 0.2e1*_t377 + 0.2e1*_t387 + 0.4e1*_t773;
  const double _t775 = 0.20e2*_t277;
  const double _t776 = -_t775;
  const double _t777 = 0.20e2*_t713;
  const double _t778 = _t50*la;
  const double _t779 = _t712*(-0.20e2*na + 0.20e2*nb);
  const double _t780 = 0.2e1*_t278;
  const double _t781 = _t136*_t145;
  const double _t782 = (0.20e2 / 0.3e1)*la;
  const double _t783 = _t346*_t49;
  const double _t784 = _t141*_t353;
  const double _t785 = 0.3e1*_t353;
  const double _t786 = 0.2e1*na - 0.2e1*nb;
  const double _t787 = -_t277*_t786;
  const double _t788 = (0.1e1 / 0.3e1)*_t36;
  const double _t789 = -_t788;
  const double _t790 = (0.1e1 / 0.3e1)*_t422;
  const double _t791 = _t363*la;
  const double _t792 = _t142*_t359;
  const double _t793 = _t361*_t53;
  const double _t794 = _t783*la;
  const double _t795 = _t359*_t362;
  const double _t796 = _t152*_t99;
  const double _t797 = _t155*_t386;
  const double _t798 = _t150*_t154;
  const double _t799 = _t382*_t386;
  const double _t800 = _t375*_t57;
  const double _t801 = (0.2e1 / 0.3e1)*_t8;
  const double _t802 = -_t801;
  const double _t803 = (0.2e1 / 0.3e1)*_t37;
  const double _t804 = _t13*la/_t668;
  const double _t805 = _t792*_t804;
  const double _t806 = _t36*_t373;
  const double _t807 = _t22/_t657;
  const double _t808 = _t383*_t807;
  const double _t809 = _t130*_t339*_t772 + _t137*_t346*_t785 + _t141*_t785*_t795 + _t142*_t772*_t781 + (0.6160e4 / 0.81e2)*_t17/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.3e1*_t334*_t441 - 0.20e2 / 0.3e1*_t334*_t445 - _t351*_t782*_t783 - 0.40e2 / 0.3e1*_t351*_t784 - 0.1760e4 / 0.27e2*_t366*_t49*_t778 + 0.3e1*_t370*_t453 + 0.3e1*_t375*_t378 + _t376*(-_t100 - _t787) + _t439*(-_t392 - _t780) + _t59*(_t775 + _t779) + _t73*(_t776 + _t777) - _t782*_t792*_t793 + _t791*(-_t789 - _t790) + 0.2e1*_t794*_t795 + _t797*(_t789 + _t796) + 0.3e1*_t798*_t799 + 0.2e1*_t799*_t800 + _t805*(_t802 + _t803) + _t808*(_t801 + _t806);
  const double _t815 = 0.3e1*_t192;
  const double _t818 = 0.12e2*_t277;
  const double _t819 = _t714 - _t818;
  const double _t826 = 0.2e1*_t394;
  const double _t827 = (0.28e2 / 0.27e2)*_t273;
  const double _t835 = _t4*_t827;
  const double _t847 = _t766*_t767;
  const double _t848 = _t331*_t7;
  const double _t849 = -_t178*_t350 + 0.3e1*_t183 + 0.3e1*_t189 - _t533*_t57 - _t59*_t848 + _t73*_t848;
  const double _t850 = (0.100e3 / 0.9e1)*_t422;
  const double _t851 = (0.4e1 / 0.3e1)*_t422;
  const double _t852 = _t495*lb;
  const double _t853 = -_t150*_t211 - _t155*_t852 - _t376*_t851 + _t423*_t441 - _t423*_t453 + 0.2e1*_t428 + (0.80e2 / 0.9e1)*_t429*la + 0.2e1*_t432 - _t434*_t782 + 0.2e1*_t438 + _t439*_t851 + 0.2e1*_t443 + 0.2e1*_t444 - _t445*_t850 + 0.2e1*_t452;
  const double _t854 = _t339*la;
  const double _t855 = (0.200e3 / 0.9e1)*_t422;
  const double _t856 = 0.10e2*_t277;
  const double _t857 = 0.5e1*_t445;
  const double _t858 = _t351*la;
  const double _t859 = _t781*la;
  const double _t860 = 0.2e1*_t426;
  const double _t861 = _t362*la;
  const double _t862 = _t359*_t861;
  const double _t863 = _t129*_t154;
  const double _t864 = _t436*_t793;
  const double _t865 = 0.2e1*_t486;
  const double _t866 = _t385*_t74;
  const double _t867 = _t150*_t379;
  const double _t868 = _t801 + _t803;
  const double _t869 = _t802 + _t806;
  const double _t870 = _t129*_t141*_t862 - _t129*_t157*_t375 + _t129*_t346*_t440 - _t130*_t350*_t433 + _t137*_t353*_t851 - 0.25e2 / 0.3e1*_t141*_t422*_t858 - _t142*_t350*_t864 + _t157*_t379*_t442 - _t186*_t370 + _t188*_t370 + _t334*_t488 + _t345*_t49*_t862 - _t345*_t57*_t799 - _t367*_t72*_t778 - _t375*_t448*_t494 + _t376*(-_t344 - _t787) - _t378*_t851 - 0.5e1 / 0.3e1*_t383*_t866*lb - _t423*_t49*_t858 - _t426*_t857 + _t439*(_t344 - _t780) + _t441*_t860 + _t451*_t800 + _t451*_t867 + (0.40e2 / 0.3e1)*_t485*_t859 + _t486*_t794 + _t59*(_t779 + _t856) + _t73*(_t777 - _t856) + _t784*_t865 - _t790*_t791 + _t790*_t797 - _t798*_t852 - _t799*_t863 + _t805*_t868 + _t808*_t869 + _t854*_t855;
  const double _t892 = _t323*_t326;
  const double _t893 = 0.00011863799999999998*_t892;
  const double _t894 = (0.10e2 / 0.3e1)*_t99;
  const double _t895 = _t73*_t856;
  const double _t896 = _t59*_t856;
  const double _t897 = (0.10e2 / 0.3e1)*_t201;
  const double _t898 = _t490*_t57;
  const double _t899 = (0.20e2 / 0.3e1)*_t422;
  const double _t900 = (0.10e2 / 0.3e1)*la;
  const double _t901 = _t187*_t494;
  const double _t902 = (0.20e2 / 0.3e1)*_t447;
  const double _t903 = _t185*_t850 - _t188*_t899 - _t445*_t897 + 0.2e1*_t482 - _t483*_t900 + 0.2e1*_t487 + _t488*_t899 + 0.2e1*_t493 + 0.2e1*_t499 + _t59*_t894 - _t7*_t895 + _t7*_t896 - _t73*_t894 + (0.80e2 / 0.9e1)*_t898 - _t901*_t902;
  const double _t904 = (0.40e2 / 0.9e1)*_t854;
  const double _t905 = _t351*_t481;
  const double _t906 = (0.20e2 / 0.9e1)*(_t7 * _t7)/pow(_t1, 0.6e1);
  const double _t907 = _t156*_t206;
  const double _t908 = _t155*lb;
  const double _t909 = _t180*_t486;
  const double _t910 = -_t788 - _t790;
  const double _t911 = _t788 + _t796;
  const double _t912 = _t187*_t451;
  const double _t913 = _t433*la;
  const double _t914 = _t450*_t866;
  const double _t915 = _t447*lb;
  const double _t916 = _t436*_t804*_t868;
  const double _t917 = _t450*_t807*_t869;
  const double _t918 = _t49*la;
  const double _t919 = -_t59*_t777 + _t73*_t777;
  const double _t920 = -_t128*_t441 + _t128*_t453 + _t141*_t423*_t486*la + _t142*_t916 + _t150*_t491 - _t150*_t496*lb + _t150*_t912 - _t154*_t423*_t451 + _t154*_t497*_t915 + _t155*_t917 + _t157*_t906 + 0.2e1*_t188*_t442 + _t201*_t904 - _t211*_t442 + (0.50e2 / 0.3e1)*_t278*_t445 - _t333*_t441 + _t333*_t453 + _t344*_t376 - _t344*_t439 + _t353*_t520 + _t353*_t909 + _t376*_t780 + _t378*_t492 + (0.20e2 / 0.9e1)*_t422*_t447*_t494 - _t439*_t780 + _t440*_t906 + _t446*_t99 - _t451*_t57*_t851 - _t485*_t864*_t900 + _t486*_t851*_t918 + _t488*_t860 - _t49*_t900*_t905 + (0.40e2 / 0.9e1)*_t524*_t859 + _t791*_t910 + _t797*_t911 - _t850*_t913 + (0.40e2 / 0.9e1)*_t907*_t908 - 0.10e2 / 0.3e1*_t908*_t914 + _t919;
  const double _t925 = 0.18e2*_t278;
  const double _t926 = _t276*_t7;
  const double _t930 = 0.2e1*_t197;
  const double _t934 = 0.00017795699999999996*_t892;
  const double _t935 = 0.00046799999999999999*_t477;
  const double _t936 = _t527*_t58;
  const double _t937 = _t184*_t99;
  const double _t938 = -_t100 - _t780;
  const double _t939 = _t100 + _t277*_t786;
  const double _t940 = (0.5e1 / 0.3e1)*la;
  const double _t941 = _t861*_t910;
  const double _t942 = _t386*_t911;
  const double _t943 = 0.15e2*_t278;
  const double _t944 = _t157*_t492;
  const double _t945 = _t481*_t865;
  const double _t946 = 0.2e1*_t451;
  const double _t947 = _t520*la;
  const double _t948 = _t187*_t915;
  const double _t949 = _t909*la;
  const double _t950 = -0.25e2*_t185*_t278 + _t188*_t331 + _t188*_t943 - _t331*_t488 + _t376*_t939 + (0.50e2 / 0.3e1)*_t422*_t948 + _t439*_t938 + _t485*_t916 + _t485*_t941 - _t488*_t943 - _t490*_t855 - _t492*_t494*_t537 + _t492*_t57*_t946 - 0.440e3 / 0.27e2*_t494*_t936 + _t498*_t917 + _t498*_t942 - _t517*_t605 - _t524*_t864*_t940 - _t72*_t905*_t940 - _t848*_t912 - _t848*_t944 + _t848*_t947 + _t848*_t949 + _t895 - _t896 - _t897*_t913 + (0.40e2 / 0.3e1)*_t901*_t907 - 0.5e1*_t901*_t914 + _t918*_t945 + _t919 - 0.25e2 / 0.3e1*_t937*lb;
  const double _t951 = _t711 + _t714;
  const double _t952 = 0.3e1*_t507;
  const double _t953 = 0.3e1*_t196;
  const double _t954 = (_t80 * _t80 * _t80 * _t80);
  const double _t955 = (_t214 * _t214);
  const double _t956 = 0.3e1*_t203 + 0.3e1*_t205 + 0.3e1*_t210 + 0.3e1*_t212 - 0.10e2*_t514 + (0.40e2 / 0.3e1)*_t628;
  const double _t957 = _t188*_t209;
  const double _t958 = -0.10e2*_t185*_t209 + 0.4e1*_t201*_t488 - 0.10e2*_t447*_t539 + 0.2e1*_t519 + 0.2e1*_t522 + 0.2e1*_t526 - 0.880e3 / 0.27e2*_t528*lb + 0.2e1*_t532 + (0.80e2 / 0.3e1)*_t534 + 0.2e1*_t536 + 0.2e1*_t542 + 0.4e1*_t957;
  const double _t959 = 0.3e1*_t201;
  const double _t960 = 0.3e1*_t209;
  const double _t961 = _t157*_t77*_t939 - 0.20e2 / 0.3e1*_t185*_t531 + 0.3e1*_t188*_t531 + (0.6160e4 / 0.81e2)*_t20*lb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.80e2 / 0.3e1)*_t209*_t490 - 0.40e2 / 0.3e1*_t209*_t948 + _t440*_t72*_t938 + 0.3e1*_t488*_t517 + _t524*_t916 + _t524*_t941 - _t535*_t902*lb + _t535*_t946 - 0.1760e4 / 0.27e2*_t538*_t936 + (0.80e2 / 0.3e1)*_t539*_t907 - 0.20e2 / 0.3e1*_t539*_t914 + _t541*_t917 + _t541*_t942 + _t59*(_t776 + _t779) + _t72*_t945*la + _t73*(_t775 + _t777) + _t912*_t960 + _t944*_t960 + _t947*_t959 + _t949*_t959;
  const double _t964 = _t324*_t847;
  const double _t965 = -0.5e1*_t218 + 0.3e1*_t52;
  const double _t966 = 0.2e1*_t131 + 0.2e1*_t143 - _t328 + (0.80e2 / 0.9e1)*_t549;
  const double _t967 = _t176*_t220;
  const double _t968 = _t130*_t355 - _t16*_t367 + _t335 - _t338 + _t341 + _t348 - 0.5e1*_t352 + _t364;
  const double _t969 = _t62*_t84;
  const double _t970 = _t419*_t969;
  const double _t971 = _t176*_t84;
  const double _t972 = _t651*(5.4756000000000002e-5*_t56 - 4.5630000000000002e-5*_t8);
  const double _t973 = _t121*_t245;
  const double _t974 = _t766*_t768*(1.5422939999999997e-6*_t89 - 1.0796057999999997e-9);
  const double _t975 = _t88*_t974;
  const double _t976 = 0.00017795699999999996*_t225;
  const double _t977 = _t57*_t598;
  const double _t978 = _t976*_t977;
  const double _t979 = (0.10e2 / 0.3e1)*_t36;
  const double _t980 = 0.2e1*_t149;
  const double _t981 = _t245*(_t979 + _t980) + 0.2e1*_t560;
  const double _t982 = _t559*_t57;
  const double _t983 = _t21*_t385;
  const double _t984 = _t245*_t370 + _t375*_t982 + _t383*_t983 + _t559*_t867;
  const double _t985 = _t329 + 0.2e1*_t572 + 0.2e1*_t577 - 0.20e2 / 0.3e1*_t578;
  const double _t986 = _t245*_t595;
  const double _t987 = _t597*_t88;
  const double _t988 = _t236*_t599;
  const double _t989 = _t228*_t854;
  const double _t990 = -_t277*_t368;
  const double _t991 = _t73*(_t331 + _t990);
  const double _t992 = _t372*_t99;
  const double _t993 = _t575*la;
  const double _t994 = _t993*(_t343 + _t992);
  const double _t995 = _t440*_t574;
  const double _t996 = _t570*_t995;
  const double _t997 = _t36*_t380;
  const double _t998 = _t228*_t574;
  const double _t999 = _t861*_t998;
  const double _t1000 = _t999*(_t357 + _t997);
  const double _t1002 = _t121*_t847;
  const double _t1003 = _t80*_t84;
  const double _t1004 = 0.2e1*_t182 - _t421 + _t423*_t51;
  const double _t1005 = _t129*_t354 - _t133*_t497 + _t345*_t347 + _t427 + _t430 + _t431 - _t435 + _t437;
  const double _t1006 = _t1003*_t419;
  const double _t1012 = 7.9092000000000004e-7*_t20*_t74*lb - 4.7455200000000003e-7*_t249 - 4.7455200000000003e-7*_t78;
  const double _t1013 = _t325*_t766;
  const double _t1014 = _t1012*_t1013;
  const double _t1015 = -_t617;
  const double _t1016 = _t184*(-_t1015 - _t618) + _t245*_t99*(-0.10e2 / 0.3e1*na + (0.10e2 / 0.3e1)*nb) + 0.2e1*_t589;
  const double _t1017 = 3.6504000000000002e-5*_t651;
  const double _t1018 = _t1017*_t250;
  const double _t1019 = 1.5422939999999997e-6*_t768;
  const double _t1020 = _t1019*_t766;
  const double _t1021 = _t225*_t250;
  const double _t1022 = _t1020*_t1021;
  const double _t1023 = 0.00011863799999999998*_t235*_t977;
  const double _t1024 = _t248*_t445;
  const double _t1025 = -0.10e2 / 0.3e1*_t1024 + _t424 + 0.2e1*_t604;
  const double _t1026 = _t450*_t983;
  const double _t1027 = _t1026*_t155 + _t150*_t588 + _t184*(-0.5e1 / 0.3e1*_t149 - 0.25e2 / 0.9e1*_t36) + _t245*_t442 - _t345*_t982 - _t449 - _t559*_t863;
  const double _t1028 = _t251*_t562;
  const double _t1029 = _t73*(_t128 + _t990);
  const double _t1030 = _t633*la;
  const double _t1031 = _t1030*_t570;
  const double _t1032 = _t356 + _t997;
  const double _t1033 = _t1032*_t999;
  const double _t1034 = _t228*_t602;
  const double _t1036 = _t200*_t847;
  const double _t1037 = _t240*_t478;
  const double _t1038 = -_t128*_t51 + (0.10e2 / 0.3e1)*_t13*_t136*_t180*_t7*_t99 + _t13*_t136*_t481*_t49 + _t13*_t180*_t361*_t436*_t49 - _t333*_t51 - _t480 - _t484;
  const double _t1039 = _t84*_t893;
  const double _t1040 = _t200*_t245;
  const double _t1041 = -1.5210000000000002e-5*_t8;
  const double _t1042 = _t651*(_t1041 + 1.8252000000000001e-5*_t56);
  const double _t1043 = 5.9318999999999992e-5*_t225*_t977;
  const double _t1044 = _t200*_t88;
  const double _t1045 = 7.9092000000000004e-7*_t16*_t53*la - 4.7455200000000003e-7*_t230 - 4.7455200000000003e-7*_t60;
  const double _t1046 = _t1013*_t1045;
  const double _t1047 = _t1020*_t235;
  const double _t1048 = _t191*_t247;
  const double _t1049 = _t1026*_t498 + _t128*_t245 + _t245*_t530 - _t423*_t588 + _t489*((0.40e2 / 0.9e1)*_t56 - 0.100e3 / 0.27e2*_t8) + _t492*_t982 - _t495*_t498 + _t937*((0.50e2 / 0.9e1)*na - 0.50e2 / 0.9e1*nb);
  const double _t1050 = _t1017*_t251;
  const double _t1051 = 0.00011863799999999998*_t598;
  const double _t1052 = _t1051*_t679;
  const double _t1053 = _t342 + _t992;
  const double _t1054 = _t1053*_t993;
  const double _t1055 = _t1032*_t861;
  const double _t1056 = _t1034*_t1055;
  const double _t1057 = _t248*_t602;
  const double _t1060 = _t512*_t847;
  const double _t1061 = 0.2e1*_t202 + 0.2e1*_t204;
  const double _t1062 = _t181*_t523 + _t518 + _t521 + _t525;
  const double _t1063 = _t245*(0.3e1*_t56 + (0.5e1 / 0.2e1)*_t8) - 0.5e1*_t75;
  const double _t1064 = _t184*(-0.20e2 / 0.3e1*_t56 - 0.50e2 / 0.9e1*_t8) + _t245*(-_t979 + _t980) + _t513 + 0.2e1*_t620;
  const double _t1065 = _t515 + 0.2e1*_t632 + 0.2e1*_t635;
  const double _t1066 = _t1026*_t541 + _t184*(-0.5e1*_t149 + (0.25e2 / 0.3e1)*_t36) + _t245*_t531 + _t489*((0.40e2 / 0.3e1)*_t56 + (0.100e3 / 0.9e1)*_t8) - _t529 + _t535*_t559 - _t537*_t541 + _t540*_t588;
  const double _t1067 = _t73*(_t332 + _t990);
  const double _t1068 = _t1053*_t248*_t440;
  const double _t1069 = _t1030*_t630;
  const double _t1070 = _t1055*_t1057;
  const double _t1071 = _t220*_t258;
  const double _t1072 = _t1019*_t28*_t766;
  const double _t1073 = _t1072*_t256;
  const double _t1074 = _t1017*_t84;
  const double _t1075 = _t553*_t62;
  const double _t1076 = _t51*(_t148*_t36 + _t624) + _t552;
  const double _t1077 = _t258*_t84;
  const double _t1078 = (0.25e2 / 0.9e1)*na - 0.25e2 / 0.9e1*nb;
  const double _t1079 = _t133*(_t1078*_t36 - _t617);
  const double _t1080 = _t84*_t974;
  const double _t1081 = 8.1120000000000009e-5*_t146 + 1.8252000000000001e-5*_t151 + 1.8252000000000001e-5*_t158 + 1.8252000000000001e-5*_t572 + 1.8252000000000001e-5*_t577 - 6.0840000000000007e-5*_t578;
  const double _t1082 = _t225*_t653;
  const double _t1083 = _t265*_t384*(_t48 * _t48);
  const double _t1084 = _t232*(0.0010139999999999999*_t89 - 7.0979999999999996e-7);
  const double _t1085 = 7.3008000000000003e-5*_t651;
  const double _t1086 = _t686*_t88;
  const double _t1087 = _t266*_t974;
  const double _t1088 = _t62*_t670;
  const double _t1089 = _t240*_t642;
  const double _t1090 = _t220*_t80;
  const double _t1091 = _t256*_t847;
  const double _t1092 = _t51*_t629;
  const double _t1093 = (0.25e2 / 0.18e2)*_t8;
  const double _t1094 = (0.25e2 / 0.18e2)*na - 0.25e2 / 0.18e2*nb;
  const double _t1095 = _t133*(_t1093 + _t1094*_t36);
  const double _t1096 = _t562*_t84;
  const double _t1097 = _t234*_t847;
  const double _t1098 = _t766*_t84;
  const double _t1099 = 3.0420000000000004e-5*_t422;
  const double _t1100 = -3.0420000000000004e-5*_t1024 - _t1099*_t59 + _t1099*_t73 - 3.0420000000000004e-5*_t185*_t57 + 1.8252000000000001e-5*_t189 + 1.8252000000000001e-5*_t604;
  const double _t1101 = _t184*(_t1093 - _t1094*_t36);
  const double _t1102 = _t1051*_t660;
  const double _t1103 = _t250*_t266;
  const double _t1104 = _t360*(_t72 * _t72);
  const double _t1105 = _t670*_t80;
  const double _t1106 = 1.8252000000000001e-5*_t210 + 1.8252000000000001e-5*_t212 - 6.0840000000000007e-5*_t514 + 8.1120000000000009e-5*_t628 + 1.8252000000000001e-5*_t632 + 1.8252000000000001e-5*_t635;
  const double _t1107 = _t184*(_t1015 - _t1078*_t36);
  const double _t1108 = _t245*(_t147*_t36 + _t624) + _t623;
  const double _t1109 = _t220*_t256;
  const double _t1110 = _t692*_t847;
  const double _t1111 = _t245*_t256;
  const double _t1112 = _t256*_t88;
  const double _t1113 = _t1051*_t225;
  const double _t1114 = _t1113*_t261;
  const double _t1115 = _t1020*_t256;
  const double _t1116 = -3.0420000000000004e-5*_t8;
  const double _t1117 = _t1098*_t661;
  const double _t1118 = (_t19 * _t19 * _t19 * _t19)*_t700;
  const double _t1119 = _t702*_t766;
  const double _t1120 = _t1020*_t701;
  const double _t1121 = (_t15 * _t15 * _t15 * _t15);
  const double _t1122 = _t255*_t668*_t88;
  const double _t1123 = (_t15 * _t15 * _t15 * _t15 * _t15 * _t15 * POW_1_3(_t15) * POW_1_3(_t15))/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1124 = (_t19 * _t19 * _t19 * _t19 * _t19 * _t19 * POW_1_3(_t19) * POW_1_3(_t19))/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[15];
  f_pw(p, _t5, _t9, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t5, _t9, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t5, -_t9, _hc2);
  const double _t12 = _hc0[0] + my_piecewise3(_t10, 0, _hc1[0]) + my_piecewise3(_t11, 0, _hc2[0]);
  const double _t32 = _t12*_t31;
  const double _t33 = _hc0[5]*_t4;
  const double _t35 = -_t33*_t34;
  const double _t41 = -_hc1[5]*_t40;
  const double _t42 = -_hc2[5]*_t40;
  const double _t43 = _hc0[1]*_t39 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t39 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t38 + _t42);
  const double _t44 = _t31*_t43;
  const double _t67 = _t12*_t66;
  const double _t70 = _hc0[1]*_t69 + _t35 + my_piecewise3(_t10, 0, _hc1[1]*_t69 + _t41) + my_piecewise3(_t11, 0, _hc2[1]*_t68 + _t42);
  const double _t71 = _t31*_t70;
  const double _t83 = _t12*_t82;
  const double _t86 = _t12*_t85;
  const double _t92 = _t12*_t91;
  const double _t93 = _t43*_t66;
  const double _t94 = 0.2e1*_t93;
  const double _t97 = _t33*_t96;
  const double _t103 = -_hc0[9]*_t40;
  const double _t104 = _hc0[6]*_t39 + _t103;
  const double _t105 = -_hc0[6]*_t40;
  const double _t106 = _hc0[2]*_t39 + _t105;
  const double _t108 = _hc1[5]*_t107;
  const double _t109 = -_hc1[9]*_t40;
  const double _t110 = _hc1[6]*_t39 + _t109;
  const double _t111 = -_hc1[6]*_t40;
  const double _t112 = _hc1[2]*_t39 + _t111;
  const double _t113 = _hc2[5]*_t107;
  const double _t115 = -_hc2[9]*_t40;
  const double _t116 = _hc2[6]*_t38 + _t115;
  const double _t117 = -_hc2[6]*_t40;
  const double _t118 = _hc2[2]*_t38 + _t117;
  const double _t119 = _hc0[1]*_t102 - _t104*_t40 + _t106*_t39 + _t97 + my_piecewise3(_t10, 0, _hc1[1]*_t102 + _t108 - _t110*_t40 + _t112*_t39) + my_piecewise3(_t11, 0, _hc2[1]*_t114 + _t113 - _t116*_t40 + _t118*_t38);
  const double _t120 = _t119*_t31;
  const double _t162 = _t12*_t161;
  const double _t163 = _t43*_t82;
  const double _t164 = _t66*_t70;
  const double _t165 = _hc0[2]*_t69 + _t105;
  const double _t166 = _hc1[2]*_t69 + _t111;
  const double _t167 = _hc1[6]*_t69 + _t109;
  const double _t168 = _t108 - _t167*_t40;
  const double _t169 = _hc2[6]*_t68 + _t115;
  const double _t170 = _t169*_t40;
  const double _t171 = _hc2[2]*_t68 + _t117;
  const double _t172 = _hc0[6]*_t69 + _t103;
  const double _t173 = -_t172*_t40 + _t97;
  const double _t174 = _hc0[1]*_t101 + _t165*_t39 + _t173 + my_piecewise3(_t10, 0, _hc1[1]*_t101 + _t166*_t39 + _t168) + my_piecewise3(_t11, 0, -_hc2[1]*_t101 + (0.2e1 / 0.9e1)*_hc2[5]*_t2*_t3*_t95 - _t170 + _t171*_t38);
  const double _t175 = _t174*_t31;
  const double _t193 = _t12*_t192;
  const double _t194 = _t1*_t70;
  const double _t198 = _hc0[1]*_t196 + _t165*_t69 + _t173 + my_piecewise3(_t10, 0, _hc1[1]*_t196 + _t166*_t69 + _t168) + my_piecewise3(_t11, 0, _hc2[1]*_t197 + _t113 - _t170 + _t171*_t68);
  const double _t199 = _t198*_t31;
  const double _t216 = _t12*_t215;
  const double _t217 = _t43*_t85;
  const double _t222 = _t12*_t221;
  const double _t223 = _t43*_t91;
  const double _t238 = _t12*_t237;
  const double _t239 = _t70*_t85;
  const double _t243 = _t12*_t242;
  const double _t244 = _t70*_t91;
  const double _t254 = _t12*_t253;
  const double _t260 = _t12*_t259;
  const double _t264 = _t12*_t263;
  const double _t268 = _t12*_t267;
  const double _t269 = _t119*_t66;
  const double _t270 = 0.3e1*_t269;
  const double _t271 = _t1*_t43;
  const double _t272 = 0.3e1*_t271;
  const double _t275 = -_t274*_t33;
  const double _t282 = _t104*_t4;
  const double _t285 = _hc0[9]*_t107;
  const double _t286 = -_hc0[12]*_t40;
  const double _t287 = _hc0[10]*_t39 + _t286;
  const double _t288 = _hc0[10]*_t40;
  const double _t289 = _hc0[7]*_t39 - _t288;
  const double _t290 = _hc0[6]*_t102 + _t285 - _t287*_t40 + _t289*_t39;
  const double _t291 = _hc0[6]*_t107;
  const double _t292 = -_hc0[7]*_t40;
  const double _t293 = _hc0[3]*_t39 + _t292;
  const double _t294 = _hc0[2]*_t102 - _t289*_t40 + _t291 + _t293*_t39;
  const double _t296 = _hc1[5]*_t295;
  const double _t297 = -_t296;
  const double _t299 = _hc1[9]*_t107;
  const double _t300 = -_hc1[12]*_t40;
  const double _t301 = _hc1[10]*_t39 + _t300;
  const double _t302 = _hc1[10]*_t40;
  const double _t303 = _hc1[7]*_t39 - _t302;
  const double _t304 = _hc1[6]*_t102 + _t299 - _t301*_t40 + _t303*_t39;
  const double _t305 = _hc1[6]*_t107;
  const double _t306 = -_hc1[7]*_t40;
  const double _t307 = _hc1[3]*_t39 + _t306;
  const double _t308 = _hc1[2]*_t102 - _t303*_t40 + _t305 + _t307*_t39;
  const double _t309 = -_hc2[5]*_t295;
  const double _t311 = _hc2[9]*_t107;
  const double _t312 = -_hc2[12]*_t40;
  const double _t313 = _hc2[10]*_t38 + _t312;
  const double _t314 = _hc2[10]*_t40;
  const double _t315 = _hc2[7]*_t38 - _t314;
  const double _t316 = _hc2[6]*_t114 + _t311 - _t313*_t40 + _t315*_t38;
  const double _t317 = _hc2[6]*_t107;
  const double _t318 = -_hc2[7]*_t40;
  const double _t319 = _hc2[3]*_t38 + _t318;
  const double _t320 = _hc2[2]*_t114 - _t315*_t40 + _t317 + _t319*_t38;
  const double _t321 = _hc0[1]*_t281 + _t106*_t284 + _t275 + _t282*_t283 - _t290*_t40 + _t294*_t39 + my_piecewise3(_t10, 0, _hc1[1]*_t281 + _t110*_t298 + _t112*_t284 + _t297 - _t304*_t40 + _t308*_t39) + my_piecewise3(_t11, 0, _hc2[1]*_t280 + _t116*_t298 + _t118*_t310 + _t309 - _t316*_t40 + _t320*_t38);
  const double _t322 = _t31*_t321;
  const double _t391 = _t12*_t390;
  const double _t395 = _hc0[7]*_t69 - _t288;
  const double _t396 = _hc0[10]*_t69 + _t286;
  const double _t397 = _t285 - _t396*_t40;
  const double _t398 = _hc0[6]*_t101 + _t39*_t395 + _t397;
  const double _t399 = _hc0[3]*_t69 + _t292;
  const double _t400 = _t291 - _t395*_t40;
  const double _t401 = _hc0[2]*_t101 + _t39*_t399 + _t400;
  const double _t402 = _hc2[10]*_t68 + _t312;
  const double _t403 = _t40*_t402;
  const double _t404 = _hc2[7]*_t68 - _t314;
  const double _t405 = -_hc2[6]*_t101 + (0.2e1 / 0.9e1)*_hc2[9]*_t2*_t3*_t95 + _t38*_t404 - _t403;
  const double _t406 = _t40*_t404;
  const double _t407 = _hc2[3]*_t68 + _t318;
  const double _t408 = -_hc2[2]*_t101 + (0.2e1 / 0.9e1)*_hc2[6]*_t2*_t3*_t95 + _t38*_t407 - _t406;
  const double _t409 = _hc1[7]*_t69 - _t302;
  const double _t410 = _hc1[10]*_t69 + _t300;
  const double _t411 = _t299 - _t40*_t410;
  const double _t412 = _hc1[6]*_t101 + _t39*_t409 + _t411;
  const double _t413 = _hc1[3]*_t69 + _t306;
  const double _t414 = _t305 - _t40*_t409;
  const double _t415 = _hc1[2]*_t101 + _t39*_t413 + _t414;
  const double _t416 = _hc0[1]*_t394 + _t101*_t106 + _t102*_t165 + _t104*_t107 + _t107*_t172 + _t275 + _t39*_t401 - _t398*_t40 + my_piecewise3(_t10, 0, _hc1[1]*_t394 + _t101*_t112 + _t102*_t166 + _t107*_t110 + _t107*_t167 + _t297 + _t39*_t415 - _t40*_t412) + my_piecewise3(_t11, 0, _hc2[1]*_t393 - _t101*_t118 + _t107*_t116 + _t107*_t169 + _t114*_t171 + _t309 + _t38*_t408 - _t40*_t405);
  const double _t418 = _t119*_t82;
  const double _t457 = _t1*_t12;
  const double _t458 = _t1*_t174;
  const double _t461 = 0.2e1*_t163 + 0.2e1*_t164 + 0.2e1*_t175 + 0.2e1*_t193;
  const double _t462 = _t70*_t82;
  const double _t463 = _hc0[2]*_t196 + _t399*_t69 + _t400;
  const double _t465 = _hc1[6]*_t196 + _t409*_t69 + _t411;
  const double _t466 = _t40*_t465;
  const double _t467 = _hc1[2]*_t196 + _t413*_t69 + _t414;
  const double _t468 = _hc2[2]*_t197 + _t317 - _t406 + _t407*_t68;
  const double _t469 = _hc2[6]*_t197 + _t311 - _t403 + _t404*_t68;
  const double _t470 = _t169*_t298 + _t309 - _t40*_t469;
  const double _t471 = _hc0[6]*_t196 + _t395*_t69 + _t397;
  const double _t472 = _t172*_t298 + _t275 - _t40*_t471;
  const double _t473 = -_hc0[1]*_t100 - _hc0[1]*_t279 + _t165*_t464 + _t39*_t463 + _t472 + my_piecewise3(_t10, 0, -_hc1[1]*_t100 - _hc1[1]*_t279 + 0.4e1*_t166*_t7*_t99 + (0.4e1 / 0.9e1)*_t167*_t2*_t3*_t95 - _t296 + _t39*_t467 - _t466) + my_piecewise3(_t11, 0, _hc2[1]*_t100 + _hc2[1]*_t279 - _t171*_t464 + _t38*_t468 + _t470);
  const double _t474 = _t198*_t66;
  const double _t503 = _t1*_t198;
  const double _t505 = 0.3e1*_t194;
  const double _t509 = 0.2e1*_t171;
  const double _t510 = _hc0[1]*_t507 + _t165*_t508 + _t463*_t69 + _t472 + my_piecewise3(_t10, 0, _hc1[1]*_t507 + _t166*_t508 + _t167*_t298 + _t297 - _t466 + _t467*_t69) + my_piecewise3(_t11, 0, _hc2[1]*_t506 + _t197*_t509 + _t468*_t68 + _t470);
  const double _t511 = _t31*_t510;
  const double _t546 = _t12*_t545;
  const double _t547 = _t119*_t85;
  const double _t548 = 0.2e1*_t271;
  const double _t556 = _t12*_t555;
  const double _t557 = _t119*_t91;
  const double _t582 = _t12*_t581;
  const double _t608 = _t198*_t85;
  const double _t609 = 0.2e1*_t194;
  const double _t614 = _t12*_t613;
  const double _t615 = _t198*_t91;
  const double _t638 = _t12*_t637;
  const double _t639 = _t259*_t43;
  const double _t646 = _t12*_t645;
  const double _t647 = _t263*_t43;
  const double _t655 = _t12*_t654;
  const double _t656 = _t267*_t43;
  const double _t665 = _t12*_t664;
  const double _t666 = _t259*_t70;
  const double _t672 = _t12*_t671;
  const double _t673 = _t263*_t70;
  const double _t682 = _t12*_t681;
  const double _t683 = _t267*_t70;
  const double _t689 = _t12*_t688;
  const double _t694 = _t12*_t693;
  const double _t696 = _t12*_t695;
  const double _t699 = _t12*_t698;
  const double _t704 = _t12*_t703;
  const double _t705 = _t161*_t43;
  const double _t706 = _t1*_t119;
  const double _t707 = _t1*_t321;
  const double _t710 = _t33*_t709;
  const double _t720 = _hc0[9]*_t295;
  const double _t721 = -_t720;
  const double _t722 = _hc0[12]*_t107;
  const double _t723 = -_hc0[14]*_t40;
  const double _t724 = -_hc0[13]*_t40;
  const double _t725 = _hc0[11]*_t39 + _t724;
  const double _t726 = _hc0[10]*_t107;
  const double _t727 = _hc0[11]*_t40;
  const double _t728 = _hc0[8]*_t39 - _t727;
  const double _t729 = _hc0[7]*_t102 + _t39*_t728 - _t40*_t725 + _t726;
  const double _t730 = _hc0[6]*_t295;
  const double _t731 = -_t730;
  const double _t732 = _hc0[7]*_t107;
  const double _t733 = -_hc0[8]*_t40;
  const double _t735 = _hc1[5]*_t734;
  const double _t737 = _hc1[9]*_t295;
  const double _t738 = -_t737;
  const double _t739 = _hc1[12]*_t107;
  const double _t740 = -_hc1[14]*_t40;
  const double _t741 = -_hc1[13]*_t40;
  const double _t742 = _hc1[11]*_t39 + _t741;
  const double _t743 = _hc1[10]*_t107;
  const double _t744 = _hc1[11]*_t40;
  const double _t745 = _hc1[8]*_t39 - _t744;
  const double _t746 = _hc1[7]*_t102 + _t39*_t745 - _t40*_t742 + _t743;
  const double _t747 = _hc1[6]*_t295;
  const double _t748 = -_t747;
  const double _t749 = _hc1[7]*_t107;
  const double _t750 = -_hc1[8]*_t40;
  const double _t751 = _hc2[5]*_t734;
  const double _t752 = -_hc2[9]*_t295;
  const double _t753 = _hc2[12]*_t107;
  const double _t754 = -_hc2[14]*_t40;
  const double _t755 = -_hc2[13]*_t40;
  const double _t756 = _hc2[11]*_t38 + _t755;
  const double _t757 = _hc2[10]*_t107;
  const double _t758 = _hc2[11]*_t40;
  const double _t759 = _hc2[8]*_t38 - _t758;
  const double _t760 = _hc2[7]*_t114 + _t38*_t759 - _t40*_t756 + _t757;
  const double _t761 = -_hc2[6]*_t295;
  const double _t762 = _hc2[7]*_t107;
  const double _t763 = -_hc2[8]*_t40;
  const double _t810 = _t174*_t66;
  const double _t811 = _t161*_t70;
  const double _t812 = _t192*_t43;
  const double _t813 = 0.3e1*_t458;
  const double _t814 = _t31*_t416;
  const double _t816 = _t1*_t416;
  const double _t817 = _t12*_t456;
  const double _t820 = _hc0[8]*_t69 - _t727;
  const double _t821 = _hc0[11]*_t69 + _t724;
  const double _t822 = -_t40*_t821 + _t726;
  const double _t823 = _hc0[7]*_t101 + _t39*_t820 + _t822;
  const double _t824 = _hc0[4]*_t69 + _t733;
  const double _t825 = -_t40*_t820 + _t732;
  const double _t828 = -_t40*(_hc0[13]*_t69 + _t723) + _t722;
  const double _t829 = _hc1[8]*_t69 - _t744;
  const double _t830 = _hc1[11]*_t69 + _t741;
  const double _t831 = -_t40*_t830 + _t743;
  const double _t832 = _hc1[7]*_t101 + _t39*_t829 + _t831;
  const double _t833 = _hc1[4]*_t69 + _t750;
  const double _t834 = -_t40*_t829 + _t749;
  const double _t836 = -_t40*(_hc1[13]*_t69 + _t740) + _t739;
  const double _t837 = _t298*_t412 + _t735;
  const double _t838 = _hc2[8]*_t68 - _t758;
  const double _t839 = _hc2[11]*_t68 + _t755;
  const double _t840 = -_t40*_t839 + _t757;
  const double _t841 = -_hc2[7]*_t101 + _t38*_t838 + _t840;
  const double _t842 = _t40*_t838;
  const double _t843 = _hc2[4]*_t68 + _t763;
  const double _t844 = _t40*(_hc2[13]*_t68 + _t754);
  const double _t845 = _t298*_t405 + _t751;
  const double _t846 = _t298*_t398 + _t710;
  const double _t871 = _t174*_t82;
  const double _t872 = _t215*_t43;
  const double _t873 = _t192*_t70;
  const double _t874 = _t31*_t473;
  const double _t875 = _t1*_t473;
  const double _t876 = _t12*_t502;
  const double _t877 = _hc0[1]*_t714;
  const double _t878 = _hc0[7]*_t196 + _t69*_t820 + _t822;
  const double _t879 = _t40*_t878;
  const double _t880 = _hc0[3]*_t196 + _t69*_t824 + _t825;
  const double _t881 = _t40*(_hc0[10]*_t196 + _t69*_t821 + _t828);
  const double _t882 = _hc1[1]*_t714;
  const double _t883 = _hc1[7]*_t196 + _t69*_t829 + _t831;
  const double _t884 = _t40*_t883;
  const double _t885 = _hc1[3]*_t196 + _t69*_t833 + _t834;
  const double _t886 = _t40*(_hc1[10]*_t196 + _t69*_t830 + _t836);
  const double _t887 = _hc2[3]*_t197 + _t68*_t843 + _t762 - _t842;
  const double _t888 = _hc2[7]*_t197 + _t68*_t838 + _t840;
  const double _t889 = _t298*_t404 - _t40*_t888 + _t761;
  const double _t890 = _hc2[1]*_t714;
  const double _t891 = _t298*_t402 - _t40*(_hc2[10]*_t197 + _t68*_t839 + _t753 - _t844) + _t752;
  const double _t921 = _t198*_t82;
  const double _t922 = _t215*_t70;
  const double _t923 = _t1*_t510;
  const double _t924 = _hc0[2]*_t507 + _t298*_t395 + _t399*_t508 + _t69*_t880 + _t731 - _t879;
  const double _t927 = _hc1[2]*_t507 + _t298*_t409 + _t413*_t508 + _t69*_t885 + _t748 - _t884;
  const double _t928 = -_t167*_t736 - _t40*(_hc1[6]*_t507 + _t298*_t410 + _t409*_t508 + _t69*_t883 + _t738 - _t886) + _t465*_t718 + _t735;
  const double _t929 = _t169*_t736;
  const double _t931 = _t40*(_hc2[6]*_t506 + _t404*_t930 + _t68*_t888 + _t891);
  const double _t932 = _hc2[2]*_t506 + _t407*_t930 + _t68*_t887 + _t889;
  const double _t933 = -_t172*_t736 - _t40*(_hc0[6]*_t507 + _t298*_t396 + _t395*_t508 + _t69*_t878 + _t721 - _t881) + _t471*_t718 + _t710;
  const double _t962 = 0.6e1*_t43;
  const double _t963 = 0.3e1*_t706;
  const double _t1001 = 0.2e1*_t43;
  const double _t1007 = 0.2e1*_t458;
  const double _t1008 = 0.2e1*_t174;
  const double _t1009 = 0.2e1*_t12;
  const double _t1010 = 0.2e1*_t70;
  const double _t1011 = _t1001*_t242 + _t1008*_t85 + _t1009*_t587 + _t1010*_t221;
  const double _t1035 = _t1001*_t253 + _t1008*_t91 + _t1009*_t607 + _t1010*_t237;
  const double _t1058 = 0.6e1*_t70;
  const double _t1059 = 0.3e1*_t503;

  const double zk = _t32;
  const double dF_dna = _t1*_t44 + _t1*_t67 + _t32;
  const double dF_dnb = _t1*_t71 + _t1*_t83 + _t32;
  const double dF_dla = _t1*_t86;
  const double dF_dlb = _t1*_t92;
  const double d2F_dna2 = _t1*_t120 + _t1*_t162 + _t1*_t94 + 0.2e1*_t44 + 0.2e1*_t67;
  const double d2F_dna_dnb = _t1*_t163 + _t1*_t164 + _t1*_t175 + _t1*_t193 + _t44 + _t67 + _t71 + _t83;
  const double d2F_dnb2 = _t1*_t199 + _t1*_t216 + _t194*_t195 + 0.2e1*_t71 + 0.2e1*_t83;
  const double d2F_dna_dla = _t1*_t217 + _t1*_t222 + _t86;
  const double d2F_dna_dlb = _t1*_t223 + _t1*_t238 + _t92;
  const double d2F_dnb_dla = _t1*_t239 + _t1*_t243 + _t86;
  const double d2F_dnb_dlb = _t1*_t244 + _t1*_t254 + _t92;
  const double d2F_dla2 = _t1*_t260;
  const double d2F_dla_dlb = _t1*_t264;
  const double d2F_dlb2 = _t1*_t268;
  const double d3F_dna3 = _t1*_t270 + _t1*_t322 + _t1*_t391 + 0.3e1*_t120 + _t161*_t272 + 0.3e1*_t162 + 0.6e1*_t93;
  const double d3F_dna2_dnb = _t1*_t418 + _t120 + _t161*_t194 + _t162 + _t271*_t460 + _t416*_t417 + _t456*_t457 + _t458*_t459 + _t461 + _t94;
  const double d3F_dna_dnb2 = _t1*_t474 + _t194*_t460 + _t195*_t458 + _t199 + _t215*_t271 + _t216 + _t417*_t473 + _t457*_t502 + _t461 + 0.2e1*_t462;
  const double d3F_dnb3 = _t1*_t511 + _t1*_t546 + 0.3e1*_t199 + _t215*_t505 + 0.3e1*_t216 + 0.6e1*_t462 + _t503*_t504;
  const double d3F_dna2_dla = _t1*_t547 + _t1*_t556 + 0.2e1*_t217 + _t221*_t548 + 0.2e1*_t222;
  const double d3F_dna2_dlb = _t1*_t557 + _t1*_t582 + 0.2e1*_t223 + _t237*_t548 + 0.2e1*_t238;
  const double d3F_dna_dnb_dla = _t194*_t221 + _t217 + _t222 + _t239 + _t242*_t271 + _t243 + _t457*_t587 + _t458*_t85;
  const double d3F_dna_dnb_dlb = _t194*_t237 + _t223 + _t238 + _t244 + _t253*_t271 + _t254 + _t457*_t607 + _t458*_t91;
  const double d3F_dnb2_dla = _t1*_t608 + _t1*_t614 + 0.2e1*_t239 + _t242*_t609 + 0.2e1*_t243;
  const double d3F_dnb2_dlb = _t1*_t615 + _t1*_t638 + 0.2e1*_t244 + _t253*_t609 + 0.2e1*_t254;
  const double d3F_dna_dla2 = _t1*_t639 + _t1*_t646 + _t260;
  const double d3F_dna_dla_dlb = _t1*_t647 + _t1*_t655 + _t264;
  const double d3F_dna_dlb2 = _t1*_t656 + _t1*_t665 + _t268;
  const double d3F_dnb_dla2 = _t1*_t666 + _t1*_t672 + _t260;
  const double d3F_dnb_dla_dlb = _t1*_t673 + _t1*_t682 + _t264;
  const double d3F_dnb_dlb2 = _t1*_t683 + _t1*_t689 + _t268;
  const double d3F_dla3 = _t1*_t694;
  const double d3F_dla2_dlb = _t1*_t696;
  const double d3F_dla_dlb2 = _t1*_t699;
  const double d3F_dlb3 = _t1*_t704;
  const double d4F_dna4 = 0.6e1*_t161*_t706 + 0.12e2*_t269 + 0.4e1*_t271*_t390 + 0.4e1*_t322 + 0.4e1*_t391 + _t417*(_hc0[1]*_t715 + _t106*_t717 - _t282*_t716 + _t290*_t718 + _t294*_t719 + _t39*(_hc0[2]*_t281 + _t284*_t293 + _t289*_t298 + _t39*(_hc0[3]*_t102 + _t39*(_hc0[4]*_t39 + _t733) - _t40*_t728 + _t732) - _t40*_t729 + _t731) - _t40*(_hc0[6]*_t281 + _t284*_t289 + _t287*_t298 + _t39*_t729 - _t40*(_hc0[10]*_t102 + _t39*_t725 - _t40*(_hc0[13]*_t39 + _t723) + _t722) + _t721) + _t710 + my_piecewise3(_t10, 0, _hc1[1]*_t715 - _t110*_t736 + _t112*_t717 + _t304*_t718 + _t308*_t719 + _t39*(_hc1[2]*_t281 + _t284*_t307 + _t298*_t303 + _t39*(_hc1[3]*_t102 + _t39*(_hc1[4]*_t39 + _t750) - _t40*_t745 + _t749) - _t40*_t746 + _t748) - _t40*(_hc1[6]*_t281 + _t284*_t303 + _t298*_t301 + _t39*_t746 - _t40*(_hc1[10]*_t102 + _t39*_t742 - _t40*(_hc1[13]*_t39 + _t740) + _t739) + _t738) + _t735) + my_piecewise3(_t11, 0, -_hc2[1]*_t715 + 0.3e1*_t114*_t320 - _t116*_t736 + 0.3e1*_t118*_t280 + _t316*_t718 + _t38*(_hc2[2]*_t280 + _t298*_t315 + _t310*_t319 + _t38*(_hc2[3]*_t114 + _t38*(_hc2[4]*_t38 + _t763) - _t40*_t759 + _t762) - _t40*_t760 + _t761) - _t40*(_hc2[6]*_t280 + _t298*_t313 + _t310*_t315 + _t38*_t760 - _t40*(_hc2[10]*_t114 + _t38*_t756 - _t40*(_hc2[13]*_t38 + _t754) + _t753) + _t752) + _t751)) + _t457*(1.8252000000000001e-5*_t121*_t125*_t160*_t323 + 1.8252000000000001e-5*_t121*_t125*_t323*_t330 + 1.8252000000000001e-5*_t121*_t125*_t323*_t771 + 0.00050699999999999996*_t122*_t125*_t160*_t2*_t28*_t330 + 0.0010139999999999999*_t122*_t125*_t2*_t28*_t389*_t62 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t62*_t774 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t769 - _t160*_t420 - _t176*_t769 - _t177*_t774 + 0.002*_t24*_t25*_t30*_t809 + 1.5422939999999997e-6*_t24*_t28*_t764*_t765*_t768 - _t330*_t420 - _t330*_t554 - _t389*_t478*_t62 - _t420*_t771 - _t764*_t766*_t767 - _t809*_t81) + 0.4e1*_t66*_t707 + 0.12e2*_t705;
  const double d4F_dna3_dnb = _t161*_t813 + _t194*_t390 + _t270 + _t272*_t456 + _t322 + _t391 + _t417*(_hc0[1]*_t819 + _t101*_t294 + _t106*_t826 + _t107*_t290 + _t165*_t281 - _t172*_t295 - _t282*_t827 + _t284*_t401 + _t39*(_hc0[2]*_t394 + _t101*_t293 + _t102*_t399 + _t107*_t289 + _t107*_t395 + _t39*(_hc0[3]*_t101 + _t39*_t824 + _t825) - _t40*_t823 + _t731) - _t40*(_hc0[6]*_t394 + _t101*_t289 + _t102*_t395 + _t107*_t287 + _t107*_t396 + _t39*_t823 - _t40*(_hc0[10]*_t101 + _t39*_t821 + _t828) + _t721) + _t846 + my_piecewise3(_t10, 0, _hc1[1]*_t819 + _t101*_t308 + _t107*_t304 - _t110*_t835 + _t112*_t826 + _t166*_t281 - _t167*_t295 + _t284*_t415 + _t39*(_hc1[2]*_t394 + _t101*_t307 + _t102*_t413 + _t107*_t303 + _t107*_t409 + _t39*(_hc1[3]*_t101 + _t39*_t833 + _t834) - _t40*_t832 + _t748) - _t40*(_hc1[6]*_t394 + _t101*_t303 + _t102*_t409 + _t107*_t301 + _t107*_t410 + _t39*_t832 - _t40*(_hc1[10]*_t101 + _t39*_t830 + _t836) + _t738) + _t837) + my_piecewise3(_t11, 0, -_hc2[1]*_t819 - _t101*_t320 + _t107*_t316 - _t116*_t835 + 0.2e1*_t118*_t393 - _t169*_t295 + _t171*_t280 + _t310*_t408 + _t38*(_hc2[2]*_t393 - _t101*_t319 + _t107*_t315 + _t107*_t404 + _t114*_t407 + _t38*(-_hc2[3]*_t101 + (0.2e1 / 0.9e1)*_hc2[7]*_t2*_t3*_t95 + _t38*_t843 - _t842) - _t40*_t841 + _t761) - _t40*(_hc2[6]*_t393 - _t101*_t315 + _t107*_t313 + _t107*_t402 + _t114*_t404 + _t38*_t841 - _t40*(-_hc2[10]*_t101 + (0.2e1 / 0.9e1)*_hc2[12]*_t2*_t3*_t95 + _t38*_t839 - _t844) + _t752) + _t845)) + 0.3e1*_t418 + _t457*(1.8252000000000001e-5*_t121*_t125*_t323*_t849 + 0.00050699999999999996*_t122*_t125*_t160*_t191*_t2*_t28 + 0.00050699999999999996*_t122*_t125*_t191*_t2*_t28*_t330 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t389*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t455*_t62 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t62*_t853 + 1.8252000000000001e-5*_t125*_t160*_t323*_t62*_t80 + 1.8252000000000001e-5*_t125*_t323*_t330*_t62*_t80 - _t160*_t585 - _t177*_t455 - _t177*_t853 - _t191*_t554 + 0.002*_t24*_t25*_t30*_t870 + 1.5422939999999997e-6*_t24*_t28*_t324*_t765*_t768*_t80 - _t241*_t389 - _t324*_t80*_t847 - _t330*_t585 - _t330*_t586 - _t420*_t849 - _t81*_t870) + 0.3e1*_t66*_t816 + 0.3e1*_t705 + _t706*_t815 + _t707*_t82 + 0.6e1*_t810 + 0.3e1*_t811 + 0.6e1*_t812 + 0.3e1*_t814 + 0.3e1*_t817;
  const double d4F_dna2_dnb2 = _t161*_t503 + 0.4e1*_t192*_t458 + _t195*_t816 + _t215*_t706 + _t417*(-_t100*_t106 + _t102*_t463 - _t106*_t279 + _t107*_t471 + _t165*_t826 - _t172*_t835 - _t274*_t282 + _t39*(-_hc0[2]*_t100 - _hc0[2]*_t279 + (0.4e1 / 0.9e1)*_t2*_t3*_t395*_t95 + _t39*_t880 + 0.4e1*_t399*_t7*_t99 - _t730 - _t879) - _t40*(-_hc0[6]*_t100 - _hc0[6]*_t279 + (0.4e1 / 0.9e1)*_t2*_t3*_t396*_t95 + _t39*_t878 + 0.4e1*_t395*_t7*_t99 - _t720 - _t881) + _t401*_t464 + _t846 + _t877 + my_piecewise3(_t10, 0, -_t100*_t112 + _t102*_t467 + _t107*_t465 - _t110*_t295 - _t112*_t279 + _t166*_t826 - _t167*_t835 + _t39*(-_hc1[2]*_t100 - _hc1[2]*_t279 + (0.4e1 / 0.9e1)*_t2*_t3*_t409*_t95 + _t39*_t885 + 0.4e1*_t413*_t7*_t99 - _t747 - _t884) - _t40*(-_hc1[6]*_t100 - _hc1[6]*_t279 + (0.4e1 / 0.9e1)*_t2*_t3*_t410*_t95 + _t39*_t883 + 0.4e1*_t409*_t7*_t99 - _t737 - _t886) + _t415*_t464 + _t837 + _t882) + my_piecewise3(_t11, 0, _t100*_t118 + _t107*_t469 + _t114*_t468 - _t116*_t295 + _t118*_t279 - _t169*_t835 + _t38*(_hc2[2]*_t100 + _hc2[2]*_t279 + _t38*_t887 - _t407*_t464 + _t889) + _t393*_t509 - _t40*(_hc2[6]*_t100 + _hc2[6]*_t279 + _t38*_t888 - _t404*_t464 + _t891) - _t408*_t464 + _t845 - _t890)) + 0.2e1*_t418 + _t456*_t609 + _t457*(1.8252000000000001e-5*_t121*_t125*_t214*_t323 + 1.5422939999999997e-6*_t121*_t200*_t24*_t28*_t765*_t768 - _t121*_t200*_t847 + 0.00050699999999999996*_t122*_t125*_t160*_t2*_t214*_t28 + 0.00050699999999999996*_t122*_t125*_t191*_t2*_t28*_t425 + 0.0010139999999999999*_t122*_t125*_t2*_t28*_t455*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t62*_t903 + 1.8252000000000001e-5*_t125*_t160*_t200*_t323 + 3.6504000000000002e-5*_t125*_t323*_t425*_t62*_t80 - _t160*_t475 - _t177*_t903 - _t214*_t420 - _t214*_t554 + 0.002*_t24*_t25*_t30*_t920 - _t425*_t584*_t893 - _t425*_t586 - _t455*_t611 - _t81*_t920) + _t459*_t875 + 0.2e1*_t474 + _t502*_t548 + 0.4e1*_t810 + 0.2e1*_t811 + 0.4e1*_t812 + 0.2e1*_t814 + 0.2e1*_t817 + 0.4e1*_t871 + 0.2e1*_t872 + 0.4e1*_t873 + 0.2e1*_t874 + 0.2e1*_t876;
  const double d4F_dna_dnb3 = _t215*_t813 + _t271*_t545 + _t417*(_hc0[1]*_t818 - _t165*_t276 - _t165*_t925 + _t39*_t924 + _t463*_t926 + _t877 + _t933 + my_piecewise3(_t10, 0, _hc1[1]*_t818 - _t166*_t276 - _t166*_t925 + _t39*_t927 + _t467*_t926 + _t882 + _t928) + my_piecewise3(_t11, 0, -_hc2[1]*_t818 + (0.140e3 / 0.81e2)*_hc2[5]*_t2*_t3*_t708 + 0.18e2*_t171*_t277*_t7 + 0.6e1*_t171*_t99 + (0.2e1 / 0.3e1)*_t2*_t3*_t469*_t95 + _t38*_t932 - _t468*_t926 - _t890 - _t929 - _t931)) + _t457*(0.0015209999999999998*_t122*_t125*_t191*_t2*_t214*_t28 + 0.0015209999999999998*_t122*_t125*_t2*_t28*_t501*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t544*_t62 + 5.4756000000000002e-5*_t125*_t191*_t200*_t323 + 1.8252000000000001e-5*_t125*_t214*_t323*_t62*_t80 + 1.8252000000000001e-5*_t125*_t323*_t516*_t62*_t80 - _t177*_t544 - _t191*_t200*_t934 - _t191*_t214*_t935 - _t214*_t585 + 0.002*_t24*_t25*_t30*_t950 + 1.5422939999999997e-6*_t24*_t28*_t512*_t62*_t765*_t768 - _t501*_t80*_t935 - _t512*_t62*_t847 - _t516*_t585 - _t81*_t950) + 0.3e1*_t474 + _t502*_t505 + _t503*_t815 + _t504*_t875 + _t511 + _t546 + _t66*_t923 + 0.6e1*_t871 + 0.3e1*_t872 + 0.6e1*_t873 + 0.3e1*_t874 + 0.3e1*_t876 + 0.3e1*_t921 + 0.3e1*_t922;
  const double d4F_dnb4 = 0.4e1*_t194*_t545 + 0.6e1*_t215*_t503 + _t417*(_hc0[1]*_t951 + _t165*_t952 + _t463*_t953 + _t69*_t924 + _t933 + my_piecewise3(_t10, 0, _hc1[1]*_t951 + _t166*_t952 + _t467*_t953 + _t69*_t927 + _t928) + my_piecewise3(_t11, 0, -_hc2[1]*_t951 + 0.3e1*_t171*_t506 + 0.3e1*_t197*_t468 + _t469*_t718 + _t68*_t932 + _t751 - _t929 - _t931)) + _t457*(0.00050699999999999996*_t122*_t125*_t2*_t214*_t28*_t516 + 0.0010139999999999999*_t122*_t125*_t2*_t28*_t544*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t80*_t958 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t955 + 1.8252000000000001e-5*_t125*_t200*_t214*_t323 + 1.8252000000000001e-5*_t125*_t200*_t323*_t516 + 1.8252000000000001e-5*_t125*_t200*_t323*_t956 - _t176*_t955 - _t214*_t475 + 0.002*_t24*_t25*_t30*_t961 + 1.5422939999999997e-6*_t24*_t28*_t765*_t768*_t954 - _t241*_t958 - _t475*_t516 - _t475*_t956 - _t516*_t612 - _t544*_t611 - _t81*_t961 - _t847*_t954) + 0.4e1*_t511 + 0.4e1*_t546 + 0.4e1*_t82*_t923 + 0.12e2*_t921 + 0.12e2*_t922;
  const double d4F_dna3_dla = _t221*_t962 + _t221*_t963 + _t272*_t555 + _t457*(1.8252000000000001e-5*_t121*_t125*_t323*_t965 + 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t28*_t389 + 0.00050699999999999996*_t122*_t125*_t160*_t2*_t220*_t28 + 0.00050699999999999996*_t122*_t125*_t2*_t220*_t28*_t330 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t551*_t62 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t62*_t966 + 1.8252000000000001e-5*_t125*_t13*_t16*_t160*_t323*_t62 + 1.8252000000000001e-5*_t125*_t13*_t16*_t323*_t330*_t62 + 1.5422939999999997e-6*_t13*_t16*_t24*_t28*_t324*_t765*_t768 - _t160*_t970 - _t177*_t551 - _t177*_t966 - _t220*_t554 + 0.002*_t24*_t25*_t30*_t968 - _t330*_t967 - _t330*_t970 - _t389*_t971 - _t420*_t965 - _t81*_t968 - _t84*_t964) + 0.3e1*_t547 + 0.3e1*_t556 + _t707*_t85;
  const double d4F_dna3_dlb = _t237*_t962 + _t237*_t963 + _t272*_t581 + _t457*(-_t177*_t561 - _t177*_t981 + _t231*(-0.000156*_t1000 + 0.00077999999999999999*_t136*_t228*_t53*_t574*la + 0.0025422222222222222*_t16*_t366*la - 0.000156*_t371 - 0.000156*_t377 - 0.000156*_t387 + 0.00077999999999999999*_t50*_t53*_t570*la - 0.00031199999999999999*_t773 - 0.0020800000000000003*_t989 - 0.000156*_t991 - 0.000156*_t994 - 0.00031199999999999999*_t996) + _t324*_t975 + _t561*_t596 - _t579*_t593 + _t579*_t986 + _t579*_t987 - _t579*_t988 + _t580*(_t1000 - _t350*_t351*_t998 + _t388 - _t570*_t857 + (0.40e2 / 0.3e1)*_t989 + _t991 + _t994 + 0.2e1*_t996) - _t593*_t985 + _t596*_t981 - _t81*_t984 + _t87*_t984 - _t88*_t964 + _t972*_t973 - _t973*_t978 + _t985*_t986 + _t985*_t987 - _t985*_t988) + 0.3e1*_t557 + 0.3e1*_t582 + _t707*_t91;
  const double d4F_dna2_dnb_dla = _t1001*_t221 + _t1007*_t221 + _t1011 + _t194*_t555 + _t242*_t706 + _t457*(-_t1002*_t1003 + 0.00050699999999999996*_t1004*_t122*_t125*_t2*_t28*_t62 - _t1004*_t177 + 0.002*_t1005*_t24*_t25*_t30 - _t1005*_t81 - _t1006*_t160 + 1.8252000000000001e-5*_t121*_t125*_t13*_t323*_t50*_t72 + 1.5422939999999997e-6*_t121*_t13*_t16*_t24*_t28*_t765*_t768*_t80 + 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t28*_t455 + 0.00050699999999999996*_t122*_t125*_t13*_t160*_t2*_t28*_t50*_t72 + 0.00050699999999999996*_t122*_t125*_t2*_t220*_t28*_t425 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t551*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t160*_t323*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t323*_t425*_t62 + 1.8252000000000001e-5*_t125*_t323*_t553*_t62*_t80 - _t240*_t420 - _t240*_t554 - _t241*_t551 - _t425*_t967 - _t425*_t970 - _t455*_t971 - _t553*_t585) + _t547 + _t548*_t587 + _t556 + _t816*_t85;
  const double d4F_dna2_dnb_dlb = _t1001*_t237 + _t1007*_t237 + _t1035 + _t194*_t581 + _t253*_t706 + _t457*(_t1014*_t568 - _t1016*_t177 + _t1016*_t596 + _t1018*_t565 + _t1022*_t568 - _t1023*_t594 - _t1025*_t593 + _t1025*_t986 + _t1025*_t987 - _t1025*_t988 - _t1027*_t81 + _t1027*_t87 + _t1028*_t579 + _t160*_t247*_t258 + _t231*(-0.000156*_t1029 - 0.000156*_t1031 - 0.000156*_t1033 + 0.00052000000000000006*_t136*_t228*_t53*_t602*la + 0.00026000000000000003*_t150*_t58*_t74*lb + 0.00026000000000000003*_t154*_t156*_t21*_t7*_t99*lb + 0.00026000000000000003*_t154*_t156*_t57*_t74*lb + 0.00010399999999999999*_t156*_t21*_t57*_t7*_t99*lb - 0.00069333333333333334*_t248*_t854 - 0.00010399999999999999*_t422*_t993 - 0.000156*_t443 - 0.000156*_t444 - 0.000156*_t452 + 0.00086666666666666663*_t50*_t53*_t7*_t99*la - _t601*_t995) - _t241*_t561 - _t247*_t420 - _t247*_t554 + _t247*_t563 + _t561*_t627 - _t579*_t680 + _t580*(_t1029 + _t1031 + _t1033 - _t1034*_t351*_t900 + _t129*_t995 + _t248*_t904 + _t345*_t993 + _t454)) + _t548*_t607 + _t557 + _t582 + _t816*_t91;
  const double d4F_dna_dnb2_dla = _t1007*_t242 + _t1010*_t242 + _t1011 + _t221*_t503 + _t271*_t613 + _t457*(-_t1036*_t969 - _t1037*_t191 + 0.002*_t1038*_t24*_t25*_t30 - _t1038*_t81 - _t1039*_t476 + 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t28*_t501 + 0.0010139999999999999*_t122*_t125*_t13*_t191*_t2*_t28*_t50*_t72 + 0.00050699999999999996*_t122*_t125*_t2*_t214*_t220*_t28 + 0.0010139999999999999*_t122*_t125*_t2*_t28*_t583*_t80 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t610*_t62 + 3.6504000000000002e-5*_t125*_t13*_t16*_t191*_t323*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t214*_t323*_t62 + 3.6504000000000002e-5*_t125*_t13*_t323*_t50*_t62*_t72*_t80 + 1.8252000000000001e-5*_t125*_t200*_t220*_t323 + 1.5422939999999997e-6*_t13*_t16*_t200*_t24*_t28*_t62*_t765*_t768 - _t177*_t610 - _t214*_t970 - _t220*_t475 - _t220*_t612 - _t240*_t584*_t893 - _t501*_t971 - _t583*_t611) + _t587*_t609 + _t608 + _t614 + _t85*_t875;
  const double d4F_dna_dnb2_dlb = _t1007*_t253 + _t1010*_t253 + _t1035 + _t237*_t503 + _t271*_t637 + _t457*(_t1040*_t1042 - _t1040*_t1043 + _t1044*_t1046 + _t1044*_t1047 - _t1048*_t478 + _t1048*_t642 - _t1049*_t81 + _t1049*_t87 + _t1050*_t606 - _t1052*_t606 - _t177*_t622 + _t231*(-0.00052000000000000006*_t1030*_t422 - 0.000156*_t1054 - 0.000156*_t1056 + 0.00077999999999999999*_t13*_t277*_t50*_t7*la + 0.00026000000000000003*_t13*_t50*_t99*la + 0.00026000000000000003*_t136*_t248*_t53*_t602*la + 0.00052000000000000006*_t156*_t187*_t21*_t7*_t99*lb + 0.00052000000000000006*_t156*_t187*_t57*_t74*lb - 0.00086666666666666663*_t185*_t422 - 0.00077999999999999999*_t278*_t59 - 0.000156*_t493 - 0.000156*_t499 + 0.00026000000000000003*_t50*_t53*_t630*la - 0.00026000000000000003*_t59*_t99 - 0.00069333333333333334*_t898) + _t562*_t584*_t625 + _t580*(_t1030*_t423 + _t1054 + _t1056 - _t1057*_t351*_t940 + _t500 - _t605*_t630) - _t585*_t625 - _t592*_t611 + _t592*_t642*_t80 - _t593*_t636 + _t596*_t622 + _t636*_t986 + _t636*_t987 - _t636*_t988) + _t607*_t609 + _t615 + _t638 + _t875*_t91;
  const double d4F_dnb3_dla = _t1058*_t242 + _t1059*_t242 + _t457*(-_t1006*_t214 - _t1006*_t516 - _t1060*_t84 + 0.00050699999999999996*_t1061*_t122*_t125*_t2*_t28*_t80 - _t1061*_t241 + 0.002*_t1062*_t24*_t25*_t30 - _t1062*_t81 + 0.00050699999999999996*_t122*_t125*_t13*_t16*_t2*_t28*_t544 + 0.00050699999999999996*_t122*_t125*_t13*_t2*_t214*_t28*_t50*_t72 + 0.00050699999999999996*_t122*_t125*_t13*_t2*_t28*_t50*_t516*_t72 + 0.00050699999999999996*_t122*_t125*_t2*_t28*_t610*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t214*_t323*_t80 + 1.8252000000000001e-5*_t125*_t13*_t16*_t323*_t516*_t80 + 5.4756000000000002e-5*_t125*_t13*_t200*_t323*_t50*_t72 + 1.5422939999999997e-6*_t13*_t16*_t24*_t28*_t512*_t765*_t768 - _t176*_t240*_t516 - _t200*_t240*_t934 - _t240*_t612 - _t241*_t610 - _t544*_t971) + _t505*_t613 + 0.3e1*_t608 + 0.3e1*_t614 + _t85*_t923;
  const double d4F_dnb3_dlb = _t1058*_t253 + _t1059*_t253 + _t457*(_t1028*_t1065 + _t1028*_t636 - _t1060*_t88 - _t1063*_t475 + _t1063*_t616 - _t1064*_t241 + _t1064*_t627 - _t1065*_t680 - _t1066*_t81 + _t1066*_t87 + _t214*_t247*_t258 + _t231*(-0.000156*_t1067 - 0.000156*_t1068 - 0.00031199999999999999*_t1069 - 0.000156*_t1070 + 0.00077999999999999999*_t156*_t187*_t74*_t77*lb + 0.0025422222222222222*_t20*_t527*lb + 0.00077999999999999999*_t209*_t58*_t74*lb - 0.000156*_t532 - 0.0020800000000000003*_t534 - 0.000156*_t536 - 0.000156*_t542 - 0.00031199999999999999*_t957) - _t241*_t622 - _t247*_t612 + _t512*_t975 - _t516*_t674 + _t516*_t676 + _t580*(_t1067 + _t1068 + 0.2e1*_t1069 + _t1070 + _t543) + _t622*_t627 - _t636*_t680) + _t505*_t637 + 0.3e1*_t615 + 0.3e1*_t638 + _t91*_t923;
  const double d4F_dna2_dla2 = _t259*_t706 + _t457*(-_t1002*_t256 - _t1039*_t1075 + _t1071*_t553 + _t1073*_t121 + _t1074*_t1075 + _t160*_t641 - _t160*_t644 - _t551*_t640 + _t551*_t643 - _t553*_t967) + _t548*_t645 + 0.2e1*_t639 + 0.2e1*_t646;
  const double d4F_dna2_dla_dlb = _t263*_t706 + _t457*(-_t1023*_t649 + _t1074*_t565 - _t1076*_t593 + _t1076*_t986 + _t1076*_t987 - _t1076*_t988 + _t1077*_t561 + _t1080*_t568 + _t1081*_t678 - _t1082*_t579 + _t231*(-0.000156*_t1079 - 0.00069333333333333334*_t549 - 0.000156*_t571 - 0.000156*_t576) - _t561*_t971 - _t568*_t84*_t847 + _t580*(_t1079 + _t550 + _t571 + _t576)) + _t548*_t654 + 0.2e1*_t647 + 0.2e1*_t655;
  const double d4F_dna2_dlb2 = _t267*_t706 + _t457*(-_t1002*_t266 + _t1081*_t684 + _t1083*_t1084 - _t1083*_t478 + _t1085*_t234*_t659 + _t1086*_t561 + _t1087*_t121 + _t231*(-0.00031199999999999999*_t558 - 0.00031199999999999999*_t560) - 0.00023727599999999997*_t235*_t598*_t659 - _t579*_t687) + _t548*_t664 + 0.2e1*_t656 + 0.2e1*_t665;
  const double d4F_dna_dnb_dla2 = _t194*_t645 + _t259*_t458 + _t271*_t671 + _t457*(_t1017*_t1088 - _t1037*_t220 - _t1039*_t1090 + _t1073*_t584 + _t1074*_t1090 - _t1088*_t893 + _t1089*_t220 - _t1091*_t584 + _t191*_t641 - _t191*_t644 - _t583*_t640 + _t583*_t643) + _t639 + _t646 + _t666 + _t672;
  const double d4F_dna_dnb_dla_dlb = _t194*_t654 + _t263*_t458 + _t271*_t681 + _t457*(_t1019*_t1098*_t600 + _t1028*_t650 - _t1043*_t250*_t649 + _t1071*_t247 + _t1077*_t592 - _t1082*_t606 + _t1096*_t247*_t62 + _t1096*_t250*_t564 - _t1097*_t251*_t84 + _t1100*_t678 + _t231*(-0.000156*_t1092 - 0.000156*_t1095 - 0.000156*_t603) - _t247*_t967 - _t247*_t970 + _t580*(_t1092 + _t1095 + _t603) - _t592*_t971 - _t593*_t675 - _t650*_t680 + _t675*_t986 + _t675*_t987 - _t675*_t988) + _t647 + _t655 + _t673 + _t682;
  const double d4F_dna_dnb_dlb2 = _t194*_t664 + _t267*_t458 + _t271*_t688 + _t457*(_t1017*_t234*_t685 + _t1018*_t659 + _t1047*_t1103 - _t1051*_t235*_t685 + _t1086*(_t1101 + _t591) - _t1097*_t1103 + _t1100*_t684 - _t1102*_t250 + _t226*_t245*_t247*_t569 + _t231*(-0.00031199999999999999*_t1101 - 0.00031199999999999999*_t589 - 0.00031199999999999999*_t590) - _t247*_t478*_t564 - _t606*_t687) + _t656 + _t665 + _t683 + _t689;
  const double d4F_dnb2_dla2 = _t259*_t503 + _t457*(-_t1036*_t256 + _t1073*_t200 + _t1084*_t1104*_t255 + _t1085*_t1105 - _t1104*_t667 - 0.00023727599999999997*_t1105*_t892 + _t214*_t641 - _t214*_t644 - _t610*_t640 + _t610*_t643) + _t609*_t671 + 0.2e1*_t666 + 0.2e1*_t672;
  const double d4F_dnb2_dla_dlb = _t263*_t503 + _t457*(-_t1006*_t625 - _t1036*_t261 - _t1037*_t247 + _t1050*_t675 - _t1052*_t675 + _t1077*_t622 - _t1082*_t636 + _t1089*_t247 + _t1096*_t625*_t80 + _t1106*_t678 + _t200*_t261*_t974 + _t231*(-0.000156*_t631 - 0.000156*_t634) + _t580*(_t631 + _t634) - _t622*_t971) + _t609*_t681 + 0.2e1*_t673 + 0.2e1*_t682;
  const double d4F_dnb2_dlb2 = _t267*_t503 + _t457*(-_t1036*_t266 + _t1050*_t1108 - _t1052*_t1108 + _t1086*(_t1107 + _t621) + _t1087*_t200 + _t1106*_t684 + _t231*(-0.00031199999999999999*_t1107 - 0.0013866666666666667*_t207 - 0.00031199999999999999*_t619 - 0.00031199999999999999*_t620) - _t625*_t674 + _t625*_t676 - _t636*_t687) + _t609*_t688 + 0.2e1*_t683 + 0.2e1*_t689;
  const double d4F_dna_dla3 = _t271*_t693 + _t457*(_t1072*_t62*_t692 + 5.4756000000000002e-5*_t1109*_t651 - _t1109*_t934 - _t1110*_t62) + _t694;
  const double d4F_dna_dla2_dlb = _t271*_t695 + _t457*(_t1042*_t1111 - _t1043*_t1111 + _t1046*_t1112 - _t1114*_t650 + _t1115*_t236 + _t678*(-6.0840000000000007e-5*_t218 + 3.6504000000000002e-5*_t229)) + _t696;
  const double d4F_dna_dla_dlb2 = _t271*_t698 + _t457*(_t1045*_t1117 + _t1047*_t697 - _t1102*_t84 - _t650*_t687 + _t651*_t658*_t84*(_t1116 + 3.6504000000000002e-5*_t56) + _t684*(-3.0420000000000004e-5*_t218 + 1.8252000000000001e-5*_t229)) + _t699;
  const double d4F_dna_dlb3 = _t271*_t703 + _t457*(_t1045*_t1119 + _t1118*_t972 - _t1118*_t978 + _t1120*_t235) + _t704;
  const double d4F_dnb_dla3 = _t194*_t693 + _t457*(-_t1110*_t80 + 5.4756000000000002e-5*_t1121*_t125*_t323*_t690*_t72 - _t1121*_t690*_t72*_t934 + 1.5422939999999997e-6*_t24*_t28*_t690*_t691*_t765*_t768*_t80) + _t694;
  const double d4F_dnb_dla2_dlb = _t194*_t695 + _t457*(_t1014*_t1112 - _t1113*_t1122*_t248 + _t1115*_t679 + _t1122*_t651*(_t1116 + 3.6504000000000002e-5*_t227) + _t247*_t641 - _t247*_t644) + _t696;
  const double d4F_dnb_dla_dlb2 = _t194*_t698 + _t457*(_t1012*_t1117 + _t1022*_t697 - _t1114*_t247 + _t51*_t684*(_t1041 + 1.8252000000000001e-5*_t227) - _t675*_t687 + _t678*(3.6504000000000002e-5*_t246 - 6.0840000000000007e-5*_t75)) + _t699;
  const double d4F_dnb_dlb3 = _t194*_t703 + _t457*(_t1012*_t1119 + _t1021*_t1120 - _t247*_t662*_t976 + _t684*(5.4756000000000002e-5*_t246 - 9.1260000000000004e-5*_t75)) + _t704;
  const double d4F_dla4 = _t457*(_t1072*_t1123 - _t1123*_t847);
  const double d4F_dla3_dlb = _t457*(-_t1110*_t88 + _t692*_t975);
  const double d4F_dla2_dlb2 = _t457*(_t1087*_t256 - _t1091*_t266);
  const double d4F_dla_dlb3 = _t457*(_t1080*_t701 - 4.7455200000000003e-7*_t1119*_t84);
  const double d4F_dlb4 = _t457*(-_t1124*_t847 + _t1124*_t974);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
}
#endif
