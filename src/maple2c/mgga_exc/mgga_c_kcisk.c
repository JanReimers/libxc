/*
  Generated from python/mgga_exc/mgga_c_kcisk.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_kcisk
*/

#ifndef _MGGA_C_KCISK_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void kcis_G(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(POW_1_3(_t2) * POW_1_3(_t2))/(M_CBRTPI * M_CBRTPI);
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.16e2)*_t3;
  const double _t6 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / 0.8e1)*_t3*_t6;
  const double _t8 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.3e1 / 0.8e1)*_t3*_t8;
#endif

  const double f = (0.1e1 / 0.32e2)*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t5*xt;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t5;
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
  const double df_drs = -_t1*_t5*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t7*xt;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t7;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.3e1 / 0.16e2)*_t4*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t9*xt;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _t9;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.3e1 / 0.4e1*_t2*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -0.3e1 / 0.2e1*_t2*_t3*xt;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.15e2 / 0.4e1)*_t4/(rs * rs * rs * rs);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcis_t(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.32e2)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.64e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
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
  const double df_drs = -_t3*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t5*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t5;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcisk_gamma0(const xc_func_type *p, double rs, double *out) {

  double _hc0[15];
  f_pw(p, M_CBRT2*rs, 0, _hc0);
  const double _t1 = 0.1e1/((M_PI * M_CBRTPI)*POW_1_3((0.1e1 / (rs * rs * rs))));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.20e2 / 0.9e1)*_hc0[0]*_t2;
  const double _t4 = _t3 + 0.066725000000000007;
  const double _t5 = 0 > _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.40e2 / 0.9e1)*_t1;
  const double _t7 = M_CBRT3;
  const double _t8 = _hc0[5]*_t7;
  const double _t9 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = POW_1_3(0.6e1)*_hc0[9];
  const double _t11 = (0.80e2 / 0.9e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _hc0[12]*_t2;
#endif

  const double f = my_piecewise3(_t5, 0, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t5, 0, _t3*_t9 + _t6*_t8);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t5, 0, _t10*_t6 + _t11*_t8*_t9);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t5, 0, (0.40e2 / 0.3e1)*_t1*_t10*_t9 + (0.40e2 / 0.9e1)*_t12);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = my_piecewise3(_t5, 0, _hc0[14]*_t11*_t7 + (0.160e3 / 0.9e1)*_t12*_t9);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcis_gga0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  kcis_t(p, rs, xt, _hc0);
  double _hc1[15];
  f_pw(p, rs, 0, _hc1);
  double _hc2[5];
  kcisk_gamma0(p, rs, _hc2);
  const double _t1 = _hc1[0] >= 0;
  const double _t2 = my_piecewise3(_t1, _hc1[0], -_hc1[0]);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = 5.1813471502590671*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = 0.193*xc_log1p(_t7) + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t8 * _t8));
  const double _t11 = _t7 + 0.1e1;
  const double _t12 = _t10/_t11;
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = 2.0*_t4;
  const double _t15 = _hc0[0]*_hc0[1];
  const double _t16 = _t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t11 * _t11));
  const double _t20 = _hc1[0]*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc2[0]) * (_hc2[0]));
  const double _t23 = _t21*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t26 = _t17*_t25;
  const double _t27 = _t26*_t5;
  const double _t28 = 8.0*_t27;
  const double _t29 = _t10*_t24;
  const double _t30 = 20.725388601036268*_t17;
  const double _t31 = _t30*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t33 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t36 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t37 = _hc1[0]*_t36;
  const double _t38 = _t34*_t35*_t37;
  const double _t39 = _t33*_t38;
  const double _t40 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t41 = _t32*_t40;
  const double _t42 = 48.0*_t41;
  const double _t43 = _t25*_t32;
  const double _t44 = 248.70466321243521*_t43;
  const double _t45 = _t10*_t32;
  const double _t46 = 429.54173266396407*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t48 = _t25*_t47;
  const double _t49 = _t38*_t5;
  const double _t50 = _t47*_t49;
  const double _t51 = pow(_t8, -0.5e1);
  const double _t52 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = _t51*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t55;
  const double _t57 = _t47*_t56;
  const double _t58 = _t53*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = 10.362694300518134*_hc0[0];
  const double _t60 = _hc0[5]*_t4;
  const double _t61 = _hc2[1]*_t3;
  const double _t62 = my_piecewise3(_t1, _hc1[5], -_hc1[5]);
  const double _t63 = _t21*_t62;
  const double _t64 = _hc2[0]*_t63;
  const double _t65 = _t59*_t60 + _t6*_t61 - _t6*_t64;
  const double _t66 = _hc1[0]*_t65;
  const double _t67 = 0.193*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _hc1[5]*_t12;
  const double _t69 = _hc0[1]*_t59;
  const double _t70 = _t4*_t59;
  const double _t71 = 10.362694300518134*_hc0[1];
  const double _t72 = _hc0[6]*_t70 + _t60*_t71 + _t61*_t69 - _t64*_t69;
  const double _t73 = _hc1[0]*_t67;
  const double _t74 = _t19*_t66;
  const double _t75 = 0.77200000000000002*_t74;
  const double _t76 = _t15*_t4;
  const double _t77 = _t25*_t76;
  const double _t78 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc1[5]*_t19;
  const double _t80 = _t23*_t79;
  const double _t81 = _t10*_t80;
  const double _t82 = 20.725388601036268*_t4;
  const double _t83 = _hc0[6]*_t82;
  const double _t84 = 10.362694300518134*_t17;
  const double _t85 = _hc0[1]*_t83 + _t61*_t84 - _t64*_t84;
  const double _t86 = _t26*_t4;
  const double _t87 = _t10*_t18;
  const double _t88 = _t36*_t66;
  const double _t89 = _t23*_t88;
  const double _t90 = _t17*_t5;
  const double _t91 = _t89*_t90;
  const double _t92 = 4.6319999999999997*_t40;
  const double _t93 = 41.450777202072537*_t10;
  const double _t94 = _t20*_t72;
  const double _t95 = 1.544*_t77;
  const double _t96 = _t10*_t76;
  const double _t97 = 4.0*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _hc0[0]*_t43;
  const double _t99 = 62.176165803108802*_hc0[0];
  const double _t100 = _hc1[5]*_t36;
  const double _t101 = _t33*_t34*_t35;
  const double _t102 = _t100*_t101;
  const double _t103 = _t20*_t85;
  const double _t104 = 2.3159999999999998*_t77;
  const double _t105 = _hc0[0]*_t89;
  const double _t106 = _t52*_t66;
  const double _t107 = _t101*_t106;
  const double _t108 = _t17*_t4;
  const double _t109 = _t10*_t108;
  const double _t110 = _t37*_t72;
  const double _t111 = _t110*_t23;
  const double _t112 = _t40*_t90;
  const double _t113 = 124.3523316062176*_t5;
  const double _t114 = _t113*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = 0.38600000000000001*_t68;
  const double _t116 = (_t65 * _t65);
  const double _t117 = -_t65;
  const double _t118 = _t10*_t117;
  const double _t119 = 0.193*_t118;
  const double _t120 = 20.725388601036268*_t61;
  const double _t121 = _hc0[0]*_t120;
  const double _t122 = _hc2[2]*_t3;
  const double _t123 = ((_hc0[5]) * (_hc0[5]));
  const double _t124 = _t123*_t4;
  const double _t125 = 20.725388601036268*_hc0[0];
  const double _t126 = _t125*_t64;
  const double _t127 = my_piecewise3(_t1, _hc1[9], -_hc1[9]);
  const double _t128 = _t127*_t21;
  const double _t129 = _hc2[0]*_t128;
  const double _t130 = 10.362694300518134*_t5;
  const double _t131 = _hc2[1]*_t63;
  const double _t132 = (_t62 * _t62);
  const double _t133 = _t132*_t34;
  const double _t134 = _hc2[0]*_t130;
  const double _t135 = _hc0[5]*_t121 - _hc0[5]*_t126 + _hc0[9]*_t70 + _t122*_t6 + 10.362694300518134*_t124 - _t129*_t6 - _t130*_t131 + _t133*_t134;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _hc1[9]*_t12;
  const double _t137 = _t65*_t79;
  const double _t138 = 1.544*_t137;
  const double _t139 = 4.0*_t137;
  const double _t140 = _t116*_t40;
  const double _t141 = 0.44698800000000005*_t140;
  const double _t142 = _t141*_t37;
  const double _t143 = _t116*_t25;
  const double _t144 = _t143*_t37;
  const double _t145 = 1.544*_t144;
  const double _t146 = _hc0[1]*_hc0[5];
  const double _t147 = _hc0[1]*_t125;
  const double _t148 = _hc0[0]*_t83 + _hc0[1]*_t121 + _t146*_t82 - _t147*_t64;
  const double _t149 = _t148*_t25;
  const double _t150 = 0.074498000000000009*_t74;
  const double _t151 = -_t72;
  const double _t152 = _t10*_t151;
  const double _t153 = 0.193*_t74;
  const double _t154 = _t119*_t20;
  const double _t155 = 0.77200000000000002*_t117*_t88;
  const double _t156 = 4.0*_t88;
  const double _t157 = _t118*_t156;
  const double _t158 = _t135*_t25;
  const double _t159 = 0.77200000000000002*_t158*_t20;
  const double _t160 = _t135*_t20;
  const double _t161 = _t4*_t71;
  const double _t162 = _t146*_t64;
  const double _t163 = _hc2[0]*_t133;
  const double _t164 = _hc0[10]*_t70 + _hc0[5]*_t83 + _hc0[6]*_t121 - _hc0[6]*_t126 + _hc0[9]*_t161 + _t120*_t146 + _t122*_t69 - _t129*_t69 - _t131*_t147 + _t147*_t163 - 20.725388601036268*_t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t165 = _hc1[9]*_t19*_t23;
  const double _t166 = _t100*_t65;
  const double _t167 = _t23*_t27;
  const double _t168 = _t23*_t90;
  const double _t169 = _t143*_t53;
  const double _t170 = _t72*_t79;
  const double _t171 = _hc0[1]*_hc0[6];
  const double _t172 = 41.450777202072537*_t171;
  const double _t173 = _t150*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _t10*_t153;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t175 = _t106*_t117;
  const double _t176 = 0.074498000000000009*_t20*_t25*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = 0.38600000000000001*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _t152*_t177;
  const double _t179 = _t40*_t76*_t88;
  const double _t180 = _t149*_t88;
  const double _t181 = 8.0*_t76;
  const double _t182 = _t118*_t181;
  const double _t183 = _hc0[10]*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = 41.450777202072537*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _t135*_t37;
  const double _t186 = _t168*_t185;
  const double _t187 = _t158*_t37;
  const double _t188 = _t164*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = 0.57899999999999996*_t65;
  const double _t190 = (_t65 * _t65 * _t65);
  const double _t191 = _t190*_t40;
  const double _t192 = 0.043134341999999999*_t37;
  const double _t193 = _t189*_t79;
  const double _t194 = _hc0[0]*_t82;
  const double _t195 = -_hc0[5]*_t194 + 10.362694300518134*_hc2[0]*_t21*_t5*_t62 - _t130*_t61;
  const double _t196 = 0.57899999999999996*_t68;
  const double _t197 = _t119*_t195;
  const double _t198 = _hc0[0]*_t184;
  const double _t199 = _hc0[0]*_hc0[5];
  const double _t200 = 41.450777202072537*_t199;
  const double _t201 = 20.725388601036268*_t5;
  const double _t202 = _hc0[5]*_t198 + _hc0[9]*_t194 + _t122*_t130 + 20.725388601036268*_t124 - _t128*_t134 - _t131*_t201 + _t163*_t201 - _t200*_t64;
  const double _t203 = -_t135;
  const double _t204 = _t118*_t177;
  const double _t205 = 31.088082901554401*_hc0[0];
  const double _t206 = _t122*_t205;
  const double _t207 = _t205*_t61;
  const double _t208 = 31.088082901554401*_t4;
  const double _t209 = _hc0[5]*_t208;
  const double _t210 = _t3*_t6;
  const double _t211 = _t123*_t61;
  const double _t212 = _t129*_t205;
  const double _t213 = 62.176165803108802*_t199;
  const double _t214 = _t205*_t64;
  const double _t215 = my_piecewise3(_t1, _hc1[12], -_hc1[12]);
  const double _t216 = _t21*_t215;
  const double _t217 = _hc2[0]*_t6;
  const double _t218 = 15.5440414507772*_t5;
  const double _t219 = _hc2[1]*_t128;
  const double _t220 = _hc2[2]*_t63;
  const double _t221 = _t123*_t64;
  const double _t222 = 31.088082901554401*_t5;
  const double _t223 = _hc2[0]*_t222;
  const double _t224 = _t55*(_t62 * _t62 * _t62);
  const double _t225 = _hc2[1]*_t133;
  const double _t226 = _t223*_t34;
  const double _t227 = _t127*_t62;
  const double _t228 = _hc0[12]*_t70 + _hc0[5]*_t206 - _hc0[5]*_t212 + _hc0[9]*_t207 + _hc0[9]*_t209 - _hc0[9]*_t214 + _hc2[3]*_t210 - _t131*_t213 + _t163*_t213 + 31.088082901554401*_t211 - _t216*_t217 - _t218*_t219 - _t218*_t220 - 31.088082901554401*_t221 + _t222*_t225 - _t223*_t224 + _t226*_t227;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc1[12]*_t12;
  const double _t230 = 0.57899999999999996*_t72;
  const double _t231 = _t19*_t65;
  const double _t232 = _hc1[9]*_t231;
  const double _t233 = 5.9999999999999991*_t96;
  const double _t234 = _t53*_t76;
  const double _t235 = _t118*_t79;
  const double _t236 = _hc0[6]*_t208;
  const double _t237 = _t140*_t192;
  const double _t238 = 0.074498000000000009*_t144;
  const double _t239 = -_t148;
  const double _t240 = _t141*_t234;
  const double _t241 = 2.3159999999999998*_t76;
  const double _t242 = _t119*_t88;
  const double _t243 = _t195*_t88;
  const double _t244 = 0.77200000000000002*_t77;
  const double _t245 = _t118*_t195;
  const double _t246 = _t10*_t203;
  const double _t247 = 0.44698800000000005*_t179;
  const double _t248 = 1.544*_t76;
  const double _t249 = _hc0[1]*_hc0[9];
  const double _t250 = 41.450777202072537*_t60;
  const double _t251 = 41.450777202072537*_hc0[0];
  const double _t252 = _hc0[1]*_t251;
  const double _t253 = _t251*_t64;
  const double _t254 = 0.77200000000000002*_t228;
  const double _t255 = _hc2[3]*_t3;
  const double _t256 = 31.088082901554401*_t146;
  const double _t257 = 31.088082901554401*_t249;
  const double _t258 = _hc0[5]*_t61;
  const double _t259 = 62.176165803108802*_hc0[6];
  const double _t260 = _hc2[0]*_t216;
  const double _t261 = _hc0[1]*_t205;
  const double _t262 = _hc0[0]*_t259;
  const double _t263 = 62.176165803108802*_t146;
  const double _t264 = _hc0[5]*_t64;
  const double _t265 = _hc2[0]*_t224;
  const double _t266 = _hc0[1]*_t99;
  const double _t267 = _t227*_t34;
  const double _t268 = _hc2[0]*_t267;
  const double _t269 = 0.77200000000000002*_t65;
  const double _t270 = 0.043134341999999999*_t191;
  const double _t271 = _t270*_t53;
  const double _t272 = -_hc0[0]*_t209 + 15.5440414507772*_hc2[0]*_t21*_t5*_t62 - _t218*_t61;
  const double _t273 = _hc0[0]*_hc0[9];
  const double _t274 = -_t202;
  const double _t275 = 0.57899999999999996*_t20;
  const double _t276 = 62.176165803108802*_t122;
  const double _t277 = _hc0[0]*_t276;
  const double _t278 = 62.176165803108802*_hc0[9];
  const double _t279 = _hc0[0]*_t278;
  const double _t280 = 62.176165803108802*_t129;
  const double _t281 = 124.3523316062176*_t199;
  const double _t282 = 62.176165803108802*_t5;
  const double _t283 = 124.3523316062176*_hc0[9];
  const double _t284 = _hc0[0]*_t283;
  const double _t285 = 124.3523316062176*_t123;
  const double _t286 = 248.70466321243521*_t199;
  const double _t287 = _hc2[1]*_t113;
  const double _t288 = _hc2[0]*_t5;
#endif

  const double f = _hc1[0]*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t13*_t16;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t13*_t18 + _t24*_t28 + _t29*_t31;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 62.176165803108802*_hc0[0]*_hc1[0]*_t10*_t19*_t21*_t22*_t32 + 24.0*_hc0[0]*_hc1[0]*_t19*_t21*_t22*_t25*_t32 - _t39*_t42 - _t39*_t44 - _t39*_t46;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = -2577.2503959837845*_t10*_t50 + 13353.628994734632*_t10*_t58 + 24.0*_t24*_t48 + 62.176165803108802*_t29*_t47 - 288.0*_t40*_t50 + 2984.4559585492225*_t40*_t58 - 1492.2279792746112*_t48*_t49 + 9449.9181186072092*_t48*_t53*_t56 + 384.0*_t54*_t57;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t9 - _t66*_t67;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t16*_t68 - _t72*_t73 + _t74*_t78 + _t75*_t77;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t18*_t68 - 24.0*_t27*_t89 + _t28*_t80 + _t31*_t81 - _t73*_t85 + _t74*_t87 + _t75*_t86 - _t91*_t92 - _t91*_t93 + _t94*_t95 + _t94*_t97;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = -_t10*_t111*_t114 - _t102*_t42 - _t102*_t44 - _t102*_t46 + _t103*_t104 + 6.0*_t103*_t96 - 13.895999999999999*_t105*_t41 - 124.3523316062176*_t105*_t45 + 37.055999999999997*_t107*_t32*_t51 + 288.0*_t107*_t41 + 911.9170984455958*_t107*_t43 + 1288.6251979918923*_t107*_t45 + 6.0*_t109*_t94 - 13.895999999999999*_t111*_t112 - 72.0*_t111*_t27 + _t32*_t81*_t99 + 24.0*_t80*_t98 + 2.3159999999999998*_t86*_t94 - 72.0*_t89*_t98;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.074498000000000009*_hc1[0]*_t116*_t19*_t25 + _hc1[9]*_t9 - _t115*_t65 - _t119*_t74 - _t135*_t73;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t115*_t72 - _t136*_t16 + _t138*_t77 + _t139*_t96 - _t142*_t76 - _t145*_t76 + _t149*_t150 - _t152*_t153 - _t154*_t72 + _t155*_t77 + _t157*_t76 + _t159*_t76 + _t160*_t78 - _t164*_t73;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _t10*_t165*_t31 - 82.901554404145074*_t10*_t166*_t168 - _t106*_t114*_t118*_t23 - _t108*_t142 - _t108*_t145 + _t108*_t157 + _t108*_t159 + _t109*_t139 + _t110*_t117*_t95 + _t110*_t182 - 9.2639999999999993*_t112*_t166*_t23 - _t115*_t85 + 3.5759040000000004*_t116*_t168*_t54 - _t136*_t18 + _t138*_t86 + 23.16*_t140*_t168*_t53 + _t148*_t176 - 0.8939760000000001*_t148*_t179 + _t151*_t88*_t95 + _t152*_t181*_t88 - _t154*_t85 + _t155*_t86 + _t160*_t87 + _t165*_t28 - 48.0*_t166*_t167 - 40.0*_t167*_t175 + 47.999999999999993*_t168*_t169 - _t168*_t175*_t92 - 24.0*_t168*_t187 + 3.0880000000000001*_t170*_t77 + 8.0*_t170*_t96 + _t173*(_t120*_t17 + _t172*_t4 - _t30*_t64) + _t174*_t85 - _t178*_t72 - 3.0880000000000001*_t180*_t76 - _t186*_t92 - _t186*_t93 + _t188*_t95 + _t188*_t97 - _t73*(_hc0[1]*_t183 + ((_hc0[6]) * (_hc0[6]))*_t82 + _t122*_t84 - _t129*_t84 - _t131*_t30 + _t163*_t30 + _t171*_t184 - _t172*_t64);
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.074498000000000009*_hc1[0]*_t116*_t117*_t25*_t36 + 0.074498000000000009*_hc1[0]*_t116*_t195*_t25*_t36 + 0.074498000000000009*_hc1[0]*_t135*_t19*_t25*_t65 + 0.074498000000000009*_hc1[0]*_t19*_t202*_t25*_t65 + _hc1[12]*_t9 + 0.22349400000000003*_hc1[5]*_t116*_t19*_t25 - _t118*_t193 - _t135*_t196 - _t135*_t204 - _t136*_t189 - _t174*_t203 - _t191*_t192 - _t197*_t88 - _t228*_t73;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.22349400000000003*_hc1[5]*_t149*_t231 - 1.340964*_t100*_t140*_t76 - 4.6320000000000006*_t100*_t143*_t76 + _t104*_t117*_t166 + _t104*_t232 + 5.9999999999999991*_t106*_t245*_t76 - _t110*_t197 - _t117*_t169*_t241 + 0.074498000000000009*_t117*_t180 + _t117*_t187*_t248 - _t117*_t240 + 11.999999999999998*_t118*_t166*_t76 + _t135*_t176 - _t135*_t178 + _t135*_t233*_t79 - _t135*_t247 - _t136*_t230 + _t151*_t238 - _t152*_t193 - 0.193*_t152*_t243 + _t156*_t246*_t76 + _t158*_t241*_t79 - _t158*_t248*_t88 - _t16*_t229 + _t164*_t173 + _t164*_t174 - _t164*_t196 - _t164*_t204 - _t169*_t195*_t241 + _t173*(_hc0[0]*_t183 + _hc0[6]*_t198 + _hc0[6]*_t250 - _hc0[6]*_t253 + _t122*_t147 - _t129*_t147 - _t131*_t252 + _t146*_t184 - 41.450777202072537*_t162 + _t163*_t252 + _t249*_t82) + _t175*_t195*_t244 + _t176*_t202 + 0.074498000000000009*_t180*_t195 + _t182*_t185 + 0.34507473599999999*_t190*_t54*_t76 + 1.3409639999999998*_t191*_t234 - _t195*_t240 + _t20*_t228*_t78 + _t20*_t254*_t77 - _t202*_t247 - _t202*_t248*_t25*_t88 + _t203*_t244*_t88 - _t230*_t235 + _t232*_t233 - _t237*(_hc0[0]*_t236 + _hc0[1]*_t207 - _hc0[1]*_t214 + _t146*_t208) + _t238*_t239 - _t239*_t242 - 0.193*_t246*_t94 - _t73*(_hc0[10]*_t207 + _hc0[10]*_t209 - _hc0[10]*_t214 + _hc0[12]*_t161 + _hc0[13]*_t70 + _hc0[6]*_t206 - _hc0[6]*_t212 + _hc0[9]*_t236 + _t122*_t256 - _t129*_t256 - _t131*_t262 - _t131*_t263 + _t163*_t262 + _t163*_t263 - _t219*_t261 - _t220*_t261 + _t225*_t266 + _t255*_t69 + _t257*_t61 - _t257*_t64 + _t258*_t259 - _t259*_t264 - _t260*_t69 - _t265*_t266 + _t266*_t268);
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = 0.074498000000000009*_hc1[0]*_t116*_t117*_t195*_t25*_t52 + 0.074498000000000009*_hc1[0]*_t116*_t117*_t25*_t272*_t52 + 0.074498000000000009*_hc1[0]*_t116*_t195*_t25*_t272*_t52 + 0.14899600000000002*_hc1[0]*_t116*_t203*_t25*_t36 + 0.074498000000000009*_hc1[0]*_t116*_t25*_t274*_t36 + 0.14899600000000002*_hc1[0]*_t117*_t135*_t25*_t36*_t65 + 0.074498000000000009*_hc1[0]*_t117*_t202*_t25*_t36*_t65 + 0.074498000000000009*_hc1[0]*(_t135 * _t135)*_t19*_t25 + 0.074498000000000009*_hc1[0]*_t135*_t19*_t202*_t25 + 0.074498000000000009*_hc1[0]*_t135*_t195*_t25*_t36*_t65 + 0.14899600000000002*_hc1[0]*_t19*_t228*_t25*_t65 + 0.074498000000000009*_hc1[0]*_t19*_t25*_t65*(_hc0[12]*_t194 + _hc0[5]*_t277 + _t130*_t255 - _t131*_t281 - _t134*_t216 + _t163*_t281 - _t199*_t280 + 62.176165803108802*_t211 - _t219*_t222 - _t220*_t222 - 62.176165803108802*_t221 + _t225*_t282 - _t265*_t282 + _t268*_t282 + _t278*_t60 + _t279*_t61 - _t279*_t64) + 0.14899600000000002*_hc1[0]*_t195*_t202*_t25*_t36*_t65 + 0.033299712023999999*_hc1[0]*_t51*_t52*(_t65 * _t65 * _t65 * _t65) + _hc1[14]*_t9 + 0.29799200000000003*_hc1[5]*_t116*_t117*_t25*_t36 + 0.29799200000000003*_hc1[5]*_t116*_t195*_t25*_t36 + 0.29799200000000003*_hc1[5]*_t135*_t19*_t25*_t65 + 0.29799200000000003*_hc1[5]*_t19*_t202*_t25*_t65 + 0.44698800000000005*_hc1[9]*_t116*_t19*_t25 - 0.172537368*_t100*_t191 - _t100*_t245*_t269 - _t106*_t197*_t272 - _t117*_t271 - _t118*_t228*_t275 - 1.1579999999999999*_t118*_t232 - 1.1579999999999999*_t135*_t136 - 1.544*_t135*_t235 - _t135*_t237 - _t135*_t246*_t275 + _t174*_t228 - 0.57899999999999996*_t185*_t245 - _t195*_t271 - _t202*_t237 - _t229*_t269 - _t237*(_t122*_t218 + 31.088082901554401*_t124 - _t129*_t218 - _t131*_t222 + _t163*_t222 + _t208*_t273 - _t213*_t64 + _t258*_t99) - _t242*_t274 - 0.38600000000000001*_t243*_t246 - _t246*_t269*_t79 - _t254*_t68 - _t270*_t272*_t53 - _t73*(_hc0[12]*_t198 + _hc0[12]*_t250 - _hc0[12]*_t253 + _hc0[14]*_t70 + ((_hc0[9]) * (_hc0[9]))*_t208 + _hc0[9]*_t277 + _hc2[0]*_t113*(_t62 * _t62 * _t62 * _t62)/pow(_t2, 0.5e1) - _hc2[1]*_t201*_t216 - _hc2[2]*_t128*_t222 + _hc2[2]*_t133*_t282 - _hc2[3]*_t201*_t63 + _hc2[4]*_t210 + _t123*_t276 - _t123*_t280 + (_t127 * _t127)*_t226 - 186.52849740932641*_t127*_t132*_t288*_t55 - _t131*_t284 - _t131*_t285 + _t163*_t284 + _t163*_t285 + _t200*_t255 - _t200*_t260 - _t21*_t217*my_piecewise3(_t1, _hc1[14], -_hc1[14]) + 41.450777202072537*_t215*_t288*_t34*_t62 - _t219*_t281 - _t220*_t281 - _t224*_t287 + _t225*_t286 + _t258*_t283 - _t264*_t283 - _t265*_t286 + _t267*_t287 + _t268*_t286 - _t273*_t280);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcisk_gamma1(const xc_func_type *p, double rs, double *out) {

  double _hc0[15];
  f_pw(p, rs, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/((M_PI * M_CBRTPI)*POW_1_3((0.1e1 / (rs * rs * rs))));
  const double _t2 = (0.20e2 / 0.9e1)*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = _t3 + 0.066725000000000007;
  const double _t5 = 0 > _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t1*_t6;
#endif

  const double f = my_piecewise3(_t5, 0, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t5, 0, _hc0[5]*_t2 + _t3*_t6);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t5, 0, (0.40e2 / 0.9e1)*_hc0[5]*_t7 + _hc0[9]*_t2);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t5, 0, _hc0[12]*_t2 + (0.20e2 / 0.3e1)*_hc0[9]*_t7);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = my_piecewise3(_t5, 0, (0.80e2 / 0.9e1)*_hc0[12]*_t7 + _hc0[14]*_t2);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcis_gga1(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  kcis_t(p, rs, xt, _hc0);
  double _hc1[15];
  f_pw(p, rs, 0.1e1, _hc1);
  double _hc2[5];
  kcisk_gamma1(p, rs, _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc1[0] >= 0;
  const double _t3 = my_piecewise3(_t2, _hc1[0], -_hc1[0]);
  const double _t4 = _t1/_t3;
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = 2.5906735751295336*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = 0.193*xc_log1p(_t8) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (_t9 * _t9));
  const double _t12 = _t8 + 0.1e1;
  const double _t13 = _t11/_t12;
  const double _t14 = _hc1[0]*_t13;
  const double _t15 = 1.0*_t5;
  const double _t16 = _hc0[0]*_hc0[1];
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = _t15*_t18;
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = _hc1[0]*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = M_CBRT2;
  const double _t24 = ((_hc2[0]) * (_hc2[0]));
  const double _t25 = _t22*_t23*_t24;
  const double _t26 = _t21*_t25;
  const double _t27 = _t26*_t6;
  const double _t28 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t29 = _t18*_t28;
  const double _t30 = 4.0*_t29;
  const double _t31 = 10.362694300518134*_t18;
  const double _t32 = _t11*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t36 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t37 = _hc1[0]*_t36;
  const double _t38 = _t34*_t35*_t37;
  const double _t39 = _t33*_t38;
  const double _t40 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t41 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t42 = _t40*_t41;
  const double _t43 = 24.0*_t42;
  const double _t44 = _t39*_t41;
  const double _t45 = 124.3523316062176*_t28;
  const double _t46 = 214.77086633198203*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t48 = _t28*_t47;
  const double _t49 = _t11*_t47;
  const double _t50 = _t38*_t6;
  const double _t51 = _t40*_t47;
  const double _t52 = pow(_t9, -0.5e1);
  const double _t53 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t54 = _hc1[0]*_t53;
  const double _t55 = _t52*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t1*_t56;
  const double _t58 = _t54*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = 5.1813471502590671*_hc0[0];
  const double _t60 = _hc0[5]*_t5;
  const double _t61 = _hc2[1]*_t4;
  const double _t62 = _hc2[0]*_t1;
  const double _t63 = my_piecewise3(_t2, _hc1[5], -_hc1[5]);
  const double _t64 = _t22*_t63;
  const double _t65 = _t62*_t64;
  const double _t66 = _t59*_t60 + _t61*_t7 - _t65*_t7;
  const double _t67 = _hc1[0]*_t66;
  const double _t68 = 0.193*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _hc1[5]*_t13;
  const double _t70 = _hc0[1]*_t59;
  const double _t71 = _t5*_t59;
  const double _t72 = 5.1813471502590671*_hc0[1];
  const double _t73 = _hc0[6]*_t71 + _t60*_t72 + _t61*_t70 - _t65*_t70;
  const double _t74 = _hc1[0]*_t68;
  const double _t75 = _t20*_t67;
  const double _t76 = 0.38600000000000001*_t75;
  const double _t77 = _t16*_t5;
  const double _t78 = _t28*_t77;
  const double _t79 = _t11*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc1[5]*_t20;
  const double _t81 = _t25*_t80;
  const double _t82 = _t6*_t81;
  const double _t83 = 10.362694300518134*_t5;
  const double _t84 = _hc0[6]*_t83;
  const double _t85 = 5.1813471502590671*_t18;
  const double _t86 = _hc0[1]*_t84 + _t61*_t85 - _t65*_t85;
  const double _t87 = _t29*_t5;
  const double _t88 = _t11*_t19;
  const double _t89 = _t36*_t67;
  const double _t90 = _t25*_t6;
  const double _t91 = _t89*_t90;
  const double _t92 = _t18*_t91;
  const double _t93 = 2.3159999999999998*_t40;
  const double _t94 = 20.725388601036268*_t11;
  const double _t95 = _t21*_t73;
  const double _t96 = 0.77200000000000002*_t78;
  const double _t97 = _t11*_t77;
  const double _t98 = 2.0*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc1[5]*_t36;
  const double _t100 = _t33*_t34*_t35;
  const double _t101 = _t100*_t99;
  const double _t102 = _t101*_t41;
  const double _t103 = _t28*_t41;
  const double _t104 = _hc0[0]*_t103;
  const double _t105 = 31.088082901554401*_hc0[0];
  const double _t106 = _t11*_t41;
  const double _t107 = _t21*_t86;
  const double _t108 = 1.1579999999999999*_t78;
  const double _t109 = _t53*_t67;
  const double _t110 = _t100*_t109;
  const double _t111 = _t25*_t89;
  const double _t112 = _hc0[0]*_t111;
  const double _t113 = _t18*_t5;
  const double _t114 = _t11*_t113;
  const double _t115 = _t37*_t73;
  const double _t116 = _t115*_t90;
  const double _t117 = _t18*_t40;
  const double _t118 = _t11*_t18;
  const double _t119 = 62.176165803108802*_t6;
  const double _t120 = _t119*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = 0.38600000000000001*_t69;
  const double _t122 = (_t66 * _t66);
  const double _t123 = -_t66;
  const double _t124 = _t11*_t123;
  const double _t125 = 0.193*_t124;
  const double _t126 = 10.362694300518134*_t61;
  const double _t127 = _hc0[0]*_t126;
  const double _t128 = _hc2[2]*_t4;
  const double _t129 = ((_hc0[5]) * (_hc0[5]));
  const double _t130 = _t129*_t5;
  const double _t131 = 10.362694300518134*_hc0[0];
  const double _t132 = _t131*_t65;
  const double _t133 = my_piecewise3(_t2, _hc1[9], -_hc1[9]);
  const double _t134 = _t133*_t22;
  const double _t135 = _t134*_t62;
  const double _t136 = 5.1813471502590671*_t6;
  const double _t137 = _hc2[1]*_t1;
  const double _t138 = _t137*_t64;
  const double _t139 = (_t63 * _t63);
  const double _t140 = _t139*_t34;
  const double _t141 = _t136*_t62;
  const double _t142 = _hc0[5]*_t127 - _hc0[5]*_t132 + _hc0[9]*_t71 + _t128*_t7 + 5.1813471502590671*_t130 - _t135*_t7 - _t136*_t138 + _t140*_t141;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _hc1[9]*_t13;
  const double _t144 = 0.77200000000000002*_t66;
  const double _t145 = _t144*_t80;
  const double _t146 = 2.0*_t66*_t80;
  const double _t147 = _t122*_t40;
  const double _t148 = 0.22349400000000003*_t147;
  const double _t149 = _t148*_t37;
  const double _t150 = _t122*_t28;
  const double _t151 = _t150*_t37;
  const double _t152 = 0.77200000000000002*_t151;
  const double _t153 = _hc0[1]*_hc0[5];
  const double _t154 = _hc0[1]*_t131;
  const double _t155 = _hc0[0]*_t84 + _hc0[1]*_t127 + _t153*_t83 - _t154*_t65;
  const double _t156 = _t155*_t28;
  const double _t157 = 0.074498000000000009*_t75;
  const double _t158 = -_t73;
  const double _t159 = _t11*_t158;
  const double _t160 = 0.193*_t75;
  const double _t161 = _t125*_t21;
  const double _t162 = 0.38600000000000001*_t123*_t89;
  const double _t163 = 2.0*_t89;
  const double _t164 = _t124*_t163;
  const double _t165 = 0.38600000000000001*_t21;
  const double _t166 = _t142*_t28;
  const double _t167 = _t165*_t166;
  const double _t168 = _t142*_t21;
  const double _t169 = _t5*_t72;
  const double _t170 = _t153*_t65;
  const double _t171 = _t140*_t62;
  const double _t172 = _hc0[10]*_t71 + _hc0[5]*_t84 + _hc0[6]*_t127 - _hc0[6]*_t132 + _hc0[9]*_t169 + _t126*_t153 + _t128*_t70 - _t135*_t70 - _t138*_t154 + _t154*_t171 - 10.362694300518134*_t170;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _hc1[9]*_t20*_t90;
  const double _t174 = _t66*_t99;
  const double _t175 = _t174*_t90;
  const double _t176 = _t29*_t90;
  const double _t177 = _t18*_t90;
  const double _t178 = _t150*_t54;
  const double _t179 = _t73*_t80;
  const double _t180 = _hc0[1]*_hc0[6];
  const double _t181 = 20.725388601036268*_t180;
  const double _t182 = _t157*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _t11*_t160;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _t109*_t123;
  const double _t185 = 0.074498000000000009*_t21*_t28*_t73;
  const double _t186 = _t159*_t165;
  const double _t187 = _t40*_t77*_t89;
  const double _t188 = _t156*_t89;
  const double _t189 = 4.0*_t77;
  const double _t190 = _t124*_t189;
  const double _t191 = _hc0[10]*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = 20.725388601036268*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _t142*_t37;
  const double _t194 = _t177*_t193;
  const double _t195 = _t166*_t37;
  const double _t196 = _t172*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = 0.57899999999999996*_t66;
  const double _t198 = (_t66 * _t66 * _t66);
  const double _t199 = _t198*_t40;
  const double _t200 = 0.043134341999999999*_t37;
  const double _t201 = _t197*_t80;
  const double _t202 = _hc0[0]*_t83;
  const double _t203 = -_hc0[5]*_t202 + 5.1813471502590671*_hc2[0]*_t1*_t22*_t6*_t63 - _t136*_t61;
  const double _t204 = 0.57899999999999996*_t69;
  const double _t205 = _t125*_t203;
  const double _t206 = _hc0[0]*_t192;
  const double _t207 = _hc0[0]*_hc0[5];
  const double _t208 = 20.725388601036268*_t207;
  const double _t209 = 10.362694300518134*_t6;
  const double _t210 = _hc0[5]*_t206 + _hc0[9]*_t202 + _t128*_t136 + 10.362694300518134*_t130 - _t134*_t141 - _t138*_t209 + _t171*_t209 - _t208*_t65;
  const double _t211 = -_t142;
  const double _t212 = _t124*_t165;
  const double _t213 = 15.5440414507772*_hc0[0];
  const double _t214 = _t128*_t213;
  const double _t215 = _t213*_t61;
  const double _t216 = 15.5440414507772*_t5;
  const double _t217 = _hc0[5]*_t216;
  const double _t218 = _t4*_t7;
  const double _t219 = _t129*_t61;
  const double _t220 = _t135*_t213;
  const double _t221 = 31.088082901554401*_t207;
  const double _t222 = _t213*_t65;
  const double _t223 = my_piecewise3(_t2, _hc1[12], -_hc1[12]);
  const double _t224 = _t22*_t223;
  const double _t225 = _t62*_t7;
  const double _t226 = 7.7720207253886002*_t6;
  const double _t227 = _t134*_t137;
  const double _t228 = _hc2[2]*_t1;
  const double _t229 = _t228*_t64;
  const double _t230 = _t129*_t65;
  const double _t231 = 15.5440414507772*_t6;
  const double _t232 = _t231*_t62;
  const double _t233 = _t56*(_t63 * _t63 * _t63);
  const double _t234 = _t137*_t140;
  const double _t235 = _t232*_t34;
  const double _t236 = _t133*_t63;
  const double _t237 = _hc0[12]*_t71 + _hc0[5]*_t214 - _hc0[5]*_t220 + _hc0[9]*_t215 + _hc0[9]*_t217 - _hc0[9]*_t222 + _hc2[3]*_t218 - _t138*_t221 + _t171*_t221 + 15.5440414507772*_t219 - _t224*_t225 - _t226*_t227 - _t226*_t229 - 15.5440414507772*_t230 + _t231*_t234 - _t232*_t233 + _t235*_t236;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = _hc1[12]*_t13;
  const double _t239 = 0.57899999999999996*_t73;
  const double _t240 = _t20*_t66;
  const double _t241 = _hc1[9]*_t240;
  const double _t242 = 1.1579999999999999*_t241;
  const double _t243 = 2.9999999999999996*_t97;
  const double _t244 = _t54*_t77;
  const double _t245 = _t124*_t80;
  const double _t246 = _hc0[6]*_t216;
  const double _t247 = _t147*_t200;
  const double _t248 = 0.074498000000000009*_t151;
  const double _t249 = -_t155;
  const double _t250 = _t148*_t244;
  const double _t251 = _t123*_t77;
  const double _t252 = 1.1579999999999999*_t142;
  const double _t253 = _t125*_t89;
  const double _t254 = _t203*_t89;
  const double _t255 = 0.38600000000000001*_t78;
  const double _t256 = _t124*_t203;
  const double _t257 = _t11*_t211;
  const double _t258 = 0.22349400000000003*_t187;
  const double _t259 = 0.77200000000000002*_t77;
  const double _t260 = _hc0[1]*_hc0[9];
  const double _t261 = 20.725388601036268*_t60;
  const double _t262 = 20.725388601036268*_hc0[0];
  const double _t263 = _hc0[1]*_t262;
  const double _t264 = _t262*_t65;
  const double _t265 = _hc2[3]*_t4;
  const double _t266 = 15.5440414507772*_t153;
  const double _t267 = 15.5440414507772*_t260;
  const double _t268 = _hc0[5]*_t61;
  const double _t269 = 31.088082901554401*_hc0[6];
  const double _t270 = _t224*_t62;
  const double _t271 = _hc0[1]*_t213;
  const double _t272 = _hc0[0]*_t269;
  const double _t273 = 31.088082901554401*_t153;
  const double _t274 = _hc0[5]*_t65;
  const double _t275 = _t233*_t62;
  const double _t276 = _hc0[1]*_t105;
  const double _t277 = _t236*_t34;
  const double _t278 = _t277*_t62;
  const double _t279 = 0.043134341999999999*_t199;
  const double _t280 = _t279*_t54;
  const double _t281 = -_hc0[0]*_t217 + 7.7720207253886002*_hc2[0]*_t1*_t22*_t6*_t63 - _t226*_t61;
  const double _t282 = _hc0[0]*_hc0[9];
  const double _t283 = -_t210;
  const double _t284 = 0.57899999999999996*_t21;
  const double _t285 = 31.088082901554401*_t128;
  const double _t286 = _hc0[0]*_t285;
  const double _t287 = 31.088082901554401*_hc0[9];
  const double _t288 = _hc0[0]*_t287;
  const double _t289 = 31.088082901554401*_t135;
  const double _t290 = 62.176165803108802*_t207;
  const double _t291 = 31.088082901554401*_t6;
  const double _t292 = 62.176165803108802*_hc0[9];
  const double _t293 = _hc0[0]*_t292;
  const double _t294 = 62.176165803108802*_t129;
  const double _t295 = 124.3523316062176*_t207;
  const double _t296 = _t119*_t137;
  const double _t297 = _t6*_t62;
#endif

  const double f = _hc1[0]*_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t14*_t17;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t14*_t19 + _t27*_t30 + _t27*_t32;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 31.088082901554401*_hc0[0]*_hc1[0]*_t11*_t20*_t22*_t23*_t24*_t41 + 12.0*_hc0[0]*_hc1[0]*_t20*_t22*_t23*_t24*_t28*_t41 - _t39*_t43 - _t44*_t45 - _t44*_t46;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 12.0*_t26*_t48 + 31.088082901554401*_t26*_t49 + 96.0*_t47*_t55*_t57 - 746.11398963730562*_t48*_t50 + 2362.4795296518023*_t48*_t58 - 1288.6251979918923*_t49*_t50 + 3338.4072486836581*_t49*_t58 - 144.0*_t50*_t51 + 746.11398963730562*_t51*_t58;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t10 - _t67*_t68;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t17*_t69 - _t73*_t74 + _t75*_t79 + _t76*_t78;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t19*_t69 - 12.0*_t29*_t91 + _t30*_t82 + _t32*_t82 - _t74*_t86 + _t75*_t88 + _t76*_t87 - _t92*_t93 - _t92*_t94 + _t95*_t96 + _t95*_t98;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = -_t101*_t43 - _t102*_t45 - _t102*_t46 + 455.9585492227979*_t103*_t110 - 36.0*_t104*_t111 + 12.0*_t104*_t81 + _t105*_t106*_t81 + 644.31259899594613*_t106*_t110 - 62.176165803108802*_t106*_t112 + _t107*_t108 + 3.0*_t107*_t97 + 18.527999999999999*_t110*_t41*_t52 + 144.0*_t110*_t42 - 6.9479999999999995*_t112*_t42 + 3.0*_t114*_t95 - _t115*_t118*_t120 - 6.9479999999999995*_t116*_t117 - 36.0*_t116*_t29 + 1.1579999999999999*_t87*_t95;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.074498000000000009*_hc1[0]*_t122*_t20*_t28 + _hc1[9]*_t10 - _t121*_t66 - _t125*_t75 - _t142*_t74;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t121*_t73 - _t143*_t17 + _t145*_t78 + _t146*_t97 - _t149*_t77 - _t152*_t77 + _t156*_t157 - _t159*_t160 - _t161*_t73 + _t162*_t78 + _t164*_t77 + _t167*_t77 + _t168*_t79 - _t172*_t74;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = -_t109*_t120*_t124*_t18 - _t113*_t149 - _t113*_t152 + _t113*_t164 + _t113*_t167 + _t114*_t146 + _t115*_t123*_t96 + _t115*_t190 - 4.6319999999999997*_t117*_t175 - 41.450777202072537*_t118*_t175 - _t121*_t86 + 1.7879520000000002*_t122*_t177*_t55 - _t143*_t19 + _t145*_t87 + 11.58*_t147*_t177*_t54 + _t155*_t185 - 0.44698800000000005*_t155*_t187 + _t158*_t89*_t96 + _t159*_t189*_t89 - _t161*_t86 + _t162*_t87 + _t168*_t88 + _t173*_t30 + _t173*_t32 - 24.0*_t174*_t176 - 20.0*_t176*_t184 + 23.999999999999996*_t177*_t178 - _t177*_t184*_t93 - 12.0*_t177*_t195 + 1.544*_t179*_t78 + 4.0*_t179*_t97 + _t182*(_t126*_t18 + _t181*_t5 - _t31*_t65) + _t183*_t86 - _t186*_t73 - 1.544*_t188*_t77 - _t194*_t93 - _t194*_t94 + _t196*_t96 + _t196*_t98 - _t74*(_hc0[1]*_t191 + ((_hc0[6]) * (_hc0[6]))*_t83 + _t128*_t85 - _t135*_t85 - _t138*_t31 + _t171*_t31 + _t180*_t192 - _t181*_t65);
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.074498000000000009*_hc1[0]*_t122*_t123*_t28*_t36 + 0.074498000000000009*_hc1[0]*_t122*_t203*_t28*_t36 + 0.074498000000000009*_hc1[0]*_t142*_t20*_t28*_t66 + 0.074498000000000009*_hc1[0]*_t20*_t210*_t28*_t66 + _hc1[12]*_t10 + 0.22349400000000003*_hc1[5]*_t122*_t20*_t28 - _t124*_t201 - _t142*_t204 - _t142*_t212 - _t143*_t197 - _t183*_t211 - _t199*_t200 - _t205*_t89 - _t237*_t74;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.22349400000000003*_hc1[5]*_t156*_t240 + _t108*_t123*_t174 + 2.9999999999999996*_t109*_t256*_t77 - _t115*_t205 + 0.074498000000000009*_t123*_t188 - _t123*_t250 + 5.9999999999999991*_t124*_t174*_t77 + _t142*_t185 - _t142*_t186 + _t142*_t243*_t80 - _t142*_t258 - _t143*_t239 - 0.67048200000000002*_t147*_t77*_t99 - 2.3160000000000003*_t150*_t77*_t99 + _t158*_t248 - _t159*_t201 - 0.193*_t159*_t254 + _t163*_t257*_t77 + _t165*_t237*_t78 - _t166*_t259*_t89 - _t17*_t238 + _t172*_t182 + _t172*_t183 - _t172*_t204 - _t172*_t212 - 1.1579999999999999*_t178*_t203*_t77 - 1.1579999999999999*_t178*_t251 + _t182*(_hc0[0]*_t191 + _hc0[6]*_t206 + _hc0[6]*_t261 - _hc0[6]*_t264 + _t128*_t154 - _t135*_t154 - _t138*_t263 + _t153*_t192 - 20.725388601036268*_t170 + _t171*_t263 + _t260*_t83) + _t184*_t203*_t255 + _t185*_t210 + 0.074498000000000009*_t188*_t203 + _t190*_t193 + 0.77200000000000002*_t195*_t251 + 0.172537368*_t198*_t55*_t77 + 0.67048199999999991*_t199*_t244 - _t203*_t250 + _t21*_t237*_t79 - _t210*_t258 - _t210*_t259*_t28*_t89 + _t211*_t255*_t89 - _t239*_t245 + _t241*_t243 + _t242*_t78 - _t247*(_hc0[0]*_t246 + _hc0[1]*_t215 - _hc0[1]*_t222 + _t153*_t216) + _t248*_t249 - _t249*_t253 + _t252*_t78*_t80 - 0.193*_t257*_t95 - _t74*(_hc0[10]*_t215 + _hc0[10]*_t217 - _hc0[10]*_t222 + _hc0[12]*_t169 + _hc0[13]*_t71 + _hc0[6]*_t214 - _hc0[6]*_t220 + _hc0[9]*_t246 + _t128*_t266 - _t135*_t266 - _t138*_t272 - _t138*_t273 + _t171*_t272 + _t171*_t273 - _t227*_t271 - _t229*_t271 + _t234*_t276 + _t265*_t70 + _t267*_t61 - _t267*_t65 + _t268*_t269 - _t269*_t274 - _t270*_t70 - _t275*_t276 + _t276*_t278);
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = 0.074498000000000009*_hc1[0]*_t122*_t123*_t203*_t28*_t53 + 0.074498000000000009*_hc1[0]*_t122*_t123*_t28*_t281*_t53 + 0.074498000000000009*_hc1[0]*_t122*_t203*_t28*_t281*_t53 + 0.14899600000000002*_hc1[0]*_t122*_t211*_t28*_t36 + 0.074498000000000009*_hc1[0]*_t122*_t28*_t283*_t36 + 0.14899600000000002*_hc1[0]*_t123*_t142*_t28*_t36*_t66 + 0.074498000000000009*_hc1[0]*_t123*_t210*_t28*_t36*_t66 + 0.074498000000000009*_hc1[0]*(_t142 * _t142)*_t20*_t28 + 0.074498000000000009*_hc1[0]*_t142*_t20*_t210*_t28 + 0.074498000000000009*_hc1[0]*_t142*_t203*_t28*_t36*_t66 + 0.14899600000000002*_hc1[0]*_t20*_t237*_t28*_t66 + 0.074498000000000009*_hc1[0]*_t20*_t28*_t66*(_hc0[12]*_t202 + _hc0[5]*_t286 + _t136*_t265 - _t138*_t290 - _t141*_t224 + _t171*_t290 - _t207*_t289 + 31.088082901554401*_t219 - _t227*_t231 - _t229*_t231 - 31.088082901554401*_t230 + _t234*_t291 - _t275*_t291 + _t278*_t291 + _t287*_t60 + _t288*_t61 - _t288*_t65) + 0.14899600000000002*_hc1[0]*_t203*_t210*_t28*_t36*_t66 + 0.033299712023999999*_hc1[0]*_t52*_t53*(_t66 * _t66 * _t66 * _t66) + _hc1[14]*_t10 + 0.29799200000000003*_hc1[5]*_t122*_t123*_t28*_t36 + 0.29799200000000003*_hc1[5]*_t122*_t203*_t28*_t36 + 0.29799200000000003*_hc1[5]*_t142*_t20*_t28*_t66 + 0.29799200000000003*_hc1[5]*_t20*_t210*_t28*_t66 + 0.44698800000000005*_hc1[9]*_t122*_t20*_t28 - _t109*_t205*_t281 - _t123*_t280 - _t124*_t237*_t284 - _t124*_t242 - 1.544*_t142*_t245 - _t142*_t247 - _t142*_t257*_t284 - _t143*_t252 - _t144*_t238 - _t144*_t256*_t99 - _t145*_t257 + _t183*_t237 - 0.57899999999999996*_t193*_t256 - 0.172537368*_t199*_t99 - _t203*_t280 - _t210*_t247 - 0.77200000000000002*_t237*_t69 - _t247*(_t105*_t268 + _t128*_t226 + 15.5440414507772*_t130 - _t135*_t226 - _t138*_t231 + _t171*_t231 + _t216*_t282 - _t221*_t65) - _t253*_t283 - 0.38600000000000001*_t254*_t257 - _t279*_t281*_t54 - _t74*(_hc0[12]*_t206 + _hc0[12]*_t261 - _hc0[12]*_t264 + _hc0[14]*_t71 + ((_hc0[9]) * (_hc0[9]))*_t216 + _hc0[9]*_t286 - _hc2[3]*_t1*_t209*_t64 + _hc2[4]*_t218 + _t119*_t62*(_t63 * _t63 * _t63 * _t63)/pow(_t3, 0.5e1) + _t129*_t285 - _t129*_t289 + (_t133 * _t133)*_t235 - 93.264248704663203*_t133*_t139*_t297*_t56 - _t134*_t228*_t231 - _t137*_t209*_t224 - _t138*_t293 - _t138*_t294 + _t140*_t228*_t291 + _t171*_t293 + _t171*_t294 + _t208*_t265 - _t208*_t270 - _t22*_t225*my_piecewise3(_t2, _hc1[14], -_hc1[14]) + 20.725388601036268*_t223*_t297*_t34*_t63 - _t227*_t290 - _t229*_t290 - _t233*_t296 + _t234*_t295 + _t268*_t292 - _t274*_t292 - _t275*_t295 + _t277*_t296 + _t278*_t295 - _t282*_t289);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcis_eps_0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  f_pw(p, rs, 0, _hc0);
  double _hc1[15];
  kcis_G(p, rs, xt, _hc1);
  double _hc2[15];
  kcis_gga0(p, rs, xt, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = sqrt(rs);
  const double _t3 = 0.079280000000000003*_t2 + 0.049529999999999998*rs + 1.07924;
  const double _t4 = _t2*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4));
  const double _t6 = (rs * rs * rs * rs);
  const double _t7 = pow(rs, 0.5e1);
  const double _t8 = pow(rs, 0.6e1);
  const double _t9 = pow(rs, 0.7e1);
  const double _t10 = -0.02504*_t1 + 0.0070260000000000001*_t6 - 0.001268*_t7 + 0.0001136*_t8 - 3.8410000000000002e-6*_t9;
  const double _t11 = _hc0[0]*_t10;
  const double _t12 = -0.0049064417999999995*_t1*_t5 + _t11;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = M_CBRT3;
  const double _t15 = (M_CBRTPI * M_CBRTPI);
  const double _t16 = (0.1e1 / (_t2));
  const double _t17 = (0.1e1 / (_t4));
  const double _t18 = -0.2e1*((_hc0[0]) * (_hc0[0])) + 0.0048165448499999999*_t13*_t14*_t15*_t16*_t17;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _hc1[0]*_t19;
  const double _t21 = _t12*_t20;
  const double _t22 = (rs * rs);
  const double _t23 = _t13*_t14*_t15;
  const double _t24 = _t23/_t22;
  const double _t25 = 0.048622499999999999*_t24;
  const double _t26 = _hc2[0] - _t21*_t25;
  const double _t27 = ((_hc1[0]) * (_hc1[0]));
  const double _t28 = _hc0[0]*_t17;
  const double _t29 = pow(rs, 0.3e1 / 0.2e1);
  const double _t30 = 0.099059999999999995*_t29;
  const double _t31 = _t24*(0.0012175074*_t1 - 0.00034162168499999999*_t6 + 6.1653329999999997e-5*_t7 - 5.5235159999999993e-6*_t8 + 1.8675902250000001e-7*_t9) + _t28*_t30;
  const double _t32 = _t19*_t31;
  const double _t33 = _hc1[0]*_t32 + _t12*_t19*_t27 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = _t12*_t19;
  const double _t36 = _hc1[1]*_t35;
  const double _t37 = _hc2[1] - _t25*_t36;
  const double _t38 = 0.2e1*_hc1[1];
  const double _t39 = _hc1[1]*_t32;
  const double _t40 = -_t21*_t38 - _t39;
  const double _t41 = (0.1e1 / (_t33 * _t33));
  const double _t42 = _t26*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc1[2]*_t35;
  const double _t44 = _hc2[2] - _t25*_t43;
  const double _t45 = _t37*_t41;
  const double _t46 = 0.2e1*_t45;
  const double _t47 = _hc1[2]*_t21;
  const double _t48 = ((_hc1[1]) * (_hc1[1]));
  const double _t49 = 0.009812883599999999*_t1*_t5 - 0.2e1*_t11;
  const double _t50 = _hc1[2]*_t32;
  const double _t51 = _t19*_t48*_t49 - 0.2e1*_t47 - _t50;
  const double _t52 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t53 = _t26*_t52;
  const double _t54 = _hc1[1]*_t21;
  const double _t55 = -0.2e1*_t39 - 0.4e1*_t54;
  const double _t56 = _t40*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = 0.6e1*_hc1[2];
  const double _t58 = _t36*_t57;
  const double _t59 = _t40*_t41;
  const double _t60 = 0.3e1*_t44;
  const double _t61 = 0.3e1*_t45;
  const double _t62 = _t37*_t52;
  const double _t63 = 0.019625767199999998*_t1*_t5 - 0.4e1*_t11;
  const double _t64 = _t19*_t48*_t63 - 0.4e1*_t47 - 0.2e1*_t50;
  const double _t65 = _t53*_t64;
  const double _t66 = _t53*_t55;
  const double _t67 = 0.2e1*_t66;
  const double _t68 = -0.3e1*_t39 - 0.6e1*_t54;
  const double _t69 = (0.1e1 / (_t33 * _t33 * _t33 * _t33));
  const double _t70 = _t26*_t69;
  const double _t71 = _t56*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc1[2]*_t36;
  const double _t73 = 0.029438650799999997*_t1*_t5 - 0.6e1*_t11;
  const double _t74 = 0.12e2*_t72;
  const double _t75 = _t41*_t51;
  const double _t76 = 0.6e1*_t44;
  const double _t77 = _t52*_t56;
  const double _t78 = _t51*_t55;
  const double _t79 = _t40*_t64;
  const double _t80 = 0.3e1*_t51;
  const double _t81 = _t56*_t68;
  const double _t82 = _t37*_t69;
  const double _t83 = _t19*_t48*_t73 - 0.6e1*_t47 - 0.3e1*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t68*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t55*_t84;
  const double _t86 = 0.2e1*_t84;
  const double _t87 = _t26/pow(_t33, 0.5e1);
  const double _t88 = _t87*(-0.4e1*_t39 - 0.8e1*_t54);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = (0.1e1 / (_t1));
  const double _t90 = _hc1[5]*_t35;
  const double _t91 = 0.028104000000000001*_t1 - 0.075119999999999992*_t22 - 0.0063400000000000001*_t6 + 0.00068159999999999998*_t7 - 2.6887000000000002e-5*_t8;
  const double _t92 = _hc0[0]*_t91;
  const double _t93 = _hc0[5]*_t10;
  const double _t94 = 0.00038898270590399998*_t16 + 0.00048603212470799991;
  const double _t95 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t96 = _t1*_t95;
  const double _t97 = _t96*(_t16*(0.00038898270590399998*_t2 + 0.00024301606235399995*rs + 0.0052952282482319991) + _t2*_t94);
  const double _t98 = -0.014719325399999999*_t22*_t5 + _t92 + _t93 + _t97;
  const double _t99 = _t20*_t98;
  const double _t100 = (0.1e1 / (_t18 * _t18));
  const double _t101 = 0.4e1*_hc0[0];
  const double _t102 = (0.1e1 / (_t29));
  const double _t103 = _t17*_t23;
  const double _t104 = _t102*_t103;
  const double _t105 = 0.00019092783785400002*_t16 + 0.00023856346642049997;
  const double _t106 = 0.00019092783785400002*_t2 + 0.00011928173321024999*rs + 0.002599103931957;
  const double _t107 = _t23*_t5;
  const double _t108 = _t107*_t16;
  const double _t109 = _hc0[5]*_t101 + 0.002408272425*_t104 + _t108*(_t105*_t2 + _t106*_t16);
  const double _t110 = _t100*_t109;
  const double _t111 = _t110*_t12;
  const double _t112 = _hc1[0]*_t111;
  const double _t113 = 0.097244999999999998*_hc1[0]*_t12*_t13*_t14*_t15*_t19*_t89 + _hc2[5] - _t112*_t25 - _t25*_t90 - _t25*_t99;
  const double _t114 = 0.2e1*_t21;
  const double _t115 = _hc1[5]*_t32;
  const double _t116 = _t12*_t27;
  const double _t117 = _t110*_t116;
  const double _t118 = _hc1[0]*_t31;
  const double _t119 = _t110*_t118;
  const double _t120 = _hc0[5]*_t17;
  const double _t121 = _t23*_t89;
  const double _t122 = -0.039640000000000002*_t16 - 0.049529999999999998;
  const double _t123 = 0.039640000000000002*_t2 + 0.024764999999999999*rs + 0.53961999999999999;
  const double _t124 = _t122*_t2 - _t123*_t16;
  const double _t125 = _t124*_t5;
  const double _t126 = _hc0[0]*_t125;
  const double _t127 = _t120*_t30 + _t121*(-0.0024350147999999999*_t1 + 0.00068324336999999998*_t6 - 0.00012330665999999999*_t7 + 1.1047031999999999e-5*_t8 - 3.7351804500000003e-7*_t9) + _t126*_t30 + 0.14859*_t2*_t28 + _t24*(-0.00136648674*_t1 + 0.0036525221999999997*_t22 + 0.00030826665000000002*_t6 - 3.3141095999999996e-5*_t7 + 1.3073131575000001e-6*_t8);
  const double _t128 = _t127*_t19;
  const double _t129 = _hc1[0]*_t128;
  const double _t130 = -_hc1[5]*_t114 - _t115 - _t117 - _t119 - _t129 - _t19*_t27*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = _hc1[6]*_t35;
  const double _t132 = _t19*_t98;
  const double _t133 = _hc1[1]*_t132;
  const double _t134 = _hc1[1]*_t111;
  const double _t135 = 0.097244999999999998*_hc1[1]*_t12*_t13*_t14*_t15*_t19*_t89 + _hc2[6] - _t131*_t25 - _t133*_t25 - _t134*_t25;
  const double _t136 = _t113*_t41;
  const double _t137 = _t130*_t41;
  const double _t138 = _hc1[6]*_t32;
  const double _t139 = _t110*_t31;
  const double _t140 = _hc1[1]*_t139;
  const double _t141 = _hc1[1]*_t128;
  const double _t142 = -_hc1[6]*_t114 - _t112*_t38 - _t138 - _t140 - _t141 - _t38*_t90 - _t38*_t99;
  const double _t143 = _t130*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _hc1[7]*_t35;
  const double _t145 = _hc1[2]*_t25;
  const double _t146 = 0.097244999999999998*_hc1[2]*_t12*_t13*_t14*_t15*_t19*_t89 - _hc1[2]*_t132*_t25 + _hc2[7] - _t111*_t145 - _t144*_t25;
  const double _t147 = 0.2e1*_t135;
  const double _t148 = _t113*_t52;
  const double _t149 = _t130*_t62;
  const double _t150 = 0.2e1*_t55;
  const double _t151 = _t130*_t55;
  const double _t152 = 0.4e1*_hc1[6];
  const double _t153 = 0.2e1*_hc1[2];
  const double _t154 = _hc1[7]*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t155 = 0.029438650799999997*_t22*_t5 - 0.2e1*_t92 - 0.2e1*_t93 - 0.2e1*_t97;
  const double _t156 = 0.2e1*_t110;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t12*_t48;
  const double _t158 = _hc1[2]*_t139;
  const double _t159 = _hc1[2]*_t128;
  const double _t160 = -_hc1[7]*_t114 - _t112*_t153 - _t152*_t36 - _t153*_t90 - _t153*_t99 - _t154 + _t155*_t19*_t48 - _t156*_t157 - _t158 - _t159;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t161 = 0.3e1*_t135;
  const double _t162 = 0.2e1*_t148;
  const double _t163 = _t142*_t41;
  const double _t164 = _t113*_t69;
  const double _t165 = _t151*_t52;
  const double _t166 = _t142*_t62;
  const double _t167 = 0.3e1*_t142;
  const double _t168 = _t151*_t68;
  const double _t169 = _t70*_t83;
  const double _t170 = _t130*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t171 = 0.2e1*_t137;
  const double _t172 = 0.4e1*_hc1[5];
  const double _t173 = -0.2e1*_t115 - 0.2e1*_t117 - 0.2e1*_t119 - 0.2e1*_t129 + _t155*_t19*_t27 - _t172*_t21;
  const double _t174 = _t23/_t6;
  const double _t175 = 0.29173499999999997*_t174;
  const double _t176 = _hc1[9]*_t35;
  const double _t177 = _hc1[5]*_t132;
  const double _t178 = 0.097244999999999998*_t24;
  const double _t179 = _hc1[5]*_t111;
  const double _t180 = _hc1[0]*_t98;
  const double _t181 = _t110*_t180;
  const double _t182 = 0.8e1*_hc0[0];
  const double _t183 = 0.00038185567570800003*_t16 + 0.00047712693284099995;
  const double _t184 = 0.00038185567570800003*_t2 + 0.00023856346642049997*rs + 0.0051982078639140001;
  const double _t185 = _hc0[5]*_t182 + 0.0048165448499999999*_t102*_t103 + _t108*(_t16*_t184 + _t183*_t2);
  const double _t186 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t187 = _t109*_t186;
  const double _t188 = _t185*_t187;
  const double _t189 = _hc1[0]*_t12;
  const double _t190 = _t188*_t189;
  const double _t191 = 0.029438650799999997*_t5;
  const double _t192 = -0.025360000000000001*_t1 + 0.084311999999999998*_t22 + 0.003408*_t6 - 0.00016132200000000001*_t7 - 0.15023999999999998*rs;
  const double _t193 = _hc0[0]*_t192;
  const double _t194 = _hc0[9]*_t10;
  const double _t195 = _hc0[5]*_t91;
  const double _t196 = _t22*_t95;
  const double _t197 = _t196*(_t16*(0.002333896235424*_t2 + 0.0014580963741239999*rs + 0.031771369489391993) + _t2*(0.002333896235424*_t16 + 0.0029161927482479998));
  const double _t198 = (0.1e1 / (rs));
  const double _t199 = _t96*(_t102*(-0.00019449135295199999*_t2 - 0.00012150803117699998*rs - 0.0026476141241159996) + _t16*_t94 - 0.00019449135295199999*_t198);
  const double _t200 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t201 = -0.11892*_t16 - 0.14859;
  const double _t202 = _t16*(-0.11892*_t2 - 0.074295*rs - 1.61886) + _t2*_t201;
  const double _t203 = _t200*_t202;
  const double _t204 = -0.079280000000000003*_t16 - 0.099059999999999995;
  const double _t205 = -_t16*_t3 + _t2*_t204;
  const double _t206 = _t1*_t205;
  const double _t207 = -_t191*rs + _t193 + _t194 + 0.2e1*_t195 + _t197 + _t199 - 0.0049064417999999995*_t203*_t206;
  const double _t208 = _t20*_t207;
  const double _t209 = ((_hc0[5]) * (_hc0[5]));
  const double _t210 = pow(rs, -0.5e1 / 0.2e1);
  const double _t211 = _t103*_t210;
  const double _t212 = -_t106;
  const double _t213 = _t102*_t107;
  const double _t214 = _t205*_t95;
  const double _t215 = _t124*_t214;
  const double _t216 = _t215*_t23;
  const double _t217 = 0.0048165448499999999*_t16;
  const double _t218 = _hc0[9]*_t101 + _t108*(_t102*(-9.5463918927000008e-5*_t2 - 5.9640866605124993e-5*rs - 0.0012995519659785) + _t105*_t16 - 9.5463918927000008e-5*_t198) + 0.4e1*_t209 - 0.0036124086374999999*_t211 + _t213*(-_t105*_t2 + _t16*_t212) - _t216*_t217;
  const double _t219 = _t100*_t218;
  const double _t220 = _hc1[0]*_t219;
  const double _t221 = _t12*_t220;
  const double _t222 = 0.19449*_hc1[0]*_t100*_t109*_t12*_t13*_t14*_t15*_t89 + 0.19449*_hc1[0]*_t13*_t14*_t15*_t19*_t89*_t98 + 0.19449*_hc1[5]*_t12*_t13*_t14*_t15*_t19*_t89 + _hc2[9] - _t175*_t21 - _t176*_t25 - _t177*_t178 - _t178*_t179 - _t178*_t181 - _t190*_t25 - _t208*_t25 - _t221*_t25;
  const double _t223 = ((_hc1[5]) * (_hc1[5]));
  const double _t224 = _hc1[9]*_t32;
  const double _t225 = 0.2e1*_t139;
  const double _t226 = 0.2e1*_t128;
  const double _t227 = _t27*_t98;
  const double _t228 = _t116*_t188;
  const double _t229 = _t118*_t185;
  const double _t230 = _t187*_t229;
  const double _t231 = _hc1[0]*_t127;
  const double _t232 = _t116*_t219;
  const double _t233 = _t118*_t219;
  const double _t234 = 0.29718*_t2;
  const double _t235 = _hc0[9]*_t17;
  const double _t236 = _hc0[5]*_t29;
  const double _t237 = _t102*(0.019820000000000001*_t2 + 0.012382499999999999*rs + 0.26980999999999999) + _t122*_t16 + 0.019820000000000001*_t198;
  const double _t238 = _t237*_t5;
  const double _t239 = _hc0[0]*_t30;
  const double _t240 = _t124*_t239;
  const double _t241 = _t120*_t234 + _t121*(0.0054659469599999998*_t1 - 0.014610088799999999*_t22 - 0.0012330666000000001*_t6 + 0.00013256438399999998*_t7 - 5.2292526300000004e-6*_t8) + 0.19811999999999999*_t125*_t236 + _t126*_t234 + 0.074295*_t16*_t28 + _t174*(0.0073050443999999994*_t1 - 0.0020497301099999996*_t6 + 0.00036991997999999995*_t7 - 3.3141095999999996e-5*_t8 + 1.1205541349999999e-6*_t9) + _t214*_t240 + _t235*_t30 + _t238*_t239 + _t24*(0.0012330666000000001*_t1 - 0.0040994602200000001*_t22 - 0.00016570547999999999*_t6 + 7.8438789449999997e-6*_t7 + 0.0073050443999999994*rs);
  const double _t242 = _t19*_t241;
  const double _t243 = _hc1[0]*_t242;
  const double _t244 = -_hc1[5]*_t225 - _hc1[5]*_t226 - _hc1[9]*_t114 - _t112*_t172 - _t156*_t227 - _t156*_t231 - _t172*_t99 - _t19*_t207*_t27 + _t19*_t223*_t49 - _t224 - _t228 - _t230 - _t232 - _t233 - _t243;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = 0.2e1*_t136;
  const double _t246 = _t130*_t148;
  const double _t247 = _t130*_t173;
  const double _t248 = _t173*_t53;
  const double _t249 = 0.4e1*_t99;
  const double _t250 = 0.4e1*_t110;
  const double _t251 = _hc1[0]*_t250;
  const double _t252 = _t12*_t251;
  const double _t253 = -_hc1[1]*_t249 - _hc1[1]*_t252 - 0.2e1*_t138 - 0.2e1*_t140 - 0.2e1*_t141 - _t152*_t21 - _t172*_t36;
  const double _t254 = _t25*_t35;
  const double _t255 = _t132*_t178;
  const double _t256 = _t111*_t178;
  const double _t257 = _hc1[1]*_t98;
  const double _t258 = _t110*_t178;
  const double _t259 = _hc1[1]*_t25;
  const double _t260 = _t12*_t188;
  const double _t261 = _hc1[1]*_t207;
  const double _t262 = _t19*_t261;
  const double _t263 = _t12*_t219;
  const double _t264 = 0.19449*_hc1[1]*_t100*_t109*_t12*_t13*_t14*_t15*_t89 + 0.19449*_hc1[1]*_t13*_t14*_t15*_t19*_t89*_t98 - _hc1[10]*_t254 + 0.19449*_hc1[6]*_t12*_t13*_t14*_t15*_t19*_t89 - _hc1[6]*_t255 - _hc1[6]*_t256 + _hc2[10] - _t175*_t36 - _t25*_t262 - _t257*_t258 - _t259*_t260 - _t259*_t263;
  const double _t265 = _t222*_t41;
  const double _t266 = _t244*_t41;
  const double _t267 = _hc1[10]*_t32;
  const double _t268 = _t250*_t98;
  const double _t269 = _hc1[0]*_t268;
  const double _t270 = _hc1[1]*_t31;
  const double _t271 = _t188*_t270;
  const double _t272 = _t110*_t127;
  const double _t273 = _t219*_t31;
  const double _t274 = _hc1[1]*_t273;
  const double _t275 = _hc1[1]*_t242;
  const double _t276 = -_hc1[1]*_t269 - _hc1[10]*_t114 - _hc1[6]*_t225 - _hc1[6]*_t226 - _t112*_t152 - _t131*_t172 - _t133*_t172 - _t134*_t172 - _t152*_t99 - _t176*_t38 - _t190*_t38 - _t208*_t38 - _t221*_t38 - _t267 - _t271 - _t272*_t38 - _t274 - _t275;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t277 = 0.4e1*_t135;
  const double _t278 = _t148*_t55;
  const double _t279 = _t164*_t68;
  const double _t280 = _t247*_t52;
  const double _t281 = 0.2e1*_t173;
  const double _t282 = 0.2e1*_t253;
  const double _t283 = _t142*_t53;
  const double _t284 = _t247*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _t19*_t207;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t286 = _t281*_t84;
  const double _t287 = _t130*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = 0.4e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = 0.8e1*_hc1[6];
  const double _t290 = _hc1[2]*_t172;
  const double _t291 = 0.058877301599999994*_t22*_t5 - 0.4e1*_t92 - 0.4e1*_t93 - 0.4e1*_t97;
  const double _t292 = _t244*_t62;
  const double _t293 = 0.4e1*_hc1[10];
  const double _t294 = 0.2e1*_t157;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t295 = _t188*_t31;
  const double _t296 = 0.009812883599999999*_t1*_t200*_t202*_t205 - 0.2e1*_t193 - 0.2e1*_t194 - 0.4e1*_t195 - 0.2e1*_t197 - 0.2e1*_t199 + 0.058877301599999994*_t5*rs;
  const double _t297 = 0.3e1*_t247;
  const double _t298 = 0.6e1*_hc1[5];
  const double _t299 = -0.3e1*_t115 - 0.3e1*_t117 - 0.3e1*_t119 - 0.3e1*_t129 + _t19*_t27*(0.044157976199999997*_t22*_t5 - 0.3e1*_t92 - 0.3e1*_t93 - 0.3e1*_t97) - _t21*_t298;
  const double _t300 = _t299*_t70;
  const double _t301 = 0.3e1*_t137;
  const double _t302 = 0.3e1*_t136;
  const double _t303 = 0.8e1*_hc1[5];
  const double _t304 = 0.4e1*_t128;
  const double _t305 = -_hc1[5]*_t304 - _hc1[9]*_t288 - _t112*_t303 - _t139*_t172 + _t19*_t223*_t63 + _t19*_t27*_t296 - 0.2e1*_t224 - _t227*_t250 - 0.2e1*_t228 - 0.2e1*_t230 - _t231*_t250 - 0.2e1*_t232 - 0.2e1*_t233 - 0.2e1*_t243 - _t303*_t99;
  const double _t306 = 0.2e1*_t248;
  const double _t307 = (0.1e1 / (_t7));
  const double _t308 = _hc1[12]*_t35;
  const double _t309 = 0.8752049999999999*_t174;
  const double _t310 = 0.14586749999999998*_t24;
  const double _t311 = _t132*_t310;
  const double _t312 = _t111*_t310;
  const double _t313 = _hc1[5]*_t110;
  const double _t314 = 0.29173499999999997*_t24;
  const double _t315 = _t314*_t98;
  const double _t316 = _t180*_t188;
  const double _t317 = 0.12e2*_hc0[5];
  const double _t318 = 0.000572783513562*_t16 + 0.0007156903992615;
  const double _t319 = 0.000572783513562*_t2 + 0.00035784519963075*rs + 0.0077973117958709997;
  const double _t320 = _hc0[0]*_t317 + 0.0072248172749999999*_t104 + _t108*(_t16*_t319 + _t2*_t318);
  const double _t321 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t322 = _t109*_t321;
  const double _t323 = _t320*_t322;
  const double _t324 = _t185*_t323;
  const double _t325 = _t189*_t324;
  const double _t326 = _hc1[0]*_t110;
  const double _t327 = _t220*_t98;
  const double _t328 = 0.0096330896999999999*_t16;
  const double _t329 = _hc0[9]*_t182 + _t108*(_t102*_t212 + _t16*_t183 - 0.00019092783785400002*_t198) + 0.8e1*_t209 - 0.0072248172749999999*_t211 + _t213*(-_t16*_t184 - _t183*_t2) - _t216*_t328;
  const double _t330 = _t187*_t329;
  const double _t331 = _t189*_t330;
  const double _t332 = _t186*_t218;
  const double _t333 = _t185*_t332;
  const double _t334 = _t189*_t333;
  const double _t335 = 0.013632*_t1 - 0.076080000000000009*_t22 - 0.00080661000000000003*_t6 + 0.168624*rs - 0.15023999999999998;
  const double _t336 = _hc0[0]*_t335;
  const double _t337 = _hc0[5]*_t192;
  const double _t338 = _hc0[12]*_t10;
  const double _t339 = _hc0[9]*_t91;
  const double _t340 = _t95*rs;
  const double _t341 = _t96*(_t102*(-0.00029173702942799994*_t16 - 0.00036452409353099997) + _t210*(0.00029173702942799994*_t2 + 0.00018226204676549999*rs + 0.0039714211861739991));
  const double _t342 = _t196*(_t102*(-0.001750422176568*_t2 - 0.0010935722805929999*rs - 0.023828527117043998) + _t16*(0.003500844353136*_t16 + 0.0043742891223719996) - 0.001750422176568*_t198);
  const double _t343 = _t203*_t205;
  const double _t344 = _t102*_t123 + _t16*_t204 + 0.039640000000000002*_t198;
  const double _t345 = _t203*_t344;
  const double _t346 = 0.059459999999999999*_t2 + 0.0371475*rs + 0.80942999999999998;
  const double _t347 = _t102*_t346 + _t16*_t201 + 0.059459999999999999*_t198;
  const double _t348 = _t200*_t347;
  const double _t349 = 0.0049064417999999995*_t206;
  const double _t350 = pow(_t4, -0.5e1);
  const double _t351 = -0.15856000000000001*_t16 - 0.19811999999999999;
  const double _t352 = _t16*(-0.15856000000000001*_t2 - 0.099059999999999995*rs - 2.15848) + _t2*_t351;
  const double _t353 = _t350*_t352;
  const double _t354 = _t202*_t349;
  const double _t355 = -0.009812883599999999*_t1*_t345 - _t191 - 0.088315952399999995*_t205*_t340 - 0.044157976199999997*_t22*_t343 + _t336 + 0.3e1*_t337 + _t338 + 0.3e1*_t339 + _t341 + _t342 - _t348*_t349 - _t353*_t354;
  const double _t356 = _t20*_t355;
  const double _t357 = pow(rs, -0.7e1 / 0.2e1);
  const double _t358 = _t103*_t357;
  const double _t359 = 0.00042958763517150002*_t2 + 0.00026838389972306246*rs + 0.00584798384690325;
  const double _t360 = _t107*_t210;
  const double _t361 = 0.0001431958783905*_t2 + 8.94612999076875e-5*rs + 0.0019493279489677499;
  const double _t362 = 0.000286391756781*_t16 + 0.00035784519963075;
  const double _t363 = -_t362;
  const double _t364 = _t102*_t216;
  const double _t365 = _t214*_t237;
  const double _t366 = _t23*_t365;
  const double _t367 = _t344*_t95;
  const double _t368 = _t124*_t367;
  const double _t369 = _t23*_t368;
  const double _t370 = _t124*_t343;
  const double _t371 = _t217*_t23;
  const double _t372 = _hc0[12]*_t101 + _hc0[9]*_t317 + _t108*(_t102*(-0.0001431958783905*_t16 - 0.000178922599815375) + _t210*_t361) + _t213*(_t102*_t361 + _t16*_t363 + 0.0001431958783905*_t198) - _t217*_t369 - _t328*_t366 + 0.0090310215937500007*_t358 + _t360*(_t16*_t359 + _t2*(0.00042958763517150002*_t16 + 0.00053676779944612492)) + 0.0072248172749999999*_t364 - _t370*_t371;
  const double _t373 = _t100*_t372;
  const double _t374 = _t189*_t373;
  const double _t375 = 0.58346999999999993*_hc1[0]*_t100*_t109*_t13*_t14*_t15*_t89*_t98 + 0.29173499999999997*_hc1[0]*_t100*_t12*_t13*_t14*_t15*_t218*_t89 + 0.29173499999999997*_hc1[0]*_t109*_t12*_t13*_t14*_t15*_t185*_t186*_t89 + 1.1669399999999999*_hc1[0]*_t12*_t13*_t14*_t15*_t19*_t307 + 0.29173499999999997*_hc1[0]*_t13*_t14*_t15*_t19*_t207*_t89 + 0.58346999999999993*_hc1[5]*_t100*_t109*_t12*_t13*_t14*_t15*_t89 + 0.58346999999999993*_hc1[5]*_t13*_t14*_t15*_t19*_t89*_t98 - _hc1[5]*_t260*_t310 - _hc1[5]*_t263*_t310 - _hc1[5]*_t285*_t310 + 0.29173499999999997*_hc1[9]*_t12*_t13*_t14*_t15*_t19*_t89 - _hc1[9]*_t311 - _hc1[9]*_t312 + _hc2[12] - _t112*_t309 - _t178*_t334 - _t207*_t310*_t326 - _t25*_t308 - _t25*_t325 - _t25*_t331 - _t25*_t356 - _t25*_t374 - _t309*_t90 - _t309*_t99 - _t310*_t316 - _t310*_t327 - _t313*_t315;
  const double _t376 = 0.6e1*_hc1[9];
  const double _t377 = _hc1[12]*_t32;
  const double _t378 = _t110*_t223;
  const double _t379 = 0.6e1*_t12;
  const double _t380 = 0.3e1*_t139;
  const double _t381 = 0.3e1*_t128;
  const double _t382 = 0.12e2*_hc1[5];
  const double _t383 = _t110*_t382;
  const double _t384 = _t12*_t298;
  const double _t385 = _hc1[0]*_t188;
  const double _t386 = 0.3e1*_t295;
  const double _t387 = 0.3e1*_t273;
  const double _t388 = 0.3e1*_t188;
  const double _t389 = _t116*_t185;
  const double _t390 = _t323*_t389;
  const double _t391 = 0.3e1*_t110;
  const double _t392 = _t207*_t27;
  const double _t393 = 0.3e1*_t219;
  const double _t394 = _t116*_t330;
  const double _t395 = 0.2e1*_t332;
  const double _t396 = _t118*_t330;
  const double _t397 = 0.2e1*_t229;
  const double _t398 = 0.3e1*_t242;
  const double _t399 = _hc1[0]*_t241;
  const double _t400 = _t116*_t373;
  const double _t401 = _t118*_t373;
  const double _t402 = _hc0[12]*_t17;
  const double _t403 = 0.222885*_t16;
  const double _t404 = 0.44577*_t235;
  const double _t405 = _t23*_t307;
  const double _t406 = _t102*(0.029729999999999999*_t16 + 0.0371475) + _t210*(-0.029729999999999999*_t2 - 0.01857375*rs - 0.40471499999999999);
  const double _t407 = _t406*_t5;
  const double _t408 = _t125*_t2;
  const double _t409 = 0.89154*_hc0[5];
  const double _t410 = _hc0[9]*_t29;
  const double _t411 = _t2*_t238;
  const double _t412 = 0.44577*_hc0[0];
  const double _t413 = 0.29718*_t236;
  const double _t414 = _t2*_t215;
  const double _t415 = _hc0[0]*_t29;
  const double _t416 = 0.19811999999999999*_t415;
  const double _t417 = -0.0371475*_t102*_t28 + _t120*_t403 + _t121*(-0.0073983995999999993*_t1 + 0.024596761319999997*_t22 + 0.00099423287999999979*_t6 - 4.7063273669999998e-5*_t7 - 0.043830266399999991*rs) + 0.29718*_t125*_t410 + _t126*_t403 + _t174*(-0.024596761319999997*_t1 + 0.06574539959999999*_t22 + 0.0055487996999999999*_t6 - 0.0005965397279999999*_t7 + 2.3531636834999999e-5*_t8) + _t2*_t404 + _t215*_t413 + _t238*_t413 + _t239*_t407 + _t24*(-0.00066282191999999997*_t1 + 0.0036991998000000005*_t22 + 3.9219394724999999e-5*_t6 - 0.0081989204400000001*rs + 0.0073050443999999994) + _t240*_t343 + _t240*_t367 + _t30*_t402 + _t365*_t416 + _t405*(-0.029220177599999998*_t1 + 0.0081989204399999984*_t6 - 0.0014796799199999998*_t7 + 0.00013256438399999998*_t8 - 4.4822165399999995e-6*_t9) + _t408*_t409 + _t411*_t412 + _t412*_t414;
  const double _t418 = _t19*_t417;
  const double _t419 = _hc1[0]*_t418;
  const double _t420 = -_hc1[12]*_t114 - _hc1[5]*_t386 - _hc1[5]*_t387 - _hc1[5]*_t398 - _hc1[9]*_t380 - _hc1[9]*_t381 - _t112*_t376 - _t180*_t383 + _t19*_t223*(0.088315952399999995*_t22*_t5 - 0.6e1*_t92 - 0.6e1*_t93 - 0.6e1*_t97) - _t19*_t27*_t355 - _t208*_t298 - _t221*_t298 - _t227*_t388 - _t227*_t393 - _t229*_t323 - _t231*_t388 - _t231*_t393 - _t272*_t298 - _t332*_t397 - _t376*_t90 - _t376*_t99 - _t377 - _t378*_t379 - _t384*_t385 - _t389*_t395 - _t390 - _t391*_t392 - _t391*_t399 - _t394 - _t396 - _t400 - _t401 - _t419;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t421 = _t148*_t173;
  const double _t422 = _t247*_t299;
  const double _t423 = _t173*_t300;
  const double _t424 = _t130*_t300;
  const double _t425 = 0.6e1*_hc1[6];
  const double _t426 = 0.6e1*_hc1[1];
  const double _t427 = _t326*_t379;
  const double _t428 = _t247*_t70;
  const double _t429 = 0.3e1*_t244;
  const double _t430 = _t244*_t53;
  const double _t431 = 0.4e1*_hc1[1];
  const double _t432 = _hc1[6]*_t310;
  const double _t433 = _t257*_t310;
  const double _t434 = _t12*_t324;
  const double _t435 = _t12*_t330;
  const double _t436 = _t12*_t333;
  const double _t437 = _t19*_t355;
  const double _t438 = _t12*_t373;
  const double _t439 = 0.6e1*_hc1[10];
  const double _t440 = 0.12e2*_hc1[6];
  const double _t441 = _hc1[6]*_t379;
  const double _t442 = _hc1[1]*_t384;
  const double _t443 = _t185*_t270;
  const double _t444 = _hc1[1]*_t127;
  const double _t445 = 0.6e1*_t110;
  const double _t446 = 0.6e1*_t222;
  const double _t447 = 0.6e1*_t128;
  const double _t448 = 0.12e2*_hc1[9];
  const double _t449 = 0.12e2*_t12;
  const double _t450 = 0.24e2*_t98;
  const double _t451 = _hc1[5]*_t326;
  const double _t452 = 0.6e1*_t188;
  const double _t453 = 0.6e1*_t219;
  const double _t454 = 0.4e1*_t332;
  const double _t455 = 0.6e1*_t242;
  const double _t456 = _t23/_t8;
  const double _t457 = 1.7504099999999998*_t174;
  const double _t458 = 0.19449*_t24;
  const double _t459 = _hc1[12]*_t458;
  const double _t460 = 3.5008199999999996*_t174;
  const double _t461 = 0.58346999999999993*_t24;
  const double _t462 = _t461*_t98;
  const double _t463 = _hc1[9]*_t314;
  const double _t464 = _hc1[5]*_t462;
  const double _t465 = _hc1[5]*_t458;
  const double _t466 = 0.38897999999999999*_t24;
  const double _t467 = _t180*_t458;
  const double _t468 = 0.16e2*_hc0[5];
  const double _t469 = _t109*_t320*(_hc0[0]*_t468 + 0.0096330896999999999*_t104 + _t108*(_t16*(0.00076371135141600007*_t2 + 0.00047712693284099995*rs + 0.010396415727828) + _t2*(0.00076371135141600007*_t16 + 0.00095425386568199989)))/pow(_t18, 0.5e1);
  const double _t470 = _t189*_t25;
  const double _t471 = _t185*_t470;
  const double _t472 = _t207*_t314;
  const double _t473 = -_t318;
  const double _t474 = 0.000286391756781*_t198;
  const double _t475 = 0.000286391756781*_t2 + 0.000178922599815375*rs + 0.0038986558979354998;
  const double _t476 = -_t475;
  const double _t477 = 0.01444963455*_t16;
  const double _t478 = _t322*(0.12e2*_hc0[0]*_hc0[9] + _t108*(_t102*_t476 + _t16*_t318 - _t474) + 0.12e2*_t209 - 0.0108372259125*_t211 + _t213*(-_t16*_t319 + _t2*_t473) - _t216*_t477);
  const double _t479 = _t218*_t320*_t321;
  const double _t480 = _t189*_t310;
  const double _t481 = _t185*_t480;
  const double _t482 = 0.00085917527034300005*_t16 + 0.0010735355988922498;
  const double _t483 = 0.0192661794*_t366;
  const double _t484 = _t23*_t370;
  const double _t485 = _t187*(_hc0[12]*_t182 + 0.24e2*_hc0[5]*_hc0[9] + _t108*(_t102*_t363 + _t210*_t475) - _t16*_t483 + _t213*(_t102*_t475 + _t16*_t473 + _t474) - _t328*_t369 - _t328*_t484 + 0.018062043187500001*_t358 + _t360*(_t16*(0.00085917527034300005*_t2 + 0.00053676779944612492*rs + 0.0116959676938065) + _t2*_t482) + 0.01444963455*_t364);
  const double _t486 = _t186*_t372;
  const double _t487 = 0.059459999999999999*_t16 + 0.074295;
  const double _t488 = _t102*_t487 - _t210*_t346;
  const double _t489 = 0.014719325399999999*_t1;
  const double _t490 = _t205*_t348;
  const double _t491 = 0.058877301599999994*_t22;
  const double _t492 = _t344*_t489;
  const double _t493 = _t202*_t353;
  const double _t494 = _t205*_t493;
  const double _t495 = -_hc0[0]*(-0.0032264400000000001*_t1 + 0.040896000000000002*_t22 - 0.15216000000000002*rs + 0.168624) - 0.4e1*_hc0[12]*_t91 - _hc0[14]*_t10 - 0.4e1*_hc0[5]*_t335 - 0.6e1*_hc0[9]*_t192 - _t1*_t95*(_t210*(0.00058347405885599988*_t16 + 0.00072904818706199994) + _t357*(-0.00072934257356999999*_t2 - 0.00045565511691374996*rs - 0.0099285529654349995) + 0.00014586851471399997*_t89) + _t200*_t349*(_t102*(0.089190000000000005*_t16 + 0.1114425) + _t210*(-0.089190000000000005*_t2 - 0.05572125*rs - 1.214145)) + _t203*_t488*_t489 + 0.009812883599999999*_t206*_t347*_t353 + 0.1177546032*_t22*_t345 - _t22*_t95*(_t102*(-0.0035008443531359995*_t16 - 0.0043742891223719996) + _t210*(0.0035008443531359995*_t2 + 0.0021871445611859998*rs + 0.047657054234087996)) + 0.17663190479999999*_t340*_t344 + 0.17663190479999999*_t343*rs + _t348*_t492 + _t350*_t354*(_t102*_t3 + _t16*_t351 + 0.079280000000000003*_t198) + _t352*_t354*(_t16*(-0.19820000000000002*_t2 - 0.12382499999999999*rs - 2.6981000000000002) + _t2*(-0.19820000000000002*_t16 - 0.24764999999999998))/pow(_t4, 0.6e1) + _t490*_t491 + _t491*_t494 + _t492*_t493 - _t95*(_t16*(0.0093355849416959999*_t2 + 0.0058323854964959995*rs + 0.12708547795756797) + _t2*(0.0093355849416959999*_t16 + 0.011664770992991999));
  const double _t496 = _t214*_t406;
  const double _t497 = _t23*_t477;
  const double _t498 = _t488*_t95;
  const double _t499 = _t124*_t371;
  const double _t500 = 0.0096330896999999999*_t102;
  const double _t501 = _t237*_t497;
  const double _t502 = _t124*_t345;
  const double _t503 = _t100*(_hc0[12]*_t468 + _hc0[14]*_t101 + 0.12e2*((_hc0[9]) * (_hc0[9])) + _t102*_t483 - 0.031608575578125006*_t103/pow(rs, 0.9e1 / 0.2e1) + _t107*_t357*(_t16*(-0.0014319587839050003*_t2 - 0.00089461299907687508*rs - 0.019493279489677502) + _t2*(-0.0014319587839050003*_t16 - 0.0017892259981537502)) + _t108*(_t210*_t362 + _t357*(-0.00035798969597625001*_t2 - 0.00022365324976921874*rs - 0.0048733198724193755) + 7.1597939195249999e-5*_t89) - 0.021674451825*_t210*_t216 + _t213*(_t102*_t362 + _t210*_t476) - _t23*_t328*_t502 - _t343*_t501 + _t360*(-_t102*_t359 + _t16*_t482 - 0.00042958763517150002*_t198) - _t367*_t501 + _t369*_t500 + _t484*_t500 - _t490*_t499 - _t494*_t499 - _t496*_t497 - _t498*_t499);
  const double _t504 = 0.8e1*_hc1[12];
  const double _t505 = 0.24e2*_hc1[9];
  const double _t506 = _t223*_t449;
  const double _t507 = _hc1[5]*_t450;
  const double _t508 = _t172*_t31;
  const double _t509 = _t127*_t382;
  const double _t510 = 0.4e1*_t324;
  const double _t511 = 0.4e1*_t330;
  const double _t512 = 0.8e1*_t333;
  const double _t513 = _t116*_t329;
  const double _t514 = 0.2e1*_t323;
  const double _t515 = 0.3e1*_t389;
  const double _t516 = _t118*_t329;
  const double _t517 = 0.3e1*_t229;
  const double _t518 = 0.3e1*_t332;
  const double _t519 = 0.4e1*_t373;
  const double _t520 = 0.59436*_t2;
  const double _t521 = 0.14859*_t102;
  const double _t522 = _hc0[0]*_t520;
  const double _t523 = 0.39623999999999998*_t236;
  const double _t524 = _t16*_t412;
  const double _t525 = 1.78308*_hc0[5];
  const double _t526 = 0.59436*_t410;
  const double _t527 = 0.29718*_t415;
  const double _t528 = _t237*_t527;
#endif

  const double f = _t26*_t34;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t34*_t37 + _t40*_t42;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t34*_t44 + _t40*_t46 + _t42*_t51 + _t53*_t56;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[3]*_t34 + _t40*_t65 - _t42*_t58 + _t51*_t61 + _t51*_t67 + 0.3e1*_t56*_t62 + _t59*_t60 + _t68*_t71;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc1[2]) * (_hc1[2]))*_t19*_t42*_t73 + 0.4e1*_hc2[3]*_t59 + _hc2[4]*_t34 - _t40*_t53*_t74 - 0.24e2*_t45*_t72 + 0.8e1*_t62*_t78 + 0.4e1*_t62*_t79 + _t65*_t80 - 0.18e2*_t66*_t72 + _t71*_t83 + _t75*_t76 + _t76*_t77 + _t79*_t86 + _t80*_t85 + 0.4e1*_t81*_t82 + _t81*_t88;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t113*_t34 + _t130*_t42;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t135*_t34 + _t136*_t40 + _t137*_t37 + _t142*_t42 + _t143*_t55;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t130*_t65 + _t136*_t51 + _t137*_t44 + _t142*_t46 + _t142*_t67 + _t146*_t34 + _t147*_t59 + _t148*_t56 + _t149*_t150 + _t151*_t84 + _t160*_t42;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc2[3]*_t137 + _hc2[8]*_t34 - _t136*_t58 - _t143*_t74 + 0.3e1*_t146*_t59 + _t148*_t79 + 0.3e1*_t149*_t64 + _t151*_t169 + _t160*_t61 + 0.3e1*_t160*_t66 + _t161*_t75 + _t161*_t77 + _t162*_t78 + _t163*_t60 + _t164*_t81 + _t165*_t60 + 0.6e1*_t166*_t55 + _t167*_t65 + _t167*_t85 + 0.3e1*_t168*_t82 + _t168*_t88 + _t170*_t86 + _t42*(-0.6e1*_hc1[7]*_t36 - _t131*_t57 - _t133*_t57 - _t134*_t57);
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t113*_t171 + _t143*_t173 + _t222*_t34 + _t244*_t42;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t137*_t147 + _t142*_t245 + _t142*_t248 + _t143*_t253 + _t150*_t246 + _t244*_t66 + _t247*_t62 + _t247*_t84 + _t264*_t34 + _t265*_t40 + _t266*_t37 + _t276*_t42;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _t130*_t150*_t279 + 0.4e1*_t142*_t278 + _t142*_t286 + _t143*(-_hc1[2]*_t249 - _hc1[2]*_t252 - _hc1[7]*_t288 - 0.2e1*_t154 - _t157*_t250 - 0.2e1*_t158 - 0.2e1*_t159 + _t19*_t291*_t48 - _t289*_t36 - _t290*_t35) + _t146*_t171 + _t149*_t282 + _t150*_t292 + _t160*_t245 + _t160*_t248 + _t162*_t170 + _t163*_t277 + _t165*_t277 + _t166*_t281 + _t169*_t247 + _t222*_t77 + _t244*_t65 + _t244*_t85 + 0.2e1*_t264*_t59 + _t265*_t51 + _t266*_t44 + _t276*_t46 + _t276*_t67 + _t280*_t44 + _t282*_t283 + _t282*_t287 + 0.2e1*_t284*_t82 + _t284*_t88 + _t34*(-_hc1[11]*_t254 + 0.19449*_hc1[2]*_t100*_t109*_t12*_t13*_t14*_t15*_t89 + 0.19449*_hc1[2]*_t13*_t14*_t15*_t19*_t89*_t98 - _hc1[2]*_t258*_t98 + 0.19449*_hc1[7]*_t12*_t13*_t14*_t15*_t19*_t89 - _hc1[7]*_t255 - _hc1[7]*_t256 + _hc2[11] - _t145*_t260 - _t145*_t263 - _t145*_t285 - _t175*_t43) + _t42*(-_hc1[11]*_t114 - _hc1[11]*_t32 - _hc1[2]*_t242 - _hc1[2]*_t269 - _hc1[2]*_t273 - _hc1[2]*_t295 + ((_hc1[6]) * (_hc1[6]))*_t19*_t63 - _hc1[7]*_t225 - _hc1[7]*_t226 - _hc1[7]*_t249 - _hc1[7]*_t252 - _t111*_t290 - _t132*_t290 - _t133*_t289 - _t134*_t289 - _t144*_t172 - _t153*_t176 - _t153*_t190 - _t153*_t208 - _t153*_t221 - _t153*_t272 - _t188*_t294 + _t19*_t296*_t48 - _t219*_t294 - _t268*_t48 - _t293*_t36);
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t143*_t305 + _t148*_t297 + _t222*_t301 + _t244*_t302 + _t244*_t306 + _t247*_t300 + _t34*_t375 + _t42*_t420;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _t142*_t423 + _t143*(-0.8e1*_hc1[1]*_t181 - _hc1[6]*_t304 - 0.4e1*_hc1[9]*_t36 - _t112*_t289 - _t133*_t303 - _t134*_t303 - _t139*_t152 - _t190*_t431 - _t208*_t431 - _t21*_t293 - _t221*_t431 - 0.2e1*_t267 - 0.2e1*_t271 - _t272*_t431 - 0.2e1*_t274 - 0.2e1*_t275 - _t289*_t90 - _t289*_t99) + _t149*_t305 + _t161*_t266 + _t161*_t280 + 0.3e1*_t165*_t222 + _t167*_t265 + _t167*_t421 + _t244*_t286 + 0.3e1*_t246*_t253 + _t253*_t424 + _t264*_t301 + _t276*_t302 + _t276*_t306 + _t278*_t429 + _t279*_t297 + _t281*_t292 + _t282*_t430 + _t283*_t305 + _t287*_t305 + _t34*(0.58346999999999993*_hc1[1]*_t100*_t109*_t13*_t14*_t15*_t89*_t98 + 0.29173499999999997*_hc1[1]*_t100*_t12*_t13*_t14*_t15*_t218*_t89 + 0.29173499999999997*_hc1[1]*_t109*_t12*_t13*_t14*_t15*_t185*_t186*_t89 + 1.1669399999999999*_hc1[1]*_t12*_t13*_t14*_t15*_t19*_t307 + 0.29173499999999997*_hc1[1]*_t13*_t14*_t15*_t19*_t207*_t89 - _hc1[1]*_t178*_t436 + 0.29173499999999997*_hc1[10]*_t12*_t13*_t14*_t15*_t19*_t89 - _hc1[10]*_t311 - _hc1[10]*_t312 - _hc1[13]*_t254 + 0.58346999999999993*_hc1[6]*_t100*_t109*_t12*_t13*_t14*_t15*_t89 - _hc1[6]*_t110*_t315 + 0.58346999999999993*_hc1[6]*_t13*_t14*_t15*_t19*_t89*_t98 + _hc2[13] - _t110*_t261*_t310 - _t131*_t309 - _t133*_t309 - _t134*_t309 - _t188*_t433 - _t219*_t433 - _t259*_t434 - _t259*_t435 - _t259*_t437 - _t259*_t438 - _t260*_t432 - _t263*_t432 - _t285*_t432) + _t375*_t59 + _t42*(-_hc1[0]*_t261*_t445 - _hc1[1]*_t241*_t391 - _hc1[1]*_t418 - _hc1[10]*_t380 - _hc1[10]*_t381 - _hc1[10]*_t427 - _hc1[13]*_t114 - _hc1[13]*_t32 - _hc1[6]*_t386 - _hc1[6]*_t387 - _hc1[6]*_t398 - _t131*_t376 - _t133*_t376 - _t134*_t376 - _t177*_t440 - _t179*_t440 - _t181*_t440 - _t188*_t442 - _t208*_t425 - _t219*_t442 - _t220*_t441 - _t257*_t383 - _t262*_t298 - _t270*_t330 - _t270*_t373 - _t272*_t425 - _t308*_t38 - _t316*_t426 - _t323*_t443 - _t325*_t38 - _t327*_t426 - _t331*_t38 - _t334*_t431 - _t356*_t38 - _t374*_t38 - _t385*_t441 - _t388*_t444 - _t393*_t444 - _t395*_t443 - _t439*_t90 - _t439*_t99) + _t420*_t45 + _t420*_t66 + _t422*_t82 + _t422*_t88 + _t428*(-_hc1[1]*_t427 - 0.3e1*_t138 - 0.3e1*_t140 - 0.3e1*_t141 - _t21*_t425 - _t426*_t90 - _t426*_t99);
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = 0.4e1*_t136*_t420 + 0.4e1*_t137*_t375 + _t143*(-_hc1[12]*_t288 - _hc1[5]*_t455 - _hc1[9]*_t447 - _t112*_t448 - _t139*_t376 + _t19*_t223*(0.17663190479999999*_t22*_t5 - 0.12e2*_t92 - 0.12e2*_t93 - 0.12e2*_t97) + _t19*_t27*(0.019625767199999998*_t1*_t200*_t202*_t344 + 0.009812883599999999*_t1*_t200*_t205*_t347 + 0.009812883599999999*_t1*_t202*_t205*_t350*_t352 + 0.088315952399999995*_t200*_t202*_t205*_t22 + 0.17663190479999999*_t205*_t95*rs - 0.2e1*_t336 - 0.6e1*_t337 - 0.2e1*_t338 - 0.6e1*_t339 - 0.2e1*_t341 - 0.2e1*_t342 + 0.058877301599999994*_t5) - _t190*_t382 - _t208*_t382 - _t221*_t382 - _t227*_t452 - _t227*_t453 - _t229*_t454 - _t231*_t452 - _t231*_t453 - _t272*_t382 - _t273*_t298 - _t295*_t298 - _t323*_t397 - 0.2e1*_t377 - _t378*_t449 - _t389*_t454 - 0.2e1*_t390 - _t392*_t445 - 0.2e1*_t394 - 0.2e1*_t396 - _t399*_t445 - 0.2e1*_t400 - 0.2e1*_t401 - 0.2e1*_t419 - _t448*_t90 - _t448*_t99 - _t450*_t451) + 0.4e1*_t164*_t422 + 0.8e1*_t244*_t421 + 0.4e1*_t246*_t305 + 0.3e1*_t248*_t420 + _t266*_t446 + _t280*_t446 + 0.2e1*_t305*_t424 + 0.3e1*_t305*_t430 + _t34*(4.6677599999999995*_hc1[0]*_t100*_t109*_t12*_t13*_t14*_t15*_t307 + 1.1669399999999999*_hc1[0]*_t100*_t109*_t13*_t14*_t15*_t207*_t89 + 0.38897999999999999*_hc1[0]*_t100*_t12*_t13*_t14*_t15*_t372*_t89 + 1.1669399999999999*_hc1[0]*_t100*_t13*_t14*_t15*_t218*_t89*_t98 + 0.38897999999999999*_hc1[0]*_t109*_t12*_t13*_t14*_t15*_t185*_t320*_t321*_t89 + 0.38897999999999999*_hc1[0]*_t109*_t12*_t13*_t14*_t15*_t186*_t329*_t89 + 1.1669399999999999*_hc1[0]*_t109*_t13*_t14*_t15*_t185*_t186*_t89*_t98 + 0.77795999999999998*_hc1[0]*_t12*_t13*_t14*_t15*_t185*_t186*_t218*_t89 + 4.6677599999999995*_hc1[0]*_t13*_t14*_t15*_t19*_t307*_t98 + 0.38897999999999999*_hc1[0]*_t13*_t14*_t15*_t19*_t355*_t89 + 0.38897999999999999*_hc1[12]*_t12*_t13*_t14*_t15*_t19*_t89 - _hc1[14]*_t254 + 2.3338799999999997*_hc1[5]*_t100*_t109*_t13*_t14*_t15*_t89*_t98 + 1.1669399999999999*_hc1[5]*_t100*_t12*_t13*_t14*_t15*_t218*_t89 + 1.1669399999999999*_hc1[5]*_t109*_t12*_t13*_t14*_t15*_t185*_t186*_t89 + 4.6677599999999995*_hc1[5]*_t12*_t13*_t14*_t15*_t19*_t307 + 1.1669399999999999*_hc1[5]*_t13*_t14*_t15*_t19*_t207*_t89 - _hc1[5]*_t436*_t466 + 1.1669399999999999*_hc1[9]*_t100*_t109*_t12*_t13*_t14*_t15*_t89 - _hc1[9]*_t110*_t462 + 1.1669399999999999*_hc1[9]*_t13*_t14*_t15*_t19*_t89*_t98 + _hc2[14] - _t111*_t459 - _t132*_t459 - _t176*_t457 - _t177*_t460 - _t178*_t189*_t323*_t329 - _t179*_t460 - _t180*_t333*_t466 - _t181*_t460 - _t188*_t464 - _t190*_t457 + _t20*_t25*_t495 - _t207*_t313*_t461 - _t208*_t457 - 5.8346999999999998*_t21*_t456 - _t219*_t464 - _t220*_t472 - _t221*_t457 - _t260*_t463 - _t263*_t463 - _t285*_t463 - _t324*_t467 - _t326*_t355*_t458 - _t329*_t332*_t480 - _t330*_t467 - _t373*_t467 - _t385*_t472 - _t434*_t465 - _t435*_t465 - _t437*_t465 - _t438*_t465 - _t469*_t471 - _t470*_t485 - _t470*_t503 - _t471*_t478 - _t479*_t481 - _t481*_t486) + _t42*(-0.4e1*_hc1[12]*_t139 - _hc1[12]*_t304 - _hc1[14]*_t114 - _hc1[14]*_t32 - 0.16e2*_hc1[5]*_t334 + ((_hc1[9]) * (_hc1[9]))*_t19*_t73 - _hc1[9]*_t455 - _t112*_t504 - _t116*_t485 - _t116*_t503 - _t118*_t485 - _t118*_t503 - _t172*_t418 - _t177*_t505 - _t179*_t505 - _t181*_t505 - _t188*_t506 - _t188*_t509 + _t19*_t223*(0.058877301599999994*_t1*_t200*_t202*_t205 - 0.12e2*_t193 - 0.12e2*_t194 - 0.24e2*_t195 - 0.12e2*_t197 - 0.12e2*_t199 + 0.35326380959999998*_t5*rs) + _t19*_t27*_t495 - _t190*_t448 - _t20*(1.18872*_hc0[0]*_t2*_t365 + 0.39623999999999998*_hc0[12]*_t125*_t29 + _hc0[14]*_t17*_t30 + 1.78308*_hc0[9]*_t408 - _t120*_t521 + _t121*(0.0053025753599999998*_t1 - 0.029593598400000004*_t22 - 0.00031375515779999999*_t6 + 0.065591363520000001*rs - 0.058440355199999995) + _t125*_t16*_t409 - _t126*_t521 + _t16*_t404 + _t174*(0.044390397599999999*_t1 - 0.14758056791999999*_t22 - 0.0059653972799999996*_t6 + 0.00028237964201999996*_t7 + 0.26298159839999996*rs) + 0.05572125*_t210*_t28 + _t215*_t524 + _t215*_t526 + 0.79247999999999996*_t236*_t365 + _t238*_t524 + _t238*_t526 + _t239*_t5*(-_t210*_t487 + _t357*(0.074325000000000002*_t2 + 0.046434375*rs + 1.0117875000000001) - 0.014865*_t89) + _t24*(0.00015687757889999999*_t1 - 0.00198846576*_t22 + 0.007398399600000001*rs - 0.0081989204400000001) + _t240*_t490 + _t240*_t494 + _t240*_t498 + _t343*_t528 + _t367*_t528 + _t368*_t522 + _t368*_t523 + _t370*_t522 + _t370*_t523 + _t402*_t520 + _t405*(0.13118272703999997*_t1 - 0.35064213119999993*_t22 - 0.029593598399999997*_t6 + 0.0031815452159999996*_t7 - 0.00012550206312*_t8) + _t407*_t522 + _t407*_t523 + _t411*_t525 + _t414*_t525 + _t416*_t502 + _t456*(0.14610088799999998*_t1 - 0.040994602200000001*_t6 + 0.0073983996000000002*_t7 - 0.00066282191999999997*_t8 + 2.2411082700000002e-5*_t9) + _t496*_t527) - 0.24e2*_t207*_t451 - _t208*_t448 - _t219*_t506 - _t219*_t509 - _t220*_t507 - _t221*_t448 - _t227*_t510 - _t227*_t511 - _t227*_t512 - _t227*_t519 - _t229*_t469 - _t229*_t478 - _t231*_t510 - _t231*_t511 - _t231*_t512 - _t231*_t519 - _t241*_t383 - _t250*_t27*_t355 - _t251*_t417 - _t272*_t448 - _t273*_t376 - _t295*_t376 - _t303*_t31*_t333 - _t303*_t325 - _t303*_t331 - _t303*_t356 - _t303*_t374 - _t324*_t508 - _t330*_t508 - _t373*_t508 - _t378*_t450 - _t385*_t507 - _t389*_t469 - _t389*_t478 - _t392*_t452 - _t392*_t453 - _t399*_t452 - _t399*_t453 - _t479*_t515 - _t479*_t517 - _t486*_t515 - _t486*_t517 - _t504*_t90 - _t504*_t99 - _t513*_t514 - _t513*_t518 - _t514*_t516 - _t516*_t518) + _t422*_t87*(-0.4e1*_t115 - 0.4e1*_t117 - 0.4e1*_t119 - 0.4e1*_t129 + _t19*_t27*_t291 - _t21*_t303) + _t423*_t429 + _t428*(-_hc1[5]*_t447 - _t139*_t298 - _t189*_t383 + _t19*_t223*_t73 + _t19*_t27*(0.014719325399999999*_t1*_t200*_t202*_t205 - 0.3e1*_t193 - 0.3e1*_t194 - 0.6e1*_t195 - 0.3e1*_t197 - 0.3e1*_t199 + 0.088315952399999995*_t5*rs) - _t21*_t376 - 0.3e1*_t224 - _t227*_t445 - 0.3e1*_t228 - 0.3e1*_t230 - _t231*_t445 - 0.3e1*_t232 - 0.3e1*_t233 - 0.3e1*_t243 - _t382*_t99);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcis_eps_1(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  f_pw(p, rs, 0, _hc0);
  double _hc1[15];
  kcis_G(p, rs, xt, _hc1);
  double _hc2[15];
  kcis_gga1(p, rs, xt, _hc2);
  const double _t1 = (rs * rs);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = M_CBRT3;
  const double _t4 = (M_CBRTPI * M_CBRTPI);
  const double _t5 = _t2*_t3*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = 0.034035749999999997*_t6;
  const double _t8 = (rs * rs * rs);
  const double _t9 = sqrt(rs);
  const double _t10 = 0.079280000000000003*_t9 + 0.049529999999999998*rs + 1.07924;
  const double _t11 = _t10*_t9 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11 * _t11));
  const double _t13 = _t12*_t8;
  const double _t14 = (rs * rs * rs * rs);
  const double _t15 = pow(rs, 0.5e1);
  const double _t16 = pow(rs, 0.6e1);
  const double _t17 = pow(rs, 0.7e1);
  const double _t18 = 0.0070260000000000001*_t14 - 0.001268*_t15 + 0.0001136*_t16 - 3.8410000000000002e-6*_t17 - 0.02504*_t8;
  const double _t19 = _hc0[0]*_t18;
  const double _t20 = -0.0049064417999999995*_t13 + _t19;
  const double _t21 = (0.1e1 / (_t9));
  const double _t22 = (0.1e1 / (_t11));
  const double _t23 = -0.2e1*((_hc0[0]) * (_hc0[0])) + 0.0048165448499999999*_t2*_t21*_t22*_t3*_t4;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _hc1[0]*_t24;
  const double _t26 = _t20*_t25;
  const double _t27 = _hc2[0] - _t26*_t7;
  const double _t28 = ((_hc1[0]) * (_hc1[0]));
  const double _t29 = _hc0[0]*_t22;
  const double _t30 = pow(rs, 0.3e1 / 0.2e1);
  const double _t31 = 0.099059999999999995*_t30;
  const double _t32 = _t29*_t31 + _t6*(-0.00034162168499999999*_t14 + 6.1653329999999997e-5*_t15 - 5.5235159999999993e-6*_t16 + 1.8675902250000001e-7*_t17 + 0.0012175074*_t8);
  const double _t33 = _t24*_t32;
  const double _t34 = 1.5*_t33;
  const double _t35 = _hc1[0]*_t34 + _t24*_t28*(-0.012707684261999998*_t13 + 2.5899999999999999*_t19) + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _hc1[1]*_t24;
  const double _t38 = _t20*_t37;
  const double _t39 = _hc2[1] - _t38*_t7;
  const double _t40 = 5.1799999999999997*_t20;
  const double _t41 = _hc1[0]*_t37;
  const double _t42 = -_hc1[1]*_t34 - _t40*_t41;
  const double _t43 = (0.1e1 / (_t35 * _t35));
  const double _t44 = _t27*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc1[2]*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _t20*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc2[2] - _t45*_t46;
  const double _t48 = _t39*_t43;
  const double _t49 = 0.2e1*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _hc1[0]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = ((_hc1[1]) * (_hc1[1]));
  const double _t52 = 0.025415368523999997*_t12*_t8 - 5.1799999999999997*_t19;
  const double _t53 = -_hc1[2]*_t34 + _t24*_t51*_t52 - _t45*_t50;
  const double _t54 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t55 = _t27*_t54;
  const double _t56 = 10.359999999999999*_t20;
  const double _t57 = 3.0*_t33;
  const double _t58 = -_hc1[1]*_t57 - _t41*_t56;
  const double _t59 = _t42*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = 15.539999999999999*_t20;
  const double _t61 = _t37*_t60;
  const double _t62 = _hc1[2]*_t61;
  const double _t63 = _t42*_t43;
  const double _t64 = 0.3e1*_t47;
  const double _t65 = 0.3e1*_t48;
  const double _t66 = _t39*_t54;
  const double _t67 = _hc1[0]*_t45;
  const double _t68 = 0.050830737047999994*_t12*_t8 - 10.359999999999999*_t19;
  const double _t69 = -_hc1[2]*_t57 + _t24*_t51*_t68 - _t56*_t67;
  const double _t70 = _t55*_t69;
  const double _t71 = _t55*_t58;
  const double _t72 = 0.2e1*_t71;
  const double _t73 = 4.5*_t33;
  const double _t74 = -_hc1[1]*_t73 - _t41*_t60;
  const double _t75 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t76 = _t27*_t75;
  const double _t77 = _t59*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _hc1[2]*_t38;
  const double _t79 = 0.076246105571999984*_t12*_t8 - 15.539999999999999*_t19;
  const double _t80 = 31.079999999999998*_t20;
  const double _t81 = _hc1[2]*_t37*_t80;
  const double _t82 = _t43*_t53;
  const double _t83 = 0.6e1*_t47;
  const double _t84 = _t54*_t59;
  const double _t85 = _t53*_t58;
  const double _t86 = _t42*_t69;
  const double _t87 = 0.3e1*_t53;
  const double _t88 = _t59*_t74;
  const double _t89 = _t39*_t75;
  const double _t90 = -_hc1[2]*_t73 + _t24*_t51*_t79 - _t60*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _t74*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t58*_t91;
  const double _t93 = 0.2e1*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = 20.719999999999999*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 6.0*_t33;
  const double _t96 = _t27/pow(_t35, 0.5e1);
  const double _t97 = _t96*(-_hc1[1]*_t95 - _t41*_t94);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = (0.1e1 / (_t8));
  const double _t99 = _hc1[5]*_t24;
  const double _t100 = -0.075119999999999992*_t1 - 0.0063400000000000001*_t14 + 0.00068159999999999998*_t15 - 2.6887000000000002e-5*_t16 + 0.028104000000000001*_t8;
  const double _t101 = _hc0[0]*_t100;
  const double _t102 = _hc0[5]*_t18;
  const double _t103 = 0.00038898270590399998*_t21 + 0.00048603212470799991;
  const double _t104 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t105 = _t104*_t8;
  const double _t106 = _t105*(_t103*_t9 + _t21*(0.00038898270590399998*_t9 + 0.00024301606235399995*rs + 0.0052952282482319991));
  const double _t107 = -0.014719325399999999*_t1*_t12 + _t101 + _t102 + _t106;
  const double _t108 = _t107*_t7;
  const double _t109 = (0.1e1 / (_t23 * _t23));
  const double _t110 = 0.4e1*_hc0[0];
  const double _t111 = (0.1e1 / (_t30));
  const double _t112 = _t22*_t5;
  const double _t113 = _t111*_t112;
  const double _t114 = 0.00019092783785400002*_t21 + 0.00023856346642049997;
  const double _t115 = 0.00019092783785400002*_t9 + 0.00011928173321024999*rs + 0.002599103931957;
  const double _t116 = _t12*_t5;
  const double _t117 = _t116*_t21;
  const double _t118 = _hc0[5]*_t110 + 0.002408272425*_t113 + _t117*(_t114*_t9 + _t115*_t21);
  const double _t119 = _t109*_t118;
  const double _t120 = _hc1[0]*_t119;
  const double _t121 = 0.068071499999999993*_hc1[0]*_t2*_t20*_t24*_t3*_t4*_t98 + _hc2[5] - _t108*_t25 - _t120*_t46 - _t46*_t99;
  const double _t122 = _t24*_t50;
  const double _t123 = _t119*_t28;
  const double _t124 = 2.5899999999999999*_t20;
  const double _t125 = 1.5*_hc1[0];
  const double _t126 = _t119*_t32;
  const double _t127 = _hc0[5]*_t22;
  const double _t128 = _t5*_t98;
  const double _t129 = -0.039640000000000002*_t21 - 0.049529999999999998;
  const double _t130 = 0.039640000000000002*_t9 + 0.024764999999999999*rs + 0.53961999999999999;
  const double _t131 = _t129*_t9 - _t130*_t21;
  const double _t132 = _t12*_t131;
  const double _t133 = _hc0[0]*_t132;
  const double _t134 = _t127*_t31 + _t128*(0.00068324336999999998*_t14 - 0.00012330665999999999*_t15 + 1.1047031999999999e-5*_t16 - 3.7351804500000003e-7*_t17 - 0.0024350147999999999*_t8) + _t133*_t31 + 0.14859*_t29*_t9 + _t6*(0.0036525221999999997*_t1 + 0.00030826665000000002*_t14 - 3.3141095999999996e-5*_t15 + 1.3073131575000001e-6*_t16 - 0.00136648674*_t8);
  const double _t135 = _t134*_t24;
  const double _t136 = -_hc1[5]*_t122 - _hc1[5]*_t34 - _t123*_t124 - _t125*_t126 - _t125*_t135 + _t24*_t28*(0.038123052785999992*_t1*_t12 - 2.5899999999999999*_t101 - 2.5899999999999999*_t102 - 2.5899999999999999*_t106);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = _hc1[6]*_t24;
  const double _t138 = _t107*_t37;
  const double _t139 = _hc1[1]*_t119;
  const double _t140 = 0.068071499999999993*_hc1[1]*_t2*_t20*_t24*_t3*_t4*_t98 + _hc2[6] - _t137*_t46 - _t138*_t7 - _t139*_t46;
  const double _t141 = _t121*_t43;
  const double _t142 = _t136*_t43;
  const double _t143 = _hc1[5]*_t40;
  const double _t144 = 5.1799999999999997*_t107;
  const double _t145 = _t119*_t50;
  const double _t146 = 1.5*_hc1[1];
  const double _t147 = 1.5*_t135;
  const double _t148 = -_hc1[1]*_t145 - _hc1[1]*_t147 - _hc1[6]*_t122 - _hc1[6]*_t34 - _t126*_t146 - _t143*_t37 - _t144*_t41;
  const double _t149 = _t136*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _hc1[7]*_t24;
  const double _t151 = _hc1[2]*_t119;
  const double _t152 = 0.068071499999999993*_hc1[2]*_t2*_t20*_t24*_t3*_t4*_t98 + _hc2[7] - _t108*_t45 - _t150*_t46 - _t151*_t46;
  const double _t153 = 0.2e1*_t140;
  const double _t154 = _t121*_t54;
  const double _t155 = _t136*_t66;
  const double _t156 = 0.2e1*_t58;
  const double _t157 = _t136*_t58;
  const double _t158 = _hc1[6]*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = 0.076246105571999984*_t1*_t12 - 5.1799999999999997*_t101 - 5.1799999999999997*_t102 - 5.1799999999999997*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _t40*_t51;
  const double _t161 = 1.5*_hc1[2];
  const double _t162 = -_hc1[2]*_t145 - _hc1[2]*_t147 - _hc1[7]*_t122 - _hc1[7]*_t34 - _t119*_t160 - _t126*_t161 - _t143*_t45 - _t144*_t67 - _t158*_t37 + _t159*_t24*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _hc1[6]*_t60;
  const double _t164 = 15.539999999999999*_t138;
  const double _t165 = _t139*_t60;
  const double _t166 = 0.3e1*_t140;
  const double _t167 = 0.2e1*_t154;
  const double _t168 = _t148*_t43;
  const double _t169 = _t121*_t75;
  const double _t170 = _t157*_t54;
  const double _t171 = _t148*_t66;
  const double _t172 = 0.3e1*_t148;
  const double _t173 = _t157*_t74;
  const double _t174 = _t76*_t90;
  const double _t175 = _t136*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = 0.2e1*_t142;
  const double _t177 = _hc1[5]*_t56;
  const double _t178 = 3.0*_hc1[0];
  const double _t179 = 3.0*_t135;
  const double _t180 = -_hc1[0]*_t179 - _hc1[5]*_t57 - _t123*_t40 - _t126*_t178 + _t159*_t24*_t28 - _t177*_t25;
  const double _t181 = _t5/_t14;
  const double _t182 = 0.20421449999999997*_t181;
  const double _t183 = _hc1[9]*_t24;
  const double _t184 = _t107*_t99;
  const double _t185 = 0.068071499999999993*_t6;
  const double _t186 = _hc1[5]*_t20;
  const double _t187 = _t119*_t186;
  const double _t188 = _t107*_t120;
  const double _t189 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t190 = 0.8e1*_hc0[0];
  const double _t191 = 0.00038185567570800003*_t21 + 0.00047712693284099995;
  const double _t192 = 0.00038185567570800003*_t9 + 0.00023856346642049997*rs + 0.0051982078639140001;
  const double _t193 = _hc0[5]*_t190 + 0.0048165448499999999*_t111*_t112 + _t117*(_t191*_t9 + _t192*_t21);
  const double _t194 = _t189*_t193;
  const double _t195 = _t118*_t194;
  const double _t196 = _hc1[0]*_t195;
  const double _t197 = 0.029438650799999997*_t12;
  const double _t198 = 0.084311999999999998*_t1 + 0.003408*_t14 - 0.00016132200000000001*_t15 - 0.025360000000000001*_t8 - 0.15023999999999998*rs;
  const double _t199 = _hc0[0]*_t198;
  const double _t200 = _hc0[9]*_t18;
  const double _t201 = _hc0[5]*_t100;
  const double _t202 = _t1*_t104;
  const double _t203 = _t202*(_t21*(0.002333896235424*_t9 + 0.0014580963741239999*rs + 0.031771369489391993) + _t9*(0.002333896235424*_t21 + 0.0029161927482479998));
  const double _t204 = (0.1e1 / (rs));
  const double _t205 = _t105*(_t103*_t21 + _t111*(-0.00019449135295199999*_t9 - 0.00012150803117699998*rs - 0.0026476141241159996) - 0.00019449135295199999*_t204);
  const double _t206 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t207 = -0.11892*_t21 - 0.14859;
  const double _t208 = _t207*_t9 + _t21*(-0.11892*_t9 - 0.074295*rs - 1.61886);
  const double _t209 = _t206*_t208;
  const double _t210 = -0.079280000000000003*_t21 - 0.099059999999999995;
  const double _t211 = -_t10*_t21 + _t210*_t9;
  const double _t212 = _t211*_t8;
  const double _t213 = -_t197*rs + _t199 + _t200 + 0.2e1*_t201 + _t203 + _t205 - 0.0049064417999999995*_t209*_t212;
  const double _t214 = _t213*_t7;
  const double _t215 = ((_hc0[5]) * (_hc0[5]));
  const double _t216 = pow(rs, -0.5e1 / 0.2e1);
  const double _t217 = _t112*_t216;
  const double _t218 = -_t115;
  const double _t219 = _t111*_t116;
  const double _t220 = _t104*_t211;
  const double _t221 = _t131*_t220;
  const double _t222 = _t221*_t5;
  const double _t223 = 0.0048165448499999999*_t21;
  const double _t224 = _hc0[9]*_t110 + _t117*(_t111*(-9.5463918927000008e-5*_t9 - 5.9640866605124993e-5*rs - 0.0012995519659785) + _t114*_t21 - 9.5463918927000008e-5*_t204) + 0.4e1*_t215 - 0.0036124086374999999*_t217 + _t219*(-_t114*_t9 + _t21*_t218) - _t222*_t223;
  const double _t225 = _t109*_t224;
  const double _t226 = _hc1[0]*_t225;
  const double _t227 = 0.13614299999999999*_hc1[0]*_t107*_t2*_t24*_t3*_t4*_t98 + 0.13614299999999999*_hc1[0]*_t109*_t118*_t2*_t20*_t3*_t4*_t98 + 0.13614299999999999*_hc1[5]*_t2*_t20*_t24*_t3*_t4*_t98 + _hc2[9] - _t182*_t26 - _t183*_t46 - _t184*_t185 - _t185*_t187 - _t185*_t188 - _t196*_t46 - _t214*_t25 - _t226*_t46;
  const double _t228 = ((_hc1[5]) * (_hc1[5]));
  const double _t229 = 10.359999999999999*_hc1[5];
  const double _t230 = _t107*_t229;
  const double _t231 = 3.0*_t126;
  const double _t232 = _t124*_t28;
  const double _t233 = _t125*_t32;
  const double _t234 = _t119*_t134;
  const double _t235 = 0.29718*_t9;
  const double _t236 = _hc0[9]*_t22;
  const double _t237 = _hc0[5]*_t30;
  const double _t238 = _t111*(0.019820000000000001*_t9 + 0.012382499999999999*rs + 0.26980999999999999) + _t129*_t21 + 0.019820000000000001*_t204;
  const double _t239 = _t12*_t238;
  const double _t240 = _hc0[0]*_t31;
  const double _t241 = _t131*_t240;
  const double _t242 = _t127*_t235 + _t128*(-0.014610088799999999*_t1 - 0.0012330666000000001*_t14 + 0.00013256438399999998*_t15 - 5.2292526300000004e-6*_t16 + 0.0054659469599999998*_t8) + 0.19811999999999999*_t132*_t237 + _t133*_t235 + _t181*(-0.0020497301099999996*_t14 + 0.00036991997999999995*_t15 - 3.3141095999999996e-5*_t16 + 1.1205541349999999e-6*_t17 + 0.0073050443999999994*_t8) + 0.074295*_t21*_t29 + _t220*_t241 + _t236*_t31 + _t239*_t240 + _t6*(-0.0040994602200000001*_t1 - 0.00016570547999999999*_t14 + 7.8438789449999997e-6*_t15 + 0.0012330666000000001*_t8 + 0.0073050443999999994*rs);
  const double _t243 = _t24*_t242;
  const double _t244 = -_hc1[5]*_t179 - _hc1[5]*_t231 - _hc1[9]*_t122 - _hc1[9]*_t34 - _t120*_t177 - _t123*_t144 - _t125*_t243 - _t178*_t234 - _t195*_t232 - _t195*_t233 - _t225*_t232 - _t225*_t233 + _t228*_t24*_t52 - _t230*_t25 + _t24*_t28*(0.076246105571999984*_t12*rs - 2.5899999999999999*_t199 - 2.5899999999999999*_t200 - 5.1799999999999997*_t201 - 2.5899999999999999*_t203 - 2.5899999999999999*_t205 + 0.012707684261999998*_t206*_t208*_t211*_t8);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = 0.2e1*_t141;
  const double _t246 = _t136*_t154;
  const double _t247 = _t136*_t180;
  const double _t248 = _t180*_t55;
  const double _t249 = 10.359999999999999*_t107;
  const double _t250 = _hc1[0]*_t139;
  const double _t251 = -_hc1[1]*_t179 - _hc1[1]*_t231 - _hc1[6]*_t57 - _t158*_t25 - _t177*_t37 - _t249*_t41 - _t250*_t56;
  const double _t252 = _t24*_t46;
  const double _t253 = _t107*_t185;
  const double _t254 = _t119*_t20;
  const double _t255 = _t185*_t254;
  const double _t256 = _hc1[1]*_t195;
  const double _t257 = _t225*_t46;
  const double _t258 = 0.13614299999999999*_hc1[1]*_t107*_t2*_t24*_t3*_t4*_t98 + 0.13614299999999999*_hc1[1]*_t109*_t118*_t2*_t20*_t3*_t4*_t98 - _hc1[1]*_t257 - _hc1[10]*_t252 + 0.13614299999999999*_hc1[6]*_t2*_t20*_t24*_t3*_t4*_t98 - _hc1[6]*_t255 + _hc2[10] - _t137*_t253 - _t139*_t253 - _t182*_t38 - _t214*_t37 - _t256*_t46;
  const double _t259 = _t227*_t43;
  const double _t260 = _t244*_t43;
  const double _t261 = _hc1[9]*_t40;
  const double _t262 = _hc1[6]*_t25;
  const double _t263 = _hc1[1]*_t50;
  const double _t264 = _t195*_t32;
  const double _t265 = 3.0*_t234;
  const double _t266 = 5.1799999999999997*_t213;
  const double _t267 = _t225*_t50;
  const double _t268 = _t225*_t32;
  const double _t269 = 1.5*_t243;
  const double _t270 = -_hc1[1]*_t265 - _hc1[1]*_t267 - _hc1[1]*_t269 - _hc1[10]*_t122 - _hc1[10]*_t34 - _hc1[6]*_t179 - _hc1[6]*_t231 - _t120*_t158 - _t138*_t229 - _t139*_t177 - _t146*_t264 - _t146*_t268 - _t158*_t99 - _t195*_t263 - _t249*_t250 - _t249*_t262 - _t261*_t37 - _t266*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t271 = 0.4e1*_t140;
  const double _t272 = _t154*_t58;
  const double _t273 = _t169*_t74;
  const double _t274 = _t247*_t54;
  const double _t275 = 0.2e1*_t180;
  const double _t276 = 0.2e1*_t251;
  const double _t277 = _t148*_t55;
  const double _t278 = _t247*_t74;
  const double _t279 = _hc1[2]*_t195;
  const double _t280 = _t275*_t91;
  const double _t281 = _t136*_t91;
  const double _t282 = _hc1[7]*_t25;
  const double _t283 = _hc1[6]*_t94;
  const double _t284 = 0.15249221114399997*_t1*_t12 - 10.359999999999999*_t101 - 10.359999999999999*_t102 - 10.359999999999999*_t106;
  const double _t285 = _hc1[2]*_t120;
  const double _t286 = _t119*_t51;
  const double _t287 = _t244*_t66;
  const double _t288 = _hc1[10]*_t56;
  const double _t289 = 20.719999999999999*_t138;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t290 = 0.15249221114399997*_t12*rs - 5.1799999999999997*_t199 - 5.1799999999999997*_t200 - 10.359999999999999*_t201 - 5.1799999999999997*_t203 - 5.1799999999999997*_t205 + 0.025415368523999997*_t206*_t208*_t211*_t8;
  const double _t291 = 0.3e1*_t247;
  const double _t292 = _hc1[5]*_t25;
  const double _t293 = 7.7699999999999996*_t123;
  const double _t294 = 4.5*_hc1[0];
  const double _t295 = 4.5*_t135;
  const double _t296 = -_hc1[0]*_t295 - _hc1[5]*_t73 - _t126*_t294 - _t20*_t293 + _t24*_t28*(0.11436915835799998*_t1*_t12 - 7.7699999999999996*_t101 - 7.7699999999999996*_t102 - 7.7699999999999996*_t106) - _t292*_t60;
  const double _t297 = _t247*_t76;
  const double _t298 = 0.3e1*_t142;
  const double _t299 = 0.3e1*_t141;
  const double _t300 = _hc1[9]*_t56;
  const double _t301 = 20.719999999999999*_t107;
  const double _t302 = _hc1[5]*_t120;
  const double _t303 = 6.0*_hc1[5];
  const double _t304 = 6.0*_t135;
  const double _t305 = _t28*_t40;
  const double _t306 = 6.0*_t234;
  const double _t307 = _t225*_t28;
  const double _t308 = 3.0*_t243;
  const double _t309 = -_hc1[0]*_t306 - _hc1[0]*_t308 - _hc1[5]*_t304 - _hc1[9]*_t57 - _t123*_t249 - _t126*_t303 - _t178*_t264 - _t178*_t268 - _t195*_t305 + _t228*_t24*_t68 + _t24*_t28*_t290 - _t25*_t300 - _t292*_t301 - _t302*_t94 - _t307*_t40;
  const double _t310 = 0.2e1*_t248;
  const double _t311 = (0.1e1 / (_t15));
  const double _t312 = 0.6126434999999999*_t181;
  const double _t313 = _t20*_t312;
  const double _t314 = 0.10210724999999998*_t6;
  const double _t315 = _t107*_t314;
  const double _t316 = _t254*_t314;
  const double _t317 = _hc1[5]*_t107;
  const double _t318 = 0.20421449999999997*_t6;
  const double _t319 = _t119*_t318;
  const double _t320 = _t195*_t314;
  const double _t321 = _t225*_t314;
  const double _t322 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t323 = 0.12e2*_hc0[5];
  const double _t324 = 0.000572783513562*_t21 + 0.0007156903992615;
  const double _t325 = 0.000572783513562*_t9 + 0.00035784519963075*rs + 0.0077973117958709997;
  const double _t326 = _hc0[0]*_t323 + 0.0072248172749999999*_t113 + _t117*(_t21*_t325 + _t324*_t9);
  const double _t327 = _t322*_t326;
  const double _t328 = _t193*_t327;
  const double _t329 = _t118*_t328;
  const double _t330 = _hc1[0]*_t46;
  const double _t331 = _t213*_t314;
  const double _t332 = 0.0096330896999999999*_t21;
  const double _t333 = _hc0[9]*_t190 + _t117*(_t111*_t218 + _t191*_t21 - 0.00019092783785400002*_t204) + 0.8e1*_t215 - 0.0072248172749999999*_t217 + _t219*(-_t191*_t9 - _t192*_t21) - _t222*_t332;
  const double _t334 = _t189*_t333;
  const double _t335 = _t118*_t334;
  const double _t336 = _t194*_t224;
  const double _t337 = _hc1[0]*_t336;
  const double _t338 = _t185*_t20;
  const double _t339 = -0.076080000000000009*_t1 - 0.00080661000000000003*_t14 + 0.013632*_t8 + 0.168624*rs - 0.15023999999999998;
  const double _t340 = _hc0[0]*_t339;
  const double _t341 = _hc0[5]*_t198;
  const double _t342 = _hc0[12]*_t18;
  const double _t343 = _hc0[9]*_t100;
  const double _t344 = _t104*rs;
  const double _t345 = _t105*(_t111*(-0.00029173702942799994*_t21 - 0.00036452409353099997) + _t216*(0.00029173702942799994*_t9 + 0.00018226204676549999*rs + 0.0039714211861739991));
  const double _t346 = _t202*(_t111*(-0.001750422176568*_t9 - 0.0010935722805929999*rs - 0.023828527117043998) - 0.001750422176568*_t204 + _t21*(0.003500844353136*_t21 + 0.0043742891223719996));
  const double _t347 = _t209*_t211;
  const double _t348 = _t111*_t130 + 0.039640000000000002*_t204 + _t21*_t210;
  const double _t349 = _t209*_t348;
  const double _t350 = 0.059459999999999999*_t9 + 0.0371475*rs + 0.80942999999999998;
  const double _t351 = _t111*_t350 + 0.059459999999999999*_t204 + _t207*_t21;
  const double _t352 = _t206*_t351;
  const double _t353 = 0.0049064417999999995*_t212;
  const double _t354 = pow(_t11, -0.5e1);
  const double _t355 = -0.15856000000000001*_t21 - 0.19811999999999999;
  const double _t356 = _t21*(-0.15856000000000001*_t9 - 0.099059999999999995*rs - 2.15848) + _t355*_t9;
  const double _t357 = _t354*_t356;
  const double _t358 = _t208*_t357;
  const double _t359 = -0.044157976199999997*_t1*_t347 - _t197 - 0.088315952399999995*_t211*_t344 + _t340 + 0.3e1*_t341 + _t342 + 0.3e1*_t343 + _t345 + _t346 - 0.009812883599999999*_t349*_t8 - _t352*_t353 - _t353*_t358;
  const double _t360 = _t359*_t7;
  const double _t361 = pow(rs, -0.7e1 / 0.2e1);
  const double _t362 = _t112*_t361;
  const double _t363 = 0.00042958763517150002*_t9 + 0.00026838389972306246*rs + 0.00584798384690325;
  const double _t364 = _t116*_t216;
  const double _t365 = 0.0001431958783905*_t9 + 8.94612999076875e-5*rs + 0.0019493279489677499;
  const double _t366 = 0.000286391756781*_t21 + 0.00035784519963075;
  const double _t367 = -_t366;
  const double _t368 = _t111*_t222;
  const double _t369 = _t220*_t238;
  const double _t370 = _t369*_t5;
  const double _t371 = _t104*_t348;
  const double _t372 = _t131*_t371;
  const double _t373 = _t372*_t5;
  const double _t374 = _t131*_t347;
  const double _t375 = _t223*_t5;
  const double _t376 = _hc0[12]*_t110 + _hc0[9]*_t323 + _t117*(_t111*(-0.0001431958783905*_t21 - 0.000178922599815375) + _t216*_t365) + _t219*(_t111*_t365 + 0.0001431958783905*_t204 + _t21*_t367) - _t223*_t373 - _t332*_t370 + 0.0090310215937500007*_t362 + _t364*(_t21*_t363 + _t9*(0.00042958763517150002*_t21 + 0.00053676779944612492)) + 0.0072248172749999999*_t368 - _t374*_t375;
  const double _t377 = _t109*_t376;
  const double _t378 = _t377*_t46;
  const double _t379 = 0.40842899999999993*_hc1[0]*_t107*_t109*_t118*_t2*_t3*_t4*_t98 + 0.20421449999999997*_hc1[0]*_t109*_t2*_t20*_t224*_t3*_t4*_t98 + 0.20421449999999997*_hc1[0]*_t118*_t189*_t193*_t2*_t20*_t3*_t4*_t98 + 0.81685799999999986*_hc1[0]*_t2*_t20*_t24*_t3*_t311*_t4 + 0.20421449999999997*_hc1[0]*_t2*_t213*_t24*_t3*_t4*_t98 - _hc1[0]*_t378 - _hc1[12]*_t252 + 0.40842899999999993*_hc1[5]*_t107*_t2*_t24*_t3*_t4*_t98 + 0.40842899999999993*_hc1[5]*_t109*_t118*_t2*_t20*_t3*_t4*_t98 + 0.20421449999999997*_hc1[9]*_t2*_t20*_t24*_t3*_t4*_t98 - _hc1[9]*_t316 + _hc2[12] - _t107*_t25*_t312 - _t120*_t313 - _t120*_t331 - _t183*_t315 - _t186*_t320 - _t186*_t321 - _t196*_t315 - _t213*_t314*_t99 - _t226*_t315 - _t25*_t360 - _t313*_t99 - _t317*_t319 - _t329*_t330 - _t330*_t335 - _t337*_t338;
  const double _t380 = _t60*_t99;
  const double _t381 = 15.539999999999999*_t25;
  const double _t382 = _t107*_t381;
  const double _t383 = _hc1[9]*_t60;
  const double _t384 = _t119*_t228;
  const double _t385 = 4.5*_t126;
  const double _t386 = 31.079999999999998*_t107;
  const double _t387 = _hc1[5]*_t60;
  const double _t388 = 4.5*_t264;
  const double _t389 = 9.0*_t234;
  const double _t390 = _hc1[5]*_t213;
  const double _t391 = 4.5*_t268;
  const double _t392 = _t195*_t28;
  const double _t393 = _t118*_t232;
  const double _t394 = _t118*_t233;
  const double _t395 = _t134*_t195;
  const double _t396 = _t107*_t307;
  const double _t397 = _t178*_t32;
  const double _t398 = 4.5*_t243;
  const double _t399 = _t134*_t225;
  const double _t400 = _t119*_t242;
  const double _t401 = _hc0[12]*_t22;
  const double _t402 = 0.222885*_t21;
  const double _t403 = 0.44577*_t236;
  const double _t404 = _t311*_t5;
  const double _t405 = _t111*(0.029729999999999999*_t21 + 0.0371475) + _t216*(-0.029729999999999999*_t9 - 0.01857375*rs - 0.40471499999999999);
  const double _t406 = _t12*_t405;
  const double _t407 = _t132*_t9;
  const double _t408 = 0.89154*_hc0[5];
  const double _t409 = _hc0[9]*_t30;
  const double _t410 = _t239*_t9;
  const double _t411 = 0.44577*_hc0[0];
  const double _t412 = 0.29718*_t237;
  const double _t413 = _t221*_t9;
  const double _t414 = _hc0[0]*_t30;
  const double _t415 = 0.19811999999999999*_t414;
  const double _t416 = -0.0371475*_t111*_t29 + _t127*_t402 + _t128*(0.024596761319999997*_t1 + 0.00099423287999999979*_t14 - 4.7063273669999998e-5*_t15 - 0.0073983995999999993*_t8 - 0.043830266399999991*rs) + 0.29718*_t132*_t409 + _t133*_t402 + _t181*(0.06574539959999999*_t1 + 0.0055487996999999999*_t14 - 0.0005965397279999999*_t15 + 2.3531636834999999e-5*_t16 - 0.024596761319999997*_t8) + _t221*_t412 + _t239*_t412 + _t240*_t406 + _t241*_t347 + _t241*_t371 + _t31*_t401 + _t369*_t415 + _t403*_t9 + _t404*(0.0081989204399999984*_t14 - 0.0014796799199999998*_t15 + 0.00013256438399999998*_t16 - 4.4822165399999995e-6*_t17 - 0.029220177599999998*_t8) + _t407*_t408 + _t410*_t411 + _t411*_t413 + _t6*(0.0036991998000000005*_t1 + 3.9219394724999999e-5*_t14 - 0.00066282191999999997*_t8 - 0.0081989204400000001*rs + 0.0073050443999999994);
  const double _t417 = _t24*_t416;
  const double _t418 = -_hc1[12]*_t122 - _hc1[12]*_t34 - _hc1[5]*_t388 - _hc1[5]*_t389 - _hc1[5]*_t391 - _hc1[5]*_t398 - _hc1[9]*_t295 - _hc1[9]*_t380 - _hc1[9]*_t382 - _hc1[9]*_t385 - 7.7699999999999996*_t107*_t392 - _t120*_t383 - _t125*_t417 - _t196*_t387 - _t213*_t293 - _t226*_t387 + _t228*_t24*(0.22873831671599995*_t1*_t12 - 15.539999999999999*_t101 - 15.539999999999999*_t102 - 15.539999999999999*_t106) - _t232*_t335 - _t232*_t377 - _t233*_t377 + _t24*_t28*(0.11436915835799999*_t1*_t206*_t208*_t211 + 0.22873831671599998*_t104*_t211*rs + 0.076246105571999984*_t12 + 0.025415368523999997*_t206*_t208*_t348*_t8 + 0.012707684261999998*_t206*_t211*_t351*_t8 + 0.012707684261999998*_t208*_t211*_t354*_t356*_t8 - 2.5899999999999999*_t340 - 7.7699999999999996*_t341 - 2.5899999999999999*_t342 - 7.7699999999999996*_t343 - 2.5899999999999999*_t345 - 2.5899999999999999*_t346) - _t294*_t395 - _t294*_t399 - _t294*_t400 - _t302*_t386 - _t305*_t336 - _t328*_t393 - _t328*_t394 - _t334*_t394 - _t336*_t397 - _t381*_t390 - _t384*_t60 - 7.7699999999999996*_t396;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t419 = _t154*_t180;
  const double _t420 = _t247*_t296;
  const double _t421 = _t296*_t76;
  const double _t422 = _t180*_t421;
  const double _t423 = _t136*_t421;
  const double _t424 = 15.539999999999999*_t107;
  const double _t425 = 0.3e1*_t244;
  const double _t426 = _t244*_t55;
  const double _t427 = _hc1[5]*_t139;
  const double _t428 = 6.0*_t126;
  const double _t429 = _hc1[1]*_t56;
  const double _t430 = 3.0*_hc1[1];
  const double _t431 = _hc1[1]*_t226;
  const double _t432 = _hc1[6]*_t20;
  const double _t433 = _hc1[1]*_t46;
  const double _t434 = 31.079999999999998*_hc1[6];
  const double _t435 = _hc1[1]*_t387;
  const double _t436 = 15.539999999999999*_t213;
  const double _t437 = _t32*_t329;
  const double _t438 = 4.5*_hc1[1];
  const double _t439 = _t32*_t335;
  const double _t440 = _t32*_t336;
  const double _t441 = _t32*_t377;
  const double _t442 = 0.6e1*_t227;
  const double _t443 = 9.0*_t126;
  const double _t444 = 9.0*_t135;
  const double _t445 = 7.7699999999999996*_t20;
  const double _t446 = _hc1[12]*_t25;
  const double _t447 = _hc1[9]*_t80;
  const double _t448 = 31.079999999999998*_t25;
  const double _t449 = _hc1[9]*_t448;
  const double _t450 = 62.159999999999997*_t107;
  const double _t451 = _hc1[0]*_hc1[5];
  const double _t452 = _t195*_t80;
  const double _t453 = 9.0*_t264;
  const double _t454 = 18.0*_hc1[5];
  const double _t455 = _t225*_t80;
  const double _t456 = 9.0*_t268;
  const double _t457 = 9.0*_hc1[0];
  const double _t458 = _t28*_t336;
  const double _t459 = 6.0*_hc1[0];
  const double _t460 = 9.0*_t243;
  const double _t461 = _t28*_t377;
  const double _t462 = _t5/_t16;
  const double _t463 = 1.2252869999999998*_t181;
  const double _t464 = _t20*_t463;
  const double _t465 = 0.13614299999999999*_t6;
  const double _t466 = _t107*_t465;
  const double _t467 = 2.4505739999999996*_t181;
  const double _t468 = 0.40842899999999993*_t6;
  const double _t469 = _t119*_t468;
  const double _t470 = _hc1[9]*_t20*_t318;
  const double _t471 = _t213*_t318;
  const double _t472 = _t317*_t468;
  const double _t473 = _t186*_t465;
  const double _t474 = 0.27228599999999997*_t6;
  const double _t475 = 0.16e2*_hc0[5];
  const double _t476 = _t326*(_hc0[0]*_t475 + 0.0096330896999999999*_t113 + _t117*(_t21*(0.00076371135141600007*_t9 + 0.00047712693284099995*rs + 0.010396415727828) + _t9*(0.00076371135141600007*_t21 + 0.00095425386568199989)))/pow(_t23, 0.5e1);
  const double _t477 = _t118*_t330;
  const double _t478 = _t193*_t477;
  const double _t479 = -_t324;
  const double _t480 = 0.000286391756781*_t204;
  const double _t481 = 0.000286391756781*_t9 + 0.000178922599815375*rs + 0.0038986558979354998;
  const double _t482 = -_t481;
  const double _t483 = 0.01444963455*_t21;
  const double _t484 = _t322*(0.12e2*_hc0[0]*_hc0[9] + _t117*(_t111*_t482 + _t21*_t324 - _t480) + 0.12e2*_t215 - 0.0108372259125*_t217 + _t219*(-_t21*_t325 + _t479*_t9) - _t222*_t483);
  const double _t485 = _t118*_t327*_t333;
  const double _t486 = _t224*_t328;
  const double _t487 = _hc1[0]*_t20*_t314;
  const double _t488 = _t224*_t334;
  const double _t489 = _t359*_t465;
  const double _t490 = 0.00085917527034300005*_t21 + 0.0010735355988922498;
  const double _t491 = 0.0192661794*_t370;
  const double _t492 = _t374*_t5;
  const double _t493 = _t189*(_hc0[12]*_t190 + 0.24e2*_hc0[5]*_hc0[9] + _t117*(_t111*_t367 + _t216*_t481) - _t21*_t491 + _t219*(_t111*_t481 + _t21*_t479 + _t480) - _t332*_t373 - _t332*_t492 + 0.018062043187500001*_t362 + _t364*(_t21*(0.00085917527034300005*_t9 + 0.00053676779944612492*rs + 0.0116959676938065) + _t490*_t9) + 0.01444963455*_t368);
  const double _t494 = _t194*_t376;
  const double _t495 = 0.040896000000000002*_t1 - 0.0032264400000000001*_t8 - 0.15216000000000002*rs + 0.168624;
  const double _t496 = _t21*(0.0093355849416959999*_t9 + 0.0058323854964959995*rs + 0.12708547795756797) + _t9*(0.0093355849416959999*_t21 + 0.011664770992991999);
  const double _t497 = _t111*(-0.0035008443531359995*_t21 - 0.0043742891223719996) + _t216*(0.0035008443531359995*_t9 + 0.0021871445611859998*rs + 0.047657054234087996);
  const double _t498 = _t344*_t348;
  const double _t499 = _t216*(0.00058347405885599988*_t21 + 0.00072904818706199994) + _t361*(-0.00072934257356999999*_t9 - 0.00045565511691374996*rs - 0.0099285529654349995) + 0.00014586851471399997*_t98;
  const double _t500 = _t347*rs;
  const double _t501 = 0.014719325399999999*_t8;
  const double _t502 = 0.059459999999999999*_t21 + 0.074295;
  const double _t503 = _t111*_t502 - _t216*_t350;
  const double _t504 = _t209*_t503;
  const double _t505 = _t206*(_t111*(0.089190000000000005*_t21 + 0.1114425) + _t216*(-0.089190000000000005*_t9 - 0.05572125*rs - 1.214145));
  const double _t506 = _t1*_t349;
  const double _t507 = _t1*_t211;
  const double _t508 = _t352*_t507;
  const double _t509 = _t348*_t352;
  const double _t510 = _t358*_t507;
  const double _t511 = _t348*_t358;
  const double _t512 = _t351*_t357;
  const double _t513 = _t208*_t353;
  const double _t514 = _t354*(_t10*_t111 + 0.079280000000000003*_t204 + _t21*_t355);
  const double _t515 = _t356*(_t21*(-0.19820000000000002*_t9 - 0.12382499999999999*rs - 2.6981000000000002) + _t9*(-0.19820000000000002*_t21 - 0.24764999999999998))/pow(_t11, 0.6e1);
  const double _t516 = _t220*_t405;
  const double _t517 = _t483*_t5;
  const double _t518 = _t104*_t503;
  const double _t519 = _t131*_t375;
  const double _t520 = 0.0096330896999999999*_t111;
  const double _t521 = _t238*_t517;
  const double _t522 = _t131*_t349;
  const double _t523 = _t211*_t519;
  const double _t524 = _t109*(_hc0[12]*_t475 + _hc0[14]*_t110 + 0.12e2*((_hc0[9]) * (_hc0[9])) + _t111*_t491 - 0.031608575578125006*_t112/pow(rs, 0.9e1 / 0.2e1) + _t116*_t361*(_t21*(-0.0014319587839050003*_t9 - 0.00089461299907687508*rs - 0.019493279489677502) + _t9*(-0.0014319587839050003*_t21 - 0.0017892259981537502)) + _t117*(_t216*_t366 + _t361*(-0.00035798969597625001*_t9 - 0.00022365324976921874*rs - 0.0048733198724193755) + 7.1597939195249999e-5*_t98) - 0.021674451825*_t216*_t222 + _t219*(_t111*_t366 + _t216*_t482) - _t332*_t5*_t522 - _t347*_t521 - _t352*_t523 - _t358*_t523 + _t364*(-_t111*_t363 - 0.00042958763517150002*_t204 + _t21*_t490) - _t371*_t521 + _t373*_t520 + _t492*_t520 - _t516*_t517 - _t518*_t519);
  const double _t525 = _hc1[12]*_t94;
  const double _t526 = 62.159999999999997*_hc1[9];
  const double _t527 = _t451*_t94;
  const double _t528 = _t249*_t28;
  const double _t529 = _t193*_t393;
  const double _t530 = _t193*_t394;
  const double _t531 = _t134*_t459;
  const double _t532 = _t28*_t445;
  const double _t533 = _t294*_t32;
  const double _t534 = _t242*_t457;
  const double _t535 = 0.038123052785999992*_t8;
  const double _t536 = 0.012707684261999998*_t212;
  const double _t537 = _t208*_t536;
  const double _t538 = 0.59436*_t9;
  const double _t539 = 0.14859*_t111;
  const double _t540 = _hc0[0]*_t538;
  const double _t541 = 0.39623999999999998*_t237;
  const double _t542 = _t21*_t411;
  const double _t543 = 1.78308*_hc0[5];
  const double _t544 = 0.59436*_t409;
  const double _t545 = 0.29718*_t414;
  const double _t546 = _t238*_t545;
  const double _t547 = _t211*_t241;
#endif

  const double f = _t27*_t36;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t36*_t39 + _t42*_t44;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t36*_t47 + _t42*_t49 + _t44*_t53 + _t55*_t59;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[3]*_t36 + _t42*_t70 - _t44*_t62 + _t53*_t65 + _t53*_t72 + 0.3e1*_t59*_t66 + _t63*_t64 + _t74*_t77;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc1[2]) * (_hc1[2]))*_t24*_t44*_t79 + 0.4e1*_hc2[3]*_t63 + _hc2[4]*_t36 - _t42*_t55*_t81 - 62.159999999999997*_t48*_t78 + 0.8e1*_t66*_t85 + 0.4e1*_t66*_t86 + _t70*_t87 - 46.619999999999997*_t71*_t78 + _t77*_t90 + _t82*_t83 + _t83*_t84 + _t86*_t93 + _t87*_t92 + 0.4e1*_t88*_t89 + _t88*_t97;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t121*_t36 + _t136*_t44;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t140*_t36 + _t141*_t42 + _t142*_t39 + _t148*_t44 + _t149*_t58;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _t136*_t70 + _t141*_t53 + _t142*_t47 + _t148*_t49 + _t148*_t72 + _t152*_t36 + _t153*_t63 + _t154*_t59 + _t155*_t156 + _t157*_t91 + _t162*_t44;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc2[3]*_t142 + _hc2[8]*_t36 - _t141*_t62 - _t149*_t81 + 0.3e1*_t152*_t63 + _t154*_t86 + 0.3e1*_t155*_t69 + _t157*_t174 + _t162*_t65 + 0.3e1*_t162*_t71 + _t166*_t82 + _t166*_t84 + _t167*_t85 + _t168*_t64 + _t169*_t88 + _t170*_t64 + 0.6e1*_t171*_t58 + _t172*_t70 + _t172*_t92 + 0.3e1*_t173*_t89 + _t173*_t97 + _t175*_t93 + _t44*(-_hc1[2]*_t164 - _hc1[2]*_t165 - _hc1[7]*_t61 - _t163*_t45);
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t121*_t176 + _t149*_t180 + _t227*_t36 + _t244*_t44;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t142*_t153 + _t148*_t245 + _t148*_t248 + _t149*_t251 + _t156*_t246 + _t244*_t71 + _t247*_t66 + _t247*_t91 + _t258*_t36 + _t259*_t42 + _t260*_t39 + _t270*_t44;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _t136*_t156*_t273 + 0.4e1*_t148*_t272 + _t148*_t280 + _t149*(-_hc1[2]*_t179 - _hc1[2]*_t231 - _hc1[7]*_t57 - _t177*_t45 + _t24*_t284*_t51 - _t249*_t67 - _t282*_t56 - _t283*_t37 - _t285*_t56 - _t286*_t56) + _t152*_t176 + _t155*_t276 + _t156*_t287 + _t162*_t245 + _t162*_t248 + _t167*_t175 + _t168*_t271 + _t170*_t271 + _t171*_t275 + _t174*_t247 + _t227*_t84 + _t244*_t70 + _t244*_t92 + 0.2e1*_t258*_t63 + _t259*_t53 + _t260*_t47 + _t270*_t49 + _t270*_t72 + _t274*_t47 + _t276*_t277 + _t276*_t281 + 0.2e1*_t278*_t89 + _t278*_t97 + _t36*(-_hc1[11]*_t252 + 0.13614299999999999*_hc1[2]*_t107*_t2*_t24*_t3*_t4*_t98 + 0.13614299999999999*_hc1[2]*_t109*_t118*_t2*_t20*_t3*_t4*_t98 - _hc1[2]*_t257 + 0.13614299999999999*_hc1[7]*_t2*_t20*_t24*_t3*_t4*_t98 - _hc1[7]*_t255 + _hc2[11] - _t150*_t253 - _t151*_t253 - _t182*_t20*_t45 - _t214*_t45 - _t279*_t46) + _t44*(-_hc1[11]*_t122 - _hc1[11]*_t34 - _hc1[2]*_t265 - _hc1[2]*_t267 - _hc1[2]*_t269 + ((_hc1[6]) * (_hc1[6]))*_t24*_t68 - _hc1[6]*_t289 - _hc1[7]*_t120*_t56 - _hc1[7]*_t179 - _hc1[7]*_t231 - _t139*_t283 - _t150*_t177 - _t151*_t177 - _t160*_t195 - _t160*_t225 - _t161*_t264 - _t161*_t268 - _t230*_t45 + _t24*_t290*_t51 - _t249*_t282 - _t249*_t285 - _t249*_t286 - _t261*_t45 - _t266*_t67 - _t279*_t50 - _t288*_t37);
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t149*_t309 + _t154*_t291 + _t227*_t298 + _t244*_t299 + _t244*_t310 + _t296*_t297 + _t36*_t379 + _t418*_t44;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _t148*_t422 + _t149*(-_hc1[1]*_t306 - _hc1[1]*_t308 - _hc1[10]*_t57 - _hc1[5]*_t289 - _hc1[6]*_t304 - _hc1[6]*_t428 - _t120*_t283 - _t196*_t429 - 10.359999999999999*_t213*_t41 - _t25*_t288 - _t250*_t301 - _t262*_t301 - _t264*_t430 - _t268*_t430 - _t283*_t99 - _t300*_t37 - _t427*_t94 - _t431*_t56) + _t155*_t309 + _t166*_t260 + _t166*_t274 + 0.3e1*_t170*_t227 + _t172*_t259 + _t172*_t419 + _t244*_t280 + 0.3e1*_t246*_t251 + _t251*_t423 + _t258*_t298 + _t270*_t299 + _t270*_t310 + _t272*_t425 + _t273*_t291 + _t275*_t287 + _t276*_t426 + _t277*_t309 + _t281*_t309 + _t297*(-_hc1[0]*_t165 - _hc1[1]*_t295 - _hc1[1]*_t385 - _hc1[5]*_t61 - _hc1[6]*_t73 - _t163*_t25 - _t41*_t424) + _t36*(0.40842899999999993*_hc1[1]*_t107*_t109*_t118*_t2*_t3*_t4*_t98 + 0.20421449999999997*_hc1[1]*_t109*_t2*_t20*_t224*_t3*_t4*_t98 + 0.20421449999999997*_hc1[1]*_t118*_t189*_t193*_t2*_t20*_t3*_t4*_t98 + 0.81685799999999986*_hc1[1]*_t2*_t20*_t24*_t3*_t311*_t4 + 0.20421449999999997*_hc1[1]*_t2*_t213*_t24*_t3*_t4*_t98 - _hc1[1]*_t225*_t315 - _hc1[1]*_t336*_t338 - _hc1[1]*_t378 + 0.20421449999999997*_hc1[10]*_t2*_t20*_t24*_t3*_t4*_t98 - _hc1[10]*_t24*_t315 - _hc1[10]*_t316 - _hc1[13]*_t252 + 0.40842899999999993*_hc1[6]*_t107*_t2*_t24*_t3*_t4*_t98 - _hc1[6]*_t107*_t319 + 0.40842899999999993*_hc1[6]*_t109*_t118*_t2*_t20*_t3*_t4*_t98 + _hc2[13] - _t137*_t313 - _t137*_t331 - _t138*_t312 - _t139*_t313 - _t139*_t331 - _t256*_t315 - _t320*_t432 - _t321*_t432 - _t329*_t433 - _t335*_t433 - _t360*_t37) + _t379*_t63 + _t418*_t48 + _t418*_t71 + _t420*_t89 + _t420*_t97 + _t44*(-_hc1[1]*_t196*_t424 - _hc1[10]*_t120*_t60 - _hc1[10]*_t295 - _hc1[10]*_t380 - _hc1[10]*_t382 - _hc1[10]*_t385 - _hc1[12]*_t37*_t40 - _hc1[13]*_t122 - _hc1[13]*_t34 - _hc1[6]*_t388 - _hc1[6]*_t389 - _hc1[6]*_t391 - _hc1[6]*_t398 - _hc1[9]*_t164 - _t139*_t383 - _t146*_t417 - _t146*_t437 - _t146*_t439 - _t146*_t441 - _t163*_t183 - _t163*_t196 - _t163*_t226 - _t184*_t434 - _t187*_t434 - _t188*_t434 - _t195*_t435 - _t225*_t435 - _t250*_t436 - _t262*_t436 - _t263*_t329 - _t263*_t335 - _t263*_t377 - _t337*_t429 - 5.1799999999999997*_t359*_t41 - 15.539999999999999*_t37*_t390 - _t386*_t427 - _t395*_t438 - _t399*_t438 - _t400*_t438 - _t424*_t431 - _t430*_t440);
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = 0.4e1*_t141*_t418 + 0.4e1*_t142*_t379 + _t149*(-_hc1[12]*_t57 - _hc1[5]*_t453 - _hc1[5]*_t456 - _hc1[5]*_t460 - _hc1[9]*_t443 - _hc1[9]*_t444 - _t107*_t449 - _t120*_t447 - _t123*_t436 - _t178*_t417 - _t178*_t441 + _t228*_t24*(0.4574766334319999*_t1*_t12 - 31.079999999999998*_t101 - 31.079999999999998*_t102 - 31.079999999999998*_t106) - _t234*_t454 + _t24*_t28*(0.22873831671599998*_t1*_t206*_t208*_t211 + 0.45747663343199996*_t104*_t211*rs + 0.15249221114399997*_t12 + 0.050830737047999994*_t206*_t208*_t348*_t8 + 0.025415368523999997*_t206*_t211*_t351*_t8 + 0.025415368523999997*_t208*_t211*_t354*_t356*_t8 - 5.1799999999999997*_t340 - 15.539999999999999*_t341 - 5.1799999999999997*_t342 - 15.539999999999999*_t343 - 5.1799999999999997*_t345 - 5.1799999999999997*_t346) - _t302*_t450 - _t305*_t329 - _t305*_t335 - _t329*_t397 - _t335*_t397 - _t384*_t80 - _t390*_t448 - _t392*_t424 - _t395*_t457 - 15.539999999999999*_t396 - _t399*_t457 - _t40*_t461 - _t400*_t457 - _t440*_t459 - _t446*_t56 - _t447*_t99 - _t451*_t452 - _t451*_t455 - _t458*_t56) + 0.4e1*_t169*_t420 + 0.8e1*_t244*_t419 + 0.4e1*_t246*_t309 + 0.3e1*_t248*_t418 + _t260*_t442 + _t274*_t442 + _t297*(-_hc1[0]*_t389 - _hc1[0]*_t398 - _hc1[5]*_t443 - _hc1[5]*_t444 - _hc1[9]*_t73 - _t123*_t424 + _t228*_t24*_t79 + _t24*_t28*(0.22873831671599995*_t12*rs - 7.7699999999999996*_t199 - 7.7699999999999996*_t200 - 15.539999999999999*_t201 - 7.7699999999999996*_t203 - 7.7699999999999996*_t205 + 0.038123052785999992*_t206*_t208*_t211*_t8) - _t25*_t383 - _t264*_t294 - _t268*_t294 - _t292*_t386 - _t302*_t80 - _t307*_t445 - _t392*_t445) + 0.2e1*_t309*_t423 + 0.3e1*_t309*_t426 + _t36*(0.81685799999999986*_hc1[0]*_t107*_t109*_t2*_t224*_t3*_t4*_t98 + 0.81685799999999986*_hc1[0]*_t107*_t118*_t189*_t193*_t2*_t3*_t4*_t98 + 3.2674319999999994*_hc1[0]*_t107*_t2*_t24*_t3*_t311*_t4 + 3.2674319999999994*_hc1[0]*_t109*_t118*_t2*_t20*_t3*_t311*_t4 + 0.81685799999999986*_hc1[0]*_t109*_t118*_t2*_t213*_t3*_t4*_t98 + 0.27228599999999997*_hc1[0]*_t109*_t2*_t20*_t3*_t376*_t4*_t98 + 0.27228599999999997*_hc1[0]*_t118*_t189*_t2*_t20*_t3*_t333*_t4*_t98 + 0.27228599999999997*_hc1[0]*_t118*_t193*_t2*_t20*_t3*_t322*_t326*_t4*_t98 + 0.54457199999999994*_hc1[0]*_t189*_t193*_t2*_t20*_t224*_t3*_t4*_t98 + 0.27228599999999997*_hc1[0]*_t2*_t24*_t3*_t359*_t4*_t98 - _hc1[0]*_t329*_t466 - _hc1[0]*_t335*_t466 - _hc1[0]*_t338*_t485 - _hc1[0]*_t377*_t466 + 0.27228599999999997*_hc1[12]*_t2*_t20*_t24*_t3*_t4*_t98 - _hc1[12]*_t24*_t466 - _hc1[12]*_t254*_t465 - _hc1[14]*_t252 + 1.6337159999999997*_hc1[5]*_t107*_t109*_t118*_t2*_t3*_t4*_t98 + 0.81685799999999986*_hc1[5]*_t109*_t2*_t20*_t224*_t3*_t4*_t98 + 0.81685799999999986*_hc1[5]*_t118*_t189*_t193*_t2*_t20*_t3*_t4*_t98 + 3.2674319999999994*_hc1[5]*_t2*_t20*_t24*_t3*_t311*_t4 + 0.81685799999999986*_hc1[5]*_t2*_t213*_t24*_t3*_t4*_t98 + 0.81685799999999986*_hc1[9]*_t107*_t2*_t24*_t3*_t4*_t98 - _hc1[9]*_t107*_t469 + 0.81685799999999986*_hc1[9]*_t109*_t118*_t2*_t20*_t3*_t4*_t98 + _hc2[14] - _t107*_t337*_t474 - _t120*_t489 - _t183*_t464 - _t183*_t471 - _t184*_t467 - _t186*_t336*_t474 - _t187*_t467 - _t188*_t467 - _t195*_t470 - _t195*_t472 - _t196*_t464 - _t196*_t471 - _t213*_t25*_t463 - _t225*_t470 - _t225*_t472 - _t226*_t464 - _t226*_t471 - _t25*_t7*(_hc0[0]*_t495 + 0.4e1*_hc0[12]*_t100 + _hc0[14]*_t18 + 0.4e1*_hc0[5]*_t339 + 0.6e1*_hc0[9]*_t198 + _t1*_t104*_t497 + _t104*_t496 + _t104*_t499*_t8 - 0.009812883599999999*_t212*_t512 - _t353*_t505 - 0.17663190479999999*_t498 - 0.17663190479999999*_t500 - _t501*_t504 - _t501*_t509 - _t501*_t511 - 0.1177546032*_t506 - 0.058877301599999994*_t508 - 0.058877301599999994*_t510 - _t513*_t514 - _t513*_t515) - 4.0842899999999993*_t26*_t462 - _t329*_t473 - _t330*_t524 - _t335*_t473 - _t377*_t473 - _t390*_t469 - _t476*_t478 - _t477*_t493 - _t478*_t484 - _t486*_t487 - _t487*_t488 - _t487*_t494 - _t489*_t99) + _t420*_t96*(-_hc1[0]*_t304 - _hc1[0]*_t428 - _hc1[5]*_t95 - _t123*_t56 + _t24*_t28*_t284 - _t292*_t94) + _t422*_t425 + _t44*(-_hc1[0]*_hc1[9]*_t455 - _hc1[12]*_t304 - _hc1[12]*_t428 - _hc1[14]*_t122 - _hc1[14]*_t34 - _hc1[5]*_t226*_t450 - 12.0*_hc1[5]*_t440 + ((_hc1[9]) * (_hc1[9]))*_t24*_t79 - 18.0*_hc1[9]*_t234 - _hc1[9]*_t453 - _hc1[9]*_t456 - _hc1[9]*_t460 - _t119*_t416*_t459 - 62.159999999999997*_t120*_t390 - _t120*_t525 - 10.359999999999999*_t123*_t359 - _t125*_t24*(1.18872*_hc0[0]*_t369*_t9 + 0.39623999999999998*_hc0[12]*_t132*_t30 + _hc0[14]*_t22*_t31 + 1.78308*_hc0[9]*_t407 + _t12*_t240*(-_t216*_t502 + _t361*(0.074325000000000002*_t9 + 0.046434375*rs + 1.0117875000000001) - 0.014865*_t98) - _t127*_t539 + _t128*(-0.029593598400000004*_t1 - 0.00031375515779999999*_t14 + 0.0053025753599999998*_t8 + 0.065591363520000001*rs - 0.058440355199999995) + _t132*_t21*_t408 - _t133*_t539 + _t181*(-0.14758056791999999*_t1 - 0.0059653972799999996*_t14 + 0.00028237964201999996*_t15 + 0.044390397599999999*_t8 + 0.26298159839999996*rs) + _t21*_t403 + 0.05572125*_t216*_t29 + _t221*_t542 + _t221*_t544 + 0.79247999999999996*_t237*_t369 + _t239*_t542 + _t239*_t544 + _t241*_t518 + _t347*_t546 + _t352*_t547 + _t358*_t547 + _t371*_t546 + _t372*_t540 + _t372*_t541 + _t374*_t540 + _t374*_t541 + _t401*_t538 + _t404*(-0.35064213119999993*_t1 - 0.029593598399999997*_t14 + 0.0031815452159999996*_t15 - 0.00012550206312*_t16 + 0.13118272703999997*_t8) + _t406*_t540 + _t406*_t541 + _t410*_t543 + _t413*_t543 + _t415*_t522 + _t462*(-0.040994602200000001*_t14 + 0.0073983996000000002*_t15 - 0.00066282191999999997*_t16 + 2.2411082700000002e-5*_t17 + 0.14610088799999998*_t8) + _t516*_t545 + _t6*(-0.00198846576*_t1 + 0.00015687757889999999*_t8 + 0.007398399600000001*rs - 0.0081989204400000001)) - 12.0*_t134*_t337 - _t184*_t526 - 41.439999999999998*_t186*_t337 - _t187*_t526 - _t188*_t526 - _t195*_t450*_t451 - _t195*_t534 - _t196*_t447 - _t213*_t449 - _t225*_t534 + _t228*_t24*(0.9149532668639998*_t12*rs - 31.079999999999998*_t199 - 31.079999999999998*_t200 - 62.159999999999997*_t201 - 31.079999999999998*_t203 - 31.079999999999998*_t205 + 0.15249221114399997*_t206*_t208*_t211*_t8) - _t228*_t452 - _t228*_t455 - _t232*_t524 - _t233*_t524 + _t24*_t28*(-2.5899999999999999*_hc0[0]*_t495 - 10.359999999999999*_hc0[12]*_t100 - 2.5899999999999999*_hc0[14]*_t18 - 10.359999999999999*_hc0[5]*_t339 - 15.539999999999999*_hc0[9]*_t198 - 2.5899999999999999*_t104*_t496 - 2.5899999999999999*_t105*_t499 - 2.5899999999999999*_t202*_t497 + 0.025415368523999997*_t212*_t512 + 0.45747663343199996*_t498 + 0.45747663343199996*_t500 + _t504*_t535 + _t505*_t536 + 0.30498442228799999*_t506 + 0.15249221114399997*_t508 + _t509*_t535 + 0.15249221114399997*_t510 + _t511*_t535 + _t514*_t537 + _t515*_t537) - _t249*_t461 - 20.719999999999999*_t292*_t359 - _t301*_t446 - _t301*_t458 - _t303*_t417 - _t303*_t437 - _t303*_t439 - _t303*_t441 - _t305*_t485 - _t307*_t436 - _t329*_t527 - _t329*_t528 - _t329*_t531 - _t335*_t527 - _t335*_t528 - _t335*_t531 - _t377*_t527 - _t377*_t531 - _t384*_t450 - _t392*_t436 - _t393*_t493 - _t394*_t493 - _t395*_t454 - _t397*_t485 - _t399*_t454 - _t400*_t454 - _t476*_t529 - _t476*_t530 - _t484*_t529 - _t484*_t530 - _t486*_t532 - _t486*_t533 - _t488*_t532 - _t488*_t533 - _t494*_t532 - _t494*_t533 - _t525*_t99);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_f(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[15];
  kcis_eps_0(p, rs, xt, _hc0);
  double _hc1[15];
  kcis_eps_1(p, rs, xt, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, z, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -z, _hc3);
  const double _t1 = -_hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t3 = _t2*(_hc2[0] + _hc3[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = -_hc0[1] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = -_hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = -_hc0[3] + _hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t2*(_hc2[1] - _hc3[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t2*(_hc2[2] + _hc3[2]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t2*(_hc2[3] - _hc3[3]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = -_hc0[5] + _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -_hc0[6] + _hc1[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = -_hc0[7] + _hc1[7];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = -_hc0[9] + _hc1[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = -_hc0[10] + _hc1[10];
  const double _t15 = -_hc0[12] + _hc1[12];
#endif

  const double f = _hc0[0] + _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1] + _t3*_t4;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2] + _t3*_t5;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[3] + _t3*_t6;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = _hc0[4] + _t3*(-_hc0[4] + _hc1[4]);
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t7;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t4*_t7;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t5*_t7;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _t6*_t7;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*_t8;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t4*_t8;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = _t5*_t8;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t9;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t4*_t9;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = _t1*_t2*(_hc2[4] + _hc3[4]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _t10*_t3;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[6] + _t11*_t3;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[7] + _t12*_t3;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc0[8] + _t3*(-_hc0[8] + _hc1[8]);
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t10*_t7;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t11*_t7;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = _t12*_t7;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t10*_t8;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = _t11*_t8;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t10*_t9;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _t13*_t3;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[10] + _t14*_t3;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc0[11] + _t3*(-_hc0[11] + _hc1[11]);
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t13*_t7;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t14*_t7;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t13*_t8;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _t15*_t3;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc0[13] + _t3*(-_hc0[13] + _hc1[13]);
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _t15*_t7;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _t3*(-_hc0[14] + _hc1[14]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void kcis_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1, _hc0);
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
  const double _t11 = (0.1e1 / (ts0));
  const double _t12 = (xs0 * xs0);
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t17 = (0.1e1 / (ts1));
  const double _t18 = (xs1 * xs1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / (ts1 * ts1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / (ts1 * ts1 * ts1));
  const double _t26 = (0.1e1 / 0.8e1)*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = (0.1e1 / (ts1 * ts1 * ts1 * ts1));
  const double _t28 = (0.3e1 / 0.8e1)*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / (ts0 * ts0));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (0.1e1 / (ts0 * ts0 * ts0));
  const double _t32 = (0.1e1 / 0.8e1)*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (0.1e1 / (ts0 * ts0 * ts0 * ts0));
  const double _t34 = (0.3e1 / 0.8e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = (0.1e1 / 0.8e1)*_t17;
  const double _t39 = (0.1e1 / 0.16e2)*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = (0.1e1 / 0.8e1)*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t24*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = (0.1e1 / 0.4e1)*xs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = (0.1e1 / 0.2e1)*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = (0.3e1 / 0.8e1)*xs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = (0.1e1 / 0.8e1)*_t11;
  const double _t60 = _t11*_t13;
  const double _t62 = (0.1e1 / 0.16e2)*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = (0.1e1 / 0.8e1)*_t29;
  const double _t65 = _t13*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t30*_t32;
  const double _t71 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = (0.1e1 / 0.4e1)*xs0;
  const double _t74 = _t62*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = (0.1e1 / 0.2e1)*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t13*_t68;
  const double _t77 = (0.3e1 / 0.8e1)*xs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = _t60*_t62;
  const double _t85 = _t2*_t6;
  const double _t87 = (0.1e1 / 0.48e2)*_t12;
  const double _t91 = (0.1e1 / 0.48e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = (0.1e1 / 0.24e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t24*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _t24*_t49;
  const double _t106 = (0.1e1 / 0.12e2)*_t8;
  const double _t107 = _t106*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _t35*xs1;
  const double _t116 = _hc0[5]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _hc0[5]*_t29;
  const double _t120 = (0.1e1 / 0.24e2)*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _t30*_t72;
  const double _t124 = _hc0[5]*_t68;
  const double _t127 = (0.1e1 / 0.12e2)*xs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = _t116*_t62;
  const double _t133 = (0.1e1 / (_t1 * _t1));
  const double _t134 = _t133*_t60;
  const double _t137 = (0.1e1 / 0.36e2)*_t12;
  const double _t138 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t139 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t140 = _t138*_t139;
  const double _t144 = (rs * rs);
  const double _t145 = (0.1e1 / 0.144e3)*_t144;
  const double _t146 = (0.1e1 / (_t7 * _t7));
  const double _t147 = (0.1e1 / 0.36e2)*_t146;
  const double _t149 = (POW_1_3(_t8) * POW_1_3(_t8));
  const double _t150 = _t138*_t149;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = (0.1e1 / 0.72e2)*_t144;
  const double _t164 = _t119*_t12;
  const double _t165 = _t133*_t65;
  const double _t168 = _t12*_t145;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _t30*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = _t133*_t161;
  const double _t176 = _t145*_t146;
  const double _t177 = _t40*xs1;
  const double _t183 = (0.1e1 / 0.36e2)*_t144;
  const double _t187 = _t60*xs0;
  const double _t188 = (0.1e1 / 0.18e2)*_t187;
  const double _t195 = _t63*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = (0.1e1 / 0.18e2)*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _hc0[9]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t198 = _t133*_t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t203 = _t202*_t60;
  const double _t204 = (rs * rs * rs);
  const double _t205 = (0.1e1 / 0.216e3)*_t204;
  const double _t208 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t212 = (0.1e1 / 0.12e2)*_t116*_t12;
  const double _t213 = _t197*_t62;
  const double _t214 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t215 = _t214*_t60;
  const double _t216 = (0.7e1 / 0.108e3)*_t12;
  const double _t217 = _t215*_t216;
  const double _t224 = _t183*_t215;
  const double _t226 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t227 = (0.7e1 / 0.108e3)*_t226;
  const double _t230 = _t183*_t226;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = _t205*_t208;
  const double _t235 = _hc0[9]*_t29;
  const double _t236 = _t214*_t65;
  const double _t237 = (0.1e1 / 0.108e3)*_t204;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = _t58*xs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t244 = _hc0[12]*_t11;
  const double _t247 = _t203*_t205;
  const double _t248 = _t116*xs0;
  const double _t249 = _hc0[9]*_t243;
  const double _t250 = (0.1e1 / 0.24e2)*_t144;
  const double _t252 = pow(_t1, -0.5e1);
  const double _t253 = (0.1e1 / 0.27e2)*_t204;
  const double _t255 = pow(_t7, -0.5e1);
  const double _t256 = _t12*_t197;
  const double _t257 = (0.1e1 / 0.648e3)*(rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t258 = _t3*_t4;
  const double _t262 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t275 = _t13*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t283 = _t2*_t87;
  const double _t284 = _t283*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t289 = _t283*_t65;
  const double _t290 = (0.1e1 / 0.24e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t297 = (0.1e1 / 0.12e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t299 = (0.1e1 / 0.24e2)*_t60;
  const double _t301 = _t299*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t304 = _t290*_t65;
  const double _t305 = _hc0[5]*_t58;
  const double _t306 = (0.1e1 / 0.12e2)*_t2;
  const double _t307 = _t187*_t297;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _t161*_t226;
  const double _t314 = _t133*_t301;
  const double _t315 = _t146*_t290;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t317 = _t161*_t214;
  const double _t319 = _t317*_t60;
  const double _t321 = (0.5e1 / 0.72e2)*_t144;
  const double _t322 = _t12*_t305;
  const double _t329 = _t60*_t72;
  const double _t336 = (0.1e1 / 0.9e1)*rs;
  const double _t343 = _t58*_t71;
  const double _t344 = _t2*_t343;
#endif
  double _hc1[35];
  gap_f(p, _t6, 0.1e1, xs0, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.1e1, _hc2);
  double _hc3[35];
  gap_f(p, _t10, -0.1e1, xs1, _hc3);
  double _hc4[35];
  gap_f(p, rs, z, xt, _hc4);
  const double _t14 = _hc1[0]*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / 0.16e2)*_t15;
  const double _t19 = _hc2[0] + 0.1e1;
  const double _t20 = _hc3[0]*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = (0.1e1 / 0.16e2)*_t21;
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t20*_t24;
  const double _t31 = _t14*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t20*_t35;
  const double _t37 = _t17*_t19;
  const double _t38 = _hc3[1]*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _t20*_t40;
  const double _t42 = _t19*_t23;
  const double _t43 = _hc3[1]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (0.1e1 / 0.4e1)*_t25;
  const double _t46 = _hc3[1]*_t19;
  const double _t47 = (0.3e1 / 0.8e1)*_hc3[1];
  const double _t48 = _t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc3[2]*_t37;
  const double _t51 = _t39*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _t19*_t45;
  const double _t55 = _hc3[3]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _hc3[2]*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t37*_t39;
  const double _t59 = _t14*_t58;
  const double _t61 = _hc1[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _t14*_t63;
  const double _t66 = _hc1[1]*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = (0.1e1 / 0.4e1)*_t31;
  const double _t69 = _hc1[1]*_t13;
  const double _t70 = (0.3e1 / 0.8e1)*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc1[2]*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc1[3]*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _hc1[2]*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = _hc0[5]*_hc1[0];
  const double _t82 = _t62*_t81;
  const double _t83 = _hc2[5]*_hc3[0];
  const double _t84 = _t39*_t83;
  const double _t86 = _hc1[15]*_t85;
  const double _t88 = _t86*_t87;
  const double _t89 = _hc3[15]*_t10;
  const double _t90 = _t18*_t37;
  const double _t92 = _t90*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _t48*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _t35*_t83;
  const double _t97 = _hc2[5]*_t17;
  const double _t98 = _hc3[1]*_t39;
  const double _t99 = _t37*xs1;
  const double _t100 = _t89*_t93;
  const double _t101 = _hc3[16]*_t10;
  const double _t102 = _t101*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _t40*_t83;
  const double _t104 = _hc2[5]*_t23;
  const double _t108 = _hc3[1]*_t49;
  const double _t109 = _hc3[2]*_t39;
  const double _t110 = _t37*_t93;
  const double _t111 = _hc3[17]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _t39*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t19*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _t58*_t81;
  const double _t117 = _hc1[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _t63*_t81;
  const double _t121 = _t120*_t86;
  const double _t122 = _hc1[16]*_t85;
  const double _t125 = _hc1[1]*_t72;
  const double _t126 = _hc1[2]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t129 = _hc0[9]*_hc1[0];
  const double _t130 = _t129*_t62;
  const double _t131 = _hc2[9]*_hc3[0];
  const double _t132 = _t131*_t39;
  const double _t135 = _hc1[15]*_t6;
  const double _t136 = _t134*_t135;
  const double _t141 = _hc1[25]*_t140;
  const double _t142 = _t134*_t141;
  const double _t143 = _t12*_t142;
  const double _t148 = _t147*_t90;
  const double _t151 = _hc3[25]*_t150;
  const double _t152 = _t146*_t151;
  const double _t153 = _t152*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _t104*_t18;
  const double _t155 = _t18*_t42;
  const double _t156 = _t147*_t155;
  const double _t157 = _t145*_t155;
  const double _t158 = (0.1e1 / 0.18e2)*_t89;
  const double _t159 = _t146*_t158;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _t24*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _t151*_t161;
  const double _t163 = _t146*_t162;
  const double _t166 = _t135*_t165;
  const double _t167 = _t141*_t165;
  const double _t169 = _t133*_t135;
  const double _t172 = _t131*_t35;
  const double _t173 = _hc2[9]*_t98;
  const double _t174 = _hc3[26]*_t150;
  const double _t175 = _t174*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _t154*_t93;
  const double _t179 = _t42*xs1;
  const double _t180 = _t146*_t174;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t181 = _hc2[9]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = _t146*_t37;
  const double _t184 = _hc3[27]*_t150;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = _t129*_t58;
  const double _t186 = _hc0[9]*_t117;
  const double _t189 = _hc1[16]*_t6;
  const double _t190 = _t137*_t189;
  const double _t191 = _t141*_t187;
  const double _t192 = _hc1[26]*_t140;
  const double _t193 = _t12*_t192;
  const double _t194 = _t145*_t193;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = _hc1[27]*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = _hc0[12]*_hc1[0];
  const double _t201 = _hc2[12]*_hc3[0]*_t39;
  const double _t206 = _hc1[31]*_t12;
  const double _t207 = _t205*_t206;
  const double _t209 = _hc3[31]*_t18;
  const double _t210 = _t209*_t37;
  const double _t211 = _t208*_t210;
  const double _t218 = _t133*_t141;
  const double _t219 = _t18*_t97;
  const double _t220 = (0.1e1 / 0.12e2)*_t219;
  const double _t221 = _t146*_t89;
  const double _t222 = _t181*_t39;
  const double _t223 = _t8*_t89;
  const double _t225 = _t12*_t141;
  const double _t228 = _t227*_t89;
  const double _t229 = (0.1e1 / 0.48e2)*_t152;
  const double _t231 = _t151*_t230;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _t209*_t42;
  const double _t234 = _hc2[9]*_t23;
  const double _t238 = _hc3[31]*_t99;
  const double _t239 = _hc3[32]*_t90;
  const double _t240 = _hc2[9]*_t114;
  const double _t241 = (0.1e1 / 0.18e2)*_t99;
  const double _t242 = _t144*_t151;
  const double _t245 = _hc1[31]*xs0;
  const double _t246 = _hc1[32]*_t12;
  const double _t251 = _t218*_t250;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t254 = _t206*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t259 = _hc1[34]*_t258;
  const double _t260 = _t12*_t259;
  const double _t261 = _t208*_t90;
  const double _t263 = _hc3[34]*_t262;
  const double _t264 = _t263*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t265 = _hc1[15]*_t258;
  const double _t266 = _hc3[15]*_t262;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _t266*_t48;
  const double _t268 = _t265*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t269 = _t19*_t266;
  const double _t270 = _hc3[16]*_t262;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t271 = _t270*_t37;
  const double _t272 = _hc3[17]*_t262;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t273 = _t13*_t265;
  const double _t274 = _hc1[16]*_t258;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t276 = _t274*_t60;
  const double _t277 = _hc1[17]*_t258;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t278 = _t274*_t72;
  const double _t279 = _t277*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t280 = _t2*_t265;
  const double _t281 = _t280*_t87;
  const double _t282 = _t141*rs;
  const double _t285 = _t266*_t90;
  const double _t286 = _t151*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t287 = _t104*_t39;
  const double _t288 = _t155*_t91;
  const double _t291 = _t141*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t292 = _t290*_t291;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t293 = _t266*_t93;
  const double _t294 = _t18*_t271;
  const double _t295 = _t174*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t296 = _t42*_t93;
  const double _t298 = _t297*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t300 = _t280*_t299;
  const double _t302 = _t291*_t301;
  const double _t303 = _t192*rs;
  const double _t308 = _t265*_t62;
  const double _t309 = _t214*_t254;
  const double _t310 = _t266*_t39;
  const double _t311 = _t181*_t310;
  const double _t313 = _t137*_t265;
  const double _t316 = _t151*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t318 = _t146*_t266;
  const double _t320 = _t133*_t265;
  const double _t323 = _t141*_t213;
  const double _t324 = _hc2[5]*_t18*_t35;
  const double _t325 = _t151*_t222;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t326 = _t151*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t327 = _t37*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t328 = _t13*_t141;
  const double _t330 = _hc1[31]*_t133;
  const double _t331 = _t12*_t330;
  const double _t332 = _hc3[31]*_t146;
  const double _t333 = _t290*_t332;
  const double _t334 = _t12*_t291;
  const double _t335 = _t151*_t93;
  const double _t337 = _hc1[31]*_t2;
  const double _t338 = _t337*_t71;
  const double _t339 = _hc3[31]*_t8;
  const double _t340 = _t339*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t341 = _t35*_t48;
  const double _t342 = _t341*_t8;
#endif

  const double f = _hc4[0] - _t11*_t16 - _t17*_t22;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t22*_t23;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = -_t25*_t26;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t21*_t28;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = -0.3e1 / 0.2e1*_t21/pow(ts1, 0.5e1);
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t16*_t29;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = -_t31*_t32;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _t15*_t34;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = -0.3e1 / 0.2e1*_t15/pow(ts0, 0.5e1);
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t36*xs1 - _t38*_t39;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _t39*_t43 + _t41*xs1;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_t44*xs1 - _t45*_t46;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = (0.3e1 / 0.4e1)*_t20*_t27*xs1 + _t27*_t47*_t48;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t36 - _t38*_t49 - _t39*_t50;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc3[2]*_t51 + _t41 + _t43*_t49;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = -_hc3[2]*_t53 - _t24*_t46*_t52 - _t44;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = 0;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = 0;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = 0;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_t37*_t47 - _t39*_t55 - _t50*_t54;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = _hc3[3]*_t51 + _t42*_t47 + _t42*_t56;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = -_hc3[4]*_t57 - 0.3e1 / 0.4e1*_t50 - _t52*_t55;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t59*xs0 - _t61*_t62;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _t62*_t66 + _t64*xs0;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = -_t67*xs0 - _t68*_t69;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = (0.3e1 / 0.4e1)*_t14*_t33*xs0 + _t33*_t70*_t71;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_t59 - _t61*_t72 - _t62*_t73;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = 0;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = 0;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = _hc1[2]*_t74 + _t64 + _t66*_t72;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = 0;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = -_hc1[2]*_t76 - _t30*_t69*_t75 - _t67;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_t60*_t70 - _t62*_t78 - _t73*_t77;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = _hc1[3]*_t74 + _t65*_t70 + _t65*_t79;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_hc1[4]*_t80 - 0.3e1 / 0.4e1*_t73 - _t75*_t78;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc4[1];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = 0;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = 0;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = 0;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = 0;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = 0;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = 0;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = 0;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = 0;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = 0;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = 0;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = 0;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = 0;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = 0;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = 0;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc4[2];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = 0;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = 0;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = 0;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = 0;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc4[3];
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc4[4];
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc4[5] - _t11*_t82 + _t17*_t84 + _t60*_t88 - _t89*_t92;
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = (0.1e1 / 0.48e2)*_hc3[15]*_t18*_t19*_t23*_t4*_t8*_t9*rs - _t23*_t84;
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t45*_t83 - _t89*_t95;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = (0.1e1 / 0.8e1)*_hc3[15]*_t18*_t19*_t27*_t4*_t8*_t9*rs - _t18*_t28*_t83;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t29*_t82 - _t65*_t88;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = 0;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = (0.1e1 / 0.24e2)*_hc1[15]*_t12*_t13*_t2*_t3*_t30*_t4*rs - _t68*_t81;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = 0;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _t12*_t34*_t81 - _t13*_t32*_t33*_t86;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t100*_t99 - 0.1e1 / 0.48e2*_t102*_t90 + _t96*xs1 + _t97*_t98;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = (0.1e1 / 0.24e2)*_hc3[15]*_t19*_t23*_t4*_t8*_t9*rs*xs1 + (0.1e1 / 0.48e2)*_hc3[16]*_t18*_t19*_t23*_t4*_t8*_t9*rs - _t103*xs1 - _t104*_t98;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = _hc2[5]*_hc3[1]*_t45 - _t101*_t95 + _t105*_t83 - _t107*_t19*_t24*_t89;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = 0;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = 0;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = 0;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -0.1e1 / 0.12e2*_t102*_t99 + _t108*_t97 + _t109*_t97 - _t110*_t89 - _t111*_t92 + _t96;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = (0.1e1 / 0.24e2)*_hc3[15]*_t19*_t23*_t4*_t8*_t9*rs + (0.1e1 / 0.12e2)*_hc3[16]*_t19*_t23*_t4*_t8*_t9*rs*xs1 + (0.1e1 / 0.48e2)*_hc3[17]*_t18*_t19*_t23*_t4*_t8*_t9*rs - _t103 - _t104*_t108 - _t104*_t109;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = 0;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = -_hc3[18]*_t10*_t92 + _hc3[3]*_t112 - _t102*_t113 - _t111*_t114*_t19*_t8 + _t47*_t97 + _t56*_t97;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = (0.1e1 / 0.24e2)*_hc1[15]*_t11*_t13*_t2*_t3*_t4*rs*xs0 + (0.1e1 / 0.48e2)*_hc1[16]*_t11*_t12*_t13*_t2*_t3*_t4*rs - _t115*xs0 - _t116*_t117;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = 0;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = 0;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = _t117*_t119 + _t118*xs0 - _t121*xs0 - _t122*_t65*_t87;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = 0;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = -_hc1[1]*_t124 + (0.1e1 / 0.12e2)*_hc1[15]*_t13*_t2*_t3*_t30*_t4*rs*xs0 + (0.1e1 / 0.24e2)*_hc1[16]*_t12*_t13*_t2*_t3*_t30*_t4*rs - _t123*_t81;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = 0;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = 0;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = (0.1e1 / 0.24e2)*_hc1[15]*_t11*_t13*_t2*_t3*_t4*rs + (0.1e1 / 0.12e2)*_hc1[16]*_t11*_t13*_t2*_t3*_t4*rs*xs0 + (0.1e1 / 0.48e2)*_hc1[17]*_t11*_t12*_t13*_t2*_t3*_t4*rs - _t115 - _t116*_t125 - _t116*_t126;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = 0;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = -_hc1[17]*_t65*_t85*_t87 + _t118 + _t119*_t125 + _t119*_t126 - _t121 - _t122*_t127*_t65;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = (0.1e1 / 0.8e1)*_hc1[16]*_t11*_t13*_t2*_t3*_t4*rs + (0.1e1 / 0.8e1)*_hc1[17]*_t11*_t13*_t2*_t3*_t4*rs*xs0 + (0.1e1 / 0.48e2)*_hc1[18]*_t11*_t12*_t13*_t2*_t3*_t4*rs - _hc1[3]*_t128 - _t116*_t70 - _t116*_t79;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc4[6];
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = 0;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = 0;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = 0;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = 0;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = 0;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = 0;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = 0;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = 0;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = 0;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc4[7];
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = 0;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = 0;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = 0;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc4[8];
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.24e2)*_hc0[5]*_hc1[15]*_t11*_t12*_t2*_t3*_t4*rs + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[15]*_t17*_t18*_t4*_t8*_t9*rs + _hc4[9] - _t11*_t130 - _t132*_t17 - _t136*_t137 - _t143*_t145 - _t145*_t153 - _t148*_t89;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = -_t100*_t154 + _t132*_t23 + _t152*_t157 + _t156*_t89;
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = (0.1e1 / 0.12e2)*_hc2[5]*_hc3[15]*_t18*_t24*_t4*_t8*_t9*rs - _t131*_t45 - _t159*_t160 - _t160*_t163;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _t130*_t29 + _t137*_t166 - 0.1e1 / 0.24e2*_t164*_t86 + _t167*_t168;
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = 0;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = (0.1e1 / 0.12e2)*_hc0[5]*_hc1[15]*_t12*_t2*_t3*_t30*_t4*rs - _t129*_t68 - _t141*_t170*_t171 - 0.1e1 / 0.18e2*_t169*_t170;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = (0.1e1 / 0.12e2)*_hc2[5]*_hc3[15]*_t17*_t4*_t8*_t9*rs*xs1 + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[16]*_t17*_t18*_t4*_t8*_t9*rs - _t101*_t148 - _t159*_t99 - _t163*_t99 - _t17*_t173 - _t172*xs1 - _t175*_t176;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = _t101*_t156 - _t101*_t178 - _t104*_t107*_t89 + _t131*_t177 + _t157*_t180 + _t159*_t179 + _t163*_t179 + _t173*_t23;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = 0;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = (0.1e1 / 0.12e2)*_hc2[5]*_hc3[15]*_t17*_t4*_t8*_t9*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc3[16]*_t17*_t4*_t8*_t9*rs*xs1 + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[17]*_t17*_t18*_t4*_t8*_t9*rs - 0.1e1 / 0.9e1*_t101*_t146*_t99 - _t108*_t181 - _t109*_t181 - _t111*_t148 - _t158*_t182 - _t162*_t182 - _t172 - _t176*_t184*_t90 - _t180*_t183*_t99;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = (0.1e1 / 0.12e2)*_hc0[5]*_hc1[15]*_t11*_t2*_t3*_t4*rs*xs0 + (0.1e1 / 0.24e2)*_hc0[5]*_hc1[16]*_t11*_t12*_t2*_t3*_t4*rs - _t11*_t186 - _t134*_t190 - _t134*_t194 - _t169*_t188 - _t171*_t191 - _t185*xs0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = 0;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = -_t119*_t127*_t86 - 0.1e1 / 0.24e2*_t122*_t164 + _t129*_t195 + _t161*_t167*xs0 + _t165*_t190 + _t165*_t194 + _t166*_t196 + _t186*_t29;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = (0.1e1 / 0.12e2)*_hc0[5]*_hc1[15]*_t11*_t2*_t3*_t4*rs + (0.1e1 / 0.6e1)*_hc0[5]*_hc1[16]*_t11*_t2*_t3*_t4*rs*xs0 + (0.1e1 / 0.24e2)*_hc0[5]*_hc1[17]*_t11*_t12*_t2*_t3*_t4*rs - _hc1[17]*_t134*_t137*_t6 - _t125*_t197 - _t126*_t197 - _t134*_t168*_t199 - 0.1e1 / 0.18e2*_t136 - _t142*_t161 - _t183*_t192*_t198 - _t185 - 0.1e1 / 0.9e1*_t189*_t198;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc4[10];
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = 0;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = 0;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = 0;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc4[11];
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc4[12] - _t11*_t200*_t62 - _t116*_t144*_t218*_t87 + _t135*_t217 + _t144*_t219*_t229 - _t169*_t212 + _t17*_t201 + _t203*_t207 - _t205*_t211 + _t213*_t86 + _t220*_t221 - _t222*_t223 + _t224*_t225 - _t228*_t90 - _t231*_t90;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = -_t144*_t154*_t229 - 0.1e1 / 0.12e2*_t154*_t221 + _t155*_t228 + _t155*_t231 - _t201*_t23 + _t223*_t234*_t39 + _t232*_t233;
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = (0.1e1 / 0.16e2)*_hc0[12]*_hc1[0]*_t12*_t29 + (0.1e1 / 0.12e2)*_hc0[5]*_hc1[15]*_t12*_t133*_t29*_t3*_t4*rs + (0.1e1 / 0.48e2)*_hc0[5]*_hc1[25]*_t12*_t133*_t138*_t139*_t144*_t29 - _t135*_t216*_t236 - _t183*_t225*_t236 - _t202*_t207*_t65 - _t235*_t62*_t86;
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = (0.1e1 / 0.8e1)*_hc2[12]*_hc3[0]*_t17*xs1 + (0.1e1 / 0.16e2)*_hc2[12]*_hc3[1]*_t17*_t18 + (0.1e1 / 0.6e1)*_hc2[5]*_hc3[15]*_t146*_t17*_t4*_t9*rs*xs1 + (0.1e1 / 0.12e2)*_hc2[5]*_hc3[16]*_t146*_t17*_t18*_t4*_t9*rs + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[25]*_t138*_t144*_t146*_t149*_t17*xs1 + (0.1e1 / 0.48e2)*_hc2[5]*_hc3[26]*_t138*_t144*_t146*_t149*_t17*_t18 - _t101*_t227*_t90 - _t102*_t222 - _t175*_t230 - _t208*_t237*_t238 - _t223*_t240 - _t226*_t241*_t242 - 0.7e1 / 0.54e2*_t226*_t89*_t99 - _t232*_t239;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_t116*_t133*_t144*_t192*_t87 - _t117*_t244 + _t122*_t213 - _t133*_t189*_t212 + (0.7e1 / 0.54e2)*_t135*_t215*xs0 + _t141*_t144*_t196*_t215 - 0.1e1 / 0.6e1*_t169*_t248 + _t189*_t217 + _t193*_t224 - _t200*_t243 + _t203*_t237*_t245 + _t246*_t247 - _t248*_t251 + _t249*_t86;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc4[13];
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.1e1 / 0.12e2)*_hc0[12]*_hc1[15]*_t11*_t12*_t2*_t3*_t4*rs - _hc0[14]*_hc1[0]*_t11*_t62 + (0.7e1 / 0.27e2)*_hc0[5]*_hc1[15]*_t11*_t12*_t214*_t3*_t4*rs + (0.1e1 / 0.9e1)*_hc0[5]*_hc1[25]*_t11*_t12*_t138*_t139*_t144*_t214 + (0.1e1 / 0.54e2)*_hc0[5]*_hc1[31]*_t11*_t12*_t202*_t204 + (0.1e1 / 0.12e2)*_hc2[12]*_hc3[15]*_t17*_t18*_t4*_t8*_t9*rs - _hc2[14]*_hc3[0]*_t17*_t39 + (0.7e1 / 0.27e2)*_hc2[5]*_hc3[15]*_t17*_t18*_t226*_t4*_t9*rs + (0.1e1 / 0.9e1)*_hc2[5]*_hc3[25]*_t138*_t144*_t149*_t17*_t18*_t226 + (0.1e1 / 0.54e2)*_hc2[5]*_hc3[31]*_t17*_t18*_t204*_t208 + _hc4[14] - 0.35e2 / 0.162e3*_t12*_t135*_t203 - 0.10e2 / 0.81e2*_t144*_t203*_t225 - 0.1e1 / 0.6e1*_t146*_t18*_t181*_t89 - _t152*_t18*_t181*_t250 - 0.1e1 / 0.6e1*_t169*_t256 - _t210*_t253*_t255 - 0.10e2 / 0.81e2*_t242*_t261 - _t251*_t256 - _t252*_t253*_t254 - _t252*_t257*_t260*_t60 - _t255*_t257*_t264 - 0.35e2 / 0.162e3*_t261*_t89;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[15] - _t265*_t80 - _t266*_t57;
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t266*_t51;
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = -_t266*_t53;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _t267*_t28;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t265*_t74;
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = 0;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = -_t265*_t76;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = 0;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _t268*_t34;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_t114*_t269 - _t270*_t57;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _t177*_t269 + _t270*_t51;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = -_t105*_t269 - _t270*_t53;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = 0;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = 0;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = 0;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_t113*_t266 - _t271*_t49 - _t272*_t57;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = _t269*_t40 + _t270*_t42*_t49 + _t272*_t51;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = 0;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = -_hc3[18]*_t262*_t57 - 0.3e1 / 0.8e1*_t271 - _t272*_t37*_t54;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_t243*_t273 - _t274*_t80;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = 0;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = 0;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = _t195*_t273 + _t274*_t74;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = 0;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = -_t123*_t273 - _t274*_t76;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_t265*_t275 - _t276*_t72 - _t277*_t80;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = 0;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = _t273*_t63 + _t277*_t74 + _t278*_t65;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -_hc1[18]*_t258*_t80 - 0.3e1 / 0.8e1*_t276 - _t279*_t77;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc4[16];
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = 0;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = 0;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = 0;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = 0;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = 0;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = 0;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = 0;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = 0;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = 0;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc4[17];
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = 0;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = 0;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = 0;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc4[18];
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc4[19] + _t112*_t266 - _t128*_t265 + _t281*_t60 + _t282*_t284 - _t285*_t91 - _t286*_t92;
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = -_t266*_t287 + _t266*_t288 + _t286*_t288;
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = (0.1e1 / 0.8e1)*_hc2[5]*_hc3[15]*_t18*_t24*_t4*_t9 - _t267*_t94 - _t286*_t95;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = (0.1e1 / 0.16e2)*_hc0[5]*_hc1[15]*_t12*_t29*_t3*_t4 - _t281*_t65 - _t282*_t289;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = 0;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = -_t124*_t265 + _t170*_t292 + (0.1e1 / 0.24e2)*_t2*_t268*_t30;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = (0.1e1 / 0.8e1)*_hc2[5]*_hc3[15]*_t17*_t4*_t9*xs1 + (0.1e1 / 0.16e2)*_hc2[5]*_hc3[16]*_t17*_t18*_t4*_t9 - _t286*_t93*_t99 - _t293*_t99 - _t294*_t91 - _t295*_t92;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = -_hc2[5]*_t177*_t266 + _t266*_t296*xs1 - _t270*_t287 + _t270*_t288 + _t286*_t296*xs1 + _t288*_t295;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = 0;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = (0.1e1 / 0.8e1)*_hc2[5]*_hc3[15]*_t17*_t4*_t9 + (0.1e1 / 0.4e1)*_hc2[5]*_hc3[16]*_t17*_t4*_t9*xs1 + (0.1e1 / 0.16e2)*_hc2[5]*_hc3[17]*_t17*_t18*_t4*_t9 - _t107*_t271 - _t110*_t266 - _t110*_t286 - _t174*_t298*_t8 - _t184*_t92*rs - _t272*_t92;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc0[5]*_t243*_t265 - _t128*_t274 + _t276*_t283 + _t284*_t303 + _t300*xs0 + _t302*xs0;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = 0;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = (0.1e1 / 0.8e1)*_hc0[5]*_hc1[15]*_t29*_t3*_t4*xs0 + (0.1e1 / 0.16e2)*_hc0[5]*_hc1[16]*_t12*_t29*_t3*_t4 - _t120*_t280*xs0 - _t274*_t289 - _t289*_t303 - _t291*_t304*xs0;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_t116*_t278 - _t128*_t277 + _t192*_t2*_t307 + _t199*_t284*rs - _t265*_t305 + _t276*_t306*xs0 + _t279*_t283 + _t300 + _t302;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc4[20];
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = 0;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = 0;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc4[21];
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.24e2)*_hc0[5]*_hc1[15]*_t11*_t12*_t2*_t3*_t4 + (0.1e1 / 0.24e2)*_hc0[5]*_hc1[25]*_t11*_t12*_t138*_t139*_t2*rs + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[15]*_t17*_t18*_t4*_t8*_t9 + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[25]*_t138*_t149*_t17*_t18*_t8*rs + _hc4[22] - _t134*_t313 - _t147*_t285 - _t161*_t309 - _t197*_t308 - _t210*_t312 - _t225*_t314 - _t311 - _t316*_t90;
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = -_t154*_t293 + _t155*_t316 + _t156*_t266 - _t178*_t286 + _t233*_t312 + _t234*_t310;
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _t12*_t218*_t304 - 0.1e1 / 0.24e2*_t164*_t280 - _t164*_t292 + _t165*_t313 + _t206*_t317*_t65 + _t235*_t308;
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = (0.1e1 / 0.12e2)*_hc2[5]*_hc3[15]*_t17*_t4*_t8*_t9*xs1 + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[16]*_t17*_t18*_t4*_t8*_t9 + (0.1e1 / 0.12e2)*_hc2[5]*_hc3[25]*_t138*_t149*_t17*_t8*rs*xs1 + (0.1e1 / 0.24e2)*_hc2[5]*_hc3[26]*_t138*_t149*_t17*_t18*_t8*rs - _t147*_t294 - _t152*_t298 - _t175*_t315 - _t222*_t270 - _t230*_t238 - _t239*_t312 - _t240*_t266 - _t241*_t318;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = (0.1e1 / 0.12e2)*_hc0[5]*_hc1[15]*_t11*_t2*_t3*_t4*xs0 + (0.1e1 / 0.24e2)*_hc0[5]*_hc1[16]*_t11*_t12*_t2*_t3*_t4 + (0.1e1 / 0.12e2)*_hc0[5]*_hc1[25]*_t11*_t138*_t139*_t2*rs*xs0 + (0.1e1 / 0.24e2)*_hc0[5]*_hc1[26]*_t11*_t12*_t138*_t139*_t2*rs - _t133*_t137*_t276 - _t188*_t320 - _t193*_t314 - _t213*_t274 - _t218*_t307 - _t224*_t245 - _t246*_t319 - _t249*_t265;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc4[23];
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc2[12]*_t17*_t310 + _hc4[24] - _t116*_t206*_t214*_t250 + _t146*_t286*_t324 + _t2*_t323*rs + _t203*_t206*_t321 + _t209*_t226*_t250*_t97 - _t211*_t321 - _t212*_t320 + _t213*_t280 + (0.13e2 / 0.108e3)*_t215*_t225*rs + _t217*_t265 - _t218*_t322*rs + _t220*_t318 - 0.13e2 / 0.108e3*_t226*_t286*_t90 - _t227*_t285 - _t232*_t264 - _t244*_t308 + _t247*_t260 - _t311*_t8 - _t325*_t8*rs;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[25] - _t141*_t80 - _t151*_t57;
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t151*_t51;
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = -_t151*_t53;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _t141*_t74;
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = 0;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = -_t141*_t76;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_t114*_t326 - _t174*_t57;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = _t174*_t51 + _t177*_t326;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = 0;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = -_t113*_t151 - _t174*_t327 - _t184*_t57;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_t192*_t80 - _t243*_t328;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = 0;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = _t192*_t74 + _t195*_t328;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_t141*_t275 - _t192*_t329 - _t199*_t80;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc4[26];
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = 0;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = 0;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = 0;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc4[27];
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc4[28] + _t112*_t151 - _t128*_t141 + _t299*_t334 + _t301*_t331 - _t333*_t90 - _t335*_t90;
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = -_t151*_t287 + _t155*_t333 + _t155*_t335;
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = (0.1e1 / 0.16e2)*_hc0[5]*_hc1[25]*_t12*_t138*_t139*_t29 - _t120*_t334 - _t304*_t331;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = (0.1e1 / 0.8e1)*_hc2[5]*_hc3[25]*_t138*_t149*_t17*xs1 + (0.1e1 / 0.16e2)*_hc2[5]*_hc3[26]*_t138*_t149*_t17*_t18 - _t106*_t151*_t99 - _t175*_t93 - _t239*_t315 - _t297*_t332*_t99;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = -_hc0[5]*_t141*_t243 - _t128*_t192 + _t191*_t306 + _t193*_t2*_t299 + _t246*_t314 + _t307*_t330;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc4[29];
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = (0.1e1 / 0.12e2)*_hc0[5]*_hc1[25]*_t11*_t12*_t138*_t139*_t2 + (0.1e1 / 0.12e2)*_hc0[5]*_hc1[31]*_t11*_t12*_t133*rs + (0.1e1 / 0.12e2)*_hc2[5]*_hc3[25]*_t138*_t149*_t17*_t18*_t8 + (0.1e1 / 0.12e2)*_hc2[5]*_hc3[31]*_t146*_t17*_t18*rs + _hc4[30] - 0.5e1 / 0.72e2*_t143 - 0.5e1 / 0.72e2*_t153 - _t210*_t226*_t336 - _t260*_t319 - _t264*_t312 - _t309*_t336 - _t323 - _t325;
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc4[31] - _t338*_t58 - _t340*_t35;
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _t340*_t40;
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _t338*_t63;
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = -_hc3[32]*_t342 - _t327*_t339;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc1[32]*_t344 - _t329*_t337;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc4[32];
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc1[34]*_t12*_t133*_t299*_t6 - 0.1e1 / 0.24e2*_hc3[34]*_t10*_t146*_t90 + _hc4[33] - _t322*_t337 + _t324*_t339 + _t330*_t343 - _t332*_t341;
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc4[34] - _t259*_t344 - _t263*_t342;
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_f_z1(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  kcis_eps_0(p, rs, xt, _hc0);
  double _hc1[15];
  kcis_eps_1(p, rs, xt, _hc1);
  const double _t1 = M_CBRT2;
  const double _t2 = (0.2e1*_t1 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t1 - 0.2e1);

  const double f = _hc0[0] + _t2*(-_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1] + _t2*(-_hc0[1] + _hc1[1]);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2] + _t2*(-_hc0[2] + _hc1[2]);
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[3] + _t2*(-_hc0[3] + _hc1[3]);
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = _hc0[4] + _t2*(-_hc0[4] + _hc1[4]);
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _t2*(-_hc0[5] + _hc1[5]);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[6] + _t2*(-_hc0[6] + _hc1[6]);
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[7] + _t2*(-_hc0[7] + _hc1[7]);
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc0[8] + _t2*(-_hc0[8] + _hc1[8]);
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _t2*(-_hc0[9] + _hc1[9]);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[10] + _t2*(-_hc0[10] + _hc1[10]);
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc0[11] + _t2*(-_hc0[11] + _hc1[11]);
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _t2*(-_hc0[12] + _hc1[12]);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc0[13] + _t2*(-_hc0[13] + _hc1[13]);
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[14] + _t2*(-_hc0[14] + _hc1[14]);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_f_zm1(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  kcis_eps_0(p, rs, xt, _hc0);
  double _hc1[15];
  kcis_eps_1(p, rs, xt, _hc1);
  const double _t1 = M_CBRT2;
  const double _t2 = (0.2e1*_t1 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t1 - 0.2e1);

  const double f = _hc0[0] + _t2*(-_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1] + _t2*(-_hc0[1] + _hc1[1]);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2] + _t2*(-_hc0[2] + _hc1[2]);
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[3] + _t2*(-_hc0[3] + _hc1[3]);
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = _hc0[4] + _t2*(-_hc0[4] + _hc1[4]);
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _t2*(-_hc0[5] + _hc1[5]);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[6] + _t2*(-_hc0[6] + _hc1[6]);
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[7] + _t2*(-_hc0[7] + _hc1[7]);
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc0[8] + _t2*(-_hc0[8] + _hc1[8]);
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _t2*(-_hc0[9] + _hc1[9]);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[10] + _t2*(-_hc0[10] + _hc1[10]);
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc0[11] + _t2*(-_hc0[11] + _hc1[11]);
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _t2*(-_hc0[12] + _hc1[12]);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc0[13] + _t2*(-_hc0[13] + _hc1[13]);
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[14] + _t2*(-_hc0[14] + _hc1[14]);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void gap_f_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[15];
  kcis_eps_0(p, rs, xt, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1];
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2];
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[3];
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = _hc0[4];
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[6];
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[7];
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = _hc0[8];
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[10];
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _hc0[11];
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = _hc0[13];
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[14];
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_KCISK_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_kcisk.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = _t3*_t4;
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = POW_1_3(0.6e1);
  const double _t12 = _t11*_t2;
  const double _t13 = (0.1e1 / (ta));
  const double _t14 = xc_expm1(xc_log1p(0)) + 0.1e1;
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / 0.16e2)*_t15;
  const double _t17 = (0.1e1 / (na));
  const double _t20 = _t16*_t17;
  double _hc0[15];
  gap_f_z1(p, _t5, _t10, _hc0);
  double _hc1[15];
  gap_f_zm1(p, _t5, _t10, _hc1);
  double _hc2[15];
  gap_f_z0(p, _t12*_t4, _t9, _hc2);
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = _t16*_t18;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = -_hc2[0] + _t19*gaa + _t21*gaa;
  const double zk = -_t22;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t24 = _t23*_t7;
  const double _t25 = (0.4e1 / 0.3e1)*_t24;
  const double _t26 = (0.1e1 / 0.6e1)*_t8;
  const double _t28 = (0.1e1 / (na * na));
  const double _t29 = _t26*_t3;
  const double _t30 = _t25*_t6;
  const double _t35 = (0.1e1 / (_t7));
  const double _t37 = (0.1e1 / 0.32e2)*_t15;
  const double _t38 = _t24*_t37;
  const double _t42 = (0.1e1 / (ta * ta));
  const double _t43 = (0.1e1 / 0.16e2)*_t42;
  const double _t45 = _t14*_t43;
  const double _t27 = _hc2[5]*_t12;
  const double _t31 = -_hc0[1]*_t30 - _hc0[5]*_t29;
  const double _t32 = _t20*_t31;
  const double _t33 = -_hc1[1]*_t30 - _hc1[5]*_t29;
  const double _t34 = _t20*_t33;
  const double _t36 = _hc0[1]*_t6;
  const double _t39 = _hc1[1]*_t6;
  const double _t40 = -0.1e1 / 0.2e1*_hc2[1]*_t35*_t8 + _t19 + _t21 + _t36*_t38 + _t38*_t39;
  const double _t41 = _t14*_t18;
  const double _t44 = _t41*_t43;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _t17*_t46;
  const double _t48 = _t44*gaa + _t47*gaa;
  const double dF_dna = -_t22 + na*((0.1e1 / 0.16e2)*_hc0[0]*_t13*_t14*_t28*gaa + (0.1e1 / 0.16e2)*_hc1[0]*_t13*_t14*_t28*gaa - _hc2[1]*_t25 - _t26*_t27 - _t32*gaa - _t34*gaa);
  const double dF_dgaa = -_t40*na;
  const double dF_dta = _t48*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t49 = (0.1e1 / 0.8e1)*_t15;
  const double _t50 = _t17*_t49;
  const double _t53 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t54 = (0.1e1 / (na * na * na));
  const double _t59 = _t12*_t26;
  const double _t62 = (0.2e1 / 0.9e1)*_t23;
  const double _t63 = _t3*_t62;
  const double _t64 = (0.28e2 / 0.9e1)*_t53*_t7;
  const double _t65 = _t6*_t64;
  const double _t74 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t78 = (0.2e1 / 0.3e1)*_t23;
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = _t35*_t79;
  const double _t81 = (0.1e1 / 0.12e2)*_t12;
  const double _t82 = _t80*_t81;
  const double _t83 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t84 = _t75*_t83;
  const double _t85 = _t35*_t78;
  const double _t86 = _t6*_t85;
  const double _t87 = (0.1e1 / 0.6e1)*_t80;
  const double _t88 = M_CBRT3;
  const double _t89 = _t2*_t88;
  const double _t92 = _t20*gaa;
  const double _t93 = _t87*_t89;
  const double _t98 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t100 = (0.1e1 / (gaa));
  const double _t101 = (0.1e1 / 0.64e2)*_t15;
  const double _t105 = _t15*_t23;
  const double _t106 = _t35*_t6;
  const double _t107 = (0.3e1 / 0.64e2)*_t106;
  const double _t111 = _t14*_t42;
  const double _t112 = (0.1e1 / 0.32e2)*_t111;
  const double _t116 = (0.1e1 / (ta * ta * ta));
  const double _t117 = (0.1e1 / 0.8e1)*_t116;
  const double _t120 = _t117*_t17;
  const double _t51 = _t31*_t50;
  const double _t52 = _t33*_t50;
  const double _t55 = _hc0[0]*_t54;
  const double _t56 = _t49*_t55;
  const double _t57 = _hc1[0]*_t49*_t54;
  const double _t58 = (0.4e1 / 0.3e1)*_hc2[2];
  const double _t60 = -_hc2[6]*_t59 - _t24*_t58;
  const double _t61 = -_hc2[6]*_t25 - _hc2[9]*_t59;
  const double _t66 = -_hc0[6]*_t30 - _hc0[9]*_t29;
  const double _t67 = -_hc0[2]*_t30 - _hc0[6]*_t29;
  const double _t68 = _hc0[1]*_t65 + _hc0[5]*_t63 - _t29*_t66 - _t30*_t67;
  const double _t69 = _t20*_t68;
  const double _t70 = -_hc1[6]*_t30 - _hc1[9]*_t29;
  const double _t71 = -_hc1[2]*_t30 - _hc1[6]*_t29;
  const double _t72 = _hc1[1]*_t65 + _hc1[5]*_t63 - _t29*_t70 - _t30*_t71;
  const double _t73 = _t20*_t72;
  const double _t76 = _hc2[2]*_t75;
  const double _t77 = _hc2[1]*_t35;
  const double _t90 = _hc0[6]*_t89;
  const double _t91 = -_hc0[1]*_t86 - _hc0[2]*_t84 - _t87*_t90;
  const double _t94 = -_hc1[1]*_t86 - _hc1[2]*_t84 - _hc1[6]*_t93;
  const double _t95 = _hc0[0]*_t28;
  const double _t96 = _t45*_t95;
  const double _t97 = _t28*_t46;
  const double _t99 = _hc2[1]*_t98;
  const double _t102 = _hc0[2]*_t83;
  const double _t103 = _t102*_t74;
  const double _t104 = _hc1[2]*_t83;
  const double _t108 = _hc0[1]*_t107;
  const double _t109 = _hc1[1]*_t107;
  const double _t110 = -0.1e1 / 0.4e1*_hc2[2]*_t100*_t79 + _t101*_t103 + _t101*_t104*_t74 + _t105*_t108 + _t105*_t109 + (0.1e1 / 0.4e1)*_t8*_t99;
  const double _t113 = _t24*_t36;
  const double _t114 = _t24*_t39;
  const double _t115 = _t112*_t113 + _t112*_t114 + _t44 + _t47;
  const double _t118 = _t117*_t41;
  const double _t119 = _hc1[0]*_t14;
  const double _t121 = _t119*_t120;
  const double _t122 = _t118*gaa + _t121*gaa;
  const double d2F_dna2 = (0.1e1 / 0.8e1)*_hc0[0]*_t13*_t14*_t28*gaa + (0.1e1 / 0.8e1)*_hc1[0]*_t13*_t14*_t28*gaa - 0.8e1 / 0.3e1*_hc2[1]*_t24 - 0.1e1 / 0.3e1*_t27*_t8 - _t51*gaa - _t52*gaa + na*((0.28e2 / 0.9e1)*_hc2[1]*_t53*_t7 + (0.2e1 / 0.9e1)*_hc2[5]*_t11*_t2*_t23 + (0.1e1 / 0.8e1)*_t13*_t14*_t28*_t31*gaa + (0.1e1 / 0.8e1)*_t13*_t14*_t28*_t33*gaa - _t25*_t60 - _t56*gaa - _t57*gaa - _t59*_t61 - _t69*gaa - _t73*gaa);
  const double d2F_dna_dgaa = -_t40 + na*((0.1e1 / 0.16e2)*_hc0[0]*_t13*_t14*_t28 + (0.1e1 / 0.32e2)*_hc0[1]*_t13*_t14*_t53*_t6*_t7 + (0.1e1 / 0.16e2)*_hc1[0]*_t13*_t14*_t28 + (0.1e1 / 0.32e2)*_hc1[1]*_t13*_t14*_t53*_t6*_t7 - _hc2[6]*_t82 - _t32 - _t34 - _t76 - _t77*_t78 - _t91*_t92 - _t92*_t94);
  const double d2F_dna_dta = _t48 + na*((0.1e1 / 0.16e2)*_t14*_t17*_t31*_t42*gaa + (0.1e1 / 0.16e2)*_t14*_t17*_t33*_t42*gaa - _t96*gaa - _t97*gaa);
  const double d2F_dgaa2 = -_t110*na;
  const double d2F_dgaa_dta = _t115*na;
  const double d2F_dta2 = -_t122*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t123 = (0.3e1 / 0.8e1)*_t15;
  const double _t125 = _t123*_t54;
  const double _t127 = 0.4e1*_t24;
  const double _t128 = (0.1e1 / 0.2e1)*_t8;
  const double _t130 = (0.3e1 / 0.16e2)*_t15;
  const double _t131 = _t130*_t17;
  const double _t135 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t136 = (0.280e3 / 0.27e2)*_t135;
  const double _t137 = (0.14e2 / 0.27e2)*_t53;
  const double _t138 = (0.1e1 / (na * na * na * na));
  const double _t141 = _t12*_t62;
  const double _t147 = _t137*_t3;
  const double _t148 = _t136*_t7;
  const double _t149 = _t148*_t6;
  const double _t164 = (0.4e1 / 0.3e1)*_t23;
  const double _t168 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t169 = _t6*_t7;
  const double _t171 = _t135*_t16;
  const double _t175 = (0.14e2 / 0.9e1)*_t168;
  const double _t176 = _t175*_t83;
  const double _t177 = (0.14e2 / 0.9e1)*_t53;
  const double _t178 = _t177*_t35;
  const double _t179 = _t178*_t6;
  const double _t180 = _t35*_t74;
  const double _t181 = (0.2e1 / 0.9e1)*_t180;
  const double _t189 = (0.1e1 / 0.8e1)*_t42;
  const double _t190 = _t14*_t189;
  const double _t192 = _t189*_t28;
  const double _t195 = _t17*_t189;
  const double _t204 = _t17*_t45;
  const double _t207 = (0.1e1 / 0.3e1)*_t74;
  const double _t208 = pow(na, -0.5e1);
  const double _t209 = _t208*_t35;
  const double _t210 = (0.1e1 / 0.3e1)*_t209;
  const double _t212 = _t100*_t138;
  const double _t213 = (0.1e1 / 0.24e2)*_t212;
  const double _t214 = (0.2e1 / 0.3e1)*_t209;
  const double _t215 = _t100*_t207;
  const double _t216 = _t215*_t83;
  const double _t217 = _t212*_t81;
  const double _t220 = _t112*_t53;
  const double _t227 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t228 = (0.1e1 / (gaa * gaa));
  const double _t230 = _t101*_t209;
  const double _t233 = (0.3e1 / 0.128e3)*_t100;
  const double _t237 = (0.1e1 / 0.64e2)*_t111;
  const double _t239 = _t111*_t23;
  const double _t241 = _t116*_t14;
  const double _t242 = (0.1e1 / 0.16e2)*_t241;
  const double _t244 = (0.1e1 / (ta * ta * ta * ta));
  const double _t245 = (0.3e1 / 0.8e1)*_t244;
  const double _t124 = _t123*_t55;
  const double _t126 = _hc1[0]*_t125;
  const double _t129 = _t12*_t61;
  const double _t132 = _t131*_t68;
  const double _t133 = _t131*_t72;
  const double _t134 = _hc2[1]*_t7;
  const double _t139 = _t125*_t31;
  const double _t140 = _t125*_t33;
  const double _t142 = -_hc2[3]*_t25 - _hc2[7]*_t59;
  const double _t143 = -_hc2[10]*_t59 - _hc2[7]*_t25;
  const double _t144 = _hc2[2]*_t64 + _hc2[6]*_t141 - _t142*_t25 - _t143*_t59;
  const double _t145 = -_hc2[10]*_t25 - _hc2[12]*_t59;
  const double _t146 = _hc2[6]*_t64 + _hc2[9]*_t141 - _t143*_t25 - _t145*_t59;
  const double _t150 = -_hc0[10]*_t30 - _hc0[12]*_t29;
  const double _t151 = -_hc0[10]*_t29 - _hc0[7]*_t30;
  const double _t152 = _hc0[6]*_t65 + _hc0[9]*_t63 - _t150*_t29 - _t151*_t30;
  const double _t153 = -_hc0[3]*_t30 - _hc0[7]*_t29;
  const double _t154 = _hc0[2]*_t65 + _hc0[6]*_t63 - _t151*_t29 - _t153*_t30;
  const double _t155 = -_hc0[1]*_t149 - _hc0[5]*_t147 + (0.4e1 / 0.9e1)*_t1*_t2*_t23*_t66 - _t152*_t29 - _t154*_t30 + (0.56e2 / 0.9e1)*_t53*_t6*_t67*_t7;
  const double _t156 = _t155*_t20;
  const double _t157 = -_hc1[10]*_t30 - _hc1[12]*_t29;
  const double _t158 = -_hc1[10]*_t29 - _hc1[7]*_t30;
  const double _t159 = _hc1[6]*_t65 + _hc1[9]*_t63 - _t157*_t29 - _t158*_t30;
  const double _t160 = -_hc1[3]*_t30 - _hc1[7]*_t29;
  const double _t161 = _hc1[2]*_t65 + _hc1[6]*_t63 - _t158*_t29 - _t160*_t30;
  const double _t162 = -_hc1[1]*_t149 - _hc1[5]*_t147 + (0.4e1 / 0.9e1)*_t1*_t2*_t23*_t70 - _t159*_t29 - _t161*_t30 + (0.56e2 / 0.9e1)*_t53*_t6*_t7*_t71;
  const double _t163 = _t162*_t20;
  const double _t165 = _hc2[6]*_t12;
  const double _t166 = _t50*_t91;
  const double _t167 = _t50*_t94;
  const double _t170 = _hc0[1]*_t169;
  const double _t172 = _hc1[1]*_t169;
  const double _t173 = -_hc2[2]*_t85 - _hc2[3]*_t75 - _hc2[7]*_t82;
  const double _t174 = -_hc2[10]*_t82 - _hc2[6]*_t85 - _hc2[7]*_t75;
  const double _t182 = -_hc0[10]*_t93 - _hc0[6]*_t86 - _hc0[7]*_t84;
  const double _t183 = -_hc0[2]*_t86 - _hc0[3]*_t84 - _hc0[7]*_t93;
  const double _t184 = _hc0[1]*_t179 + _hc0[2]*_t176 + _t181*_t90 - _t182*_t29 - _t183*_t30 - _t67*_t86;
  const double _t185 = _hc1[6]*_t89;
  const double _t186 = -_hc1[10]*_t93 - _hc1[6]*_t86 - _hc1[7]*_t84;
  const double _t187 = -_hc1[2]*_t86 - _hc1[3]*_t84 - _hc1[7]*_t93;
  const double _t188 = _hc1[1]*_t179 + _hc1[2]*_t176 + _t181*_t185 - _t186*_t29 - _t187*_t30 - _t71*_t86;
  const double _t191 = _t190*_t95;
  const double _t193 = _t119*_t192;
  const double _t194 = _t14*_t31;
  const double _t196 = _t194*_t195;
  const double _t197 = _t14*_t33;
  const double _t198 = _t195*_t197;
  const double _t199 = _t190*_t55;
  const double _t200 = _t119*_t54;
  const double _t201 = _t189*_t200;
  const double _t202 = _t192*_t194;
  const double _t203 = _t192*_t197;
  const double _t205 = _t204*_t68;
  const double _t206 = _t204*_t72;
  const double _t211 = _hc2[7]*_t12;
  const double _t218 = (0.1e1 / 0.3e1)*_hc0[1]*_t23*_t6*_t98 - _hc0[2]*_t216 - _hc0[3]*_t214 + (0.1e1 / 0.12e2)*_hc0[6]*_t2*_t79*_t88*_t98 - _hc0[7]*_t217;
  const double _t219 = (0.1e1 / 0.3e1)*_hc1[1]*_t23*_t6*_t98 - _hc1[2]*_t216 - _hc1[3]*_t214 + (0.1e1 / 0.12e2)*_hc1[6]*_t2*_t79*_t88*_t98 - _hc1[7]*_t217;
  const double _t221 = _t14*_t95;
  const double _t222 = _t117*_t221;
  const double _t223 = _t119*_t28;
  const double _t224 = _t117*_t223;
  const double _t225 = _t120*_t194;
  const double _t226 = _t120*_t197;
  const double _t229 = (0.3e1 / 0.8e1)*_hc2[2]*_t228*_t79;
  const double _t231 = _hc0[3]*_t230;
  const double _t232 = _hc1[3]*_t230;
  const double _t234 = _t103*_t15*_t233;
  const double _t235 = _t104*_t74;
  const double _t236 = _t15*_t233*_t235;
  const double _t238 = _t104*_t237;
  const double _t240 = _t103*_t237 + _t108*_t239 + _t109*_t239 + _t238*_t74;
  const double _t243 = _t113*_t242 + _t114*_t242 + _t118 + _t121;
  const double _t246 = _t245*_t41;
  const double _t247 = _t119*_t17*_t245;
  const double _t248 = _t246*gaa + _t247*gaa;
  const double d3F_dna3 = (0.28e2 / 0.3e1)*_hc2[1]*_t53*_t7 + (0.2e1 / 0.3e1)*_hc2[5]*_t11*_t2*_t23 - _t124*gaa - _t126*gaa - _t127*_t60 - _t128*_t129 + (0.3e1 / 0.8e1)*_t13*_t14*_t28*_t31*gaa + (0.3e1 / 0.8e1)*_t13*_t14*_t28*_t33*gaa - _t132*gaa - _t133*gaa + na*((0.3e1 / 0.8e1)*_hc0[0]*_t13*_t138*_t14*gaa + (0.3e1 / 0.8e1)*_hc1[0]*_t13*_t138*_t14*gaa + (0.4e1 / 0.9e1)*_t11*_t2*_t23*_t61 + (0.3e1 / 0.16e2)*_t13*_t14*_t28*_t68*gaa + (0.3e1 / 0.16e2)*_t13*_t14*_t28*_t72*gaa - _t134*_t136 - _t137*_t27 - _t139*gaa - _t140*gaa - _t144*_t25 - _t146*_t59 - _t156*gaa - _t163*gaa + (0.56e2 / 0.9e1)*_t53*_t60*_t7);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[0]*_t13*_t14*_t28 + (0.1e1 / 0.16e2)*_hc0[1]*_t13*_t14*_t53*_t6*_t7 + (0.1e1 / 0.8e1)*_hc1[0]*_t13*_t14*_t28 + (0.1e1 / 0.16e2)*_hc1[1]*_t13*_t14*_t53*_t6*_t7 - _t164*_t77 - _t165*_t87 - _t166*gaa - _t167*gaa - _t51 - _t52 - _t58*_t74 + na*((0.14e2 / 0.9e1)*_hc2[1]*_t35*_t53 + (0.14e2 / 0.9e1)*_hc2[2]*_t168 + (0.1e1 / 0.9e1)*_hc2[6]*_t11*_t2*_t35*_t74 + (0.1e1 / 0.8e1)*_t13*_t14*_t28*_t31 + (0.1e1 / 0.8e1)*_t13*_t14*_t28*_t33 + (0.1e1 / 0.8e1)*_t13*_t14*_t28*_t91*gaa + (0.1e1 / 0.8e1)*_t13*_t14*_t28*_t94*gaa - _t170*_t171 - _t171*_t172 - _t173*_t25 - _t174*_t59 - _t184*_t92 - _t188*_t92 - _t56 - _t57 - _t60*_t85 - _t69 - _t73);
  const double d3F_dna2_dta = -_t191*gaa - _t193*gaa + _t196*gaa + _t198*gaa + na*(_t199*gaa + _t201*gaa - _t202*gaa - _t203*gaa + _t205*gaa + _t206*gaa);
  const double d3F_dna_dgaa2 = -_t110 + na*((0.3e1 / 0.64e2)*_hc0[1]*_t13*_t14*_t35*_t53*_t6 + (0.1e1 / 0.64e2)*_hc0[2]*_t13*_t14*_t168*_t83 + (0.3e1 / 0.64e2)*_hc1[1]*_t13*_t14*_t35*_t53*_t6 + (0.1e1 / 0.64e2)*_hc1[2]*_t13*_t14*_t168*_t83 + (0.1e1 / 0.3e1)*_hc2[1]*_t23*_t98 - _hc2[2]*_t100*_t207 - _hc2[3]*_t210 + (0.1e1 / 0.24e2)*_hc2[6]*_t11*_t2*_t79*_t98 - _t166 - _t167 - _t211*_t213 - _t218*_t92 - _t219*_t92);
  const double d3F_dna_dgaa_dta = _t115 + na*((0.1e1 / 0.16e2)*_t14*_t17*_t31*_t42 + (0.1e1 / 0.16e2)*_t14*_t17*_t33*_t42 + (0.1e1 / 0.16e2)*_t14*_t17*_t42*_t91*gaa + (0.1e1 / 0.16e2)*_t14*_t17*_t42*_t94*gaa - _t170*_t220 - _t172*_t220 - _t96 - _t97);
  const double d3F_dna_dta2 = -_t122 + na*(_t222*gaa + _t224*gaa - _t225*gaa - _t226*gaa);
  const double d3F_dgaa3 = na*((0.3e1 / 0.128e3)*_hc0[1]*_t13*_t14*_t23*_t6*_t98 + (0.3e1 / 0.128e3)*_hc1[1]*_t13*_t14*_t23*_t6*_t98 + (0.3e1 / 0.8e1)*_hc2[1]*_t227*_t8 + (0.1e1 / 0.8e1)*_hc2[3]*_t138*_t98 - _t229 - _t231 - _t232 - _t234 - _t236);
  const double d3F_dgaa2_dta = _t240*na;
  const double d3F_dgaa_dta2 = -_t243*na;
  const double d3F_dta3 = _t248*na;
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
  const double _t249 = _t15*gaa;
  const double _t250 = (0.3e1 / 0.2e1)*_t249;
  const double _t251 = _t250*_t54;
  const double _t252 = (0.1e1 / 0.4e1)*_t15;
  const double _t253 = _t17*_t252*gaa;
  const double _t254 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t255 = _t208*_t250;
  const double _t256 = (0.280e3 / 0.9e1)*_t135;
  const double _t257 = (0.3e1 / 0.4e1)*_t249*_t54;
  const double _t258 = _t12*_t137;
  const double _t262 = (0.140e3 / 0.81e2)*_t135*_t3;
  const double _t263 = (0.3640e4 / 0.81e2)*_t169*_t254;
  const double _t264 = _t177*_t3;
  const double _t265 = _t169*_t256;
  const double _t266 = _t3*_t78;
  const double _t267 = (0.28e2 / 0.3e1)*_t53*_t6*_t7;
  const double _t274 = _t130*_t135;
  const double _t275 = _t131*gaa;
  const double _t276 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t277 = (0.140e3 / 0.27e2)*_t276;
  const double _t278 = (0.140e3 / 0.27e2)*_t135;
  const double _t279 = _t168*_t35;
  const double _t280 = _t125*gaa;
  const double _t281 = (0.1e1 / 0.9e1)*_t180;
  const double _t283 = _t277*_t83;
  const double _t284 = _t106*_t278;
  const double _t285 = (0.14e2 / 0.27e2)*_t279;
  const double _t286 = _t181*_t89;
  const double _t289 = _t111*gaa;
  const double _t290 = _t42*gaa;
  const double _t291 = (0.3e1 / 0.8e1)*_t290;
  const double _t292 = _t28*_t291;
  const double _t293 = (0.3e1 / 0.16e2)*_t289;
  const double _t294 = _t17*_t293;
  const double _t295 = (0.3e1 / 0.8e1)*_t138;
  const double _t296 = _t28*_t293;
  const double _t298 = _t15*_t53;
  const double _t299 = (0.3e1 / 0.32e2)*_t106;
  const double _t303 = _t50*gaa;
  const double _t304 = (0.7e1 / 0.9e1)*_t53;
  const double _t305 = pow(na, -0.6e1);
  const double _t306 = _t74*_t98;
  const double _t307 = _t276*_t37;
  const double _t308 = _t135*_t15;
  const double _t309 = _t164*_t35;
  const double _t310 = _t12*_t213;
  const double _t311 = _t304*_t98;
  const double _t312 = (0.1e1 / 0.9e1)*_t306;
  const double _t313 = _t309*_t6;
  const double _t314 = _t45*_t53;
  const double _t315 = _t135*_t45;
  const double _t316 = _t14*gaa;
  const double _t318 = _t204*gaa;
  const double _t319 = (0.1e1 / 0.4e1)*_t116;
  const double _t320 = _t319*gaa;
  const double _t321 = _t17*_t320;
  const double _t322 = _t120*_t316;
  const double _t325 = (0.3e1 / 0.128e3)*_t98;
  const double _t328 = (0.1e1 / 0.2e1)*_t23;
  const double _t329 = _t100/(na * na * na * na * na * na * POW_1_3(na));
  const double _t330 = _t227*_t79;
  const double _t331 = _t254*_t98;
  const double _t333 = _t227*_t328;
  const double _t334 = _t329*_t6;
  const double _t335 = (0.1e1 / 0.3e1)*_t334;
  const double _t336 = (0.1e1 / 0.24e2)*_t3*_t331;
  const double _t337 = (0.1e1 / 0.8e1)*_t330;
  const double _t338 = _t111*_t53;
  const double _t339 = _t242*_t53;
  const double _t340 = _t245*gaa;
  const double _t341 = _t101*_t208*_t98;
  const double _t342 = (0.9e1 / 0.256e3)*_t227;
  const double _t343 = (0.1e1 / 0.128e3)*_t15*_t334;
  const double _t344 = _t209*_t237;
  const double _t345 = _t111*_t233;
  const double _t346 = (0.1e1 / 0.32e2)*_t241;
  const double _t347 = _t23*_t241;
  const double _t348 = (0.3e1 / 0.16e2)*_t14*_t244;
  const double _t349 = (0.3e1 / 0.2e1)*gaa/pow(ta, 0.5e1);
  const double _t259 = -_hc2[11]*_t59 - _hc2[8]*_t25;
  const double _t260 = -_hc2[11]*_t25 - _hc2[13]*_t59;
  const double _t261 = _hc2[10]*_t141 + _hc2[7]*_t64 - _t25*_t259 - _t260*_t59;
  const double _t268 = -_hc0[11]*_t30 - _hc0[13]*_t29;
  const double _t269 = -_hc0[11]*_t29 - _hc0[8]*_t30;
  const double _t270 = _hc0[10]*_t63 + _hc0[7]*_t65 - _t268*_t29 - _t269*_t30;
  const double _t271 = -_hc1[11]*_t30 - _hc1[13]*_t29;
  const double _t272 = -_hc1[11]*_t29 - _hc1[8]*_t30;
  const double _t273 = _hc1[10]*_t63 + _hc1[7]*_t65 - _t271*_t29 - _t272*_t30;
  const double _t282 = -_hc2[11]*_t82 - _hc2[7]*_t85 - _hc2[8]*_t75;
  const double _t287 = -_hc0[11]*_t93 - _hc0[7]*_t86 - _hc0[8]*_t84;
  const double _t288 = -_hc1[11]*_t93 - _hc1[7]*_t86 - _hc1[8]*_t84;
  const double _t297 = _t102*_t168;
  const double _t300 = _hc0[1]*_t299;
  const double _t301 = _hc1[1]*_t299;
  const double _t302 = _t17*_t91;
  const double _t317 = _t316*_t94;
  const double _t323 = _hc2[1]*_t227;
  const double _t324 = _hc2[3]*_t138;
  const double _t326 = _t105*_t36;
  const double _t327 = _t325*_t39;
  const double _t332 = _t325*_t36;
  const double d4F_dna4 = (0.3e1 / 0.2e1)*_hc0[0]*_t13*_t138*_t14*gaa + (0.3e1 / 0.2e1)*_hc1[0]*_t13*_t138*_t14*gaa + (0.16e2 / 0.9e1)*_t11*_t2*_t23*_t61 - 0.2e1 / 0.3e1*_t12*_t146*_t8 + (0.3e1 / 0.4e1)*_t13*_t14*_t28*_t68*gaa + (0.3e1 / 0.4e1)*_t13*_t14*_t28*_t72*gaa - 0.1120e4 / 0.27e2*_t134*_t135 - 0.16e2 / 0.3e1*_t144*_t24 - _t155*_t253 - _t162*_t253 - _t251*_t31 - _t251*_t33 - 0.56e2 / 0.27e2*_t27*_t53 + (0.224e3 / 0.9e1)*_t53*_t60*_t7 + na*(-_hc0[0]*_t255 - _hc1[0]*_t255 + (0.3640e4 / 0.81e2)*_hc2[1]*_t254*_t7 + (0.140e3 / 0.81e2)*_hc2[5]*_t11*_t135*_t2 + (0.2e1 / 0.3e1)*_t11*_t146*_t2*_t23 - _t129*_t177 + (0.3e1 / 0.2e1)*_t13*_t138*_t14*_t31*gaa + (0.3e1 / 0.2e1)*_t13*_t138*_t14*_t33*gaa + (0.1e1 / 0.4e1)*_t13*_t14*_t155*_t28*gaa + (0.1e1 / 0.4e1)*_t13*_t14*_t162*_t28*gaa + (0.28e2 / 0.3e1)*_t144*_t53*_t7 - _t25*(-_hc2[2]*_t148 - _hc2[6]*_t258 + (0.4e1 / 0.9e1)*_t11*_t143*_t2*_t23 + (0.56e2 / 0.9e1)*_t142*_t53*_t7 - _t25*(_hc2[3]*_t64 + _hc2[7]*_t141 - _t25*(-_hc2[4]*_t25 - _hc2[8]*_t59) - _t259*_t59) - _t261*_t59) - _t256*_t60*_t7 - _t257*_t68 - _t257*_t72 - _t59*(-_hc2[6]*_t148 - _hc2[9]*_t258 + (0.4e1 / 0.9e1)*_t11*_t145*_t2*_t23 + (0.56e2 / 0.9e1)*_t143*_t53*_t7 - _t25*_t261 - _t59*(_hc2[10]*_t64 + _hc2[12]*_t141 - _t25*_t260 - _t59*(-_hc2[13]*_t25 - _hc2[14]*_t59))) - _t92*(_hc0[1]*_t263 + _hc0[5]*_t262 + _t152*_t266 + _t154*_t267 - _t264*_t66 - _t265*_t67 - _t29*(-_hc0[6]*_t149 - _hc0[9]*_t147 + (0.4e1 / 0.9e1)*_t1*_t150*_t2*_t23 + (0.56e2 / 0.9e1)*_t151*_t53*_t6*_t7 - _t270*_t30 - _t29*(_hc0[10]*_t65 + _hc0[12]*_t63 - _t268*_t30 - _t29*(-_hc0[13]*_t30 - _hc0[14]*_t29))) - _t30*(-_hc0[2]*_t149 - _hc0[6]*_t147 + (0.4e1 / 0.9e1)*_t1*_t151*_t2*_t23 + (0.56e2 / 0.9e1)*_t153*_t53*_t6*_t7 - _t270*_t29 - _t30*(_hc0[3]*_t65 + _hc0[7]*_t63 - _t269*_t29 - _t30*(-_hc0[4]*_t30 - _hc0[8]*_t29)))) - _t92*(_hc1[1]*_t263 + _hc1[5]*_t262 + _t159*_t266 + _t161*_t267 - _t264*_t70 - _t265*_t71 - _t29*(-_hc1[6]*_t149 - _hc1[9]*_t147 + (0.4e1 / 0.9e1)*_t1*_t157*_t2*_t23 + (0.56e2 / 0.9e1)*_t158*_t53*_t6*_t7 - _t273*_t30 - _t29*(_hc1[10]*_t65 + _hc1[12]*_t63 - _t271*_t30 - _t29*(-_hc1[13]*_t30 - _hc1[14]*_t29))) - _t30*(-_hc1[2]*_t149 - _hc1[6]*_t147 + (0.4e1 / 0.9e1)*_t1*_t158*_t2*_t23 + (0.56e2 / 0.9e1)*_t160*_t53*_t6*_t7 - _t273*_t29 - _t30*(_hc1[3]*_t65 + _hc1[7]*_t63 - _t272*_t29 - _t30*(-_hc1[4]*_t30 - _hc1[8]*_t29)))));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc2[1]*_t35*_t53 + (0.14e2 / 0.3e1)*_hc2[2]*_t168 + (0.1e1 / 0.3e1)*_hc2[6]*_t11*_t2*_t35*_t74 - _t12*_t128*_t174 - _t124 - _t126 - _t127*_t173 + (0.3e1 / 0.8e1)*_t13*_t14*_t28*_t31 + (0.3e1 / 0.8e1)*_t13*_t14*_t28*_t33 + (0.3e1 / 0.8e1)*_t13*_t14*_t28*_t91*gaa + (0.3e1 / 0.8e1)*_t13*_t14*_t28*_t94*gaa - _t132 - _t133 - _t170*_t274 - _t172*_t274 - _t184*_t275 - _t188*_t275 - 0.2e1*_t23*_t35*_t60 + na*((0.3e1 / 0.8e1)*_hc0[0]*_t13*_t138*_t14 + (0.3e1 / 0.16e2)*_hc0[1]*_t13*_t14*_t254*_t6*_t7 + (0.3e1 / 0.8e1)*_hc1[0]*_t13*_t138*_t14 + (0.3e1 / 0.16e2)*_hc1[1]*_t13*_t14*_t254*_t6*_t7 - _hc2[2]*_t277 + (0.4e1 / 0.9e1)*_t11*_t174*_t2*_t23 + (0.3e1 / 0.16e2)*_t13*_t14*_t184*_t28*gaa + (0.3e1 / 0.16e2)*_t13*_t14*_t188*_t28*gaa + (0.3e1 / 0.16e2)*_t13*_t14*_t28*_t68 + (0.3e1 / 0.16e2)*_t13*_t14*_t28*_t72 - _t139 - _t140 - _t144*_t85 - _t156 - _t163 - 0.7e1 / 0.27e2*_t165*_t279 + (0.56e2 / 0.9e1)*_t173*_t53*_t7 - _t25*(_hc2[2]*_t178 + _hc2[3]*_t175 - _t142*_t85 + _t211*_t281 - _t25*(-_hc2[3]*_t85 - _hc2[4]*_t75 - _hc2[8]*_t82) - _t282*_t59) - _t278*_t77 - _t280*_t91 - _t280*_t94 + (0.28e2 / 0.9e1)*_t35*_t53*_t60 - _t59*(_hc2[10]*_t12*_t281 + _hc2[6]*_t178 + _hc2[7]*_t175 - _t143*_t85 - _t25*_t282 - _t59*(-_hc2[10]*_t85 - _hc2[11]*_t75 - _hc2[13]*_t82)) - _t92*(-_hc0[1]*_t284 - _hc0[2]*_t283 + (0.4e1 / 0.9e1)*_t1*_t182*_t2*_t23 - _t154*_t86 + (0.56e2 / 0.9e1)*_t183*_t53*_t6*_t7 - _t285*_t90 - _t29*(_hc0[10]*_t286 + _hc0[6]*_t179 + _hc0[7]*_t176 - _t151*_t86 - _t287*_t30 - _t29*(-_hc0[10]*_t86 - _hc0[11]*_t84 - _hc0[13]*_t93)) - _t30*(_hc0[2]*_t179 + _hc0[3]*_t176 + _hc0[7]*_t286 - _t153*_t86 - _t287*_t29 - _t30*(-_hc0[3]*_t86 - _hc0[4]*_t84 - _hc0[8]*_t93)) + (0.28e2 / 0.9e1)*_t35*_t53*_t6*_t67) - _t92*(-_hc1[1]*_t284 - _hc1[2]*_t283 + (0.4e1 / 0.9e1)*_t1*_t186*_t2*_t23 - _t161*_t86 - _t185*_t285 + (0.56e2 / 0.9e1)*_t187*_t53*_t6*_t7 - _t29*(_hc1[10]*_t286 + _hc1[6]*_t179 + _hc1[7]*_t176 - _t158*_t86 - _t288*_t30 - _t29*(-_hc1[10]*_t86 - _hc1[11]*_t84 - _hc1[13]*_t93)) - _t30*(_hc1[2]*_t179 + _hc1[3]*_t176 + _hc1[7]*_t286 - _t160*_t86 - _t288*_t29 - _t30*(-_hc1[3]*_t86 - _hc1[4]*_t84 - _hc1[8]*_t93)) + (0.28e2 / 0.9e1)*_t35*_t53*_t6*_t71));
  const double d4F_dna3_dta = -_t194*_t292 - _t197*_t292 + _t200*_t291 + (0.3e1 / 0.8e1)*_t289*_t55 + _t294*_t68 + _t294*_t72 + na*(-_hc0[0]*_t289*_t295 - _t119*_t290*_t295 + (0.1e1 / 0.16e2)*_t14*_t155*_t17*_t42*gaa + (0.1e1 / 0.16e2)*_t14*_t162*_t17*_t42*gaa + (0.3e1 / 0.8e1)*_t14*_t31*_t42*_t54*gaa + (0.3e1 / 0.8e1)*_t14*_t33*_t42*_t54*gaa - _t296*_t68 - _t296*_t72);
  const double d4F_dna2_dgaa2 = -_hc2[3]*_t214 + _hc2[6]*_t79*_t81*_t98 - _hc2[7]*_t217 - _t100*_t76 + _t104*_t168*_t37 - _t17*_t252*_t94 - _t218*_t303 - _t219*_t303 - _t252*_t302 + _t297*_t37 + _t298*_t300 + _t298*_t301 + _t78*_t99 + na*((0.7e1 / 0.9e1)*_hc2[2]*_t100*_t168 + (0.7e1 / 0.9e1)*_hc2[3]*_t305*_t35 + (0.1e1 / 0.18e2)*_hc2[7]*_t100*_t11*_t2*_t208 - _t102*_t307 - _t104*_t307 + (0.1e1 / 0.8e1)*_t13*_t14*_t218*_t28*gaa + (0.1e1 / 0.8e1)*_t13*_t14*_t219*_t28*gaa + (0.1e1 / 0.4e1)*_t13*_t14*_t28*_t91 + (0.1e1 / 0.4e1)*_t13*_t14*_t28*_t94 - 0.1e1 / 0.18e2*_t165*_t306 - _t173*_t309 - _t184*_t50 - _t188*_t50 + (0.1e1 / 0.3e1)*_t23*_t60*_t98 - _t25*((0.1e1 / 0.3e1)*_hc2[2]*_t23*_t98 - _hc2[3]*_t215 - _hc2[4]*_t210 + (0.1e1 / 0.24e2)*_hc2[7]*_t11*_t2*_t79*_t98 - _hc2[8]*_t310) - _t300*_t308 - _t301*_t308 - _t304*_t99 - _t59*((0.1e1 / 0.24e2)*_hc2[10]*_t11*_t2*_t79*_t98 - _hc2[11]*_t310 + (0.1e1 / 0.3e1)*_hc2[6]*_t23*_t98 - _hc2[7]*_t215 - _hc2[8]*_t210) - _t92*((0.7e1 / 0.9e1)*_hc0[2]*_t100*_t168*_t83 + (0.14e2 / 0.9e1)*_hc0[3]*_t305*_t35 + (0.1e1 / 0.9e1)*_hc0[7]*_t100*_t11*_t2*_t208 - _t183*_t313 + (0.1e1 / 0.3e1)*_t23*_t6*_t67*_t98 - _t29*((0.1e1 / 0.12e2)*_hc0[10]*_t2*_t79*_t88*_t98 - _hc0[11]*_t217 + (0.1e1 / 0.3e1)*_hc0[6]*_t23*_t6*_t98 - _hc0[7]*_t216 - _hc0[8]*_t214) - _t30*((0.1e1 / 0.3e1)*_hc0[2]*_t23*_t6*_t98 - _hc0[3]*_t216 - _hc0[4]*_t214 + (0.1e1 / 0.12e2)*_hc0[7]*_t2*_t79*_t88*_t98 - _hc0[8]*_t217) - _t311*_t36 - _t312*_t90) - _t92*((0.7e1 / 0.9e1)*_hc1[2]*_t100*_t168*_t83 + (0.14e2 / 0.9e1)*_hc1[3]*_t305*_t35 + (0.1e1 / 0.9e1)*_hc1[7]*_t100*_t11*_t2*_t208 - _t185*_t312 - _t187*_t313 + (0.1e1 / 0.3e1)*_t23*_t6*_t71*_t98 - _t29*((0.1e1 / 0.12e2)*_hc1[10]*_t2*_t79*_t88*_t98 - _hc1[11]*_t217 + (0.1e1 / 0.3e1)*_hc1[6]*_t23*_t6*_t98 - _hc1[7]*_t216 - _hc1[8]*_t214) - _t30*((0.1e1 / 0.3e1)*_hc1[2]*_t23*_t6*_t98 - _hc1[3]*_t216 - _hc1[4]*_t214 + (0.1e1 / 0.12e2)*_hc1[7]*_t2*_t79*_t88*_t98 - _hc1[8]*_t217) - _t311*_t39));
  const double d4F_dna2_dgaa_dta = _t17*_t190*_t94*gaa - _t170*_t314 - _t172*_t314 + _t190*_t302*gaa - _t191 - _t193 + _t196 + _t198 + na*(_t170*_t315 + _t172*_t315 + _t184*_t318 + _t188*_t318 - _t190*_t28*_t91*gaa - _t192*_t317 + _t199 + _t201 - _t202 - _t203 + _t205 + _t206);
  const double d4F_dna2_dta2 = -_t194*_t321 - _t197*_t321 + _t221*_t320 + _t223*_t320 + na*((0.1e1 / 0.4e1)*_t116*_t14*_t28*_t31*gaa + (0.1e1 / 0.4e1)*_t116*_t14*_t28*_t33*gaa - _t200*_t320 - _t316*_t319*_t55 - _t322*_t68 - _t322*_t72);
  const double d4F_dna_dgaa3 = _t105*_t327 - _t229 - _t231 - _t232 - _t234 - _t236 + (0.3e1 / 0.8e1)*_t323*_t8 + (0.1e1 / 0.8e1)*_t324*_t98 + _t325*_t326 + na*((0.3e1 / 0.128e3)*_hc0[2]*_t100*_t13*_t14*_t168*_t83 + (0.1e1 / 0.64e2)*_hc0[3]*_t13*_t14*_t305*_t35 + (0.3e1 / 0.128e3)*_hc1[2]*_t100*_t13*_t14*_t168*_t83 + (0.1e1 / 0.64e2)*_hc1[3]*_t13*_t14*_t305*_t35 + (0.1e1 / 0.2e1)*_hc2[2]*_t228*_t74 - 0.1e1 / 0.6e1*_hc2[4]*_t329 + (0.1e1 / 0.16e2)*_hc2[7]*_t11*_t138*_t2*_t228 - 0.1e1 / 0.48e2*_hc2[8]*_t12*_t331 - _t131*_t218 - _t131*_t219 - 0.1e1 / 0.16e2*_t165*_t330 - _t298*_t327 - _t298*_t332 - _t323*_t328 - _t92*((0.1e1 / 0.2e1)*_hc0[2]*_t228*_t74*_t83 - _hc0[4]*_t335 + (0.1e1 / 0.8e1)*_hc0[7]*_t11*_t138*_t2*_t228 - _hc0[8]*_t336 - _t333*_t36 - _t337*_t90) - _t92*((0.1e1 / 0.2e1)*_hc1[2]*_t228*_t74*_t83 - _hc1[4]*_t335 + (0.1e1 / 0.8e1)*_hc1[7]*_t11*_t138*_t2*_t228 - _hc1[8]*_t336 - _t185*_t337 - _t333*_t39));
  const double d4F_dna_dgaa2_dta = _t240 + na*(-_t108*_t338 - _t109*_t338 + (0.1e1 / 0.16e2)*_t14*_t17*_t218*_t42*gaa + (0.1e1 / 0.16e2)*_t14*_t17*_t219*_t42*gaa + (0.1e1 / 0.8e1)*_t14*_t17*_t42*_t91 + (0.1e1 / 0.8e1)*_t14*_t17*_t42*_t94 - _t168*_t238 - _t237*_t297);
  const double d4F_dna_dgaa_dta2 = -_t243 + na*(-_t120*_t317 + _t170*_t339 + _t172*_t339 + _t222 + _t224 - _t225 - _t226 - _t322*_t91);
  const double d4F_dna_dta3 = _t248 + na*((0.3e1 / 0.8e1)*_t14*_t17*_t244*_t31*gaa + (0.3e1 / 0.8e1)*_t14*_t17*_t244*_t33*gaa - _t221*_t340 - _t223*_t340);
  const double d4F_dgaa4 = na*((0.9e1 / 0.256e3)*_hc0[2]*_t13*_t14*_t228*_t74*_t83 - _hc0[3]*_t341 - _hc0[4]*_t343 + (0.9e1 / 0.256e3)*_hc1[2]*_t13*_t14*_t228*_t74*_t83 - _hc1[3]*_t341 - _hc1[4]*_t343 - 0.15e2 / 0.16e2*_hc2[1]*_t8/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc2[2]*_t79/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc2[4]*_t228*_t254 - _t105*_t342*_t39 - 0.3e1 / 0.8e1*_t227*_t324 - _t326*_t342);
  const double d4F_dgaa3_dta = na*(_hc0[3]*_t344 + _hc1[3]*_t344 + _t103*_t345 + _t235*_t345 - _t239*_t327 - _t239*_t332);
  const double d4F_dgaa2_dta2 = na*(-_t103*_t346 - _t235*_t346 - _t300*_t347 - _t301*_t347);
  const double d4F_dgaa_dta3 = na*(_t113*_t348 + _t114*_t348 + _t246 + _t247);
  const double d4F_dta4 = na*(-_t119*_t17*_t349 - _t349*_t41);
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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = na + nb;
  const double _t10 = (0.1e1 / (POW_1_3(_t9)));
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t9));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (_t9 * POW_1_3(_t9)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t17 = (0.1e1 / (ta));
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t12*(-_t18 + 0.2e1*na);
  const double _t20 = _t19 <= 0;
  const double _t21 = p->zeta_threshold - 0.1e1;
  const double _t22 = _t19 > 0;
  const double _t23 = my_piecewise3(_t22, _t13, _t21);
  const double _t24 = xc_expm1(xc_log1p(_t23));
  const double _t25 = my_piecewise3(_t20, _t21, _t24) + 0.1e1;
  const double _t26 = _t17*_t25;
  const double _t27 = (0.1e1 / (na));
  const double _t31 = (0.1e1 / (tb));
  const double _t32 = _t12*(-_t18 + 0.2e1*nb);
  const double _t33 = _t32 <= 0;
  const double _t34 = _t32 > 0;
  const double _t35 = my_piecewise3(_t34, -_t13, _t21);
  const double _t36 = xc_expm1(xc_log1p(_t35));
  const double _t37 = my_piecewise3(_t33, _t21, _t36) + 0.1e1;
  const double _t38 = _t31*_t37;
  const double _t39 = (0.1e1 / (nb));
  double _hc0[35];
  gap_f(p, _t4/POW_1_3(na), 0.1e1, _t5*_t6, _hc0);
  double _hc1[35];
  gap_f(p, _t4/POW_1_3(nb), -0.1e1, _t7*_t8, _hc1);
  double _hc2[35];
  gap_f(p, _t10*_t4, _t13, _t14*_t16, _hc2);
  const double _t28 = _hc0[0]*_t27;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = _t26*_t29;
  const double _t40 = _hc1[0]*_t39;
  const double _t41 = (0.1e1 / 0.16e2)*_t40;
  const double _t42 = _t38*_t41;
  const double _t43 = -_hc2[0] + _t30*gaa + _t42*gbb;
  const double zk = -_t43;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t44 = (0.1e1 / (_t9 * _t9 * POW_1_3(_t9)));
  const double _t46 = (0.4e1 / 0.3e1)*_t16;
  const double _t47 = (0.1e1 / 0.6e1)*_t3;
  const double _t48 = _t14*_t47;
  const double _t50 = (0.1e1 / (_t9 * _t9));
  const double _t51 = _t11*_t50;
  const double _t52 = -_t12 + _t51;
  const double _t53 = -_t52;
  const double _t54 = (0.1e1 / (na * na));
  const double _t55 = (_t24 + 0.1e1)/(_t23 + 0.1e1);
  const double _t56 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t53, 0));
  const double _t59 = (_t36 + 0.1e1)/(_t35 + 0.1e1);
  const double _t60 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, _t52, 0));
  const double _t63 = (0.1e1 / 0.16e2)*_t26;
  const double _t65 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t66 = (0.4e1 / 0.3e1)*_t65;
  const double _t67 = _t47*_t6;
  const double _t72 = _t12 + _t51;
  const double _t73 = -_t72;
  const double _t74 = (0.1e1 / (nb * nb));
  const double _t75 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t73, 0));
  const double _t77 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, _t72, 0));
  const double _t79 = (0.1e1 / 0.16e2)*_t38;
  const double _t81 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t82 = (0.4e1 / 0.3e1)*_t81;
  const double _t83 = _t47*_t8;
  const double _t88 = (0.1e1 / (_t16));
  const double _t90 = (0.1e1 / 0.32e2)*_t26;
  const double _t94 = (0.1e1 / 0.32e2)*_t38;
  const double _t97 = (0.1e1 / (ta * ta));
  const double _t98 = _t25*_t97;
  const double _t101 = (0.1e1 / (tb * tb));
  const double _t45 = _hc2[1]*_t44;
  const double _t49 = _hc2[15]*_t48 + _t45*_t46;
  const double _t57 = _t17*_t29;
  const double _t58 = _t56*_t57;
  const double _t61 = _t31*_t41;
  const double _t62 = _t60*_t61;
  const double _t64 = _hc0[1]*_t5;
  const double _t68 = -_hc0[15]*_t67 - _t64*_t66;
  const double _t69 = _t27*_t68;
  const double _t70 = _t63*_t69;
  const double _t71 = -0.1e1 / 0.16e2*_hc0[0]*_t17*_t25*_t54*gaa - _hc2[5]*_t53 + _t58*gaa + _t62*gbb + _t70*gaa;
  const double _t76 = _t57*_t75;
  const double _t78 = _t61*_t77;
  const double _t80 = _hc1[1]*_t7;
  const double _t84 = -_hc1[15]*_t83 - _t80*_t82;
  const double _t85 = _t39*_t84;
  const double _t86 = _t79*_t85;
  const double _t87 = -0.1e1 / 0.16e2*_hc1[0]*_t31*_t37*_t74*gbb - _hc2[5]*_t73 + _t76*gaa + _t78*gbb + _t86*gbb;
  const double _t89 = -0.1e1 / 0.2e1*_hc2[1]*_t14*_t88;
  const double _t91 = _t64*_t65;
  const double _t92 = _t30 + _t89 + _t90*_t91;
  const double _t93 = _hc2[1]*_t88;
  const double _t95 = _t80*_t81;
  const double _t96 = _t42 + _t89 + _t94*_t95;
  const double _t99 = _t29*_t98;
  const double _t100 = _t99*gaa;
  const double _t102 = _t101*_t41;
  const double _t103 = _t102*_t37;
  const double _t104 = _t103*gbb;
  const double dF_dna = -_t43 + _t9*(-_t49 - _t71);
  const double dF_dnb = -_t43 + _t9*(-_t49 - _t87);
  const double dF_dgaa = -_t9*_t92;
  const double dF_dgab = _t10*_t93;
  const double dF_dgbb = -_t9*_t96;
  const double dF_dta = _t100*_t9;
  const double dF_dtb = _t104*_t9;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t105 = (0.1e1 / (_t9 * _t9 * _t9 * POW_1_3(_t9)));
  const double _t107 = 0.2e1*_t50;
  const double _t108 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t109 = 0.2e1*_t108;
  const double _t110 = _t109*_t11;
  const double _t111 = -_t107 + _t110;
  const double _t112 = _t44*_t46;
  const double _t119 = (0.1e1 / 0.8e1)*_t26;
  const double _t120 = (0.1e1 / (na * na * na));
  const double _t124 = (0.1e1 / 0.8e1)*_t56;
  const double _t126 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t111, 0));
  const double _t128 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t111, 0));
  const double _t130 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t131 = (0.28e2 / 0.9e1)*_t130;
  const double _t132 = (0.2e1 / 0.9e1)*_t3;
  const double _t133 = _t132*_t65;
  const double _t134 = _t5*_t66;
  const double _t141 = _t124*_t17;
  const double _t143 = _t31*_t60;
  const double _t147 = (0.8e1 / 0.3e1)*_t16;
  const double _t149 = (0.1e1 / 0.3e1)*_t14;
  const double _t152 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t110, 0));
  const double _t154 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t110, 0));
  const double _t156 = (0.1e1 / 0.16e2)*_t75;
  const double _t158 = (0.1e1 / 0.16e2)*_t143;
  const double _t163 = _t107 + _t110;
  const double _t164 = (0.1e1 / 0.8e1)*_t38;
  const double _t165 = (0.1e1 / (nb * nb * nb));
  const double _t168 = _t31*_t77;
  const double _t171 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t163, 0));
  const double _t173 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t163, 0));
  const double _t175 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t176 = (0.28e2 / 0.9e1)*_t175;
  const double _t177 = _t132*_t81;
  const double _t178 = _t7*_t82;
  const double _t185 = _t17*_t75;
  const double _t190 = (0.1e1 / (_t9 * _t9 * _t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t194 = (0.1e1 / 0.12e2)*_t3;
  const double _t195 = (0.1e1 / (_t9 * _t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t196 = _t195*_t88;
  const double _t200 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t201 = (0.2e1 / 0.3e1)*_t200;
  const double _t202 = (0.1e1 / (_t5));
  const double _t204 = (0.2e1 / 0.3e1)*_t65;
  const double _t206 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t207 = _t194*_t206;
  const double _t211 = _t17*_t56;
  const double _t212 = (0.1e1 / 0.32e2)*_t211;
  const double _t227 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t228 = (0.2e1 / 0.3e1)*_t227;
  const double _t229 = (0.1e1 / (_t7));
  const double _t231 = (0.2e1 / 0.3e1)*_t81;
  const double _t233 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t234 = _t194*_t233;
  const double _t240 = (0.1e1 / 0.16e2)*_t98;
  const double _t250 = _t101*_t37;
  const double _t260 = _t26*_t65;
  const double _t262 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t266 = (0.1e1 / (_t15));
  const double _t271 = (0.1e1 / (_t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t274 = _t38*_t81;
  const double _t279 = (0.1e1 / (ta * ta * ta));
  const double _t280 = _t25*_t279;
  const double _t283 = (0.1e1 / (tb * tb * tb));
  const double _t106 = -0.28e2 / 0.9e1*_hc2[1]*_t105*_t16 - 0.2e1 / 0.9e1*_hc2[15]*_t1*_t2*_t44;
  const double _t113 = _hc2[19]*_t48 + _hc2[6]*_t112;
  const double _t114 = _hc2[9]*_t53 - _t113;
  const double _t115 = _hc2[16]*_t48 + _hc2[2]*_t112;
  const double _t116 = _hc2[6]*_t53 - _t115;
  const double _t117 = _hc2[16]*_t112 + _hc2[25]*_t48;
  const double _t118 = _hc2[19]*_t53 - _t117;
  const double _t121 = _hc0[0]*_t120;
  const double _t122 = _t119*_t121;
  const double _t123 = _t17*_t69;
  const double _t125 = _t123*_t124;
  const double _t127 = _t126*_t57;
  const double _t129 = _t128*_t61;
  const double _t135 = -_hc0[16]*_t67 - _hc0[2]*_t134;
  const double _t136 = -_hc0[16]*_t134 - _hc0[25]*_t67;
  const double _t137 = _hc0[15]*_t133 + _t131*_t64 - _t134*_t135 - _t136*_t67;
  const double _t138 = _t137*_t27;
  const double _t139 = _t138*_t63;
  const double _t140 = -0.1e1 / 0.8e1*_hc0[0]*_t17*_t54*_t56*gaa - _hc2[5]*_t111 + _t112*_t116 - _t114*_t53 + _t118*_t48 + _t122*gaa + _t125*gaa + _t127*gaa + _t129*gbb + _t139*gaa - 0.1e1 / 0.8e1*_t17*_t25*_t54*_t68*gaa;
  const double _t142 = _t141*_t28;
  const double _t144 = (0.1e1 / 0.8e1)*_t40;
  const double _t145 = _t143*_t144;
  const double _t146 = _t119*_t69;
  const double _t148 = _hc2[15]*_t3;
  const double _t150 = _t147*_t45 + _t148*_t149;
  const double _t151 = _hc2[9]*_t73 - _t113;
  const double _t153 = _t152*_t57;
  const double _t155 = _t154*_t61;
  const double _t157 = _t123*_t156;
  const double _t159 = _t158*_t85;
  const double _t160 = _hc2[6]*_t73 - _t115;
  const double _t161 = _hc2[19]*_t73 - _t117;
  const double _t162 = _t106 + _t112*_t160 + _t161*_t48;
  const double _t166 = _hc1[0]*_t165;
  const double _t167 = _t164*_t166;
  const double _t169 = (0.1e1 / 0.8e1)*_t85;
  const double _t170 = _t168*_t169;
  const double _t172 = _t171*_t57;
  const double _t174 = _t173*_t61;
  const double _t179 = -_hc1[16]*_t83 - _hc1[2]*_t178;
  const double _t180 = -_hc1[16]*_t178 - _hc1[25]*_t83;
  const double _t181 = _hc1[15]*_t177 + _t176*_t80 - _t178*_t179 - _t180*_t83;
  const double _t182 = _t181*_t39;
  const double _t183 = _t182*_t79;
  const double _t184 = -0.1e1 / 0.8e1*_hc1[0]*_t31*_t74*_t77*gbb - _hc2[5]*_t163 - _t151*_t73 + _t167*gbb + _t170*gbb + _t172*gaa + _t174*gbb + _t183*gbb - 0.1e1 / 0.8e1*_t31*_t37*_t74*_t84*gbb;
  const double _t186 = (0.1e1 / 0.8e1)*_t28;
  const double _t187 = _t185*_t186;
  const double _t188 = _t144*_t168;
  const double _t189 = _t164*_t85;
  const double _t191 = _hc2[2]*_t190;
  const double _t192 = (0.2e1 / 0.3e1)*_t191;
  const double _t193 = _t44*_t93;
  const double _t197 = _hc2[16]*_t196;
  const double _t198 = _t192 + (0.2e1 / 0.3e1)*_t193 + _t194*_t197;
  const double _t199 = -0.1e1 / 0.2e1*_hc2[6]*_t14*_t53*_t88;
  const double _t203 = _hc0[1]*_t202;
  const double _t205 = _hc0[16]*_t202;
  const double _t208 = -_hc0[2]*_t201 - _t203*_t204 - _t205*_t207;
  const double _t209 = _t208*_t27;
  const double _t210 = _t209*gaa;
  const double _t213 = -0.1e1 / 0.16e2*_hc0[0]*_t17*_t25*_t54 - 0.1e1 / 0.32e2*_hc0[1]*_t130*_t17*_t25*_t5 + _t199 + _t210*_t63 + _t212*_t91 + _t58 + _t70;
  const double _t214 = _t14*_t93;
  const double _t215 = -_hc2[6]*_t14*_t53*_t88;
  const double _t216 = (0.4e1 / 0.3e1)*_t191;
  const double _t217 = (0.4e1 / 0.3e1)*_t193 + _t197*_t47 + _t216;
  const double _t218 = _t215 + _t217;
  const double _t219 = (0.1e1 / 0.32e2)*_t95;
  const double _t220 = _t143*_t219 + _t199 + _t62;
  const double _t221 = -0.1e1 / 0.2e1*_hc2[6]*_t14*_t73*_t88;
  const double _t222 = _t198 + _t221;
  const double _t223 = (0.1e1 / 0.32e2)*_t91;
  const double _t224 = _t185*_t223 + _t76;
  const double _t225 = -_hc2[6]*_t14*_t73*_t88;
  const double _t226 = _t217 + _t225;
  const double _t230 = _hc1[1]*_t229;
  const double _t232 = _hc1[16]*_t229;
  const double _t235 = -_hc1[2]*_t228 - _t230*_t231 - _t232*_t234;
  const double _t236 = _t235*_t39;
  const double _t237 = _t236*gbb;
  const double _t238 = -0.1e1 / 0.16e2*_hc1[0]*_t31*_t37*_t74 - 0.1e1 / 0.32e2*_hc1[1]*_t175*_t31*_t37*_t7 + (0.1e1 / 0.32e2)*_t168*_t95 + _t237*_t79 + _t78 + _t86;
  const double _t239 = _hc0[0]*_t54;
  const double _t241 = _t239*_t240;
  const double _t242 = _t240*_t69;
  const double _t243 = _t29*_t97;
  const double _t244 = _t243*_t56;
  const double _t245 = -_t241*gaa + _t242*gaa + _t244*gaa;
  const double _t246 = _t102*_t60;
  const double _t247 = _t246*gbb;
  const double _t248 = _t243*_t75;
  const double _t249 = _t248*gaa;
  const double _t251 = _hc1[0]*_t74;
  const double _t252 = (0.1e1 / 0.16e2)*_t251;
  const double _t253 = _t250*_t252;
  const double _t254 = (0.1e1 / 0.16e2)*_t85;
  const double _t255 = _t250*_t254;
  const double _t256 = _t102*_t77;
  const double _t257 = -_t253*gbb + _t255*gbb + _t256*gbb;
  const double _t258 = _hc0[2]*_t200;
  const double _t259 = (0.1e1 / 0.64e2)*_t258;
  const double _t261 = (0.3e1 / 0.64e2)*_t203;
  const double _t263 = _hc2[1]*_t262;
  const double _t264 = _t14*_t263;
  const double _t265 = (0.1e1 / 0.4e1)*_t264;
  const double _t267 = -0.1e1 / 0.4e1*_hc2[2]*_t195*_t266 + _t265;
  const double _t268 = _t259*_t26 + _t260*_t261 + _t267;
  const double _t269 = (0.1e1 / 0.2e1)*_t264;
  const double _t270 = _t10*_t263;
  const double _t272 = _hc1[2]*_t227;
  const double _t273 = (0.1e1 / 0.64e2)*_t272;
  const double _t275 = (0.3e1 / 0.64e2)*_t230;
  const double _t276 = _t267 + _t273*_t38 + _t274*_t275;
  const double _t277 = _t223*_t98 + _t99;
  const double _t278 = _t103 + _t219*_t250;
  const double _t281 = _t186*_t280;
  const double _t282 = _t281*gaa;
  const double _t284 = _t144*_t283;
  const double _t285 = _t284*_t37;
  const double _t286 = _t285*gbb;
  const double d2F_dna2 = (0.1e1 / 0.8e1)*_hc0[0]*_t17*_t25*_t54*gaa + 0.2e1*_hc2[5]*_t53 - _t142*gaa - _t145*gbb - _t146*gaa - _t150 + _t9*(-_t106 - _t140);
  const double d2F_dna_dnb = -_t150 - _t71 - _t87 + _t9*((0.1e1 / 0.16e2)*_hc0[0]*_t17*_t54*_t75*gaa + (0.1e1 / 0.16e2)*_hc1[0]*_t31*_t60*_t74*gbb + 0.2e1*_hc2[5]*_t108*_t11 + _t151*_t53 - _t153*gaa - _t155*gbb - _t157*gaa - _t159*gbb - _t162);
  const double d2F_dnb2 = (0.1e1 / 0.8e1)*_hc1[0]*_t31*_t37*_t74*gbb + 0.2e1*_hc2[5]*_t73 - _t150 - _t187*gaa - _t188*gbb - _t189*gbb + _t9*(-_t162 - _t184);
  const double d2F_dna_dgaa = _t9*(-_t198 - _t213) - _t92;
  const double d2F_dna_dgab = _t214 - _t218*_t9;
  const double d2F_dna_dgbb = _t9*(-_t198 - _t220) - _t96;
  const double d2F_dnb_dgaa = _t9*(-_t222 - _t224) - _t92;
  const double d2F_dnb_dgab = _t214 - _t226*_t9;
  const double d2F_dnb_dgbb = _t9*(-_t222 - _t238) - _t96;
  const double d2F_dna_dta = _t100 + _t245*_t9;
  const double d2F_dna_dtb = _t104 + _t247*_t9;
  const double d2F_dnb_dta = _t100 + _t249*_t9;
  const double d2F_dnb_dtb = _t104 + _t257*_t9;
  const double d2F_dgaa2 = -_t268*_t9;
  const double d2F_dgaa_dgab = _t9*((0.1e1 / 0.2e1)*_hc2[2]*_t195*_t266 - _t269);
  const double d2F_dgaa_dgbb = -_t267*_t9;
  const double d2F_dgab2 = _hc2[2]*_t266*_t271 - _t270;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc2[2]*_t266*_t271 - 0.1e1 / 0.2e1*_t270;
  const double d2F_dgbb2 = -_t276*_t9;
  const double d2F_dgaa_dta = _t277*_t9;
  const double d2F_dgbb_dtb = _t278*_t9;
  const double d2F_dta2 = -_t282*_t9;
  const double d2F_dtb2 = -_t286*_t9;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t288 = (0.1e1 / (_t9 * _t9 * _t9 * _t9 * POW_1_3(_t9)));
  const double _t289 = (0.280e3 / 0.27e2)*_t288;
  const double _t291 = (0.14e2 / 0.27e2)*_t105;
  const double _t295 = 0.6e1*_t108;
  const double _t296 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t297 = _t11*_t296;
  const double _t298 = 0.6e1*_t297;
  const double _t299 = -_t295 + _t298;
  const double _t300 = -_t299;
  const double _t307 = (0.28e2 / 0.9e1)*_t105;
  const double _t308 = _t16*_t307;
  const double _t309 = _t132*_t44;
  const double _t323 = (0.1e1 / (na * na * na * na));
  const double _t324 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t300, 0));
  const double _t326 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, _t299, 0));
  const double _t328 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t329 = (0.280e3 / 0.27e2)*_t328;
  const double _t330 = (0.14e2 / 0.27e2)*_t3;
  const double _t331 = _t130*_t330;
  const double _t332 = _t131*_t5;
  const double _t339 = _t27*_t63;
  const double _t341 = (0.3e1 / 0.8e1)*_t211;
  const double _t343 = (0.3e1 / 0.8e1)*_t26;
  const double _t346 = (0.3e1 / 0.16e2)*_t126;
  const double _t352 = 0.4e1*_t44;
  const double _t353 = _t14*_t4;
  const double _t355 = (0.3e1 / 0.8e1)*_t56;
  const double _t359 = _t128*_t31;
  const double _t364 = -_t109 + _t298;
  const double _t365 = -_t364;
  const double _t367 = (0.1e1 / 0.8e1)*_t152;
  const double _t368 = (0.1e1 / 0.8e1)*_t185;
  const double _t370 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t365, 0));
  const double _t373 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, _t364, 0));
  const double _t378 = _t156*_t17;
  const double _t394 = _t152*_t17;
  const double _t396 = _t154*_t31;
  const double _t398 = (0.1e1 / 0.8e1)*_t75;
  const double _t403 = (0.1e1 / 0.8e1)*_t143;
  const double _t406 = _t109 + _t298;
  const double _t407 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, -_t406, 0));
  const double _t409 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, _t406, 0));
  const double _t411 = (0.1e1 / 0.16e2)*_t171;
  const double _t420 = _t295 + _t298;
  const double _t421 = -_t420;
  const double _t422 = (0.1e1 / (nb * nb * nb * nb));
  const double _t423 = my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t421, 0));
  const double _t425 = my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, _t420, 0));
  const double _t427 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t428 = (0.280e3 / 0.27e2)*_t427;
  const double _t429 = _t175*_t330;
  const double _t430 = _t176*_t7;
  const double _t437 = _t39*_t79;
  const double _t439 = (0.3e1 / 0.8e1)*_t168;
  const double _t441 = (0.3e1 / 0.8e1)*_t38;
  const double _t444 = _t173*_t31;
  const double _t456 = (0.1e1 / (_t9 * _t9 * _t9 * _t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t459 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t460 = (0.14e2 / 0.9e1)*_t459;
  const double _t461 = (0.14e2 / 0.9e1)*_t130;
  const double _t462 = (0.1e1 / 0.9e1)*_t3;
  const double _t463 = _t200*_t462;
  const double _t464 = _t202*_t204;
  const double _t465 = _t202*_t207;
  const double _t469 = _t339*gaa;
  const double _t471 = (0.2e1 / 0.3e1)*_t190;
  const double _t474 = (0.2e1 / 0.3e1)*_t44;
  const double _t475 = _t194*_t196;
  const double _t478 = _t474*_t88;
  const double _t492 = (0.4e1 / 0.3e1)*_t190;
  const double _t494 = (0.4e1 / 0.3e1)*_t44;
  const double _t495 = _t196*_t47;
  const double _t500 = _t494*_t88;
  const double _t503 = _t14*_t88;
  const double _t510 = (0.1e1 / 0.3e1)*_t3;
  const double _t537 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t538 = (0.14e2 / 0.9e1)*_t537;
  const double _t539 = (0.14e2 / 0.9e1)*_t175;
  const double _t540 = _t227*_t462;
  const double _t541 = _t229*_t231;
  const double _t542 = _t229*_t234;
  const double _t546 = _t437*gbb;
  const double _t549 = (0.1e1 / 0.8e1)*_t98;
  const double _t552 = _t124*_t97;
  const double _t561 = _t101*_t60;
  const double _t566 = _t156*_t97;
  const double _t572 = _t75*_t97;
  const double _t579 = _t101*_t77;
  const double _t581 = (0.1e1 / 0.8e1)*_t250;
  const double _t587 = (0.1e1 / 0.16e2)*_t250;
  const double _t591 = _t14*_t262;
  const double _t595 = (0.1e1 / 0.3e1)*_t266;
  const double _t596 = pow(_t9, -0.5e1);
  const double _t598 = (0.1e1 / 0.24e2)*_t3;
  const double _t603 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t604 = (0.1e1 / (gaa));
  const double _t605 = _t200*_t604;
  const double _t607 = pow(na, -0.5e1);
  const double _t608 = _t202*_t607;
  const double _t609 = _t323*_t604;
  const double _t625 = (0.1e1 / 0.6e1)*_t266;
  const double _t626 = _t3*_t625;
  const double _t640 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t641 = (0.1e1 / (gbb));
  const double _t642 = _t227*_t641;
  const double _t644 = pow(nb, -0.5e1);
  const double _t645 = _t229*_t644;
  const double _t646 = _t422*_t641;
  const double _t651 = _t56*_t97;
  const double _t658 = (0.1e1 / 0.8e1)*_t280;
  const double _t668 = _t283*_t37;
  const double _t672 = (0.3e1 / 0.128e3)*_t26;
  const double _t674 = (0.1e1 / 0.128e3)*_t26;
  const double _t678 = pow(_t15, -0.5e1 / 0.2e1);
  const double _t681 = (0.1e1 / (_t15 * _t15));
  const double _t695 = (0.3e1 / 0.128e3)*_t38;
  const double _t697 = (0.1e1 / 0.128e3)*_t38;
  const double _t708 = (0.1e1 / (ta * ta * ta * ta));
  const double _t710 = (0.3e1 / 0.8e1)*_t25;
  const double _t713 = (0.1e1 / (tb * tb * tb * tb));
  const double _t714 = _t37*_t713;
  const double _t715 = (0.3e1 / 0.8e1)*_t714;
  const double _t287 = _hc2[1]*_t16;
  const double _t290 = _t287*_t289;
  const double _t292 = _t148*_t291;
  const double _t293 = _t290 + _t292;
  const double _t294 = -0.4e1 / 0.9e1*_t1*_t118*_t2*_t44 - 0.56e2 / 0.9e1*_t105*_t116*_t16;
  const double _t301 = _hc2[10]*_t112 + _hc2[22]*_t48;
  const double _t302 = _hc2[12]*_t53 - _t301;
  const double _t303 = _hc2[20]*_t48 + _hc2[7]*_t112;
  const double _t304 = _hc2[10]*_t53 - _t303;
  const double _t305 = _hc2[20]*_t112 + _hc2[28]*_t48;
  const double _t306 = _hc2[22]*_t53 - _t305;
  const double _t310 = _hc2[19]*_t309 + _hc2[6]*_t308;
  const double _t311 = _hc2[9]*_t111 - _t112*_t304 + _t302*_t53 - _t306*_t48 + _t310;
  const double _t312 = _hc2[6]*_t111;
  const double _t313 = _hc2[17]*_t48 + _hc2[3]*_t112;
  const double _t314 = _hc2[7]*_t53 - _t313;
  const double _t315 = _hc2[17]*_t112 + _hc2[26]*_t48;
  const double _t316 = _hc2[20]*_t53 - _t315;
  const double _t317 = _hc2[16]*_t309 + _hc2[2]*_t308;
  const double _t318 = -_t112*_t314 + _t304*_t53 + _t312 - _t316*_t48 + _t317;
  const double _t319 = _hc2[26]*_t112 + _hc2[31]*_t48;
  const double _t320 = _hc2[28]*_t53 - _t319;
  const double _t321 = _hc2[16]*_t308 + _hc2[25]*_t309;
  const double _t322 = _hc2[19]*_t111 - _t112*_t316 + _t306*_t53 - _t320*_t48 + _t321;
  const double _t325 = _t324*_t57;
  const double _t327 = _t326*_t61;
  const double _t333 = -_hc0[17]*_t67 - _hc0[3]*_t134;
  const double _t334 = -_hc0[17]*_t134 - _hc0[26]*_t67;
  const double _t335 = _hc0[16]*_t133 + _hc0[2]*_t332 - _t134*_t333 - _t334*_t67;
  const double _t336 = -_hc0[26]*_t134 - _hc0[31]*_t67;
  const double _t337 = _hc0[16]*_t332 + _hc0[25]*_t133 - _t134*_t334 - _t336*_t67;
  const double _t338 = -_hc0[15]*_t331 + (0.4e1 / 0.9e1)*_t1*_t136*_t2*_t65 + (0.56e2 / 0.9e1)*_t130*_t135*_t5 - _t134*_t335 - _t329*_t64 - _t337*_t67;
  const double _t340 = _t338*_t339;
  const double _t342 = _t121*_t341;
  const double _t344 = _t120*_t68;
  const double _t345 = _t343*_t344;
  const double _t347 = _t123*_t346;
  const double _t348 = (0.3e1 / 0.16e2)*_t138;
  const double _t349 = _t211*_t348;
  const double _t350 = -0.3e1 / 0.16e2*_hc0[0]*_t126*_t17*_t54*gaa - 0.3e1 / 0.8e1*_hc0[0]*_t17*_t25*_t323*gaa - _hc2[5]*_t300 - 0.2e1*_t111*_t114 + _t112*_t318 - 0.3e1 / 0.16e2*_t137*_t17*_t25*_t54*gaa - 0.3e1 / 0.8e1*_t17*_t54*_t56*_t68*gaa - _t311*_t53 + _t322*_t48 + _t325*gaa + _t327*gbb + _t340*gaa + _t342*gaa + _t345*gaa + _t347*gaa + _t349*gaa;
  const double _t351 = _t116*_t16;
  const double _t354 = _t121*_t343;
  const double _t356 = _t123*_t355;
  const double _t357 = _t17*_t28;
  const double _t358 = _t346*_t357;
  const double _t360 = (0.3e1 / 0.16e2)*_t40;
  const double _t361 = _t359*_t360;
  const double _t362 = _t26*_t348;
  const double _t363 = -0.28e2 / 0.3e1*_hc2[1]*_t105*_t16 - 0.2e1 / 0.3e1*_hc2[15]*_t1*_t2*_t44;
  const double _t366 = _t17*_t239;
  const double _t369 = _t121*_t368;
  const double _t371 = _t370*_t57;
  const double _t372 = _t252*_t359;
  const double _t374 = _t373*_t61;
  const double _t375 = _t123*_t367;
  const double _t376 = _t54*_t68;
  const double _t377 = _t254*_t359;
  const double _t379 = _t138*_t378;
  const double _t380 = _hc2[22]*_t73 - _t305;
  const double _t381 = _hc2[20]*_t73 - _t315;
  const double _t382 = _hc2[28]*_t73 - _t319;
  const double _t383 = -_t112*_t381 + _t321 - _t382*_t48;
  const double _t384 = _hc2[19]*_t110 + _t380*_t53 + _t383;
  const double _t385 = _hc2[10]*_t73 - _t303;
  const double _t386 = _hc2[7]*_t73 - _t313;
  const double _t387 = -_t112*_t386 + _t317 - _t381*_t48;
  const double _t388 = _hc2[6]*_t110 + _t385*_t53 + _t387;
  const double _t389 = _hc2[12]*_t73 - _t301;
  const double _t390 = -_t112*_t385 + _t310 - _t380*_t48;
  const double _t391 = _hc2[9]*_t110 + _t389*_t53 + _t390;
  const double _t392 = _t160*_t44;
  const double _t393 = _t161*_t3;
  const double _t395 = _t186*_t394;
  const double _t397 = _t144*_t396;
  const double _t399 = _t123*_t398;
  const double _t400 = _t143*_t169;
  const double _t401 = -0.1e1 / 0.8e1*_hc0[0]*_t17*_t54*_t75*gaa - 0.1e1 / 0.8e1*_hc1[0]*_t31*_t60*_t74*gbb - 0.4e1*_hc2[5]*_t108*_t11 - 0.2e1*_t151*_t53 + _t395*gaa + _t397*gbb + _t399*gaa + _t400*gbb;
  const double _t402 = _hc2[9]*_t163 + _t389*_t73 + _t390;
  const double _t404 = _t166*_t403;
  const double _t405 = _t169*_t396;
  const double _t408 = _t407*_t57;
  const double _t410 = _t409*_t61;
  const double _t412 = _t123*_t411;
  const double _t413 = _t158*_t182;
  const double _t414 = _hc2[6]*_t163;
  const double _t415 = _t385*_t73 + _t387 + _t414;
  const double _t416 = _hc2[19]*_t163 + _t380*_t73 + _t383;
  const double _t417 = -0.4e1 / 0.9e1*_t1*_t161*_t2*_t44 - 0.56e2 / 0.9e1*_t105*_t16*_t160 + _t112*_t415 + _t293 + _t416*_t48;
  const double _t418 = _t16*_t160;
  const double _t419 = _t161*_t353 + _t352*_t418 + _t363;
  const double _t424 = _t423*_t57;
  const double _t426 = _t425*_t61;
  const double _t431 = -_hc1[17]*_t83 - _hc1[3]*_t178;
  const double _t432 = -_hc1[17]*_t178 - _hc1[26]*_t83;
  const double _t433 = _hc1[16]*_t177 + _hc1[2]*_t430 - _t178*_t431 - _t432*_t83;
  const double _t434 = -_hc1[26]*_t178 - _hc1[31]*_t83;
  const double _t435 = _hc1[16]*_t430 + _hc1[25]*_t177 - _t178*_t432 - _t434*_t83;
  const double _t436 = -_hc1[15]*_t429 + (0.4e1 / 0.9e1)*_t1*_t180*_t2*_t81 + (0.56e2 / 0.9e1)*_t175*_t179*_t7 - _t178*_t433 - _t428*_t80 - _t435*_t83;
  const double _t438 = _t436*_t437;
  const double _t440 = _t166*_t439;
  const double _t442 = _t165*_t84;
  const double _t443 = _t441*_t442;
  const double _t445 = (0.3e1 / 0.16e2)*_t85;
  const double _t446 = _t444*_t445;
  const double _t447 = (0.3e1 / 0.16e2)*_t182;
  const double _t448 = _t168*_t447;
  const double _t449 = -0.3e1 / 0.16e2*_hc1[0]*_t173*_t31*_t74*gbb - 0.3e1 / 0.8e1*_hc1[0]*_t31*_t37*_t422*gbb - _hc2[5]*_t421 - 0.2e1*_t151*_t163 - 0.3e1 / 0.16e2*_t181*_t31*_t37*_t74*gbb - 0.3e1 / 0.8e1*_t31*_t74*_t77*_t84*gbb - _t402*_t73 + _t424*gaa + _t426*gbb + _t438*gbb + _t440*gbb + _t443*gbb + _t446*gbb + _t448*gbb;
  const double _t450 = _t166*_t441;
  const double _t451 = _t439*_t85;
  const double _t452 = (0.3e1 / 0.16e2)*_t357;
  const double _t453 = _t171*_t452;
  const double _t454 = _t360*_t444;
  const double _t455 = _t38*_t447;
  const double _t457 = -0.14e2 / 0.9e1*_hc2[1]*_t105*_t88 - 0.1e1 / 0.9e1*_hc2[16]*_t1*_t190*_t2*_t88 - 0.14e2 / 0.9e1*_hc2[2]*_t456;
  const double _t458 = _t328*_t64;
  const double _t466 = -_hc0[17]*_t465 - _hc0[2]*_t464 - _hc0[3]*_t201;
  const double _t467 = -_hc0[16]*_t464 - _hc0[17]*_t201 - _hc0[26]*_t465;
  const double _t468 = _hc0[2]*_t460 - _t134*_t466 - _t135*_t464 + _t203*_t461 + _t205*_t463 - _t467*_t67;
  const double _t470 = _t17*_t223;
  const double _t472 = _hc2[7]*_t471;
  const double _t473 = _hc2[6]*_t88;
  const double _t476 = _hc2[20]*_t475 + _t472 + _t473*_t474;
  const double _t477 = (0.1e1 / 0.2e1)*_hc2[10]*_t14*_t53*_t88 - _t476;
  const double _t479 = _hc2[3]*_t471;
  const double _t480 = _hc2[17]*_t475 + _hc2[2]*_t478 + _t479;
  const double _t481 = (0.1e1 / 0.2e1)*_hc2[7]*_t14*_t53*_t88 - _t480;
  const double _t482 = _hc2[17]*_t471;
  const double _t483 = _hc2[16]*_t478 + _hc2[26]*_t475 + _t482;
  const double _t484 = (0.1e1 / 0.2e1)*_hc2[20]*_t14*_t53*_t88 - _t483;
  const double _t485 = -0.1e1 / 0.2e1*_hc2[6]*_t111*_t14*_t88 + _t112*_t481 + _t116*_t478 - _t477*_t53 + _t48*_t484;
  const double _t486 = -0.1e1 / 0.8e1*_hc0[0]*_t17*_t54*_t56 - 0.1e1 / 0.16e2*_hc0[1]*_t130*_t17*_t5*_t56 + _t122 + _t125 + _t126*_t470 + _t127 + _t139 + _t141*_t210 - 0.1e1 / 0.8e1*_t17*_t208*_t25*_t54*gaa - 0.1e1 / 0.8e1*_t17*_t25*_t54*_t68 + _t458*_t63 + _t468*_t469 + _t485;
  const double _t487 = _t119*_t209;
  const double _t488 = _hc2[2]*_t456;
  const double _t489 = _hc2[16]*_t88;
  const double _t490 = _t190*_t489;
  const double _t491 = _t132*_t490 + _t307*_t93 + (0.28e2 / 0.9e1)*_t488;
  const double _t493 = _hc2[7]*_t492;
  const double _t496 = _hc2[20]*_t495 + _t473*_t494 + _t493;
  const double _t497 = _hc2[10]*_t14*_t53*_t88 - _t496;
  const double _t498 = _t497*_t53;
  const double _t499 = _hc2[3]*_t492;
  const double _t501 = _hc2[17]*_t495 + _hc2[2]*_t500 + _t499;
  const double _t502 = _hc2[7]*_t14*_t53*_t88 - _t501;
  const double _t504 = _t312*_t503;
  const double _t505 = _hc2[17]*_t492;
  const double _t506 = _hc2[16]*_t500 + _hc2[26]*_t495 + _t505;
  const double _t507 = _hc2[20]*_t14*_t53*_t88 - _t506;
  const double _t508 = -_t112*_t502 - _t116*_t500 - _t48*_t507 + _t498 + _t504;
  const double _t509 = (0.8e1 / 0.3e1)*_t191;
  const double _t511 = (0.8e1 / 0.3e1)*_t193 + _t197*_t510 + _t509;
  const double _t512 = _t129 + _t219*_t359 + _t485;
  const double _t513 = (0.1e1 / 0.2e1)*_hc2[10]*_t14*_t73*_t88 - _t476;
  const double _t514 = _t392*_t88;
  const double _t515 = (0.1e1 / 0.2e1)*_hc2[7]*_t14*_t73*_t88 - _t480;
  const double _t516 = (0.1e1 / 0.2e1)*_hc2[20]*_t14*_t73*_t88 - _t483;
  const double _t517 = _t112*_t515 + _t457 + _t48*_t516 + (0.2e1 / 0.3e1)*_t514;
  const double _t518 = -_hc2[6]*_t11*_t288*_t88 - _t513*_t53 + _t517;
  const double _t519 = _t217 + _t221;
  const double _t520 = _hc2[10]*_t14*_t73*_t88 - _t496;
  const double _t521 = _t520*_t53;
  const double _t522 = _t288*_t473;
  const double _t523 = _t11*_t522;
  const double _t524 = 0.2e1*_t523;
  const double _t525 = _hc2[7]*_t14*_t73*_t88 - _t501;
  const double _t526 = (0.4e1 / 0.3e1)*_t514;
  const double _t527 = _hc2[20]*_t14*_t73*_t88 - _t506;
  const double _t528 = -_t112*_t525 - _t48*_t527 + _t491 - _t526;
  const double _t529 = _t171*_t470;
  const double _t530 = -0.1e1 / 0.2e1*_hc2[6]*_t14*_t163*_t88 - _t513*_t73;
  const double _t531 = _t517 + _t530;
  const double _t532 = _t520*_t73;
  const double _t533 = _t414*_t503;
  const double _t534 = _t532 + _t533;
  const double _t535 = (0.1e1 / 0.8e1)*_t237;
  const double _t536 = _t427*_t80;
  const double _t543 = -_hc1[17]*_t542 - _hc1[2]*_t541 - _hc1[3]*_t228;
  const double _t544 = -_hc1[16]*_t541 - _hc1[17]*_t228 - _hc1[26]*_t542;
  const double _t545 = _hc1[2]*_t538 - _t178*_t543 - _t179*_t541 + _t230*_t539 + _t232*_t540 - _t544*_t83;
  const double _t547 = -0.1e1 / 0.8e1*_hc1[0]*_t31*_t74*_t77 - 0.1e1 / 0.16e2*_hc1[1]*_t175*_t31*_t7*_t77 + _t167 + _t168*_t535 + _t170 + _t174 + _t183 + _t219*_t444 - 0.1e1 / 0.8e1*_t235*_t31*_t37*_t74*gbb - 0.1e1 / 0.8e1*_t31*_t37*_t74*_t84 + _t536*_t79 + _t545*_t546;
  const double _t548 = _t164*_t236;
  const double _t550 = _t239*_t549;
  const double _t551 = _t549*_t69;
  const double _t553 = _t28*_t552;
  const double _t554 = _t121*_t549;
  const double _t555 = _t376*_t549;
  const double _t556 = _t239*_t552;
  const double _t557 = _t126*_t243;
  const double _t558 = _t138*_t240;
  const double _t559 = _t552*_t69;
  const double _t560 = _t554*gaa - _t555*gaa - _t556*gaa + _t557*gaa + _t558*gaa + _t559*gaa;
  const double _t562 = _t144*_t561;
  const double _t563 = _t102*_t128;
  const double _t564 = _t563*gbb;
  const double _t565 = _t152*_t243;
  const double _t567 = _t239*_t566;
  const double _t568 = _t566*_t69;
  const double _t569 = _t102*_t154;
  const double _t570 = _t252*_t561;
  const double _t571 = _t254*_t561;
  const double _t573 = _t186*_t572;
  const double _t574 = _t171*_t243;
  const double _t575 = _t574*gaa;
  const double _t576 = (0.1e1 / 0.8e1)*_t251;
  const double _t577 = _t250*_t576;
  const double _t578 = _t169*_t250;
  const double _t580 = _t144*_t579;
  const double _t582 = _t166*_t581;
  const double _t583 = _t74*_t84;
  const double _t584 = _t581*_t583;
  const double _t585 = _t576*_t579;
  const double _t586 = _t102*_t173;
  const double _t588 = _t182*_t587;
  const double _t589 = _t169*_t579;
  const double _t590 = _t582*gbb - _t584*gbb - _t585*gbb + _t586*gbb + _t588*gbb + _t589*gbb;
  const double _t592 = _hc2[6]*_t53*_t591;
  const double _t593 = (0.1e1 / 0.4e1)*_t592;
  const double _t594 = -0.1e1 / 0.4e1*_hc2[7]*_t195*_t266*_t53 + _t593;
  const double _t597 = _hc2[3]*_t596*_t88;
  const double _t599 = _hc2[17]*_t296;
  const double _t600 = _t266*_t599;
  const double _t601 = -0.1e1 / 0.3e1*_hc2[1]*_t262*_t44 - 0.1e1 / 0.24e2*_hc2[16]*_t1*_t195*_t2*_t262 + _t191*_t595 + (0.1e1 / 0.3e1)*_t597 + _t598*_t600;
  const double _t602 = _t594 + _t601;
  const double _t606 = (0.1e1 / 0.3e1)*_hc0[3];
  const double _t610 = (0.1e1 / 0.3e1)*_hc0[1]*_t603*_t65 + (0.1e1 / 0.24e2)*_hc0[16]*_t1*_t2*_t206*_t603 - _hc0[17]*_t598*_t609 - 0.1e1 / 0.3e1*_hc0[2]*_t605 - _t606*_t608;
  const double _t611 = _t261*_t65;
  const double _t612 = -0.3e1 / 0.64e2*_hc0[1]*_t130*_t17*_t202*_t25 - 0.1e1 / 0.64e2*_hc0[2]*_t17*_t25*_t459 + _t211*_t259 + _t211*_t611 + _t469*_t610 + _t487;
  const double _t613 = (0.1e1 / 0.2e1)*_t592;
  const double _t614 = _t192*_t266;
  const double _t615 = (0.2e1 / 0.3e1)*_t597;
  const double _t616 = _t194*_t600;
  const double _t617 = -0.2e1 / 0.3e1*_hc2[1]*_t262*_t44 - 0.1e1 / 0.12e2*_hc2[16]*_t1*_t195*_t2*_t262 + _t614 + _t615 + _t616;
  const double _t618 = -0.1e1 / 0.2e1*_hc2[7]*_t195*_t266*_t53 + _t613 + _t617;
  const double _t619 = _hc2[2]*_t195*_t266;
  const double _t620 = -_t269 + (0.1e1 / 0.2e1)*_t619;
  const double _t621 = -_t618*_t9 + _t620;
  const double _t622 = -_t265 + (0.1e1 / 0.4e1)*_t619;
  const double _t623 = _t216*_t266;
  const double _t624 = (0.4e1 / 0.3e1)*_t597;
  const double _t627 = _t599*_t626;
  const double _t628 = -0.4e1 / 0.3e1*_hc2[1]*_t262*_t44 - 0.1e1 / 0.6e1*_hc2[16]*_t1*_t195*_t2*_t262 + _t623 + _t624 + _t627;
  const double _t629 = -_t264 + _t619;
  const double _t630 = _t275*_t81;
  const double _t631 = _t143*_t273 + _t143*_t630;
  const double _t632 = _hc2[6]*_t591*_t73;
  const double _t633 = (0.1e1 / 0.4e1)*_t632;
  const double _t634 = -0.1e1 / 0.4e1*_hc2[7]*_t195*_t266*_t73 + _t633;
  const double _t635 = _t601 + _t634;
  const double _t636 = _t185*_t259 + _t185*_t611;
  const double _t637 = (0.1e1 / 0.2e1)*_t632;
  const double _t638 = -0.1e1 / 0.2e1*_hc2[7]*_t195*_t266*_t73 + _t617 + _t637;
  const double _t639 = _t620 - _t638*_t9;
  const double _t643 = (0.1e1 / 0.3e1)*_hc1[3];
  const double _t647 = (0.1e1 / 0.3e1)*_hc1[1]*_t640*_t81 + (0.1e1 / 0.24e2)*_hc1[16]*_t1*_t2*_t233*_t640 - _hc1[17]*_t598*_t646 - 0.1e1 / 0.3e1*_hc1[2]*_t642 - _t643*_t645;
  const double _t648 = -0.3e1 / 0.64e2*_hc1[1]*_t175*_t229*_t31*_t37 - 0.1e1 / 0.64e2*_hc1[2]*_t31*_t37*_t537 + _t168*_t273 + _t168*_t630 + _t546*_t647 + _t548;
  const double _t649 = _t130*_t64;
  const double _t650 = (0.1e1 / 0.32e2)*_t649;
  const double _t652 = _t210*_t240 + _t223*_t651 - _t241 + _t242 + _t244 - _t650*_t98;
  const double _t653 = _t219*_t561 + _t246;
  const double _t654 = _t223*_t572 + _t248;
  const double _t655 = _t175*_t80;
  const double _t656 = (0.1e1 / 0.32e2)*_t655;
  const double _t657 = _t219*_t579 + _t237*_t587 - _t250*_t656 - _t253 + _t255 + _t256;
  const double _t659 = _t658*_t69;
  const double _t660 = _t279*_t28;
  const double _t661 = _t124*_t660;
  const double _t662 = -0.1e1 / 0.8e1*_hc0[0]*_t25*_t279*_t54*gaa + _t659*gaa + _t661*gaa;
  const double _t663 = _t284*_t60;
  const double _t664 = _t663*gbb;
  const double _t665 = _t186*_t279;
  const double _t666 = _t665*_t75;
  const double _t667 = _t666*gaa;
  const double _t669 = _t169*_t668;
  const double _t670 = _t284*_t77;
  const double _t671 = -0.1e1 / 0.8e1*_hc1[0]*_t283*_t37*_t74*gbb + _t669*gbb + _t670*gbb;
  const double _t673 = _hc0[2]*_t605;
  const double _t675 = _hc0[3]*_t608;
  const double _t676 = _hc0[1]*_t603;
  const double _t677 = (0.3e1 / 0.128e3)*_t676;
  const double _t679 = _hc2[1]*_t678;
  const double _t680 = _t14*_t679;
  const double _t682 = _hc2[2]*_t681;
  const double _t683 = _t195*_t682;
  const double _t684 = _hc2[3]*_t262;
  const double _t685 = _t296*_t684;
  const double _t686 = (0.3e1 / 0.8e1)*_t680 - 0.3e1 / 0.8e1*_t683 + (0.1e1 / 0.8e1)*_t685;
  const double _t687 = _t260*_t677 - _t672*_t673 - _t674*_t675 + _t686;
  const double _t688 = (0.3e1 / 0.4e1)*_t680 - 0.3e1 / 0.4e1*_t683 + (0.1e1 / 0.4e1)*_t685;
  const double _t689 = _t688*_t9;
  const double _t690 = _t686*_t9;
  const double _t691 = (0.3e1 / 0.2e1)*_t680 - 0.3e1 / 0.2e1*_t683 + (0.1e1 / 0.2e1)*_t685;
  const double _t692 = _t108*_t684;
  const double _t693 = _t10*_t679;
  const double _t694 = _t271*_t682;
  const double _t696 = _hc1[2]*_t642;
  const double _t698 = _hc1[3]*_t645;
  const double _t699 = _hc1[1]*_t640;
  const double _t700 = (0.3e1 / 0.128e3)*_t699;
  const double _t701 = _t274*_t700 + _t686 - _t695*_t696 - _t697*_t698;
  const double _t702 = _t259*_t98 + _t611*_t98;
  const double _t703 = _t250*_t273 + _t250*_t630;
  const double _t704 = (0.1e1 / 0.16e2)*_t91;
  const double _t705 = _t280*_t704 + _t281;
  const double _t706 = (0.1e1 / 0.16e2)*_t95;
  const double _t707 = _t285 + _t668*_t706;
  const double _t709 = _t28*_t708;
  const double _t711 = _t709*_t710;
  const double _t712 = _t711*gaa;
  const double _t716 = _t40*_t715;
  const double _t717 = _t716*gbb;
  const double d3F_dna3 = (0.3e1 / 0.8e1)*_hc0[0]*_t17*_t54*_t56*gaa + 0.3e1*_hc2[5]*_t111 + 0.3e1*_t114*_t53 - _t118*_t353 + (0.3e1 / 0.8e1)*_t17*_t25*_t54*_t68*gaa - _t351*_t352 - _t354*gaa - _t356*gaa - _t358*gaa - _t361*gbb - _t362*gaa - _t363 + _t9*(-_t293 - _t294 - _t350);
  const double d3F_dna2_dnb = -_t140 - _t147*_t392 - _t149*_t393 - _t363 - _t401 + _t9*(_hc2[5]*_t365 + _t110*_t114 + _t111*_t151 - _t112*_t388 + _t116*_t308 + _t118*_t309 + _t160*_t308 + _t161*_t309 - _t290 - _t292 + _t366*_t367*gaa + _t368*_t376*gaa - _t369*gaa - _t371*gaa + _t372*gbb - _t374*gbb - _t375*gaa - _t377*gbb - _t379*gaa - _t384*_t48 + _t391*_t53);
  const double d3F_dna_dnb2 = -_t184 - _t401 - _t419 + _t9*((0.1e1 / 0.16e2)*_hc0[0]*_t17*_t171*_t54*gaa + (0.1e1 / 0.8e1)*_hc1[0]*_t154*_t31*_t74*gbb - _hc2[5]*_t109 - _hc2[5]*_t298 + 0.4e1*_t108*_t11*_t151 + (0.1e1 / 0.8e1)*_t31*_t60*_t74*_t84*gbb + _t402*_t53 - _t404*gbb - _t405*gbb - _t408*gaa - _t410*gbb - _t412*gaa - _t413*gbb - _t417);
  const double d3F_dnb3 = (0.3e1 / 0.8e1)*_hc1[0]*_t31*_t74*_t77*gbb + 0.3e1*_hc2[5]*_t163 + 0.3e1*_t151*_t73 + (0.3e1 / 0.8e1)*_t31*_t37*_t74*_t84*gbb - _t419 - _t450*gbb - _t451*gbb - _t453*gaa - _t454*gbb - _t455*gbb + _t9*(-_t417 - _t449);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[0]*_t17*_t25*_t54 + (0.1e1 / 0.16e2)*_hc0[1]*_t130*_t17*_t25*_t5 - _t142 - _t146 - 0.1e1 / 0.16e2*_t211*_t91 - _t218 - _t487*gaa + _t9*(-_t457 - _t486);
  const double d3F_dna2_dgab = 0.2e1*_hc2[6]*_t14*_t53*_t88 - _t511 + _t9*(_t491 + _t508);
  const double d3F_dna2_dgbb = -_t145 - _t158*_t95 - _t218 + _t9*(-_t457 - _t512);
  const double d3F_dna_dnb_dgaa = -_t213 - _t224 - _t519 + _t9*((0.1e1 / 0.16e2)*_hc0[0]*_t17*_t54*_t75 + (0.1e1 / 0.32e2)*_hc0[1]*_t130*_t17*_t5*_t75 - _t153 - _t157 - _t210*_t378 - _t223*_t394 - _t518);
  const double d3F_dna_dnb_dgab = -_t215 - _t225 - _t511 + _t9*(_t521 + _t524 + _t528);
  const double d3F_dna_dnb_dgbb = -_t220 - _t238 - _t519 + _t9*((0.1e1 / 0.16e2)*_hc1[0]*_t31*_t60*_t74 + (0.1e1 / 0.32e2)*_hc1[1]*_t175*_t31*_t60*_t7 - _t155 - _t158*_t237 - _t159 - _t219*_t396 - _t518);
  const double d3F_dnb2_dgaa = -_t187 - _t226 - _t378*_t91 + _t9*(-_t172 - _t529 - _t531);
  const double d3F_dnb2_dgab = 0.2e1*_hc2[6]*_t14*_t73*_t88 - _t511 + _t9*(_t528 + _t534);
  const double d3F_dnb2_dgbb = (0.1e1 / 0.8e1)*_hc1[0]*_t31*_t37*_t74 + (0.1e1 / 0.16e2)*_hc1[1]*_t175*_t31*_t37*_t7 - 0.1e1 / 0.16e2*_t168*_t95 - _t188 - _t189 - _t226 - _t548*gbb + _t9*(-_t531 - _t547);
  const double d3F_dna2_dta = -_t550*gaa + _t551*gaa + _t553*gaa + _t560*_t9;
  const double d3F_dna2_dtb = _t562*gbb + _t564*_t9;
  const double d3F_dna_dnb_dta = _t245 + _t249 + _t9*(_t565*gaa - _t567*gaa + _t568*gaa);
  const double d3F_dna_dnb_dtb = _t247 + _t257 + _t9*(_t569*gbb - _t570*gbb + _t571*gbb);
  const double d3F_dnb2_dta = _t573*gaa + _t575*_t9;
  const double d3F_dnb2_dtb = -_t577*gbb + _t578*gbb + _t580*gbb + _t590*_t9;
  const double d3F_dna_dgaa2 = -_t268 + _t9*(-_t602 - _t612);
  const double d3F_dna_dgaa_dgab = _t621;
  const double d3F_dna_dgaa_dgbb = -_t602*_t9 + _t622;
  const double d3F_dna_dgab2 = _t629 + _t9*(_hc2[7]*_t195*_t266*_t53 - _t592 - _t628);
  const double d3F_dna_dgab_dgbb = _t621;
  const double d3F_dna_dgbb2 = -_t276 + _t9*(-_t602 - _t631);
  const double d3F_dnb_dgaa2 = -_t268 + _t9*(-_t635 - _t636);
  const double d3F_dnb_dgaa_dgab = _t639;
  const double d3F_dnb_dgaa_dgbb = _t622 - _t635*_t9;
  const double d3F_dnb_dgab2 = _t629 + _t9*(_hc2[7]*_t195*_t266*_t73 - _t628 - _t632);
  const double d3F_dnb_dgab_dgbb = _t639;
  const double d3F_dnb_dgbb2 = -_t276 + _t9*(-_t635 - _t648);
  const double d3F_dna_dgaa_dta = _t277 + _t652*_t9;
  const double d3F_dna_dgbb_dtb = _t278 + _t653*_t9;
  const double d3F_dnb_dgaa_dta = _t277 + _t654*_t9;
  const double d3F_dnb_dgbb_dtb = _t278 + _t657*_t9;
  const double d3F_dna_dta2 = -_t282 - _t662*_t9;
  const double d3F_dna_dtb2 = -_t286 - _t664*_t9;
  const double d3F_dnb_dta2 = -_t282 - _t667*_t9;
  const double d3F_dnb_dtb2 = -_t286 - _t671*_t9;
  const double d3F_dgaa3 = _t687*_t9;
  const double d3F_dgaa2_dgab = _t689;
  const double d3F_dgaa2_dgbb = _t690;
  const double d3F_dgaa_dgab2 = _t691*_t9;
  const double d3F_dgaa_dgab_dgbb = _t689;
  const double d3F_dgaa_dgbb2 = _t690;
  const double d3F_dgab3 = _t692 + 0.3e1*_t693 - 0.3e1*_t694;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t692 + (0.3e1 / 0.2e1)*_t693 - 0.3e1 / 0.2e1*_t694;
  const double d3F_dgab_dgbb2 = (0.1e1 / 0.4e1)*_t692 + (0.3e1 / 0.4e1)*_t693 - 0.3e1 / 0.4e1*_t694;
  const double d3F_dgbb3 = _t701*_t9;
  const double d3F_dgaa2_dta = _t702*_t9;
  const double d3F_dgbb2_dtb = _t703*_t9;
  const double d3F_dgaa_dta2 = -_t705*_t9;
  const double d3F_dgbb_dtb2 = -_t707*_t9;
  const double d3F_dta3 = _t712*_t9;
  const double d3F_dtb3 = _t717*_t9;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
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
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t718 = 0.24e2*_t296;
  const double _t719 = 0.24e2*_t11*_t596;
  const double _t720 = -_t718 + _t719;
  const double _t727 = 0.2e1*_t111;
  const double _t735 = (0.56e2 / 0.9e1)*_t105*_t16;
  const double _t740 = (0.4e1 / 0.9e1)*_t3*_t44;
  const double _t741 = _t16*_t289;
  const double _t743 = _t291*_t3;
  const double _t765 = (0.14e2 / 0.9e1)*_t105;
  const double _t767 = (0.1e1 / 0.4e1)*gaa;
  const double _t768 = _t324*_t767;
  const double _t772 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t773 = (0.140e3 / 0.81e2)*_t3;
  const double _t774 = _t329*_t5;
  const double _t778 = (0.3e1 / 0.2e1)*gaa;
  const double _t779 = _t26*_t778;
  const double _t780 = _t211*_t778;
  const double _t781 = (0.3e1 / 0.4e1)*gaa;
  const double _t782 = _t126*_t17;
  const double _t783 = (0.3e1 / 0.8e1)*gaa;
  const double _t784 = (0.1e1 / (_t9 * _t9 * _t9 * _t9 * _t9 * POW_1_3(_t9)));
  const double _t786 = (0.16e2 / 0.3e1)*_t44;
  const double _t787 = (0.2e1 / 0.3e1)*_t14;
  const double _t788 = _t31*gbb;
  const double _t789 = _t326*_t788;
  const double _t791 = _t26*_t27;
  const double _t793 = 0.12e2*_t296;
  const double _t794 = _t719 - _t793;
  const double _t795 = (0.28e2 / 0.27e2)*_t105;
  const double _t796 = _t394*_t783;
  const double _t798 = _t185*_t783;
  const double _t799 = _t370*gaa;
  const double _t800 = (0.3e1 / 0.16e2)*_t799;
  const double _t802 = _t54*gaa;
  const double _t823 = _t16*_t352;
  const double _t824 = _t373*_t788;
  const double _t825 = _t359*gbb;
  const double _t840 = (0.1e1 / 0.8e1)*gaa;
  const double _t841 = _t17*_t171;
  const double _t842 = _t17*gaa;
  const double _t845 = _t147*_t44;
  const double _t846 = _t149*_t3;
  const double _t847 = (0.1e1 / 0.4e1)*gbb;
  const double _t848 = _t409*_t788;
  const double _t851 = 0.2e1*_t163;
  const double _t853 = 0.18e2*_t297;
  const double _t854 = _t719 + _t793;
  const double _t857 = _t158*gbb;
  const double _t858 = (0.3e1 / 0.8e1)*gbb;
  const double _t859 = _t396*_t858;
  const double _t860 = _t143*_t858;
  const double _t863 = _t407*gaa;
  const double _t864 = (0.3e1 / 0.16e2)*_t171;
  const double _t866 = _t718 + _t719;
  const double _t867 = _t425*_t788;
  const double _t868 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t869 = _t428*_t7;
  const double _t873 = (0.3e1 / 0.2e1)*gbb;
  const double _t874 = _t38*_t873;
  const double _t875 = _t168*_t873;
  const double _t876 = (0.3e1 / 0.4e1)*gbb;
  const double _t877 = _t444*_t876;
  const double _t878 = _t38*_t39;
  const double _t881 = (0.7e1 / 0.27e2)*_t3;
  const double _t882 = _t202*_t461;
  const double _t883 = _t202*_t463;
  const double _t885 = (0.3e1 / 0.16e2)*_t211;
  const double _t895 = (0.14e2 / 0.9e1)*_t456;
  const double _t896 = _t190*_t88;
  const double _t897 = _t462*_t896;
  const double _t903 = _t765*_t88;
  const double _t908 = (0.1e1 / (_t9 * _t9 * _t9 * _t9 * _t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t920 = (0.3e1 / 0.16e2)*_t26;
  const double _t927 = (0.28e2 / 0.9e1)*_t456;
  const double _t928 = _t132*_t896;
  const double _t933 = _t307*_t88;
  const double _t946 = _t11*_t288;
  const double _t947 = _t88*_t946;
  const double _t999 = _t229*_t539;
  const double _t1000 = _t229*_t540;
  const double _t1002 = (0.3e1 / 0.16e2)*_t168;
  const double _t1004 = (0.3e1 / 0.16e2)*_t38;
  const double _t1005 = _t783*_t98;
  const double _t1006 = _t97*gaa;
  const double _t1007 = _t1006*_t355;
  const double _t1008 = _t1006*_t346;
  const double _t1010 = _t101*gbb;
  const double _t1011 = _t1010*_t128;
  const double _t1013 = _t1006*_t367;
  const double _t1014 = _t1006*_t398;
  const double _t1016 = _t561*gbb;
  const double _t1017 = _t1010*_t154;
  const double _t1019 = _t1006*_t411;
  const double _t1020 = (0.1e1 / 0.8e1)*_t1016;
  const double _t1021 = _t250*_t858;
  const double _t1022 = _t579*_t858;
  const double _t1023 = _t1010*_t173;
  const double _t1024 = _t74*gbb;
  const double _t1025 = _t587*gbb;
  const double _t1030 = pow(na, -0.6e1);
  const double _t1031 = (0.1e1 / 0.18e2)*_t3;
  const double _t1032 = (0.1e1 / 0.3e1)*_t608;
  const double _t1033 = _t598*_t609;
  const double _t1035 = _t190*_t595;
  const double _t1036 = _t596*_t88;
  const double _t1037 = (0.1e1 / 0.3e1)*_t1036;
  const double _t1038 = _t266*_t296;
  const double _t1039 = _t1038*_t598;
  const double _t1048 = pow(_t9, -0.6e1);
  const double _t1054 = (0.2e1 / 0.3e1)*_t1036;
  const double _t1055 = _t1038*_t194;
  const double _t1060 = _t195*_t266;
  const double _t1068 = (0.4e1 / 0.3e1)*_t1036;
  const double _t1069 = _t296*_t626;
  const double _t1072 = (0.8e1 / 0.3e1)*_t44;
  const double _t1073 = _t1072*_t88;
  const double _t1105 = pow(nb, -0.6e1);
  const double _t1106 = (0.1e1 / 0.3e1)*_t645;
  const double _t1107 = _t598*_t646;
  const double _t1112 = _t280*_t767;
  const double _t1113 = _t56*_t767;
  const double _t1116 = _t283*_t60;
  const double _t1117 = _t1116*gbb;
  const double _t1119 = _t668*_t847;
  const double _t1120 = _t283*_t77;
  const double _t1121 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1123 = (0.1e1 / (gaa * gaa));
  const double _t1125 = (0.1e1 / 0.16e2)*_t3;
  const double _t1126 = (0.1e1 / 0.48e2)*_t3;
  const double _t1129 = _t195*_t681;
  const double _t1153 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1155 = (0.1e1 / (gbb * gbb));
  const double _t1157 = _t708*_t710*gaa;
  const double _t1159 = _t715*gbb;
  const double _t1162 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t721 = _hc2[13]*_t112 + _hc2[24]*_t48;
  const double _t722 = _hc2[11]*_t112 + _hc2[23]*_t48;
  const double _t723 = _hc2[13]*_t53 - _t722;
  const double _t724 = _hc2[23]*_t112 + _hc2[30]*_t48;
  const double _t725 = _hc2[24]*_t53 - _t724;
  const double _t726 = _hc2[10]*_t308 + _hc2[22]*_t309;
  const double _t728 = _hc2[10]*_t111;
  const double _t729 = _hc2[21]*_t48 + _hc2[8]*_t112;
  const double _t730 = _hc2[11]*_t53 - _t729;
  const double _t731 = _hc2[21]*_t112 + _hc2[29]*_t48;
  const double _t732 = _hc2[23]*_t53 - _t731;
  const double _t733 = _hc2[20]*_t309 + _hc2[7]*_t308;
  const double _t734 = -_t112*_t730 - _t48*_t732 + _t53*_t723 + _t728 + _t733;
  const double _t736 = _hc2[29]*_t112 + _hc2[33]*_t48;
  const double _t737 = _hc2[30]*_t53 - _t736;
  const double _t738 = _hc2[20]*_t308 + _hc2[28]*_t309;
  const double _t739 = _hc2[22]*_t111 - _t112*_t732 - _t48*_t737 + _t53*_t725 + _t738;
  const double _t742 = _hc2[6]*_t741;
  const double _t744 = _hc2[19]*_t743;
  const double _t745 = -_t742 - _t744;
  const double _t746 = _hc2[7]*_t111;
  const double _t747 = _hc2[18]*_t48 + _hc2[4]*_t112;
  const double _t748 = _hc2[18]*_t112 + _hc2[27]*_t48;
  const double _t749 = _hc2[21]*_t53 - _t748;
  const double _t750 = _hc2[17]*_t309 + _hc2[3]*_t308;
  const double _t751 = _hc2[20]*_t111;
  const double _t752 = _hc2[27]*_t112 + _hc2[32]*_t48;
  const double _t753 = _hc2[29]*_t53 - _t752;
  const double _t754 = _hc2[17]*_t308 + _hc2[26]*_t309;
  const double _t755 = -_t112*_t749 - _t48*_t753 + _t53*_t732 + _t751 + _t754;
  const double _t756 = _hc2[2]*_t741;
  const double _t757 = _hc2[16]*_t743;
  const double _t758 = -_t756 - _t757;
  const double _t759 = _t288*_t351;
  const double _t760 = _hc2[32]*_t112 + _hc2[34]*_t48;
  const double _t761 = _hc2[26]*_t308 + _hc2[31]*_t309;
  const double _t762 = _hc2[16]*_t741;
  const double _t763 = _hc2[25]*_t743;
  const double _t764 = -_t762 - _t763;
  const double _t766 = _t118*_t3;
  const double _t769 = _t338*_t767;
  const double _t770 = _t57*gaa;
  const double _t771 = _t61*gbb;
  const double _t775 = -_hc0[18]*_t134 - _hc0[27]*_t67;
  const double _t776 = -_hc0[27]*_t134 - _hc0[32]*_t67;
  const double _t777 = _hc0[17]*_t332 + _hc0[26]*_t133 - _t134*_t775 - _t67*_t776;
  const double _t785 = -0.3640e4 / 0.81e2*_hc2[1]*_t16*_t784 - 0.140e3 / 0.81e2*_hc2[15]*_t1*_t2*_t288;
  const double _t790 = (0.1e1 / 0.4e1)*_t40;
  const double _t792 = (0.56e2 / 0.27e2)*_t105*_t148 + (0.1120e4 / 0.27e2)*_t287*_t288;
  const double _t797 = _hc0[0]*_t323;
  const double _t801 = _t348*gaa;
  const double _t803 = (0.3e1 / 0.16e2)*_t137*_t802;
  const double _t804 = _t27*_t338*gaa;
  const double _t805 = _hc2[24]*_t73 - _t724;
  const double _t806 = _hc2[23]*_t73 - _t731;
  const double _t807 = _hc2[30]*_t73 - _t736;
  const double _t808 = -_t112*_t806 - _t48*_t807 + _t738;
  const double _t809 = _hc2[22]*_t110 + _t53*_t805 + _t808;
  const double _t810 = _hc2[21]*_t73 - _t748;
  const double _t811 = _hc2[29]*_t73 - _t752;
  const double _t812 = -_t112*_t810 - _t48*_t811 + _t754;
  const double _t813 = _hc2[20]*_t110 + _t53*_t806 + _t812;
  const double _t814 = -_t112*_t811 - _t48*(_hc2[33]*_t73 - _t760) + _t761;
  const double _t815 = _hc2[6]*_t365;
  const double _t816 = _hc2[13]*_t73 - _t722;
  const double _t817 = _hc2[11]*_t73 - _t729;
  const double _t818 = -_t112*_t817 - _t48*_t806 + _t733;
  const double _t819 = _hc2[10]*_t110 + _t53*_t816 + _t818;
  const double _t820 = -_t112*(_hc2[8]*_t73 - _t747) - _t48*_t810 + _t750;
  const double _t821 = _hc2[14]*_t73 - _t721;
  const double _t822 = -_t112*_t816 - _t48*_t805 + _t726;
  const double _t826 = _hc2[22]*_t163 + _t73*_t805 + _t808;
  const double _t827 = _t48*_t826;
  const double _t828 = _hc2[10]*_t163;
  const double _t829 = _t73*_t816 + _t818 + _t828;
  const double _t830 = _t112*_t829;
  const double _t831 = _hc2[12]*_t163 + _t73*_t821 + _t822;
  const double _t832 = _hc2[20]*_t163;
  const double _t833 = _t73*_t806 + _t812 + _t832;
  const double _t834 = _t48*_t833;
  const double _t835 = _hc2[7]*_t163;
  const double _t836 = _t112*(_t73*_t817 + _t820 + _t835);
  const double _t837 = _t288*_t418;
  const double _t838 = _t48*(_hc2[28]*_t163 + _t73*_t807 + _t814);
  const double _t839 = _t112*_t833;
  const double _t843 = (0.1e1 / 0.16e2)*_t182;
  const double _t844 = -0.24e2*_hc2[5]*_t11*_t596 + _t785;
  const double _t849 = _t138*gaa;
  const double _t850 = _t182*gbb;
  const double _t852 = _hc2[9]*_t421 + _t380*_t740 + _t385*_t735 + _t389*_t851 + _t73*_t831 + _t745 - _t827 - _t830;
  const double _t855 = _t123*gaa;
  const double _t856 = _t39*_t436;
  const double _t861 = _t447*gbb;
  const double _t862 = -0.2e1 / 0.3e1*_t1*_t2*_t416*_t44 - 0.28e2 / 0.3e1*_t105*_t16*_t415 + _t112*(_hc2[6]*_t421 + _t381*_t740 + _t385*_t851 + _t386*_t735 + _t73*_t829 + _t758 - _t834 - _t836) + _t393*_t765 + _t48*(_hc2[19]*_t421 + _t380*_t851 + _t381*_t735 + _t382*_t740 + _t73*_t826 + _t764 - _t838 - _t839) + (0.280e3 / 0.9e1)*_t837;
  const double _t865 = -0.16e2 / 0.9e1*_t1*_t161*_t2*_t44 - 0.224e3 / 0.9e1*_t105*_t16*_t160 + _t16*_t415*_t786 + _t3*_t416*_t787 + _t792;
  const double _t870 = -_hc1[18]*_t178 - _hc1[27]*_t83;
  const double _t871 = -_hc1[27]*_t178 - _hc1[32]*_t83;
  const double _t872 = _hc1[17]*_t430 + _hc1[26]*_t177 - _t178*_t870 - _t83*_t871;
  const double _t879 = _hc0[2]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t880 = _t203*_t328;
  const double _t884 = -_hc0[17]*_t464 - _hc0[18]*_t201 - _hc0[27]*_t465;
  const double _t886 = _t17*_t210;
  const double _t887 = _t27*_t468;
  const double _t888 = _t887*gaa;
  const double _t889 = _hc2[10]*_t478 + _hc2[11]*_t471 + _hc2[23]*_t475;
  const double _t890 = _hc2[21]*_t475 + _hc2[7]*_t478 + _hc2[8]*_t471;
  const double _t891 = (0.1e1 / 0.2e1)*_hc2[11]*_t14*_t53*_t88 - _t890;
  const double _t892 = _t503*_t728;
  const double _t893 = _hc2[20]*_t478 + _hc2[21]*_t471 + _hc2[29]*_t475;
  const double _t894 = (0.1e1 / 0.2e1)*_hc2[23]*_t14*_t53*_t88 - _t893;
  const double _t898 = _hc2[20]*_t897 + _hc2[7]*_t895 + _t473*_t765;
  const double _t899 = _hc2[18]*_t475 + _hc2[3]*_t478 + _hc2[4]*_t471;
  const double _t900 = _t503*_t746;
  const double _t901 = _hc2[17]*_t478 + _hc2[18]*_t471 + _hc2[27]*_t475;
  const double _t902 = (0.1e1 / 0.2e1)*_hc2[21]*_t14*_t53*_t88 - _t901;
  const double _t904 = _hc2[17]*_t897 + _hc2[2]*_t903 + _hc2[3]*_t895;
  const double _t905 = _t503*_t751;
  const double _t906 = _hc2[26]*_t478 + _hc2[27]*_t471 + _hc2[32]*_t475;
  const double _t907 = _hc2[16]*_t903 + _hc2[17]*_t895 + _hc2[26]*_t897;
  const double _t909 = _hc2[2]*_t908;
  const double _t910 = (0.140e3 / 0.27e2)*_t909;
  const double _t911 = (0.140e3 / 0.27e2)*_t288*_t93;
  const double _t912 = _t456*_t489;
  const double _t913 = _t881*_t912;
  const double _t914 = _t910 + _t911 + _t913;
  const double _t915 = -0.1e1 / 0.2e1*_hc2[6]*_t14*_t300*_t88 - 0.4e1 / 0.9e1*_t1*_t2*_t44*_t484 - 0.28e2 / 0.9e1*_t105*_t116*_t88 - 0.56e2 / 0.9e1*_t105*_t16*_t481 - 0.2e1*_t111*_t477 + _t112*(-_t112*((0.1e1 / 0.2e1)*_hc2[8]*_t14*_t53*_t88 - _t899) - _t314*_t478 - _t48*_t902 + _t53*_t891 + (0.1e1 / 0.2e1)*_t900 + _t904) + _t318*_t478 + _t48*(-_t112*_t902 - _t316*_t478 - _t48*((0.1e1 / 0.2e1)*_hc2[29]*_t14*_t53*_t88 - _t906) + _t53*_t894 + (0.1e1 / 0.2e1)*_t905 + _t907) - _t53*(-_t112*_t891 - _t304*_t478 - _t48*_t894 + _t53*((0.1e1 / 0.2e1)*_hc2[13]*_t14*_t53*_t88 - _t889) + (0.1e1 / 0.2e1)*_t892 + _t898) + _t914;
  const double _t916 = _t116*_t88;
  const double _t917 = 0.2e1*_t44*_t916;
  const double _t918 = _t481*_t823;
  const double _t919 = _t353*_t484;
  const double _t921 = -0.14e2 / 0.3e1*_hc2[1]*_t105*_t88 - 0.1e1 / 0.3e1*_hc2[16]*_t1*_t190*_t2*_t88 - 0.14e2 / 0.3e1*_hc2[2]*_t456;
  const double _t922 = _hc2[10]*_t500 + _hc2[11]*_t492 + _hc2[23]*_t495;
  const double _t923 = _hc2[21]*_t495 + _hc2[7]*_t500 + _hc2[8]*_t492;
  const double _t924 = _hc2[11]*_t14*_t53*_t88 - _t923;
  const double _t925 = _hc2[20]*_t500 + _hc2[21]*_t492 + _hc2[29]*_t495;
  const double _t926 = _hc2[23]*_t14*_t53*_t88 - _t925;
  const double _t929 = _hc2[20]*_t928 + _hc2[7]*_t927 + _t307*_t473;
  const double _t930 = _hc2[18]*_t495 + _hc2[3]*_t500 + _hc2[4]*_t492;
  const double _t931 = _hc2[17]*_t500 + _hc2[18]*_t492 + _hc2[27]*_t495;
  const double _t932 = _hc2[21]*_t14*_t53*_t88 - _t931;
  const double _t934 = _hc2[17]*_t928 + _hc2[2]*_t933 + _hc2[3]*_t927;
  const double _t935 = _hc2[26]*_t500 + _hc2[27]*_t492 + _hc2[32]*_t495;
  const double _t936 = _hc2[16]*_t933 + _hc2[17]*_t927 + _hc2[26]*_t928;
  const double _t937 = (0.280e3 / 0.27e2)*_t909;
  const double _t938 = _t289*_t93;
  const double _t939 = _t330*_t912;
  const double _t940 = _t937 + _t938 + _t939;
  const double _t941 = (0.28e2 / 0.3e1)*_t105*_t93 + _t3*_t471*_t489 + (0.28e2 / 0.3e1)*_t488;
  const double _t942 = _t219*_t31;
  const double _t943 = (0.3e1 / 0.32e2)*_t95;
  const double _t944 = (0.14e2 / 0.3e1)*_t105*_t93 + (0.14e2 / 0.3e1)*_t488 + _t490*_t510;
  const double _t945 = (0.1e1 / 0.2e1)*_hc2[13]*_t14*_t73*_t88 - _t889;
  const double _t948 = _hc2[10]*_t947;
  const double _t949 = (0.1e1 / 0.2e1)*_hc2[11]*_t14*_t73*_t88 - _t890;
  const double _t950 = (0.1e1 / 0.2e1)*_hc2[23]*_t14*_t73*_t88 - _t893;
  const double _t951 = -_t112*_t949 - _t385*_t478 - _t48*_t950 + _t898;
  const double _t952 = _t53*_t945 + _t948 + _t951;
  const double _t953 = _t388*_t478;
  const double _t954 = _hc2[7]*_t947;
  const double _t955 = (0.1e1 / 0.2e1)*_hc2[21]*_t14*_t73*_t88 - _t901;
  const double _t956 = -_t112*((0.1e1 / 0.2e1)*_hc2[8]*_t14*_t73*_t88 - _t899) - _t386*_t478 - _t48*_t955 + _t904;
  const double _t957 = _t112*(_t53*_t949 + _t954 + _t956);
  const double _t958 = _hc2[20]*_t947;
  const double _t959 = -_t112*_t955 - _t381*_t478 - _t48*((0.1e1 / 0.2e1)*_hc2[29]*_t14*_t73*_t88 - _t906) + _t907;
  const double _t960 = _t48*(_t53*_t950 + _t958 + _t959);
  const double _t961 = _t209*_t368;
  const double _t962 = _t961*gaa;
  const double _t963 = _t394*_t704;
  const double _t964 = -0.2e1*_t513*_t53;
  const double _t965 = -0.2e1*_hc2[6]*_t11*_t288*_t88;
  const double _t966 = _t515*_t845 + _t516*_t846 + _t526 + _t921 + _t964 + _t965;
  const double _t967 = _t503*_t815;
  const double _t968 = _hc2[23]*_t14*_t73*_t88 - _t925;
  const double _t969 = _hc2[21]*_t14*_t73*_t88 - _t931;
  const double _t970 = -_t112*_t969 - _t381*_t500 - _t48*(_hc2[29]*_t14*_t73*_t88 - _t935) + _t936;
  const double _t971 = _hc2[11]*_t14*_t73*_t88 - _t923;
  const double _t972 = -_t112*(_hc2[8]*_t14*_t73*_t88 - _t930) - _t386*_t500 - _t48*_t969 + _t934;
  const double _t973 = _hc2[13]*_t14*_t73*_t88 - _t922;
  const double _t974 = -_t112*_t971 - _t385*_t500 - _t48*_t968 + _t929;
  const double _t975 = 0.2e1*_t521 + 0.4e1*_t523;
  const double _t976 = (0.1e1 / 0.16e2)*_t237;
  const double _t977 = _t236*_t403;
  const double _t978 = -0.1e1 / 0.8e1*_hc1[0]*_t31*_t60*_t74 - 0.1e1 / 0.16e2*_hc1[1]*_t175*_t31*_t60*_t7 + _t396*_t706 + _t397 + _t400 + _t977*gbb;
  const double _t979 = _t503*_t828;
  const double _t980 = _t73*_t945 + _t951 + (0.1e1 / 0.2e1)*_t979;
  const double _t981 = _t11*_t473*_t784;
  const double _t982 = _t503*_t835;
  const double _t983 = _t503*_t832;
  const double _t984 = -0.4e1 / 0.9e1*_t1*_t2*_t44*_t516 - 0.56e2 / 0.9e1*_t105*_t16*_t515 - 0.28e2 / 0.9e1*_t105*_t160*_t88 + _t112*(_t73*_t949 + _t956 + (0.1e1 / 0.2e1)*_t982) + _t415*_t478 + _t48*(_t73*_t950 + _t959 + (0.1e1 / 0.2e1)*_t983) + _t914;
  const double _t985 = -0.4e1*_t108*_t11*_t513 + _t522 - _t53*_t980 + 0.3e1*_t981 + _t984;
  const double _t986 = _t513*_t73;
  const double _t987 = _t515*_t823;
  const double _t988 = 0.2e1*_t514;
  const double _t989 = _t353*_t516;
  const double _t990 = _t944 - _t987 - _t988 - _t989;
  const double _t991 = _t73*_t973 + _t974 + _t979;
  const double _t992 = -0.4e1 / 0.9e1*_t1*_t2*_t44*_t527 - 0.56e2 / 0.9e1*_t105*_t16*_t525 - 0.56e2 / 0.9e1*_t105*_t160*_t88 + _t112*(_t73*_t971 + _t972 + _t982) + _t415*_t500 + _t48*(_t73*_t968 + _t970 + _t983) + _t940;
  const double _t993 = -_t160*_t352*_t88 - _t353*_t527 - _t525*_t823 + _t941;
  const double _t994 = _t39*_t545;
  const double _t995 = _t921 + _t987 + _t988 + _t989;
  const double _t996 = -0.1e1 / 0.2e1*_hc2[6]*_t14*_t421*_t88 - 0.2e1*_t163*_t513 - _t73*_t980 + _t984;
  const double _t997 = _hc1[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t998 = _t230*_t427;
  const double _t1001 = -_hc1[17]*_t541 - _hc1[18]*_t228 - _hc1[27]*_t542;
  const double _t1003 = _t994*gbb;
  const double _t1009 = _t243*gaa;
  const double _t1012 = _t102*gbb;
  const double _t1015 = _t1006*_t152*_t186 - _t1014*_t239 + _t1014*_t69;
  const double _t1018 = _t1016*_t169 - _t1016*_t576 + _t1017*_t144;
  const double _t1026 = (0.1e1 / 0.4e1)*_t209;
  const double _t1027 = _t17*_t259;
  const double _t1028 = _t27*_t610*gaa;
  const double _t1029 = _t130*_t676;
  const double _t1034 = _hc2[10]*_t53*_t591;
  const double _t1040 = -0.1e1 / 0.24e2*_hc2[20]*_t1*_t195*_t2*_t262 + _hc2[21]*_t1039 - 0.1e1 / 0.3e1*_hc2[6]*_t262*_t44 + _hc2[7]*_t1035 + _hc2[8]*_t1037;
  const double _t1041 = _hc2[7]*_t53;
  const double _t1042 = _t1041*_t591;
  const double _t1043 = -0.1e1 / 0.24e2*_hc2[17]*_t1*_t195*_t2*_t262 + _hc2[18]*_t1039 - 0.1e1 / 0.3e1*_hc2[2]*_t262*_t44 + _hc2[3]*_t1035 + _hc2[4]*_t1037;
  const double _t1044 = _t481*_t500;
  const double _t1045 = _t312*_t591;
  const double _t1046 = _hc2[20]*_t53*_t591;
  const double _t1047 = -0.1e1 / 0.3e1*_hc2[16]*_t262*_t44 + _hc2[17]*_t1035 + _hc2[18]*_t1037 - 0.1e1 / 0.24e2*_hc2[26]*_t1*_t195*_t2*_t262 + _hc2[27]*_t1039;
  const double _t1049 = _hc2[16]*_t262;
  const double _t1050 = _t1049*_t190;
  const double _t1051 = -0.1e1 / 0.18e2*_hc2[17]*_t1*_t2*_t266*_t596 - 0.7e1 / 0.9e1*_hc2[2]*_t266*_t456 - 0.7e1 / 0.9e1*_hc2[3]*_t1048*_t88 + _t1031*_t1050 + (0.7e1 / 0.9e1)*_t105*_t263;
  const double _t1052 = -0.1e1 / 0.4e1*_hc2[7]*_t111*_t195*_t266 + _t1044 + (0.1e1 / 0.4e1)*_t1045 + _t1051 + _t112*((0.1e1 / 0.4e1)*_hc2[8]*_t195*_t266*_t53 - 0.1e1 / 0.4e1*_t1042 - _t1043) - 0.1e1 / 0.3e1*_t116*_t262*_t44 + _t48*((0.1e1 / 0.4e1)*_hc2[21]*_t195*_t266*_t53 - 0.1e1 / 0.4e1*_t1046 - _t1047) - _t53*((0.1e1 / 0.4e1)*_hc2[11]*_t195*_t266*_t53 - 0.1e1 / 0.4e1*_t1034 - _t1040);
  const double _t1053 = (0.3e1 / 0.32e2)*_t203;
  const double _t1056 = -0.1e1 / 0.12e2*_hc2[20]*_t1*_t195*_t2*_t262 + _hc2[21]*_t1055 - 0.2e1 / 0.3e1*_hc2[6]*_t262*_t44 + _hc2[8]*_t1054 + _t266*_t472;
  const double _t1057 = -0.1e1 / 0.12e2*_hc2[17]*_t1*_t195*_t2*_t262 + _hc2[18]*_t1055 - 0.2e1 / 0.3e1*_hc2[2]*_t262*_t44 + _hc2[4]*_t1054 + _t266*_t479;
  const double _t1058 = -0.2e1 / 0.3e1*_hc2[16]*_t262*_t44 + _hc2[18]*_t1054 - 0.1e1 / 0.12e2*_hc2[26]*_t1*_t195*_t2*_t262 + _hc2[27]*_t1055 + _t266*_t482;
  const double _t1059 = -0.1e1 / 0.9e1*_hc2[17]*_t1*_t2*_t266*_t596 - 0.14e2 / 0.9e1*_hc2[2]*_t266*_t456 - 0.14e2 / 0.9e1*_hc2[3]*_t1048*_t88 + _t1050*_t462 + _t263*_t765;
  const double _t1061 = _t1041*_t1060;
  const double _t1062 = _t1061 - _t592;
  const double _t1063 = _t1049*_t195;
  const double _t1064 = _t1063*_t47 + _t263*_t494 - _t623 - _t624 - _t627;
  const double _t1065 = _t1062 + _t1064 + _t9*((0.1e1 / 0.2e1)*_hc2[7]*_t111*_t195*_t266 - _t1044 - 0.1e1 / 0.2e1*_t1045 - _t1059 - _t112*((0.1e1 / 0.2e1)*_hc2[8]*_t195*_t266*_t53 - 0.1e1 / 0.2e1*_t1042 - _t1057) + (0.2e1 / 0.3e1)*_t116*_t262*_t44 - _t478*_t502 - _t48*((0.1e1 / 0.2e1)*_hc2[21]*_t195*_t266*_t53 - 0.1e1 / 0.2e1*_t1046 - _t1058) + _t53*((0.1e1 / 0.2e1)*_hc2[11]*_t195*_t266*_t53 - 0.1e1 / 0.2e1*_t1034 - _t1056));
  const double _t1066 = (0.1e1 / 0.2e1)*_t1061 - _t613;
  const double _t1067 = _t1063*_t194 + _t263*_t474 - _t614 - _t615 - _t616;
  const double _t1070 = -0.1e1 / 0.6e1*_hc2[20]*_t1*_t195*_t2*_t262 + _hc2[21]*_t1069 - 0.4e1 / 0.3e1*_hc2[6]*_t262*_t44 + _hc2[8]*_t1068 + _t266*_t493;
  const double _t1071 = -0.1e1 / 0.6e1*_hc2[17]*_t1*_t195*_t2*_t262 + _hc2[18]*_t1069 - 0.4e1 / 0.3e1*_hc2[2]*_t262*_t44 + _hc2[4]*_t1068 + _t266*_t499;
  const double _t1074 = -0.4e1 / 0.3e1*_hc2[16]*_t262*_t44 + _hc2[18]*_t1068 - 0.1e1 / 0.6e1*_hc2[26]*_t1*_t195*_t2*_t262 + _hc2[27]*_t1069 + _t266*_t505;
  const double _t1075 = -0.2e1 / 0.9e1*_hc2[17]*_t1*_t2*_t266*_t596 - 0.28e2 / 0.9e1*_hc2[2]*_t266*_t456 - 0.28e2 / 0.9e1*_hc2[3]*_t1048*_t88 + _t1050*_t132 + _t263*_t307;
  const double _t1076 = _t1063*_t510 + _t1072*_t263 - _t266*_t509 - _t3*_t595*_t599 - 0.8e1 / 0.3e1*_t597;
  const double _t1077 = (0.1e1 / 0.32e2)*_t272;
  const double _t1078 = (0.3e1 / 0.32e2)*_t230;
  const double _t1079 = _hc2[10]*_t591*_t73;
  const double _t1080 = (0.1e1 / 0.4e1)*_hc2[11]*_t195*_t266*_t73 - _t1040 - 0.1e1 / 0.4e1*_t1079;
  const double _t1081 = _hc2[6]*_t262*_t946;
  const double _t1082 = _hc2[7]*_t73;
  const double _t1083 = _t1082*_t591;
  const double _t1084 = _t500*_t515;
  const double _t1085 = _hc2[20]*_t591*_t73;
  const double _t1086 = _t1051 + _t1084 + _t112*((0.1e1 / 0.4e1)*_hc2[8]*_t195*_t266*_t73 - _t1043 - 0.1e1 / 0.4e1*_t1083) - 0.1e1 / 0.3e1*_t160*_t262*_t44 + _t48*((0.1e1 / 0.4e1)*_hc2[21]*_t195*_t266*_t73 - _t1047 - 0.1e1 / 0.4e1*_t1085);
  const double _t1087 = -0.1e1 / 0.2e1*_hc2[7]*_t11*_t266*_t908 - _t1080*_t53 + (0.1e1 / 0.2e1)*_t1081 + _t1086;
  const double _t1088 = _t594 + _t617 + _t634;
  const double _t1089 = (0.1e1 / 0.2e1)*_hc2[11]*_t195*_t266*_t73 - _t1056 - 0.1e1 / 0.2e1*_t1079;
  const double _t1090 = _t1059 + _t1084 + _t112*((0.1e1 / 0.2e1)*_hc2[8]*_t195*_t266*_t73 - _t1057 - 0.1e1 / 0.2e1*_t1083) - 0.2e1 / 0.3e1*_t160*_t262*_t44 + _t478*_t525 + _t48*((0.1e1 / 0.2e1)*_hc2[21]*_t195*_t266*_t73 - _t1058 - 0.1e1 / 0.2e1*_t1085);
  const double _t1091 = _t1060*_t1082;
  const double _t1092 = (0.1e1 / 0.2e1)*_t1091 - _t637;
  const double _t1093 = _t1064 + _t1066 + _t1092 + _t9*(_hc2[7]*_t11*_t266*_t908 - _t1081 + _t1089*_t53 - _t1090);
  const double _t1094 = _hc2[11]*_t195*_t266*_t73 - _t1070 - _t1079;
  const double _t1095 = _t1073*_t525 + _t1075 + _t112*(_hc2[8]*_t195*_t266*_t73 - _t1071 - _t1083) - 0.4e1 / 0.3e1*_t160*_t262*_t44 + _t48*(_hc2[21]*_t195*_t266*_t73 - _t1074 - _t1085);
  const double _t1096 = _t1091 - _t632;
  const double _t1097 = _t39*_t647;
  const double _t1098 = _t414*_t591;
  const double _t1099 = -0.1e1 / 0.4e1*_hc2[7]*_t163*_t195*_t266 - _t1080*_t73 + _t1086 + (0.1e1 / 0.4e1)*_t1098;
  const double _t1100 = (0.1e1 / 0.32e2)*_t258;
  const double _t1101 = _t1064 + _t1096 + _t9*((0.1e1 / 0.2e1)*_hc2[7]*_t163*_t195*_t266 + _t1089*_t73 - _t1090 - 0.1e1 / 0.2e1*_t1098);
  const double _t1102 = (0.1e1 / 0.4e1)*_t236;
  const double _t1103 = _t1097*gbb;
  const double _t1104 = _t175*_t699;
  const double _t1108 = _t209*_t549;
  const double _t1109 = _t223*_t97;
  const double _t1110 = _t101*_t219;
  const double _t1111 = _t236*_t581;
  const double _t1114 = _t665*gaa;
  const double _t1115 = _t279*_t69;
  const double _t1118 = _t284*gbb;
  const double _t1122 = _hc0[1]*_t1121*_t65;
  const double _t1124 = _hc0[4]*_t604/(na * na * na * na * na * na * POW_1_3(na));
  const double _t1127 = (0.1e1 / 0.128e3)*_t675;
  const double _t1128 = (0.3e1 / 0.128e3)*_t673;
  const double _t1130 = _t1041*_t1129;
  const double _t1131 = _t45*_t678;
  const double _t1132 = _hc2[4]/(_t9 * _t9 * _t9 * _t9 * _t9 * _t9 * POW_1_3(_t9));
  const double _t1133 = _hc2[16]*_t195*_t678;
  const double _t1134 = _hc2[18]*_t262*_t784;
  const double _t1135 = -0.1e1 / 0.16e2*_hc2[17]*_t1*_t2*_t296*_t681 - 0.1e1 / 0.2e1*_hc2[2]*_t190*_t681 + _t1125*_t1133 + _t1126*_t1134 + (0.1e1 / 0.2e1)*_t1131 + _t1132*_t625;
  const double _t1136 = -0.3e1 / 0.8e1*_hc2[6]*_t14*_t53*_t678 - 0.1e1 / 0.8e1*_hc2[8]*_t262*_t296*_t53 + (0.3e1 / 0.8e1)*_t1130 + _t1135;
  const double _t1137 = _t1133*_t3;
  const double _t1138 = -0.1e1 / 0.8e1*_hc2[17]*_t1*_t2*_t296*_t681 - _hc2[2]*_t190*_t681 + _t1131 + _t1132*_t595 + _t1134*_t598 + (0.1e1 / 0.8e1)*_t1137;
  const double _t1139 = _t688 + _t9*((0.3e1 / 0.4e1)*_hc2[6]*_t14*_t53*_t678 + (0.1e1 / 0.4e1)*_hc2[8]*_t262*_t296*_t53 - 0.3e1 / 0.4e1*_t1130 - _t1138);
  const double _t1140 = -_t1136*_t9 + _t686;
  const double _t1141 = _t1132*_t266;
  const double _t1142 = -0.1e1 / 0.4e1*_hc2[17]*_t1*_t2*_t296*_t681 - 0.2e1*_hc2[2]*_t190*_t681 + 0.2e1*_t1131 + _t1134*_t194 + (0.1e1 / 0.4e1)*_t1137 + (0.2e1 / 0.3e1)*_t1141;
  const double _t1143 = _t691 + _t9*((0.3e1 / 0.2e1)*_hc2[6]*_t14*_t53*_t678 + (0.1e1 / 0.2e1)*_hc2[8]*_t262*_t296*_t53 - 0.3e1 / 0.2e1*_t1130 - _t1142);
  const double _t1144 = -0.1e1 / 0.2e1*_hc2[17]*_t1*_t2*_t296*_t681 - 0.4e1*_hc2[2]*_t190*_t681 + 0.4e1*_t1131 + _t1133*_t4 + _t1134*_t47 + (0.4e1 / 0.3e1)*_t1141;
  const double _t1145 = 0.3e1*_t680 - 0.3e1*_t683 + _t685;
  const double _t1146 = (0.1e1 / 0.128e3)*_t698;
  const double _t1147 = (0.3e1 / 0.128e3)*_t696;
  const double _t1148 = _t1082*_t1129;
  const double _t1149 = -0.3e1 / 0.8e1*_hc2[6]*_t14*_t678*_t73 - 0.1e1 / 0.8e1*_hc2[8]*_t262*_t296*_t73 + _t1135 + (0.3e1 / 0.8e1)*_t1148;
  const double _t1150 = _t688 + _t9*((0.3e1 / 0.4e1)*_hc2[6]*_t14*_t678*_t73 + (0.1e1 / 0.4e1)*_hc2[8]*_t262*_t296*_t73 - _t1138 - 0.3e1 / 0.4e1*_t1148);
  const double _t1151 = -_t1149*_t9 + _t686;
  const double _t1152 = _t691 + _t9*((0.3e1 / 0.2e1)*_hc2[6]*_t14*_t678*_t73 + (0.1e1 / 0.2e1)*_hc2[8]*_t262*_t296*_t73 - _t1142 - 0.3e1 / 0.2e1*_t1148);
  const double _t1154 = _hc1[1]*_t1153*_t81;
  const double _t1156 = _hc1[4]*_t641/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1158 = _t40*_t713*_t858;
  const double _t1160 = _hc2[1]/pow(_t15, 0.7e1 / 0.2e1);
  const double _t1161 = _t1160*_t14;
  const double _t1163 = _hc2[3]*_t678;
  const double _t1164 = _t1163*_t296;
  const double _t1165 = -0.15e2 / 0.16e2*_hc2[2]*_t1162*_t195 - 0.1e1 / 0.16e2*_hc2[4]*_t681*_t784 + (0.15e2 / 0.16e2)*_t1161 + (0.3e1 / 0.8e1)*_t1164;
  const double _t1166 = _t9*((0.15e2 / 0.8e1)*_hc2[2]*_t1162*_t195 + (0.1e1 / 0.8e1)*_hc2[4]*_t681*_t784 - 0.15e2 / 0.8e1*_t1161 - 0.3e1 / 0.4e1*_t1164);
  const double _t1167 = -_t1165*_t9;
  const double _t1168 = _t9*((0.15e2 / 0.4e1)*_hc2[2]*_t1162*_t195 + (0.1e1 / 0.4e1)*_hc2[4]*_t681*_t784 - 0.15e2 / 0.4e1*_t1161 - 0.3e1 / 0.2e1*_t1164);
  const double _t1169 = _t10*_t1160;
  const double _t1170 = _t108*_t1163;
  const double d4F_dna4 = (0.3e1 / 0.4e1)*_hc0[0]*_t126*_t17*_t54*gaa + (0.3e1 / 0.2e1)*_hc0[0]*_t17*_t25*_t323*gaa + 0.4e1*_hc2[5]*_t300 + (0.16e2 / 0.9e1)*_t1*_t118*_t2*_t44 + (0.224e3 / 0.9e1)*_t105*_t116*_t16 + 0.8e1*_t111*_t114 - _t121*_t780 - _t123*_t126*_t781 + (0.3e1 / 0.4e1)*_t137*_t17*_t25*_t54*gaa - _t138*_t211*_t781 - _t16*_t318*_t786 + (0.3e1 / 0.2e1)*_t17*_t54*_t56*_t68*gaa - _t3*_t322*_t787 + 0.4e1*_t311*_t53 - _t344*_t779 - _t357*_t768 - _t769*_t791 - _t789*_t790 - _t792 + _t9*((0.3e1 / 0.2e1)*_hc0[0]*_t17*_t323*_t56*gaa + (0.1e1 / 0.4e1)*_hc0[0]*_t17*_t324*_t54*gaa - _hc0[0]*_t607*_t779 + _hc2[5]*_t720 + (0.2e1 / 0.3e1)*_t1*_t2*_t322*_t44 + (0.28e2 / 0.3e1)*_t105*_t16*_t318 + 0.3e1*_t111*_t311 - _t112*(_hc2[6]*_t300 - _t112*(-_t112*(_hc2[8]*_t53 - _t747) - _t48*_t749 + _t53*_t730 + _t746 + _t750) + _t304*_t727 + _t314*_t735 + _t316*_t740 - _t48*_t755 + _t53*_t734 + _t758) + 0.3e1*_t114*_t300 - _t120*_t137*_t26*_t781 - _t121*_t781*_t782 - _t123*_t768 + (0.3e1 / 0.4e1)*_t126*_t17*_t54*_t68*gaa + (0.3e1 / 0.4e1)*_t137*_t17*_t54*_t56*gaa - _t138*_t782*_t783 + (0.3e1 / 0.2e1)*_t17*_t25*_t323*_t68*gaa + (0.1e1 / 0.4e1)*_t17*_t25*_t338*_t54*gaa - _t211*_t27*_t769 - _t344*_t780 - _t469*(_hc0[15]*_t328*_t773 + (0.28e2 / 0.3e1)*_t130*_t335*_t5 - _t134*(-_hc0[16]*_t331 - _hc0[2]*_t774 + (0.4e1 / 0.9e1)*_t1*_t2*_t334*_t65 + (0.56e2 / 0.9e1)*_t130*_t333*_t5 - _t134*(_hc0[17]*_t133 + _hc0[3]*_t332 - _t134*(-_hc0[18]*_t67 - _hc0[4]*_t134) - _t67*_t775) - _t67*_t777) - 0.280e3 / 0.9e1*_t135*_t328*_t5 - _t136*_t3*_t461 + _t204*_t3*_t337 + (0.3640e4 / 0.81e2)*_t64*_t772 - _t67*(-_hc0[16]*_t774 - _hc0[25]*_t331 + (0.4e1 / 0.9e1)*_t1*_t2*_t336*_t65 + (0.56e2 / 0.9e1)*_t130*_t334*_t5 - _t134*_t777 - _t67*(_hc0[26]*_t332 + _hc0[31]*_t133 - _t134*_t776 - _t67*(-_hc0[32]*_t134 - _hc0[34]*_t67)))) - _t48*(_hc2[19]*_t300 - _t112*_t755 + _t306*_t727 + _t316*_t735 + _t320*_t740 - _t48*(_hc2[28]*_t111 - _t112*_t753 - _t48*(_hc2[33]*_t53 - _t760) + _t53*_t737 + _t761) + _t53*_t739 + _t764) + _t53*(_hc2[9]*_t300 - _t112*_t734 + _t302*_t727 + _t304*_t735 + _t306*_t740 - _t48*_t739 + _t53*(_hc2[12]*_t111 - _t112*_t723 - _t48*_t725 + _t53*(_hc2[14]*_t53 - _t721) + _t726) + _t745) - 0.280e3 / 0.9e1*_t759 - _t765*_t766 - _t770*my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t720, 0)) - _t771*my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t720, 0)) - _t785);
  const double d4F_dna3_dnb = (0.3e1 / 0.8e1)*_hc0[0]*_t152*_t17*_t54*gaa + (0.3e1 / 0.16e2)*_hc1[0]*_t128*_t31*_t74*gbb + 0.3e1*_hc2[5]*_t365 + (0.10e2 / 0.9e1)*_t1*_t118*_t2*_t44 + (0.2e1 / 0.3e1)*_t1*_t161*_t2*_t44 + (0.140e3 / 0.9e1)*_t105*_t116*_t16 + (0.28e2 / 0.3e1)*_t105*_t16*_t160 + 0.6e1*_t108*_t11*_t114 + 0.3e1*_t111*_t151 - _t121*_t798 - _t123*_t152*_t783 + (0.3e1 / 0.8e1)*_t17*_t54*_t68*_t75*gaa - _t185*_t801 - _t350 - _t353*_t384 - _t360*_t824 - _t388*_t823 + 0.3e1*_t391*_t53 - _t445*_t825 - _t452*_t799 - _t792 + _t9*(_hc2[5]*_t794 + _t110*_t311 - _t112*(_t110*_t304 + _t111*_t385 - _t112*(_hc2[7]*_t110 + _t53*_t817 + _t820) + _t308*_t314 + _t308*_t386 + _t309*_t316 + _t309*_t381 - _t48*_t813 + _t53*_t819 + _t758 + _t815) + 0.2e1*_t114*_t365 - _t121*_t796 - _t123*_t800 + (0.140e3 / 0.81e2)*_t148*_t288 + _t151*_t300 + _t185*_t803 + _t252*_t789 - _t254*_t789 + (0.3640e4 / 0.81e2)*_t287*_t784 - _t289*_t418 - _t291*_t393 + _t308*_t318 + _t309*_t322 - _t344*_t798 + _t366*_t800 + _t376*_t796 - _t378*_t804 + _t384*_t740 + _t388*_t735 + _t391*_t727 - _t394*_t801 - _t48*(_hc2[19]*_t365 + _t110*_t306 + _t111*_t380 - _t112*_t813 + _t308*_t316 + _t308*_t381 + _t309*_t320 + _t309*_t382 - _t48*(_hc2[28]*_t110 + _t53*_t807 + _t814) + _t53*_t809 + _t764) + _t53*(_hc2[9]*_t365 + _t110*_t302 + _t111*_t389 - _t112*_t819 + _t304*_t308 + _t306*_t309 + _t308*_t385 + _t309*_t380 - _t48*_t809 + _t53*(_hc2[12]*_t110 + _t53*_t821 + _t822) + _t745) - 0.560e3 / 0.27e2*_t759 - _t766*_t795 - _t770*my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t794, 0)) - _t771*my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t794, 0)) + _t797*_t798);
  const double d4F_dna2_dnb2 = (0.1e1 / 0.4e1)*_hc0[0]*_t152*_t17*_t54*gaa + (0.1e1 / 0.8e1)*_hc0[0]*_t17*_t171*_t54*gaa + (0.1e1 / 0.8e1)*_hc1[0]*_t128*_t31*_t74*gbb + (0.1e1 / 0.4e1)*_hc1[0]*_t154*_t31*_t74*gbb - 0.4e1*_hc2[5]*_t108 - _hc2[5]*_t11*_t793 + 0.2e1*_hc2[5]*_t365 + (0.4e1 / 0.3e1)*_t1*_t161*_t2*_t44 + (0.56e2 / 0.3e1)*_t105*_t16*_t160 + 0.4e1*_t108*_t11*_t114 + 0.8e1*_t108*_t11*_t151 + 0.2e1*_t111*_t151 - _t121*_t185*_t767 - _t123*_t152*_t767 - _t123*_t171*_t840 - _t143*_t166*_t847 - _t144*_t824 - _t144*_t848 - _t169*_t825 - _t17*_t186*_t799 + (0.1e1 / 0.4e1)*_t17*_t54*_t68*_t75*gaa - _t186*_t407*_t842 - _t294 + (0.1e1 / 0.4e1)*_t31*_t60*_t74*_t84*gbb - _t368*_t849 - _t384*_t846 - _t388*_t845 + 0.2e1*_t391*_t53 - _t396*_t847*_t85 + 0.2e1*_t402*_t53 - _t403*_t850 - _t415*_t845 - _t416*_t846 - _t792 + _t9*((0.1e1 / 0.8e1)*_hc0[0]*_t17*_t407*_t54*gaa + (0.1e1 / 0.8e1)*_hc1[0]*_t31*_t373*_t74*gbb + (0.4e1 / 0.9e1)*_t1*_t2*_t384*_t44 + (0.2e1 / 0.9e1)*_t1*_t2*_t416*_t44 + (0.56e2 / 0.9e1)*_t105*_t16*_t388 + (0.28e2 / 0.9e1)*_t105*_t16*_t415 + 0.4e1*_t108*_t11*_t391 - _t109*_t114 + _t111*_t402 - _t112*(-_hc2[6]*_t109 - _hc2[6]*_t298 + (0.4e1 / 0.9e1)*_t1*_t2*_t381*_t44 + (0.56e2 / 0.9e1)*_t105*_t16*_t386 + 0.4e1*_t108*_t11*_t385 + _t53*_t829 - _t756 - _t757 - _t834 - _t836) - _t114*_t298 - _t118*_t743 - _t121*_t840*_t841 - _t123*_t407*_t840 + (0.1e1 / 0.8e1)*_t128*_t31*_t74*_t84*gbb - _t138*_t411*_t842 + 0.2e1*_t151*_t365 - 0.1e1 / 0.8e1*_t166*_t825 - _t169*_t824 + (0.1e1 / 0.8e1)*_t17*_t171*_t54*_t68*gaa - _t289*_t351 - _t393*_t795 - _t48*(-_hc2[19]*_t109 - _hc2[19]*_t298 + (0.4e1 / 0.9e1)*_t1*_t2*_t382*_t44 + (0.56e2 / 0.9e1)*_t105*_t16*_t381 + 0.4e1*_t108*_t11*_t380 + _t53*_t826 - _t762 - _t763 - _t838 - _t839) + _t53*(-_hc2[9]*_t109 - _hc2[9]*_t298 + (0.4e1 / 0.9e1)*_t1*_t2*_t380*_t44 + (0.56e2 / 0.9e1)*_t105*_t16*_t385 + 0.4e1*_t108*_t11*_t389 + _t53*_t831 - _t742 - _t744 - _t827 - _t830) - _t770*my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t719, 0)) - _t771*my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t719, 0)) - _t825*_t843 - 0.560e3 / 0.27e2*_t837 - _t844);
  const double d4F_dna_dnb3 = (0.3e1 / 0.16e2)*_hc0[0]*_t17*_t171*_t54*gaa + (0.3e1 / 0.8e1)*_hc1[0]*_t154*_t31*_t74*gbb - _hc2[5]*_t295 - _hc2[5]*_t853 + 0.12e2*_t108*_t11*_t151 - _t143*_t861 - _t166*_t860 + (0.3e1 / 0.8e1)*_t31*_t60*_t74*_t84*gbb - _t360*_t848 + 0.3e1*_t402*_t53 - _t449 - _t452*_t863 - _t85*_t859 - _t855*_t864 - _t865 + _t9*((0.1e1 / 0.16e2)*_hc0[0]*_t17*_t423*_t54*gaa + (0.3e1 / 0.16e2)*_hc1[0]*_t31*_t409*_t74*gbb + (0.3e1 / 0.8e1)*_hc1[0]*_t31*_t422*_t60*gbb + 0.12e2*_hc2[5]*_t296 + 0.6e1*_t108*_t11*_t402 - _t151*_t295 - _t151*_t853 + (0.3e1 / 0.8e1)*_t154*_t31*_t74*_t84*gbb - _t166*_t859 + (0.3e1 / 0.16e2)*_t181*_t31*_t60*_t74*gbb - _t396*_t861 - 0.1e1 / 0.16e2*_t423*_t855 - _t442*_t860 - _t445*_t848 + _t53*_t852 - _t770*my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t854, 0)) - _t771*my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t854, 0)) - _t844 - _t856*_t857 - _t862);
  const double d4F_dnb4 = (0.3e1 / 0.4e1)*_hc1[0]*_t173*_t31*_t74*gbb + (0.3e1 / 0.2e1)*_hc1[0]*_t31*_t37*_t422*gbb + 0.4e1*_hc2[5]*_t421 + 0.8e1*_t151*_t163 - _t166*_t875 - 0.3e1 / 0.4e1*_t168*_t850 + (0.3e1 / 0.4e1)*_t181*_t31*_t37*_t74*gbb + (0.3e1 / 0.2e1)*_t31*_t74*_t77*_t84*gbb - _t357*_t423*_t767 + 0.4e1*_t402*_t73 - _t436*_t847*_t878 - _t442*_t874 - _t790*_t867 - _t85*_t877 - _t865 + _t9*((0.3e1 / 0.2e1)*_hc1[0]*_t31*_t422*_t77*gbb + (0.1e1 / 0.4e1)*_hc1[0]*_t31*_t425*_t74*gbb - _hc1[0]*_t644*_t874 + _hc2[5]*_t866 + 0.3e1*_t151*_t421 + 0.3e1*_t163*_t402 - _t165*_t181*_t38*_t876 - _t166*_t877 - _t168*_t847*_t856 + (0.3e1 / 0.4e1)*_t173*_t31*_t74*_t84*gbb + (0.3e1 / 0.4e1)*_t181*_t31*_t74*_t77*gbb + (0.3e1 / 0.2e1)*_t31*_t37*_t422*_t84*gbb + (0.1e1 / 0.4e1)*_t31*_t37*_t436*_t74*gbb - _t442*_t875 - 0.3e1 / 0.8e1*_t444*_t850 - _t546*(_hc1[15]*_t427*_t773 + (0.28e2 / 0.3e1)*_t175*_t433*_t7 - _t178*(-_hc1[16]*_t429 - _hc1[2]*_t869 + (0.4e1 / 0.9e1)*_t1*_t2*_t432*_t81 + (0.56e2 / 0.9e1)*_t175*_t431*_t7 - _t178*(_hc1[17]*_t177 + _hc1[3]*_t430 - _t178*(-_hc1[18]*_t83 - _hc1[4]*_t178) - _t83*_t870) - _t83*_t872) - 0.280e3 / 0.9e1*_t179*_t427*_t7 - _t180*_t3*_t539 + _t231*_t3*_t435 + (0.3640e4 / 0.81e2)*_t80*_t868 - _t83*(-_hc1[16]*_t869 - _hc1[25]*_t429 + (0.4e1 / 0.9e1)*_t1*_t2*_t434*_t81 + (0.56e2 / 0.9e1)*_t175*_t432*_t7 - _t178*_t872 - _t83*(_hc1[26]*_t430 + _hc1[31]*_t177 - _t178*_t871 - _t83*(-_hc1[32]*_t178 - _hc1[34]*_t83)))) + _t73*_t852 - _t770*my_piecewise3(_t20, 0, _t55*my_piecewise3(_t22, _t866, 0)) - _t771*my_piecewise3(_t33, 0, _t59*my_piecewise3(_t34, -_t866, 0)) - _t785 - 0.1e1 / 0.4e1*_t85*_t867 - _t862);
  const double d4F_dna3_dgaa = (0.3e1 / 0.8e1)*_hc0[0]*_t17*_t54*_t56 + (0.3e1 / 0.16e2)*_hc0[1]*_t130*_t17*_t5*_t56 + (0.3e1 / 0.2e1)*_hc2[6]*_t111*_t14*_t88 + (0.3e1 / 0.8e1)*_t17*_t208*_t25*_t54*gaa + (0.3e1 / 0.8e1)*_t17*_t25*_t54*_t68 - _t210*_t341 - _t354 - _t356 - _t358 - _t362 - _t458*_t920 + 0.3e1*_t477*_t53 - 0.3e1 / 0.32e2*_t782*_t91 - _t888*_t920 + _t9*((0.3e1 / 0.16e2)*_hc0[0]*_t126*_t17*_t54 + (0.3e1 / 0.8e1)*_hc0[0]*_t17*_t25*_t323 + (0.3e1 / 0.32e2)*_hc0[1]*_t126*_t130*_t17*_t5 + (0.3e1 / 0.16e2)*_hc0[1]*_t17*_t25*_t5*_t772 - _t120*_t208*_t343*gaa + (0.3e1 / 0.16e2)*_t137*_t17*_t25*_t54 + (0.3e1 / 0.8e1)*_t17*_t208*_t54*_t56*gaa + (0.3e1 / 0.16e2)*_t17*_t25*_t468*_t54*gaa + (0.3e1 / 0.8e1)*_t17*_t54*_t56*_t68 - _t324*_t470 - _t325 - _t340 - _t342 - _t345 - _t346*_t886 - _t347 - _t349 - _t458*_t885 - _t469*((0.4e1 / 0.9e1)*_t1*_t2*_t467*_t65 + (0.28e2 / 0.9e1)*_t130*_t135*_t202 + (0.56e2 / 0.9e1)*_t130*_t466*_t5 - _t134*(_hc0[17]*_t883 + _hc0[2]*_t882 + _hc0[3]*_t460 - _t134*(-_hc0[18]*_t465 - _hc0[3]*_t464 - _hc0[4]*_t201) - _t333*_t464 - _t67*_t884) - _t205*_t459*_t881 - _t335*_t464 - _t67*(_hc0[16]*_t882 + _hc0[17]*_t460 + _hc0[26]*_t883 - _t134*_t884 - _t334*_t464 - _t67*(-_hc0[26]*_t464 - _hc0[27]*_t201 - _hc0[32]*_t465)) - 0.140e3 / 0.27e2*_t879 - 0.140e3 / 0.27e2*_t880) - _t885*_t888 - _t915) - _t917 - _t918 - _t919 - _t921;
  const double d4F_dna3_dgab = -_t352*_t916 - _t353*_t507 + 0.3e1*_t498 - _t502*_t823 + 0.3e1*_t504 + _t9*(_hc2[6]*_t14*_t300*_t88 + (0.4e1 / 0.9e1)*_t1*_t2*_t44*_t507 + (0.56e2 / 0.9e1)*_t105*_t116*_t88 + (0.56e2 / 0.9e1)*_t105*_t16*_t502 + 0.2e1*_t111*_t497 - _t112*(-_t112*(_hc2[8]*_t14*_t53*_t88 - _t930) - _t314*_t500 - _t48*_t932 + _t53*_t924 + _t900 + _t934) - _t318*_t500 - _t48*(-_t112*_t932 - _t316*_t500 - _t48*(_hc2[29]*_t14*_t53*_t88 - _t935) + _t53*_t926 + _t905 + _t936) + _t53*(-_t112*_t924 - _t304*_t500 - _t48*_t926 + _t53*(_hc2[13]*_t14*_t53*_t88 - _t922) + _t892 + _t929) - _t940) + _t941;
  const double d4F_dna3_dgbb = -_t359*_t943 - _t361 + 0.3e1*_t477*_t53 + (0.3e1 / 0.2e1)*_t504 + _t9*(-_t326*_t942 - _t327 - _t915) - _t917 - _t918 - _t919 + _t944;
  const double d4F_dna2_dnb_dgaa = (0.1e1 / 0.8e1)*_hc0[0]*_t17*_t54*_t75 + (0.1e1 / 0.16e2)*_hc0[1]*_t130*_t17*_t5*_t75 - _t395 - _t399 - _t486 + _t9*((0.1e1 / 0.8e1)*_hc0[0]*_t152*_t17*_t54 + (0.1e1 / 0.16e2)*_hc0[1]*_t130*_t152*_t17*_t5 + (0.1e1 / 0.2e1)*_hc2[6]*_t14*_t365*_t88 + (0.2e1 / 0.9e1)*_t1*_t2*_t44*_t484 + (0.2e1 / 0.9e1)*_t1*_t2*_t44*_t516 + (0.14e2 / 0.9e1)*_t105*_t116*_t88 + (0.28e2 / 0.9e1)*_t105*_t16*_t481 + (0.28e2 / 0.9e1)*_t105*_t16*_t515 + (0.14e2 / 0.9e1)*_t105*_t160*_t88 + 0.2e1*_t108*_t11*_t477 + _t111*_t513 + (0.1e1 / 0.8e1)*_t17*_t208*_t54*_t75*gaa + (0.1e1 / 0.8e1)*_t17*_t54*_t68*_t75 - _t367*_t886 - _t369 - _t370*_t470 - _t371 - _t375 - _t378*_t458 - _t378*_t888 - _t379 + _t53*_t952 - _t914 - _t953 - _t957 - _t960) - _t962 - _t963 - _t966;
  const double d4F_dna2_dnb_dgab = _t508 - 0.8e1 / 0.3e1*_t514 - _t525*_t845 - _t527*_t846 + _t9*(_t110*_t497 + _t111*_t520 - _t112*(_t53*_t971 + 0.2e1*_t954 + _t972) + _t160*_t933 + _t307*_t916 + _t308*_t502 + _t308*_t525 + _t309*_t507 + _t309*_t527 - _t388*_t500 - _t48*(_t53*_t968 + 0.2e1*_t958 + _t970) + _t53*(_t53*_t973 + 0.2e1*_t948 + _t974) - _t937 - _t938 - _t939 + _t967) + _t941 + _t975;
  const double d4F_dna2_dnb_dgbb = -_t512 + _t9*(_t110*_t477 + _t111*_t513 + _t116*_t903 + _t160*_t903 + _t308*_t481 + _t308*_t515 + _t309*_t484 + _t309*_t516 + _t359*_t656 - _t359*_t976 + _t372 - _t373*_t942 - _t374 - _t377 + _t53*_t952 - _t910 - _t911 - _t913 - _t953 - _t957 - _t960 + (0.1e1 / 0.2e1)*_t967) - _t966 - _t978;
  const double d4F_dna_dnb2_dgaa = -_t172 + _t366*_t398 + _t378*_t649 - _t395 - _t399 + 0.2e1*_t513*_t53 + _t524 - _t529 + (0.1e1 / 0.2e1)*_t533 + _t9*((0.1e1 / 0.16e2)*_hc0[0]*_t17*_t171*_t54 + (0.1e1 / 0.32e2)*_hc0[1]*_t130*_t17*_t171*_t5 - _t407*_t470 - _t408 - _t411*_t886 - _t412 - _t985) - _t962 - _t963 + _t986 + _t990;
  const double d4F_dna_dnb2_dgab = _t534 + _t9*(0.4e1*_t108*_t11*_t520 - 0.2e1*_t522 + _t53*_t991 - 0.6e1*_t981 - _t992) + _t975 + _t993;
  const double d4F_dna_dnb2_dgbb = -_t530 - _t547 + _t9*((0.1e1 / 0.8e1)*_hc1[0]*_t154*_t31*_t74 + (0.1e1 / 0.16e2)*_hc1[1]*_t154*_t175*_t31*_t7 - _t158*_t536 + (0.1e1 / 0.8e1)*_t235*_t31*_t60*_t74*gbb + (0.1e1 / 0.8e1)*_t31*_t60*_t74*_t84 - _t396*_t535 - _t404 - _t405 - _t409*_t942 - _t410 - _t413 - _t857*_t994 - _t985) - _t964 - _t965 - _t978 - _t995;
  const double d4F_dnb3_dgaa = -_t453 + (0.3e1 / 0.2e1)*_t533 - 0.3e1 / 0.32e2*_t841*_t91 + _t9*(-_t423*_t470 - _t424 - _t996) + 0.3e1*_t986 + _t990;
  const double d4F_dnb3_dgab = 0.3e1*_t532 + 0.3e1*_t533 + _t9*(_hc2[6]*_t14*_t421*_t88 + 0.2e1*_t163*_t520 + _t73*_t991 - _t992) + _t993;
  const double d4F_dnb3_dgbb = (0.3e1 / 0.8e1)*_hc1[0]*_t31*_t74*_t77 + (0.3e1 / 0.16e2)*_hc1[1]*_t175*_t31*_t7*_t77 + (0.3e1 / 0.2e1)*_hc2[6]*_t14*_t163*_t88 - _t1003*_t1004 - _t1004*_t536 + (0.3e1 / 0.8e1)*_t235*_t31*_t37*_t74*gbb - _t237*_t439 + (0.3e1 / 0.8e1)*_t31*_t37*_t74*_t84 - _t444*_t943 - _t450 - _t451 - _t454 - _t455 + 0.3e1*_t513*_t73 + _t9*((0.3e1 / 0.16e2)*_hc1[0]*_t173*_t31*_t74 + (0.3e1 / 0.8e1)*_hc1[0]*_t31*_t37*_t422 + (0.3e1 / 0.32e2)*_hc1[1]*_t173*_t175*_t31*_t7 + (0.3e1 / 0.16e2)*_hc1[1]*_t31*_t37*_t7*_t868 - _t1002*_t1003 - _t1002*_t536 - _t165*_t235*_t441*gbb + (0.3e1 / 0.16e2)*_t181*_t31*_t37*_t74 + (0.3e1 / 0.8e1)*_t235*_t31*_t74*_t77*gbb - 0.3e1 / 0.16e2*_t237*_t444 + (0.3e1 / 0.16e2)*_t31*_t37*_t545*_t74*gbb + (0.3e1 / 0.8e1)*_t31*_t74*_t77*_t84 - _t425*_t942 - _t426 - _t438 - _t440 - _t443 - _t446 - _t448 - _t546*((0.4e1 / 0.9e1)*_t1*_t2*_t544*_t81 + (0.28e2 / 0.9e1)*_t175*_t179*_t229 + (0.56e2 / 0.9e1)*_t175*_t543*_t7 - _t178*(_hc1[17]*_t1000 + _hc1[2]*_t999 + _hc1[3]*_t538 - _t1001*_t83 - _t178*(-_hc1[18]*_t542 - _hc1[3]*_t541 - _hc1[4]*_t228) - _t431*_t541) - _t232*_t537*_t881 - _t433*_t541 - _t83*(_hc1[16]*_t999 + _hc1[17]*_t538 + _hc1[26]*_t1000 - _t1001*_t178 - _t432*_t541 - _t83*(-_hc1[26]*_t541 - _hc1[27]*_t228 - _hc1[32]*_t542)) - 0.140e3 / 0.27e2*_t997 - 0.140e3 / 0.27e2*_t998) - _t996) - _t995;
  const double d4F_dna3_dta = _t1005*_t121 - _t1005*_t376 - _t1007*_t239 + _t1007*_t69 + _t1008*_t28 + _t801*_t98 + _t9*(_t1005*_t344 - _t1005*_t797 + _t1007*_t121 - _t1007*_t376 - _t1008*_t239 + _t1008*_t69 + _t1009*_t324 + _t240*_t804 + _t651*_t801 - _t803*_t98);
  const double d4F_dna3_dtb = _t1011*_t360 + _t1012*_t326*_t9;
  const double d4F_dna2_dnb_dta = _t1015 + _t560 + _t9*(-_t1013*_t239 + _t1013*_t69 + _t1014*_t121 - _t1014*_t376 + _t243*_t799 + _t566*_t849);
  const double d4F_dna2_dnb_dtb = _t1018 + _t564 + _t9*(-_t1011*_t252 + _t1011*_t254 + _t1012*_t373);
  const double d4F_dna_dnb2_dta = _t1015 + _t575 + _t9*(-_t1019*_t239 + _t1019*_t69 + _t243*_t863);
  const double d4F_dna_dnb2_dtb = _t1018 + _t590 + _t9*(_t1012*_t409 + _t1016*_t843 + _t1017*_t169 - _t1017*_t576 + _t1020*_t166 - _t1020*_t583);
  const double d4F_dnb3_dta = _t1006*_t28*_t864 + _t1009*_t423*_t9;
  const double d4F_dnb3_dtb = _t1021*_t166 - _t1021*_t583 - _t1022*_t251 + _t1022*_t85 + _t1023*_t360 + _t250*_t861 + _t9*(-_hc1[0]*_t1021*_t422 + _t1012*_t425 + _t1021*_t442 + _t1022*_t166 - _t1022*_t583 - 0.3e1 / 0.16e2*_t1023*_t251 + _t1023*_t445 - 0.3e1 / 0.16e2*_t1024*_t181*_t250 + _t1025*_t856 + _t579*_t861);
  const double d4F_dna2_dgaa2 = (0.3e1 / 0.32e2)*_hc0[1]*_t130*_t17*_t202*_t25 + (0.1e1 / 0.32e2)*_hc0[2]*_t17*_t25*_t459 - _t1026*_t26 - _t1028*_t119 - _t1053*_t211*_t65 - _t212*_t258 - _t618 + _t9*((0.3e1 / 0.32e2)*_hc0[1]*_t130*_t17*_t202*_t56 + (0.1e1 / 0.32e2)*_hc0[2]*_t17*_t459*_t56 - _t1026*_t211 - _t1027*_t126 - _t1028*_t141 - _t1052 - _t119*_t887 + (0.1e1 / 0.4e1)*_t17*_t208*_t25*_t54 + (0.1e1 / 0.8e1)*_t17*_t25*_t54*_t610*gaa - 0.3e1 / 0.32e2*_t26*_t880 - _t469*(-_hc0[16]*_t1031*_t200*_t603 + (0.1e1 / 0.18e2)*_hc0[17]*_t1*_t2*_t604*_t607 + (0.7e1 / 0.9e1)*_hc0[2]*_t459*_t604 + (0.7e1 / 0.9e1)*_hc0[3]*_t1030*_t202 - 0.7e1 / 0.9e1*_t1029 - _t134*((0.1e1 / 0.24e2)*_hc0[17]*_t1*_t2*_t206*_t603 - _hc0[18]*_t1033 + (0.1e1 / 0.3e1)*_hc0[2]*_t603*_t65 - _hc0[4]*_t1032 - _t605*_t606) + (0.1e1 / 0.3e1)*_t135*_t603*_t65 - _t202*_t466*_t66 - _t67*((0.1e1 / 0.3e1)*_hc0[16]*_t603*_t65 - 0.1e1 / 0.3e1*_hc0[17]*_t605 - _hc0[18]*_t1032 + (0.1e1 / 0.24e2)*_hc0[26]*_t1*_t2*_t206*_t603 - _hc0[27]*_t1033)) - _t611*_t782 - _t879*_t90);
  const double d4F_dna2_dgaa_dgab = _t1065;
  const double d4F_dna2_dgaa_dgbb = -_t1052*_t9 + _t1066 + _t1067;
  const double d4F_dna2_dgab2 = 0.2e1*_t1061 + _t1076 - 0.2e1*_t592 + _t9*(_hc2[7]*_t111*_t195*_t266 - _t1045 - _t1073*_t502 - _t1075 - _t112*(_hc2[8]*_t195*_t266*_t53 - _t1042 - _t1071) + (0.4e1 / 0.3e1)*_t116*_t262*_t44 - _t48*(_hc2[21]*_t195*_t266*_t53 - _t1046 - _t1074) + _t53*(_hc2[11]*_t195*_t266*_t53 - _t1034 - _t1070));
  const double d4F_dna2_dgab_dgbb = _t1065;
  const double d4F_dna2_dgbb2 = -_t1077*_t143 - _t1078*_t143*_t81 - _t618 + _t9*(-_t1052 - _t273*_t359 - _t359*_t630);
  const double d4F_dna_dnb_dgaa2 = -_t1088 - _t612 - _t636 + _t9*((0.3e1 / 0.64e2)*_hc0[1]*_t130*_t17*_t202*_t75 + (0.1e1 / 0.64e2)*_hc0[2]*_t17*_t459*_t75 - _t1028*_t378 - _t1087 - _t259*_t394 - _t394*_t611 - _t961);
  const double d4F_dna_dnb_dgaa_dgab = _t1093;
  const double d4F_dna_dnb_dgaa_dgbb = (0.1e1 / 0.4e1)*_t1061 + _t1067 - _t1087*_t9 + (0.1e1 / 0.4e1)*_t1091 - _t593 - _t633;
  const double d4F_dna_dnb_dgab2 = _t1062 + _t1076 + _t1096 + _t9*(0.2e1*_hc2[7]*_t11*_t266*_t908 - 0.2e1*_t1081 + _t1094*_t53 - _t1095);
  const double d4F_dna_dnb_dgab_dgbb = _t1093;
  const double d4F_dna_dnb_dgbb2 = -_t1088 - _t631 - _t648 + _t9*((0.3e1 / 0.64e2)*_hc1[1]*_t175*_t229*_t31*_t60 + (0.1e1 / 0.64e2)*_hc1[2]*_t31*_t537*_t60 - _t1087 - _t1097*_t857 - _t273*_t396 - _t396*_t630 - _t977);
  const double d4F_dnb2_dgaa2 = -_t1053*_t185*_t65 - _t1100*_t185 - _t638 + _t9*(-_t1027*_t171 - _t1099 - _t611*_t841);
  const double d4F_dnb2_dgaa_dgab = _t1101;
  const double d4F_dnb2_dgaa_dgbb = _t1067 + _t1092 - _t1099*_t9;
  const double d4F_dnb2_dgab2 = _t1076 + 0.2e1*_t1091 - 0.2e1*_t632 + _t9*(_hc2[7]*_t163*_t195*_t266 + _t1094*_t73 - _t1095 - _t1098);
  const double d4F_dnb2_dgab_dgbb = _t1101;
  const double d4F_dnb2_dgbb2 = (0.3e1 / 0.32e2)*_hc1[1]*_t175*_t229*_t31*_t37 + (0.1e1 / 0.32e2)*_hc1[2]*_t31*_t37*_t537 - _t1077*_t168 - _t1078*_t168*_t81 - _t1102*_t38 - _t1103*_t164 - _t638 + _t9*((0.3e1 / 0.32e2)*_hc1[1]*_t175*_t229*_t31*_t77 + (0.1e1 / 0.32e2)*_hc1[2]*_t31*_t537*_t77 - _t1099 - _t1102*_t168 - 0.1e1 / 0.8e1*_t1103*_t168 - _t164*_t994 + (0.1e1 / 0.4e1)*_t235*_t31*_t37*_t74 - _t273*_t444 + (0.1e1 / 0.8e1)*_t31*_t37*_t647*_t74*gbb - 0.3e1 / 0.32e2*_t38*_t998 - _t444*_t630 - _t546*(-_hc1[16]*_t1031*_t227*_t640 + (0.1e1 / 0.18e2)*_hc1[17]*_t1*_t2*_t641*_t644 + (0.7e1 / 0.9e1)*_hc1[2]*_t537*_t641 + (0.7e1 / 0.9e1)*_hc1[3]*_t1105*_t229 - 0.7e1 / 0.9e1*_t1104 - _t178*((0.1e1 / 0.24e2)*_hc1[17]*_t1*_t2*_t233*_t640 - _hc1[18]*_t1107 + (0.1e1 / 0.3e1)*_hc1[2]*_t640*_t81 - _hc1[4]*_t1106 - _t642*_t643) + (0.1e1 / 0.3e1)*_t179*_t640*_t81 - _t229*_t543*_t82 - _t83*((0.1e1 / 0.3e1)*_hc1[16]*_t640*_t81 - 0.1e1 / 0.3e1*_hc1[17]*_t642 - _hc1[18]*_t1106 + (0.1e1 / 0.24e2)*_hc1[26]*_t1*_t2*_t233*_t640 - _hc1[27]*_t1107)) - _t94*_t997);
  const double d4F_dna2_dgaa_dta = _t1108*gaa - _t240*_t649 - _t550 + _t551 + _t553 + _t651*_t704 + _t9*(_t1109*_t126 - _t208*_t549*_t802 + _t210*_t552 + _t240*_t458 + _t240*_t888 + _t554 - _t555 - _t556 + _t557 + _t558 + _t559 - 0.1e1 / 0.16e2*_t649*_t651);
  const double d4F_dna2_dgbb_dtb = _t561*_t706 + _t562 + _t9*(_t1110*_t128 + _t563);
  const double d4F_dna_dnb_dgaa_dta = _t652 + _t654 + _t9*(_t1109*_t152 + _t210*_t566 + _t565 - _t567 + _t568 - _t572*_t650);
  const double d4F_dna_dnb_dgbb_dtb = _t653 + _t657 + _t9*(_t1110*_t154 - _t561*_t656 + _t561*_t976 + _t569 - _t570 + _t571);
  const double d4F_dnb2_dgaa_dta = _t566*_t91 + _t573 + _t9*(_t1109*_t171 + _t574);
  const double d4F_dnb2_dgbb_dtb = _t1111*gbb - _t577 + _t578 + _t579*_t706 + _t580 - _t587*_t655 + _t9*(_t1003*_t587 - _t1024*_t235*_t581 + _t1110*_t173 + _t535*_t579 + _t536*_t587 - 0.1e1 / 0.16e2*_t579*_t655 + _t582 - _t584 - _t585 + _t586 + _t588 + _t589);
  const double d4F_dna2_dta2 = (0.1e1 / 0.4e1)*_hc0[0]*_t25*_t279*_t54*gaa - _t1112*_t69 - _t1113*_t660 + _t9*((0.1e1 / 0.4e1)*_hc0[0]*_t279*_t54*_t56*gaa - _t1112*_t121 - _t1113*_t1115 - _t1114*_t126 + (0.1e1 / 0.4e1)*_t25*_t279*_t54*_t68*gaa - _t658*_t849);
  const double d4F_dna2_dtb2 = -_t1117*_t790 - _t1118*_t128*_t9;
  const double d4F_dna_dnb_dta2 = -_t662 - _t667 + _t9*((0.1e1 / 0.8e1)*_hc0[0]*_t279*_t54*_t75*gaa - _t1114*_t152 - _t1115*_t398*gaa);
  const double d4F_dna_dnb_dtb2 = -_t664 - _t671 + _t9*((0.1e1 / 0.8e1)*_hc1[0]*_t283*_t60*_t74*gbb - _t1117*_t169 - _t1118*_t154);
  const double d4F_dnb2_dta2 = -_t1114*_t171*_t9 - _t660*_t75*_t767;
  const double d4F_dnb2_dtb2 = (0.1e1 / 0.4e1)*_hc1[0]*_t283*_t37*_t74*gbb - _t1119*_t85 - _t1120*_t790*gbb + _t9*((0.1e1 / 0.4e1)*_hc1[0]*_t283*_t74*_t77*gbb - _t1118*_t173 - _t1119*_t166 - _t1120*_t847*_t85 + (0.1e1 / 0.4e1)*_t283*_t37*_t74*_t84*gbb - 0.1e1 / 0.8e1*_t668*_t850);
  const double d4F_dna_dgaa3 = _t687 + _t9*((0.3e1 / 0.128e3)*_hc0[1]*_t17*_t56*_t603*_t65 + (0.3e1 / 0.128e3)*_hc0[2]*_t17*_t25*_t459*_t604 + (0.1e1 / 0.128e3)*_hc0[3]*_t1030*_t17*_t202*_t25 - _t1029*_t672 - _t1127*_t211 - _t1128*_t211 - _t1136 - _t469*(-_hc0[16]*_t1121*_t1125*_t206 + (0.1e1 / 0.16e2)*_hc0[17]*_t1*_t1123*_t2*_t323 - _hc0[18]*_t1126*_t603*_t772 + (0.1e1 / 0.2e1)*_hc0[2]*_t1123*_t200 - 0.1e1 / 0.2e1*_t1122 - 0.1e1 / 0.6e1*_t1124) - 0.3e1 / 0.16e2*_t610*_t791);
  const double d4F_dna_dgaa2_dgab = _t1139;
  const double d4F_dna_dgaa2_dgbb = _t1140;
  const double d4F_dna_dgaa_dgab2 = _t1143;
  const double d4F_dna_dgaa_dgab_dgbb = _t1139;
  const double d4F_dna_dgaa_dgbb2 = _t1140;
  const double d4F_dna_dgab3 = _t1145 + _t9*(0.3e1*_hc2[6]*_t14*_t53*_t678 + _hc2[8]*_t262*_t296*_t53 - 0.3e1*_t1130 - _t1144);
  const double d4F_dna_dgab2_dgbb = _t1143;
  const double d4F_dna_dgab_dgbb2 = _t1139;
  const double d4F_dna_dgbb3 = _t701 + _t9*((0.3e1 / 0.128e3)*_hc1[1]*_t31*_t60*_t640*_t81 - _t1136 - _t1146*_t143 - _t1147*_t143);
  const double d4F_dnb_dgaa3 = _t687 + _t9*((0.3e1 / 0.128e3)*_hc0[1]*_t17*_t603*_t65*_t75 - _t1127*_t185 - _t1128*_t185 - _t1149);
  const double d4F_dnb_dgaa2_dgab = _t1150;
  const double d4F_dnb_dgaa2_dgbb = _t1151;
  const double d4F_dnb_dgaa_dgab2 = _t1152;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1150;
  const double d4F_dnb_dgaa_dgbb2 = _t1151;
  const double d4F_dnb_dgab3 = _t1145 + _t9*(0.3e1*_hc2[6]*_t14*_t678*_t73 + _hc2[8]*_t262*_t296*_t73 - _t1144 - 0.3e1*_t1148);
  const double d4F_dnb_dgab2_dgbb = _t1152;
  const double d4F_dnb_dgab_dgbb2 = _t1150;
  const double d4F_dnb_dgbb3 = _t701 + _t9*((0.3e1 / 0.128e3)*_hc1[1]*_t31*_t640*_t77*_t81 + (0.3e1 / 0.128e3)*_hc1[2]*_t31*_t37*_t537*_t641 + (0.1e1 / 0.128e3)*_hc1[3]*_t1105*_t229*_t31*_t37 - _t1104*_t695 - _t1146*_t168 - _t1147*_t168 - _t1149 - _t546*(-_hc1[16]*_t1125*_t1153*_t233 + (0.1e1 / 0.16e2)*_hc1[17]*_t1*_t1155*_t2*_t422 - _hc1[18]*_t1126*_t640*_t868 + (0.1e1 / 0.2e1)*_hc1[2]*_t1155*_t227 - 0.1e1 / 0.2e1*_t1154 - 0.1e1 / 0.6e1*_t1156) - 0.3e1 / 0.16e2*_t647*_t878);
  const double d4F_dna_dgaa2_dta = _t702 + _t9*(-0.1e1 / 0.64e2*_hc0[2]*_t459*_t98 + _t1028*_t240 + _t1108 - _t130*_t261*_t98 + _t259*_t651 + _t611*_t651);
  const double d4F_dna_dgbb2_dtb = _t703 + _t9*(_t273*_t561 + _t561*_t630);
  const double d4F_dnb_dgaa2_dta = _t702 + _t9*(_t259*_t572 + _t572*_t611);
  const double d4F_dnb_dgbb2_dtb = _t703 + _t9*(-0.1e1 / 0.64e2*_hc1[2]*_t250*_t537 + _t1025*_t1097 + _t1111 - _t175*_t250*_t275 + _t273*_t579 + _t579*_t630);
  const double d4F_dna_dgaa_dta2 = -_t705 + _t9*((0.1e1 / 0.8e1)*_hc0[0]*_t25*_t279*_t54 + (0.1e1 / 0.16e2)*_hc0[1]*_t130*_t25*_t279*_t5 - _t210*_t658 - _t279*_t56*_t704 - _t659 - _t661);
  const double d4F_dna_dgbb_dtb2 = -_t707 + _t9*(-_t1116*_t706 - _t663);
  const double d4F_dnb_dgaa_dta2 = -_t705 + _t9*(-_t156*_t279*_t91 - _t666);
  const double d4F_dnb_dgbb_dtb2 = -_t707 + _t9*((0.1e1 / 0.8e1)*_hc1[0]*_t283*_t37*_t74 + (0.1e1 / 0.16e2)*_hc1[1]*_t175*_t283*_t37*_t7 - _t1120*_t706 - _t535*_t668 - _t669 - _t670);
  const double d4F_dna_dta3 = _t712 + _t9*(-_t1157*_t239 + _t1157*_t69 + _t355*_t709*gaa);
  const double d4F_dna_dtb3 = _t1158*_t60*_t9 + _t717;
  const double d4F_dnb_dta3 = _t709*_t75*_t783*_t9 + _t712;
  const double d4F_dnb_dtb3 = _t717 + _t9*(_t1158*_t77 - _t1159*_t251 + _t1159*_t85);
  const double d4F_dgaa4 = _t9*((0.9e1 / 0.256e3)*_hc0[2]*_t1123*_t17*_t200*_t25 - _hc0[3]*_t603*_t607*_t674 - 0.9e1 / 0.256e3*_t1122*_t26 - 0.1e1 / 0.256e3*_t1124*_t26 - _t1165);
  const double d4F_dgaa3_dgab = _t1166;
  const double d4F_dgaa3_dgbb = _t1167;
  const double d4F_dgaa2_dgab2 = _t1168;
  const double d4F_dgaa2_dgab_dgbb = _t1166;
  const double d4F_dgaa2_dgbb2 = _t1167;
  const double d4F_dgaa_dgab3 = _t9*((0.15e2 / 0.2e1)*_hc2[2]*_t1162*_t195 + (0.1e1 / 0.2e1)*_hc2[4]*_t681*_t784 - 0.15e2 / 0.2e1*_t1161 - 0.3e1*_t1164);
  const double d4F_dgaa_dgab2_dgbb = _t1168;
  const double d4F_dgaa_dgab_dgbb2 = _t1166;
  const double d4F_dgaa_dgbb3 = _t1167;
  const double d4F_dgab4 = 0.15e2*_hc2[2]*_t1162*_t271 + _hc2[4]*_t288*_t681 - _t1163*_t295 - 0.15e2*_t1169;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc2[2]*_t1162*_t271 + (0.1e1 / 0.2e1)*_hc2[4]*_t288*_t681 - 0.15e2 / 0.2e1*_t1169 - 0.3e1*_t1170;
  const double d4F_dgab2_dgbb2 = (0.15e2 / 0.4e1)*_hc2[2]*_t1162*_t271 + (0.1e1 / 0.4e1)*_hc2[4]*_t288*_t681 - 0.15e2 / 0.4e1*_t1169 - 0.3e1 / 0.2e1*_t1170;
  const double d4F_dgab_dgbb3 = (0.15e2 / 0.8e1)*_hc2[2]*_t1162*_t271 + (0.1e1 / 0.8e1)*_hc2[4]*_t288*_t681 - 0.15e2 / 0.8e1*_t1169 - 0.3e1 / 0.4e1*_t1170;
  const double d4F_dgbb4 = _t9*((0.9e1 / 0.256e3)*_hc1[2]*_t1155*_t227*_t31*_t37 - _hc1[3]*_t640*_t644*_t697 - 0.9e1 / 0.256e3*_t1154*_t38 - 0.1e1 / 0.256e3*_t1156*_t38 - _t1165);
  const double d4F_dgaa3_dta = _t9*(_t1127*_t98 + _t1128*_t98 - _t65*_t677*_t98);
  const double d4F_dgbb3_dtb = _t9*(_t1146*_t250 + _t1147*_t250 - _t250*_t700*_t81);
  const double d4F_dgaa2_dta2 = _t9*(-_t1053*_t280*_t65 - _t1100*_t280);
  const double d4F_dgbb2_dtb2 = _t9*(-_t1077*_t668 - _t1078*_t668*_t81);
  const double d4F_dgaa_dta3 = _t9*((0.3e1 / 0.16e2)*_t25*_t708*_t91 + _t711);
  const double d4F_dgbb_dtb3 = _t9*((0.3e1 / 0.16e2)*_t714*_t95 + _t716);
  const double d4F_dta4 = -_t25*_t28*_t778*_t9/pow(ta, 0.5e1);
  const double d4F_dtb4 = -_t37*_t40*_t873*_t9/pow(tb, 0.5e1);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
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
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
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
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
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