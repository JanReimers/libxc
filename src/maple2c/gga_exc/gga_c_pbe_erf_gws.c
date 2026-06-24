/*
  Generated from python/gga_exc/gga_c_pbe_erf_gws.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_erf_gws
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

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(p->zeta_threshold);
  const double _t6 = log(_t1);
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t4*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t4*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t14*_t4;
  const double _t16 = _t15*n;
  const double _t17 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t14*_t7;
  const double _t19 = _t18*n;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t22 = _t21*_t4;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = (n * n * n);
  const double _t25 = 0.3e1*_t17;
  const double _t26 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.6e1*n;
  const double _t28 = _t21*_t7;
  const double _t29 = _t4/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*_t5, _t7);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t2, _t3*(_t5 * _t5), _t8);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5), _t9);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5 * _t5), _t4*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _t11*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t2, 0, _t11 + _t12*n);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t12 + _t13*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t2, 0, _t10*_t9*n + 0.3e1*_t13);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, _t15*_t17 - _t16);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t2, 0, -_t15 + 0.2e1*_t16 + _t17*_t18 - _t19);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t15 + _t17*_t20 - 0.2e1*_t18 + 0.4e1*_t19 - _t20*n);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, _t22*_t24 + _t23*n - _t26);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t2, 0, -_t22*_t27 + _t23 + _t24*_t28 - _t25*_t28 + _t26 + 0.2e1*_t28*n);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t2, 0, 0.11e2*_t17*_t29 - 0.6e1*_t24*_t29 - _t27*_t29 + _t29*(n * n * n * n));
  out[14] = d4f_dz4;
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

static inline void lda_c_pw_erf_b0(const xc_func_type *p, double rs, double *out) {


  const double f = 0.78494900000000001*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.78494900000000001;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_Q_num(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI)/(-0.4e1 + 0.4e1*M_LN2);
  const double _t3 = 3.4485100000000002 - _t2;

  const double f = _t1*_t3 + 3.91744*(x * x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 11.752320000000001*_t1 + 0.2e1*_t3*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t2 + 23.504640000000002*x + 6.8970200000000004;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 23.504640000000002;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void lda_c_pw_erf_Q_den(const xc_func_type *p, double x, double *out) {


  const double f = 3.4485100000000002*(x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 6.8970200000000004*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 6.8970200000000004;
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

static inline void lda_c_pw_erf_Q(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  lda_c_pw_erf_Q_den(p, x, _hc0);
  double _hc1[5];
  lda_c_pw_erf_Q_num(p, x, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + _hc1[0];
  const double _t3 = _t1*_t2;
  const double _t4 = (-0.2e1 + 0.2e1*M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = -_hc0[1] + _hc1[1];
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _t2*_t7;
  const double _t9 = -_hc0[1]*_t8 + _t6;
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = _t4/_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = -_t9;
  const double _t13 = _t4/(_t10 * _t10);
  const double _t14 = _t13*_t9;
  const double _t15 = -_hc0[2] + _hc1[2];
  const double _t16 = _t1*_t15;
  const double _t17 = _hc0[1]*_t7;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t19 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _t18*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = -_hc0[2]*_t8 + _t16 - 0.2e1*_t17*_t5 + 0.2e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = 0.2e1*_hc0[1]*_t2*_t7 - 0.2e1*_t6;
  const double _t24 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t25 = _t12*_t24*_t4*_t9;
  const double _t26 = _hc0[2]*_t7;
  const double _t27 = 0.6e1*_t2;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t28;
  const double _t30 = _hc0[1]*_hc0[2]*_t18*_t27 + _hc1[3]*_t1 - 0.3e1*_t15*_t17 + 0.6e1*_t20*_t5 - 0.3e1*_t26*_t5 - _t27*_t29;
  const double _t31 = -_t22;
  const double _t32 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.3e1*_t22;
  const double _t34 = _t23*_t24*_t4;
#endif

  const double f = _t4*xc_log1p(_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t11*_t9;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t11*_t22 + _t12*_t14;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t11*_t30 + _t14*_t31 + 0.2e1*_t22*_t32 + _t23*_t25;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t11*(0.24e2*_hc0[1]*_hc0[2]*_t18*_t5 + 0.6e1*((_hc0[2]) * (_hc0[2]))*_t18*_t2 - 0.36e2*_hc0[2]*_t19*_t2*_t28 - 0.4e1*_hc1[3]*_t17 + 0.12e2*_t15*_t18*_t19 - 0.6e1*_t15*_t26 - 0.24e2*_t29*_t5 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2/pow(_hc0[0], 0.5e1)) + _t12*_t33*_t34 + _t13*_t31*_t33 - _t14*_t30 + _t25*(0.4e1*_hc0[1]*_t5*_t7 + 0.2e1*_hc0[2]*_t2*_t7 - 0.2e1*_t16 - 0.4e1*_t21) + 0.3e1*_t30*_t32 + 0.2e1*_t31*_t34*_t9 + _t12*_t23*_t4*_t9*(0.3e1*_hc0[1]*_t2*_t7 - 0.3e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  out[4] = d4f_dx4;
#endif
}

static inline void lda_c_pw_erf_phin(const xc_func_type *p, double n, double z, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*n;
  double _hc0[15];
  opz_pow_n_gen(p, z, _t1, _hc0);
  double _hc1[15];
  opz_pow_n_gen(p, -z, _t1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = (0.1e1 / 0.6e1)*_hc0[1] + (0.1e1 / 0.6e1)*_hc1[1];
  out[5] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_dz = (0.1e1 / 0.6e1)*_hc0[6] - 0.1e1 / 0.6e1*_hc1[6];
  out[6] = d2f_dn_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_dz2 = (0.1e1 / 0.6e1)*_hc0[10] + (0.1e1 / 0.6e1)*_hc1[10];
  out[7] = d3f_dn_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_dz3 = (0.1e1 / 0.6e1)*_hc0[13] - 0.1e1 / 0.6e1*_hc1[13];
  out[8] = d4f_dn_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = (0.1e1 / 0.18e2)*_hc0[2] + (0.1e1 / 0.18e2)*_hc1[2];
  out[9] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn2_dz = (0.1e1 / 0.18e2)*_hc0[7] - 0.1e1 / 0.18e2*_hc1[7];
  out[10] = d3f_dn2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn2_dz2 = (0.1e1 / 0.18e2)*_hc0[11] + (0.1e1 / 0.18e2)*_hc1[11];
  out[11] = d4f_dn2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = (0.1e1 / 0.54e2)*_hc0[3] + (0.1e1 / 0.54e2)*_hc1[3];
  out[12] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn3_dz = (0.1e1 / 0.54e2)*_hc0[8] - 0.1e1 / 0.54e2*_hc1[8];
  out[13] = d4f_dn3_dz;
  const double d4f_dn4 = (0.1e1 / 0.162e3)*_hc0[4] + (0.1e1 / 0.162e3)*_hc1[4];
  out[14] = d4f_dn4;
#endif
}

static inline void lda_c_pw_erf_g1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (M_CBRTPI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = _t6/_t3;
  const double _t8 = _t2*_t7;
  const double _t9 = 0.1e1 - 0.022669999999999999*rs;
  const double _t10 = (0.3e1 / 0.5e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (rs * rs * rs));
  const double _t12 = _t11*_t7;
  const double _t13 = -0.080000000000000002*rs - 0.43190000000000001;
  const double _t14 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t14*_t6;
  const double _t16 = _t15*_t2;
  const double _t17 = (0.1e1 / (rs * rs * rs * rs));
  const double _t18 = _t17*_t7;
  const double _t19 = (0.18e2 / 0.5e1)*_t9;
  const double _t20 = _t11*_t15;
  const double _t21 = _t6/(_t3 * _t3 * _t3);
  const double _t22 = _t2*_t21;
  const double _t23 = -0.16*rs - 0.86380000000000001;
  const double _t24 = _t13*_t23;
  const double _t25 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(rs, -0.5e1);
  const double _t27 = _t26*_t7;
  const double _t28 = _t22*_t9;
  const double _t29 = 0.096000000000000002*_t28;
  const double _t30 = _t11*_t21;
  const double _t31 = _t24*_t30;
  const double _t32 = -0.23999999999999999*rs - 1.2957000000000001;
  const double _t33 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t15*_t17;
  const double _t35 = 0.0087052799999999993*_t22;
  const double _t36 = 0.76800000000000002*_t30;
  const double _t37 = _t23*_t9;
  const double _t38 = _t13*_t9;
  const double _t39 = _t2*_t33*_t6;
  const double _t40 = _t32*_t39;
  const double _t41 = _t24*_t9;
  const double _t42 = _t32*_t6;
#endif

  const double f = _t10*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.6e1 / 0.5e1*_t12*_t9 + (0.3e1 / 0.5e1)*_t13*_t14*_t2*_t4*_t5*_t9 - 0.013602*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t25 + 0.054407999999999998*_t12 - 0.027203999999999999*_t13*_t16 - 0.12e2 / 0.5e1*_t13*_t20*_t9 - 0.048000000000000001*_t16*_t9 + _t18*_t19;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.16322399999999998*_t11*_t13*_t14*_t4*_t5 + 0.28800000000000003*_t11*_t14*_t4*_t5*_t9 + (0.54e2 / 0.5e1)*_t13*_t14*_t17*_t4*_t5*_t9 + (0.3e1 / 0.5e1)*_t13*_t2*_t23*_t32*_t33*_t4*_t5*_t9 - _t13*_t29 + 0.0032644799999999997*_t14*_t2*_t4*_t5 - 0.244836*_t18 - _t19*_t31 - _t23*_t29 - 0.040805999999999995*_t25 - 0.72e2 / 0.5e1*_t27*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t10*_t2*_t24*_t42*(-0.32000000000000001*rs - 1.7276)/pow(_t3, 0.5e1) - 0.24e2 / 0.5e1*_t11*_t33*_t41*_t42 - 0.97934399999999999*_t13*_t34 + _t13*_t35 - 0.288e3 / 0.5e1*_t15*_t26*_t38 + (0.108e3 / 0.5e1)*_t17*_t21*_t41 - 0.026115840000000001*_t20 + _t23*_t35 - 0.054407999999999998*_t24*_t40 + 1.3057920000000001*_t27 + 0.023040000000000001*_t28 + 0.32644799999999996*_t31 - 1.7280000000000002*_t34*_t9 + _t36*_t37 + _t36*_t38 - 0.14400000000000002*_t37*_t40 - 0.192*_t38*_t40 - 0.14399999999999999*_t39*_t41 + 0.72e2*_t7*_t9/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_g0_poly(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);

  const double f = 0.081930000000000003*_t1 - 0.01277*_t2 + 0.001859*(rs * rs * rs * rs) + 0.0207*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.038309999999999997*_t1 + 0.0074359999999999999*_t2 + 0.16386000000000001*rs + 0.0207;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.022308000000000001*_t1 - 0.076619999999999994*rs + 0.16386000000000001;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.044616000000000003*rs - 0.076619999999999994;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.044616000000000003;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_g0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0_poly(p, rs, _hc0);
  const double _t1 = exp(-0.75239999999999996*rs);
  const double _t2 = _t1*((0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc0[2]*_t1;
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t3 - 0.75239999999999996*_t2;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t3 + 0.5661057599999999*_t2 - 0.75239999999999996*_t4;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t3 - 0.42593797382399989*_t2 + 0.84915863999999985*_t4 - 1.1286*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.5047999999999999*_hc0[3]*_t1 + _hc0[4]*_t3 + 0.3204757315051775*_t2 - 0.85187594764799979*_t4 + 1.6983172799999999*_t5;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_g0c(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0_poly(p, rs, _hc0);
  const double _t1 = xc_expm1(-0.75239999999999996*rs);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[1];
  const double _t4 = -0.75239999999999996*_t1 - 0.75239999999999996;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[2];
  const double _t6 = 0.5661057599999999*_t1 + 0.5661057599999999;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[3];
  const double _t8 = -0.42593797382399989*_t1 - 0.42593797382399989;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = (0.1e1 / 0.2e1)*_hc0[4];
#endif

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t3 + _t2*_t4 + _t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[1]*_t4 + _t1*_t5 + _t2*_t6 + _t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_t6 + (0.3e1 / 0.2e1)*_hc0[2]*_t4 + _t1*_t7 + _t2*_t8 + _t7;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.2e1*_hc0[1]*_t8 + 0.3e1*_hc0[2]*_t6 + 0.2e1*_hc0[3]*_t4 + _t1*_t9 + _t2*(0.3204757315051775*_t1 + 0.3204757315051775) + _t9;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_D2(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.67600000000000005*_t1 - 0.38800000000000001*rs;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = exp(-0.54700000000000004*rs);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 1.3520000000000001*rs - 0.38800000000000001;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t5*_t7;
  const double _t12 = _t7*_t9;
  const double _t13 = (0.1e1 / (rs * rs * rs * rs));
  const double _t14 = _t13*_t4;
  const double _t15 = _t14*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t4/pow(rs, 0.5e1);
  const double _t17 = _t16*_t2;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2e1*_t10 + _t3*_t4*_t7 - 0.54700000000000004*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 2.1880000000000002*_t10 - 1.0940000000000001*_t11 - 0.4e1*_t12 + 0.6e1*_t15 + 1.3520000000000001*_t5 + 0.29920900000000006*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1.7952540000000003*_t10 + 0.18e2*_t13*_t4*_t7 - 9.8460000000000001*_t15 - 0.24e2*_t17 + 0.89762700000000017*_t3*_t4*_t7 + 6.5640000000000001*_t4*_t7*_t8 - 2.2186320000000004*_t5 - 0.16366732300000003*_t6 - 8.1120000000000001*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 1.3093385840000002*_t10 - 0.65466929200000012*_t11 - 7.1810160000000014*_t12 - 39.384*_t14*_t7 + 48.671999999999997*_t14 + 10.771524000000003*_t15 - 0.96e2*_t16*_t7 + 52.512*_t17 + 0.120e3*_t2*_t4/pow(rs, 0.6e1) + 2.4271834080000008*_t5 + 0.089526025681000029*_t6 + 17.749056000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_D3(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs) - 4.9500000000000002*rs;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = exp(-0.31*rs);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*rs - 4.9500000000000002;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = _t3*_t7;
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t4*_t6;
  const double _t11 = _t6*_t8;
  const double _t12 = pow(rs, -0.5e1);
  const double _t13 = _t12*_t3;
  const double _t14 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _t3/pow(rs, 0.6e1);
  const double _t16 = _t1*_t15;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*_t3*_t6 - 0.31*_t5 - 0.3e1*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.62*_t10 - 0.6e1*_t11 + 0.12e2*_t14 + 0.2e1*_t4 + 0.096100000000000005*_t5 + 1.8599999999999999*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.36e2*_t12*_t3*_t6 - 11.16*_t14 - 0.60e2*_t16 + 0.2883*_t2*_t3*_t6 + 5.5800000000000001*_t3*_t6*_t7 - 1.8599999999999999*_t4 - 0.029791000000000002*_t5 - 0.18e2*_t8 - 0.8649*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.360e3*_t1*_t3/pow(rs, 0.7e1) - 0.11916399999999999*_t10 - 3.4596*_t11 - 44.640000000000001*_t13*_t6 + 0.144e3*_t13 + 6.9192*_t14 - 0.240e3*_t15*_t6 + 74.400000000000006*_t16 + 1.1532*_t4 + 0.0092352100000000006*_t5 + 22.32*_t8 + 0.35749200000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (0.3e1 / 0.8e1)*_t2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.3e1 / 0.4e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (rs * rs * rs * rs));
  const double _t9 = _hc0[0]*_t8;
  const double _t10 = (0.9e1 / 0.8e1)*_t9;
  const double _t11 = _t1*_t10;
  const double _t12 = _t1*_t3;
  const double _t13 = _hc0[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t3*_t4;
  const double _t15 = pow(rs, -0.5e1);
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = (0.9e1 / 0.2e1)*_t16*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[1]*_t8;
  const double _t19 = pow(rs, -0.6e1);
  const double _t20 = (0.45e2 / 0.2e1)*_t19;
  const double _t21 = _t1*_t20;
  const double _t22 = _t15*_t4;
  const double _t23 = (0.27e2 / 0.2e1)*_hc0[1];
  const double _t24 = _t22*_t23;
  const double _t25 = _hc0[2]*_t1;
  const double _t26 = (0.27e2 / 0.8e1)*_t8;
  const double _t27 = _t25*_t26;
  const double _t28 = _hc0[3]*_t12;
#endif

  const double f = -_t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.8e1)*_hc0[0]*_t1*_t2 - _t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t4 - _t13*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[1]*_t14 + _t10*_t4 - _t11 + _t13;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.3e1 / 0.4e1)*_hc0[1]*_t2 - 0.9e1 / 0.4e1*_t9;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.9e1 / 0.4e1)*_hc0[1]*_t1*_t4*_t8 - _hc0[2]*_t12*_t4 - _t1*_t17;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.9e1 / 0.2e1)*_hc0[0]*_t1*_t15 + (0.9e1 / 0.4e1)*_hc0[1]*_t4*_t8 + (0.3e1 / 0.8e1)*_hc0[2]*_t1*_t2 - _hc0[2]*_t14 - 0.9e1 / 0.4e1*_t1*_t18 - _t17;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[2]*_t7 + 0.9e1*_t16 - 0.9e1 / 0.2e1*_t18;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t24 + _t21*_t5 + _t27*_t4 - _t28*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc0[0]*_t21 + _hc0[2]*_t26*_t4 - _hc0[3]*_t14 + _t1*_t15*_t23 + _t20*_t5 - _t24 - _t27 + _t28;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.90e2*_hc0[1]*_t1*_t19*_t4 + (0.9e1 / 0.2e1)*_hc0[3]*_t1*_t4*_t8 - _hc0[4]*_t12*_t4 - 0.135e3*_t1*_t5/pow(rs, 0.7e1) - 0.27e2*_t22*_t25;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = M_SQRT2;
  const double _t5 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = _t10*_t6;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = (0.3e1 / 0.2e1)*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[1]*_t7;
  const double _t16 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = pow(rs, -0.5e1);
  const double _t18 = _hc0[0]*_t6;
  const double _t19 = _t17*_t18;
  const double _t20 = 0.6e1*_t1*_t19;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[1]*_t11;
  const double _t24 = _t18*_t2;
  const double _t25 = pow(rs, -0.6e1);
  const double _t26 = 0.30e2*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = _t1*_t17*_t6;
  const double _t29 = 0.18e2*_hc0[1];
  const double _t30 = _t28*_t29;
  const double _t31 = _hc0[2]*_t2;
  const double _t32 = (0.9e1 / 0.2e1)*_t11;
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_t7;
  const double _t35 = _hc0[3]*_t2*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t34;
#endif

  const double f = -_t1*_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t2*_t3*_t4*_t5 - _t1*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t14 - _t1*_t16;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t1*_t13 - _t1*_t15 - _t14 + _t16;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[1]*_t3*_t4*_t5 - 0.3e1*_t12;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.3e1*_hc0[1]*_t1*_t10*_t2*_t4*_t5 - _t1*_t2*_t22 - _t2*_t20;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.6e1*_hc0[0]*_t17*_t2*_t4*_t5 + 0.3e1*_hc0[1]*_t1*_t10*_t4*_t5 + (0.1e1 / 0.2e1)*_hc0[2]*_t2*_t3*_t4*_t5 - _t1*_t22 - 0.3e1*_t2*_t23 - _t20;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0.12e2*_t19 + _t21 - 0.6e1*_t23;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t27 + _t1*_t33 - _t1*_t35 - _t2*_t30;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[2]*_t1*_t32 - _hc0[3]*_t36 + _t1*_t18*_t26 + _t17*_t2*_t29*_t6 - _t27 - _t30 - _t33 + _t35;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.120e3*_hc0[1]*_t1*_t2*_t25*_t4*_t5 + 0.6e1*_hc0[3]*_t1*_t10*_t2*_t4*_t5 - _hc0[4]*_t2*_t36 - 0.180e3*_t1*_t24/pow(rs, 0.7e1) - 0.36e2*_t28*_t31;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_c4_l(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*z;
  const double _t12 = _t11 + 0.1e1 / 0.2e1;
  const double _t13 = (_t12 * _t12);
  const double _t14 = _t11 - 0.1e1 / 0.2e1;
  const double _t15 = (_t14 * _t14);
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t17;
  const double _t20 = (rs * rs);
  const double _t21 = (0.3e1 / 0.20e2)/_t20;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t18*_t21;
  const double _t23 = (0.1e1 / 0.3e1)*_t2;
  const double _t26 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = (0.4e1 / 0.9e1)*_t31;
  const double _t38 = (0.1e1 / 0.9e1)*_t20;
  const double _t39 = (0.1e1 / (_t7 * _t7));
  const double _t40 = (0.4e1 / 0.9e1)*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = (0.2e1 / 0.27e2)*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t49 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t52 = (0.4e1 / 0.3e1)*_t31;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t55 = (0.28e2 / 0.27e2)*_t54;
  const double _t57 = (0.1e1 / 0.3e1)*_t20;
  const double _t58 = _t31*_t57;
  const double _t59 = (0.4e1 / 0.3e1)*_t39;
  const double _t61 = (0.4e1 / 0.9e1)*_t20;
  const double _t63 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t64 = (0.28e2 / 0.27e2)*_t63;
  const double _t66 = _t39*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.8e1 / 0.27e2)*_t44;
  const double _t70 = pow(_t1, -0.5e1);
  const double _t71 = (0.16e2 / 0.27e2)*_t44;
  const double _t73 = pow(_t7, -0.5e1);
  const double _t74 = (0.16e2 / 0.9e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.2e1 / 0.81e2)*_t78;
  const double _t80 = (0.160e3 / 0.81e2)*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = _t4*_t9;
  const double _t85 = (0.3e1 / 0.10e2)/_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t18*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = (0.2e1 / 0.9e1)*_t20;
  const double _t98 = (0.2e1 / 0.3e1)*_t2;
  const double _t99 = (0.2e1 / 0.3e1)*rs;
  const double _t101 = _t31*_t99;
  const double _t102 = (0.2e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = (0.2e1 / 0.3e1)*_t20;
  const double _t105 = (0.10e2 / 0.9e1)*_t20;
  const double _t108 = 0.2e1*rs;
  const double _t109 = (0.52e2 / 0.27e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = (0.9e1 / 0.10e2)/_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t111*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = (0.4e1 / 0.3e1)*rs;
  const double _t115 = (0.16e2 / 0.9e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = (0.18e2 / 0.5e1)/pow(rs, 0.5e1);
  const double _t119 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.2e1*_t2;
#endif
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t6, _hc0);
  double _hc1[5];
  lda_c_pw_erf_g1(p, _t10, _hc1);
  double _hc2[5];
  lda_c_pw_erf_D2(p, rs, _hc2);
  double _hc3[15];
  lda_c_pw_erf_phin(p, 0.8e1, z, _hc3);
  const double _t16 = _hc2[0]*_t7;
  const double _t19 = _hc3[0]*_t18;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1]*_t13;
  const double _t25 = _t24*_t6;
  const double _t27 = _hc1[1]*_t15;
  const double _t28 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc0[1]*_t6;
  const double _t30 = _t2*_t29;
  const double _t33 = _hc1[1]*_t10;
  const double _t34 = _t33*_t8;
  const double _t35 = _hc0[2]*_t17*(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t36 = _t13*_t35;
  const double _t37 = _t31*_t36;
  const double _t41 = _hc1[2]*_t17*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t42 = _t15*_t41;
  const double _t43 = _t39*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc0[3]*_t13;
  const double _t48 = _t46*_t47;
  const double _t50 = _hc1[3]*_t15;
  const double _t51 = _t49*_t50;
  const double _t53 = _t29*_t52;
  const double _t56 = _t12*_t35;
  const double _t60 = _t33*_t59;
  const double _t62 = _t36*_t54;
  const double _t65 = _t14*_t41;
  const double _t67 = _t42*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _hc0[3]*_t12;
  const double _t72 = _hc1[3]*_t14;
  const double _t76 = _hc0[4]*_t13;
  const double _t77 = _t75*_t76;
  const double _t82 = _hc1[4]*_t15;
  const double _t83 = _t81*_t82;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = _hc2[1]*_t7;
  const double _t86 = _t24*_t75;
  const double _t87 = _t27*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc0[1]*_t75;
  const double _t90 = _t12*_t89;
  const double _t91 = _hc1[1]*_t81;
  const double _t92 = _t14*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.1e1 / 0.2e1)*_t89;
  const double _t94 = (0.1e1 / 0.2e1)*_t91;
  const double _t96 = _t47*_t54;
  const double _t97 = _t50*_t63;
  const double _t100 = _t2*_t56;
  const double _t103 = _t65*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = (0.1e1 / 0.2e1)*_t35;
  const double _t107 = (0.1e1 / 0.2e1)*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _hc2[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t39*_t50;
  const double _t116 = _hc2[3]*_t7;
  const double _t117 = 0.2e1*_t47;
#endif

  const double f = _hc0[0]*_t13 + _hc1[0]*_t15 + _t1*_t16 - _t19*_t21;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t12 + _hc1[0]*_t14 - _hc2[0]*_t1 - _hc3[1]*_t22 + _t16 - _t23*_t25 + _t26*_t28;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] - 0.2e1*_hc2[0] - _hc3[2]*_t22 - 0.2e1 / 0.3e1*_t12*_t30 + (0.2e1 / 0.3e1)*_t14*_t34 + _t25*_t32 + _t28*_t40 + _t37*_t38 + _t38*_t43;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc3[3]*_t22 + _t12*_t53 + _t14*_t60 - _t25*_t55 + _t28*_t64 - 0.1e1 / 0.2e1*_t30 + (0.1e1 / 0.2e1)*_t34 - _t45*_t48 + _t45*_t51 + _t56*_t58 - _t61*_t62 + _t61*_t67 + _t65*_t66;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc3[4]*_t22 - 0.112e3 / 0.27e2*_t12*_t29*_t54 + (0.112e3 / 0.27e2)*_t14*_t33*_t63 + (0.280e3 / 0.81e2)*_t25*_t46 + (0.280e3 / 0.81e2)*_t28*_t49 + _t35*_t58 + _t36*_t46*_t80 + _t41*_t66 + _t42*_t49*_t80 - _t46*_t68*_t69 + _t47*_t70*_t71 + _t49*_t69*_t72 + _t50*_t71*_t73 + _t53 - _t54*_t56*_t74 + _t60 + _t63*_t65*_t74 + _t70*_t77*_t79 + _t73*_t79*_t83;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t84 + _t19*_t85 + _t86 + _t87;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[1]*_t1 + _hc3[1]*_t88 - _t23*_t36*rs - _t23*_t86 + _t26*_t42*rs + _t26*_t87 + _t84 + _t90 + _t92;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc2[1] + _hc3[2]*_t88 - _t100*_t99 + _t101*_t36 + _t102*_t92 + _t103*_t99 + _t32*_t86 + _t40*_t87 + _t43*_t99 - _t90*_t98 + _t93 + _t94 + _t95*_t96 + _t95*_t97;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc3[3]*_t88 + _t104*_t54*_t68 + _t104*_t63*_t72 - _t105*_t48 + _t105*_t51 - _t106*_t2*rs + _t107*_t8*rs + _t108*_t31*_t56 + _t108*_t39*_t65 - _t109*_t62 + _t109*_t67 - _t2*_t93 - _t45*_t46*_t77 + _t45*_t49*_t83 + _t52*_t90 - _t55*_t86 + _t59*_t92 + _t64*_t87 + _t8*_t94;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t110 - _t111*_t19 + _t36 + _t42;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[2]*_t1 - _hc3[1]*_t112 - _t101*_t47 + _t102*_t42 + _t110 + _t113*_t99 - _t36*_t98 + _t56 + _t65;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -0.2e1*_hc2[2] - _hc3[2]*_t112 - 0.4e1 / 0.3e1*_t100 + (0.4e1 / 0.3e1)*_t103 + _t106 + _t107 - _t114*_t31*_t68 + _t114*_t39*_t72 + _t115*_t96 + _t115*_t97 + (0.10e2 / 0.9e1)*_t37 + (0.10e2 / 0.9e1)*_t43 + _t54*_t77*_t95 + _t63*_t83*_t95;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t116 + _t117*_t2 + _t118*_t19 + _t119*_t50;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc2[3]*_t1 + _hc3[1]*_t118*_t18 + (0.2e1 / 0.3e1)*_t10*_t39*_t82 + 0.2e1*_t113 + _t116 - _t117*_t31 + _t119*_t72 + _t120*_t68 - 0.2e1 / 0.3e1*_t31*_t6*_t76;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t1*_t7 + _t119*_t83 + _t120*_t77 - 0.18e2*_t19/pow(rs, 0.6e1);
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lda_c_pw_erf_c4_l(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
  const double _t3 = (0.27e2 / 0.64e2)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(rs, -0.5e1);
  const double _t5 = (0.27e2 / 0.16e2)*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(rs, -0.6e1);
  const double _t7 = (0.135e3 / 0.16e2)*_t6;
  const double _t8 = (0.81e2 / 0.16e2)*_t4;
  const double _t9 = (0.81e2 / 0.64e2)*_t2;
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t3 - _hc0[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t3 - _hc0[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t3 - _hc0[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t3 - _hc0[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t5 + (0.27e2 / 0.32e2)*_hc0[5]*_t2 - _hc0[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t5 - _hc0[10]*_t1 + (0.27e2 / 0.32e2)*_hc0[6]*_t2;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t1 - _hc0[2]*_t5 + (0.27e2 / 0.32e2)*_hc0[7]*_t2;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t7 - _hc0[12]*_t1 - _hc0[5]*_t8 + _hc0[9]*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t7 + _hc0[10]*_t9 - _hc0[13]*_t1 - _hc0[6]*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.405e3 / 0.8e1*_hc0[0]/pow(rs, 0.7e1) + (0.27e2 / 0.16e2)*_hc0[12]*_t2 - _hc0[14]*_t1 + (0.135e3 / 0.4e1)*_hc0[5]*_t6 - 0.81e2 / 0.8e1*_hc0[9]*_t4;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_c5_l(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*z;
  const double _t12 = _t11 + 0.1e1 / 0.2e1;
  const double _t13 = (_t12 * _t12);
  const double _t14 = _t11 - 0.1e1 / 0.2e1;
  const double _t15 = (_t14 * _t14);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.3e1)*_t2;
  const double _t20 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (_t1 * _t1));
  const double _t26 = (0.4e1 / 0.9e1)*_t25;
  const double _t29 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t33 = (rs * rs);
  const double _t34 = (0.1e1 / 0.9e1)*_t33;
  const double _t35 = (0.1e1 / (_t7 * _t7));
  const double _t36 = (0.4e1 / 0.9e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (rs * rs * rs);
  const double _t41 = (0.2e1 / 0.27e2)*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t45 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t48 = (0.4e1 / 0.3e1)*_t25;
  const double _t50 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t51 = (0.28e2 / 0.27e2)*_t50;
  const double _t53 = (0.1e1 / 0.3e1)*_t33;
  const double _t54 = _t25*_t53;
  const double _t55 = (0.4e1 / 0.3e1)*_t35;
  const double _t57 = (0.4e1 / 0.9e1)*_t33;
  const double _t59 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t60 = (0.28e2 / 0.27e2)*_t59;
  const double _t62 = _t35*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = (0.8e1 / 0.27e2)*_t40;
  const double _t66 = pow(_t1, -0.5e1);
  const double _t67 = (0.16e2 / 0.27e2)*_t40;
  const double _t69 = pow(_t7, -0.5e1);
  const double _t70 = (0.16e2 / 0.9e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = (0.2e1 / 0.81e2)*(rs * rs * rs * rs);
  const double _t75 = (0.160e3 / 0.81e2)*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = (0.2e1 / 0.9e1)*_t33;
  const double _t91 = (0.2e1 / 0.3e1)*_t2;
  const double _t92 = (0.2e1 / 0.3e1)*rs;
  const double _t94 = _t25*_t92;
  const double _t95 = (0.2e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = (0.2e1 / 0.3e1)*_t33;
  const double _t98 = (0.10e2 / 0.9e1)*_t33;
  const double _t101 = 0.2e1*rs;
  const double _t102 = (0.52e2 / 0.27e2)*rs;
  const double _t105 = (0.4e1 / 0.3e1)*rs;
  const double _t106 = (0.16e2 / 0.9e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = 0.2e1*_t2;
#endif
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t6, _hc0);
  double _hc1[5];
  lda_c_pw_erf_g1(p, _t10, _hc1);
  double _hc2[5];
  lda_c_pw_erf_D3(p, rs, _hc2);
  const double _t16 = _hc2[0]*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _hc0[1]*_t13;
  const double _t19 = _t18*_t6;
  const double _t21 = _hc1[1]*_t15;
  const double _t22 = _t10*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc0[1]*_t6;
  const double _t24 = _t2*_t23;
  const double _t27 = _hc1[1]*_t10;
  const double _t28 = _t27*_t8;
  const double _t30 = _hc0[2]*(POW_1_3(_t2) * POW_1_3(_t2))*_t29;
  const double _t31 = _t13*_t30;
  const double _t32 = _t25*_t31;
  const double _t37 = _hc1[2]*_t29*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t38 = _t15*_t37;
  const double _t39 = _t35*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[3]*_t13;
  const double _t44 = _t42*_t43;
  const double _t46 = _hc1[3]*_t15;
  const double _t47 = _t45*_t46;
  const double _t49 = _t23*_t48;
  const double _t52 = _t12*_t30;
  const double _t56 = _t27*_t55;
  const double _t58 = _t31*_t50;
  const double _t61 = _t14*_t37;
  const double _t63 = _t38*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc0[3]*_t12;
  const double _t68 = _hc1[3]*_t14;
  const double _t72 = _hc0[4]*_t13;
  const double _t73 = _t71*_t72;
  const double _t77 = _hc1[4]*_t15;
  const double _t78 = _t76*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = _hc2[1]*_t7;
  const double _t80 = _t18*_t71;
  const double _t81 = _t21*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = _hc0[1]*_t71;
  const double _t83 = _t12*_t82;
  const double _t84 = _hc1[1]*_t76;
  const double _t85 = _t14*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = (0.1e1 / 0.2e1)*_t82;
  const double _t87 = (0.1e1 / 0.2e1)*_t84;
  const double _t89 = _t43*_t50;
  const double _t90 = _t46*_t59;
  const double _t93 = _t2*_t52;
  const double _t96 = _t61*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = (0.1e1 / 0.2e1)*_t30;
  const double _t100 = (0.1e1 / 0.2e1)*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _hc2[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t35*_t46;
  const double _t107 = _hc2[3]*_t7;
  const double _t108 = 0.2e1*_t43;
#endif

  const double f = _hc0[0]*_t13 + _hc1[0]*_t15 + _t1*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t12 + _hc1[0]*_t14 - _hc2[0]*_t1 + _t16 - _t17*_t19 + _t20*_t22;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] - 0.2e1*_hc2[0] - 0.2e1 / 0.3e1*_t12*_t24 + (0.2e1 / 0.3e1)*_t14*_t28 + _t19*_t26 + _t22*_t36 + _t32*_t34 + _t34*_t39;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t12*_t49 + _t14*_t56 - _t19*_t51 + _t22*_t60 - 0.1e1 / 0.2e1*_t24 + (0.1e1 / 0.2e1)*_t28 - _t41*_t44 + _t41*_t47 + _t52*_t54 - _t57*_t58 + _t57*_t63 + _t61*_t62;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -0.112e3 / 0.27e2*_t12*_t23*_t50 + (0.112e3 / 0.27e2)*_t14*_t27*_t59 + (0.280e3 / 0.81e2)*_t19*_t42 + (0.280e3 / 0.81e2)*_t22*_t45 + _t30*_t54 + _t31*_t42*_t75 + _t37*_t62 + _t38*_t45*_t75 - _t42*_t64*_t65 + _t43*_t66*_t67 + _t45*_t65*_t68 + _t46*_t67*_t69 + _t49 - _t50*_t52*_t70 + _t56 + _t59*_t61*_t70 + _t66*_t73*_t74 + _t69*_t74*_t78;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t79 + _t80 + _t81;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[1]*_t1 - _t17*_t31*rs - _t17*_t80 + _t20*_t38*rs + _t20*_t81 + _t79 + _t83 + _t85;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc2[1] + _t26*_t80 + _t31*_t94 + _t36*_t81 + _t39*_t92 - _t83*_t91 + _t85*_t95 + _t86 + _t87 + _t88*_t89 + _t88*_t90 - _t92*_t93 + _t92*_t96;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _t100*_t8*rs + _t101*_t25*_t52 + _t101*_t35*_t61 - _t102*_t58 + _t102*_t63 - _t2*_t86 - _t2*_t99*rs - _t41*_t42*_t73 + _t41*_t45*_t78 - _t44*_t98 + _t47*_t98 + _t48*_t83 + _t50*_t64*_t97 - _t51*_t80 + _t55*_t85 + _t59*_t68*_t97 + _t60*_t81 + _t8*_t87;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t103 + _t31 + _t38;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[2]*_t1 + _t103 + _t104*_t92 - _t31*_t91 + _t38*_t95 - _t43*_t94 + _t52 + _t61;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -0.2e1*_hc2[2] + _t100 - _t105*_t25*_t64 + _t105*_t35*_t68 + _t106*_t89 + _t106*_t90 + (0.10e2 / 0.9e1)*_t32 + (0.10e2 / 0.9e1)*_t39 + _t50*_t73*_t88 + _t59*_t78*_t88 - 0.4e1 / 0.3e1*_t93 + (0.4e1 / 0.3e1)*_t96 + _t99;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t107 + _t108*_t2 + _t109*_t46;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc2[3]*_t1 + (0.2e1 / 0.3e1)*_t10*_t35*_t77 + 0.2e1*_t104 + _t107 - _t108*_t25 + _t109*_t68 + _t110*_t64 - 0.2e1 / 0.3e1*_t25*_t6*_t72;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[4]*_t1*_t7 + _t109*_t78 + _t110*_t73;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lda_c_pw_erf_c5_l(p, rs, z, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.9e1 / 0.80e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = (0.27e2 / 0.80e2)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t3*_t8;
  const double _t10 = pow(rs, -0.5e1);
  const double _t11 = (0.27e2 / 0.20e2)*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t11*_t3;
  const double _t13 = pow(rs, -0.6e1);
  const double _t14 = (0.27e2 / 0.4e1)*_t13;
  const double _t15 = (0.81e2 / 0.20e2)*_t10;
  const double _t16 = _hc0[9]*_t3;
  const double _t17 = (0.81e2 / 0.80e2)*_t7;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t6;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t6;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t6;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t6 + _t4*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t9 - _hc0[6]*_t6;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t9 - _hc0[7]*_t6;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t9 - _hc0[8]*_t6;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.27e2 / 0.40e2)*_hc0[5]*_t1*_t2*_t7 - _hc0[9]*_t6 - _t11*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t12 - _hc0[10]*_t6 + (0.27e2 / 0.40e2)*_hc0[6]*_t1*_t2*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t6 - _hc0[2]*_t12 + (0.27e2 / 0.40e2)*_hc0[7]*_t1*_t2*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t6 - _hc0[5]*_t15*_t3 + _t14*_t4 + _t16*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t14*_t3 + _hc0[10]*_t17*_t3 - _hc0[13]*_t6 - _hc0[6]*_t15*_t3;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.27e2 / 0.20e2)*_hc0[12]*_t1*_t2*_t7 - _hc0[14]*_t6 + 0.27e2*_hc0[5]*_t1*_t13*_t2 - 0.81e2 / 0.10e2*_t10*_t16 - 0.81e2 / 0.2e1*_t4/pow(rs, 0.7e1);
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C5(p, rs, z, _hc1);
  double _hc2[15];
  lda_c_pw_erf_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t8 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C4(p, rs, z, _hc1);
  double _hc2[15];
  lda_c_pw_erf_C2(p, rs, z, _hc2);
  double _hc3[15];
  f_pw(p, rs, z, _hc3);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.6e1*_t2;
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = 0.4e1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = _t6*_t7;
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = _t7*_t9;
  const double _t11 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t12 = 0.8e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.48e2*_hc0[1];
  const double _t14 = _t13*_t6;
  const double _t15 = _t13*_t9;
  const double _t16 = 0.16e2*_t11;
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = _t17*_t18;
  const double _t20 = 0.72e2*_t19;
  const double _t21 = _t17*_t2;
  const double _t22 = 0.120e3*_t21;
  const double _t23 = _t17*_t4;
  const double _t24 = 0.56e2*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.144e3*_hc3[0];
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = 0.72e2*_hc0[1];
  const double _t29 = _t28*_t6;
  const double _t30 = _t28*_t9;
  const double _t31 = 0.24e2*_t11;
  const double _t32 = 0.216e3*_t19;
  const double _t33 = _t26*_t6;
  const double _t34 = 0.480e3*_t33;
  const double _t35 = 0.360e3*_t21;
  const double _t36 = _t26*_t9;
  const double _t37 = 0.336e3*_t36;
  const double _t38 = 0.168e3*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t40 = 0.96e2*_hc0[1];
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t5 + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t5 + _hc3[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t5 + _hc3[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1 + _hc3[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1 + _hc3[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t12 + _hc1[5]*_t1 + _hc2[0]*_t10 + _hc2[5]*_t5 + _hc3[0]*_t8 + _hc3[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t12 + _hc1[6]*_t1 + _hc2[1]*_t10 + _hc2[6]*_t5 + _hc3[1]*_t8 + _hc3[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t12 + _hc1[7]*_t1 + _hc2[2]*_t10 + _hc2[7]*_t5 + _hc3[2]*_t8 + _hc3[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t12 + _hc1[8]*_t1 + _hc3[3]*_t8 + _hc3[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t24 + _hc1[5]*_t16 + _hc1[9]*_t1 + _hc2[0]*_t22 + _hc2[5]*_t15 + _hc2[9]*_t5 + _hc3[0]*_t20 + _hc3[5]*_t14 + _hc3[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t24 + _hc1[10]*_t1 + _hc1[6]*_t16 + _hc2[1]*_t22 + _hc2[10]*_t5 + _hc2[6]*_t15 + _hc3[1]*_t20 + _hc3[10]*_t3 + _hc3[6]*_t14;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t24 + _hc1[7]*_t16 + _hc2[11]*_t5 + _hc2[2]*_t22 + _hc2[7]*_t15 + _hc3[11]*_t3 + _hc3[2]*_t20 + _hc3[7]*_t14;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t37 + _hc1[12]*_t1 + _hc1[5]*_t38 + _hc1[9]*_t31 + _hc2[0]*_t34 + _hc2[12]*_t5 + _hc2[5]*_t35 + _hc2[9]*_t30 + _hc3[12]*_t3 + _hc3[5]*_t32 + _hc3[9]*_t29 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t37 + _hc1[10]*_t31 + _hc1[13]*_t1 + _hc1[6]*_t38 + _hc2[1]*_t34 + _hc2[10]*_t30 + _hc2[13]*_t5 + _hc2[6]*_t35 + 0.144e3*_hc3[1]*_t27 + _hc3[10]*_t29 + _hc3[13]*_t3 + _hc3[6]*_t32;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*_hc1[0]*_t2*_t39 + 0.32e2*_hc1[12]*_t11 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t36 + 0.336e3*_hc1[9]*_t23 + 0.1440e4*_hc2[0]*_t18*_t39 + _hc2[12]*_t40*_t9 + _hc2[14]*_t5 + 0.1920e4*_hc2[5]*_t33 + 0.720e3*_hc2[9]*_t21 + _hc3[12]*_t40*_t6 + _hc3[14]*_t3 + 0.576e3*_hc3[5]*_t27 + 0.432e3*_hc3[9]*_t19 + _t25*_t39;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_C2(p, rs, z, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc2[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc2[3]*_t6 + _hc2[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t3 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_f(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[15];
  lda_c_pw_erf_a1(p, rs, z, _hc1);
  double _hc2[15];
  lda_c_pw_erf_a2(p, rs, z, _hc2);
  double _hc3[15];
  lda_c_pw_erf_a3(p, rs, z, _hc3);
  double _hc4[15];
  lda_c_pw_erf_a4(p, rs, z, _hc4);
  double _hc5[15];
  lda_c_pw_erf_a5(p, rs, z, _hc5);
  double _hc6[15];
  lda_c_pw_erf_phin(p, 0.2e1, z, _hc6);
  const double _t1 = (0.1e1 / ((_hc6[0])));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = _t1*_t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = ((p->cam_omega) * (p->cam_omega));
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t9 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t10 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t11 = pow(p->cam_omega, 0.5e1);
  const double _t12 = pow(p->cam_omega, 0.6e1);
  const double _t13 = pow(p->cam_omega, 0.8e1);
  const double _t14 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = ((_hc6[0]) * (_hc6[0]));
  const double _t18 = 0.3e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc6[1]) * (_hc6[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t31 = 0.18e2*_hc6[0];
  const double _t33 = _hc6[1]*_hc6[2];
  const double _t34 = 0.3e1*rs;
  const double _t36 = (0.1e1 / (_t17));
  const double _t39 = (0.1e1 / (_t14));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc6[0]*_hc6[3];
  const double _t45 = ((_hc6[2]) * (_hc6[2]));
  const double _t46 = _hc6[2]*_t22;
  const double _t47 = 0.36e2*_t46;
  const double _t48 = _hc6[1]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = (0.1e1 / (_t2));
  const double _t52 = _t51*p->cam_omega;
  const double _t55 = pow(_t7, -0.5e1);
  const double _t56 = _t55*_t6;
  const double _t57 = 0.8e1*_t56;
  const double _t58 = _hc0[0]*_hc0[1];
  const double _t59 = _t57*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = (0.1e1 / 0.2e1)*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = 0.3e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = ((_hc0[1]) * (_hc0[1]));
  const double _t72 = _t10/pow(_t7, 0.6e1);
  const double _t73 = _t5*_t72;
  const double _t74 = 0.80e2*_t73;
  const double _t75 = _t56*_t58;
  const double _t76 = 0.16e2*_t75;
  const double _t77 = (0.1e1 / (rs));
  const double _t79 = (0.1e1 / (_t40));
  const double _t80 = _t79*p->cam_omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t57*_t70;
  const double _t84 = _t70*_t74;
  const double _t86 = _hc6[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.1e1 / 0.2e1)*_t80;
  const double _t90 = (0.1e1 / 0.4e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t93 = 0.240e3*_t72;
  const double _t94 = _hc0[0]*_t93;
  const double _t95 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t96 = pow(_t7, -0.7e1);
  const double _t97 = 0.960e3*_t12*_t95*_t96;
  const double _t98 = 0.24e2*_t56*_t70;
  const double _t99 = _t5*_t70*_t93;
  const double _t100 = 0.24e2*_t75;
  const double _t102 = (0.1e1 / (_t49));
  const double _t103 = pow(rs, -0.5e1 / 0.2e1);
  const double _t104 = (0.3e1 / 0.8e1)*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = (0.3e1 / 0.4e1)*_hc6[1];
  const double _t109 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
  double _hc7[5];
  lda_c_pw_erf_Q(p, _t4, _hc7);
  double _hc8[15];
  f_pw(p, rs, z, _hc8);
  const double _t15 = _hc1[0]*_t9 + _hc2[0]*_t10 + _hc3[0]*_t11 + _hc4[0]*_t12 + _hc5[0]*_t13 + _hc7[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc6[1]*_hc7[0];
  const double _t19 = _hc7[1]*_t3;
  const double _t20 = _hc6[0]*_t19;
  const double _t21 = _hc1[1]*_t9 + _hc2[1]*_t10 + _hc3[1]*_t11 + _hc4[1]*_t12 + _hc5[1]*_t13 - _hc6[1]*_t20 + _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*_hc7[0];
  const double _t24 = _hc7[0]*_t18;
  const double _t25 = _hc7[1]*_t22;
  const double _t26 = _hc7[2]*_t6;
  const double _t27 = _t1*_t26;
  const double _t28 = _t22*_t27;
  const double _t29 = _hc1[2]*_t9 + _hc2[2]*_t10 + _hc3[2]*_t11 + _hc4[2]*_t12 + _hc5[2]*_t13 + _hc6[0]*_t22*_t23 - _hc6[2]*_t20 + _hc6[2]*_t24 - 0.4e1*_t25*_t3 + _t28*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.12e2*_t19;
  const double _t35 = _t27*_t34;
  const double _t37 = _t26*_t36;
  const double _t38 = _hc7[1]*_t4;
  const double _t41 = _hc7[3]*_t9;
  const double _t42 = _t39*_t40*_t41;
  const double _t43 = _hc1[3]*_t9 + _hc2[3]*_t10 + _hc3[3]*_t11 + _hc4[3]*_t12 + _hc5[3]*_t13 + _hc6[2]*_t16*_t31 - _hc6[3]*_t20 + _hc6[3]*_t24 + _t23*_t30 + _t30*_t34*_t37 - 0.6e1*_t30*_t38 - _t30*_t42 - _t32*_t33 + _t33*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc7[4]*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc7[1]*_t52;
  const double _t54 = _hc1[5]*_t9 + _hc2[5]*_t10 + _hc3[5]*_t11 + _hc4[5]*_t12 + _hc5[5]*_t13 + (0.1e1 / 0.2e1)*_t17*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t26*_t60;
  const double _t62 = _hc6[0]*_t53;
  const double _t63 = _hc1[6]*_t9 + _hc2[6]*_t10 + _hc3[6]*_t11 + _hc4[6]*_t12 + _hc5[6]*_t13 + _hc6[1]*_t62 - _t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.1e1 / 0.2e1)*_t26;
  const double _t65 = _hc6[2]*_t64;
  const double _t66 = _t36*_t41;
  const double _t67 = _t2*_t66;
  const double _t68 = _hc1[7]*_t9 + _hc2[7]*_t10 + _hc3[7]*_t11 + _hc4[7]*_t12 + _hc5[7]*_t13 + _hc6[2]*_t62 + (0.1e1 / 0.2e1)*_t22*_t67 + _t25*_t52 - _t28 - _t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _t15*_t70;
  const double _t78 = _hc6[0]*_t26;
  const double _t81 = _hc7[1]*_t17;
  const double _t82 = _hc1[9]*_t9 + _hc2[9]*_t10 + _hc3[9]*_t11 + _hc4[9]*_t12 + _hc5[9]*_t13 + (0.1e1 / 0.4e1)*_t77*_t78 - 0.1e1 / 0.4e1*_t80*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc6[0]*_hc7[1];
  const double _t87 = (0.1e1 / 0.4e1)*_t41*_t51;
  const double _t88 = _hc1[10]*_t9 + _hc2[10]*_t10 + _hc3[10]*_t11 + _hc4[10]*_t12 + _hc5[10]*_t13 - _t60*_t80*_t85 + _t61*_t77 - _t86*_t87;
  const double _t92 = _t15*_t91;
  const double _t101 = _t41*_t79;
  const double _t105 = _t81*p->cam_omega;
  const double _t106 = _hc1[12]*_t9 + _hc2[12]*_t10 + _hc3[12]*_t11 + _hc4[12]*_t12 + _hc5[12]*_t13 + (0.1e1 / 0.8e1)*_t101 - 0.3e1 / 0.8e1*_t102*_t78 + _t104*_t105;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _t21*_t91;
  const double _t110 = _t109*_t15;
#endif

  const double f = _hc8[0] - _t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc8[1] - _t21*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc8[2] - _t29*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc8[3] - _t43*_t8;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc8[4] - _t8*(_hc1[4]*_t9 + _hc2[4]*_t10 + _hc3[4]*_t11 + _hc4[4]*_t12 + _hc5[4]*_t13 - _hc6[4]*_t20 + _hc6[4]*_t24 + _hc7[0]*_t31*_t45 + _hc7[0]*_t47 + 0.24e2*_t16*_t44 - 0.16e2*_t19*_t48 + 0.4e1*_t27*_t48*rs - _t32*_t45 + _t35*_t45 + 0.18e2*_t37*_t46*rs - _t38*_t47 - 0.6e1*_t42*_t46 + ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t49*_t50/pow(_hc6[0], 0.5e1));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc8[5] + _t15*_t59 - _t54*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc8[6] + _t21*_t59 - _t63*_t8;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc8[7] + _t29*_t59 - _t68*_t8;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc8[8] + _t43*_t59 - _t8*(_hc1[8]*_t9 + _hc2[8]*_t10 + _hc3[8]*_t11 + _hc4[8]*_t12 + _hc5[8]*_t13 - _hc6[3]*_t64 - _t27*_t69 + (0.3e1 / 0.2e1)*_t33*_t67 + _t44*_t53 + _t53*_t69 - 0.1e1 / 0.2e1*_t30*_t50*rs/((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0])));
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc8[9] + _t54*_t76 + _t57*_t71 - _t71*_t74 - _t8*_t82;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc8[10] + _t21*_t83 - _t21*_t84 + _t63*_t76 - _t8*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc8[11] + _t29*_t83 - _t29*_t84 + _t68*_t76 - _t8*(_hc1[11]*_t9 + _hc2[11]*_t10 + _hc3[11]*_t11 + _hc4[11]*_t12 + _hc5[11]*_t13 - _hc6[2]*_t1*_t87 - _hc6[2]*_t85*_t89 + _t1*_t22*_t64*_t77 - _t25*_t89 + _t39*_t50*_t90 - _t51*_t66*_t90 + _t65*_t77);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc8[12] + _t100*_t82 - _t106*_t8 + _t54*_t98 - _t54*_t99 - _t92*_t94 + _t92*_t97;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc8[13] + _t100*_t88 - _t107*_t94 + _t107*_t97 + _t63*_t98 - _t63*_t99 - _t8*(_hc1[13]*_t9 + _hc2[13]*_t10 + _hc3[13]*_t11 + _hc4[13]*_t12 + _hc5[13]*_t13 - 0.1e1 / 0.8e1*_hc6[1]*_t36*_t50*_t77 + (0.3e1 / 0.8e1)*_t101*_t86 - _t102*_t108*_t26 + _t103*_t108*_t85*p->cam_omega);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.13440e5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t110*_t13/pow(_t7, 0.8e1) + 0.32e2*_hc0[0]*_hc0[1]*_t106*_t55*_t6 - 0.960e3*_hc0[0]*_t54*_t72*_t91 + _hc8[14] + 0.5760e4*_t109*_t12*_t15*_t5*_t96 - _t110*_t93 + 0.3840e4*_t12*_t54*_t91*_t95*_t96 + 0.48e2*_t55*_t6*_t70*_t82 - 0.480e3*_t70*_t73*_t82 - _t8*(_hc1[14]*_t9 + _hc2[14]*_t10 + _hc3[14]*_t11 + _hc4[14]*_t12 + _hc5[14]*_t13 + (0.1e1 / 0.16e2)*_t1*_t102*_t50 - _t104*_t41 - 0.15e2 / 0.16e2*_t105/pow(rs, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_t78/(rs * rs * rs));
  out[14] = d4f_drs4;
#endif
}

static inline void pbe_c_erf_gws_beta(const xc_func_type *p, double rs, double z, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[15];
  lda_c_pw_erf_f(p, rs, z, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->beta*pow(_hc1[0]*_t1, params->a_c);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->a_c/_hc1[0];
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = -_hc0[1]*_t6 + _hc1[1]*_t1;
  const double _t8 = _t2*_t7;
  const double _t9 = _hc0[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t3*_t8;
  const double _t11 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t12 = _t11*params->a_c;
  const double _t13 = _hc1[1]*_t9;
  const double _t14 = _t2*(_t7 * _t7);
  const double _t15 = ((params->a_c) * (params->a_c));
  const double _t16 = _t11*_t15;
  const double _t17 = _t16*_t4;
  const double _t18 = _hc1[2]*_t1;
  const double _t19 = _hc0[1]*_t5;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _hc0[2]*_t6;
  const double _t22 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = _t23*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t18 - 0.2e1*_t20 - _t21 + 0.2e1*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t2*_t3;
  const double _t29 = _hc0[0]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t12*_t9;
  const double _t31 = _hc0[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 0.2e1*_t32;
  const double _t34 = _t9*params->a_c;
  const double _t35 = ((_hc1[1]) * (_hc1[1]));
  const double _t36 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t37 = 0.2e1*_t36;
  const double _t38 = _t35*_t37;
  const double _t39 = _t2*(_t7 * _t7 * _t7);
  const double _t40 = ((params->a_c) * (params->a_c) * (params->a_c));
  const double _t41 = _t36*_t40;
  const double _t42 = _t22*_t41;
  const double _t43 = 0.3e1*_t14;
  const double _t44 = _hc0[0]*_t16;
  const double _t45 = _t15*_t4;
  const double _t46 = _hc1[1]*_t36;
  const double _t47 = _t45*_t46;
  const double _t48 = _hc0[1]*_t28;
  const double _t49 = 0.2e1*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc0[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t32*_t50;
  const double _t52 = 0.2e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t17*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = 0.2e1*_t18 - 0.4e1*_t20 - 0.2e1*_t21 + 0.4e1*_t26;
  const double _t55 = _hc0[3]*_t6;
  const double _t56 = _hc1[2]*_t19;
  const double _t57 = _hc1[1]*_t5;
  const double _t58 = _hc0[2]*_t57;
  const double _t59 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _t60*_t61;
  const double _t63 = 0.6e1*_hc1[0];
  const double _t64 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t23 + 0.6e1*_hc1[1]*_t23*_t24 + _hc1[3]*_t1 - _t55 - 0.3e1*_t56 - 0.3e1*_t58 - _t62*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = 0.3e1*_hc1[2];
  const double _t66 = _t12*_t65;
  const double _t67 = 0.3e1*_hc0[2];
  const double _t68 = 0.6e1*_hc1[2];
  const double _t69 = _t36*params->a_c;
  const double _t70 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t71 = 0.6e1*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t72 = 0.6e1*_t35;
  const double _t73 = _t69*_t72;
  const double _t74 = _t2*_t70;
  const double _t75 = _t59*((params->a_c) * (params->a_c) * (params->a_c) * (params->a_c));
  const double _t76 = _t74*_t75;
  const double _t77 = 0.4e1*_t14;
  const double _t78 = _t16*_t24;
  const double _t79 = _hc0[1]*_t15;
  const double _t80 = 0.14e2*_t79;
  const double _t81 = _t4*_t41;
  const double _t82 = 0.6e1*_hc0[1]*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t36*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _hc1[2]*_t83;
  const double _t85 = 0.6e1*_hc1[1];
  const double _t86 = _t22*_t40;
  const double _t87 = _t70*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = 0.11e2*_t45;
  const double _t90 = _t35*_t70*_t89;
  const double _t91 = _t12*_t27;
  const double _t92 = _hc0[1]*_t2;
  const double _t93 = _t85*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t17*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc0[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _t9*_t95;
  const double _t97 = 0.5e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = 0.4e1*_hc1[1];
  const double _t100 = _t83*_t99;
  const double _t101 = _t47*_t8;
  const double _t102 = 0.3e1*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _t27*_t94;
  const double _t104 = 0.2e1*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = 0.12e2*_hc1[0];
  const double _t106 = 0.4e1*_t19;
  const double _t107 = _hc0[2]*_t5;
  const double _t108 = 0.4e1*_t57;
  const double _t109 = 0.24e2*_hc1[1];
  const double _t110 = _hc0[1]*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _hc1[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = pow(_hc0[0], -0.5e1);
  const double _t113 = 0.24e2*_hc1[0];
  const double _t114 = _t112*_t113;
  const double _t115 = _t23*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t24*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc1[0]*_t116;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = -_hc0[5]*_t6 + _hc1[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = _t118*_t28;
  const double _t120 = _t118*_t50;
  const double _t121 = _hc1[5]*_t5;
  const double _t122 = _hc0[1]*_t121;
  const double _t123 = _hc0[5]*_t5;
  const double _t124 = _hc1[1]*_t123;
  const double _t125 = _hc0[6]*_t6;
  const double _t126 = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_t23 + _hc1[6]*_t1 - _t122 - _t124 - _t125;
  const double _t127 = _t12*_t120;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t118*_t2;
  const double _t129 = _hc0[1]*_t128;
  const double _t130 = _t38*params->a_c;
  const double _t131 = _t118*_t9;
  const double _t132 = 0.3e1*_t131;
  const double _t133 = _t118*_t8;
  const double _t134 = 0.3e1*_t133;
  const double _t135 = _t126*_t50;
  const double _t136 = _hc0[2]*_t121;
  const double _t137 = _hc1[2]*_t123;
  const double _t138 = _hc0[7]*_t6;
  const double _t139 = 0.2e1*_hc1[6];
  const double _t140 = 0.2e1*_hc0[6];
  const double _t141 = _hc0[5]*_t116;
  const double _t142 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t23 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_t23 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_t23 + 0.2e1*_hc1[5]*_t23*_t24 + _hc1[7]*_t1 - _t136 - _t137 - _t138 - _t139*_t19 - _t140*_t57 - _t141*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _t128*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _t120*params->a_c;
  const double _t145 = _t144*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc0[0]*_t118*_t74*params->a_c;
  const double _t147 = _hc0[2]*_t16;
  const double _t148 = _t118*_t13*_t36;
  const double _t149 = _t70*_t75;
  const double _t150 = _t118*_t14;
  const double _t151 = _t126*_t28;
  const double _t152 = _t120*_t27;
  const double _t153 = _t128*_t27;
  const double _t154 = 0.9e1*_t126;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _t42*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t118*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t118*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _t142*_t50;
  const double _t159 = 0.3e1*_hc1[6];
  const double _t160 = _hc0[6]*_t5;
  const double _t161 = 0.6e1*_hc1[5];
  const double _t162 = _hc0[5]*_t60;
  const double _t163 = 0.18e2*_hc1[0]*_t162;
  const double _t164 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = (_t118 * _t118);
  const double _t166 = _hc1[9]*_t1;
  const double _t167 = 0.2e1*_t121;
  const double _t168 = _hc0[9]*_t6;
  const double _t169 = ((_hc0[5]) * (_hc0[5]));
  const double _t170 = 0.2e1*_t169;
  const double _t171 = -_hc0[5]*_t167 + _t111*_t170 + _t166 - _t168;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _hc1[5]*_t12;
  const double _t173 = _t128*_t172;
  const double _t174 = _hc0[5]*_t128;
  const double _t175 = 0.2e1*_t145;
  const double _t176 = 0.2e1*_t50;
  const double _t177 = _t165*_t176;
  const double _t178 = _t165*_t2;
  const double _t179 = 0.2e1*_t178;
  const double _t180 = _t171*_t28;
  const double _t181 = _hc0[5]*_t16;
  const double _t182 = _t171*_t50;
  const double _t183 = _hc1[5]*_t83;
  const double _t184 = _hc0[5]*_t28;
  const double _t185 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_t23 + 0.2e1*_hc1[6]*_t1 - 0.2e1*_t122 - 0.2e1*_t124 - 0.2e1*_t125;
  const double _t186 = _hc1[9]*_t5;
  const double _t187 = _hc0[1]*_t186;
  const double _t188 = _hc0[10]*_t6;
  const double _t189 = _hc0[9]*_t5;
  const double _t190 = _hc1[1]*_t189;
  const double _t191 = _t169*_t60;
  const double _t192 = _hc0[1]*_t191;
  const double _t193 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_t23 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_t23 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_t23 + 0.2e1*_hc1[1]*_t169*_t23 + _hc1[10]*_t1 - _t121*_t140 - _t123*_t139 - _t187 - _t188 - _t190 - _t192*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _t12*_t139;
  const double _t195 = _hc1[2]*_t12;
  const double _t196 = 0.4e1*_hc1[6];
  const double _t197 = _hc1[5]*_t37;
  const double _t198 = 0.4e1*_hc1[5];
  const double _t199 = _t198*_t46*params->a_c;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t128*_t69;
  const double _t202 = 0.8e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _t165*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _t203*_t36;
  const double _t205 = _t204*_t79;
  const double _t206 = _t165*_t74;
  const double _t207 = _t206*_t45;
  const double _t208 = _t131*_t16;
  const double _t209 = _t171*_t92;
  const double _t210 = _hc1[5]*_t36;
  const double _t211 = _hc0[5]*_t15;
  const double _t212 = _t133*_t83;
  const double _t213 = _hc0[5]*_t81;
  const double _t214 = _t133*_t45*_t70;
  const double _t215 = _hc1[1]*_hc1[5];
  const double _t216 = 0.5e1*_t165;
  const double _t217 = _hc1[5]*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t218 = 0.2e1*_t172;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _t126*_t200;
  const double _t220 = _t2*_t32;
  const double _t221 = 0.3e1*_t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t165*_t222;
  const double _t224 = _t16*_t9;
  const double _t225 = _t120*_t95;
  const double _t226 = _t197*_t45*_t8;
  const double _t227 = _t128*_t185;
  const double _t228 = _t126*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t229 = 0.4e1*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _hc0[5]*_t23;
  const double _t231 = _hc0[1]*_hc0[6];
  const double _t232 = _hc0[1]*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = ((_hc1[5]) * (_hc1[5]));
  const double _t234 = _t233*_t37;
  const double _t235 = (_t118 * _t118 * _t118);
  const double _t236 = 0.3e1*_t181;
  const double _t237 = 0.3e1*_t178;
  const double _t238 = 0.4e1*_t121;
  const double _t239 = -_hc0[5]*_t238 + 0.2e1*_t166 - 0.2e1*_t168 + _t169*_t229;
  const double _t240 = _hc0[12]*_t6;
  const double _t241 = 0.3e1*_t123;
  const double _t242 = 0.3e1*_t121;
  const double _t243 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t244 = _t243*_t60;
  const double _t245 = 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_t23 - _hc0[9]*_t242 + _hc1[12]*_t1 + 0.6e1*_hc1[5]*_t169*_t23 - _hc1[9]*_t241 - _t240 - _t244*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t246 = _hc1[9]*_t12;
  const double _t247 = _t120*_t69;
  const double _t248 = _t234*params->a_c;
  const double _t249 = 0.3e1*_hc0[6];
  const double _t250 = _t16*_t203;
  const double _t251 = _t16*_t237;
  const double _t252 = _t204*_t211;
  const double _t253 = 0.3e1*_t235;
  const double _t254 = _t178*_t83;
  const double _t255 = _t74*_t86;
  const double _t256 = _t171*_t200;
  const double _t257 = 0.3e1*_t165*_t8;
  const double _t258 = 0.2e1*_t171;
  const double _t259 = 0.2e1*_t239;
  const double _t260 = _t128*_t47;
  const double _t261 = _hc1[0]*_t191;
  const double _t262 = 0.3e1*_t246;
  const double _t263 = 0.3e1*_hc0[9];
  const double _t264 = 0.6e1*_hc0[5];
  const double _t265 = _t120*_t181;
  const double _t266 = 0.5e1*_t239;
  const double _t267 = 0.3e1*_t245;
  const double _t268 = 0.6e1*_hc0[9];
  const double _t269 = 0.24e2*_hc1[5];
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[1]*_t10 - _t12*_t13 + _t14*_t17 + _t27*_t29;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[1]*_t43*_t44 + _hc0[2]*_t10 - _hc1[2]*_t30 + _t27*_t49 - _t27*_t52 + _t27*_t53 + _t29*_t64 - _t31*_t33 + _t34*_t38 + _t39*_t42 - _t43*_t47 + _t53*_t54;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[0]*_t14*_t46*_t80 + _hc0[2]*_t44*_t77 + _hc0[3]*_t10 - _hc1[3]*_t30 - _t100*_t27*_t8 - _t101*_t97 + _t102*_t64 + _t103*_t54 + _t104*_t64 + _t13*_t68*_t69 + _t14*_t90 + (_t27 * _t27)*_t94 + _t27*_t28*_t67 + _t27*_t50*_t73 + 0.4e1*_t27*_t96 + _t27*_t98 + _t29*(((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t114 + 0.8e1*_hc0[1]*_hc0[3]*_t111 + ((_hc0[2]) * (_hc0[2]))*_t115 - 0.36e2*_hc0[2]*_t117 - _hc0[3]*_t108 - _hc0[4]*_t6 + 0.12e2*_hc1[2]*_t25 - _hc1[3]*_t106 + _hc1[4]*_t1 - _t107*_t68 + _t109*_t110*_t23 - _t109*_t62) - _t31*_t66 + _t31*_t73 - _t32*_t67*_t8 - _t34*_t70*_t71 + _t39*_t82 - _t39*_t88 + _t43*_t78 - _t50*_t65*_t91 - 0.3e1*_t51*_t64 + _t53*(0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_t23 + 0.12e2*_hc1[1]*_t23*_t24 + 0.2e1*_hc1[3]*_t1 - _t105*_t62 - 0.2e1*_t55 - 0.6e1*_t56 - 0.6e1*_t58) + _t54*_t98 + (_t7 * _t7 * _t7 * _t7)*_t76 - _t77*_t84 - _t91*_t93 + _t96*_t97 + _t98*(0.3e1*_t18 - 0.6e1*_t20 - 0.3e1*_t21 + 0.6e1*_t26);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t118*_t29;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t119 + _t118*_t53 - _t120*_t32 + _t126*_t29;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t119 - _hc1[2]*_t127 + _t103*_t118 + _t104*_t126 + _t118*_t98 + _t120*_t130 + _t126*_t49 - _t129*_t33 + _t132*_t95 - _t134*_t47 - _t135*_t33 + _t142*_t29;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t119 - _hc1[3]*_t127 - _t101*_t154 + _t102*_t142 + 0.3e1*_t103*_t126 + _t118*_t149*_t39 - _t12*_t126*_t93 + _t126*_t42*_t43 - _t129*_t66 + _t129*_t73 + 0.4e1*_t131*_t147 - 0.4e1*_t133*_t84 + _t133*_t90 + _t134*_t78 - _t135*_t66 + _t135*_t73 + 0.3e1*_t142*_t53 - _t143*_t67 + _t145*_t68 - _t146*_t71 - _t148*_t80 + _t150*_t82 - _t150*_t88 + _t151*_t67 + 0.5e1*_t152*_t95 - 0.5e1*_t153*_t47 + _t154*_t96 + _t156*_t27 + _t156*_t54 + _t157*_t64 - 0.3e1*_t158*_t32 + _t29*(0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_t23 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[2]*_t23 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[1]*_t23 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_t23 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[1]*_t23 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_t23 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_t23 - _hc0[3]*_t121 + 0.24e2*_hc0[5]*_hc1[0]*_t112*_t61 - 0.3e1*_hc0[7]*_t57 - _hc0[8]*_t6 - 0.18e2*_hc1[1]*_t141 - _hc1[3]*_t123 + 0.6e1*_hc1[6]*_t23*_t24 - 0.3e1*_hc1[7]*_t19 + _hc1[8]*_t1 - _t107*_t159 - _t110*_t163 - _t117*_t164 - _t160*_t65 - _t161*_t62);
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_t119 - _hc1[5]*_t127 + _t165*_t94 + _t171*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t173 + _hc0[1]*_t180 + _hc0[6]*_t119 + _hc1[5]*_t175 - _hc1[6]*_t127 + _t126*_t184 + _t131*_t181 - _t133*_t183 - _t135*_t172 + _t155*_t165 + _t157*_t185 + _t171*_t53 - _t174*_t32 + _t177*_t95 - _t179*_t47 - _t182*_t32 + _t193*_t29;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t173 + _hc0[2]*_t180 + _hc0[7]*_t119 - _hc1[1]*_t216*_t8*_t87 + _hc1[2]*_t144*_t197 - _hc1[7]*_t127 - _t100*_t227 - _t101*_t221 + _t103*_t171 + _t104*_t193 + _t118*_t181*_t31 - _t126*_t218*_t92 - _t126*_t226 - _t129*_t194 + _t129*_t199 + _t130*_t182 - _t132*_t210*_t79 - _t135*_t194 + _t135*_t199 - _t139*_t212 + _t14*_t149*_t165 - _t140*_t143 + _t140*_t151 + _t140*_t208 + _t142*_t184 + _t145*_t196 - _t146*_t161*_t35 + _t147*_t177 - 0.3e1*_t148*_t211 + _t150*_t213 - _t150*_t217 + _t152*_t181 - _t153*_t183 + 0.2e1*_t156*_t185 + _t157*(0.8e1*_hc0[1]*_hc0[5]*_hc1[1]*_t23 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[0]*_t23 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[0]*_t23 - _hc0[6]*_t108 + 0.4e1*_hc1[5]*_t23*_t24 - _hc1[6]*_t106 + 0.2e1*_hc1[7]*_t1 - _t105*_t141 - 0.2e1*_t136 - 0.2e1*_t137 - 0.2e1*_t138) - _t158*_t172 + _t171*_t98 - _t174*_t195 + _t179*_t78 - _t179*_t84 - _t182*_t195 + 0.4e1*_t185*_t225 + _t185*_t228 + _t193*_t49 - _t193*_t52 + _t200*_t201*_t35 - _t202*_t205 + _t207*_t72 - _t209*_t33 + 0.5e1*_t214*_t215 + _t216*_t31*_t81 - _t219*_t220 + _t219*_t224 + _t221*_t96 + _t223*_t27 + _t29*(_hc0[1]*_hc0[10]*_t229 + 0.8e1*_hc0[1]*_hc1[6]*_t230 - 0.2e1*_hc0[10]*_t57 - _hc0[11]*_t6 + 0.2e1*_hc0[2]*_hc0[9]*_t111 - _hc0[2]*_t186 - _hc0[2]*_t191*_t63 + _hc0[2]*_t198*_t230 + _hc0[5]*_hc0[7]*_t229 + ((_hc0[6]) * (_hc0[6]))*_t229 + _hc0[6]*_t202*_t230 - _hc0[7]*_t167 - _hc0[9]*_t116*_t63 - 0.12e2*_hc1[1]*_t192 - 0.2e1*_hc1[10]*_t19 + _hc1[11]*_t1 + _hc1[2]*_t170*_t23 - _hc1[2]*_t189 - 0.12e2*_hc1[5]*_t141 + 0.8e1*_hc1[5]*_t23*_t231 - 0.2e1*_hc1[7]*_t123 + 0.2e1*_hc1[9]*_t25 - _t113*_t162*_t231 + _t114*_t169*_t24 - _t160*_t196 + _t23*_t232*_t99);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[9]*_t119 - _hc1[9]*_t127 + _t144*_t234 + _t157*_t171 + _t157*_t239 - _t173*_t200 + _t180*_t200 - _t182*_t218 - _t183*_t237 + _t203*_t236 + _t222*_t235 + _t245*_t29;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_hc0[5]*_t251 + _hc0[10]*_t119 - _hc0[9]*_t143 + _hc0[9]*_t151 + _hc0[9]*_t208 - _hc1[1]*_t253*_t255 - _hc1[10]*_t127 + _hc1[5]*_t196*_t247 + _hc1[9]*_t175 - _hc1[9]*_t212 + _t120*_t185*_t236 - _t129*_t246 + _t129*_t248 - _t131*_t15*_t200*_t210 - _t135*_t246 + _t135*_t248 - _t140*_t173 + _t140*_t180 - _t146*_t233*_t85 + _t149*_t235*_t8 + _t156*_t171 + _t156*_t239 + _t157*_t193 + _t157*(0.8e1*_hc0[1]*_hc0[5]*_hc1[5]*_t23 + 0.4e1*_hc0[1]*_hc0[9]*_hc1[0]*_t23 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[0]*_t23 - _hc0[6]*_t238 + 0.4e1*_hc1[1]*_t169*_t23 + 0.2e1*_hc1[10]*_t1 - _t105*_t192 - _t123*_t196 - 0.2e1*_t187 - 0.2e1*_t188 - 0.2e1*_t190) - _t159*_t254 - _t161*_t205 - _t171*_t226 + _t171*_t228 - _t172*_t176*_t193 - _t172*_t2*_t219 - _t174*_t194 + _t174*_t199 - _t182*_t194 + _t182*_t199 - 0.3e1*_t183*_t227 + _t193*_t200*_t28 + 0.9e1*_t207*_t215 - _t209*_t218 + _t213*_t257 + 0.2e1*_t214*_t233 - _t217*_t257 - _t220*_t256 + _t223*(0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_t23 + 0.3e1*_hc1[6]*_t1 - 0.3e1*_t122 - 0.3e1*_t124 - 0.3e1*_t125) + _t224*_t256 + _t225*_t258 + _t225*_t259 + _t228*_t239 + _t245*_t48 - _t245*_t51 + _t245*_t53 + _t249*_t250 - _t252*_t85 + _t253*_t81*_t92 - _t258*_t260 - _t259*_t260 + _t29*(0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_t23 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[9]*_t23 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[5]*_t23 + 0.24e2*_hc0[1]*_hc1[0]*_t112*_t243 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_t23 - _hc0[10]*_t242 - _hc0[12]*_t57 - _hc0[13]*_t6 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[5]*_t23 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[1]*_t23 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_t23 - _hc1[10]*_t241 - _hc1[12]*_t19 + _hc1[13]*_t1 - 0.18e2*_hc1[5]*_t192 + 0.6e1*_hc1[6]*_t169*_t23 - _t159*_t189 - _t163*_t232 - _t164*_t261 - _t186*_t249 - _t244*_t85);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[12]*_t119 - _hc0[5]*_t12*_t161*_t171*_t2 + 0.4e1*_hc0[9]*_t250 - _hc1[12]*_t127 - 0.6e1*((_hc1[5]) * (_hc1[5]) * (_hc1[5]))*_t146 - 0.14e2*_hc1[5]*_t252 + _hc1[9]*_t161*_t247 - 0.4e1*_hc1[9]*_t254 + (_t118 * _t118 * _t118 * _t118)*_t76 - _t128*_t171*_t198*_t83 - _t128*_t183*_t266 + 0.2e1*_t157*_t245 + _t157*(0.12e2*_hc0[5]*_hc0[9]*_hc1[0]*_t23 + 0.2e1*_hc1[12]*_t1 + 0.12e2*_hc1[5]*_t169*_t23 - 0.6e1*_hc1[9]*_t123 - _t105*_t244 - _t121*_t268 - 0.2e1*_t240) - _t161*_t235*_t255 + _t169*_t251 + (_t171 * _t171)*_t94 + _t171*_t223 + _t171*_t239*_t94 + 0.4e1*_t171*_t265 - _t172*_t267*_t50 - _t173*_t263 - _t174*_t262 + _t180*_t263 + 0.6e1*_t182*_t233*_t69 - _t182*_t262 + _t184*_t267 + _t2*_t235*_t264*_t81 + _t201*_t233*_t264 + _t206*_t233*_t89 + _t223*_t239 + _t223*(_t115*_t169 - _t121*_t264 + 0.3e1*_t166 - 0.3e1*_t168) + _t265*_t266 + _t29*(0.8e1*_hc0[12]*_hc0[5]*_t111 - _hc0[12]*_t238 - _hc0[14]*_t6 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t114 + ((_hc0[9]) * (_hc0[9]))*_t115 + _hc0[9]*_t230*_t269 - 0.36e2*_hc0[9]*_t261 - 0.4e1*_hc1[12]*_t123 + _hc1[14]*_t1 + 0.12e2*_hc1[9]*_t169*_t23 - _t186*_t268 - _t244*_t269);
  out[14] = d4f_drs4;
#endif
}

static inline void pbe_c_erf_gws_E(const xc_func_type *p, double rs, double z, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[15];
  lda_c_pw_erf_f(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / ((params->gamma)));
  const double _t8 = _t7/(_t6 * _t6 * _t6);
  const double _t9 = xc_expm1(-_hc0[0]*_t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t9 + 0.1e1;
  const double _t11 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t12 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t13 = -0.3e1 / 0.2e1*_t11 - 0.3e1 / 0.2e1*_t12;
  const double _t14 = _t7/(_t6 * _t6 * _t6 * _t6);
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = -_hc0[1]*_t8 - _t13*_t15;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t10*(_t16 * _t16);
  const double _t19 = _hc0[2]*_t8;
  const double _t20 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t21 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t22 = -0.3e1 / 0.2e1*_t20 - 0.3e1 / 0.2e1*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1]*_t14;
  const double _t25 = 0.2e1*_t13;
  const double _t26 = pow(_t6, -0.5e1);
  const double _t27 = -0.2e1*_t11 - 0.2e1*_t12;
  const double _t28 = _t26*_t27;
  const double _t29 = _hc0[0]*_t7;
  const double _t30 = _t13*_t29;
  const double _t31 = _t28*_t30;
  const double _t32 = -_t19 - _t23 - _t24*_t25 - _t31;
  const double _t33 = _t10*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t10*(_t16 * _t16 * _t16);
  const double _t35 = 0.4e1*_t24;
  const double _t36 = _t28*_t29;
  const double _t37 = -_t13*_t35 - 0.2e1*_t19 - 0.2e1*_t23 - _t25*_t36;
  const double _t38 = _t17*_t37;
  const double _t39 = _t17*_t32;
  const double _t40 = _hc0[3]*_t8;
  const double _t41 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t42 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t43 = -0.3e1 / 0.2e1*_t41 - 0.3e1 / 0.2e1*_t42;
  const double _t44 = _t15*_t43;
  const double _t45 = _t22*_t24;
  const double _t46 = _hc0[2]*_t14;
  const double _t47 = 0.3e1*_t13;
  const double _t48 = -0.2e1*_t20 - 0.2e1*_t21;
  const double _t49 = _t26*_t30;
  const double _t50 = 0.2e1*_t22;
  const double _t51 = _t28*_t7;
  const double _t52 = _hc0[1]*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = -0.5e1 / 0.2e1*_t11 - 0.5e1 / 0.2e1*_t12;
  const double _t55 = _t53*_t54;
  const double _t56 = _t27*_t30;
  const double _t57 = -_t36*_t50 - _t40 - _t44 - 0.3e1*_t45 - _t46*_t47 - _t47*_t52 - _t48*_t49 - _t55*_t56;
  const double _t58 = _t10*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = 0.6e1*_t13;
  const double _t60 = 0.6e1*_t46;
  const double _t61 = _t26*_t48;
  const double _t62 = _t29*_t61;
  const double _t63 = _t27*_t55;
  const double _t64 = _t29*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = 0.2e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.3e1*_t22;
  const double _t68 = _t13*_t7;
  const double _t69 = _t61*_t68;
  const double _t70 = 0.4e1*_hc0[1];
  const double _t71 = _t63*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = pow(_t6, -0.7e1);
  const double _t73 = -0.3e1*_t11 - 0.3e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _t72*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _hc0[5]*_t10;
  const double _t77 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _t14*_t76;
  const double _t79 = _hc0[6]*_t10;
  const double _t80 = _t14*_t25;
  const double _t81 = _t13*_t51;
  const double _t82 = _hc0[6]*_t8;
  const double _t83 = _t65*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t14*_t22;
  const double _t85 = 0.3e1*_t84;
  const double _t86 = _t14*_t47;
  const double _t87 = _t47*_t51;
  const double _t88 = _t17*_t8;
  const double _t89 = 0.3e1*_t82;
  const double _t90 = _hc0[5]*_t17;
  const double _t91 = _hc0[6]*_t17;
  const double _t92 = _hc0[5]*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = ((_hc0[5]) * (_hc0[5]));
  const double _t94 = _t10*_t93;
  const double _t95 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t96 = _t53*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc0[9]*_t10;
  const double _t98 = _hc0[9]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t76*_t96;
  const double _t100 = _t10*_t96;
  const double _t101 = _t94*_t95;
  const double _t102 = _t74*_t95;
  const double _t103 = _t93*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t105 = _t104/pow(_t6, 0.9e1);
  const double _t106 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t107 = _t10*_t106;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t105*_t94;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t18 + _t33;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t34 + _t38 + _t39 + _t58;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t10*(_t16 * _t16 * _t16 * _t16) + _t10*(_t32 * _t32) + _t10*(-_hc0[2]*_t51*_t59 - 0.4e1*_hc0[3]*_t66 - _hc0[4]*_t8 - _t15*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) - 0.8e1*_t22*_t52 - _t22*_t60 - _t25*_t29*_t48*_t55 - _t35*_t43 - 0.3e1*_t36*_t43 - _t49*(-0.2e1*_t41 - 0.2e1*_t42) - _t53*_t56*(-0.5e1 / 0.2e1*_t20 - 0.5e1 / 0.2e1*_t21) - _t54*_t56*_t74 - _t62*_t67 - _t64*_t67 - _t69*_t70 - _t70*_t71) + _t17*(-_t13*_t60 - 0.4e1*_t22*_t36 - _t25*_t62 - _t25*_t64 - 0.2e1*_t40 - 0.2e1*_t44 - 0.6e1*_t45 - _t52*_t59) + _t18*_t32 + _t18*_t37 + _t18*(-0.3e1*_t19 - 0.3e1*_t23 - _t24*_t59 - 0.3e1*_t31) + _t33*_t37 + _t57*_t65;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t75;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[6]*_t75 - _t17*_t77 - _t66*_t76;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[5]*_t83 - _hc0[7]*_t75 - _t18*_t77 - _t22*_t78 - _t33*_t77 - _t65*_t82 - _t76*_t81 - _t79*_t80;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_hc0[7]*_t10*_t86 - 0.3e1*_hc0[7]*_t88 - _hc0[8]*_t75 - _t18*_t89 - _t18*_t92 - _t33*_t89 - _t33*_t92 - _t34*_t77 - _t38*_t77 - _t39*_t77 - _t43*_t78 - _t50*_t51*_t76 - _t58*_t77 - 0.6e1*_t66*_t91 - _t69*_t76 - _t71*_t76 - _t79*_t85 - _t79*_t87 - _t85*_t90 - _t87*_t90;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[9]*_t75 + _t94*_t96;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[10]*_t75 + 0.2e1*_hc0[5]*_hc0[6]*_t10*_t53*_t95 + _t10*_t16*_t53*_t93*_t95 + _t10*_t72*_t73*_t93*_t95 - _t17*_t98 - _t66*_t97;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[10]*_t10*_t80 - _hc0[10]*_t65*_t8 - _hc0[11]*_t75 + 0.4e1*_hc0[5]*_t91*_t96 + 0.2e1*((_hc0[6]) * (_hc0[6]))*_t100 + 0.4e1*_hc0[6]*_t102*_t76 + 0.2e1*_hc0[7]*_t99 - _hc0[9]*_t83 + _t101*_t72*(-0.3e1*_t20 - 0.3e1*_t21) + _t101*_t73*(-0.7e1 / 0.2e1*_t11 - 0.7e1 / 0.2e1*_t12)/pow(_t6, 0.8e1) + _t102*_t65*_t93 + _t103*_t18 + _t103*_t33 - _t18*_t98 - _t33*_t98 - _t81*_t97 - _t84*_t97;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t75 + 0.3e1*_hc0[5]*_hc0[9]*_t10*_t53*_t95 - _t105*_t107;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.3e1*_hc0[10]*_hc0[5]*_t10*_t53*_t95 - _hc0[12]*_t10*_t66 - _hc0[12]*_t88 - _hc0[13]*_t75 + 0.3e1*_hc0[5]*_hc0[9]*_t10*_t16*_t53*_t95 + 0.3e1*_hc0[5]*_hc0[9]*_t10*_t72*_t73*_t95 + 0.3e1*_hc0[6]*_hc0[9]*_t10*_t53*_t95 - 0.3e1*_hc0[6]*_t108 - _t104*_t107*(-0.9e1 / 0.2e1*_t11 - 0.9e1 / 0.2e1*_t12)/pow(_t6, 0.10e2) - _t105*_t106*_t17;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.4e1*_hc0[12]*_t99 - _hc0[14]*_t75 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t10/(pow(_t6, 0.12e2)*((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma))) + 0.3e1*((_hc0[9]) * (_hc0[9]))*_t100 - 0.6e1*_hc0[9]*_t108;
  out[14] = d4f_drs4;
#endif
}

static inline void pbe_c_erf_gws_H(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[15];
  pbe_c_erf_gws_beta(p, rs, z, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_E(p, rs, z, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = _hc1[0]*params->gamma;
  const double _t4 = _t2 + _t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = (t * t * t * t);
  const double _t7 = ((params->gamma) * (params->gamma));
  const double _t8 = ((_hc1[0]) * (_hc1[0]))*_t7 + _t2*_t3 + _t5*_t6;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t11*_t2;
  const double _t13 = xc_log1p(_t12);
  const double _t14 = z + 0.1e1;
  const double _t15 = _t14 <= p->zeta_threshold;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = 0.1e1 - z;
  const double _t18 = _t17 <= p->zeta_threshold;
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, (POW_1_3(_t14) * POW_1_3(_t14))) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t16, (POW_1_3(_t17) * POW_1_3(_t17)));
  const double _t20 = (_t19 * _t19 * _t19)*params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (t * t * t);
  const double _t22 = _t21*_t5;
  const double _t23 = _t10*_t22;
  const double _t24 = 0.2e1*_hc0[0];
  const double _t25 = _t11*_t24;
  const double _t26 = _t2*_t4;
  const double _t27 = _hc0[0]*_t3;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = 0.4e1*_t22;
  const double _t30 = -_t28*t - _t29;
  const double _t31 = (0.1e1 / (_t8 * _t8));
  const double _t32 = _hc1[0]*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t26*_t33;
  const double _t35 = 0.2e1*_t23 + _t25*t + _t34;
  const double _t36 = _t12 + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _t20*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = (0.1e1 / (_t36 * _t36));
  const double _t40 = _t20*_t39;
  const double _t41 = -_t35;
  const double _t42 = _t35*_t41;
  const double _t43 = _t1*_t5;
  const double _t44 = _t10*_t43;
  const double _t45 = 0.4e1*_hc0[0];
  const double _t46 = _t33*t;
  const double _t47 = _t4*_t46;
  const double _t48 = -_t28 - 0.12e2*_t43;
  const double _t49 = _t32*_t48;
  const double _t50 = _t26*_t49;
  const double _t51 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t52 = _hc1[0]*_t51;
  const double _t53 = 0.4e1*_t27;
  const double _t54 = 0.8e1*_t22;
  const double _t55 = -_t53*t - _t54;
  const double _t56 = _t26*_t30;
  const double _t57 = _t55*_t56;
  const double _t58 = _t52*_t57;
  const double _t59 = _t25 + _t29*_t33 + 0.10e2*_t44 + _t45*_t47 + _t50 + _t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t11*_t45;
  const double _t61 = -_t10*_t29 - 0.2e1*_t34 - _t60*t;
  const double _t62 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t63 = _t20*_t62;
  const double _t64 = _t42*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.2e1*_t65;
  const double _t67 = -_t59;
  const double _t68 = _t35*_t40;
  const double _t69 = 0.24e2*_t5;
  const double _t70 = _t10*_t69;
  const double _t71 = 0.24e2*_t21;
  const double _t72 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _t32*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _t72*_t73;
  const double _t75 = 0.6e1*_t22;
  const double _t76 = 0.30e2*_t43;
  const double _t77 = _hc0[0]*_t4;
  const double _t78 = 0.6e1*_t33;
  const double _t79 = 0.6e1*t;
  const double _t80 = _t49*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t52*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t30*_t81;
  const double _t83 = _t77*_t82;
  const double _t84 = -0.24e2*_t43 - _t53;
  const double _t85 = _t52*_t84;
  const double _t86 = _t26*_t48;
  const double _t87 = 0.2e1*_t86;
  const double _t88 = 0.6e1*_t27;
  const double _t89 = 0.12e2*_t22;
  const double _t90 = -_t88*t - _t89;
  const double _t91 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t92 = _hc1[0]*_t91;
  const double _t93 = _t90*_t92;
  const double _t94 = _t33*_t76 + _t49*_t75 + _t56*_t85 + _t57*_t93 + _t70*t - _t71*_t74 + _t75*_t82 + _t77*_t78 + _t79*_t80 + _t79*_t83 + _t81*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t42*_t61;
  const double _t96 = _hc0[0]*_t79;
  const double _t97 = _t20/(_t36 * _t36 * _t36 * _t36);
  const double _t98 = _t97*(-_t11*_t96 - 0.6e1*_t23 - 0.3e1*_t34);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t41*_t61;
  const double _t100 = _t63*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = 0.3e1*_t100;
  const double _t102 = 0.8e1*t;
  const double _t103 = _t102*_t77;
  const double _t104 = -_t103*_t33 - _t33*_t54 - 0.20e2*_t44 - 0.2e1*_t50 - 0.2e1*_t58 - _t60;
  const double _t105 = 0.2e1*_t61;
  const double _t106 = _t105*_t67;
  const double _t107 = _t40*_t67;
  const double _t108 = 0.3e1*_t107;
  const double _t109 = 0.3e1*_t65;
  const double _t110 = -_t94;
  const double _t111 = 0.60e2*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t4*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t21*_t72;
  const double _t114 = _t30*_t4;
  const double _t115 = 0.48e2*_t113*_t52;
  const double _t116 = _t30*_t85;
  const double _t117 = 0.16e2*_t22;
  const double _t118 = _t48*_t81;
  const double _t119 = _t77*t;
  const double _t120 = 0.3e1*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t55*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t121*_t30;
  const double _t123 = _t92*(-0.36e2*_t43 - _t88);
  const double _t124 = _t56*_t84;
  const double _t125 = _hc1[0]/pow(_t8, 0.5e1);
  const double _t126 = _t125*(-_t102*_t27 - _t117);
  const double _t127 = _t126*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)/POW_1_3(_t14));
  const double _t129 = my_piecewise3(_t18, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t17));
  const double _t130 = (0.3e1 / 0.2e1)*_t128 + (0.3e1 / 0.2e1)*_t129;
  const double _t131 = (_t19 * _t19)*params->gamma;
  const double _t132 = _t13*_t131;
  const double _t133 = _hc1[1]*params->gamma;
  const double _t134 = _hc0[1]*_t1;
  const double _t135 = _t133 + _t134;
  const double _t136 = _t10*_t135;
  const double _t137 = _t136*_t2;
  const double _t138 = _hc1[1]*_t9;
  const double _t139 = _t138*_t26;
  const double _t140 = _t11*_t134;
  const double _t141 = _hc0[0]*_hc0[1];
  const double _t142 = 0.2e1*_t6;
  const double _t143 = _hc1[0]*_hc1[1];
  const double _t144 = 0.2e1*_t7;
  const double _t145 = _t133*_t2;
  const double _t146 = _t134*_t3;
  const double _t147 = -_t141*_t142 - _t143*_t144 - _t145 - _t146;
  const double _t148 = _t147*_t32;
  const double _t149 = _t148*_t26;
  const double _t150 = _t137 + _t139 + _t140 + _t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = _t131*_t37;
  const double _t152 = _t130*_t151;
  const double _t153 = _t150*_t40;
  const double _t154 = _t10*_t141;
  const double _t155 = 0.4e1*_t21;
  const double _t156 = 0.2e1*_t22;
  const double _t157 = _t136*_t24;
  const double _t158 = _t24*_t4;
  const double _t159 = _t138*_t158;
  const double _t160 = 0.2e1*_hc0[1];
  const double _t161 = _t11*_t160;
  const double _t162 = _t135*_t2;
  const double _t163 = _t162*_t33;
  const double _t164 = _hc1[1]*_t31;
  const double _t165 = _t164*_t56;
  const double _t166 = _t134*_t4;
  const double _t167 = _t133*_t24;
  const double _t168 = 0.2e1*_t3;
  const double _t169 = _hc0[1]*_t168;
  const double _t170 = 0.8e1*_t21;
  const double _t171 = _t141*_t170;
  const double _t172 = -_t167*t - _t169*t - _t171;
  const double _t173 = _t172*_t32;
  const double _t174 = _t173*_t26;
  const double _t175 = _t148*_t158;
  const double _t176 = _t147*_t81;
  const double _t177 = _t176*_t26;
  const double _t178 = _t138*_t156 + _t148*_t156 + _t154*_t155 + _t157*t + _t159*t + _t161*t + _t163 + _t165 + _t166*_t33 + _t174 + _t175*t + _t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = _t131*_t39;
  const double _t180 = _t130*_t179;
  const double _t181 = _t150*_t63;
  const double _t182 = 0.20e2*_t10;
  const double _t183 = _t182*_t2;
  const double _t184 = 0.10e2*_t43;
  const double _t185 = _t164*_t30;
  const double _t186 = _t135*_t45;
  const double _t187 = _t45*t;
  const double _t188 = _t185*_t4;
  const double _t189 = _t164*_t48;
  const double _t190 = 0.4e1*_hc0[1];
  const double _t191 = 0.24e2*_t2;
  const double _t192 = -_hc0[1]*_t191 - _t167 - _t169;
  const double _t193 = _t192*_t32;
  const double _t194 = _t172*_t73;
  const double _t195 = _hc1[1]*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t196 = 0.2e1*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _t172*_t81;
  const double _t198 = _t112*_t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t199 = _t147*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = _hc0[1]*_t183 + _t121*_t199 + _t138*_t184 + _t148*_t184 + _t157 + _t159 + _t161 + _t162*_t49 + _t162*_t82 + _t166*_t49 + _t166*_t82 + _t171*_t33 + _t173*_t29 + _t175 + _t176*_t29 + _t185*_t29 + _t186*_t46 + _t187*_t188 + _t187*_t194 + _t187*_t198 + _t189*_t26 + _t190*_t47 + _t193*_t26 + _t195*_t57 + _t196*_t197 + _t199*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _t130*_t131*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t180*_t41;
  const double _t203 = 0.2e1*_t202;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _t180*_t67;
  const double _t205 = _t150*_t98;
  const double _t206 = _t104*_t181;
  const double _t207 = 0.48e2*t;
  const double _t208 = _t69*t;
  const double _t209 = _t71*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _t135*_t32;
  const double _t211 = _t164*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t212 = 0.72e2*_t22*_t73;
  const double _t213 = 0.12e2*_t21;
  const double _t214 = _t141*_t213;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t215 = _t2*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t216 = 0.60e2*_t215;
  const double _t217 = _hc0[0]*_t78;
  const double _t218 = 0.6e1*_t77;
  const double _t219 = _t4*_t78;
  const double _t220 = _t135*_t49;
  const double _t221 = _t77*_t79;
  const double _t222 = _hc0[1]*_t79;
  const double _t223 = _t4*_t49;
  const double _t224 = _t192*_t73;
  const double _t225 = 0.6e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _t195*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t227 = _t30*_t75;
  const double _t228 = _t81*_t89;
  const double _t229 = _t135*_t82;
  const double _t230 = _t226*_t30;
  const double _t231 = _t4*_t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t232 = 0.2e1*_t162;
  const double _t233 = 0.2e1*_t134;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t234 = _t233*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t235 = _t115*_t4;
  const double _t236 = 0.12e2*_t119;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = _t26*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = 0.3e1*_t237;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = _t26*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t240 = 0.3e1*_t239;
  const double _t241 = _t147*_t75;
  const double _t242 = _t147*_t85;
  const double _t243 = _t90*_t91;
  const double _t244 = _t243*_t57;
  const double _t245 = _t172*_t26;
  const double _t246 = 0.3e1*_t245;
  const double _t247 = _t121*_t147;
  const double _t248 = _t123*_t199;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = 0.2e1*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t250 = _t249*_t84;
  const double _t251 = _t127*_t199;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t252 = my_piecewise3(_t15, 0, -(0.2e1 / 0.9e1)/(_t14 * POW_1_3(_t14)));
  const double _t253 = my_piecewise3(_t18, 0, -(0.2e1 / 0.9e1)/(_t17 * POW_1_3(_t17)));
  const double _t254 = (0.3e1 / 0.2e1)*_t252 + (0.3e1 / 0.2e1)*_t253;
  const double _t255 = _t128 + _t129;
  const double _t256 = _t130*_t255*params->gamma;
  const double _t257 = _t13*_t19;
  const double _t258 = 0.2e1*_t152;
  const double _t259 = -_t150;
  const double _t260 = _hc1[2]*params->gamma;
  const double _t261 = _hc0[2]*_t1;
  const double _t262 = _t260 + _t261;
  const double _t263 = _t10*_t262;
  const double _t264 = _t2*_t263;
  const double _t265 = _hc1[2]*_t9;
  const double _t266 = _t26*_t265;
  const double _t267 = _t11*_t261;
  const double _t268 = _t135*_t138;
  const double _t269 = _t2*_t268;
  const double _t270 = _t138*_t4;
  const double _t271 = _t147*_t164;
  const double _t272 = _t147*_t73;
  const double _t273 = _hc0[0]*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t274 = _hc1[0]*_t144;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t275 = _t2*_t260;
  const double _t276 = _t261*_t3;
  const double _t277 = ((_hc0[1]) * (_hc0[1]));
  const double _t278 = _t277*_t6;
  const double _t279 = ((_hc1[1]) * (_hc1[1]))*_t7;
  const double _t280 = 0.2e1*_t133;
  const double _t281 = -_hc1[2]*_t274 - _t134*_t280 - _t142*_t273 - _t275 - _t276 - 0.2e1*_t278 - 0.2e1*_t279;
  const double _t282 = _t281*_t32;
  const double _t283 = _t26*_t282;
  const double _t284 = 0.4e1*_t6;
  const double _t285 = 0.4e1*_t7;
  const double _t286 = -_t141*_t284 - _t143*_t285 - 0.2e1*_t145 - 0.2e1*_t146;
  const double _t287 = _t286*_t52;
  const double _t288 = _t199*_t287;
  const double _t289 = _t136*_t233 + _t148*_t232 + _t196*_t271 + _t233*_t270 + _t233*_t272 + _t264 + _t266 + _t267 + 0.2e1*_t269 + _t283 + _t288;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t290 = _t151*_t254;
  const double _t291 = _t256*_t37;
  const double _t292 = _t19*_t291;
  const double _t293 = _t181*_t259;
  const double _t294 = _t289*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t295 = _t259*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t296 = -_t178;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t297 = _t10*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = _t21*_t277;
  const double _t299 = 0.4e1*_t298;
  const double _t300 = _t24*_t263;
  const double _t301 = _t268*_t45;
  const double _t302 = _t158*_t265;
  const double _t303 = _t136*_t190;
  const double _t304 = _t190*_t270;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t305 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t306 = _hc0[2]*_t305;
  const double _t307 = _t2*_t262;
  const double _t308 = _hc1[2]*_t31;
  const double _t309 = _t261*_t4;
  const double _t310 = _t135*_t33;
  const double _t311 = _t164*_t172;
  const double _t312 = _t148*_t186;
  const double _t313 = _t147*_t211;
  const double _t314 = _t313*_t45;
  const double _t315 = _t190*_t272;
  const double _t316 = _t24*_t260;
  const double _t317 = 0.4e1*_t133;
  const double _t318 = _hc0[1]*_t317;
  const double _t319 = _hc0[2]*_t168;
  const double _t320 = _t170*_t273;
  const double _t321 = 0.8e1*_t298;
  const double _t322 = -_t316*t - _t318*t - _t319*t - _t320 - _t321;
  const double _t323 = _t32*_t322;
  const double _t324 = _hc0[0]*_t317;
  const double _t325 = 0.4e1*_t3;
  const double _t326 = _hc0[1]*_t325;
  const double _t327 = 0.16e2*_t21;
  const double _t328 = _t141*_t327;
  const double _t329 = -_t324*t - _t326*t - _t328;
  const double _t330 = _t329*_t52;
  const double _t331 = _t172*_t287;
  const double _t332 = _t158*_t282;
  const double _t333 = _t147*_t156;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t334 = _t158*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t335 = _t147*_t287;
  const double _t336 = _t281*_t81;
  const double _t337 = _t286*_t93;
  const double _t338 = _t10*_t299 + _t138*_t171 + _t148*_t171 + _t156*_t265 + _t156*_t282 + _t173*_t232 + _t176*_t232 + _t176*_t234 + _t185*_t232 + _t188*_t233 + _t194*_t233 + _t196*_t311 + _t199*_t330 + _t199*_t337 + _t226*_t249 + _t233*_t310 + _t26*_t323 + _t26*_t331 + _t26*_t336 + _t271*_t29 + _t273*_t297 + _t287*_t333 + _t300*t + _t301*t + _t302*t + _t303*t + _t304*t + _t306*t + _t307*_t33 + _t308*_t56 + _t309*_t33 + _t312*t + _t314*t + _t315*t + _t332*t + _t334*_t335;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t339 = _t179*_t254;
  const double _t340 = _t19*_t256*_t39;
  const double _t341 = 0.2e1*_t150;
  const double _t342 = _t201*_t99;
  const double _t343 = _t205*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t344 = _t259*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t345 = _t344*_t61;
  const double _t346 = 0.2e1*_t345;
  const double _t347 = _t296*_t40;
  const double _t348 = 0.2e1*_t347;
  const double _t349 = -_t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t350 = _t138*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t351 = 0.40e2*_hc0[1];
  const double _t352 = _t1*_t182;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t353 = _t29*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t354 = _t45*_t46;
  const double _t355 = _hc0[0]*_t102;
  const double _t356 = _t135*_t185;
  const double _t357 = _t30*_t308;
  const double _t358 = _t187*_t4;
  const double _t359 = _hc0[1]*_t102;
  const double _t360 = _hc0[2]*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t361 = _t33*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t362 = 0.4e1*_t361;
  const double _t363 = _t135*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t364 = _t164*_t26;
  const double _t365 = 0.2e1*_t364;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t366 = _t148*_t2;
  const double _t367 = 0.20e2*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t368 = _t51*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t369 = 0.24e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t370 = _t26*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t371 = _t322*_t73;
  const double _t372 = 0.4e1*_t162;
  const double _t373 = 0.4e1*_t26;
  const double _t374 = 0.4e1*_t134;
  const double _t375 = _t374*_t4;
  const double _t376 = _t147*_t226;
  const double _t377 = _t196*_t330;
  const double _t378 = _t29*_t330;
  const double _t379 = _t135*_t176;
  const double _t380 = 0.48e2*_t2;
  const double _t381 = -_hc0[1]*_t380 - _t324 - _t326;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t382 = _t199*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t383 = _t26*_t287;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t384 = _t147*_t330;
  const double _t385 = _t196*_t322;
  const double _t386 = _t243*_t55;
  const double _t387 = _t329*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t388 = _t112*_t187;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t389 = _t147*_t29;
  const double _t390 = _t147*_t337;
  const double _t391 = _t26*_t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t392 = my_piecewise3(_t15, 0, (0.8e1 / 0.27e2)/(_t14 * _t14 * POW_1_3(_t14)));
  const double _t393 = my_piecewise3(_t18, 0, -(0.8e1 / 0.27e2)/(_t17 * _t17 * POW_1_3(_t17)));
  const double _t394 = (0.3e1 / 0.2e1)*_t392 + (0.3e1 / 0.2e1)*_t393;
  const double _t395 = _t252 + _t253;
  const double _t396 = _t257*params->gamma;
  const double _t397 = _t130*_t396;
  const double _t398 = (0.1e1 / 0.2e1)*_t128 + (0.1e1 / 0.2e1)*_t129;
  const double _t399 = _t13*_t256;
  const double _t400 = _t254*_t255;
  const double _t401 = 0.2e1*_t400;
  const double _t402 = 0.3e1*_t290;
  const double _t403 = 0.3e1*_t150;
  const double _t404 = _t180*_t403;
  const double _t405 = -0.2e1*_t137 - 0.2e1*_t139 - 0.2e1*_t140 - 0.2e1*_t149;
  const double _t406 = 0.3e1*_t152;
  const double _t407 = 0.2e1*_t294;
  const double _t408 = -_t289;
  const double _t409 = _hc1[3]*params->gamma;
  const double _t410 = _hc0[3]*_t1;
  const double _t411 = _t409 + _t410;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t412 = _t10*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _hc1[3]*_t9;
  const double _t414 = 0.3e1*_t350;
  const double _t415 = 0.3e1*_t265;
  const double _t416 = 0.3e1*_t134;
  const double _t417 = 0.6e1*_t134;
  const double _t418 = _t265*_t4;
  const double _t419 = 0.3e1*_t261;
  const double _t420 = 0.3e1*_t307;
  const double _t421 = 0.6e1*_t162;
  const double _t422 = _t26*_t308;
  const double _t423 = 0.3e1*_t422;
  const double _t424 = _t135*_t148;
  const double _t425 = 0.3e1*_t162;
  const double _t426 = _t164*_t281;
  const double _t427 = 0.3e1*_t426;
  const double _t428 = _t281*_t73;
  const double _t429 = _hc0[0]*_hc0[3];
  const double _t430 = 0.6e1*_t6;
  const double _t431 = _hc0[1]*_hc0[2];
  const double _t432 = 0.6e1*_t7;
  const double _t433 = _hc1[1]*_hc1[2];
  const double _t434 = _t2*_t409;
  const double _t435 = _t134*_t260;
  const double _t436 = _t133*_t261;
  const double _t437 = -_hc1[3]*_t274 - _t142*_t429 - _t3*_t410 - _t430*_t431 - _t432*_t433 - _t434 - 0.3e1*_t435 - 0.3e1*_t436;
  const double _t438 = _t195*_t286;
  const double _t439 = 0.3e1*_t199;
  const double _t440 = _t4*_t416;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t441 = _hc1[0]*_t285;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t442 = -_hc1[2]*_t441 - _t134*_t317 - _t168*_t261 - _t273*_t284 - 0.2e1*_t275 - 0.4e1*_t278 - 0.4e1*_t279;
  const double _t443 = _t281*_t287;
  const double _t444 = -_t141*_t430 - _t143*_t432 - 0.3e1*_t145 - 0.3e1*_t146;
  const double _t445 = _t286*_t92;
  const double _t446 = _t444*_t445;
  const double _t447 = _t11*_t410 + _t136*_t419 + _t147*_t423 + _t148*_t420 + _t162*_t415 + _t196*_t443 + _t199*_t446 + _t26*_t413 + _t26*_t427 + _t262*_t414 + _t263*_t416 + _t268*_t417 + _t270*_t419 + _t271*_t421 + _t272*_t419 + _t282*_t425 + _t313*_t417 + _t335*_t425 + _t335*_t440 + _t370*_t437 + _t382*_t442 + _t411*_t412 + _t416*_t418 + _t416*_t428 + _t417*_t424 + _t438*_t439;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t448 = _t151*_t394;
  const double _t449 = _t130*_t395*params->gamma;
  const double _t450 = _t19*_t37;
  const double _t451 = _t35*_t450;
  const double _t452 = _t291*_t398;
  const double _t453 = _t401*params->gamma;
  const double _t454 = _t403*_t41;
  const double _t455 = _t201*_t259;
  const double _t456 = 0.3e1*_t178;
  const double _t457 = 0.3e1*_t289;
  const double _t458 = _t180*_t259;
  const double _t459 = _t408*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t460 = _t344*_t405;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t461 = _t296*_t405;
  const double _t462 = _t190*t;
  const double _t463 = -_t10*_t171 - _t11*_t462 - _t136*_t187 - _t138*_t29 - _t148*_t29 - 0.2e1*_t163 - 0.2e1*_t165 - 0.2e1*_t174 - 0.2e1*_t177 - _t187*_t270 - _t187*_t272 - _t233*_t361;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t464 = _t40*_t408;
  const double _t465 = 0.2e1*_t295;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t466 = -_t338;
  const double _t467 = 0.12e2*_t138;
  const double _t468 = _t10*_t213;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t469 = _t24*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t470 = _t10*_t411;
  const double _t471 = _t138*_t262;
  const double _t472 = _t135*_t265;
  const double _t473 = _hc0[1]*t;
  const double _t474 = 0.12e2*_t268;
  const double _t475 = _hc0[2]*_t79;
  const double _t476 = _t305*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t477 = _t31*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t478 = _t262*_t33;
  const double _t479 = 0.3e1*_t309;
  const double _t480 = _t211*_t417;
  const double _t481 = _t141*_t71;
  const double _t482 = 0.12e2*_t148;
  const double _t483 = _t148*_t262;
  const double _t484 = 0.12e2*_t271;
  const double _t485 = _hc0[0]*t;
  const double _t486 = _t147*_t308;
  const double _t487 = _t135*_t482;
  const double _t488 = 0.12e2*_t313;
  const double _t489 = 0.3e1*_t364;
  const double _t490 = _t133*_t79;
  const double _t491 = _t168*t;
  const double _t492 = _t51*_t55;
  const double _t493 = _t135*_t417;
  const double _t494 = _t4*_t417;
  const double _t495 = _t195*_t329;
  const double _t496 = _t210*_t281;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t497 = _t156*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t498 = _t32*_t437;
  const double _t499 = _t135*_t335;
  const double _t500 = _t147*_t438;
  const double _t501 = _t335*_t4;
  const double _t502 = _t260*t;
  const double _t503 = -_t133*_t359 - _t273*_t327 - 0.16e2*_t298 - _t325*_t360 - _t45*_t502;
  const double _t504 = 0.3e1*_t391;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t505 = _t442*_t52;
  const double _t506 = _t26*_t505;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t507 = _t243*_t286;
  const double _t508 = _hc1[1]*_t507;
  const double _t509 = _t287*_t29;
  const double _t510 = -_hc0[0]*_t490 - _t222*_t3 - _t481;
  const double _t511 = _t199*_t445;
  const double _t512 = _t199*_t444;
  const double _t513 = _t329*_t92;
  const double _t514 = _t147*_t505;
  const double _t515 = _t147*_t446;
  const double _t516 = _t199*_t442;
  const double _t517 = _t196*_t281;
  const double _t518 = _t286*_t512;
  const double _t519 = 0.3e1*_t396;
  const double _t520 = _t13*_t398;
  const double _t521 = _t400*params->gamma;
  const double _t522 = 0.4e1*_t150;
  const double _t523 = _t449*_t450;
  const double _t524 = _t150*_t259;
  const double _t525 = 0.6e1*_t524;
  const double _t526 = 0.6e1*_t289;
  const double _t527 = _t97*(-0.3e1*_t137 - 0.3e1*_t139 - 0.3e1*_t140 - 0.3e1*_t149);
  const double _t528 = _t405*_t527;
  const double _t529 = -_t136*_t374 - _t148*_t372 - 0.2e1*_t264 - 0.2e1*_t266 - 0.2e1*_t267 - 0.4e1*_t269 - _t270*_t374 - _t271*_t373 - _t272*_t374 - 0.2e1*_t283 - 0.2e1*_t288;
  const double _t530 = 0.2e1*_t408;
  const double _t531 = 0.3e1*_t408;
  const double _t532 = 0.3e1*_t295;
  const double _t533 = -_t447;
  const double _t534 = _hc1[4]*params->gamma;
  const double _t535 = _hc0[4]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t536 = _t26*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t537 = 0.4e1*_t411;
  const double _t538 = 0.6e1*_t307;
  const double _t539 = _t134*_t262;
  const double _t540 = 0.12e2*_t134;
  const double _t541 = 0.6e1*_t261;
  const double _t542 = 0.4e1*_t410;
  const double _t543 = 0.12e2*_t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t544 = _t26*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t545 = _hc1[3]*_t544;
  const double _t546 = 0.4e1*_t147;
  const double _t547 = 0.12e2*_t166;
  const double _t548 = _t286*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t549 = _hc0[0]*_t142;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t550 = 0.8e1*_t6;
  const double _t551 = _hc0[1]*_t550;
  const double _t552 = 0.8e1*_t7;
  const double _t553 = _hc1[1]*_t552;
  const double _t554 = 0.8e1*_t443;
  const double _t555 = 0.12e2*_t6;
  const double _t556 = 0.12e2*_t7;
  const double _t557 = -_hc1[3]*_t441 - _t168*_t410 - _t284*_t429 - _t431*_t555 - _t433*_t556 - 0.2e1*_t434 - 0.6e1*_t435 - 0.6e1*_t436;
  const double _t558 = 0.3e1*_t383;
  const double _t559 = _hc1[1]*_t91;
  const double _t560 = 0.3e1*_t506;
  const double _t561 = _hc1[2]*_t432;
  const double _t562 = -_hc1[0]*_t561 - _t133*_t417 - _t273*_t430 - 0.3e1*_t275 - 0.3e1*_t276 - 0.6e1*_t278 - 0.6e1*_t279;
  const double _t563 = _t444*_t92;
  const double _t564 = _t442*_t563;
  const double _t565 = _t125*(-_t141*_t550 - _t143*_t552 - 0.4e1*_t145 - 0.4e1*_t146);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t566 = _hc1[5]*params->gamma;
  const double _t567 = _hc0[5]*_t1;
  const double _t568 = _t566 + _t567;
  const double _t569 = _t412*_t568;
  const double _t570 = _hc1[5]*_t536;
  const double _t571 = _t11*_t567;
  const double _t572 = _t2*_t566;
  const double _t573 = _t3*_t567;
  const double _t574 = -_hc0[5]*_t549 - _hc1[5]*_t274 - _t572 - _t573;
  const double _t575 = _t370*_t574;
  const double _t576 = _t569 + _t570 + _t571 + _t575;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t577 = _hc0[0]*_hc0[5];
  const double _t578 = _hc1[5]*_t9;
  const double _t579 = _t10*_t568;
  const double _t580 = _t158*_t578;
  const double _t581 = _hc0[5]*_t305;
  const double _t582 = _t2*_t568;
  const double _t583 = _t33*_t582;
  const double _t584 = _hc1[5]*_t477;
  const double _t585 = _t4*_t567;
  const double _t586 = _t33*_t585;
  const double _t587 = _t24*_t566;
  const double _t588 = _hc0[5]*_t168;
  const double _t589 = _hc0[0]*_t170;
  const double _t590 = _hc0[5]*_t589;
  const double _t591 = -_t587*t - _t588*t - _t590;
  const double _t592 = _t370*_t591;
  const double _t593 = _t32*_t574;
  const double _t594 = _t156*_t578 + _t237*_t574 + _t297*_t577 + _t334*_t593 + _t469*_t579 + _t497*_t574 + _t580*t + _t581*t + _t583 + _t584 + _t586 + _t592;
  const double _t595 = _t40*_t576;
  const double _t596 = _hc1[5]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t597 = _t32*_t591;
  const double _t598 = _t45*_t568;
  const double _t599 = _t4*_t596;
  const double _t600 = _t187*_t599;
  const double _t601 = 0.4e1*_hc0[5];
  const double _t602 = -_hc0[5]*_t191 - _t587 - _t588;
  const double _t603 = _t591*_t73;
  const double _t604 = _t591*_t81;
  const double _t605 = _t574*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t606 = _t26*_t574;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t607 = _hc0[5]*_t183 + _hc1[5]*_t368 + _t121*_t606 + _t158*_t593 + _t184*_t578 + _t184*_t593 + _t187*_t603 + _t196*_t604 + _t239*_t574 + _t24*_t579 + _t29*_t597 + _t29*_t605 + _t30*_t600 + _t33*_t590 + _t353*_t596 + _t370*_t602 + _t388*_t574 + _t46*_t598 + _t47*_t601 + _t49*_t582 + _t49*_t585 + _t580 + _t581 + _t582*_t82 + _t585*_t82 + _t596*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t608 = _t576*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t609 = _t41*_t576;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t610 = _t104*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t611 = _t576*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t612 = _t61*_t611;
  const double _t613 = 0.2e1*_t612;
  const double _t614 = _t32*_t568;
  const double _t615 = _t213*_t577;
  const double _t616 = _t48*_t596;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t617 = _t30*_t596;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t618 = _t32*_t602;
  const double _t619 = _t49*_t568;
  const double _t620 = _hc0[5]*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t621 = _hc1[5]*_t51;
  const double _t622 = _t55*_t621;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t623 = _t568*_t96;
  const double _t624 = _t30*_t622;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t625 = 0.2e1*_t582;
  const double _t626 = 0.2e1*_t585;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t627 = _t574*_t75;
  const double _t628 = _t574*_t85;
  const double _t629 = _t26*_t591;
  const double _t630 = _t121*_t574;
  const double _t631 = _t123*_t606;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t632 = _t196*_t574;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t633 = _t632*_t93;
  const double _t634 = _t127*_t606;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t635 = _hc1[6]*params->gamma;
  const double _t636 = _hc0[6]*_t1;
  const double _t637 = _t635 + _t636;
  const double _t638 = _t412*_t637;
  const double _t639 = _t138*_t568;
  const double _t640 = _t2*_t639;
  const double _t641 = _t135*_t578;
  const double _t642 = _t2*_t641;
  const double _t643 = _hc1[6]*_t536;
  const double _t644 = _t134*_t579;
  const double _t645 = _t4*_t578;
  const double _t646 = _t134*_t645;
  const double _t647 = _t136*_t567;
  const double _t648 = _t270*_t567;
  const double _t649 = _t162*_t593;
  const double _t650 = _t148*_t582;
  const double _t651 = _t164*_t574;
  const double _t652 = _t26*_t651;
  const double _t653 = _t147*_t596;
  const double _t654 = _t26*_t653;
  const double _t655 = _t148*_t585;
  const double _t656 = _hc0[1]*_hc0[5];
  const double _t657 = _hc1[5]*_t144;
  const double _t658 = _t2*_t635;
  const double _t659 = _t134*_t566;
  const double _t660 = _t133*_t567;
  const double _t661 = _t3*_t636;
  const double _t662 = -_hc0[6]*_t549 - _hc1[1]*_t657 - _hc1[6]*_t274 - _t142*_t656 - _t658 - _t659 - _t660 - _t661;
  const double _t663 = _t370*_t662;
  const double _t664 = _t11*_t636 + _t166*_t593 + _t383*_t574 + _t638 + _t640 + _t642 + _t643 + _t644 + _t646 + _t647 + _t648 + _t649 + _t650 + _t652 + _t654 + _t655 + _t663;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t665 = _t344*_t576;
  const double _t666 = _t155*_t578;
  const double _t667 = _t155*_t577;
  const double _t668 = _hc0[6]*_t10;
  const double _t669 = _t21*_t45;
  const double _t670 = _hc1[6]*_t9;
  const double _t671 = _t10*_t637;
  const double _t672 = _t158*_t670;
  const double _t673 = _t160*_t579;
  const double _t674 = _t160*_t645;
  const double _t675 = 0.2e1*_hc0[5];
  const double _t676 = _t136*_t675;
  const double _t677 = _t270*_t675;
  const double _t678 = _hc0[6]*_t305;
  const double _t679 = _t134*_t568;
  const double _t680 = _t135*_t567;
  const double _t681 = _t164*_t591;
  const double _t682 = _t172*_t596;
  const double _t683 = _t141*_t155;
  const double _t684 = _t210*_t574;
  const double _t685 = _t148*_t568;
  const double _t686 = _t574*_t73;
  const double _t687 = _t160*_t686;
  const double _t688 = _t272*_t675;
  const double _t689 = _t24*_t635;
  const double _t690 = _t160*_t566;
  const double _t691 = _hc0[5]*_t280;
  const double _t692 = _hc0[6]*_t168;
  const double _t693 = _hc0[6]*_t589;
  const double _t694 = _t170*_t656;
  const double _t695 = -_t689*t - _t690*t - _t691*t - _t692*t - _t693 - _t694;
  const double _t696 = _t287*_t574;
  const double _t697 = _t32*_t662;
  const double _t698 = _hc1[6]*_t477 + _t138*_t667 + _t141*_t666 + _t148*_t667 + _t156*_t651 + _t156*_t653 + _t156*_t670 + _t156*_t696 + _t162*_t597 + _t162*_t605 + _t162*_t617 + _t166*_t597 + _t166*_t605 + _t166*_t617 + _t173*_t582 + _t173*_t585 + _t176*_t582 + _t176*_t585 + _t185*_t582 + _t185*_t585 + _t199*_t622 + _t215*_t637 + _t226*_t606 + _t237*_t662 + _t26*_t681 + _t26*_t682 + _t297*_t656 + _t33*_t679 + _t33*_t680 + _t330*_t606 + _t334*_t651 + _t334*_t653 + _t334*_t696 + _t334*_t697 + _t337*_t606 + _t361*_t636 + _t370*_t695 + _t383*_t591 + _t469*_t639 + _t469*_t641 + _t469*_t671 + _t469*_t684 + _t469*_t685 + _t497*_t662 + _t593*_t683 + _t668*_t669 + _t672*t + _t673*t + _t674*t + _t676*t + _t677*t + _t678*t + _t687*t + _t688*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t699 = _t259*_t608;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t700 = _t2*_t578;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t701 = 0.20e2*_hc0[1];
  const double _t702 = 0.20e2*_hc0[5];
  const double _t703 = _hc0[5]*_t134;
  const double _t704 = _t10*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t705 = _hc1[6]*_t31;
  const double _t706 = _t2*_t637;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t707 = _t598*t;
  const double _t708 = _t186*t;
  const double _t709 = _t462*_t599;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t710 = _t601*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t711 = _hc0[6]*t;
  const double _t712 = 0.4e1*_t711;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t713 = _t26*_t596;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t714 = _t187*_t591;
  const double _t715 = _t2*_t593;
  const double _t716 = _t29*_t32;
  const double _t717 = _t196*_t226;
  const double _t718 = _t196*_t622;
  const double _t719 = _t695*_t73;
  const double _t720 = _t29*_t574;
  const double _t721 = _t358*_t574;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t722 = _t195*_t606;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t723 = _t147*_t622;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t724 = _t199*_t621;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t725 = _t112*_t574;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t726 = _t52*_t606;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t727 = _t287*_t591;
  const double _t728 = _t196*_t695;
  const double _t729 = _hc1[1]*_t606;
  const double _t730 = _hc1[5]*_t199;
  const double _t731 = _t196*_t591;
  const double _t732 = _t29*_t662;
  const double _t733 = _t187*_t662;
  const double _t734 = _t26*_t662;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t735 = _t180*_t576;
  const double _t736 = 0.2e1*_t735;
  const double _t737 = _hc1[7]*params->gamma;
  const double _t738 = _hc0[7]*_t1;
  const double _t739 = _t737 + _t738;
  const double _t740 = 0.2e1*_t637;
  const double _t741 = 0.2e1*_t670;
  const double _t742 = _t4*_t670;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t743 = 0.2e1*_t567;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t744 = 0.2e1*_t636;
  const double _t745 = _t308*_t574;
  const double _t746 = 0.2e1*_t706;
  const double _t747 = _t211*_t233;
  const double _t748 = _t233*_t599;
  const double _t749 = _t662*_t73;
  const double _t750 = _hc0[1]*_hc0[6];
  const double _t751 = _hc0[2]*_hc0[5];
  const double _t752 = _hc1[6]*_t285;
  const double _t753 = _t2*_t737;
  const double _t754 = _t261*_t566;
  const double _t755 = _t260*_t567;
  const double _t756 = 0.2e1*_t635;
  const double _t757 = -_hc0[7]*_t549 - _hc1[1]*_t752 - _hc1[2]*_t657 - _hc1[7]*_t274 - _t134*_t756 - _t142*_t751 - _t280*_t636 - _t284*_t750 - _t3*_t738 - _t753 - _t754 - _t755;
  const double _t758 = _t287*_t662;
  const double _t759 = _hc1[7]*_t536 + _t11*_t738 + _t136*_t744 + _t147*_t748 + _t148*_t746 + _t162*_t741 + _t196*_t758 + _t232*_t651 + _t232*_t653 + _t232*_t696 + _t232*_t697 + _t233*_t639 + _t233*_t641 + _t233*_t671 + _t233*_t684 + _t233*_t685 + _t233*_t742 + _t233*_t749 + _t234*_t696 + _t249*_t705 + _t26*_t745 + _t261*_t579 + _t261*_t645 + _t261*_t686 + _t262*_t700 + _t263*_t567 + _t265*_t582 + _t265*_t585 + _t268*_t743 + _t270*_t744 + _t271*_t625 + _t271*_t626 + _t272*_t744 + _t281*_t713 + _t282*_t582 + _t282*_t585 + _t286*_t724 + _t307*_t593 + _t335*_t582 + _t335*_t585 + _t350*_t740 + _t365*_t662 + _t370*_t757 + _t412*_t739 + _t424*_t743 + _t438*_t632 + _t446*_t606 + _t506*_t574 + _t574*_t747;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t760 = _t259*_t576;
  const double _t761 = _t180*_t594;
  const double _t762 = _t10*_t669;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t763 = _t156*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t764 = _t10*_t739;
  const double _t765 = _t138*_t637;
  const double _t766 = _t265*_t568;
  const double _t767 = _t262*_t578;
  const double _t768 = _t670*t;
  const double _t769 = _hc1[7]*_t9;
  const double _t770 = 0.2e1*_t360;
  const double _t771 = _t675*t;
  const double _t772 = _t261*_t568;
  const double _t773 = _t30*_t705;
  const double _t774 = _t33*_t637;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t775 = _t233*_t568;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t776 = _t135*_t617;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t777 = _t196*_t705;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t778 = _t210*_t591;
  const double _t779 = _t29*_t705;
  const double _t780 = _t262*_t593;
  const double _t781 = _t148*_t637;
  const double _t782 = _t147*_t705;
  const double _t783 = _t211*_t574;
  const double _t784 = _t32*_t695;
  const double _t785 = _hc1[2]*_t606;
  const double _t786 = _t232*_t574;
  const double _t787 = _hc1[6]*_t492;
  const double _t788 = _t135*_t605;
  const double _t789 = _t234*_t574;
  const double _t790 = _t281*_t596;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t791 = _t286*_t621;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t792 = _t282*_t568;
  const double _t793 = _t635*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t794 = 0.2e1*_t566;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t795 = _t335*_t568;
  const double _t796 = _t147*_t791;
  const double _t797 = _t4*_t696;
  const double _t798 = _t662*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t799 = _t156*_t574;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t800 = _t445*_t606;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t801 = _t444*_t606;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t802 = _t505*_t574;
  const double _t803 = _t32*_t757;
  const double _t804 = _t334*_t574;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t805 = _t606*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t806 = _t196*_t662;
  const double _t807 = _t286*_t801;
  const double _t808 = 0.3e1*_t760;
  const double _t809 = _t405*_t611;
  const double _t810 = 0.3e1*_t664;
  const double _t811 = _hc1[8]*params->gamma;
  const double _t812 = _hc0[8]*_t1;
  const double _t813 = 0.3e1*_t670;
  const double _t814 = _t135*_t670;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t815 = 0.3e1*_t567;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t816 = 0.3e1*_t636;
  const double _t817 = 0.6e1*_t636;
  const double _t818 = 0.3e1*_t738;
  const double _t819 = 0.6e1*_t271;
  const double _t820 = 0.3e1*_t486;
  const double _t821 = _t147*_t544;
  const double _t822 = _t271*_t568;
  const double _t823 = 0.3e1*_t706;
  const double _t824 = 0.3e1*_t705;
  const double _t825 = _t416*_t599;
  const double _t826 = _t164*_t662;
  const double _t827 = _t210*_t662;
  const double _t828 = _t438*_t574;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t829 = 0.3e1*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t830 = _t51*_t785;
  const double _t831 = 0.3e1*_t286;
  const double _t832 = _hc1[6]*_t548;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t833 = 0.3e1*_t585;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t834 = _hc1[5]*_t91;
  const double _t835 = _t446*_t574;
  const double _t836 = _hc0[6]*_t430;
  const double _t837 = _hc1[1]*_t432;
  const double _t838 = 0.3e1*_t635;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t839 = -_t576;
  const double _t840 = _hc1[9]*params->gamma;
  const double _t841 = _hc0[9]*_t1;
  const double _t842 = _t840 + _t841;
  const double _t843 = _t412*_t842;
  const double _t844 = _hc1[9]*_t536;
  const double _t845 = 0.2e1*_t713;
  const double _t846 = _t2*_t840;
  const double _t847 = _t3*_t841;
  const double _t848 = ((_hc0[5]) * (_hc0[5]));
  const double _t849 = _t6*_t848;
  const double _t850 = ((_hc1[5]) * (_hc1[5]));
  const double _t851 = _t7*_t850;
  const double _t852 = -_hc0[9]*_t549 - _hc1[9]*_t274 - _t567*_t794 - _t846 - _t847 - 0.2e1*_t849 - 0.2e1*_t851;
  const double _t853 = _t370*_t852;
  const double _t854 = -_hc1[5]*_t441 - _t168*_t567 - _t284*_t577 - 0.2e1*_t572;
  const double _t855 = _t11*_t841 + _t574*_t845 + _t578*_t625 + _t579*_t743 + _t593*_t625 + _t593*_t626 + _t645*_t743 + _t726*_t854 + _t843 + _t844 + _t853;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t856 = _t611*_t839;
  const double _t857 = _t40*_t839;
  const double _t858 = -_t594;
  const double _t859 = _hc0[0]*_hc0[9];
  const double _t860 = _t21*_t848;
  const double _t861 = 0.4e1*_t860;
  const double _t862 = _t10*_t842;
  const double _t863 = _t578*_t598;
  const double _t864 = _hc1[9]*_t9;
  const double _t865 = _t158*_t864;
  const double _t866 = _t579*_t601;
  const double _t867 = _t601*_t645;
  const double _t868 = _hc0[9]*_t305;
  const double _t869 = _t2*_t842;
  const double _t870 = _t33*_t568;
  const double _t871 = _t574*_t596;
  const double _t872 = _t593*_t598;
  const double _t873 = _t574*_t599;
  const double _t874 = _t24*_t840;
  const double _t875 = 0.4e1*_t566;
  const double _t876 = _hc0[5]*_t875;
  const double _t877 = _hc0[9]*_t168;
  const double _t878 = _hc0[9]*_t589;
  const double _t879 = 0.8e1*_t860;
  const double _t880 = -_t874*t - _t876*t - _t877*t - _t878 - _t879;
  const double _t881 = _t574*_t622;
  const double _t882 = _hc0[0]*_t875;
  const double _t883 = _hc0[5]*_t325;
  const double _t884 = _t327*_t577;
  const double _t885 = -_t882*t - _t883*t - _t884;
  const double _t886 = _t52*_t854;
  const double _t887 = _t591*_t886;
  const double _t888 = _t32*_t852;
  const double _t889 = _t574*_t886;
  const double _t890 = _hc1[9]*_t477 + _hc1[9]*_t763 + _t10*_t861 + _t187*_t873 + _t196*_t881 + _t237*_t852 + _t26*_t887 + _t29*_t871 + _t297*_t859 + _t33*_t869 + _t334*_t888 + _t334*_t889 + _t361*_t841 + _t370*_t880 + _t469*_t862 + _t497*_t852 + _t578*_t590 + _t590*_t593 + _t591*_t845 + _t597*_t625 + _t597*_t626 + _t605*_t625 + _t605*_t626 + _t617*_t625 + _t617*_t626 + _t686*_t710 + _t726*_t885 + _t743*_t870 + _t799*_t886 + _t805*_t854 + _t863*t + _t865*t + _t866*t + _t867*t + _t868*t + _t872*t;
  const double _t891 = _t576*_t839;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t892 = _t891*_t98;
  const double _t893 = _t63*_t839;
  const double _t894 = _t594*_t893;
  const double _t895 = 0.2e1*_t858;
  const double _t896 = _t40*_t594;
  const double _t897 = 0.40e2*_hc0[5];
  const double _t898 = _hc1[9]*_t31;
  const double _t899 = _t591*_t596;
  const double _t900 = _t355*_t568;
  const double _t901 = _t30*_t898;
  const double _t902 = _hc0[5]*_t102;
  const double _t903 = _t30*_t599;
  const double _t904 = _hc0[9]*t;
  const double _t905 = _t568*_t743;
  const double _t906 = 0.4e1*_t582;
  const double _t907 = 0.4e1*_t585;
  const double _t908 = _t52*_t885;
  const double _t909 = _t621*_t632;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t910 = _t26*_t886;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t911 = _t574*_t908;
  const double _t912 = _t196*_t880;
  const double _t913 = _hc1[5]*_t632;
  const double _t914 = _t81*_t852;
  const double _t915 = _t854*_t93;
  const double _t916 = _t26*_t852;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t917 = -_t664;
  const double _t918 = _hc1[10]*params->gamma;
  const double _t919 = _hc0[10]*_t1;
  const double _t920 = _t918 + _t919;
  const double _t921 = _t2*_t864;
  const double _t922 = _t4*_t864;
  const double _t923 = _t568*_t578;
  const double _t924 = _hc1[9]*_t544;
  const double _t925 = _hc0[1]*_hc0[9];
  const double _t926 = _hc0[6]*_t284;
  const double _t927 = _hc1[9]*_t144;
  const double _t928 = _t2*_t918;
  const double _t929 = _t134*_t840;
  const double _t930 = -_hc0[10]*_t549 - _hc0[5]*_t926 - _hc1[1]*_t927 - _hc1[10]*_t274 - _hc1[5]*_t752 - _t133*_t841 - _t142*_t925 - _t3*_t919 - _t567*_t756 - _t636*_t794 - _t928 - _t929;
  const double _t931 = _hc1[1]*_t285;
  const double _t932 = -_hc0[0]*_t926 - _hc1[5]*_t931 - _hc1[6]*_t441 - _t168*_t636 - _t284*_t656 - 0.2e1*_t658 - 0.2e1*_t659 - 0.2e1*_t660;
  const double _t933 = _t854*_t92;
  const double _t934 = _hc1[10]*_t536 + _t11*_t919 + _t134*_t862 + _t134*_t922 + _t135*_t921 + _t136*_t841 + _t138*_t869 + _t147*_t924 + _t148*_t869 + _t162*_t888 + _t162*_t889 + _t166*_t888 + _t166*_t889 + _t232*_t871 + _t233*_t873 + _t233*_t923 + _t270*_t841 + _t272*_t841 + _t364*_t852 + _t370*_t930 + _t383*_t852 + _t412*_t920 + _t574*_t777 + _t579*_t744 + _t582*_t741 + _t585*_t741 + _t593*_t746 + _t593*_t775 + _t625*_t651 + _t625*_t653 + _t625*_t696 + _t625*_t697 + _t626*_t651 + _t626*_t653 + _t626*_t696 + _t626*_t697 + _t632*_t791 + _t639*_t743 + _t641*_t743 + _t645*_t744 + _t662*_t845 + _t662*_t910 + _t671*_t743 + _t684*_t743 + _t685*_t743 + _t686*_t744 + _t700*_t740 + _t722*_t854 + _t726*_t932 + _t801*_t933;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t935 = _t201*_t891;
  const double _t936 = _t611*_t858;
  const double _t937 = _t664*_t893;
  const double _t938 = _t40*_t664;
  const double _t939 = _t155*_t859;
  const double _t940 = _t10*_t920;
  const double _t941 = _t138*_t842;
  const double _t942 = _hc1[10]*_t9;
  const double _t943 = _t578*_t637;
  const double _t944 = _t135*_t864;
  const double _t945 = _t160*t;
  const double _t946 = 0.2e1*_t904;
  const double _t947 = _t33*_t842;
  const double _t948 = _t593*_t637;
  const double _t949 = _t148*_t842;
  const double _t950 = _t574*_t705;
  const double _t951 = _t147*_t898;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t952 = _t568*_t593;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t953 = _t147*_t599;
  const double _t954 = _t32*_t880;
  const double _t955 = _hc1[9]*_t199;
  const double _t956 = _t574*_t625;
  const double _t957 = _t574*_t626;
  const double _t958 = _t164*_t852;
  const double _t959 = _t195*_t854;
  const double _t960 = _t210*_t852;
  const double _t961 = _t73*_t852;
  const double _t962 = _t840*t;
  const double _t963 = _hc0[6]*_t327;
  const double _t964 = _t135*_t889;
  const double _t965 = _t4*_t889;
  const double _t966 = _hc0[5]*t;
  const double _t967 = _t574*_t915;
  const double _t968 = _t729*_t854;
  const double _t969 = _t287*_t852;
  const double _t970 = _t52*_t932;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t971 = _t606*_t933;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t972 = _t885*_t92;
  const double _t973 = _t444*_t933;
  const double _t974 = _t662*_t886;
  const double _t975 = _t32*_t930;
  const double _t976 = _t801*_t854;
  const double _t977 = 0.2e1*_t405;
  const double _t978 = 0.2e1*_t855;
  const double _t979 = _t180*_t839;
  const double _t980 = 0.2e1*_t917;
  const double _t981 = _hc1[11]*params->gamma;
  const double _t982 = _hc0[11]*_t1;
  const double _t983 = 0.2e1*_t920;
  const double _t984 = 0.2e1*_t739;
  const double _t985 = 0.4e1*_t706;
  const double _t986 = _t568*_t670;
  const double _t987 = 0.2e1*_t919;
  const double _t988 = 0.2e1*_t772;
  const double _t989 = 0.4e1*_t567;
  const double _t990 = 0.4e1*_t636;
  const double _t991 = 0.2e1*_t738;
  const double _t992 = 0.2e1*_t841;
  const double _t993 = 0.2e1*_t871;
  const double _t994 = _t544*_t574;
  const double _t995 = _t374*_t568;
  const double _t996 = _t135*_t989;
  const double _t997 = _t596*_t662;
  const double _t998 = _t373*_t662;
  const double _t999 = _t614*_t662;
  const double _t1000 = _t574*_t791;
  const double _t1001 = _t373*_t574;
  const double _t1002 = _t196*_t852;
  const double _t1003 = _t632*_t932;
  const double _t1004 = _t444*_t632;
  const double _t1005 = _hc0[7]*_t284;
  const double _t1006 = _hc1[5]*_t285;
  const double _t1007 = _t196*_t930;
  const double _t1008 = _hc0[10]*_t284;
  const double _t1009 = 0.4e1*_t635;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1010 = -_t305*_t567 - 0.2e1*_t569 - 0.2e1*_t570 - 0.2e1*_t575;
  const double _t1011 = 0.2e1*_t857;
  const double _t1012 = -_t855;
  const double _t1013 = _hc1[12]*params->gamma;
  const double _t1014 = _hc0[12]*_t1;
  const double _t1015 = _t1013 + _t1014;
  const double _t1016 = 0.3e1*_t700;
  const double _t1017 = 0.3e1*_t864;
  const double _t1018 = 0.6e1*_t567;
  const double _t1019 = 0.3e1*_t841;
  const double _t1020 = 0.3e1*_t869;
  const double _t1021 = 0.6e1*_t871;
  const double _t1022 = 0.3e1*_t924;
  const double _t1023 = 0.3e1*_t888;
  const double _t1024 = 0.3e1*_t713;
  const double _t1025 = _hc0[5]*_hc0[9];
  const double _t1026 = _hc1[5]*_t432;
  const double _t1027 = _t1013*_t2;
  const double _t1028 = 0.3e1*_t566;
  const double _t1029 = -_hc0[12]*_t549 - _hc1[12]*_t274 - _hc1[9]*_t1026 - _t1014*_t3 - _t1025*_t430 - _t1027 - _t1028*_t841 - _t815*_t840;
  const double _t1030 = _t621*_t854;
  const double _t1031 = 0.3e1*_t606;
  const double _t1032 = -_hc1[9]*_t441 - _t168*_t841 - _t284*_t859 - _t567*_t875 - 0.2e1*_t846 - 0.4e1*_t849 - 0.4e1*_t851;
  const double _t1033 = _t852*_t886;
  const double _t1034 = -_hc1[0]*_t1026 - _t430*_t577 - 0.3e1*_t572 - 0.3e1*_t573;
  const double _t1035 = _hc1[12]*_t536 + _t1014*_t11 + _t1015*_t412 + _t1016*_t842 + _t1017*_t582 + _t1017*_t585 + _t1018*_t923 + _t1018*_t952 + _t1019*_t579 + _t1019*_t645 + _t1019*_t686 + _t1020*_t593 + _t1021*_t582 + _t1021*_t585 + _t1022*_t574 + _t1023*_t582 + _t1023*_t585 + _t1024*_t852 + _t1029*_t370 + _t1030*_t1031 + _t1032*_t726 + _t1033*_t196 + _t1034*_t971 + _t815*_t862 + _t829*_t889 + _t833*_t889;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1036 = _t855*_t893;
  const double _t1037 = _t40*_t855;
  const double _t1038 = _hc0[0]*_hc0[12];
  const double _t1039 = 0.12e2*_t578;
  const double _t1040 = _t10*_t1015;
  const double _t1041 = _hc1[12]*_t9;
  const double _t1042 = _t578*_t842;
  const double _t1043 = _t568*_t864;
  const double _t1044 = _t1039*_t568;
  const double _t1045 = _hc0[9]*_t79;
  const double _t1046 = _t1018*_t568;
  const double _t1047 = 0.6e1*_t899;
  const double _t1048 = _t577*_t71;
  const double _t1049 = 0.12e2*_t593;
  const double _t1050 = _t593*_t842;
  const double _t1051 = _t568*_t871;
  const double _t1052 = _t574*_t898;
  const double _t1053 = _t1049*_t568;
  const double _t1054 = 0.12e2*_t873;
  const double _t1055 = _t566*_t79;
  const double _t1056 = 0.6e1*_t582;
  const double _t1057 = _hc1[9]*_t1031;
  const double _t1058 = 0.6e1*_t585;
  const double _t1059 = _t596*_t852;
  const double _t1060 = _t1031*_t621;
  const double _t1061 = 0.3e1*_t1030;
  const double _t1062 = _t614*_t852;
  const double _t1063 = _t1029*_t32;
  const double _t1064 = _t1030*_t574;
  const double _t1065 = 0.3e1*_t916;
  const double _t1066 = _t1032*_t52;
  const double _t1067 = _t1034*_t606;
  const double _t1068 = _t1034*_t933;
  const double _t1069 = _t1066*_t574;
  const double _t1070 = _t1067*_t854;
  const double _t1071 = _t1010*_t891;
  const double _t1072 = _t1010*_t611;
  const double _t1073 = _hc1[13]*params->gamma;
  const double _t1074 = _hc0[13]*_t1;
  const double _t1075 = 0.3e1*_t942;
  const double _t1076 = 0.3e1*_t919;
  const double _t1077 = _t574*_t829;
  const double _t1078 = _t51*_t854;
  const double _t1079 = _t568*_t889;
  const double _t1080 = _t574*_t833;
  const double _t1081 = _t1068*_t574;
  const double _t1082 = _t1032*_t92;
  const double _t1083 = _hc1[6]*_t432;
  const double _t1084 = _hc0[5]*_t550;
  const double _t1085 = _hc1[5]*_t552;
  const double _t1086 = 0.4e1*_t713;
  const double _t1087 = _hc1[14]*params->gamma;
  const double _t1088 = _hc0[14]*_t1;
  const double _t1089 = 0.4e1*_t1041;
  const double _t1090 = 0.4e1*_t1015;
  const double _t1091 = 0.6e1*_t869;
  const double _t1092 = 0.4e1*_t1014;
  const double _t1093 = _t567*_t842;
  const double _t1094 = 0.12e2*_t567;
  const double _t1095 = 0.6e1*_t841;
  const double _t1096 = 0.12e2*_t582;
  const double _t1097 = 0.12e2*_t585;
  const double _t1098 = 0.6e1*_t840;
  const double _t1099 = 0.8e1*_t1033;
  const double _t1100 = 0.6e1*_t566;
#endif

  const double f = _t13*_t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t35*_t38;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t38*_t59 + _t40*_t42;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t38*_t94 + _t59*_t66 + _t61*_t64 + _t67*_t68;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t101*_t59 + _t104*_t64 + _t106*_t35*_t63 + _t108*_t59 + _t109*_t94 + _t110*_t68 + _t38*(-0.192e3*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t32*_t6 - 0.216e3*_t1*_t74 + _t103*_t116 + _t103*_t122 + _t111*_t49 + _t111*_t82 - 0.72e2*_t112*_t113 - _t114*_t115 + _t116*_t54 + _t117*_t118 + 0.16e2*_t118*_t119 + _t120*_t121 + _t120*_t85 + _t122*_t54 + _t123*_t57 + 0.2e1*_t124*_t93 + _t127*_t57 + 0.96e2*_t46*_t5 + _t70 + 0.12e2*_t80 + 0.12e2*_t83) + _t95*_t98;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t130*_t132 + _t150*_t38;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t152*_t35 + _t153*_t41 + _t178*_t38;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t152*_t59 + _t153*_t67 + _t178*_t66 + _t180*_t42 + _t181*_t99 + _t200*_t38;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t101*_t178 + _t106*_t181 + _t108*_t178 + _t109*_t200 + _t110*_t153 + _t152*_t94 + _t201*_t95 + _t203*_t59 + _t204*_t35 + _t205*_t99 + _t206*_t41 + _t38*(-_hc0[1]*_t212 + _hc0[1]*_t216 + _hc0[1]*_t219 + _hc1[1]*_t244 + _t116*_t162 + _t116*_t166 + _t118*_t232 + _t118*_t234 + _t121*_t241 + _t121*_t246 + _t122*_t162 + _t122*_t166 + _t124*_t195 + _t135*_t217 + _t138*_t208 - _t147*_t235 + _t148*_t208 + _t154*_t207 + _t172*_t228 + _t172*_t240 + _t173*_t76 + _t176*_t218 + _t176*_t76 + _t185*_t218 + _t185*_t76 + _t189*_t221 + _t189*_t75 + _t192*_t238 + _t193*_t75 + _t194*_t225 + _t197*_t236 - _t209*_t210 - _t209*_t211 + _t214*_t49 + _t214*_t82 + _t220*_t96 + _t221*_t230 + _t221*_t242 + _t221*_t247 + _t222*_t223 + _t222*_t231 + _t224*_t96 + _t226*_t227 + _t226*_t87 + _t229*_t96 + _t241*_t85 + _t248*_t55 + _t250*_t93 + _t251*_t55);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t132*_t254 + _t150*_t258 + _t153*_t259 + _t256*_t257 + _t289*_t38;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t150*_t203 + _t153*_t296 + _t178*_t258 + _t178*_t295 + _t290*_t35 + _t292*_t35 + _t293*_t61 + _t294*_t41 + _t338*_t38;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t100*_t289 + _t105*_t181*_t296 + _t153*_t349 + 0.4e1*_t178*_t202 + _t178*_t346 + _t178*_t348 + _t200*_t258 + _t200*_t295 + _t204*_t341 + _t206*_t259 + _t290*_t59 + _t292*_t59 + _t294*_t67 + _t338*_t66 + _t339*_t42 + _t340*_t42 + _t341*_t342 + _t343*_t61 + _t38*(_hc0[2]*_t183 + _hc1[1]*_t249*_t386 + _hc1[2]*_t368 + _t103*_t311 + _t103*_t376 + _t121*_t391 + _t147*_t378 + _t158*_t335 + _t172*_t196*_t337 + _t172*_t226*_t373 + _t172*_t377 + _t173*_t328 + _t176*_t328 + _t184*_t265 + _t184*_t282 + _t184*_t335 + _t185*_t328 + _t187*_t371 + _t188*_t359 + _t189*_t232 + _t189*_t234 + _t192*_t365 + _t192*_t383 + _t193*_t232 + _t194*_t359 + _t195*_t250 + _t197*_t372 + _t197*_t375 + _t198*_t359 + _t220*_t233 + _t224*_t233 + _t229*_t233 + _t230*_t232 + _t230*_t234 + _t232*_t242 + _t232*_t247 + _t234*_t242 + _t234*_t247 + _t239*_t281 + _t248*_t286 + _t249*_t387 + _t251*_t286 + _t262*_t354 + _t271*_t367 + _t277*_t352 + _t281*_t388 + _t29*_t323 + _t29*_t331 + _t29*_t336 + _t300 + _t301 + _t302 + _t303 + _t304 + _t306 + _t307*_t49 + _t307*_t82 + _t308*_t353 + _t308*_t86 + _t309*_t49 + _t309*_t82 + _t310*_t359 + _t311*_t54 + _t312 + _t314 + _t315 + _t320*_t33 + _t321*_t33 + _t331*_t358 + _t332 + _t337*_t389 + _t350*_t351 + _t351*_t366 + _t355*_t356 + _t355*_t363 + _t355*_t379 + _t357*_t358 + _t358*_t384 + _t358*_t390 + _t360*_t362 + _t370*(-_hc0[2]*_t191 - _t277*_t369 - _t316 - _t318 - _t319) + _t376*_t54 + _t381*_t382 + _t385*_t81);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t132*_t394 + _t150*_t402 + _t153*_t408 + _t259*_t404 + _t259*_t407 + _t289*_t406 + _t292*_t403 + _t293*_t405 + _t38*_t447 + _t395*_t397 + _t396*_t401 + _t398*_t399;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t153*_t466 + _t178*_t402 + _t178*_t460 + _t178*_t464 + _t181*_t459 + _t181*_t461 + _t202*_t457 + _t289*_t346 + _t292*_t456 + _t293*_t463 + _t296*_t404 + _t296*_t407 + _t338*_t406 + _t338*_t465 + _t339*_t454 + _t340*_t454 + _t343*_t405 + _t35*_t448 + _t35*_t452 + _t38*(_hc0[3]*_t476 + _hc1[2]*_t439*_t492 + _hc1[3]*_t477 + _t126*_t518 + _t135*_t484*_t485 + _t136*_t475 + _t148*_t213*_t273 + _t156*_t413 + _t172*_t423 + _t172*_t480 + _t172*_t506 + _t173*_t420 + _t176*_t420 + _t176*_t479 + _t176*_t493 + _t185*_t420 + _t185*_t479 + _t194*_t419 + _t21*_t273*_t467 + _t214*_t265 + _t214*_t282 + _t214*_t335 + _t215*_t411 + _t221*_t426 + _t221*_t486 + _t221*_t500 + _t222*_t263 + _t222*_t418 + _t222*_t428 + _t222*_t501 + _t226*_t504 + _t237*_t437 + _t241*_t308 + _t241*_t438 + _t245*_t446 + _t246*_t438 + _t270*_t475 + _t271*_t481 + _t272*_t475 + _t281*_t377 + _t281*_t509 + _t287*_t385 + _t297*_t429 + _t298*_t467 + _t298*_t482 + _t310*_t419 + _t311*_t421 + _t322*_t489 + _t323*_t425 + _t331*_t425 + _t331*_t440 + _t333*_t446 + _t333*_t505 + _t334*_t413 + _t334*_t498 + _t334*_t514 + _t334*_t515 + _t336*_t425 + _t336*_t440 + _t337*_t517 + _t356*_t417 + _t357*_t425 + _t357*_t440 + _t358*_t443 + _t361*_t410 + _t363*_t417 + _t370*(-_hc0[2]*_t490 - _hc0[3]*_t491 - _t170*_t429 - _t222*_t260 - _t409*_t469 - _t431*_t71) + _t371*_t416 + _t376*_t421 + _t376*_t494 + _t382*_t503 + _t384*_t425 + _t384*_t440 + _t390*_t425 + _t390*_t440 + _t416*_t478 + _t426*_t75 + _t431*_t468 + _t437*_t497 + _t439*_t495 + _t439*_t508 + _t469*_t470 + _t471*_t96 + _t472*_t96 + _t473*_t474 + _t473*_t487 + _t473*_t488 + _t483*_t96 + _t496*_t96 + _t499*_t96 + _t510*_t511 + _t512*_t513 + _t516*_t93) + _t403*_t455*_t61 + _t447*_t65 + _t449*_t451 + _t451*_t453 + _t456*_t458;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t132*((0.3e1 / 0.2e1)*my_piecewise3(_t15, 0, -(0.56e2 / 0.81e2)/(_t14 * _t14 * _t14 * POW_1_3(_t14))) + (0.3e1 / 0.2e1)*my_piecewise3(_t18, 0, -(0.56e2 / 0.81e2)/(_t17 * _t17 * _t17 * POW_1_3(_t17)))) + 0.8e1*_t150*_t450*_t521 + 0.4e1*_t152*_t447 + _t153*_t533 + _t180*_t408*_t522 + _t181*_t405*_t530 + _t254*_t395*_t519 + _t255*_t394*_t519 + 0.8e1*_t289*_t458 + _t290*_t526 + _t292*_t526 + _t293*_t529 + _t294*_t531 + _t339*_t525 + _t340*_t525 + _t38*(0.6e1*_hc1[2]*_t199*_t548 + _hc1[4]*_t536 + _t11*_t535 + 0.24e2*_t134*_t135*_t271 + _t136*_t542 + _t162*_t554 + _t166*_t554 + 0.4e1*_t195*_t516 + _t249*_t564 + _t261*_t474 + _t261*_t487 + _t261*_t488 + _t263*_t541 + _t265*_t538 + _t270*_t542 + _t272*_t542 + 0.6e1*_t281*_t422 + _t281*_t560 + _t282*_t538 + _t307*_t484 + _t335*_t538 + _t350*_t537 + 0.4e1*_t364*_t437 + _t366*_t537 + _t370*(-((_hc0[2]) * (_hc0[2]))*_t430 - _hc0[3]*_t551 - _hc0[4]*_t549 - ((_hc1[2]) * (_hc1[2]))*_t432 - _hc1[3]*_t553 - _hc1[4]*_t274 - _t2*_t534 - _t260*_t541 - _t3*_t535 - _t317*_t410 - _t374*_t409) + _t372*_t413 + _t372*_t498 + _t372*_t514 + _t372*_t515 + _t374*_t437*_t73 + _t374*_t470 + _t375*_t413 + _t375*_t514 + _t375*_t515 + _t382*_t557 + 0.8e1*_t391*_t438 + _t412*(_t534 + _t535) + _t418*_t541 + _t426*_t543 + _t426*_t547 + _t428*_t541 + _t437*_t558 + _t446*_t504 + _t467*_t539 + _t472*_t540 + _t482*_t539 + _t486*_t543 + _t486*_t547 + _t496*_t540 + _t499*_t540 + _t500*_t543 + _t500*_t547 + _t501*_t541 + _t511*_t562 + 0.4e1*_t518*_t559 + _t518*_t565 + _t545*_t546) + _t397*(_t392 + _t393) + _t399*((0.1e1 / 0.2e1)*_t252 + (0.1e1 / 0.2e1)*_t253) + _t405*_t455*_t522 + _t447*_t532 + _t448*_t522 + 0.2e1*_t449*_t520 + _t452*_t522 + _t457*_t460 + 0.3e1*_t520*_t521 + _t522*_t523 + _t524*_t528;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t38*_t576;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t38*_t594 + _t576*_t65;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t100*_t576 + _t38*_t607 + _t594*_t66 + _t595*_t67;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t101*_t594 + _t108*_t594 + _t109*_t607 + _t110*_t595 + _t38*(-_hc0[5]*_t212 + _hc0[5]*_t216 + _hc0[5]*_t219 + _hc1[5]*_t244 + _t10*_t207*_t577 + _t116*_t582 + _t116*_t585 + _t118*_t625 + _t118*_t626 + _t121*_t627 + 0.3e1*_t121*_t629 + _t122*_t582 + _t122*_t585 + _t124*_t621 + _t208*_t578 + _t208*_t593 - _t209*_t599 - _t209*_t614 + _t217*_t568 + _t218*_t605 + _t218*_t617 + _t221*_t616 + _t221*_t624 + _t221*_t628 + _t221*_t630 + _t223*_t620 + _t225*_t603 + _t227*_t622 + _t228*_t591 + _t231*_t620 - _t235*_t574 + _t236*_t604 + _t238*_t602 + _t240*_t591 + _t49*_t615 + _t55*_t631 + _t55*_t634 + _t597*_t76 + _t602*_t73*_t96 + _t605*_t76 + _t615*_t82 + _t616*_t75 + _t617*_t76 + _t618*_t75 + _t619*_t96 + _t622*_t87 + _t623*_t82 + _t627*_t85 + _t633*_t84) + _t608*_t99 + _t609*_t610 + _t613*_t67;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t152*_t576 + _t295*_t576 + _t38*_t664;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t152*_t594 + _t180*_t609 + _t295*_t594 + _t296*_t595 + _t38*_t698 + _t61*_t665 + _t65*_t664;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _t100*_t664 + _t104*_t665 + _t107*_t664 + _t152*_t607 + _t203*_t594 + _t204*_t576 + _t295*_t607 + _t296*_t613 + _t342*_t576 + _t346*_t594 + _t348*_t594 + _t349*_t595 + _t38*(_hc0[6]*_t183 + _hc1[6]*_t368 + _t112*_t733 + _t114*_t187*_t705 + _t121*_t734 + _t135*_t46*_t601 + _t158*_t651 + _t158*_t653 + _t158*_t696 + _t158*_t697 + _t162*_t616 + _t162*_t618 + _t162*_t624 + _t162*_t628 + _t162*_t630 + _t166*_t616 + _t166*_t618 + _t166*_t624 + _t166*_t628 + _t166*_t630 + _t171*_t597 + _t171*_t605 + _t171*_t617 + _t172*_t600 + _t172*_t718 + _t173*_t590 + _t173*_t707 + _t176*_t590 + _t176*_t707 + _t182*_t703 + _t184*_t651 + _t184*_t653 + _t184*_t670 + _t184*_t696 + _t184*_t697 + _t185*_t590 + _t185*_t707 + _t187*_t719 + _t188*_t710 + _t189*_t582 + _t189*_t585 + _t190*_t46*_t568 + _t192*_t713 + _t193*_t582 + _t193*_t585 + _t194*_t710 + _t197*_t625 + _t197*_t626 + _t198*_t710 + _t210*_t714 + _t211*_t714 + _t223*_t636 + _t226*_t720 + _t226*_t721 + _t230*_t582 + _t230*_t585 + _t231*_t636 + _t232*_t604 + _t234*_t604 + _t239*_t662 + _t24*_t639 + _t24*_t641 + _t24*_t684 + _t24*_t685 + _t242*_t582 + _t242*_t585 + _t247*_t582 + _t247*_t585 + _t286*_t631 + _t286*_t634 + _t29*_t681 + _t29*_t682 + _t30*_t709 + _t33*_t693 + _t33*_t694 + _t330*_t721 + _t337*_t720 + _t337*_t721 + _t337*_t731 + _t350*_t702 + _t353*_t705 + _t354*_t637 + _t358*_t723 + _t358*_t727 + _t361*_t712 + _t364*_t602 + _t366*_t702 + _t370*(-_hc0[6]*_t191 - _t689 - _t690 - _t691 - _t692 - 0.24e2*_t703) + _t377*_t591 + _t378*_t574 + _t381*_t726 + _t383*_t602 + _t386*_t729 + _t386*_t730 + _t387*_t632 + _t389*_t622 + _t462*_t603 + _t462*_t725 + _t49*_t679 + _t49*_t680 + _t49*_t706 + _t509*_t591 + _t591*_t717 + _t605*_t708 + _t617*_t708 + _t637*_t704 + _t672 + _t673 + _t674 + _t676 + _t677 + _t678 + _t679*_t82 + _t680*_t82 + _t687 + _t688 + _t695*_t716 + _t700*_t701 + _t701*_t715 + _t705*_t86 + _t706*_t82 + _t722*_t84 + _t724*_t84 + _t728*_t81 + _t732*_t81) + _t61*_t699 + _t66*_t698;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t258*_t664 + _t259*_t736 + _t290*_t576 + _t292*_t576 + _t38*_t759 + _t460*_t576 + _t464*_t576 + _t465*_t664;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t105*_t201*_t760 + _t203*_t664 + _t258*_t698 + 0.2e1*_t259*_t761 + _t290*_t594 + _t292*_t594 + _t296*_t736 + _t339*_t609 + _t340*_t609 + _t346*_t664 + _t348*_t664 + _t38*(_hc0[7]*_t476 + _hc0[7]*_t762 + _hc1[7]*_t477 + _hc1[7]*_t763 + _t10*_t170*_t750 + _t126*_t807 + _t136*_t712 + _t138*_t693 + _t138*_t694 + _t147*_t709 + _t147*_t779 + _t148*_t693 + _t148*_t694 + _t155*_t273*_t593 + _t156*_t745 + _t156*_t790 + _t164*_t732 + _t171*_t651 + _t171*_t653 + _t171*_t670 + _t171*_t696 + _t171*_t697 + _t172*_t748 + _t172*_t777 + _t173*_t746 + _t173*_t775 + _t176*_t746 + _t176*_t775 + _t185*_t746 + _t185*_t775 + _t186*_t768 + _t187*_t765 + _t187*_t781 + _t188*_t744 + _t194*_t744 + _t198*_t744 + _t210*_t733 + _t211*_t733 + _t215*_t739 + _t226*_t786 + _t226*_t789 + _t232*_t681 + _t232*_t682 + _t232*_t723 + _t232*_t727 + _t232*_t773 + _t232*_t784 + _t232*_t798 + _t233*_t719 + _t233*_t774 + _t233*_t776 + _t233*_t778 + _t233*_t788 + _t234*_t723 + _t234*_t727 + _t234*_t773 + _t234*_t798 + _t237*_t757 + _t245*_t791 + _t249*_t787 + _t261*_t603 + _t263*_t771 + _t265*_t667 + _t268*_t710 + _t270*_t712 + _t271*_t590 + _t271*_t707 + _t272*_t712 + _t273*_t666 + _t282*_t667 + _t287*_t728 + _t287*_t732 + _t297*_t751 + _t299*_t578 + _t299*_t593 + _t307*_t597 + _t307*_t605 + _t307*_t617 + _t309*_t605 + _t309*_t617 + _t310*_t744 + _t311*_t625 + _t311*_t626 + _t313*_t710 + _t322*_t713 + _t323*_t582 + _t323*_t585 + _t329*_t724 + _t33*_t772 + _t330*_t786 + _t330*_t789 + _t331*_t582 + _t331*_t585 + _t333*_t791 + _t334*_t745 + _t334*_t769 + _t334*_t790 + _t334*_t796 + _t334*_t802 + _t334*_t803 + _t335*_t667 + _t336*_t582 + _t336*_t585 + _t337*_t786 + _t337*_t789 + _t337*_t806 + _t356*_t743 + _t357*_t582 + _t357*_t585 + _t358*_t758 + _t358*_t782 + _t361*_t738 + _t363*_t743 + _t365*_t695 + _t370*(-_hc0[7]*_t491 - _hc0[7]*_t589 - _t170*_t751 - _t190*_t793 - _t317*_t711 - _t327*_t750 - _t360*_t794 - _t469*_t737 - _t502*_t675) + _t376*_t625 + _t376*_t626 + _t377*_t662 + _t379*_t743 + _t384*_t582 + _t384*_t585 + _t390*_t582 + _t390*_t585 + _t391*_t622 + _t418*_t771 + _t422*_t591 + _t424*_t710 + _t428*_t771 + _t438*_t720 + _t438*_t721 + _t438*_t731 + _t442*_t805 + _t446*_t629 + _t446*_t799 + _t446*_t804 + _t462*_t639 + _t462*_t641 + _t462*_t671 + _t462*_t684 + _t462*_t685 + _t462*_t742 + _t462*_t749 + _t462*_t783 + _t462*_t797 + _t469*_t764 + _t469*_t766 + _t469*_t767 + _t469*_t780 + _t469*_t792 + _t469*_t795 + _t478*_t567 + _t492*_t785 + _t495*_t632 + _t497*_t757 + _t501*_t771 + _t503*_t726 + _t505*_t799 + _t506*_t591 + _t507*_t730 + _t508*_t632 + _t510*_t800 + _t513*_t801 + _t579*_t770 + _t591*_t747 + _t645*_t770 + _t651*_t708 + _t653*_t708 + _t662*_t717 + _t686*_t770 + _t696*_t708) + _t405*_t699 + _t459*_t611 + _t460*_t594 + _t461*_t611 + _t463*_t665 + _t464*_t594 + _t465*_t698 + _t466*_t595 + _t65*_t759;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t201*_t405*_t808 + _t292*_t810 + _t339*_t808 + _t340*_t808 + _t38*(0.3e1*_hc1[7]*_t821 + _hc1[8]*_t536 + _t11*_t812 + _t136*_t818 + _t263*_t816 + _t268*_t817 + _t270*_t818 + _t272*_t818 + _t281*_t825 + _t282*_t823 + _t307*_t813 + _t309*_t813 + _t313*_t817 + _t335*_t823 + 0.3e1*_t366*_t739 + _t370*(-_hc0[1]*_hc0[7]*_t430 - _hc0[2]*_t836 - _hc0[3]*_hc0[5]*_t142 - _hc0[8]*_t549 - _hc1[3]*_t657 - _hc1[6]*_t561 - _hc1[7]*_t837 - _hc1[8]*_t274 - _t133*_t818 - _t2*_t811 - _t260*_t816 - _t261*_t838 - _t3*_t812 - _t409*_t567 - _t410*_t566 - _t416*_t737) + _t391*_t824 + _t410*_t579 + _t410*_t645 + _t410*_t686 + _t411*_t700 + _t411*_t715 + _t412*(_t811 + _t812) + _t413*_t582 + _t413*_t585 + _t414*_t739 + _t415*_t706 + _t416*_t73*_t757 + _t416*_t764 + _t416*_t766 + _t416*_t767 + _t416*_t780 + _t416*_t792 + _t416*_t795 + _t417*_t765 + _t417*_t781 + _t417*_t814 + _t417*_t822 + _t417*_t827 + _t418*_t816 + _t419*_t639 + _t419*_t641 + _t419*_t671 + _t419*_t684 + _t419*_t685 + _t419*_t749 + _t419*_t783 + _t420*_t651 + _t420*_t653 + _t420*_t696 + _t420*_t697 + _t421*_t758 + _t421*_t782 + _t421*_t826 + _t421*_t828 + _t423*_t662 + _t424*_t817 + _t425*_t745 + _t425*_t769 + _t425*_t790 + _t425*_t796 + _t425*_t802 + _t425*_t803 + _t425*_t835 + _t427*_t582 + _t427*_t585 + _t428*_t816 + _t437*_t713 + 0.6e1*_t438*_t734 + _t439*_t832 + _t440*_t745 + _t440*_t769 + _t440*_t796 + _t440*_t802 + _t440*_t835 + 0.3e1*_t442*_t722 + _t442*_t724 + _t443*_t625 + _t443*_t626 + _t444*_t729*_t831*_t91 + 0.3e1*_t446*_t734 + _t470*_t567 + _t471*_t815 + _t472*_t815 + _t479*_t653 + _t479*_t696 + _t480*_t662 + _t483*_t815 + _t489*_t757 + _t493*_t651 + _t493*_t653 + _t493*_t696 + _t494*_t758 + _t494*_t782 + _t494*_t828 + _t496*_t815 + _t498*_t582 + _t498*_t585 + _t499*_t815 + _t500*_t829 + _t500*_t833 + _t501*_t816 + _t514*_t582 + _t514*_t585 + _t515*_t582 + _t515*_t585 + _t517*_t791 + _t518*_t834 + _t545*_t574 + _t557*_t726 + _t558*_t757 + _t560*_t662 + _t562*_t800 + _t564*_t632 + _t565*_t807 + _t582*_t820 + _t585*_t820 + _t680*_t819 + _t706*_t819 + _t830*_t831) + _t402*_t664 + _t406*_t759 + _t448*_t576 + _t450*_t453*_t576 + _t452*_t576 + 0.6e1*_t458*_t664 + _t460*_t810 + _t464*_t810 + _t523*_t576 + _t528*_t760 + _t529*_t665 + _t530*_t809 + _t531*_t735 + _t532*_t759 + _t533*_t595;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t38*_t855 + _t595*_t839;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t38*_t890 + _t594*_t857 + _t595*_t858 + _t61*_t856 + _t65*_t855;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t100*_t855 + _t105*_t894 + _t107*_t855 + _t38*(_hc0[9]*_t183 + _hc1[9]*_t368 + _t103*_t881 + _t103*_t899 + _t121*_t916 + _t158*_t888 + _t158*_t889 + _t184*_t864 + _t184*_t888 + _t184*_t889 + _t187*_t73*_t880 + _t223*_t841 + _t231*_t841 + _t239*_t852 + _t29*_t887 + _t29*_t914 + _t33*_t878 + _t33*_t879 + _t352*_t848 + _t353*_t898 + _t354*_t842 + _t358*_t887 + _t358*_t901 + _t358*_t911 + _t362*_t904 + _t367*_t871 + _t370*(-_hc0[9]*_t191 - _t369*_t848 - _t874 - _t876 - _t877) + _t373*_t591*_t622 + _t386*_t913 + _t388*_t852 + _t45*_t873 + _t49*_t869 + _t54*_t881 + _t54*_t899 + _t597*_t884 + _t597*_t900 + _t601*_t686 + _t602*_t845 + _t602*_t910 + _t603*_t902 + _t604*_t906 + _t604*_t907 + _t605*_t884 + _t605*_t900 + _t616*_t625 + _t616*_t626 + _t617*_t884 + _t617*_t900 + _t618*_t625 + _t618*_t626 + _t619*_t743 + _t624*_t625 + _t624*_t626 + _t625*_t628 + _t625*_t630 + _t626*_t628 + _t626*_t630 + _t631*_t854 + _t633*_t885 + _t634*_t854 + _t700*_t897 + _t704*_t842 + _t715*_t897 + _t716*_t880 + _t720*_t908 + _t720*_t915 + _t721*_t915 + _t725*_t902 + _t726*(-_hc0[5]*_t380 - _t882 - _t883) + _t731*_t908 + _t731*_t915 + _t81*_t912 + _t82*_t869 + _t82*_t905 + _t84*_t909 + _t86*_t898 + _t863 + _t865 + _t866 + _t867 + _t868 + _t870*_t902 + _t872 + _t902*_t903) - _t595*_t607 + _t607*_t857 + _t61*_t892 + _t610*_t891 + _t612*_t895 + _t66*_t890 + _t895*_t896;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t152*_t855 + _t180*_t891 + _t295*_t855 + _t38*_t934 + _t405*_t856 + _t595*_t917 + _t664*_t857;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _t152*_t890 + _t202*_t855 + _t295*_t890 + _t345*_t855 + _t347*_t855 + _t38*(_hc0[10]*_t476 + _hc0[10]*_t762 + _hc0[5]*_t170*_t668 + _hc1[10]*_t477 + _hc1[10]*_t763 + _t126*_t976 + _t134*_t947 + _t136*_t946 + _t138*_t861 + _t138*_t939 + _t148*_t861 + _t148*_t939 + _t156*_t958 + _t156*_t969 + _t156*_t974 + _t162*_t887 + _t162*_t901 + _t162*_t911 + _t162*_t914 + _t162*_t954 + _t162*_t967 + _t166*_t887 + _t166*_t901 + _t166*_t911 + _t166*_t914 + _t166*_t954 + _t166*_t967 + _t171*_t871 + _t172*_t924 + _t173*_t869 + _t173*_t905 + _t176*_t869 + _t176*_t905 + _t185*_t869 + _t185*_t905 + _t187*_t943 + _t187*_t948 + _t188*_t841 + _t194*_t841 + _t198*_t841 + _t215*_t920 + _t226*_t916 + _t226*_t956 + _t226*_t957 + _t232*_t881 + _t232*_t899 + _t234*_t881 + _t237*_t930 + _t243*_t968 + _t270*_t946 + _t272*_t946 + _t297*_t925 + _t310*_t841 + _t329*_t909 + _t330*_t916 + _t330*_t956 + _t330*_t957 + _t333*_t898 + _t334*_t942 + _t334*_t951 + _t334*_t958 + _t334*_t969 + _t334*_t974 + _t334*_t975 + _t337*_t916 + _t337*_t956 + _t337*_t957 + _t358*_t950 + _t361*_t919 + _t364*_t880 + _t370*(-_hc0[10]*_t491 - _hc0[10]*_t589 - _hc0[5]*_t963 - _t160*_t962 - _t170*_t925 - _t280*_t904 - _t469*_t918 - _t601*_t793 - _t711*_t875) + _t383*_t880 + _t462*_t873 + _t462*_t923 + _t462*_t952 + _t469*_t940 + _t469*_t941 + _t469*_t944 + _t469*_t949 + _t469*_t960 + _t469*_t964 + _t492*_t955 + _t497*_t930 + _t507*_t913 + _t510*_t971 + _t574*_t779 + _t578*_t693 + _t578*_t694 + _t579*_t712 + _t590*_t651 + _t590*_t653 + _t590*_t670 + _t590*_t696 + _t590*_t697 + _t591*_t748 + _t591*_t777 + _t593*_t693 + _t593*_t694 + _t596*_t732 + _t597*_t746 + _t597*_t775 + _t598*_t768 + _t600*_t662 + _t603*_t744 + _t605*_t746 + _t605*_t775 + _t617*_t746 + _t617*_t775 + _t625*_t681 + _t625*_t682 + _t625*_t723 + _t625*_t727 + _t625*_t773 + _t625*_t784 + _t625*_t798 + _t626*_t681 + _t626*_t682 + _t626*_t723 + _t626*_t727 + _t626*_t773 + _t626*_t784 + _t626*_t798 + _t629*_t959 + _t629*_t970 + _t629*_t973 + _t632*_t787 + _t639*_t710 + _t641*_t710 + _t645*_t712 + _t651*_t707 + _t653*_t707 + _t662*_t718 + _t671*_t710 + _t683*_t864 + _t683*_t888 + _t683*_t889 + _t684*_t710 + _t685*_t710 + _t686*_t712 + _t695*_t845 + _t695*_t910 + _t696*_t707 + _t697*_t707 + _t708*_t871 + _t710*_t742 + _t710*_t749 + _t710*_t783 + _t710*_t797 + _t710*_t953 + _t720*_t791 + _t721*_t791 + _t722*_t885 + _t725*_t744 + _t726*(-_hc0[0]*_t963 - _t317*_t966 - _t325*_t711 - _t327*_t656 - _t45*_t793 - _t473*_t875) + _t731*_t791 + _t734*_t908 + _t734*_t915 + _t743*_t774 + _t743*_t776 + _t743*_t778 + _t743*_t788 + _t744*_t870 + _t744*_t903 + _t799*_t959 + _t799*_t970 + _t799*_t973 + _t801*_t972 + _t804*_t959 + _t804*_t970 + _t804*_t973 + _t805*_t932 + _t862*_t945 + _t922*_t945 + _t945*_t961 + _t945*_t965) + _t405*_t892 + _t405*_t894 + _t405*_t936 + _t463*_t856 - _t595*_t698 + _t61*_t935 + _t61*_t937 + _t612*_t917 + _t65*_t934 + _t698*_t857 + _t735*_t858 + _t761*_t839 + _t858*_t938 + _t896*_t917;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t258*_t934 + _t290*_t855 + _t292*_t855 + _t339*_t891 + _t340*_t891 + _t38*(0.2e1*_hc1[10]*_t821 + _hc1[11]*_t536 + 0.2e1*_hc1[7]*_t994 + _t1000*_t372 + _t1000*_t375 + _t1001*_t832 + _t1002*_t438 + _t1003*_t195 + _t1003*_t563 + _t1004*_t286*_t834 + _t1004*_t559*_t854 + _t1007*_t287 + _t11*_t982 + _t135*_t374*_t871 + _t136*_t987 + _t232*_t942 + _t232*_t951 + _t232*_t958 + _t232*_t969 + _t232*_t974 + _t232*_t975 + _t233*_t73*_t930 + _t233*_t940 + _t233*_t941 + _t233*_t944 + _t233*_t949 + _t233*_t960 + _t233*_t964 + _t234*_t942 + _t234*_t951 + _t234*_t969 + _t234*_t974 + _t261*_t862 + _t261*_t922 + _t261*_t961 + _t262*_t921 + _t263*_t841 + _t265*_t869 + _t268*_t992 + _t270*_t987 + 0.2e1*_t271*_t869 + _t272*_t987 + _t281*_t924 + _t282*_t869 + _t307*_t888 + _t307*_t889 + _t307*_t993 + _t309*_t889 + _t309*_t993 + _t313*_t992 + _t335*_t869 + _t335*_t905 + _t350*_t983 + _t365*_t930 + _t366*_t983 + _t370*(-_hc0[1]*_t1008 - _hc0[11]*_t549 - _hc0[2]*_hc0[9]*_t142 - _hc0[5]*_t1005 - ((_hc0[6]) * (_hc0[6]))*_t284 - _hc1[10]*_t931 - _hc1[11]*_t274 - _hc1[2]*_t927 - ((_hc1[6]) * (_hc1[6]))*_t285 - _hc1[7]*_t1006 - _t1009*_t636 - _t2*_t981 - _t233*_t918 - _t260*_t841 - _t261*_t840 - _t280*_t919 - _t3*_t982 - _t737*_t743 - _t738*_t794) + _t372*_t950 + _t372*_t997 + _t374*_t943 + _t374*_t948 + _t374*_t986 + _t374*_t999 + _t375*_t950 + _t375*_t997 + _t412*(_t981 + _t982) + _t418*_t841 + _t422*_t852 + _t424*_t992 + _t428*_t841 + _t442*_t909 + _t446*_t916 + _t446*_t956 + _t446*_t957 + _t501*_t841 + _t506*_t852 + _t546*_t585*_t705 + _t548*_t955 + _t562*_t971 + _t565*_t976 + _t578*_t988 + _t579*_t991 + _t593*_t988 + _t625*_t745 + _t625*_t769 + _t625*_t790 + _t625*_t796 + _t625*_t802 + _t625*_t803 + _t626*_t745 + _t626*_t769 + _t626*_t790 + _t626*_t796 + _t626*_t802 + _t626*_t803 + _t639*_t990 + _t641*_t990 + _t645*_t991 + _t651*_t985 + _t651*_t995 + _t651*_t996 + _t653*_t985 + _t653*_t995 + _t653*_t996 + _t670*_t985 + _t671*_t990 + _t684*_t990 + _t685*_t990 + _t686*_t991 + _t696*_t985 + _t696*_t995 + _t696*_t996 + _t697*_t985 + _t700*_t984 + _t705*_t998 + _t715*_t984 + _t726*(-_hc0[0]*_t1005 - _hc0[6]*_t551 - _hc1[2]*_t1006 - _hc1[6]*_t553 - _hc1[7]*_t441 - _t168*_t738 - _t284*_t751 - _t317*_t636 - _t374*_t635 - 0.2e1*_t753 - 0.2e1*_t754 - 0.2e1*_t755) + _t742*_t990 + _t743*_t764 + _t743*_t766 + _t743*_t767 + _t743*_t780 + _t743*_t792 + _t747*_t852 + _t749*_t990 + _t757*_t845 + _t757*_t910 + _t758*_t906 + _t758*_t907 + _t765*_t989 + _t781*_t989 + _t782*_t906 + _t783*_t990 + _t786*_t959 + _t786*_t970 + _t786*_t973 + _t789*_t959 + _t789*_t970 + _t789*_t973 + _t791*_t998 + _t797*_t990 + _t806*_t959 + _t806*_t970 + _t806*_t973 + _t814*_t989 + _t822*_t989 + _t826*_t906 + _t826*_t907 + _t827*_t989 + _t828*_t906 + _t828*_t907 + _t830*_t854 + _t953*_t990) + _t458*_t978 + _t460*_t855 + _t464*_t855 + _t465*_t934 + _t528*_t891 + _t529*_t856 - _t595*_t759 + 0.2e1*_t664*_t979 + _t735*_t980 + _t759*_t857 + _t809*_t980 + _t935*_t977 + _t937*_t977 + _t938*_t980;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1010*_t856 + _t1011*_t855 + _t1012*_t595 + _t1035*_t38;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t1010*_t892 + _t1010*_t894 + _t1010*_t936 + _t1011*_t890 + _t1012*_t612 + _t1012*_t896 + _t1035*_t65 + _t1036*_t105 + _t1037*_t895 + _t38*(_hc0[12]*_t476 + _hc1[12]*_t477 + _hc1[12]*_t763 + _hc1[5]*_t1031*_t243*_t854 + _t1002*_t908 + _t1002*_t915 + _t1014*_t361 + _t1015*_t215 + _t1019*_t603 + _t1019*_t725 + _t1019*_t870 + _t1019*_t903 + _t1020*_t597 + _t1020*_t605 + _t1020*_t617 + _t1022*_t591 + _t1024*_t880 + _t1025*_t468 + _t1029*_t237 + _t1029*_t497 + _t1030*_t627 + _t1032*_t805 + _t1033*_t29 + _t1033*_t358 + _t1038*_t297 + _t1039*_t21*_t859 + _t1039*_t860 + _t1040*_t469 + _t1041*_t334 + _t1042*_t96 + _t1043*_t96 + _t1044*_t966 + _t1045*_t579 + _t1045*_t645 + _t1045*_t686 + _t1046*_t597 + _t1046*_t605 + _t1046*_t617 + _t1047*_t582 + _t1047*_t585 + _t1048*_t871 + _t1049*_t860 + _t1050*_t96 + 0.12e2*_t1051*_t485 + _t1052*_t221 + _t1053*_t966 + _t1054*_t966 + _t1056*_t881 + _t1057*_t492 + _t1058*_t881 + _t1059*_t221 + _t1059*_t75 + _t1060*_t885 + _t1061*_t629 + _t1062*_t96 + _t1063*_t334 + _t1064*_t221 + _t1065*_t622 + _t1066*_t629 + _t1066*_t799 + _t1067*_t972 + _t1068*_t629 + _t1068*_t799 + _t1068*_t804 + _t1069*_t334 + _t1070*_t126 + _t213*_t593*_t859 + _t370*(-_hc0[12]*_t491 - _hc0[12]*_t589 - _hc0[9]*_t1055 - _t1013*_t469 - _t1025*_t71 - _t620*_t840) + _t615*_t864 + _t615*_t888 + _t615*_t889 + _t620*_t862 + _t620*_t922 + _t620*_t961 + _t620*_t965 + _t623*_t889 + _t627*_t898 + _t726*(-_t325*_t904 - _t327*_t859 - _t45*_t962 - _t566*_t902 - 0.16e2*_t860) + _t815*_t947 + _t829*_t887 + _t829*_t901 + _t829*_t911 + _t829*_t914 + _t829*_t954 + _t829*_t967 + _t833*_t887 + _t833*_t901 + _t833*_t911 + _t833*_t914 + _t833*_t954 + _t833*_t967 + _t886*_t912 + _t971*(-_hc0[0]*_t1055 - _t1048 - _t3*_t620)) - _t595*_t890 + _t856*(-_t10*_t590 - _t11*_t710 - _t187*_t579 - _t187*_t645 - _t187*_t686 - _t196*_t605 - _t29*_t578 - _t29*_t593 - 0.2e1*_t583 - 0.2e1*_t584 - 0.2e1*_t586 - 0.2e1*_t592);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t1010*_t935 + _t1010*_t937 + _t1011*_t934 + _t1012*_t735 + _t1012*_t809 + _t1012*_t938 + _t1035*_t152 + _t1035*_t295 + _t1036*_t977 + _t1037*_t980 + _t1071*_t527 + _t1072*_t917 + _t38*(0.3e1*_hc1[10]*_t994 + _hc1[12]*_t821 + _hc1[13]*_t536 + _hc1[6]*_t1031*_t1078 + _t1000*_t1056 + _t1000*_t1058 + _t1002*_t959 + _t1002*_t970 + _t1002*_t973 + _t1007*_t886 + _t1014*_t136 + _t1014*_t270 + _t1014*_t272 + _t1015*_t350 + _t1015*_t366 + _t1016*_t920 + _t1018*_t943 + _t1018*_t948 + _t1018*_t986 + _t1018*_t999 + _t1019*_t639 + _t1019*_t641 + _t1019*_t671 + _t1019*_t684 + _t1019*_t685 + _t1019*_t742 + _t1019*_t749 + _t1019*_t783 + _t1019*_t797 + _t1019*_t953 + _t1020*_t651 + _t1020*_t653 + _t1020*_t696 + _t1020*_t697 + _t1021*_t680 + _t1021*_t706 + _t1022*_t662 + _t1024*_t930 + _t1029*_t364 + _t1029*_t383 + _t1032*_t722 + _t1033*_t232 + _t1033*_t234 + _t1034*_t91*_t968 + _t1040*_t134 + _t1041*_t162 + _t1041*_t166 + _t1042*_t416 + _t1043*_t416 + _t1046*_t651 + _t1046*_t653 + _t1046*_t696 + _t1050*_t416 + _t1051*_t417 + _t1052*_t425 + _t1052*_t440 + _t1056*_t950 + _t1056*_t997 + _t1057*_t548 + _t1058*_t950 + _t1058*_t997 + _t1059*_t425 + _t1060*_t932 + _t1061*_t734 + _t1062*_t416 + _t1063*_t162 + _t1063*_t166 + _t1064*_t425 + _t1064*_t440 + _t1065*_t791 + _t1066*_t734 + _t1067*_t92*_t932 + _t1068*_t734 + _t1069*_t162 + _t1069*_t166 + _t1070*_t565 + _t1074*_t11 + _t1075*_t582 + _t1075*_t585 + _t1076*_t579 + _t1076*_t645 + _t1076*_t686 + _t1077*_t959 + _t1077*_t970 + _t1077*_t973 + _t1079*_t416 + _t1080*_t959 + _t1080*_t970 + _t1080*_t973 + _t1081*_t162 + _t1081*_t166 + _t1082*_t801 + _t370*(-_hc0[1]*_hc0[12]*_t142 - _hc0[10]*_hc0[5]*_t430 - _hc0[13]*_t549 - _hc0[9]*_t836 - _hc1[1]*_hc1[12]*_t144 - _hc1[10]*_t1026 - _hc1[13]*_t274 - _hc1[9]*_t1083 - _t1013*_t134 - _t1014*_t133 - _t1028*_t919 - _t1073*_t2 - _t1074*_t3 - _t815*_t918 - _t816*_t840 - _t838*_t841) + _t412*(_t1073 + _t1074) + 0.3e1*_t637*_t921 + 0.3e1*_t715*_t920 + _t726*(-_hc0[0]*_t1008 - _hc0[6]*_t1084 - _hc1[10]*_t441 - _hc1[6]*_t1085 - _hc1[9]*_t931 - _t1009*_t567 - _t168*_t919 - _t280*_t841 - _t284*_t925 - _t636*_t875 - 0.2e1*_t928 - 0.2e1*_t929) + _t813*_t869 + _t815*_t940 + _t815*_t941 + _t815*_t944 + _t815*_t949 + _t815*_t960 + _t815*_t964 + _t816*_t862 + _t816*_t922 + _t816*_t961 + _t816*_t965 + _t817*_t873 + _t817*_t923 + _t817*_t952 + _t823*_t888 + _t823*_t889 + _t824*_t916 + _t825*_t852 + _t829*_t951 + _t829*_t958 + _t829*_t969 + _t829*_t974 + _t829*_t975 + _t833*_t951 + _t833*_t958 + _t833*_t969 + _t833*_t974 + _t833*_t975 + 0.3e1*_t834*_t976 + _t971*(-_hc0[0]*_t836 - _hc1[0]*_t1083 - _hc1[5]*_t837 - _t430*_t656 - 0.3e1*_t658 - 0.3e1*_t659 - 0.3e1*_t660 - 0.3e1*_t661)) - _t595*_t934 + _t856*(-_t196*_t696 - _t233*_t686 - _t305*_t636 - 0.2e1*_t638 - 0.2e1*_t640 - 0.2e1*_t642 - 0.2e1*_t643 - 0.2e1*_t644 - 0.2e1*_t646 - 0.2e1*_t647 - 0.2e1*_t648 - 0.2e1*_t649 - 0.2e1*_t650 - 0.2e1*_t652 - 0.2e1*_t654 - 0.2e1*_t655 - 0.2e1*_t663) + _t978*_t979;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.3e1*_t1010*_t1036 + 0.3e1*_t1012*_t1037 + 0.2e1*_t1012*_t1072 - _t1035*_t595 + 0.3e1*_t1035*_t857 + _t1071*_t97*(-0.3e1*_t569 - 0.3e1*_t570 - 0.3e1*_t571 - 0.3e1*_t575) + _t38*(0.4e1*_hc1[12]*_t994 + _hc1[14]*_t536 + 0.6e1*_hc1[9]*_t1078*_t606 + _t1001*_t1032*_t621 + _t1001*_t1034*_t834*_t854 + _t1029*_t1086 + 0.3e1*_t1029*_t910 + 0.8e1*_t1030*_t916 + _t1034*_t1082*_t632 + _t1039*_t1093 + _t1040*_t989 + _t1043*_t1094 + _t1044*_t841 + _t1049*_t1093 + 0.24e2*_t1051*_t567 + _t1052*_t1096 + _t1052*_t1097 + _t1053*_t841 + _t1054*_t841 + _t1059*_t1096 + _t1059*_t1097 + _t1062*_t1094 + _t1063*_t906 + _t1063*_t907 + _t1064*_t1096 + _t1064*_t1097 + _t1065*_t1066 + _t1065*_t1068 + _t1069*_t906 + _t1069*_t907 + _t1070*_t125*(-_hc1[0]*_t1085 - _t325*_t567 - _t550*_t577 - 0.4e1*_t572) + _t1079*_t1094 + _t1081*_t906 + _t1081*_t907 + _t1088*_t11 + _t1089*_t582 + _t1089*_t585 + _t1090*_t700 + _t1090*_t715 + _t1091*_t864 + _t1091*_t888 + _t1091*_t889 + _t1092*_t579 + _t1092*_t645 + _t1092*_t686 + _t1095*_t862 + _t1095*_t922 + _t1095*_t961 + _t1095*_t965 + _t1099*_t582 + _t1099*_t585 + _t370*(-_hc0[12]*_t1084 - _hc0[14]*_t549 - ((_hc0[9]) * (_hc0[9]))*_t430 - _hc1[12]*_t1085 - _hc1[14]*_t274 - ((_hc1[9]) * (_hc1[9]))*_t432 - _t1013*_t989 - _t1014*_t875 - _t1087*_t2 - _t1088*_t3 - _t1098*_t841) + _t412*(_t1087 + _t1088) + _t726*(-_hc1[12]*_t441 - _hc1[5]*_hc1[9]*_t556 - _t1014*_t168 - _t1025*_t555 - 0.2e1*_t1027 - _t1038*_t284 - _t1098*_t567 - _t1100*_t841) + 0.6e1*_t852*_t924 + 0.12e2*_t869*_t871 + _t971*(-_hc1[0]*_hc1[9]*_t432 - _t1100*_t567 - _t430*_t848 - _t430*_t859 - _t432*_t850 - 0.3e1*_t846 - 0.3e1*_t847)) + _t856*(-_t1086*_t574 - _t196*_t889 - _t305*_t841 - _t578*_t906 - _t579*_t989 - _t593*_t906 - _t593*_t907 - _t645*_t989 - 0.2e1*_t843 - 0.2e1*_t844 - 0.2e1*_t853);
  out[34] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_c5_l_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t1*rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_D3(p, rs, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t1 + _hc1[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2] + _hc1[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4]*_t1 + _hc1[4];
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_c5_l_z0(p, rs, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.9e1 / 0.80e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (rs * rs * rs * rs));
  const double _t7 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = pow(rs, -0.6e1);
  const double _t10 = _hc0[2]*_t3;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t7 + (0.27e2 / 0.80e2)*_t4*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.27e2 / 0.40e2)*_hc0[1]*_t1*_t2*_t6 - _hc0[2]*_t7 - 0.27e2 / 0.20e2*_t4*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.81e2 / 0.20e2*_hc0[1]*_t3*_t8 - _hc0[3]*_t7 + (0.81e2 / 0.80e2)*_t10*_t6 + (0.27e2 / 0.4e1)*_t4*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.27e2*_hc0[1]*_t1*_t2*_t9 + (0.27e2 / 0.20e2)*_hc0[3]*_t1*_t2*_t6 - _hc0[4]*_t7 - 0.81e2 / 0.10e2*_t10*_t8 - 0.81e2 / 0.2e1*_t4/pow(rs, 0.7e1);
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C3_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (rs * rs * rs * rs));
  const double _t7 = _hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = pow(rs, -0.5e1);
  const double _t9 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(rs, -0.6e1);
  const double _t11 = _hc0[2]*_t3;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.2e1)*_t4*_t6 - _t5*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.3e1*_hc0[1]*_t1*_t2*_t6 - _hc0[2]*_t9 - 0.6e1*_t4*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3]*_t9 + 0.30e2*_t10*_t4 + (0.9e1 / 0.2e1)*_t11*_t6 - 0.18e2*_t7*_t8;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.120e3*_hc0[1]*_t1*_t10*_t2 + 0.6e1*_hc0[3]*_t1*_t2*_t6 - _hc0[4]*_t9 - 0.36e2*_t11*_t8 - 0.180e3*_t4/pow(rs, 0.7e1);
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C5_z0(p, rs, _hc1);
  double _hc2[5];
  lda_c_pw_erf_C3_z0(p, rs, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _t7*_t8;
  const double _t10 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11;
  const double _t13 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t6 + _hc1[1]*_t1 + 0.24e2*_hc2[0]*_t5 + _hc2[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t10 + 0.16e2*_hc1[1]*_t6 + _hc1[2]*_t1 + 0.120e3*_hc2[0]*_t9 + 0.48e2*_hc2[1]*_t5 + _hc2[2]*_t3;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t13 + 0.168e3*_hc1[1]*_t10 + 0.24e2*_hc1[2]*_t6 + _hc1[3]*_t1 + 0.480e3*_hc2[0]*_t12 + 0.360e3*_hc2[1]*_t9 + 0.72e2*_hc2[2]*_t5 + _hc2[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t14 + 0.1680e4*_hc1[0]*_t14*_t8 + 0.1344e4*_hc1[1]*_t13 + 0.336e3*_hc1[2]*_t10 + 0.32e2*_hc1[3]*_t6 + _hc1[4]*_t1 + 0.1920e4*_hc2[1]*_t12 + 0.720e3*_hc2[2]*_t9 + 0.96e2*_hc2[3]*_t5 + _hc2[4]*_t3;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_c4_l_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t2;
  double _hc0[5];
  lda_c_pw_erf_g1(p, _t1*rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_D2(p, rs, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _hc1[0] - 0.3e1 / 0.20e2*_t3/(rs * rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t1 + _hc1[1] + (0.3e1 / 0.10e2)*_t3/(rs * rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.2e1)*_hc0[2]*_t2 + _hc1[2] - 0.9e1 / 0.10e2*_t3/(rs * rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[3] + (0.18e2 / 0.5e1)*_t3/pow(rs, 0.5e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4]*_t1 + _hc1[4] - 0.18e2*_t3/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C4_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_c4_l_z0(p, rs, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(rs, -0.6e1);
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.27e2 / 0.64e2)*_hc0[0]*_t2 - _hc0[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.27e2 / 0.16e2*_hc0[0]*_t3 + (0.27e2 / 0.32e2)*_hc0[1]*_t2 - _hc0[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.135e3 / 0.16e2)*_hc0[0]*_t4 - 0.81e2 / 0.16e2*_hc0[1]*_t3 + (0.81e2 / 0.64e2)*_hc0[2]*_t2 - _hc0[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.405e3 / 0.8e1*_hc0[0]/pow(rs, 0.7e1) + (0.135e3 / 0.4e1)*_hc0[1]*_t4 - 0.81e2 / 0.8e1*_hc0[2]*_t3 + (0.27e2 / 0.16e2)*_hc0[3]*_t2 - _hc0[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_C2_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(rs, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(rs, -0.6e1);
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.9e1 / 0.8e1)*_hc0[0]*_t2 - _hc0[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.9e1 / 0.2e1*_hc0[0]*_t3 + (0.9e1 / 0.4e1)*_hc0[1]*_t2 - _hc0[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.45e2 / 0.2e1)*_hc0[0]*_t4 - 0.27e2 / 0.2e1*_hc0[1]*_t3 + (0.27e2 / 0.8e1)*_hc0[2]*_t2 - _hc0[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.135e3*_hc0[0]/pow(rs, 0.7e1) + 0.90e2*_hc0[1]*_t4 - 0.27e2*_hc0[2]*_t3 + (0.9e1 / 0.2e1)*_hc0[3]*_t2 - _hc0[4]*_t1;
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

static inline void lda_c_pw_erf_a2_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C4_z0(p, rs, _hc1);
  double _hc2[5];
  lda_c_pw_erf_C2_z0(p, rs, _hc2);
  double _hc3[5];
  f_pw_zeta0(p, rs, _hc3);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.6e1*_t2;
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = 0.4e1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = pow(_hc0[0], 0.5e1);
  const double _t9 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.48e2*_hc0[1];
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = _t11*_t2;
  const double _t15 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.144e3*_hc3[0];
  const double _t17 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.72e2*_hc0[1];
  const double _t20 = _t17*_t6;
  const double _t21 = _t17*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t23 = 0.96e2*_hc0[1];
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t5 + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t9 + _hc1[1]*_t1 + _hc2[0]*_t7*_t8 + _hc2[1]*_t5 + _hc3[0]*_t6*_t7 + _hc3[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t15 + 0.16e2*_hc1[1]*_t9 + _hc1[2]*_t1 + 0.120e3*_hc2[0]*_t14 + _hc2[1]*_t10*_t8 + _hc2[2]*_t5 + 0.72e2*_hc3[0]*_t13 + _hc3[1]*_t10*_t6 + _hc3[2]*_t3;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t21 + 0.168e3*_hc1[1]*_t15 + 0.24e2*_hc1[2]*_t9 + _hc1[3]*_t1 + 0.480e3*_hc2[0]*_t20 + 0.360e3*_hc2[1]*_t14 + _hc2[2]*_t19*_t8 + _hc2[3]*_t5 + 0.216e3*_hc3[1]*_t13 + _hc3[2]*_t19*_t6 + _hc3[3]*_t3 + _t16*_t18;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*_hc1[0]*_t2*_t22 + 0.1344e4*_hc1[1]*_t21 + 0.336e3*_hc1[2]*_t15 + 0.32e2*_hc1[3]*_t9 + _hc1[4]*_t1 + 0.1440e4*_hc2[0]*_t12*_t22 + 0.1920e4*_hc2[1]*_t20 + 0.720e3*_hc2[2]*_t14 + _hc2[3]*_t23*_t8 + _hc2[4]*_t5 + 0.576e3*_hc3[1]*_t18 + 0.432e3*_hc3[2]*_t13 + _hc3[3]*_t23*_t6 + _hc3[4]*_t3 + _t16*_t22;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a3_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C3_z0(p, rs, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t2 + _hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t3 + 0.16e2*_hc1[1]*_t2 + _hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t4 + 0.168e3*_hc1[1]*_t3 + 0.24e2*_hc1[2]*_t2 + _hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.1344e4*_hc1[1]*_t4 + 0.336e3*_hc1[2]*_t3 + 0.32e2*_hc1[3]*_t2 + _hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a4_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_C2_z0(p, rs, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, rs, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _t7*_t8;
  const double _t10 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11;
  const double _t13 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t6 + _hc1[1]*_t1 + 0.24e2*_hc2[0]*_t5 + _hc2[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t10 + 0.16e2*_hc1[1]*_t6 + _hc1[2]*_t1 + 0.120e3*_hc2[0]*_t9 + 0.48e2*_hc2[1]*_t5 + _hc2[2]*_t3;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t13 + 0.168e3*_hc1[1]*_t10 + 0.24e2*_hc1[2]*_t6 + _hc1[3]*_t1 + 0.480e3*_hc2[0]*_t12 + 0.360e3*_hc2[1]*_t9 + 0.72e2*_hc2[2]*_t5 + _hc2[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t14 + 0.1680e4*_hc1[0]*_t14*_t8 + 0.1344e4*_hc1[1]*_t13 + 0.336e3*_hc1[2]*_t10 + 0.32e2*_hc1[3]*_t6 + _hc1[4]*_t1 + 0.1920e4*_hc2[1]*_t12 + 0.720e3*_hc2[2]*_t9 + 0.96e2*_hc2[3]*_t5 + _hc2[4]*_t3;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_a5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t2 + _hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t3 + 0.16e2*_hc1[1]*_t2 + _hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t4 + 0.168e3*_hc1[1]*_t3 + 0.24e2*_hc1[2]*_t2 + _hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.1344e4*_hc1[1]*_t4 + 0.336e3*_hc1[2]*_t3 + 0.32e2*_hc1[3]*_t2 + _hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

static inline void lda_c_pw_erf_f_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_a1_z0(p, rs, _hc1);
  double _hc2[5];
  lda_c_pw_erf_a2_z0(p, rs, _hc2);
  double _hc3[5];
  lda_c_pw_erf_a3_z0(p, rs, _hc3);
  double _hc4[5];
  lda_c_pw_erf_a4_z0(p, rs, _hc4);
  double _hc5[5];
  lda_c_pw_erf_a5_z0(p, rs, _hc5);
  const double _t1 = sqrt(rs);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((p->cam_omega) * (p->cam_omega));
  const double _t4 = _t2*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t6 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t7 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t8 = pow(p->cam_omega, 0.5e1);
  const double _t9 = pow(p->cam_omega, 0.6e1);
  const double _t10 = pow(p->cam_omega, 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = pow(_t4, -0.5e1);
  const double _t13 = _t12*_t3;
  const double _t14 = 0.8e1*_t13;
  const double _t15 = _hc0[0]*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _t7/pow(_t4, 0.6e1);
  const double _t21 = _t2*_t20;
  const double _t22 = _t13*_t15;
  const double _t23 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.240e3*_t20;
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t29 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t30 = pow(_t4, -0.7e1);
  const double _t31 = (0.3e1 / 0.8e1)/pow(rs, 0.5e1 / 0.2e1);
  const double _t32 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
  double _hc6[5];
  lda_c_pw_erf_Q(p, _t1*p->cam_omega, _hc6);
  double _hc7[5];
  f_pw_zeta0(p, rs, _hc7);
  const double _t11 = _hc1[0]*_t6 + _hc2[0]*_t7 + _hc3[0]*_t8 + _hc4[0]*_t9 + _hc5[0]*_t10 + _hc6[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc6[1]*p->cam_omega;
  const double _t17 = _hc1[1]*_t6 + _hc2[1]*_t7 + _hc3[1]*_t8 + _hc4[1]*_t9 + _hc5[1]*_t10 + (0.1e1 / 0.2e1)*_t16/_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t11*_t18;
  const double _t24 = _hc6[2]*_t3;
  const double _t25 = _hc1[2]*_t6 + _hc2[2]*_t7 + _hc3[2]*_t8 + _hc4[2]*_t9 + _hc5[2]*_t10 - 0.1e1 / 0.4e1*_t16*_t23 + (0.1e1 / 0.4e1)*_t24/rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t11*_t27;
  const double _t33 = _hc6[3]*_t6;
  const double _t34 = _hc1[3]*_t6 + _hc2[3]*_t7 + _hc3[3]*_t8 + _hc4[3]*_t9 + _hc5[3]*_t10 + _t16*_t31 + (0.1e1 / 0.8e1)*_t23*_t33 - 0.3e1 / 0.8e1*_t24*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t11*_t35;
#endif

  const double f = _hc7[0] - _t11*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc7[1] + _t11*_t14*_t15 - _t17*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc7[2] + _t14*_t19 + 0.16e2*_t17*_t22 - 0.80e2*_t19*_t21 - _t25*_t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[0]*_t26*_t28 + _hc7[3] + 0.24e2*_t13*_t17*_t18 - _t17*_t18*_t2*_t26 + 0.24e2*_t22*_t25 + 0.960e3*_t28*_t29*_t30*_t9 - _t34*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.13440e5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t10*_t36/pow(_t4, 0.8e1) + 0.32e2*_hc0[0]*_hc0[1]*_t12*_t3*_t34 - 0.960e3*_hc0[0]*_t17*_t20*_t27 + _hc7[4] + 0.5760e4*_t11*_t2*_t30*_t35*_t9 + 0.48e2*_t12*_t18*_t25*_t3 + 0.3840e4*_t17*_t27*_t29*_t30*_t9 - 0.480e3*_t18*_t21*_t25 - _t26*_t36 - _t5*(_hc1[4]*_t6 + _hc2[4]*_t7 + _hc3[4]*_t8 + _hc4[4]*_t9 + _hc5[4]*_t10 + (0.1e1 / 0.16e2)*_hc6[4]*_t32*_t7 - 0.15e2 / 0.16e2*_t16/pow(rs, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_t24/(rs * rs * rs) - _t31*_t33);
  out[4] = d4f_drs4;
#endif
}

static inline void pbe_c_erf_gws_beta_z0(const xc_func_type *p, double rs, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[5];
  lda_c_pw_erf_f_z0(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->beta*pow(_hc1[0]*_t1, params->a_c);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->a_c/_hc1[0];
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = -_hc0[1]*_t6 + _hc1[1]*_t1;
  const double _t8 = _t2*_t7;
  const double _t9 = _hc0[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t3*_t8;
  const double _t11 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t12 = _t11*params->a_c;
  const double _t13 = _t12*_t9;
  const double _t14 = _t2*(_t7 * _t7);
  const double _t15 = ((params->a_c) * (params->a_c));
  const double _t16 = _t15*_t4;
  const double _t17 = _t11*_t16;
  const double _t18 = _hc1[2]*_t1;
  const double _t19 = _hc0[1]*_t5;
  const double _t20 = 0.2e1*_hc1[1];
  const double _t21 = _hc0[2]*_t6;
  const double _t22 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = _t23*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t18 - _t19*_t20 - _t21 + 0.2e1*_t26;
  const double _t28 = _t2*_t3;
  const double _t29 = _hc0[0]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t12*_t20;
  const double _t31 = _hc0[1]*_t8;
  const double _t32 = _t9*params->a_c;
  const double _t33 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = _t33*_t34;
  const double _t36 = _t2*_t33;
  const double _t37 = (_t7 * _t7 * _t7);
  const double _t38 = ((params->a_c) * (params->a_c) * (params->a_c));
  const double _t39 = _t22*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = _t14*_t15;
  const double _t42 = _t11*_t41;
  const double _t43 = 0.3e1*_t42;
  const double _t44 = _hc0[0]*_hc0[1];
  const double _t45 = 0.3e1*_hc1[1];
  const double _t46 = _t14*_t33;
  const double _t47 = _t16*_t46;
  const double _t48 = _hc0[1]*_t28;
  const double _t49 = _hc0[0]*_t27;
  const double _t50 = _t17*_t8;
  const double _t51 = 0.4e1*_t19;
  const double _t52 = -_hc1[1]*_t51 + 0.2e1*_t18 - 0.2e1*_t21 + 0.4e1*_t26;
  const double _t53 = _hc0[3]*_t6;
  const double _t54 = _hc1[2]*_t19;
  const double _t55 = _hc0[2]*_t5;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t57;
  const double _t59 = 0.6e1*_hc1[0];
  const double _t60 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t23 + 0.6e1*_hc1[1]*_t23*_t24 + _hc1[3]*_t1 - _t45*_t55 - _t53 - 0.3e1*_t54 - _t58*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = 0.6e1*_hc1[1];
  const double _t62 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t63 = _t2*_t62;
  const double _t64 = _hc1[1]*_t33;
  const double _t65 = 0.6e1*_t36;
  const double _t66 = 0.3e1*_t27;
  const double _t67 = _t12*_t2;
  const double _t68 = _hc0[0]*_t67;
  const double _t69 = _hc0[1]*_t27;
  const double _t70 = _t17*_t2;
  const double _t71 = _t11*_t15*_t9;
  const double _t72 = 0.5e1*_t52;
  const double _t73 = _t39*_t46;
  const double _t74 = 0.4e1*_hc1[1];
  const double _t75 = _t16*_t8;
  const double _t76 = 0.24e2*_hc1[1];
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[1]*_t10 - _hc1[1]*_t13 + _t14*_t17 + _t27*_t29;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[2]*_t10 - _hc1[2]*_t13 - _t2*_t30*_t49 + 0.2e1*_t27*_t48 + _t27*_t50 + _t29*_t60 - _t30*_t31 + 0.2e1*_t32*_t35 + _t36*_t40 + _t43*_t44 - _t45*_t47 + _t50*_t52;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.4e1*_hc0[0]*_hc0[2]*_t42 + _hc0[1]*_t37*_t38*_t4*_t65 + _hc0[1]*_t71*_t72 - _hc0[2]*_t12*_t45*_t8 + _hc0[2]*_t28*_t66 + _hc0[3]*_t10 - 0.6e1*((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t32*_t62 - 0.3e1*_hc1[2]*_t12*_t31 + _hc1[2]*_t32*_t33*_t61 - 0.4e1*_hc1[2]*_t47 - _hc1[2]*_t66*_t68 - _hc1[3]*_t13 + 0.11e2*_t14*_t16*_t34*_t62 + _t24*_t43 + (_t27 * _t27)*_t70 - _t27*_t33*_t74*_t75 + _t27*_t52*_t70 + _t27*_t73 + _t29*(_hc0[1]*_hc0[2]*_t23*_t76 + 0.8e1*_hc0[1]*_hc0[3]*_hc1[0]*_t23 + ((_hc0[2]) * (_hc0[2]))*_t23*_t59 - 0.36e2*_hc0[2]*_hc1[0]*_t24*_t57 - _hc0[3]*_t5*_t74 - _hc0[4]*_t6 + 0.12e2*_hc1[2]*_t25 - 0.6e1*_hc1[2]*_t55 - _hc1[3]*_t51 + _hc1[4]*_t1 - _t58*_t76 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]/pow(_hc0[0], 0.5e1)) + 0.6e1*_t31*_t35*params->a_c + _t34*_t49*_t65*params->a_c - _t40*_t61*_t63 - 0.14e2*_t41*_t44*_t64 - _t45*_t60*_t68 + 0.3e1*_t48*_t60 + 0.2e1*_t50*_t60 + _t50*(0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_t23 - 0.12e2*_hc1[0]*_t58 + 0.12e2*_hc1[1]*_t23*_t24 + 0.2e1*_hc1[3]*_t1 - 0.2e1*_t53 - 0.6e1*_t54 - _t55*_t61) + _t52*_t73 + _t56*_t63*(_t7 * _t7 * _t7 * _t7)*((params->a_c) * (params->a_c) * (params->a_c) * (params->a_c)) - _t61*_t67*_t69 - _t64*_t72*_t75 + 0.4e1*_t69*_t71 + _t73*(0.3e1*_t18 - _t19*_t61 - 0.3e1*_t21 + 0.6e1*_t26);
  out[4] = d4f_drs4;
#endif
}

static inline void pbe_c_erf_gws_E_z0(const xc_func_type *p, double rs, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  lda_c_pw_erf_f_z0(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((params->gamma)));
  const double _t2 = xc_expm1(-_hc0[0]*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = _t1*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t7 = _t3*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _t3/((params->gamma) * (params->gamma) * (params->gamma));
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t4;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t4 + _t5*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t8 + 0.3e1*_hc0[1]*_hc0[2]*_t3*_t6 - _hc0[3]*_t4;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t3/((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)) + 0.4e1*_hc0[1]*_hc0[3]*_t7 + 0.3e1*((_hc0[2]) * (_hc0[2]))*_t7 - 0.6e1*_hc0[2]*_t5*_t8 - _hc0[4]*_t4;
  out[4] = d4f_drs4;
#endif
}

static inline void pbe_c_erf_gws_H_z0(const xc_func_type *p, double rs, double t, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  pbe_c_erf_gws_beta_z0(p, rs, _hc0);
  double _hc1[5];
  pbe_c_erf_gws_E_z0(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = _hc1[0]*params->gamma;
  const double _t4 = _t2 + _t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = (t * t * t * t);
  const double _t7 = ((params->gamma) * (params->gamma));
  const double _t8 = ((_hc1[0]) * (_hc1[0]))*_t7 + _t2*_t3 + _t5*_t6;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t11*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (t * t * t);
  const double _t14 = _t13*_t5;
  const double _t15 = _t10*_t14;
  const double _t16 = 0.2e1*_hc0[0];
  const double _t17 = _t11*_t16;
  const double _t18 = _hc0[0]*_t3;
  const double _t19 = 0.2e1*_t18;
  const double _t20 = 0.4e1*_t14;
  const double _t21 = -_t19*t - _t20;
  const double _t22 = (0.1e1 / (_t8 * _t8));
  const double _t23 = _hc1[0]*_t22;
  const double _t24 = _t21*_t23;
  const double _t25 = _t2*_t4;
  const double _t26 = _t24*_t25;
  const double _t27 = 0.2e1*_t15 + _t17*t + _t26;
  const double _t28 = _t12 + 0.1e1;
  const double _t29 = params->gamma/_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = -_t27;
  const double _t31 = params->gamma/(_t28 * _t28);
  const double _t32 = _t27*_t31;
  const double _t33 = _t1*_t5;
  const double _t34 = _t10*_t33;
  const double _t35 = 0.4e1*_hc0[0];
  const double _t36 = _t35*t;
  const double _t37 = _t24*_t4;
  const double _t38 = -_t19 - 0.12e2*_t33;
  const double _t39 = _t23*_t38;
  const double _t40 = _t25*_t39;
  const double _t41 = 0.4e1*_t18;
  const double _t42 = 0.8e1*_t14;
  const double _t43 = -_t41*t - _t42;
  const double _t44 = _t21*_t43;
  const double _t45 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _t25*_t46;
  const double _t48 = _t44*_t47;
  const double _t49 = _t17 + _t20*_t24 + 0.10e2*_t34 + _t36*_t37 + _t40 + _t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _t11*_t35;
  const double _t51 = -_t10*_t20 - 0.2e1*_t26 - _t50*t;
  const double _t52 = params->gamma/(_t28 * _t28 * _t28);
  const double _t53 = _t30*_t52;
  const double _t54 = _t27*_t53;
  const double _t55 = _t30*_t31;
  const double _t56 = 0.2e1*_t55;
  const double _t57 = -_t49;
  const double _t58 = 0.24e2*_t5;
  const double _t59 = _t10*_t58;
  const double _t60 = 0.24e2*_t13;
  const double _t61 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _t23*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _t61*_t62;
  const double _t64 = 0.6e1*_t14;
  const double _t65 = 0.30e2*_t33;
  const double _t66 = _hc0[0]*_t4;
  const double _t67 = 0.6e1*_t24;
  const double _t68 = 0.6e1*t;
  const double _t69 = _t39*_t66;
  const double _t70 = _t44*_t46;
  const double _t71 = _t66*_t70;
  const double _t72 = -0.24e2*_t33 - _t41;
  const double _t73 = _t21*_t72;
  const double _t74 = _t43*_t47;
  const double _t75 = 0.2e1*_t74;
  const double _t76 = 0.6e1*_t18;
  const double _t77 = 0.12e2*_t14;
  const double _t78 = -_t76*t - _t77;
  const double _t79 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t80 = _hc1[0]*_t79;
  const double _t81 = _t78*_t80;
  const double _t82 = _t44*_t81;
  const double _t83 = _t24*_t65 + _t25*_t82 + _t38*_t75 + _t39*_t64 + _t47*_t73 + _t59*t - _t60*_t63 + _t64*_t70 + _t66*_t67 + _t68*_t69 + _t68*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t27*_t51;
  const double _t85 = _hc0[0]*_t68;
  const double _t86 = params->gamma/(_t28 * _t28 * _t28 * _t28);
  const double _t87 = _t86*(-_t11*_t85 - 0.6e1*_t15 - 0.3e1*_t26);
  const double _t88 = _t30*_t87;
  const double _t89 = _t51*_t53;
  const double _t90 = 0.3e1*_t89;
  const double _t91 = 0.8e1*t;
  const double _t92 = _t66*_t91;
  const double _t93 = -_t24*_t42 - _t24*_t92 - 0.20e2*_t34 - 0.2e1*_t40 - 0.2e1*_t48 - _t50;
  const double _t94 = 0.2e1*_t57;
  const double _t95 = 0.3e1*_t57;
  const double _t96 = 0.3e1*_t55;
  const double _t97 = -_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t24*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = 0.60e2*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t43*_t46;
  const double _t101 = _t100*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t13*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _t4*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = 0.48e2*_t102*_t103;
  const double _t105 = _t46*_t73;
  const double _t106 = 0.16e2*_t14;
  const double _t107 = _t100*_t38;
  const double _t108 = 0.3e1*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t25*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t109*(-0.36e2*_t33 - _t76);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t25*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = 0.2e1*_t111;
  const double _t113 = _t38*_t43;
  const double _t114 = _t44*_t78;
  const double _t115 = _hc1[0]*_t25/pow(_t8, 0.5e1);
  const double _t116 = _t115*(-_t106 - _t18*_t91);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = _hc1[1]*params->gamma;
  const double _t118 = _hc0[1]*_t1;
  const double _t119 = _t117 + _t118;
  const double _t120 = _t10*_t119;
  const double _t121 = _t120*_t2;
  const double _t122 = _t4*_t9;
  const double _t123 = _hc1[1]*_t2;
  const double _t124 = _t122*_t123;
  const double _t125 = _t11*_t118;
  const double _t126 = _hc0[0]*_hc0[1];
  const double _t127 = 0.2e1*_t6;
  const double _t128 = _hc1[0]*_t7;
  const double _t129 = 0.2e1*_hc1[1];
  const double _t130 = _t117*_t2;
  const double _t131 = _t118*_t3;
  const double _t132 = -_t126*_t127 - _t128*_t129 - _t130 - _t131;
  const double _t133 = _t132*_t23;
  const double _t134 = _t133*_t25;
  const double _t135 = _t121 + _t124 + _t125 + _t134;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = _t135*_t31;
  const double _t137 = 0.4e1*_t10;
  const double _t138 = _t13*_t137;
  const double _t139 = _t14*_t9;
  const double _t140 = _t120*_t16;
  const double _t141 = _t122*_t129;
  const double _t142 = _hc0[0]*_t141;
  const double _t143 = 0.2e1*_t11;
  const double _t144 = _hc0[1]*_t143;
  const double _t145 = _t119*_t2;
  const double _t146 = _t145*_t24;
  const double _t147 = _t21*_t22;
  const double _t148 = _t123*_t4;
  const double _t149 = _t118*_t4;
  const double _t150 = _t149*_t24;
  const double _t151 = _t117*_t16;
  const double _t152 = 0.2e1*_t3;
  const double _t153 = _hc0[1]*_t152;
  const double _t154 = 0.8e1*_t13;
  const double _t155 = _t126*_t154;
  const double _t156 = -_t151*t - _t153*t - _t155;
  const double _t157 = _t156*_t23;
  const double _t158 = _t157*_t25;
  const double _t159 = 0.2e1*_t14;
  const double _t160 = _t16*t;
  const double _t161 = _t132*_t62;
  const double _t162 = _t132*_t47;
  const double _t163 = _t162*_t43;
  const double _t164 = _t126*_t138 + _t129*_t139 + _t133*_t159 + _t140*t + _t142*t + _t144*t + _t146 + _t147*_t148 + _t150 + _t158 + _t160*_t161 + _t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = _t135*_t53;
  const double _t166 = _hc0[1]*_t2;
  const double _t167 = 0.20e2*_t10;
  const double _t168 = _hc1[1]*_t9;
  const double _t169 = 0.10e2*_t33;
  const double _t170 = _hc1[1]*_t147;
  const double _t171 = _t119*_t35;
  const double _t172 = _t36*_t4;
  const double _t173 = _t22*_t38;
  const double _t174 = 0.4e1*_hc0[1];
  const double _t175 = 0.24e2*_t2;
  const double _t176 = -_hc0[1]*_t175 - _t151 - _t153;
  const double _t177 = _t176*_t23;
  const double _t178 = _t156*_t62;
  const double _t179 = _t16*_t62;
  const double _t180 = _t44*_t45;
  const double _t181 = _t100*_t132;
  const double _t182 = _t101*_t36;
  const double _t183 = _t132*_t43;
  const double _t184 = _t111*_t183 + _t132*_t179 + _t132*_t182 + _t133*_t169 + _t140 + _t142 + _t144 + _t145*_t39 + _t145*_t70 + _t148*_t173 + _t148*_t180 + _t149*_t39 + _t149*_t70 + _t155*_t24 + _t156*_t75 + _t157*_t20 + _t162*_t72 + _t166*_t167 + _t168*_t169 + _t170*_t172 + _t170*_t20 + _t171*_t98 + _t174*_t4*_t98 + _t177*_t25 + _t178*_t36 + _t181*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _t135*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t186 = _t135*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t187 = _t186*_t51;
  const double _t188 = _t164*_t31;
  const double _t189 = _t58*t;
  const double _t190 = _t60*_t61;
  const double _t191 = _t119*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _hc1[1]*_t22;
  const double _t193 = _t192*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _t126*_t13;
  const double _t195 = 0.12e2*_t194;
  const double _t196 = _hc1[1]*_t173;
  const double _t197 = _hc0[0]*_t119;
  const double _t198 = 0.6e1*_t66;
  const double _t199 = _hc0[1]*_t4;
  const double _t200 = _t119*_t85;
  const double _t201 = _t66*_t68;
  const double _t202 = _hc0[1]*_t68;
  const double _t203 = _t202*_t4;
  const double _t204 = _t176*_t62;
  const double _t205 = _hc1[1]*_t180;
  const double _t206 = _t100*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t148*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t208 = 0.2e1*_t145;
  const double _t209 = _t129*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _t209*_t45;
  const double _t211 = 0.2e1*_t149;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t212 = 0.12e2*t;
  const double _t213 = _t176*_t47;
  const double _t214 = 0.3e1*_t43;
  const double _t215 = _t156*_t47;
  const double _t216 = _t132*_t64;
  const double _t217 = _t46*_t72;
  const double _t218 = _t132*_t201;
  const double _t219 = _t148*_t79;
  const double _t220 = _t183*_t81;
  const double _t221 = _t132*_t72;
  const double _t222 = _t183*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t223 = -_t135;
  const double _t224 = _hc1[2]*params->gamma;
  const double _t225 = _hc0[2]*_t1;
  const double _t226 = _t224 + _t225;
  const double _t227 = _t10*_t226;
  const double _t228 = _t2*_t227;
  const double _t229 = _hc1[2]*_t122;
  const double _t230 = _t2*_t229;
  const double _t231 = _t145*_t9;
  const double _t232 = 0.2e1*_t118;
  const double _t233 = _t132*_t22;
  const double _t234 = _hc0[0]*_hc0[2];
  const double _t235 = 0.2e1*_t128;
  const double _t236 = _t2*_t224;
  const double _t237 = _t225*_t3;
  const double _t238 = ((_hc0[1]) * (_hc0[1]));
  const double _t239 = _t238*_t6;
  const double _t240 = ((_hc1[1]) * (_hc1[1]))*_t7;
  const double _t241 = _t117*_t118;
  const double _t242 = -_hc1[2]*_t235 - _t127*_t234 - _t236 - _t237 - 0.2e1*_t239 - 0.2e1*_t240 - 0.2e1*_t241;
  const double _t243 = _t23*_t242;
  const double _t244 = _t243*_t25;
  const double _t245 = 0.4e1*_t6;
  const double _t246 = 0.4e1*_t128;
  const double _t247 = -_hc1[1]*_t246 - _t126*_t245 - 0.2e1*_t130 - 0.2e1*_t131;
  const double _t248 = _t162*_t247;
  const double _t249 = _t11*_t225 + _t118*_t141 + _t120*_t232 + _t129*_t231 + _t133*_t208 + _t161*_t232 + _t209*_t233 + _t228 + _t230 + _t244 + _t248;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t186*_t223;
  const double _t251 = _t249*_t31;
  const double _t252 = _t223*_t31;
  const double _t253 = -_t164;
  const double _t254 = 0.2e1*_t139;
  const double _t255 = _t13*_t238;
  const double _t256 = _t16*_t227;
  const double _t257 = _t168*_t171;
  const double _t258 = _t16*_t229;
  const double _t259 = _t120*_t174;
  const double _t260 = _hc1[1]*_t122;
  const double _t261 = _t174*_t260;
  const double _t262 = _hc0[2]*_t143;
  const double _t263 = _t2*_t226;
  const double _t264 = _hc1[2]*_t147;
  const double _t265 = _t225*_t4;
  const double _t266 = _t129*_t147;
  const double _t267 = _t119*_t232;
  const double _t268 = _t209*_t22;
  const double _t269 = _t132*_t192;
  const double _t270 = _t133*_t171;
  const double _t271 = _t132*_t193;
  const double _t272 = _t161*_t174;
  const double _t273 = _t16*_t224;
  const double _t274 = 0.4e1*_t117;
  const double _t275 = _hc0[1]*_t274;
  const double _t276 = _hc0[2]*_t152;
  const double _t277 = _t154*_t234;
  const double _t278 = 0.8e1*_t255;
  const double _t279 = -_t273*t - _t275*t - _t276*t - _t277 - _t278;
  const double _t280 = _t23*_t279;
  const double _t281 = _hc0[0]*_t274;
  const double _t282 = _t174*_t3;
  const double _t283 = 0.16e2*_t13;
  const double _t284 = _t126*_t283;
  const double _t285 = -_t281*t - _t282*t - _t284;
  const double _t286 = _t156*_t247;
  const double _t287 = _t242*_t62;
  const double _t288 = _t132*_t247;
  const double _t289 = _t288*_t46;
  const double _t290 = _t103*_t288;
  const double _t291 = _t242*_t47;
  const double _t292 = _hc1[2]*_t254 + _t111*_t288 + _t133*_t155 + _t137*_t255 + _t138*_t234 + _t145*_t266 + _t149*_t266 + _t155*_t168 + _t156*_t268 + _t157*_t208 + _t159*_t243 + _t159*_t289 + _t160*_t287 + _t160*_t290 + _t162*_t285 + _t178*_t232 + _t181*_t208 + _t181*_t211 + _t183*_t210 + _t20*_t269 + _t24*_t263 + _t24*_t265 + _t24*_t267 + _t25*_t264 + _t25*_t280 + _t256*t + _t257*t + _t258*t + _t259*t + _t261*t + _t262*t + _t270*t + _t271*_t36 + _t272*t + _t286*_t47 + _t291*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t293 = _t164*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t294 = 0.2e1*_t223;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t295 = _t294*_t51;
  const double _t296 = 0.2e1*_t253;
  const double _t297 = 0.40e2*_t166;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = _hc1[2]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t299 = _t1*_t238;
  const double _t300 = _t156*_t192;
  const double _t301 = 0.8e1*_hc1[1];
  const double _t302 = _t301*t;
  const double _t303 = _t147*_t302;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t304 = _hc1[2]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t305 = _hc0[1]*_t91;
  const double _t306 = _t119*_t24;
  const double _t307 = 0.4e1*_hc0[2]*t;
  const double _t308 = _t129*_t173;
  const double _t309 = _t197*_t91;
  const double _t310 = _t156*_t22;
  const double _t311 = _t302*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _t23*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t313 = _t129*_t180;
  const double _t314 = _t279*_t62;
  const double _t315 = 0.4e1*_t145;
  const double _t316 = _t207*_t43;
  const double _t317 = 0.4e1*_t118;
  const double _t318 = _hc1[1]*_t45;
  const double _t319 = _t183*_t318;
  const double _t320 = 0.2e1*_t285;
  const double _t321 = _t20*_t46;
  const double _t322 = _t132*_t285;
  const double _t323 = _t183*_t45;
  const double _t324 = _t132*_t217;
  const double _t325 = _t103*_t36;
  const double _t326 = _t20*_t242;
  const double _t327 = _t288*_t81;
  const double _t328 = _t111*_t242;
  const double _t329 = _t288*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t330 = -0.2e1*_t121 - 0.2e1*_t125 - 0.2e1*_t134 - _t141*_t2;
  const double _t331 = -_t249;
  const double _t332 = _hc1[3]*params->gamma;
  const double _t333 = _hc0[3]*_t1;
  const double _t334 = _t332 + _t333;
  const double _t335 = _t10*_t2;
  const double _t336 = _t122*_t2;
  const double _t337 = _t123*_t9;
  const double _t338 = 0.3e1*_t226;
  const double _t339 = 0.3e1*_t145;
  const double _t340 = 0.3e1*_t118;
  const double _t341 = _t118*_t119;
  const double _t342 = 0.6e1*_t341;
  const double _t343 = 0.3e1*_t225;
  const double _t344 = 0.3e1*_t263;
  const double _t345 = _t119*_t123;
  const double _t346 = 0.6e1*_t345;
  const double _t347 = 0.3e1*_t304;
  const double _t348 = 0.6e1*_t149;
  const double _t349 = _t148*_t22;
  const double _t350 = 0.3e1*_t242;
  const double _t351 = _hc0[0]*_hc0[3];
  const double _t352 = 0.6e1*_t6;
  const double _t353 = _hc0[1]*_hc0[2];
  const double _t354 = 0.6e1*_t7;
  const double _t355 = _hc1[1]*_t354;
  const double _t356 = _t2*_t332;
  const double _t357 = _t118*_t224;
  const double _t358 = _t117*_t225;
  const double _t359 = -_hc1[2]*_t355 - _hc1[3]*_t235 - _t127*_t351 - _t3*_t333 - _t352*_t353 - _t356 - 0.3e1*_t357 - 0.3e1*_t358;
  const double _t360 = 0.3e1*_t207;
  const double _t361 = 0.3e1*_t149;
  const double _t362 = -_hc1[2]*_t246 - _t118*_t274 - _t152*_t225 - _t234*_t245 - 0.2e1*_t236 - 0.4e1*_t239 - 0.4e1*_t240;
  const double _t363 = 0.2e1*_t247;
  const double _t364 = -_hc1[0]*_t355 - _t126*_t352 - 0.3e1*_t130 - 0.3e1*_t131;
  const double _t365 = _t288*_t364;
  const double _t366 = _hc1[3]*_t336 + _t109*_t365 + _t11*_t333 + _t120*_t343 + _t133*_t342 + _t133*_t344 + _t161*_t343 + _t162*_t362 + _t168*_t342 + _t227*_t340 + _t229*_t340 + _t233*_t346 + _t233*_t347 + _t243*_t339 + _t260*_t343 + _t269*_t348 + _t287*_t340 + _t288*_t360 + _t289*_t339 + _t289*_t361 + _t291*_t363 + _t298*_t339 + _t312*_t359 + _t334*_t335 + _t337*_t338 + _t349*_t350;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t367 = _t223*_t330;
  const double _t368 = _t135*_t367;
  const double _t369 = _t249*_t52;
  const double _t370 = _t186*_t330;
  const double _t371 = _t147*_t25;
  const double _t372 = 0.12e2*_hc1[2];
  const double _t373 = _t372*_t9;
  const double _t374 = 0.12e2*_t168;
  const double _t375 = _t13*_t234;
  const double _t376 = 0.12e2*_t353;
  const double _t377 = _t226*_t85;
  const double _t378 = _hc1[3]*_t122;
  const double _t379 = _t119*_t374;
  const double _t380 = _hc0[1]*t;
  const double _t381 = _hc0[2]*_t68;
  const double _t382 = _hc0[3]*t;
  const double _t383 = _t2*_t334;
  const double _t384 = 0.3e1*_t265;
  const double _t385 = _t126*_t60;
  const double _t386 = 0.12e2*_t133;
  const double _t387 = _hc1[2]*_t22;
  const double _t388 = _t119*_t386;
  const double _t389 = 0.12e2*_t271;
  const double _t390 = _t117*_t68;
  const double _t391 = _t192*_t242;
  const double _t392 = _t339*_t46;
  const double _t393 = _t361*_t46;
  const double _t394 = _t191*_t242;
  const double _t395 = _t23*_t359;
  const double _t396 = _t359*_t62;
  const double _t397 = _t288*_t318;
  const double _t398 = _t247*_t46;
  const double _t399 = _t132*_t362;
  const double _t400 = _t399*_t46;
  const double _t401 = _t109*_t288;
  const double _t402 = _t109*_t364;
  const double _t403 = _t242*_t247;
  const double _t404 = _t103*_t399;
  const double _t405 = _t365*_t80;
  const double _t406 = _t4*_t405;
  const double _t407 = 0.4e1*_t337;
  const double _t408 = 0.4e1*_t148;
  const double _t409 = _hc1[4]*params->gamma;
  const double _t410 = _hc0[4]*_t1;
  const double _t411 = 0.6e1*_t263;
  const double _t412 = 0.4e1*_hc1[3];
  const double _t413 = _t118*_t226;
  const double _t414 = 0.6e1*_t225;
  const double _t415 = 0.4e1*_t333;
  const double _t416 = _t233*_t372;
  const double _t417 = _t22*_t242;
  const double _t418 = 0.12e2*_t345;
  const double _t419 = 0.6e1*_t304;
  const double _t420 = 0.12e2*_t149;
  const double _t421 = _t288*_t45;
  const double _t422 = 0.8e1*_t6;
  const double _t423 = _hc1[1]*_t7;
  const double _t424 = 0.8e1*_t242*_t398;
#endif

  const double f = params->gamma*xc_log1p(_t12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t27*_t29;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t29*_t49 + _t30*_t32;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t29*_t83 + _t32*_t57 + _t49*_t56 + _t51*_t54;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t29*(-0.192e3*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t23*_t6 - 0.216e3*_t1*_t63 - 0.72e2*_t101*_t102 - _t104*_t21 + _t105*_t42 + _t105*_t92 + _t106*_t107 + 0.16e2*_t107*_t66*t + _t108*_t38*_t47 + _t110*_t44 + 0.3e1*_t111*_t113 + _t112*_t73 + _t114*_t116 + _t39*_t99 + _t42*_t82 + 0.96e2*_t5*_t98 + _t59 + 0.12e2*_t69 + _t70*_t99 + 0.12e2*_t71 + _t82*_t92) + _t31*_t49*_t95 + _t32*_t97 + _t49*_t90 + _t52*_t84*_t94 + _t54*_t93 + _t83*_t96 + _t84*_t88;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t135*_t29;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t136*_t30 + _t164*_t29;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t136*_t57 + _t164*_t56 + _t165*_t51 + _t184*_t29;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t136*_t97 + _t164*_t90 + _t165*_t93 + _t184*_t96 + _t185*_t88 + _t187*_t94 + _t188*_t95 + _t29*(0.6e1*_hc0[0]*_t178 - 0.72e2*_hc0[1]*_t14*_t62 + 0.48e2*_t10*_t126*t - _t104*_t132 + _t105*_t145 + _t105*_t149 + _t107*_t208 + _t107*_t211 + _t108*_t215 + _t110*_t183 + _t111*_t156*_t214 + _t112*_t221 + _t113*_t210 + _t114*_t219 + _t116*_t222 + _t133*_t189 + _t145*_t82 + _t149*_t82 + _t157*_t65 + 0.60e2*_t166*_t24 + _t168*_t189 + _t170*_t198 + _t170*_t65 + _t177*_t64 + _t181*_t198 + _t181*_t65 - _t190*_t191 - _t190*_t193 + _t195*_t39 + _t195*_t70 + _t196*_t201 + _t196*_t64 + _t197*_t67 + _t199*_t67 + _t200*_t39 + _t200*_t70 + _t201*_t205 + _t201*_t220 + _t203*_t39 + _t203*_t70 + _t204*_t85 + _t205*_t64 + _t206*_t212*_t66 + _t206*_t77 + _t207*_t73 + _t213*_t214 + _t216*_t217 + _t216*_t43*_t81 + _t217*_t218);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t136*_t223 + _t249*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t136*_t253 + _t164*_t252 + _t250*_t51 + _t251*_t30 + _t29*_t292;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t136*_t184 + _t184*_t252 + _t185*_t223*_t87 + _t187*_t296 + _t188*_t296 + _t249*_t89 + _t250*_t93 + _t251*_t57 + _t29*(_hc0[2]*_t167*_t2 + _t100*_t326 + _t101*_t132*_t305 + _t101*_t156*_t317 + _t110*_t288 + _t112*_t286 + _t112*_t322 + _t116*_t329 + _t133*_t297 + _t145*_t308 + _t145*_t313 + _t149*_t308 + _t149*_t313 + 0.4e1*_t156*_t316 + _t157*_t284 + _t157*_t309 + _t16*_t290 + _t162*(-0.48e2*_t166 - _t281 - _t282) + _t167*_t299 + _t168*_t297 + _t169*_t243 + _t169*_t289 + _t169*_t298 + _t170*_t284 + _t172*_t264 + _t172*_t327 + _t173*_t304 + _t176*_t268 + _t177*_t208 + _t178*_t305 + _t179*_t242 + _t180*_t304 + _t181*_t284 + _t181*_t309 + _t182*_t242 + _t197*_t303 + _t199*_t303 + _t20*_t264 + _t20*_t280 + _t20*_t327 + _t204*_t232 + _t206*_t315 + _t208*_t220 + _t208*_t324 + _t209*_t222*_t79 + _t210*_t221 + _t211*_t220 + _t211*_t324 + _t213*_t247 + _t215*_t320 + _t226*_t24*_t36 + _t24*_t277 + _t24*_t278 + _t256 + _t257 + _t258 + _t259 + _t261 + _t262 + _t263*_t39 + _t263*_t70 + _t265*_t39 + _t265*_t70 + _t267*_t39 + _t267*_t70 + 0.20e2*_t269*_t33 + _t270 + _t271*_t35 + _t272 + _t279*_t75 + _t286*_t321 + _t286*_t325 + _t291*_t72 + _t300*_t42 + _t305*_t306 + _t307*_t37 + _t310*_t311 + _t311*_t323 + _t312*(-_hc0[2]*_t175 - _t273 - _t275 - _t276 - 0.24e2*_t299) + _t314*_t36 + _t319*_t42 + _t321*_t322 + _t322*_t325 + _t328*_t43) + _t292*_t56 + _t293*_t295;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t136*_t331 + _t250*_t330 + _t251*_t294 + _t29*_t366;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t136*_t292 + _t187*_t331 + _t188*_t331 + _t250*(-_t10*_t155 - _t11*_t174*t - _t120*_t36 - _t129*_t371 - _t133*_t20 - 0.2e1*_t146 - 0.2e1*_t150 - 0.2e1*_t158 - _t161*_t36 - 0.2e1*_t163 - _t168*_t20 - _t260*_t36) + _t251*_t296 + 0.2e1*_t252*_t292 + _t253*_t370 + _t29*(_hc1[3]*_t254 + _hc1[3]*_t371 + _t10*_t13*_t376 + _t10*_t160*_t334 + _t100*_t149*_t350 + _t100*_t242*_t339 + _t111*_t399 + _t116*_t365 + _t118*_t24*_t338 + _t120*_t381 + _t123*_t147*_t338 + _t133*_t377 + _t138*_t351 + _t143*_t382 + _t157*_t342 + _t157*_t344 + _t159*_t395 + _t159*_t400 + _t159*_t405 + _t160*_t378 + _t160*_t396 + _t160*_t404 + _t160*_t406 + _t161*_t381 + _t162*(-_t117*_t305 - _t224*_t36 - _t234*_t283 - 0.16e2*_t255 - _t3*_t307) + _t168*_t377 + _t170*_t342 + _t170*_t384 + _t178*_t343 + _t181*_t342 + _t181*_t344 + _t181*_t384 + _t194*_t373 + _t195*_t243 + _t195*_t289 + _t197*_t212*_t269 + _t200*_t289 + _t200*_t298 + _t201*_t391 + _t201*_t397 + _t202*_t227 + _t202*_t229 + _t202*_t287 + _t202*_t290 + _t215*_t362 + _t216*_t247*_t318 + _t216*_t387 + _t218*_t387 + 0.3e1*_t219*_t329 + _t24*_t383 + _t255*_t374 + _t255*_t386 + _t260*_t381 + _t264*_t339 + _t264*_t361 + _t269*_t385 + 0.3e1*_t279*_t349 + _t279*_t363*_t47 + _t280*_t339 + _t286*_t360 + _t286*_t392 + _t286*_t393 + _t286*_t402 + _t291*_t320 + _t300*_t348 + _t306*_t343 + _t310*_t346 + _t310*_t347 + _t312*(-_hc0[2]*_t390 - _t152*_t382 - _t154*_t351 - _t160*_t332 - _t202*_t224 - _t353*_t60) + _t314*_t340 + _t316*_t350 + _t319*_t348 + _t322*_t360 + _t322*_t392 + _t322*_t393 + _t322*_t402 + _t323*_t346 + _t323*_t347 + _t325*_t403 + _t326*_t398 + _t327*_t339 + _t327*_t361 + _t328*_t363 + _t333*_t37 + _t359*_t74 + _t374*_t375 + _t375*_t386 + _t379*_t380 + _t380*_t388 + _t380*_t389 + _t391*_t64 + _t394*_t85 + _t401*(-_hc0[0]*_t390 - _t202*_t3 - _t385)) + _t293*_t367 + _t295*_t369 + _t366*_t55 + _t368*_t87;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -_t136*_t366 + _t250*(-_t119*_t407 - _t120*_t317 - _t133*_t315 - _t143*_t225 - _t161*_t317 - 0.2e1*_t228 - 0.2e1*_t230 - _t233*_t408 - 0.2e1*_t244 - 0.2e1*_t248 - _t260*_t317) + 0.3e1*_t251*_t331 + 0.3e1*_t252*_t366 + _t29*(_hc1[4]*_t336 + _t11*_t410 + _t115*_t365*(-_t126*_t422 - _t128*_t301 - 0.4e1*_t130 - 0.4e1*_t131) + _t118*_t137*_t334 + 0.12e2*_t118*_t394 + _t120*_t415 + 0.12e2*_t123*_t226*_t233 + 0.4e1*_t133*_t383 + _t145*_t416 + _t145*_t424 + _t149*_t416 + _t149*_t424 + _t161*_t415 + _t162*(-_hc1[3]*_t246 - _t152*_t333 - _t245*_t351 - 0.2e1*_t356 - 0.6e1*_t357 - 0.6e1*_t358 - _t372*_t423 - _t376*_t6) + 0.4e1*_t207*_t399 + _t225*_t379 + _t225*_t388 + _t225*_t389 + _t227*_t414 + _t229*_t414 + _t231*_t412 + _t233*_t25*_t412 + _t243*_t411 + _t247*_t350*_t402 + 0.3e1*_t247*_t359*_t47 + _t25*_t301*_t403*_t45 + _t260*_t415 + 0.24e2*_t269*_t341 + _t287*_t414 + 0.12e2*_t289*_t341 + _t289*_t411 + _t290*_t414 + 0.3e1*_t291*_t362 + _t298*_t411 + _t312*(-_hc0[0]*_hc0[4]*_t127 - _hc0[1]*_hc0[3]*_t422 - ((_hc0[2]) * (_hc0[2]))*_t352 - ((_hc1[2]) * (_hc1[2]))*_t354 - 0.8e1*_hc1[3]*_t423 - _hc1[4]*_t235 - _t2*_t409 - _t224*_t414 - _t274*_t333 - _t3*_t410 - _t317*_t332) + _t315*_t395 + _t315*_t400 + _t315*_t405 + _t317*_t378 + _t317*_t396 + _t317*_t404 + _t317*_t406 + _t334*_t407 + _t335*(_t409 + _t410) + _t341*_t373 + 0.4e1*_t349*_t359 + _t365*_t408*_t79 + _t374*_t413 + _t386*_t413 + _t391*_t420 + _t397*_t420 + 0.2e1*_t399*_t402 + _t401*(-_hc1[0]*_hc1[2]*_t354 - _t234*_t352 - 0.3e1*_t236 - 0.3e1*_t237 - 0.6e1*_t239 - 0.6e1*_t240 - 0.6e1*_t241) + _t417*_t418 + _t417*_t419 + _t418*_t421 + _t419*_t421) + 0.2e1*_t331*_t370 + 0.3e1*_t367*_t369 + _t368*_t86*(-0.3e1*_t121 - 0.3e1*_t124 - 0.3e1*_t125 - 0.3e1*_t134);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  lda_c_pw_erf_f_z0(p, _t1, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_H_z0(p, _t1, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = sqrt(gaa);
  const double _t4 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1);
  const double _t5 = _t3*_t4;
  const double _t7 = (0.1e1 / 0.6e1)*_t1/(na * POW_1_3(na));
  double _hc0[5];
  lda_c_pw_erf_f_z0(p, _t2, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_H_z0(p, _t2, (0.1e1 / 0.12e2)*_t5/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t6 = _hc0[0] + _hc1[0];

  const double zk = _t6;
  const double dF_dna = _t6 + na*(-_hc0[1]*_t7 - 0.7e1 / 0.72e2*_hc1[1]*_t5/pow(na, 0.13e2 / 0.6e1) - _hc1[5]*_t7);
  const double dF_dgaa = (0.1e1 / 0.24e2)*_hc1[1]*_t4/(_t3*pow(na, 0.1e1 / 0.6e1));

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = pow(na, -0.7e1 / 0.6e1);
  const double _t5 = sqrt(gaa);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t7 = pow(0.3e1, 0.5e1 / 0.6e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / 0.6e1)*_t11;
  const double _t13 = _t12*_t2;
  const double _t15 = pow(na, -0.13e2 / 0.6e1);
  const double _t16 = (0.7e1 / 0.72e2)*_t15;
  const double _t17 = pow(na, -0.1e1 / 0.6e1);
  const double _t18 = (0.1e1 / (_t5));
  const double _t21 = (0.1e1 / 0.3e1)*_t11;
  const double _t23 = (0.2e1 / 0.9e1)/(na * na * POW_1_3(na));
  const double _t24 = _t16*_t8;
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  double _hc0[5];
  lda_c_pw_erf_f_z0(p, _t3, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_H_z0(p, _t3, (0.1e1 / 0.12e2)*_t4*_t8, _hc1);
  const double _t9 = _hc0[0] + _hc1[0];
  const double _t10 = _hc0[1]*_t2;
  const double _t14 = _hc1[1]*_t8;
  const double _t19 = _hc1[1]*_t18*_t7;
  const double _t20 = (0.1e1 / 0.24e2)*_t19;
  const double _t22 = _hc1[5]*_t2;

  const double zk = _t9;
  const double dF_dna = _t9 + na*(-_hc1[5]*_t13 - _t10*_t12 - _t14*_t16);
  const double dF_dgaa = _t17*_t20;
  const double d2F_dna2 = -_t10*_t21 - 0.7e1 / 0.36e2*_t14*_t15 - _t21*_t22 + na*((0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + _t10*_t23 - _t13*(-_hc1[6]*_t24 - _hc1[9]*_t13) + (0.91e2 / 0.432e3)*_t14/pow(na, 0.19e2 / 0.6e1) + _t22*_t23 - _t24*(-_hc1[2]*_t24 - _hc1[6]*_t13));
  const double d2F_dna_dgaa = _t20*_t4 + na*(-0.7e1 / 0.576e3*_hc1[2]*_t1*_t25/(na * na * na * POW_1_3(na)) - 0.1e1 / 0.48e2*M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[6]*_t18/(_t6*pow(na, 0.5e1 / 0.2e1)) - 0.7e1 / 0.144e3*_t15*_t19);
  const double d2F_dgaa2 = -0.1e1 / 0.48e2*_hc1[1]*_t17*_t7/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.192e3)*_hc1[2]*_t1*_t11*_t25/gaa;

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(na);
  const double _t7 = pow(na, -0.7e1 / 0.6e1);
  const double _t8 = sqrt(gaa);
  const double _t9 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t15 = (0.1e1 / (na * POW_1_3(na)));
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = _t16*_t4;
  const double _t19 = pow(na, -0.13e2 / 0.6e1);
  const double _t20 = (0.7e1 / 0.72e2)*_t19;
  const double _t21 = pow(na, -0.1e1 / 0.6e1);
  const double _t22 = (0.1e1 / (_t8));
  const double _t23 = _t11*_t22;
  const double _t26 = (0.1e1 / 0.3e1)*_t15;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = (0.2e1 / 0.9e1)*_t28;
  const double _t32 = pow(na, -0.19e2 / 0.6e1);
  const double _t33 = (0.91e2 / 0.432e3)*_t32;
  const double _t34 = _t12*_t20;
  const double _t37 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t40 = (0.7e1 / 0.576e3)*_t39;
  const double _t41 = (0.7e1 / 0.144e3)*_t19;
  const double _t42 = M_CBRT2;
  const double _t43 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t44 = (0.1e1 / (_t10));
  const double _t46 = pow(na, -0.5e1 / 0.2e1);
  const double _t47 = (0.1e1 / 0.48e2)*_t22*_t46;
  const double _t48 = (0.1e1 / (gaa));
  const double _t49 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t51 = (0.2e1 / 0.3e1)*_t28;
  const double _t52 = (0.14e2 / 0.27e2)*_t39;
  const double _t53 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = _t29*_t4;
  const double _t55 = _t12*_t33;
  const double _t59 = _t23*_t41;
  const double _t60 = _t2*_t37*_t40;
  const double _t61 = _t43*_t44*_t47;
  double _hc0[5];
  lda_c_pw_erf_f_z0(p, _t6, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_H_z0(p, _t6, (0.1e1 / 0.12e2)*_t12*_t7, _hc1);
  const double _t13 = _hc0[0] + _hc1[0];
  const double _t14 = _hc0[1]*_t4;
  const double _t18 = _hc1[1]*_t12;
  const double _t24 = _hc1[1]*_t23;
  const double _t25 = (0.1e1 / 0.24e2)*_t24;
  const double _t27 = _hc1[5]*_t4;
  const double _t30 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t31 = _t30/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t35 = -_hc1[6]*_t34 - _hc1[9]*_t17;
  const double _t36 = -_hc1[2]*_t34 - _hc1[6]*_t17;
  const double _t38 = _hc1[2]*_t2*_t37;
  const double _t45 = _hc1[6]*_t42*_t43*_t44;
  const double _t50 = (0.1e1 / 0.48e2)*_hc1[1]*_t11*_t49;
  const double _t56 = -_hc1[10]*_t17 - _hc1[7]*_t34;
  const double _t57 = _t38*_t39;
  const double _t58 = _t22*_t45;
  const double _t62 = _hc1[7]*_t42;
  const double _t63 = sqrt(0.3e1)*sqrt(M_PI)*_hc1[3];

  const double zk = _t13;
  const double dF_dna = _t13 + na*(-_hc1[5]*_t17 - _t14*_t16 - _t18*_t20);
  const double dF_dgaa = _t21*_t25;
  const double d2F_dna2 = -_t14*_t26 - 0.7e1 / 0.36e2*_t18*_t19 - _t26*_t27 + na*(_t14*_t29 - _t17*_t35 + _t18*_t33 + _t27*_t29 + (0.1e1 / 0.36e2)*_t31 - _t34*_t36);
  const double d2F_dna_dgaa = _t25*_t7 + na*(-_t24*_t41 - _t38*_t40 - _t45*_t47);
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_hc1[2]*_t15*_t2*_t37*_t48 - _t21*_t50;
  const double d3F_dna3 = -0.7e1 / 0.24e2*_t12*_t19*_t36 + _t14*_t51 - _t15*_t35*_t5 + (0.91e2 / 0.144e3)*_t18*_t32 + _t27*_t51 + (0.1e1 / 0.12e2)*_t31 + na*(-0.1e1 / 0.36e2*_hc0[3]/(M_PI*(na * na * na * na)) + (0.4e1 / 0.9e1)*_t1*_t28*_t3*_t35 + (0.91e2 / 0.216e3)*_t10*_t32*_t36*_t8*_t9 - _t14*_t52 - _t17*(_hc1[6]*_t55 + _hc1[9]*_t54 - _t17*(-_hc1[10]*_t34 - _hc1[12]*_t17) - _t34*_t56) - 0.1729e4 / 0.2592e4*_t18/pow(na, 0.25e2 / 0.6e1) - _t27*_t52 - 0.1e1 / 0.9e1*_t30*_t53 - _t34*(_hc1[2]*_t55 + _hc1[6]*_t54 - _t17*_t56 - _t34*(-_hc1[3]*_t34 - _hc1[7]*_t17)));
  const double d3F_dna2_dgaa = -_t20*_t24 - 0.1e1 / 0.24e2*_t46*_t58 - 0.7e1 / 0.288e3*_t57 + na*(-_t17*(-_hc1[10]*_t42*_t61 - _hc1[6]*_t59 - _hc1[7]*_t60) + (0.91e2 / 0.864e3)*_t24*_t32 - _t34*(-_hc1[2]*_t59 - _hc1[3]*_t60 - _t61*_t62) - _t36*_t59 + (0.91e2 / 0.3456e4)*_t38/(na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.36e2)*_t58/pow(na, 0.7e1 / 0.2e1));
  const double d3F_dna_dgaa2 = (0.1e1 / 0.192e3)*_t28*_t38*_t48 - _t50*_t7 + na*((0.7e1 / 0.288e3)*_hc1[1]*_t10*_t19*_t49*_t9 + (0.1e1 / 0.96e2)*_hc1[6]*_t42*_t43*_t44*_t46*_t49 - 0.7e1 / 0.4608e4*_t22*_t63/pow(na, 0.9e1 / 0.2e1) - 0.1e1 / 0.384e3*_t48*_t53*_t62 - 0.7e1 / 0.1152e4*_t48*_t57);
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc1[1]*_t11*_t21/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.128e3*_t15*_t38/(gaa * gaa) + (0.1e1 / 0.1536e4)*_t46*_t49*_t63;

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(na);
  const double _t7 = pow(na, -0.7e1 / 0.6e1);
  const double _t8 = sqrt(gaa);
  const double _t9 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t15 = (0.1e1 / (na * POW_1_3(na)));
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = _t16*_t4;
  const double _t19 = pow(na, -0.13e2 / 0.6e1);
  const double _t20 = (0.7e1 / 0.72e2)*_t19;
  const double _t21 = pow(na, -0.1e1 / 0.6e1);
  const double _t22 = (0.1e1 / (_t8));
  const double _t23 = _t11*_t22;
  const double _t26 = (0.1e1 / 0.3e1)*_t15;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = (0.2e1 / 0.9e1)*_t28;
  const double _t30 = (M_CBRTPI * M_CBRTPI);
  const double _t33 = pow(na, -0.19e2 / 0.6e1);
  const double _t34 = (0.91e2 / 0.432e3)*_t33;
  const double _t35 = _t12*_t20;
  const double _t38 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t39 = _t2*_t38;
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.7e1 / 0.576e3)*_t41;
  const double _t44 = (0.7e1 / 0.144e3)*_t19;
  const double _t45 = pow(na, -0.5e1 / 0.2e1);
  const double _t46 = (0.1e1 / 0.48e2)*_t45;
  const double _t47 = M_CBRT2;
  const double _t48 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t49 = (0.1e1 / (_t10));
  const double _t50 = _t22*_t48*_t49;
  const double _t51 = _t47*_t50;
  const double _t53 = (0.1e1 / (gaa));
  const double _t54 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t55 = _t11*_t54;
  const double _t58 = (0.2e1 / 0.3e1)*_t28;
  const double _t59 = (0.91e2 / 0.144e3)*_t33;
  const double _t60 = _t15*_t5;
  const double _t62 = (0.7e1 / 0.24e2)*_t19;
  const double _t65 = (0.14e2 / 0.27e2)*_t41;
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = pow(na, -0.25e2 / 0.6e1);
  const double _t69 = (0.1729e4 / 0.2592e4)*_t68;
  const double _t70 = _t29*_t4;
  const double _t71 = _t12*_t34;
  const double _t78 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t79 = (0.91e2 / 0.3456e4)*_t78;
  const double _t80 = (0.91e2 / 0.864e3)*_t33;
  const double _t81 = pow(na, -0.7e1 / 0.2e1);
  const double _t82 = (0.1e1 / 0.36e2)*_t81;
  const double _t83 = _t23*_t44;
  const double _t84 = _t39*_t42;
  const double _t85 = _t46*_t51;
  const double _t88 = _t46*_t50;
  const double _t93 = (0.1e1 / 0.384e3)*_t66;
  const double _t94 = sqrt(0.3e1);
  const double _t95 = sqrt(M_PI);
  const double _t97 = _t22/pow(na, 0.9e1 / 0.2e1);
  const double _t98 = (0.7e1 / 0.4608e4)*_t97;
  const double _t99 = (0.7e1 / 0.1152e4)*_t53;
  const double _t101 = (0.1e1 / 0.1536e4)*_t54;
  const double _t102 = (0.1e1 / (gaa * gaa));
  const double _t103 = (0.1e1 / 0.128e3)*_t102;
  const double _t104 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t107 = (0.56e2 / 0.27e2)*_t41;
  const double _t110 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t111 = (0.140e3 / 0.81e2)*_t78;
  const double _t112 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t113 = _t4*_t65;
  const double _t114 = _t12*_t69;
  const double _t119 = _t39*_t79;
  const double _t120 = _t23*_t80;
  const double _t125 = _t53*_t93;
  const double _t126 = _t94*_t95*_t98;
  const double _t127 = _t39*_t41;
  const double _t128 = M_CBRT3;
  double _hc0[5];
  lda_c_pw_erf_f_z0(p, _t6, _hc0);
  double _hc1[15];
  pbe_c_erf_gws_H_z0(p, _t6, (0.1e1 / 0.12e2)*_t12*_t7, _hc1);
  const double _t13 = _hc0[0] + _hc1[0];
  const double _t14 = _hc0[1]*_t4;
  const double _t18 = _hc1[1]*_t12;
  const double _t24 = _hc1[1]*_t23;
  const double _t25 = (0.1e1 / 0.24e2)*_t24;
  const double _t27 = _hc1[5]*_t4;
  const double _t31 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/_t30;
  const double _t32 = _t31/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t36 = -_hc1[6]*_t35 - _hc1[9]*_t17;
  const double _t37 = -_hc1[2]*_t35 - _hc1[6]*_t17;
  const double _t40 = _hc1[2]*_t39;
  const double _t43 = _t40*_t42;
  const double _t52 = _hc1[6]*_t51;
  const double _t56 = _hc1[1]*_t55;
  const double _t57 = (0.1e1 / 0.48e2)*_t56;
  const double _t61 = _t12*_t37;
  const double _t63 = _hc0[3]/M_PI;
  const double _t64 = _t63/(na * na * na * na);
  const double _t67 = _t31*_t66;
  const double _t72 = -_hc1[10]*_t35 - _hc1[12]*_t17;
  const double _t73 = -_hc1[10]*_t17 - _hc1[7]*_t35;
  const double _t74 = _hc1[6]*_t71 + _hc1[9]*_t70 - _t17*_t72 - _t35*_t73;
  const double _t75 = -_hc1[3]*_t35 - _hc1[7]*_t17;
  const double _t76 = _hc1[2]*_t71 + _hc1[6]*_t70 - _t17*_t73 - _t35*_t75;
  const double _t77 = _t40*_t41;
  const double _t86 = -_hc1[10]*_t85 - _hc1[6]*_t83 - _hc1[7]*_t84;
  const double _t87 = _hc1[7]*_t47;
  const double _t89 = -_hc1[2]*_t83 - _hc1[3]*_t84 - _t87*_t88;
  const double _t90 = _t28*_t40;
  const double _t91 = _hc1[7]*_t53;
  const double _t92 = _t47*_t91;
  const double _t96 = _hc1[3]*_t94*_t95;
  const double _t100 = _t45*_t96;
  const double _t105 = _hc1[1]*_t104*_t11;
  const double _t106 = (0.1e1 / 0.32e2)*_t105;
  const double _t108 = _t4*_t74;
  const double _t109 = _t12*_t76;
  const double _t115 = -_hc1[11]*_t35 - _hc1[13]*_t17;
  const double _t116 = -_hc1[11]*_t17 - _hc1[8]*_t35;
  const double _t117 = _hc1[10]*_t70 + _hc1[7]*_t71 - _t115*_t17 - _t116*_t35;
  const double _t118 = _hc1[6]*_t47*_t48*_t49;
  const double _t121 = _hc1[11]*_t47;
  const double _t122 = -_hc1[7]*_t83 - _hc1[8]*_t84 - _t121*_t88;
  const double _t123 = _hc1[8]*_t47;
  const double _t124 = _t118*_t54;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(-_hc1[5]*_t17 - _t14*_t16 - _t18*_t20);
  const double dF_dgaa = _t21*_t25;
  const double d2F_dna2 = -_t14*_t26 - 0.7e1 / 0.36e2*_t18*_t19 - _t26*_t27 + na*(_t14*_t29 - _t17*_t36 + _t18*_t34 + _t27*_t29 + (0.1e1 / 0.36e2)*_t32 - _t35*_t37);
  const double d2F_dna_dgaa = _t25*_t7 + na*(-_t24*_t44 - _t43 - _t46*_t52);
  const double d2F_dgaa2 = (0.1e1 / 0.192e3)*_hc1[2]*_t15*_t2*_t38*_t53 - _t21*_t57;
  const double d3F_dna3 = _t14*_t58 + _t18*_t59 + _t27*_t58 + (0.1e1 / 0.12e2)*_t32 - _t36*_t60 - _t61*_t62 + na*((0.4e1 / 0.9e1)*_t1*_t28*_t3*_t36 + (0.91e2 / 0.216e3)*_t10*_t33*_t37*_t8*_t9 - _t14*_t65 - _t17*_t74 - _t18*_t69 - _t27*_t65 - _t35*_t76 - 0.1e1 / 0.36e2*_t64 - 0.1e1 / 0.9e1*_t67);
  const double d3F_dna2_dgaa = -_t20*_t24 - 0.1e1 / 0.24e2*_t45*_t52 - 0.7e1 / 0.288e3*_t77 + na*(-_t17*_t86 + _t24*_t80 - _t35*_t89 - _t37*_t83 + _t40*_t79 + _t52*_t82);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.192e3)*_t53*_t90 - _t57*_t7 + na*((0.7e1 / 0.288e3)*_hc1[1]*_t10*_t19*_t54*_t9 + (0.1e1 / 0.96e2)*_hc1[6]*_t45*_t47*_t48*_t49*_t54 - _t77*_t99 - _t92*_t93 - _t96*_t98);
  const double d3F_dgaa3 = _t100*_t101 - _t103*_t15*_t40 + _t106*_t21;
  const double d4F_dna4 = (0.16e2 / 0.9e1)*_t1*_t28*_t3*_t36 + (0.91e2 / 0.54e2)*_t10*_t33*_t37*_t8*_t9 - _t107*_t14 - _t107*_t27 - 0.2e1 / 0.3e1*_t108*_t15 - 0.7e1 / 0.18e2*_t109*_t19 - 0.1729e4 / 0.648e3*_t18*_t68 - 0.1e1 / 0.9e1*_t64 - 0.4e1 / 0.9e1*_t67 + na*((0.1e1 / 0.216e3)*_hc0[4]*_t1*_t110/(M_PI * M_CBRTPI) + _t108*_t58 + _t109*_t59 + _t111*_t14 + _t111*_t27 + (0.40e2 / 0.81e2)*_t112*_t31 - _t17*(-_hc1[6]*_t114 - _hc1[9]*_t113 + (0.4e1 / 0.9e1)*_t1*_t28*_t3*_t72 + (0.91e2 / 0.216e3)*_t10*_t33*_t73*_t8*_t9 - _t117*_t35 - _t17*(_hc1[10]*_t71 + _hc1[12]*_t70 - _t115*_t35 - _t17*(-_hc1[13]*_t35 - _hc1[14]*_t17))) + (0.43225e5 / 0.15552e5)*_t18/pow(na, 0.31e2 / 0.6e1) - _t35*(-_hc1[2]*_t114 - _hc1[6]*_t113 + (0.4e1 / 0.9e1)*_t1*_t28*_t3*_t73 + (0.91e2 / 0.216e3)*_t10*_t33*_t75*_t8*_t9 - _t117*_t17 - _t35*(_hc1[3]*_t71 + _hc1[7]*_t70 - _t116*_t17 - _t35*(-_hc1[4]*_t35 - _hc1[8]*_t17))) - 0.14e2 / 0.9e1*_t36*_t4*_t41 - 0.1729e4 / 0.864e3*_t61*_t68 + (0.2e1 / 0.9e1)*_t63/pow(na, 0.5e1));
  const double d4F_dna3_dgaa = -_t12*_t62*_t89 - 0.7e1 / 0.48e2*_t19*_t23*_t37 + (0.91e2 / 0.288e3)*_t24*_t33 + (0.91e2 / 0.1152e4)*_t40*_t78 + (0.1e1 / 0.12e2)*_t52*_t81 - _t60*_t86 + na*((0.4e1 / 0.9e1)*_t1*_t28*_t3*_t86 + (0.91e2 / 0.432e3)*_t10*_t22*_t33*_t37*_t9 + (0.91e2 / 0.216e3)*_t10*_t33*_t8*_t89*_t9 - 0.1729e4 / 0.20736e5*_t110*_t40 - 0.7e1 / 0.108e3*_t118*_t97 - _t17*(_hc1[10]*_t51*_t82 + _hc1[6]*_t120 + _hc1[7]*_t119 - _t122*_t35 - _t17*(-_hc1[10]*_t83 - _hc1[11]*_t84 - _hc1[13]*_t85) - _t73*_t83) - 0.1729e4 / 0.5184e4*_t24*_t68 - _t35*(_hc1[2]*_t120 + _hc1[3]*_t119 - _t122*_t17 - _t35*(-_hc1[3]*_t83 - _hc1[4]*_t84 - _t123*_t88) + _t50*_t82*_t87 - _t75*_t83) - _t76*_t83);
  const double d4F_dna2_dgaa2 = _t124*_t46 - _t43*_t53 + _t44*_t56 - 0.1e1 / 0.192e3*_t66*_t92 - 0.7e1 / 0.2304e4*_t96*_t97 + na*((0.91e2 / 0.6912e4)*_hc1[2]*_t2*_t38*_t53*_t78 + (0.91e2 / 0.27648e5)*_hc1[3]*_t22*_t94*_t95/pow(na, 0.11e2 / 0.2e1) + (0.1e1 / 0.288e3)*_hc1[7]*_t112*_t47*_t53 + (0.7e1 / 0.288e3)*_t10*_t19*_t37*_t54*_t9 - 0.1e1 / 0.72e2*_t124*_t81 - _t17*((0.1e1 / 0.96e2)*_hc1[10]*_t45*_t47*_t48*_t49*_t54 + (0.7e1 / 0.288e3)*_hc1[6]*_t10*_t19*_t54*_t9 - _hc1[8]*_t126 - _t121*_t125 - 0.7e1 / 0.1152e4*_t127*_t91) - _t20*_t23*_t89 - 0.91e2 / 0.1728e4*_t33*_t56 - _t35*((0.7e1 / 0.288e3)*_hc1[2]*_t10*_t19*_t54*_t9 - _hc1[3]*_t127*_t99 - _hc1[4]*_t126 + (0.1e1 / 0.96e2)*_hc1[7]*_t45*_t47*_t48*_t49*_t54 - _t123*_t125));
  const double d4F_dna_dgaa3 = _t101*_t81*_t96 - _t103*_t90 + _t106*_t7 + na*((0.7e1 / 0.768e3)*_hc1[2]*_t102*_t2*_t38*_t41 - 0.7e1 / 0.36864e5*_hc1[4]*_t128*_t30*_t53/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.256e3)*_hc1[7]*_t102*_t47*_t66 - 0.1e1 / 0.64e2*_t104*_t118*_t45 - 0.7e1 / 0.192e3*_t105*_t19 - 0.1e1 / 0.9216e4*_t123*_t55/pow(na, 0.29e2 / 0.6e1));
  const double d4F_dgaa4 = -0.5e1 / 0.64e2*_hc1[1]*_t11*_t21/pow(gaa, 0.7e1 / 0.2e1) + (0.5e1 / 0.256e3)*_hc1[2]*_t15*_t2*_t38/(gaa * gaa * gaa) + (0.1e1 / 0.12288e5)*_hc1[4]*_t102*_t128*_t30*_t66 - 0.1e1 / 0.512e3*_t100*_t104;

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[15];
  lda_c_pw_erf_f(p, _t2, _t4, _hc0);
  double _hc1[35];
  pbe_c_erf_gws_H(p, _t2, _t4, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*((0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t5 + 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t5 + 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb))))), _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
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
  const double _t20 = _t8*_t9/_t19;
  const double _t21 = _t20*_t7;
  const double _t22 = (0.1e1 / 0.12e2)/pow(_t1, 0.7e1 / 0.6e1);
  const double _t24 = _t4/(_t1 * _t1);
  const double _t25 = -_t24 + _t5;
  const double _t26 = -0.7e1 / 0.72e2*_t21/pow(_t1, 0.13e2 / 0.6e1);
  const double _t27 = (0.2e1 / 0.3e1)*_t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = _t18*_t27;
  const double _t29 = _t13*_t27;
  const double _t30 = _t22*_t7*_t8*_t9/(_t19 * _t19);
  const double _t31 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t33 = -_t24 - _t5;
  double _hc0[15];
  lda_c_pw_erf_f(p, _t3, _t6, _hc0);
  double _hc1[35];
  pbe_c_erf_gws_H(p, _t3, _t6, _t21*_t22, _hc1);
  const double _t23 = _hc0[0] + _hc1[0];
  const double _t32 = -_hc0[5]*_t31 - _hc1[15]*_t31;
  const double _t34 = _hc1[1]*_t20/(pow(_t1, 0.1e1 / 0.6e1)*_t7);
  const double _t35 = (0.1e1 / 0.24e2)*_t34;

  const double zk = _t23;
  const double dF_dna = _t1*(_hc0[1]*_t25 + _hc1[1]*(_t26 + _t30*(-0.1e1 / 0.2e1*my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15/POW_1_3(na) - _t29) - 0.1e1 / 0.2e1*my_piecewise3(_t17, 0, -_t28))) + _hc1[5]*_t25 + _t32) + _t23;
  const double dF_dnb = _t1*(_hc0[1]*_t33 + _hc1[1]*(_t26 + _t30*(-0.1e1 / 0.2e1*my_piecewise3(_t11, 0, -_t29) - 0.1e1 / 0.2e1*my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t14*_t15/POW_1_3(nb) - _t28))) + _hc1[5]*_t33 + _t32) + _t23;
  const double dF_dgaa = _t35;
  const double dF_dgab = (0.1e1 / 0.12e2)*_t34;
  const double dF_dgbb = _t35;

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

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
  const double _t7 = _t5*_t6;
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t6*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t6*(-_t12 + 0.2e1*nb) <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t15*_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t14, _t18*_t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t10*_t11*_t22;
  const double _t24 = _t23*_t9;
  const double _t25 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t26 = (0.1e1 / 0.12e2)*_t25;
  const double _t29 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t30 = (0.1e1 / 0.6e1)*_t29;
  const double _t31 = _t3*_t30;
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = _t33*_t5;
  const double _t35 = -_t34 + _t6;
  const double _t37 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t38 = (0.7e1 / 0.72e2)*_t37;
  const double _t39 = -_t24*_t38;
  const double _t40 = _t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t41 = (0.2e1 / 0.3e1)*_t40;
  const double _t42 = _t20*_t41;
  const double _t43 = my_piecewise3(_t19, 0, -_t42);
  const double _t44 = (0.1e1 / (POW_1_3(na)));
  const double _t45 = _t15*_t41;
  const double _t46 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t16*_t17*_t44 - _t45);
  const double _t47 = -0.1e1 / 0.2e1*_t43 - 0.1e1 / 0.2e1*_t46;
  const double _t48 = (0.1e1 / (_t21 * _t21));
  const double _t49 = _t10*_t11*_t48;
  const double _t50 = _t49*_t9;
  const double _t51 = _t26*_t50;
  const double _t52 = _t39 + _t47*_t51;
  const double _t56 = -_t34 - _t6;
  const double _t58 = my_piecewise3(_t13, 0, -_t45);
  const double _t59 = (0.1e1 / (POW_1_3(nb)));
  const double _t60 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t16*_t17*_t59 - _t42);
  const double _t61 = -0.1e1 / 0.2e1*_t58 - 0.1e1 / 0.2e1*_t60;
  const double _t62 = _t39 + _t51*_t61;
  const double _t66 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t67 = (0.1e1 / (_t9));
  const double _t68 = _t23*_t67;
  const double _t72 = 0.2e1*_t33;
  const double _t73 = 0.2e1*_t5/(_t1 * _t1 * _t1);
  const double _t74 = -_t72 + _t73;
  const double _t75 = (0.91e2 / 0.432e3)*_t24/pow(_t1, 0.19e2 / 0.6e1);
  const double _t76 = _t47*_t50;
  const double _t77 = (0.7e1 / 0.36e2)*_t37;
  const double _t78 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t79 = (0.10e2 / 0.9e1)*_t16*_t78;
  const double _t80 = _t20*_t79;
  const double _t81 = (0.2e1 / 0.9e1)*_t18;
  const double _t82 = _t40*_t44;
  const double _t83 = _t10*_t11*_t26*_t9/(_t21 * _t21 * _t21);
  const double _t84 = _t47*_t83;
  const double _t92 = (0.2e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1));
  const double _t95 = (0.1e1 / 0.3e1)*_t29;
  const double _t97 = _t50*_t61;
  const double _t98 = _t15*_t79;
  const double _t99 = _t40*_t59;
  const double _t100 = -_t58 - _t60;
  const double _t107 = _t72 + _t73;
  const double _t108 = (0.1e1 / 0.24e2)*_t25;
  const double _t112 = _t108*_t68;
  const double _t113 = -0.7e1 / 0.144e3*_t37*_t68;
  const double _t114 = _t49*_t67;
  const double _t115 = _t114*_t47;
  const double _t119 = _t26*_t68;
  const double _t120 = -_t38*_t68;
  const double _t121 = _t114*_t61;
  const double _t123 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t124 = (0.1e1 / (_t8));
  double _hc0[15];
  lda_c_pw_erf_f(p, _t4, _t7, _hc0);
  double _hc1[35];
  pbe_c_erf_gws_H(p, _t4, _t7, _t24*_t26, _hc1);
  const double _t27 = _hc0[0] + _hc1[0];
  const double _t28 = _hc0[5]*_t3;
  const double _t32 = -_hc1[15]*_t31 - _t28*_t30;
  const double _t36 = _hc0[1]*_t35;
  const double _t53 = _hc1[1]*_t52;
  const double _t54 = _hc1[5]*_t35;
  const double _t55 = _t36 + _t53 + _t54;
  const double _t57 = _hc0[1]*_t56;
  const double _t63 = _hc1[1]*_t62;
  const double _t64 = _hc1[5]*_t56;
  const double _t65 = _t57 + _t63 + _t64;
  const double _t69 = _hc1[1]*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = (0.1e1 / 0.24e2)*_t70;
  const double _t85 = -_hc0[6]*_t31;
  const double _t86 = -_hc1[19]*_t31;
  const double _t87 = -_hc1[16]*_t31;
  const double _t88 = _hc1[6]*_t35;
  const double _t89 = _hc1[2]*_t52;
  const double _t90 = -_hc0[9]*_t31;
  const double _t91 = -_hc1[25]*_t31;
  const double _t93 = _hc1[15]*_t3;
  const double _t94 = _t28*_t92 + _t92*_t93;
  const double _t96 = -_t28*_t95 - _t93*_t95;
  const double _t101 = _hc0[2]*_t56 + _t85;
  const double _t102 = _hc1[6]*_t62 + _hc1[9]*_t56 + _t86;
  const double _t103 = _hc1[6]*_t56;
  const double _t104 = _hc1[2]*_t62;
  const double _t105 = _t103 + _t104 + _t87;
  const double _t106 = -_t31*(_hc0[6]*_t56 + _t90) - _t31*(_hc1[16]*_t62 + _hc1[19]*_t56 + _t91) + _t94;
  const double _t109 = _t108*_t69;
  const double _t110 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[16]*_t22*_t67/(pow(_t1, 0.5e1 / 0.2e1)*_t11);
  const double _t111 = -0.1e1 / 0.48e2*_t110;
  const double _t116 = _t1*(_hc1[1]*(_t108*_t115 + _t113) + _t111 + _t112*_t88 + _t112*_t89) + _t109;
  const double _t117 = _t26*_t69;
  const double _t118 = -0.1e1 / 0.24e2*_t110;
  const double _t122 = _t1*(_hc1[1]*(_t108*_t121 + _t113) + _t103*_t112 + _t104*_t112 + _t111) + _t109;
  const double _t125 = _hc1[1]*_t23*_t66/pow(_t8, 0.3e1 / 0.2e1);
  const double _t126 = (0.1e1 / 0.192e3)*_hc1[2]*_t123*_t124*_t2*_t29*_t48 - 0.1e1 / 0.48e2*_t125;
  const double _t127 = (0.1e1 / 0.96e2)*_hc1[2]*_t123*_t124*_t2*_t29*_t48 - 0.1e1 / 0.24e2*_t125;

  const double zk = _t27;
  const double dF_dna = _t1*(_t32 + _t55) + _t27;
  const double dF_dnb = _t1*(_t32 + _t65) + _t27;
  const double dF_dgaa = _t71;
  const double dF_dgab = (0.1e1 / 0.12e2)*_t70;
  const double dF_dgbb = _t71;
  const double d2F_dna2 = _t1*(_hc0[1]*_t74 + _hc1[1]*(_t51*(-0.1e1 / 0.2e1*my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t15*_t16*_t78 - _t81/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t82) - 0.1e1 / 0.2e1*my_piecewise3(_t19, 0, _t80)) + _t75 - _t76*_t77 + _t84*(-_t43 - _t46)) + _hc1[5]*_t74 - _t31*(_hc0[6]*_t35 + _t90) - _t31*(_hc1[16]*_t52 + _hc1[19]*_t35 + _t91) + _t35*(_hc0[2]*_t35 + _t85) + _t35*(_hc1[6]*_t52 + _hc1[9]*_t35 + _t86) + _t52*(_t87 + _t88 + _t89) + _t94) + 0.2e1*_t36 + 0.2e1*_t53 + 0.2e1*_t54 + _t96;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t73 + _hc1[1]*(_t100*_t84 - _t38*_t76 - _t38*_t97 + _t51*(-0.1e1 / 0.2e1*my_piecewise3(_t13, 0, -0.4e1 / 0.9e1*_t82 + _t98) - 0.1e1 / 0.2e1*my_piecewise3(_t19, 0, _t80 - 0.4e1 / 0.9e1*_t99)) + _t75) + _hc1[5]*_t73 + _t101*_t35 + _t102*_t35 + _t105*_t52 + _t106) + _t55 + _t65 + _t96;
  const double d2F_dnb2 = _t1*(_hc0[1]*_t107 + _hc1[1]*(_t100*_t61*_t83 + _t51*(-0.1e1 / 0.2e1*my_piecewise3(_t13, 0, _t98) - 0.1e1 / 0.2e1*my_piecewise3(_t19, 0, (0.10e2 / 0.9e1)*_t16*_t20*_t78 - _t81/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t99)) + _t75 - _t77*_t97) + _hc1[5]*_t107 + _t101*_t56 + _t102*_t56 + _t105*_t62 + _t106) + 0.2e1*_t57 + 0.2e1*_t63 + 0.2e1*_t64 + _t96;
  const double d2F_dna_dgaa = _t116;
  const double d2F_dna_dgab = _t1*(_hc1[1]*(_t115*_t26 + _t120) + _t118 + _t119*_t88 + _t119*_t89) + _t117;
  const double d2F_dna_dgbb = _t116;
  const double d2F_dnb_dgaa = _t122;
  const double d2F_dnb_dgab = _t1*(_hc1[1]*(_t120 + _t121*_t26) + _t103*_t119 + _t104*_t119 + _t118) + _t117;
  const double d2F_dnb_dgbb = _t122;
  const double d2F_dgaa2 = _t126;
  const double d2F_dgaa_dgab = _t127;
  const double d2F_dgaa_dgbb = _t126;
  const double d2F_dgab2 = (0.1e1 / 0.48e2)*_hc1[2]*_t123*_t124*_t2*_t29*_t48 - 0.1e1 / 0.12e2*_t125;
  const double d2F_dgab_dgbb = _t127;
  const double d2F_dgbb2 = _t126;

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = _t7*(-_t9 + 0.2e1*nb) <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t12*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t11, _t15*_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = (0.1e1 / 0.12e2)*_t19;
  const double _t21 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t22 = gaa + 0.2e1*gab + gbb;
  const double _t23 = sqrt(_t22);
  const double _t24 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t25 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t26 = _t24*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t21*_t27;
  const double _t31 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t33 = _t3*_t32;
  const double _t35 = (0.1e1 / (_t1 * _t1));
  const double _t36 = _t35*_t6;
  const double _t37 = -_t36 + _t7;
  const double _t39 = _t19*_t27;
  const double _t40 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t41 = (0.7e1 / 0.72e2)*_t40;
  const double _t42 = -_t39*_t41;
  const double _t43 = (0.1e1 / (_t18 * _t18));
  const double _t44 = _t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t45 = (0.2e1 / 0.3e1)*_t44;
  const double _t46 = _t17*_t45;
  const double _t47 = my_piecewise3(_t16, 0, -_t46);
  const double _t48 = (0.1e1 / (POW_1_3(na)));
  const double _t49 = _t12*_t45;
  const double _t50 = my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t13*_t14*_t48 - _t49);
  const double _t51 = -0.1e1 / 0.2e1*_t47 - 0.1e1 / 0.2e1*_t50;
  const double _t52 = _t43*_t51;
  const double _t53 = (0.1e1 / 0.12e2)*_t28;
  const double _t54 = _t42 + _t52*_t53;
  const double _t58 = -_t36 - _t7;
  const double _t60 = my_piecewise3(_t10, 0, -_t49);
  const double _t61 = (0.1e1 / (POW_1_3(nb)));
  const double _t62 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t13*_t14*_t61 - _t46);
  const double _t63 = -0.1e1 / 0.2e1*_t60 - 0.1e1 / 0.2e1*_t62;
  const double _t64 = _t43*_t53;
  const double _t65 = _t42 + _t63*_t64;
  const double _t70 = (0.1e1 / (_t23));
  const double _t71 = _t19*_t26;
  const double _t72 = _t70*_t71;
  const double _t73 = (0.1e1 / 0.24e2)*_t72;
  const double _t75 = _t26*_t70;
  const double _t76 = _t20*_t75;
  const double _t77 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t78 = (0.2e1 / 0.9e1)*_t77;
  const double _t81 = 0.2e1*_t35;
  const double _t82 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t83 = 0.2e1*_t82;
  const double _t84 = _t6*_t83;
  const double _t85 = -_t81 + _t84;
  const double _t87 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t88 = (0.91e2 / 0.432e3)*_t87;
  const double _t89 = _t39*_t88;
  const double _t90 = _t27*_t52;
  const double _t91 = (0.7e1 / 0.36e2)*_t40;
  const double _t92 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t93 = (0.10e2 / 0.9e1)*_t92;
  const double _t94 = _t13*_t17;
  const double _t95 = _t93*_t94;
  const double _t96 = my_piecewise3(_t16, 0, _t95);
  const double _t97 = (0.1e1 / (na * POW_1_3(na)));
  const double _t98 = (0.2e1 / 0.9e1)*_t15;
  const double _t99 = _t44*_t48;
  const double _t100 = my_piecewise3(_t10, 0, (0.10e2 / 0.9e1)*_t12*_t13*_t92 - _t97*_t98 - 0.8e1 / 0.9e1*_t99);
  const double _t101 = -0.1e1 / 0.2e1*_t100 - 0.1e1 / 0.2e1*_t96;
  const double _t102 = -_t47 - _t50;
  const double _t103 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t104 = _t103*_t53;
  const double _t105 = _t104*_t51;
  const double _t106 = _t101*_t64 + _t102*_t105 + _t89 - _t90*_t91;
  const double _t125 = (0.1e1 / 0.3e1)*_t31;
  const double _t127 = _t43*_t63;
  const double _t128 = _t27*_t41;
  const double _t129 = _t12*_t13;
  const double _t130 = _t129*_t93;
  const double _t131 = my_piecewise3(_t10, 0, _t130 - 0.4e1 / 0.9e1*_t99);
  const double _t132 = _t44*_t61;
  const double _t133 = my_piecewise3(_t16, 0, -0.4e1 / 0.9e1*_t132 + _t95);
  const double _t134 = -0.1e1 / 0.2e1*_t131 - 0.1e1 / 0.2e1*_t133;
  const double _t135 = -_t60 - _t62;
  const double _t136 = _t105*_t135 - _t127*_t128 + _t134*_t64 - _t41*_t90 + _t89;
  const double _t149 = _t81 + _t84;
  const double _t151 = _t27*_t91;
  const double _t152 = my_piecewise3(_t10, 0, _t130);
  const double _t153 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t154 = my_piecewise3(_t16, 0, (0.10e2 / 0.9e1)*_t13*_t17*_t92 - 0.8e1 / 0.9e1*_t132 - _t153*_t98);
  const double _t155 = -0.1e1 / 0.2e1*_t152 - 0.1e1 / 0.2e1*_t154;
  const double _t156 = _t104*_t135;
  const double _t157 = -_t127*_t151 + _t155*_t64 + _t156*_t63 + _t89;
  const double _t166 = M_CBRT2;
  const double _t168 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t169 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t170 = (0.1e1 / (_t25));
  const double _t171 = _t168*_t169*_t170*_t19*_t70;
  const double _t172 = (0.1e1 / 0.48e2)*_t171;
  const double _t174 = (0.7e1 / 0.144e3)*_t40;
  const double _t175 = -_t174*_t72;
  const double _t176 = _t21*_t75;
  const double _t177 = _t176*_t52;
  const double _t178 = _t175 + (0.1e1 / 0.24e2)*_t177;
  const double _t180 = _t21*_t73;
  const double _t184 = -_t41*_t72;
  const double _t185 = (0.1e1 / 0.12e2)*_t177 + _t184;
  const double _t187 = (0.1e1 / 0.24e2)*_t171;
  const double _t189 = _t21*_t76;
  const double _t193 = _t127*_t176;
  const double _t194 = _t175 + (0.1e1 / 0.24e2)*_t193;
  const double _t198 = _t184 + (0.1e1 / 0.12e2)*_t193;
  const double _t203 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t204 = (0.1e1 / (_t22));
  const double _t205 = pow(_t22, -0.3e1 / 0.2e1);
  const double _t206 = _t205*_t71;
  const double _t210 = _t205*_t26;
  const double _t211 = _t20*_t210;
  const double _t212 = 0.6e1*_t82;
  const double _t213 = 0.6e1*_t6/(_t1 * _t1 * _t1 * _t1);
  const double _t214 = _t212 - _t213;
  const double _t215 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t216 = -0.1729e4 / 0.2592e4*_t215*_t39;
  const double _t217 = _t87*_t90;
  const double _t218 = _t101*_t43;
  const double _t219 = (0.7e1 / 0.24e2)*_t27*_t40;
  const double _t220 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t221 = (0.80e2 / 0.27e2)*_t220;
  const double _t222 = _t221*_t94;
  const double _t223 = -_t222;
  const double _t224 = (0.8e1 / 0.27e2)*_t15;
  const double _t225 = _t44*_t97;
  const double _t226 = _t13*_t92;
  const double _t227 = _t226*_t48;
  const double _t228 = _t129*_t221;
  const double _t229 = -_t228;
  const double _t230 = _t102*_t103;
  const double _t231 = _t230*_t51;
  const double _t232 = (0.1e1 / 0.6e1)*_t28;
  const double _t233 = _t53/(_t18 * _t18 * _t18 * _t18);
  const double _t234 = _t233*_t51;
  const double _t235 = _t102*_t234;
  const double _t236 = _t3*_t78;
  const double _t259 = 0.2e1*_t85;
  const double _t264 = (0.4e1 / 0.9e1)*_t3*_t77;
  const double _t265 = (0.14e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t267 = _t31*_t4;
  const double _t268 = (0.2e1 / 0.3e1)*_t77;
  const double _t270 = -_t213 + 0.2e1*_t82;
  const double _t271 = _t127*_t27;
  const double _t272 = -0.3e1 / 0.2e1*_t60 - 0.3e1 / 0.2e1*_t62;
  const double _t273 = _t134*_t43;
  const double _t274 = _t103*_t135;
  const double _t275 = _t274*_t51;
  const double _t276 = -_t151*_t273 - _t151*_t275 + _t216;
  const double _t296 = _t125*_t3;
  const double _t297 = 0.4e1*_t6*_t82;
  const double _t299 = _t155*_t43;
  const double _t300 = _t153*_t44;
  const double _t301 = _t226*_t61;
  const double _t302 = _t271*_t87;
  const double _t303 = _t274*_t63;
  const double _t304 = _t232*_t274;
  const double _t305 = -_t152 - _t154;
  const double _t306 = _t135*_t272;
  const double _t315 = -_t212 - _t213;
  const double _t316 = 0.2e1*_t149;
  const double _t320 = (0.91e2 / 0.864e3)*_t72*_t87;
  const double _t321 = _t52*_t75;
  const double _t322 = -_t321*_t41;
  const double _t323 = _t176*_t218;
  const double _t324 = _t176*_t231;
  const double _t325 = _t166*_t172;
  const double _t333 = (0.1e1 / 0.6e1)*_t72;
  const double _t334 = _t21*_t333;
  const double _t337 = _t72*_t88;
  const double _t338 = _t166*_t187;
  const double _t343 = _t127*_t75;
  const double _t344 = _t176*_t273;
  const double _t345 = _t176*_t275;
  const double _t352 = -_t343*_t41;
  const double _t357 = _t176*_t299;
  const double _t358 = _t176*_t303;
  const double _t360 = -0.7e1 / 0.288e3*_t19*_t205*_t24*_t25*_t40;
  const double _t361 = _t21*_t210;
  const double _t362 = _t361*_t52;
  const double _t363 = (0.1e1 / 0.48e2)*_t206;
  const double _t366 = _t204*_t43;
  const double _t367 = _t2*_t203*_t366;
  const double _t368 = _t367*_t77;
  const double _t369 = (0.1e1 / 0.192e3)*_t368;
  const double _t371 = _t168*_t205;
  const double _t378 = -0.7e1 / 0.144e3*_t19*_t205*_t24*_t25*_t40;
  const double _t379 = (0.1e1 / 0.24e2)*_t206;
  const double _t380 = (0.1e1 / 0.96e2)*_t368;
  const double _t384 = -0.7e1 / 0.72e2*_t19*_t205*_t24*_t25*_t40;
  const double _t385 = (0.1e1 / 0.48e2)*_t368;
  const double _t388 = _t127*_t361;
  const double _t389 = _t21*_t363;
  const double _t392 = _t21*_t379;
  const double _t394 = _t21*_t211;
  double _hc0[15];
  lda_c_pw_erf_f(p, _t5, _t8, _hc0);
  double _hc1[35];
  pbe_c_erf_gws_H(p, _t5, _t8, _t20*_t28, _hc1);
  const double _t29 = _hc0[0] + _hc1[0];
  const double _t30 = _hc0[5]*_t3;
  const double _t34 = -_hc1[15]*_t33 - _t30*_t32;
  const double _t38 = _hc0[1]*_t37;
  const double _t55 = _hc1[1]*_t54;
  const double _t56 = _hc1[5]*_t37;
  const double _t57 = _t38 + _t55 + _t56;
  const double _t59 = _hc0[1]*_t58;
  const double _t66 = _hc1[1]*_t65;
  const double _t67 = _hc1[5]*_t58;
  const double _t68 = _t59 + _t66 + _t67;
  const double _t69 = _hc1[1]/pow(_t1, 0.1e1 / 0.6e1);
  const double _t74 = _t69*_t73;
  const double _t79 = _hc1[15]*_t3;
  const double _t80 = _t30*_t78 + _t78*_t79;
  const double _t86 = _hc0[1]*_t85;
  const double _t107 = _hc1[1]*_t106;
  const double _t108 = _hc1[5]*_t85;
  const double _t109 = -_hc0[6]*_t33;
  const double _t110 = _hc0[2]*_t37 + _t109;
  const double _t111 = _t110*_t37;
  const double _t112 = -_hc1[19]*_t33;
  const double _t113 = _hc1[6]*_t54 + _hc1[9]*_t37 + _t112;
  const double _t114 = _t113*_t37;
  const double _t115 = -_hc1[16]*_t33;
  const double _t116 = _hc1[6]*_t37;
  const double _t117 = _hc1[2]*_t54;
  const double _t118 = _t115 + _t116 + _t117;
  const double _t119 = _t118*_t54;
  const double _t120 = -_hc0[9]*_t33;
  const double _t121 = _hc0[6]*_t37 + _t120;
  const double _t122 = -_hc1[25]*_t33;
  const double _t123 = _hc1[16]*_t54 + _hc1[19]*_t37 + _t122;
  const double _t124 = _t107 + _t108 + _t111 + _t114 + _t119 - _t121*_t33 - _t123*_t33 + _t86;
  const double _t126 = -_t125*_t30 - _t125*_t79;
  const double _t137 = _hc1[1]*_t136;
  const double _t138 = _hc0[2]*_t58 + _t109;
  const double _t139 = _t138*_t37;
  const double _t140 = _hc1[6]*_t65 + _hc1[9]*_t58 + _t112;
  const double _t141 = _t140*_t37;
  const double _t142 = _hc1[6]*_t58;
  const double _t143 = _hc1[2]*_t65;
  const double _t144 = _t115 + _t142 + _t143;
  const double _t145 = _t144*_t54;
  const double _t146 = _hc0[6]*_t58 + _t120;
  const double _t147 = _hc1[16]*_t65 + _hc1[19]*_t58 + _t122;
  const double _t148 = -_t146*_t33 - _t147*_t33 + _t80;
  const double _t150 = _hc0[1]*_t149;
  const double _t158 = _hc1[1]*_t157;
  const double _t159 = _hc1[5]*_t149;
  const double _t160 = _t138*_t58;
  const double _t161 = _t140*_t58;
  const double _t162 = _t144*_t65;
  const double _t163 = _t150 + _t158 + _t159 + _t160 + _t161 + _t162;
  const double _t164 = _hc1[1]*_t21;
  const double _t165 = _t164*_t73;
  const double _t167 = _hc1[16]*_t166;
  const double _t173 = -_t167*_t172;
  const double _t179 = _hc1[1]*_t178;
  const double _t181 = _t116*_t180 + _t117*_t180 + _t179;
  const double _t182 = _t1*(_t173 + _t181) + _t165;
  const double _t183 = _t164*_t76;
  const double _t186 = _hc1[1]*_t185;
  const double _t188 = -_t167*_t187;
  const double _t190 = _t117*_t189;
  const double _t191 = _t116*_t189;
  const double _t192 = _t188 + _t190 + _t191;
  const double _t195 = _hc1[1]*_t194;
  const double _t196 = _t142*_t180 + _t143*_t180 + _t195;
  const double _t197 = _t1*(_t173 + _t196) + _t165;
  const double _t199 = _hc1[1]*_t198;
  const double _t200 = _t143*_t189;
  const double _t201 = _t142*_t189;
  const double _t202 = _t188 + _t200 + _t201;
  const double _t207 = _t206*_t69;
  const double _t208 = (0.1e1 / 0.192e3)*_hc1[2]*_t2*_t203*_t204*_t31*_t43 - 0.1e1 / 0.48e2*_t207;
  const double _t209 = (0.1e1 / 0.96e2)*_hc1[2]*_t2*_t203*_t204*_t31*_t43 - 0.1e1 / 0.24e2*_t207;
  const double _t237 = _hc0[6]*_t236;
  const double _t238 = _hc0[10]*_t33;
  const double _t239 = _hc0[7]*_t37 - _t238;
  const double _t240 = -_hc0[7]*_t33;
  const double _t241 = _hc1[19]*_t236;
  const double _t242 = -_hc1[28]*_t33;
  const double _t243 = _hc1[20]*_t54 + _hc1[22]*_t37 + _t242;
  const double _t244 = -_hc1[22]*_t33;
  const double _t245 = -_hc1[20]*_t33;
  const double _t246 = _hc1[10]*_t37;
  const double _t247 = _hc1[7]*_t54;
  const double _t248 = _t245 + _t246 + _t247;
  const double _t249 = _hc1[16]*_t236;
  const double _t250 = _hc1[6]*_t85;
  const double _t251 = -_hc1[26]*_t33;
  const double _t252 = _hc1[20]*_t37;
  const double _t253 = _hc1[17]*_t54;
  const double _t254 = _t251 + _t252 + _t253;
  const double _t255 = -_hc1[17]*_t33;
  const double _t256 = _hc1[7]*_t37;
  const double _t257 = _hc1[3]*_t54;
  const double _t258 = _hc1[2]*_t106;
  const double _t260 = _hc0[9]*_t236;
  const double _t261 = -_hc0[12]*_t33;
  const double _t262 = _hc1[25]*_t236;
  const double _t263 = -_hc1[31]*_t33;
  const double _t266 = -_t265*_t30 - _t265*_t79;
  const double _t269 = _t268*_t30 + _t268*_t79;
  const double _t277 = _hc0[3]*_t58 + _t240;
  const double _t278 = _hc0[7]*_t58 - _t238;
  const double _t279 = _t237 - _t278*_t33;
  const double _t280 = _hc1[10]*_t65 + _hc1[12]*_t58 + _t244;
  const double _t281 = _hc1[10]*_t58;
  const double _t282 = _hc1[7]*_t65;
  const double _t283 = _t245 + _t281 + _t282;
  const double _t284 = _hc1[20]*_t65 + _hc1[22]*_t58 + _t242;
  const double _t285 = _t241 - _t284*_t33;
  const double _t286 = _hc1[2]*_t136;
  const double _t287 = _hc1[7]*_t58;
  const double _t288 = _hc1[3]*_t65;
  const double _t289 = _t255 + _t287 + _t288;
  const double _t290 = _hc1[20]*_t58;
  const double _t291 = _hc1[17]*_t65;
  const double _t292 = _t251 + _t290 + _t291;
  const double _t293 = _t249 - _t292*_t33;
  const double _t294 = _t260 - _t33*(_hc0[10]*_t58 + _t261);
  const double _t295 = _t262 - _t33*(_hc1[26]*_t65 + _hc1[28]*_t58 + _t263);
  const double _t298 = _hc0[1]*_t297 + _hc1[5]*_t297 + 0.2e1*_t137 + 0.2e1*_t139 + 0.2e1*_t141 + 0.2e1*_t145;
  const double _t307 = _hc0[2]*_t149 + _t277*_t58 + _t279;
  const double _t308 = _hc1[6]*_t157 + _hc1[9]*_t149 + _t280*_t58 + _t283*_t65 + _t285;
  const double _t309 = _hc1[2]*_t157;
  const double _t310 = _hc1[6]*_t149;
  const double _t311 = _t283*_t58 + _t289*_t65 + _t293 + _t309 + _t310;
  const double _t312 = 0.2e1*_t144;
  const double _t313 = _t146*_t264 + _t147*_t264 + _t266 - _t33*(_hc0[6]*_t149 + _t278*_t58 + _t294) - _t33*(_hc1[16]*_t157 + _hc1[19]*_t149 + _t284*_t58 + _t292*_t65 + _t295);
  const double _t314 = -_t146*_t267 - _t147*_t267 + _t269;
  const double _t317 = _t167*_t169*_t170*_t70;
  const double _t318 = _t19*_t317/pow(_t1, 0.7e1 / 0.2e1);
  const double _t319 = (0.1e1 / 0.36e2)*_t318;
  const double _t326 = -_hc1[26]*_t325;
  const double _t327 = -_hc1[20]*_t325;
  const double _t328 = _hc1[17]*_t166;
  const double _t329 = -_t172*_t328;
  const double _t330 = _hc1[2]*_t178;
  const double _t331 = _t1*(_hc1[1]*(_t320 + _t322 + (0.1e1 / 0.24e2)*_t323 + (0.1e1 / 0.24e2)*_t324) + _t118*_t178 + _t180*_t250 + _t180*_t258 + _t319 - _t33*(_hc1[16]*_t178 + _t180*_t252 + _t180*_t253 + _t326) + _t37*(_hc1[6]*_t178 + _t180*_t246 + _t180*_t247 + _t327) + _t54*(_t180*_t256 + _t180*_t257 + _t329 + _t330)) + 0.2e1*_t179 + _t192;
  const double _t332 = -_t168*_t20*_t317;
  const double _t335 = _t117*_t21;
  const double _t336 = (0.1e1 / 0.18e2)*_t318;
  const double _t339 = -_hc1[26]*_t338;
  const double _t340 = -_hc1[20]*_t338;
  const double _t341 = -_t187*_t328;
  const double _t342 = _hc1[2]*_t185;
  const double _t346 = _hc1[6]*_t194 + _t180*_t281 + _t180*_t282 + _t327;
  const double _t347 = _hc1[2]*_t194;
  const double _t348 = _t180*_t287 + _t180*_t288 + _t329 + _t347;
  const double _t349 = _hc1[6]*_t215*_t6;
  const double _t350 = _t319 - _t33*(_hc1[16]*_t194 + _t180*_t290 + _t180*_t291 + _t326);
  const double _t351 = _t1*(_hc1[1]*(-_t174*_t321 - _t174*_t343 + _t320 + (0.1e1 / 0.24e2)*_t344 + (0.1e1 / 0.24e2)*_t345) + _t144*_t178 + _t180*_t286 + _t346*_t37 + _t348*_t54 + _t349*_t76 + _t350) + _t181 + _t188 + _t196;
  const double _t353 = _hc1[6]*_t198 + _t189*_t281 + _t189*_t282 + _t340;
  const double _t354 = _hc1[2]*_t198;
  const double _t355 = _t189*_t287 + _t189*_t288 + _t341 + _t354;
  const double _t356 = -_t33*(_hc1[16]*_t198 + _t189*_t290 + _t189*_t291 + _t339) + _t336;
  const double _t359 = _t1*(_hc1[1]*(_t320 + _t352 + (0.1e1 / 0.24e2)*_t357 + (0.1e1 / 0.24e2)*_t358) + _t144*_t194 + _t180*_t309 + _t180*_t310 + _t346*_t58 + _t348*_t65 + _t350) + 0.2e1*_t195 + _t202;
  const double _t364 = _t116*_t21;
  const double _t365 = _t189*_t330;
  const double _t370 = _t220*_t328*_t366;
  const double _t372 = _t167*_t169*_t170*_t19*_t371;
  const double _t373 = -0.1e1 / 0.384e3*_t370 + (0.1e1 / 0.96e2)*_t372;
  const double _t374 = _t164*_t206;
  const double _t375 = _hc1[2]*_t367*_t77;
  const double _t376 = -0.1e1 / 0.48e2*_t374 + (0.1e1 / 0.192e3)*_t375;
  const double _t377 = _t1*(_hc1[1]*(-_t360 - 0.1e1 / 0.48e2*_t362) + _t256*_t369 + _t257*_t369 - _t335*_t363 - _t363*_t364 + _t365 + _t373) + _t376;
  const double _t381 = -0.1e1 / 0.192e3*_t370 + (0.1e1 / 0.48e2)*_t372;
  const double _t382 = -0.1e1 / 0.24e2*_t374 + (0.1e1 / 0.96e2)*_t375;
  const double _t383 = _t1*(_hc1[1]*(-0.1e1 / 0.24e2*_t362 - _t378) + _t180*_t342 + _t256*_t380 + _t257*_t380 - _t335*_t379 - _t364*_t379 + _t365 + _t381) + _t382;
  const double _t386 = -0.1e1 / 0.96e2*_t370 + (0.1e1 / 0.24e2)*_t372;
  const double _t387 = -_t164*_t211 + (0.1e1 / 0.48e2)*_t375;
  const double _t390 = _t189*_t347;
  const double _t391 = _t1*(_hc1[1]*(-_t360 - 0.1e1 / 0.48e2*_t388) - _t142*_t389 - _t143*_t389 + _t287*_t369 + _t288*_t369 + _t373 + _t390) + _t376;
  const double _t393 = _t1*(_hc1[1]*(-_t378 - 0.1e1 / 0.24e2*_t388) - _t142*_t392 - _t143*_t392 + _t180*_t354 + _t287*_t380 + _t288*_t380 + _t381 + _t390) + _t382;
  const double _t395 = sqrt(0.3e1)*sqrt(M_PI)*_hc1[3]*_t103*_t371;
  const double _t396 = _hc1[2]*_t2*_t203*_t31*_t43/(_t22 * _t22);
  const double _t397 = _t69*_t71/pow(_t22, 0.5e1 / 0.2e1);
  const double _t398 = (0.1e1 / 0.1536e4)*_t395 - 0.1e1 / 0.128e3*_t396 + (0.1e1 / 0.32e2)*_t397;
  const double _t399 = (0.1e1 / 0.768e3)*_t395 - 0.1e1 / 0.64e2*_t396 + (0.1e1 / 0.16e2)*_t397;
  const double _t400 = (0.1e1 / 0.384e3)*_t395 - 0.1e1 / 0.32e2*_t396 + (0.1e1 / 0.8e1)*_t397;

  const double zk = _t29;
  const double dF_dna = _t1*(_t34 + _t57) + _t29;
  const double dF_dnb = _t1*(_t34 + _t68) + _t29;
  const double dF_dgaa = _t74;
  const double dF_dgab = _t69*_t76;
  const double dF_dgbb = _t74;
  const double d2F_dna2 = _t1*(_t124 + _t80) + _t126 + 0.2e1*_t38 + 0.2e1*_t55 + 0.2e1*_t56;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t84 + _hc1[5]*_t84 + _t137 + _t139 + _t141 + _t145 + _t148) + _t126 + _t57 + _t68;
  const double d2F_dnb2 = _t1*(_t148 + _t163) + _t126 + 0.2e1*_t59 + 0.2e1*_t66 + 0.2e1*_t67;
  const double d2F_dna_dgaa = _t182;
  const double d2F_dna_dgab = _t1*(_t186 + _t192) + _t183;
  const double d2F_dna_dgbb = _t182;
  const double d2F_dnb_dgaa = _t197;
  const double d2F_dnb_dgab = _t1*(_t199 + _t202) + _t183;
  const double d2F_dnb_dgbb = _t197;
  const double d2F_dgaa2 = _t208;
  const double d2F_dgaa_dgab = _t209;
  const double d2F_dgaa_dgbb = _t208;
  const double d2F_dgab2 = (0.1e1 / 0.48e2)*_hc1[2]*_t2*_t203*_t204*_t31*_t43 - _t211*_t69;
  const double d2F_dgab_dgbb = _t209;
  const double d2F_dgbb2 = _t208;
  const double d3F_dna3 = _t1*(_hc0[1]*_t214 + _hc1[1]*(_t101*_t230*_t232 + _t105*(-_t100 - _t96) + _t216 + (0.91e2 / 0.144e3)*_t217 - _t218*_t219 - _t219*_t231 + _t235*(-0.3e1 / 0.2e1*_t47 - 0.3e1 / 0.2e1*_t50) + _t64*(-0.1e1 / 0.2e1*my_piecewise3(_t10, 0, _t224/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t225 + (0.20e2 / 0.9e1)*_t227 + _t229) - 0.1e1 / 0.2e1*my_piecewise3(_t16, 0, _t223))) + _hc1[5]*_t214 + 0.2e1*_t106*_t118 + _t110*_t259 + _t113*_t259 + _t121*_t264 + _t123*_t264 + _t266 - _t33*(_hc0[6]*_t85 + _t239*_t37 + _t260 - _t33*(_hc0[10]*_t37 + _t261)) - _t33*(_hc1[16]*_t106 + _hc1[19]*_t85 + _t243*_t37 + _t254*_t54 + _t262 - _t33*(_hc1[26]*_t54 + _hc1[28]*_t37 + _t263)) + _t37*(_hc0[2]*_t85 + _t237 - _t239*_t33 + _t37*(_hc0[3]*_t37 + _t240)) + _t37*(_hc1[6]*_t106 + _hc1[9]*_t85 + _t241 - _t243*_t33 + _t248*_t54 + _t37*(_hc1[10]*_t54 + _hc1[12]*_t37 + _t244)) + _t54*(_t248*_t37 + _t249 + _t250 - _t254*_t33 + _t258 + _t54*(_t255 + _t256 + _t257))) + 0.3e1*_t107 + 0.3e1*_t108 + 0.3e1*_t111 + 0.3e1*_t114 + 0.3e1*_t119 - _t121*_t267 - _t123*_t267 + _t269 + 0.3e1*_t86;
  const double d3F_dna2_dnb = _t1*(_hc0[1]*_t270 + _hc1[1]*(_t101*_t156 + _t102*_t104*_t134 + _t105*(-_t131 - _t133) - _t128*_t218 - _t128*_t231 + (0.91e2 / 0.216e3)*_t217 + _t235*_t272 + _t271*_t88 + _t276 + _t64*(-0.1e1 / 0.2e1*my_piecewise3(_t10, 0, (0.4e1 / 0.27e2)*_t225 + (0.40e2 / 0.27e2)*_t227 + _t229) - 0.1e1 / 0.2e1*my_piecewise3(_t16, 0, (0.20e2 / 0.27e2)*_t13*_t61*_t92 - _t222))) + _hc1[5]*_t270 + _t106*_t144 + _t110*_t84 + _t113*_t84 + _t118*_t136 + _t121*_t236 + _t123*_t236 + _t138*_t85 + _t140*_t85 + _t146*_t236 + _t147*_t236 + _t266 - _t33*(_hc0[6]*_t84 + _t278*_t37 + _t294) - _t33*(_hc1[16]*_t136 + _hc1[19]*_t84 + _t284*_t37 + _t292*_t54 + _t295) + _t37*(_hc0[2]*_t84 + _t277*_t37 + _t279) + _t37*(_hc1[6]*_t136 + _hc1[9]*_t84 + _t280*_t37 + _t283*_t54 + _t285) + _t54*(_hc1[6]*_t84 + _t283*_t37 + _t286 + _t289*_t54 + _t293)) + _t124 - _t146*_t296 - _t147*_t296 + _t269 + _t298;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t213 - _hc0[1]*_t83 + _hc1[1]*(_t105*_t305 - _t128*_t299 - _t128*_t303 + _t134*_t304 + _t234*_t306 + _t276 + (0.91e2 / 0.216e3)*_t302 + _t64*(-0.1e1 / 0.2e1*my_piecewise3(_t10, 0, (0.20e2 / 0.27e2)*_t13*_t48*_t92 - _t228) - 0.1e1 / 0.2e1*my_piecewise3(_t16, 0, _t223 + (0.4e1 / 0.27e2)*_t300 + (0.40e2 / 0.27e2)*_t301)) + _t88*_t90) - _hc1[5]*_t213 - _hc1[5]*_t83 + _t136*_t312 + _t138*_t297 + _t140*_t297 + _t307*_t37 + _t308*_t37 + _t311*_t54 + _t313) + _t163 + _t298 + _t314;
  const double d3F_dnb3 = _t1*(_hc0[1]*_t315 + _hc1[1]*(_t104*_t305*_t63 + _t155*_t304 + _t216 - _t219*_t299 - _t219*_t303 + _t233*_t306*_t63 + (0.91e2 / 0.144e3)*_t302 + _t64*(-0.1e1 / 0.2e1*my_piecewise3(_t10, 0, _t229) - 0.1e1 / 0.2e1*my_piecewise3(_t16, 0, _t223 + _t224/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t300 + (0.20e2 / 0.9e1)*_t301))) + _hc1[5]*_t315 + _t138*_t316 + _t140*_t316 + _t157*_t312 + _t307*_t58 + _t308*_t58 + _t311*_t65 + _t313) + 0.3e1*_t150 + 0.3e1*_t158 + 0.3e1*_t159 + 0.3e1*_t160 + 0.3e1*_t161 + 0.3e1*_t162 + _t314;
  const double d3F_dna2_dgaa = _t331;
  const double d3F_dna2_dgab = _t1*(_hc1[1]*(-_t321*_t91 + (0.1e1 / 0.12e2)*_t323 + (0.1e1 / 0.12e2)*_t324 + _t337) + _t118*_t185 + _t189*_t250 + _t189*_t258 - _t33*(_hc1[16]*_t185 + _t189*_t252 + _t189*_t253 + _t339) + _t336 + _t37*(_hc1[6]*_t185 + _t189*_t246 + _t189*_t247 + _t340) + _t54*(_t189*_t256 + _t189*_t257 + _t341 + _t342)) + _t116*_t334 + 0.2e1*_t186 + _t332 + _t333*_t335;
  const double d3F_dna2_dgbb = _t331;
  const double d3F_dna_dnb_dgaa = _t351;
  const double d3F_dna_dnb_dgab = _t1*(_hc1[1]*(_t322 + _t337 + (0.1e1 / 0.12e2)*_t344 + (0.1e1 / 0.12e2)*_t345 + _t352) + _t144*_t185 + _t189*_t286 + _t333*_t349 + _t353*_t37 + _t355*_t54 + _t356) + _t186 + _t190 + _t191 + _t199 + _t200 + _t201 + _t332;
  const double d3F_dna_dnb_dgbb = _t351;
  const double d3F_dnb2_dgaa = _t359;
  const double d3F_dnb2_dgab = _t1*(_hc1[1]*(_t337 - _t343*_t91 + (0.1e1 / 0.12e2)*_t357 + (0.1e1 / 0.12e2)*_t358) + _t144*_t198 + _t189*_t309 + _t189*_t310 + _t353*_t58 + _t355*_t65 + _t356) + _t142*_t334 + _t143*_t334 + 0.2e1*_t199 + _t332;
  const double d3F_dnb2_dgbb = _t359;
  const double d3F_dna_dgaa2 = _t377;
  const double d3F_dna_dgaa_dgab = _t383;
  const double d3F_dna_dgaa_dgbb = _t377;
  const double d3F_dna_dgab2 = _t1*(_hc1[1]*(-0.1e1 / 0.12e2*_t362 - _t384) - _t211*_t335 - _t211*_t364 + _t256*_t385 + _t257*_t385 + _t334*_t342 + _t386) + _t387;
  const double d3F_dna_dgab_dgbb = _t383;
  const double d3F_dna_dgbb2 = _t377;
  const double d3F_dnb_dgaa2 = _t391;
  const double d3F_dnb_dgaa_dgab = _t393;
  const double d3F_dnb_dgaa_dgbb = _t391;
  const double d3F_dnb_dgab2 = _t1*(_hc1[1]*(-_t384 - 0.1e1 / 0.12e2*_t388) - _t142*_t394 - _t143*_t394 + _t287*_t385 + _t288*_t385 + _t334*_t354 + _t386) + _t387;
  const double d3F_dnb_dgab_dgbb = _t393;
  const double d3F_dnb_dgbb2 = _t391;
  const double d3F_dgaa3 = _t398;
  const double d3F_dgaa2_dgab = _t399;
  const double d3F_dgaa2_dgbb = _t398;
  const double d3F_dgaa_dgab2 = _t400;
  const double d3F_dgaa_dgab_dgbb = _t399;
  const double d3F_dgaa_dgbb2 = _t398;
  const double d3F_dgab3 = (0.1e1 / 0.192e3)*_t395 - 0.1e1 / 0.16e2*_t396 + (0.1e1 / 0.4e1)*_t397;
  const double d3F_dgab2_dgbb = _t400;
  const double d3F_dgab_dgbb2 = _t399;
  const double d3F_dgbb3 = _t398;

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
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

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
  const double _t10 = _t8*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t9*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t15*_t16;
  const double _t18 = _t9*(-_t11 + 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t13, _t17*_t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (0.1e1 / 0.12e2)*_t21;
  const double _t23 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t24 = gaa + 0.2e1*gab + gbb;
  const double _t25 = sqrt(_t24);
  const double _t26 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t27 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t28 = _t26*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = _t23*_t29;
  const double _t33 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t34 = (0.1e1 / 0.6e1)*_t33;
  const double _t35 = _t34*_t5;
  const double _t37 = (0.1e1 / (_t1 * _t1));
  const double _t38 = _t37*_t8;
  const double _t39 = -_t38 + _t9;
  const double _t41 = _t21*_t29;
  const double _t42 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t43 = (0.7e1 / 0.72e2)*_t42;
  const double _t44 = -_t41*_t43;
  const double _t45 = (0.1e1 / (_t20 * _t20));
  const double _t46 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t47 = (0.2e1 / 0.3e1)*_t46;
  const double _t48 = _t19*_t47;
  const double _t49 = my_piecewise3(_t18, 0, -_t48);
  const double _t50 = (0.1e1 / (POW_1_3(na)));
  const double _t51 = _t14*_t47;
  const double _t52 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t50 - _t51);
  const double _t53 = -0.1e1 / 0.2e1*_t49 - 0.1e1 / 0.2e1*_t52;
  const double _t54 = _t45*_t53;
  const double _t55 = (0.1e1 / 0.12e2)*_t30;
  const double _t56 = _t44 + _t54*_t55;
  const double _t60 = -_t38 - _t9;
  const double _t62 = my_piecewise3(_t12, 0, -_t51);
  const double _t63 = (0.1e1 / (POW_1_3(nb)));
  const double _t64 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t63 - _t48);
  const double _t65 = -0.1e1 / 0.2e1*_t62 - 0.1e1 / 0.2e1*_t64;
  const double _t66 = _t45*_t55;
  const double _t67 = _t44 + _t65*_t66;
  const double _t72 = (0.1e1 / (_t25));
  const double _t73 = _t21*_t28;
  const double _t74 = _t72*_t73;
  const double _t75 = (0.1e1 / 0.24e2)*_t74;
  const double _t77 = _t28*_t72;
  const double _t78 = _t22*_t77;
  const double _t79 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t80 = (0.2e1 / 0.9e1)*_t79;
  const double _t83 = 0.2e1*_t37;
  const double _t84 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = 0.2e1*_t84;
  const double _t86 = _t8*_t85;
  const double _t87 = -_t83 + _t86;
  const double _t89 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t90 = (0.91e2 / 0.432e3)*_t89;
  const double _t91 = _t41*_t90;
  const double _t92 = _t29*_t54;
  const double _t93 = (0.7e1 / 0.36e2)*_t42;
  const double _t94 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t95 = (0.10e2 / 0.9e1)*_t94;
  const double _t96 = _t15*_t19;
  const double _t97 = _t95*_t96;
  const double _t98 = my_piecewise3(_t18, 0, _t97);
  const double _t99 = (0.1e1 / (na * POW_1_3(na)));
  const double _t100 = (0.2e1 / 0.9e1)*_t17;
  const double _t101 = _t46*_t50;
  const double _t102 = my_piecewise3(_t12, 0, -_t100*_t99 - 0.8e1 / 0.9e1*_t101 + (0.10e2 / 0.9e1)*_t14*_t15*_t94);
  const double _t103 = -0.1e1 / 0.2e1*_t102 - 0.1e1 / 0.2e1*_t98;
  const double _t104 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t105 = _t104*_t55;
  const double _t106 = -_t49 - _t52;
  const double _t107 = _t106*_t53;
  const double _t108 = _t103*_t66 + _t105*_t107 + _t91 - _t92*_t93;
  const double _t127 = (0.1e1 / 0.3e1)*_t33;
  const double _t129 = _t45*_t65;
  const double _t130 = _t29*_t43;
  const double _t131 = _t14*_t15;
  const double _t132 = _t131*_t95;
  const double _t133 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t101 + _t132);
  const double _t134 = _t46*_t63;
  const double _t135 = my_piecewise3(_t18, 0, -0.4e1 / 0.9e1*_t134 + _t97);
  const double _t136 = -0.1e1 / 0.2e1*_t133 - 0.1e1 / 0.2e1*_t135;
  const double _t137 = -_t62 - _t64;
  const double _t138 = _t105*_t137;
  const double _t139 = -_t129*_t130 + _t136*_t66 + _t138*_t53 - _t43*_t92 + _t91;
  const double _t152 = _t83 + _t86;
  const double _t154 = _t29*_t93;
  const double _t155 = my_piecewise3(_t12, 0, _t132);
  const double _t156 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t157 = my_piecewise3(_t18, 0, -_t100*_t156 - 0.8e1 / 0.9e1*_t134 + (0.10e2 / 0.9e1)*_t15*_t19*_t94);
  const double _t158 = -0.1e1 / 0.2e1*_t155 - 0.1e1 / 0.2e1*_t157;
  const double _t159 = -_t129*_t154 + _t138*_t65 + _t158*_t66 + _t91;
  const double _t168 = M_CBRT2;
  const double _t170 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t171 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t172 = (0.1e1 / (_t27));
  const double _t173 = _t171*_t172*_t21;
  const double _t174 = _t173*_t72;
  const double _t175 = _t170*_t174;
  const double _t176 = (0.1e1 / 0.48e2)*_t175;
  const double _t178 = (0.7e1 / 0.144e3)*_t42;
  const double _t179 = -_t178*_t74;
  const double _t180 = _t23*_t77;
  const double _t181 = _t180*_t54;
  const double _t182 = _t179 + (0.1e1 / 0.24e2)*_t181;
  const double _t184 = _t23*_t75;
  const double _t188 = -_t43*_t74;
  const double _t189 = (0.1e1 / 0.12e2)*_t181 + _t188;
  const double _t191 = (0.1e1 / 0.24e2)*_t175;
  const double _t193 = _t23*_t78;
  const double _t197 = _t129*_t180;
  const double _t198 = _t179 + (0.1e1 / 0.24e2)*_t197;
  const double _t202 = _t188 + (0.1e1 / 0.12e2)*_t197;
  const double _t207 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t208 = (0.1e1 / (_t24));
  const double _t209 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t210 = _t209*_t73;
  const double _t214 = _t209*_t28;
  const double _t215 = _t214*_t22;
  const double _t216 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t217 = (0.14e2 / 0.27e2)*_t216;
  const double _t220 = (0.4e1 / 0.9e1)*_t79;
  const double _t221 = _t220*_t5;
  const double _t223 = 0.6e1*_t84;
  const double _t224 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t225 = _t224*_t8;
  const double _t226 = 0.6e1*_t225;
  const double _t227 = _t223 - _t226;
  const double _t229 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t230 = (0.1729e4 / 0.2592e4)*_t229;
  const double _t231 = -_t230*_t41;
  const double _t232 = _t89*_t92;
  const double _t233 = _t103*_t45;
  const double _t234 = _t29*_t42;
  const double _t235 = (0.7e1 / 0.24e2)*_t234;
  const double _t236 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t237 = (0.80e2 / 0.27e2)*_t236;
  const double _t238 = _t237*_t96;
  const double _t239 = -_t238;
  const double _t240 = my_piecewise3(_t18, 0, _t239);
  const double _t241 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t242 = (0.8e1 / 0.27e2)*_t17;
  const double _t243 = _t46*_t99;
  const double _t244 = _t15*_t94;
  const double _t245 = _t244*_t50;
  const double _t246 = _t131*_t237;
  const double _t247 = -_t246;
  const double _t248 = my_piecewise3(_t12, 0, _t241*_t242 + (0.4e1 / 0.9e1)*_t243 + (0.20e2 / 0.9e1)*_t245 + _t247);
  const double _t249 = -0.1e1 / 0.2e1*_t240 - 0.1e1 / 0.2e1*_t248;
  const double _t250 = _t104*_t107;
  const double _t251 = (0.1e1 / 0.6e1)*_t30;
  const double _t252 = _t103*_t104;
  const double _t253 = _t106*_t252;
  const double _t254 = -_t102 - _t98;
  const double _t255 = _t105*_t53;
  const double _t256 = -0.3e1 / 0.2e1*_t49 - 0.3e1 / 0.2e1*_t52;
  const double _t257 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t258 = _t257*_t55;
  const double _t259 = _t107*_t258;
  const double _t260 = _t231 + (0.91e2 / 0.144e3)*_t232 - _t233*_t235 - _t235*_t250 + _t249*_t66 + _t251*_t253 + _t254*_t255 + _t256*_t259;
  const double _t263 = _t5*_t80;
  const double _t295 = 0.2e1*_t87;
  const double _t296 = 0.2e1*_t108;
  const double _t306 = _t33*_t6;
  const double _t307 = (0.2e1 / 0.3e1)*_t79;
  const double _t309 = -_t226 + 0.2e1*_t84;
  const double _t311 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t15*_t63*_t94 - _t238);
  const double _t312 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t243 + (0.40e2 / 0.27e2)*_t245 + _t247);
  const double _t313 = -0.1e1 / 0.2e1*_t311 - 0.1e1 / 0.2e1*_t312;
  const double _t314 = _t129*_t29;
  const double _t315 = -_t133 - _t135;
  const double _t316 = _t106*_t136;
  const double _t317 = -0.3e1 / 0.2e1*_t62 - 0.3e1 / 0.2e1*_t64;
  const double _t318 = _t136*_t45;
  const double _t319 = _t104*_t137;
  const double _t320 = _t319*_t53;
  const double _t321 = -_t154*_t318 - _t154*_t320 + _t231;
  const double _t322 = _t103*_t138 + _t105*_t316 - _t130*_t233 - _t130*_t250 + (0.91e2 / 0.216e3)*_t232 + _t255*_t315 + _t259*_t317 + _t313*_t66 + _t314*_t90 + _t321;
  const double _t358 = _t127*_t5;
  const double _t359 = 0.4e1*_t84;
  const double _t363 = _t158*_t45;
  const double _t364 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t50*_t94 - _t246);
  const double _t365 = _t156*_t46;
  const double _t366 = _t244*_t63;
  const double _t367 = my_piecewise3(_t18, 0, _t239 + (0.4e1 / 0.27e2)*_t365 + (0.40e2 / 0.27e2)*_t366);
  const double _t368 = -0.1e1 / 0.2e1*_t364 - 0.1e1 / 0.2e1*_t367;
  const double _t369 = _t314*_t89;
  const double _t370 = _t319*_t65;
  const double _t371 = _t251*_t319;
  const double _t372 = -_t155 - _t157;
  const double _t373 = _t258*_t53;
  const double _t374 = _t137*_t317;
  const double _t375 = -_t130*_t363 - _t130*_t370 + _t136*_t371 + _t255*_t372 + _t321 + _t368*_t66 + (0.91e2 / 0.216e3)*_t369 + _t373*_t374 + _t90*_t92;
  const double _t386 = _t359*_t8;
  const double _t391 = -_t223 - _t226;
  const double _t393 = my_piecewise3(_t12, 0, _t247);
  const double _t394 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t395 = my_piecewise3(_t18, 0, _t239 + _t242*_t394 + (0.4e1 / 0.9e1)*_t365 + (0.20e2 / 0.9e1)*_t366);
  const double _t396 = -0.1e1 / 0.2e1*_t393 - 0.1e1 / 0.2e1*_t395;
  const double _t397 = _t105*_t372;
  const double _t398 = _t258*_t374;
  const double _t399 = _t158*_t371 + _t231 - _t235*_t363 - _t235*_t370 + (0.91e2 / 0.144e3)*_t369 + _t396*_t66 + _t397*_t65 + _t398*_t65;
  const double _t405 = 0.2e1*_t152;
  const double _t407 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t411 = (0.91e2 / 0.864e3)*_t89;
  const double _t412 = _t411*_t74;
  const double _t413 = _t54*_t77;
  const double _t414 = -_t413*_t43;
  const double _t415 = _t180*_t233;
  const double _t416 = _t180*_t250;
  const double _t417 = _t412 + _t414 + (0.1e1 / 0.24e2)*_t415 + (0.1e1 / 0.24e2)*_t416;
  const double _t419 = _t168*_t176;
  const double _t434 = _t171*_t172*_t22;
  const double _t435 = _t434*_t72;
  const double _t437 = (0.1e1 / 0.6e1)*_t74;
  const double _t438 = _t23*_t437;
  const double _t441 = _t74*_t90;
  const double _t442 = -_t413*_t93 + (0.1e1 / 0.12e2)*_t415 + (0.1e1 / 0.12e2)*_t416 + _t441;
  const double _t444 = _t168*_t191;
  const double _t456 = _t129*_t77;
  const double _t457 = _t180*_t318;
  const double _t458 = _t180*_t320;
  const double _t459 = -_t178*_t413 - _t178*_t456 + _t412 + (0.1e1 / 0.24e2)*_t457 + (0.1e1 / 0.24e2)*_t458;
  const double _t467 = _t229*_t78;
  const double _t472 = -_t43*_t456;
  const double _t473 = _t414 + _t441 + (0.1e1 / 0.12e2)*_t457 + (0.1e1 / 0.12e2)*_t458 + _t472;
  const double _t483 = _t229*_t74;
  const double _t484 = (0.1e1 / 0.6e1)*_t483;
  const double _t487 = _t180*_t363;
  const double _t488 = _t180*_t370;
  const double _t489 = _t412 + _t472 + (0.1e1 / 0.24e2)*_t487 + (0.1e1 / 0.24e2)*_t488;
  const double _t496 = _t441 - _t456*_t93 + (0.1e1 / 0.12e2)*_t487 + (0.1e1 / 0.12e2)*_t488;
  const double _t502 = _t208*_t45;
  const double _t505 = _t170*_t209;
  const double _t509 = -0.7e1 / 0.288e3*_t209*_t21*_t26*_t27*_t42;
  const double _t510 = _t214*_t23;
  const double _t511 = _t510*_t54;
  const double _t512 = -_t509 - 0.1e1 / 0.48e2*_t511;
  const double _t514 = (0.1e1 / 0.48e2)*_t210;
  const double _t517 = _t207*_t3;
  const double _t518 = _t502*_t517;
  const double _t519 = _t518*_t79;
  const double _t520 = (0.1e1 / 0.192e3)*_t519;
  const double _t527 = (0.1e1 / 0.24e2)*_t210;
  const double _t530 = (0.1e1 / 0.96e2)*_t519;
  const double _t535 = -0.7e1 / 0.144e3*_t209*_t21*_t26*_t27*_t42;
  const double _t536 = -0.1e1 / 0.24e2*_t511 - _t535;
  const double _t543 = (0.1e1 / 0.48e2)*_t519;
  const double _t548 = -0.7e1 / 0.72e2*_t209*_t21*_t26*_t27*_t42;
  const double _t549 = -0.1e1 / 0.12e2*_t511 - _t548;
  const double _t553 = _t129*_t510;
  const double _t554 = -_t509 - 0.1e1 / 0.48e2*_t553;
  const double _t556 = _t23*_t514;
  const double _t560 = _t23*_t527;
  const double _t566 = -_t535 - 0.1e1 / 0.24e2*_t553;
  const double _t570 = _t215*_t23;
  const double _t576 = -_t548 - 0.1e1 / 0.12e2*_t553;
  const double _t579 = sqrt(0.3e1)*sqrt(M_PI)*_t104;
  const double _t582 = (0.1e1 / (_t24 * _t24));
  const double _t583 = _t45*_t582;
  const double _t586 = pow(_t24, -0.5e1 / 0.2e1);
  const double _t587 = _t586*_t73;
  const double _t592 = 0.24e2*_t224;
  const double _t593 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t594 = -_t592 + _t593;
  const double _t595 = pow(_t1, -0.31e2 / 0.6e1);
  const double _t596 = (0.43225e5 / 0.15552e5)*_t41*_t595;
  const double _t597 = _t229*_t92;
  const double _t598 = _t29*_t89;
  const double _t599 = _t233*_t598;
  const double _t600 = _t249*_t45;
  const double _t601 = (0.7e1 / 0.18e2)*_t234;
  const double _t602 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t603 = (0.880e3 / 0.81e2)*_t602;
  const double _t604 = _t603*_t96;
  const double _t605 = (0.56e2 / 0.81e2)*_t17;
  const double _t606 = _t241*_t46;
  const double _t607 = _t244*_t99;
  const double _t608 = _t15*_t236;
  const double _t609 = _t50*_t608;
  const double _t610 = -0.880e3 / 0.81e2*_t14*_t15*_t602;
  const double _t611 = _t250*_t598;
  const double _t612 = (0.7e1 / 0.9e1)*_t234;
  const double _t613 = _t104*_t53;
  const double _t614 = _t254*_t613;
  const double _t615 = (0.1e1 / 0.4e1)*_t30;
  const double _t616 = _t104*_t106;
  const double _t617 = _t256*_t257;
  const double _t618 = _t107*_t617;
  const double _t619 = _t103*_t106;
  const double _t620 = _t251*_t53;
  const double _t621 = _t55/pow(_t20, 0.5e1);
  const double _t622 = _t107*_t621;
  const double _t623 = _t256*_t622;
  const double _t624 = _t217*_t5;
  const double _t681 = 0.3e1*_t87;
  const double _t682 = 0.3e1*_t227;
  const double _t683 = (0.14e2 / 0.9e1)*_t216;
  const double _t692 = _t307*_t5;
  const double _t693 = (0.140e3 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t695 = 0.8e1*_t87;
  const double _t696 = (0.2e1 / 0.3e1)*_t33*_t5;
  const double _t697 = (0.16e2 / 0.9e1)*_t79;
  const double _t698 = (0.56e2 / 0.27e2)*_t216;
  const double _t700 = 0.12e2*_t224;
  const double _t701 = _t593 - _t700;
  const double _t702 = _t313*_t45;
  const double _t703 = _t608*_t63;
  const double _t704 = _t137*_t252;
  const double _t705 = _t315*_t613;
  const double _t706 = _t104*_t316;
  const double _t707 = _t251*_t315;
  const double _t708 = _t257*_t317;
  const double _t709 = _t107*_t708;
  const double _t710 = _t251*_t708;
  const double _t711 = -0.2e1*_t62 - 0.2e1*_t64;
  const double _t712 = _t318*_t598;
  const double _t713 = _t320*_t598;
  const double _t714 = _t596 + (0.91e2 / 0.144e3)*_t712 + (0.91e2 / 0.144e3)*_t713;
  const double _t755 = 0.2e1*_t309;
  const double _t757 = (0.28e2 / 0.27e2)*_t216;
  const double _t761 = _t223*_t8;
  const double _t762 = (0.10e2 / 0.9e1)*_t79;
  const double _t763 = _t229*_t314;
  const double _t764 = _t29*_t90;
  const double _t765 = _t368*_t45;
  const double _t766 = _t156*_t244;
  const double _t767 = -0.880e3 / 0.81e2*_t15*_t19*_t602;
  const double _t768 = _t372*_t613;
  const double _t769 = _t136*_t319;
  const double _t770 = _t104*_t136;
  const double _t771 = _t257*_t374;
  const double _t772 = _t53*_t771;
  const double _t773 = -0.3e1 / 0.2e1*_t155 - 0.3e1 / 0.2e1*_t157;
  const double _t781 = 0.2e1*_t139;
  const double _t792 = _t5*_t757;
  const double _t799 = _t8*_t84;
  const double _t800 = 0.8e1*_t799;
  const double _t802 = (0.4e1 / 0.3e1)*_t79;
  const double _t804 = _t396*_t45;
  const double _t805 = _t131*_t603;
  const double _t806 = _t394*_t46;
  const double _t807 = _t363*_t598;
  const double _t808 = _t158*_t319;
  const double _t809 = _t104*_t372;
  const double _t810 = _t130*_t65;
  const double _t811 = _t319*_t615;
  const double _t812 = -_t393 - _t395;
  const double _t813 = _t370*_t598;
  const double _t814 = _t137*_t773;
  const double _t815 = _t374*_t621*_t711;
  const double _t817 = 0.2e1*_t159;
  const double _t824 = 0.18e2*_t225;
  const double _t826 = 0.12e2*_t799;
  const double _t828 = _t592 + _t593;
  const double _t829 = _t65*_t809;
  const double _t830 = _t158*_t615;
  const double _t831 = _t65*_t771;
  const double _t832 = 0.3e1*_t391;
  const double _t833 = 0.3e1*_t152;
  const double _t834 = 0.8e1*_t152;
  const double _t836 = _t23*_t74;
  const double _t837 = (0.1e1 / 0.8e1)*_t836;
  const double _t840 = -0.1729e4 / 0.5184e4*_t483;
  const double _t841 = _t413*_t89;
  const double _t842 = _t233*_t77;
  const double _t843 = _t42*_t842;
  const double _t844 = _t180*_t600;
  const double _t845 = _t250*_t77;
  const double _t846 = _t42*_t845;
  const double _t847 = _t180*_t253;
  const double _t848 = _t180*_t614;
  const double _t849 = (0.1e1 / 0.24e2)*_t180;
  const double _t850 = _t174*_t407;
  const double _t851 = (0.1e1 / 0.36e2)*_t850;
  const double _t873 = (0.1e1 / 0.4e1)*_t836;
  const double _t875 = -_t230*_t74;
  const double _t876 = (0.1e1 / 0.12e2)*_t180;
  const double _t877 = (0.1e1 / 0.18e2)*_t850;
  const double _t894 = _t413*_t90;
  const double _t895 = _t180*_t702;
  const double _t896 = _t318*_t77;
  const double _t897 = _t320*_t77;
  const double _t898 = -_t43*_t896 - _t43*_t897 + _t840;
  const double _t902 = _t467*_t8;
  const double _t914 = _t456*_t90;
  const double _t915 = _t875 - _t896*_t93 - _t897*_t93;
  const double _t919 = _t484*_t8;
  const double _t931 = _t363*_t77;
  const double _t932 = _t180*_t765;
  const double _t933 = _t370*_t77;
  const double _t941 = _t456*_t89;
  const double _t942 = (0.1e1 / 0.6e1)*_t180;
  const double _t948 = _t42*_t931;
  const double _t949 = _t180*_t804;
  const double _t950 = _t42*_t933;
  const double _t952 = (0.91e2 / 0.1728e4)*_t210*_t89;
  const double _t953 = -0.7e1 / 0.144e3*_t209*_t26*_t27*_t42*_t45*_t53;
  const double _t954 = _t233*_t510;
  const double _t955 = _t250*_t510;
  const double _t957 = _t236*_t502;
  const double _t958 = (0.1e1 / 0.384e3)*_t957;
  const double _t959 = _t173*_t505;
  const double _t960 = (0.1e1 / 0.96e2)*_t959;
  const double _t964 = _t168*_t958;
  const double _t966 = 0.2e1*_t182;
  const double _t971 = _t209*_t407;
  const double _t976 = _t210*_t411;
  const double _t977 = -0.7e1 / 0.72e2*_t209*_t26*_t27*_t42*_t45*_t53;
  const double _t978 = (0.1e1 / 0.192e3)*_t957;
  const double _t979 = (0.1e1 / 0.48e2)*_t959;
  const double _t982 = _t168*_t978;
  const double _t987 = _t210*_t90;
  const double _t988 = (0.1e1 / 0.96e2)*_t957;
  const double _t989 = (0.1e1 / 0.24e2)*_t959;
  const double _t992 = _t168*_t988;
  const double _t994 = 0.2e1*_t189;
  const double _t997 = (0.1e1 / 0.6e1)*_t210;
  const double _t998 = (0.1e1 / 0.3e1)*_t836;
  const double _t999 = (0.1e1 / 0.24e2)*_t519;
  const double _t1001 = _t318*_t510;
  const double _t1002 = _t320*_t510;
  const double _t1014 = -0.7e1 / 0.144e3*_t209*_t26*_t27*_t42*_t45*_t65;
  const double _t1020 = -0.7e1 / 0.72e2*_t209*_t26*_t27*_t42*_t45*_t65;
  const double _t1025 = _t363*_t510;
  const double _t1026 = _t370*_t510;
  const double _t1031 = _t23*_t997;
  const double _t1032 = _t42*_t587;
  const double _t1033 = -0.7e1 / 0.192e3*_t1032;
  const double _t1034 = (0.1e1 / 0.32e2)*_t586;
  const double _t1035 = _t23*_t28;
  const double _t1036 = _t1035*_t54;
  const double _t1037 = _t210*_t23;
  const double _t1038 = (0.1e1 / 0.16e2)*_t1037;
  const double _t1039 = _t517*_t583*_t79;
  const double _t1040 = (0.1e1 / 0.128e3)*_t1039;
  const double _t1041 = (0.1e1 / 0.32e2)*_t587;
  const double _t1042 = (0.1e1 / 0.64e2)*_t519;
  const double _t1043 = _t579*_t971;
  const double _t1044 = (0.1e1 / 0.1536e4)*_t1043;
  const double _t1055 = -0.7e1 / 0.96e2*_t1032;
  const double _t1056 = _t1036*_t586;
  const double _t1057 = (0.1e1 / 0.64e2)*_t1039;
  const double _t1058 = (0.1e1 / 0.16e2)*_t587;
  const double _t1059 = (0.1e1 / 0.768e3)*_t1043;
  const double _t1064 = -0.7e1 / 0.48e2*_t1032;
  const double _t1065 = (0.1e1 / 0.32e2)*_t1039;
  const double _t1066 = (0.1e1 / 0.8e1)*_t587;
  const double _t1067 = (0.1e1 / 0.384e3)*_t1043;
  const double _t1071 = -0.7e1 / 0.24e2*_t1032;
  const double _t1072 = (0.1e1 / 0.4e1)*_t1037;
  const double _t1073 = (0.1e1 / 0.16e2)*_t1039;
  const double _t1074 = (0.1e1 / 0.4e1)*_t587;
  const double _t1075 = (0.1e1 / 0.16e2)*_t519;
  const double _t1076 = (0.1e1 / 0.192e3)*_t1043;
  const double _t1079 = _t1035*_t129;
  const double _t1080 = _t1041*_t23;
  const double _t1082 = _t1079*_t586;
  const double _t1083 = _t1058*_t23;
  const double _t1086 = _t1066*_t23;
  const double _t1088 = _t1074*_t23;
  const double _t1089 = M_CBRT3;
  const double _t1090 = (M_CBRTPI * M_CBRTPI);
  const double _t1093 = (0.1e1 / (_t24 * _t24 * _t24));
  double _hc0[15];
  lda_c_pw_erf_f(p, _t7, _t10, _hc0);
  double _hc1[35];
  pbe_c_erf_gws_H(p, _t7, _t10, _t22*_t30, _hc1);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t32 = _hc0[5]*_t5;
  const double _t36 = -_hc1[15]*_t35 - _t32*_t34;
  const double _t40 = _hc0[1]*_t39;
  const double _t57 = _hc1[1]*_t56;
  const double _t58 = _hc1[5]*_t39;
  const double _t59 = _t40 + _t57 + _t58;
  const double _t61 = _hc0[1]*_t60;
  const double _t68 = _hc1[1]*_t67;
  const double _t69 = _hc1[5]*_t60;
  const double _t70 = _t61 + _t68 + _t69;
  const double _t71 = _hc1[1]/pow(_t1, 0.1e1 / 0.6e1);
  const double _t76 = _t71*_t75;
  const double _t81 = _hc1[15]*_t5;
  const double _t82 = _t32*_t80 + _t80*_t81;
  const double _t88 = _hc0[1]*_t87;
  const double _t109 = _hc1[1]*_t108;
  const double _t110 = _hc1[5]*_t87;
  const double _t111 = -_hc0[6]*_t35;
  const double _t112 = _hc0[2]*_t39 + _t111;
  const double _t113 = _t112*_t39;
  const double _t114 = -_hc1[19]*_t35;
  const double _t115 = _hc1[6]*_t56 + _hc1[9]*_t39 + _t114;
  const double _t116 = _t115*_t39;
  const double _t117 = -_hc1[16]*_t35;
  const double _t118 = _hc1[6]*_t39;
  const double _t119 = _hc1[2]*_t56;
  const double _t120 = _t117 + _t118 + _t119;
  const double _t121 = _t120*_t56;
  const double _t122 = -_hc0[9]*_t35;
  const double _t123 = _hc0[6]*_t39 + _t122;
  const double _t124 = -_hc1[25]*_t35;
  const double _t125 = _hc1[16]*_t56 + _hc1[19]*_t39 + _t124;
  const double _t126 = _t109 + _t110 + _t113 + _t116 + _t121 - _t123*_t35 - _t125*_t35 + _t88;
  const double _t128 = -_t127*_t32 - _t127*_t81;
  const double _t140 = _hc1[1]*_t139;
  const double _t141 = _hc0[2]*_t60 + _t111;
  const double _t142 = _t141*_t39;
  const double _t143 = _hc1[6]*_t67 + _hc1[9]*_t60 + _t114;
  const double _t144 = _t143*_t39;
  const double _t145 = _hc1[6]*_t60;
  const double _t146 = _hc1[2]*_t67;
  const double _t147 = _t117 + _t145 + _t146;
  const double _t148 = _t147*_t56;
  const double _t149 = _hc0[6]*_t60 + _t122;
  const double _t150 = _hc1[16]*_t67 + _hc1[19]*_t60 + _t124;
  const double _t151 = -_t149*_t35 - _t150*_t35 + _t82;
  const double _t153 = _hc0[1]*_t152;
  const double _t160 = _hc1[1]*_t159;
  const double _t161 = _hc1[5]*_t152;
  const double _t162 = _t141*_t60;
  const double _t163 = _t143*_t60;
  const double _t164 = _t147*_t67;
  const double _t165 = _t153 + _t160 + _t161 + _t162 + _t163 + _t164;
  const double _t166 = _hc1[1]*_t23;
  const double _t167 = _t166*_t75;
  const double _t169 = _hc1[16]*_t168;
  const double _t177 = -_t169*_t176;
  const double _t183 = _hc1[1]*_t182;
  const double _t185 = _t118*_t184 + _t119*_t184 + _t183;
  const double _t186 = _t1*(_t177 + _t185) + _t167;
  const double _t187 = _t166*_t78;
  const double _t190 = _hc1[1]*_t189;
  const double _t192 = -_t169*_t191;
  const double _t194 = _t119*_t193;
  const double _t195 = _t118*_t193;
  const double _t196 = _t192 + _t194 + _t195;
  const double _t199 = _hc1[1]*_t198;
  const double _t200 = _t145*_t184 + _t146*_t184 + _t199;
  const double _t201 = _t1*(_t177 + _t200) + _t167;
  const double _t203 = _hc1[1]*_t202;
  const double _t204 = _t146*_t193;
  const double _t205 = _t145*_t193;
  const double _t206 = _t192 + _t204 + _t205;
  const double _t211 = _t210*_t71;
  const double _t212 = (0.1e1 / 0.192e3)*_hc1[2]*_t207*_t208*_t3*_t33*_t45 - 0.1e1 / 0.48e2*_t211;
  const double _t213 = (0.1e1 / 0.96e2)*_hc1[2]*_t207*_t208*_t3*_t33*_t45 - 0.1e1 / 0.24e2*_t211;
  const double _t218 = -_t217*_t32 - _t217*_t81;
  const double _t219 = _t123*_t5;
  const double _t222 = _t125*_t221 + _t219*_t220;
  const double _t228 = _hc0[1]*_t227;
  const double _t261 = _hc1[1]*_t260;
  const double _t262 = _hc1[5]*_t227;
  const double _t264 = _hc0[6]*_t263;
  const double _t265 = _hc0[10]*_t35;
  const double _t266 = _hc0[7]*_t39 - _t265;
  const double _t267 = -_hc0[7]*_t35;
  const double _t268 = _hc0[3]*_t39 + _t267;
  const double _t269 = _hc0[2]*_t87 + _t264 - _t266*_t35 + _t268*_t39;
  const double _t270 = _t269*_t39;
  const double _t271 = _hc1[19]*_t263;
  const double _t272 = -_hc1[28]*_t35;
  const double _t273 = _hc1[20]*_t56 + _hc1[22]*_t39 + _t272;
  const double _t274 = -_hc1[22]*_t35;
  const double _t275 = _hc1[10]*_t56 + _hc1[12]*_t39 + _t274;
  const double _t276 = -_hc1[20]*_t35;
  const double _t277 = _hc1[10]*_t39;
  const double _t278 = _hc1[7]*_t56;
  const double _t279 = _t276 + _t277 + _t278;
  const double _t280 = _hc1[6]*_t108 + _hc1[9]*_t87 + _t271 - _t273*_t35 + _t275*_t39 + _t279*_t56;
  const double _t281 = _t280*_t39;
  const double _t282 = _hc1[16]*_t263;
  const double _t283 = _hc1[6]*_t87;
  const double _t284 = -_hc1[26]*_t35;
  const double _t285 = _hc1[20]*_t39;
  const double _t286 = _hc1[17]*_t56;
  const double _t287 = _t284 + _t285 + _t286;
  const double _t288 = -_hc1[17]*_t35;
  const double _t289 = _hc1[7]*_t39;
  const double _t290 = _hc1[3]*_t56;
  const double _t291 = _t288 + _t289 + _t290;
  const double _t292 = _hc1[2]*_t108;
  const double _t293 = _t279*_t39 + _t282 + _t283 - _t287*_t35 + _t291*_t56 + _t292;
  const double _t294 = _t293*_t56;
  const double _t297 = _hc0[9]*_t263;
  const double _t298 = -_hc0[12]*_t35;
  const double _t299 = _hc0[10]*_t39 + _t298;
  const double _t300 = _hc0[6]*_t87 + _t266*_t39 + _t297 - _t299*_t35;
  const double _t301 = _hc1[25]*_t263;
  const double _t302 = -_hc1[31]*_t35;
  const double _t303 = _hc1[26]*_t56 + _hc1[28]*_t39 + _t302;
  const double _t304 = _hc1[16]*_t108 + _hc1[19]*_t87 + _t273*_t39 + _t287*_t56 + _t301 - _t303*_t35;
  const double _t305 = _t112*_t295 + _t115*_t295 + _t120*_t296 + _t228 + _t261 + _t262 + _t270 + _t281 + _t294 - _t300*_t35 - _t304*_t35;
  const double _t308 = _t307*_t32 + _t307*_t81;
  const double _t310 = _hc0[1]*_t309;
  const double _t323 = _hc1[1]*_t322;
  const double _t324 = _hc1[5]*_t309;
  const double _t325 = _hc0[3]*_t60 + _t267;
  const double _t326 = _hc0[7]*_t60 - _t265;
  const double _t327 = _t264 - _t326*_t35;
  const double _t328 = _hc0[2]*_t86 + _t325*_t39 + _t327;
  const double _t329 = _t328*_t39;
  const double _t330 = _hc1[10]*_t67 + _hc1[12]*_t60 + _t274;
  const double _t331 = _hc1[10]*_t60;
  const double _t332 = _hc1[7]*_t67;
  const double _t333 = _t276 + _t331 + _t332;
  const double _t334 = _hc1[20]*_t67 + _hc1[22]*_t60 + _t272;
  const double _t335 = _t271 - _t334*_t35;
  const double _t336 = _hc1[6]*_t139 + _hc1[9]*_t86 + _t330*_t39 + _t333*_t56 + _t335;
  const double _t337 = _t336*_t39;
  const double _t338 = _t141*_t87;
  const double _t339 = _t143*_t87;
  const double _t340 = _hc1[2]*_t139;
  const double _t341 = _hc1[7]*_t60;
  const double _t342 = _hc1[3]*_t67;
  const double _t343 = _t288 + _t341 + _t342;
  const double _t344 = _hc1[20]*_t60;
  const double _t345 = _hc1[17]*_t67;
  const double _t346 = _t284 + _t344 + _t345;
  const double _t347 = _t282 - _t346*_t35;
  const double _t348 = _hc1[6]*_t86 + _t333*_t39 + _t340 + _t343*_t56 + _t347;
  const double _t349 = _t348*_t56;
  const double _t350 = _t108*_t147;
  const double _t351 = _t120*_t139;
  const double _t352 = _hc0[10]*_t60 + _t298;
  const double _t353 = _t297 - _t35*_t352;
  const double _t354 = _hc0[6]*_t86 + _t326*_t39 + _t353;
  const double _t355 = _hc1[26]*_t67 + _hc1[28]*_t60 + _t302;
  const double _t356 = _t301 - _t35*_t355;
  const double _t357 = _hc1[16]*_t139 + _hc1[19]*_t86 + _t334*_t39 + _t346*_t56 + _t356;
  const double _t360 = _hc0[1]*_t359;
  const double _t361 = _hc1[5]*_t359;
  const double _t362 = 0.2e1*_t140 + 0.2e1*_t142 + 0.2e1*_t144 + 0.2e1*_t148 + _t360*_t8 + _t361*_t8;
  const double _t376 = _hc1[1]*_t375;
  const double _t377 = _hc0[2]*_t152 + _t325*_t60 + _t327;
  const double _t378 = _t377*_t39;
  const double _t379 = _hc1[6]*_t159 + _hc1[9]*_t152 + _t330*_t60 + _t333*_t67 + _t335;
  const double _t380 = _t379*_t39;
  const double _t381 = _hc1[2]*_t159;
  const double _t382 = _hc1[6]*_t152;
  const double _t383 = _t333*_t60 + _t343*_t67 + _t347 + _t381 + _t382;
  const double _t384 = _t383*_t56;
  const double _t385 = 0.2e1*_t147;
  const double _t387 = _hc0[6]*_t152 + _t326*_t60 + _t353;
  const double _t388 = _hc1[16]*_t159 + _hc1[19]*_t152 + _t334*_t60 + _t346*_t67 + _t356;
  const double _t389 = _t149*_t221 + _t150*_t221 + _t218 - _t35*_t387 - _t35*_t388;
  const double _t390 = -_t149*_t306 - _t150*_t306 + _t308;
  const double _t392 = _hc0[1]*_t391;
  const double _t400 = _hc1[1]*_t399;
  const double _t401 = _hc1[5]*_t391;
  const double _t402 = _t377*_t60;
  const double _t403 = _t379*_t60;
  const double _t404 = _t383*_t67;
  const double _t406 = _t141*_t405 + _t143*_t405 + _t159*_t385 + _t392 + _t400 + _t401 + _t402 + _t403 + _t404;
  const double _t408 = _t169*_t174;
  const double _t409 = _t407*_t408;
  const double _t410 = (0.1e1 / 0.36e2)*_t409;
  const double _t418 = _hc1[1]*_t417;
  const double _t420 = -_hc1[20]*_t419;
  const double _t421 = _hc1[6]*_t182 + _t184*_t277 + _t184*_t278 + _t420;
  const double _t422 = _t39*_t421;
  const double _t423 = _hc1[17]*_t168;
  const double _t424 = -_t176*_t423;
  const double _t425 = _hc1[2]*_t182;
  const double _t426 = _t184*_t289 + _t184*_t290 + _t424 + _t425;
  const double _t427 = _t426*_t56;
  const double _t428 = _t120*_t182;
  const double _t429 = -_hc1[26]*_t419;
  const double _t430 = _hc1[16]*_t182 + _t184*_t285 + _t184*_t286 + _t429;
  const double _t431 = _t184*_t283 + _t184*_t292 - _t35*_t430 + _t418 + _t422 + _t427 + _t428;
  const double _t432 = _t1*(_t410 + _t431) + 0.2e1*_t183 + _t196;
  const double _t433 = _t169*_t170;
  const double _t436 = -_t433*_t435;
  const double _t439 = _t119*_t23;
  const double _t440 = (0.1e1 / 0.18e2)*_t409;
  const double _t443 = _hc1[1]*_t442;
  const double _t445 = -_hc1[20]*_t444;
  const double _t446 = _hc1[6]*_t189 + _t193*_t277 + _t193*_t278 + _t445;
  const double _t447 = _t39*_t446;
  const double _t448 = -_t191*_t423;
  const double _t449 = _hc1[2]*_t189;
  const double _t450 = _t193*_t289 + _t193*_t290 + _t448 + _t449;
  const double _t451 = _t450*_t56;
  const double _t452 = _t120*_t189;
  const double _t453 = -_hc1[26]*_t444;
  const double _t454 = _hc1[16]*_t189 + _t193*_t285 + _t193*_t286 + _t453;
  const double _t455 = _t193*_t283 + _t193*_t292 - _t35*_t454 + _t443 + _t447 + _t451 + _t452;
  const double _t460 = _hc1[1]*_t459;
  const double _t461 = _hc1[6]*_t198 + _t184*_t331 + _t184*_t332 + _t420;
  const double _t462 = _t39*_t461;
  const double _t463 = _hc1[2]*_t198;
  const double _t464 = _t184*_t341 + _t184*_t342 + _t424 + _t463;
  const double _t465 = _t464*_t56;
  const double _t466 = _t147*_t182;
  const double _t468 = _hc1[6]*_t467;
  const double _t469 = _hc1[16]*_t198 + _t184*_t344 + _t184*_t345 + _t429;
  const double _t470 = -_t35*_t469 + _t410;
  const double _t471 = _t1*(_t184*_t340 + _t460 + _t462 + _t465 + _t466 + _t468*_t8 + _t470) + _t185 + _t192 + _t200;
  const double _t474 = _hc1[1]*_t473;
  const double _t475 = _hc1[6]*_t202 + _t193*_t331 + _t193*_t332 + _t445;
  const double _t476 = _t39*_t475;
  const double _t477 = _hc1[2]*_t202;
  const double _t478 = _t193*_t341 + _t193*_t342 + _t448 + _t477;
  const double _t479 = _t478*_t56;
  const double _t480 = _t147*_t189;
  const double _t481 = _hc1[16]*_t202 + _t193*_t344 + _t193*_t345 + _t453;
  const double _t482 = -_t35*_t481 + _t440;
  const double _t485 = _hc1[6]*_t484;
  const double _t486 = _t193*_t340 + _t485*_t8;
  const double _t490 = _hc1[1]*_t489;
  const double _t491 = _t461*_t60;
  const double _t492 = _t464*_t67;
  const double _t493 = _t147*_t198;
  const double _t494 = _t184*_t381 + _t184*_t382 + _t490 + _t491 + _t492 + _t493;
  const double _t495 = _t1*(_t470 + _t494) + 0.2e1*_t199 + _t206;
  const double _t497 = _hc1[1]*_t496;
  const double _t498 = _t475*_t60;
  const double _t499 = _t478*_t67;
  const double _t500 = _t147*_t202;
  const double _t501 = _t193*_t381 + _t193*_t382 + _t497 + _t498 + _t499 + _t500;
  const double _t503 = _t423*_t502;
  const double _t504 = _t236*_t503;
  const double _t506 = _t169*_t173;
  const double _t507 = _t505*_t506;
  const double _t508 = -0.1e1 / 0.384e3*_t504 + (0.1e1 / 0.96e2)*_t507;
  const double _t513 = _hc1[1]*_t512;
  const double _t515 = _t118*_t23;
  const double _t516 = _t193*_t425;
  const double _t521 = _t289*_t520 + _t290*_t520 - _t439*_t514 + _t513 - _t514*_t515 + _t516;
  const double _t522 = _t166*_t210;
  const double _t523 = _hc1[2]*_t517;
  const double _t524 = _t502*_t523*_t79;
  const double _t525 = -0.1e1 / 0.48e2*_t522 + (0.1e1 / 0.192e3)*_t524;
  const double _t526 = _t1*(_t508 + _t521) + _t525;
  const double _t528 = -_t439*_t527;
  const double _t529 = -_t515*_t527;
  const double _t531 = _t290*_t530;
  const double _t532 = _t289*_t530;
  const double _t533 = -0.1e1 / 0.192e3*_t504 + (0.1e1 / 0.48e2)*_t507;
  const double _t534 = _t528 + _t529 + _t531 + _t532 + _t533;
  const double _t537 = _hc1[1]*_t536;
  const double _t538 = _t184*_t449 + _t516 + _t537;
  const double _t539 = -0.1e1 / 0.24e2*_t522 + (0.1e1 / 0.96e2)*_t524;
  const double _t540 = _t1*(_t534 + _t538) + _t539;
  const double _t541 = -_t215*_t439;
  const double _t542 = -_t215*_t515;
  const double _t544 = _t290*_t543;
  const double _t545 = _t289*_t543;
  const double _t546 = -0.1e1 / 0.96e2*_t504 + (0.1e1 / 0.24e2)*_t507;
  const double _t547 = _t541 + _t542 + _t544 + _t545 + _t546;
  const double _t550 = _hc1[1]*_t549;
  const double _t551 = _t438*_t449 + _t550;
  const double _t552 = -_t166*_t215 + (0.1e1 / 0.48e2)*_t524;
  const double _t555 = _hc1[1]*_t554;
  const double _t557 = _t193*_t463;
  const double _t558 = -_t145*_t556 - _t146*_t556 + _t341*_t520 + _t342*_t520 + _t555 + _t557;
  const double _t559 = _t1*(_t508 + _t558) + _t525;
  const double _t561 = -_t146*_t560;
  const double _t562 = -_t145*_t560;
  const double _t563 = _t342*_t530;
  const double _t564 = _t341*_t530;
  const double _t565 = _t533 + _t561 + _t562 + _t563 + _t564;
  const double _t567 = _hc1[1]*_t566;
  const double _t568 = _t184*_t477 + _t557 + _t567;
  const double _t569 = _t1*(_t565 + _t568) + _t539;
  const double _t571 = -_t146*_t570;
  const double _t572 = -_t145*_t570;
  const double _t573 = _t342*_t543;
  const double _t574 = _t341*_t543;
  const double _t575 = _t546 + _t571 + _t572 + _t573 + _t574;
  const double _t577 = _hc1[1]*_t576;
  const double _t578 = _t438*_t477 + _t577;
  const double _t580 = _hc1[3]*_t579;
  const double _t581 = _t505*_t580;
  const double _t584 = _t523*_t583;
  const double _t585 = _t33*_t584;
  const double _t588 = _t587*_t71;
  const double _t589 = (0.1e1 / 0.1536e4)*_t581 - 0.1e1 / 0.128e3*_t585 + (0.1e1 / 0.32e2)*_t588;
  const double _t590 = (0.1e1 / 0.768e3)*_t581 - 0.1e1 / 0.64e2*_t585 + (0.1e1 / 0.16e2)*_t588;
  const double _t591 = (0.1e1 / 0.384e3)*_t581 - 0.1e1 / 0.32e2*_t585 + (0.1e1 / 0.8e1)*_t588;
  const double _t625 = _hc0[6]*_t624;
  const double _t626 = -_t625;
  const double _t627 = _hc0[10]*_t263;
  const double _t628 = -_hc0[13]*_t35;
  const double _t629 = _hc0[11]*_t39 + _t628;
  const double _t630 = _hc0[11]*_t35;
  const double _t631 = _hc0[8]*_t39 - _t630;
  const double _t632 = _hc0[7]*_t87 - _t35*_t629 + _t39*_t631 + _t627;
  const double _t633 = _hc0[7]*_t263;
  const double _t634 = -_hc0[8]*_t35;
  const double _t635 = -_hc1[19]*_t624;
  const double _t636 = _hc1[28]*_t263;
  const double _t637 = -_hc1[33]*_t35;
  const double _t638 = _hc1[29]*_t56 + _hc1[30]*_t39 + _t637;
  const double _t639 = -_hc1[30]*_t35;
  const double _t640 = _hc1[23]*_t56 + _hc1[24]*_t39 + _t639;
  const double _t641 = -_hc1[29]*_t35;
  const double _t642 = _hc1[23]*_t39;
  const double _t643 = _hc1[21]*_t56;
  const double _t644 = _t641 + _t642 + _t643;
  const double _t645 = _hc1[20]*_t108 + _hc1[22]*_t87 - _t35*_t638 + _t39*_t640 + _t56*_t644 + _t636;
  const double _t646 = _hc1[22]*_t263;
  const double _t647 = -_hc1[24]*_t35;
  const double _t648 = -_hc1[23]*_t35;
  const double _t649 = _hc1[13]*_t39;
  const double _t650 = _hc1[11]*_t56;
  const double _t651 = _t648 + _t649 + _t650;
  const double _t652 = _hc1[20]*_t263;
  const double _t653 = _hc1[10]*_t87;
  const double _t654 = -_hc1[21]*_t35;
  const double _t655 = _hc1[11]*_t39;
  const double _t656 = _hc1[8]*_t56;
  const double _t657 = _t654 + _t655 + _t656;
  const double _t658 = _hc1[7]*_t108;
  const double _t659 = -_t35*_t644 + _t39*_t651 + _t56*_t657 + _t652 + _t653 + _t658;
  const double _t660 = -_hc1[16]*_t624;
  const double _t661 = _hc1[6]*_t227;
  const double _t662 = _hc1[2]*_t260;
  const double _t663 = _hc1[26]*_t263;
  const double _t664 = _hc1[20]*_t87;
  const double _t665 = -_hc1[32]*_t35;
  const double _t666 = _hc1[29]*_t39;
  const double _t667 = _hc1[27]*_t56;
  const double _t668 = _t665 + _t666 + _t667;
  const double _t669 = -_hc1[27]*_t35;
  const double _t670 = _hc1[21]*_t39;
  const double _t671 = _hc1[18]*_t56;
  const double _t672 = _t669 + _t670 + _t671;
  const double _t673 = _hc1[17]*_t108;
  const double _t674 = -_t35*_t668 + _t39*_t644 + _t56*_t672 + _t663 + _t664 + _t673;
  const double _t675 = _hc1[17]*_t263;
  const double _t676 = _hc1[7]*_t87;
  const double _t677 = -_hc1[18]*_t35;
  const double _t678 = _hc1[8]*_t39;
  const double _t679 = _hc1[4]*_t56;
  const double _t680 = _hc1[3]*_t108;
  const double _t684 = _t125*_t5;
  const double _t685 = _hc0[9]*_t624;
  const double _t686 = -_t685;
  const double _t687 = _hc0[12]*_t263;
  const double _t688 = -_hc0[14]*_t35;
  const double _t689 = -_hc1[25]*_t624;
  const double _t690 = _hc1[31]*_t263;
  const double _t691 = -_hc1[34]*_t35;
  const double _t694 = _t32*_t693 + _t693*_t81;
  const double _t699 = -_t32*_t698 - _t698*_t81;
  const double _t715 = _hc0[8]*_t60 - _t630;
  const double _t716 = _hc0[11]*_t60 + _t628;
  const double _t717 = -_t35*_t716 + _t627;
  const double _t718 = _hc0[7]*_t86 + _t39*_t715 + _t717;
  const double _t719 = _hc0[4]*_t60 + _t634;
  const double _t720 = -_t35*_t715 + _t633;
  const double _t721 = _hc1[23]*_t67 + _hc1[24]*_t60 + _t639;
  const double _t722 = _hc1[23]*_t60;
  const double _t723 = _hc1[21]*_t67;
  const double _t724 = _t641 + _t722 + _t723;
  const double _t725 = _hc1[29]*_t67 + _hc1[30]*_t60 + _t637;
  const double _t726 = -_t35*_t725 + _t636;
  const double _t727 = _hc1[20]*_t139 + _hc1[22]*_t86 + _t39*_t721 + _t56*_t724 + _t726;
  const double _t728 = _hc1[13]*_t67 + _hc1[14]*_t60 + _t647;
  const double _t729 = _hc1[13]*_t60;
  const double _t730 = _hc1[11]*_t67;
  const double _t731 = _t648 + _t729 + _t730;
  const double _t732 = -_t35*_t721 + _t646;
  const double _t733 = _hc1[7]*_t139;
  const double _t734 = _hc1[11]*_t60;
  const double _t735 = _hc1[8]*_t67;
  const double _t736 = _t654 + _t734 + _t735;
  const double _t737 = -_t35*_t724 + _t652;
  const double _t738 = _hc1[10]*_t86 + _t39*_t731 + _t56*_t736 + _t733 + _t737;
  const double _t739 = _hc1[6]*_t309;
  const double _t740 = _hc1[17]*_t139;
  const double _t741 = _hc1[21]*_t60;
  const double _t742 = _hc1[18]*_t67;
  const double _t743 = _t669 + _t741 + _t742;
  const double _t744 = _hc1[29]*_t60;
  const double _t745 = _hc1[27]*_t67;
  const double _t746 = _t665 + _t744 + _t745;
  const double _t747 = -_t35*_t746 + _t663;
  const double _t748 = _hc1[20]*_t86 + _t39*_t724 + _t56*_t743 + _t740 + _t747;
  const double _t749 = _hc1[3]*_t139;
  const double _t750 = _hc1[8]*_t60;
  const double _t751 = _hc1[4]*_t67;
  const double _t752 = _t677 + _t750 + _t751;
  const double _t753 = -_t35*_t743 + _t675;
  const double _t754 = _hc1[2]*_t322;
  const double _t756 = 0.2e1*_t120;
  const double _t758 = -_t35*(_hc0[13]*_t60 + _t688) + _t687;
  const double _t759 = -_t35*(_hc1[32]*_t67 + _hc1[33]*_t60 + _t691) + _t690;
  const double _t760 = _t221*_t354 + _t221*_t357 + _t694;
  const double _t774 = _hc0[7]*_t152 + _t60*_t715 + _t717;
  const double _t775 = _t35*_t774;
  const double _t776 = _hc0[3]*_t152 + _t60*_t719 + _t720;
  const double _t777 = _hc1[10]*_t159 + _hc1[12]*_t152 + _t60*_t728 + _t67*_t731 + _t732;
  const double _t778 = _hc1[10]*_t152;
  const double _t779 = _hc1[7]*_t159;
  const double _t780 = _t60*_t731 + _t67*_t736 + _t737 + _t778 + _t779;
  const double _t782 = _hc1[20]*_t159 + _hc1[22]*_t152 + _t60*_t721 + _t67*_t724 + _t726;
  const double _t783 = _t221*_t334 - _t35*_t782 + _t635;
  const double _t784 = _hc1[2]*_t375;
  const double _t785 = _hc1[3]*_t159;
  const double _t786 = _hc1[7]*_t152;
  const double _t787 = _t60*_t736 + _t67*_t752 + _t753 + _t785 + _t786;
  const double _t788 = _hc1[17]*_t159;
  const double _t789 = _hc1[20]*_t152;
  const double _t790 = _t60*_t724 + _t67*_t743 + _t747 + _t788 + _t789;
  const double _t791 = _t221*_t346 - _t35*_t790 + _t660;
  const double _t793 = _t35*(_hc0[10]*_t152 + _t60*_t716 + _t758);
  const double _t794 = _t221*_t355 - _t35*(_hc1[26]*_t159 + _hc1[28]*_t152 + _t60*_t725 + _t67*_t746 + _t759) + _t689;
  const double _t795 = _hc0[1]*_t593 + _hc1[5]*_t593;
  const double _t796 = _t139*_t147;
  const double _t797 = _hc0[1]*_t700;
  const double _t798 = _hc1[5]*_t700;
  const double _t801 = _t149*_t5;
  const double _t803 = _t150*_t5;
  const double _t816 = _hc0[2]*_t391 + _t221*_t326 + _t325*_t405 + _t60*_t776 + _t626 - _t775;
  const double _t818 = _hc1[6]*_t399 + _hc1[9]*_t391 + _t330*_t405 + _t333*_t817 + _t60*_t777 + _t67*_t780 + _t783;
  const double _t819 = _hc1[2]*_t399;
  const double _t820 = _hc1[6]*_t391;
  const double _t821 = _t333*_t405 + _t343*_t817 + _t60*_t780 + _t67*_t787 + _t791 + _t819 + _t820;
  const double _t822 = 0.3e1*_t147;
  const double _t823 = 0.3e1*_t383;
  const double _t825 = -_t35*(_hc0[6]*_t391 + _t221*_t352 + _t326*_t405 + _t60*_t774 + _t686 - _t793) - _t35*(_hc1[16]*_t399 + _hc1[19]*_t391 + _t334*_t405 + _t346*_t817 + _t60*_t782 + _t67*_t790 + _t794) + _t387*_t692 + _t388*_t692 - _t683*_t801 - _t683*_t803 + _t694;
  const double _t827 = -_t387*_t696 - _t388*_t696 + _t697*_t801 + _t697*_t803 + _t699;
  const double _t835 = _t169*_t407*_t435;
  const double _t838 = _t408/pow(_t1, 0.9e1 / 0.2e1);
  const double _t839 = -0.7e1 / 0.108e3*_t838;
  const double _t852 = _hc1[26]*_t168;
  const double _t853 = _t851*_t852;
  const double _t854 = -_hc1[32]*_t419;
  const double _t855 = -_hc1[29]*_t419;
  const double _t856 = _hc1[20]*_t182 + _t184*_t642 + _t184*_t643 + _t855;
  const double _t857 = -_hc1[27]*_t419;
  const double _t858 = _hc1[17]*_t182;
  const double _t859 = _t184*_t670 + _t184*_t671 + _t857 + _t858;
  const double _t860 = _hc1[20]*_t168;
  const double _t861 = _t851*_t860;
  const double _t862 = -_hc1[23]*_t419;
  const double _t863 = _hc1[21]*_t168;
  const double _t864 = -_t176*_t863;
  const double _t865 = _hc1[7]*_t182;
  const double _t866 = _t184*_t655 + _t184*_t656 + _t864 + _t865;
  const double _t867 = _t423*_t851;
  const double _t868 = _hc1[2]*_t417;
  const double _t869 = -_hc1[18]*_t419;
  const double _t870 = _hc1[3]*_t182;
  const double _t871 = _t1*(_hc1[1]*(_t618*_t849 + _t840 + (0.91e2 / 0.288e3)*_t841 - 0.7e1 / 0.48e2*_t843 + (0.1e1 / 0.24e2)*_t844 - 0.7e1 / 0.48e2*_t846 + (0.1e1 / 0.12e2)*_t847 + (0.1e1 / 0.24e2)*_t848) + _t182*_t293 + _t184*_t661 + _t184*_t662 + _t221*_t430 + _t295*_t421 + _t296*_t426 - _t35*(_hc1[16]*_t417 + _t182*_t287 + _t184*_t664 + _t184*_t673 - _t35*(_hc1[26]*_t182 + _t184*_t666 + _t184*_t667 + _t854) + _t39*_t856 + _t56*_t859 + _t853) + _t39*(_hc1[6]*_t417 + _t182*_t279 + _t184*_t653 + _t184*_t658 - _t35*_t856 + _t39*(_hc1[10]*_t182 + _t184*_t649 + _t184*_t650 + _t862) + _t56*_t866 + _t861) + _t417*_t756 + _t56*(_t182*_t291 + _t184*_t676 + _t184*_t680 - _t35*_t859 + _t39*_t866 + _t56*(_t184*_t678 + _t184*_t679 + _t869 + _t870) + _t867 + _t868) + _t839) + _t283*_t837 + _t292*_t837 - _t306*_t430 + 0.3e1*_t418 + 0.3e1*_t422 + 0.3e1*_t427 + 0.3e1*_t428 + _t835;
  const double _t872 = (0.1e1 / 0.6e1)*_t409;
  const double _t874 = -0.7e1 / 0.54e2*_t838;
  const double _t878 = _t852*_t877;
  const double _t879 = -_hc1[32]*_t444;
  const double _t880 = -_hc1[29]*_t444;
  const double _t881 = _hc1[20]*_t189 + _t193*_t642 + _t193*_t643 + _t880;
  const double _t882 = -_hc1[27]*_t444;
  const double _t883 = _hc1[17]*_t189;
  const double _t884 = _t193*_t670 + _t193*_t671 + _t882 + _t883;
  const double _t885 = _t860*_t877;
  const double _t886 = -_hc1[23]*_t444;
  const double _t887 = -_t191*_t863;
  const double _t888 = _hc1[7]*_t189;
  const double _t889 = _t193*_t655 + _t193*_t656 + _t887 + _t888;
  const double _t890 = _t423*_t877;
  const double _t891 = _hc1[2]*_t442;
  const double _t892 = -_hc1[18]*_t444;
  const double _t893 = _hc1[3]*_t189;
  const double _t899 = _hc1[20]*_t198 + _t184*_t722 + _t184*_t723 + _t855;
  const double _t900 = _hc1[17]*_t198;
  const double _t901 = _t184*_t741 + _t184*_t742 + _t857 + _t900;
  const double _t903 = -_t35*(_hc1[26]*_t198 + _t184*_t744 + _t184*_t745 + _t854) + _t853;
  const double _t904 = _hc1[10]*_t198 + _t184*_t729 + _t184*_t730 + _t862;
  const double _t905 = _hc1[7]*_t198;
  const double _t906 = _t184*_t734 + _t184*_t735 + _t864 + _t905;
  const double _t907 = -_t35*_t899 + _t861;
  const double _t908 = _hc1[2]*_t459;
  const double _t909 = _hc1[3]*_t198;
  const double _t910 = _t184*_t750 + _t184*_t751 + _t869 + _t909;
  const double _t911 = -_t35*_t901 + _t867;
  const double _t912 = 0.2e1*_t460 + 0.2e1*_t462 + 0.2e1*_t465 + 0.2e1*_t466 + _t486;
  const double _t913 = _t1*(_hc1[1]*(-_t178*_t842 - _t178*_t845 + _t411*_t456 + _t704*_t849 + _t705*_t849 + _t706*_t849 + _t709*_t849 + _t894 + (0.1e1 / 0.24e2)*_t895 + _t898) + _t108*_t464 + _t120*_t459 + _t139*_t426 + _t147*_t417 + _t182*_t348 + _t184*_t739 + _t184*_t754 + _t263*_t430 + _t263*_t469 - _t35*(_hc1[16]*_t459 + _hc1[20]*_t902 + _t182*_t346 + _t184*_t740 + _t39*_t899 + _t56*_t901 + _t903) + _t39*(_hc1[10]*_t902 + _hc1[6]*_t459 + _t182*_t333 + _t184*_t733 + _t39*_t904 + _t56*_t906 + _t907) + _t421*_t86 + _t461*_t87 + _t56*(_hc1[7]*_t902 + _t182*_t343 + _t184*_t749 + _t39*_t906 + _t56*_t910 + _t908 + _t911) + _t839) - _t358*_t469 + _t431 + _t835 + _t912;
  const double _t916 = _hc1[20]*_t202 + _t193*_t722 + _t193*_t723 + _t880;
  const double _t917 = _hc1[17]*_t202;
  const double _t918 = _t193*_t741 + _t193*_t742 + _t882 + _t917;
  const double _t920 = -_t35*(_hc1[26]*_t202 + _t193*_t744 + _t193*_t745 + _t879) + _t878;
  const double _t921 = _hc1[10]*_t202 + _t193*_t729 + _t193*_t730 + _t886;
  const double _t922 = _hc1[7]*_t202;
  const double _t923 = _t193*_t734 + _t193*_t735 + _t887 + _t922;
  const double _t924 = -_t35*_t916 + _t885;
  const double _t925 = _hc1[2]*_t473;
  const double _t926 = _hc1[3]*_t202;
  const double _t927 = _t193*_t750 + _t193*_t751 + _t892 + _t926;
  const double _t928 = -_t35*_t918 + _t890;
  const double _t929 = _hc1[6]*_t8;
  const double _t930 = _t340*_t438 + 0.2e1*_t474 + 0.2e1*_t476 + 0.2e1*_t479 + 0.2e1*_t480 + (0.1e1 / 0.3e1)*_t483*_t929;
  const double _t934 = _hc1[6]*_t489 + _t184*_t778 + _t184*_t779 + _t198*_t333 + _t60*_t904 + _t67*_t906 + _t907;
  const double _t935 = _hc1[2]*_t489;
  const double _t936 = _t184*_t785 + _t184*_t786 + _t198*_t343 + _t60*_t906 + _t67*_t910 + _t911 + _t935;
  const double _t937 = _t595*_t74*_t929;
  const double _t938 = _t221*_t469 - _t35*(_hc1[16]*_t489 + _t184*_t788 + _t184*_t789 + _t198*_t346 + _t60*_t899 + _t67*_t901 + _t903) + _t839;
  const double _t939 = -_t306*_t469 + _t835;
  const double _t940 = _t1*(_hc1[1]*(-_t178*_t931 - _t178*_t933 + _t411*_t413 + _t768*_t849 + _t769*_t876 + _t772*_t849 + _t898 + _t914 + (0.1e1 / 0.24e2)*_t932) + _t182*_t383 + _t184*_t784 + _t385*_t459 + _t386*_t461 + _t39*_t934 + _t464*_t781 - _t468 + _t56*_t936 - 0.1e1 / 0.4e1*_t937 + _t938) + _t494 + _t912 + _t939;
  const double _t943 = _hc1[6]*_t496 + _t193*_t778 + _t193*_t779 + _t202*_t333 + _t60*_t921 + _t67*_t923 + _t924;
  const double _t944 = _hc1[2]*_t496;
  const double _t945 = _t193*_t785 + _t193*_t786 + _t202*_t343 + _t60*_t923 + _t67*_t927 + _t928 + _t944;
  const double _t946 = _t221*_t481 - _t35*(_hc1[16]*_t496 + _t193*_t788 + _t193*_t789 + _t202*_t346 + _t60*_t916 + _t67*_t918 + _t920) + _t874;
  const double _t947 = -_t306*_t481 + _t872;
  const double _t951 = _t1*(_hc1[1]*(_t808*_t876 + _t829*_t849 + _t831*_t849 + _t840 + (0.91e2 / 0.288e3)*_t941 - 0.7e1 / 0.48e2*_t948 + (0.1e1 / 0.24e2)*_t949 - 0.7e1 / 0.48e2*_t950) + _t184*_t819 + _t184*_t820 + _t198*_t383 + _t385*_t489 + _t405*_t461 + _t464*_t817 + _t60*_t934 + _t67*_t936 + _t938) + _t381*_t837 + _t382*_t837 + 0.3e1*_t490 + 0.3e1*_t491 + 0.3e1*_t492 + 0.3e1*_t493 + _t939;
  const double _t956 = _t193*_t865;
  const double _t961 = _t860*_t960 - _t863*_t958;
  const double _t962 = _hc1[2]*_t512;
  const double _t963 = _t193*_t870;
  const double _t965 = -_hc1[18]*_t964 + _t423*_t960;
  const double _t967 = _t193*_t858;
  const double _t968 = -_hc1[27]*_t964 + _t852*_t960;
  const double _t969 = _t193*_t868;
  const double _t970 = _t503*_t602;
  const double _t972 = _t506*_t971;
  const double _t973 = (0.1e1 / 0.288e3)*_t970 - 0.1e1 / 0.72e2*_t972;
  const double _t974 = _t425*_t438;
  const double _t975 = _t1*(_hc1[1]*(-_t952 - _t953 - 0.1e1 / 0.48e2*_t954 - 0.1e1 / 0.48e2*_t955) + _t120*_t512 - _t283*_t556 - _t292*_t556 - _t35*(_hc1[16]*_t512 - _t285*_t556 - _t286*_t556 + _t520*_t670 + _t520*_t671 + _t967 + _t968) + _t39*(_hc1[6]*_t512 - _t277*_t556 - _t278*_t556 + _t520*_t655 + _t520*_t656 + _t956 + _t961) + _t426*_t966 + _t520*_t676 + _t520*_t680 + _t56*(-_t289*_t556 - _t290*_t556 + _t520*_t678 + _t520*_t679 + _t962 + _t963 + _t965) + _t969 + _t973) + 0.2e1*_t513 + _t534 + _t974;
  const double _t980 = _t860*_t979 - _t863*_t978;
  const double _t981 = _hc1[2]*_t536;
  const double _t983 = -_hc1[18]*_t982 + _t423*_t979;
  const double _t984 = -_hc1[27]*_t982 + _t852*_t979;
  const double _t985 = (0.1e1 / 0.144e3)*_t970 - 0.1e1 / 0.36e2*_t972;
  const double _t986 = _t1*(_hc1[1]*(-0.1e1 / 0.24e2*_t954 - 0.1e1 / 0.24e2*_t955 - _t976 - _t977) + _t120*_t536 + _t182*_t450 + _t184*_t891 + _t189*_t426 - _t283*_t560 - _t292*_t560 - _t35*(_hc1[16]*_t536 + _t184*_t883 - _t285*_t560 - _t286*_t560 + _t530*_t670 + _t530*_t671 + _t967 + _t984) + _t39*(_hc1[6]*_t536 + _t184*_t888 - _t277*_t560 - _t278*_t560 + _t530*_t655 + _t530*_t656 + _t956 + _t980) + _t530*_t676 + _t530*_t680 + _t56*(_t184*_t893 - _t289*_t560 - _t290*_t560 + _t530*_t678 + _t530*_t679 + _t963 + _t981 + _t983) + _t969 + _t985) + _t193*_t449 + 0.2e1*_t537 + _t547 + _t974;
  const double _t990 = _t860*_t989 - _t863*_t988;
  const double _t991 = _hc1[2]*_t549;
  const double _t993 = -_hc1[18]*_t992 + _t423*_t989;
  const double _t995 = -_hc1[27]*_t992 + _t852*_t989;
  const double _t996 = (0.1e1 / 0.72e2)*_t970 - 0.1e1 / 0.18e2*_t972;
  const double _t1000 = _t169*_t434*_t505 - 0.1e1 / 0.48e2*_t504;
  const double _t1003 = _t193*_t905;
  const double _t1004 = _hc1[6]*_t554 + _t1003 - _t331*_t556 - _t332*_t556 + _t520*_t734 + _t520*_t735 + _t961;
  const double _t1005 = _hc1[2]*_t554;
  const double _t1006 = _t193*_t909;
  const double _t1007 = _t1005 + _t1006 - _t341*_t556 - _t342*_t556 + _t520*_t750 + _t520*_t751 + _t965;
  const double _t1008 = _t229*_t929;
  const double _t1009 = _t193*_t908;
  const double _t1010 = _hc1[7]*_t518*_t8/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1011 = _t193*_t900;
  const double _t1012 = -_t35*(_hc1[16]*_t554 + _t1011 - _t344*_t556 - _t345*_t556 + _t520*_t741 + _t520*_t742 + _t968) + _t973;
  const double _t1013 = _t1*(_hc1[1]*(-0.1e1 / 0.48e2*_t1001 - 0.1e1 / 0.48e2*_t1002 + (0.7e1 / 0.288e3)*_t209*_t26*_t27*_t42*_t45*_t53 + (0.7e1 / 0.288e3)*_t209*_t26*_t27*_t42*_t45*_t65 - _t952) + _t1004*_t39 + _t1007*_t56 - _t1008*_t527 + _t1009 + (0.1e1 / 0.96e2)*_t1010 + _t1012 + _t147*_t512 - _t340*_t556 + _t464*_t966 + _t520*_t749) + _t521 + _t533 + _t558;
  const double _t1015 = _hc1[6]*_t566 + _t1003 + _t184*_t922 - _t331*_t560 - _t332*_t560 + _t530*_t734 + _t530*_t735 + _t980;
  const double _t1016 = _hc1[2]*_t566;
  const double _t1017 = _t1006 + _t1016 + _t184*_t926 - _t341*_t560 - _t342*_t560 + _t530*_t750 + _t530*_t751 + _t983;
  const double _t1018 = -_t35*(_hc1[16]*_t566 + _t1011 + _t184*_t917 - _t344*_t560 - _t345*_t560 + _t530*_t741 + _t530*_t742 + _t984) + _t985;
  const double _t1019 = _t1*(_hc1[1]*(-0.1e1 / 0.24e2*_t1001 - 0.1e1 / 0.24e2*_t1002 - _t1014 - _t953 - _t976) - _t1008*_t215 + _t1009 + (0.1e1 / 0.48e2)*_t1010 + _t1015*_t39 + _t1017*_t56 + _t1018 + _t147*_t536 + _t182*_t478 + _t184*_t925 + _t189*_t464 - _t340*_t560 + _t530*_t749) + _t528 + _t529 + _t531 + _t532 + _t538 + _t546 + _t561 + _t562 + _t563 + _t564 + _t568;
  const double _t1021 = _hc1[6]*_t576 - _t331*_t570 - _t332*_t570 + _t438*_t922 + _t543*_t734 + _t543*_t735 + _t990;
  const double _t1022 = _hc1[2]*_t576;
  const double _t1023 = _t1022 - _t341*_t570 - _t342*_t570 + _t438*_t926 + _t543*_t750 + _t543*_t751 + _t993;
  const double _t1024 = -_t35*(_hc1[16]*_t576 - _t344*_t570 - _t345*_t570 + _t438*_t917 + _t543*_t741 + _t543*_t742 + _t995) + _t996;
  const double _t1027 = _t193*_t935;
  const double _t1028 = _t438*_t463;
  const double _t1029 = _t1*(_hc1[1]*(-_t1014 - 0.1e1 / 0.48e2*_t1025 - 0.1e1 / 0.48e2*_t1026 - _t952) + _t1004*_t60 + _t1007*_t67 + _t1012 + _t1027 + _t147*_t554 + 0.2e1*_t198*_t464 - _t381*_t556 - _t382*_t556 + _t520*_t785 + _t520*_t786) + _t1028 + 0.2e1*_t555 + _t565;
  const double _t1030 = _t1*(_hc1[1]*(-_t1020 - 0.1e1 / 0.24e2*_t1025 - 0.1e1 / 0.24e2*_t1026 - _t976) + _t1015*_t60 + _t1017*_t67 + _t1018 + _t1027 + _t147*_t566 + _t184*_t944 + _t198*_t478 + _t202*_t464 - _t381*_t560 - _t382*_t560 + _t530*_t785 + _t530*_t786) + _t1028 + _t193*_t477 + 0.2e1*_t567 + _t575;
  const double _t1045 = _t236*_t423*_t583;
  const double _t1046 = _t173*_t433;
  const double _t1047 = _t1046*_t586;
  const double _t1048 = _hc1[18]*_t104*_t168*_t214/pow(_t1, 0.29e2 / 0.6e1);
  const double _t1049 = (0.1e1 / 0.256e3)*_t1045 - 0.1e1 / 0.64e2*_t1047 - 0.1e1 / 0.9216e4*_t1048;
  const double _t1050 = _t584*_t79;
  const double _t1051 = _t166*_t587;
  const double _t1052 = _t580*_t971;
  const double _t1053 = -0.1e1 / 0.128e3*_t1050 + (0.1e1 / 0.32e2)*_t1051 + (0.1e1 / 0.1536e4)*_t1052;
  const double _t1054 = _t1*(_hc1[1]*(_t1033 + _t1034*_t1036) - _t1038*_t425 - _t1040*_t289 - _t1040*_t290 + _t1041*_t439 + _t1041*_t515 + _t1042*_t870 + _t1044*_t678 + _t1044*_t679 + _t1049 + _t837*_t962) + _t1053;
  const double _t1060 = -_t425*_t570 + _t543*_t870;
  const double _t1061 = -_t1034*_t1046 + (0.1e1 / 0.128e3)*_t1045 - 0.1e1 / 0.4608e4*_t1048;
  const double _t1062 = -0.1e1 / 0.64e2*_t1050 + (0.1e1 / 0.16e2)*_t1051 + (0.1e1 / 0.768e3)*_t1052;
  const double _t1063 = _t1*(_hc1[1]*(_t1055 + (0.1e1 / 0.16e2)*_t1056) - _t1057*_t289 - _t1057*_t290 + _t1058*_t439 + _t1058*_t515 + _t1059*_t678 + _t1059*_t679 + _t1060 + _t1061 + _t193*_t962 + _t193*_t981 - _t449*_t556 + _t520*_t893) + _t1062;
  const double _t1068 = (0.1e1 / 0.64e2)*_t1045 - 0.1e1 / 0.16e2*_t1047 - 0.1e1 / 0.2304e4*_t1048;
  const double _t1069 = -0.1e1 / 0.32e2*_t1050 + (0.1e1 / 0.8e1)*_t1051 + (0.1e1 / 0.384e3)*_t1052;
  const double _t1070 = _t1*(_hc1[1]*((0.1e1 / 0.8e1)*_t1056 + _t1064) + _t1060 - _t1065*_t289 - _t1065*_t290 + _t1066*_t439 + _t1066*_t515 + _t1067*_t678 + _t1067*_t679 + _t1068 + _t184*_t991 + _t438*_t981 - _t449*_t570 + _t543*_t893) + _t1069;
  const double _t1077 = (0.1e1 / 0.32e2)*_t1045 - 0.1e1 / 0.8e1*_t1047 - 0.1e1 / 0.1152e4*_t1048;
  const double _t1078 = -0.1e1 / 0.16e2*_t1050 + (0.1e1 / 0.4e1)*_t1051 + (0.1e1 / 0.192e3)*_t1052;
  const double _t1081 = _t1*(_hc1[1]*(_t1033 + _t1034*_t1079) + _t1005*_t837 - _t1038*_t463 - _t1040*_t341 - _t1040*_t342 + _t1042*_t909 + _t1044*_t750 + _t1044*_t751 + _t1049 + _t1080*_t145 + _t1080*_t146) + _t1053;
  const double _t1084 = -_t463*_t570 + _t543*_t909;
  const double _t1085 = _t1*(_hc1[1]*(_t1055 + (0.1e1 / 0.16e2)*_t1082) + _t1005*_t193 + _t1016*_t193 - _t1057*_t341 - _t1057*_t342 + _t1059*_t750 + _t1059*_t751 + _t1061 + _t1083*_t145 + _t1083*_t146 + _t1084 - _t477*_t556 + _t520*_t926) + _t1062;
  const double _t1087 = _t1*(_hc1[1]*(_t1064 + (0.1e1 / 0.8e1)*_t1082) + _t1016*_t438 + _t1022*_t184 - _t1065*_t341 - _t1065*_t342 + _t1067*_t750 + _t1067*_t751 + _t1068 + _t1084 + _t1086*_t145 + _t1086*_t146 - _t477*_t570 + _t543*_t926) + _t1069;
  const double _t1091 = _t170*_t580;
  const double _t1092 = _t1091*_t586;
  const double _t1094 = _t71*_t73/pow(_t24, 0.7e1 / 0.2e1);
  const double _t1095 = (0.5e1 / 0.256e3)*_hc1[2]*_t1093*_t207*_t3*_t33*_t45 + (0.1e1 / 0.12288e5)*_hc1[4]*_t1089*_t1090*_t236*_t257*_t582 - 0.1e1 / 0.512e3*_t1092 - 0.5e1 / 0.64e2*_t1094;
  const double _t1096 = (0.5e1 / 0.128e3)*_hc1[2]*_t1093*_t207*_t3*_t33*_t45 + (0.1e1 / 0.6144e4)*_hc1[4]*_t1089*_t1090*_t236*_t257*_t582 - 0.1e1 / 0.256e3*_t1092 - 0.5e1 / 0.32e2*_t1094;
  const double _t1097 = (0.5e1 / 0.64e2)*_hc1[2]*_t1093*_t207*_t3*_t33*_t45 + (0.1e1 / 0.3072e4)*_hc1[4]*_t1089*_t1090*_t236*_t257*_t582 - 0.1e1 / 0.128e3*_t1092 - 0.5e1 / 0.16e2*_t1094;
  const double _t1098 = (0.5e1 / 0.32e2)*_hc1[2]*_t1093*_t207*_t3*_t33*_t45 + (0.1e1 / 0.1536e4)*_hc1[4]*_t1089*_t1090*_t236*_t257*_t582 - 0.1e1 / 0.64e2*_t1092 - 0.5e1 / 0.8e1*_t1094;

  const double zk = _t31;
  const double dF_dna = _t1*(_t36 + _t59) + _t31;
  const double dF_dnb = _t1*(_t36 + _t70) + _t31;
  const double dF_dgaa = _t76;
  const double dF_dgab = _t71*_t78;
  const double dF_dgbb = _t76;
  const double d2F_dna2 = _t1*(_t126 + _t82) + _t128 + 0.2e1*_t40 + 0.2e1*_t57 + 0.2e1*_t58;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t86 + _hc1[5]*_t86 + _t140 + _t142 + _t144 + _t148 + _t151) + _t128 + _t59 + _t70;
  const double d2F_dnb2 = _t1*(_t151 + _t165) + _t128 + 0.2e1*_t61 + 0.2e1*_t68 + 0.2e1*_t69;
  const double d2F_dna_dgaa = _t186;
  const double d2F_dna_dgab = _t1*(_t190 + _t196) + _t187;
  const double d2F_dna_dgbb = _t186;
  const double d2F_dnb_dgaa = _t201;
  const double d2F_dnb_dgab = _t1*(_t203 + _t206) + _t187;
  const double d2F_dnb_dgbb = _t201;
  const double d2F_dgaa2 = _t212;
  const double d2F_dgaa_dgab = _t213;
  const double d2F_dgaa_dgbb = _t212;
  const double d2F_dgab2 = (0.1e1 / 0.48e2)*_hc1[2]*_t207*_t208*_t3*_t33*_t45 - _t215*_t71;
  const double d2F_dgab_dgbb = _t213;
  const double d2F_dgbb2 = _t212;
  const double d3F_dna3 = _t1*(_t218 + _t222 + _t305) + 0.3e1*_t109 + 0.3e1*_t110 + 0.3e1*_t113 + 0.3e1*_t116 + 0.3e1*_t121 - _t123*_t306 - _t125*_t306 + _t308 + 0.3e1*_t88;
  const double d3F_dna2_dnb = _t1*(_t112*_t86 + _t115*_t86 + _t123*_t263 + _t125*_t263 + _t149*_t263 + _t150*_t263 + _t218 + _t310 + _t323 + _t324 + _t329 + _t337 + _t338 + _t339 + _t349 - _t35*_t354 - _t35*_t357 + _t350 + _t351) + _t126 - _t149*_t358 - _t150*_t358 + _t308 + _t362;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t226 - _hc0[1]*_t85 - _hc1[5]*_t226 - _hc1[5]*_t85 + _t139*_t385 + _t141*_t386 + _t143*_t386 + _t376 + _t378 + _t380 + _t384 + _t389) + _t165 + _t362 + _t390;
  const double d3F_dnb3 = _t1*(_t389 + _t406) + 0.3e1*_t153 + 0.3e1*_t160 + 0.3e1*_t161 + 0.3e1*_t162 + 0.3e1*_t163 + 0.3e1*_t164 + _t390;
  const double d3F_dna2_dgaa = _t432;
  const double d3F_dna2_dgab = _t1*(_t440 + _t455) + _t118*_t438 + 0.2e1*_t190 + _t436 + _t437*_t439;
  const double d3F_dna2_dgbb = _t432;
  const double d3F_dna_dnb_dgaa = _t471;
  const double d3F_dna_dnb_dgab = _t1*(_t474 + _t476 + _t479 + _t480 + _t482 + _t486) + _t190 + _t194 + _t195 + _t203 + _t204 + _t205 + _t436;
  const double d3F_dna_dnb_dgbb = _t471;
  const double d3F_dnb2_dgaa = _t495;
  const double d3F_dnb2_dgab = _t1*(_t482 + _t501) + _t145*_t438 + _t146*_t438 + 0.2e1*_t203 + _t436;
  const double d3F_dnb2_dgbb = _t495;
  const double d3F_dna_dgaa2 = _t526;
  const double d3F_dna_dgaa_dgab = _t540;
  const double d3F_dna_dgaa_dgbb = _t526;
  const double d3F_dna_dgab2 = _t1*(_t547 + _t551) + _t552;
  const double d3F_dna_dgab_dgbb = _t540;
  const double d3F_dna_dgbb2 = _t526;
  const double d3F_dnb_dgaa2 = _t559;
  const double d3F_dnb_dgaa_dgab = _t569;
  const double d3F_dnb_dgaa_dgbb = _t559;
  const double d3F_dnb_dgab2 = _t1*(_t575 + _t578) + _t552;
  const double d3F_dnb_dgab_dgbb = _t569;
  const double d3F_dnb_dgbb2 = _t559;
  const double d3F_dgaa3 = _t589;
  const double d3F_dgaa2_dgab = _t590;
  const double d3F_dgaa2_dgbb = _t589;
  const double d3F_dgaa_dgab2 = _t591;
  const double d3F_dgaa_dgab_dgbb = _t590;
  const double d3F_dgaa_dgbb2 = _t589;
  const double d3F_dgab3 = (0.1e1 / 0.192e3)*_t581 - 0.1e1 / 0.16e2*_t585 + (0.1e1 / 0.4e1)*_t588;
  const double d3F_dgab2_dgbb = _t591;
  const double d3F_dgab_dgbb2 = _t590;
  const double d3F_dgbb3 = _t589;
  const double d4F_dna4 = _t1*(_hc0[1]*_t594 + _hc1[1]*(_t249*_t615*_t616 + _t252*_t254*_t615 - _t253*_t612 + _t254*_t617*_t620 + _t255*(-_t240 - _t248) + _t259*(-0.3e1 / 0.2e1*_t102 - 0.3e1 / 0.2e1*_t98) + _t596 - 0.1729e4 / 0.648e3*_t597 + (0.91e2 / 0.72e2)*_t599 - _t600*_t601 - _t601*_t614 - _t601*_t618 + (0.91e2 / 0.72e2)*_t611 + _t615*_t617*_t619 + _t623*(-0.2e1*_t49 - 0.2e1*_t52) + _t66*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, -_t605/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t606 - 0.40e2 / 0.27e2*_t607 - 0.640e3 / 0.81e2*_t609 - _t610) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, _t604))) + _hc1[5]*_t594 + 0.3e1*_t108*_t293 + _t112*_t682 + _t115*_t682 + 0.3e1*_t120*_t260 - _t219*_t683 + _t269*_t681 + _t280*_t681 + _t300*_t692 + _t304*_t692 - _t35*(_hc0[6]*_t227 + _t221*_t299 + _t266*_t295 - _t35*(_hc0[10]*_t87 - _t35*(_hc0[13]*_t39 + _t688) + _t39*_t629 + _t687) + _t39*_t632 + _t686) - _t35*(_hc1[16]*_t260 + _hc1[19]*_t227 + _t221*_t303 + _t273*_t295 + _t287*_t296 - _t35*(_hc1[26]*_t108 + _hc1[28]*_t87 - _t35*(_hc1[32]*_t56 + _hc1[33]*_t39 + _t691) + _t39*_t638 + _t56*_t668 + _t690) + _t39*_t645 + _t56*_t674 + _t689) + _t39*(_hc0[2]*_t227 + _t221*_t266 + _t268*_t295 - _t35*_t632 + _t39*(_hc0[3]*_t87 - _t35*_t631 + _t39*(_hc0[4]*_t39 + _t634) + _t633) + _t626) + _t39*(_hc1[6]*_t260 + _hc1[9]*_t227 + _t221*_t273 + _t275*_t295 + _t279*_t296 - _t35*_t645 + _t39*(_hc1[10]*_t108 + _hc1[12]*_t87 - _t35*_t640 + _t39*(_hc1[13]*_t56 + _hc1[14]*_t39 + _t647) + _t56*_t651 + _t646) + _t56*_t659 + _t635) + _t56*(_t221*_t287 + _t279*_t295 + _t291*_t296 - _t35*_t674 + _t39*_t659 + _t56*(-_t35*_t672 + _t39*_t657 + _t56*(_t677 + _t678 + _t679) + _t675 + _t676 + _t680) + _t660 + _t661 + _t662) - _t683*_t684 + _t694) + 0.8e1*_t108*_t120 + _t112*_t695 + _t115*_t695 + _t219*_t697 + 0.4e1*_t228 + 0.4e1*_t261 + 0.4e1*_t262 + 0.4e1*_t270 + 0.4e1*_t281 + 0.4e1*_t294 - _t300*_t696 - _t304*_t696 + _t684*_t697 + _t699;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*_t701 + _hc1[1]*(_t105*_t136*_t254 - _t130*_t600 - _t130*_t614 - _t130*_t618 + _t138*_t249 - _t154*_t253 - _t230*_t314 - _t235*_t702 - _t235*_t704 - _t235*_t705 - _t235*_t706 - _t235*_t709 + _t251*_t313*_t616 + _t252*_t707 + _t254*_t317*_t373 + _t255*(-_t311 - _t312) + _t256*_t258*_t316 + _t256*_t315*_t373 + _t259*(-0.3e1 / 0.2e1*_t133 - 0.3e1 / 0.2e1*_t135) - 0.1729e4 / 0.864e3*_t597 + (0.91e2 / 0.144e3)*_t599 + (0.91e2 / 0.144e3)*_t611 + _t619*_t710 + _t623*_t711 + _t66*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, -0.16e2 / 0.81e2*_t606 - 0.20e2 / 0.27e2*_t607 - 0.160e3 / 0.27e2*_t609 - _t610) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, _t604 - 0.160e3 / 0.81e2*_t703)) + _t714) + _hc1[5]*_t701 + _t112*_t755 + _t115*_t755 + _t139*_t293 + _t141*_t227 + _t143*_t227 + _t147*_t260 - _t149*_t624 - _t150*_t624 - _t219*_t757 + _t263*_t300 + _t263*_t304 + _t269*_t86 + _t280*_t86 + _t295*_t328 + _t295*_t336 + _t296*_t348 + _t322*_t756 - _t35*(_hc0[6]*_t309 + _t263*_t299 + _t263*_t352 + _t266*_t86 + _t326*_t87 - _t35*(_hc0[10]*_t86 + _t39*_t716 + _t758) + _t39*_t718 + _t686) - _t35*(_hc1[16]*_t322 + _hc1[19]*_t309 + _t108*_t346 + _t139*_t287 + _t263*_t303 + _t263*_t355 + _t273*_t86 + _t334*_t87 - _t35*(_hc1[26]*_t139 + _hc1[28]*_t86 + _t39*_t725 + _t56*_t746 + _t759) + _t39*_t727 + _t56*_t748 + _t689) + _t39*(_hc0[2]*_t309 + _t263*_t266 + _t263*_t326 + _t268*_t86 + _t325*_t87 - _t35*_t718 + _t39*(_hc0[3]*_t86 + _t39*_t719 + _t720) + _t626) + _t39*(_hc1[6]*_t322 + _hc1[9]*_t309 + _t108*_t333 + _t139*_t279 + _t263*_t273 + _t263*_t334 + _t275*_t86 + _t330*_t87 - _t35*_t727 + _t39*(_hc1[10]*_t139 + _hc1[12]*_t86 + _t39*_t728 + _t56*_t731 + _t732) + _t56*_t738 + _t635) + _t56*(_t108*_t343 + _t139*_t291 + _t263*_t287 + _t263*_t346 + _t279*_t86 + _t333*_t87 - _t35*_t748 + _t39*_t738 + _t56*(_hc1[7]*_t86 + _t39*_t736 + _t56*_t752 + _t749 + _t753) + _t660 + _t739 + _t754) - _t684*_t757 + _t760) + _t112*_t761 + _t115*_t761 + _t149*_t692 + _t150*_t692 + _t219*_t762 + _t305 - _t306*_t354 - _t306*_t357 + 0.3e1*_t310 + 0.3e1*_t323 + 0.3e1*_t324 + 0.3e1*_t329 + 0.3e1*_t337 + 0.3e1*_t338 + 0.3e1*_t339 + 0.3e1*_t349 + 0.3e1*_t350 + 0.3e1*_t351 + _t684*_t762 + _t699;
  const double d4F_dna2_dnb2 = _t1*(_hc1[1]*(_t103*_t397 + _t103*_t398 + _t105*_t106*_t368 - _t154*_t702 - _t154*_t704 - _t154*_t705 - _t154*_t706 - _t154*_t709 - _t154*_t765 - _t154*_t768 - _t154*_t772 + _t233*_t764 + _t250*_t764 + _t255*(-_t364 - _t367) + _t259*_t773 + _t313*_t371 + _t316*_t710 + _t317*_t622*_t711 + _t363*_t764 + _t370*_t764 + _t53*_t707*_t708 + _t596 - 0.1729e4 / 0.1296e4*_t597 - _t601*_t769 + _t66*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, -0.20e2 / 0.81e2*_t607 - 0.320e3 / 0.81e2*_t609 - _t610) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, -0.320e3 / 0.81e2*_t703 - 0.20e2 / 0.81e2*_t766 - _t767)) + _t707*_t770 + (0.91e2 / 0.108e3)*_t712 + (0.91e2 / 0.108e3)*_t713 - 0.1729e4 / 0.1296e4*_t763) + _t108*_t383 - _t112*_t226 - _t112*_t85 - _t115*_t226 - _t115*_t85 + _t120*_t375 - _t125*_t624 + _t141*_t755 + _t143*_t755 - _t149*_t792 - _t150*_t792 - _t217*_t219 + _t263*_t387 + _t263*_t388 + _t322*_t385 + _t328*_t386 + _t336*_t386 + _t348*_t781 - _t35*(-_hc0[6]*_t226 - _hc0[6]*_t85 + (0.4e1 / 0.9e1)*_t2*_t352*_t4*_t79 + 0.4e1*_t326*_t8*_t84 + _t39*_t774 - _t685 - _t793) - _t35*(_hc1[16]*_t375 - _hc1[19]*_t226 - _hc1[19]*_t85 + _t334*_t386 + _t346*_t781 + _t39*_t782 + _t56*_t790 + _t794) + _t377*_t87 + _t379*_t87 + _t39*(-_hc0[2]*_t226 - _hc0[2]*_t85 + (0.4e1 / 0.9e1)*_t2*_t326*_t4*_t79 + 0.4e1*_t325*_t8*_t84 + _t39*_t776 - _t625 - _t775) + _t39*(_hc1[6]*_t375 - _hc1[9]*_t226 - _hc1[9]*_t85 + _t330*_t386 + _t333*_t781 + _t39*_t777 + _t56*_t780 + _t783) + _t56*(-_hc1[6]*_t226 - _hc1[6]*_t85 + _t333*_t386 + _t343*_t781 + _t39*_t780 + _t56*_t787 + _t784 + _t791) + _t760 + _t795) + _t112*_t386 + _t115*_t386 + _t141*_t800 + _t143*_t800 + _t222 + 0.2e1*_t310 + 0.2e1*_t323 + 0.2e1*_t324 + 0.2e1*_t329 + 0.2e1*_t337 + 0.2e1*_t338 + 0.2e1*_t339 + 0.2e1*_t349 + 0.2e1*_t350 + 0.2e1*_t351 - _t354*_t358 - _t357*_t358 - _t358*_t387 - _t358*_t388 - _t360 - _t361 + 0.2e1*_t376 + 0.2e1*_t378 + 0.2e1*_t380 + 0.2e1*_t384 + _t699 + 0.4e1*_t796 - _t797*_t8 - _t798*_t8 + _t801*_t802 + _t802*_t803;
  const double d4F_dna_dnb3 = -_hc0[1]*_t223 - _hc0[1]*_t824 - _hc1[5]*_t223 - _hc1[5]*_t824 + _t1*(_hc1[1]*(-_t130*_t804 + _t136*_t615*_t771 - _t154*_t808 - _t230*_t92 - 0.7e1 / 0.12e2*_t234*_t769 - _t235*_t765 - _t235*_t768 - _t235*_t772 + _t255*_t812 + _t368*_t811 + _t372*_t615*_t770 + _t372*_t620*_t708 + _t373*_t814 + _t53*_t815 + _t66*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, -0.160e3 / 0.81e2*_t609 + _t805) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, -0.160e3 / 0.27e2*_t703 - 0.20e2 / 0.27e2*_t766 - _t767 - 0.16e2 / 0.81e2*_t806)) + _t714 - 0.1729e4 / 0.864e3*_t763 - _t771*_t810 + (0.91e2 / 0.144e3)*_t807 - _t809*_t810 + (0.91e2 / 0.144e3)*_t813) + _t139*_t823 - _t141*_t223 - _t141*_t824 - _t143*_t223 - _t143*_t824 + _t375*_t822 + _t377*_t761 + _t379*_t761 + _t39*_t816 + _t39*_t818 + _t56*_t821 + _t795 + _t797 + _t798 + _t825) + _t141*_t826 + _t143*_t826 + 0.3e1*_t376 + 0.3e1*_t378 + 0.3e1*_t380 + 0.3e1*_t384 + _t406 + 0.6e1*_t796 + _t827;
  const double d4F_dnb4 = _t1*(_hc0[1]*_t828 + _hc1[1]*(_t105*_t65*_t812 + _t258*_t65*_t814 + _t372*_t65*_t710 + _t396*_t811 + _t596 - _t601*_t804 - _t601*_t829 - _t601*_t831 - _t612*_t808 + _t65*_t815 + _t66*(-0.1e1 / 0.2e1*my_piecewise3(_t12, 0, _t805) - 0.1e1 / 0.2e1*my_piecewise3(_t18, 0, -_t605/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t703 - 0.40e2 / 0.27e2*_t766 - _t767 - 0.64e2 / 0.81e2*_t806)) - 0.1729e4 / 0.648e3*_t763 + _t771*_t830 + (0.91e2 / 0.72e2)*_t807 + _t809*_t830 + (0.91e2 / 0.72e2)*_t813) + _hc1[5]*_t828 + _t141*_t832 + _t143*_t832 + _t159*_t823 + _t377*_t833 + _t379*_t833 + _t399*_t822 + _t60*_t816 + _t60*_t818 + _t67*_t821 + _t825) + _t141*_t834 + _t143*_t834 + 0.8e1*_t147*_t159 + 0.4e1*_t392 + 0.4e1*_t400 + 0.4e1*_t401 + 0.4e1*_t402 + 0.4e1*_t403 + 0.4e1*_t404 + _t827;
  const double d4F_dna3_dgaa = _t871;
  const double d4F_dna3_dgab = _t1*(_hc1[1]*(_t618*_t876 + (0.91e2 / 0.144e3)*_t841 - 0.7e1 / 0.24e2*_t843 + (0.1e1 / 0.12e2)*_t844 - 0.7e1 / 0.24e2*_t846 + (0.1e1 / 0.6e1)*_t847 + (0.1e1 / 0.12e2)*_t848 + _t875) + _t189*_t293 + _t193*_t661 + _t193*_t662 + _t221*_t454 + _t295*_t446 + _t296*_t450 - _t35*(_hc1[16]*_t442 + _t189*_t287 + _t193*_t664 + _t193*_t673 - _t35*(_hc1[26]*_t189 + _t193*_t666 + _t193*_t667 + _t879) + _t39*_t881 + _t56*_t884 + _t878) + _t39*(_hc1[6]*_t442 + _t189*_t279 + _t193*_t653 + _t193*_t658 - _t35*_t881 + _t39*(_hc1[10]*_t189 + _t193*_t649 + _t193*_t650 + _t886) + _t56*_t889 + _t885) + _t442*_t756 + _t56*(_t189*_t291 + _t193*_t676 + _t193*_t680 - _t35*_t884 + _t39*_t889 + _t56*(_t193*_t678 + _t193*_t679 + _t892 + _t893) + _t890 + _t891) + _t874) + _t283*_t873 + _t292*_t873 - _t306*_t454 + 0.3e1*_t443 + 0.3e1*_t447 + 0.3e1*_t451 + 0.3e1*_t452 + _t872;
  const double d4F_dna3_dgbb = _t871;
  const double d4F_dna2_dnb_dgaa = _t913;
  const double d4F_dna2_dnb_dgab = _t1*(_hc1[1]*(-_t43*_t842 - _t43*_t845 + _t704*_t876 + _t705*_t876 + _t706*_t876 + _t709*_t876 + (0.91e2 / 0.216e3)*_t841 + (0.1e1 / 0.12e2)*_t895 + _t914 + _t915) + _t108*_t478 + _t120*_t473 + _t139*_t450 + _t147*_t442 + _t189*_t348 + _t193*_t739 + _t193*_t754 + _t263*_t454 + _t263*_t481 - _t35*(_hc1[16]*_t473 + _hc1[20]*_t919 + _t189*_t346 + _t193*_t740 + _t39*_t916 + _t56*_t918 + _t920) + _t39*(_hc1[10]*_t919 + _hc1[6]*_t473 + _t189*_t333 + _t193*_t733 + _t39*_t921 + _t56*_t923 + _t924) + _t446*_t86 + _t475*_t87 + _t56*(_hc1[7]*_t919 + _t189*_t343 + _t193*_t749 + _t39*_t923 + _t56*_t927 + _t925 + _t928) + _t874) - _t358*_t481 + _t455 + _t872 + _t930;
  const double d4F_dna2_dnb_dgbb = _t913;
  const double d4F_dna_dnb2_dgaa = _t940;
  const double d4F_dna_dnb2_dgab = _t1*(_hc1[1]*(-_t43*_t931 - _t43*_t933 + _t768*_t876 + _t769*_t942 + _t772*_t876 + _t894 + _t915 + (0.1e1 / 0.12e2)*_t932 + (0.91e2 / 0.216e3)*_t941) + _t189*_t383 + _t193*_t784 + _t385*_t473 + _t386*_t475 + _t39*_t943 + _t478*_t781 - _t485 + _t56*_t945 - 0.1e1 / 0.2e1*_t937 + _t946) + _t501 + _t930 + _t947;
  const double d4F_dna_dnb2_dgbb = _t940;
  const double d4F_dnb3_dgaa = _t951;
  const double d4F_dnb3_dgab = _t1*(_hc1[1]*(_t808*_t942 + _t829*_t876 + _t831*_t876 + _t875 + (0.91e2 / 0.144e3)*_t941 - 0.7e1 / 0.24e2*_t948 + (0.1e1 / 0.12e2)*_t949 - 0.7e1 / 0.24e2*_t950) + _t193*_t819 + _t193*_t820 + _t202*_t383 + _t385*_t496 + _t405*_t475 + _t478*_t817 + _t60*_t943 + _t67*_t945 + _t946) + _t381*_t873 + _t382*_t873 + 0.3e1*_t497 + 0.3e1*_t498 + 0.3e1*_t499 + 0.3e1*_t500 + _t947;
  const double d4F_dnb3_dgbb = _t951;
  const double d4F_dna2_dgaa2 = _t975;
  const double d4F_dna2_dgaa_dgab = _t986;
  const double d4F_dna2_dgaa_dgbb = _t975;
  const double d4F_dna2_dgab2 = _t1*(_hc1[1]*((0.7e1 / 0.36e2)*_t209*_t26*_t27*_t42*_t45*_t53 - 0.1e1 / 0.12e2*_t954 - 0.1e1 / 0.12e2*_t955 - _t987) + _t120*_t549 - _t283*_t570 - _t292*_t570 - _t35*(_hc1[16]*_t549 - _t285*_t570 - _t286*_t570 + _t438*_t883 + _t543*_t670 + _t543*_t671 + _t995) + _t39*(_hc1[6]*_t549 - _t277*_t570 - _t278*_t570 + _t438*_t888 + _t543*_t655 + _t543*_t656 + _t990) + _t438*_t891 + _t450*_t994 + _t543*_t676 + _t543*_t680 + _t56*(-_t289*_t570 - _t290*_t570 + _t438*_t893 + _t543*_t678 + _t543*_t679 + _t991 + _t993) + _t996) + _t1000 + _t289*_t999 + _t290*_t999 - _t439*_t997 + _t449*_t998 - _t515*_t997 + 0.2e1*_t550;
  const double d4F_dna2_dgab_dgbb = _t986;
  const double d4F_dna2_dgbb2 = _t975;
  const double d4F_dna_dnb_dgaa2 = _t1013;
  const double d4F_dna_dnb_dgaa_dgab = _t1019;
  const double d4F_dna_dnb_dgaa_dgbb = _t1013;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc1[1]*(-0.1e1 / 0.12e2*_t1001 - 0.1e1 / 0.12e2*_t1002 - _t1020 - _t977 - _t987) - _t1008*_t997 + (0.1e1 / 0.24e2)*_t1010 + _t1021*_t39 + _t1023*_t56 + _t1024 + _t147*_t549 - _t340*_t570 + _t438*_t925 + _t478*_t994 + _t543*_t749) + _t1000 + _t541 + _t542 + _t544 + _t545 + _t551 + _t571 + _t572 + _t573 + _t574 + _t578;
  const double d4F_dna_dnb_dgab_dgbb = _t1019;
  const double d4F_dna_dnb_dgbb2 = _t1013;
  const double d4F_dnb2_dgaa2 = _t1029;
  const double d4F_dnb2_dgaa_dgab = _t1030;
  const double d4F_dnb2_dgaa_dgbb = _t1029;
  const double d4F_dnb2_dgab2 = _t1*(_hc1[1]*(-0.1e1 / 0.12e2*_t1025 - 0.1e1 / 0.12e2*_t1026 + (0.7e1 / 0.36e2)*_t209*_t26*_t27*_t42*_t45*_t65 - _t987) + _t1021*_t60 + _t1023*_t67 + _t1024 + _t147*_t576 + 0.2e1*_t202*_t478 - _t381*_t570 - _t382*_t570 + _t438*_t944 + _t543*_t785 + _t543*_t786) + _t1000 - _t1031*_t145 - _t1031*_t146 + _t341*_t999 + _t342*_t999 + _t477*_t998 + 0.2e1*_t577;
  const double d4F_dnb2_dgab_dgbb = _t1030;
  const double d4F_dnb2_dgbb2 = _t1029;
  const double d4F_dna_dgaa3 = _t1054;
  const double d4F_dna_dgaa2_dgab = _t1063;
  const double d4F_dna_dgaa2_dgbb = _t1054;
  const double d4F_dna_dgaa_dgab2 = _t1070;
  const double d4F_dna_dgaa_dgab_dgbb = _t1063;
  const double d4F_dna_dgaa_dgbb2 = _t1054;
  const double d4F_dna_dgab3 = _t1*(_hc1[1]*((0.1e1 / 0.4e1)*_t1056 + _t1071) - _t1072*_t449 - _t1073*_t289 - _t1073*_t290 + _t1074*_t439 + _t1074*_t515 + _t1075*_t893 + _t1076*_t678 + _t1076*_t679 + _t1077 + _t873*_t991) + _t1078;
  const double d4F_dna_dgab2_dgbb = _t1070;
  const double d4F_dna_dgab_dgbb2 = _t1063;
  const double d4F_dna_dgbb3 = _t1054;
  const double d4F_dnb_dgaa3 = _t1081;
  const double d4F_dnb_dgaa2_dgab = _t1085;
  const double d4F_dnb_dgaa2_dgbb = _t1081;
  const double d4F_dnb_dgaa_dgab2 = _t1087;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1085;
  const double d4F_dnb_dgaa_dgbb2 = _t1081;
  const double d4F_dnb_dgab3 = _t1*(_hc1[1]*(_t1071 + (0.1e1 / 0.4e1)*_t1082) + _t1022*_t873 - _t1072*_t477 - _t1073*_t341 - _t1073*_t342 + _t1075*_t926 + _t1076*_t750 + _t1076*_t751 + _t1077 + _t1088*_t145 + _t1088*_t146) + _t1078;
  const double d4F_dnb_dgab2_dgbb = _t1087;
  const double d4F_dnb_dgab_dgbb2 = _t1085;
  const double d4F_dnb_dgbb3 = _t1081;
  const double d4F_dgaa4 = _t1095;
  const double d4F_dgaa3_dgab = _t1096;
  const double d4F_dgaa3_dgbb = _t1095;
  const double d4F_dgaa2_dgab2 = _t1097;
  const double d4F_dgaa2_dgab_dgbb = _t1096;
  const double d4F_dgaa2_dgbb2 = _t1095;
  const double d4F_dgaa_dgab3 = _t1098;
  const double d4F_dgaa_dgab2_dgbb = _t1097;
  const double d4F_dgaa_dgab_dgbb2 = _t1096;
  const double d4F_dgaa_dgbb3 = _t1095;
  const double d4F_dgab4 = (0.5e1 / 0.16e2)*_hc1[2]*_t1093*_t207*_t3*_t33*_t45 + (0.1e1 / 0.768e3)*_hc1[4]*_t1089*_t1090*_t236*_t257*_t582 - _t1034*_t1091 - 0.5e1 / 0.4e1*_t1094;
  const double d4F_dgab3_dgbb = _t1098;
  const double d4F_dgab2_dgbb2 = _t1097;
  const double d4F_dgab_dgbb3 = _t1096;
  const double d4F_dgbb4 = _t1095;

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
